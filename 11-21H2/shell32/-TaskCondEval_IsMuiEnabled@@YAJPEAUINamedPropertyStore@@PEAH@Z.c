/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180347120
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // r14d
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  int v9; // r15d
  HANDLE v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  unsigned int v13; // r11d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  int v20; // edx
  unsigned int v21; // esi
  HANDLE v22; // rax
  _DWORD *v23; // rax
  size_t v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // r11d
  char *v27; // r8
  unsigned int m; // ecx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // r11d
  unsigned int n; // r8d
  unsigned int v33; // eax
  unsigned int v34; // esi
  unsigned int ii; // ecx
  unsigned int v36; // eax
  void *v37; // rax
  unsigned int v38; // r11d
  __int64 v39; // r8
  unsigned int v40; // r8d
  __int64 v41; // rcx
  _DWORD *v42; // rdx
  unsigned int jj; // ecx
  unsigned int v44; // eax
  unsigned int v45; // r11d
  unsigned int v46; // eax
  unsigned int v47; // r11d
  _DWORD *v48; // rdx
  unsigned int kk; // r8d
  unsigned int v50; // eax
  unsigned int v51; // ecx
  _DWORD *v52; // rdx
  unsigned int v53; // ecx
  unsigned int v54; // eax
  void *v55; // r13
  _DWORD *v56; // r12
  unsigned int v57; // ecx
  SIZE_T v58; // r15
  HANDLE v59; // rax
  _DWORD *v60; // rsi
  HANDLE v61; // rax
  unsigned __int8 v62; // al
  unsigned __int64 v63; // rcx
  size_t v64; // rcx
  int v65; // r11d
  unsigned __int8 *v66; // r8
  unsigned int v67; // r10d
  unsigned int v68; // edx
  unsigned int v69; // ecx
  int v70; // r11d
  char v71; // di
  int v72; // r9d
  HANDLE v73; // rax
  _BYTE *v74; // rsi
  unsigned int v75; // r11d
  unsigned int v76; // r9d
  unsigned int v77; // ecx
  unsigned int v78; // ebx
  char v79; // r12
  unsigned __int64 v80; // rsi
  int v81; // r14d
  int v82; // r12d
  int v83; // r15d
  unsigned __int8 *v84; // rdx
  unsigned int v85; // edi
  _BYTE *v86; // rax
  int v87; // r9d
  int v88; // r8d
  int v89; // r11d
  int v90; // r10d
  int v91; // r11d
  int v92; // r10d
  int v93; // r11d
  unsigned int v94; // r10d
  int v95; // r11d
  int v96; // r10d
  int v97; // r11d
  int v98; // r10d
  int v99; // r11d
  int v100; // r10d
  unsigned int v101; // r11d
  unsigned int v102; // r10d
  int v103; // r11d
  int v104; // r10d
  int v105; // r11d
  int v106; // r10d
  int v107; // r11d
  int v108; // r10d
  int v109; // r11d
  int v110; // r10d
  unsigned int v111; // r11d
  int v112; // r10d
  int v113; // r11d
  int v114; // r10d
  int v115; // r11d
  int v116; // r10d
  int v117; // r11d
  int v118; // r10d
  int v119; // r11d
  int v120; // r10d
  int v121; // r11d
  unsigned int v122; // r15d
  HANDLE v123; // rax
  _DWORD *v124; // rax
  _DWORD *v125; // rsi
  int v126; // r15d
  size_t *v127; // rsi
  HANDLE v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  HANDLE v131; // rax
  HANDLE v132; // rax
  int v133; // r8d
  unsigned int v134; // eax
  unsigned int v135; // edx
  unsigned int v136; // ecx
  unsigned int v137; // eax
  unsigned int v138; // ecx
  unsigned int v139; // esi
  HANDLE v140; // rax
  HANDLE v141; // rax
  void *v142; // rsi
  HANDLE v143; // rax
  void *v144; // rsi
  HANDLE v145; // rax
  void *v146; // rsi
  HANDLE v147; // rax
  HANDLE v148; // rax
  HANDLE v149; // rax
  HANDLE v150; // rax
  _QWORD *v151; // rsi
  void *v152; // r12
  HANDLE v153; // rax
  void *v154; // r12
  HANDLE v155; // rax
  void *v156; // r12
  HANDLE v157; // rax
  HANDLE v158; // rax
  void *v159; // rsi
  HANDLE v160; // rax
  HANDLE v161; // rax
  void *v162; // rax
  HANDLE v163; // rax
  _OWORD *v164; // rax
  HANDLE v165; // rax
  _QWORD *v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  _DWORD *v171; // r15
  _DWORD *v172; // rcx
  _DWORD *v173; // r15
  _DWORD *v174; // rcx
  _DWORD *v175; // r15
  unsigned int *v176; // rcx
  int v177; // r8d
  unsigned int *v178; // rdx
  unsigned int v179; // esi
  unsigned int *v180; // rcx
  unsigned int mm; // r8d
  unsigned int *v182; // rdx
  unsigned int v183; // edx
  unsigned int v184; // ecx
  unsigned int v185; // eax
  unsigned int v186; // r15d
  void *v187; // rsi
  HANDLE v188; // rax
  void *v189; // rax
  signed int v190; // eax
  unsigned int v191; // r8d
  FARPROC v192; // rax
  int v193; // eax
  SIZE_T v194; // r10
  char *v195; // rcx
  char *v196; // r15
  __int64 v197; // rcx
  _DWORD *v198; // r9
  unsigned int v199; // r15d
  int v200; // r11d
  unsigned int v201; // r9d
  unsigned int v202; // r11d
  HANDLE v203; // rax
  _QWORD *v204; // rax
  _QWORD *v205; // r15
  HANDLE v206; // rax
  void *v207; // rax
  SIZE_T v208; // rax
  HANDLE v209; // rax
  void *v210; // rax
  SIZE_T v211; // rax
  HANDLE v212; // rax
  void *v213; // rax
  int v214; // r15d
  SIZE_T v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // r15
  HANDLE v221; // rax
  DirectUI *v222; // rax
  DirectUI *v223; // r10
  SIZE_T v224; // r9
  unsigned __int8 v225; // dl
  unsigned __int8 *v226; // r11
  int v227; // edx
  char v228; // r14
  int v229; // r10d
  int v230; // r8d
  unsigned int v231; // ecx
  int v232; // r8d
  void *v233; // rbx
  unsigned int v234; // r11d
  unsigned int v235; // r8d
  unsigned int v236; // edi
  unsigned int v237; // r9d
  unsigned int v238; // r15d
  _BYTE *v239; // rax
  char v240; // si
  int v241; // ecx
  int v242; // esi
  _BYTE *v243; // r10
  SIZE_T v244; // r15
  int v245; // ebx
  unsigned __int8 *v246; // r14
  int v247; // r13d
  int v248; // r12d
  int v249; // edx
  int v250; // r9d
  int v251; // r8d
  int v252; // eax
  int v253; // r9d
  int v254; // r11d
  int v255; // r8d
  int v256; // r11d
  int v257; // r11d
  int v258; // eax
  unsigned int v259; // r11d
  int v260; // r11d
  unsigned int v261; // r11d
  int v262; // r11d
  int v263; // r11d
  int v264; // r11d
  unsigned int v265; // r11d
  int v266; // r11d
  unsigned int v267; // r11d
  int v268; // ecx
  int v269; // r11d
  int v270; // ecx
  int v271; // ecx
  int v272; // r11d
  int v273; // ecx
  int v274; // r11d
  int v275; // ecx
  int v276; // r11d
  int v277; // ecx
  SIZE_T nn; // rax
  void *v279; // r9
  void *v280; // rcx
  int v281; // r15d
  _DWORD *v282; // r15
  SIZE_T v283; // r13
  char *v284; // rsi
  unsigned __int64 v285; // r15
  char *v286; // rdx
  unsigned int v287; // eax
  char *v288; // rcx
  HANDLE v289; // rax
  void *v290; // r15
  _DWORD *v291; // rsi
  int *v292; // rax
  unsigned int v293; // r10d
  int v294; // r10d
  void **v295; // rax
  void *v296; // r12
  LPVOID v297; // rcx
  unsigned int v298; // r11d
  int v299; // r10d
  int v300; // r10d
  LPVOID v301; // rcx
  unsigned int v302; // r11d
  int v303; // r10d
  LPVOID v304; // rcx
  unsigned int v305; // r11d
  int v306; // r10d
  int v307; // r10d
  int *v308; // rax
  LPVOID v309; // rcx
  int v310; // esi
  unsigned int v311; // r11d
  int v312; // r10d
  int v313; // r9d
  int v314; // r10d
  unsigned int *v315; // rax
  void *v316; // rsi
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  DirectUI *v323; // r13
  _QWORD *v324; // r12
  HANDLE v325; // rax
  DirectUI *v326; // rax
  DirectUI *v327; // r15
  HANDLE v328; // rax
  _QWORD *v329; // rax
  unsigned __int64 v330; // r13
  unsigned int v331; // r9d
  int v332; // eax
  unsigned int v333; // r9d
  int v334; // r11d
  int v335; // eax
  unsigned int v336; // r9d
  int v337; // r11d
  int v338; // eax
  int v339; // r11d
  unsigned int v340; // esi
  HANDLE v341; // rax
  void *v342; // rax
  _DWORD *v343; // r9
  _DWORD *v344; // rax
  int v345; // r11d
  int *v346; // r9
  unsigned __int64 v347; // r9
  int v348; // r10d
  unsigned int v349; // r11d
  _DWORD *v350; // r9
  _OWORD *v351; // rax
  int v352; // r9d
  int *v353; // r10
  unsigned __int64 v354; // r10
  unsigned int v355; // r9d
  int v356; // r11d
  _DWORD *v357; // r10
  _QWORD *v358; // rax
  int v359; // r9d
  int *v360; // r10
  unsigned __int64 v361; // r10
  unsigned int v362; // r9d
  int v363; // r11d
  _DWORD *v364; // r10
  _QWORD *v365; // rax
  unsigned int v366; // ecx
  unsigned int v367; // r9d
  unsigned __int8 *v368; // r13
  unsigned int *v369; // r15
  unsigned int *v370; // r12
  int v371; // esi
  unsigned int v372; // r9d
  unsigned int v373; // ecx
  unsigned int v374; // esi
  HANDLE v375; // rax
  _DWORD *v376; // rax
  unsigned int v377; // r10d
  SIZE_T v378; // rcx
  __int64 v379; // r9
  HANDLE v380; // rax
  int v381; // esi
  SIZE_T v382; // rsi
  unsigned __int8 v383; // al
  SIZE_T v384; // rcx
  size_t v385; // rcx
  int v386; // r11d
  unsigned __int8 *v387; // r8
  unsigned int v388; // r10d
  int v389; // edx
  unsigned int v390; // ecx
  int v391; // r11d
  char v392; // di
  int v393; // r9d
  _BYTE *v394; // rbx
  unsigned int v395; // r11d
  unsigned int v396; // r9d
  unsigned int v397; // ecx
  char v398; // r15
  int v399; // r14d
  size_t v400; // rdi
  int v401; // r15d
  int v402; // esi
  unsigned __int8 *v403; // rdx
  unsigned int v404; // r12d
  _BYTE *v405; // rax
  int v406; // r9d
  int v407; // r8d
  int v408; // r11d
  int v409; // r10d
  int v410; // r11d
  int v411; // r10d
  int v412; // r11d
  unsigned int v413; // r10d
  int v414; // r11d
  int v415; // r10d
  int v416; // r11d
  int v417; // r10d
  int v418; // r11d
  int v419; // r10d
  unsigned int v420; // r11d
  unsigned int v421; // r10d
  int v422; // r11d
  int v423; // r10d
  int v424; // r11d
  int v425; // r10d
  int v426; // r11d
  int v427; // r10d
  int v428; // r11d
  int v429; // r10d
  unsigned int v430; // r11d
  int v431; // r10d
  int v432; // ecx
  int v433; // r10d
  int v434; // r11d
  int v435; // r10d
  int v436; // r11d
  int v437; // r10d
  int v438; // r11d
  int v439; // r10d
  int v440; // r11d
  HANDLE v441; // rax
  SIZE_T v442; // rsi
  int v443; // esi
  HANDLE v444; // rax
  void *v445; // rax
  HANDLE v446; // rax
  _OWORD *v447; // rax
  HANDLE v448; // rax
  _QWORD *v449; // rax
  SIZE_T v450; // rax
  HANDLE v451; // rax
  HANDLE v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  unsigned int *v455; // rax
  HANDLE v456; // rax
  _QWORD *v457; // rax
  HANDLE v458; // rax
  HANDLE v459; // rax
  HANDLE v460; // rax
  HANDLE v461; // rax
  int v462; // edx
  int v463; // esi
  int v464; // r11d
  int v465; // r11d
  unsigned int v466; // esi
  HANDLE v467; // rax
  _DWORD *v468; // rax
  LPVOID v469; // rcx
  LPVOID v470; // rcx
  HANDLE v471; // rax
  int v472; // eax
  int v473; // ecx
  SIZE_T v474; // r9
  int v475; // r11d
  unsigned int v476; // eax
  HANDLE v477; // rax
  void *v478; // r13
  HANDLE v479; // rax
  void *v480; // r13
  HANDLE v481; // rax
  void *v482; // r13
  HANDLE v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  _QWORD *v487; // r15
  void *v488; // r12
  HANDLE v489; // rax
  void *v490; // r12
  HANDLE v491; // rax
  void *v492; // r12
  HANDLE v493; // rax
  HANDLE v494; // rax
  void *v495; // r15
  HANDLE v496; // rax
  unsigned int v497; // r10d
  void *v498; // r9
  _DWORD *v499; // rcx
  int v500; // r10d
  int v501; // r11d
  int v502; // r11d
  int v503; // r11d
  int v504; // r10d
  unsigned int v505; // eax
  unsigned int v506; // esi
  HANDLE v507; // rax
  unsigned int *v508; // rax
  SIZE_T v509; // r15
  signed int v510; // eax
  unsigned int v511; // r9d
  FARPROC v512; // rax
  int v513; // eax
  unsigned __int8 *v514; // rdx
  unsigned int *v515; // r8
  SIZE_T v516; // r10
  unsigned int *v517; // rcx
  unsigned int *v518; // rsi
  SIZE_T v519; // r13
  unsigned int *v520; // rcx
  unsigned int v521; // esi
  int v522; // r11d
  size_t v523; // rax
  unsigned int v524; // ecx
  unsigned int v525; // r11d
  HANDLE v526; // rax
  _QWORD *v527; // rsi
  HANDLE v528; // rax
  void *v529; // rax
  HANDLE v530; // rax
  void *v531; // rax
  const void *v532; // r13
  SIZE_T v533; // rax
  HANDLE v534; // rax
  void *v535; // rax
  int v536; // esi
  _QWORD *v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  unsigned int *v542; // r10
  char v543; // si
  unsigned __int64 v544; // rdx
  DirectUI *v545; // r10
  char *v546; // rax
  char v547; // r9
  SIZE_T v548; // r8
  unsigned int v549; // esi
  int v550; // r9d
  unsigned int v551; // r10d
  unsigned __int8 *v552; // rbx
  int v553; // r11d
  int v554; // ecx
  unsigned int v555; // r11d
  unsigned int v556; // esi
  int v557; // edi
  unsigned int v558; // ecx
  _BYTE *v559; // rax
  unsigned int k; // r8d
  char v561; // r14
  _BYTE *v562; // r15
  int v563; // ebx
  unsigned __int8 *v564; // r13
  size_t v565; // r10
  int v566; // r14d
  unsigned int v567; // r12d
  int v568; // r9d
  int v569; // r8d
  int v570; // eax
  int v571; // r9d
  int v572; // r11d
  unsigned int v573; // r8d
  int v574; // esi
  int v575; // r11d
  unsigned int v576; // esi
  int v577; // r11d
  int v578; // esi
  unsigned int v579; // r11d
  int v580; // esi
  int v581; // r11d
  int v582; // esi
  unsigned int v583; // r11d
  int v584; // esi
  int v585; // r11d
  unsigned int v586; // esi
  int v587; // r11d
  int v588; // esi
  int v589; // r11d
  int v590; // esi
  int v591; // r11d
  int v592; // esi
  int v593; // r11d
  int v594; // esi
  unsigned int v595; // r11d
  int v596; // esi
  int v597; // ecx
  int v598; // eax
  unsigned int v599; // esi
  int v600; // ecx
  int v601; // r11d
  int v602; // r11d
  int v603; // esi
  int v604; // r11d
  int v605; // esi
  int v606; // r11d
  int v607; // esi
  unsigned __int64 v608; // rax
  void *v609; // r9
  int v610; // esi
  void *v611; // r10
  void *v612; // r9
  int v613; // eax
  LPVOID v614; // rcx
  void *v615; // r10
  void *v616; // r9
  int v617; // eax
  void *v618; // r9
  void *v619; // r10
  SIZE_T v620; // r11
  void *v621; // r9
  int *v622; // r11
  unsigned __int64 v623; // r11
  void *v624; // r10
  LPVOID v625; // rax
  unsigned int v626; // edx
  HANDLE v627; // rax
  void *v628; // rcx
  void *v629; // rsi
  HANDLE v630; // rax
  void *v631; // rsi
  HANDLE v632; // rax
  HANDLE v633; // rax
  HANDLE v634; // rax
  HLOCAL v635; // rax
  unsigned int v636; // edi
  unsigned int v637; // ebx
  int *v638; // rbx
  void *v639; // r13
  HANDLE v640; // rax
  _OWORD *v641; // rax
  _OWORD *v642; // r12
  HANDLE v643; // rax
  _QWORD *v644; // rax
  _QWORD *v645; // r13
  int v646; // eax
  unsigned int v647; // r11d
  int v648; // eax
  unsigned int v649; // r11d
  int v650; // r9d
  int v651; // eax
  unsigned int v652; // r11d
  int v653; // r9d
  int v654; // eax
  size_t v655; // rdx
  int v656; // r9d
  unsigned int v657; // r11d
  int v658; // eax
  unsigned int v659; // r11d
  int v660; // eax
  unsigned int v661; // r11d
  int v662; // r9d
  int v663; // eax
  int v664; // r9d
  unsigned int v665; // esi
  HANDLE v666; // rax
  LPVOID v667; // rax
  _DWORD *v668; // r9
  int v669; // r11d
  _DWORD *v670; // rax
  int v671; // r11d
  int v672; // eax
  int v673; // r11d
  int *v674; // r9
  unsigned __int64 v675; // r9
  int v676; // r10d
  unsigned int v677; // r11d
  _DWORD *v678; // r9
  _OWORD *v679; // rax
  int v680; // eax
  int v681; // r11d
  int *v682; // r9
  unsigned __int64 v683; // r9
  int v684; // r10d
  unsigned int v685; // r11d
  _DWORD *v686; // r9
  _QWORD *v687; // rax
  int v688; // eax
  size_t v689; // rdx
  int v690; // r11d
  int *v691; // r9
  unsigned __int64 v692; // r9
  int v693; // r10d
  unsigned int v694; // r11d
  _DWORD *v695; // r9
  _QWORD *v696; // rax
  SIZE_T v697; // rcx
  unsigned int v698; // r11d
  int v699; // eax
  int *v700; // r9
  int v701; // esi
  unsigned __int64 v702; // r9
  _DWORD *v703; // r9
  __int64 v704; // r10
  void *v705; // rcx
  int v706; // eax
  int v707; // r11d
  int *v708; // r9
  unsigned __int64 v709; // r9
  int v710; // r10d
  unsigned int v711; // r11d
  _DWORD *v712; // r9
  _DWORD *v713; // rax
  unsigned int v714; // ecx
  int *v715; // r9
  unsigned __int64 v716; // r9
  int v717; // r10d
  unsigned int v718; // r11d
  _DWORD *v719; // r9
  _DWORD *v720; // rax
  int v721; // r10d
  unsigned int v722; // ecx
  unsigned int v723; // r9d
  int v724; // r10d
  _DWORD *v725; // rsi
  unsigned int *v726; // r12
  _DWORD *v727; // r13
  unsigned int v728; // r9d
  int v729; // r15d
  unsigned int v730; // ecx
  unsigned int v731; // esi
  HANDLE v732; // rax
  unsigned int v733; // r9d
  SIZE_T v734; // rcx
  HANDLE v735; // rax
  SIZE_T v736; // r15
  unsigned __int8 v737; // al
  SIZE_T v738; // rcx
  _BYTE *v739; // rcx
  int v740; // r11d
  unsigned __int8 *v741; // r8
  unsigned int v742; // r10d
  int v743; // edx
  unsigned int v744; // ecx
  unsigned int v745; // r11d
  char v746; // r13
  int v747; // r9d
  unsigned int v748; // r11d
  unsigned int v749; // ebx
  unsigned int v750; // r9d
  char v751; // r15
  _BYTE *v752; // rsi
  int v753; // r12d
  SIZE_T v754; // rdi
  int v755; // r15d
  int v756; // r13d
  unsigned __int8 *v757; // rax
  int v758; // r9d
  int v759; // r8d
  int v760; // ecx
  int v761; // r9d
  int v762; // r8d
  int v763; // r11d
  int v764; // r10d
  int v765; // edx
  int v766; // r10d
  int v767; // r11d
  int v768; // r10d
  int v769; // r11d
  unsigned int v770; // r10d
  int v771; // r11d
  int v772; // r10d
  int v773; // r11d
  int v774; // r10d
  int v775; // r11d
  int v776; // r10d
  unsigned int v777; // r11d
  unsigned int v778; // r10d
  int v779; // r11d
  int v780; // r10d
  int v781; // r11d
  int v782; // r10d
  int v783; // r11d
  int v784; // r10d
  int v785; // r11d
  int v786; // r10d
  unsigned int v787; // r11d
  int v788; // r10d
  unsigned int v789; // r11d
  int v790; // r10d
  int v791; // r11d
  int v792; // r10d
  int v793; // r11d
  int v794; // r10d
  int v795; // r11d
  int v796; // r10d
  int v797; // r11d
  HANDLE v798; // rax
  _QWORD *v799; // r15
  int v800; // r15d
  HANDLE v801; // rax
  void *v802; // rax
  HANDLE v803; // rax
  _OWORD *v804; // rax
  HANDLE v805; // rax
  _QWORD *v806; // rax
  _QWORD *v807; // rax
  HANDLE v808; // rax
  HANDLE v809; // rax
  HANDLE v810; // rax
  HANDLE v811; // rax
  unsigned int *v812; // rax
  HANDLE v813; // rax
  _QWORD *v814; // rax
  HANDLE v815; // rax
  HANDLE v816; // rax
  HANDLE v817; // rax
  HANDLE v818; // rax
  int v819; // edx
  int v820; // r11d
  int v821; // r15d
  int v822; // r11d
  unsigned int v823; // esi
  HANDLE v824; // rax
  _DWORD *v825; // rax
  void *v826; // rsi
  LPVOID v827; // rcx
  LPVOID v828; // rcx
  HANDLE v829; // rax
  int v830; // eax
  int v831; // ecx
  SIZE_T v832; // r9
  int v833; // r11d
  unsigned int v834; // eax
  unsigned int v835; // r10d
  void *v836; // r9
  HANDLE v837; // rax
  void *v838; // rsi
  HANDLE v839; // rax
  void *v840; // rsi
  HANDLE v841; // rax
  void *v842; // rsi
  HANDLE v843; // rax
  HANDLE v844; // rax
  void *v845; // rsi
  HANDLE v846; // rax
  HANDLE v847; // rax
  _QWORD *v848; // rsi
  void *v849; // r12
  HANDLE v850; // rax
  void *v851; // r12
  HANDLE v852; // rax
  void *v853; // r12
  HANDLE v854; // rax
  HANDLE v855; // rax
  void *v856; // rsi
  HANDLE v857; // rax
  int *v858; // rcx
  int v859; // r10d
  int v860; // r11d
  int v861; // r11d
  int v862; // r11d
  int v863; // r10d
  unsigned int v864; // eax
  unsigned int v865; // esi
  HANDLE v866; // rax
  _DWORD *v867; // rax
  void *v868; // rsi
  signed int LastError; // eax
  unsigned int v870; // r9d
  FARPROC ProcAddress; // rax
  int v872; // eax
  unsigned int *v873; // r8
  _DWORD *v874; // rdx
  SIZE_T v875; // r10
  _DWORD *v876; // rcx
  unsigned int *v877; // r15
  SIZE_T v878; // r12
  unsigned int *v879; // rcx
  unsigned int v880; // r15d
  int v881; // r11d
  SIZE_T v882; // rax
  unsigned int v883; // ecx
  unsigned int v884; // r11d
  HANDLE v885; // rax
  _QWORD *v886; // r15
  HANDLE v887; // rax
  void *v888; // rax
  HANDLE v889; // rax
  void *v890; // rax
  const void *v891; // r12
  SIZE_T v892; // rax
  HANDLE v893; // rax
  void *v894; // rax
  int v895; // r15d
  _QWORD *v896; // rax
  HANDLE v897; // rax
  HANDLE v898; // rax
  HANDLE v899; // rax
  HANDLE v900; // rax
  unsigned int *v901; // r10
  char v902; // r15
  void *v903; // rdx
  DirectUI *v904; // r10
  char *v905; // rax
  SIZE_T v906; // rcx
  int v907; // r9d
  char v908; // r15
  unsigned __int8 *v909; // rdi
  unsigned int v910; // r10d
  int v911; // r11d
  int v912; // ecx
  unsigned int v913; // r11d
  unsigned int v914; // r15d
  unsigned int v915; // ebx
  int v916; // ecx
  _BYTE *v917; // rax
  unsigned int v918; // r8d
  char v919; // r14
  unsigned int v920; // r15d
  _BYTE *v921; // r13
  int v922; // ebx
  unsigned __int8 *v923; // r12
  char *v924; // r10
  int v925; // r14d
  unsigned int v926; // esi
  int v927; // r9d
  int v928; // r8d
  int v929; // eax
  int v930; // r9d
  int v931; // r11d
  unsigned int v932; // r8d
  unsigned int v933; // r15d
  int v934; // r11d
  unsigned int v935; // r15d
  int v936; // r11d
  int v937; // r15d
  unsigned int v938; // r11d
  int v939; // r15d
  int v940; // r11d
  int v941; // r15d
  unsigned int v942; // r11d
  int v943; // r15d
  int v944; // r11d
  unsigned int v945; // r15d
  int v946; // r11d
  int v947; // r15d
  int v948; // r11d
  int v949; // r15d
  int v950; // r11d
  int v951; // r15d
  int v952; // r11d
  int v953; // r15d
  unsigned int v954; // r11d
  int v955; // r15d
  int v956; // ecx
  int v957; // eax
  unsigned int v958; // r15d
  int v959; // ecx
  int v960; // r11d
  int v961; // r11d
  int v962; // r15d
  int v963; // r11d
  int v964; // r15d
  int v965; // r11d
  int v966; // r15d
  SIZE_T i; // rax
  int v968; // r15d
  void *v969; // r10
  void *v970; // r9
  void *v971; // r9
  void *v972; // r10
  void *v973; // r10
  void *v974; // r9
  void *v975; // r9
  void *v976; // r10
  void *v977; // r9
  char *v978; // r10
  void *v979; // r9
  void *v980; // r10
  SIZE_T v981; // r11
  void *v982; // r9
  int *v983; // r11
  unsigned __int64 v984; // r11
  void *v985; // r10
  LPVOID v986; // rax
  unsigned int v987; // edx
  HANDLE v988; // rax
  void *v989; // rcx
  _DWORD *v990; // rsi
  int *v991; // rax
  int v992; // esi
  unsigned int v993; // r9d
  int v994; // r9d
  LPVOID *v995; // rax
  LPVOID v996; // rcx
  unsigned int v997; // r10d
  int v998; // r9d
  int v999; // r9d
  _DWORD *v1000; // rax
  LPVOID v1001; // rcx
  unsigned int v1002; // r10d
  int v1003; // r9d
  unsigned int *v1004; // rcx
  unsigned int v1005; // r12d
  int v1006; // r9d
  int v1007; // r9d
  unsigned int *v1008; // rax
  unsigned int *v1009; // rcx
  unsigned int v1010; // r12d
  unsigned int v1011; // r13d
  int v1012; // r9d
  int v1013; // eax
  int v1014; // r9d
  size_t v1015; // r10
  const void *v1016; // r11
  unsigned int *v1017; // rax
  void *v1018; // rsi
  HANDLE v1019; // rax
  void *v1020; // rsi
  HANDLE v1021; // rax
  HANDLE v1022; // rax
  void *v1023; // rsi
  HANDLE v1024; // rax
  DirectUI *v1025; // r13
  void *v1026; // rsi
  HANDLE v1027; // rax
  DirectUI *v1028; // rax
  DirectUI *v1029; // r12
  HANDLE v1030; // rax
  _QWORD *v1031; // rax
  _QWORD *v1032; // r13
  unsigned int v1033; // r9d
  int v1034; // eax
  unsigned int v1035; // r9d
  int v1036; // r10d
  int v1037; // eax
  unsigned int v1038; // r9d
  int v1039; // r10d
  int v1040; // eax
  int v1041; // r10d
  unsigned int v1042; // esi
  HANDLE v1043; // rax
  void *v1044; // rax
  _DWORD *v1045; // r9
  _DWORD *v1046; // rax
  int v1047; // r11d
  void *v1048; // rbx
  HANDLE v1049; // rax
  void *v1050; // rbx
  HANDLE v1051; // rax
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  int *v1054; // r9
  unsigned __int64 v1055; // r9
  int v1056; // r10d
  unsigned int v1057; // r11d
  _DWORD *v1058; // r9
  _OWORD *v1059; // rax
  int v1060; // r9d
  int *v1061; // r10
  unsigned __int64 v1062; // r10
  unsigned int v1063; // r9d
  int v1064; // r11d
  _DWORD *v1065; // r10
  _QWORD *v1066; // rax
  int v1067; // r9d
  int *v1068; // r10
  unsigned __int64 v1069; // r10
  unsigned int v1070; // r9d
  int v1071; // r11d
  _DWORD *v1072; // r10
  _QWORD *v1073; // rax
  LPVOID v1074; // rcx
  unsigned int v1075; // ecx
  unsigned int v1076; // r9d
  unsigned int *v1077; // r12
  unsigned int *v1078; // r13
  int v1079; // esi
  unsigned int v1080; // r9d
  unsigned int v1081; // ecx
  unsigned int v1082; // esi
  HANDLE v1083; // rax
  _DWORD *v1084; // rax
  unsigned int v1085; // r10d
  SIZE_T v1086; // rcx
  __int64 v1087; // r9
  HANDLE v1088; // rax
  int v1089; // esi
  unsigned __int8 v1090; // al
  unsigned __int64 v1091; // rcx
  int v1092; // r11d
  SIZE_T v1093; // rcx
  unsigned __int8 *v1094; // r8
  unsigned int v1095; // r10d
  unsigned int v1096; // edx
  unsigned int v1097; // ecx
  unsigned int v1098; // r11d
  char v1099; // di
  int v1100; // r9d
  _BYTE *v1101; // rsi
  unsigned int v1102; // r11d
  unsigned int v1103; // r9d
  unsigned int v1104; // ecx
  unsigned int v1105; // ebx
  char v1106; // r13
  SIZE_T v1107; // rsi
  unsigned __int8 *v1108; // r15
  int v1109; // esi
  unsigned __int64 v1110; // rdi
  int v1111; // r13d
  int v1112; // r12d
  _BYTE *v1113; // rax
  int v1114; // r9d
  int v1115; // r8d
  int v1116; // ecx
  int v1117; // r9d
  int v1118; // r8d
  int v1119; // r11d
  int v1120; // edx
  int v1121; // r11d
  int v1122; // r10d
  int v1123; // r11d
  unsigned int v1124; // r10d
  int v1125; // r11d
  int v1126; // r10d
  int v1127; // r11d
  int v1128; // r10d
  unsigned int v1129; // r11d
  int v1130; // r10d
  unsigned int v1131; // r11d
  unsigned int v1132; // r10d
  int v1133; // r11d
  int v1134; // r10d
  int v1135; // r11d
  int v1136; // r10d
  int v1137; // r11d
  int v1138; // r10d
  int v1139; // r11d
  int v1140; // r10d
  unsigned int v1141; // r11d
  int v1142; // r10d
  unsigned int v1143; // r11d
  int v1144; // r10d
  int v1145; // r11d
  int v1146; // r11d
  int v1147; // r10d
  int v1148; // r11d
  int v1149; // r10d
  int v1150; // r11d
  int v1151; // r10d
  int v1152; // r11d
  unsigned int v1153; // esi
  HANDLE v1154; // rax
  unsigned int *v1155; // rax
  unsigned int *v1156; // rbx
  int v1157; // esi
  HANDLE v1158; // rax
  void *v1159; // rax
  HANDLE v1160; // rax
  _OWORD *v1161; // rax
  HANDLE v1162; // rax
  _QWORD *v1163; // rax
  void *v1164; // rax
  HANDLE v1165; // rax
  HANDLE v1166; // rax
  HANDLE v1167; // rax
  HANDLE v1168; // rax
  unsigned __int8 *v1169; // rbx
  HANDLE v1170; // rax
  LPVOID v1171; // rax
  HANDLE v1172; // rax
  HANDLE v1173; // rax
  HANDLE v1174; // rax
  HANDLE v1175; // rax
  int v1176; // edx
  int v1177; // esi
  int v1178; // r11d
  int v1179; // r11d
  unsigned int v1180; // ebx
  HANDLE v1181; // rax
  _DWORD *v1182; // rbx
  HANDLE v1183; // rax
  void *v1184; // rbx
  HANDLE v1185; // rax
  void *v1186; // rbx
  HANDLE v1187; // rax
  void *v1188; // rbx
  HANDLE v1189; // rax
  HANDLE v1190; // rax
  void *v1191; // rbx
  HANDLE v1192; // rax
  HANDLE v1193; // rax
  _QWORD *v1194; // rbx
  void *v1195; // rdi
  HANDLE v1196; // rax
  void *v1197; // rdi
  HANDLE v1198; // rax
  void *v1199; // rdi
  HANDLE v1200; // rax
  HANDLE v1201; // rax
  void *v1202; // rbx
  HANDLE v1203; // rax
  LPVOID v1204; // rcx
  LPVOID v1205; // rcx
  HANDLE v1206; // rax
  int v1207; // eax
  int v1208; // ecx
  SIZE_T v1209; // r9
  int v1210; // r11d
  unsigned int v1211; // eax
  unsigned int v1212; // r10d
  void *v1213; // r9
  _DWORD *v1214; // rcx
  int v1215; // r10d
  int v1216; // r11d
  int v1217; // r11d
  int v1218; // r11d
  int v1219; // r10d
  unsigned int v1220; // eax
  unsigned int v1221; // ebx
  HANDLE v1222; // rax
  unsigned int *v1223; // rax
  void *v1224; // rbx
  signed int v1225; // eax
  unsigned int v1226; // r9d
  FARPROC v1227; // rax
  int v1228; // eax
  unsigned int *v1229; // r8
  SIZE_T v1230; // rdx
  SIZE_T v1231; // r10
  unsigned int *v1232; // rcx
  unsigned int *v1233; // rsi
  SIZE_T v1234; // r12
  unsigned int *v1235; // rcx
  unsigned int v1236; // esi
  int v1237; // r11d
  LPVOID v1238; // rax
  unsigned int v1239; // ecx
  unsigned int v1240; // r11d
  HANDLE v1241; // rax
  SIZE_T v1242; // rsi
  HANDLE v1243; // rax
  void *v1244; // rax
  HANDLE v1245; // rax
  void *v1246; // rax
  const void *v1247; // r12
  SIZE_T v1248; // rax
  HANDLE v1249; // rax
  void *v1250; // rax
  int v1251; // esi
  SIZE_T v1252; // rax
  HANDLE v1253; // rax
  HANDLE v1254; // rax
  HANDLE v1255; // rax
  HANDLE v1256; // rax
  unsigned int *v1257; // r9
  unsigned __int64 v1258; // rsi
  DirectUI *v1259; // rax
  DirectUI *v1260; // r9
  SIZE_T v1261; // r8
  unsigned __int8 v1262; // dl
  int v1263; // edx
  char v1264; // r15
  unsigned __int8 *v1265; // rdi
  int v1266; // r11d
  int v1267; // ecx
  unsigned int v1268; // r10d
  unsigned int v1269; // r11d
  _BYTE *v1270; // r8
  unsigned int v1271; // esi
  int v1272; // ecx
  unsigned int v1273; // eax
  unsigned int v1274; // r9d
  char v1275; // bl
  char *v1276; // rcx
  unsigned int v1277; // r11d
  _BYTE *v1278; // r13
  int v1279; // esi
  unsigned __int8 *v1280; // r12
  int v1281; // r14d
  int v1282; // r15d
  char *v1283; // rdx
  unsigned int v1284; // ebx
  int v1285; // r9d
  int v1286; // r8d
  int v1287; // eax
  int v1288; // r9d
  int v1289; // r10d
  int v1290; // r8d
  int v1291; // r11d
  int v1292; // r10d
  unsigned int v1293; // r11d
  int v1294; // r10d
  int v1295; // r11d
  unsigned int v1296; // r10d
  int v1297; // r11d
  int v1298; // r10d
  int v1299; // r11d
  unsigned int v1300; // r10d
  int v1301; // r11d
  int v1302; // r10d
  unsigned int v1303; // r11d
  int v1304; // r10d
  int v1305; // r11d
  int v1306; // r10d
  int v1307; // r11d
  int v1308; // r10d
  int v1309; // r11d
  int v1310; // r10d
  int v1311; // r11d
  unsigned int v1312; // r10d
  int v1313; // r11d
  int v1314; // ecx
  int v1315; // eax
  int v1316; // r11d
  int v1317; // ecx
  int v1318; // r10d
  int v1319; // r10d
  int v1320; // r11d
  int v1321; // r10d
  int v1322; // r11d
  int v1323; // r10d
  int v1324; // r11d
  unsigned __int64 j; // rax
  void *v1326; // rdi
  void *v1327; // r11
  int v1328; // eax
  void *v1329; // r9
  int v1330; // esi
  void *v1331; // r11
  int v1332; // eax
  int v1333; // eax
  void *v1334; // r9
  void *v1335; // r11
  int v1336; // eax
  __int64 v1337; // rsi
  int v1338; // eax
  void *v1339; // r9
  void *v1340; // r11
  void *v1341; // rax
  void *v1342; // r9
  SIZE_T v1343; // r11
  int *v1344; // r11
  unsigned __int64 v1345; // r11
  int v1346; // eax
  void *v1347; // r10
  HANDLE v1348; // rax
  LPVOID v1349; // rdi
  void *v1350; // rcx
  unsigned int v1351; // edi
  unsigned int v1352; // edi
  int v1353; // eax
  LPVOID v1355; // [rsp+38h] [rbp-D0h]
  void *v1356; // [rsp+38h] [rbp-D0h]
  LPVOID v1357; // [rsp+38h] [rbp-D0h]
  unsigned __int8 *v1358; // [rsp+38h] [rbp-D0h]
  unsigned __int8 *v1359; // [rsp+38h] [rbp-D0h]
  unsigned __int8 *v1360; // [rsp+38h] [rbp-D0h]
  unsigned int v1361; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v1362; // [rsp+44h] [rbp-C4h] BYREF
  LPVOID v1363; // [rsp+50h] [rbp-B8h]
  __int64 v1364; // [rsp+58h] [rbp-B0h]
  SIZE_T v1365; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v1366; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v1367; // [rsp+70h] [rbp-98h] BYREF
  __int64 v1368; // [rsp+78h] [rbp-90h]
  LPVOID v1369; // [rsp+80h] [rbp-88h] BYREF
  DirectUI *v1370; // [rsp+88h] [rbp-80h]
  LPVOID v1371; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v1372; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v1373; // [rsp+A0h] [rbp-68h]
  size_t pcchLength; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID lpMem; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v1376; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T uBytes; // [rsp+C0h] [rbp-48h] BYREF
  size_t v1378[2]; // [rsp+C8h] [rbp-40h] BYREF
  size_t Size; // [rsp+D8h] [rbp-30h]
  void *Src; // [rsp+E0h] [rbp-28h]
  void *v1381; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v1382; // [rsp+F0h] [rbp-18h] BYREF
  void *v1383; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v1384; // [rsp+100h] [rbp-8h]
  SIZE_T dwBytes; // [rsp+108h] [rbp+0h] BYREF
  size_t v1386; // [rsp+110h] [rbp+8h] BYREF
  void *v1387; // [rsp+118h] [rbp+10h]
  size_t v1388; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v1389; // [rsp+128h] [rbp+20h]
  void *v1390; // [rsp+130h] [rbp+28h] BYREF
  SIZE_T v1391; // [rsp+138h] [rbp+30h] BYREF
  _DWORD *v1392; // [rsp+140h] [rbp+38h] BYREF
  int v1393; // [rsp+148h] [rbp+40h]
  unsigned int v1394; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v1395; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v1396; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v1397[2]; // [rsp+158h] [rbp+50h]
  LPVOID v1398[2]; // [rsp+168h] [rbp+60h]
  unsigned int v1399; // [rsp+178h] [rbp+70h]
  unsigned int v1400; // [rsp+17Ch] [rbp+74h] BYREF
  unsigned int v1401; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v1402; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v1403; // [rsp+188h] [rbp+80h]
  unsigned int v1404; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v1405; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v1406; // [rsp+194h] [rbp+8Ch] BYREF
  LPVOID v1407[2]; // [rsp+198h] [rbp+90h]
  LPVOID v1408[2]; // [rsp+1A8h] [rbp+A0h]
  size_t v1409; // [rsp+1B8h] [rbp+B0h] BYREF
  int v1410; // [rsp+1C4h] [rbp+BCh]
  int *v1411; // [rsp+1C8h] [rbp+C0h]
  HMODULE phModule; // [rsp+1E8h] [rbp+E0h] BYREF
  HMODULE hModule; // [rsp+1F0h] [rbp+E8h] BYREF
  HMODULE v1414; // [rsp+1F8h] [rbp+F0h] BYREF
  HMODULE v1415; // [rsp+208h] [rbp+100h] BYREF
  unsigned int v1416; // [rsp+228h] [rbp+120h]
  _QWORD v1417[2]; // [rsp+230h] [rbp+128h] BYREF
  int v1418; // [rsp+240h] [rbp+138h]
  unsigned int v1419; // [rsp+244h] [rbp+13Ch]
  int v1420; // [rsp+248h] [rbp+140h]
  _QWORD v1421[2]; // [rsp+250h] [rbp+148h] BYREF
  int v1422; // [rsp+260h] [rbp+158h]
  unsigned int v1423; // [rsp+264h] [rbp+15Ch]
  int v1424; // [rsp+268h] [rbp+160h]
  _QWORD v1425[2]; // [rsp+270h] [rbp+168h] BYREF
  int v1426; // [rsp+280h] [rbp+178h]
  unsigned int v1427; // [rsp+284h] [rbp+17Ch]
  int v1428; // [rsp+288h] [rbp+180h]
  _QWORD v1429[2]; // [rsp+290h] [rbp+188h] BYREF
  int v1430; // [rsp+2A0h] [rbp+198h]
  unsigned int v1431; // [rsp+2A4h] [rbp+19Ch]
  int v1432; // [rsp+2A8h] [rbp+1A0h]
  __int64 v1433; // [rsp+2B8h] [rbp+1B0h]
  __int64 v1434; // [rsp+2C0h] [rbp+1B8h]
  __int64 v1435; // [rsp+2D0h] [rbp+1C8h]
  __int64 v1436; // [rsp+2D8h] [rbp+1D0h]
  __int64 v1437; // [rsp+2F0h] [rbp+1E8h]
  __int64 v1438; // [rsp+2F8h] [rbp+1F0h]
  __int64 v1439; // [rsp+310h] [rbp+208h]
  __int64 v1440; // [rsp+318h] [rbp+210h]
  HLOCAL hMem; // [rsp+338h] [rbp+230h]
  LPVOID v1442; // [rsp+340h] [rbp+238h] BYREF
  void *v1443; // [rsp+348h] [rbp+240h] BYREF
  LPVOID v1444; // [rsp+350h] [rbp+248h] BYREF
  LONG_PTR lParam; // [rsp+358h] [rbp+250h] BYREF

  v2 = 0;
  v1411 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_18075BE48;
    if ( dword_18075BE48 )
    {
LABEL_1523:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1409 = 0LL;
    *(_OWORD *)v1398 = 0LL;
    v1403 = 0;
    v5 = 0LL;
    LODWORD(uBytes) = 0;
    v1390 = 0LL;
    v1384 = 0;
    v1372 = 0LL;
    Src = 0LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v8 = v7;
    v1393 = -1;
    if ( !v7 )
    {
      v9 = -1073741801;
      goto LABEL_385;
    }
    v1355 = v7;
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
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
      goto LABEL_6;
    *v11 = qword_180755A10;
    v1372 = (SIZE_T)v11;
    v1381 = (void *)__rdtsc();
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (unsigned __int64)HIDWORD(v1381) << 32, &pcchLength) < 0 )
    {
LABEL_9:
      v9 = -1073741762;
      goto LABEL_7;
    }
    v14 = 2 * pcchLength + 6;
    if ( v14 < 4 )
      goto LABEL_380;
    v15 = v13 + v14;
    v16 = -1;
    if ( v13 + v14 >= v13 )
      v16 = v13 + v14;
    v9 = v15 < v13 ? -805306219 : 0x10000000;
    if ( v15 < v13 )
      goto LABEL_381;
    v17 = v16 + 8;
    v18 = -1;
    if ( v16 + 8 >= v16 )
      v18 = v16 + 8;
    v9 = v17 < v16 ? -805306219 : 0x10000000;
    if ( v17 < v16 )
      goto LABEL_381;
    v19 = v18 + 8;
    v20 = -1;
    if ( v18 + 8 >= v18 )
      v20 = v18 + 8;
    v9 = v19 < v18 ? -805306219 : 0x10000000;
    if ( v19 < v18 )
    {
LABEL_381:
      LODWORD(uBytes) = 0;
      v313 = 0;
      v1384 = 0;
      if ( v9 < 0 )
        goto LABEL_7;
LABEL_382:
      if ( v313 )
        v9 = v313;
LABEL_384:
      v5 = v1355;
LABEL_385:
      Size = 0LL;
      v316 = Src;
      if ( Src )
      {
        v317 = GetProcessHeap();
        HeapFree(v317, 0, v316);
        Src = 0LL;
      }
      v1398[0] = 0LL;
      v318 = v1398[1];
      if ( v1398[1] )
      {
        v319 = GetProcessHeap();
        HeapFree(v319, 0, v318);
        v1398[1] = 0LL;
      }
      if ( v5 )
      {
        v320 = GetProcessHeap();
        HeapFree(v320, 0, v5);
      }
      v321 = (void *)v1372;
      if ( v1372 )
      {
        v322 = GetProcessHeap();
        HeapFree(v322, 0, v321);
      }
      if ( v9 < 0 )
        goto LABEL_718;
      if ( !v1384 )
        goto LABEL_716;
      v1387 = 0LL;
      *(_OWORD *)v1407 = 0LL;
      v323 = 0LL;
      v324 = 0LL;
      v325 = GetProcessHeap();
      v326 = (DirectUI *)HeapAlloc(v325, 8u, 0xA0uLL);
      v327 = v326;
      if ( !v326 )
      {
LABEL_708:
        v1386 = 0LL;
        v629 = v1387;
        if ( v1387 )
        {
          v630 = GetProcessHeap();
          HeapFree(v630, 0, v629);
          v1387 = 0LL;
        }
        v1407[0] = 0LL;
        v631 = v1407[1];
        if ( v1407[1] )
        {
          v632 = GetProcessHeap();
          HeapFree(v632, 0, v631);
          v1407[1] = 0LL;
        }
        if ( v323 )
        {
          v633 = GetProcessHeap();
          HeapFree(v633, 0, v323);
        }
        if ( v324 )
        {
          v634 = GetProcessHeap();
          HeapFree(v634, 0, v324);
        }
LABEL_716:
        LODWORD(v1376) = 0;
        v635 = LocalAlloc(0x40u, (unsigned int)uBytes);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1390, v635);
        pcchLength = (size_t)v1390;
        if ( !v1390 )
        {
          v9 = -2147024882;
LABEL_718:
          v636 = v1399;
          v637 = v1399;
LABEL_719:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1390);
          if ( v9 >= 0 )
          {
            v1351 = v636 - 1;
            if ( v1351 )
            {
              v1352 = v1351 - 2;
              if ( v1352 )
              {
                if ( v1352 == 1 )
                  v1353 = 4;
                else
                  v1353 = 0;
              }
              else
              {
                v1353 = 3;
              }
            }
            else
            {
              v1353 = 1;
            }
            v9 = 0;
            lParam = __PAIR64__(v1353, v637);
            if ( v637 )
            {
              v638 = (int *)v1409;
              v1409 = 0LL;
            }
            else
            {
              v638 = 0LL;
            }
          }
          else
          {
            switch ( v9 )
            {
              case -805306316:
                v9 = -1073418222;
                break;
              case -805306139:
              case -1073425151:
                v9 = -1073418201;
                break;
              case -805306306:
                v9 = -1073418200;
                break;
            }
            v638 = (int *)hMem;
          }
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1409);
          if ( v9 < 0 )
          {
            v4 = 1;
            dword_18075BE48 = 1;
          }
          else
          {
            if ( lParam == 0x400000004LL )
              dword_18075BE48 = *v638;
            LocalFree(v638);
            v4 = dword_18075BE48;
          }
          v3 = v1411;
          goto LABEL_1523;
        }
        v1391 = 0LL;
        v639 = 0LL;
        *(_OWORD *)v1378 = 0LL;
        *(_OWORD *)v1397 = 0LL;
        v640 = GetProcessHeap();
        v641 = HeapAlloc(v640, 8u, 0xA0uLL);
        v642 = v641;
        if ( !v641 )
        {
          v9 = -1073741801;
          HIDWORD(v1362) = -1073741801;
          goto LABEL_1170;
        }
        v1357 = v641;
        *v641 = xmmword_180755AC0[0];
        v641[1] = xmmword_180755AC0[1];
        v641[2] = xmmword_180755AC0[2];
        v641[3] = xmmword_180755AC0[3];
        v641[4] = xmmword_180755AC0[4];
        v641[5] = xmmword_180755AC0[5];
        v641[6] = xmmword_180755AC0[6];
        v641[7] = xmmword_180755AC0[7];
        v641[8] = xmmword_180755AC0[8];
        v641[9] = xmmword_180755AC0[9];
        v643 = GetProcessHeap();
        v644 = HeapAlloc(v643, 8u, 8uLL);
        v645 = v644;
        if ( !v644 )
          goto LABEL_726;
        *v644 = qword_180755A10;
        v1391 = (SIZE_T)v644;
        dwBytes = __rdtsc();
        LODWORD(v1362) = 0;
        HIDWORD(v1362) = RtlUIntAdd(4u, 4, (int *)&v1361);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        v646 = RtlUIntAdd(0, v1361, (int *)&v1362);
        v9 = v646 | 0x10000000;
        HIDWORD(v1362) = v646 | 0x10000000;
        if ( v646 < 0 )
          goto LABEL_728;
        HIDWORD(v1362) = RtlUIntAdd(v647, 160, (int *)&v1361);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        v648 = RtlUIntAdd(v1362, v1361, (int *)&v1362);
        v9 = v650 | v648;
        HIDWORD(v1362) = v650 | v648;
        if ( (v650 | v648) < 0 )
          goto LABEL_728;
        HIDWORD(v1362) = RtlUIntAdd(v649, 8, (int *)&v1361);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        v651 = RtlUIntAdd(v1362, v1361, (int *)&v1362);
        v9 = v653 | v651;
        HIDWORD(v1362) = v653 | v651;
        if ( (v653 | v651) < 0 )
          goto LABEL_728;
        HIDWORD(v1362) = RtlUIntAdd(v652, 8, (int *)&v1361);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        v654 = RtlUIntAdd(v1362, v1361, (int *)&v1362);
        v9 = v656 | v654;
        HIDWORD(v1362) = v656 | v654;
        if ( (v656 | v654) < 0 )
          goto LABEL_728;
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v655, &v1372) < 0 )
        {
          v9 = -1073741762;
          goto LABEL_727;
        }
        HIDWORD(v1362) = RtlUIntAdd(v657, 2 * ((int)v1372 + 1), (int *)&v1361);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        v658 = RtlUIntAdd(v1362, v1361, (int *)&v1362);
        v9 = v658 | 0x10000000;
        HIDWORD(v1362) = v658 | 0x10000000;
        if ( v658 < 0 )
          goto LABEL_728;
        HIDWORD(v1362) = RtlUIntAdd(v659, v659, (int *)&v1361);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        v660 = RtlUIntAdd(v1362, v1361, (int *)&v1362);
        v9 = v662 | v660;
        HIDWORD(v1362) = v662 | v660;
        if ( (v662 | v660) < 0 )
          goto LABEL_728;
        HIDWORD(v1362) = RtlUIntAdd(v661, v661, (int *)&v1361);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        v663 = RtlUIntAdd(v1362, v1361, (int *)&v1362);
        v9 = v664 | v663;
        HIDWORD(v1362) = v664 | v663;
        if ( (v664 | v663) < 0 )
          goto LABEL_728;
        HIDWORD(v1378[0]) = v1362;
        v665 = v1362;
        v666 = GetProcessHeap();
        v667 = HeapAlloc(v666, 8u, v665);
        if ( !v667 )
        {
LABEL_726:
          v9 = -1073741801;
LABEL_727:
          HIDWORD(v1362) = v9;
LABEL_728:
          v639 = v642;
          goto LABEL_1170;
        }
        v1378[1] = (size_t)v667;
        LODWORD(v1378[0]) = 0;
        HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v667, 4LL, (__int64 *)&v1383);
        v9 = HIDWORD(v1362);
        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
          goto LABEL_728;
        if ( v668 + 2 > (_DWORD *)((char *)v668 + HIDWORD(v1378[0])) )
        {
LABEL_748:
          v9 = -1073741789;
          goto LABEL_727;
        }
        v670 = v1383;
        *v668 = v669;
        *v670 = 0;
        v671 = ++LODWORD(v1378[0]);
        if ( v1378[1] )
        {
          v674 = (int *)v1378[1];
          v1367 = v1378[1];
          if ( v671 )
          {
            do
            {
              HIDWORD(v1362) = RtlUIntAdd(4u, *v674, (int *)&v1361);
              v9 = HIDWORD(v1362);
              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                goto LABEL_728;
              HIDWORD(v1362) = RtlULongLongAdd(v675, v1361, (__int64 *)&v1367);
              v9 = HIDWORD(v1362);
              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                goto LABEL_728;
              v674 = (int *)v1367;
            }
            while ( v676 + 1 < v677 );
          }
          HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v674, 4LL, (__int64 *)&v1383);
          v9 = HIDWORD(v1362);
          if ( (v1362 & 0x8000000000000000uLL) == 0LL )
          {
            if ( (unsigned __int64)(v678 + 41) > v1378[1] + HIDWORD(v1378[0]) )
              goto LABEL_748;
            v679 = v1383;
            *v678 = 160;
            *v679 = *v642;
            v679[1] = v642[1];
            v679[2] = v642[2];
            v679[3] = v642[3];
            v679[4] = v642[4];
            v679[5] = v642[5];
            v679[6] = v642[6];
            v679[7] = v642[7];
            v679[8] = v642[8];
            v679[9] = v642[9];
            v673 = v1378[0];
            goto LABEL_752;
          }
        }
        else
        {
          HIDWORD(v1362) = RtlUIntAdd(4u, 160, (int *)&v1361);
          v9 = HIDWORD(v1362);
          if ( (v1362 & 0x8000000000000000uLL) != 0LL )
            goto LABEL_728;
          v672 = RtlUIntAdd(HIDWORD(v1378[0]), v1361, (int *)v1378 + 1);
          v673 = v1378[0];
          v9 = v672;
          HIDWORD(v1362) = v672;
          if ( v672 >= 0 )
          {
LABEL_752:
            LODWORD(v1378[0]) = ++v673;
LABEL_761:
            if ( v1378[1] )
            {
              v682 = (int *)v1378[1];
              v1367 = v1378[1];
              if ( v673 )
              {
                do
                {
                  HIDWORD(v1362) = RtlUIntAdd(4u, *v682, (int *)&v1361);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  HIDWORD(v1362) = RtlULongLongAdd(v683, v1361, (__int64 *)&v1367);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  v682 = (int *)v1367;
                }
                while ( v684 + 1 < v685 );
              }
              HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v682, 4LL, (__int64 *)&v1383);
              v9 = HIDWORD(v1362);
              if ( (v1362 & 0x8000000000000000uLL) == 0LL )
              {
                if ( (unsigned __int64)(v686 + 3) > v1378[1] + HIDWORD(v1378[0]) )
                  goto LABEL_771;
                v687 = v1383;
                *v686 = 8;
                *v687 = *v645;
                v681 = v1378[0];
                goto LABEL_764;
              }
LABEL_774:
              if ( v9 < 0 )
                goto LABEL_1169;
LABEL_775:
              if ( v1378[1] )
              {
                v691 = (int *)v1378[1];
                v1367 = v1378[1];
                if ( v681 )
                {
                  do
                  {
                    HIDWORD(v1362) = RtlUIntAdd(4u, *v691, (int *)&v1361);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                      goto LABEL_1169;
                    HIDWORD(v1362) = RtlULongLongAdd(v692, v1361, (__int64 *)&v1367);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                      goto LABEL_1169;
                    v691 = (int *)v1367;
                  }
                  while ( v693 + 1 < v694 );
                }
                HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v691, 4LL, (__int64 *)&v1383);
                v9 = HIDWORD(v1362);
                if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                {
                  if ( (unsigned __int64)(v695 + 3) > v1378[1] + HIDWORD(v1378[0]) )
                    goto LABEL_771;
                  v696 = v1383;
                  v697 = dwBytes;
                  *v695 = 8;
                  *v696 = v697;
                  v690 = v1378[0];
                  goto LABEL_778;
                }
              }
              else
              {
                HIDWORD(v1362) = RtlUIntAdd(4u, 8, (int *)&v1361);
                v9 = HIDWORD(v1362);
                if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                  goto LABEL_1169;
                v688 = RtlUIntAdd(HIDWORD(v1378[0]), v1361, (int *)v1378 + 1);
                v690 = v1378[0];
                v9 = v688;
                HIDWORD(v1362) = v688;
                if ( v688 >= 0 )
                {
LABEL_778:
                  LODWORD(v1378[0]) = v690 + 1;
                  goto LABEL_787;
                }
              }
              if ( v9 < 0 )
                goto LABEL_1169;
LABEL_787:
              if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v689, &v1367) < 0 )
              {
                v9 = -1073741762;
                goto LABEL_772;
              }
              HIDWORD(v1362) = RtlULongLongAdd(v1367, 1LL, (__int64 *)&v1367);
              v9 = HIDWORD(v1362);
              if ( (v1362 & 0x8000000000000000uLL) == 0LL )
              {
                if ( 2 * (_DWORD)v1367 )
                {
                  if ( !v1378[1] )
                  {
                    HIDWORD(v1362) = RtlUIntAdd(4u, 2 * (int)v1367, (int *)&v1361);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                    {
                      v699 = RtlUIntAdd(HIDWORD(v1378[0]), v1361, (int *)v1378 + 1);
                      v698 = v1378[0];
                      v9 = v699;
                      HIDWORD(v1362) = v699;
                      if ( v699 >= 0 )
                      {
                        v698 = LODWORD(v1378[0]) + 1;
                        HIDWORD(v1362) = 0;
                        ++LODWORD(v1378[0]);
                        v9 = 0;
                      }
                    }
                    goto LABEL_805;
                  }
                  v700 = (int *)v1378[1];
                  v701 = 0;
                  v1367 = v1378[1];
                  if ( v698 )
                  {
                    do
                    {
                      HIDWORD(v1362) = RtlUIntAdd(4u, *v700, (int *)&v1361);
                      v9 = HIDWORD(v1362);
                      if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                        goto LABEL_805;
                      HIDWORD(v1362) = RtlULongLongAdd(v702, v1361, (__int64 *)&v1367);
                      v9 = HIDWORD(v1362);
                      if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                        goto LABEL_805;
                      v700 = (int *)v1367;
                    }
                    while ( ++v701 < v698 );
                  }
                  HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v700, 4LL, (__int64 *)&v1383);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_805;
                  if ( (unsigned __int64)v703 + v704 + 4 <= v1378[1] + HIDWORD(v1378[0]) )
                  {
                    v705 = v1383;
                    *v703 = v704;
                    memcpy_0(v705, L"Kernel-MUI-Number-Allowed", (unsigned int)v704);
                    v698 = ++LODWORD(v1378[0]);
                    goto LABEL_805;
                  }
                  v9 = -1073741789;
                }
                else
                {
                  v9 = -1073741811;
                }
                HIDWORD(v1362) = v9;
              }
