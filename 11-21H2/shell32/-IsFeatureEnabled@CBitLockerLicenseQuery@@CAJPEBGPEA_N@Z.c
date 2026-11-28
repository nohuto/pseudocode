/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180340D9C
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340990 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340A40 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x180340C54 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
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
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     WPP_SF_Sl @ 0x180357798 (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(STRSAFE_PCNZWCH psz, bool *a2)
{
  bool *v2; // rdi
  const wchar_t *v3; // rsi
  int v4; // r14d
  char v5; // r15
  int v6; // ebx
  int v7; // r13d
  HLOCAL v8; // rax
  int v9; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  _OWORD *v12; // r12
  HANDLE v13; // rax
  _QWORD *v14; // rax
  int v15; // r11d
  _QWORD *v16; // r13
  void *v17; // rsi
  HANDLE v18; // rax
  void *v19; // rsi
  HANDLE v20; // rax
  void *v21; // rsi
  HANDLE v22; // rax
  void *v23; // rsi
  HANDLE v24; // rax
  void *v25; // r13
  void *v26; // rsi
  HANDLE v27; // rax
  _OWORD *v28; // rax
  _OWORD *v29; // r12
  HANDLE v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // r13
  unsigned int v33; // r10d
  int v34; // eax
  int v35; // r9d
  unsigned int v36; // r10d
  int v37; // r11d
  int v38; // eax
  int v39; // r9d
  unsigned int v40; // r10d
  int v41; // r11d
  int v42; // eax
  int v43; // r11d
  unsigned int v44; // esi
  HANDLE v45; // rax
  void *v46; // rax
  unsigned int *v47; // r9
  unsigned int v48; // r10d
  unsigned int *v49; // rax
  int v50; // r11d
  unsigned int v51; // r10d
  void *v52; // rbx
  HANDLE v53; // rax
  void *v54; // rbx
  HANDLE v55; // rax
  HANDLE v56; // rax
  HANDLE v57; // rax
  unsigned int v58; // ebx
  int v59; // eax
  unsigned int v60; // r9d
  int v61; // eax
  unsigned int v62; // r9d
  int v63; // r10d
  int v64; // eax
  unsigned int v65; // r9d
  int v66; // r10d
  int v67; // eax
  size_t v68; // rdx
  int v69; // r10d
  int v70; // eax
  unsigned int v71; // r9d
  int v72; // eax
  unsigned int v73; // r9d
  int v74; // r10d
  int v75; // eax
  int v76; // r10d
  unsigned int v77; // esi
  HANDLE v78; // rax
  void *v79; // rax
  int v80; // esi
  unsigned int *v81; // r9
  unsigned int v82; // r10d
  _DWORD *v83; // rax
  int v84; // r11d
  int v85; // eax
  unsigned int v86; // r10d
  int v87; // r11d
  int *v88; // r9
  unsigned __int64 v89; // r9
  int v90; // r10d
  unsigned int v91; // r11d
  _DWORD *v92; // r9
  _OWORD *v93; // rax
  __int64 v94; // rcx
  int v95; // eax
  unsigned int v96; // r10d
  int v97; // r11d
  int *v98; // r9
  unsigned __int64 v99; // r9
  int v100; // r10d
  unsigned int v101; // r11d
  _DWORD *v102; // r9
  _QWORD *v103; // rax
  int v104; // eax
  size_t v105; // rdx
  int v106; // r11d
  int *v107; // r9
  unsigned __int64 v108; // r9
  int v109; // r10d
  unsigned int v110; // r11d
  _DWORD *v111; // r9
  _QWORD *v112; // rax
  unsigned __int64 v113; // rcx
  STRSAFE_PCNZWCH v114; // r13
  unsigned int v115; // r11d
  int v116; // eax
  int *v117; // r9
  unsigned __int64 v118; // r9
  _DWORD *v119; // r9
  __int64 v120; // r10
  void *v121; // rcx
  int v122; // eax
  unsigned int v123; // r10d
  int v124; // r11d
  int *v125; // r9
  unsigned __int64 v126; // r9
  int v127; // r10d
  unsigned int v128; // r11d
  unsigned int *v129; // r9
  _DWORD *v130; // rax
  unsigned int v131; // r10d
  int *v132; // r9
  unsigned __int64 v133; // r9
  int v134; // r10d
  unsigned int v135; // r11d
  unsigned int *v136; // r9
  _DWORD *v137; // rax
  unsigned int v138; // ecx
  unsigned int v139; // r9d
  unsigned int v140; // r10d
  unsigned int v141; // r10d
  unsigned int v142; // r10d
  unsigned int v143; // r10d
  unsigned __int8 *v144; // r13
  unsigned int *v145; // r15
  unsigned int *v146; // r12
  unsigned int v147; // r9d
  int v148; // r14d
  unsigned int v149; // ecx
  unsigned int v150; // esi
  HANDLE v151; // rax
  _DWORD *v152; // rsi
  unsigned int v153; // r10d
  size_t v154; // rcx
  HANDLE v155; // rax
  unsigned __int64 v156; // r14
  unsigned __int8 v157; // al
  unsigned __int64 v158; // rcx
  size_t v159; // rcx
  unsigned int v160; // r11d
  int v161; // esi
  unsigned __int8 *v162; // r8
  unsigned int v163; // edx
  unsigned int v164; // ecx
  int v165; // esi
  int v166; // r11d
  char v167; // di
  int v168; // r9d
  _BYTE *v169; // r14
  unsigned int v170; // esi
  unsigned int v171; // r9d
  unsigned int v172; // ebx
  unsigned int v173; // ecx
  char v174; // r12
  DirectUI *v175; // r14
  unsigned __int8 *v176; // rdx
  int v177; // r14d
  size_t v178; // rdi
  int v179; // r12d
  int v180; // r15d
  _BYTE *v181; // rax
  int v182; // r9d
  int v183; // r8d
  int v184; // esi
  int v185; // r11d
  int v186; // edx
  int v187; // r11d
  int v188; // esi
  int v189; // r11d
  int v190; // esi
  unsigned int v191; // r11d
  int v192; // esi
  int v193; // r11d
  int v194; // esi
  int v195; // r11d
  int v196; // esi
  int v197; // r11d
  unsigned int v198; // esi
  unsigned int v199; // r11d
  int v200; // esi
  int v201; // r11d
  int v202; // esi
  int v203; // r11d
  int v204; // esi
  int v205; // r11d
  int v206; // esi
  int v207; // r11d
  unsigned int v208; // esi
  int v209; // r11d
  unsigned int v210; // esi
  int v211; // r11d
  int v212; // esi
  int v213; // r11d
  int v214; // esi
  int v215; // r11d
  int v216; // esi
  int v217; // r11d
  int v218; // esi
  unsigned int v219; // r14d
  HANDLE v220; // rax
  unsigned int *v221; // rax
  unsigned int *v222; // rsi
  int v223; // r14d
  SIZE_T *v224; // rsi
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  int v230; // edx
  int v231; // r10d
  int v232; // r11d
  int v233; // r14d
  int v234; // r11d
  HANDLE v235; // rax
  void *v236; // rax
  HANDLE v237; // rax
  _OWORD *v238; // rax
  HANDLE v239; // rax
  _QWORD *v240; // rax
  HANDLE v241; // rax
  HANDLE v242; // rax
  HANDLE v243; // rax
  HANDLE v244; // rax
  unsigned int v245; // esi
  HANDLE v246; // rax
  _DWORD *v247; // rax
  void *v248; // rsi
  LPVOID v249; // rcx
  LPVOID v250; // rcx
  HANDLE v251; // rax
  int v252; // eax
  int v253; // ecx
  SIZE_T v254; // r9
  int v255; // r10d
  unsigned int v256; // eax
  int v257; // esi
  unsigned int v258; // r11d
  int v259; // r10d
  void *v260; // r9
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  _QWORD *v272; // rsi
  void *v273; // r15
  HANDLE v274; // rax
  void *v275; // r15
  HANDLE v276; // rax
  void *v277; // r15
  HANDLE v278; // rax
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  int *v282; // rcx
  int v283; // r10d
  int v284; // r11d
  unsigned int v285; // r11d
  int v286; // r11d
  int v287; // r11d
  int v288; // r10d
  unsigned int v289; // eax
  unsigned int v290; // esi
  HANDLE v291; // rax
  unsigned int *v292; // rax
  void *v293; // rsi
  signed int v294; // eax
  unsigned int v295; // r9d
  FARPROC v296; // rax
  int v297; // eax
  unsigned __int8 *v298; // rdx
  SIZE_T *v299; // r8
  size_t v300; // rcx
  unsigned int *v301; // r10
  unsigned int *v302; // r14
  SIZE_T v303; // r15
  unsigned int *v304; // r10
  unsigned int v305; // r14d
  unsigned int v306; // r11d
  SIZE_T v307; // rax
  SIZE_T v308; // r13
  unsigned int v309; // r10d
  HANDLE v310; // rax
  _QWORD *v311; // r14
  unsigned int *v312; // rax
  HANDLE v313; // rax
  void *v314; // rax
  HANDLE v315; // rax
  void *v316; // rax
  const void *v317; // r15
  HANDLE v318; // rax
  void *v319; // rax
  unsigned int v320; // r14d
  _QWORD *v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  _QWORD *v326; // rax
  unsigned int *v327; // r9
  void *v328; // r14
  _QWORD *v329; // rsi
  HANDLE v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  void *v333; // r14
  HANDLE v334; // rax
  HANDLE v335; // rax
  char v336; // r14
  DirectUI *v337; // r10
  unsigned int v338; // eax
  size_t v339; // rdx
  SIZE_T v340; // rcx
  int v341; // r8d
  unsigned int v342; // r14d
  char v343; // r11
  unsigned __int8 *v344; // rbx
  int v345; // r9d
  int v346; // ecx
  unsigned int v347; // r11d
  unsigned int v348; // r14d
  unsigned int v349; // r11d
  unsigned int v350; // edi
  unsigned int v351; // ecx
  unsigned int v352; // r9d
  _BYTE *v353; // rdx
  char v354; // si
  _BYTE *v355; // r12
  int v356; // r10d
  unsigned __int8 *v357; // r15
  unsigned int v358; // ebx
  unsigned __int64 v359; // rsi
  unsigned int v360; // eax
  int v361; // r13d
  int v362; // r9d
  int v363; // r8d
  int v364; // ecx
  int v365; // r9d
  int v366; // r11d
  int v367; // r8d
  unsigned int v368; // r14d
  int v369; // r11d
  unsigned int v370; // r14d
  int v371; // r11d
  int v372; // r14d
  unsigned int v373; // r11d
  int v374; // r14d
  int v375; // r11d
  int v376; // r14d
  unsigned int v377; // r11d
  int v378; // r14d
  int v379; // r11d
  unsigned int v380; // r14d
  int v381; // r11d
  int v382; // r14d
  int v383; // r11d
  int v384; // r14d
  unsigned int v385; // r11d
  int v386; // r14d
  int v387; // r11d
  int v388; // r14d
  unsigned int v389; // r11d
  int v390; // edx
  int v391; // r14d
  int v392; // edx
  int v393; // r11d
  int v394; // r11d
  int v395; // r14d
  int v396; // r11d
  int v397; // r14d
  int v398; // r11d
  int v399; // r14d
  unsigned __int64 v400; // rcx
  void *v401; // r9
  void *v402; // rsi
  int v403; // eax
  void *v404; // rsi
  void *v405; // r10
  int v406; // r14d
  void *v407; // r9
  int v408; // eax
  int v409; // eax
  void *v410; // r10
  void *v411; // r9
  int v412; // eax
  int v413; // eax
  void *v414; // rcx
  void *v415; // r9
  void *v416; // r10
  LPVOID v417; // r11
  int *v418; // r11
  unsigned __int64 v419; // r11
  int v420; // eax
  void *v421; // r10
  size_t v422; // rax
  HANDLE v423; // rax
  SIZE_T v424; // rsi
  HANDLE v425; // rax
  _DWORD *v426; // rsi
  __int64 v427; // r10
  int *v428; // rax
  int v429; // esi
  unsigned int v430; // r9d
  __int64 v431; // r10
  int v432; // r9d
  __int64 v433; // r10
  SIZE_T *v434; // rax
  SIZE_T *v435; // rcx
  __int64 v436; // r11
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r9d
  __int64 v440; // r11
  unsigned int *v441; // rax
  SIZE_T *v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  SIZE_T *v445; // rcx
  unsigned int v446; // r12d
  int v447; // r9d
  int v448; // r9d
  unsigned int *v449; // rax
  SIZE_T *v450; // rcx
  unsigned int v451; // r13d
  unsigned int v452; // r12d
  int v453; // r9d
  int v454; // eax
  int v455; // r9d
  size_t v456; // r10
  const void *v457; // r11
  int *v458; // rax
  int v459; // ecx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  unsigned int v463; // r11d
  _DWORD *v464; // r9
  unsigned int *v465; // rax
  __int64 v466; // rcx
  int v467; // r9d
  unsigned int v468; // r10d
  int *v469; // r10
  unsigned __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  _DWORD *v473; // r10
  unsigned int *v474; // rax
  int v475; // r9d
  unsigned int v476; // r10d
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
  unsigned int *v487; // r15
  unsigned int *v488; // r12
  int v489; // esi
  unsigned int v490; // r9d
  unsigned int v491; // ecx
  unsigned int v492; // esi
  HANDLE v493; // rax
  _DWORD *v494; // rax
  unsigned int v495; // r11d
  size_t v496; // rcx
  __int64 v497; // r9
  HANDLE v498; // rax
  int v499; // esi
  unsigned __int64 v500; // rsi
  unsigned __int8 v501; // al
  unsigned __int64 v502; // rcx
  char *v503; // rcx
  int v504; // esi
  unsigned __int8 *v505; // r8
  unsigned int v506; // r11d
  int v507; // edx
  unsigned int v508; // ecx
  int v509; // esi
  char v510; // bl
  int v511; // r9d
  _BYTE *v512; // rdi
  unsigned int v513; // esi
  unsigned int v514; // r9d
  unsigned int v515; // ecx
  char v516; // r15
  _BYTE *v517; // r14
  int v518; // r13d
  unsigned __int8 *v519; // rdx
  SIZE_T v520; // rdi
  int v521; // r12d
  unsigned int v522; // r15d
  int v523; // r9d
  int v524; // r8d
  int v525; // esi
  int v526; // r11d
  int v527; // esi
  int v528; // r11d
  int v529; // esi
  unsigned int v530; // r11d
  int v531; // esi
  int v532; // r11d
  int v533; // esi
  int v534; // r11d
  int v535; // esi
  int v536; // r11d
  unsigned int v537; // esi
  unsigned int v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  int v542; // r11d
  int v543; // esi
  int v544; // r11d
  int v545; // esi
  int v546; // r11d
  unsigned int v547; // esi
  int v548; // r11d
  unsigned int v549; // ecx
  int v550; // r11d
  int v551; // esi
  int v552; // r11d
  int v553; // esi
  int v554; // r11d
  int v555; // esi
  int v556; // r11d
  int v557; // esi
  const void *v558; // rsi
  HANDLE v559; // rax
  _QWORD *v560; // rbx
  int v561; // esi
  SIZE_T *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  int v568; // edx
  int v569; // esi
  int v570; // r11d
  int v571; // r11d
  HANDLE v572; // rax
  void *v573; // rax
  HANDLE v574; // rax
  _OWORD *v575; // rax
  HANDLE v576; // rax
  _QWORD *v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rax
  void *v585; // rbx
  LPVOID v586; // rcx
  LPVOID v587; // rcx
  HANDLE v588; // rax
  int v589; // eax
  int v590; // ecx
  SIZE_T v591; // r9
  int v592; // r11d
  unsigned int v593; // eax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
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
  int v615; // ebx
  unsigned int v616; // r11d
  int v617; // r10d
  void *v618; // r9
  int *v619; // rcx
  int v620; // r10d
  int v621; // r11d
  unsigned int v622; // r11d
  int v623; // r11d
  int v624; // r11d
  int v625; // r10d
  unsigned int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  unsigned int *v629; // rax
  void *v630; // rbx
  signed int LastError; // eax
  unsigned int v632; // r9d
  FARPROC ProcAddress; // rax
  int v634; // eax
  unsigned __int8 *v635; // rdx
  unsigned int *v636; // r8
  SIZE_T v637; // rcx
  unsigned int *v638; // r10
  unsigned int *v639; // rsi
  SIZE_T v640; // r15
  unsigned int *v641; // r10
  unsigned int v642; // esi
  unsigned int v643; // r11d
  SIZE_T v644; // rax
  SIZE_T v645; // r13
  unsigned int v646; // r10d
  HANDLE v647; // rax
  SIZE_T v648; // rsi
  unsigned int *v649; // rax
  HANDLE v650; // rax
  void *v651; // rax
  HANDLE v652; // rax
  void *v653; // rax
  const void *v654; // r15
  HANDLE v655; // rax
  void *v656; // rax
  unsigned int v657; // esi
  size_t v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  SIZE_T v663; // rax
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
  char *v674; // rax
  unsigned int v675; // r10d
  char *v676; // r9
  size_t v677; // rdx
  unsigned __int8 v678; // al
  unsigned int v679; // r8d
  unsigned int v680; // ecx
  unsigned int v681; // r11d
  int v682; // r14d
  unsigned __int8 *v683; // rdi
  int v684; // r10d
  unsigned int v685; // r10d
  int v686; // r11d
  unsigned int v687; // r11d
  _BYTE *v688; // rdx
  unsigned int v689; // esi
  unsigned int v690; // ecx
  unsigned int v691; // r9d
  char v692; // al
  char *v693; // rcx
  unsigned int v694; // r11d
  _BYTE *v695; // r15
  unsigned int v696; // esi
  unsigned __int8 *v697; // r13
  int v698; // ebx
  int v699; // r14d
  unsigned int v700; // r12d
  SIZE_T v701; // rax
  int v702; // r9d
  int v703; // r8d
  int v704; // ecx
  int v705; // r9d
  int v706; // r10d
  int v707; // r8d
  unsigned int v708; // r11d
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
  int v731; // edx
  int v732; // ecx
  int v733; // r11d
  int v734; // edx
  int v735; // r10d
  int v736; // r10d
  int v737; // r11d
  int v738; // r10d
  int v739; // r11d
  int v740; // r10d
  int v741; // r11d
  unsigned __int64 i; // rcx
  void *v743; // r10
  SIZE_T v744; // r11
  void *v745; // rbx
  int v746; // eax
  void *v747; // r9
  int v748; // esi
  SIZE_T v749; // r11
  void *v750; // r10
  int v751; // eax
  int v752; // eax
  void *v753; // r9
  SIZE_T v754; // r11
  void *v755; // r10
  int v756; // eax
  int v757; // eax
  void *v758; // rcx
  void *v759; // r9
  void *v760; // r10
  SIZE_T v761; // r11
  unsigned __int64 v762; // rcx
  void *v763; // rbx
  int *v764; // rcx
  SIZE_T v765; // r11
  SIZE_T v766; // r9
  void *v767; // r10
  LPVOID v768; // r11
  HANDLE v769; // rax
  size_t v770; // rbx
  HANDLE v771; // rax
  int v772; // edx
  int v773; // r8d
  unsigned int v775; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v776; // [rsp+34h] [rbp-CCh] BYREF
  int v777; // [rsp+38h] [rbp-C8h]
  int v778; // [rsp+40h] [rbp-C0h]
  LPVOID v779; // [rsp+48h] [rbp-B8h]
  SIZE_T *v780; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v781; // [rsp+58h] [rbp-A8h]
  size_t v782; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T dwBytes; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v784; // [rsp+70h] [rbp-90h]
  LPVOID v785; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v786; // [rsp+80h] [rbp-80h]
  SIZE_T Size; // [rsp+88h] [rbp-78h] BYREF
  void *v788; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T v789; // [rsp+98h] [rbp-68h]
  void *v790; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  char *v793; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v794; // [rsp+C8h] [rbp-38h] BYREF
  size_t v795; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v796; // [rsp+D8h] [rbp-28h]
  SIZE_T v797; // [rsp+E0h] [rbp-20h] BYREF
  int v798; // [rsp+E8h] [rbp-18h]
  unsigned int v799; // [rsp+ECh] [rbp-14h] BYREF
  int v800; // [rsp+F0h] [rbp-10h]
  unsigned int v801; // [rsp+F4h] [rbp-Ch] BYREF
  LPVOID v802; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v803[2]; // [rsp+100h] [rbp+0h]
  unsigned int v804; // [rsp+110h] [rbp+10h]
  unsigned __int64 v805; // [rsp+118h] [rbp+18h]
  DirectUI *v806; // [rsp+120h] [rbp+20h]
  unsigned int *v807; // [rsp+128h] [rbp+28h] BYREF
  int v808; // [rsp+130h] [rbp+30h]
  unsigned int v809; // [rsp+134h] [rbp+34h] BYREF
  unsigned int v810; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v811; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v812; // [rsp+140h] [rbp+40h] BYREF
  LPVOID v813[2]; // [rsp+148h] [rbp+48h]
  int v814; // [rsp+158h] [rbp+58h]
  int v815; // [rsp+15Ch] [rbp+5Ch]
  STRSAFE_PCNZWCH psza; // [rsp+160h] [rbp+60h]
  int *v817; // [rsp+168h] [rbp+68h] BYREF
  void *v818; // [rsp+170h] [rbp+70h]
  bool *v819; // [rsp+178h] [rbp+78h]
  unsigned int v820; // [rsp+188h] [rbp+88h]
  HMODULE phModule; // [rsp+190h] [rbp+90h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v823[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v824; // [rsp+1C0h] [rbp+C0h]
  unsigned int v825; // [rsp+1C4h] [rbp+C4h]
  int v826; // [rsp+1C8h] [rbp+C8h]
  _QWORD v827[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v828; // [rsp+1E0h] [rbp+E0h]
  unsigned int v829; // [rsp+1E4h] [rbp+E4h]
  int v830; // [rsp+1E8h] [rbp+E8h]
  __int64 v831; // [rsp+200h] [rbp+100h]
  __int64 v832; // [rsp+218h] [rbp+118h]
  LPVOID Src; // [rsp+230h] [rbp+130h] BYREF
  LPVOID v834; // [rsp+238h] [rbp+138h] BYREF
  void *v835; // [rsp+240h] [rbp+140h]

  v819 = a2;
  psza = psz;
  v2 = a2;
  v808 = 0;
  v3 = psz;
  v817 = 0LL;
  v4 = 0;
  v815 = 0;
  v5 = 1;
  if ( psz )
  {
    v804 = 0;
    v7 = 0;
    v793 = 0LL;
    v778 = 0;
    v8 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v793, v8);
    v818 = v793;
    if ( !v793 )
    {
      v9 = -2147024882;
      goto LABEL_47;
    }
    v802 = 0LL;
    v797 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v803 = 0LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v800 = -1;
    v798 = 56;
    v12 = v11;
    v9 = -1073741801;
    if ( !v11 )
      goto LABEL_284;
    v802 = v11;
    *v11 = xmmword_180755AC0[0];
    v11[1] = *((_OWORD *)&_ImageBase + 480685);
    v11[2] = *((_OWORD *)&_ImageBase + 480686);
    v11[3] = *((_OWORD *)&_ImageBase + 480687);
    v11[4] = *((_OWORD *)&_ImageBase + 480688);
    v11[5] = *((_OWORD *)&_ImageBase + 480689);
    v11[6] = *((_OWORD *)&_ImageBase + 480690);
    v11[7] = *((_OWORD *)&_ImageBase + 480691);
    v11[8] = xmmword_180755AC0[8];
    v11[9] = xmmword_180755AC0[9];
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = 0;
    v16 = v14;
    if ( !v14 )
    {
LABEL_7:
      v777 = v9;
LABEL_8:
      v7 = v15;
      goto LABEL_9;
    }
    *v14 = qword_180755A10;
    v797 = (SIZE_T)v14;
    v805 = __rdtsc();
    v776 = 0;
    v777 = RtlUIntAdd(4u, 4, (int *)&v775);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_8;
    v59 = RtlUIntAdd(0, v775, (int *)&v776);
    v9 = v59 | 0x10000000;
    v777 = v59 | 0x10000000;
    if ( v59 < 0 )
      goto LABEL_8;
    v777 = RtlUIntAdd(v60, 160, (int *)&v775);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_8;
    v61 = RtlUIntAdd(v776, v775, (int *)&v776);
    v9 = v63 | v61;
    v777 = v63 | v61;
    if ( (v63 | v61) < 0 )
      goto LABEL_8;
    v777 = RtlUIntAdd(v62, v62 + 4, (int *)&v775);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_8;
    v64 = RtlUIntAdd(v776, v775, (int *)&v776);
    v9 = v66 | v64;
    v777 = v66 | v64;
    if ( (v66 | v64) < 0 )
      goto LABEL_8;
    v777 = RtlUIntAdd(v65, v65 + 4, (int *)&v775);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_8;
    v67 = RtlUIntAdd(v776, v775, (int *)&v776);
    v9 = v69 | v67;
    v777 = v69 | v67;
    if ( (v69 | v67) < 0 )
      goto LABEL_8;
    if ( StringCchLengthW(v3, v68, &pcchLength) < 0 )
    {
      v9 = -1073741762;
      goto LABEL_7;
    }
    v777 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v775);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_8;
    v70 = RtlUIntAdd(v776, v775, (int *)&v776);
    v9 = v70 | 0x10000000;
    v777 = v70 | 0x10000000;
    if ( v70 < 0 )
      goto LABEL_8;
    v777 = RtlUIntAdd(v71, v71, (int *)&v775);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_8;
    v72 = RtlUIntAdd(v776, v775, (int *)&v776);
    v9 = v74 | v72;
    v777 = v74 | v72;
    if ( (v74 | v72) < 0 )
      goto LABEL_8;
    v777 = RtlUIntAdd(v73, v73, (int *)&v775);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_8;
    v75 = RtlUIntAdd(v776, v775, (int *)&v776);
    v9 = v76 | v75;
    v777 = v76 | v75;
    if ( (v76 | v75) < 0 )
      goto LABEL_8;
    HIDWORD(lpMem[0]) = v776;
    v77 = v776;
    v78 = GetProcessHeap();
    v79 = HeapAlloc(v78, 8u, v77);
    v80 = 0;
    if ( !v79 )
    {
      v9 = -1073741801;
LABEL_68:
      v777 = v9;
LABEL_69:
      v7 = 0;
      goto LABEL_9;
    }
    lpMem[1] = v79;
    LODWORD(lpMem[0]) = 0;
    v777 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (__int64 *)&v788);
    v9 = v777;
    if ( v777 < 0 )
      goto LABEL_69;
    if ( v81 + 2 > (unsigned int *)((char *)v81 + HIDWORD(lpMem[0])) )
    {
LABEL_72:
      v9 = -1073741789;
      goto LABEL_68;
    }
    v83 = v788;
    *v81 = v82;
    *v83 = 0;
    v84 = ++LODWORD(lpMem[0]);
    if ( lpMem[1] )
    {
      v88 = (int *)lpMem[1];
      v782 = (size_t)lpMem[1];
      if ( v84 )
      {
        do
        {
          v777 = RtlUIntAdd(4u, *v88, (int *)&v775);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_69;
          v777 = RtlULongLongAdd(v89, v775, (__int64 *)&v782);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_69;
          v88 = (int *)v782;
        }
        while ( v90 + 1 < v91 );
      }
      v777 = RtlULongLongAdd((unsigned __int64)v88, 4LL, (__int64 *)&v788);
      v9 = v777;
      if ( v777 >= 0 )
      {
        if ( v92 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_72;
        v93 = v788;
        v94 = v86 + 124;
        *v92 = 160;
        *v93 = *v12;
        v93[1] = v12[1];
        v93[2] = v12[2];
        v93[3] = v12[3];
        v93[4] = v12[4];
        v93[5] = v12[5];
        v93[6] = v12[6];
        *(_OWORD *)((char *)v93 + v94 - 16) = v12[7];
        *(_OWORD *)((char *)v93 + v94) = *(_OWORD *)((char *)v12 + v94);
        *(_OWORD *)((char *)v93 + v94 + 16) = *(_OWORD *)((char *)v12 + v94 + 16);
        v87 = (int)lpMem[0];
        goto LABEL_76;
      }
    }
    else
    {
      v777 = RtlUIntAdd(v82, 160, (int *)&v775);
      v9 = v777;
      if ( v777 < 0 )
        goto LABEL_69;
      v85 = RtlUIntAdd(HIDWORD(lpMem[0]), v775, (int *)lpMem + 1);
      v87 = (int)lpMem[0];
      v9 = v85;
      v777 = v85;
      if ( v85 >= 0 )
      {
LABEL_76:
        LODWORD(lpMem[0]) = ++v87;
        goto LABEL_85;
      }
    }
    if ( v9 < 0 )
      goto LABEL_139;
LABEL_85:
    if ( lpMem[1] )
    {
      v98 = (int *)lpMem[1];
      v782 = (size_t)lpMem[1];
      if ( v87 )
      {
        do
        {
          v777 = RtlUIntAdd(4u, *v98, (int *)&v775);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_69;
          v777 = RtlULongLongAdd(v99, v775, (__int64 *)&v782);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_69;
          v98 = (int *)v782;
        }
        while ( v100 + 1 < v101 );
      }
      v777 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&v788);
      v9 = v777;
      if ( v777 >= 0 )
      {
        if ( v102 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_72;
        v103 = v788;
        *v102 = 8;
        *v103 = *v16;
        v97 = (int)lpMem[0];
        goto LABEL_88;
      }
    }
    else
    {
      v777 = RtlUIntAdd(v86, 8, (int *)&v775);
      v9 = v777;
      if ( v777 < 0 )
        goto LABEL_69;
      v95 = RtlUIntAdd(HIDWORD(lpMem[0]), v775, (int *)lpMem + 1);
      v97 = (int)lpMem[0];
      v9 = v95;
      v777 = v95;
      if ( v95 >= 0 )
      {
LABEL_88:
        LODWORD(lpMem[0]) = ++v97;
        goto LABEL_97;
      }
    }
    if ( v9 < 0 )
      goto LABEL_139;
LABEL_97:
    if ( lpMem[1] )
    {
      v107 = (int *)lpMem[1];
      v782 = (size_t)lpMem[1];
      if ( v97 )
      {
        do
        {
          v777 = RtlUIntAdd(4u, *v107, (int *)&v775);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_69;
          v777 = RtlULongLongAdd(v108, v775, (__int64 *)&v782);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_69;
          v107 = (int *)v782;
        }
        while ( v109 + 1 < v110 );
      }
      v777 = RtlULongLongAdd((unsigned __int64)v107, 4LL, (__int64 *)&v788);
      v9 = v777;
      if ( v777 >= 0 )
      {
        if ( v111 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_72;
        v112 = v788;
        v113 = v805;
        *v111 = 8;
        *v112 = v113;
        v106 = (int)lpMem[0];
        goto LABEL_100;
      }
    }
    else
    {
      v777 = RtlUIntAdd(v96, 8, (int *)&v775);
      v9 = v777;
      if ( v777 < 0 )
        goto LABEL_69;
      v104 = RtlUIntAdd(HIDWORD(lpMem[0]), v775, (int *)lpMem + 1);
      v106 = (int)lpMem[0];
      v9 = v104;
      v777 = v104;
      if ( v104 >= 0 )
      {
LABEL_100:
        LODWORD(lpMem[0]) = v106 + 1;
        goto LABEL_109;
      }
    }
    if ( v9 < 0 )
      goto LABEL_139;
LABEL_109:
    v114 = psza;
    if ( StringCchLengthW(psza, v105, &v782) < 0 )
    {
      v9 = -1073741762;
      goto LABEL_68;
    }
    v777 = RtlULongLongAdd(v782, 1LL, (__int64 *)&v782);
    v9 = v777;
    if ( v777 >= 0 )
    {
      if ( 2 * (_DWORD)v782 )
      {
        if ( lpMem[1] )
        {
          v117 = (int *)lpMem[1];
          v782 = (size_t)lpMem[1];
          if ( v115 )
          {
            while ( 1 )
            {
              v777 = RtlUIntAdd(4u, *v117, (int *)&v775);
              v9 = v777;
              if ( v777 < 0 )
                break;
              v777 = RtlULongLongAdd(v118, v775, (__int64 *)&v782);
              v9 = v777;
              if ( v777 < 0 )
                break;
              v117 = (int *)v782;
              if ( ++v80 >= v115 )
                goto LABEL_121;
            }
          }
          else
          {
LABEL_121:
            v777 = RtlULongLongAdd((unsigned __int64)v117, 4LL, (__int64 *)&v788);
            v9 = v777;
            if ( v777 >= 0 )
            {
              if ( (char *)v119 + v120 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
              {
                v121 = v788;
                *v119 = v120;
                memcpy_0(v121, v114, (unsigned int)v120);
                v115 = ++LODWORD(lpMem[0]);
              }
              else
              {
                v9 = -1073741789;
                v777 = -1073741789;
              }
            }
          }
        }
        else
        {
          v777 = RtlUIntAdd(4u, 2 * (int)v782, (int *)&v775);
          v9 = v777;
          if ( v777 >= 0 )
          {
            v116 = RtlUIntAdd(HIDWORD(lpMem[0]), v775, (int *)lpMem + 1);
            v115 = (unsigned int)lpMem[0];
            v9 = v116;
            v777 = v116;
            if ( v116 >= 0 )
            {
              v115 = LODWORD(lpMem[0]) + 1;
              v777 = 0;
              ++LODWORD(lpMem[0]);
              v9 = 0;
            }
          }
        }
      }
      else
      {
        v9 = -1073741811;
        v777 = -1073741811;
      }
    }
    if ( v9 < 0 )
      goto LABEL_139;
    if ( lpMem[1] )
    {
      v125 = (int *)lpMem[1];
      v782 = (size_t)lpMem[1];
      if ( v115 )
      {
        do
        {
          v777 = RtlUIntAdd(4u, *v125, (int *)&v775);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_139;
          v777 = RtlULongLongAdd(v126, v775, (__int64 *)&v782);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_139;
          v125 = (int *)v782;
        }
        while ( v127 + 1 < v128 );
      }
      v777 = RtlULongLongAdd((unsigned __int64)v125, 4LL, (__int64 *)&v788);
      v9 = v777;
      if ( v777 >= 0 )
      {
        if ( v129 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_138;
        v130 = v788;
        *v129 = v123;
        *v130 = 0;
        v124 = (int)lpMem[0];
        goto LABEL_131;
      }
    }
    else
    {
      v777 = RtlUIntAdd(4u, 4, (int *)&v775);
      v9 = v777;
      if ( v777 < 0 )
        goto LABEL_139;
      v122 = RtlUIntAdd(HIDWORD(lpMem[0]), v775, (int *)lpMem + 1);
      v124 = (int)lpMem[0];
      v9 = v122;
      v777 = v122;
      if ( v122 >= 0 )
      {
LABEL_131:
        LODWORD(lpMem[0]) = ++v124;
LABEL_142:
        if ( !lpMem[1] )
        {
          v777 = RtlUIntAdd(v123, v123, (int *)&v775);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_139;
          v777 = RtlUIntAdd(HIDWORD(lpMem[0]), v775, (int *)lpMem + 1);
          v9 = v777;
          if ( v777 >= 0 )
            goto LABEL_145;
LABEL_153:
          if ( v9 < 0 )
            goto LABEL_139;
          goto LABEL_154;
        }
        v132 = (int *)lpMem[1];
        v782 = (size_t)lpMem[1];
        if ( v124 )
        {
          do
          {
            v777 = RtlUIntAdd(4u, *v132, (int *)&v775);
            v9 = v777;
            if ( v777 < 0 )
              goto LABEL_139;
            v777 = RtlULongLongAdd(v133, v775, (__int64 *)&v782);
            v9 = v777;
            if ( v777 < 0 )
              goto LABEL_139;
            v132 = (int *)v782;
          }
          while ( v134 + 1 < v135 );
        }
        v777 = RtlULongLongAdd((unsigned __int64)v132, 4LL, (__int64 *)&v788);
        v9 = v777;
        if ( v777 < 0 )
          goto LABEL_153;
        if ( v136 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        {
          v137 = v788;
          *v136 = v131;
          *v137 = v131;
LABEL_145:
          ++LODWORD(lpMem[0]);
LABEL_154:
          v777 = RtlUIntAdd(v131, v131, (int *)&v775);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_139;
          v776 = v775;
          v777 = RtlUIntAdd(v138, 8, (int *)&v775);
          v9 = v777;
          if ( v777 < 0 )
            goto LABEL_139;
          v777 = RtlUIntAdd(v139, v775, (int *)&v776);
          v9 = v777;
          if ( v777 >= 0 )
          {
            v777 = RtlUIntAdd(v140, v140, (int *)&v775);
            v9 = v777;
            if ( v777 < 0 )
              goto LABEL_139;
            v777 = RtlUIntAdd(v776, v775, (int *)&v776);
            v9 = v777;
            if ( v777 >= 0 )
            {
              v777 = RtlUIntAdd(v141, v141, (int *)&v775);
              v9 = v777;
              if ( v777 < 0 )
                goto LABEL_139;
              v777 = RtlUIntAdd(v776, v775, (int *)&v776);
              v9 = v777;
              if ( v777 >= 0 )
              {
                v777 = RtlUIntAdd(v142, v142, (int *)&v775);
                v9 = v777;
                if ( v777 < 0 )
                  goto LABEL_139;
                v777 = RtlUIntAdd(v776, v775, (int *)&v776);
                v9 = v777;
                if ( v777 >= 0 )
                {
                  v777 = RtlUIntAdd(v143, v143, (int *)&v775);
                  v9 = v777;
                  if ( v777 < 0 )
                    goto LABEL_139;
                  v777 = RtlUIntAdd(v776, v775, (int *)&v776);
                  v9 = v777;
                  if ( v777 >= 0 )
                  {
                    LODWORD(dwBytes) = v776;
                    goto LABEL_168;
                  }
                }
              }
            }
          }
          if ( v9 >= 0 )
          {
            LODWORD(dwBytes) = v814;
LABEL_168:
            v144 = 0LL;
            v789 = 0LL;
            v776 = 0;
            v145 = 0LL;
            v780 = 0LL;
            v779 = 0LL;
            v146 = 0LL;
            v786 = 0;
            v784 = 0LL;
            v834 = 0LL;
            pcchLength = __rdtsc();
            v801 = 8;
            v148 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v801);
            if ( v148 >= 0 )
            {
              v149 = (v801 + 7) & 0xFFFFFFF8;
              if ( v149 < v801 )
              {
                v9 = -805306219;
LABEL_171:
                v777 = v9;
                goto LABEL_139;
              }
              v801 = (v801 + 7) & 0xFFFFFFF8;
              v150 = v149;
              v151 = GetProcessHeap();
              v152 = HeapAlloc(v151, 8u, v150);
              if ( !v152 )
              {
                v9 = -805306345;
                v777 = -805306345;
                v7 = 0;
                goto LABEL_9;
              }
              v782 = (size_t)v152;
              *v152 = lpMem[0];
              v148 = RtlULongLongAdd((unsigned __int64)v152, 4LL, (__int64 *)&v782);
              if ( v148 < 0
                || (v154 = v782,
                    *(_DWORD *)v782 = HIDWORD(lpMem[0]),
                    v148 = RtlULongLongAdd(v154, v153, (__int64 *)&v782),
                    v148 < 0) )
              {
                v155 = GetProcessHeap();
                HeapFree(v155, 0, v152);
                v147 = 0;
              }
              else
              {
                *(_QWORD *)((char *)v152 + v801 - 8) = pcchLength;
                memcpy_0((void *)v782, lpMem[1], HIDWORD(lpMem[0]));
                v147 = v801;
                v144 = (unsigned __int8 *)v152;
                v776 = v801;
                v789 = (SIZE_T)v152;
              }
            }
            v9 = v148 | 0x10000000;
            v777 = v9;
            if ( v9 < 0 )
              goto LABEL_257;
            v785 = 0LL;
            if ( !v144 )
            {
              v9 = -805306355;
              goto LABEL_171;
            }
            v156 = v147;
            v806 = (DirectUI *)v147;
            if ( !v147 || (Size = v147 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
            {
              v9 = -805306367;
              v777 = -805306367;
LABEL_258:
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v144);
LABEL_259:
              v7 = 0;
              if ( v145 )
              {
                v262 = (void *)*((_QWORD *)v145 + 1);
                if ( v262 )
                {
                  v263 = GetProcessHeap();
                  HeapFree(v263, 0, v262);
                  *((_QWORD *)v145 + 1) = 0LL;
                }
                v264 = (void *)*((_QWORD *)v145 + 3);
                if ( v264 )
                {
                  v265 = GetProcessHeap();
                  HeapFree(v265, 0, v264);
                  *((_QWORD *)v145 + 3) = 0LL;
                }
                v266 = (void *)*((_QWORD *)v145 + 5);
                if ( v266 )
                {
                  v267 = GetProcessHeap();
                  HeapFree(v267, 0, v266);
                  *((_QWORD *)v145 + 5) = 0LL;
                }
                v268 = GetProcessHeap();
                HeapFree(v268, 0, v145);
              }
              v269 = v779;
              if ( v779 )
              {
                v270 = GetProcessHeap();
                HeapFree(v270, 0, v269);
              }
              if ( v146 )
              {
                v271 = GetProcessHeap();
                HeapFree(v271, 0, v146);
              }
              v272 = v784;
              if ( v784 )
              {
                v273 = (void *)*((_QWORD *)v784 + 1);
                if ( v273 )
                {
                  v274 = GetProcessHeap();
                  HeapFree(v274, 0, v273);
                  v272[1] = 0LL;
                }
                v275 = (void *)v272[3];
                if ( v275 )
                {
                  v276 = GetProcessHeap();
                  HeapFree(v276, 0, v275);
                  v272[3] = 0LL;
                }
                v277 = (void *)v272[5];
                if ( v277 )
                {
                  v278 = GetProcessHeap();
                  HeapFree(v278, 0, v277);
                  v272[5] = 0LL;
                }
                v279 = GetProcessHeap();
                HeapFree(v279, 0, v272);
              }
              v280 = v834;
              if ( v834 )
              {
                v281 = GetProcessHeap();
                HeapFree(v281, 0, v280);
              }
              if ( v9 >= 0 )
              {
                if ( !LODWORD(v803[0]) )
                {
LABEL_283:
                  v9 = -1073425151;
LABEL_284:
                  v777 = v9;
                  goto LABEL_9;
                }
                if ( !v803[1] )
                  goto LABEL_475;
                v426 = v803[1];
                pcchLength = (size_t)v803[1];
                v777 = RtlULongLongAdd((unsigned __int64)v803[1], 4LL, (__int64 *)&pcchLength);
                v9 = v777;
                if ( v777 < 0 )
                  goto LABEL_9;
                v428 = (int *)pcchLength;
                if ( !*v426 )
                  v428 = 0LL;
                if ( *v426 != (_DWORD)v427 )
                  goto LABEL_452;
                v9 = *v428;
                v777 = v9;
                if ( v9 == -805306333 )
                {
                  v429 = -2147024774;
                }
                else
                {
                  v429 = v9;
                  if ( v9 != -2147024774 && v9 < 0 )
                    goto LABEL_9;
                }
                if ( LODWORD(v803[0]) != 6 )
                  goto LABEL_283;
                if ( !v803[1] )
                  goto LABEL_475;
                v780 = (SIZE_T *)v803[1];
                v777 = RtlULongLongAdd((unsigned __int64)v803[1], v427, (__int64 *)&v780);
                v9 = v777;
                if ( v777 < 0 )
                  goto LABEL_9;
                v777 = RtlULongLongAdd((unsigned __int64)v780, v430, (__int64 *)&v780);
                v9 = v777;
                if ( v777 < 0 )
                  goto LABEL_9;
                v777 = RtlULongLongAdd((unsigned __int64)v780, v431, (__int64 *)&v780);
                v9 = v777;
                if ( v777 < 0 )
                  goto LABEL_9;
                v434 = v780;
                if ( !v432 )
                  v434 = 0LL;
                if ( v432 != 8 )
                {
LABEL_452:
                  v9 = -1073741789;
                  goto LABEL_284;
                }
                Size = *v434;
                if ( !v803[1] )
                {
LABEL_475:
                  v9 = -1073741811;
                  goto LABEL_284;
                }
                v435 = (SIZE_T *)v803[1];
                v780 = (SIZE_T *)v803[1];
                v436 = v433;
                while ( 1 )
                {
                  v777 = RtlULongLongAdd((unsigned __int64)v435, v436, (__int64 *)&v780);
                  v9 = v777;
                  if ( v777 < 0 )
                    break;
                  v777 = RtlULongLongAdd((unsigned __int64)v780, v437, (__int64 *)&v780);
                  v9 = v777;
                  if ( v777 < 0 )
                    break;
                  v435 = v780;
                  if ( (unsigned int)(v438 + 1) >= 2 )
                  {
                    v777 = RtlULongLongAdd((unsigned __int64)v780, v436, (__int64 *)&v780);
                    v9 = v777;
                    if ( v777 < 0 )
                      break;
                    v441 = (unsigned int *)v780;
                    if ( !v439 )
                      v441 = 0LL;
                    if ( v439 != (_DWORD)v440 )
                      goto LABEL_452;
                    v775 = *v441;
                    if ( !v803[1] )
                      goto LABEL_475;
                    v442 = (SIZE_T *)v803[1];
                    v780 = (SIZE_T *)v803[1];
                    while ( 1 )
                    {
                      v777 = RtlULongLongAdd((unsigned __int64)v442, v440, (__int64 *)&v780);
                      v9 = v777;
                      if ( v777 < 0 )
                        goto LABEL_9;
                      v777 = RtlULongLongAdd((unsigned __int64)v780, v443, (__int64 *)&v780);
                      v9 = v777;
                      if ( v777 < 0 )
                        goto LABEL_9;
                      v442 = v780;
                      if ( (unsigned int)(v444 + 1) >= 3 )
                      {
                        v777 = RtlULongLongAdd((unsigned __int64)v780, v440, (__int64 *)&v780);
                        v9 = v777;
                        if ( v777 >= 0 )
                        {
                          v445 = (SIZE_T *)v803[1];
                          v780 = (SIZE_T *)v803[1];
                          while ( 1 )
                          {
                            v446 = *(_DWORD *)v445;
                            v777 = RtlULongLongAdd((unsigned __int64)v445, 4LL, (__int64 *)&v780);
                            v9 = v777;
                            if ( v777 < 0 )
                              break;
                            v777 = RtlULongLongAdd((unsigned __int64)v780, v446, (__int64 *)&v780);
                            v9 = v777;
                            if ( v777 < 0 )
                              break;
                            v445 = v780;
                            if ( (unsigned int)(v447 + 1) >= 4 )
                            {
                              v777 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v780);
                              v9 = v777;
                              if ( v777 < 0 )
                                goto LABEL_9;
                              v449 = (unsigned int *)v780;
                              if ( !v448 )
                                v449 = 0LL;
                              if ( v448 == 4 )
                              {
                                v450 = (SIZE_T *)v803[1];
                                v451 = *v449;
                                v780 = (SIZE_T *)v803[1];
                                do
                                {
                                  v452 = *(_DWORD *)v450;
                                  v9 = RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v780);
                                  v777 = v9;
                                  if ( v9 < 0 )
                                  {
                                    v7 = 0;
                                    goto LABEL_9;
                                  }
                                  v777 = RtlULongLongAdd((unsigned __int64)v780, v452, (__int64 *)&v780);
                                  v9 = v777;
                                  if ( v777 < 0 )
                                    goto LABEL_501;
                                  v450 = v780;
                                }
                                while ( (unsigned int)(v453 + 1) < 5 );
                                v454 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v780);
                                v777 = v454;
                                v9 = v454;
                                if ( v454 < 0 )
                                {
                                  v777 = v454;
                                  goto LABEL_501;
                                }
                                v458 = (int *)v780;
                                if ( !v455 )
                                  v458 = 0LL;
                                if ( v455 != 4 )
                                {
                                  v9 = -1073741789;
                                  goto LABEL_500;
                                }
                                if ( v805 != Size )
                                {
                                  v9 = -1073425151;
LABEL_500:
                                  v777 = v9;
LABEL_501:
                                  v7 = 0;
                                  goto LABEL_9;
                                }
                                v459 = *v458;
                                v804 = v775;
                                v778 = v459;
                                if ( v451 > 4 || (unsigned int)v456 > 4 )
                                {
                                  v9 = -2147024774;
                                  v7 = v459;
                                  v777 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v818, v457, v456);
                                  v7 = v778;
                                  if ( v429 )
                                  {
                                    v9 = v429;
                                    v777 = v429;
                                  }
                                }
                                goto LABEL_9;
                              }
                              goto LABEL_452;
                            }
                          }
                        }
                        goto LABEL_9;
                      }
                    }
                  }
                }
              }
LABEL_9:
              lpMem[0] = 0LL;
              v17 = lpMem[1];
              if ( lpMem[1] )
              {
                v18 = GetProcessHeap();
                HeapFree(v18, 0, v17);
                lpMem[1] = 0LL;
              }
              v19 = v803[1];
              v803[0] = 0LL;
              if ( v803[1] )
              {
                v20 = GetProcessHeap();
                HeapFree(v20, 0, v19);
                v803[1] = 0LL;
              }
              v21 = v802;
              if ( v802 )
              {
                v22 = GetProcessHeap();
                HeapFree(v22, 0, v21);
              }
              v23 = (void *)v797;
              if ( v797 )
              {
                v24 = GetProcessHeap();
                HeapFree(v24, 0, v23);
              }
              if ( v9 < 0 )
                goto LABEL_46;
              if ( !v7 )
              {
LABEL_45:
                v817 = (int *)v818;
                v793 = 0LL;
LABEL_46:
                v2 = v819;
                LODWORD(v3) = (_DWORD)psza;
LABEL_47:
                v58 = v804;
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v793);
                if ( v9 >= 0 )
                {
                  if ( v58 == 4 )
                  {
                    v6 = v815;
                    v4 = *v817;
                    goto LABEL_823;
                  }
                }
                else
                {
                  switch ( v9 )
                  {
                    case -805306316:
                      v6 = -1073418222;
LABEL_819:
                      v4 = v808;
LABEL_823:
                      v5 = 1;
                      goto LABEL_824;
                    case -805306139:
                    case -1073425151:
                      v6 = -1073418201;
                      goto LABEL_819;
                    case -805306306:
                      v6 = -1073418200;
                      goto LABEL_819;
                  }
                  v6 = v9;
                  if ( v9 != -2147024774 )
                    goto LABEL_819;
                }
                v6 = -1073418210;
                goto LABEL_819;
              }
              v796 = 0LL;
              *(_OWORD *)v813 = 0LL;
              v25 = 0LL;
              v26 = 0LL;
              v27 = GetProcessHeap();
              v28 = HeapAlloc(v27, 8u, 0xA0uLL);
              v29 = v28;
              if ( !v28 )
              {
LABEL_37:
                v52 = v796;
                v795 = 0LL;
                if ( v796 )
                {
                  v53 = GetProcessHeap();
                  HeapFree(v53, 0, v52);
                  v796 = 0LL;
                }
                v54 = v813[1];
                v813[0] = 0LL;
                if ( v813[1] )
                {
                  v55 = GetProcessHeap();
                  HeapFree(v55, 0, v54);
                  v813[1] = 0LL;
                }
                if ( v25 )
                {
                  v56 = GetProcessHeap();
                  HeapFree(v56, 0, v25);
                }
                if ( v26 )
                {
                  v57 = GetProcessHeap();
                  HeapFree(v57, 0, v26);
                }
                goto LABEL_45;
              }
              v784 = v28;
              *v28 = xmmword_180755AC0[0];
              v28[1] = xmmword_180755AC0[1];
              v28[2] = xmmword_180755AC0[2];
              v28[3] = xmmword_180755AC0[3];
              v28[4] = xmmword_180755AC0[4];
              v28[5] = xmmword_180755AC0[5];
              v28[6] = xmmword_180755AC0[6];
              v28[7] = xmmword_180755AC0[7];
              v28[8] = xmmword_180755AC0[8];
              v28[9] = xmmword_180755AC0[9];
              v30 = GetProcessHeap();
              v31 = HeapAlloc(v30, 8u, 8uLL);
              v32 = v31;
              if ( !v31 )
                goto LABEL_36;
              v26 = v31;
              *v31 = qword_180755A10;
              v835 = v31;
              Size = __rdtsc();
              LODWORD(dwBytes) = 0;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v775) < 0
                || (int)RtlUIntAdd(0, v775, (int *)&dwBytes) < 0
                || (int)RtlUIntAdd(v33, 160, (int *)&v775) < 0
                || (v34 = RtlUIntAdd(dwBytes, v775, (int *)&dwBytes), (v37 | v34) < 0)
                || (int)RtlUIntAdd(v36, v35 + 8, (int *)&v775) < 0
                || (v38 = RtlUIntAdd(dwBytes, v775, (int *)&dwBytes), (v41 | v38) < 0)
                || (int)RtlUIntAdd(v40, v39 + 8, (int *)&v775) < 0
                || (v42 = RtlUIntAdd(dwBytes, v775, (int *)&dwBytes), (v43 | v42) < 0) )
              {
LABEL_36:
                v25 = v29;
                goto LABEL_37;
              }
              HIDWORD(v795) = dwBytes;
              v44 = dwBytes;
              v45 = GetProcessHeap();
              v46 = HeapAlloc(v45, 8u, v44);
              if ( !v46 )
                goto LABEL_35;
              v796 = v46;
              LODWORD(v795) = 0;
              if ( (int)RtlULongLongAdd((unsigned __int64)v46, 4LL, (__int64 *)&v807) < 0
                || v47 + 2 > (unsigned int *)((char *)v47 + HIDWORD(v795)) )
              {
                goto LABEL_35;
              }
              v49 = v807;
              *v47 = v48;
              *v49 = v48;
              v50 = v795 + 1;
              LODWORD(v795) = v795 + 1;
              if ( v796 )
              {
                v460 = (int *)v796;
                v793 = (char *)v796;
                if ( v50 )
                {
                  while ( (int)RtlUIntAdd(4u, *v460, (int *)&v775) >= 0
                       && (int)RtlULongLongAdd(v461, v775, (__int64 *)&v793) >= 0 )
                  {
                    v460 = (int *)v793;
                    if ( v462 + 1 >= v463 )
                      goto LABEL_513;
                  }
                  goto LABEL_35;
                }
LABEL_513:
                if ( (int)RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v807) < 0
                  || v464 + 41 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
                {
                  goto LABEL_35;
                }
                v465 = v807;
                v466 = v51 + 124;
                *v464 = 160;
                *(_OWORD *)v465 = *v29;
                *((_OWORD *)v465 + 1) = v29[1];
                *((_OWORD *)v465 + 2) = v29[2];
                *((_OWORD *)v465 + 3) = v29[3];
                *((_OWORD *)v465 + 4) = v29[4];
                *((_OWORD *)v465 + 5) = v29[5];
                *((_OWORD *)v465 + 6) = v29[6];
                *(_OWORD *)((char *)v465 + v466 - 16) = v29[7];
                *(_OWORD *)((char *)v465 + v466) = *(_OWORD *)((char *)v29 + v466);
                *(_OWORD *)((char *)v465 + v466 + 16) = *(_OWORD *)((char *)v29 + v466 + 16);
              }
              else if ( (int)RtlUIntAdd(v48, 160, (int *)&v775) < 0
                     || (int)RtlUIntAdd(HIDWORD(v795), v775, (int *)&v795 + 1) < 0 )
              {
                goto LABEL_35;
              }
              v467 = v795 + 1;
              LODWORD(v795) = v795 + 1;
              if ( v796 )
              {
                v469 = (int *)v796;
                v793 = (char *)v796;
                if ( v467 )
                {
                  while ( (int)RtlUIntAdd(4u, *v469, (int *)&v775) >= 0
                       && (int)RtlULongLongAdd(v470, v775, (__int64 *)&v793) >= 0 )
                  {
                    v469 = (int *)v793;
                    if ( v472 + 1 >= v471 )
                      goto LABEL_524;
                  }
                  goto LABEL_35;
                }
LABEL_524:
                if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, (__int64 *)&v807) < 0
                  || v473 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
                {
                  goto LABEL_35;
                }
                v474 = v807;
                *v473 = 8;
                v468 = 4;
                *(_QWORD *)v474 = *v32;
              }
              else if ( (int)RtlUIntAdd(v51, 8, (int *)&v775) < 0
                     || (int)RtlUIntAdd(HIDWORD(v795), v775, (int *)&v795 + 1) < 0 )
              {
                goto LABEL_35;
              }
              v475 = v795 + 1;
              LODWORD(v795) = v795 + 1;
              if ( v796 )
              {
                v477 = (int *)v796;
                v793 = (char *)v796;
                if ( v475 )
                {
                  while ( (int)RtlUIntAdd(4u, *v477, (int *)&v775) >= 0
                       && (int)RtlULongLongAdd(v478, v775, (__int64 *)&v793) >= 0 )
                  {
                    v477 = (int *)v793;
                    if ( v480 + 1 >= v479 )
                      goto LABEL_535;
                  }
                  goto LABEL_35;
                }
LABEL_535:
                if ( (int)RtlULongLongAdd((unsigned __int64)v477, 4LL, (__int64 *)&v807) < 0
                  || v481 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
                {
                  goto LABEL_35;
                }
                v482 = (SIZE_T *)v807;
                v483 = Size;
                *v481 = 8;
                v476 = 4;
                *v482 = v483;
              }
              else if ( (int)RtlUIntAdd(v468, 8, (int *)&v775) < 0
                     || (int)RtlUIntAdd(HIDWORD(v795), v775, (int *)&v795 + 1) < 0 )
              {
                goto LABEL_35;
              }
              LODWORD(v795) = v795 + 1;
              if ( (int)RtlUIntAdd(v476, v476, (int *)&v775) >= 0
                && (int)RtlUIntAdd(v484, 8, (int *)&v794) >= 0
                && (int)RtlUIntAdd(v485, (int)v794, (int *)&v775) >= 0 )
              {
                v486 = 0LL;
                v778 = v775;
                v790 = 0LL;
                v487 = 0LL;
                LODWORD(dwBytes) = 0;
                v488 = 0LL;
                v785 = 0LL;
                v779 = 0LL;
                v786 = 0;
                v789 = 0LL;
                Src = 0LL;
                Size = __rdtsc();
                v799 = 8;
                v489 = RtlUIntAdd(8u, SHIDWORD(v795), (int *)&v799);
                if ( v489 >= 0 )
                {
                  v491 = (v799 + 7) & 0xFFFFFFF8;
                  if ( v491 < v799 )
                    goto LABEL_646;
                  v799 = (v799 + 7) & 0xFFFFFFF8;
                  v492 = v491;
                  v493 = GetProcessHeap();
                  v494 = HeapAlloc(v493, 8u, v492);
                  v797 = (SIZE_T)v494;
                  if ( !v494 )
                    goto LABEL_646;
                  v782 = (size_t)v494;
                  *v494 = v795;
                  v489 = RtlULongLongAdd((unsigned __int64)v494, 4LL, (__int64 *)&v782);
                  if ( v489 < 0
                    || (v496 = v782,
                        *(_DWORD *)v782 = HIDWORD(v795),
                        v489 = RtlULongLongAdd(v496, v495, (__int64 *)&v782),
                        v489 < 0) )
                  {
                    v498 = GetProcessHeap();
                    HeapFree(v498, 0, (LPVOID)v797);
                    v490 = 0;
                  }
                  else
                  {
                    *(_QWORD *)(v799 + v497 - 8) = Size;
                    memcpy_0((void *)v782, v796, HIDWORD(v795));
                    v486 = (unsigned __int8 *)v797;
                    v490 = v799;
                    v790 = (void *)v797;
                    LODWORD(dwBytes) = v799;
                  }
                }
                v499 = v489 | 0x10000000;
                if ( v499 < 0 )
                  goto LABEL_618;
                v782 = 0LL;
                if ( v486 )
                {
                  v500 = v490;
                  if ( !v490
                    || (pcchLength = v490 + 8LL, (v797 = (SIZE_T)DirectUI::HAlloc((DirectUI *)pcchLength)) == 0) )
                  {
                    v499 = -805306367;
                    goto LABEL_619;
                  }
                  v501 = 0;
                  v781 = 0;
                  v502 = 0LL;
                  if ( v500 )
                  {
                    do
                      v501 ^= v486[v502++];
                    while ( v502 < v500 );
                    v781 = v501;
                  }
                  v503 = (char *)v797;
                  v793 = (char *)v797;
                  v834 = (LPVOID)0xC81ECB17B1B54A58LL;
                  v776 = 0;
                  v504 = -1;
                  v505 = v486;
                  LODWORD(v794) = 0;
                  v506 = 0;
                  v507 = dwBytes & 7;
                  if ( (dwBytes & 7) != 0 )
                  {
                    v508 = 0;
                    v509 = 0;
                    v775 = 0;
                    v510 = 56;
                    do
                    {
                      v511 = *v505++;
                      if ( v508 >= 4 )
                        v509 |= v511 << v510;
                      else
                        v506 |= v511 << (v510 - 32);
                      v510 -= 8;
                      v508 = v775 + 1;
                      LODWORD(v794) = v509;
                      v776 = v506;
                      v775 = v508;
                    }
                    while ( (int)v508 < v507 );
                    v512 = v793;
                    v506 ^= 0xB17A307A;
                    v513 = v509 ^ 0x42F6B18D;
                    v790 = v486;
                    v514 = v513;
                    v515 = v506;
                    do
                    {
                      Size = (SIZE_T)(v512 + 1);
                      if ( (unsigned int)v488 >= 4 )
                      {
                        v514 = __ROL4__(v514, 8);
                        v516 = v514;
                      }
                      else
                      {
                        v515 = __ROL4__(v515, 8);
                        v516 = v515;
                      }
                      *v512 = v516;
                      LODWORD(v488) = (_DWORD)v488 + 1;
                      v512 = (_BYTE *)Size;
                    }
                    while ( (int)v488 < v507 );
                    v503 = (char *)Size;
                    v487 = (unsigned int *)v785;
                    v793 = (char *)Size;
                    v488 = (unsigned int *)v785;
                    if ( (unsigned int)v507 <= 4 )
                    {
                      v504 = 0;
                      if ( (unsigned int)v507 >= 4 )
                        goto LABEL_571;
                      v506 = v506 >> (8 * (4 - v507)) << (8 * (4 - v507));
                    }
                    else
                    {
                      v504 = v513 >> (8 * (8 - v507)) << (8 * (8 - v507));
                    }
                    v503 = v793;
                  }
LABEL_571:
                  Size = (unsigned __int64)(unsigned int)dwBytes >> 3;
                  if ( Size )
                  {
                    v517 = v503 + 7;
                    v518 = WORD2(v834);
                    v519 = v505 + 2;
                    v520 = Size;
                    v521 = (int)v794;
                    v522 = v776;
                    v775 = WORD1(v834);
                    do
                    {
                      v523 = v519[1] | ((*v519 | ((*(v519 - 1) | (*(v519 - 2) << 8)) << 8)) << 8);
                      v524 = v519[5] | ((v519[4] | ((v519[3] | (v519[2] << 8)) << 8)) << 8);
                      Size = (SIZE_T)(v519 + 8);
                      v525 = v524 ^ v504;
                      v526 = v523 ^ HIDWORD(v834) ^ (v525 - 19032) ^ v506;
                      v527 = (__ROR4__(v526, 7) + WORD1(v834) * __ROR4__(v526 ^ HIDWORD(v834), 15)) ^ v525;
                      v528 = (v518 * __ROR4__(v527 - 1313519016, 9) - __ROR4__(v527, 10)) ^ v526;
                      v529 = (__ROL4__(v528, 5) + HIWORD(v834) * __ROL4__(v528 ^ v518, 4)) ^ v527;
                      v530 = (HIDWORD(v834) - (v529 ^ 0xB1B54A58)) ^ v528;
                      v531 = (WORD1(v834) * (v530 - 19032) - (v530 >> 6)) ^ v529;
                      v532 = (19032 * (v518 ^ __ROR4__(v531, 15))) ^ v530;
                      v533 = (v518 * (HIWORD(v834) + __ROR4__(~v532, 3))) ^ v531;
                      v534 = (v533 - HIDWORD(v834) - 19032) ^ v532;
                      v535 = (v775 * (v534 ^ HIWORD(v834))) ^ __ROR4__(v534, 10) ^ v533;
                      v536 = __ROR4__(v535, 3) ^ (v518 * __ROL4__(v535 ^ 0x4A58, 6)) ^ v534;
                      v537 = (19032 * (__ROR4__(v536, 15) - HIWORD(v834))) ^ v535;
                      v538 = (v537 >> 15) ^ (19032 * __ROL4__(v537 - v518, 3)) ^ (v537 >> 1) ^ (19032
                                                                                              * (v537 ^ HIWORD(v834))) ^ v536;
                      v539 = (WORD1(v834) * (v538 - v518) - (v538 >> 13)) ^ v537;
                      v540 = __ROR4__(v539, 11) ^ (v518 * __ROR4__(-1313519016 - v539, 9)) ^ v538;
                      v541 = (v540 + 1313519016 - HIWORD(v834)) ^ v539;
                      v542 = (19032 * (v541 ^ WORD1(v834)) - __ROR4__(v541, 7)) ^ v540;
                      v543 = (WORD1(v834) * __ROL4__(v542 ^ HIWORD(v834), 4) - __ROR4__(v542, 16)) ^ v541;
                      v544 = (__ROR4__(v543, 4) + v518 * __ROR4__(-1313519016 - v543, 10)) ^ v542;
                      v545 = __ROR4__(v544, 9) ^ (HIWORD(v834) * __ROR4__(v544 + 1313519016, 4)) ^ v543;
                      v546 = (19032 * __ROL4__(v545 ^ HIDWORD(v834), 8) - __ROL4__(v545, 2)) ^ v544;
                      v547 = (WORD1(v834) * __ROR4__(HIDWORD(v834) - v546, 11) - __ROR4__(v546, 12)) ^ v545;
                      v548 = (v547 >> 8) ^ (v518 * (v547 ^ WORD1(v834))) ^ v546;
                      v519 += 8;
                      v549 = v548 ^ HIDWORD(v834) ^ 0xB1B54A58;
                      v550 = v522 ^ v548;
                      *(v517 - 4) = v550;
                      v551 = v521 ^ v549 ^ v547;
                      *v517 = v551;
                      v522 = v523;
                      v552 = __ROR4__(v550, 8);
                      v521 = v524;
                      *(v517 - 5) = v552;
                      v517 += 8;
                      v553 = __ROR4__(v551, 8);
                      *(v517 - 9) = v553;
                      v554 = __ROR4__(v552, 8);
                      *(v517 - 14) = v554;
                      v555 = __ROR4__(v553, 8);
                      *(v517 - 10) = v555;
                      v556 = __ROR4__(v554, 8);
                      v557 = __ROR4__(v555, 8);
                      *(v517 - 15) = v556;
                      *(v517 - 11) = v557;
                      v504 = __ROR4__(v557, 8);
                      v506 = __ROR4__(v556, 8);
                      --v520;
                    }
                    while ( v520 );
                    v487 = (unsigned int *)v785;
                    v501 = v781;
                    v488 = (unsigned int *)v785;
                    v9 = v777;
                    v486 = (unsigned __int8 *)v790;
                  }
                  v558 = (const void *)v797;
                  *(_QWORD *)(v797 + (unsigned int)dwBytes) = v501;
                  v832 = 160LL;
                  v559 = GetProcessHeap();
                  v560 = HeapAlloc(v559, 8u, 0x30uLL);
                  if ( v560 )
                  {
                    *(_DWORD *)v560 = pcchLength;
                    v572 = GetProcessHeap();
                    v573 = HeapAlloc(v572, 8u, (unsigned int)pcchLength);
                    if ( v573 )
                    {
                      v560[1] = v573;
                      memcpy_0(v573, v558, (unsigned int)pcchLength);
                      *((_DWORD *)v560 + 4) = 160;
                      v574 = GetProcessHeap();
                      v575 = HeapAlloc(v574, 8u, 0xA0uLL);
                      v561 = 0;
                      if ( v575 )
                      {
                        v560[3] = v575;
                        *v575 = xmmword_180755A20[0];
                        v575[1] = xmmword_180755A20[1];
                        v575[2] = xmmword_180755A20[2];
                        v575[3] = xmmword_180755A20[3];
                        v575[4] = xmmword_180755A20[4];
                        v575[5] = xmmword_180755A20[5];
                        v575[6] = xmmword_180755A20[6];
                        v575[7] = xmmword_180755A20[7];
                        v575[8] = xmmword_180755A20[8];
                        v575[9] = xmmword_180755A20[9];
                        *((_DWORD *)v560 + 8) = 8;
                        v576 = GetProcessHeap();
                        v577 = HeapAlloc(v576, 8u, 8uLL);
                        if ( v577 )
                        {
                          v560[5] = v577;
                          *v577 = qword_180755A18;
                          v487 = (unsigned int *)v560;
                          v562 = 0LL;
LABEL_578:
                          v563 = GetProcessHeap();
                          HeapFree(v563, 0, (LPVOID)v797);
                          if ( v562 )
                          {
                            Size = v562[1];
                            if ( Size )
                            {
                              v564 = GetProcessHeap();
                              HeapFree(v564, 0, (LPVOID)Size);
                              v562[1] = 0LL;
                            }
                            Size = v562[3];
                            if ( Size )
                            {
                              v565 = GetProcessHeap();
                              HeapFree(v565, 0, (LPVOID)Size);
                              v562[3] = 0LL;
                            }
                            Size = v562[5];
                            if ( Size )
                            {
                              v566 = GetProcessHeap();
                              HeapFree(v566, 0, (LPVOID)Size);
                              v562[5] = 0LL;
                            }
                            v567 = GetProcessHeap();
                            HeapFree(v567, 0, v562);
                          }
                          v499 = v561 | 0x10000000;
                          if ( v499 < 0 )
                            goto LABEL_618;
                          v568 = *v487;
                          v776 = 4;
                          v569 = RtlUIntAdd(4u, v568, (int *)&v776);
                          if ( v569 >= 0 )
                          {
                            v569 = RtlUIntAdd(v776, v570, (int *)&v776);
                            if ( v569 >= 0 )
                            {
                              v569 = RtlUIntAdd(v776, v487[4], (int *)&v776);
                              if ( v569 >= 0 )
                              {
                                v569 = RtlUIntAdd(v776, v571, (int *)&v776);
                                if ( v569 >= 0 )
                                {
                                  v569 = RtlUIntAdd(v776, v487[8], (int *)&v776);
                                  if ( v569 >= 0 )
                                  {
                                    v775 = v776;
                                    v582 = v776;
                                    v583 = GetProcessHeap();
                                    v584 = HeapAlloc(v583, 8u, v582);
                                    v585 = v584;
                                    if ( !v584 )
                                      goto LABEL_673;
                                    v834 = v584;
                                    *v584 = *v487;
                                    v569 = RtlULongLongAdd((unsigned __int64)v584, 4LL, (__int64 *)&v834);
                                    if ( v569 < 0 )
                                      goto LABEL_613;
                                    memcpy_0(v834, *((const void **)v487 + 1), *v487);
                                    v569 = RtlULongLongAdd((unsigned __int64)v834, *v487, (__int64 *)&v834);
                                    if ( v569 < 0 )
                                      goto LABEL_613;
                                    v586 = v834;
                                    *(_DWORD *)v834 = v487[4];
                                    v569 = RtlULongLongAdd((unsigned __int64)v586, 4LL, (__int64 *)&v834);
                                    if ( v569 < 0
                                      || (memcpy_0(v834, *((const void **)v487 + 3), v487[4]),
                                          v569 = RtlULongLongAdd((unsigned __int64)v834, v487[4], (__int64 *)&v834),
                                          v569 < 0)
                                      || (v587 = v834,
                                          *(_DWORD *)v834 = v487[8],
                                          v569 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&v834),
                                          v569 < 0)
                                      || (memcpy_0(v834, *((const void **)v487 + 5), v487[8]),
                                          v569 = RtlULongLongAdd((unsigned __int64)v834, v487[8], (__int64 *)&v834),
                                          v569 < 0) )
                                    {
LABEL_613:
                                      v588 = GetProcessHeap();
                                      HeapFree(v588, 0, v585);
                                    }
                                    else
                                    {
                                      v786 = v775;
                                      v779 = v585;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v499 = v569 | 0x10000000;
                          if ( v499 < 0 )
                            goto LABEL_618;
                          v809 = 8;
                          v589 = RtlUIntAdd(8u, v778, (int *)&v809);
                          v499 = v592 | v589;
                          if ( (v592 | v589) >= 0 )
                          {
                            v593 = (v809 + 7) & 0xFFFFFFF8;
                            if ( v593 >= v809 )
                            {
                              v811 = (v809 + 7) & 0xFFFFFFF8;
                              v499 = RtlUIntAdd(v593, v590, (int *)&v811);
                              if ( v499 >= 0 )
                              {
                                v615 = v811;
                                if ( v796 && (unsigned int)v795 > 1 )
                                {
                                  v782 = (size_t)v796;
                                  v499 = RtlULongLongAdd((unsigned __int64)v796, 4LL, (__int64 *)&v782);
                                  if ( v499 >= 0 )
                                  {
                                    v499 = RtlULongLongAdd(v782, v616, (__int64 *)&v782);
                                    if ( v499 >= 0 )
                                    {
                                      LODWORD(v794) = *(_DWORD *)v782;
                                      v499 = RtlULongLongAdd(v782, (unsigned int)(v617 + 3), (__int64 *)&v782);
                                      if ( v499 >= 0 )
                                      {
                                        if ( (unsigned int)v795 > 2 )
                                        {
                                          v619 = (int *)v796;
                                          v780 = (SIZE_T *)v796;
                                          v779 = v618;
                                          while ( 1 )
                                          {
                                            v775 = *v619;
                                            v499 = RtlULongLongAdd((unsigned __int64)v619, 4LL, (__int64 *)&v780);
                                            if ( v499 < 0 )
                                              break;
                                            v499 = RtlULongLongAdd((unsigned __int64)v780, v775, (__int64 *)&v780);
                                            if ( v499 < 0 )
                                              break;
                                            v619 = (int *)v780;
                                            if ( (unsigned int)(v620 + v621) >= 2 )
                                            {
                                              v499 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v780);
                                              if ( v499 < 0 )
                                                break;
                                              v776 = v622;
                                              v499 = RtlUIntAdd(v622, v615, (int *)&v776);
                                              if ( v499 < 0 )
                                                goto LABEL_671;
                                              v499 = RtlUIntAdd(v776, v623, (int *)&v776);
                                              if ( v499 < 0 )
                                                goto LABEL_671;
                                              v499 = RtlUIntAdd(v776, (int)v794, (int *)&v776);
                                              if ( v499 < 0 )
                                                goto LABEL_671;
                                              v499 = RtlUIntAdd(v776, v624, (int *)&v776);
                                              if ( v499 < 0 )
                                                goto LABEL_671;
                                              v499 = RtlUIntAdd(v776, v625, (int *)&v776);
                                              if ( v499 < 0 )
                                                goto LABEL_671;
                                              v626 = v776;
                                              LODWORD(dwBytes) = v776;
                                              if ( v776 > 0x400000 )
                                              {
                                                v499 = -2147418113;
                                                break;
                                              }
                                              goto LABEL_672;
                                            }
                                          }
                                        }
                                        else
                                        {
                                          v499 = -1073741811;
                                        }
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  v499 = -1073741811;
                                }
                              }
                            }
                            else
                            {
                              v499 = -1073741675;
                            }
LABEL_618:
                            if ( !v486 )
                            {
LABEL_620:
                              if ( v487 )
                              {
                                v595 = (void *)*((_QWORD *)v487 + 1);
                                if ( v595 )
                                {
                                  v596 = GetProcessHeap();
                                  HeapFree(v596, 0, v595);
                                  *((_QWORD *)v487 + 1) = 0LL;
                                }
                                v597 = (void *)*((_QWORD *)v487 + 3);
                                if ( v597 )
                                {
                                  v598 = GetProcessHeap();
                                  HeapFree(v598, 0, v597);
                                  *((_QWORD *)v487 + 3) = 0LL;
                                }
                                v599 = (void *)*((_QWORD *)v487 + 5);
                                if ( v599 )
                                {
                                  v600 = GetProcessHeap();
                                  HeapFree(v600, 0, v599);
                                  *((_QWORD *)v487 + 5) = 0LL;
                                }
                                v601 = GetProcessHeap();
                                HeapFree(v601, 0, v487);
                              }
                              v602 = v779;
                              if ( v779 )
                              {
                                v603 = GetProcessHeap();
                                HeapFree(v603, 0, v602);
                              }
                              if ( v488 )
                              {
                                v604 = GetProcessHeap();
                                HeapFree(v604, 0, v488);
                              }
                              v605 = (_QWORD *)v789;
                              if ( v789 )
                              {
                                v606 = *(void **)(v789 + 8);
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
                              v613 = Src;
                              if ( Src )
                              {
                                v614 = GetProcessHeap();
                                HeapFree(v614, 0, v613);
                              }
                              if ( v499 >= 0 && LODWORD(v813[0]) && v813[1] )
                                RtlULongLongAdd((unsigned __int64)v813[1], 4LL, (__int64 *)&v797);
                              goto LABEL_646;
                            }
LABEL_619:
                            v594 = GetProcessHeap();
                            HeapFree(v594, 0, v486);
                            goto LABEL_620;
                          }
LABEL_671:
                          LODWORD(dwBytes) = 0;
                          v626 = 0;
                          if ( v499 < 0 )
                            goto LABEL_618;
LABEL_672:
                          v790 = v486;
                          v785 = v487;
                          Size = v591;
                          v627 = v626;
                          v628 = GetProcessHeap();
                          v629 = (unsigned int *)HeapAlloc(v628, 8u, v627);
                          if ( !v629 )
                          {
LABEL_673:
                            v499 = -805306345;
                            goto LABEL_618;
                          }
                          v488 = v629;
                          v630 = (void *)Size;
                          if ( !Size )
                          {
                            v499 = -2147024809;
                            v779 = 0LL;
LABEL_683:
                            v487 = (unsigned int *)v785;
                            goto LABEL_618;
                          }
                          v824 = v786;
                          v825 = dwBytes;
                          v823[0] = Size;
                          v823[1] = v629;
                          v826 = 0;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v823);
                            v632 = dwBytes;
                            v499 = v634 | 0x10000000;
                            if ( v634 >= 0 )
                            {
                              v632 = v825;
                              v635 = v486;
                              v636 = (unsigned int *)v785;
                              goto LABEL_688;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            v499 = LastError;
                            if ( LastError > 0 )
                              v499 = (unsigned __int16)LastError | 0x80070000;
                            v632 = dwBytes;
                            if ( v499 >= 0 )
                              v499 = -2147467259;
                          }
                          v779 = v630;
                          if ( v499 == -805306333 )
                          {
                            v499 = -2147024774;
                            goto LABEL_683;
                          }
                          v636 = (unsigned int *)v785;
                          v635 = v486;
                          v487 = (unsigned int *)v785;
                          if ( v499 < 0 )
                            goto LABEL_618;
LABEL_688:
                          if ( v632 < 4 )
                          {
LABEL_689:
                            v499 = -805306306;
LABEL_690:
                            v779 = v630;
                            v487 = v636;
                            v486 = v635;
                            goto LABEL_618;
                          }
                          v637 = *v488;
                          v638 = v488 + 1;
                          v775 = *v488;
                          if ( v488 + 1 < v488 )
                            goto LABEL_811;
                          if ( v632 - 4 < (unsigned int)v637 )
                            goto LABEL_689;
                          v639 = (unsigned int *)((char *)v638 + v637);
                          v797 = v637;
                          v802 = (char *)v638 + v637;
                          if ( (unsigned int *)((char *)v638 + v637) < v638 || (unsigned int)v637 >= 0xFFFFFFFC )
                            goto LABEL_811;
                          if ( v632 - ((_DWORD)v637 + 4) < 4 )
                            goto LABEL_689;
                          v640 = *v639;
                          v641 = v639 + 1;
                          if ( v639 + 1 < v639 )
                            goto LABEL_811;
                          v642 = v637 + 8;
                          if ( (int)v637 + 8 < (unsigned int)(v637 + 4) )
                            goto LABEL_811;
                          if ( v632 - v642 < (unsigned int)v640 )
                            goto LABEL_689;
                          Size = (SIZE_T)v641 + v640;
                          if ( (unsigned int *)((char *)v641 + v640) < v641 )
                            goto LABEL_811;
                          v643 = v642 + v640;
                          if ( v642 + (unsigned int)v640 < v642 )
                            goto LABEL_811;
                          if ( v632 - v643 < 4 )
                            goto LABEL_689;
                          v644 = Size;
                          v645 = *(unsigned int *)((char *)v641 + v640);
                          Size += 4LL;
                          if ( Size < v644 )
                            goto LABEL_811;
                          v646 = v643 + 4;
                          if ( v643 + 4 < v643 )
                            goto LABEL_811;
                          if ( v632 - v646 < (unsigned int)v645 )
                            goto LABEL_689;
                          if ( v646 + (unsigned int)v645 < v646 )
                          {
LABEL_811:
                            v499 = -805306219;
                            goto LABEL_690;
                          }
                          if ( v632 != v646 + (_DWORD)v645 || (unsigned int)(v645 + v640 + v637) + 12LL != v632 )
                            goto LABEL_689;
                          v647 = GetProcessHeap();
                          v782 = (size_t)HeapAlloc(v647, 8u, 0x30uLL);
                          v648 = v782;
                          if ( !v782 )
                          {
                            v487 = (unsigned int *)v785;
                            v499 = -805306345;
                            v486 = (unsigned __int8 *)v790;
                            v779 = v630;
                            goto LABEL_618;
                          }
                          v649 = v488 + 1;
                          if ( v488 == (unsigned int *)-4LL )
                          {
                            *(_DWORD *)v782 = (_DWORD)v649;
                            *(_QWORD *)(v648 + 8) = v649;
                          }
                          else
                          {
                            *(_DWORD *)v782 = v775;
                            v650 = GetProcessHeap();
                            v651 = HeapAlloc(v650, 8u, v797);
                            if ( !v651 )
                              goto LABEL_720;
                            *(_QWORD *)(v648 + 8) = v651;
                            memcpy_0(v651, v488 + 1, v797);
                          }
                          if ( v802 == (LPVOID)-4LL )
                          {
                            *(_DWORD *)(v648 + 16) = 0;
                            *(_QWORD *)(v648 + 24) = 0LL;
LABEL_718:
                            v654 = (const void *)Size;
                            if ( Size )
                            {
                              *(_DWORD *)(v648 + 32) = v645;
                              v655 = GetProcessHeap();
                              v656 = HeapAlloc(v655, 8u, v645);
                              if ( !v656 )
                                goto LABEL_720;
                              *(_QWORD *)(v648 + 40) = v656;
                              memcpy_0(v656, v654, v645);
                            }
                            else
                            {
                              *(_DWORD *)(v648 + 32) = 0;
                              *(_QWORD *)(v648 + 40) = 0LL;
                            }
                            v487 = (unsigned int *)v785;
                            v486 = (unsigned __int8 *)v790;
                            v789 = v648;
                            v657 = 0;
                            v780 = (SIZE_T *)v488;
                            v779 = v630;
                            v664 = (unsigned int *)v789;
                            goto LABEL_737;
                          }
                          *(_DWORD *)(v648 + 16) = v640;
                          v652 = GetProcessHeap();
                          v653 = HeapAlloc(v652, 8u, v640);
                          if ( v653 )
                          {
                            *(_QWORD *)(v648 + 24) = v653;
                            memcpy_0(v653, (char *)v802 + 4, v640);
                            goto LABEL_718;
                          }
LABEL_720:
                          v487 = (unsigned int *)v785;
                          v657 = -1073741801;
                          v486 = (unsigned __int8 *)v790;
                          v780 = (SIZE_T *)v488;
                          v779 = v630;
                          v658 = v782;
                          v789 = 0LL;
                          Size = *(_QWORD *)(v782 + 8);
                          if ( Size )
                          {
                            v659 = GetProcessHeap();
                            HeapFree(v659, 0, (LPVOID)Size);
                            v658 = v782;
                            *(_QWORD *)(v782 + 8) = 0LL;
                          }
                          Size = *(_QWORD *)(v658 + 24);
                          if ( Size )
                          {
                            v660 = GetProcessHeap();
                            HeapFree(v660, 0, (LPVOID)Size);
                            v658 = v782;
                            *(_QWORD *)(v782 + 24) = 0LL;
                          }
                          Size = *(_QWORD *)(v658 + 40);
                          if ( Size )
                          {
                            v661 = GetProcessHeap();
                            HeapFree(v661, 0, (LPVOID)Size);
                            *(_QWORD *)(v782 + 40) = 0LL;
                          }
                          v662 = GetProcessHeap();
                          HeapFree(v662, 0, (LPVOID)v782);
                          v663 = v789;
                          v802 = v487;
                          v797 = (SIZE_T)v630;
                          v664 = 0LL;
                          v775 = -1073741801;
                          v789 = 0LL;
                          v780 = (SIZE_T *)v488;
                          v779 = v630;
                          v785 = v487;
                          v790 = v486;
                          if ( v663 )
                          {
                            v665 = *(void **)(v663 + 8);
                            v666 = (_QWORD *)v663;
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
                            v630 = (void *)v797;
                            v664 = 0LL;
                            v657 = v775;
                            v789 = 0LL;
                            v487 = (unsigned int *)v802;
                            v785 = v802;
                            v780 = (SIZE_T *)v488;
                            v779 = (LPVOID)v797;
                            v790 = v486;
                          }
LABEL_737:
                          v499 = v657 | 0x10000000;
                          if ( v499 < 0 )
                            goto LABEL_618;
                          pcchLength = 0LL;
                          if ( !v664 || (v802 = (LPVOID)*((_QWORD *)v664 + 1)) == 0LL || !*v664 )
                          {
                            v499 = -805306355;
                            goto LABEL_618;
                          }
                          v834 = (LPVOID)(*v664 - 8LL);
                          v673 = (unsigned __int64)v834;
                          v674 = (char *)DirectUI::HAlloc((DirectUI *)v834);
                          v675 = 0;
                          v797 = (SIZE_T)v674;
                          v676 = v674;
                          if ( !v674 )
                          {
                            v745 = 0LL;
                            goto LABEL_808;
                          }
                          v677 = (size_t)v802;
                          Src = (LPVOID)0x7F1137FAB69605ELL;
                          v678 = 0;
                          v781 = 0;
                          v782 = (size_t)v802;
                          v793 = v676;
                          v679 = v673 & 7;
                          if ( (v673 & 7) != 0 )
                          {
                            v680 = 0;
                            v681 = 0;
                            v775 = 0;
                            v682 = 0;
                            v683 = (unsigned __int8 *)v782;
                            do
                            {
                              v684 = *v683++;
                              if ( v680 >= 4 )
                                v682 |= v684 << v798;
                              else
                                v681 |= v684 << (v798 - 32);
                              v798 -= 8;
                              v680 = v775 + 1;
                              v775 = v680;
                            }
                            while ( (int)v680 < (int)v679 );
                            v685 = v681;
                            v786 = v681;
                            v686 = v682;
                            v800 = v682;
                            v9 = v777;
                            v687 = v686 ^ 0x699A899C;
                            v675 = v685 ^ 0x92F65A5;
                            v782 = (size_t)v683;
                            v688 = v793;
                            v689 = 0;
                            v690 = v675;
                            v780 = (SIZE_T *)v488;
                            v691 = v687;
                            v779 = v630;
                            v785 = v487;
                            v790 = v486;
                            do
                            {
                              Size = (SIZE_T)(v688 + 1);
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
                              v688 = (_BYTE *)Size;
                            }
                            while ( (int)v689 < (int)v679 );
                            v676 = (char *)v797;
                            v693 = (char *)Size;
                            v673 = (unsigned __int64)v834;
                            v793 = (char *)Size;
                            v678 = v781;
                            if ( v679 > 4 )
                            {
                              v694 = v687 >> (8 * (8 - v679)) << (8 * (8 - v679));
                              v693 = (char *)Size;
LABEL_756:
                              v677 = v782;
                              goto LABEL_757;
                            }
                            v694 = 0;
                            if ( v679 >= 4 )
                              goto LABEL_756;
                            v677 = v782;
                            v675 = v675 >> (8 * (4 - v679)) << (8 * (4 - v679));
                            v693 = v793;
                          }
                          else
                          {
                            v693 = v676;
                            v786 = 0;
                            v694 = 0;
                          }
LABEL_757:
                          Size = v673 >> 3;
                          if ( v673 >> 3 )
                          {
                            v695 = v693 + 7;
                            v696 = v786;
                            v697 = (unsigned __int8 *)(v677 + 2);
                            v698 = HIDWORD(Src);
                            LODWORD(v794) = WORD2(Src);
                            v699 = WORD2(Src);
                            v798 = WORD1(Src);
                            LODWORD(dwBytes) = 24670;
                            v700 = HIDWORD(Src) ^ 0xAB69605E;
                            v701 = Size;
                            do
                            {
                              v702 = *(v697 - 1) | (*(v697 - 2) << 8);
                              v703 = v697[2] << 8;
                              v704 = *v697;
                              v697 += 8;
                              v705 = *(v697 - 7) | ((v704 | (v702 << 8)) << 8);
                              v706 = v705 ^ v675;
                              v707 = *(v697 - 3) | ((*(v697 - 4) | ((*(v697 - 5) | v703) << 8)) << 8);
                              v708 = v706 ^ v698 ^ 0xAB69605E ^ v707 ^ v694;
                              v709 = (__ROL4__(v708, 10) + v699 * __ROL4__(v708 + 1419157410, 5)) ^ v706;
                              v710 = (WORD1(Src) * __ROR4__(v698 + v709, 9) - __ROL4__(v709, 2)) ^ v708;
                              v711 = (dwBytes * (v710 - v699) - (v710 >> 13)) ^ v709;
                              v712 = (HIWORD(Src) * __ROL4__(v711 ^ WORD1(Src), 6) - __ROL4__(v711, 2)) ^ v710;
                              v713 = (v698 - (v712 ^ 0xAB69605E)) ^ v711;
                              v714 = (v798 * (v713 ^ v699)) ^ __ROR4__(v713, 6) ^ v712;
                              v715 = (__ROL4__(v714, 2) + dwBytes * __ROR4__(v698 + v714, 15)) ^ v713;
                              v716 = (HIWORD(Src) * __ROR4__(v715 + 1419157410, 14) - __ROL4__(v715, 8)) ^ v714;
                              v717 = __ROR4__(v716, 10) ^ (v699 * __ROR4__(v716 ^ 0xAB69605E, 12)) ^ v715;
                              v718 = (v717 >> 10) ^ (WORD1(Src) * (v717 ^ HIWORD(Src))) ^ v716;
                              v719 = (HIWORD(Src) * (dwBytes + __ROR4__(~v718, 5))) ^ v717;
                              v720 = (v719 - HIWORD(Src)) ^ 0xAB69605E ^ v718;
                              v721 = ((v720 >> 2) + v699 * __ROL4__(v720 ^ HIWORD(Src), 2)) ^ v719;
                              v722 = (__ROL4__(v721, 7) + WORD1(Src) * __ROR4__(v721 - v698, 6)) ^ v720;
                              v723 = (dwBytes * (v722 ^ v699) + __ROR4__(v722, 9)) ^ v721;
                              v724 = (__ROL4__(v723, 7) + HIWORD(Src) * __ROL4__(v723 ^ WORD1(Src), 5)) ^ v722;
                              v725 = v724 ^ v700 ^ v723;
                              v726 = (v699 * (__ROR4__(v725, 3) - WORD1(Src))) ^ v724;
                              v727 = (dwBytes * __ROR4__(v726 - v698, 1) - __ROR4__(v726, 6)) ^ v725;
                              v728 = (__ROL4__(v727, 14) + HIWORD(Src) * __ROL4__(v727 - 1419157410, 3)) ^ v726;
                              v729 = (v699 * __ROL4__(v728 - 1419157410, 15) - __ROR4__(v728, 14)) ^ v727;
                              v730 = (v729 >> 3) ^ (WORD1(Src) * (v729 ^ dwBytes)) ^ v728;
                              v731 = v730 ^ v698;
                              v732 = v730;
                              v733 = v800 ^ v730;
                              v800 = v707;
                              v734 = v696 ^ __ROL4__(v732, 2) ^ (dwBytes * __ROL4__(v731, 4));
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
                            v678 = v781;
                            v9 = v777;
                            v487 = (unsigned int *)v785;
                            v488 = (unsigned int *)v780;
                            v486 = (unsigned __int8 *)v790;
                            v630 = v779;
                            v676 = (char *)v797;
                            v673 = (unsigned __int64)v834;
                          }
                          for ( i = 0LL; i < v673; ++i )
                            v678 ^= v676[i];
                          v743 = v630;
                          v744 = v789;
                          v797 = (SIZE_T)v630;
                          v779 = v630;
                          if ( v678 != *(_QWORD *)((char *)v802 + v673) )
                          {
                            DirectUI::HFree((DirectUI *)v676, 0LL);
                            v745 = (void *)pcchLength;
LABEL_808:
                            if ( v745 )
                            {
                              v771 = GetProcessHeap();
                              HeapFree(v771, 0, v745);
                            }
                            Src = 0LL;
                            v499 = -805306367;
                            goto LABEL_618;
                          }
                          v785 = v676;
                          LODWORD(dwBytes) = 0;
                          if ( (unsigned int)v673 >= 4 )
                          {
                            v786 = *(_DWORD *)v676;
                            v746 = RtlULongLongAdd((unsigned __int64)v676, 4LL, (__int64 *)&v785);
                            Src = v747;
                            v748 = v746;
                            v789 = v749;
                            v779 = v750;
                            if ( v746 < 0 )
                              goto LABEL_806;
                            v751 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                            Src = v676;
                            v748 = v751;
                            v789 = v744;
                            v779 = v743;
                            if ( v751 < 0 )
                              goto LABEL_806;
                            if ( (unsigned int)((_DWORD)v834 - dwBytes) >= 4 )
                            {
                              LODWORD(v794) = *(_DWORD *)v785;
                              v752 = RtlULongLongAdd((unsigned __int64)v785, 4LL, (__int64 *)&v785);
                              Src = v753;
                              v748 = v752;
                              v789 = v754;
                              v779 = v755;
                              if ( v752 < 0 )
                                goto LABEL_806;
                              v756 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                              Src = v676;
                              v748 = v756;
                              v789 = v744;
                              v779 = v743;
                              if ( v756 < 0 )
                                goto LABEL_806;
                              if ( (int)v834 - (int)dwBytes >= (unsigned int)v794 )
                              {
                                v757 = RtlUIntAdd(dwBytes, (int)v794, (int *)&dwBytes);
                                Src = v676;
                                v748 = v757;
                                v789 = v744;
                                v779 = v743;
                                if ( v757 < 0 )
                                  goto LABEL_806;
                                v782 = (unsigned int)v794;
                                if ( &v676[(unsigned int)v834] >= (char *)v785 + (unsigned int)v794
                                  && (unsigned __int64)(unsigned int)v834 + &v676[-(unsigned int)v794] - (_BYTE *)v785 < 8 )
                                {
                                  Src = v676;
                                  v790 = 0LL;
                                  v758 = 0LL;
                                  v798 = 0;
                                  v748 = 0;
                                  v789 = v744;
                                  v779 = v743;
                                  if ( !v785 )
                                    goto LABEL_793;
                                  pcchLength = (size_t)v785;
                                  v748 = RtlULongLongAdd((unsigned __int64)v785, v782, (__int64 *)&v793);
                                  Src = v759;
                                  v789 = v761;
                                  v779 = v760;
                                  if ( v748 >= 0 )
                                  {
                                    v762 = pcchLength;
                                    Src = v759;
                                    v789 = v761;
                                    v779 = v760;
                                    if ( pcchLength < (unsigned __int64)v793 )
                                    {
                                      v763 = (void *)v797;
                                      Src = v759;
                                      v789 = v761;
                                      v779 = (LPVOID)v797;
                                      while ( 1 )
                                      {
                                        v748 = RtlULongLongAdd(v762, 4LL, (__int64 *)&Size);
                                        if ( v748 < 0 )
                                          break;
                                        if ( Size > v765 )
                                          goto LABEL_789;
                                        v748 = RtlUIntAdd(4u, *v764, (int *)&v775);
                                        if ( v748 < 0 )
                                          goto LABEL_806;
                                        v748 = RtlULongLongAdd(pcchLength, v775, (__int64 *)&v802);
                                        Src = v767;
                                        v789 = v766;
                                        v779 = v763;
                                        if ( v748 < 0 )
                                          goto LABEL_806;
                                        v762 = (unsigned __int64)v802;
                                        pcchLength = (size_t)v802;
                                        Src = v767;
                                        v789 = v766;
                                        v779 = v763;
                                        if ( v802 > v768 )
                                          goto LABEL_789;
                                        ++v798;
                                        if ( v802 >= v768 )
                                        {
                                          Src = v767;
                                          v789 = v766;
                                          v779 = v763;
                                          goto LABEL_791;
                                        }
                                      }
LABEL_801:
                                      if ( v748 < 0 || v786 == LODWORD(v813[0]) )
                                        goto LABEL_806;
                                      goto LABEL_805;
                                    }
                                    v768 = v793;
LABEL_791:
                                    if ( (LPVOID)v762 == v768 )
                                    {
                                      v758 = v790;
LABEL_793:
                                      if ( (_DWORD)v794 )
                                      {
                                        v769 = GetProcessHeap();
                                        v770 = v782;
                                        v790 = HeapAlloc(v769, 8u, v782);
                                        v758 = v790;
                                        if ( !v790 )
                                        {
                                          v748 = -1073741801;
                                          goto LABEL_806;
                                        }
                                        v748 = 0;
                                      }
                                      else
                                      {
                                        v770 = v782;
                                      }
                                      if ( v785 )
                                      {
                                        memcpy_0(v758, v785, v770);
                                        v758 = v790;
                                      }
                                      LODWORD(v813[0]) = v798;
                                      v813[1] = v758;
                                      goto LABEL_801;
                                    }
LABEL_789:
                                    v748 = -1073741811;
                                  }
LABEL_806:
                                  v499 = v748 | 0x10000000;
                                  goto LABEL_618;
                                }
                              }
                            }
                          }
                          v779 = v743;
                          v789 = v744;
                          Src = v676;
LABEL_805:
                          v748 = -1073741762;
                          goto LABEL_806;
                        }
                      }
                    }
                    v561 = -1073741801;
                    Size = v560[1];
                    if ( Size )
                    {
                      v578 = GetProcessHeap();
                      HeapFree(v578, 0, (LPVOID)Size);
                      v560[1] = 0LL;
                    }
                    Size = v560[3];
                    if ( Size )
                    {
                      v579 = GetProcessHeap();
                      HeapFree(v579, 0, (LPVOID)Size);
                      v560[3] = 0LL;
                    }
                    Size = v560[5];
                    if ( Size )
                    {
                      v580 = GetProcessHeap();
                      HeapFree(v580, 0, (LPVOID)Size);
                      v560[5] = 0LL;
                    }
                    v581 = GetProcessHeap();
                    HeapFree(v581, 0, v560);
                  }
                  else
                  {
                    v561 = -1073741801;
                  }
                  v562 = (SIZE_T *)v782;
                  goto LABEL_578;
                }
LABEL_646:
                v26 = v835;
                v25 = v784;
                goto LABEL_37;
              }
LABEL_35:
              v26 = v32;
              goto LABEL_36;
            }
            v157 = 0;
            v158 = 0LL;
            v781 = 0;
            if ( v156 )
            {
              do
                v157 ^= v144[v158++];
              while ( v158 < v156 );
              v781 = v157;
            }
            v159 = (size_t)Src;
            v782 = (size_t)Src;
            v835 = (void *)0xC81ECB17B1B54A58LL;
            v777 = 0;
            v160 = 0;
            LODWORD(v794) = 0;
            v161 = -1;
            v162 = v144;
            v163 = v156 & 7;
            if ( (v156 & 7) != 0 )
            {
              v164 = 0;
              v165 = 0;
              v775 = 0;
              v166 = 0;
              v167 = 56;
              do
              {
                v168 = *v162++;
                if ( v164 >= 4 )
                  v165 |= v168 << v167;
                else
                  v166 |= v168 << (v167 - 32);
                v167 -= 8;
                v164 = v775 + 1;
                v777 = v165;
                LODWORD(v794) = v166;
                v775 = v164;
              }
              while ( (int)v164 < (int)v163 );
              v160 = v166 ^ 0xB17A307A;
              v169 = (_BYTE *)v782;
              v170 = v165 ^ 0x42F6B18D;
              v789 = (SIZE_T)v144;
              v775 = 0;
              v171 = v170;
              v172 = 0;
              v173 = v160;
              do
              {
                pcchLength = (size_t)(v169 + 1);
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
                v169 = (_BYTE *)pcchLength;
              }
              while ( (int)v172 < (int)v163 );
              v159 = pcchLength;
              v782 = pcchLength;
              v146 = 0LL;
              if ( v163 <= 4 )
              {
                v161 = 0;
                if ( v163 < 4 )
                {
                  v160 = v160 >> (8 * (4 - v163)) << (8 * (4 - v163));
                  v159 = v782;
                }
              }
              else
              {
                v161 = v170 >> (8 * (8 - v163)) << (8 * (8 - v163));
                v159 = pcchLength;
              }
            }
            v175 = (DirectUI *)v776;
            pcchLength = (unsigned __int64)v776 >> 3;
            if ( pcchLength )
            {
              v176 = v162 + 2;
              v177 = WORD2(v835);
              v178 = pcchLength;
              v179 = v777;
              v180 = (int)v794;
              v776 = WORD1(v835);
              v775 = HIWORD(v835);
              v181 = (_BYTE *)(v159 + 7);
              do
              {
                v182 = v176[1] | ((*v176 | ((*(v176 - 1) | (*(v176 - 2) << 8)) << 8)) << 8);
                v183 = v176[5] | ((v176[4] | ((v176[3] | (v176[2] << 8)) << 8)) << 8);
                pcchLength = (size_t)(v176 + 8);
                v184 = v183 ^ v161;
                v185 = v160 ^ v182 ^ (v184 - 19032);
                v186 = __ROR4__(v185, 15);
                v187 = HIDWORD(v835) ^ v185;
                v188 = (__ROR4__(v187, 7) + WORD1(v835) * v186) ^ v184;
                v189 = (v177 * __ROR4__(v188 - 1313519016, 9) - __ROR4__(v188, 10)) ^ v187;
                v190 = (__ROL4__(v189, 5) + HIWORD(v835) * __ROL4__(v189 ^ v177, 4)) ^ v188;
                v191 = (HIDWORD(v835) - (v190 ^ 0xB1B54A58)) ^ v189;
                v192 = (WORD1(v835) * (v191 - 19032) - (v191 >> 6)) ^ v190;
                v193 = (19032 * (v177 ^ __ROR4__(v192, 15))) ^ v191;
                v194 = (v177 * (HIWORD(v835) + __ROR4__(~v193, 3))) ^ v192;
                v195 = (v194 - 19032 - HIDWORD(v835)) ^ v193;
                v196 = (v776 * (v775 ^ v195)) ^ __ROR4__(v195, 10) ^ v194;
                v197 = __ROR4__(v196, 3) ^ (v177 * __ROL4__(v196 ^ 0x4A58, 6)) ^ v195;
                v198 = (19032 * (__ROR4__(v197, 15) - HIWORD(v835))) ^ v196;
                v199 = (v198 >> 15) ^ (19032 * __ROL4__(v198 - v177, 3)) ^ (v198 >> 1) ^ (19032 * (HIWORD(v835) ^ v198)) ^ v197;
                v200 = (WORD1(v835) * (v199 - v177) - (v199 >> 13)) ^ v198;
                v201 = __ROR4__(v200, 11) ^ (v177 * __ROR4__(-1313519016 - v200, 9)) ^ v199;
                v202 = (v201 + 1313519016 - HIWORD(v835)) ^ v200;
                v203 = (19032 * (v202 ^ WORD1(v835)) - __ROR4__(v202, 7)) ^ v201;
                v204 = (WORD1(v835) * __ROL4__(HIWORD(v835) ^ v203, 4) - __ROR4__(v203, 16)) ^ v202;
                v205 = (__ROR4__(v204, 4) + v177 * __ROR4__(-1313519016 - v204, 10)) ^ v203;
                v206 = __ROR4__(v205, 9) ^ (HIWORD(v835) * __ROR4__(v205 + 1313519016, 4)) ^ v204;
                v207 = (19032 * __ROL4__(HIDWORD(v835) ^ v206, 8) - __ROL4__(v206, 2)) ^ v205;
                v208 = (WORD1(v835) * __ROR4__(HIDWORD(v835) - v207, 11) - __ROR4__(v207, 12)) ^ v206;
                v209 = (v208 >> 8) ^ (v177 * (v208 ^ WORD1(v835))) ^ v207;
                v176 = (unsigned __int8 *)pcchLength;
                v210 = v209 ^ HIDWORD(v835) ^ v208 ^ 0xB1B54A58;
                v211 = v180 ^ v209;
                *(v181 - 4) = v211;
                v212 = v179 ^ v210;
                *v181 = v212;
                v180 = v182;
                v213 = __ROR4__(v211, 8);
                v179 = v183;
                *(v181 - 5) = v213;
                v181 += 8;
                v214 = __ROR4__(v212, 8);
                *(v181 - 9) = v214;
                v215 = __ROR4__(v213, 8);
                *(v181 - 14) = v215;
                v216 = __ROR4__(v214, 8);
                *(v181 - 10) = v216;
                v217 = __ROR4__(v215, 8);
                v218 = __ROR4__(v216, 8);
                *(v181 - 15) = v217;
                *(v181 - 11) = v218;
                v161 = __ROR4__(v218, 8);
                v160 = __ROR4__(v217, 8);
                --v178;
              }
              while ( v178 );
              v145 = (unsigned int *)v780;
              v157 = v781;
              v146 = (unsigned int *)v780;
              v144 = (unsigned __int8 *)v789;
              v175 = v806;
            }
            *(_QWORD *)((char *)v175 + (_QWORD)Src) = v157;
            v219 = Size;
            v831 = 160LL;
            v220 = GetProcessHeap();
            v221 = (unsigned int *)HeapAlloc(v220, 8u, 0x30uLL);
            v222 = v221;
            if ( v221 )
            {
              *v221 = v219;
              v235 = GetProcessHeap();
              v236 = HeapAlloc(v235, 8u, v219);
              if ( v236 )
              {
                *((_QWORD *)v222 + 1) = v236;
                memcpy_0(v236, Src, v219);
                v222[4] = 160;
                v237 = GetProcessHeap();
                v238 = HeapAlloc(v237, 8u, 0xA0uLL);
                v223 = 0;
                if ( v238 )
                {
                  *((_QWORD *)v222 + 3) = v238;
                  *v238 = xmmword_180755A20[0];
                  v238[1] = xmmword_180755A20[1];
                  v238[2] = xmmword_180755A20[2];
                  v238[3] = xmmword_180755A20[3];
                  v238[4] = xmmword_180755A20[4];
                  v238[5] = xmmword_180755A20[5];
                  v238[6] = xmmword_180755A20[6];
                  v238[7] = xmmword_180755A20[7];
                  v238[8] = xmmword_180755A20[8];
                  v238[9] = xmmword_180755A20[9];
                  v222[8] = 8;
                  v239 = GetProcessHeap();
                  v240 = HeapAlloc(v239, 8u, 8uLL);
                  if ( v240 )
                  {
                    *((_QWORD *)v222 + 5) = v240;
                    *v240 = qword_180755A18;
                    v145 = v222;
                    v224 = 0LL;
LABEL_208:
                    v225 = GetProcessHeap();
                    HeapFree(v225, 0, Src);
                    if ( v224 )
                    {
                      Size = v224[1];
                      if ( Size )
                      {
                        v226 = GetProcessHeap();
                        HeapFree(v226, 0, (LPVOID)Size);
                        v224[1] = 0LL;
                      }
                      Size = v224[3];
                      if ( Size )
                      {
                        v227 = GetProcessHeap();
                        HeapFree(v227, 0, (LPVOID)Size);
                        v224[3] = 0LL;
                      }
                      Size = v224[5];
                      if ( Size )
                      {
                        v228 = GetProcessHeap();
                        HeapFree(v228, 0, (LPVOID)Size);
                        v224[5] = 0LL;
                      }
                      v229 = GetProcessHeap();
                      HeapFree(v229, 0, v224);
                    }
                    v9 = v223 | 0x10000000;
                    v777 = v9;
                    if ( v9 < 0 )
                      goto LABEL_257;
                    v230 = *v145;
                    v776 = 4;
                    v233 = RtlUIntAdd(4u, v230, (int *)&v776);
                    if ( v233 >= 0 )
                    {
                      v233 = RtlUIntAdd(v776, v232, (int *)&v776);
                      if ( v233 >= 0 )
                      {
                        v233 = RtlUIntAdd(v776, v145[4], (int *)&v776);
                        if ( v233 >= 0 )
                        {
                          v233 = RtlUIntAdd(v776, v234, (int *)&v776);
                          if ( v233 >= 0 )
                          {
                            v233 = RtlUIntAdd(v776, v145[8], (int *)&v776);
                            if ( v233 >= 0 )
                            {
                              v775 = v776;
                              v245 = v776;
                              v246 = GetProcessHeap();
                              v247 = HeapAlloc(v246, 8u, v245);
                              v248 = v247;
                              if ( !v247 )
                                goto LABEL_303;
                              Src = v247;
                              *v247 = *v145;
                              v233 = RtlULongLongAdd((unsigned __int64)v247, 4LL, (__int64 *)&Src);
                              if ( v233 < 0 )
                                goto LABEL_243;
                              memcpy_0(Src, *((const void **)v145 + 1), *v145);
                              v233 = RtlULongLongAdd((unsigned __int64)Src, *v145, (__int64 *)&Src);
                              if ( v233 < 0 )
                                goto LABEL_243;
                              v249 = Src;
                              *(_DWORD *)Src = v145[4];
                              v233 = RtlULongLongAdd((unsigned __int64)v249, 4LL, (__int64 *)&Src);
                              if ( v233 < 0
                                || (memcpy_0(Src, *((const void **)v145 + 3), v145[4]),
                                    v233 = RtlULongLongAdd((unsigned __int64)Src, v145[4], (__int64 *)&Src),
                                    v233 < 0)
                                || (v250 = Src,
                                    *(_DWORD *)Src = v145[8],
                                    v233 = RtlULongLongAdd((unsigned __int64)v250, 4LL, (__int64 *)&Src),
                                    v233 < 0)
                                || (memcpy_0(Src, *((const void **)v145 + 5), v145[8]),
                                    v233 = RtlULongLongAdd((unsigned __int64)Src, v145[8], (__int64 *)&Src),
                                    v233 < 0) )
                              {
LABEL_243:
                                v251 = GetProcessHeap();
                                HeapFree(v251, 0, v248);
                                v231 = 0x10000000;
                              }
                              else
                              {
                                v779 = v248;
                                v231 = 0x10000000;
                                v786 = v775;
                              }
                            }
                          }
                        }
                      }
                    }
                    v9 = v231 | v233;
                    v777 = v9;
                    if ( v9 < 0 )
                      goto LABEL_257;
                    v810 = 8;
                    v252 = RtlUIntAdd(8u, dwBytes, (int *)&v810);
                    v9 = v255 | v252;
                    v777 = v255 | v252;
                    if ( (v255 | v252) >= 0 )
                    {
                      v256 = (v810 + 7) & 0xFFFFFFF8;
                      if ( v256 < v810 )
                      {
                        v9 = -1073741675;
LABEL_300:
                        v777 = v9;
                        goto LABEL_257;
                      }
                      v812 = (v810 + 7) & 0xFFFFFFF8;
                      v777 = RtlUIntAdd(v256, v253, (int *)&v812);
                      v9 = v777;
                      if ( v777 < 0 )
                        goto LABEL_257;
                      v257 = v812;
                      if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                      {
                        v9 = -1073741811;
                        goto LABEL_300;
                      }
                      v780 = (SIZE_T *)lpMem[1];
                      v777 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v780);
                      v9 = v777;
                      if ( v777 >= 0 )
                      {
                        v777 = RtlULongLongAdd((unsigned __int64)v780, v258, (__int64 *)&v780);
                        v9 = v777;
                        if ( v777 >= 0 )
                        {
                          LODWORD(v794) = *(_DWORD *)v780;
                          v9 = RtlULongLongAdd((unsigned __int64)v780, (unsigned int)(v259 + 3), (__int64 *)&v780);
                          v777 = v9;
                          if ( v9 >= 0 )
                          {
                            if ( LODWORD(lpMem[0]) > 2 )
                            {
                              v282 = (int *)lpMem[1];
                              v780 = (SIZE_T *)lpMem[1];
                              v779 = v260;
                              while ( 1 )
                              {
                                v775 = *v282;
                                v777 = RtlULongLongAdd((unsigned __int64)v282, 4LL, (__int64 *)&v780);
                                v9 = v777;
                                if ( v777 < 0 )
                                  break;
                                v777 = RtlULongLongAdd((unsigned __int64)v780, v775, (__int64 *)&v780);
                                v9 = v777;
                                if ( v777 < 0 )
                                  break;
                                v282 = (int *)v780;
                                if ( (unsigned int)(v283 + v284) >= 2 )
                                {
                                  v777 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v780);
                                  v9 = v777;
                                  if ( v777 < 0 )
                                    break;
                                  v776 = v285;
                                  v777 = RtlUIntAdd(v285, v257, (int *)&v776);
                                  v9 = v777;
                                  if ( v777 < 0 )
                                    goto LABEL_296;
                                  v777 = RtlUIntAdd(v776, v286, (int *)&v776);
                                  v9 = v777;
                                  if ( v777 < 0
                                    || (v777 = RtlUIntAdd(v776, (int)v794, (int *)&v776), v9 = v777, v777 < 0)
                                    || (v777 = RtlUIntAdd(v776, v287, (int *)&v776), v9 = v777, v777 < 0)
                                    || (v777 = RtlUIntAdd(v776, v288, (int *)&v776), v9 = v777, v777 < 0) )
                                  {
LABEL_296:
                                    if ( v9 < 0 )
                                      goto LABEL_301;
                                    v289 = v820;
                                  }
                                  else
                                  {
                                    v289 = v776;
                                  }
                                  LODWORD(dwBytes) = v289;
                                  if ( v289 > 0x400000 )
                                  {
                                    v9 = -2147418113;
                                    goto LABEL_300;
                                  }
                                  goto LABEL_302;
                                }
                              }
                            }
                            else
                            {
                              v9 = -1073741811;
                              v777 = -1073741811;
                            }
                          }
                        }
                      }
LABEL_257:
                      if ( !v144 )
                        goto LABEL_259;
                      goto LABEL_258;
                    }
LABEL_301:
                    v289 = 0;
                    LODWORD(dwBytes) = 0;
                    if ( v9 < 0 )
                      goto LABEL_257;
LABEL_302:
                    v785 = v144;
                    v780 = (SIZE_T *)v145;
                    Size = v254;
                    v290 = v289;
                    v291 = GetProcessHeap();
                    v292 = (unsigned int *)HeapAlloc(v291, 8u, v290);
                    if ( !v292 )
                    {
LABEL_303:
                      v9 = -805306345;
                      goto LABEL_300;
                    }
                    v146 = v292;
                    v293 = (void *)Size;
                    if ( !Size )
                    {
                      v9 = -2147024809;
                      v779 = 0LL;
LABEL_314:
                      v145 = (unsigned int *)v780;
                      v777 = v9;
                      goto LABEL_257;
                    }
                    v828 = v786;
                    v829 = dwBytes;
                    v827[0] = Size;
                    v827[1] = v292;
                    v830 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v296 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v297 = ((__int64 (__fastcall *)(__int64, _QWORD *))v296)(134LL, v827);
                      v295 = dwBytes;
                      v9 = v297 | 0x10000000;
                      v777 = v297 | 0x10000000;
                      if ( v297 >= 0 )
                      {
                        v295 = v829;
                        v298 = v144;
                        v299 = v780;
                        goto LABEL_319;
                      }
                    }
                    else
                    {
                      v294 = GetLastError();
                      v9 = v294;
                      if ( v294 > 0 )
                        v9 = (unsigned __int16)v294 | 0x80070000;
                      v295 = dwBytes;
                      if ( v9 >= 0 )
                        v9 = -2147467259;
                      v777 = v9;
                    }
                    v779 = v293;
                    if ( v9 == -805306333 )
                    {
                      v9 = -2147024774;
                      goto LABEL_314;
                    }
                    v299 = v780;
                    v298 = v144;
                    v145 = (unsigned int *)v780;
                    if ( v9 < 0 )
                      goto LABEL_257;
LABEL_319:
                    if ( v295 < 4 )
                    {
LABEL_320:
                      v9 = -805306306;
LABEL_321:
                      v777 = v9;
                      v145 = (unsigned int *)v299;
                      v779 = v293;
                      v144 = v298;
                      goto LABEL_257;
                    }
                    v300 = *v146;
                    v301 = v146 + 1;
                    v775 = *v146;
                    if ( v146 + 1 < v146 )
                      goto LABEL_445;
                    if ( v295 - 4 < (unsigned int)v300 )
                      goto LABEL_320;
                    v302 = (unsigned int *)((char *)v301 + v300);
                    pcchLength = v300;
                    v782 = (size_t)v301 + v300;
                    if ( (unsigned int *)((char *)v301 + v300) < v301 || (unsigned int)v300 >= 0xFFFFFFFC )
                      goto LABEL_445;
                    if ( v295 - ((_DWORD)v300 + 4) < 4 )
                      goto LABEL_320;
                    v303 = *v302;
                    v304 = v302 + 1;
                    if ( v302 + 1 < v302 )
                      goto LABEL_445;
                    v305 = v300 + 8;
                    if ( (int)v300 + 8 < (unsigned int)(v300 + 4) )
                      goto LABEL_445;
                    if ( v295 - v305 < (unsigned int)v303 )
                      goto LABEL_320;
                    Size = (SIZE_T)v304 + v303;
                    if ( (unsigned int *)((char *)v304 + v303) < v304 )
                      goto LABEL_445;
                    v306 = v303 + v305;
                    if ( (unsigned int)v303 + v305 < v305 )
                      goto LABEL_445;
                    if ( v295 - v306 < 4 )
                      goto LABEL_320;
                    v307 = Size;
                    v308 = *(unsigned int *)((char *)v304 + v303);
                    Size += 4LL;
                    if ( Size < v307 )
                      goto LABEL_445;
                    v309 = v306 + 4;
                    if ( v306 + 4 < v306 )
                      goto LABEL_445;
                    if ( v295 - v309 < (unsigned int)v308 )
                      goto LABEL_320;
                    if ( v309 + (unsigned int)v308 < v309 )
                    {
LABEL_445:
                      v9 = -805306219;
                      goto LABEL_321;
                    }
                    if ( v295 != v309 + (_DWORD)v308 || (unsigned int)(v303 + v308 + v300) + 12LL != v295 )
                      goto LABEL_320;
                    v310 = GetProcessHeap();
                    Src = HeapAlloc(v310, 8u, 0x30uLL);
                    v311 = Src;
                    if ( !Src )
                    {
                      v145 = (unsigned int *)v780;
                      v9 = -805306345;
                      v144 = (unsigned __int8 *)v785;
                      v777 = -805306345;
                      v779 = v293;
                      goto LABEL_257;
                    }
                    v312 = v146 + 1;
                    if ( v146 == (unsigned int *)-4LL )
                    {
                      *(_DWORD *)Src = (_DWORD)v312;
                      v311[1] = v312;
                    }
                    else
                    {
                      *(_DWORD *)Src = v775;
                      v313 = GetProcessHeap();
                      v314 = HeapAlloc(v313, 8u, pcchLength);
                      if ( !v314 )
                        goto LABEL_351;
                      v311[1] = v314;
                      memcpy_0(v314, v146 + 1, pcchLength);
                    }
                    if ( v782 == -4LL )
                    {
                      *((_DWORD *)v311 + 4) = 0;
                      v311[3] = 0LL;
LABEL_349:
                      v317 = (const void *)Size;
                      if ( Size )
                      {
                        *((_DWORD *)v311 + 8) = v308;
                        v318 = GetProcessHeap();
                        v319 = HeapAlloc(v318, 8u, v308);
                        if ( !v319 )
                          goto LABEL_351;
                        v311[5] = v319;
                        memcpy_0(v319, v317, v308);
                      }
                      else
                      {
                        *((_DWORD *)v311 + 8) = 0;
                        v311[5] = 0LL;
                      }
                      v145 = (unsigned int *)v780;
                      v144 = (unsigned __int8 *)v785;
                      v784 = v311;
                      v320 = 0;
                      v789 = (SIZE_T)v785;
                      v790 = v146;
                      v779 = v293;
                      v327 = (unsigned int *)v784;
                      goto LABEL_368;
                    }
                    *((_DWORD *)v311 + 4) = v303;
                    v315 = GetProcessHeap();
                    v316 = HeapAlloc(v315, 8u, v303);
                    if ( v316 )
                    {
                      v311[3] = v316;
                      memcpy_0(v316, (const void *)(v782 + 4), v303);
                      goto LABEL_349;
                    }
LABEL_351:
                    v145 = (unsigned int *)v780;
                    v320 = -1073741801;
                    v144 = (unsigned __int8 *)v785;
                    v789 = (SIZE_T)v785;
                    v790 = v146;
                    v779 = v293;
                    v321 = Src;
                    v784 = 0LL;
                    Size = *((_QWORD *)Src + 1);
                    if ( Size )
                    {
                      v322 = GetProcessHeap();
                      HeapFree(v322, 0, (LPVOID)Size);
                      v321 = Src;
                      *((_QWORD *)Src + 1) = 0LL;
                    }
                    Size = v321[3];
                    if ( Size )
                    {
                      v323 = GetProcessHeap();
                      HeapFree(v323, 0, (LPVOID)Size);
                      v321 = Src;
                      *((_QWORD *)Src + 3) = 0LL;
                    }
                    Size = v321[5];
                    if ( Size )
                    {
                      v324 = GetProcessHeap();
                      HeapFree(v324, 0, (LPVOID)Size);
                      *((_QWORD *)Src + 5) = 0LL;
                    }
                    v325 = GetProcessHeap();
                    HeapFree(v325, 0, Src);
                    v326 = v784;
                    v782 = (size_t)v145;
                    pcchLength = (size_t)v293;
                    v327 = 0LL;
                    v775 = -1073741801;
                    v784 = 0LL;
                    v790 = v146;
                    v779 = v293;
                    v780 = (SIZE_T *)v145;
                    v789 = (SIZE_T)v144;
                    if ( v326 )
                    {
                      v328 = (void *)v326[1];
                      v329 = v326;
                      if ( v328 )
                      {
                        v330 = GetProcessHeap();
                        HeapFree(v330, 0, v328);
                        v329[1] = 0LL;
                      }
                      v331 = (void *)v329[3];
                      if ( v331 )
                      {
                        v332 = GetProcessHeap();
                        HeapFree(v332, 0, v331);
                        v329[3] = 0LL;
                      }
                      v333 = (void *)v329[5];
                      if ( v333 )
                      {
                        v334 = GetProcessHeap();
                        HeapFree(v334, 0, v333);
                        v329[5] = 0LL;
                      }
                      v335 = GetProcessHeap();
                      HeapFree(v335, 0, v329);
                      v293 = (void *)pcchLength;
                      v327 = 0LL;
                      v320 = v775;
                      v784 = 0LL;
                      v145 = (unsigned int *)v782;
                      v780 = (SIZE_T *)v782;
                      v790 = v146;
                      v779 = (LPVOID)pcchLength;
                      v789 = (SIZE_T)v144;
                    }
LABEL_368:
                    v9 = v320 | 0x10000000;
                    v777 = v9;
                    if ( v9 < 0 )
                      goto LABEL_257;
                    v794 = 0LL;
                    if ( !v327 || (pcchLength = *((_QWORD *)v327 + 1)) == 0 || !*v327 )
                    {
                      v9 = -805306355;
                      goto LABEL_300;
                    }
                    v835 = (void *)(*v327 - 8LL);
                    v336 = (char)v835;
                    v337 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v835);
                    v806 = v337;
                    v338 = 0;
                    if ( !v337 )
                    {
                      v402 = 0LL;
                      goto LABEL_442;
                    }
                    v339 = pcchLength;
                    v781 = 0;
                    v340 = (SIZE_T)v337;
                    Src = (LPVOID)0x7F1137FAB69605ELL;
                    v785 = (LPVOID)pcchLength;
                    v782 = (size_t)v337;
                    v341 = v336 & 7;
                    if ( (v336 & 7) != 0 )
                    {
                      v776 = 0;
                      v342 = 0;
                      if ( v341 )
                      {
                        v343 = 56;
                        v344 = (unsigned __int8 *)v785;
                        do
                        {
                          v345 = *v344++;
                          if ( v338 >= 4 )
                          {
                            v346 = (v345 << v343) | v776;
                            v776 = v346;
                          }
                          else
                          {
                            v346 = v776;
                            v342 |= v345 << (v343 - 32);
                          }
                          ++v338;
                          v343 -= 8;
                        }
                        while ( (int)v338 < v341 );
                        v347 = v342;
                        v786 = v342;
                        v785 = v344;
                        v348 = v346 ^ 0x699A899C;
                        v349 = v347 ^ 0x92F65A5;
                        v790 = v146;
                        LOBYTE(v338) = 0;
                        v779 = v293;
                        v775 = 0;
                        v350 = 0;
                        v351 = v349;
                        v780 = (SIZE_T *)v145;
                        v352 = v348;
                        v789 = (SIZE_T)v144;
                        v353 = v337;
                        do
                        {
                          Size = (SIZE_T)(v353 + 1);
                          if ( v350 >= 4 )
                          {
                            v352 = __ROL4__(v352, 8);
                            v354 = v352;
                          }
                          else
                          {
                            v351 = __ROL4__(v351, 8);
                            v354 = v351;
                          }
                          *v353 = v354;
                          ++v350;
                          v353 = (_BYTE *)Size;
                        }
                        while ( (int)v350 < v341 );
                        v340 = Size;
                        v293 = v779;
                        v782 = Size;
                        if ( (unsigned int)v341 > 4 )
                        {
                          v342 = v348 >> (8 * (8 - v341)) << (8 * (8 - v341));
                          v340 = Size;
LABEL_388:
                          v339 = (size_t)v785;
                          goto LABEL_389;
                        }
                        v342 = 0;
                        if ( (unsigned int)v341 >= 4 )
                          goto LABEL_388;
                        v339 = (size_t)v785;
                      }
                      else
                      {
                        v349 = 154101157;
                        v786 = 0;
                        v776 = 0;
                      }
                      v349 = v349 >> (8 * (4 - v341)) << (8 * (4 - v341));
                      v340 = v782;
                    }
                    else
                    {
                      v786 = 0;
                      v776 = -1;
                      v342 = 0;
                      v349 = 0;
                    }
LABEL_389:
                    if ( (unsigned __int64)v835 >> 3 )
                    {
                      v355 = (_BYTE *)(v340 + 7);
                      v356 = HIDWORD(Src);
                      v357 = (unsigned __int8 *)(v339 + 2);
                      v358 = v786;
                      v359 = (unsigned __int64)v835 >> 3;
                      v775 = WORD1(Src);
                      LODWORD(dwBytes) = 24670;
                      v360 = v776;
                      v361 = WORD2(Src);
                      do
                      {
                        v362 = *(v357 - 1) | (*(v357 - 2) << 8);
                        v363 = v357[2] << 8;
                        v364 = *v357;
                        v357 += 8;
                        v365 = *(v357 - 7) | ((v364 | (v362 << 8)) << 8);
                        v366 = v365 ^ v349;
                        v367 = *(v357 - 3) | ((*(v357 - 4) | ((*(v357 - 5) | v363) << 8)) << 8);
                        v368 = v356 ^ v366 ^ v367 ^ v342 ^ 0xAB69605E;
                        v369 = (__ROL4__(v368, 10) + v361 * __ROL4__(v368 + 1419157410, 5)) ^ v366;
                        v370 = (WORD1(Src) * __ROR4__(v369 + v356, 9) - __ROL4__(v369, 2)) ^ v368;
                        v371 = (dwBytes * (v370 - v361) - (v370 >> 13)) ^ v369;
                        v372 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v371, 6) - __ROL4__(v371, 2)) ^ v370;
                        v373 = (v356 - (v372 ^ 0xAB69605E)) ^ v371;
                        v374 = (v775 * (v361 ^ v373)) ^ __ROR4__(v373, 6) ^ v372;
                        v375 = (__ROL4__(v374, 2) + dwBytes * __ROR4__(v374 + v356, 15)) ^ v373;
                        v376 = (HIWORD(Src) * __ROR4__(v375 + 1419157410, 14) - __ROL4__(v375, 8)) ^ v374;
                        v377 = __ROR4__(v376, 10) ^ (v361 * __ROR4__(v376 ^ 0xAB69605E, 12)) ^ v375;
                        v378 = (v377 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v377)) ^ v376;
                        v379 = (HIWORD(Src) * (dwBytes + __ROR4__(~v378, 5))) ^ v377;
                        v380 = (v379 - HIWORD(Src)) ^ 0xAB69605E ^ v378;
                        v381 = ((v380 >> 2) + v361 * __ROL4__(HIWORD(Src) ^ v380, 2)) ^ v379;
                        v382 = (__ROL4__(v381, 7) + WORD1(Src) * __ROR4__(v381 - v356, 6)) ^ v380;
                        v383 = (dwBytes * (v361 ^ v382) + __ROR4__(v382, 9)) ^ v381;
                        v384 = (__ROL4__(v383, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v383, 5)) ^ v382;
                        v385 = v356 ^ v384 ^ 0xAB69605E ^ v383;
                        v386 = (v361 * (__ROR4__(v385, 3) - WORD1(Src))) ^ v384;
                        v387 = (dwBytes * __ROR4__(v386 - v356, 1) - __ROR4__(v386, 6)) ^ v385;
                        v388 = (__ROL4__(v387, 14) + HIWORD(Src) * __ROL4__(v387 - 1419157410, 3)) ^ v386;
                        v389 = (v361 * __ROL4__(v388 - 1419157410, 15) - __ROR4__(v388, 14)) ^ v387;
                        v390 = (v389 >> 3) ^ (WORD1(Src) * (dwBytes ^ v389)) ^ v388;
                        v391 = v360 ^ v390;
                        v360 = v367;
                        v392 = v358 ^ __ROL4__(v390, 2) ^ (dwBytes * __ROL4__(v356 ^ v390, 4));
                        v358 = v365;
                        v393 = v392 ^ v389;
                        *(v355 - 4) = v393;
                        *v355 = v391;
                        v355 += 8;
                        v394 = __ROR4__(v393, 8);
                        *(v355 - 13) = v394;
                        v395 = __ROR4__(v391, 8);
                        *(v355 - 9) = v395;
                        v396 = __ROR4__(v394, 8);
                        *(v355 - 14) = v396;
                        v397 = __ROR4__(v395, 8);
                        *(v355 - 10) = v397;
                        v398 = __ROR4__(v396, 8);
                        v399 = __ROR4__(v397, 8);
                        *(v355 - 15) = v398;
                        *(v355 - 11) = v399;
                        v342 = __ROR4__(v399, 8);
                        v349 = __ROR4__(v398, 8);
                        --v359;
                      }
                      while ( v359 );
                      LOBYTE(v338) = v781;
                      v145 = (unsigned int *)v780;
                      v146 = (unsigned int *)v790;
                      v144 = (unsigned __int8 *)v789;
                      v293 = v779;
                      v337 = v806;
                    }
                    v400 = 0LL;
                    if ( v835 )
                    {
                      do
                        LOBYTE(v338) = *((_BYTE *)v337 + v400++) ^ v338;
                      while ( v400 < (unsigned __int64)v835 );
                    }
                    v401 = v784;
                    Size = (SIZE_T)v293;
                    v779 = v293;
                    if ( (unsigned __int8)v338 != *(_QWORD *)((char *)v835 + pcchLength) )
                    {
                      DirectUI::HFree(v337, v293);
                      v402 = v794;
LABEL_442:
                      if ( v402 )
                      {
                        v425 = GetProcessHeap();
                        HeapFree(v425, 0, v402);
                      }
                      v9 = -805306367;
                      v777 = -805306367;
                      v834 = 0LL;
                      goto LABEL_257;
                    }
                    v790 = v337;
                    LODWORD(dwBytes) = 0;
                    if ( (unsigned int)v835 < 4 )
                    {
                      v779 = v293;
LABEL_438:
                      v834 = v337;
                      v784 = v401;
LABEL_439:
                      v406 = -1073741762;
                      goto LABEL_440;
                    }
                    v776 = *(_DWORD *)v337;
                    v403 = RtlULongLongAdd((unsigned __int64)v337, 4LL, (__int64 *)&v790);
                    v404 = (void *)Size;
                    v834 = v405;
                    v406 = v403;
                    v784 = v407;
                    v779 = (LPVOID)Size;
                    if ( v403 < 0 )
                      goto LABEL_440;
                    v408 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    v834 = v337;
                    v406 = v408;
                    v784 = v401;
                    v779 = v404;
                    if ( v408 < 0 )
                      goto LABEL_440;
                    if ( (unsigned int)((_DWORD)v835 - dwBytes) >= 4 )
                    {
                      LODWORD(v794) = *(_DWORD *)v790;
                      v409 = RtlULongLongAdd((unsigned __int64)v790, 4LL, (__int64 *)&v790);
                      v834 = v410;
                      v406 = v409;
                      v784 = v411;
                      v779 = v404;
                      if ( v409 < 0 )
                        goto LABEL_440;
                      v412 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                      v834 = v337;
                      v406 = v412;
                      v784 = v401;
                      v779 = v404;
                      if ( v412 < 0 )
                        goto LABEL_440;
                      if ( (int)v835 - (int)dwBytes >= (unsigned int)v794 )
                      {
                        v413 = RtlUIntAdd(dwBytes, (int)v794, (int *)&dwBytes);
                        v834 = v337;
                        v406 = v413;
                        v784 = v401;
                        v779 = v404;
                        if ( v413 < 0 )
                          goto LABEL_440;
                        v789 = (unsigned int)v794;
                        if ( (char *)v337 + (unsigned int)v835 >= (char *)v790 + (unsigned int)v794
                          && (unsigned __int64)v337 + (unsigned int)v835 - (_QWORD)v790 - (unsigned int)v794 < 8 )
                        {
                          v834 = v337;
                          v786 = 0;
                          v414 = 0LL;
                          v835 = 0LL;
                          v406 = 0;
                          v784 = v401;
                          v779 = v404;
                          if ( !v790 )
                            goto LABEL_428;
                          Src = v790;
                          v406 = RtlULongLongAdd((unsigned __int64)v790, v789, (__int64 *)&v782);
                          v834 = v416;
                          v784 = v415;
                          v779 = v404;
                          if ( v406 >= 0 )
                          {
                            v417 = Src;
                            v834 = v416;
                            v784 = v415;
                            v779 = v404;
                            if ( (unsigned __int64)Src < v782 )
                            {
                              v834 = v416;
                              v784 = v415;
                              v779 = v404;
                              while ( 1 )
                              {
                                dwBytes = (SIZE_T)v415;
                                v406 = RtlULongLongAdd((unsigned __int64)v417, 4LL, (__int64 *)&Size);
                                if ( v406 < 0 )
                                  goto LABEL_440;
                                if ( Size > v782 )
                                  goto LABEL_424;
                                v406 = RtlUIntAdd(4u, *v418, (int *)&v775);
                                if ( v406 < 0 )
                                  goto LABEL_440;
                                v420 = RtlULongLongAdd(v419, v775, (__int64 *)&v785);
                                v834 = v421;
                                v406 = v420;
                                v784 = v415;
                                v779 = v404;
                                if ( v420 < 0 )
                                  goto LABEL_440;
                                v417 = v785;
                                v422 = v782;
                                v834 = v421;
                                v784 = v415;
                                v779 = v404;
                                if ( (unsigned __int64)v785 > v782 )
                                  goto LABEL_424;
                                ++v786;
                                if ( (unsigned __int64)v785 >= v782 )
                                {
                                  v834 = v421;
                                  v784 = v415;
                                  v779 = v404;
                                  goto LABEL_426;
                                }
                              }
                            }
                            v422 = v782;
LABEL_426:
                            if ( v417 == (LPVOID)v422 )
                            {
                              v414 = v835;
LABEL_428:
                              if ( (_DWORD)v794 )
                              {
                                v423 = GetProcessHeap();
                                v424 = v789;
                                v406 = 0;
                                v835 = HeapAlloc(v423, 8u, v789);
                                v414 = v835;
                                if ( !v835 )
                                {
                                  v406 = -1073741801;
                                  goto LABEL_440;
                                }
                              }
                              else
                              {
                                v424 = v789;
                              }
                              if ( v790 )
                              {
                                memcpy_0(v414, v790, v424);
                                v414 = v835;
                              }
                              LODWORD(v803[0]) = v786;
                              v803[1] = v414;
                              if ( v406 < 0 || v776 == LODWORD(v803[0]) )
                                goto LABEL_440;
                              goto LABEL_439;
                            }
LABEL_424:
                            v406 = -1073741811;
                          }
LABEL_440:
                          v9 = v406 | 0x10000000;
                          goto LABEL_300;
                        }
                      }
                    }
                    v779 = v404;
                    goto LABEL_438;
                  }
                }
              }
              v223 = -1073741801;
              Size = *((_QWORD *)v222 + 1);
              if ( Size )
              {
                v241 = GetProcessHeap();
                HeapFree(v241, 0, (LPVOID)Size);
                *((_QWORD *)v222 + 1) = 0LL;
              }
              Size = *((_QWORD *)v222 + 3);
              if ( Size )
              {
                v242 = GetProcessHeap();
                HeapFree(v242, 0, (LPVOID)Size);
                *((_QWORD *)v222 + 3) = 0LL;
              }
              Size = *((_QWORD *)v222 + 5);
              if ( Size )
              {
                v243 = GetProcessHeap();
                HeapFree(v243, 0, (LPVOID)Size);
                *((_QWORD *)v222 + 5) = 0LL;
              }
              v244 = GetProcessHeap();
              HeapFree(v244, 0, v222);
            }
            else
            {
              v223 = -1073741801;
            }
            v224 = (SIZE_T *)v785;
            goto LABEL_208;
          }
LABEL_139:
          v7 = v778;
          goto LABEL_9;
        }
LABEL_138:
        v9 = -1073741789;
        v777 = -1073741789;
        goto LABEL_139;
      }
    }
    if ( v9 < 0 )
      goto LABEL_139;
    goto LABEL_142;
  }
  v6 = -2147024809;
LABEL_824:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v817);
  if ( v6 >= 0 && v4 )
  {
    *v2 = 1;
LABEL_828:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v772, v773, (_DWORD)v3, v5);
    return (unsigned int)v6;
  }
  *v2 = 0;
  v5 = 0;
  if ( v6 >= 0 )
    goto LABEL_828;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids, v6);
  return (unsigned int)v6;
}
