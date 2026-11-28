/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802927E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180032108 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x180299214 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180299424 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  int v6; // esi
  char v7; // di
  int Instance; // ebx
  int *v9; // r12
  HLOCAL v10; // rax
  int v11; // r14d
  void *v12; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v14; // rax
  _OWORD *v15; // r15
  HANDLE v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // r12
  void *v19; // r13
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r10d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r10d
  HRESULT v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r10d
  int v40; // eax
  int v41; // r10d
  unsigned int v42; // esi
  HANDLE v43; // rax
  void *v44; // rax
  _DWORD *v45; // r9
  int v46; // r11d
  _DWORD *v47; // rax
  int v48; // r11d
  __int64 v49; // rsi
  int v50; // eax
  int v51; // r11d
  void *v52; // rsi
  HANDLE v53; // rax
  void *v54; // rsi
  HANDLE v55; // rax
  HANDLE v56; // rax
  void *v57; // rsi
  HANDLE v58; // rax
  void *v59; // rsi
  void *v60; // r13
  HANDLE v61; // rax
  _OWORD *v62; // rax
  _OWORD *v63; // r15
  HANDLE v64; // rax
  _QWORD *v65; // rax
  _QWORD *v66; // r12
  unsigned __int64 v67; // r13
  unsigned int v68; // r10d
  int v69; // eax
  int v70; // r9d
  unsigned int v71; // r10d
  int v72; // r11d
  int v73; // eax
  int v74; // r9d
  unsigned int v75; // r10d
  int v76; // r11d
  int v77; // eax
  int v78; // r11d
  unsigned int v79; // esi
  HANDLE v80; // rax
  void *v81; // rax
  unsigned int *v82; // r9
  unsigned int v83; // r10d
  unsigned int *v84; // rax
  int v85; // r11d
  unsigned int v86; // r10d
  void *v87; // rbx
  HANDLE v88; // rax
  void *v89; // rbx
  HANDLE v90; // rax
  HANDLE v91; // rax
  HANDLE v92; // rax
  int *v93; // r9
  unsigned __int64 v94; // r9
  int v95; // r10d
  unsigned int v96; // r11d
  _DWORD *v97; // r9
  _OWORD *v98; // rax
  int v99; // eax
  int v100; // r11d
  int *v101; // r9
  unsigned __int64 v102; // r9
  int v103; // r10d
  unsigned int v104; // r11d
  _DWORD *v105; // r9
  _QWORD *v106; // rax
  int v107; // eax
  size_t v108; // rdx
  int v109; // r11d
  int *v110; // r9
  unsigned __int64 v111; // r9
  int v112; // r10d
  unsigned int v113; // r11d
  _DWORD *v114; // r9
  _QWORD *v115; // rax
  unsigned int v116; // r11d
  int v117; // eax
  int *v118; // r9
  int v119; // esi
  __int64 v120; // rcx
  unsigned __int64 v121; // r9
  _DWORD *v122; // r9
  __int64 v123; // r10
  void *v124; // rcx
  int v125; // eax
  int v126; // r11d
  int *v127; // r9
  unsigned __int64 v128; // r9
  int v129; // r10d
  unsigned int v130; // r11d
  _DWORD *v131; // r9
  _DWORD *v132; // rax
  unsigned int v133; // r11d
  int *v134; // r9
  unsigned __int64 v135; // r9
  int v136; // r10d
  unsigned int v137; // r11d
  unsigned int *v138; // r9
  _DWORD *v139; // rax
  unsigned int v140; // ecx
  unsigned int v141; // r9d
  unsigned int v142; // r11d
  unsigned int v143; // r11d
  unsigned int v144; // r11d
  unsigned int v145; // r11d
  unsigned __int8 *v146; // r13
  int *v147; // r15
  unsigned int v148; // r9d
  int v149; // r14d
  unsigned int v150; // ecx
  unsigned int v151; // esi
  HANDLE v152; // rax
  _DWORD *v153; // rsi
  unsigned int v154; // r9d
  size_t v155; // rcx
  HANDLE v156; // rax
  unsigned __int64 v157; // r14
  unsigned __int8 v158; // al
  unsigned __int64 v159; // rcx
  size_t v160; // rcx
  int v161; // r11d
  unsigned __int8 *v162; // r8
  unsigned int v163; // r10d
  unsigned int v164; // edx
  unsigned int v165; // ecx
  int v166; // r11d
  char v167; // di
  int v168; // r9d
  _BYTE *v169; // rsi
  unsigned int v170; // r11d
  unsigned int v171; // r9d
  unsigned int v172; // ebx
  unsigned int v173; // ecx
  char v174; // r12
  unsigned __int64 v175; // rsi
  _BYTE *v176; // r13
  int v177; // r15d
  int v178; // edi
  int v179; // r12d
  unsigned __int8 *v180; // rax
  int v181; // r9d
  int v182; // r8d
  int v183; // ecx
  int v184; // r9d
  int v185; // r8d
  int v186; // r11d
  int v187; // r10d
  int v188; // edx
  int v189; // r10d
  int v190; // r11d
  int v191; // r10d
  int v192; // r11d
  unsigned int v193; // r10d
  int v194; // r11d
  int v195; // r10d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
  int v199; // r10d
  unsigned int v200; // r11d
  unsigned int v201; // r10d
  int v202; // r11d
  int v203; // r10d
  int v204; // r11d
  int v205; // r10d
  int v206; // r11d
  int v207; // r10d
  int v208; // r11d
  int v209; // r10d
  unsigned int v210; // r11d
  int v211; // r10d
  unsigned int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  int v215; // r10d
  int v216; // r11d
  int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  unsigned int v221; // r14d
  HANDLE v222; // rax
  _QWORD *v223; // rsi
  int v224; // r14d
  HANDLE v225; // rax
  void *v226; // rax
  HANDLE v227; // rax
  _OWORD *v228; // rax
  HANDLE v229; // rax
  _QWORD *v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  HANDLE v234; // rax
  HANDLE v235; // rax
  int v236; // edx
  int v237; // r10d
  int v238; // r11d
  int v239; // r14d
  int v240; // r11d
  unsigned int v241; // esi
  HANDLE v242; // rax
  _DWORD *v243; // rax
  void *v244; // rsi
  SIZE_T v245; // rcx
  SIZE_T v246; // rcx
  unsigned int v247; // esi
  HANDLE v248; // rax
  int v249; // eax
  int v250; // ecx
  SIZE_T v251; // r9
  int v252; // r10d
  unsigned int v253; // eax
  unsigned int v254; // r10d
  void *v255; // r9
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  HANDLE v266; // rax
  _QWORD *v267; // rsi
  void *v268; // r15
  HANDLE v269; // rax
  void *v270; // r15
  HANDLE v271; // rax
  void *v272; // r15
  HANDLE v273; // rax
  HANDLE v274; // rax
  void *v275; // rsi
  HANDLE v276; // rax
  int *v277; // rcx
  unsigned int v278; // esi
  int v279; // r10d
  int v280; // r11d
  int v281; // r11d
  unsigned int v282; // eax
  int v283; // r11d
  int v284; // r10d
  unsigned int v285; // esi
  HANDLE v286; // rax
  int *v287; // rax
  void *v288; // rsi
  signed int LastError; // eax
  unsigned int v290; // r9d
  FARPROC ProcAddress; // rax
  int v292; // eax
  unsigned __int8 *v293; // rdx
  int *v294; // r8
  size_t v295; // rcx
  int *v296; // r10
  unsigned int *v297; // r14
  SIZE_T v298; // r15
  unsigned int *v299; // r10
  unsigned int v300; // r14d
  unsigned int v301; // r11d
  SIZE_T v302; // rax
  SIZE_T v303; // r13
  unsigned int v304; // r10d
  HANDLE v305; // rax
  SIZE_T v306; // r14
  int *v307; // rax
  HANDLE v308; // rax
  void *v309; // rax
  HANDLE v310; // rax
  void *v311; // rax
  const void *v312; // r15
  HANDLE v313; // rax
  void *v314; // rax
  int v315; // r14d
  SIZE_T v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  HANDLE v319; // rax
  HANDLE v320; // rax
  _QWORD *v321; // rax
  unsigned int *v322; // r9
  void *v323; // r14
  _QWORD *v324; // rsi
  HANDLE v325; // rax
  void *v326; // r14
  HANDLE v327; // rax
  void *v328; // r14
  HANDLE v329; // rax
  HANDLE v330; // rax
  char v331; // r14
  DirectUI *v332; // r10
  unsigned __int8 v333; // dl
  size_t v334; // rax
  SIZE_T v335; // rcx
  int v336; // r8d
  unsigned int v337; // r14d
  char v338; // r11
  unsigned __int8 *v339; // rbx
  unsigned int i; // edx
  int v341; // r9d
  int v342; // ecx
  unsigned int v343; // r11d
  unsigned int v344; // r14d
  unsigned int v345; // r11d
  unsigned int v346; // edi
  unsigned int v347; // ecx
  unsigned int v348; // r9d
  _BYTE *v349; // rax
  char v350; // si
  int v351; // r10d
  _BYTE *v352; // r12
  unsigned int v353; // ebx
  unsigned __int8 *v354; // r15
  unsigned __int64 v355; // rsi
  int v356; // r13d
  int v357; // edx
  int v358; // r9d
  int v359; // r8d
  int v360; // eax
  int v361; // r9d
  int v362; // r11d
  int v363; // r8d
  unsigned int v364; // r14d
  int v365; // r11d
  unsigned int v366; // r14d
  int v367; // r11d
  int v368; // r14d
  unsigned int v369; // r11d
  int v370; // r14d
  int v371; // r11d
  int v372; // r14d
  unsigned int v373; // r11d
  int v374; // r14d
  int v375; // r11d
  unsigned int v376; // r14d
  int v377; // r11d
  int v378; // r14d
  int v379; // r11d
  int v380; // r14d
  unsigned int v381; // r11d
  int v382; // r14d
  int v383; // r11d
  int v384; // r14d
  unsigned int v385; // r11d
  int v386; // r14d
  int v387; // ecx
  int v388; // eax
  int v389; // r14d
  int v390; // ecx
  int v391; // r11d
  int v392; // r11d
  int v393; // r14d
  int v394; // r11d
  int v395; // r14d
  int v396; // r11d
  int v397; // r14d
  unsigned __int64 v398; // rax
  void *v399; // r9
  int v400; // eax
  int v401; // r14d
  void *v402; // r10
  void *v403; // r9
  int v404; // eax
  int v405; // eax
  void *v406; // r10
  void *v407; // r9
  int v408; // eax
  int v409; // eax
  void *v410; // rcx
  void *v411; // r9
  void *v412; // r10
  unsigned __int64 v413; // r11
  int *v414; // r11
  unsigned __int64 v415; // r11
  int v416; // eax
  void *v417; // r9
  void *v418; // r10
  size_t v419; // rax
  HANDLE v420; // rax
  SIZE_T v421; // rsi
  _DWORD *v422; // rsi
  __int64 v423; // r11
  int *v424; // rax
  int v425; // esi
  unsigned int v426; // r9d
  __int64 v427; // r11
  int v428; // r9d
  __int64 v429; // r11
  void **v430; // rax
  int *v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  __int64 v435; // r11
  int *v436; // rax
  int v437; // r13d
  int *v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int *v441; // rcx
  unsigned int v442; // r15d
  int v443; // r9d
  int v444; // r9d
  int *v445; // rax
  int *v446; // rcx
  unsigned int v447; // r12d
  unsigned int v448; // r15d
  int v449; // r9d
  int v450; // eax
  int v451; // r9d
  size_t v452; // r10
  const void *v453; // r11
  int *v454; // rax
  int v455; // ecx
  int *v456; // r9
  unsigned __int64 v457; // r9
  int v458; // r10d
  unsigned int v459; // r11d
  _DWORD *v460; // r9
  unsigned int *v461; // rax
  __int64 v462; // rcx
  int v463; // r9d
  unsigned int v464; // r10d
  int *v465; // r10
  unsigned __int64 v466; // r10
  unsigned int v467; // r9d
  int v468; // r11d
  _DWORD *v469; // r10
  unsigned int *v470; // rax
  int v471; // r9d
  unsigned int v472; // r10d
  int *v473; // r10
  unsigned __int64 v474; // r10
  unsigned int v475; // r9d
  int v476; // r11d
  _DWORD *v477; // r10
  unsigned __int64 *v478; // rax
  unsigned int v479; // ecx
  unsigned int v480; // r9d
  unsigned __int8 *v481; // r13
  unsigned int *v482; // r15
  int *v483; // r12
  int v484; // esi
  unsigned int v485; // r9d
  unsigned int v486; // ecx
  unsigned int v487; // esi
  HANDLE v488; // rax
  _DWORD *v489; // rax
  unsigned int v490; // r11d
  size_t v491; // rcx
  __int64 v492; // r9
  HANDLE v493; // rax
  int v494; // esi
  unsigned __int64 v495; // rsi
  unsigned __int8 v496; // al
  unsigned __int64 v497; // rcx
  char *v498; // rcx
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
  char v511; // r15
  unsigned __int64 v512; // rdx
  unsigned __int8 *v513; // r14
  int v514; // esi
  unsigned __int64 v515; // rdi
  int v516; // r12d
  int v517; // r15d
  _BYTE *v518; // rax
  int v519; // r9d
  int v520; // r8d
  int v521; // ecx
  int v522; // r9d
  int v523; // r8d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  unsigned int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  unsigned int v536; // r11d
  unsigned int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  unsigned int v546; // r11d
  int v547; // r10d
  unsigned int v548; // ecx
  int v549; // r10d
  int v550; // ecx
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // esi
  HANDLE v559; // rax
  unsigned int *v560; // rax
  unsigned int *v561; // rbx
  int v562; // esi
  LPVOID *v563; // rbx
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  int v569; // edx
  int v570; // esi
  int v571; // r11d
  int v572; // r11d
  HANDLE v573; // rax
  void *v574; // rax
  HANDLE v575; // rax
  _OWORD *v576; // rax
  HANDLE v577; // rax
  _QWORD *v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  unsigned int v583; // ebx
  HANDLE v584; // rax
  _DWORD *v585; // rax
  void *v586; // rbx
  LPVOID v587; // rcx
  LPVOID v588; // rcx
  unsigned int v589; // ebx
  HANDLE v590; // rax
  int v591; // eax
  int v592; // ecx
  void *v593; // r9
  int v594; // r11d
  unsigned int v595; // eax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  HANDLE v606; // rax
  _QWORD *v607; // rbx
  void *v608; // rdi
  HANDLE v609; // rax
  void *v610; // rdi
  HANDLE v611; // rax
  void *v612; // rdi
  HANDLE v613; // rax
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  unsigned int v617; // r10d
  void *v618; // r9
  int *v619; // rcx
  unsigned int v620; // ebx
  int v621; // r10d
  int v622; // r11d
  int v623; // r11d
  unsigned int v624; // eax
  int v625; // r11d
  int v626; // r10d
  unsigned int v627; // ebx
  HANDLE v628; // rax
  int *v629; // rax
  void *v630; // rbx
  signed int v631; // eax
  unsigned int v632; // r9d
  FARPROC v633; // rax
  int v634; // eax
  unsigned __int8 *v635; // rdx
  unsigned int *v636; // r8
  SIZE_T v637; // rcx
  int *v638; // r10
  unsigned int *v639; // rsi
  SIZE_T v640; // r15
  unsigned int *v641; // r10
  unsigned int v642; // esi
  unsigned int v643; // r11d
  LPVOID v644; // rax
  SIZE_T v645; // r13
  unsigned int v646; // r10d
  HANDLE v647; // rax
  size_t v648; // rsi
  int *v649; // rax
  HANDLE v650; // rax
  void *v651; // rax
  HANDLE v652; // rax
  void *v653; // rax
  const void *v654; // r15
  HANDLE v655; // rax
  void *v656; // rax
  int v657; // esi
  size_t v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  _QWORD *v663; // rax
  unsigned int *v664; // r9
  void *v665; // rsi
  _QWORD *v666; // rbx
  HANDLE v667; // rax
  void *v668; // rsi
  HANDLE v669; // rax
  void *v670; // rsi
  HANDLE v671; // rax
  HANDLE v672; // rax
  unsigned __int64 v673; // rsi
  int *v674; // rax
  unsigned int v675; // r10d
  int *v676; // r9
  size_t v677; // rax
  unsigned __int8 v678; // dl
  unsigned int v679; // r8d
  unsigned int v680; // ecx
  unsigned int v681; // r11d
  int v682; // r14d
  unsigned __int8 *v683; // rdi
  int v684; // r10d
  unsigned int v685; // r10d
  int v686; // r11d
  unsigned int v687; // r11d
  _BYTE *v688; // rax
  unsigned int v689; // esi
  unsigned int v690; // ecx
  unsigned int v691; // r9d
  char v692; // dl
  char *v693; // rcx
  unsigned int v694; // r11d
  _BYTE *v695; // r15
  unsigned int v696; // esi
  unsigned __int8 *v697; // r13
  int v698; // ebx
  unsigned int v699; // r12d
  int v700; // r14d
  char *v701; // rdx
  int v702; // r9d
  int v703; // r8d
  int v704; // eax
  int v705; // r9d
  int v706; // r10d
  int v707; // r8d
  int v708; // r11d
  int v709; // r10d
  unsigned int v710; // r11d
  int v711; // r10d
  int v712; // r11d
  unsigned int v713; // r10d
  int v714; // r11d
  int v715; // r10d
  int v716; // r11d
  unsigned int v717; // r10d
  int v718; // r11d
  int v719; // r10d
  unsigned int v720; // r11d
  int v721; // r10d
  int v722; // r11d
  int v723; // r10d
  int v724; // r11d
  int v725; // r10d
  int v726; // r11d
  int v727; // r10d
  int v728; // r11d
  unsigned int v729; // r10d
  int v730; // r11d
  int v731; // ecx
  int v732; // eax
  int v733; // r11d
  int v734; // ecx
  int v735; // r10d
  int v736; // r10d
  int v737; // r11d
  int v738; // r10d
  int v739; // r11d
  int v740; // r10d
  int v741; // r11d
  unsigned __int64 j; // rax
  void *v743; // r10
  void *v744; // r11
  void *v745; // rbx
  int v746; // eax
  SIZE_T v747; // r9
  int v748; // esi
  void *v749; // r11
  void *v750; // r10
  int v751; // eax
  int v752; // eax
  SIZE_T v753; // r9
  void *v754; // r11
  void *v755; // r10
  int v756; // eax
  int v757; // eax
  void *v758; // rcx
  SIZE_T v759; // r9
  void *v760; // r10
  void *v761; // r11
  LPVOID v762; // rdi
  void *v763; // rbx
  size_t v764; // r11
  int *v765; // r11
  unsigned __int64 v766; // r11
  void *v767; // r9
  SIZE_T v768; // r10
  HANDLE v769; // rax
  size_t v770; // rbx
  HANDLE v771; // rax
  int v772; // ebx
  CTryHarderFactory *v773; // rcx
  int v775; // [rsp+30h] [rbp-D0h]
  int v776; // [rsp+30h] [rbp-D0h]
  unsigned int v777; // [rsp+38h] [rbp-C8h] BYREF
  int v778; // [rsp+3Ch] [rbp-C4h]
  SIZE_T v779; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v780; // [rsp+48h] [rbp-B8h]
  _OWORD *v781; // [rsp+50h] [rbp-B0h]
  int *v782; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 v783; // [rsp+60h] [rbp-A0h]
  SIZE_T dwBytes; // [rsp+68h] [rbp-98h] BYREF
  size_t v785; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v786; // [rsp+78h] [rbp-88h]
  int v787; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v788; // [rsp+88h] [rbp-78h]
  void *Src; // [rsp+90h] [rbp-70h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp-68h] BYREF
  void *v791; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-48h] BYREF
  size_t v794; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v795; // [rsp+C8h] [rbp-38h]
  LPVOID v796; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int *v797; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v798; // [rsp+E0h] [rbp-20h]
  SIZE_T v799; // [rsp+E8h] [rbp-18h] BYREF
  char *v800; // [rsp+F0h] [rbp-10h] BYREF
  int v801; // [rsp+F8h] [rbp-8h]
  unsigned int v802; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v803; // [rsp+100h] [rbp+0h] BYREF
  int v804; // [rsp+104h] [rbp+4h]
  DirectUI *v805; // [rsp+108h] [rbp+8h]
  LPVOID v806; // [rsp+110h] [rbp+10h]
  void *v807; // [rsp+118h] [rbp+18h] BYREF
  LPVOID v808[2]; // [rsp+120h] [rbp+20h]
  unsigned int v809; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v810; // [rsp+134h] [rbp+34h] BYREF
  int v811; // [rsp+138h] [rbp+38h]
  int v812; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v813; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v814; // [rsp+144h] [rbp+44h] BYREF
  LPVOID v815[2]; // [rsp+148h] [rbp+48h]
  int v816; // [rsp+158h] [rbp+58h]
  int *v817; // [rsp+160h] [rbp+60h] BYREF
  void *v818; // [rsp+168h] [rbp+68h]
  _QWORD *v819; // [rsp+170h] [rbp+70h]
  HMODULE phModule; // [rsp+180h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+190h] [rbp+90h] BYREF
  CTryHarderFactory *v822; // [rsp+198h] [rbp+98h]
  __int64 v823; // [rsp+1A0h] [rbp+A0h]
  _QWORD v824[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v825; // [rsp+1C8h] [rbp+C8h]
  unsigned int v826; // [rsp+1CCh] [rbp+CCh]
  int v827; // [rsp+1D0h] [rbp+D0h]
  _QWORD v828[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v829; // [rsp+1E8h] [rbp+E8h]
  unsigned int v830; // [rsp+1ECh] [rbp+ECh]
  int v831; // [rsp+1F0h] [rbp+F0h]
  __int64 v832; // [rsp+210h] [rbp+110h]
  __int64 v833; // [rsp+228h] [rbp+128h]
  struct IObjectCollection *v834; // [rsp+238h] [rbp+138h] BYREF
  SIZE_T v835; // [rsp+240h] [rbp+140h] BYREF
  LPVOID v836; // [rsp+248h] [rbp+148h] BYREF
  void *v837; // [rsp+250h] [rbp+150h]
  int v838; // [rsp+258h] [rbp+158h]

  v5 = a5;
  v6 = a3;
  v811 = a3;
  v823 = a4;
  v7 = (char)a2;
  v822 = a1;
  *a5 = 0LL;
  v819 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v834);
  if ( Instance >= 0 )
  {
    if ( (v7 & 1) == 0 )
    {
LABEL_820:
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v834->lpVtbl->QueryInterface)(
                   v834,
                   v823,
                   v5);
LABEL_821:
      ((void (__fastcall *)(struct IObjectCollection *))v834->lpVtbl->Release)(v834);
      return (unsigned int)Instance;
    }
    v817 = 0LL;
    LODWORD(v9) = 0;
    v801 = 0;
    v812 = 0;
    v800 = 0LL;
    v778 = 0;
    v10 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v800, v10);
    v818 = v800;
    if ( !v800 )
    {
      v11 = -2147024882;
LABEL_802:
      v772 = v787;
LABEL_803:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v800);
      if ( v11 >= 0 )
      {
        if ( v772 == 4 )
        {
          v838 = *v817;
          goto LABEL_815;
        }
      }
      else
      {
        switch ( v11 )
        {
          case -805306316:
            v801 = -1073418222;
LABEL_815:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v817);
            if ( v801 >= 0 )
            {
              if ( v838 )
              {
                Instance = CTryHarderFactory::_AddTryHarderPinnedLibrary(v822, v834, v6, &v787);
                if ( Instance < 0 )
                  goto LABEL_821;
                if ( v787 < v6 )
                {
                  Instance = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v773, v834, v6, v787);
                  if ( Instance < 0 )
                    goto LABEL_821;
                }
              }
            }
            goto LABEL_820;
          case -805306139:
          case -1073425151:
            v801 = -1073418201;
            goto LABEL_815;
          case -805306306:
            v801 = -1073418200;
            goto LABEL_815;
        }
        v801 = v11;
        if ( v11 != -2147024774 )
          goto LABEL_815;
      }
      v801 = -1073418210;
      goto LABEL_815;
    }
    v799 = 0LL;
    v12 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v808 = 0LL;
    ProcessHeap = GetProcessHeap();
    v14 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v804 = -1;
    v15 = v14;
    v798 = 56;
    if ( !v14 )
    {
      v11 = -1073741801;
      v775 = -1073741801;
      goto LABEL_40;
    }
    v781 = v14;
    v12 = v14;
    *v14 = xmmword_180755AC0[0];
    v14[1] = xmmword_180755AC0[1];
    v14[2] = xmmword_180755AC0[2];
    v14[3] = xmmword_180755AC0[3];
    v14[4] = xmmword_180755AC0[4];
    v14[5] = xmmword_180755AC0[5];
    v14[6] = xmmword_180755AC0[6];
    v14[7] = xmmword_180755AC0[7];
    v14[8] = xmmword_180755AC0[8];
    v14[9] = xmmword_180755AC0[9];
    v16 = GetProcessHeap();
    v17 = HeapAlloc(v16, 8u, 8uLL);
    v18 = v17;
    if ( !v17 )
    {
      LODWORD(v9) = v778;
      v11 = -1073741801;
      v775 = -1073741801;
      goto LABEL_40;
    }
    *v17 = qword_180755A10;
    v799 = (SIZE_T)v17;
    v19 = (void *)__rdtsc();
    v796 = v19;
    LODWORD(dwBytes) = 0;
    v20 = RtlUIntAdd(4u, 4, (int *)&v777);
    v21 = 0;
    v775 = v20;
    v11 = v20;
    if ( v20 < 0 )
      goto LABEL_19;
    v22 = RtlUIntAdd(0, v777, (int *)&dwBytes);
    v11 = v22 | 0x10000000;
    v775 = v22 | 0x10000000;
    if ( v22 >= 0 )
    {
      v775 = RtlUIntAdd(v23, 160, (int *)&v777);
      v11 = v775;
      if ( v775 < 0 )
        goto LABEL_19;
      v24 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
      v11 = v26 | v24;
      v775 = v26 | v24;
      if ( (v26 | v24) < 0 )
        goto LABEL_30;
      v775 = RtlUIntAdd(v25, 8, (int *)&v777);
      v11 = v775;
      if ( v775 < 0 )
        goto LABEL_19;
      v27 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
      v11 = v29 | v27;
      v775 = v29 | v27;
      if ( (v29 | v27) < 0 )
        goto LABEL_30;
      v775 = RtlUIntAdd(v28, 8, (int *)&v777);
      v11 = v775;
      if ( v775 < 0 )
      {
LABEL_19:
        LODWORD(v9) = v21;
LABEL_20:
        v12 = v15;
        goto LABEL_40;
      }
      v30 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
      v11 = v32 | v30;
      v775 = v32 | v30;
      if ( (v32 | v30) >= 0 )
      {
        v33 = StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v31, &pcchLength);
        v21 = 0;
        if ( v33 < 0 )
        {
          v11 = -1073741762;
          v775 = -1073741762;
          goto LABEL_19;
        }
        v775 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), (int *)&v777);
        v11 = v775;
        if ( v775 < 0 )
          goto LABEL_19;
        v35 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
        v11 = v35 | 0x10000000;
        v775 = v35 | 0x10000000;
        if ( v35 >= 0 )
        {
          v775 = RtlUIntAdd(v36, v36, (int *)&v777);
          v11 = v775;
          if ( v775 < 0 )
            goto LABEL_19;
          v37 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
          v11 = v39 | v37;
          v775 = v39 | v37;
          if ( (v39 | v37) >= 0 )
          {
            v775 = RtlUIntAdd(v38, v38, (int *)&v777);
            v11 = v775;
            if ( v775 < 0 )
              goto LABEL_19;
            v40 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
            v11 = v41 | v40;
            v775 = v41 | v40;
            if ( (v41 | v40) >= 0 )
            {
              HIDWORD(lpMem[0]) = dwBytes;
              v42 = dwBytes;
              v43 = GetProcessHeap();
              v44 = HeapAlloc(v43, 8u, v42);
              if ( !v44 )
              {
                v11 = -1073741801;
LABEL_29:
                v775 = v11;
                goto LABEL_30;
              }
              lpMem[1] = v44;
              LODWORD(lpMem[0]) = 0;
              v11 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v807);
              v775 = v11;
              if ( v11 < 0 )
              {
                LODWORD(v9) = 0;
                goto LABEL_20;
              }
              if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(lpMem[0])) )
              {
LABEL_33:
                v11 = -1073741789;
                goto LABEL_29;
              }
              v47 = v807;
              *v45 = v46;
              *v47 = 0;
              v48 = ++LODWORD(lpMem[0]);
              if ( lpMem[1] )
              {
                v93 = (int *)lpMem[1];
                v785 = (size_t)lpMem[1];
                if ( v48 )
                {
                  while ( 1 )
                  {
                    v775 = RtlUIntAdd(4u, *v93, (int *)&v777);
                    v11 = v775;
                    if ( v775 < 0 )
                      break;
                    v775 = RtlULongLongAdd(v94, v777, (__int64 *)&v785);
                    v11 = v775;
                    if ( v775 < 0 )
                      break;
                    v93 = (int *)v785;
                    if ( v95 + 1 >= v96 )
                      goto LABEL_80;
                  }
                  LODWORD(v9) = 0;
                  goto LABEL_20;
                }
LABEL_80:
                v49 = 4LL;
                v775 = RtlULongLongAdd((unsigned __int64)v93, 4LL, (__int64 *)&v807);
                v11 = v775;
                if ( v775 >= 0 )
                {
                  if ( v97 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                    goto LABEL_33;
                  v98 = v807;
                  *v97 = 160;
                  *v98 = *v15;
                  v98[1] = v15[1];
                  v98[2] = v15[2];
                  v98[3] = v15[3];
                  v98[4] = v15[4];
                  v98[5] = v15[5];
                  v98[6] = v15[6];
                  v98[7] = v15[7];
                  v98[8] = v15[8];
                  v98[9] = v15[9];
                  v51 = ++LODWORD(lpMem[0]);
                  goto LABEL_85;
                }
              }
              else
              {
                v49 = 4LL;
                v775 = RtlUIntAdd(4u, 160, (int *)&v777);
                v11 = v775;
                if ( v775 < 0 )
                {
LABEL_38:
                  LODWORD(v9) = 0;
                  goto LABEL_39;
                }
                v50 = RtlUIntAdd(HIDWORD(lpMem[0]), v777, (int *)lpMem + 1);
                v51 = (int)lpMem[0];
                v11 = v50;
                v775 = v50;
                if ( v50 >= 0 )
                {
                  v51 = ++LODWORD(lpMem[0]);
LABEL_85:
                  if ( lpMem[1] )
                  {
                    v101 = (int *)lpMem[1];
                    v785 = (size_t)lpMem[1];
                    if ( v51 )
                    {
                      do
                      {
                        v775 = RtlUIntAdd(4u, *v101, (int *)&v777);
                        v11 = v775;
                        if ( v775 < 0 )
                          goto LABEL_97;
                        v775 = RtlULongLongAdd(v102, v777, (__int64 *)&v785);
                        v11 = v775;
                        if ( v775 < 0 )
                          goto LABEL_97;
                        v101 = (int *)v785;
                      }
                      while ( v103 + 1 < v104 );
                    }
                    v775 = RtlULongLongAdd((unsigned __int64)v101, 4LL, (__int64 *)&v807);
                    v11 = v775;
                    if ( v775 >= 0 )
                    {
                      if ( v105 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                        goto LABEL_95;
                      v106 = v807;
                      *v105 = 8;
                      *v106 = *v18;
                      v100 = ++LODWORD(lpMem[0]);
                      v9 = 0LL;
LABEL_101:
                      if ( !lpMem[1] )
                      {
                        v775 = RtlUIntAdd(4u, 8, (int *)&v777);
                        v11 = v775;
                        if ( v775 < 0 )
                          goto LABEL_97;
                        v107 = RtlUIntAdd(HIDWORD(lpMem[0]), v777, (int *)lpMem + 1);
                        v109 = (int)lpMem[0];
                        v11 = v107;
                        v775 = v107;
                        if ( v107 >= 0 )
                          goto LABEL_104;
LABEL_112:
                        if ( v11 < 0 )
                          goto LABEL_97;
LABEL_113:
                        if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v108, &v785) < 0 )
                        {
                          v11 = -1073741762;
                          goto LABEL_96;
                        }
                        v775 = RtlULongLongAdd(v785, 1LL, (__int64 *)&v785);
                        v11 = v775;
                        if ( v775 >= 0 )
                        {
                          if ( 2 * (_DWORD)v785 )
                          {
                            if ( lpMem[1] )
                            {
                              v118 = (int *)lpMem[1];
                              v119 = 0;
                              v785 = (size_t)lpMem[1];
                              if ( v116 )
                              {
                                while ( 1 )
                                {
                                  v775 = RtlUIntAdd(4u, *v118, (int *)&v777);
                                  v11 = v775;
                                  if ( v775 < 0 )
                                  {
                                    v49 = v120;
                                    goto LABEL_132;
                                  }
                                  v775 = RtlULongLongAdd(v121, v777, (__int64 *)&v785);
                                  v11 = v775;
                                  if ( v775 < 0 )
                                    break;
                                  v118 = (int *)v785;
                                  if ( ++v119 >= v116 )
                                    goto LABEL_125;
                                }
                                v49 = 4LL;
                              }
                              else
                              {
LABEL_125:
                                v49 = 4LL;
                                v775 = RtlULongLongAdd((unsigned __int64)v118, 4LL, (__int64 *)&v807);
                                v11 = v775;
                                if ( v775 >= 0 )
                                {
                                  if ( (char *)v122 + v123 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                                  {
                                    v124 = v807;
                                    *v122 = v123;
                                    memcpy_0(v124, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v123);
                                    v116 = ++LODWORD(lpMem[0]);
                                  }
                                  else
                                  {
                                    v11 = -1073741789;
                                    v775 = -1073741789;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v775 = RtlUIntAdd(4u, 2 * (int)v785, (int *)&v777);
                              v11 = v775;
                              if ( v775 >= 0 )
                              {
                                v117 = RtlUIntAdd(HIDWORD(lpMem[0]), v777, (int *)lpMem + 1);
                                v116 = (unsigned int)lpMem[0];
                                v11 = v117;
                                v775 = v117;
                                if ( v117 >= 0 )
                                {
                                  v116 = LODWORD(lpMem[0]) + 1;
                                  v775 = 0;
                                  ++LODWORD(lpMem[0]);
                                  v11 = 0;
                                }
                              }
                            }
                          }
                          else
                          {
                            v11 = -1073741811;
                            v775 = -1073741811;
                          }
                        }
LABEL_132:
                        if ( v11 < 0 )
                          goto LABEL_97;
                        if ( lpMem[1] )
                        {
                          v127 = (int *)lpMem[1];
                          v785 = (size_t)lpMem[1];
                          if ( v116 )
                          {
                            do
                            {
                              v775 = RtlUIntAdd(v49, *v127, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v775 = RtlULongLongAdd(v128, v777, (__int64 *)&v785);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v127 = (int *)v785;
                            }
                            while ( v129 + 1 < v130 );
                          }
                          v775 = RtlULongLongAdd((unsigned __int64)v127, v49, (__int64 *)&v807);
                          v11 = v775;
                          if ( v775 >= 0 )
                          {
                            if ( v131 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                              goto LABEL_143;
                            v132 = v807;
                            *v131 = v49;
                            *v132 = 0;
                            v126 = (int)lpMem[0];
                            goto LABEL_136;
                          }
                        }
                        else
                        {
                          v775 = RtlUIntAdd(v49, v49, (int *)&v777);
                          v11 = v775;
                          if ( v775 < 0 )
                            goto LABEL_97;
                          v125 = RtlUIntAdd(HIDWORD(lpMem[0]), v777, (int *)lpMem + 1);
                          v126 = (int)lpMem[0];
                          v11 = v125;
                          v775 = v125;
                          if ( v125 >= 0 )
                          {
LABEL_136:
                            LODWORD(lpMem[0]) = ++v126;
LABEL_146:
                            if ( !lpMem[1] )
                            {
                              v775 = RtlUIntAdd(4u, 4, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v775 = RtlUIntAdd(HIDWORD(lpMem[0]), v777, (int *)lpMem + 1);
                              v11 = v775;
                              if ( v775 >= 0 )
                                goto LABEL_149;
LABEL_157:
                              if ( v11 < 0 )
                                goto LABEL_97;
                              goto LABEL_158;
                            }
                            v134 = (int *)lpMem[1];
                            v785 = (size_t)lpMem[1];
                            if ( v126 )
                            {
                              do
                              {
                                v775 = RtlUIntAdd(v49, *v134, (int *)&v777);
                                v11 = v775;
                                if ( v775 < 0 )
                                  goto LABEL_97;
                                v775 = RtlULongLongAdd(v135, v777, (__int64 *)&v785);
                                v11 = v775;
                                if ( v775 < 0 )
                                  goto LABEL_97;
                                v134 = (int *)v785;
                              }
                              while ( v136 + 1 < v137 );
                            }
                            v775 = RtlULongLongAdd((unsigned __int64)v134, 4LL, (__int64 *)&v807);
                            v11 = v775;
                            if ( v775 < 0 )
                              goto LABEL_157;
                            if ( v138 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                            {
                              v139 = v807;
                              *v138 = v133;
                              *v139 = v133;
LABEL_149:
                              ++LODWORD(lpMem[0]);
LABEL_158:
                              v775 = RtlUIntAdd(v133, v133, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              LODWORD(dwBytes) = v777;
                              v775 = RtlUIntAdd(v140, 8, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v775 = RtlUIntAdd(v141, v777, (int *)&dwBytes);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_170;
                              v775 = RtlUIntAdd(v142, v142, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v775 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_170;
                              v775 = RtlUIntAdd(v143, v143, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v775 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_170;
                              v775 = RtlUIntAdd(v144, v144, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v775 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_170;
                              v775 = RtlUIntAdd(v145, v145, (int *)&v777);
                              v11 = v775;
                              if ( v775 < 0 )
                                goto LABEL_97;
                              v775 = RtlUIntAdd(dwBytes, v777, (int *)&dwBytes);
                              v11 = v775;
                              if ( v775 < 0 )
                              {
LABEL_170:
                                if ( v11 < 0 )
                                  goto LABEL_97;
                                LODWORD(v779) = v816;
                              }
                              else
                              {
                                LODWORD(v779) = dwBytes;
                              }
                              Src = 0LL;
                              v788 = 0LL;
                              v146 = 0LL;
                              v836 = 0LL;
                              v147 = 0LL;
                              v782 = 0LL;
                              v780 = 0LL;
                              v786 = 0;
                              pcchLength = __rdtsc();
                              v802 = 8;
                              v149 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v802);
                              if ( v149 >= 0 )
                              {
                                v150 = (v802 + 7) & 0xFFFFFFF8;
                                if ( v150 < v802 )
                                {
                                  v11 = -805306219;
                                  goto LABEL_96;
                                }
                                v802 = (v802 + 7) & 0xFFFFFFF8;
                                v151 = v150;
                                v152 = GetProcessHeap();
                                v153 = HeapAlloc(v152, 8u, v151);
                                if ( !v153 )
                                {
                                  v11 = -805306345;
                                  goto LABEL_96;
                                }
                                v785 = (size_t)v153;
                                *v153 = lpMem[0];
                                v149 = RtlULongLongAdd((unsigned __int64)v153, 4LL, (__int64 *)&v785);
                                if ( v149 < 0
                                  || (v155 = v785,
                                      *(_DWORD *)v785 = HIDWORD(lpMem[0]),
                                      v149 = RtlULongLongAdd(v155, v154, (__int64 *)&v785),
                                      v149 < 0) )
                                {
                                  v156 = GetProcessHeap();
                                  HeapFree(v156, 0, v153);
                                  v148 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)((char *)v153 + v802 - 8) = pcchLength;
                                  memcpy_0((void *)v785, lpMem[1], HIDWORD(lpMem[0]));
                                  v148 = v802;
                                  v146 = (unsigned __int8 *)v153;
                                  Src = v153;
                                }
                              }
                              v11 = v149 | 0x10000000;
                              v775 = v11;
                              if ( v11 < 0 )
                                goto LABEL_251;
                              if ( !v146 )
                              {
                                v11 = -805306355;
                                goto LABEL_96;
                              }
                              v157 = v148;
                              v805 = (DirectUI *)v148;
                              if ( !v148
                                || (Size = v148 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                              {
                                v11 = -805306367;
                                v775 = -805306367;
LABEL_252:
                                v256 = GetProcessHeap();
                                HeapFree(v256, 0, v146);
LABEL_253:
                                if ( v147 )
                                {
                                  v257 = (void *)*((_QWORD *)v147 + 1);
                                  if ( v257 )
                                  {
                                    v258 = GetProcessHeap();
                                    HeapFree(v258, 0, v257);
                                    *((_QWORD *)v147 + 1) = 0LL;
                                  }
                                  v259 = (void *)*((_QWORD *)v147 + 3);
                                  if ( v259 )
                                  {
                                    v260 = GetProcessHeap();
                                    HeapFree(v260, 0, v259);
                                    *((_QWORD *)v147 + 3) = 0LL;
                                  }
                                  v261 = (void *)*((_QWORD *)v147 + 5);
                                  if ( v261 )
                                  {
                                    v262 = GetProcessHeap();
                                    HeapFree(v262, 0, v261);
                                    *((_QWORD *)v147 + 5) = 0LL;
                                  }
                                  v263 = GetProcessHeap();
                                  HeapFree(v263, 0, v147);
                                }
                                v264 = v780;
                                if ( v780 )
                                {
                                  v265 = GetProcessHeap();
                                  HeapFree(v265, 0, v264);
                                }
                                if ( v9 )
                                {
                                  v266 = GetProcessHeap();
                                  HeapFree(v266, 0, v9);
                                }
                                v267 = v788;
                                LODWORD(v9) = 0;
                                if ( v788 )
                                {
                                  v268 = (void *)*((_QWORD *)v788 + 1);
                                  if ( v268 )
                                  {
                                    v269 = GetProcessHeap();
                                    HeapFree(v269, 0, v268);
                                    v267[1] = 0LL;
                                  }
                                  v270 = (void *)v267[3];
                                  if ( v270 )
                                  {
                                    v271 = GetProcessHeap();
                                    HeapFree(v271, 0, v270);
                                    v267[3] = 0LL;
                                  }
                                  v272 = (void *)v267[5];
                                  if ( v272 )
                                  {
                                    v273 = GetProcessHeap();
                                    HeapFree(v273, 0, v272);
                                    v267[5] = 0LL;
                                  }
                                  v274 = GetProcessHeap();
                                  HeapFree(v274, 0, v267);
                                }
                                v275 = v836;
                                if ( v836 )
                                {
                                  v276 = GetProcessHeap();
                                  HeapFree(v276, 0, v275);
                                }
                                if ( v11 < 0 )
                                  goto LABEL_39;
                                if ( !LODWORD(v808[0]) )
                                {
LABEL_277:
                                  v11 = -1073425151;
LABEL_278:
                                  v775 = v11;
                                  goto LABEL_39;
                                }
                                if ( !v808[1] )
                                {
LABEL_437:
                                  v11 = -1073741811;
                                  goto LABEL_278;
                                }
                                v422 = v808[1];
                                pcchLength = (size_t)v808[1];
                                v775 = RtlULongLongAdd((unsigned __int64)v808[1], 4LL, (__int64 *)&pcchLength);
                                v11 = v775;
                                if ( v775 < 0 )
                                  goto LABEL_39;
                                v424 = (int *)pcchLength;
                                if ( !*v422 )
                                  v424 = 0LL;
                                if ( *v422 == (_DWORD)v423 )
                                {
                                  v11 = *v424;
                                  v775 = *v424;
                                  if ( *v424 == -805306333 )
                                  {
                                    v425 = -2147024774;
                                  }
                                  else
                                  {
                                    v425 = *v424;
                                    if ( v11 != -2147024774 && v11 < 0 )
                                      goto LABEL_39;
                                  }
                                  if ( LODWORD(v808[0]) != 6 )
                                    goto LABEL_277;
                                  if ( !v808[1] )
                                    goto LABEL_437;
                                  v782 = (int *)v808[1];
                                  v775 = RtlULongLongAdd((unsigned __int64)v808[1], v423, (__int64 *)&v782);
                                  v11 = v775;
                                  if ( v775 < 0 )
                                    goto LABEL_39;
                                  v775 = RtlULongLongAdd((unsigned __int64)v782, v426, (__int64 *)&v782);
                                  v11 = v775;
                                  if ( v775 < 0 )
                                    goto LABEL_39;
                                  v775 = RtlULongLongAdd((unsigned __int64)v782, v427, (__int64 *)&v782);
                                  v11 = v775;
                                  if ( v775 < 0 )
                                    goto LABEL_39;
                                  v430 = (void **)v782;
                                  if ( !v428 )
                                    v430 = 0LL;
                                  if ( v428 == 8 )
                                  {
                                    v806 = *v430;
                                    if ( v808[1] )
                                    {
                                      v431 = (int *)v808[1];
                                      v782 = (int *)v808[1];
                                      while ( 1 )
                                      {
                                        v775 = RtlULongLongAdd((unsigned __int64)v431, v429, (__int64 *)&v782);
                                        v11 = v775;
                                        if ( v775 < 0 )
                                          goto LABEL_39;
                                        v775 = RtlULongLongAdd((unsigned __int64)v782, v432, (__int64 *)&v782);
                                        v11 = v775;
                                        if ( v775 < 0 )
                                          goto LABEL_39;
                                        v431 = v782;
                                        if ( (unsigned int)(v433 + 1) >= 2 )
                                        {
                                          v775 = RtlULongLongAdd((unsigned __int64)v782, v429, (__int64 *)&v782);
                                          v11 = v775;
                                          if ( v775 < 0 )
                                            goto LABEL_39;
                                          v436 = v782;
                                          if ( !v434 )
                                            v436 = 0LL;
                                          if ( v434 != (_DWORD)v435 )
                                            goto LABEL_442;
                                          v437 = *v436;
                                          if ( !v808[1] )
                                            goto LABEL_437;
                                          v438 = (int *)v808[1];
                                          v782 = (int *)v808[1];
                                          while ( 1 )
                                          {
                                            v775 = RtlULongLongAdd((unsigned __int64)v438, v435, (__int64 *)&v782);
                                            v11 = v775;
                                            if ( v775 < 0 )
                                              goto LABEL_39;
                                            v775 = RtlULongLongAdd((unsigned __int64)v782, v439, (__int64 *)&v782);
                                            v11 = v775;
                                            if ( v775 < 0 )
                                              goto LABEL_39;
                                            v438 = v782;
                                            if ( (unsigned int)(v440 + 1) >= 3 )
                                            {
                                              v775 = RtlULongLongAdd((unsigned __int64)v782, v435, (__int64 *)&v782);
                                              v11 = v775;
                                              if ( v775 >= 0 )
                                              {
                                                v441 = (int *)v808[1];
                                                v782 = (int *)v808[1];
                                                while ( 1 )
                                                {
                                                  v442 = *v441;
                                                  v775 = RtlULongLongAdd((unsigned __int64)v441, 4LL, (__int64 *)&v782);
                                                  v11 = v775;
                                                  if ( v775 < 0 )
                                                    break;
                                                  v775 = RtlULongLongAdd((unsigned __int64)v782, v442, (__int64 *)&v782);
                                                  v11 = v775;
                                                  if ( v775 < 0 )
                                                    break;
                                                  v441 = v782;
                                                  if ( (unsigned int)(v443 + 1) >= 4 )
                                                  {
                                                    v775 = RtlULongLongAdd(
                                                             (unsigned __int64)v782,
                                                             4LL,
                                                             (__int64 *)&v782);
                                                    v11 = v775;
                                                    if ( v775 < 0 )
                                                      goto LABEL_39;
                                                    v445 = v782;
                                                    if ( !v444 )
                                                      v445 = 0LL;
                                                    if ( v444 == 4 )
                                                    {
                                                      v446 = (int *)v808[1];
                                                      v447 = *v445;
                                                      v782 = (int *)v808[1];
                                                      do
                                                      {
                                                        v448 = *v446;
                                                        v11 = RtlULongLongAdd(
                                                                (unsigned __int64)v446,
                                                                4LL,
                                                                (__int64 *)&v782);
                                                        v775 = v11;
                                                        if ( v11 < 0 )
                                                        {
                                                          LODWORD(v9) = 0;
                                                          goto LABEL_39;
                                                        }
                                                        v775 = RtlULongLongAdd(
                                                                 (unsigned __int64)v782,
                                                                 v448,
                                                                 (__int64 *)&v782);
                                                        v11 = v775;
                                                        if ( v775 < 0 )
                                                          goto LABEL_38;
                                                        v446 = v782;
                                                      }
                                                      while ( (unsigned int)(v449 + 1) < 5 );
                                                      v450 = RtlULongLongAdd(
                                                               (unsigned __int64)v782,
                                                               4LL,
                                                               (__int64 *)&v782);
                                                      v775 = v450;
                                                      v11 = v450;
                                                      if ( v450 < 0 )
                                                      {
                                                        v775 = v450;
                                                        goto LABEL_38;
                                                      }
                                                      v454 = v782;
                                                      if ( !v451 )
                                                        v454 = 0LL;
                                                      if ( v451 != 4 )
                                                      {
                                                        v11 = -1073741789;
LABEL_487:
                                                        v775 = v11;
                                                        goto LABEL_38;
                                                      }
                                                      if ( v796 != v806 )
                                                      {
                                                        v11 = -1073425151;
                                                        goto LABEL_487;
                                                      }
                                                      v455 = *v454;
                                                      v778 = *v454;
                                                      v812 = v437;
                                                      if ( v447 > 4 || (unsigned int)v452 > 4 )
                                                      {
                                                        v11 = -2147024774;
                                                        LODWORD(v9) = v455;
                                                        v775 = -2147024774;
                                                        goto LABEL_39;
                                                      }
                                                      memcpy_0(v818, v453, v452);
                                                      LODWORD(v9) = v778;
                                                      v12 = v781;
                                                      if ( v425 )
                                                      {
                                                        v11 = v425;
                                                        v775 = v425;
                                                      }
                                                      goto LABEL_40;
                                                    }
                                                    goto LABEL_442;
                                                  }
                                                }
                                              }
                                              goto LABEL_39;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_437;
                                  }
                                }
LABEL_442:
                                v11 = -1073741789;
                                goto LABEL_278;
                              }
                              v158 = 0;
                              v159 = 0LL;
                              v783 = 0;
                              if ( v157 )
                              {
                                do
                                  v158 ^= v146[v159++];
                                while ( v159 < v157 );
                                v783 = v158;
                              }
                              v160 = pcchLength;
                              v785 = pcchLength;
                              v837 = (void *)0xC81ECB17B1B54A58LL;
                              v161 = -1;
                              LODWORD(dwBytes) = 0;
                              v776 = 0;
                              v162 = v146;
                              v163 = 0;
                              v164 = v157 & 7;
                              if ( (v157 & 7) != 0 )
                              {
                                v165 = 0;
                                v166 = 0;
                                v777 = 0;
                                v167 = 56;
                                do
                                {
                                  v168 = *v162++;
                                  if ( v165 >= 4 )
                                    v166 |= v168 << v167;
                                  else
                                    v163 |= v168 << (v167 - 32);
                                  v167 -= 8;
                                  v165 = v777 + 1;
                                  LODWORD(dwBytes) = v166;
                                  v776 = v163;
                                  v777 = v165;
                                }
                                while ( (int)v165 < (int)v164 );
                                v163 ^= 0xB17A307A;
                                v169 = (_BYTE *)v785;
                                v170 = v166 ^ 0x42F6B18D;
                                Src = v146;
                                v777 = 0;
                                v171 = v170;
                                v172 = 0;
                                v173 = v163;
                                do
                                {
                                  v785 = (size_t)(v169 + 1);
                                  if ( v172 >= 4 )
                                  {
                                    v171 = __ROL4__(v171, 8);
                                    v174 = v171;
                                  }
                                  else
                                  {
                                    v173 = __ROL4__(v173, 8);
                                    v174 = v173;
                                  }
                                  *v169 = v174;
                                  ++v172;
                                  v169 = (_BYTE *)v785;
                                }
                                while ( (int)v172 < (int)v164 );
                                v160 = v785;
                                v9 = 0LL;
                                if ( v164 <= 4 )
                                {
                                  v161 = 0;
                                  if ( v164 < 4 )
                                  {
                                    v163 = v163 >> (8 * (4 - v164)) << (8 * (4 - v164));
                                    v160 = v785;
                                  }
                                }
                                else
                                {
                                  v161 = v170 >> (8 * (8 - v164)) << (8 * (8 - v164));
                                  v160 = v785;
                                }
                              }
                              v175 = v157 >> 3;
                              if ( v157 >> 3 )
                              {
                                v176 = (_BYTE *)(v160 + 7);
                                v177 = WORD2(v837);
                                v178 = dwBytes;
                                v179 = v776;
                                v787 = WORD1(v837);
                                v777 = HIWORD(v837);
                                v180 = v162 + 2;
                                do
                                {
                                  v181 = *(v180 - 1) | (*(v180 - 2) << 8);
                                  v182 = v180[2] << 8;
                                  v183 = *v180;
                                  v180 += 8;
                                  v184 = *(v180 - 7) | ((v183 | (v181 << 8)) << 8);
                                  v185 = *(v180 - 3) | ((*(v180 - 4) | ((*(v180 - 5) | v182) << 8)) << 8);
                                  v186 = v185 ^ v161;
                                  v187 = v163 ^ v184 ^ (v186 - 19032);
                                  v188 = __ROR4__(v187, 15);
                                  v189 = HIDWORD(v837) ^ v187;
                                  v190 = (__ROR4__(v189, 7) + WORD1(v837) * v188) ^ v186;
                                  v191 = (v177 * __ROR4__(v190 - 1313519016, 9) - __ROR4__(v190, 10)) ^ v189;
                                  v192 = (__ROL4__(v191, 5) + HIWORD(v837) * __ROL4__(v177 ^ v191, 4)) ^ v190;
                                  v193 = (HIDWORD(v837) - (v192 ^ 0xB1B54A58)) ^ v191;
                                  v194 = (WORD1(v837) * (v193 - 19032) - (v193 >> 6)) ^ v192;
                                  v195 = (19032 * (v177 ^ __ROR4__(v194, 15))) ^ v193;
                                  v196 = (v177 * (HIWORD(v837) + __ROR4__(~v195, 3))) ^ v194;
                                  v197 = (v196 - 19032 - HIDWORD(v837)) ^ v195;
                                  v198 = (v787 * (v777 ^ v197)) ^ __ROR4__(v197, 10) ^ v196;
                                  v199 = __ROR4__(v198, 3) ^ (v177 * __ROL4__(v198 ^ 0x4A58, 6)) ^ v197;
                                  v200 = (19032 * (__ROR4__(v199, 15) - HIWORD(v837))) ^ v198;
                                  v201 = (v200 >> 15) ^ (19032 * __ROL4__(v200 - v177, 3)) ^ (v200 >> 1) ^ (19032 * (HIWORD(v837) ^ v200)) ^ v199;
                                  v202 = (WORD1(v837) * (v201 - v177) - (v201 >> 13)) ^ v200;
                                  v203 = __ROR4__(v202, 11) ^ (v177 * __ROR4__(-1313519016 - v202, 9)) ^ v201;
                                  v204 = (v203 + 1313519016 - HIWORD(v837)) ^ v202;
                                  v205 = (19032 * (v204 ^ WORD1(v837)) - __ROR4__(v204, 7)) ^ v203;
                                  v206 = (WORD1(v837) * __ROL4__(HIWORD(v837) ^ v205, 4) - __ROR4__(v205, 16)) ^ v204;
                                  v207 = (__ROR4__(v206, 4) + v177 * __ROR4__(-1313519016 - v206, 10)) ^ v205;
                                  v208 = __ROR4__(v207, 9) ^ (HIWORD(v837) * __ROR4__(v207 + 1313519016, 4)) ^ v206;
                                  v209 = (19032 * __ROL4__(v208 ^ HIDWORD(v837), 8) - __ROL4__(v208, 2)) ^ v207;
                                  v210 = (WORD1(v837) * __ROR4__(HIDWORD(v837) - v209, 11) - __ROR4__(v209, 12)) ^ v208;
                                  v211 = (v210 >> 8) ^ (v177 * (v210 ^ WORD1(v837))) ^ v209;
                                  v212 = v211 ^ HIDWORD(v837) ^ v210 ^ 0xB1B54A58;
                                  v213 = v179 ^ v211;
                                  *(v176 - 4) = v213;
                                  v214 = v178 ^ v212;
                                  *v176 = v214;
                                  v179 = v184;
                                  v215 = __ROR4__(v213, 8);
                                  v178 = v185;
                                  *(v176 - 5) = v215;
                                  v176 += 8;
                                  v216 = __ROR4__(v214, 8);
                                  *(v176 - 9) = v216;
                                  v217 = __ROR4__(v215, 8);
                                  *(v176 - 14) = v217;
                                  v218 = __ROR4__(v216, 8);
                                  *(v176 - 10) = v218;
                                  v219 = __ROR4__(v217, 8);
                                  v220 = __ROR4__(v218, 8);
                                  *(v176 - 15) = v219;
                                  *(v176 - 11) = v220;
                                  v161 = __ROR4__(v220, 8);
                                  v163 = __ROR4__(v219, 8);
                                  --v175;
                                }
                                while ( v175 );
                                v147 = v782;
                                v158 = v783;
                                v9 = v782;
                                v146 = (unsigned __int8 *)Src;
                                v157 = (unsigned __int64)v805;
                              }
                              *(_QWORD *)(pcchLength + v157) = v158;
                              v221 = Size;
                              v832 = 160LL;
                              v222 = GetProcessHeap();
                              v223 = HeapAlloc(v222, 8u, 0x30uLL);
                              if ( v223 )
                              {
                                *(_DWORD *)v223 = v221;
                                v225 = GetProcessHeap();
                                v226 = HeapAlloc(v225, 8u, v221);
                                if ( !v226 )
                                  goto LABEL_213;
                                v223[1] = v226;
                                memcpy_0(v226, (const void *)pcchLength, v221);
                                *((_DWORD *)v223 + 4) = 160;
                                v227 = GetProcessHeap();
                                v228 = HeapAlloc(v227, 8u, 0xA0uLL);
                                v224 = 0;
                                if ( !v228 )
                                  goto LABEL_213;
                                v223[3] = v228;
                                *v228 = xmmword_180755A20[0];
                                v228[1] = xmmword_180755A20[1];
                                v228[2] = xmmword_180755A20[2];
                                v228[3] = xmmword_180755A20[3];
                                v228[4] = xmmword_180755A20[4];
                                v228[5] = xmmword_180755A20[5];
                                v228[6] = xmmword_180755A20[6];
                                v228[7] = xmmword_180755A20[7];
                                v228[8] = xmmword_180755A20[8];
                                v228[9] = xmmword_180755A20[9];
                                *((_DWORD *)v223 + 8) = 8;
                                v229 = GetProcessHeap();
                                v230 = HeapAlloc(v229, 8u, 8uLL);
                                if ( v230 )
                                {
                                  v223[5] = v230;
                                  *v230 = qword_180755A18;
                                  v147 = (int *)v223;
                                }
                                else
                                {
LABEL_213:
                                  v224 = -1073741801;
                                  Size = v223[1];
                                  if ( Size )
                                  {
                                    v231 = GetProcessHeap();
                                    HeapFree(v231, 0, (LPVOID)Size);
                                    v223[1] = 0LL;
                                  }
                                  Size = v223[3];
                                  if ( Size )
                                  {
                                    v232 = GetProcessHeap();
                                    HeapFree(v232, 0, (LPVOID)Size);
                                    v223[3] = 0LL;
                                  }
                                  Size = v223[5];
                                  if ( Size )
                                  {
                                    v233 = GetProcessHeap();
                                    HeapFree(v233, 0, (LPVOID)Size);
                                    v223[5] = 0LL;
                                  }
                                  v234 = GetProcessHeap();
                                  HeapFree(v234, 0, v223);
                                }
                              }
                              else
                              {
                                v224 = -1073741801;
                              }
                              v235 = GetProcessHeap();
                              HeapFree(v235, 0, (LPVOID)pcchLength);
                              v11 = v224 | 0x10000000;
                              v775 = v11;
                              if ( v11 < 0 )
                                goto LABEL_251;
                              v236 = *v147;
                              LODWORD(dwBytes) = 4;
                              v239 = RtlUIntAdd(4u, v236, (int *)&dwBytes);
                              if ( v239 >= 0 )
                              {
                                v239 = RtlUIntAdd(dwBytes, v238, (int *)&dwBytes);
                                if ( v239 >= 0 )
                                {
                                  v239 = RtlUIntAdd(dwBytes, v147[4], (int *)&dwBytes);
                                  if ( v239 >= 0 )
                                  {
                                    v239 = RtlUIntAdd(dwBytes, v240, (int *)&dwBytes);
                                    if ( v239 >= 0 )
                                    {
                                      v239 = RtlUIntAdd(dwBytes, v147[8], (int *)&dwBytes);
                                      if ( v239 >= 0 )
                                      {
                                        v777 = dwBytes;
                                        v241 = dwBytes;
                                        v242 = GetProcessHeap();
                                        v243 = HeapAlloc(v242, 8u, v241);
                                        v244 = v243;
                                        if ( !v243 )
                                          goto LABEL_295;
                                        v835 = (SIZE_T)v243;
                                        *v243 = *v147;
                                        v239 = RtlULongLongAdd((unsigned __int64)v243, 4LL, (__int64 *)&v835);
                                        if ( v239 >= 0 )
                                        {
                                          memcpy_0((void *)v835, *((const void **)v147 + 1), (unsigned int)*v147);
                                          v239 = RtlULongLongAdd(v835, (unsigned int)*v147, (__int64 *)&v835);
                                          if ( v239 >= 0 )
                                          {
                                            v245 = v835;
                                            *(_DWORD *)v835 = v147[4];
                                            v239 = RtlULongLongAdd(v245, 4LL, (__int64 *)&v835);
                                            if ( v239 >= 0 )
                                            {
                                              memcpy_0((void *)v835, *((const void **)v147 + 3), (unsigned int)v147[4]);
                                              v239 = RtlULongLongAdd(v835, (unsigned int)v147[4], (__int64 *)&v835);
                                              if ( v239 >= 0 )
                                              {
                                                v246 = v835;
                                                *(_DWORD *)v835 = v147[8];
                                                v239 = RtlULongLongAdd(v246, 4LL, (__int64 *)&v835);
                                                if ( v239 >= 0 )
                                                {
                                                  memcpy_0(
                                                    (void *)v835,
                                                    *((const void **)v147 + 5),
                                                    (unsigned int)v147[8]);
                                                  v239 = RtlULongLongAdd(v835, (unsigned int)v147[8], (__int64 *)&v835);
                                                  if ( v239 >= 0 )
                                                  {
                                                    v780 = v244;
                                                    v247 = v777;
                                                    v237 = 0x10000000;
                                                    v786 = v777;
                                                    goto LABEL_238;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v248 = GetProcessHeap();
                                        HeapFree(v248, 0, v244);
                                        v237 = 0x10000000;
                                      }
                                    }
                                  }
                                }
                              }
                              v247 = (unsigned int)v780;
LABEL_238:
                              v11 = v237 | v239;
                              v775 = v11;
                              if ( v11 < 0 )
                                goto LABEL_251;
                              v810 = 8;
                              v249 = RtlUIntAdd(8u, v779, (int *)&v810);
                              v11 = v252 | v249;
                              v775 = v252 | v249;
                              if ( (v252 | v249) >= 0 )
                              {
                                v253 = (v810 + 7) & 0xFFFFFFF8;
                                if ( v253 < v810 )
                                {
                                  v11 = -1073741675;
LABEL_291:
                                  v775 = v11;
                                  goto LABEL_251;
                                }
                                v814 = (v810 + 7) & 0xFFFFFFF8;
                                v775 = RtlUIntAdd(v253, v250, (int *)&v814);
                                v11 = v775;
                                if ( v775 < 0 )
                                  goto LABEL_251;
                                if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                                {
                                  v11 = -1073741811;
                                  goto LABEL_291;
                                }
                                v782 = (int *)lpMem[1];
                                v775 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v782);
                                v11 = v775;
                                if ( v775 >= 0 )
                                {
                                  v775 = RtlULongLongAdd((unsigned __int64)v782, v254, (__int64 *)&v782);
                                  v11 = v775;
                                  if ( v775 >= 0 )
                                  {
                                    v787 = *v782;
                                    v11 = RtlULongLongAdd((unsigned __int64)v782, 4LL, (__int64 *)&v782);
                                    v775 = v11;
                                    if ( v11 >= 0 )
                                    {
                                      if ( LODWORD(lpMem[0]) > 2 )
                                      {
                                        v277 = (int *)lpMem[1];
                                        v782 = (int *)lpMem[1];
                                        v780 = v255;
                                        v786 = v247;
                                        while ( 1 )
                                        {
                                          v278 = *v277;
                                          v775 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (__int64 *)&v782);
                                          v11 = v775;
                                          if ( v775 < 0 )
                                            break;
                                          v775 = RtlULongLongAdd((unsigned __int64)v782, v278, (__int64 *)&v782);
                                          v11 = v775;
                                          if ( v775 < 0 )
                                            break;
                                          v277 = v782;
                                          if ( (unsigned int)(v279 + 1) >= 2 )
                                          {
                                            v775 = RtlULongLongAdd((unsigned __int64)v782, 4LL, (__int64 *)&v782);
                                            v11 = v775;
                                            if ( v775 < 0 )
                                              break;
                                            LODWORD(dwBytes) = 4;
                                            v11 = RtlUIntAdd(4u, v280, (int *)&dwBytes);
                                            v775 = v11;
                                            v282 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_293;
                                            v11 = RtlUIntAdd(dwBytes, v281, (int *)&dwBytes);
                                            v775 = v11;
                                            v282 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_293;
                                            v11 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
                                            v775 = v11;
                                            v282 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_293;
                                            v11 = RtlUIntAdd(dwBytes, v283, (int *)&dwBytes);
                                            v775 = v11;
                                            v282 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_293;
                                            v11 = RtlUIntAdd(dwBytes, v284, (int *)&dwBytes);
                                            v775 = v11;
                                            v282 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_293;
                                            v282 = dwBytes;
                                            LODWORD(v779) = dwBytes;
                                            if ( (unsigned int)dwBytes <= 0x400000 )
                                              goto LABEL_294;
                                            v11 = -2147418113;
                                            goto LABEL_291;
                                          }
                                        }
                                      }
                                      else
                                      {
                                        v11 = -1073741811;
                                        v775 = -1073741811;
                                      }
                                    }
                                  }
                                }
LABEL_251:
                                if ( !v146 )
                                  goto LABEL_253;
                                goto LABEL_252;
                              }
                              v282 = 0;
LABEL_293:
                              LODWORD(v779) = 0;
                              if ( v11 < 0 )
                                goto LABEL_251;
LABEL_294:
                              Src = v146;
                              v782 = v147;
                              Size = v251;
                              v285 = v282;
                              v286 = GetProcessHeap();
                              v287 = (int *)HeapAlloc(v286, 8u, v285);
                              if ( !v287 )
                              {
LABEL_295:
                                v11 = -805306345;
                                goto LABEL_291;
                              }
                              v9 = v287;
                              v288 = (void *)Size;
                              if ( !Size )
                              {
                                v11 = -2147024809;
                                v780 = 0LL;
LABEL_306:
                                v147 = v782;
                                v775 = v11;
                                goto LABEL_251;
                              }
                              v829 = v786;
                              v830 = v779;
                              v828[0] = Size;
                              v828[1] = v287;
                              v831 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v292 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v828);
                                v290 = v779;
                                v11 = v292 | 0x10000000;
                                v775 = v292 | 0x10000000;
                                if ( v292 >= 0 )
                                {
                                  v290 = v830;
                                  v293 = v146;
                                  v294 = v782;
                                  goto LABEL_311;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v11 = LastError;
                                if ( LastError > 0 )
                                  v11 = (unsigned __int16)LastError | 0x80070000;
                                v290 = v779;
                                if ( v11 >= 0 )
                                  v11 = -2147467259;
                                v775 = v11;
                              }
                              v780 = v288;
                              if ( v11 == -805306333 )
                              {
                                v11 = -2147024774;
                                goto LABEL_306;
                              }
                              v294 = v782;
                              v293 = v146;
                              v147 = v782;
                              if ( v11 < 0 )
                                goto LABEL_251;
LABEL_311:
                              if ( v290 < 4 )
                              {
LABEL_312:
                                v11 = -805306306;
LABEL_313:
                                v775 = v11;
                                v147 = v294;
                                v780 = v288;
                                v146 = v293;
                                goto LABEL_251;
                              }
                              v295 = (unsigned int)*v9;
                              v296 = v9 + 1;
                              v787 = *v9;
                              if ( v9 + 1 < v9 )
                                goto LABEL_434;
                              if ( v290 - 4 < (unsigned int)v295 )
                                goto LABEL_312;
                              v297 = (unsigned int *)((char *)v296 + v295);
                              pcchLength = v295;
                              v785 = (size_t)v296 + v295;
                              if ( (int *)((char *)v296 + v295) < v296 || (unsigned int)v295 >= 0xFFFFFFFC )
                                goto LABEL_434;
                              if ( v290 - ((_DWORD)v295 + 4) < 4 )
                                goto LABEL_312;
                              v298 = *v297;
                              v299 = v297 + 1;
                              if ( v297 + 1 < v297 )
                                goto LABEL_434;
                              v300 = v295 + 8;
                              if ( (int)v295 + 8 < (unsigned int)(v295 + 4) )
                                goto LABEL_434;
                              if ( v290 - v300 < (unsigned int)v298 )
                                goto LABEL_312;
                              Size = (SIZE_T)v299 + v298;
                              if ( (unsigned int *)((char *)v299 + v298) < v299 )
                                goto LABEL_434;
                              v301 = v298 + v300;
                              if ( (unsigned int)v298 + v300 < v300 )
                                goto LABEL_434;
                              if ( v290 - v301 < 4 )
                                goto LABEL_312;
                              v302 = Size;
                              v303 = *(unsigned int *)((char *)v299 + v298);
                              Size += 4LL;
                              if ( Size < v302 )
                                goto LABEL_434;
                              v304 = v301 + 4;
                              if ( v301 + 4 < v301 )
                                goto LABEL_434;
                              if ( v290 - v304 < (unsigned int)v303 )
                                goto LABEL_312;
                              if ( v304 + (unsigned int)v303 < v304 )
                              {
LABEL_434:
                                v11 = -805306219;
                                goto LABEL_313;
                              }
                              if ( v290 != v304 + (_DWORD)v303 || (unsigned int)(v298 + v303 + v295) + 12LL != v290 )
                                goto LABEL_312;
                              v305 = GetProcessHeap();
                              v835 = (SIZE_T)HeapAlloc(v305, 8u, 0x30uLL);
                              v306 = v835;
                              if ( !v835 )
                              {
                                v147 = v782;
                                v11 = -805306345;
                                v146 = (unsigned __int8 *)Src;
                                v775 = -805306345;
                                v780 = v288;
                                goto LABEL_251;
                              }
                              v307 = v9 + 1;
                              if ( v9 == (int *)-4LL )
                              {
                                *(_DWORD *)v835 = (_DWORD)v307;
                                *(_QWORD *)(v306 + 8) = v307;
                              }
                              else
                              {
                                *(_DWORD *)v835 = v787;
                                v308 = GetProcessHeap();
                                v309 = HeapAlloc(v308, 8u, pcchLength);
                                if ( !v309 )
                                  goto LABEL_343;
                                *(_QWORD *)(v306 + 8) = v309;
                                memcpy_0(v309, v9 + 1, pcchLength);
                              }
                              if ( v785 == -4LL )
                              {
                                *(_DWORD *)(v306 + 16) = 0;
                                *(_QWORD *)(v306 + 24) = 0LL;
LABEL_341:
                                v312 = (const void *)Size;
                                if ( Size )
                                {
                                  *(_DWORD *)(v306 + 32) = v303;
                                  v313 = GetProcessHeap();
                                  v314 = HeapAlloc(v313, 8u, v303);
                                  if ( !v314 )
                                    goto LABEL_343;
                                  *(_QWORD *)(v306 + 40) = v314;
                                  memcpy_0(v314, v312, v303);
                                }
                                else
                                {
                                  *(_DWORD *)(v306 + 32) = 0;
                                  *(_QWORD *)(v306 + 40) = 0LL;
                                }
                                v147 = v782;
                                v146 = (unsigned __int8 *)Src;
                                v788 = (LPVOID)v306;
                                v315 = 0;
                                v791 = v9;
                                v780 = v288;
                                v322 = (unsigned int *)v788;
                                goto LABEL_360;
                              }
                              *(_DWORD *)(v306 + 16) = v298;
                              v310 = GetProcessHeap();
                              v311 = HeapAlloc(v310, 8u, v298);
                              if ( v311 )
                              {
                                *(_QWORD *)(v306 + 24) = v311;
                                memcpy_0(v311, (const void *)(v785 + 4), v298);
                                goto LABEL_341;
                              }
LABEL_343:
                              v147 = v782;
                              v315 = -1073741801;
                              v146 = (unsigned __int8 *)Src;
                              v791 = v9;
                              v780 = v288;
                              v316 = v835;
                              v788 = 0LL;
                              Size = *(_QWORD *)(v835 + 8);
                              if ( Size )
                              {
                                v317 = GetProcessHeap();
                                HeapFree(v317, 0, (LPVOID)Size);
                                v316 = v835;
                                *(_QWORD *)(v835 + 8) = 0LL;
                              }
                              Size = *(_QWORD *)(v316 + 24);
                              if ( Size )
                              {
                                v318 = GetProcessHeap();
                                HeapFree(v318, 0, (LPVOID)Size);
                                v316 = v835;
                                *(_QWORD *)(v835 + 24) = 0LL;
                              }
                              Size = *(_QWORD *)(v316 + 40);
                              if ( Size )
                              {
                                v319 = GetProcessHeap();
                                HeapFree(v319, 0, (LPVOID)Size);
                                *(_QWORD *)(v835 + 40) = 0LL;
                              }
                              v320 = GetProcessHeap();
                              HeapFree(v320, 0, (LPVOID)v835);
                              v321 = v788;
                              v785 = (size_t)v147;
                              pcchLength = (size_t)v288;
                              v322 = 0LL;
                              v787 = -1073741801;
                              v788 = 0LL;
                              v791 = v9;
                              v780 = v288;
                              v782 = v147;
                              Src = v146;
                              if ( v321 )
                              {
                                v323 = (void *)v321[1];
                                v324 = v321;
                                if ( v323 )
                                {
                                  v325 = GetProcessHeap();
                                  HeapFree(v325, 0, v323);
                                  v324[1] = 0LL;
                                }
                                v326 = (void *)v324[3];
                                if ( v326 )
                                {
                                  v327 = GetProcessHeap();
                                  HeapFree(v327, 0, v326);
                                  v324[3] = 0LL;
                                }
                                v328 = (void *)v324[5];
                                if ( v328 )
                                {
                                  v329 = GetProcessHeap();
                                  HeapFree(v329, 0, v328);
                                  v324[5] = 0LL;
                                }
                                v330 = GetProcessHeap();
                                HeapFree(v330, 0, v324);
                                v288 = (void *)pcchLength;
                                v322 = 0LL;
                                v315 = v787;
                                v788 = 0LL;
                                v147 = (int *)v785;
                                v782 = (int *)v785;
                                v791 = v9;
                                v780 = (LPVOID)pcchLength;
                                Src = v146;
                              }
LABEL_360:
                              v11 = v315 | 0x10000000;
                              v775 = v11;
                              if ( v11 < 0 )
                                goto LABEL_251;
                              if ( !v322 || (v785 = *((_QWORD *)v322 + 1)) == 0 || !*v322 )
                              {
                                v11 = -805306355;
                                goto LABEL_291;
                              }
                              v837 = (void *)(*v322 - 8LL);
                              v331 = (char)v837;
                              v332 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v837);
                              v805 = v332;
                              if ( !v332 )
                                goto LABEL_433;
                              v333 = 0;
                              v783 = 0;
                              v334 = v785;
                              v836 = (LPVOID)v785;
                              v335 = (SIZE_T)v332;
                              v835 = 0x7F1137FAB69605ELL;
                              pcchLength = (size_t)v332;
                              v336 = v331 & 7;
                              if ( (v331 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v337 = 0;
                                if ( v336 )
                                {
                                  v338 = 56;
                                  v339 = (unsigned __int8 *)v836;
                                  for ( i = 0; (int)i < v336; ++i )
                                  {
                                    v341 = *v339++;
                                    if ( i >= 4 )
                                    {
                                      v342 = (v341 << v338) | dwBytes;
                                      LODWORD(dwBytes) = v342;
                                    }
                                    else
                                    {
                                      v342 = dwBytes;
                                      v337 |= v341 << (v338 - 32);
                                    }
                                    v338 -= 8;
                                  }
                                  v343 = v337;
                                  v786 = v337;
                                  v836 = v339;
                                  v344 = v342 ^ 0x699A899C;
                                  v345 = v343 ^ 0x92F65A5;
                                  v791 = v9;
                                  v780 = v288;
                                  v346 = 0;
                                  v782 = v147;
                                  v333 = 0;
                                  Src = v146;
                                  v347 = v345;
                                  v348 = v344;
                                  v349 = v332;
                                  do
                                  {
                                    Size = (SIZE_T)(v349 + 1);
                                    if ( v346 >= 4 )
                                    {
                                      v348 = __ROL4__(v348, 8);
                                      v350 = v348;
                                    }
                                    else
                                    {
                                      v347 = __ROL4__(v347, 8);
                                      v350 = v347;
                                    }
                                    *v349 = v350;
                                    ++v346;
                                    v349 = (_BYTE *)Size;
                                  }
                                  while ( (int)v346 < v336 );
                                  v335 = Size;
                                  v288 = v780;
                                  pcchLength = Size;
                                  if ( (unsigned int)v336 > 4 )
                                  {
                                    v337 = v344 >> (8 * (8 - v336)) << (8 * (8 - v336));
                                    v335 = Size;
LABEL_380:
                                    v334 = (size_t)v836;
                                    goto LABEL_381;
                                  }
                                  v337 = 0;
                                  if ( (unsigned int)v336 >= 4 )
                                    goto LABEL_380;
                                  v334 = (size_t)v836;
                                }
                                else
                                {
                                  v345 = 154101157;
                                  v786 = 0;
                                  LODWORD(dwBytes) = 0;
                                }
                                v345 = v345 >> (8 * (4 - v336)) << (8 * (4 - v336));
                                v335 = pcchLength;
                              }
                              else
                              {
                                v786 = 0;
                                LODWORD(dwBytes) = -1;
                                v337 = 0;
                                v345 = 0;
                              }
LABEL_381:
                              if ( (unsigned __int64)v837 >> 3 )
                              {
                                v351 = HIDWORD(v835);
                                v352 = (_BYTE *)(v335 + 7);
                                v353 = v786;
                                v354 = (unsigned __int8 *)(v334 + 2);
                                v355 = (unsigned __int64)v837 >> 3;
                                v787 = WORD2(v835);
                                v356 = WORD2(v835);
                                v777 = WORD1(v835);
                                LODWORD(v779) = 24670;
                                v357 = dwBytes;
                                do
                                {
                                  v358 = *(v354 - 1) | (*(v354 - 2) << 8);
                                  v359 = v354[2] << 8;
                                  v360 = *v354;
                                  v354 += 8;
                                  v361 = *(v354 - 7) | ((v360 | (v358 << 8)) << 8);
                                  v362 = v361 ^ v345;
                                  v363 = *(v354 - 3) | ((*(v354 - 4) | ((*(v354 - 5) | v359) << 8)) << 8);
                                  v364 = v351 ^ v362 ^ v363 ^ v337 ^ 0xAB69605E;
                                  v365 = (__ROL4__(v364, 10) + v356 * __ROL4__(v364 + 1419157410, 5)) ^ v362;
                                  v366 = (WORD1(v835) * __ROR4__(v365 + v351, 9) - __ROL4__(v365, 2)) ^ v364;
                                  v367 = (v779 * (v366 - v356) - (v366 >> 13)) ^ v365;
                                  v368 = (HIWORD(v835) * __ROL4__(WORD1(v835) ^ v367, 6) - __ROL4__(v367, 2)) ^ v366;
                                  v369 = (v351 - (v368 ^ 0xAB69605E)) ^ v367;
                                  v370 = (v777 * (v356 ^ v369)) ^ __ROR4__(v369, 6) ^ v368;
                                  v371 = (__ROL4__(v370, 2) + v779 * __ROR4__(v351 + v370, 15)) ^ v369;
                                  v372 = (HIWORD(v835) * __ROR4__(v371 + 1419157410, 14) - __ROL4__(v371, 8)) ^ v370;
                                  v373 = __ROR4__(v372, 10) ^ (v356 * __ROR4__(v372 ^ 0xAB69605E, 12)) ^ v371;
                                  v374 = (v373 >> 10) ^ (WORD1(v835) * (HIWORD(v835) ^ v373)) ^ v372;
                                  v375 = (HIWORD(v835) * (v779 + __ROR4__(~v374, 5))) ^ v373;
                                  v376 = (v375 - HIWORD(v835)) ^ 0xAB69605E ^ v374;
                                  v377 = ((v376 >> 2) + v356 * __ROL4__(HIWORD(v835) ^ v376, 2)) ^ v375;
                                  v378 = (__ROL4__(v377, 7) + WORD1(v835) * __ROR4__(v377 - v351, 6)) ^ v376;
                                  v379 = (v779 * (v356 ^ v378) + __ROR4__(v378, 9)) ^ v377;
                                  v380 = (__ROL4__(v379, 7) + HIWORD(v835) * __ROL4__(WORD1(v835) ^ v379, 5)) ^ v378;
                                  v381 = v351 ^ v380 ^ 0xAB69605E ^ v379;
                                  v382 = (v356 * (__ROR4__(v381, 3) - WORD1(v835))) ^ v380;
                                  v383 = (v779 * __ROR4__(v382 - v351, 1) - __ROR4__(v382, 6)) ^ v381;
                                  v384 = (__ROL4__(v383, 14) + HIWORD(v835) * __ROL4__(v383 - 1419157410, 3)) ^ v382;
                                  v385 = (v356 * __ROL4__(v384 - 1419157410, 15) - __ROR4__(v384, 14)) ^ v383;
                                  v386 = (v385 >> 3) ^ (WORD1(v835) * (v779 ^ v385)) ^ v384;
                                  v387 = v386 ^ v351;
                                  v388 = v386;
                                  v389 = v357 ^ v386;
                                  v357 = v363;
                                  v390 = v353 ^ __ROL4__(v388, 2) ^ (v779 * __ROL4__(v387, 4));
                                  v353 = v361;
                                  v391 = v390 ^ v385;
                                  *(v352 - 4) = v391;
                                  *v352 = v389;
                                  v352 += 8;
                                  v392 = __ROR4__(v391, 8);
                                  *(v352 - 13) = v392;
                                  v393 = __ROR4__(v389, 8);
                                  *(v352 - 9) = v393;
                                  v394 = __ROR4__(v392, 8);
                                  *(v352 - 14) = v394;
                                  v395 = __ROR4__(v393, 8);
                                  *(v352 - 10) = v395;
                                  v396 = __ROR4__(v394, 8);
                                  v397 = __ROR4__(v395, 8);
                                  *(v352 - 15) = v396;
                                  *(v352 - 11) = v397;
                                  v337 = __ROR4__(v397, 8);
                                  v345 = __ROR4__(v396, 8);
                                  --v355;
                                }
                                while ( v355 );
                                v333 = v783;
                                v147 = v782;
                                v9 = (int *)v791;
                                v146 = (unsigned __int8 *)Src;
                                v288 = v780;
                                v332 = v805;
                              }
                              v398 = 0LL;
                              if ( v837 )
                              {
                                do
                                  v333 ^= *((_BYTE *)v332 + v398++);
                                while ( v398 < (unsigned __int64)v837 );
                              }
                              v399 = v788;
                              v791 = v147;
                              v780 = v288;
                              if ( v333 != *(_QWORD *)((char *)v837 + v785) )
                              {
                                DirectUI::HFree(v332, (void *)v785);
LABEL_433:
                                v11 = -805306367;
                                v775 = -805306367;
                                v836 = 0LL;
                                goto LABEL_251;
                              }
                              Src = v332;
                              LODWORD(v779) = 0;
                              if ( (unsigned int)v837 < 4 )
                              {
                                v780 = v288;
LABEL_430:
                                v836 = v332;
                                v788 = v399;
LABEL_431:
                                v401 = -1073741762;
                                goto LABEL_432;
                              }
                              v777 = *(_DWORD *)v332;
                              v400 = RtlULongLongAdd((unsigned __int64)v332, 4LL, (__int64 *)&Src);
                              v147 = (int *)v791;
                              v401 = v400;
                              v836 = v402;
                              v788 = v403;
                              v780 = v288;
                              if ( v400 < 0 )
                                goto LABEL_432;
                              v404 = RtlUIntAdd(0, 4, (int *)&v779);
                              v836 = v332;
                              v401 = v404;
                              v788 = v399;
                              v780 = v288;
                              if ( v404 < 0 )
                                goto LABEL_432;
                              if ( (unsigned int)((_DWORD)v837 - v779) >= 4 )
                              {
                                v786 = *(_DWORD *)Src;
                                v405 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
                                v836 = v406;
                                v401 = v405;
                                v788 = v407;
                                v780 = v288;
                                if ( v405 < 0 )
                                  goto LABEL_432;
                                v408 = RtlUIntAdd(v779, 4, (int *)&v779);
                                v836 = v332;
                                v401 = v408;
                                v788 = v399;
                                v780 = v288;
                                if ( v408 < 0 )
                                  goto LABEL_432;
                                if ( (int)v837 - (int)v779 >= v786 )
                                {
                                  v409 = RtlUIntAdd(v779, v786, (int *)&v779);
                                  v836 = v332;
                                  v401 = v409;
                                  v788 = v399;
                                  v780 = v288;
                                  if ( v409 < 0 )
                                    goto LABEL_432;
                                  v835 = v786;
                                  if ( (char *)v332 + (unsigned int)v837 >= (char *)Src + v786
                                    && (unsigned __int64)v332 + (unsigned int)v837 - (_QWORD)Src - v786 < 8 )
                                  {
                                    v836 = v332;
                                    LODWORD(v779) = 0;
                                    v410 = 0LL;
                                    v837 = 0LL;
                                    v401 = 0;
                                    v788 = v399;
                                    v780 = v288;
                                    if ( !Src )
                                      goto LABEL_420;
                                    pcchLength = (size_t)Src;
                                    v401 = RtlULongLongAdd((unsigned __int64)Src, v835, (__int64 *)&v785);
                                    v836 = v412;
                                    v788 = v411;
                                    v780 = v288;
                                    if ( v401 >= 0 )
                                    {
                                      v413 = pcchLength;
                                      v836 = v412;
                                      v788 = v411;
                                      v780 = v288;
                                      if ( pcchLength < v785 )
                                      {
                                        v836 = v412;
                                        v788 = v411;
                                        v780 = v288;
                                        while ( 1 )
                                        {
                                          v401 = RtlULongLongAdd(v413, 4LL, (__int64 *)&Size);
                                          if ( v401 < 0 )
                                            goto LABEL_432;
                                          if ( Size > v785 )
                                            goto LABEL_416;
                                          v401 = RtlUIntAdd(4u, *v414, &v787);
                                          if ( v401 < 0 )
                                            goto LABEL_432;
                                          v416 = RtlULongLongAdd(v415, (unsigned int)v787, (__int64 *)&v791);
                                          v836 = v418;
                                          v401 = v416;
                                          v788 = v417;
                                          v780 = v288;
                                          if ( v416 < 0 )
                                            goto LABEL_432;
                                          v413 = (unsigned __int64)v791;
                                          v419 = v785;
                                          v836 = v418;
                                          v788 = v417;
                                          v780 = v288;
                                          if ( (unsigned __int64)v791 > v785 )
                                            goto LABEL_416;
                                          LODWORD(v779) = v779 + 1;
                                          if ( (unsigned __int64)v791 >= v785 )
                                          {
                                            v836 = v418;
                                            v788 = v417;
                                            v780 = v288;
                                            goto LABEL_418;
                                          }
                                        }
                                      }
                                      v419 = v785;
LABEL_418:
                                      if ( v413 == v419 )
                                      {
                                        v410 = v837;
LABEL_420:
                                        if ( v786 )
                                        {
                                          v420 = GetProcessHeap();
                                          v421 = v835;
                                          v401 = 0;
                                          v837 = HeapAlloc(v420, 8u, v835);
                                          v410 = v837;
                                          if ( !v837 )
                                          {
                                            v401 = -1073741801;
                                            goto LABEL_432;
                                          }
                                        }
                                        else
                                        {
                                          v421 = v835;
                                        }
                                        if ( Src )
                                        {
                                          memcpy_0(v410, Src, v421);
                                          v410 = v837;
                                        }
                                        LODWORD(v808[0]) = v779;
                                        v808[1] = v410;
                                        if ( v401 < 0 || v777 == LODWORD(v808[0]) )
                                          goto LABEL_432;
                                        goto LABEL_431;
                                      }
LABEL_416:
                                      v401 = -1073741811;
                                    }
LABEL_432:
                                    v11 = v401 | 0x10000000;
                                    goto LABEL_291;
                                  }
                                }
                              }
                              v780 = v288;
                              goto LABEL_430;
                            }
LABEL_143:
                            v11 = -1073741789;
                            v775 = -1073741789;
                            goto LABEL_97;
                          }
                        }
                        if ( v11 < 0 )
                          goto LABEL_97;
                        goto LABEL_146;
                      }
                      v110 = (int *)lpMem[1];
                      v785 = (size_t)lpMem[1];
                      if ( v100 )
                      {
                        do
                        {
                          v775 = RtlUIntAdd(4u, *v110, (int *)&v777);
                          v11 = v775;
                          if ( v775 < 0 )
                            goto LABEL_97;
                          v775 = RtlULongLongAdd(v111, v777, (__int64 *)&v785);
                          v11 = v775;
                          if ( v775 < 0 )
                            goto LABEL_97;
                          v110 = (int *)v785;
                        }
                        while ( v112 + 1 < v113 );
                      }
                      v775 = RtlULongLongAdd((unsigned __int64)v110, 4LL, (__int64 *)&v807);
                      v11 = v775;
                      if ( v775 < 0 )
                        goto LABEL_112;
                      if ( v114 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      {
                        v115 = v807;
                        *v114 = 8;
                        *v115 = v19;
                        v109 = (int)lpMem[0];
LABEL_104:
                        LODWORD(lpMem[0]) = v109 + 1;
                        goto LABEL_113;
                      }
LABEL_95:
                      v11 = -1073741789;
LABEL_96:
                      v775 = v11;
                      goto LABEL_97;
                    }
                    v9 = 0LL;
LABEL_100:
                    if ( v11 < 0 )
                      goto LABEL_97;
                    goto LABEL_101;
                  }
                  v9 = 0LL;
                  v775 = RtlUIntAdd(4u, 8, (int *)&v777);
                  v11 = v775;
                  if ( v775 >= 0 )
                  {
                    v99 = RtlUIntAdd(HIDWORD(lpMem[0]), v777, (int *)lpMem + 1);
                    v100 = (int)lpMem[0];
                    v11 = v99;
                    v775 = v99;
                    if ( v99 >= 0 )
                    {
                      v100 = ++LODWORD(lpMem[0]);
                      goto LABEL_101;
                    }
                    goto LABEL_100;
                  }
LABEL_39:
                  v12 = v781;
LABEL_40:
                  lpMem[0] = 0LL;
                  v52 = lpMem[1];
                  if ( lpMem[1] )
                  {
                    v53 = GetProcessHeap();
                    HeapFree(v53, 0, v52);
                    lpMem[1] = 0LL;
                  }
                  v808[0] = 0LL;
                  v54 = v808[1];
                  if ( v808[1] )
                  {
                    v55 = GetProcessHeap();
                    HeapFree(v55, 0, v54);
                    v808[1] = 0LL;
                  }
                  if ( v12 )
                  {
                    v56 = GetProcessHeap();
                    HeapFree(v56, 0, v12);
                  }
                  v57 = (void *)v799;
                  if ( v799 )
                  {
                    v58 = GetProcessHeap();
                    HeapFree(v58, 0, v57);
                  }
                  v59 = 0LL;
                  if ( v11 < 0 )
                  {
                    v6 = v811;
                    v5 = v819;
                    goto LABEL_802;
                  }
                  if ( !(_DWORD)v9 )
                  {
LABEL_800:
                    v772 = v812;
                    v6 = v811;
                    v5 = v819;
                    v817 = (int *)v818;
                    v800 = 0LL;
                    goto LABEL_803;
                  }
                  v795 = 0LL;
                  v60 = 0LL;
                  *(_OWORD *)v815 = 0LL;
                  v61 = GetProcessHeap();
                  v62 = HeapAlloc(v61, 8u, 0xA0uLL);
                  v63 = v62;
                  if ( !v62 )
                    goto LABEL_68;
                  v781 = v62;
                  v60 = v62;
                  *v62 = xmmword_180755AC0[0];
                  v62[1] = xmmword_180755AC0[1];
                  v62[2] = xmmword_180755AC0[2];
                  v62[3] = xmmword_180755AC0[3];
                  v62[4] = xmmword_180755AC0[4];
                  v62[5] = xmmword_180755AC0[5];
                  v62[6] = xmmword_180755AC0[6];
                  v62[7] = xmmword_180755AC0[7];
                  v62[8] = xmmword_180755AC0[8];
                  v62[9] = xmmword_180755AC0[9];
                  v64 = GetProcessHeap();
                  v65 = HeapAlloc(v64, 8u, 8uLL);
                  v66 = v65;
                  if ( !v65 )
                  {
LABEL_68:
                    v87 = v795;
                    v794 = 0LL;
                    if ( v795 )
                    {
                      v88 = GetProcessHeap();
                      HeapFree(v88, 0, v87);
                      v795 = 0LL;
                    }
                    v89 = v815[1];
                    v815[0] = 0LL;
                    if ( v815[1] )
                    {
                      v90 = GetProcessHeap();
                      HeapFree(v90, 0, v89);
                      v815[1] = 0LL;
                    }
                    if ( v60 )
                    {
                      v91 = GetProcessHeap();
                      HeapFree(v91, 0, v60);
                    }
                    if ( v59 )
                    {
                      v92 = GetProcessHeap();
                      HeapFree(v92, 0, v59);
                    }
                    goto LABEL_800;
                  }
                  v59 = v65;
                  *v65 = qword_180755A10;
                  v837 = v65;
                  v67 = __rdtsc();
                  LODWORD(v779) = 0;
                  if ( (int)RtlUIntAdd(4u, 4, &v787) < 0
                    || (int)RtlUIntAdd(0, v787, (int *)&v779) < 0
                    || (int)RtlUIntAdd(v68, 160, &v787) < 0
                    || (v69 = RtlUIntAdd(v779, v787, (int *)&v779), (v72 | v69) < 0)
                    || (int)RtlUIntAdd(v71, v70 + 8, &v787) < 0
                    || (v73 = RtlUIntAdd(v779, v787, (int *)&v779), (v76 | v73) < 0)
                    || (int)RtlUIntAdd(v75, v74 + 8, &v787) < 0
                    || (v77 = RtlUIntAdd(v779, v787, (int *)&v779), (v78 | v77) < 0) )
                  {
LABEL_67:
                    v60 = v63;
                    goto LABEL_68;
                  }
                  HIDWORD(v794) = v779;
                  v79 = v779;
                  v80 = GetProcessHeap();
                  v81 = HeapAlloc(v80, 8u, v79);
                  if ( !v81 )
                    goto LABEL_66;
                  v795 = v81;
                  LODWORD(v794) = 0;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v81, 4LL, (__int64 *)&v797) < 0
                    || v82 + 2 > (unsigned int *)((char *)v82 + HIDWORD(v794)) )
                  {
                    goto LABEL_66;
                  }
                  v84 = v797;
                  *v82 = v83;
                  *v84 = v83;
                  v85 = v794 + 1;
                  LODWORD(v794) = v794 + 1;
                  if ( v795 )
                  {
                    v456 = (int *)v795;
                    pcchLength = (size_t)v795;
                    if ( v85 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v456, &v787) >= 0
                           && (int)RtlULongLongAdd(v457, (unsigned int)v787, (__int64 *)&pcchLength) >= 0 )
                      {
                        v456 = (int *)pcchLength;
                        if ( v458 + 1 >= v459 )
                          goto LABEL_502;
                      }
                      goto LABEL_66;
                    }
LABEL_502:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v456, 4LL, (__int64 *)&v797) < 0
                      || v460 + 41 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
                    {
                      goto LABEL_66;
                    }
                    v461 = v797;
                    v462 = v86 + 124;
                    *v460 = 160;
                    *(_OWORD *)v461 = *v63;
                    *((_OWORD *)v461 + 1) = v63[1];
                    *((_OWORD *)v461 + 2) = v63[2];
                    *((_OWORD *)v461 + 3) = v63[3];
                    *((_OWORD *)v461 + 4) = v63[4];
                    *((_OWORD *)v461 + 5) = v63[5];
                    *((_OWORD *)v461 + 6) = v63[6];
                    *(_OWORD *)((char *)v461 + v462 - 16) = v63[7];
                    *(_OWORD *)((char *)v461 + v462) = *(_OWORD *)((char *)v63 + v462);
                    *(_OWORD *)((char *)v461 + v462 + 16) = *(_OWORD *)((char *)v63 + v462 + 16);
                  }
                  else if ( (int)RtlUIntAdd(v83, 160, &v787) < 0
                         || (int)RtlUIntAdd(HIDWORD(v794), v787, (int *)&v794 + 1) < 0 )
                  {
                    goto LABEL_66;
                  }
                  v463 = v794 + 1;
                  LODWORD(v794) = v794 + 1;
                  if ( v795 )
                  {
                    v465 = (int *)v795;
                    pcchLength = (size_t)v795;
                    if ( v463 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v465, &v787) >= 0
                           && (int)RtlULongLongAdd(v466, (unsigned int)v787, (__int64 *)&pcchLength) >= 0 )
                      {
                        v465 = (int *)pcchLength;
                        if ( v468 + 1 >= v467 )
                          goto LABEL_513;
                      }
                      goto LABEL_66;
                    }
LABEL_513:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v465, 4LL, (__int64 *)&v797) < 0
                      || v469 + 3 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
                    {
                      goto LABEL_66;
                    }
                    v470 = v797;
                    *v469 = 8;
                    v464 = 4;
                    *(_QWORD *)v470 = *v66;
                  }
                  else if ( (int)RtlUIntAdd(v86, 8, &v787) < 0
                         || (int)RtlUIntAdd(HIDWORD(v794), v787, (int *)&v794 + 1) < 0 )
                  {
                    goto LABEL_66;
                  }
                  v471 = v794 + 1;
                  LODWORD(v794) = v794 + 1;
                  if ( v795 )
                  {
                    v473 = (int *)v795;
                    pcchLength = (size_t)v795;
                    if ( v471 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v473, &v787) >= 0
                           && (int)RtlULongLongAdd(v474, (unsigned int)v787, (__int64 *)&pcchLength) >= 0 )
                      {
                        v473 = (int *)pcchLength;
                        if ( v476 + 1 >= v475 )
                          goto LABEL_524;
                      }
                      goto LABEL_66;
                    }
LABEL_524:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v473, 4LL, (__int64 *)&v797) < 0
                      || v477 + 3 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
                    {
                      goto LABEL_66;
                    }
                    v478 = (unsigned __int64 *)v797;
                    *v477 = 8;
                    v472 = 4;
                    *v478 = v67;
                  }
                  else if ( (int)RtlUIntAdd(v464, 8, &v787) < 0
                         || (int)RtlUIntAdd(HIDWORD(v794), v787, (int *)&v794 + 1) < 0 )
                  {
                    goto LABEL_66;
                  }
                  LODWORD(v794) = v794 + 1;
                  if ( (int)RtlUIntAdd(v472, v472, &v787) >= 0 )
                  {
                    v777 = v787;
                    if ( (int)RtlUIntAdd(v479, 8, &v787) >= 0 && (int)RtlUIntAdd(v480, v787, (int *)&v777) >= 0 )
                    {
                      v481 = 0LL;
                      v778 = v777;
                      Src = 0LL;
                      v482 = 0LL;
                      v791 = 0LL;
                      v483 = 0LL;
                      v780 = 0LL;
                      v786 = 0;
                      v788 = 0LL;
                      v835 = 0LL;
                      v796 = (LPVOID)__rdtsc();
                      v803 = 8;
                      v484 = RtlUIntAdd(8u, SHIDWORD(v794), (int *)&v803);
                      if ( v484 >= 0 )
                      {
                        v486 = (v803 + 7) & 0xFFFFFFF8;
                        if ( v486 < v803 )
                          goto LABEL_636;
                        v803 = (v803 + 7) & 0xFFFFFFF8;
                        v487 = v486;
                        v488 = GetProcessHeap();
                        v489 = HeapAlloc(v488, 8u, v487);
                        v799 = (SIZE_T)v489;
                        if ( !v489 )
                          goto LABEL_636;
                        v785 = (size_t)v489;
                        *v489 = v794;
                        v484 = RtlULongLongAdd((unsigned __int64)v489, 4LL, (__int64 *)&v785);
                        if ( v484 < 0
                          || (v491 = v785,
                              *(_DWORD *)v785 = HIDWORD(v794),
                              v484 = RtlULongLongAdd(v491, v490, (__int64 *)&v785),
                              v484 < 0) )
                        {
                          v493 = GetProcessHeap();
                          HeapFree(v493, 0, (LPVOID)v799);
                          v485 = 0;
                        }
                        else
                        {
                          *(_QWORD *)(v803 + v492 - 8) = v796;
                          memcpy_0((void *)v785, v795, HIDWORD(v794));
                          v481 = (unsigned __int8 *)v799;
                          v485 = v803;
                          Src = (void *)v799;
                        }
                      }
                      v494 = v484 | 0x10000000;
                      if ( v494 < 0 )
                        goto LABEL_608;
                      v785 = 0LL;
                      if ( v481 )
                      {
                        v495 = v485;
                        v806 = (LPVOID)v485;
                        if ( !v485
                          || (Size = v485 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                        {
                          v494 = -805306367;
                          goto LABEL_609;
                        }
                        v496 = 0;
                        v497 = 0LL;
                        v783 = 0;
                        if ( v495 )
                        {
                          do
                            v496 ^= v481[v497++];
                          while ( v497 < v495 );
                          v783 = v496;
                        }
                        v498 = (char *)pcchLength;
                        v800 = (char *)pcchLength;
                        v836 = (LPVOID)0xC81ECB17B1B54A58LL;
                        v499 = -1;
                        LODWORD(v779) = 0;
                        LODWORD(dwBytes) = 0;
                        v500 = v481;
                        v501 = 0;
                        v502 = v495 & 7;
                        if ( (v495 & 7) != 0 )
                        {
                          v503 = 0;
                          v504 = 0;
                          v777 = 0;
                          v505 = 56;
                          do
                          {
                            v506 = *v500++;
                            if ( v503 >= 4 )
                              v504 |= v506 << v505;
                            else
                              v501 |= v506 << (v505 - 32);
                            v505 -= 8;
                            v503 = v777 + 1;
                            LODWORD(v779) = v504;
                            LODWORD(dwBytes) = v501;
                            v777 = v503;
                          }
                          while ( (int)v503 < v502 );
                          v507 = v800;
                          v501 ^= 0xB17A307A;
                          v508 = v504 ^ 0x42F6B18D;
                          Src = v481;
                          v509 = v508;
                          v510 = v501;
                          do
                          {
                            v796 = v507 + 1;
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
                            v507 = v796;
                          }
                          while ( (int)v483 < v502 );
                          v498 = (char *)v796;
                          v482 = (unsigned int *)v791;
                          v800 = (char *)v796;
                          v483 = (int *)v791;
                          if ( (unsigned int)v502 <= 4 )
                          {
                            v499 = 0;
                            if ( (unsigned int)v502 >= 4 )
                              goto LABEL_560;
                            v501 = v501 >> (8 * (4 - v502)) << (8 * (4 - v502));
                          }
                          else
                          {
                            v499 = v508 >> (8 * (8 - v502)) << (8 * (8 - v502));
                          }
                          v498 = v800;
                        }
LABEL_560:
                        v512 = v495 >> 3;
                        if ( v495 >> 3 )
                        {
                          v513 = v500 + 2;
                          v514 = WORD2(v836);
                          v515 = v512;
                          v516 = v779;
                          v517 = dwBytes;
                          v777 = WORD1(v836);
                          v518 = v498 + 7;
                          do
                          {
                            v519 = *(v513 - 1) | (*(v513 - 2) << 8);
                            v520 = v513[2] << 8;
                            v521 = *v513;
                            v513 += 8;
                            v522 = *(v513 - 7) | ((v521 | (v519 << 8)) << 8);
                            v523 = *(v513 - 3) | ((*(v513 - 4) | ((*(v513 - 5) | v520) << 8)) << 8);
                            v524 = v523 ^ v499;
                            v525 = v522 ^ HIDWORD(v836) ^ (v524 - 19032) ^ v501;
                            v526 = (__ROR4__(v525, 7) + WORD1(v836) * __ROR4__(v525 ^ HIDWORD(v836), 15)) ^ v524;
                            v527 = (v514 * __ROR4__(v526 - 1313519016, 9) - __ROR4__(v526, 10)) ^ v525;
                            v528 = (__ROL4__(v527, 5) + HIWORD(v836) * __ROL4__(v527 ^ v514, 4)) ^ v526;
                            v529 = (HIDWORD(v836) - (v528 ^ 0xB1B54A58)) ^ v527;
                            v530 = (WORD1(v836) * (v529 - 19032) - (v529 >> 6)) ^ v528;
                            v531 = (19032 * (v514 ^ __ROR4__(v530, 15))) ^ v529;
                            v532 = (v514 * (HIWORD(v836) + __ROR4__(~v531, 3))) ^ v530;
                            v533 = (v532 - HIDWORD(v836) - 19032) ^ v531;
                            v534 = (v777 * (v533 ^ HIWORD(v836))) ^ __ROR4__(v533, 10) ^ v532;
                            v535 = __ROR4__(v534, 3) ^ (v514 * __ROL4__(v534 ^ 0x4A58, 6)) ^ v533;
                            v536 = (19032 * (__ROR4__(v535, 15) - HIWORD(v836))) ^ v534;
                            v537 = (v536 >> 15) ^ (19032 * __ROL4__(v536 - v514, 3)) ^ (v536 >> 1) ^ (19032 * (v536 ^ HIWORD(v836))) ^ v535;
                            v538 = (WORD1(v836) * (v537 - v514) - (v537 >> 13)) ^ v536;
                            v539 = __ROR4__(v538, 11) ^ (v514 * __ROR4__(-1313519016 - v538, 9)) ^ v537;
                            v540 = (v539 + 1313519016 - HIWORD(v836)) ^ v538;
                            v541 = (19032 * (v777 ^ v540) - __ROR4__(v540, 7)) ^ v539;
                            v542 = (WORD1(v836) * __ROL4__(HIWORD(v836) ^ v541, 4) - __ROR4__(v541, 16)) ^ v540;
                            v543 = (__ROR4__(v542, 4) + v514 * __ROR4__(-1313519016 - v542, 10)) ^ v541;
                            v544 = __ROR4__(v543, 9) ^ (HIWORD(v836) * __ROR4__(v543 + 1313519016, 4)) ^ v542;
                            v545 = (19032 * __ROL4__(v544 ^ HIDWORD(v836), 8) - __ROL4__(v544, 2)) ^ v543;
                            v546 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v545, 11) - __ROR4__(v545, 12)) ^ v544;
                            v547 = (v546 >> 8) ^ (v514 * (WORD1(v836) ^ v546)) ^ v545;
                            v548 = v547 ^ 0xB1B54A58;
                            v549 = v517 ^ v547;
                            v550 = HIDWORD(v836) ^ v548;
                            v517 = v522;
                            *(v518 - 4) = v549;
                            v551 = v516 ^ v550 ^ v546;
                            v552 = __ROR4__(v549, 8);
                            *v518 = v551;
                            v516 = v523;
                            *(v518 - 5) = v552;
                            v518 += 8;
                            v553 = __ROR4__(v551, 8);
                            *(v518 - 9) = v553;
                            v554 = __ROR4__(v552, 8);
                            *(v518 - 14) = v554;
                            v555 = __ROR4__(v553, 8);
                            *(v518 - 10) = v555;
                            v556 = __ROR4__(v554, 8);
                            v557 = __ROR4__(v555, 8);
                            *(v518 - 15) = v556;
                            *(v518 - 11) = v557;
                            v499 = __ROR4__(v557, 8);
                            v501 = __ROR4__(v556, 8);
                            --v515;
                          }
                          while ( v515 );
                          v482 = (unsigned int *)v791;
                          v496 = v783;
                          v483 = (int *)v791;
                          v11 = v775;
                          v481 = (unsigned __int8 *)Src;
                          v495 = (unsigned __int64)v806;
                        }
                        *(_QWORD *)(v495 + pcchLength) = v496;
                        v558 = Size;
                        v833 = 160LL;
                        v559 = GetProcessHeap();
                        v560 = (unsigned int *)HeapAlloc(v559, 8u, 0x30uLL);
                        v561 = v560;
                        if ( v560 )
                        {
                          *v560 = v558;
                          v573 = GetProcessHeap();
                          v574 = HeapAlloc(v573, 8u, v558);
                          if ( v574 )
                          {
                            *((_QWORD *)v561 + 1) = v574;
                            memcpy_0(v574, (const void *)pcchLength, v558);
                            v561[4] = 160;
                            v575 = GetProcessHeap();
                            v576 = HeapAlloc(v575, 8u, 0xA0uLL);
                            v562 = 0;
                            if ( v576 )
                            {
                              *((_QWORD *)v561 + 3) = v576;
                              *v576 = xmmword_180755A20[0];
                              v576[1] = xmmword_180755A20[1];
                              v576[2] = xmmword_180755A20[2];
                              v576[3] = xmmword_180755A20[3];
                              v576[4] = xmmword_180755A20[4];
                              v576[5] = xmmword_180755A20[5];
                              v576[6] = xmmword_180755A20[6];
                              v576[7] = xmmword_180755A20[7];
                              v576[8] = xmmword_180755A20[8];
                              v576[9] = xmmword_180755A20[9];
                              v561[8] = 8;
                              v577 = GetProcessHeap();
                              v578 = HeapAlloc(v577, 8u, 8uLL);
                              if ( v578 )
                              {
                                *((_QWORD *)v561 + 5) = v578;
                                *v578 = qword_180755A18;
                                v482 = v561;
                                v563 = 0LL;
LABEL_567:
                                v564 = GetProcessHeap();
                                HeapFree(v564, 0, (LPVOID)pcchLength);
                                if ( v563 )
                                {
                                  v796 = v563[1];
                                  if ( v796 )
                                  {
                                    v565 = GetProcessHeap();
                                    HeapFree(v565, 0, v796);
                                    v563[1] = 0LL;
                                  }
                                  v796 = v563[3];
                                  if ( v796 )
                                  {
                                    v566 = GetProcessHeap();
                                    HeapFree(v566, 0, v796);
                                    v563[3] = 0LL;
                                  }
                                  v796 = v563[5];
                                  if ( v796 )
                                  {
                                    v567 = GetProcessHeap();
                                    HeapFree(v567, 0, v796);
                                    v563[5] = 0LL;
                                  }
                                  v568 = GetProcessHeap();
                                  HeapFree(v568, 0, v563);
                                }
                                v494 = v562 | 0x10000000;
                                if ( v494 < 0 )
                                  goto LABEL_608;
                                v569 = *v482;
                                LODWORD(dwBytes) = 4;
                                v570 = RtlUIntAdd(4u, v569, (int *)&dwBytes);
                                if ( v570 >= 0 )
                                {
                                  v570 = RtlUIntAdd(dwBytes, v571, (int *)&dwBytes);
                                  if ( v570 >= 0 )
                                  {
                                    v570 = RtlUIntAdd(dwBytes, v482[4], (int *)&dwBytes);
                                    if ( v570 >= 0 )
                                    {
                                      v570 = RtlUIntAdd(dwBytes, v572, (int *)&dwBytes);
                                      if ( v570 >= 0 )
                                      {
                                        v570 = RtlUIntAdd(dwBytes, v482[8], (int *)&dwBytes);
                                        if ( v570 >= 0 )
                                        {
                                          v777 = dwBytes;
                                          v583 = dwBytes;
                                          v584 = GetProcessHeap();
                                          v585 = HeapAlloc(v584, 8u, v583);
                                          v586 = v585;
                                          if ( !v585 )
                                            goto LABEL_662;
                                          v836 = v585;
                                          *v585 = *v482;
                                          v570 = RtlULongLongAdd((unsigned __int64)v585, 4LL, (__int64 *)&v836);
                                          if ( v570 >= 0 )
                                          {
                                            memcpy_0(v836, *((const void **)v482 + 1), *v482);
                                            v570 = RtlULongLongAdd((unsigned __int64)v836, *v482, (__int64 *)&v836);
                                            if ( v570 >= 0 )
                                            {
                                              v587 = v836;
                                              *(_DWORD *)v836 = v482[4];
                                              v570 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&v836);
                                              if ( v570 >= 0 )
                                              {
                                                memcpy_0(v836, *((const void **)v482 + 3), v482[4]);
                                                v570 = RtlULongLongAdd(
                                                         (unsigned __int64)v836,
                                                         v482[4],
                                                         (__int64 *)&v836);
                                                if ( v570 >= 0 )
                                                {
                                                  v588 = v836;
                                                  *(_DWORD *)v836 = v482[8];
                                                  v570 = RtlULongLongAdd((unsigned __int64)v588, 4LL, (__int64 *)&v836);
                                                  if ( v570 >= 0 )
                                                  {
                                                    memcpy_0(v836, *((const void **)v482 + 5), v482[8]);
                                                    v570 = RtlULongLongAdd(
                                                             (unsigned __int64)v836,
                                                             v482[8],
                                                             (__int64 *)&v836);
                                                    if ( v570 >= 0 )
                                                    {
                                                      v780 = v586;
                                                      v589 = v777;
                                                      v786 = v777;
                                                      goto LABEL_604;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v590 = GetProcessHeap();
                                          HeapFree(v590, 0, v586);
                                        }
                                      }
                                    }
                                  }
                                }
                                v589 = (unsigned int)v780;
LABEL_604:
                                v494 = v570 | 0x10000000;
                                if ( v494 < 0 )
                                  goto LABEL_608;
                                v809 = 8;
                                v591 = RtlUIntAdd(8u, v778, (int *)&v809);
                                v494 = v594 | v591;
                                if ( (v594 | v591) >= 0 )
                                {
                                  v595 = (v809 + 7) & 0xFFFFFFF8;
                                  if ( v595 >= v809 )
                                  {
                                    v813 = (v809 + 7) & 0xFFFFFFF8;
                                    v494 = RtlUIntAdd(v595, v592, (int *)&v813);
                                    if ( v494 >= 0 )
                                    {
                                      if ( v795 && (unsigned int)v794 > 1 )
                                      {
                                        v785 = (size_t)v795;
                                        v494 = RtlULongLongAdd((unsigned __int64)v795, 4LL, (__int64 *)&v785);
                                        if ( v494 >= 0 )
                                        {
                                          v494 = RtlULongLongAdd(v785, v617, (__int64 *)&v785);
                                          if ( v494 >= 0 )
                                          {
                                            v787 = *(_DWORD *)v785;
                                            v494 = RtlULongLongAdd(v785, 4LL, (__int64 *)&v785);
                                            if ( v494 >= 0 )
                                            {
                                              if ( (unsigned int)v794 > 2 )
                                              {
                                                v619 = (int *)v795;
                                                v782 = (int *)v795;
                                                v780 = v618;
                                                v786 = v589;
                                                while ( 1 )
                                                {
                                                  v620 = *v619;
                                                  v494 = RtlULongLongAdd((unsigned __int64)v619, 4LL, (__int64 *)&v782);
                                                  if ( v494 < 0 )
                                                    break;
                                                  v494 = RtlULongLongAdd((unsigned __int64)v782, v620, (__int64 *)&v782);
                                                  if ( v494 < 0 )
                                                    break;
                                                  v619 = v782;
                                                  if ( (unsigned int)(v621 + 1) >= 2 )
                                                  {
                                                    v494 = RtlULongLongAdd(
                                                             (unsigned __int64)v782,
                                                             4LL,
                                                             (__int64 *)&v782);
                                                    if ( v494 < 0 )
                                                      break;
                                                    LODWORD(dwBytes) = 4;
                                                    v494 = RtlUIntAdd(4u, v622, (int *)&dwBytes);
                                                    v624 = 0;
                                                    if ( v494 < 0 )
                                                      goto LABEL_660;
                                                    v494 = RtlUIntAdd(dwBytes, v623, (int *)&dwBytes);
                                                    v624 = 0;
                                                    if ( v494 < 0 )
                                                      goto LABEL_660;
                                                    v494 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
                                                    v624 = 0;
                                                    if ( v494 < 0 )
                                                      goto LABEL_660;
                                                    v494 = RtlUIntAdd(dwBytes, v625, (int *)&dwBytes);
                                                    v624 = 0;
                                                    if ( v494 < 0 )
                                                      goto LABEL_660;
                                                    v494 = RtlUIntAdd(dwBytes, v626, (int *)&dwBytes);
                                                    v624 = 0;
                                                    if ( v494 < 0 )
                                                      goto LABEL_660;
                                                    v624 = dwBytes;
                                                    LODWORD(v779) = dwBytes;
                                                    if ( (unsigned int)dwBytes <= 0x400000 )
                                                      goto LABEL_661;
                                                    v494 = -2147418113;
                                                    break;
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
LABEL_608:
                                  if ( !v481 )
                                  {
LABEL_610:
                                    if ( v482 )
                                    {
                                      v597 = (void *)*((_QWORD *)v482 + 1);
                                      if ( v597 )
                                      {
                                        v598 = GetProcessHeap();
                                        HeapFree(v598, 0, v597);
                                        *((_QWORD *)v482 + 1) = 0LL;
                                      }
                                      v599 = (void *)*((_QWORD *)v482 + 3);
                                      if ( v599 )
                                      {
                                        v600 = GetProcessHeap();
                                        HeapFree(v600, 0, v599);
                                        *((_QWORD *)v482 + 3) = 0LL;
                                      }
                                      v601 = (void *)*((_QWORD *)v482 + 5);
                                      if ( v601 )
                                      {
                                        v602 = GetProcessHeap();
                                        HeapFree(v602, 0, v601);
                                        *((_QWORD *)v482 + 5) = 0LL;
                                      }
                                      v603 = GetProcessHeap();
                                      HeapFree(v603, 0, v482);
                                    }
                                    v604 = v780;
                                    if ( v780 )
                                    {
                                      v605 = GetProcessHeap();
                                      HeapFree(v605, 0, v604);
                                    }
                                    if ( v483 )
                                    {
                                      v606 = GetProcessHeap();
                                      HeapFree(v606, 0, v483);
                                    }
                                    v607 = v788;
                                    if ( v788 )
                                    {
                                      v608 = (void *)*((_QWORD *)v788 + 1);
                                      if ( v608 )
                                      {
                                        v609 = GetProcessHeap();
                                        HeapFree(v609, 0, v608);
                                        v607[1] = 0LL;
                                      }
                                      v610 = (void *)v607[3];
                                      if ( v610 )
                                      {
                                        v611 = GetProcessHeap();
                                        HeapFree(v611, 0, v610);
                                        v607[3] = 0LL;
                                      }
                                      v612 = (void *)v607[5];
                                      if ( v612 )
                                      {
                                        v613 = GetProcessHeap();
                                        HeapFree(v613, 0, v612);
                                        v607[5] = 0LL;
                                      }
                                      v614 = GetProcessHeap();
                                      HeapFree(v614, 0, v607);
                                    }
                                    v615 = (void *)v835;
                                    if ( v835 )
                                    {
                                      v616 = GetProcessHeap();
                                      HeapFree(v616, 0, v615);
                                    }
                                    if ( v494 >= 0 && LODWORD(v815[0]) && v815[1] )
                                      RtlULongLongAdd((unsigned __int64)v815[1], 4LL, (__int64 *)&v799);
                                    goto LABEL_636;
                                  }
LABEL_609:
                                  v596 = GetProcessHeap();
                                  HeapFree(v596, 0, v481);
                                  goto LABEL_610;
                                }
                                v624 = 0;
LABEL_660:
                                LODWORD(v779) = 0;
                                if ( v494 < 0 )
                                  goto LABEL_608;
LABEL_661:
                                Src = v481;
                                v791 = v482;
                                v796 = v593;
                                v627 = v624;
                                v628 = GetProcessHeap();
                                v629 = (int *)HeapAlloc(v628, 8u, v627);
                                if ( !v629 )
                                {
LABEL_662:
                                  v494 = -805306345;
                                  goto LABEL_608;
                                }
                                v483 = v629;
                                v630 = v796;
                                if ( !v796 )
                                {
                                  v494 = -2147024809;
                                  v780 = 0LL;
LABEL_672:
                                  v482 = (unsigned int *)v791;
                                  goto LABEL_608;
                                }
                                v825 = v786;
                                v826 = v779;
                                v824[0] = v796;
                                v824[1] = v629;
                                v827 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v633 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))v633)(134LL, v824);
                                  v632 = v779;
                                  v494 = v634 | 0x10000000;
                                  if ( v634 >= 0 )
                                  {
                                    v632 = v826;
                                    v635 = v481;
                                    v636 = (unsigned int *)v791;
                                    goto LABEL_677;
                                  }
                                }
                                else
                                {
                                  v631 = GetLastError();
                                  v494 = v631;
                                  if ( v631 > 0 )
                                    v494 = (unsigned __int16)v631 | 0x80070000;
                                  v632 = v779;
                                  if ( v494 >= 0 )
                                    v494 = -2147467259;
                                }
                                v780 = v630;
                                if ( v494 == -805306333 )
                                {
                                  v494 = -2147024774;
                                  goto LABEL_672;
                                }
                                v636 = (unsigned int *)v791;
                                v635 = v481;
                                v482 = (unsigned int *)v791;
                                if ( v494 < 0 )
                                  goto LABEL_608;
LABEL_677:
                                if ( v632 < 4 )
                                {
LABEL_678:
                                  v494 = -805306306;
LABEL_679:
                                  v780 = v630;
                                  v482 = v636;
                                  v481 = v635;
                                  goto LABEL_608;
                                }
                                v637 = (unsigned int)*v483;
                                v638 = v483 + 1;
                                v787 = *v483;
                                if ( v483 + 1 < v483 )
                                  goto LABEL_798;
                                if ( v632 - 4 < (unsigned int)v637 )
                                  goto LABEL_678;
                                v639 = (unsigned int *)((char *)v638 + v637);
                                v799 = v637;
                                pcchLength = (size_t)v638 + v637;
                                if ( (int *)((char *)v638 + v637) < v638 || (unsigned int)v637 >= 0xFFFFFFFC )
                                  goto LABEL_798;
                                if ( v632 - ((_DWORD)v637 + 4) < 4 )
                                  goto LABEL_678;
                                v640 = *v639;
                                v641 = v639 + 1;
                                if ( v639 + 1 < v639 )
                                  goto LABEL_798;
                                v642 = v637 + 8;
                                if ( (int)v637 + 8 < (unsigned int)(v637 + 4) )
                                  goto LABEL_798;
                                if ( v632 - v642 < (unsigned int)v640 )
                                  goto LABEL_678;
                                v796 = (char *)v641 + v640;
                                if ( (unsigned int *)((char *)v641 + v640) < v641 )
                                  goto LABEL_798;
                                v643 = v642 + v640;
                                if ( v642 + (unsigned int)v640 < v642 )
                                  goto LABEL_798;
                                if ( v632 - v643 < 4 )
                                  goto LABEL_678;
                                v644 = v796;
                                v645 = *(unsigned int *)((char *)v641 + v640);
                                v796 = (char *)v796 + 4;
                                if ( v796 < v644 )
                                  goto LABEL_798;
                                v646 = v643 + 4;
                                if ( v643 + 4 < v643 )
                                  goto LABEL_798;
                                if ( v632 - v646 < (unsigned int)v645 )
                                  goto LABEL_678;
                                if ( v646 + (unsigned int)v645 < v646 )
                                {
LABEL_798:
                                  v494 = -805306219;
                                  goto LABEL_679;
                                }
                                if ( v632 != v646 + (_DWORD)v645 || (unsigned int)(v645 + v640 + v637) + 12LL != v632 )
                                  goto LABEL_678;
                                v647 = GetProcessHeap();
                                v785 = (size_t)HeapAlloc(v647, 8u, 0x30uLL);
                                v648 = v785;
                                if ( !v785 )
                                {
                                  v482 = (unsigned int *)v791;
                                  v494 = -805306345;
                                  v481 = (unsigned __int8 *)Src;
                                  v780 = v630;
                                  goto LABEL_608;
                                }
                                v649 = v483 + 1;
                                if ( v483 == (int *)-4LL )
                                {
                                  *(_DWORD *)v785 = (_DWORD)v649;
                                  *(_QWORD *)(v648 + 8) = v649;
                                }
                                else
                                {
                                  *(_DWORD *)v785 = v787;
                                  v650 = GetProcessHeap();
                                  v651 = HeapAlloc(v650, 8u, v799);
                                  if ( !v651 )
                                    goto LABEL_709;
                                  *(_QWORD *)(v648 + 8) = v651;
                                  memcpy_0(v651, v483 + 1, v799);
                                }
                                if ( pcchLength == -4LL )
                                {
                                  *(_DWORD *)(v648 + 16) = 0;
                                  *(_QWORD *)(v648 + 24) = 0LL;
LABEL_707:
                                  v654 = v796;
                                  if ( v796 )
                                  {
                                    *(_DWORD *)(v648 + 32) = v645;
                                    v655 = GetProcessHeap();
                                    v656 = HeapAlloc(v655, 8u, v645);
                                    if ( !v656 )
                                      goto LABEL_709;
                                    *(_QWORD *)(v648 + 40) = v656;
                                    memcpy_0(v656, v654, v645);
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v648 + 32) = 0;
                                    *(_QWORD *)(v648 + 40) = 0LL;
                                  }
                                  v482 = (unsigned int *)v791;
                                  v481 = (unsigned __int8 *)Src;
                                  v788 = (LPVOID)v648;
                                  v657 = 0;
                                  v782 = v483;
                                  v780 = v630;
                                  v664 = (unsigned int *)v788;
                                  goto LABEL_726;
                                }
                                *(_DWORD *)(v648 + 16) = v640;
                                v652 = GetProcessHeap();
                                v653 = HeapAlloc(v652, 8u, v640);
                                if ( v653 )
                                {
                                  *(_QWORD *)(v648 + 24) = v653;
                                  memcpy_0(v653, (const void *)(pcchLength + 4), v640);
                                  goto LABEL_707;
                                }
LABEL_709:
                                v482 = (unsigned int *)v791;
                                v657 = -1073741801;
                                v481 = (unsigned __int8 *)Src;
                                v782 = v483;
                                v780 = v630;
                                v658 = v785;
                                v788 = 0LL;
                                v796 = *(LPVOID *)(v785 + 8);
                                if ( v796 )
                                {
                                  v659 = GetProcessHeap();
                                  HeapFree(v659, 0, v796);
                                  v658 = v785;
                                  *(_QWORD *)(v785 + 8) = 0LL;
                                }
                                v796 = *(LPVOID *)(v658 + 24);
                                if ( v796 )
                                {
                                  v660 = GetProcessHeap();
                                  HeapFree(v660, 0, v796);
                                  v658 = v785;
                                  *(_QWORD *)(v785 + 24) = 0LL;
                                }
                                v796 = *(LPVOID *)(v658 + 40);
                                if ( v796 )
                                {
                                  v661 = GetProcessHeap();
                                  HeapFree(v661, 0, v796);
                                  *(_QWORD *)(v785 + 40) = 0LL;
                                }
                                v662 = GetProcessHeap();
                                HeapFree(v662, 0, (LPVOID)v785);
                                v663 = v788;
                                v805 = (DirectUI *)v482;
                                Size = (SIZE_T)v630;
                                v664 = 0LL;
                                v787 = -1073741801;
                                v788 = 0LL;
                                v782 = v483;
                                v780 = v630;
                                v791 = v482;
                                Src = v481;
                                if ( v663 )
                                {
                                  v665 = (void *)v663[1];
                                  v666 = v663;
                                  if ( v665 )
                                  {
                                    v667 = GetProcessHeap();
                                    HeapFree(v667, 0, v665);
                                    v666[1] = 0LL;
                                  }
                                  v668 = (void *)v666[3];
                                  if ( v668 )
                                  {
                                    v669 = GetProcessHeap();
                                    HeapFree(v669, 0, v668);
                                    v666[3] = 0LL;
                                  }
                                  v670 = (void *)v666[5];
                                  if ( v670 )
                                  {
                                    v671 = GetProcessHeap();
                                    HeapFree(v671, 0, v670);
                                    v666[5] = 0LL;
                                  }
                                  v672 = GetProcessHeap();
                                  HeapFree(v672, 0, v666);
                                  v630 = (void *)Size;
                                  v664 = 0LL;
                                  v657 = v787;
                                  v788 = 0LL;
                                  v482 = (unsigned int *)v805;
                                  v791 = v805;
                                  v782 = v483;
                                  v780 = (LPVOID)Size;
                                  Src = v481;
                                }
LABEL_726:
                                v494 = v657 | 0x10000000;
                                if ( v494 < 0 )
                                  goto LABEL_608;
                                dwBytes = 0LL;
                                if ( !v664 || (pcchLength = *((_QWORD *)v664 + 1)) == 0 || !*v664 )
                                {
                                  v494 = -805306355;
                                  goto LABEL_608;
                                }
                                v836 = (LPVOID)(*v664 - 8LL);
                                v673 = (unsigned __int64)v836;
                                v674 = (int *)DirectUI::HAlloc((DirectUI *)v836);
                                v675 = 0;
                                v799 = (SIZE_T)v674;
                                v676 = v674;
                                if ( !v674 )
                                {
                                  v745 = 0LL;
                                  goto LABEL_795;
                                }
                                v677 = pcchLength;
                                v835 = 0x7F1137FAB69605ELL;
                                v678 = 0;
                                v783 = 0;
                                v785 = pcchLength;
                                v800 = (char *)v676;
                                v679 = v673 & 7;
                                if ( (v673 & 7) != 0 )
                                {
                                  v680 = 0;
                                  v681 = 0;
                                  v777 = 0;
                                  v682 = 0;
                                  v683 = (unsigned __int8 *)v785;
                                  do
                                  {
                                    v684 = *v683++;
                                    if ( v680 >= 4 )
                                      v682 |= v684 << v798;
                                    else
                                      v681 |= v684 << (v798 - 32);
                                    v798 -= 8;
                                    v680 = v777 + 1;
                                    v777 = v680;
                                  }
                                  while ( (int)v680 < (int)v679 );
                                  v685 = v681;
                                  v786 = v681;
                                  v686 = v682;
                                  v804 = v682;
                                  v11 = v775;
                                  v687 = v686 ^ 0x699A899C;
                                  v675 = v685 ^ 0x92F65A5;
                                  v785 = (size_t)v683;
                                  v688 = v800;
                                  v689 = 0;
                                  v690 = v675;
                                  v782 = v483;
                                  v691 = v687;
                                  v780 = v630;
                                  v791 = v482;
                                  Src = v481;
                                  do
                                  {
                                    v796 = v688 + 1;
                                    if ( v689 >= 4 )
                                    {
                                      v691 = __ROL4__(v691, 8);
                                      v692 = v691;
                                    }
                                    else
                                    {
                                      v690 = __ROL4__(v690, 8);
                                      v692 = v690;
                                    }
                                    *v688 = v692;
                                    ++v689;
                                    v688 = v796;
                                  }
                                  while ( (int)v689 < (int)v679 );
                                  v676 = (int *)v799;
                                  v693 = (char *)v796;
                                  v673 = (unsigned __int64)v836;
                                  v800 = (char *)v796;
                                  v678 = v783;
                                  if ( v679 > 4 )
                                  {
                                    v694 = v687 >> (8 * (8 - v679)) << (8 * (8 - v679));
                                    v693 = (char *)v796;
LABEL_745:
                                    v677 = v785;
                                    goto LABEL_746;
                                  }
                                  v694 = 0;
                                  if ( v679 >= 4 )
                                    goto LABEL_745;
                                  v677 = v785;
                                  v675 = v675 >> (8 * (4 - v679)) << (8 * (4 - v679));
                                  v693 = v800;
                                }
                                else
                                {
                                  v693 = (char *)v676;
                                  v786 = 0;
                                  v694 = 0;
                                }
LABEL_746:
                                v796 = (LPVOID)(v673 >> 3);
                                if ( v673 >> 3 )
                                {
                                  v695 = v693 + 7;
                                  v696 = v786;
                                  v697 = (unsigned __int8 *)(v677 + 2);
                                  v698 = HIDWORD(v835);
                                  v777 = WORD2(v835);
                                  v699 = HIDWORD(v835) ^ 0xAB69605E;
                                  v700 = WORD2(v835);
                                  v798 = WORD1(v835);
                                  LODWORD(v779) = 24670;
                                  v701 = (char *)v796;
                                  do
                                  {
                                    v702 = *(v697 - 1) | (*(v697 - 2) << 8);
                                    v703 = v697[2] << 8;
                                    v704 = *v697;
                                    v697 += 8;
                                    v705 = *(v697 - 7) | ((v704 | (v702 << 8)) << 8);
                                    v706 = v705 ^ v675;
                                    v707 = *(v697 - 3) | ((*(v697 - 4) | ((*(v697 - 5) | v703) << 8)) << 8);
                                    v708 = v706 ^ v699 ^ v707 ^ v694;
                                    v709 = (__ROL4__(v708, 10) + v700 * __ROL4__(v708 + 1419157410, 5)) ^ v706;
                                    v710 = (WORD1(v835) * __ROR4__(v698 + v709, 9) - __ROL4__(v709, 2)) ^ v708;
                                    v711 = (v779 * (v710 - v700) - (v710 >> 13)) ^ v709;
                                    v712 = (HIWORD(v835) * __ROL4__(v711 ^ WORD1(v835), 6) - __ROL4__(v711, 2)) ^ v710;
                                    v713 = (v698 - (v712 ^ 0xAB69605E)) ^ v711;
                                    v714 = (v798 * (v713 ^ v700)) ^ __ROR4__(v713, 6) ^ v712;
                                    v715 = (__ROL4__(v714, 2) + v779 * __ROR4__(v698 + v714, 15)) ^ v713;
                                    v716 = (HIWORD(v835) * __ROR4__(v715 + 1419157410, 14) - __ROL4__(v715, 8)) ^ v714;
                                    v717 = __ROR4__(v716, 10) ^ (v700 * __ROR4__(v716 ^ 0xAB69605E, 12)) ^ v715;
                                    v718 = (v717 >> 10) ^ (WORD1(v835) * (v717 ^ HIWORD(v835))) ^ v716;
                                    v719 = (HIWORD(v835) * (v779 + __ROR4__(~v718, 5))) ^ v717;
                                    v720 = (v719 - HIWORD(v835)) ^ 0xAB69605E ^ v718;
                                    v721 = ((v720 >> 2) + v700 * __ROL4__(v720 ^ HIWORD(v835), 2)) ^ v719;
                                    v722 = (__ROL4__(v721, 7) + WORD1(v835) * __ROR4__(v721 - v698, 6)) ^ v720;
                                    v723 = (v779 * (v722 ^ v700) + __ROR4__(v722, 9)) ^ v721;
                                    v724 = (__ROL4__(v723, 7) + HIWORD(v835) * __ROL4__(v723 ^ WORD1(v835), 5)) ^ v722;
                                    v725 = v724 ^ v699 ^ v723;
                                    v726 = (v700 * (__ROR4__(v725, 3) - WORD1(v835))) ^ v724;
                                    v727 = (v779 * __ROR4__(v726 - v698, 1) - __ROR4__(v726, 6)) ^ v725;
                                    v728 = (__ROL4__(v727, 14) + HIWORD(v835) * __ROL4__(v727 - 1419157410, 3)) ^ v726;
                                    v729 = (v700 * __ROL4__(v728 - 1419157410, 15) - __ROR4__(v728, 14)) ^ v727;
                                    v730 = (v729 >> 3) ^ (WORD1(v835) * (v729 ^ v779)) ^ v728;
                                    v731 = v730 ^ v698;
                                    v732 = v730;
                                    v733 = v804 ^ v730;
                                    v804 = v707;
                                    v734 = v696 ^ __ROL4__(v732, 2) ^ (v779 * __ROL4__(v731, 4));
                                    v696 = v705;
                                    v735 = v734 ^ v729;
                                    *(v695 - 4) = v735;
                                    *v695 = v733;
                                    v695 += 8;
                                    v736 = __ROR4__(v735, 8);
                                    *(v695 - 13) = v736;
                                    v737 = __ROR4__(v733, 8);
                                    *(v695 - 9) = v737;
                                    v738 = __ROR4__(v736, 8);
                                    *(v695 - 14) = v738;
                                    v739 = __ROR4__(v737, 8);
                                    *(v695 - 10) = v739;
                                    v740 = __ROR4__(v738, 8);
                                    v741 = __ROR4__(v739, 8);
                                    *(v695 - 15) = v740;
                                    *(v695 - 11) = v741;
                                    v694 = __ROR4__(v741, 8);
                                    v675 = __ROR4__(v740, 8);
                                    --v701;
                                  }
                                  while ( v701 );
                                  v678 = v783;
                                  v11 = v775;
                                  v482 = (unsigned int *)v791;
                                  v483 = v782;
                                  v481 = (unsigned __int8 *)Src;
                                  v630 = v780;
                                  v676 = (int *)v799;
                                  v673 = (unsigned __int64)v836;
                                }
                                for ( j = 0LL; j < v673; ++j )
                                  v678 ^= *((_BYTE *)v676 + j);
                                v743 = v630;
                                v744 = v788;
                                v799 = (SIZE_T)v630;
                                v780 = v630;
                                if ( v678 != *(_QWORD *)(v673 + pcchLength) )
                                {
                                  DirectUI::HFree((DirectUI *)v676, (void *)pcchLength);
                                  v745 = (void *)dwBytes;
LABEL_795:
                                  if ( v745 )
                                  {
                                    v771 = GetProcessHeap();
                                    HeapFree(v771, 0, v745);
                                  }
                                  v494 = -805306367;
                                  v835 = 0LL;
                                  goto LABEL_608;
                                }
                                v791 = v676;
                                LODWORD(v779) = 0;
                                if ( (unsigned int)v673 >= 4 )
                                {
                                  v777 = *v676;
                                  v746 = RtlULongLongAdd((unsigned __int64)v676, 4LL, (__int64 *)&v791);
                                  v835 = v747;
                                  v748 = v746;
                                  v788 = v749;
                                  v780 = v750;
                                  if ( v746 < 0 )
                                    goto LABEL_793;
                                  v751 = RtlUIntAdd(0, 4, (int *)&v779);
                                  v835 = (SIZE_T)v676;
                                  v748 = v751;
                                  v788 = v744;
                                  v780 = v743;
                                  if ( v751 < 0 )
                                    goto LABEL_793;
                                  if ( (unsigned int)((_DWORD)v836 - v779) >= 4 )
                                  {
                                    v798 = *(_DWORD *)v791;
                                    v752 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (__int64 *)&v791);
                                    v835 = v753;
                                    v748 = v752;
                                    v788 = v754;
                                    v780 = v755;
                                    if ( v752 < 0 )
                                      goto LABEL_793;
                                    v756 = RtlUIntAdd(v779, 4, (int *)&v779);
                                    v835 = (SIZE_T)v676;
                                    v748 = v756;
                                    v788 = v744;
                                    v780 = v743;
                                    if ( v756 < 0 )
                                      goto LABEL_793;
                                    if ( (int)v836 - (int)v779 >= v798 )
                                    {
                                      v757 = RtlUIntAdd(v779, v798, (int *)&v779);
                                      v835 = (SIZE_T)v676;
                                      v748 = v757;
                                      v788 = v744;
                                      v780 = v743;
                                      if ( v757 < 0 )
                                        goto LABEL_793;
                                      v785 = v798;
                                      if ( (char *)v676 + (unsigned int)v836 >= (char *)v791 + v798
                                        && (unsigned __int64)v676
                                         + (unsigned int)v836
                                         - (unsigned __int64)v798
                                         - (_QWORD)v791 < 8 )
                                      {
                                        v835 = (SIZE_T)v676;
                                        v786 = 0;
                                        v758 = 0LL;
                                        Src = 0LL;
                                        v748 = 0;
                                        v788 = v744;
                                        v780 = v743;
                                        if ( !v791 )
                                        {
LABEL_782:
                                          if ( v798 )
                                          {
                                            v769 = GetProcessHeap();
                                            v770 = v785;
                                            Src = HeapAlloc(v769, 8u, v785);
                                            v758 = Src;
                                            if ( !Src )
                                            {
                                              v748 = -1073741801;
                                              goto LABEL_793;
                                            }
                                            v748 = 0;
                                          }
                                          else
                                          {
                                            v770 = v785;
                                          }
                                          if ( v791 )
                                          {
                                            memcpy_0(v758, v791, v770);
                                            v758 = Src;
                                          }
                                          LODWORD(v815[0]) = v786;
                                          v815[1] = v758;
                                          if ( v777 == v786 )
                                            goto LABEL_793;
LABEL_792:
                                          v748 = -1073741762;
                                          goto LABEL_793;
                                        }
                                        pcchLength = (size_t)v791;
                                        v748 = RtlULongLongAdd((unsigned __int64)v791, v785, (__int64 *)&v800);
                                        v835 = v759;
                                        v788 = v761;
                                        v780 = v760;
                                        if ( v748 >= 0 )
                                        {
                                          v762 = v800;
                                          v835 = v759;
                                          v788 = v761;
                                          v780 = v760;
                                          if ( pcchLength < (unsigned __int64)v800 )
                                          {
                                            v763 = (void *)v799;
                                            v835 = v759;
                                            v788 = v761;
                                            v764 = pcchLength;
                                            v780 = (LPVOID)v799;
                                            while ( 1 )
                                            {
                                              v748 = RtlULongLongAdd(v764, 4LL, (__int64 *)&v796);
                                              if ( v748 < 0 )
                                                goto LABEL_793;
                                              if ( v796 > v762 )
                                                goto LABEL_778;
                                              v748 = RtlUIntAdd(4u, *v765, &v787);
                                              if ( v748 < 0 )
                                                goto LABEL_793;
                                              v748 = RtlULongLongAdd(v766, (unsigned int)v787, (__int64 *)&v799);
                                              v835 = v768;
                                              v788 = v767;
                                              v780 = v763;
                                              if ( v748 < 0 )
                                                goto LABEL_793;
                                              v764 = v799;
                                              v835 = v768;
                                              v788 = v767;
                                              v780 = v763;
                                              if ( v799 > (unsigned __int64)v762 )
                                                goto LABEL_778;
                                              ++v786;
                                              if ( v799 >= (unsigned __int64)v762 )
                                              {
                                                v835 = v768;
                                                v788 = v767;
                                                v780 = v763;
                                                goto LABEL_780;
                                              }
                                            }
                                          }
                                          v764 = pcchLength;
LABEL_780:
                                          if ( (LPVOID)v764 == v762 )
                                          {
                                            v758 = Src;
                                            goto LABEL_782;
                                          }
LABEL_778:
                                          v748 = -1073741811;
                                        }
LABEL_793:
                                        v494 = v748 | 0x10000000;
                                        goto LABEL_608;
                                      }
                                    }
                                  }
                                }
                                v780 = v743;
                                v788 = v744;
                                v835 = (SIZE_T)v676;
                                goto LABEL_792;
                              }
                            }
                          }
                          v562 = -1073741801;
                          v796 = (LPVOID)*((_QWORD *)v561 + 1);
                          if ( v796 )
                          {
                            v579 = GetProcessHeap();
                            HeapFree(v579, 0, v796);
                            *((_QWORD *)v561 + 1) = 0LL;
                          }
                          v796 = (LPVOID)*((_QWORD *)v561 + 3);
                          if ( v796 )
                          {
                            v580 = GetProcessHeap();
                            HeapFree(v580, 0, v796);
                            *((_QWORD *)v561 + 3) = 0LL;
                          }
                          v796 = (LPVOID)*((_QWORD *)v561 + 5);
                          if ( v796 )
                          {
                            v581 = GetProcessHeap();
                            HeapFree(v581, 0, v796);
                            *((_QWORD *)v561 + 5) = 0LL;
                          }
                          v582 = GetProcessHeap();
                          HeapFree(v582, 0, v561);
                        }
                        else
                        {
                          v562 = -1073741801;
                        }
                        v563 = (LPVOID *)v785;
                        goto LABEL_567;
                      }
LABEL_636:
                      v59 = v837;
                      v60 = v781;
                      goto LABEL_68;
                    }
                  }
LABEL_66:
                  v59 = v66;
                  goto LABEL_67;
                }
              }
              if ( v11 < 0 )
              {
LABEL_97:
                LODWORD(v9) = v778;
                goto LABEL_39;
              }
              goto LABEL_85;
            }
          }
        }
      }
    }
LABEL_30:
    LODWORD(v9) = v778;
    goto LABEL_20;
  }
  return (unsigned int)Instance;
}