LABEL_805:
              if ( v9 < 0 )
                goto LABEL_1169;
              if ( v1378[1] )
              {
                v708 = (int *)v1378[1];
                v1367 = v1378[1];
                if ( v698 )
                {
                  do
                  {
                    HIDWORD(v1362) = RtlUIntAdd(4u, *v708, (int *)&v1361);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                      goto LABEL_1169;
                    HIDWORD(v1362) = RtlULongLongAdd(v709, v1361, (__int64 *)&v1367);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                      goto LABEL_1169;
                    v708 = (int *)v1367;
                  }
                  while ( v710 + 1 < v711 );
                }
                HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v708, 4LL, (__int64 *)&v1383);
                v9 = HIDWORD(v1362);
                if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                {
                  if ( (unsigned __int64)(v712 + 2) > v1378[1] + HIDWORD(v1378[0]) )
                    goto LABEL_771;
                  v713 = v1383;
                  v714 = v1384;
                  *v712 = 4;
                  *v713 = v714;
                  v707 = v1378[0];
                  goto LABEL_809;
                }
              }
              else
              {
                HIDWORD(v1362) = RtlUIntAdd(4u, 4, (int *)&v1361);
                v9 = HIDWORD(v1362);
                if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                  goto LABEL_1169;
                v706 = RtlUIntAdd(HIDWORD(v1378[0]), v1361, (int *)v1378 + 1);
                v707 = v1378[0];
                v9 = v706;
                HIDWORD(v1362) = v706;
                if ( v706 >= 0 )
                {
LABEL_809:
                  LODWORD(v1378[0]) = ++v707;
                  goto LABEL_818;
                }
              }
              if ( v9 < 0 )
                goto LABEL_1169;
LABEL_818:
              if ( v1378[1] )
              {
                v715 = (int *)v1378[1];
                v1367 = v1378[1];
                if ( v707 )
                {
                  do
                  {
                    HIDWORD(v1362) = RtlUIntAdd(4u, *v715, (int *)&v1361);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                      goto LABEL_1169;
                    HIDWORD(v1362) = RtlULongLongAdd(v716, v1361, (__int64 *)&v1367);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                      goto LABEL_1169;
                    v715 = (int *)v1367;
                  }
                  while ( v717 + 1 < v718 );
                }
                HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v715, 4LL, (__int64 *)&v1383);
                v9 = HIDWORD(v1362);
                if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                {
                  if ( (unsigned __int64)(v719 + 2) > v1378[1] + HIDWORD(v1378[0]) )
                    goto LABEL_771;
                  v720 = v1383;
                  v721 = uBytes;
                  *v719 = 4;
                  *v720 = v721;
                  ++LODWORD(v1378[0]);
LABEL_830:
                  HIDWORD(v1362) = RtlUIntAdd(4u, 4, (int *)&v1361);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  LODWORD(v1362) = v1361;
                  HIDWORD(v1362) = RtlUIntAdd(v722, 8, (int *)&v1361);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  HIDWORD(v1362) = RtlUIntAdd(v723, v1361, (int *)&v1362);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_842;
                  HIDWORD(v1362) = RtlUIntAdd(4u, 4, (int *)&v1361);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  HIDWORD(v1362) = RtlUIntAdd(v1362, v1361, (int *)&v1362);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_842;
                  HIDWORD(v1362) = RtlUIntAdd(4u, v724, (int *)&v1361);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  HIDWORD(v1362) = RtlUIntAdd(v1362, v1361, (int *)&v1362);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_842;
                  HIDWORD(v1362) = RtlUIntAdd(4u, 4, (int *)&v1361);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  HIDWORD(v1362) = RtlUIntAdd(v1362, v1361, (int *)&v1362);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_842;
                  HIDWORD(v1362) = RtlUIntAdd(4u, 4, (int *)&v1361);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                    goto LABEL_1169;
                  HIDWORD(v1362) = RtlUIntAdd(v1362, v1361, (int *)&v1362);
                  v9 = HIDWORD(v1362);
                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                  {
LABEL_842:
                    if ( v9 < 0 )
                      goto LABEL_1169;
                    LODWORD(v1366) = v1410;
                  }
                  else
                  {
                    LODWORD(v1366) = v1362;
                  }
                  v725 = 0LL;
                  v1370 = 0LL;
                  v1363 = 0LL;
                  v726 = 0LL;
                  LODWORD(v1368) = 0;
                  v727 = 0LL;
                  v1373 = 0LL;
                  v1444 = 0LL;
                  v1372 = __rdtsc();
                  v1396 = 8;
                  v729 = RtlUIntAdd(8u, SHIDWORD(v1378[0]), (int *)&v1396);
                  if ( v729 >= 0 )
                  {
                    v730 = (v1396 + 7) & 0xFFFFFFF8;
                    if ( v730 < v1396 )
                    {
                      v9 = -805306219;
                      goto LABEL_772;
                    }
                    v1396 = (v1396 + 7) & 0xFFFFFFF8;
                    v731 = v730;
                    v732 = GetProcessHeap();
                    v725 = HeapAlloc(v732, 8u, v731);
                    if ( !v725 )
                    {
                      v9 = -805306345;
                      goto LABEL_772;
                    }
                    v1367 = (SIZE_T)v725;
                    *v725 = v1378[0];
                    v729 = RtlULongLongAdd((unsigned __int64)v725, 4LL, (__int64 *)&v1367);
                    if ( v729 < 0
                      || (v734 = v1367,
                          *(_DWORD *)v1367 = HIDWORD(v1378[0]),
                          v729 = RtlULongLongAdd(v734, v733, (__int64 *)&v1367),
                          v729 < 0) )
                    {
                      v735 = GetProcessHeap();
                      HeapFree(v735, 0, v725);
                      v728 = 0;
                      v725 = 0LL;
                    }
                    else
                    {
                      *(_QWORD *)((char *)v725 + v1396 - 8) = v1372;
                      memcpy_0((void *)v1367, (const void *)v1378[1], HIDWORD(v1378[0]));
                      v728 = v1396;
                      v1370 = (DirectUI *)v725;
                    }
                  }
                  v9 = v729 | 0x10000000;
                  HIDWORD(v1362) = v9;
                  if ( v9 < 0 )
                    goto LABEL_931;
                  v1442 = 0LL;
                  if ( !v725 )
                  {
                    v9 = -805306355;
                    goto LABEL_772;
                  }
                  v736 = v728;
                  v1372 = v728;
                  if ( !v728 || (v1365 = v728 + 8LL, (v1371 = DirectUI::HAlloc((DirectUI *)v1365)) == 0LL) )
                  {
                    v9 = -805306367;
                    HIDWORD(v1362) = -805306367;
                    goto LABEL_932;
                  }
                  v737 = 0;
                  v738 = 0LL;
                  LOBYTE(v1364) = 0;
                  if ( v736 )
                  {
                    do
                      v737 ^= *((_BYTE *)v725 + v738++);
                    while ( v738 < v736 );
                    LOBYTE(v1364) = v737;
                  }
                  v739 = v1371;
                  v1367 = (SIZE_T)v1371;
                  v1443 = (void *)0xC81ECB17B1B54A58LL;
                  v740 = -1;
                  v1362 = 0LL;
                  v741 = (unsigned __int8 *)v725;
                  v742 = 0;
                  v743 = v736 & 7;
                  if ( (v736 & 7) != 0 )
                  {
                    v744 = 0;
                    v745 = 0;
                    v1361 = 0;
                    v746 = 56;
                    do
                    {
                      v747 = *v741++;
                      if ( v744 >= 4 )
                        v745 |= v747 << v746;
                      else
                        v742 |= v747 << (v746 - 32);
                      v746 -= 8;
                      v744 = v1361 + 1;
                      v1362 = __PAIR64__(v742, v745);
                      v1361 = v744;
                    }
                    while ( (int)v744 < v743 );
                    v739 = (_BYTE *)v1367;
                    v742 ^= 0xB17A307A;
                    v748 = v745 ^ 0x42F6B18D;
                    v749 = v748;
                    v1370 = (DirectUI *)v725;
                    v750 = v742;
                    v727 = 0LL;
                    do
                    {
                      v1381 = v739 + 1;
                      if ( (unsigned int)v726 >= 4 )
                      {
                        v749 = __ROL4__(v749, 8);
                        v751 = v749;
                      }
                      else
                      {
                        v750 = __ROL4__(v750, 8);
                        v751 = v750;
                      }
                      *v739 = v751;
                      LODWORD(v726) = (_DWORD)v726 + 1;
                      v739 = v1381;
                    }
                    while ( (int)v726 < v743 );
                    v736 = v1372;
                    v1367 = (SIZE_T)v1381;
                    v726 = 0LL;
                    if ( (unsigned int)v743 <= 4 )
                    {
                      v740 = 0;
                      if ( (unsigned int)v743 >= 4 )
                        goto LABEL_877;
                      v742 = v742 >> (8 * (4 - v743)) << (8 * (4 - v743));
                    }
                    else
                    {
                      v740 = v748 >> (8 * (8 - v743)) << (8 * (8 - v743));
                    }
                    v739 = (_BYTE *)v1367;
                  }
LABEL_877:
                  if ( v736 >> 3 )
                  {
                    v752 = v739 + 7;
                    v753 = WORD2(v1443);
                    v754 = v736 >> 3;
                    v755 = v1362;
                    v756 = HIDWORD(v1362);
                    v1361 = WORD1(v1443);
                    v757 = v741 + 2;
                    do
                    {
                      v758 = *(v757 - 1) | (*(v757 - 2) << 8);
                      v759 = v757[2] << 8;
                      v760 = *v757;
                      v757 += 8;
                      v761 = *(v757 - 7) | ((v760 | (v758 << 8)) << 8);
                      v762 = *(v757 - 3) | ((*(v757 - 4) | ((*(v757 - 5) | v759) << 8)) << 8);
                      v763 = v762 ^ v740;
                      v764 = v742 ^ v761 ^ (v763 - 19032);
                      v765 = __ROR4__(v764, 15);
                      v766 = HIDWORD(v1443) ^ v764;
                      v767 = (__ROR4__(v766, 7) + WORD1(v1443) * v765) ^ v763;
                      v768 = (v753 * __ROR4__(v767 - 1313519016, 9) - __ROR4__(v767, 10)) ^ v766;
                      v769 = (__ROL4__(v768, 5) + HIWORD(v1443) * __ROL4__(v768 ^ v753, 4)) ^ v767;
                      v770 = (HIDWORD(v1443) - (v769 ^ 0xB1B54A58)) ^ v768;
                      v771 = (WORD1(v1443) * (v770 - 19032) - (v770 >> 6)) ^ v769;
                      v772 = (19032 * (v753 ^ __ROR4__(v771, 15))) ^ v770;
                      v773 = (v753 * (HIWORD(v1443) + __ROR4__(~v772, 3))) ^ v771;
                      v774 = (v773 - 19032 - HIDWORD(v1443)) ^ v772;
                      v775 = (v1361 * (v774 ^ HIWORD(v1443))) ^ __ROR4__(v774, 10) ^ v773;
                      v776 = __ROR4__(v775, 3) ^ (v753 * __ROL4__(v775 ^ 0x4A58, 6)) ^ v774;
                      v777 = (19032 * (__ROR4__(v776, 15) - HIWORD(v1443))) ^ v775;
                      v778 = (v777 >> 15) ^ (19032 * __ROL4__(v777 - v753, 3)) ^ (v777 >> 1) ^ (19032
                                                                                              * (v777 ^ HIWORD(v1443))) ^ v776;
                      v779 = (WORD1(v1443) * (v778 - v753) - (v778 >> 13)) ^ v777;
                      v780 = __ROR4__(v779, 11) ^ (v753 * __ROR4__(-1313519016 - v779, 9)) ^ v778;
                      v781 = (v780 + 1313519016 - HIWORD(v1443)) ^ v779;
                      v782 = (19032 * (v781 ^ WORD1(v1443)) - __ROR4__(v781, 7)) ^ v780;
                      v783 = (WORD1(v1443) * __ROL4__(v782 ^ HIWORD(v1443), 4) - __ROR4__(v782, 16)) ^ v781;
                      v784 = (__ROR4__(v783, 4) + v753 * __ROR4__(-1313519016 - v783, 10)) ^ v782;
                      v785 = __ROR4__(v784, 9) ^ (HIWORD(v1443) * __ROR4__(v784 + 1313519016, 4)) ^ v783;
                      v786 = (19032 * __ROL4__(v785 ^ HIDWORD(v1443), 8) - __ROL4__(v785, 2)) ^ v784;
                      v787 = (WORD1(v1443) * __ROR4__(HIDWORD(v1443) - v786, 11) - __ROR4__(v786, 12)) ^ v785;
                      v788 = (v787 >> 8) ^ (v753 * (v787 ^ WORD1(v1443))) ^ v786;
                      v789 = v788 ^ HIDWORD(v1443) ^ v787 ^ 0xB1B54A58;
                      v790 = v756 ^ v788;
                      *(v752 - 4) = v790;
                      v791 = v755 ^ v789;
                      *v752 = v791;
                      v756 = v761;
                      v792 = __ROR4__(v790, 8);
                      v755 = v762;
                      *(v752 - 5) = v792;
                      v752 += 8;
                      v793 = __ROR4__(v791, 8);
                      *(v752 - 9) = v793;
                      v794 = __ROR4__(v792, 8);
                      *(v752 - 14) = v794;
                      v795 = __ROR4__(v793, 8);
                      *(v752 - 10) = v795;
                      v796 = __ROR4__(v794, 8);
                      v797 = __ROR4__(v795, 8);
                      *(v752 - 15) = v796;
                      *(v752 - 11) = v797;
                      v740 = __ROR4__(v797, 8);
                      v742 = __ROR4__(v796, 8);
                      --v754;
                    }
                    while ( v754 );
                    v737 = v1364;
                    v2 = 0;
                    v725 = v1370;
                    v726 = 0LL;
                    v736 = v1372;
                    v727 = 0LL;
                  }
                  *(_QWORD *)((char *)v1371 + v736) = v737;
                  v1437 = 8LL;
                  v1438 = 160LL;
                  v798 = GetProcessHeap();
                  lpMem = HeapAlloc(v798, 8u, 0x30uLL);
                  v799 = lpMem;
                  if ( lpMem )
                  {
                    *(_DWORD *)lpMem = v1365;
                    v801 = GetProcessHeap();
                    v802 = HeapAlloc(v801, 8u, (unsigned int)v1365);
                    if ( !v802 )
                      goto LABEL_886;
                    v799[1] = v802;
                    memcpy_0(v802, v1371, (unsigned int)v1365);
                    *((_DWORD *)v799 + 4) = 160;
                    v803 = GetProcessHeap();
                    v804 = HeapAlloc(v803, 8u, 0xA0uLL);
                    if ( !v804 )
                      goto LABEL_886;
                    v799[3] = v804;
                    *v804 = xmmword_180755A20[0];
                    v804[1] = xmmword_180755A20[1];
                    v804[2] = xmmword_180755A20[2];
                    v804[3] = xmmword_180755A20[3];
                    v804[4] = xmmword_180755A20[4];
                    v804[5] = xmmword_180755A20[5];
                    v804[6] = xmmword_180755A20[6];
                    v804[7] = xmmword_180755A20[7];
                    v804[8] = xmmword_180755A20[8];
                    v804[9] = xmmword_180755A20[9];
                    *((_DWORD *)v799 + 8) = 8;
                    v805 = GetProcessHeap();
                    v806 = HeapAlloc(v805, 8u, 8uLL);
                    if ( v806 )
                    {
                      v799[5] = v806;
                      *v806 = qword_180755A18;
                      v812 = (unsigned int *)v799;
                      v800 = 0;
                      v726 = v812;
                      v1442 = 0LL;
                    }
                    else
                    {
LABEL_886:
                      v800 = -1073741801;
                      v807 = lpMem;
                      v1442 = 0LL;
                      v1372 = *((_QWORD *)lpMem + 1);
                      if ( v1372 )
                      {
                        v808 = GetProcessHeap();
                        HeapFree(v808, 0, (LPVOID)v1372);
                        v807 = lpMem;
                        *((_QWORD *)lpMem + 1) = 0LL;
                      }
                      v1372 = v807[3];
                      if ( v1372 )
                      {
                        v809 = GetProcessHeap();
                        HeapFree(v809, 0, (LPVOID)v1372);
                        v807 = lpMem;
                        *((_QWORD *)lpMem + 3) = 0LL;
                      }
                      v1372 = v807[5];
                      if ( v1372 )
                      {
                        v810 = GetProcessHeap();
                        HeapFree(v810, 0, (LPVOID)v1372);
                        *((_QWORD *)lpMem + 5) = 0LL;
                      }
                      v811 = GetProcessHeap();
                      HeapFree(v811, 0, lpMem);
                    }
                  }
                  else
                  {
                    v800 = -1073741801;
                  }
                  v1370 = (DirectUI *)v725;
                  v813 = GetProcessHeap();
                  HeapFree(v813, 0, v1371);
                  v814 = v1442;
                  if ( v1442 )
                  {
                    v1372 = *((_QWORD *)v1442 + 1);
                    if ( v1372 )
                    {
                      v815 = GetProcessHeap();
                      HeapFree(v815, 0, (LPVOID)v1372);
                      v814 = v1442;
                      *((_QWORD *)v1442 + 1) = 0LL;
                    }
                    v1372 = v814[3];
                    if ( v1372 )
                    {
                      v816 = GetProcessHeap();
                      HeapFree(v816, 0, (LPVOID)v1372);
                      v814 = v1442;
                      *((_QWORD *)v1442 + 3) = 0LL;
                    }
                    v1372 = v814[5];
                    if ( v1372 )
                    {
                      v817 = GetProcessHeap();
                      HeapFree(v817, 0, (LPVOID)v1372);
                      *((_QWORD *)v1442 + 5) = 0LL;
                    }
                    v818 = GetProcessHeap();
                    HeapFree(v818, 0, v1442);
                    v1370 = (DirectUI *)v725;
                  }
                  v9 = v800 | 0x10000000;
                  HIDWORD(v1362) = v9;
                  if ( v9 < 0 )
                    goto LABEL_931;
                  v819 = *v726;
                  LODWORD(v1362) = 4;
                  v821 = RtlUIntAdd(4u, v819, (int *)&v1362);
                  if ( v821 >= 0 )
                  {
                    v821 = RtlUIntAdd(v1362, v820, (int *)&v1362);
                    if ( v821 >= 0 )
                    {
                      v821 = RtlUIntAdd(v1362, v726[4], (int *)&v1362);
                      if ( v821 >= 0 )
                      {
                        v821 = RtlUIntAdd(v1362, v822, (int *)&v1362);
                        if ( v821 >= 0 )
                        {
                          v821 = RtlUIntAdd(v1362, v726[8], (int *)&v1362);
                          if ( v821 >= 0 )
                          {
                            v1361 = v1362;
                            v823 = v1362;
                            v824 = GetProcessHeap();
                            v825 = HeapAlloc(v824, 8u, v823);
                            v826 = v825;
                            if ( !v825 )
                              goto LABEL_976;
                            v1442 = v825;
                            *v825 = *v726;
                            v821 = RtlULongLongAdd((unsigned __int64)v825, 4LL, (__int64 *)&v1442);
                            if ( v821 < 0 )
                              goto LABEL_917;
                            memcpy_0(v1442, *((const void **)v726 + 1), *v726);
                            v821 = RtlULongLongAdd((unsigned __int64)v1442, *v726, (__int64 *)&v1442);
                            if ( v821 < 0 )
                              goto LABEL_917;
                            v827 = v1442;
                            *(_DWORD *)v1442 = v726[4];
                            v821 = RtlULongLongAdd((unsigned __int64)v827, 4LL, (__int64 *)&v1442);
                            if ( v821 < 0
                              || (memcpy_0(v1442, *((const void **)v726 + 3), v726[4]),
                                  v821 = RtlULongLongAdd((unsigned __int64)v1442, v726[4], (__int64 *)&v1442),
                                  v821 < 0)
                              || (v828 = v1442,
                                  *(_DWORD *)v1442 = v726[8],
                                  v821 = RtlULongLongAdd((unsigned __int64)v828, 4LL, (__int64 *)&v1442),
                                  v821 < 0)
                              || (memcpy_0(v1442, *((const void **)v726 + 5), v726[8]),
                                  v821 = RtlULongLongAdd((unsigned __int64)v1442, v726[8], (__int64 *)&v1442),
                                  v821 < 0) )
                            {
LABEL_917:
                              v829 = GetProcessHeap();
                              HeapFree(v829, 0, v826);
                              v725 = v1370;
                            }
                            else
                            {
                              v1363 = v826;
                              v725 = v1370;
                              LODWORD(v1368) = v1361;
                            }
                          }
                        }
                      }
                    }
                  }
                  v9 = v821 | 0x10000000;
                  HIDWORD(v1362) = v9;
                  if ( v9 < 0 )
                    goto LABEL_931;
                  v1401 = 8;
                  v830 = RtlUIntAdd(8u, v1366, (int *)&v1401);
                  v9 = v833 | v830;
                  HIDWORD(v1362) = v833 | v830;
                  if ( (v833 | v830) >= 0 )
                  {
                    v834 = (v1401 + 7) & 0xFFFFFFF8;
                    if ( v834 < v1401 )
                    {
                      v9 = -1073741675;
LABEL_973:
                      HIDWORD(v1362) = v9;
                      goto LABEL_931;
                    }
                    v1404 = (v1401 + 7) & 0xFFFFFFF8;
                    HIDWORD(v1362) = RtlUIntAdd(v834, v831, (int *)&v1404);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                      goto LABEL_931;
                    if ( !v1378[1] || LODWORD(v1378[0]) <= 1 )
                    {
                      v9 = -1073741811;
                      goto LABEL_973;
                    }
                    lpMem = (LPVOID)v1378[1];
                    HIDWORD(v1362) = RtlULongLongAdd(v1378[1], 4LL, (__int64 *)&lpMem);
                    v9 = HIDWORD(v1362);
                    if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                    {
                      HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)lpMem, v835, (__int64 *)&lpMem);
                      v9 = HIDWORD(v1362);
                      if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                      {
                        LODWORD(v1362) = *(_DWORD *)lpMem;
                        HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                        v9 = HIDWORD(v1362);
                        if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                        {
                          if ( LODWORD(v1378[0]) > 2 )
                          {
                            v858 = (int *)v1378[1];
                            v1365 = v1378[1];
                            v1363 = v836;
                            v1370 = (DirectUI *)v725;
                            while ( 1 )
                            {
                              v1361 = *v858;
                              HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v858, 4LL, (__int64 *)&v1365);
                              v9 = HIDWORD(v1362);
                              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                break;
                              HIDWORD(v1362) = RtlULongLongAdd(v1365, v1361, (__int64 *)&v1365);
                              v9 = HIDWORD(v1362);
                              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                break;
                              v858 = (int *)v1365;
                              if ( (unsigned int)(v859 + 1) >= 2 )
                              {
                                HIDWORD(v1362) = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                                v9 = HIDWORD(v1362);
                                if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                  break;
                                LODWORD(v1366) = 4;
                                HIDWORD(v1362) = RtlUIntAdd(4u, v860, (int *)&v1366);
                                v9 = HIDWORD(v1362);
                                if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                  goto LABEL_969;
                                HIDWORD(v1362) = RtlUIntAdd(v1366, v861, (int *)&v1366);
                                v9 = HIDWORD(v1362);
                                if ( (v1362 & 0x8000000000000000uLL) != 0LL
                                  || (HIDWORD(v1362) = RtlUIntAdd(v1366, v1362, (int *)&v1366),
                                      v9 = HIDWORD(v1362),
                                      (v1362 & 0x8000000000000000uLL) != 0LL)
                                  || (HIDWORD(v1362) = RtlUIntAdd(v1366, v862, (int *)&v1366),
                                      v9 = HIDWORD(v1362),
                                      (v1362 & 0x8000000000000000uLL) != 0LL)
                                  || (HIDWORD(v1362) = RtlUIntAdd(v1366, v863, (int *)&v1366),
                                      v9 = HIDWORD(v1362),
                                      (v1362 & 0x8000000000000000uLL) != 0LL) )
                                {
LABEL_969:
                                  if ( v9 < 0 )
                                    goto LABEL_974;
                                  v864 = v1416;
                                }
                                else
                                {
                                  v864 = v1366;
                                }
                                LODWORD(v1366) = v864;
                                if ( v864 > 0x400000 )
                                {
                                  v9 = -2147418113;
                                  goto LABEL_973;
                                }
                                goto LABEL_975;
                              }
                            }
                          }
                          else
                          {
                            v9 = -1073741811;
                            HIDWORD(v1362) = -1073741811;
                          }
                        }
                      }
                    }
LABEL_931:
                    if ( !v725 )
                    {
LABEL_933:
                      if ( v726 )
                      {
                        v838 = (void *)*((_QWORD *)v726 + 1);
                        if ( v838 )
                        {
                          v839 = GetProcessHeap();
                          HeapFree(v839, 0, v838);
                          *((_QWORD *)v726 + 1) = 0LL;
                        }
                        v840 = (void *)*((_QWORD *)v726 + 3);
                        if ( v840 )
                        {
                          v841 = GetProcessHeap();
                          HeapFree(v841, 0, v840);
                          *((_QWORD *)v726 + 3) = 0LL;
                        }
                        v842 = (void *)*((_QWORD *)v726 + 5);
                        if ( v842 )
                        {
                          v843 = GetProcessHeap();
                          HeapFree(v843, 0, v842);
                          *((_QWORD *)v726 + 5) = 0LL;
                        }
                        v844 = GetProcessHeap();
                        HeapFree(v844, 0, v726);
                      }
                      v845 = v1363;
                      if ( v1363 )
                      {
                        v846 = GetProcessHeap();
                        HeapFree(v846, 0, v845);
                      }
                      if ( v727 )
                      {
                        v847 = GetProcessHeap();
                        HeapFree(v847, 0, v727);
                      }
                      v848 = v1373;
                      if ( v1373 )
                      {
                        v849 = (void *)*((_QWORD *)v1373 + 1);
                        if ( v849 )
                        {
                          v850 = GetProcessHeap();
                          HeapFree(v850, 0, v849);
                          v848[1] = 0LL;
                        }
                        v851 = (void *)v848[3];
                        if ( v851 )
                        {
                          v852 = GetProcessHeap();
                          HeapFree(v852, 0, v851);
                          v848[3] = 0LL;
                        }
                        v853 = (void *)v848[5];
                        if ( v853 )
                        {
                          v854 = GetProcessHeap();
                          HeapFree(v854, 0, v853);
                          v848[5] = 0LL;
                        }
                        v855 = GetProcessHeap();
                        HeapFree(v855, 0, v848);
                      }
                      v856 = v1444;
                      if ( v1444 )
                      {
                        v857 = GetProcessHeap();
                        HeapFree(v857, 0, v856);
                      }
                      if ( v9 < 0 )
                        goto LABEL_1169;
                      if ( !LODWORD(v1397[0]) )
                      {
LABEL_957:
                        v9 = -1073425151;
                        goto LABEL_772;
                      }
                      if ( !v1397[1] )
                      {
LABEL_1112:
                        v9 = -1073741811;
                        goto LABEL_772;
                      }
                      v990 = v1397[1];
                      v1372 = (SIZE_T)v1397[1];
                      HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v1397[1], 4LL, (__int64 *)&v1372);
                      v9 = HIDWORD(v1362);
                      if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                        goto LABEL_1169;
                      v991 = (int *)v1372;
                      if ( !*v990 )
                        v991 = 0LL;
                      if ( *v990 == 4 )
                      {
                        v9 = *v991;
                        HIDWORD(v1362) = v9;
                        if ( v9 == -805306333 )
                        {
                          v992 = -2147024774;
                        }
                        else
                        {
                          v992 = v9;
                          if ( v9 != -2147024774 && v9 < 0 )
                            goto LABEL_1169;
                        }
                        if ( LODWORD(v1397[0]) != 6 )
                          goto LABEL_957;
                        if ( !v1397[1] )
                          goto LABEL_1112;
                        v1365 = (SIZE_T)v1397[1];
                        HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v1397[1], 4LL, (__int64 *)&v1365);
                        v9 = HIDWORD(v1362);
                        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                          goto LABEL_1169;
                        HIDWORD(v1362) = RtlULongLongAdd(v1365, v993, (__int64 *)&v1365);
                        v9 = HIDWORD(v1362);
                        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                          goto LABEL_1169;
                        HIDWORD(v1362) = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                        v9 = HIDWORD(v1362);
                        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                          goto LABEL_1169;
                        v995 = (LPVOID *)v1365;
                        if ( !v994 )
                          v995 = 0LL;
                        if ( v994 == 8 )
                        {
                          v1382 = *v995;
                          if ( v1397[1] )
                          {
                            v996 = v1397[1];
                            v1365 = (SIZE_T)v1397[1];
                            while ( 1 )
                            {
                              HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v996, 4LL, (__int64 *)&v1365);
                              v9 = HIDWORD(v1362);
                              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                goto LABEL_1169;
                              HIDWORD(v1362) = RtlULongLongAdd(v1365, v997, (__int64 *)&v1365);
                              v9 = HIDWORD(v1362);
                              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                goto LABEL_1169;
                              v996 = (LPVOID)v1365;
                              if ( (unsigned int)(v998 + 1) >= 2 )
                              {
                                HIDWORD(v1362) = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                                v9 = HIDWORD(v1362);
                                if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                  goto LABEL_1169;
                                v1000 = (_DWORD *)v1365;
                                if ( !v999 )
                                  v1000 = 0LL;
                                if ( v999 != 4 )
                                  goto LABEL_771;
                                LODWORD(v1369) = *v1000;
                                if ( !v1397[1] )
                                  goto LABEL_1112;
                                v1001 = v1397[1];
                                v1365 = (SIZE_T)v1397[1];
                                while ( 1 )
                                {
                                  HIDWORD(v1362) = RtlULongLongAdd((unsigned __int64)v1001, 4LL, (__int64 *)&v1365);
                                  v9 = HIDWORD(v1362);
                                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                    goto LABEL_1169;
                                  HIDWORD(v1362) = RtlULongLongAdd(v1365, v1002, (__int64 *)&v1365);
                                  v9 = HIDWORD(v1362);
                                  if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                    goto LABEL_1169;
                                  v1001 = (LPVOID)v1365;
                                  if ( (unsigned int)(v1003 + 1) >= 3 )
                                  {
                                    HIDWORD(v1362) = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                                    v9 = HIDWORD(v1362);
                                    if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                                    {
                                      v1004 = (unsigned int *)v1397[1];
                                      v1365 = (SIZE_T)v1397[1];
                                      while ( 1 )
                                      {
                                        v1005 = *v1004;
                                        HIDWORD(v1362) = RtlULongLongAdd(
                                                           (unsigned __int64)v1004,
                                                           4LL,
                                                           (__int64 *)&v1365);
                                        v9 = HIDWORD(v1362);
                                        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                          break;
                                        HIDWORD(v1362) = RtlULongLongAdd(v1365, v1005, (__int64 *)&v1365);
                                        v9 = HIDWORD(v1362);
                                        if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                          break;
                                        v1004 = (unsigned int *)v1365;
                                        if ( (unsigned int)(v1006 + 1) >= 4 )
                                        {
                                          HIDWORD(v1362) = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                                          v9 = HIDWORD(v1362);
                                          if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                            goto LABEL_1169;
                                          v1008 = (unsigned int *)v1365;
                                          if ( !v1007 )
                                            v1008 = 0LL;
                                          if ( v1007 == 4 )
                                          {
                                            v1009 = (unsigned int *)v1397[1];
                                            v1010 = *v1008;
                                            v1365 = (SIZE_T)v1397[1];
                                            while ( 1 )
                                            {
                                              v1011 = *v1009;
                                              HIDWORD(v1362) = RtlULongLongAdd(
                                                                 (unsigned __int64)v1009,
                                                                 4LL,
                                                                 (__int64 *)&v1365);
                                              v9 = HIDWORD(v1362);
                                              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                                goto LABEL_1169;
                                              HIDWORD(v1362) = RtlULongLongAdd(v1365, v1011, (__int64 *)&v1365);
                                              v9 = HIDWORD(v1362);
                                              if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                                                goto LABEL_1169;
                                              v1009 = (unsigned int *)v1365;
                                              if ( (unsigned int)(v1012 + 1) >= 5 )
                                              {
                                                v1013 = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                                                HIDWORD(v1362) = v1013;
                                                v9 = v1013;
                                                if ( v1013 < 0 )
                                                {
                                                  HIDWORD(v1362) = v1013;
                                                  goto LABEL_1169;
                                                }
                                                v1017 = (unsigned int *)v1365;
                                                if ( !v1014 )
                                                  v1017 = 0LL;
                                                if ( v1014 == 4 )
                                                {
                                                  if ( (LPVOID)dwBytes != v1382 )
                                                    goto LABEL_957;
                                                  v1384 = *v1017;
                                                  v1403 = (unsigned int)v1369;
                                                  LODWORD(v1376) = v1010;
                                                  if ( (_DWORD)uBytes )
                                                  {
                                                    if ( (unsigned int)uBytes < v1010
                                                      || (unsigned int)uBytes < (unsigned int)v1015 )
                                                    {
                                                      v9 = -2147024774;
                                                      goto LABEL_772;
                                                    }
                                                    memcpy_0((void *)pcchLength, v1016, v1015);
                                                  }
                                                  if ( v992 )
                                                  {
                                                    v9 = v992;
                                                    HIDWORD(v1362) = v992;
                                                  }
                                                  goto LABEL_1169;
                                                }
                                                goto LABEL_771;
                                              }
                                            }
                                          }
                                          goto LABEL_771;
                                        }
                                      }
                                    }
                                    goto LABEL_1169;
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_1112;
                        }
                      }
LABEL_771:
                      v9 = -1073741789;
LABEL_772:
                      HIDWORD(v1362) = v9;
                      goto LABEL_1169;
                    }
LABEL_932:
                    v837 = GetProcessHeap();
                    HeapFree(v837, 0, v725);
                    goto LABEL_933;
                  }
LABEL_974:
                  v864 = 0;
                  LODWORD(v1366) = 0;
                  if ( v9 < 0 )
                    goto LABEL_931;
LABEL_975:
                  v1443 = v725;
                  v865 = v864;
                  v1442 = v726;
                  v1372 = v832;
                  v866 = GetProcessHeap();
                  v867 = HeapAlloc(v866, 8u, v865);
                  if ( !v867 )
                  {
LABEL_976:
                    v725 = v1370;
                    v9 = -805306345;
                    HIDWORD(v1362) = -805306345;
                    goto LABEL_931;
                  }
                  v727 = v867;
                  v868 = (void *)v1372;
                  if ( !v1372 )
                  {
                    v9 = -2147024809;
                    v1363 = 0LL;
LABEL_987:
                    v725 = v1443;
                    HIDWORD(v1362) = v9;
                    goto LABEL_931;
                  }
                  v1430 = v1368;
                  v1431 = v1366;
                  v1429[0] = v1372;
                  v1429[1] = v867;
                  v1432 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1414)
                    && (ProcAddress = GetProcAddress(v1414, "NtQuerySystemInformation")) != 0LL )
                  {
                    v872 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1429);
                    v870 = v1366;
                    v9 = v872 | 0x10000000;
                    HIDWORD(v1362) = v872 | 0x10000000;
                    if ( v872 >= 0 )
                    {
                      v870 = v1431;
                      v873 = v726;
                      v874 = v1443;
                      goto LABEL_993;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v9 = LastError;
                    if ( LastError > 0 )
                      v9 = (unsigned __int16)LastError | 0x80070000;
                    v870 = v1366;
                    if ( v9 >= 0 )
                      v9 = -2147467259;
                    HIDWORD(v1362) = v9;
                  }
                  v1363 = v868;
                  if ( v9 == -805306333 )
                  {
                    v9 = -2147024774;
                    goto LABEL_987;
                  }
                  v874 = v1443;
                  v873 = v726;
                  v725 = v1443;
                  if ( v9 < 0 )
                    goto LABEL_931;
                  v868 = (void *)v1372;
LABEL_993:
                  if ( v870 < 4 )
                  {
LABEL_994:
                    v9 = -805306306;
LABEL_995:
                    v1363 = v868;
                    v726 = v873;
                    v725 = v874;
                    HIDWORD(v1362) = v9;
                    goto LABEL_931;
                  }
                  v875 = (unsigned int)*v727;
                  v876 = v727 + 1;
                  LODWORD(v1368) = *v727;
                  if ( v727 + 1 < v727 )
                    goto LABEL_1109;
                  if ( v870 - 4 < (unsigned int)v875 )
                    goto LABEL_994;
                  v877 = (_DWORD *)((char *)v876 + v875);
                  v1372 = v875;
                  v1381 = (char *)v876 + v875;
                  if ( (_DWORD *)((char *)v876 + v875) < v876 || (unsigned int)v875 >= 0xFFFFFFFC )
                    goto LABEL_1109;
                  if ( v870 - ((_DWORD)v875 + 4) < 4 )
                    goto LABEL_994;
                  v878 = *v877;
                  v879 = v877 + 1;
                  if ( v877 + 1 < v877 )
                    goto LABEL_1109;
                  v880 = v875 + 8;
                  if ( (int)v875 + 8 < (unsigned int)(v875 + 4) )
                    goto LABEL_1109;
                  if ( v870 - v880 < (unsigned int)v878 )
                    goto LABEL_994;
                  v1367 = (SIZE_T)v879 + v878;
                  if ( (unsigned int *)((char *)v879 + v878) < v879 )
                    goto LABEL_1109;
                  v881 = v878 + v880;
                  v1361 = v878 + v880;
                  if ( (unsigned int)v878 + v880 < v880 )
                    goto LABEL_1109;
                  if ( v870 - v881 < 4 )
                    goto LABEL_994;
                  v882 = v1367;
                  v883 = *(_DWORD *)v1367;
                  LODWORD(v1366) = *(_DWORD *)v1367;
                  v1367 += 4LL;
                  if ( v1367 < v882 )
                    goto LABEL_1109;
                  v884 = v881 + 4;
                  if ( v884 < v1361 )
                    goto LABEL_1109;
                  if ( v870 - v884 < v883 )
                    goto LABEL_994;
                  if ( v883 + v884 < v884 )
                  {
LABEL_1109:
                    v9 = -805306219;
                    goto LABEL_995;
                  }
                  if ( v870 != v883 + v884 || (unsigned int)v875 + (_DWORD)v878 + v883 + 12LL != v870 )
                    goto LABEL_994;
                  v885 = GetProcessHeap();
                  lpMem = HeapAlloc(v885, 8u, 0x30uLL);
                  v886 = lpMem;
                  if ( !lpMem )
                  {
                    v726 = (unsigned int *)v1442;
                    v9 = -805306345;
                    v1363 = v868;
                    goto LABEL_987;
                  }
                  if ( v727 == (_DWORD *)-4LL )
                  {
                    *(_DWORD *)lpMem = 0;
                    v886[1] = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)lpMem = v1368;
                    v887 = GetProcessHeap();
                    v888 = HeapAlloc(v887, 8u, v1372);
                    if ( !v888 )
                      goto LABEL_1025;
                    v886[1] = v888;
                    memcpy_0(v888, v727 + 1, v1372);
                  }
                  if ( v1381 == (void *)-4LL )
                  {
                    *((_DWORD *)v886 + 4) = 0;
                    v886[3] = 0LL;
LABEL_1023:
                    v891 = (const void *)v1367;
                    if ( v1367 )
                    {
                      v892 = (unsigned int)v1366;
                      *((_DWORD *)v886 + 8) = v1366;
                      v1372 = v892;
                      v893 = GetProcessHeap();
                      v894 = HeapAlloc(v893, 8u, v1372);
                      if ( !v894 )
                        goto LABEL_1025;
                      v886[5] = v894;
                      memcpy_0(v894, v891, v1372);
                    }
                    else
                    {
                      *((_DWORD *)v886 + 8) = 0;
                      v886[5] = 0LL;
                    }
                    v726 = (unsigned int *)v1442;
                    v1363 = v868;
                    v1373 = v886;
                    v895 = 0;
                    v1370 = (DirectUI *)v1443;
                    v1371 = v727;
                    v1365 = (SIZE_T)v1442;
                    v725 = v1443;
                    v901 = (unsigned int *)v1373;
                    goto LABEL_1035;
                  }
                  *((_DWORD *)v886 + 4) = v878;
                  v889 = GetProcessHeap();
                  v890 = HeapAlloc(v889, 8u, v878);
                  if ( v890 )
                  {
                    v886[3] = v890;
                    memcpy_0(v890, (char *)v1381 + 4, v878);
                    goto LABEL_1023;
                  }
LABEL_1025:
                  v726 = (unsigned int *)v1442;
                  v895 = -1073741801;
                  v1363 = v868;
                  v725 = v1443;
                  v1370 = (DirectUI *)v1443;
                  v1371 = v727;
                  v1365 = (SIZE_T)v1442;
                  v896 = lpMem;
                  v1373 = 0LL;
                  v1372 = *((_QWORD *)lpMem + 1);
                  if ( v1372 )
                  {
                    v897 = GetProcessHeap();
                    HeapFree(v897, 0, (LPVOID)v1372);
                    v896 = lpMem;
                    *((_QWORD *)lpMem + 1) = 0LL;
                  }
                  v1372 = v896[3];
                  if ( v1372 )
                  {
                    v898 = GetProcessHeap();
                    HeapFree(v898, 0, (LPVOID)v1372);
                    v896 = lpMem;
                    *((_QWORD *)lpMem + 3) = 0LL;
                  }
                  v1372 = v896[5];
                  if ( v1372 )
                  {
                    v899 = GetProcessHeap();
                    HeapFree(v899, 0, (LPVOID)v1372);
                    *((_QWORD *)lpMem + 5) = 0LL;
                  }
                  v900 = GetProcessHeap();
                  HeapFree(v900, 0, lpMem);
                  v1442 = v725;
                  v1367 = (SIZE_T)v1363;
                  v1361 = -1073741801;
                  v1373 = 0LL;
                  v901 = 0LL;
                  v1371 = v727;
                  v1365 = (SIZE_T)v726;
                  v1370 = (DirectUI *)v725;
LABEL_1035:
                  v9 = v895 | 0x10000000;
                  HIDWORD(v1362) = v9;
                  if ( v9 < 0 )
                    goto LABEL_931;
                  if ( !v901 || (v1381 = (void *)*((_QWORD *)v901 + 1)) == 0LL || !*v901 )
                  {
                    v9 = -805306355;
                    goto LABEL_973;
                  }
                  v1367 = *v901 - 8LL;
                  v902 = v1367;
                  v1372 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v1367);
                  v904 = (DirectUI *)v1372;
                  if ( !v1372 )
                    goto LABEL_1063;
                  v905 = (char *)v1381;
                  v1442 = (LPVOID)0x7F1137FAB69605ELL;
                  LOBYTE(v903) = 0;
                  LOBYTE(v1364) = 0;
                  v906 = v1372;
                  lpMem = v1381;
                  v1444 = (LPVOID)v1372;
                  HIDWORD(v1362) = 0;
                  v907 = v902 & 7;
                  if ( (v902 & 7) != 0 )
                  {
                    v908 = 56;
                    v903 = 0LL;
                    v909 = (unsigned __int8 *)lpMem;
                    v910 = 0;
                    do
                    {
                      v911 = *v909++;
                      if ( v910 >= 4 )
                      {
                        v912 = HIDWORD(v1362);
                        v903 = (void *)((v911 << v908) | (unsigned int)v903);
                      }
                      else
                      {
                        v912 = (v911 << (v908 - 32)) | HIDWORD(v1362);
                        HIDWORD(v1362) = v912;
                      }
                      ++v910;
                      v908 -= 8;
                    }
                    while ( (int)v910 < v907 );
                    v904 = (DirectUI *)v1372;
                    v913 = v912 ^ 0x92F65A5;
                    LODWORD(v1368) = (_DWORD)v903;
                    lpMem = v909;
                    v914 = (unsigned int)v903 ^ 0x699A899C;
                    v915 = (unsigned int)v903 ^ 0x699A899C;
                    v916 = v912 ^ 0x92F65A5;
                    v1371 = v727;
                    v1365 = (SIZE_T)v726;
                    LOBYTE(v903) = 0;
                    v1370 = (DirectUI *)v725;
                    v917 = (_BYTE *)v1372;
                    v918 = 0;
                    do
                    {
                      v1444 = v917 + 1;
                      if ( v918 >= 4 )
                      {
                        v915 = __ROL4__(v915, 8);
                        v919 = v915;
                      }
                      else
                      {
                        v916 = __ROL4__(v916, 8);
                        v919 = v916;
                      }
                      *v917 = v919;
                      ++v918;
                      v917 = v1444;
                    }
                    while ( (int)v918 < v907 );
                    v906 = (SIZE_T)v1444;
                    v2 = 0;
                    if ( (unsigned int)v907 > 4 )
                    {
                      v920 = v914 >> (8 * (8 - v907)) << (8 * (8 - v907));
                      v906 = (SIZE_T)v1444;
LABEL_1054:
                      v905 = (char *)lpMem;
                      goto LABEL_1055;
                    }
                    v920 = 0;
                    if ( (unsigned int)v907 >= 4 )
                      goto LABEL_1054;
                    v905 = (char *)lpMem;
                    v913 = v913 >> (8 * (4 - v907)) << (8 * (4 - v907));
                    v906 = (SIZE_T)v1444;
                  }
                  else
                  {
                    v920 = 0;
                    LODWORD(v1368) = -1;
                    v913 = 0;
                  }
LABEL_1055:
                  lpMem = (LPVOID)(v1367 >> 3);
                  if ( v1367 >> 3 )
                  {
                    v921 = (_BYTE *)(v906 + 7);
                    v922 = HIDWORD(v1362);
                    v923 = (unsigned __int8 *)(v905 + 2);
                    v924 = (char *)lpMem;
                    v925 = HIDWORD(v1442);
                    v1361 = HIDWORD(v1442) ^ 0xAB69605E;
                    v926 = HIDWORD(v1442) ^ 0xAB69605E;
                    LODWORD(v1366) = WORD2(v1442);
                    LODWORD(v1362) = 24670;
                    LODWORD(v903) = v1368;
                    LODWORD(v1369) = WORD1(v1442);
                    do
                    {
                      v927 = *(v923 - 1) | (*(v923 - 2) << 8);
                      v928 = v923[2] << 8;
                      v929 = *v923;
                      v923 += 8;
                      v930 = *(v923 - 7) | ((v929 | (v927 << 8)) << 8);
                      v931 = v930 ^ v913;
                      v932 = *(v923 - 3) | ((*(v923 - 4) | ((*(v923 - 5) | v928) << 8)) << 8);
                      v933 = v925 ^ v931 ^ v932 ^ v920 ^ 0xAB69605E;
                      v934 = (__ROL4__(v933, 10) + v1366 * __ROL4__(v933 + 1419157410, 5)) ^ v931;
                      v935 = (WORD1(v1442) * __ROR4__(v925 + v934, 9) - __ROL4__(v934, 2)) ^ v933;
                      v936 = (v1362 * (v935 - v1366) - (v935 >> 13)) ^ v934;
                      v937 = (HIWORD(v1442) * __ROL4__(WORD1(v1442) ^ v936, 6) - __ROL4__(v936, 2)) ^ v935;
                      v938 = (v925 - (v937 ^ 0xAB69605E)) ^ v936;
                      v939 = ((_DWORD)v1369 * (v1366 ^ v938)) ^ __ROR4__(v938, 6) ^ v937;
                      v940 = (__ROL4__(v939, 2) + v1362 * __ROR4__(v925 + v939, 15)) ^ v938;
                      v941 = (HIWORD(v1442) * __ROR4__(v940 + 1419157410, 14) - __ROL4__(v940, 8)) ^ v939;
                      v942 = __ROR4__(v941, 10) ^ (v1366 * __ROR4__(v941 ^ 0xAB69605E, 12)) ^ v940;
                      v943 = (v942 >> 10) ^ (WORD1(v1442) * (HIWORD(v1442) ^ v942)) ^ v941;
                      v944 = (HIWORD(v1442) * (v1362 + __ROR4__(~v943, 5))) ^ v942;
                      v945 = (v944 - HIWORD(v1442)) ^ 0xAB69605E ^ v943;
                      v946 = ((v945 >> 2) + v1366 * __ROL4__(HIWORD(v1442) ^ v945, 2)) ^ v944;
                      v947 = (__ROL4__(v946, 7) + WORD1(v1442) * __ROR4__(v946 - v925, 6)) ^ v945;
                      v948 = (v1362 * (v1366 ^ v947) + __ROR4__(v947, 9)) ^ v946;
                      v949 = (__ROL4__(v948, 7) + HIWORD(v1442) * __ROL4__(WORD1(v1442) ^ v948, 5)) ^ v947;
                      v950 = v926 ^ v949 ^ v948;
                      v951 = (v1366 * (__ROR4__(v950, 3) - WORD1(v1442))) ^ v949;
                      v952 = (v1362 * __ROR4__(v951 - v925, 1) - __ROR4__(v951, 6)) ^ v950;
                      v953 = (__ROL4__(v952, 14) + HIWORD(v1442) * __ROL4__(v952 - 1419157410, 3)) ^ v951;
                      v954 = (v1366 * __ROL4__(v953 - 1419157410, 15) - __ROR4__(v953, 14)) ^ v952;
                      v955 = (v954 >> 3) ^ (WORD1(v1442) * (v1362 ^ v954)) ^ v953;
                      v956 = v955 ^ v925;
                      v957 = v955;
                      v958 = (unsigned int)v903 ^ v955;
                      v903 = (void *)v932;
                      v959 = v922 ^ __ROL4__(v957, 2) ^ (v1362 * __ROL4__(v956, 4));
                      v922 = v930;
                      v960 = v959 ^ v954;
                      *(v921 - 4) = v960;
                      *v921 = v958;
                      v921 += 8;
                      v961 = __ROR4__(v960, 8);
                      *(v921 - 13) = v961;
                      v962 = __ROR4__(v958, 8);
                      *(v921 - 9) = v962;
                      v963 = __ROR4__(v961, 8);
                      *(v921 - 14) = v963;
                      v964 = __ROR4__(v962, 8);
                      *(v921 - 10) = v964;
                      v965 = __ROR4__(v963, 8);
                      v966 = __ROR4__(v964, 8);
                      *(v921 - 15) = v965;
                      *(v921 - 11) = v966;
                      v920 = __ROR4__(v966, 8);
                      v913 = __ROR4__(v965, 8);
                      --v924;
                    }
                    while ( v924 );
                    LOBYTE(v903) = v1364;
                    v726 = (unsigned int *)v1365;
                    v2 = 0;
                    v727 = v1371;
                    v725 = v1370;
                    v904 = (DirectUI *)v1372;
                  }
                  for ( i = 0LL; i < v1367; ++i )
                    LOBYTE(v903) = *((_BYTE *)v904 + i) ^ (unsigned __int8)v903;
                  v1371 = v1363;
                  v1442 = v725;
                  if ( (unsigned __int8)v903 != *(_QWORD *)((char *)v1381 + v1367) )
                  {
                    DirectUI::HFree(v904, v903);
LABEL_1063:
                    v9 = -805306367;
                    v1444 = 0LL;
                    HIDWORD(v1362) = -805306367;
                    goto LABEL_931;
                  }
                  LODWORD(v1366) = 0;
                  v1443 = v904;
                  if ( (unsigned int)v1367 < 4 )
                  {
                    v968 = -1073741762;
                    v1444 = v904;
LABEL_1108:
                    v9 = v968 | 0x10000000;
                    goto LABEL_973;
                  }
                  v1361 = *(_DWORD *)v904;
                  v968 = RtlULongLongAdd((unsigned __int64)v904, 4LL, (__int64 *)&v1443);
                  v1444 = v969;
                  v1363 = v1371;
                  v1373 = v970;
                  if ( v968 < 0 )
                    goto LABEL_1108;
                  v968 = RtlUIntAdd(0, 4, (int *)&v1366);
                  v1363 = v1371;
                  v1444 = v972;
                  v1373 = v971;
                  if ( v968 < 0 )
                    goto LABEL_1108;
                  if ( (unsigned int)(v1367 - v1366) < 4 )
                  {
                    v968 = -1073741762;
                    v1444 = v972;
                    v1373 = v971;
                    v1363 = v1371;
                    goto LABEL_1108;
                  }
                  LODWORD(v1362) = *(_DWORD *)v1443;
                  v968 = RtlULongLongAdd((unsigned __int64)v1443, 4LL, (__int64 *)&v1443);
                  v1444 = v973;
                  v1363 = v1371;
                  v1373 = v974;
                  if ( v968 < 0 )
                    goto LABEL_1108;
                  v968 = RtlUIntAdd(v1366, 4, (int *)&v1366);
                  v1363 = v1371;
                  v1444 = v976;
                  v1373 = v975;
                  if ( v968 < 0 )
                    goto LABEL_1108;
                  if ( (int)v1367 - (int)v1366 < (unsigned int)v1362 )
                  {
                    v968 = -1073741762;
                    v1444 = v976;
                    v1373 = v975;
                    v1363 = v1371;
                    goto LABEL_1108;
                  }
                  v968 = RtlUIntAdd(v1366, v1362, (int *)&v1366);
                  v725 = v1442;
                  v1363 = v1371;
                  v1444 = v978;
                  v1373 = v977;
                  if ( v968 < 0 )
                    goto LABEL_1108;
                  if ( &v978[(unsigned int)v1367] < (char *)v1443 + (unsigned int)v1362
                    || (unsigned int)v1367 + v978 - (_BYTE *)v1443 - (unsigned __int64)(unsigned int)v1362 >= 8 )
                  {
                    v725 = v1442;
                    v968 = -1073741762;
                    v1444 = v978;
                    v1373 = v977;
                    v1363 = v1371;
                    goto LABEL_1108;
                  }
                  v725 = v1442;
                  v968 = 0;
                  v1370 = (DirectUI *)v1442;
                  v1372 = 0LL;
                  LODWORD(v1368) = 0;
                  v1444 = v978;
                  v1373 = v977;
                  v1363 = v1371;
                  if ( v1443 )
                  {
                    v1367 = (SIZE_T)v1443;
                    v968 = RtlULongLongAdd((unsigned __int64)v1443, (unsigned int)v1362, (__int64 *)&lpMem);
                    v1444 = v980;
                    v1363 = v1371;
                    v1373 = v979;
                    v1370 = (DirectUI *)v725;
                    if ( v968 < 0 )
                    {
LABEL_1107:
                      v725 = v1370;
                      goto LABEL_1108;
                    }
                    v981 = v1367;
                    v1444 = v980;
                    v1373 = v979;
                    v1363 = v1371;
                    v1370 = (DirectUI *)v725;
                    if ( v1367 < (unsigned __int64)lpMem )
                    {
                      v1444 = v980;
                      v1373 = v979;
                      v982 = v1371;
                      v1363 = v1371;
                      v1370 = (DirectUI *)v725;
                      while ( 1 )
                      {
                        v1367 = (SIZE_T)v1444;
                        v1382 = v982;
                        v968 = RtlULongLongAdd(v981, 4LL, (__int64 *)&v1381);
                        if ( v968 < 0 )
                          break;
                        if ( v1381 > lpMem )
                          goto LABEL_1092;
                        v968 = RtlUIntAdd(4u, *v983, (int *)&v1369);
                        if ( v968 < 0 )
                          goto LABEL_1108;
                        v968 = RtlULongLongAdd(v984, (unsigned int)v1369, (__int64 *)&v1366);
                        v1373 = v985;
                        v1444 = (LPVOID)v1367;
                        v1363 = v982;
                        v1370 = (DirectUI *)v725;
                        if ( v968 < 0 )
                          goto LABEL_1107;
                        v981 = v1366;
                        v986 = lpMem;
                        v1373 = v985;
                        v1363 = v982;
                        if ( v1366 > (unsigned __int64)lpMem )
                        {
                          v968 = -1073741811;
                          v1444 = (LPVOID)v1367;
                          goto LABEL_1108;
                        }
                        LODWORD(v1368) = v1368 + 1;
                        v1444 = (LPVOID)v1367;
                        v1370 = (DirectUI *)v725;
                        if ( v1366 >= (unsigned __int64)lpMem )
                        {
                          v1444 = (LPVOID)v1367;
                          v1363 = v1382;
                          v1373 = v985;
                          v1370 = (DirectUI *)v725;
                          goto LABEL_1094;
                        }
                      }
LABEL_1103:
                      if ( v968 >= 0 )
                      {
                        v725 = v1370;
                        if ( v1361 != LODWORD(v1397[0]) )
                          v968 = -1073741762;
                        goto LABEL_1108;
                      }
                      goto LABEL_1107;
                    }
                    v986 = lpMem;
LABEL_1094:
                    if ( (LPVOID)v981 != v986 )
                    {
LABEL_1092:
                      v968 = -1073741811;
                      goto LABEL_1108;
                    }
                  }
                  v987 = v1362;
                  if ( (_DWORD)v1362 )
                  {
                    v988 = GetProcessHeap();
                    v1372 = (SIZE_T)HeapAlloc(v988, 8u, (unsigned int)v1362);
                    v989 = (void *)v1372;
                    if ( !v1372 )
                    {
                      v968 = -1073741801;
                      goto LABEL_1108;
                    }
                    v987 = v1362;
                    v968 = 0;
                  }
                  else
                  {
                    v989 = 0LL;
                  }
                  if ( v1443 )
                    memcpy_0(v989, v1443, v987);
                  v1397[1] = (LPVOID)v1372;
                  LODWORD(v1397[0]) = v1368;
                  goto LABEL_1103;
                }
              }
              else
              {
                HIDWORD(v1362) = RtlUIntAdd(4u, 4, (int *)&v1361);
                v9 = HIDWORD(v1362);
                if ( (v1362 & 0x8000000000000000uLL) != 0LL )
                  goto LABEL_1169;
                HIDWORD(v1362) = RtlUIntAdd(HIDWORD(v1378[0]), v1361, (int *)v1378 + 1);
                v9 = HIDWORD(v1362);
                if ( (v1362 & 0x8000000000000000uLL) == 0LL )
                {
                  ++LODWORD(v1378[0]);
                  goto LABEL_830;
                }
              }
              if ( v9 < 0 )
                goto LABEL_1169;
              goto LABEL_830;
            }
            HIDWORD(v1362) = RtlUIntAdd(4u, 8, (int *)&v1361);
            v9 = HIDWORD(v1362);
            if ( (v1362 & 0x8000000000000000uLL) == 0LL )
            {
              v680 = RtlUIntAdd(HIDWORD(v1378[0]), v1361, (int *)v1378 + 1);
              v681 = v1378[0];
              v9 = v680;
              HIDWORD(v1362) = v680;
              if ( v680 >= 0 )
              {
LABEL_764:
                LODWORD(v1378[0]) = ++v681;
                goto LABEL_775;
              }
              goto LABEL_774;
            }
LABEL_1169:
            v639 = v1357;
LABEL_1170:
            v1378[0] = 0LL;
            v1018 = (void *)v1378[1];
            if ( v1378[1] )
            {
              v1019 = GetProcessHeap();
              HeapFree(v1019, 0, v1018);
              v1378[1] = 0LL;
            }
            v1397[0] = 0LL;
            v1020 = v1397[1];
            if ( v1397[1] )
            {
              v1021 = GetProcessHeap();
              HeapFree(v1021, 0, v1020);
              v1397[1] = 0LL;
            }
            if ( v639 )
            {
              v1022 = GetProcessHeap();
              HeapFree(v1022, 0, v639);
            }
            v1023 = (void *)v1391;
            if ( v1391 )
            {
              v1024 = GetProcessHeap();
              HeapFree(v1024, 0, v1023);
            }
            if ( v9 < 0 )
              goto LABEL_718;
            if ( !v1384 )
            {
LABEL_1206:
              v637 = (unsigned int)v1376;
              v636 = v1403;
              v1409 = pcchLength;
              v1390 = 0LL;
              goto LABEL_719;
            }
            v1389 = 0LL;
            *(_OWORD *)v1408 = 0LL;
            v1025 = 0LL;
            v1026 = 0LL;
            v1027 = GetProcessHeap();
            v1028 = (DirectUI *)HeapAlloc(v1027, 8u, 0xA0uLL);
            v1029 = v1028;
            if ( !v1028 )
            {
LABEL_1198:
              v1388 = 0LL;
              v1048 = v1389;
              if ( v1389 )
              {
                v1049 = GetProcessHeap();
                HeapFree(v1049, 0, v1048);
                v1389 = 0LL;
              }
              v1408[0] = 0LL;
              v1050 = v1408[1];
              if ( v1408[1] )
              {
                v1051 = GetProcessHeap();
                HeapFree(v1051, 0, v1050);
                v1408[1] = 0LL;
              }
              if ( v1025 )
              {
                v1052 = GetProcessHeap();
                HeapFree(v1052, 0, v1025);
              }
              if ( v1026 )
              {
                v1053 = GetProcessHeap();
                HeapFree(v1053, 0, v1026);
              }
              goto LABEL_1206;
            }
            v1370 = v1028;
            *(_OWORD *)v1028 = xmmword_180755AC0[0];
            *((_OWORD *)v1028 + 1) = xmmword_180755AC0[1];
            *((_OWORD *)v1028 + 2) = xmmword_180755AC0[2];
            *((_OWORD *)v1028 + 3) = xmmword_180755AC0[3];
            *((_OWORD *)v1028 + 4) = xmmword_180755AC0[4];
            *((_OWORD *)v1028 + 5) = xmmword_180755AC0[5];
            *((_OWORD *)v1028 + 6) = xmmword_180755AC0[6];
            *((_OWORD *)v1028 + 7) = xmmword_180755AC0[7];
            *((_OWORD *)v1028 + 8) = xmmword_180755AC0[8];
            *((_OWORD *)v1028 + 9) = xmmword_180755AC0[9];
            v1030 = GetProcessHeap();
            v1031 = HeapAlloc(v1030, 8u, 8uLL);
            v1032 = v1031;
            if ( !v1031 )
              goto LABEL_1197;
            v1026 = v1031;
            *v1031 = qword_180755A10;
            v1443 = v1031;
            v1382 = (LPVOID)__rdtsc();
            LODWORD(v1366) = 0;
            if ( (int)RtlUIntAdd(4u, 4, (int *)&v1369) < 0
              || (int)RtlUIntAdd(0, (int)v1369, (int *)&v1366) < 0
              || (int)RtlUIntAdd(v1033, 160, (int *)&v1369) < 0
              || (v1034 = RtlUIntAdd(v1366, (int)v1369, (int *)&v1366), (v1036 | v1034) < 0)
              || (int)RtlUIntAdd(v1035, v1035 + 4, (int *)&v1369) < 0
              || (v1037 = RtlUIntAdd(v1366, (int)v1369, (int *)&v1366), (v1039 | v1037) < 0)
              || (int)RtlUIntAdd(v1038, v1038 + 4, (int *)&v1369) < 0
              || (v1040 = RtlUIntAdd(v1366, (int)v1369, (int *)&v1366), (v1041 | v1040) < 0) )
            {
LABEL_1197:
              v1025 = v1029;
              goto LABEL_1198;
            }
            HIDWORD(v1388) = v1366;
            v1042 = v1366;
            v1043 = GetProcessHeap();
            v1044 = HeapAlloc(v1043, 8u, v1042);
            if ( !v1044 )
              goto LABEL_1196;
            v1389 = v1044;
            LODWORD(v1388) = 0;
            if ( (int)RtlULongLongAdd((unsigned __int64)v1044, 4LL, (__int64 *)&v1392) < 0
              || v1045 + 2 > (_DWORD *)((char *)v1045 + HIDWORD(v1388)) )
            {
              goto LABEL_1196;
            }
            v1046 = v1392;
            *v1045 = 4;
            *v1046 = 4;
            v1047 = v1388 + 1;
            LODWORD(v1388) = v1388 + 1;
            if ( v1389 )
            {
              v1054 = (int *)v1389;
              v1390 = v1389;
              if ( v1047 )
              {
                while ( (int)RtlUIntAdd(4u, *v1054, (int *)&v1369) >= 0
                     && (int)RtlULongLongAdd(v1055, (unsigned int)v1369, (__int64 *)&v1390) >= 0 )
                {
                  v1054 = (int *)v1390;
                  if ( v1056 + 1 >= v1057 )
                    goto LABEL_1211;
                }
                goto LABEL_1196;
              }
LABEL_1211:
              if ( (int)RtlULongLongAdd((unsigned __int64)v1054, 4LL, (__int64 *)&v1392) < 0
                || v1058 + 41 > (_DWORD *)((char *)v1389 + HIDWORD(v1388)) )
              {
                goto LABEL_1196;
              }
              v1059 = v1392;
              *v1058 = 160;
              *v1059 = *(_OWORD *)v1029;
              v1059[1] = *((_OWORD *)v1029 + 1);
              v1059[2] = *((_OWORD *)v1029 + 2);
              v1059[3] = *((_OWORD *)v1029 + 3);
              v1059[4] = *((_OWORD *)v1029 + 4);
              v1059[5] = *((_OWORD *)v1029 + 5);
              v1059[6] = *((_OWORD *)v1029 + 6);
              v1059[7] = *((_OWORD *)v1029 + 7);
              v1059[8] = *((_OWORD *)v1029 + 8);
              v1059[9] = *((_OWORD *)v1029 + 9);
            }
            else if ( (int)RtlUIntAdd(4u, 160, (int *)&v1369) < 0
                   || (int)RtlUIntAdd(HIDWORD(v1388), (int)v1369, (int *)&v1388 + 1) < 0 )
            {
              goto LABEL_1196;
            }
            v1060 = v1388 + 1;
            LODWORD(v1388) = v1388 + 1;
            if ( v1389 )
            {
              v1061 = (int *)v1389;
              v1390 = v1389;
              if ( v1060 )
              {
                while ( (int)RtlUIntAdd(4u, *v1061, (int *)&v1369) >= 0
                     && (int)RtlULongLongAdd(v1062, (unsigned int)v1369, (__int64 *)&v1390) >= 0 )
                {
                  v1061 = (int *)v1390;
                  if ( v1064 + 1 >= v1063 )
                    goto LABEL_1222;
                }
                goto LABEL_1196;
              }
LABEL_1222:
              if ( (int)RtlULongLongAdd((unsigned __int64)v1061, 4LL, (__int64 *)&v1392) < 0
                || v1065 + 3 > (_DWORD *)((char *)v1389 + HIDWORD(v1388)) )
              {
                goto LABEL_1196;
              }
              v1066 = v1392;
              *v1065 = 8;
              *v1066 = *v1032;
            }
            else if ( (int)RtlUIntAdd(4u, 8, (int *)&v1369) < 0
                   || (int)RtlUIntAdd(HIDWORD(v1388), (int)v1369, (int *)&v1388 + 1) < 0 )
            {
              goto LABEL_1196;
            }
            v1067 = v1388 + 1;
            LODWORD(v1388) = v1388 + 1;
            if ( v1389 )
            {
              v1068 = (int *)v1389;
              v1390 = v1389;
              if ( v1067 )
              {
                while ( (int)RtlUIntAdd(4u, *v1068, (int *)&v1369) >= 0
                     && (int)RtlULongLongAdd(v1069, (unsigned int)v1369, (__int64 *)&v1390) >= 0 )
                {
                  v1068 = (int *)v1390;
                  if ( v1071 + 1 >= v1070 )
                    goto LABEL_1233;
                }
                goto LABEL_1196;
              }
LABEL_1233:
              if ( (int)RtlULongLongAdd((unsigned __int64)v1068, 4LL, (__int64 *)&v1392) < 0
                || v1072 + 3 > (_DWORD *)((char *)v1389 + HIDWORD(v1388)) )
              {
                goto LABEL_1196;
              }
              v1073 = v1392;
              v1074 = v1382;
              *v1072 = 8;
              *v1073 = v1074;
            }
            else if ( (int)RtlUIntAdd(4u, 8, (int *)&v1369) < 0
                   || (int)RtlUIntAdd(HIDWORD(v1388), (int)v1369, (int *)&v1388 + 1) < 0 )
            {
              goto LABEL_1196;
            }
            LODWORD(v1388) = v1388 + 1;
            if ( (int)RtlUIntAdd(4u, 4, (int *)&v1369) >= 0 )
            {
              v1361 = (unsigned int)v1369;
              if ( (int)RtlUIntAdd(v1075, 8, (int *)&v1369) >= 0
                && (int)RtlUIntAdd(v1076, (int)v1369, (int *)&v1361) >= 0 )
              {
                LODWORD(v1362) = v1361;
                v1077 = 0LL;
                v1358 = 0LL;
                v1078 = 0LL;
                LODWORD(v1368) = 0;
                v1363 = 0LL;
                LODWORD(uBytes) = 0;
                v1373 = 0LL;
                v1442 = 0LL;
                v1382 = (LPVOID)__rdtsc();
                v1395 = 8;
                v1079 = RtlUIntAdd(8u, SHIDWORD(v1388), (int *)&v1395);
                if ( v1079 >= 0 )
                {
                  v1081 = (v1395 + 7) & 0xFFFFFFF8;
                  if ( v1081 < v1395 )
                    goto LABEL_1331;
                  v1395 = (v1395 + 7) & 0xFFFFFFF8;
                  v1082 = v1081;
                  v1083 = GetProcessHeap();
                  v1084 = HeapAlloc(v1083, 8u, v1082);
                  v1391 = (SIZE_T)v1084;
                  if ( !v1084 )
                    goto LABEL_1331;
                  v1367 = (SIZE_T)v1084;
                  *v1084 = v1388;
                  v1079 = RtlULongLongAdd((unsigned __int64)v1084, 4LL, (__int64 *)&v1367);
                  if ( v1079 < 0
                    || (v1086 = v1367,
                        *(_DWORD *)v1367 = HIDWORD(v1388),
                        v1079 = RtlULongLongAdd(v1086, v1085, (__int64 *)&v1367),
                        v1079 < 0) )
                  {
                    v1088 = GetProcessHeap();
                    HeapFree(v1088, 0, (LPVOID)v1391);
                    v1080 = 0;
                  }
                  else
                  {
                    *(_QWORD *)(v1395 + v1087 - 8) = v1382;
                    memcpy_0((void *)v1367, v1389, HIDWORD(v1388));
                    v1080 = v1395;
                    v1358 = (unsigned __int8 *)v1391;
                    LODWORD(v1368) = v1395;
                  }
                }
                v1089 = v1079 | 0x10000000;
                if ( v1089 < 0 )
                {
LABEL_1302:
                  v1169 = v1358;
                  goto LABEL_1303;
                }
                v1371 = 0LL;
                if ( v1358 )
                {
                  v1391 = v1080;
                  if ( !v1080 || (v1372 = v1080 + 8LL, (v1390 = DirectUI::HAlloc((DirectUI *)v1372)) == 0LL) )
                  {
                    v1169 = v1358;
                    v1089 = -805306367;
                    goto LABEL_1304;
                  }
                  v1090 = 0;
                  LOBYTE(v1364) = 0;
                  v1091 = 0LL;
                  if ( (_DWORD)v1368 )
                  {
                    do
                      v1090 ^= v1358[v1091++];
                    while ( v1091 < (unsigned int)v1368 );
                    LOBYTE(v1364) = v1090;
                  }
                  v1092 = -1;
                  v1444 = (LPVOID)0xC81ECB17B1B54A58LL;
                  v1384 = 0;
                  v1093 = (SIZE_T)v1390;
                  v1367 = (SIZE_T)v1390;
                  v1094 = v1358;
                  LODWORD(v1366) = 0;
                  v1095 = 0;
                  v1096 = v1368 & 7;
                  if ( (v1368 & 7) != 0 )
                  {
                    v1097 = 0;
                    v1098 = 0;
                    v1361 = 0;
                    v1099 = 56;
                    do
                    {
                      v1100 = *v1094++;
                      if ( v1097 >= 4 )
                        v1098 |= v1100 << v1099;
                      else
                        v1095 |= v1100 << (v1099 - 32);
                      v1099 -= 8;
                      v1097 = v1361 + 1;
                      v1384 = v1098;
                      LODWORD(v1366) = v1095;
                      v1361 = v1097;
                    }
                    while ( (int)v1097 < (int)v1096 );
                    v1095 ^= 0xB17A307A;
                    v1101 = (_BYTE *)v1367;
                    v1102 = v1098 ^ 0x42F6B18D;
                    v1103 = v1102;
                    v1104 = v1095;
                    v1105 = 0;
                    do
                    {
                      v1382 = v1101 + 1;
                      if ( v1105 >= 4 )
                      {
                        v1103 = __ROL4__(v1103, 8);
                        v1106 = v1103;
                      }
                      else
                      {
                        v1104 = __ROL4__(v1104, 8);
                        v1106 = v1104;
                      }
                      *v1101 = v1106;
                      ++v1105;
                      v1101 = v1382;
                    }
                    while ( (int)v1105 < (int)v1096 );
                    v1093 = (SIZE_T)v1382;
                    v1367 = (SIZE_T)v1382;
                    v1078 = 0LL;
                    if ( v1096 <= 4 )
                    {
                      v1092 = 0;
                      if ( v1096 < 4 )
                      {
                        v1095 = v1095 >> (8 * (4 - v1096)) << (8 * (4 - v1096));
                        v1093 = v1367;
                      }
                    }
                    else
                    {
                      v1092 = v1102 >> (8 * (8 - v1096)) << (8 * (8 - v1096));
                      v1093 = (SIZE_T)v1382;
                    }
                  }
                  v1107 = (unsigned int)v1368;
                  if ( (unsigned __int64)(unsigned int)v1368 >> 3 )
                  {
                    v1108 = v1094 + 2;
                    v1109 = WORD2(v1444);
                    v1110 = (unsigned __int64)(unsigned int)v1368 >> 3;
                    v1111 = v1384;
                    v1112 = v1366;
                    v1361 = WORD1(v1444);
                    LODWORD(v1369) = HIWORD(v1444);
                    v1113 = (_BYTE *)(v1093 + 7);
                    do
                    {
                      v1114 = *(v1108 - 1) | (*(v1108 - 2) << 8);
                      v1115 = v1108[2] << 8;
                      v1116 = *v1108;
                      v1108 += 8;
                      v1117 = *(v1108 - 7) | ((v1116 | (v1114 << 8)) << 8);
                      v1118 = *(v1108 - 3) | ((*(v1108 - 4) | ((*(v1108 - 5) | v1115) << 8)) << 8);
                      v1119 = v1118 ^ v1092;
                      v1120 = v1095 ^ v1117 ^ (v1119 - 19032);
                      v1121 = (__ROR4__(v1120 ^ HIDWORD(v1444), 7) + WORD1(v1444) * __ROR4__(v1120, 15)) ^ v1119;
                      v1122 = (v1109 * __ROR4__(v1121 - 1313519016, 9) - __ROR4__(v1121, 10)) ^ v1120 ^ HIDWORD(v1444);
                      v1123 = (__ROL4__(v1122, 5) + HIWORD(v1444) * __ROL4__(v1109 ^ v1122, 4)) ^ v1121;
                      v1124 = (HIDWORD(v1444) - (v1123 ^ 0xB1B54A58)) ^ v1122;
                      v1125 = (WORD1(v1444) * (v1124 - 19032) - (v1124 >> 6)) ^ v1123;
                      v1126 = (19032 * (v1109 ^ __ROR4__(v1125, 15))) ^ v1124;
                      v1127 = (v1109 * (HIWORD(v1444) + __ROR4__(~v1126, 3))) ^ v1125;
                      v1128 = (v1127 - 19032 - HIDWORD(v1444)) ^ v1126;
                      v1129 = (v1361 * ((unsigned int)v1369 ^ v1128)) ^ __ROR4__(v1128, 10) ^ v1127;
                      v1130 = __ROR4__(v1129, 3) ^ (v1109 * __ROL4__(v1129 ^ 0x4A58, 6)) ^ v1128;
                      v1131 = (19032 * (__ROR4__(v1130, 15) - HIWORD(v1444))) ^ v1129;
                      v1132 = (v1131 >> 15) ^ (19032 * __ROL4__(v1131 - v1109, 3)) ^ (v1131 >> 1) ^ (19032 * (HIWORD(v1444) ^ v1131)) ^ v1130;
                      v1133 = (WORD1(v1444) * (v1132 - v1109) - (v1132 >> 13)) ^ v1131;
                      v1134 = __ROR4__(v1133, 11) ^ (v1109 * __ROR4__(-1313519016 - v1133, 9)) ^ v1132;
                      v1135 = (v1134 + 1313519016 - HIWORD(v1444)) ^ v1133;
                      v1136 = (19032 * (v1361 ^ v1135) - __ROR4__(v1135, 7)) ^ v1134;
                      v1137 = (WORD1(v1444) * __ROL4__(HIWORD(v1444) ^ v1136, 4) - __ROR4__(v1136, 16)) ^ v1135;
                      v1138 = (__ROR4__(v1137, 4) + v1109 * __ROR4__(-1313519016 - v1137, 10)) ^ v1136;
                      v1139 = __ROR4__(v1138, 9) ^ (HIWORD(v1444) * __ROR4__(v1138 + 1313519016, 4)) ^ v1137;
                      v1140 = (19032 * __ROL4__(v1139 ^ HIDWORD(v1444), 8) - __ROL4__(v1139, 2)) ^ v1138;
                      v1141 = (WORD1(v1444) * __ROR4__(HIDWORD(v1444) - v1140, 11) - __ROR4__(v1140, 12)) ^ v1139;
                      v1142 = (v1141 >> 8) ^ (v1109 * (WORD1(v1444) ^ v1141)) ^ v1140;
                      v1143 = v1142 ^ v1141 ^ 0xB1B54A58;
                      v1144 = v1112 ^ v1142;
                      v1145 = HIDWORD(v1444) ^ v1143;
                      v1112 = v1117;
                      *(v1113 - 4) = v1144;
                      v1146 = v1111 ^ v1145;
                      *v1113 = v1146;
                      v1111 = v1118;
                      v1147 = __ROR4__(v1144, 8);
                      *(v1113 - 5) = v1147;
                      v1113 += 8;
                      v1148 = __ROR4__(v1146, 8);
                      *(v1113 - 9) = v1148;
                      v1149 = __ROR4__(v1147, 8);
                      *(v1113 - 14) = v1149;
                      v1150 = __ROR4__(v1148, 8);
                      *(v1113 - 10) = v1150;
                      v1151 = __ROR4__(v1149, 8);
                      v1152 = __ROR4__(v1150, 8);
                      *(v1113 - 15) = v1151;
                      *(v1113 - 11) = v1152;
                      v1092 = __ROR4__(v1152, 8);
                      v1095 = __ROR4__(v1151, 8);
                      --v1110;
                    }
                    while ( v1110 );
                    v1090 = v1364;
                    v2 = 0;
                    v9 = HIDWORD(v1362);
                    v1077 = 0LL;
                    v1107 = v1391;
                    v1078 = 0LL;
                  }
                  *(_QWORD *)((char *)v1390 + v1107) = v1090;
                  v1153 = v1372;
                  v1439 = 8LL;
                  v1440 = 160LL;
                  v1154 = GetProcessHeap();
                  v1155 = (unsigned int *)HeapAlloc(v1154, 8u, 0x30uLL);
                  v1156 = v1155;
                  if ( v1155 )
                  {
                    *v1155 = v1153;
                    v1158 = GetProcessHeap();
                    v1159 = HeapAlloc(v1158, 8u, v1153);
                    if ( !v1159 )
                      goto LABEL_1277;
                    *((_QWORD *)v1156 + 1) = v1159;
                    memcpy_0(v1159, v1390, v1153);
                    v1156[4] = 160;
                    v1160 = GetProcessHeap();
                    v1161 = HeapAlloc(v1160, 8u, 0xA0uLL);
                    if ( !v1161 )
                      goto LABEL_1277;
                    *((_QWORD *)v1156 + 3) = v1161;
                    *v1161 = xmmword_180755A20[0];
                    v1161[1] = xmmword_180755A20[1];
                    v1161[2] = xmmword_180755A20[2];
                    v1161[3] = xmmword_180755A20[3];
                    v1161[4] = xmmword_180755A20[4];
                    v1161[5] = xmmword_180755A20[5];
                    v1161[6] = xmmword_180755A20[6];
                    v1161[7] = xmmword_180755A20[7];
                    v1161[8] = xmmword_180755A20[8];
                    v1161[9] = xmmword_180755A20[9];
                    v1156[8] = 8;
                    v1162 = GetProcessHeap();
                    v1163 = HeapAlloc(v1162, 8u, 8uLL);
                    if ( v1163 )
                    {
                      *((_QWORD *)v1156 + 5) = v1163;
                      v1157 = 0;
                      *v1163 = qword_180755A18;
                      v1077 = v1156;
                      v1371 = 0LL;
                    }
                    else
                    {
LABEL_1277:
                      v1157 = -1073741801;
                      v1164 = (void *)*((_QWORD *)v1156 + 1);
                      v1371 = 0LL;
                      v1382 = v1164;
                      if ( v1164 )
                      {
                        v1165 = GetProcessHeap();
                        HeapFree(v1165, 0, v1382);
                        *((_QWORD *)v1156 + 1) = 0LL;
                      }
                      v1382 = (LPVOID)*((_QWORD *)v1156 + 3);
                      if ( v1382 )
                      {
                        v1166 = GetProcessHeap();
                        HeapFree(v1166, 0, v1382);
                        *((_QWORD *)v1156 + 3) = 0LL;
                      }
                      v1382 = (LPVOID)*((_QWORD *)v1156 + 5);
                      if ( v1382 )
                      {
                        v1167 = GetProcessHeap();
                        HeapFree(v1167, 0, v1382);
                        *((_QWORD *)v1156 + 5) = 0LL;
                      }
                      v1168 = GetProcessHeap();
                      HeapFree(v1168, 0, v1156);
                    }
                  }
                  else
                  {
                    v1157 = -1073741801;
                  }
                  v1169 = v1358;
                  v1170 = GetProcessHeap();
                  HeapFree(v1170, 0, v1390);
                  v1171 = v1371;
                  if ( v1371 )
                  {
                    v1382 = (LPVOID)*((_QWORD *)v1371 + 1);
                    if ( v1382 )
                    {
                      v1172 = GetProcessHeap();
                      HeapFree(v1172, 0, v1382);
                      v1171 = v1371;
                      *((_QWORD *)v1371 + 1) = 0LL;
                    }
                    v1382 = (LPVOID)*((_QWORD *)v1171 + 3);
                    if ( v1382 )
                    {
                      v1173 = GetProcessHeap();
                      HeapFree(v1173, 0, v1382);
                      v1171 = v1371;
                      *((_QWORD *)v1371 + 3) = 0LL;
                    }
                    v1382 = (LPVOID)*((_QWORD *)v1171 + 5);
                    if ( v1382 )
                    {
                      v1174 = GetProcessHeap();
                      HeapFree(v1174, 0, v1382);
                      *((_QWORD *)v1371 + 5) = 0LL;
                    }
                    v1175 = GetProcessHeap();
                    HeapFree(v1175, 0, v1371);
                  }
                  v1089 = v1157 | 0x10000000;
                  if ( v1089 < 0 )
                    goto LABEL_1302;
                  v1176 = *v1077;
                  LODWORD(v1366) = 4;
                  v1177 = RtlUIntAdd(4u, v1176, (int *)&v1366);
                  if ( v1177 >= 0 )
                  {
                    v1177 = RtlUIntAdd(v1366, v1178, (int *)&v1366);
                    if ( v1177 >= 0 )
                    {
                      v1177 = RtlUIntAdd(v1366, v1077[4], (int *)&v1366);
                      if ( v1177 >= 0 )
                      {
                        v1177 = RtlUIntAdd(v1366, v1179, (int *)&v1366);
                        if ( v1177 >= 0 )
                        {
                          v1177 = RtlUIntAdd(v1366, v1077[8], (int *)&v1366);
                          if ( v1177 >= 0 )
                          {
                            v1361 = v1366;
                            v1180 = v1366;
                            v1181 = GetProcessHeap();
                            v1182 = HeapAlloc(v1181, 8u, v1180);
                            if ( !v1182 )
                            {
LABEL_1301:
                              v1089 = -805306345;
                              goto LABEL_1302;
                            }
                            *v1182 = *v1077;
                            v1444 = v1182;
                            v1177 = RtlULongLongAdd((unsigned __int64)v1182, 4LL, (__int64 *)&v1444);
                            if ( v1177 < 0 )
                              goto LABEL_1339;
                            memcpy_0(v1444, *((const void **)v1077 + 1), *v1077);
                            v1177 = RtlULongLongAdd((unsigned __int64)v1444, *v1077, (__int64 *)&v1444);
                            if ( v1177 < 0 )
                              goto LABEL_1339;
                            v1204 = v1444;
                            *(_DWORD *)v1444 = v1077[4];
                            v1177 = RtlULongLongAdd((unsigned __int64)v1204, 4LL, (__int64 *)&v1444);
                            if ( v1177 < 0
                              || (memcpy_0(v1444, *((const void **)v1077 + 3), v1077[4]),
                                  v1177 = RtlULongLongAdd((unsigned __int64)v1444, v1077[4], (__int64 *)&v1444),
                                  v1177 < 0)
                              || (v1205 = v1444,
                                  *(_DWORD *)v1444 = v1077[8],
                                  v1177 = RtlULongLongAdd((unsigned __int64)v1205, 4LL, (__int64 *)&v1444),
                                  v1177 < 0)
                              || (memcpy_0(v1444, *((const void **)v1077 + 5), v1077[8]),
                                  v1177 = RtlULongLongAdd((unsigned __int64)v1444, v1077[8], (__int64 *)&v1444),
                                  v1177 < 0) )
                            {
LABEL_1339:
                              v1206 = GetProcessHeap();
                              HeapFree(v1206, 0, v1182);
                              v1169 = v1358;
                            }
                            else
                            {
                              v1363 = v1182;
                              v1169 = v1358;
                              LODWORD(uBytes) = v1361;
                            }
                          }
                        }
                      }
                    }
                  }
                  v1089 = v1177 | 0x10000000;
                  if ( v1089 < 0 )
                    goto LABEL_1302;
                  v1400 = 8;
                  v1207 = RtlUIntAdd(8u, v1362, (int *)&v1400);
                  v1089 = v1210 | v1207;
                  if ( (v1210 | v1207) >= 0 )
                  {
                    v1211 = (v1400 + 7) & 0xFFFFFFF8;
                    if ( v1211 < v1400 )
                    {
                      v1089 = -1073741675;
                      goto LABEL_1302;
                    }
                    v1405 = (v1400 + 7) & 0xFFFFFFF8;
                    v1089 = RtlUIntAdd(v1211, v1208, (int *)&v1405);
                    if ( v1089 < 0 )
                      goto LABEL_1302;
                    if ( !v1389 || (unsigned int)v1388 <= 1 )
                    {
                      v1089 = -1073741811;
                      goto LABEL_1302;
                    }
                    v1367 = (SIZE_T)v1389;
                    v1089 = RtlULongLongAdd((unsigned __int64)v1389, 4LL, (__int64 *)&v1367);
                    if ( v1089 >= 0 )
                    {
                      v1089 = RtlULongLongAdd(v1367, v1212, (__int64 *)&v1367);
                      if ( v1089 >= 0 )
                      {
                        v1361 = *(_DWORD *)v1367;
                        v1089 = RtlULongLongAdd(v1367, 4LL, (__int64 *)&v1367);
                        if ( v1089 >= 0 )
                        {
                          if ( (unsigned int)v1388 > 2 )
                          {
                            v1214 = v1389;
                            v1365 = (SIZE_T)v1389;
                            v1363 = v1213;
                            v1358 = v1169;
                            while ( 1 )
                            {
                              LODWORD(v1369) = *v1214;
                              v1089 = RtlULongLongAdd((unsigned __int64)v1214, 4LL, (__int64 *)&v1365);
                              if ( v1089 < 0 )
                                break;
                              v1089 = RtlULongLongAdd(v1365, (unsigned int)v1369, (__int64 *)&v1365);
                              if ( v1089 < 0 )
                                break;
                              v1214 = (_DWORD *)v1365;
                              if ( (unsigned int)(v1215 + 1) >= 2 )
                              {
                                v1089 = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                                if ( v1089 < 0 )
                                  break;
                                LODWORD(v1366) = 4;
                                v1089 = RtlUIntAdd(4u, v1216, (int *)&v1366);
                                if ( v1089 < 0 )
                                  goto LABEL_1368;
                                v1089 = RtlUIntAdd(v1366, v1217, (int *)&v1366);
                                if ( v1089 < 0 )
                                  goto LABEL_1368;
                                v1089 = RtlUIntAdd(v1366, v1361, (int *)&v1366);
                                if ( v1089 < 0 )
                                  goto LABEL_1368;
                                v1089 = RtlUIntAdd(v1366, v1218, (int *)&v1366);
                                if ( v1089 < 0 )
                                  goto LABEL_1368;
                                v1089 = RtlUIntAdd(v1366, v1219, (int *)&v1366);
                                if ( v1089 < 0 )
                                  goto LABEL_1368;
                                v1220 = v1366;
                                v1384 = v1366;
                                if ( (unsigned int)v1366 > 0x400000 )
                                {
                                  v1089 = -2147418113;
                                  break;
                                }
                                goto LABEL_1369;
                              }
                            }
                          }
                          else
                          {
                            v1089 = -1073741811;
                          }
                        }
                      }
                    }
LABEL_1303:
                    if ( !v1169 )
                    {
LABEL_1305:
                      if ( v1077 )
                      {
                        v1184 = (void *)*((_QWORD *)v1077 + 1);
                        if ( v1184 )
                        {
                          v1185 = GetProcessHeap();
                          HeapFree(v1185, 0, v1184);
                          *((_QWORD *)v1077 + 1) = 0LL;
                        }
                        v1186 = (void *)*((_QWORD *)v1077 + 3);
                        if ( v1186 )
                        {
                          v1187 = GetProcessHeap();
                          HeapFree(v1187, 0, v1186);
                          *((_QWORD *)v1077 + 3) = 0LL;
                        }
                        v1188 = (void *)*((_QWORD *)v1077 + 5);
                        if ( v1188 )
                        {
                          v1189 = GetProcessHeap();
                          HeapFree(v1189, 0, v1188);
                          *((_QWORD *)v1077 + 5) = 0LL;
                        }
                        v1190 = GetProcessHeap();
                        HeapFree(v1190, 0, v1077);
                      }
                      v1191 = v1363;
                      if ( v1363 )
                      {
                        v1192 = GetProcessHeap();
                        HeapFree(v1192, 0, v1191);
                      }
                      if ( v1078 )
                      {
                        v1193 = GetProcessHeap();
                        HeapFree(v1193, 0, v1078);
                      }
                      v1194 = v1373;
                      if ( v1373 )
                      {
                        v1195 = (void *)*((_QWORD *)v1373 + 1);
                        if ( v1195 )
                        {
                          v1196 = GetProcessHeap();
                          HeapFree(v1196, 0, v1195);
                          v1194[1] = 0LL;
                        }
                        v1197 = (void *)v1194[3];
                        if ( v1197 )
                        {
                          v1198 = GetProcessHeap();
                          HeapFree(v1198, 0, v1197);
                          v1194[3] = 0LL;
                        }
                        v1199 = (void *)v1194[5];
                        if ( v1199 )
                        {
                          v1200 = GetProcessHeap();
                          HeapFree(v1200, 0, v1199);
                          v1194[5] = 0LL;
                        }
                        v1201 = GetProcessHeap();
                        HeapFree(v1201, 0, v1194);
                      }
                      v1202 = v1442;
                      if ( v1442 )
                      {
                        v1203 = GetProcessHeap();
                        HeapFree(v1203, 0, v1202);
                      }
                      if ( v1089 >= 0 && LODWORD(v1408[0]) && v1408[1] )
                        RtlULongLongAdd((unsigned __int64)v1408[1], 4LL, (__int64 *)&v1391);
                      goto LABEL_1331;
                    }
LABEL_1304:
                    v1183 = GetProcessHeap();
                    HeapFree(v1183, 0, v1169);
                    goto LABEL_1305;
                  }
LABEL_1368:
                  v1220 = 0;
                  v1384 = 0;
                  if ( v1089 < 0 )
                    goto LABEL_1302;
LABEL_1369:
                  v1366 = (SIZE_T)v1169;
                  v1221 = v1220;
                  v1444 = v1077;
                  v1391 = v1209;
                  v1222 = GetProcessHeap();
                  v1223 = (unsigned int *)HeapAlloc(v1222, 8u, v1221);
                  if ( v1223 )
                  {
                    v1078 = v1223;
                    v1224 = (void *)v1391;
                    if ( !v1391 )
                    {
                      v1089 = -2147024809;
                      v1363 = 0LL;
LABEL_1379:
                      v1169 = (unsigned __int8 *)v1366;
                      goto LABEL_1303;
                    }
                    v1418 = uBytes;
                    v1419 = v1384;
                    v1417[0] = v1391;
                    v1417[1] = v1223;
                    v1420 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1415)
                      && (v1227 = GetProcAddress(v1415, "NtQuerySystemInformation")) != 0LL )
                    {
                      v1228 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1227)(134LL, v1417);
                      v1226 = v1384;
                      v1089 = v1228 | 0x10000000;
                      if ( v1228 >= 0 )
                      {
                        v1226 = v1419;
                        v1229 = v1077;
                        v1230 = v1366;
                        goto LABEL_1385;
                      }
                    }
                    else
                    {
                      v1225 = GetLastError();
                      v1089 = v1225;
                      if ( v1225 > 0 )
                        v1089 = (unsigned __int16)v1225 | 0x80070000;
                      v1226 = v1384;
                      if ( v1089 >= 0 )
                        v1089 = -2147467259;
                    }
                    v1363 = v1224;
                    if ( v1089 == -805306333 )
                    {
                      v1089 = -2147024774;
                      goto LABEL_1379;
                    }
                    v1230 = v1366;
                    v1229 = v1077;
                    v1169 = (unsigned __int8 *)v1366;
                    if ( v1089 < 0 )
                      goto LABEL_1303;
                    v1224 = (void *)v1391;
LABEL_1385:
                    if ( v1226 < 4 )
                    {
LABEL_1386:
                      v1089 = -805306306;
LABEL_1387:
                      v1363 = v1224;
                      v1077 = v1229;
                      v1169 = (unsigned __int8 *)v1230;
                      goto LABEL_1303;
                    }
                    v1231 = *v1078;
                    v1232 = v1078 + 1;
                    v1361 = *v1078;
                    if ( v1078 + 1 < v1078 )
                      goto LABEL_1499;
                    if ( v1226 - 4 < (unsigned int)v1231 )
                      goto LABEL_1386;
                    v1233 = (unsigned int *)((char *)v1232 + v1231);
                    v1391 = v1231;
                    v1372 = (SIZE_T)v1232 + v1231;
                    if ( (unsigned int *)((char *)v1232 + v1231) < v1232 || (unsigned int)v1231 >= 0xFFFFFFFC )
                      goto LABEL_1499;
                    if ( v1226 - ((_DWORD)v1231 + 4) < 4 )
                      goto LABEL_1386;
                    v1234 = *v1233;
                    v1235 = v1233 + 1;
                    if ( v1233 + 1 < v1233 )
                      goto LABEL_1499;
                    v1236 = v1231 + 8;
                    if ( (int)v1231 + 8 < (unsigned int)(v1231 + 4) )
                      goto LABEL_1499;
                    if ( v1226 - v1236 < (unsigned int)v1234 )
                      goto LABEL_1386;
                    v1382 = (char *)v1235 + v1234;
                    if ( (unsigned int *)((char *)v1235 + v1234) < v1235 )
                      goto LABEL_1499;
                    v1237 = v1236 + v1234;
                    LODWORD(v1369) = v1236 + v1234;
                    if ( v1236 + (unsigned int)v1234 < v1236 )
                      goto LABEL_1499;
                    if ( v1226 - v1237 < 4 )
                      goto LABEL_1386;
                    v1238 = v1382;
                    v1239 = *(_DWORD *)v1382;
                    LODWORD(v1368) = *(_DWORD *)v1382;
                    v1382 = (char *)v1382 + 4;
                    if ( v1382 < v1238 )
                      goto LABEL_1499;
                    v1240 = v1237 + 4;
                    if ( v1240 < (unsigned int)v1369 )
                      goto LABEL_1499;
                    if ( v1226 - v1240 < v1239 )
                      goto LABEL_1386;
                    if ( v1240 + v1239 < v1240 )
                    {
LABEL_1499:
                      v1089 = -805306219;
                      goto LABEL_1387;
                    }
                    if ( v1226 != v1240 + v1239 || (_DWORD)v1234 + (_DWORD)v1231 + v1239 + 12LL != v1226 )
                      goto LABEL_1386;
                    v1241 = GetProcessHeap();
                    v1367 = (SIZE_T)HeapAlloc(v1241, 8u, 0x30uLL);
                    v1242 = v1367;
                    if ( !v1367 )
                    {
                      v1077 = (unsigned int *)v1444;
                      v1089 = -805306345;
                      v1363 = v1224;
                      goto LABEL_1379;
                    }
                    if ( v1078 == (unsigned int *)-4LL )
                    {
                      *(_DWORD *)v1367 = 0;
                      *(_QWORD *)(v1242 + 8) = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)v1367 = v1361;
                      v1243 = GetProcessHeap();
                      v1244 = HeapAlloc(v1243, 8u, v1391);
                      if ( !v1244 )
                        goto LABEL_1417;
                      *(_QWORD *)(v1242 + 8) = v1244;
                      memcpy_0(v1244, v1078 + 1, v1391);
                    }
                    if ( v1372 == -4LL )
                    {
                      *(_DWORD *)(v1242 + 16) = 0;
                      *(_QWORD *)(v1242 + 24) = 0LL;
LABEL_1415:
                      v1247 = v1382;
                      if ( v1382 )
                      {
                        v1248 = (unsigned int)v1368;
                        *(_DWORD *)(v1242 + 32) = v1368;
                        v1391 = v1248;
                        v1249 = GetProcessHeap();
                        v1250 = HeapAlloc(v1249, 8u, v1391);
                        if ( !v1250 )
                          goto LABEL_1417;
                        *(_QWORD *)(v1242 + 40) = v1250;
                        memcpy_0(v1250, v1247, v1391);
                      }
                      else
                      {
                        *(_DWORD *)(v1242 + 32) = 0;
                        *(_QWORD *)(v1242 + 40) = 0LL;
                      }
                      v1077 = (unsigned int *)v1444;
                      v1373 = (LPVOID)v1242;
                      v1251 = 0;
                      v1365 = (SIZE_T)v1444;
                      v1359 = (unsigned __int8 *)v1366;
                      v1371 = v1078;
                      v1363 = v1224;
                      v1169 = (unsigned __int8 *)v1366;
                      v1257 = (unsigned int *)v1373;
                      goto LABEL_1427;
                    }
                    *(_DWORD *)(v1242 + 16) = v1234;
                    v1245 = GetProcessHeap();
                    v1246 = HeapAlloc(v1245, 8u, v1234);
                    if ( v1246 )
                    {
                      *(_QWORD *)(v1242 + 24) = v1246;
                      memcpy_0(v1246, (const void *)(v1372 + 4), v1234);
                      goto LABEL_1415;
                    }
LABEL_1417:
                    v1077 = (unsigned int *)v1444;
                    v1251 = -1073741801;
                    v1363 = v1224;
                    v1169 = (unsigned __int8 *)v1366;
                    v1371 = v1078;
                    v1365 = (SIZE_T)v1444;
                    v1252 = v1367;
                    v1373 = 0LL;
                    v1382 = *(LPVOID *)(v1367 + 8);
                    if ( v1382 )
                    {
                      v1253 = GetProcessHeap();
                      HeapFree(v1253, 0, v1382);
                      v1252 = v1367;
                      *(_QWORD *)(v1367 + 8) = 0LL;
                    }
                    v1382 = *(LPVOID *)(v1252 + 24);
                    if ( v1382 )
                    {
                      v1254 = GetProcessHeap();
                      HeapFree(v1254, 0, v1382);
                      v1252 = v1367;
                      *(_QWORD *)(v1367 + 24) = 0LL;
                    }
                    v1382 = *(LPVOID *)(v1252 + 40);
                    if ( v1382 )
                    {
                      v1255 = GetProcessHeap();
                      HeapFree(v1255, 0, v1382);
                      *(_QWORD *)(v1367 + 40) = 0LL;
                    }
                    v1256 = GetProcessHeap();
                    HeapFree(v1256, 0, (LPVOID)v1367);
                    v1372 = (SIZE_T)v1363;
                    dwBytes = (SIZE_T)v1169;
                    LODWORD(v1369) = -1073741801;
                    v1373 = 0LL;
                    v1257 = 0LL;
                    v1371 = v1078;
                    v1365 = (SIZE_T)v1077;
                    v1359 = v1169;
LABEL_1427:
                    v1089 = v1251 | 0x10000000;
                    if ( v1089 < 0 )
                      goto LABEL_1303;
                    if ( !v1257 || (v1381 = (void *)*((_QWORD *)v1257 + 1)) == 0LL || !*v1257 )
                    {
                      v1089 = -805306355;
                      goto LABEL_1303;
                    }
                    lpMem = (LPVOID)(*v1257 - 8LL);
                    v1258 = (unsigned __int64)lpMem;
                    v1259 = (DirectUI *)DirectUI::HAlloc((DirectUI *)lpMem);
                    v1372 = (SIZE_T)v1259;
                    v1260 = v1259;
                    if ( !v1259 )
                      goto LABEL_1455;
                    v1261 = (SIZE_T)v1381;
                    v1262 = 0;
                    v1444 = v1259;
                    LOBYTE(v1364) = 0;
                    v1391 = v1258 & 7;
                    v1442 = (LPVOID)0x7F1137FAB69605ELL;
                    v1367 = (SIZE_T)v1381;
                    v1384 = 0;
                    if ( (v1258 & 7) != 0 )
                    {
                      v1263 = 0;
                      v1264 = 56;
                      v1265 = (unsigned __int8 *)v1367;
                      do
                      {
                        v1266 = *v1265++;
                        if ( (unsigned int)v1263 >= 4 )
                        {
                          v1267 = v1384;
                          v2 |= v1266 << v1264;
                        }
                        else
                        {
                          v1267 = (v1266 << (v1264 - 32)) | v1384;
                          v1384 = v1267;
                        }
                        ++v1263;
                        v1264 -= 8;
                      }
                      while ( v1263 < (int)v1391 );
                      v1262 = v1364;
                      v9 = HIDWORD(v1362);
                      v1268 = v1267 ^ 0x92F65A5;
                      v1393 = v2;
                      v1269 = v2 ^ 0x699A899C;
                      v1367 = (SIZE_T)v1265;
                      v2 = 0;
                      v1270 = v1444;
                      v1271 = 0;
                      v1272 = v1267 ^ 0x92F65A5;
                      v1273 = v1391;
                      v1274 = v1269;
                      v1371 = v1078;
                      v1365 = (SIZE_T)v1077;
                      v1359 = v1169;
                      do
                      {
                        v1382 = v1270 + 1;
                        if ( v1271 >= 4 )
                        {
                          v1274 = __ROL4__(v1274, 8);
                          v1275 = v1274;
                        }
                        else
                        {
                          v1272 = __ROL4__(v1272, 8);
                          v1275 = v1272;
                        }
                        *v1270 = v1275;
                        ++v1271;
                        v1270 = v1382;
                      }
                      while ( (int)v1271 < (int)v1273 );
                      v1260 = (DirectUI *)v1372;
                      v1276 = (char *)v1382;
                      v1258 = (unsigned __int64)lpMem;
                      v1444 = v1382;
                      v1169 = v1359;
                      if ( v1273 > 4 )
                      {
                        v1277 = v1269 >> (8 * (8 - v1273)) << (8 * (8 - v1273));
                        v1276 = (char *)v1382;
LABEL_1446:
                        v1261 = v1367;
                        goto LABEL_1447;
                      }
                      v1277 = 0;
                      if ( v1273 >= 4 )
                        goto LABEL_1446;
                      v1261 = v1367;
                      v1268 = v1268 >> (8 * (4 - v1273)) << (8 * (4 - v1273));
                      v1276 = (char *)v1444;
                    }
                    else
                    {
                      v1277 = 0;
                      v1268 = 0;
                      v1276 = (char *)v1259;
                    }
LABEL_1447:
                    v1382 = (LPVOID)(v1258 >> 3);
                    if ( v1258 >> 3 )
                    {
                      v1278 = v1276 + 7;
                      v1279 = v1384;
                      v1280 = (unsigned __int8 *)(v1261 + 2);
                      v1281 = HIDWORD(v1442);
                      v1361 = WORD2(v1442);
                      v1282 = WORD2(v1442);
                      LODWORD(v1369) = HIDWORD(v1442) ^ 0xAB69605E;
                      v1283 = (char *)v1382;
                      v1284 = HIDWORD(v1442) ^ 0xAB69605E;
                      LODWORD(v1368) = WORD1(v1442);
                      LODWORD(uBytes) = 24670;
                      do
                      {
                        v1285 = *(v1280 - 1) | (*(v1280 - 2) << 8);
                        v1286 = v1280[2] << 8;
                        v1287 = *v1280;
                        v1280 += 8;
                        v1288 = *(v1280 - 7) | ((v1287 | (v1285 << 8)) << 8);
                        v1289 = v1288 ^ v1268;
                        v1290 = *(v1280 - 3) | ((*(v1280 - 4) | ((*(v1280 - 5) | v1286) << 8)) << 8);
                        v1291 = v1289 ^ v1284 ^ v1290 ^ v1277;
                        v1292 = (__ROL4__(v1291, 10) + v1282 * __ROL4__(v1291 + 1419157410, 5)) ^ v1289;
                        v1293 = (WORD1(v1442) * __ROR4__(v1281 + v1292, 9) - __ROL4__(v1292, 2)) ^ v1291;
                        v1294 = (uBytes * (v1293 - v1282) - (v1293 >> 13)) ^ v1292;
                        v1295 = (HIWORD(v1442) * __ROL4__(v1294 ^ WORD1(v1442), 6) - __ROL4__(v1294, 2)) ^ v1293;
                        v1296 = (v1281 - (v1295 ^ 0xAB69605E)) ^ v1294;
                        v1297 = (v1368 * (v1296 ^ v1282)) ^ __ROR4__(v1296, 6) ^ v1295;
                        v1298 = (__ROL4__(v1297, 2) + uBytes * __ROR4__(v1281 + v1297, 15)) ^ v1296;
                        v1299 = (HIWORD(v1442) * __ROR4__(v1298 + 1419157410, 14) - __ROL4__(v1298, 8)) ^ v1297;
                        v1300 = __ROR4__(v1299, 10) ^ (v1282 * __ROR4__(v1299 ^ 0xAB69605E, 12)) ^ v1298;
                        v1301 = (v1300 >> 10) ^ (WORD1(v1442) * (v1300 ^ HIWORD(v1442))) ^ v1299;
                        v1302 = (HIWORD(v1442) * (uBytes + __ROR4__(~v1301, 5))) ^ v1300;
                        v1303 = (v1302 - HIWORD(v1442)) ^ 0xAB69605E ^ v1301;
                        v1304 = ((v1303 >> 2) + v1282 * __ROL4__(v1303 ^ HIWORD(v1442), 2)) ^ v1302;
                        v1305 = (__ROL4__(v1304, 7) + WORD1(v1442) * __ROR4__(v1304 - v1281, 6)) ^ v1303;
                        v1306 = (uBytes * (v1305 ^ v1282) + __ROR4__(v1305, 9)) ^ v1304;
                        v1307 = (__ROL4__(v1306, 7) + HIWORD(v1442) * __ROL4__(v1306 ^ WORD1(v1442), 5)) ^ v1305;
                        v1308 = v1307 ^ v1284 ^ v1306;
                        v1309 = (v1282 * (__ROR4__(v1308, 3) - WORD1(v1442))) ^ v1307;
                        v1310 = (uBytes * __ROR4__(v1309 - v1281, 1) - __ROR4__(v1309, 6)) ^ v1308;
                        v1311 = (__ROL4__(v1310, 14) + HIWORD(v1442) * __ROL4__(v1310 - 1419157410, 3)) ^ v1309;
                        v1312 = (v1282 * __ROL4__(v1311 - 1419157410, 15) - __ROR4__(v1311, 14)) ^ v1310;
                        v1313 = (v1312 >> 3) ^ (WORD1(v1442) * (v1312 ^ uBytes)) ^ v1311;
                        v1314 = v1313 ^ v1281;
                        v1315 = v1313;
                        v1316 = v1393 ^ v1313;
                        v1393 = v1290;
                        v1317 = v1279 ^ __ROL4__(v1315, 2) ^ (uBytes * __ROL4__(v1314, 4));
                        v1279 = v1288;
                        v1318 = v1317 ^ v1312;
                        *(v1278 - 4) = v1318;
                        *v1278 = v1316;
                        v1278 += 8;
                        v1319 = __ROR4__(v1318, 8);
                        *(v1278 - 13) = v1319;
                        v1320 = __ROR4__(v1316, 8);
                        *(v1278 - 9) = v1320;
                        v1321 = __ROR4__(v1319, 8);
                        *(v1278 - 14) = v1321;
                        v1322 = __ROR4__(v1320, 8);
                        *(v1278 - 10) = v1322;
                        v1323 = __ROR4__(v1321, 8);
                        v1324 = __ROR4__(v1322, 8);
                        *(v1278 - 15) = v1323;
                        *(v1278 - 11) = v1324;
                        v1277 = __ROR4__(v1324, 8);
                        v1268 = __ROR4__(v1323, 8);
                        --v1283;
                      }
                      while ( v1283 );
                      v1262 = v1364;
                      v2 = 0;
                      v9 = HIDWORD(v1362);
                      v1077 = (unsigned int *)v1365;
                      v1078 = (unsigned int *)v1371;
                      v1169 = v1359;
                      v1260 = (DirectUI *)v1372;
                      v1258 = (unsigned __int64)lpMem;
                    }
                    for ( j = 0LL; j < v1258; ++j )
                      v1262 ^= *((_BYTE *)v1260 + j);
                    v1326 = v1363;
                    v1327 = v1373;
                    v1365 = (SIZE_T)v1169;
                    if ( v1262 != *(_QWORD *)((char *)v1381 + v1258) )
                    {
                      DirectUI::HFree(v1260, v1381);
LABEL_1455:
                      v1089 = -805306367;
                      v1442 = 0LL;
                      goto LABEL_1303;
                    }
                    LODWORD(uBytes) = 0;
                    v1444 = v1260;
                    if ( (unsigned int)v1258 >= 4 )
                    {
                      v1361 = *(_DWORD *)v1260;
                      v1328 = RtlULongLongAdd((unsigned __int64)v1260, 4LL, (__int64 *)&v1444);
                      v1442 = v1329;
                      v1330 = v1328;
                      v1373 = v1331;
                      v1363 = v1326;
                      if ( v1328 < 0 )
                        goto LABEL_1498;
                      v1332 = RtlUIntAdd(0, 4, (int *)&uBytes);
                      v1442 = v1260;
                      v1330 = v1332;
                      v1373 = v1327;
                      v1363 = v1326;
                      if ( v1332 < 0 )
                        goto LABEL_1498;
                      if ( (unsigned int)((_DWORD)lpMem - uBytes) >= 4 )
                      {
                        LODWORD(v1368) = *(_DWORD *)v1444;
                        v1333 = RtlULongLongAdd((unsigned __int64)v1444, 4LL, (__int64 *)&v1444);
                        v1442 = v1334;
                        v1330 = v1333;
                        v1373 = v1335;
                        v1363 = v1326;
                        if ( v1333 < 0 )
                          goto LABEL_1498;
                        v1336 = RtlUIntAdd(uBytes, 4, (int *)&uBytes);
                        v1442 = v1260;
                        v1330 = v1336;
                        v1373 = v1327;
                        v1363 = v1326;
                        if ( v1336 < 0 )
                          goto LABEL_1498;
                        if ( (int)lpMem - (int)uBytes >= (unsigned int)v1368 )
                        {
                          v1330 = RtlUIntAdd(uBytes, v1368, (int *)&uBytes);
                          v1442 = v1260;
                          v1169 = (unsigned __int8 *)v1365;
                          v1373 = v1327;
                          v1363 = v1326;
                          if ( v1330 < 0 )
                            goto LABEL_1498;
                          v1337 = (unsigned int)lpMem;
                          lpMem = (LPVOID)(unsigned int)v1368;
                          if ( (char *)v1260 + v1337 >= (char *)v1444 + (unsigned int)v1368
                            && (unsigned __int64)(v1337
                                                + (DirectUI *)((char *)v1260 - (unsigned int)v1368)
                                                - (DirectUI *)v1444) < 8 )
                          {
                            v1372 = 0LL;
                            v1169 = (unsigned __int8 *)v1365;
                            v1360 = (unsigned __int8 *)v1365;
                            v1330 = 0;
                            v1393 = 0;
                            v1442 = v1260;
                            v1373 = v1327;
                            v1363 = v1326;
                            if ( !v1444 )
                              goto LABEL_1483;
                            v1367 = (SIZE_T)v1444;
                            v1338 = RtlULongLongAdd((unsigned __int64)v1444, (__int64)lpMem, (__int64 *)&v1390);
                            v1442 = v1339;
                            v1330 = v1338;
                            v1373 = v1340;
                            v1363 = v1326;
                            v1360 = v1169;
                            if ( v1338 < 0 )
                              goto LABEL_1491;
                            v1341 = v1390;
                            v1442 = v1339;
                            v1373 = v1340;
                            v1363 = v1326;
                            v1360 = v1169;
                            if ( v1367 < (unsigned __int64)v1390 )
                            {
                              v1442 = v1339;
                              v1342 = v1340;
                              v1373 = v1340;
                              v1343 = v1367;
                              v1363 = v1326;
                              v1360 = v1169;
                              while ( 1 )
                              {
                                v1371 = v1342;
                                v1330 = RtlULongLongAdd(v1343, 4LL, (__int64 *)&v1382);
                                if ( v1330 < 0 )
                                  break;
                                if ( v1382 > v1390 )
                                  goto LABEL_1480;
                                v1330 = RtlUIntAdd(4u, *v1344, (int *)&v1369);
                                if ( v1330 < 0 )
                                  goto LABEL_1498;
                                v1346 = RtlULongLongAdd(v1345, (unsigned int)v1369, (__int64 *)&v1367);
                                v1442 = v1347;
                                v1330 = v1346;
                                v1373 = v1342;
                                v1363 = v1326;
                                v1360 = v1169;
                                if ( v1346 < 0 )
                                  break;
                                v1343 = v1367;
                                v1341 = v1390;
                                v1442 = v1347;
                                v1373 = v1342;
                                v1363 = v1326;
                                if ( v1367 > (unsigned __int64)v1390 )
                                  goto LABEL_1480;
                                ++v1393;
                                v1360 = v1169;
                                if ( v1367 >= (unsigned __int64)v1390 )
                                {
                                  v1442 = v1347;
                                  v1373 = v1342;
                                  v1363 = v1326;
                                  v1360 = v1169;
                                  goto LABEL_1482;
                                }
                              }
LABEL_1491:
                              v1169 = v1360;
                              if ( v1330 < 0 || v1361 == LODWORD(v1408[0]) )
                                goto LABEL_1498;
                              goto LABEL_1497;
                            }
                            v1343 = v1367;
LABEL_1482:
                            if ( (void *)v1343 == v1341 )
                            {
LABEL_1483:
                              if ( (_DWORD)v1368 )
                              {
                                v1348 = GetProcessHeap();
                                v1349 = lpMem;
                                v1372 = (SIZE_T)HeapAlloc(v1348, 8u, (SIZE_T)lpMem);
                                v1350 = (void *)v1372;
                                if ( !v1372 )
                                {
                                  v1330 = -1073741801;
                                  goto LABEL_1498;
                                }
                                v1330 = 0;
                              }
                              else
                              {
                                v1349 = lpMem;
                                v1350 = 0LL;
                              }
                              if ( v1444 )
                                memcpy_0(v1350, v1444, (size_t)v1349);
                              v1408[1] = (LPVOID)v1372;
                              LODWORD(v1408[0]) = v1393;
                              goto LABEL_1491;
                            }
LABEL_1480:
                            v1330 = -1073741811;
LABEL_1498:
                            v1089 = v1330 | 0x10000000;
                            goto LABEL_1303;
                          }
                          v1169 = (unsigned __int8 *)v1365;
                        }
                      }
                      v1363 = v1326;
                    }
                    v1373 = v1327;
                    v1442 = v1260;
LABEL_1497:
                    v1330 = -1073741762;
                    goto LABEL_1498;
                  }
                  goto LABEL_1301;
                }
LABEL_1331:
                v1026 = v1443;
                v1025 = v1370;
                goto LABEL_1198;
              }
            }
LABEL_1196:
            v1026 = v1032;
            goto LABEL_1197;
          }
        }
        if ( v9 < 0 )
          goto LABEL_1169;
        goto LABEL_761;
      }
      v1370 = v326;
      v323 = v326;
      *(_OWORD *)v326 = xmmword_180755AC0[0];
      *((_OWORD *)v326 + 1) = xmmword_180755AC0[1];
      *((_OWORD *)v326 + 2) = xmmword_180755AC0[2];
      *((_OWORD *)v326 + 3) = xmmword_180755AC0[3];
      *((_OWORD *)v326 + 4) = xmmword_180755AC0[4];
      *((_OWORD *)v326 + 5) = xmmword_180755AC0[5];
      *((_OWORD *)v326 + 6) = xmmword_180755AC0[6];
      *((_OWORD *)v326 + 7) = xmmword_180755AC0[7];
      *((_OWORD *)v326 + 8) = xmmword_180755AC0[8];
      *((_OWORD *)v326 + 9) = xmmword_180755AC0[9];
      v328 = GetProcessHeap();
      v329 = HeapAlloc(v328, 8u, 8uLL);
      v324 = v329;
      if ( !v329 )
      {
        v324 = 0LL;
        goto LABEL_708;
      }
      *v329 = qword_180755A10;
      v1363 = v329;
      v330 = __rdtsc();
      LODWORD(v1366) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v1376) < 0 )
        goto LABEL_433;
      if ( (int)RtlUIntAdd(0, (int)v1376, (int *)&v1366) < 0 )
        goto LABEL_433;
      if ( (int)RtlUIntAdd(v331, 160, (int *)&v1376) < 0 )
        goto LABEL_433;
      v332 = RtlUIntAdd(v1366, (int)v1376, (int *)&v1366);
      if ( (v334 | v332) < 0 )
        goto LABEL_433;
      if ( (int)RtlUIntAdd(v333, 8, (int *)&v1376) < 0 )
        goto LABEL_433;
      v335 = RtlUIntAdd(v1366, (int)v1376, (int *)&v1366);
      if ( (v337 | v335) < 0 )
        goto LABEL_433;
      if ( (int)RtlUIntAdd(v336, 8, (int *)&v1376) < 0 )
        goto LABEL_433;
      v338 = RtlUIntAdd(v1366, (int)v1376, (int *)&v1366);
      if ( (v339 | v338) < 0 )
        goto LABEL_433;
      HIDWORD(v1386) = v1366;
      v340 = v1366;
      v341 = GetProcessHeap();
      v342 = HeapAlloc(v341, 8u, v340);
      if ( !v342 )
        goto LABEL_433;
      v1387 = v342;
      LODWORD(v1386) = 0;
      if ( (int)RtlULongLongAdd((unsigned __int64)v342, 4LL, (__int64 *)&v1383) < 0
        || v343 + 2 > (_DWORD *)((char *)v343 + HIDWORD(v1386)) )
      {
        goto LABEL_433;
      }
      v344 = v1383;
      *v343 = 4;
      *v344 = 4;
      v345 = v1386 + 1;
      LODWORD(v1386) = v1386 + 1;
      if ( v1387 )
      {
        v346 = (int *)v1387;
        v1367 = (SIZE_T)v1387;
        if ( v345 )
        {
          while ( (int)RtlUIntAdd(4u, *v346, (int *)&v1376) >= 0
               && (int)RtlULongLongAdd(v347, (unsigned int)v1376, (__int64 *)&v1367) >= 0 )
          {
            v346 = (int *)v1367;
            if ( v348 + 1 >= v349 )
              goto LABEL_416;
          }
          goto LABEL_433;
        }
LABEL_416:
        if ( (int)RtlULongLongAdd((unsigned __int64)v346, 4LL, (__int64 *)&v1383) < 0
          || v350 + 41 > (_DWORD *)((char *)v1387 + HIDWORD(v1386)) )
        {
          goto LABEL_433;
        }
        v351 = v1383;
        *v350 = 160;
        *v351 = *(_OWORD *)v327;
        v351[1] = *((_OWORD *)v327 + 1);
        v351[2] = *((_OWORD *)v327 + 2);
        v351[3] = *((_OWORD *)v327 + 3);
        v351[4] = *((_OWORD *)v327 + 4);
        v351[5] = *((_OWORD *)v327 + 5);
        v351[6] = *((_OWORD *)v327 + 6);
        v351[7] = *((_OWORD *)v327 + 7);
        v351[8] = *((_OWORD *)v327 + 8);
        v351[9] = *((_OWORD *)v327 + 9);
      }
      else if ( (int)RtlUIntAdd(4u, 160, (int *)&v1376) < 0
             || (int)RtlUIntAdd(HIDWORD(v1386), (int)v1376, (int *)&v1386 + 1) < 0 )
      {
        goto LABEL_433;
      }
      v352 = v1386 + 1;
      LODWORD(v1386) = v1386 + 1;
      if ( v1387 )
      {
        v353 = (int *)v1387;
        v1367 = (SIZE_T)v1387;
        if ( v352 )
        {
          while ( (int)RtlUIntAdd(4u, *v353, (int *)&v1376) >= 0
               && (int)RtlULongLongAdd(v354, (unsigned int)v1376, (__int64 *)&v1367) >= 0 )
          {
            v353 = (int *)v1367;
            if ( v356 + 1 >= v355 )
              goto LABEL_427;
          }
          goto LABEL_433;
        }
LABEL_427:
        if ( (int)RtlULongLongAdd((unsigned __int64)v353, 4LL, (__int64 *)&v1383) < 0
          || v357 + 3 > (_DWORD *)((char *)v1387 + HIDWORD(v1386)) )
        {
          goto LABEL_433;
        }
        v358 = v1383;
        *v357 = 8;
        *v358 = *v324;
      }
      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v1376) < 0
             || (int)RtlUIntAdd(HIDWORD(v1386), (int)v1376, (int *)&v1386 + 1) < 0 )
      {
        goto LABEL_433;
      }
      v359 = v1386 + 1;
      LODWORD(v1386) = v1386 + 1;
      if ( v1387 )
      {
        v360 = (int *)v1387;
        v1367 = (SIZE_T)v1387;
        if ( v359 )
        {
          while ( (int)RtlUIntAdd(4u, *v360, (int *)&v1376) >= 0
               && (int)RtlULongLongAdd(v361, (unsigned int)v1376, (__int64 *)&v1367) >= 0 )
          {
            v360 = (int *)v1367;
            if ( v363 + 1 >= v362 )
              goto LABEL_438;
          }
          goto LABEL_433;
        }
LABEL_438:
        if ( (int)RtlULongLongAdd((unsigned __int64)v360, 4LL, (__int64 *)&v1383) < 0
          || v364 + 3 > (_DWORD *)((char *)v1387 + HIDWORD(v1386)) )
        {
          goto LABEL_433;
        }
        v365 = v1383;
        *v364 = 8;
        *v365 = v330;
      }
      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v1376) < 0
             || (int)RtlUIntAdd(HIDWORD(v1386), (int)v1376, (int *)&v1386 + 1) < 0 )
      {
        goto LABEL_433;
      }
      LODWORD(v1386) = v1386 + 1;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v1376) >= 0 )
      {
        v1361 = (unsigned int)v1376;
        if ( (int)RtlUIntAdd(v366, 8, (int *)&v1376) >= 0 && (int)RtlUIntAdd(v367, (int)v1376, (int *)&v1361) >= 0 )
        {
          v368 = 0LL;
          HIDWORD(v1362) = v1361;
          v1373 = 0LL;
          v369 = 0LL;
          v1356 = 0LL;
          v370 = 0LL;
          LODWORD(v1368) = 0;
          v1369 = 0LL;
          v1444 = 0LL;
          pcchLength = __rdtsc();
          v1394 = 8;
          v371 = RtlUIntAdd(8u, SHIDWORD(v1386), (int *)&v1394);
          if ( v371 >= 0 )
          {
            v373 = (v1394 + 7) & 0xFFFFFFF8;
            if ( v373 < v1394 )
              goto LABEL_547;
            v1394 = (v1394 + 7) & 0xFFFFFFF8;
            v374 = v373;
            v375 = GetProcessHeap();
            v376 = HeapAlloc(v375, 8u, v374);
            v1372 = (SIZE_T)v376;
            if ( !v376 )
              goto LABEL_547;
            v1367 = (SIZE_T)v376;
            *v376 = v1386;
            v371 = RtlULongLongAdd((unsigned __int64)v376, 4LL, (__int64 *)&v1367);
            if ( v371 < 0
              || (v378 = v1367,
                  *(_DWORD *)v1367 = HIDWORD(v1386),
                  v371 = RtlULongLongAdd(v378, v377, (__int64 *)&v1367),
                  v371 < 0) )
            {
              v380 = GetProcessHeap();
              HeapFree(v380, 0, (LPVOID)v1372);
              v372 = 0;
            }
            else
            {
              *(_QWORD *)(v1394 + v379 - 8) = pcchLength;
              memcpy_0((void *)v1367, v1387, HIDWORD(v1386));
              v368 = (unsigned __int8 *)v1372;
              v372 = v1394;
              v1373 = (LPVOID)v1372;
            }
          }
          v381 = v371 | 0x10000000;
          if ( v381 < 0 )
            goto LABEL_519;
          v1442 = 0LL;
          if ( v368 )
          {
            v382 = v372;
            v1391 = v372;
            if ( !v372 || (lpMem = (LPVOID)(v372 + 8LL), (v1371 = DirectUI::HAlloc((DirectUI *)lpMem)) == 0LL) )
            {
              v381 = -805306367;
              goto LABEL_520;
            }
            v383 = 0;
            v384 = 0LL;
            LOBYTE(v1364) = 0;
            if ( v382 )
            {
              do
                v383 ^= v368[v384++];
              while ( v384 < v382 );
              LOBYTE(v1364) = v383;
            }
            v385 = (size_t)v1371;
            v1367 = (SIZE_T)v1371;
            v1443 = (void *)0xC81ECB17B1B54A58LL;
            v386 = -1;
            LODWORD(v1366) = 0;
            LODWORD(v1362) = 0;
            v387 = v368;
            v388 = 0;
            v389 = v382 & 7;
            if ( (v382 & 7) != 0 )
            {
              v390 = 0;
              v391 = 0;
              v1361 = 0;
              v392 = 56;
              do
              {
                v393 = *v387++;
                if ( v390 >= 4 )
                  v391 |= v393 << v392;
                else
                  v388 |= v393 << (v392 - 32);
                v392 -= 8;
                v390 = v1361 + 1;
                LODWORD(v1366) = v391;
                LODWORD(v1362) = v388;
                v1361 = v390;
              }
              while ( (int)v390 < v389 );
              v394 = (_BYTE *)v1367;
              v388 ^= 0xB17A307A;
              v395 = v391 ^ 0x42F6B18D;
              v1373 = v368;
              v396 = v395;
              v397 = v388;
              do
              {
                pcchLength = (size_t)(v394 + 1);
                if ( (unsigned int)v370 >= 4 )
                {
                  v396 = __ROL4__(v396, 8);
                  v398 = v396;
                }
                else
                {
                  v397 = __ROL4__(v397, 8);
                  v398 = v397;
                }
                *v394 = v398;
                LODWORD(v370) = (_DWORD)v370 + 1;
                v394 = (_BYTE *)pcchLength;
              }
              while ( (int)v370 < v389 );
              v385 = pcchLength;
              v1367 = pcchLength;
              v369 = 0LL;
              v370 = 0LL;
              if ( (unsigned int)v389 <= 4 )
              {
                v386 = 0;
                if ( (unsigned int)v389 >= 4 )
                  goto LABEL_474;
                v388 = v388 >> (8 * (4 - v389)) << (8 * (4 - v389));
              }
              else
              {
                v386 = v395 >> (8 * (8 - v389)) << (8 * (8 - v389));
              }
              v385 = v1367;
            }
LABEL_474:
            pcchLength = v382 >> 3;
            if ( v382 >> 3 )
            {
              v399 = WORD2(v1443);
              v400 = pcchLength;
              v401 = v1366;
              v402 = v1362;
              LODWORD(v1376) = HIDWORD(v1443) ^ 0xB1B54A58;
              v403 = v387 + 2;
              v404 = HIDWORD(v1443) ^ 0xB1B54A58;
              v1361 = WORD1(v1443);
              v405 = (_BYTE *)(v385 + 7);
              do
              {
                v406 = v403[1] | ((*v403 | ((*(v403 - 1) | (*(v403 - 2) << 8)) << 8)) << 8);
                v407 = v403[5] | ((v403[4] | ((v403[3] | (v403[2] << 8)) << 8)) << 8);
                pcchLength = (size_t)(v403 + 8);
                v408 = v407 ^ v386;
                v409 = v406 ^ HIDWORD(v1443) ^ (v408 - 19032) ^ v388;
                v410 = (__ROR4__(v409, 7) + WORD1(v1443) * __ROR4__(HIDWORD(v1443) ^ v409, 15)) ^ v408;
                v411 = (v399 * __ROR4__(v410 - 1313519016, 9) - __ROR4__(v410, 10)) ^ v409;
                v412 = (__ROL4__(v411, 5) + HIWORD(v1443) * __ROL4__(v411 ^ v399, 4)) ^ v410;
                v413 = (HIDWORD(v1443) - (v412 ^ 0xB1B54A58)) ^ v411;
                v414 = (WORD1(v1443) * (v413 - 19032) - (v413 >> 6)) ^ v412;
                v415 = (19032 * (v399 ^ __ROR4__(v414, 15))) ^ v413;
                v416 = (v399 * (HIWORD(v1443) + __ROR4__(~v415, 3))) ^ v414;
                v417 = (v416 - 19032 - HIDWORD(v1443)) ^ v415;
                v418 = (v1361 * (v417 ^ HIWORD(v1443))) ^ __ROR4__(v417, 10) ^ v416;
                v419 = __ROR4__(v418, 3) ^ (v399 * __ROL4__(v418 ^ 0x4A58, 6)) ^ v417;
                v420 = (19032 * (__ROR4__(v419, 15) - HIWORD(v1443))) ^ v418;
                v421 = (v420 >> 15) ^ (19032 * __ROL4__(v420 - v399, 3)) ^ (v420 >> 1) ^ (19032 * (v420 ^ HIWORD(v1443))) ^ v419;
                v422 = (WORD1(v1443) * (v421 - v399) - (v421 >> 13)) ^ v420;
                v423 = __ROR4__(v422, 11) ^ (v399 * __ROR4__(-1313519016 - v422, 9)) ^ v421;
                v424 = (v423 + 1313519016 - HIWORD(v1443)) ^ v422;
                v425 = (19032 * (v424 ^ WORD1(v1443)) - __ROR4__(v424, 7)) ^ v423;
                v426 = (WORD1(v1443) * __ROL4__(v425 ^ HIWORD(v1443), 4) - __ROR4__(v425, 16)) ^ v424;
                v427 = (__ROR4__(v426, 4) + v399 * __ROR4__(-1313519016 - v426, 10)) ^ v425;
                v428 = __ROR4__(v427, 9) ^ (HIWORD(v1443) * __ROR4__(v427 + 1313519016, 4)) ^ v426;
                v429 = (19032 * __ROL4__(v428 ^ HIDWORD(v1443), 8) - __ROL4__(v428, 2)) ^ v427;
                v430 = (WORD1(v1443) * __ROR4__(HIDWORD(v1443) - v429, 11) - __ROR4__(v429, 12)) ^ v428;
                v431 = (v430 >> 8) ^ (v399 * (v430 ^ WORD1(v1443))) ^ v429;
                v403 += 8;
                v432 = v431 ^ v404;
                v433 = v402 ^ v431;
                *(v405 - 4) = v433;
                v434 = v401 ^ v432 ^ v430;
                v435 = __ROR4__(v433, 8);
                *v405 = v434;
                v402 = v406;
                *(v405 - 5) = v435;
                v405 += 8;
                v436 = __ROR4__(v434, 8);
                v401 = v407;
                *(v405 - 9) = v436;
                v437 = __ROR4__(v435, 8);
                *(v405 - 14) = v437;
                v438 = __ROR4__(v436, 8);
                *(v405 - 10) = v438;
                v439 = __ROR4__(v437, 8);
                v440 = __ROR4__(v438, 8);
                *(v405 - 15) = v439;
                *(v405 - 11) = v440;
                v386 = __ROR4__(v440, 8);
                v388 = __ROR4__(v439, 8);
                --v400;
              }
              while ( v400 );
              v383 = v1364;
              v2 = 0;
              v368 = (unsigned __int8 *)v1373;
              v369 = 0LL;
              v382 = v1391;
              v370 = 0LL;
            }
            *(_QWORD *)((char *)v1371 + v382) = v383;
            v1435 = 8LL;
            v1436 = 160LL;
            v441 = GetProcessHeap();
            v1365 = (SIZE_T)HeapAlloc(v441, 8u, 0x30uLL);
            v442 = v1365;
            if ( v1365 )
            {
              *(_DWORD *)v1365 = (_DWORD)lpMem;
              v444 = GetProcessHeap();
              v445 = HeapAlloc(v444, 8u, (unsigned int)lpMem);
              if ( !v445 )
                goto LABEL_483;
              *(_QWORD *)(v442 + 8) = v445;
              memcpy_0(v445, v1371, (unsigned int)lpMem);
              *(_DWORD *)(v442 + 16) = 160;
              v446 = GetProcessHeap();
              v447 = HeapAlloc(v446, 8u, 0xA0uLL);
              if ( !v447 )
                goto LABEL_483;
              *(_QWORD *)(v442 + 24) = v447;
              *v447 = xmmword_180755A20[0];
              v447[1] = xmmword_180755A20[1];
              v447[2] = xmmword_180755A20[2];
              v447[3] = xmmword_180755A20[3];
              v447[4] = xmmword_180755A20[4];
              v447[5] = xmmword_180755A20[5];
              v447[6] = xmmword_180755A20[6];
              v447[7] = xmmword_180755A20[7];
              v447[8] = xmmword_180755A20[8];
              v447[9] = xmmword_180755A20[9];
              *(_DWORD *)(v442 + 32) = 8;
              v448 = GetProcessHeap();
              v449 = HeapAlloc(v448, 8u, 8uLL);
              if ( v449 )
              {
                *(_QWORD *)(v442 + 40) = v449;
                *v449 = qword_180755A18;
                v455 = (unsigned int *)v442;
                v443 = 0;
                v369 = v455;
                v1442 = 0LL;
              }
              else
              {
LABEL_483:
                v443 = -1073741801;
                v450 = v1365;
                v1442 = 0LL;
                pcchLength = *(_QWORD *)(v1365 + 8);
                if ( pcchLength )
                {
                  v451 = GetProcessHeap();
                  HeapFree(v451, 0, (LPVOID)pcchLength);
                  v450 = v1365;
                  *(_QWORD *)(v1365 + 8) = 0LL;
                }
                pcchLength = *(_QWORD *)(v450 + 24);
                if ( pcchLength )
                {
                  v452 = GetProcessHeap();
                  HeapFree(v452, 0, (LPVOID)pcchLength);
                  v450 = v1365;
                  *(_QWORD *)(v1365 + 24) = 0LL;
                }
                pcchLength = *(_QWORD *)(v450 + 40);
                if ( pcchLength )
                {
                  v453 = GetProcessHeap();
                  HeapFree(v453, 0, (LPVOID)pcchLength);
                  *(_QWORD *)(v1365 + 40) = 0LL;
                }
                v454 = GetProcessHeap();
                HeapFree(v454, 0, (LPVOID)v1365);
              }
            }
            else
            {
              v443 = -1073741801;
            }
            v456 = GetProcessHeap();
            HeapFree(v456, 0, v1371);
            v457 = v1442;
            if ( v1442 )
            {
              pcchLength = *((_QWORD *)v1442 + 1);
              if ( pcchLength )
              {
                v458 = GetProcessHeap();
                HeapFree(v458, 0, (LPVOID)pcchLength);
                v457 = v1442;
                *((_QWORD *)v1442 + 1) = 0LL;
              }
              pcchLength = v457[3];
              if ( pcchLength )
              {
                v459 = GetProcessHeap();
                HeapFree(v459, 0, (LPVOID)pcchLength);
                v457 = v1442;
                *((_QWORD *)v1442 + 3) = 0LL;
              }
              pcchLength = v457[5];
              if ( pcchLength )
              {
                v460 = GetProcessHeap();
                HeapFree(v460, 0, (LPVOID)pcchLength);
                *((_QWORD *)v1442 + 5) = 0LL;
              }
              v461 = GetProcessHeap();
              HeapFree(v461, 0, v1442);
            }
            v381 = v443 | 0x10000000;
            if ( v381 < 0 )
              goto LABEL_519;
            v462 = *v369;
            LODWORD(v1362) = 4;
            v463 = RtlUIntAdd(4u, v462, (int *)&v1362);
            if ( v463 >= 0 )
            {
              v463 = RtlUIntAdd(v1362, v464, (int *)&v1362);
              if ( v463 >= 0 )
              {
                v463 = RtlUIntAdd(v1362, v369[4], (int *)&v1362);
                if ( v463 >= 0 )
                {
                  v463 = RtlUIntAdd(v1362, v465, (int *)&v1362);
                  if ( v463 >= 0 )
                  {
                    v463 = RtlUIntAdd(v1362, v369[8], (int *)&v1362);
                    if ( v463 >= 0 )
                    {
                      v1361 = v1362;
                      v466 = v1362;
                      v467 = GetProcessHeap();
                      v468 = HeapAlloc(v467, 8u, v466);
                      v1372 = (SIZE_T)v468;
                      if ( !v468 )
                        goto LABEL_574;
                      v1442 = v468;
                      *v468 = *v369;
                      v463 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v1442);
                      if ( v463 < 0 )
                        goto LABEL_514;
                      memcpy_0(v1442, *((const void **)v369 + 1), *v369);
                      v463 = RtlULongLongAdd((unsigned __int64)v1442, *v369, (__int64 *)&v1442);
                      if ( v463 < 0 )
                        goto LABEL_514;
                      v469 = v1442;
                      *(_DWORD *)v1442 = v369[4];
                      v463 = RtlULongLongAdd((unsigned __int64)v469, 4LL, (__int64 *)&v1442);
                      if ( v463 < 0
                        || (memcpy_0(v1442, *((const void **)v369 + 3), v369[4]),
                            v463 = RtlULongLongAdd((unsigned __int64)v1442, v369[4], (__int64 *)&v1442),
                            v463 < 0)
                        || (v470 = v1442,
                            *(_DWORD *)v1442 = v369[8],
                            v463 = RtlULongLongAdd((unsigned __int64)v470, 4LL, (__int64 *)&v1442),
                            v463 < 0)
                        || (memcpy_0(v1442, *((const void **)v369 + 5), v369[8]),
                            v463 = RtlULongLongAdd((unsigned __int64)v1442, v369[8], (__int64 *)&v1442),
                            v463 < 0) )
                      {
LABEL_514:
                        v471 = GetProcessHeap();
                        HeapFree(v471, 0, (LPVOID)v1372);
                      }
                      else
                      {
                        v1356 = (void *)v1372;
                        LODWORD(v1368) = v1361;
                      }
                    }
                  }
                }
              }
            }
            v381 = v463 | 0x10000000;
            if ( v381 < 0 )
              goto LABEL_519;
            v1402 = 8;
            v472 = RtlUIntAdd(8u, SHIDWORD(v1362), (int *)&v1402);
            v381 = v475 | v472;
            if ( (v475 | v472) >= 0 )
            {
              v476 = (v1402 + 7) & 0xFFFFFFF8;
              if ( v476 >= v1402 )
              {
                v1406 = (v1402 + 7) & 0xFFFFFFF8;
                v381 = RtlUIntAdd(v476, v473, (int *)&v1406);
                if ( v381 >= 0 )
                {
                  if ( v1387 && (unsigned int)v1386 > 1 )
                  {
                    v1365 = (SIZE_T)v1387;
                    v381 = RtlULongLongAdd((unsigned __int64)v1387, 4LL, (__int64 *)&v1365);
                    if ( v381 >= 0 )
                    {
                      v381 = RtlULongLongAdd(v1365, v497, (__int64 *)&v1365);
                      if ( v381 >= 0 )
                      {
                        v1361 = *(_DWORD *)v1365;
                        v381 = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                        if ( v381 >= 0 )
                        {
                          if ( (unsigned int)v1386 > 2 )
                          {
                            v499 = v1387;
                            v1365 = (SIZE_T)v1387;
                            v1356 = v498;
                            while ( 1 )
                            {
                              LODWORD(v1376) = *v499;
                              v381 = RtlULongLongAdd((unsigned __int64)v499, 4LL, (__int64 *)&v1365);
                              if ( v381 < 0 )
                                break;
                              v381 = RtlULongLongAdd(v1365, (unsigned int)v1376, (__int64 *)&v1365);
                              if ( v381 < 0 )
                                break;
                              v499 = (_DWORD *)v1365;
                              if ( (unsigned int)(v500 + 1) >= 2 )
                              {
                                v381 = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                                if ( v381 < 0 )
                                  break;
                                LODWORD(v1362) = 4;
                                v381 = RtlUIntAdd(4u, v501, (int *)&v1362);
                                if ( v381 < 0 )
                                  goto LABEL_572;
                                v381 = RtlUIntAdd(v1362, v502, (int *)&v1362);
                                if ( v381 < 0 )
                                  goto LABEL_572;
                                v381 = RtlUIntAdd(v1362, v1361, (int *)&v1362);
                                if ( v381 < 0 )
                                  goto LABEL_572;
                                v381 = RtlUIntAdd(v1362, v503, (int *)&v1362);
                                if ( v381 < 0 )
                                  goto LABEL_572;
                                v381 = RtlUIntAdd(v1362, v504, (int *)&v1362);
                                if ( v381 < 0 )
                                  goto LABEL_572;
                                v505 = v1362;
                                LODWORD(v1366) = v1362;
                                if ( (unsigned int)v1362 > 0x400000 )
                                {
                                  v381 = -2147418113;
                                  break;
                                }
                                goto LABEL_573;
                              }
                            }
                          }
                          else
                          {
                            v381 = -1073741811;
                          }
                        }
                      }
                    }
                  }
                  else
                  {
                    v381 = -1073741811;
                  }
                }
              }
              else
              {
                v381 = -1073741675;
              }
LABEL_519:
              if ( !v368 )
              {
LABEL_521:
                if ( v369 )
                {
                  v478 = (void *)*((_QWORD *)v369 + 1);
                  if ( v478 )
                  {
                    v479 = GetProcessHeap();
                    HeapFree(v479, 0, v478);
                    *((_QWORD *)v369 + 1) = 0LL;
                  }
                  v480 = (void *)*((_QWORD *)v369 + 3);
                  if ( v480 )
                  {
                    v481 = GetProcessHeap();
                    HeapFree(v481, 0, v480);
                    *((_QWORD *)v369 + 3) = 0LL;
                  }
                  v482 = (void *)*((_QWORD *)v369 + 5);
                  if ( v482 )
                  {
                    v483 = GetProcessHeap();
                    HeapFree(v483, 0, v482);
                    *((_QWORD *)v369 + 5) = 0LL;
                  }
                  v484 = GetProcessHeap();
                  HeapFree(v484, 0, v369);
                }
                if ( v1356 )
                {
                  v485 = GetProcessHeap();
                  HeapFree(v485, 0, v1356);
                }
                if ( v370 )
                {
                  v486 = GetProcessHeap();
                  HeapFree(v486, 0, v370);
                }
                v487 = v1369;
                if ( v1369 )
                {
                  v488 = (void *)*((_QWORD *)v1369 + 1);
                  if ( v488 )
                  {
                    v489 = GetProcessHeap();
                    HeapFree(v489, 0, v488);
                    v487[1] = 0LL;
                  }
                  v490 = (void *)v487[3];
                  if ( v490 )
                  {
                    v491 = GetProcessHeap();
                    HeapFree(v491, 0, v490);
                    v487[3] = 0LL;
                  }
                  v492 = (void *)v487[5];
                  if ( v492 )
                  {
                    v493 = GetProcessHeap();
                    HeapFree(v493, 0, v492);
                    v487[5] = 0LL;
                  }
                  v494 = GetProcessHeap();
                  HeapFree(v494, 0, v487);
                }
                v495 = v1444;
                if ( v1444 )
                {
                  v496 = GetProcessHeap();
                  HeapFree(v496, 0, v495);
                }
                if ( v381 >= 0 && LODWORD(v1407[0]) && v1407[1] )
                {
                  v1372 = (SIZE_T)v1407[1];
                  RtlULongLongAdd((unsigned __int64)v1407[1], 4LL, (__int64 *)&v1372);
                }
                goto LABEL_547;
              }
LABEL_520:
              v477 = GetProcessHeap();
              HeapFree(v477, 0, v368);
              goto LABEL_521;
            }
LABEL_572:
            v505 = 0;
            LODWORD(v1366) = 0;
            if ( v381 < 0 )
              goto LABEL_519;
LABEL_573:
            v1443 = v368;
            v1442 = v369;
            v1372 = v474;
            v506 = v505;
            v507 = GetProcessHeap();
            v508 = (unsigned int *)HeapAlloc(v507, 8u, v506);
            if ( !v508 )
            {
LABEL_574:
              v381 = -805306345;
              goto LABEL_519;
            }
            v370 = v508;
            v509 = v1372;
            if ( !v1372 )
            {
              v381 = -2147024809;
              v1356 = 0LL;
LABEL_584:
              v369 = (unsigned int *)v1442;
              goto LABEL_519;
            }
            v1426 = v1368;
            v1427 = v1366;
            v1425[0] = v1372;
            v1425[1] = v508;
            v1428 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v512 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v513 = ((__int64 (__fastcall *)(__int64, _QWORD *))v512)(134LL, v1425);
              v511 = v1366;
              v381 = v513 | 0x10000000;
              if ( v513 >= 0 )
              {
                v511 = v1427;
                v514 = v368;
                v515 = (unsigned int *)v1442;
                goto LABEL_590;
              }
            }
            else
            {
              v510 = GetLastError();
              v381 = v510;
              if ( v510 > 0 )
                v381 = (unsigned __int16)v510 | 0x80070000;
              v511 = v1366;
              if ( v381 >= 0 )
                v381 = -2147467259;
            }
            v1356 = (void *)v509;
            if ( v381 == -805306333 )
            {
              v381 = -2147024774;
              goto LABEL_584;
            }
            v515 = (unsigned int *)v1442;
            v514 = v368;
            v369 = (unsigned int *)v1442;
            if ( v381 < 0 )
              goto LABEL_519;
            v509 = v1372;
LABEL_590:
            if ( v511 < 4 )
            {
LABEL_591:
              v381 = -805306306;
LABEL_592:
              v1356 = (void *)v509;
              v368 = v514;
              v369 = v515;
              goto LABEL_519;
            }
            v516 = *v370;
            v517 = v370 + 1;
            v1361 = *v370;
            if ( v370 + 1 < v370 )
              goto LABEL_705;
            if ( v511 - 4 < (unsigned int)v516 )
              goto LABEL_591;
            v518 = (unsigned int *)((char *)v517 + v516);
            v1372 = v516;
            v1381 = (char *)v517 + v516;
            if ( (unsigned int *)((char *)v517 + v516) < v517 || (unsigned int)v516 >= 0xFFFFFFFC )
              goto LABEL_705;
            if ( v511 - ((_DWORD)v516 + 4) < 4 )
              goto LABEL_591;
            v519 = *v518;
            v520 = v518 + 1;
            if ( v518 + 1 < v518 )
              goto LABEL_705;
            v521 = v516 + 8;
            if ( (int)v516 + 8 < (unsigned int)(v516 + 4) )
              goto LABEL_705;
            if ( v511 - v521 < (unsigned int)v519 )
              goto LABEL_591;
            pcchLength = (size_t)v520 + v519;
            if ( (unsigned int *)((char *)v520 + v519) < v520 )
              goto LABEL_705;
            v522 = v521 + v519;
            LODWORD(v1376) = v521 + v519;
            if ( v521 + (unsigned int)v519 < v521 )
              goto LABEL_705;
            if ( v511 - v522 < 4 )
              goto LABEL_591;
            v523 = pcchLength;
            v524 = *(_DWORD *)pcchLength;
            LODWORD(v1368) = *(_DWORD *)pcchLength;
            pcchLength += 4LL;
            if ( pcchLength < v523 )
              goto LABEL_705;
            v525 = v522 + 4;
            if ( v525 < (unsigned int)v1376 )
              goto LABEL_705;
            if ( v511 - v525 < v524 )
              goto LABEL_591;
            if ( v524 + v525 < v525 )
            {
LABEL_705:
              v381 = -805306219;
              goto LABEL_592;
            }
            if ( v511 != v524 + v525 || (unsigned int)v516 + (_DWORD)v519 + v524 + 12LL != v511 )
              goto LABEL_591;
            v526 = GetProcessHeap();
            v1376 = HeapAlloc(v526, 8u, 0x30uLL);
            v527 = v1376;
            if ( !v1376 )
            {
              v368 = (unsigned __int8 *)v1443;
              v381 = -805306345;
              v1356 = (void *)v509;
              v369 = (unsigned int *)v1442;
              goto LABEL_519;
            }
            if ( v370 == (unsigned int *)-4LL )
            {
              *(_DWORD *)v1376 = 0;
              v527[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v1376 = v1361;
              v528 = GetProcessHeap();
              v529 = HeapAlloc(v528, 8u, v1372);
              if ( !v529 )
                goto LABEL_622;
              v527[1] = v529;
              memcpy_0(v529, v370 + 1, v1372);
            }
            if ( v1381 == (void *)-4LL )
            {
              *((_DWORD *)v527 + 4) = 0;
              v527[3] = 0LL;
LABEL_620:
              v532 = (const void *)pcchLength;
              if ( pcchLength )
              {
                v533 = (unsigned int)v1368;
                *((_DWORD *)v527 + 8) = v1368;
                v1372 = v533;
                v534 = GetProcessHeap();
                v535 = HeapAlloc(v534, 8u, v1372);
                if ( !v535 )
                  goto LABEL_622;
                v527[5] = v535;
                memcpy_0(v535, v532, v1372);
              }
              else
              {
                *((_DWORD *)v527 + 8) = 0;
                v527[5] = 0LL;
              }
              v368 = (unsigned __int8 *)v1443;
              v1356 = (void *)v509;
              v369 = (unsigned int *)v1442;
              v1369 = v527;
              v536 = 0;
              v1371 = v1442;
              v1365 = (SIZE_T)v370;
              v1373 = v1443;
              v542 = (unsigned int *)v1369;
              goto LABEL_632;
            }
            *((_DWORD *)v527 + 4) = v519;
            v530 = GetProcessHeap();
            v531 = HeapAlloc(v530, 8u, v519);
            if ( v531 )
            {
              v527[3] = v531;
              memcpy_0(v531, (char *)v1381 + 4, v519);
              goto LABEL_620;
            }
LABEL_622:
            v368 = (unsigned __int8 *)v1443;
            v536 = -1073741801;
            v1356 = (void *)v509;
            v369 = (unsigned int *)v1442;
            v1371 = v1442;
            v1365 = (SIZE_T)v370;
            v1373 = v1443;
            v537 = v1376;
            v1369 = 0LL;
            pcchLength = *((_QWORD *)v1376 + 1);
            if ( pcchLength )
            {
              v538 = GetProcessHeap();
              HeapFree(v538, 0, (LPVOID)pcchLength);
              v537 = v1376;
              *((_QWORD *)v1376 + 1) = 0LL;
            }
            pcchLength = v537[3];
            if ( pcchLength )
            {
              v539 = GetProcessHeap();
              HeapFree(v539, 0, (LPVOID)pcchLength);
              v537 = v1376;
              *((_QWORD *)v1376 + 3) = 0LL;
            }
            pcchLength = v537[5];
            if ( pcchLength )
            {
              v540 = GetProcessHeap();
              HeapFree(v540, 0, (LPVOID)pcchLength);
              *((_QWORD *)v1376 + 5) = 0LL;
            }
            v541 = GetProcessHeap();
            HeapFree(v541, 0, v1376);
            v1381 = v369;
            v1372 = (SIZE_T)v1356;
            LODWORD(v1376) = -1073741801;
            v1369 = 0LL;
            v542 = 0LL;
            v1365 = (SIZE_T)v370;
            v1371 = v369;
            v1373 = v368;
LABEL_632:
            v381 = v536 | 0x10000000;
            if ( v381 < 0 )
              goto LABEL_519;
            if ( !v542 || (v1381 = (void *)*((_QWORD *)v542 + 1)) == 0LL || !*v542 )
            {
              v381 = -805306355;
              goto LABEL_519;
            }
            lpMem = (LPVOID)(*v542 - 8LL);
            v543 = (char)lpMem;
            v1372 = (SIZE_T)DirectUI::HAlloc((DirectUI *)lpMem);
            v545 = (DirectUI *)v1372;
            if ( !v1372 )
              goto LABEL_660;
            v546 = (char *)v1381;
            v547 = v543;
            v1442 = (LPVOID)0x7F1137FAB69605ELL;
            LOBYTE(v544) = 0;
            LOBYTE(v1364) = 0;
            v548 = v1372;
            v1444 = v1381;
            v549 = 0;
            v550 = v547 & 7;
            if ( v550 )
            {
              HIDWORD(v1362) = 0;
              LODWORD(v544) = 56;
              v551 = 0;
              v552 = (unsigned __int8 *)v1444;
              do
              {
                v553 = *v552++;
                if ( v551 >= 4 )
                {
                  v554 = (v553 << v544) | HIDWORD(v1362);
                  HIDWORD(v1362) = v554;
                }
                else
                {
                  v554 = HIDWORD(v1362);
                  v549 |= v553 << (v544 - 32);
                }
                ++v551;
                v544 = (unsigned int)(v544 - 8);
              }
              while ( (int)v551 < v550 );
              v545 = (DirectUI *)v1372;
              LODWORD(v1368) = v549;
              v555 = v549 ^ 0x92F65A5;
              v1444 = v552;
              v556 = v554 ^ 0x699A899C;
              v557 = v554 ^ 0x699A899C;
              v558 = v555;
              v1365 = (SIZE_T)v370;
              v1371 = v369;
              LOBYTE(v544) = 0;
              v1373 = v368;
              v559 = (_BYTE *)v1372;
              for ( k = 0; (int)k < v550; ++k )
              {
                pcchLength = (size_t)(v559 + 1);
                if ( k >= 4 )
                {
                  v557 = __ROL4__(v557, 8);
                  v561 = v557;
                }
                else
                {
                  v558 = __ROL4__(v558, 8);
                  v561 = v558;
                }
                *v559 = v561;
                v559 = (_BYTE *)pcchLength;
              }
              v548 = pcchLength;
              v2 = 0;
              if ( (unsigned int)v550 > 4 )
              {
                v549 = v556 >> (8 * (8 - v550)) << (8 * (8 - v550));
LABEL_651:
                v546 = (char *)v1444;
                goto LABEL_652;
              }
              v549 = 0;
              if ( (unsigned int)v550 >= 4 )
                goto LABEL_651;
              v546 = (char *)v1444;
              v555 = v555 >> (8 * (4 - v550)) << (8 * (4 - v550));
            }
            else
            {
              LODWORD(v1368) = 0;
              HIDWORD(v1362) = -1;
              v555 = 0;
            }
LABEL_652:
            pcchLength = (unsigned __int64)lpMem >> 3;
            if ( (unsigned __int64)lpMem >> 3 )
            {
              v562 = (_BYTE *)(v548 + 7);
              v563 = v1368;
              v564 = (unsigned __int8 *)(v546 + 2);
              v565 = pcchLength;
              v566 = HIDWORD(v1442);
              LODWORD(v1366) = WORD2(v1442);
              LODWORD(v1376) = HIDWORD(v1442) ^ 0xAB69605E;
              LODWORD(v544) = HIDWORD(v1362);
              v567 = HIDWORD(v1442) ^ 0xAB69605E;
              v1361 = WORD1(v1442);
              LODWORD(v1362) = 24670;
              do
              {
                v568 = *(v564 - 1) | (*(v564 - 2) << 8);
                v569 = v564[2] << 8;
                v570 = *v564;
                v564 += 8;
                v571 = *(v564 - 7) | ((v570 | (v568 << 8)) << 8);
                v572 = v571 ^ v555;
                v573 = *(v564 - 3) | ((*(v564 - 4) | ((*(v564 - 5) | v569) << 8)) << 8);
                v574 = v567 ^ v572 ^ v573 ^ v549;
                v575 = (__ROL4__(v574, 10) + v1366 * __ROL4__(v574 + 1419157410, 5)) ^ v572;
                v576 = (WORD1(v1442) * __ROR4__(v566 + v575, 9) - __ROL4__(v575, 2)) ^ v574;
                v577 = (v1362 * (v576 - v1366) - (v576 >> 13)) ^ v575;
                v578 = (HIWORD(v1442) * __ROL4__(v577 ^ WORD1(v1442), 6) - __ROL4__(v577, 2)) ^ v576;
                v579 = (v566 - (v578 ^ 0xAB69605E)) ^ v577;
                v580 = (v1361 * (v579 ^ v1366)) ^ __ROR4__(v579, 6) ^ v578;
                v581 = (__ROL4__(v580, 2) + v1362 * __ROR4__(v566 + v580, 15)) ^ v579;
                v582 = (HIWORD(v1442) * __ROR4__(v581 + 1419157410, 14) - __ROL4__(v581, 8)) ^ v580;
                v583 = __ROR4__(v582, 10) ^ (v1366 * __ROR4__(v582 ^ 0xAB69605E, 12)) ^ v581;
                v584 = (v583 >> 10) ^ (WORD1(v1442) * (HIWORD(v1442) ^ v583)) ^ v582;
                v585 = (HIWORD(v1442) * (v1362 + __ROR4__(~v584, 5))) ^ v583;
                v586 = (v585 - HIWORD(v1442)) ^ 0xAB69605E ^ v584;
                v587 = ((v586 >> 2) + v1366 * __ROL4__(v586 ^ HIWORD(v1442), 2)) ^ v585;
                v588 = (__ROL4__(v587, 7) + WORD1(v1442) * __ROR4__(v587 - v566, 6)) ^ v586;
                v589 = (v1362 * (v588 ^ v1366) + __ROR4__(v588, 9)) ^ v587;
                v590 = (__ROL4__(v589, 7) + HIWORD(v1442) * __ROL4__(v589 ^ WORD1(v1442), 5)) ^ v588;
                v591 = v567 ^ v590 ^ v589;
                v592 = (v1366 * (__ROR4__(v591, 3) - WORD1(v1442))) ^ v590;
                v593 = (v1362 * __ROR4__(v592 - v566, 1) - __ROR4__(v592, 6)) ^ v591;
                v594 = (__ROL4__(v593, 14) + HIWORD(v1442) * __ROL4__(v593 - 1419157410, 3)) ^ v592;
                v595 = (v1366 * __ROL4__(v594 - 1419157410, 15) - __ROR4__(v594, 14)) ^ v593;
                v596 = (v595 >> 3) ^ (WORD1(v1442) * (v1362 ^ v595)) ^ v594;
                v597 = v596 ^ v566;
                v598 = v596;
                v599 = v544 ^ v596;
                v544 = v573;
                v600 = v563 ^ __ROL4__(v598, 2) ^ (v1362 * __ROL4__(v597, 4));
                v563 = v571;
                v601 = v600 ^ v595;
                *(v562 - 4) = v601;
                *v562 = v599;
                v562 += 8;
                v602 = __ROR4__(v601, 8);
                *(v562 - 13) = v602;
                v603 = __ROR4__(v599, 8);
                *(v562 - 9) = v603;
                v604 = __ROR4__(v602, 8);
                *(v562 - 14) = v604;
                v605 = __ROR4__(v603, 8);
                *(v562 - 10) = v605;
                v606 = __ROR4__(v604, 8);
                v607 = __ROR4__(v605, 8);
                *(v562 - 15) = v606;
                *(v562 - 11) = v607;
                v549 = __ROR4__(v607, 8);
                v555 = __ROR4__(v606, 8);
                --v565;
              }
              while ( v565 );
              LOBYTE(v544) = v1364;
              v369 = (unsigned int *)v1371;
              v2 = 0;
              v370 = (unsigned int *)v1365;
              v368 = (unsigned __int8 *)v1373;
              v545 = (DirectUI *)v1372;
            }
            v608 = 0LL;
            if ( lpMem )
            {
              do
                LOBYTE(v544) = *((_BYTE *)v545 + v608++) ^ v544;
              while ( v608 < (unsigned __int64)lpMem );
            }
            v609 = v1369;
            v1371 = v1356;
            if ( (unsigned __int8)v544 != *(_QWORD *)((char *)v1381 + (_QWORD)lpMem) )
            {
              DirectUI::HFree(v545, (void *)v544);
LABEL_660:
              v381 = -805306367;
              v1444 = 0LL;
              goto LABEL_519;
            }
            LODWORD(v1366) = 0;
            v1443 = v545;
            if ( (unsigned int)lpMem >= 4 )
            {
              v1361 = *(_DWORD *)v545;
              v610 = RtlULongLongAdd((unsigned __int64)v545, 4LL, (__int64 *)&v1443);
              v1444 = v611;
              v1356 = v1371;
              v1369 = v612;
              if ( v610 < 0 )
                goto LABEL_704;
              v613 = RtlUIntAdd(0, 4, (int *)&v1366);
              v614 = v1371;
              v610 = v613;
              v1356 = v1371;
              v1444 = v545;
              v1369 = v609;
              if ( v613 < 0 )
                goto LABEL_704;
              if ( (unsigned int)((_DWORD)lpMem - v1366) < 4 )
                goto LABEL_668;
              LODWORD(v1362) = *(_DWORD *)v1443;
              v610 = RtlULongLongAdd((unsigned __int64)v1443, 4LL, (__int64 *)&v1443);
              v1444 = v615;
              v1356 = v1371;
              v1369 = v616;
              if ( v610 < 0 )
                goto LABEL_704;
              v617 = RtlUIntAdd(v1366, 4, (int *)&v1366);
              v614 = v1371;
              v610 = v617;
              v1356 = v1371;
              v1444 = v545;
              v1369 = v609;
              if ( v617 < 0 )
                goto LABEL_704;
              if ( (int)lpMem - (int)v1366 < (unsigned int)v1362 )
              {
LABEL_668:
                v1356 = v614;
              }
              else
              {
                v610 = RtlUIntAdd(v1366, v1362, (int *)&v1366);
                v1356 = v1371;
                v1444 = v545;
                v1369 = v609;
                if ( v610 < 0 )
                  goto LABEL_704;
                if ( (char *)v545 + (unsigned int)lpMem >= (char *)v1443 + (unsigned int)v1362
                  && (unsigned int)lpMem + v545 - (DirectUI *)v1443 - (unsigned __int64)(unsigned int)v1362 < 8 )
                {
                  v1372 = 0LL;
                  v610 = 0;
                  LODWORD(v1368) = 0;
                  v1444 = v545;
                  v1369 = v609;
                  v1356 = v1371;
                  if ( !v1443 )
                    goto LABEL_690;
                  v1367 = (SIZE_T)v1443;
                  v610 = RtlULongLongAdd((unsigned __int64)v1443, (unsigned int)v1362, (__int64 *)&lpMem);
                  v1444 = v619;
                  v1356 = v1371;
                  v1369 = v618;
                  if ( v610 >= 0 )
                  {
                    v620 = v1367;
                    v1444 = v619;
                    v1369 = v618;
                    v1356 = v1371;
                    if ( v1367 < (unsigned __int64)lpMem )
                    {
                      v1444 = v619;
                      v1369 = v618;
                      v621 = v1371;
                      v1356 = v1371;
                      while ( 1 )
                      {
                        v1367 = (SIZE_T)v1444;
                        v1442 = v621;
                        v610 = RtlULongLongAdd(v620, 4LL, (__int64 *)&pcchLength);
                        if ( v610 < 0 )
                          break;
                        if ( pcchLength > (unsigned __int64)lpMem )
                          goto LABEL_687;
                        v610 = RtlUIntAdd(4u, *v622, (int *)&v1376);
                        if ( v610 < 0 )
                          goto LABEL_704;
                        v610 = RtlULongLongAdd(v623, (unsigned int)v1376, (__int64 *)&v1365);
                        v1369 = v624;
                        v1444 = (LPVOID)v1367;
                        v1356 = v621;
                        if ( v610 < 0 )
                          goto LABEL_704;
                        v620 = v1365;
                        v625 = lpMem;
                        v1369 = v624;
                        v1356 = v621;
                        if ( v1365 > (unsigned __int64)lpMem )
                        {
                          v610 = -1073741811;
                          v1444 = (LPVOID)v1367;
                          goto LABEL_704;
                        }
                        LODWORD(v1368) = v1368 + 1;
                        v1444 = (LPVOID)v1367;
                        if ( v1365 >= (unsigned __int64)lpMem )
                        {
                          v1444 = (LPVOID)v1367;
                          v1356 = v1442;
                          v1369 = v624;
                          goto LABEL_689;
                        }
                      }
LABEL_698:
                      if ( v610 < 0 || v1361 == LODWORD(v1407[0]) )
                        goto LABEL_704;
                      goto LABEL_703;
                    }
                    v625 = lpMem;
LABEL_689:
                    if ( (LPVOID)v620 == v625 )
                    {
LABEL_690:
                      v626 = v1362;
                      if ( (_DWORD)v1362 )
                      {
                        v627 = GetProcessHeap();
                        v1372 = (SIZE_T)HeapAlloc(v627, 8u, (unsigned int)v1362);
                        v628 = (void *)v1372;
                        if ( !v1372 )
                        {
                          v610 = -1073741801;
                          goto LABEL_704;
                        }
                        v626 = v1362;
                        v610 = 0;
                      }
                      else
                      {
                        v628 = 0LL;
                      }
                      if ( v1443 )
                        memcpy_0(v628, v1443, v626);
                      v1407[1] = (LPVOID)v1372;
                      LODWORD(v1407[0]) = v1368;
                      goto LABEL_698;
                    }
LABEL_687:
                    v610 = -1073741811;
                  }
LABEL_704:
                  v381 = v610 | 0x10000000;
                  goto LABEL_519;
                }
                v1356 = v1371;
              }
            }
            v1369 = v609;
            v1444 = v545;
LABEL_703:
            v610 = -1073741762;
            goto LABEL_704;
          }
LABEL_547:
          v323 = v1370;
          v324 = v1363;
          goto LABEL_708;
        }
      }
LABEL_433:
      v323 = v327;
      goto LABEL_708;
    }
    HIDWORD(Size) = v20;
    v21 = v20;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, v21);
    if ( !v23 )
    {
LABEL_6:
      v9 = -1073741801;
LABEL_7:
      v5 = v8;
      goto LABEL_385;
    }
    Src = v23;
    LODWORD(Size) = 0;
    if ( v23 + 1 < v23 )
      goto LABEL_380;
    if ( v23 + 2 > (_DWORD *)((char *)v23 + HIDWORD(Size)) )
    {
LABEL_23:
      v9 = -1073741789;
      goto LABEL_7;
    }
    *v23 = 4;
    v23[1] = 0;
    v24 = (unsigned int)(Size + 1);
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v27 = (char *)Src;
      for ( m = 0; m < (unsigned int)v24; v27 += v29 )
      {
        v29 = *(_DWORD *)v27 + 4;
        if ( v29 < 4 || &v27[v29] < v27 )
          goto LABEL_380;
        ++m;
      }
      v24 = (size_t)(v27 + 4);
      if ( v27 + 4 < v27 )
        goto LABEL_380;
      if ( v27 + 164 > (char *)Src + HIDWORD(Size) )
        goto LABEL_23;
      *(_DWORD *)v27 = 160;
      *(_OWORD *)v24 = *v8;
      *(_OWORD *)(v27 + 20) = v8[1];
      *(_OWORD *)(v27 + 36) = v8[2];
      *(_OWORD *)(v27 + 52) = v8[3];
      *(_OWORD *)(v27 + 68) = v8[4];
      *(_OWORD *)(v27 + 84) = v8[5];
      *(_OWORD *)(v27 + 100) = v8[6];
      *(_OWORD *)(v27 + 116) = v8[7];
      *(_OWORD *)(v27 + 132) = v8[8];
      *(_OWORD *)(v27 + 148) = v8[9];
      v25 = HIDWORD(Size);
      v26 = Size + 1;
    }
    else
    {
      v25 = (unsigned int)(HIDWORD(Size) + 164);
      if ( (unsigned int)v25 < HIDWORD(Size) )
        goto LABEL_380;
      HIDWORD(Size) += 164;
      v26 = v24 + 1;
    }
    LODWORD(Size) = v26;
    if ( Src )
    {
      v24 = (size_t)Src;
      for ( n = 0; n < v26; v24 += v33 )
      {
        v33 = *(_DWORD *)v24 + 4;
        if ( v33 < 4 || v24 + v33 < v24 )
          goto LABEL_380;
        ++n;
      }
      if ( v24 + 4 < v24 )
        goto LABEL_380;
      if ( v24 + 12 > (unsigned __int64)Src + v25 )
        goto LABEL_23;
      *(_DWORD *)v24 = 8;
      *(_QWORD *)(v24 + 4) = *v12;
      v31 = Size + 1;
      LODWORD(Size) = Size + 1;
      if ( Src )
      {
        v24 = (size_t)Src;
        for ( ii = 0; ii < v31; v24 += v36 )
        {
          v36 = *(_DWORD *)v24 + 4;
          if ( v36 < 4 || v24 + v36 < v24 )
            goto LABEL_380;
          ++ii;
        }
        if ( v24 + 4 < v24 )
          goto LABEL_380;
        if ( v24 + 12 > (unsigned __int64)Src + HIDWORD(Size) )
          goto LABEL_23;
        v37 = v1381;
        *(_DWORD *)v24 = 8;
        *(_QWORD *)(v24 + 4) = v37;
        v31 = Size;
        v34 = HIDWORD(Size);
LABEL_54:
        LODWORD(Size) = v31 + 1;
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v24, &pcchLength) < 0 )
          goto LABEL_9;
        if ( pcchLength + 1 < pcchLength )
          goto LABEL_380;
        v39 = (unsigned int)(2 * (pcchLength + 1));
        if ( !(_DWORD)v39 )
        {
          v9 = -1073741811;
          goto LABEL_7;
        }
        if ( Src )
        {
          v42 = Src;
          for ( jj = 0; jj < v38; v42 = (_DWORD *)((char *)v42 + v44) )
          {
            v44 = *v42 + 4;
            if ( v44 < 4 || (_DWORD *)((char *)v42 + v44) < v42 )
              goto LABEL_380;
            ++jj;
          }
          if ( v42 + 1 < v42 )
            goto LABEL_380;
          if ( (char *)v42 + v39 + 4 > (char *)Src + v34 )
            goto LABEL_23;
          *v42 = v39;
          memcpy_0(v42 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v39);
          v38 = Size;
          v41 = HIDWORD(Size);
        }
        else
        {
          v40 = v39 + 4;
          if ( v40 < 4 )
            goto LABEL_380;
          v41 = v40 + v34;
          if ( (unsigned int)v41 < v34 )
            goto LABEL_380;
          HIDWORD(Size) = v40 + v34;
        }
        v45 = v38 + 1;
        LODWORD(Size) = v45;
        if ( !Src )
        {
          v46 = v41 + 8;
          if ( (int)v41 + 8 < (unsigned int)v41 )
            goto LABEL_380;
          v47 = v45 + 1;
          goto LABEL_79;
        }
        v48 = Src;
        for ( kk = 0; kk < v45; v48 = (_DWORD *)((char *)v48 + v50) )
        {
          v50 = *v48 + 4;
          if ( v50 < 4 || (_DWORD *)((char *)v48 + v50) < v48 )
            goto LABEL_380;
          ++kk;
        }
        if ( v48 + 1 >= v48 )
        {
          if ( v48 + 2 > (_DWORD *)((char *)Src + v41) )
            goto LABEL_23;
          *v48 = 4;
          v48[1] = 0;
          v47 = Size + 1;
          LODWORD(Size) = Size + 1;
          if ( !Src )
          {
            v46 = HIDWORD(Size);
LABEL_79:
            v51 = v46 + 8;
            if ( v46 + 8 >= v46 )
            {
              HIDWORD(Size) = v46 + 8;
              LODWORD(Size) = v47 + 1;
              goto LABEL_88;
            }
            goto LABEL_380;
          }
          v52 = Src;
          v53 = 0;
          if ( v47 )
          {
            while ( 1 )
            {
              v54 = *v52 + 4;
              if ( v54 < 4 || (_DWORD *)((char *)v52 + v54) < v52 )
                break;
              ++v53;
              v52 = (_DWORD *)((char *)v52 + v54);
              if ( v53 >= v47 )
                goto LABEL_85;
            }
          }
          else
          {
LABEL_85:
            if ( v52 + 1 >= v52 )
            {
              if ( v52 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                goto LABEL_23;
              *v52 = 4;
              v52[1] = 0;
              LODWORD(Size) = Size + 1;
              v51 = HIDWORD(Size);
LABEL_88:
              v55 = 0LL;
              v1369 = 0LL;
              v56 = 0LL;
              HIDWORD(v1362) = 0;
              v1363 = 0LL;
              v1444 = 0LL;
              v1442 = 0LL;
              pcchLength = __rdtsc();
              v57 = v51 + 8;
              if ( v57 < 8 || (v58 = (v57 + 7) & 0xFFFFFFF8, (unsigned int)v58 < v57) )
              {
                v9 = -805306219;
                goto LABEL_384;
              }
              v59 = GetProcessHeap();
              v60 = HeapAlloc(v59, 8u, (unsigned int)v58);
              if ( !v60 )
              {
                v9 = -805306345;
                goto LABEL_384;
              }
              *v60 = Size;
              if ( v60 + 1 < v60 )
                goto LABEL_103;
              v60[1] = HIDWORD(Size);
              if ( v60 + 2 < v60 + 1 )
                goto LABEL_103;
              *(_QWORD *)((char *)v60 + v58 - 8) = pcchLength;
              memcpy_0(v60 + 2, Src, HIDWORD(Size));
              v55 = v60;
              v1373 = v60;
              v58 = (unsigned int)v58;
              v1371 = 0LL;
              v1391 = (unsigned int)v58;
              if ( !(_DWORD)v58
                || (dwBytes = (unsigned int)v58 + 8LL,
                    v61 = GetProcessHeap(),
                    (lpMem = HeapAlloc(v61, 0, (unsigned int)v58 + 8LL)) == 0LL) )
              {
                v9 = -805306367;
LABEL_139:
                v141 = GetProcessHeap();
                HeapFree(v141, 0, v55);
LABEL_140:
                if ( v56 )
                {
                  v142 = (void *)*((_QWORD *)v56 + 1);
                  if ( v142 )
                  {
                    v143 = GetProcessHeap();
                    HeapFree(v143, 0, v142);
                    *((_QWORD *)v56 + 1) = 0LL;
                  }
                  v144 = (void *)*((_QWORD *)v56 + 3);
                  if ( v144 )
                  {
                    v145 = GetProcessHeap();
                    HeapFree(v145, 0, v144);
                    *((_QWORD *)v56 + 3) = 0LL;
                  }
                  v146 = (void *)*((_QWORD *)v56 + 5);
                  if ( v146 )
                  {
                    v147 = GetProcessHeap();
                    HeapFree(v147, 0, v146);
                    *((_QWORD *)v56 + 5) = 0LL;
                  }
                  v148 = GetProcessHeap();
                  HeapFree(v148, 0, v56);
                }
                if ( v1369 )
                {
                  v149 = GetProcessHeap();
                  HeapFree(v149, 0, v1369);
                }
                if ( v1363 )
                {
                  v150 = GetProcessHeap();
                  HeapFree(v150, 0, v1363);
                }
                v151 = v1444;
                if ( v1444 )
                {
                  v152 = (void *)*((_QWORD *)v1444 + 1);
                  if ( v152 )
                  {
                    v153 = GetProcessHeap();
                    HeapFree(v153, 0, v152);
                    v151[1] = 0LL;
                  }
                  v154 = (void *)v151[3];
                  if ( v154 )
                  {
                    v155 = GetProcessHeap();
                    HeapFree(v155, 0, v154);
                    v151[3] = 0LL;
                  }
                  v156 = (void *)v151[5];
                  if ( v156 )
                  {
                    v157 = GetProcessHeap();
                    HeapFree(v157, 0, v156);
                    v151[5] = 0LL;
                  }
                  v158 = GetProcessHeap();
                  HeapFree(v158, 0, v151);
                }
                v159 = v1442;
                if ( v1442 )
                {
                  v160 = GetProcessHeap();
                  HeapFree(v160, 0, v159);
                }
                if ( v9 < 0 )
                  goto LABEL_384;
                if ( !LODWORD(v1398[0]) )
                {
LABEL_164:
                  v9 = -1073425151;
                  goto LABEL_384;
                }
                if ( !v1398[1] )
                {
LABEL_331:
                  v9 = -1073741811;
                  goto LABEL_384;
                }
                v291 = v1398[1];
                dwBytes = (SIZE_T)v1398[1];
                v9 = RtlULongLongAdd((unsigned __int64)v1398[1], 4LL, (__int64 *)&dwBytes);
                if ( v9 < 0 )
                  goto LABEL_384;
                v292 = (int *)dwBytes;
                if ( !*v291 )
                  v292 = 0LL;
                if ( *v291 == 4 )
                {
                  v9 = *v292;
                  if ( *v292 != -805306333 && v9 != -2147024774 && v9 < 0 )
                    goto LABEL_384;
                  if ( LODWORD(v1398[0]) != 6 )
                    goto LABEL_164;
                  if ( !v1398[1] )
                    goto LABEL_331;
                  v1365 = (SIZE_T)v1398[1];
                  v9 = RtlULongLongAdd((unsigned __int64)v1398[1], 4LL, (__int64 *)&v1365);
                  if ( v9 < 0 )
                    goto LABEL_384;
                  v9 = RtlULongLongAdd(v1365, v293, (__int64 *)&v1365);
                  if ( v9 < 0 )
                    goto LABEL_384;
                  v9 = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                  if ( v9 < 0 )
                    goto LABEL_384;
                  v295 = (void **)v1365;
                  if ( !v294 )
                    v295 = 0LL;
                  if ( v294 == 8 )
                  {
                    v296 = *v295;
                    if ( v1398[1] )
                    {
                      v297 = v1398[1];
                      v1365 = (SIZE_T)v1398[1];
                      while ( 1 )
                      {
                        v9 = RtlULongLongAdd((unsigned __int64)v297, 4LL, (__int64 *)&v1365);
                        if ( v9 < 0 )
                          goto LABEL_384;
                        v9 = RtlULongLongAdd(v1365, v298, (__int64 *)&v1365);
                        if ( v9 < 0 )
                          goto LABEL_384;
                        v297 = (LPVOID)v1365;
                        if ( (unsigned int)(v299 + 1) >= 2 )
                        {
                          v9 = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                          if ( v9 < 0 )
                            goto LABEL_384;
                          if ( v300 != 4 )
                            goto LABEL_336;
                          if ( !v1398[1] )
                            goto LABEL_331;
                          v301 = v1398[1];
                          v1365 = (SIZE_T)v1398[1];
                          while ( 1 )
                          {
                            v9 = RtlULongLongAdd((unsigned __int64)v301, 4LL, (__int64 *)&v1365);
                            if ( v9 < 0 )
                              goto LABEL_384;
                            v9 = RtlULongLongAdd(v1365, v302, (__int64 *)&v1365);
                            if ( v9 < 0 )
                              goto LABEL_384;
                            v301 = (LPVOID)v1365;
                            if ( (unsigned int)(v303 + 1) >= 3 )
                            {
                              v9 = RtlULongLongAdd(v1365, 4LL, (__int64 *)&v1365);
                              if ( v9 >= 0 )
                              {
                                v304 = v1398[1];
                                v1371 = v1398[1];
                                while ( 1 )
                                {
                                  v9 = RtlULongLongAdd((unsigned __int64)v304, 4LL, (__int64 *)&v1371);
                                  if ( v9 < 0 )
                                    break;
                                  v9 = RtlULongLongAdd((unsigned __int64)v1371, v305, (__int64 *)&v1371);
                                  if ( v9 < 0 )
                                    break;
                                  v304 = v1371;
                                  if ( (unsigned int)(v306 + 1) >= 4 )
                                  {
                                    v9 = RtlULongLongAdd((unsigned __int64)v1371, 4LL, (__int64 *)&v1371);
                                    if ( v9 < 0 )
                                      goto LABEL_384;
                                    v308 = (int *)v1371;
                                    if ( !v307 )
                                      v308 = 0LL;
                                    if ( v307 == 4 )
                                    {
                                      v309 = v1398[1];
                                      v310 = *v308;
                                      v1371 = v1398[1];
                                      while ( 1 )
                                      {
                                        v9 = RtlULongLongAdd((unsigned __int64)v309, 4LL, (__int64 *)&v1371);
                                        if ( v9 < 0 )
                                          goto LABEL_384;
                                        v9 = RtlULongLongAdd((unsigned __int64)v1371, v311, (__int64 *)&v1371);
                                        if ( v9 < 0 )
                                          goto LABEL_384;
                                        v309 = v1371;
                                        if ( (unsigned int)(v312 + 1) >= 5 )
                                        {
                                          v9 = RtlULongLongAdd((unsigned __int64)v1371, 4LL, (__int64 *)&v1371);
                                          if ( v9 < 0 )
                                            goto LABEL_384;
                                          v315 = (unsigned int *)v1371;
                                          if ( !v314 )
                                            v315 = 0LL;
                                          if ( v314 != 4 )
                                            goto LABEL_336;
                                          if ( v1381 != v296 )
                                            goto LABEL_164;
                                          v1384 = *v315;
                                          LODWORD(uBytes) = v310;
                                          goto LABEL_382;
                                        }
                                      }
                                    }
                                    goto LABEL_336;
                                  }
                                }
                              }
                              goto LABEL_384;
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_331;
                  }
                }
LABEL_336:
                v9 = -1073741789;
                goto LABEL_384;
              }
              v62 = 0;
              v63 = 0LL;
              LOBYTE(v1364) = 0;
              do
                v62 ^= *((_BYTE *)v60 + v63++);
              while ( v63 < (unsigned int)v58 );
              LOBYTE(v1364) = v62;
              v64 = (size_t)lpMem;
              v1367 = (SIZE_T)lpMem;
              v1443 = (void *)0xC81ECB17B1B54A58LL;
              v65 = -1;
              LODWORD(v1368) = 0;
              LODWORD(v1366) = 0;
              v66 = (unsigned __int8 *)v60;
              v67 = 0;
              v68 = v58 & 7;
              if ( (v58 & 7) != 0 )
              {
                v69 = 0;
                v70 = 0;
                LODWORD(v1362) = 0;
                v71 = 56;
                do
                {
                  v72 = *v66++;
                  if ( v69 >= 4 )
                    v70 |= v72 << v71;
                  else
                    v67 |= v72 << (v71 - 32);
                  v71 -= 8;
                  v69 = v1362 + 1;
                  LODWORD(v1368) = v70;
                  LODWORD(v1366) = v67;
                  LODWORD(v1362) = v69;
                }
                while ( (int)v69 < (int)v68 );
                v67 ^= 0xB17A307A;
                v1373 = v60;
                v74 = (_BYTE *)v1367;
                v75 = v70 ^ 0x42F6B18D;
                v76 = v75;
                v1371 = 0LL;
                v77 = v67;
                v78 = 0;
                do
                {
                  pcchLength = (size_t)(v74 + 1);
                  if ( v78 >= 4 )
                  {
                    v76 = __ROL4__(v76, 8);
                    v79 = v76;
                  }
                  else
                  {
                    v77 = __ROL4__(v77, 8);
                    v79 = v77;
                  }
                  *v74 = v79;
                  ++v78;
                  v74 = (_BYTE *)pcchLength;
                }
                while ( (int)v78 < (int)v68 );
                v64 = pcchLength;
                v1367 = pcchLength;
                v56 = 0LL;
                if ( v68 <= 4 )
                {
                  v65 = 0;
                  if ( v68 < 4 )
                  {
                    v67 = v67 >> (8 * (4 - v68)) << (8 * (4 - v68));
                    v64 = v1367;
                  }
                }
                else
                {
                  v65 = v75 >> (8 * (8 - v68)) << (8 * (8 - v68));
                  v64 = pcchLength;
                }
              }
              v80 = (unsigned __int64)(unsigned int)v58 >> 3;
              if ( v80 )
              {
                v81 = WORD2(v1443);
                v82 = v1368;
                v83 = v1366;
                LODWORD(v1362) = WORD1(v1443);
                LODWORD(v1376) = HIDWORD(v1443) ^ 0xB1B54A58;
                v84 = v66 + 2;
                v85 = HIDWORD(v1443) ^ 0xB1B54A58;
                v1361 = HIWORD(v1443);
                v86 = (_BYTE *)(v64 + 7);
                do
                {
                  v87 = v84[1] | ((*v84 | ((*(v84 - 1) | (*(v84 - 2) << 8)) << 8)) << 8);
                  v88 = v84[5] | ((v84[4] | ((v84[3] | (v84[2] << 8)) << 8)) << 8);
                  pcchLength = (size_t)(v84 + 8);
                  v89 = v88 ^ v65;
                  v90 = v87 ^ HIDWORD(v1443) ^ (v89 - 19032) ^ v67;
                  v91 = (__ROR4__(v90, 7) + WORD1(v1443) * __ROR4__(HIDWORD(v1443) ^ v90, 15)) ^ v89;
                  v92 = (v81 * __ROR4__(v91 - 1313519016, 9) - __ROR4__(v91, 10)) ^ v90;
                  v93 = (__ROL4__(v92, 5) + HIWORD(v1443) * __ROL4__(v81 ^ v92, 4)) ^ v91;
                  v94 = (HIDWORD(v1443) - (v93 ^ 0xB1B54A58)) ^ v92;
                  v95 = (WORD1(v1443) * (v94 - 19032) - (v94 >> 6)) ^ v93;
                  v96 = (19032 * (v81 ^ __ROR4__(v95, 15))) ^ v94;
                  v97 = (v81 * (HIWORD(v1443) + __ROR4__(~v96, 3))) ^ v95;
                  v98 = (v97 - HIDWORD(v1443) - 19032) ^ v96;
                  v99 = (v1362 * (v1361 ^ v98)) ^ __ROR4__(v98, 10) ^ v97;
                  v100 = __ROR4__(v99, 3) ^ (v81 * __ROL4__(v99 ^ 0x4A58, 6)) ^ v98;
                  v101 = (19032 * (__ROR4__(v100, 15) - HIWORD(v1443))) ^ v99;
                  v102 = (v101 >> 15) ^ (19032 * __ROL4__(v101 - v81, 3)) ^ (v101 >> 1) ^ (19032 * (HIWORD(v1443) ^ v101)) ^ v100;
                  v103 = (WORD1(v1443) * (v102 - v81) - (v102 >> 13)) ^ v101;
                  v104 = __ROR4__(v103, 11) ^ (v81 * __ROR4__(-1313519016 - v103, 9)) ^ v102;
                  v105 = (v104 + 1313519016 - HIWORD(v1443)) ^ v103;
                  v106 = (19032 * (v105 ^ WORD1(v1443)) - __ROR4__(v105, 7)) ^ v104;
                  v107 = (WORD1(v1443) * __ROL4__(v106 ^ HIWORD(v1443), 4) - __ROR4__(v106, 16)) ^ v105;
                  v108 = (__ROR4__(v107, 4) + v81 * __ROR4__(-1313519016 - v107, 10)) ^ v106;
                  v109 = __ROR4__(v108, 9) ^ (HIWORD(v1443) * __ROR4__(v108 + 1313519016, 4)) ^ v107;
                  v110 = (19032 * __ROL4__(v109 ^ HIDWORD(v1443), 8) - __ROL4__(v109, 2)) ^ v108;
                  v111 = (WORD1(v1443) * __ROR4__(HIDWORD(v1443) - v110, 11) - __ROR4__(v110, 12)) ^ v109;
                  v112 = (v111 >> 8) ^ (v81 * (v111 ^ WORD1(v1443))) ^ v110;
                  v84 += 8;
                  v113 = v112 ^ v85 ^ v111;
                  v114 = v83 ^ v112;
                  *(v86 - 4) = v114;
                  v115 = v82 ^ v113;
                  *v86 = v115;
                  v83 = v87;
                  v116 = __ROR4__(v114, 8);
                  v82 = v88;
                  *(v86 - 5) = v116;
                  v86 += 8;
                  v117 = __ROR4__(v115, 8);
                  *(v86 - 9) = v117;
                  v118 = __ROR4__(v116, 8);
                  *(v86 - 14) = v118;
                  v119 = __ROR4__(v117, 8);
                  *(v86 - 10) = v119;
                  v120 = __ROR4__(v118, 8);
                  v121 = __ROR4__(v119, 8);
                  *(v86 - 15) = v120;
                  *(v86 - 11) = v121;
                  v65 = __ROR4__(v121, 8);
                  v67 = __ROR4__(v120, 8);
                  --v80;
                }
                while ( v80 );
                v62 = v1364;
                v2 = 0;
                v55 = v1373;
                v56 = 0LL;
                v58 = v1391;
              }
              *(_QWORD *)((char *)lpMem + v58) = v62;
              v122 = dwBytes;
              v1433 = 8LL;
              v1434 = 160LL;
              v123 = GetProcessHeap();
              v124 = HeapAlloc(v123, 8u, 0x30uLL);
              v125 = v124;
              if ( v124 )
              {
                *v124 = v122;
                v161 = GetProcessHeap();
                v162 = HeapAlloc(v161, 8u, v122);
                if ( v162 )
                {
                  *((_QWORD *)v125 + 1) = v162;
                  memcpy_0(v162, lpMem, v122);
                  v125[4] = 160;
                  v163 = GetProcessHeap();
                  v164 = HeapAlloc(v163, 8u, 0xA0uLL);
                  if ( v164 )
                  {
                    *((_QWORD *)v125 + 3) = v164;
                    *v164 = xmmword_180755A20[0];
                    v164[1] = xmmword_180755A20[1];
                    v164[2] = xmmword_180755A20[2];
                    v164[3] = xmmword_180755A20[3];
                    v164[4] = xmmword_180755A20[4];
                    v164[5] = xmmword_180755A20[5];
                    v164[6] = xmmword_180755A20[6];
                    v164[7] = xmmword_180755A20[7];
                    v164[8] = xmmword_180755A20[8];
                    v164[9] = xmmword_180755A20[9];
                    v125[8] = 8;
                    v165 = GetProcessHeap();
                    v166 = HeapAlloc(v165, 8u, 8uLL);
                    if ( v166 )
                    {
                      *((_QWORD *)v125 + 5) = v166;
                      v126 = 0;
                      *v166 = qword_180755A18;
                      v56 = v125;
                      v127 = 0LL;
LABEL_122:
                      v128 = GetProcessHeap();
                      HeapFree(v128, 0, lpMem);
                      if ( v127 )
                      {
                        pcchLength = v127[1];
                        if ( pcchLength )
                        {
                          v129 = GetProcessHeap();
                          HeapFree(v129, 0, (LPVOID)pcchLength);
                          v127[1] = 0LL;
                        }
                        pcchLength = v127[3];
                        if ( pcchLength )
                        {
                          v130 = GetProcessHeap();
                          HeapFree(v130, 0, (LPVOID)pcchLength);
                          v127[3] = 0LL;
                        }
                        pcchLength = v127[5];
                        if ( pcchLength )
                        {
                          v131 = GetProcessHeap();
                          HeapFree(v131, 0, (LPVOID)pcchLength);
                          v127[5] = 0LL;
                        }
                        v132 = GetProcessHeap();
                        HeapFree(v132, 0, v127);
                      }
                      v9 = v126 | 0x10000000;
                      if ( v9 < 0 )
                        goto LABEL_138;
                      v133 = v56[8];
                      v134 = *v56 + 4;
                      v135 = v56[4];
                      LODWORD(v1368) = v133;
                      v1361 = v135;
                      LODWORD(v1376) = v134;
                      if ( v134 < 4
                        || (v136 = v134 + 4, v134 + 4 < v134)
                        || (v137 = v136 + v135, v136 + v135 < v136)
                        || (v138 = v137 + 4, v137 + 4 < v137)
                        || v138 + v133 < v138 )
                      {
                        v9 = -805306219;
                        goto LABEL_138;
                      }
                      v139 = v138 + v133;
                      v140 = GetProcessHeap();
                      v60 = HeapAlloc(v140, 8u, v139);
                      if ( !v60 )
                      {
                        v9 = -805306345;
                        goto LABEL_138;
                      }
                      v171 = v60 + 1;
                      *v60 = *v56;
                      if ( v60 + 1 >= v60 )
                      {
                        memcpy_0(v60 + 1, *((const void **)v56 + 1), (unsigned int)*v56);
                        v172 = (_DWORD *)((char *)v171 + (unsigned int)*v56);
                        if ( v172 >= v171 )
                        {
                          v173 = v172 + 1;
                          *v172 = v56[4];
                          if ( v172 + 1 >= v172 )
                          {
                            memcpy_0(v172 + 1, *((const void **)v56 + 3), (unsigned int)v56[4]);
                            v174 = (_DWORD *)((char *)v173 + (unsigned int)v56[4]);
                            if ( v174 >= v173 )
                            {
                              v175 = v174 + 1;
                              *v174 = v56[8];
                              if ( v174 + 1 >= v174 )
                              {
                                memcpy_0(v174 + 1, *((const void **)v56 + 5), (unsigned int)v56[8]);
                                if ( (_DWORD *)((char *)v175 + (unsigned int)v56[8]) >= v175 )
                                {
                                  v1369 = v60;
                                  HIDWORD(v1362) = v1368 + (_DWORD)v1376 + 4 + v1361 + 4;
                                  if ( Src && (unsigned int)Size > 1 )
                                  {
                                    v176 = (unsigned int *)Src;
                                    v177 = 0;
                                    do
                                    {
                                      v178 = v176 + 1;
                                      if ( v176 + 1 < v176 )
                                        goto LABEL_327;
                                      v176 = (unsigned int *)((char *)v178 + *v176);
                                      if ( v176 < v178 )
                                        goto LABEL_327;
                                      ++v177;
                                    }
                                    while ( !v177 );
                                    v179 = *v176;
                                    if ( v176 + 1 < v176 )
                                      goto LABEL_327;
                                    if ( (unsigned int)Size > 2 )
                                    {
                                      v180 = (unsigned int *)Src;
                                      for ( mm = 0; mm < 2; ++mm )
                                      {
                                        v182 = v180 + 1;
                                        if ( v180 + 1 < v180 )
                                          goto LABEL_327;
                                        v180 = (unsigned int *)((char *)v182 + *v180);
                                        if ( v180 < v182 )
                                          goto LABEL_327;
                                      }
                                      v183 = *v180;
                                      if ( v180 + 1 >= v180 && v179 < 0xFFFFFFB8 )
                                      {
                                        v184 = v179 + 76;
                                        if ( v179 + 76 >= v179 + 72 )
                                        {
                                          v185 = v184 + v183;
                                          if ( v184 + v183 >= v184 )
                                          {
                                            if ( v185 > 0x400000 )
                                            {
                                              v9 = -2147418113;
                                              goto LABEL_138;
                                            }
                                            v186 = v184 + v183;
                                            v1367 = v185;
                                            v187 = v1369;
                                            v188 = GetProcessHeap();
                                            v189 = HeapAlloc(v188, 8u, v186);
                                            if ( !v189 )
                                            {
                                              v9 = -805306345;
                                              goto LABEL_138;
                                            }
                                            v1363 = v189;
                                            v1421[1] = v189;
                                            v1421[0] = v1369;
                                            v1422 = HIDWORD(v1362);
                                            v1423 = v186;
                                            v1424 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                              && (v192 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v193 = ((__int64 (__fastcall *)(__int64, _QWORD *))v192)(134LL, v1421);
                                              v191 = v1367;
                                              v9 = v193 | 0x10000000;
                                              if ( v193 >= 0 )
                                              {
                                                v191 = v1423;
LABEL_216:
                                                if ( v191 < 4 )
                                                {
                                                  v9 = -805306306;
                                                  goto LABEL_138;
                                                }
                                                v194 = *(unsigned int *)v1363;
                                                v195 = (char *)v1363 + 4;
                                                v1361 = *(_DWORD *)v1363;
                                                lpMem = (char *)v1363 + 4;
                                                if ( (char *)v1363 + 4 >= v1363 )
                                                {
                                                  if ( v191 - 4 < (unsigned int)v194 )
                                                  {
LABEL_220:
                                                    v9 = -805306306;
                                                    goto LABEL_138;
                                                  }
                                                  v196 = &v195[v194];
                                                  v1367 = v194;
                                                  v1371 = &v195[v194];
                                                  if ( &v195[v194] >= v195 && (unsigned int)v194 < 0xFFFFFFFC )
                                                  {
                                                    if ( v191 - ((_DWORD)v194 + 4) < 4 )
                                                      goto LABEL_220;
                                                    v197 = *(unsigned int *)v196;
                                                    v198 = v196 + 4;
                                                    LODWORD(v1368) = *(_DWORD *)v196;
                                                    if ( v196 + 4 >= v196 )
                                                    {
                                                      v199 = v194 + 8;
                                                      if ( (int)v194 + 8 >= (unsigned int)(v194 + 4) )
                                                      {
                                                        if ( v191 - v199 < (unsigned int)v197 )
                                                          goto LABEL_220;
                                                        pcchLength = (size_t)v198 + v197;
                                                        if ( (_DWORD *)((char *)v198 + v197) >= v198 )
                                                        {
                                                          v200 = v199 + v197;
                                                          LODWORD(v1376) = v199 + v197;
                                                          if ( v199 + (unsigned int)v197 >= v199 )
                                                          {
                                                            if ( v191 - v200 < 4 )
                                                              goto LABEL_220;
                                                            v201 = *(_DWORD *)pcchLength;
                                                            LODWORD(v1366) = *(_DWORD *)pcchLength;
                                                            v1443 = (void *)(pcchLength + 4);
                                                            if ( pcchLength + 4 >= pcchLength )
                                                            {
                                                              v202 = v200 + 4;
                                                              if ( v202 >= (unsigned int)v1376 )
                                                              {
                                                                if ( v191 - v202 < v201 )
                                                                  goto LABEL_220;
                                                                if ( v201 + v202 >= v202 )
                                                                {
                                                                  if ( v191 != v201 + v202
                                                                    || (unsigned int)v194 + v201 + (_DWORD)v197 + 12LL != v191 )
                                                                  {
                                                                    goto LABEL_220;
                                                                  }
                                                                  v203 = GetProcessHeap();
                                                                  v204 = HeapAlloc(v203, 8u, 0x30uLL);
                                                                  v1365 = (SIZE_T)v204;
                                                                  v205 = v204;
                                                                  if ( !v204 )
                                                                  {
                                                                    v9 = -805306345;
                                                                    goto LABEL_138;
                                                                  }
                                                                  if ( lpMem )
                                                                  {
                                                                    *(_DWORD *)v204 = v1361;
                                                                    v206 = GetProcessHeap();
                                                                    v207 = HeapAlloc(v206, 8u, v1367);
                                                                    if ( !v207 )
                                                                      goto LABEL_248;
                                                                    v205[1] = v207;
                                                                    memcpy_0(v207, lpMem, v1367);
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v204 = 0;
                                                                    v204[1] = 0LL;
                                                                  }
                                                                  if ( v1371 == (LPVOID)-4LL )
                                                                  {
                                                                    *((_DWORD *)v205 + 4) = 0;
                                                                    v205[3] = 0LL;
LABEL_246:
                                                                    if ( v1443 )
                                                                    {
                                                                      v211 = (unsigned int)v1366;
                                                                      *((_DWORD *)v205 + 8) = v1366;
                                                                      v1367 = v211;
                                                                      v212 = GetProcessHeap();
                                                                      v213 = HeapAlloc(v212, 8u, v1367);
                                                                      if ( !v213 )
                                                                        goto LABEL_248;
                                                                      v205[5] = v213;
                                                                      memcpy_0(v213, v1443, v1367);
                                                                    }
                                                                    else
                                                                    {
                                                                      *((_DWORD *)v205 + 8) = 0;
                                                                      v205[5] = 0LL;
                                                                    }
                                                                    v1444 = v205;
                                                                    v214 = 0;
                                                                    v1373 = v55;
                                                                    v1371 = v56;
                                                                    v1369 = v187;
                                                                    goto LABEL_258;
                                                                  }
                                                                  v208 = (unsigned int)v1368;
                                                                  *((_DWORD *)v205 + 4) = v1368;
                                                                  v1367 = v208;
                                                                  v209 = GetProcessHeap();
                                                                  v210 = HeapAlloc(v209, 8u, v1367);
                                                                  if ( v210 )
                                                                  {
                                                                    v205[3] = v210;
                                                                    memcpy_0(v210, (char *)v1371 + 4, v1367);
                                                                    goto LABEL_246;
                                                                  }
LABEL_248:
                                                                  v214 = -1073741801;
                                                                  v1369 = v187;
                                                                  v1371 = v56;
                                                                  v1373 = v55;
                                                                  v215 = v1365;
                                                                  v1444 = 0LL;
                                                                  pcchLength = *(_QWORD *)(v1365 + 8);
                                                                  if ( pcchLength )
                                                                  {
                                                                    v216 = GetProcessHeap();
                                                                    HeapFree(v216, 0, (LPVOID)pcchLength);
                                                                    v215 = v1365;
                                                                    *(_QWORD *)(v1365 + 8) = 0LL;
                                                                  }
                                                                  pcchLength = *(_QWORD *)(v215 + 24);
                                                                  if ( pcchLength )
                                                                  {
                                                                    v217 = GetProcessHeap();
                                                                    HeapFree(v217, 0, (LPVOID)pcchLength);
                                                                    v215 = v1365;
                                                                    *(_QWORD *)(v1365 + 24) = 0LL;
                                                                  }
                                                                  pcchLength = *(_QWORD *)(v215 + 40);
                                                                  if ( pcchLength )
                                                                  {
                                                                    v218 = GetProcessHeap();
                                                                    HeapFree(v218, 0, (LPVOID)pcchLength);
                                                                    *(_QWORD *)(v1365 + 40) = 0LL;
                                                                  }
                                                                  v219 = GetProcessHeap();
                                                                  HeapFree(v219, 0, (LPVOID)v1365);
                                                                  v1391 = (SIZE_T)v1363;
                                                                  dwBytes = (SIZE_T)v187;
                                                                  LODWORD(v1376) = -1073741801;
                                                                  v1444 = 0LL;
                                                                  v1369 = v187;
                                                                  v1371 = v56;
                                                                  v1373 = v55;
LABEL_258:
                                                                  v9 = v214 | 0x10000000;
                                                                  if ( v9 < 0 )
                                                                    goto LABEL_138;
                                                                  v220 = v1444;
                                                                  if ( !v1444
                                                                    || (dwBytes = *((_QWORD *)v1444 + 1)) == 0
                                                                    || !*(_DWORD *)v1444 )
                                                                  {
                                                                    v9 = -805306355;
                                                                    goto LABEL_138;
                                                                  }
                                                                  v1365 = *(unsigned int *)v1444 - 8LL;
                                                                  v221 = GetProcessHeap();
                                                                  v222 = (DirectUI *)HeapAlloc(v221, 0, v1365);
                                                                  v1370 = v222;
                                                                  v223 = v222;
                                                                  if ( !v222 )
                                                                    goto LABEL_287;
                                                                  v224 = v1365;
                                                                  v225 = 0;
                                                                  v226 = (unsigned __int8 *)dwBytes;
                                                                  LOBYTE(v1364) = 0;
                                                                  v1367 = v1365 & 7;
                                                                  v1442 = (LPVOID)0x7F1137FAB69605ELL;
                                                                  v1443 = (void *)dwBytes;
                                                                  lpMem = v222;
                                                                  LODWORD(v1362) = 0;
                                                                  if ( (v1365 & 7) == 0 )
                                                                  {
                                                                    LODWORD(v1368) = -1;
                                                                    v241 = 0;
                                                                    v234 = 0;
LABEL_279:
                                                                    if ( v224 >> 3 )
                                                                    {
                                                                      v242 = HIDWORD(v1442);
                                                                      v243 = (char *)v222 + 7;
                                                                      v244 = v224 >> 3;
                                                                      v245 = v1362;
                                                                      v246 = (unsigned __int8 *)v1443 + 2;
                                                                      v247 = WORD1(v1442);
                                                                      LODWORD(v1376) = WORD2(v1442);
                                                                      v248 = WORD2(v1442);
                                                                      v1361 = HIWORD(v1442);
                                                                      LODWORD(v1366) = 24670;
                                                                      v249 = v1368;
                                                                      do
                                                                      {
                                                                        v250 = *(v246 - 1) | (*(v246 - 2) << 8);
                                                                        v251 = v246[2] << 8;
                                                                        v252 = *v246;
                                                                        v246 += 8;
                                                                        v253 = *(v246 - 7) | ((v252 | (v250 << 8)) << 8);
                                                                        v254 = v253 ^ v234;
                                                                        v255 = *(v246 - 3) | ((*(v246 - 4) | ((*(v246 - 5) | v251) << 8)) << 8);
                                                                        HIDWORD(v1362) = v242 ^ v254 ^ v255 ^ v241 ^ 0xAB69605E;
                                                                        v256 = (__ROL4__(HIDWORD(v1362), 10)
                                                                              + v248
                                                                              * __ROL4__(HIDWORD(v1362) + 1419157410, 5)) ^ v254;
                                                                        HIDWORD(v1362) ^= v247
                                                                                        * __ROR4__(v256 + v242, 9)
                                                                                        - __ROL4__(v256, 2);
                                                                        v257 = (v1366 * (HIDWORD(v1362) - v248)
                                                                              - (HIDWORD(v1362) >> 13)) ^ v256;
                                                                        v258 = (HIWORD(v1442) * __ROL4__(v247 ^ v257, 6)
                                                                              - __ROL4__(v257, 2)) ^ HIDWORD(v1362);
                                                                        v259 = (v242 - (v258 ^ 0xAB69605E)) ^ v257;
                                                                        HIDWORD(v1362) = (v247 * (v248 ^ v259)) ^ __ROR4__(v259, 6) ^ v258;
                                                                        v260 = (__ROL4__(HIDWORD(v1362), 2)
                                                                              + v1366
                                                                              * __ROR4__(HIDWORD(v1362) + v242, 15)) ^ v259;
                                                                        HIDWORD(v1362) ^= HIWORD(v1442)
                                                                                        * __ROR4__(
                                                                                            v260 + 1419157410,
                                                                                            14)
                                                                                        - __ROL4__(v260, 8);
                                                                        v261 = __ROR4__(HIDWORD(v1362), 10) ^ (v248 * __ROR4__(HIDWORD(v1362) ^ 0xAB69605E, 12)) ^ v260;
                                                                        HIDWORD(v1362) ^= (v261 >> 10) ^ (v247 * (HIWORD(v1442) ^ v261));
                                                                        v262 = (v1361
                                                                              * (v1366 + __ROR4__(~HIDWORD(v1362), 5))) ^ v261;
                                                                        HIDWORD(v1362) ^= (v262 - v1361) ^ 0xAB69605E;
                                                                        v263 = ((HIDWORD(v1362) >> 2)
                                                                              + v248
                                                                              * __ROL4__(
                                                                                  HIWORD(v1442) ^ HIDWORD(v1362),
                                                                                  2)) ^ v262;
                                                                        HIDWORD(v1362) ^= __ROL4__(v263, 7)
                                                                                        + v247
                                                                                        * __ROR4__(v263 - v242, 6);
                                                                        v264 = (v1366 * (v248 ^ HIDWORD(v1362))
                                                                              + __ROR4__(HIDWORD(v1362), 9)) ^ v263;
                                                                        HIDWORD(v1362) ^= __ROL4__(v264, 7)
                                                                                        + HIWORD(v1442)
                                                                                        * __ROL4__(v247 ^ v264, 5);
                                                                        v265 = v242 ^ HIDWORD(v1362) ^ 0xAB69605E ^ v264;
                                                                        HIDWORD(v1362) ^= v248
                                                                                        * (__ROR4__(v265, 3) - v247);
                                                                        v266 = (v1366
                                                                              * __ROR4__(HIDWORD(v1362) - v242, 1)
                                                                              - __ROR4__(HIDWORD(v1362), 6)) ^ v265;
                                                                        HIDWORD(v1362) ^= __ROL4__(v266, 14)
                                                                                        + HIWORD(v1442)
                                                                                        * __ROL4__(v266 - 1419157410, 3);
                                                                        v267 = (v248
                                                                              * __ROL4__(
                                                                                  HIDWORD(v1362) - 1419157410,
                                                                                  15)
                                                                              - __ROR4__(HIDWORD(v1362), 14)) ^ v266;
                                                                        HIDWORD(v1362) ^= (v267 >> 3) ^ (v247 * (v267 ^ v1366));
                                                                        v268 = v245 ^ __ROL4__(HIDWORD(v1362), 2) ^ (v1366 * __ROL4__(v242 ^ HIDWORD(v1362), 4));
                                                                        v245 = v253;
                                                                        v269 = v268 ^ v267;
                                                                        v270 = HIDWORD(v1362);
                                                                        *(v243 - 4) = v269;
                                                                        v271 = v249 ^ v270;
                                                                        *v243 = v271;
                                                                        v249 = v255;
                                                                        v272 = __ROR4__(v269, 8);
                                                                        *(v243 - 5) = v272;
                                                                        v243 += 8;
                                                                        v273 = __ROR4__(v271, 8);
                                                                        *(v243 - 9) = v273;
                                                                        v274 = __ROR4__(v272, 8);
                                                                        *(v243 - 14) = v274;
                                                                        v275 = __ROR4__(v273, 8);
                                                                        *(v243 - 10) = v275;
                                                                        v276 = __ROR4__(v274, 8);
                                                                        v277 = __ROR4__(v275, 8);
                                                                        *(v243 - 15) = v276;
                                                                        *(v243 - 11) = v277;
                                                                        v241 = __ROR4__(v277, 8);
                                                                        v234 = __ROR4__(v276, 8);
                                                                        --v244;
                                                                      }
                                                                      while ( v244 );
                                                                      v225 = v1364;
                                                                      v56 = v1371;
                                                                      v2 = 0;
                                                                      v55 = v1373;
                                                                      v187 = v1369;
                                                                      v220 = v1444;
                                                                      v223 = v1370;
                                                                      v224 = v1365;
                                                                    }
                                                                    for ( nn = 0LL; nn < v224; ++nn )
                                                                      v225 ^= *((_BYTE *)v223 + nn);
                                                                    v279 = v187;
                                                                    v280 = v220;
                                                                    v1369 = v187;
                                                                    v1443 = v55;
                                                                    v1444 = v220;
                                                                    if ( v225 != *(_QWORD *)(v1365 + dwBytes) )
                                                                    {
                                                                      DirectUI::HFree(v223, (void *)v1365);
LABEL_287:
                                                                      v9 = -805306367;
                                                                      v1442 = 0LL;
                                                                      goto LABEL_138;
                                                                    }
                                                                    if ( (unsigned int)v1365 < 4 )
                                                                      goto LABEL_292;
                                                                    v282 = (_DWORD *)((char *)v223 + 4);
                                                                    v1361 = *(_DWORD *)v223;
                                                                    if ( (DirectUI *)((char *)v223 + 4) >= v223 )
                                                                    {
                                                                      if ( (unsigned int)(v1365 - 4) < 4 )
                                                                      {
LABEL_292:
                                                                        v281 = -1073741762;
LABEL_324:
                                                                        v1442 = v223;
                                                                        v1444 = v280;
                                                                        v1369 = v279;
                                                                        goto LABEL_325;
                                                                      }
                                                                      v283 = (unsigned int)*v282;
                                                                      v284 = (char *)v223 + 8;
                                                                      LODWORD(v1376) = *v282;
                                                                      if ( (char *)v223 + 8 >= (char *)v223 + 4 )
                                                                      {
                                                                        if ( (int)v1365 - 8 < (unsigned int)v283 )
                                                                        {
LABEL_297:
                                                                          v55 = v1443;
                                                                          v281 = -1073741762;
                                                                          goto LABEL_324;
                                                                        }
                                                                        if ( (unsigned int)v283 < 0xFFFFFFF8 )
                                                                        {
                                                                          v285 = (unsigned __int64)&v284[v283];
                                                                          dwBytes = v283;
                                                                          if ( (char *)v223 + (unsigned int)v1365 < &v284[v283]
                                                                            || (unsigned int)v1365 + -8LL - v283 >= 8 )
                                                                          {
                                                                            goto LABEL_297;
                                                                          }
                                                                          LODWORD(v1368) = 0;
                                                                          v55 = v1443;
                                                                          v1442 = v223;
                                                                          v1444 = v280;
                                                                          v1369 = v279;
                                                                          if ( v223 == (DirectUI *)-8LL )
                                                                            goto LABEL_312;
                                                                          v1442 = v223;
                                                                          v286 = (char *)v223 + 8;
                                                                          v1444 = v280;
                                                                          v1369 = v279;
                                                                          if ( v285 < (unsigned __int64)v284 )
                                                                          {
LABEL_316:
                                                                            v281 = -1073741675;
                                                                            goto LABEL_325;
                                                                          }
                                                                          if ( v285 > (unsigned __int64)v284 )
                                                                          {
                                                                            v1442 = v223;
                                                                            v1444 = v280;
                                                                            v1369 = v279;
                                                                            while ( v286 + 4 >= v286 )
                                                                            {
                                                                              if ( (unsigned __int64)(v286 + 4) > v285 )
                                                                                goto LABEL_315;
                                                                              v287 = *(_DWORD *)v286 + 4;
                                                                              if ( *(_DWORD *)v286 >= 0xFFFFFFFC )
                                                                                break;
                                                                              v288 = &v286[v287];
                                                                              if ( v288 < v286 )
                                                                                break;
                                                                              v286 += v287;
                                                                              if ( (unsigned __int64)v288 > v285 )
                                                                                goto LABEL_315;
                                                                              LODWORD(v1368) = v1368 + 1;
                                                                              if ( (unsigned __int64)v288 >= v285 )
                                                                                goto LABEL_311;
                                                                            }
                                                                            goto LABEL_316;
                                                                          }
LABEL_311:
                                                                          if ( v286 == (char *)v285 )
                                                                          {
LABEL_312:
                                                                            if ( (_DWORD)v1376 )
                                                                            {
                                                                              v289 = GetProcessHeap();
                                                                              v290 = HeapAlloc(v289, 8u, dwBytes);
                                                                              if ( !v290 )
                                                                              {
                                                                                v281 = -1073741801;
LABEL_325:
                                                                                v9 = v281 | 0x10000000;
                                                                                goto LABEL_138;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v290 = 0LL;
                                                                            }
                                                                            if ( v284 )
                                                                              memcpy_0(v290, v284, dwBytes);
                                                                            LODWORD(v1398[0]) = v1368;
                                                                            v1398[1] = v290;
                                                                            v281 = 0;
                                                                            if ( v1361 != (_DWORD)v1368 )
                                                                              v281 = -1073741762;
                                                                            goto LABEL_325;
                                                                          }
LABEL_315:
                                                                          v281 = -1073741811;
                                                                          goto LABEL_325;
                                                                        }
                                                                      }
                                                                      v55 = v1443;
                                                                    }
                                                                    v281 = -1073741675;
                                                                    goto LABEL_324;
                                                                  }
                                                                  LODWORD(v1366) = 0;
                                                                  v227 = v1362;
                                                                  v228 = 56;
                                                                  v229 = v1362;
                                                                  do
                                                                  {
                                                                    v230 = *v226++;
                                                                    if ( (unsigned int)v1366 >= 4 )
                                                                      v229 |= v230 << v228;
                                                                    else
                                                                      v227 |= v230 << (v228 - 32);
                                                                    v228 -= 8;
                                                                    v231 = v1367;
                                                                    LODWORD(v1366) = v1366 + 1;
                                                                  }
                                                                  while ( (int)v1366 < (int)v1367 );
                                                                  v232 = v229;
                                                                  v233 = v226;
                                                                  v234 = v227 ^ 0x92F65A5;
                                                                  LODWORD(v1368) = v229;
                                                                  v223 = v1370;
                                                                  v235 = v232 ^ 0x699A899C;
                                                                  v2 = 0;
                                                                  LODWORD(v1362) = v227;
                                                                  v225 = v1364;
                                                                  v236 = v234;
                                                                  v1443 = v233;
                                                                  v237 = v235;
                                                                  v1444 = v220;
                                                                  v238 = 0;
                                                                  v1369 = v187;
                                                                  v239 = v1370;
                                                                  v1371 = v56;
                                                                  v1373 = v55;
                                                                  do
                                                                  {
                                                                    pcchLength = (size_t)(v239 + 1);
                                                                    if ( v238 >= 4 )
                                                                    {
                                                                      v237 = __ROL4__(v237, 8);
                                                                      v240 = v237;
                                                                    }
                                                                    else
                                                                    {
                                                                      v236 = __ROL4__(v236, 8);
                                                                      v240 = v236;
                                                                    }
                                                                    *v239 = v240;
                                                                    ++v238;
                                                                    v239 = (_BYTE *)pcchLength;
                                                                  }
                                                                  while ( (int)v238 < (int)v231 );
                                                                  v220 = v1444;
                                                                  v224 = v1365;
                                                                  lpMem = (LPVOID)pcchLength;
                                                                  v187 = v1369;
                                                                  if ( v231 <= 4 )
                                                                  {
                                                                    v241 = 0;
                                                                    HIDWORD(v1362) = 0;
                                                                    if ( (unsigned int)v1367 >= 4 )
                                                                      goto LABEL_278;
                                                                    v234 = v234 >> (8 * (4 - v1367)) << (8 * (4 - v1367));
                                                                  }
                                                                  else
                                                                  {
                                                                    HIDWORD(v1362) = v235 >> (8 * (8 - v1367)) << (8 * (8 - v1367));
                                                                  }
                                                                  v241 = HIDWORD(v1362);
LABEL_278:
                                                                  v222 = (DirectUI *)lpMem;
                                                                  goto LABEL_279;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                v9 = -805306219;
LABEL_138:
                                                if ( !v55 )
                                                  goto LABEL_140;
                                                goto LABEL_139;
                                              }
                                            }
                                            else
                                            {
                                              v190 = GetLastError();
                                              v9 = v190;
                                              if ( v190 > 0 )
                                                v9 = (unsigned __int16)v190 | 0x80070000;
                                              v191 = v1367;
                                              if ( v9 >= 0 )
                                                v9 = -2147467259;
                                            }
                                            if ( v9 == -805306333 )
                                            {
                                              v9 = -2147024774;
                                              goto LABEL_138;
                                            }
                                            if ( v9 < 0 )
                                              goto LABEL_138;
                                            goto LABEL_216;
                                          }
                                        }
                                      }
LABEL_327:
                                      v9 = -1073741675;
                                      goto LABEL_138;
                                    }
                                  }
                                  v9 = -1073741811;
                                  goto LABEL_138;
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_103:
                      v73 = GetProcessHeap();
                      HeapFree(v73, 0, v60);
                      v9 = -805306219;
                      goto LABEL_138;
                    }
                  }
                }
                v126 = -1073741801;
                pcchLength = *((_QWORD *)v125 + 1);
                if ( pcchLength )
                {
                  v167 = GetProcessHeap();
                  HeapFree(v167, 0, (LPVOID)pcchLength);
                  *((_QWORD *)v125 + 1) = 0LL;
                }
                pcchLength = *((_QWORD *)v125 + 3);
                if ( pcchLength )
                {
                  v168 = GetProcessHeap();
                  HeapFree(v168, 0, (LPVOID)pcchLength);
                  *((_QWORD *)v125 + 3) = 0LL;
                }
                pcchLength = *((_QWORD *)v125 + 5);
                if ( pcchLength )
                {
                  v169 = GetProcessHeap();
                  HeapFree(v169, 0, (LPVOID)pcchLength);
                  *((_QWORD *)v125 + 5) = 0LL;
                }
                v170 = GetProcessHeap();
                HeapFree(v170, 0, v125);
              }
              else
              {
                v126 = -1073741801;
              }
              v127 = (size_t *)v1371;
              goto LABEL_122;
            }
          }
        }
LABEL_380:
        v9 = -1073741675;
        goto LABEL_7;
      }
      v30 = HIDWORD(Size);
    }
    else
    {
      v30 = v25 + 12;
      if ( (int)v25 + 12 < (unsigned int)v25 )
        goto LABEL_380;
      v31 = v26 + 1;
    }
    v34 = v30 + 12;
    if ( v30 + 12 < v30 )
      goto LABEL_380;
    HIDWORD(Size) = v30 + 12;
    goto LABEL_54;
  }
  return 0LL;
}
