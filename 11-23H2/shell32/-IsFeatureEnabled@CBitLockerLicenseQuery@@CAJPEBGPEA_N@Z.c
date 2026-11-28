/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1803C32F4
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C2DC0 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C2E70 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1803C31AC (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4748 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4780 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C47A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C47C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D2BCC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18026E858 (WPP_SF_d_ea_18026E858.c)
 *     WPP_SF_Sl @ 0x1803DE3E8 (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  int *v2; // r12
  bool *v3; // r14
  int v4; // edi
  void *v5; // r15
  char v6; // si
  int v7; // ebx
  unsigned int v8; // r13d
  int *v9; // rbx
  int v10; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  HANDLE v13; // rax
  int *v14; // rax
  int *v15; // r13
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  size_t v25; // rdx
  int v26; // eax
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r9d
  int v30; // eax
  int v31; // r9d
  unsigned int v32; // esi
  HANDLE v33; // rax
  void *v34; // rax
  void *v35; // r13
  unsigned int v36; // r10d
  int v37; // r11d
  _DWORD *v38; // rax
  int v39; // r10d
  void *v40; // rsi
  HANDLE v41; // rax
  void *v42; // rsi
  HANDLE v43; // rax
  HANDLE v44; // rax
  HANDLE v45; // rax
  int *v46; // r12
  void *v47; // r15
  HANDLE v48; // rax
  _OWORD *v49; // rax
  HANDLE v50; // rax
  int *v51; // rax
  int *v52; // r13
  int v53; // eax
  int v54; // r10d
  int v55; // eax
  int v56; // r10d
  int v57; // eax
  int v58; // r10d
  unsigned int v59; // esi
  HANDLE v60; // rax
  void *v61; // rax
  int v62; // r10d
  _DWORD *v63; // r11
  _DWORD *v64; // rax
  int v65; // r11d
  void *v66; // r11
  int v67; // r9d
  int v68; // eax
  unsigned int v69; // r11d
  int v70; // r10d
  int *v71; // rax
  int v72; // edx
  int v73; // r9d
  unsigned int v74; // r10d
  unsigned int v75; // r11d
  int v76; // eax
  int v77; // eax
  LPVOID v78; // r11
  int v79; // r10d
  int *v80; // r11
  unsigned __int64 v81; // r11
  int v82; // eax
  unsigned int v83; // r10d
  unsigned int v84; // ecx
  unsigned int v85; // r9d
  unsigned int *v86; // r11
  int v87; // eax
  size_t v88; // rdx
  int v89; // r10d
  int *v90; // r9
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  _QWORD *v94; // rax
  size_t v95; // rcx
  unsigned int v96; // r10d
  LPVOID v97; // r11
  int v98; // eax
  int v99; // eax
  int *v100; // r9
  unsigned __int64 v101; // r9
  _DWORD *v102; // r9
  __int64 v103; // r11
  STRSAFE_PCNZWCH v104; // rdx
  void *v105; // rcx
  int v106; // eax
  LPVOID v107; // r11
  int v108; // r10d
  int *v109; // r9
  unsigned __int64 v110; // r9
  unsigned int v111; // r10d
  _DWORD *v112; // r9
  _DWORD *v113; // rax
  _DWORD *v114; // rsi
  int *v115; // r9
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  _DWORD *v119; // rax
  unsigned int v120; // ecx
  unsigned int v121; // r9d
  unsigned int v122; // r11d
  unsigned int v123; // r11d
  unsigned int v124; // r11d
  unsigned int v125; // r11d
  int v126; // r9d
  unsigned int v127; // r9d
  int v128; // r14d
  unsigned int v129; // ecx
  unsigned int v130; // esi
  HANDLE v131; // rax
  SIZE_T v132; // rcx
  int v133; // eax
  int v134; // r11d
  HANDLE v135; // rax
  unsigned __int64 v136; // r14
  void *v137; // rax
  unsigned int v138; // r11d
  SIZE_T v139; // rdx
  unsigned __int8 v140; // al
  unsigned __int64 v141; // rcx
  size_t v142; // rcx
  int v143; // r14d
  DirectUI *v144; // r9
  unsigned int v145; // r8d
  int v146; // r14d
  char v147; // bl
  unsigned int v148; // eax
  int v149; // edx
  int v150; // ecx
  _BYTE *v151; // rdx
  unsigned int v152; // r14d
  unsigned int v153; // ecx
  int v154; // esi
  unsigned int v155; // edi
  char v156; // r9
  unsigned int v157; // r8d
  size_t v158; // rdi
  _BYTE *v159; // r15
  unsigned int v160; // esi
  unsigned __int8 *v161; // rdx
  int v162; // r12d
  int v163; // eax
  int v164; // r9d
  int v165; // r8d
  int v166; // r14d
  int v167; // r11d
  int v168; // edx
  int v169; // r11d
  int v170; // r14d
  int v171; // r11d
  int v172; // r14d
  unsigned int v173; // r11d
  int v174; // r14d
  int v175; // r11d
  int v176; // r14d
  int v177; // r11d
  int v178; // r14d
  int v179; // r11d
  unsigned int v180; // r14d
  unsigned int v181; // r11d
  int v182; // r14d
  int v183; // r11d
  int v184; // r14d
  int v185; // r11d
  int v186; // r14d
  int v187; // r11d
  int v188; // r14d
  int v189; // r11d
  unsigned int v190; // r14d
  int v191; // r11d
  unsigned int v192; // ecx
  int v193; // r11d
  int v194; // r14d
  int v195; // r11d
  int v196; // r14d
  int v197; // r11d
  int v198; // r14d
  int v199; // r11d
  int v200; // r14d
  HANDLE v201; // rax
  _DWORD *v202; // rax
  int v203; // r14d
  void *v204; // rax
  unsigned int v205; // r14d
  HANDLE v206; // rax
  LPVOID v207; // rdx
  unsigned int v208; // eax
  _QWORD *v209; // rax
  void *v210; // rcx
  _QWORD *v211; // r14
  HANDLE v212; // rax
  LPVOID v213; // rax
  _OWORD *v214; // rcx
  HANDLE v215; // rax
  LPVOID v216; // rax
  _QWORD *v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  LPVOID v222; // rdx
  HANDLE v223; // rax
  _QWORD *v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  int *v229; // r9
  int v230; // edx
  int v231; // ecx
  int v232; // r11d
  int v233; // r14d
  __int64 v234; // r9
  __int64 v235; // r9
  unsigned int v236; // esi
  HANDLE v237; // rax
  _DWORD *v238; // rax
  int v239; // eax
  const void **v240; // r9
  size_t v241; // rcx
  _DWORD *v242; // r9
  LPVOID v243; // rcx
  __int64 v244; // r9
  size_t v245; // r10
  _DWORD *v246; // r9
  LPVOID v247; // rcx
  __int64 v248; // r9
  size_t v249; // r10
  HANDLE v250; // rax
  int v251; // eax
  int v252; // ecx
  void *v253; // r9
  void *v254; // r10
  unsigned int v255; // eax
  void *v256; // r9
  void *v257; // r10
  _DWORD *v258; // rcx
  unsigned int v259; // r11d
  _DWORD *v260; // rcx
  int v261; // r11d
  int v262; // ecx
  int v263; // r11d
  void *v264; // r9
  SIZE_T v265; // r10
  unsigned int v266; // r14d
  HANDLE v267; // rax
  void *v268; // rax
  HANDLE v269; // rax
  _QWORD *v270; // rsi
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  void *v275; // rsi
  HANDLE v276; // rax
  void *v277; // rsi
  HANDLE v278; // rax
  _QWORD *v279; // rsi
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  void *v284; // rsi
  HANDLE v285; // rax
  void *v286; // r11
  void *v287; // rax
  signed int LastError; // eax
  unsigned int v289; // edx
  void *v290; // r11
  void *v291; // r10
  FARPROC ProcAddress; // rax
  int v293; // eax
  void *v294; // r9
  void *v295; // rcx
  void *v296; // rax
  size_t v297; // r8
  int *v298; // r10
  size_t v299; // r14
  void *v300; // r9
  SIZE_T v301; // rcx
  char *v302; // r8
  unsigned int v303; // ecx
  unsigned __int64 v304; // rax
  unsigned int v305; // r8d
  HANDLE v306; // rax
  _DWORD *v307; // r8
  int v308; // r14d
  HANDLE v309; // rax
  void *v310; // rcx
  void *v311; // r9
  HANDLE v312; // rax
  void *v313; // rcx
  void *v314; // rdx
  void *v315; // rax
  void *v316; // rcx
  size_t v317; // rax
  unsigned int v318; // r14d
  HANDLE v319; // rax
  void *v320; // rcx
  _QWORD *v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  unsigned int *v326; // r9
  _QWORD *v327; // rsi
  void *v328; // r14
  HANDLE v329; // rax
  void *v330; // r14
  HANDLE v331; // rax
  void *v332; // r14
  HANDLE v333; // rax
  HANDLE v334; // rax
  char v335; // r14
  DirectUI *v336; // r11
  int v337; // eax
  SIZE_T v338; // r9
  void *v339; // r10
  size_t v340; // rcx
  int v341; // r11d
  unsigned __int8 *v342; // rdi
  int v343; // ecx
  int v344; // ecx
  int v345; // ecx
  unsigned int v346; // r14d
  int v347; // ecx
  int v348; // r9d
  unsigned int v349; // ebx
  unsigned int v350; // r8d
  _BYTE *v351; // rdx
  char v352; // r10
  unsigned int v353; // edx
  _BYTE *v354; // r13
  int v355; // ebx
  unsigned __int8 *v356; // r12
  size_t v357; // r11
  int v358; // r10d
  int v359; // r15d
  int v360; // eax
  unsigned int v361; // esi
  int v362; // r9d
  int v363; // r8d
  int v364; // ecx
  int v365; // r9d
  int v366; // r14d
  int v367; // r8d
  int v368; // r14d
  int v369; // r14d
  unsigned int v370; // ecx
  unsigned int v371; // r14d
  int v372; // r14d
  unsigned int v373; // ecx
  unsigned int v374; // r14d
  int v375; // r14d
  unsigned int v376; // r14d
  int v377; // r14d
  unsigned int v378; // r14d
  int v379; // r14d
  unsigned int v380; // r14d
  int v381; // edx
  int v382; // r14d
  int v383; // edx
  int v384; // edx
  int v385; // r14d
  int v386; // edx
  int v387; // r14d
  int v388; // edx
  int v389; // r14d
  int v390; // edx
  SIZE_T j; // rcx
  int v392; // r14d
  void *v393; // r11
  void *v394; // r9
  void *v395; // r9
  void *v396; // r10
  char *v397; // r11
  void *v398; // r11
  void *v399; // r9
  void *v400; // r10
  void *v401; // r10
  void *v402; // r10
  void *v403; // r9
  void *v404; // r11
  void *v405; // rax
  int *v406; // r9
  void *v407; // r11
  SIZE_T v408; // r10
  SIZE_T v409; // rcx
  int *v410; // rcx
  void *v411; // r10
  void *v412; // r11
  void *v413; // r9
  SIZE_T v414; // rdx
  unsigned int v415; // edx
  HANDLE v416; // rax
  void *v417; // rcx
  int v418; // r9d
  __int64 v419; // r11
  int *v420; // rax
  LPVOID v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  __int64 v425; // r11
  size_t *v426; // rax
  LPVOID v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r9d
  __int64 v431; // r11
  int *v432; // rax
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  __int64 v437; // r11
  DirectUI *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r9d
  int v443; // r11d
  _DWORD *v444; // rax
  _DWORD *v445; // rcx
  int v446; // r11d
  int v447; // eax
  int v448; // r11d
  unsigned int *v449; // rax
  int *v450; // r9
  unsigned __int64 v451; // r9
  unsigned int v452; // r11d
  unsigned int *v453; // r9
  unsigned int v454; // r10d
  int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  _DWORD *v458; // r10
  int v459; // r9d
  int *v460; // r10
  unsigned __int64 v461; // r10
  unsigned int v462; // r9d
  _DWORD *v463; // r10
  _QWORD *v464; // rax
  DirectUI *v465; // rcx
  unsigned int v466; // ecx
  unsigned int v467; // r9d
  unsigned __int8 *v468; // r13
  int v469; // esi
  unsigned int v470; // r9d
  unsigned int v471; // ecx
  unsigned int v472; // esi
  HANDLE v473; // rax
  _DWORD *v474; // rax
  int v475; // eax
  DirectUI *v476; // r9
  size_t v477; // rcx
  int v478; // eax
  DirectUI *v479; // r9
  HANDLE v480; // rax
  int v481; // esi
  unsigned __int64 v482; // rsi
  unsigned __int8 v483; // al
  unsigned __int64 v484; // rcx
  SIZE_T v485; // rcx
  int v486; // esi
  unsigned __int8 *v487; // r8
  unsigned int v488; // r11d
  unsigned int v489; // edx
  unsigned int v490; // ecx
  unsigned int v491; // esi
  char v492; // bl
  int v493; // r9d
  _BYTE *v494; // rdi
  unsigned int v495; // esi
  int v496; // r8d
  unsigned int v497; // ecx
  unsigned int v498; // r9d
  char v499; // al
  _BYTE *v500; // r15
  size_t v501; // rdi
  unsigned __int8 *v502; // rdx
  int v503; // r13d
  int v504; // r12d
  unsigned int v505; // eax
  int v506; // r9d
  int v507; // r8d
  int v508; // esi
  int v509; // r11d
  int v510; // esi
  int v511; // r11d
  int v512; // esi
  unsigned int v513; // r11d
  int v514; // esi
  int v515; // r11d
  int v516; // esi
  int v517; // r11d
  int v518; // esi
  int v519; // r11d
  unsigned int v520; // esi
  unsigned int v521; // r11d
  int v522; // esi
  int v523; // r11d
  int v524; // esi
  int v525; // r11d
  int v526; // esi
  int v527; // r11d
  int v528; // esi
  int v529; // r11d
  unsigned int v530; // esi
  int v531; // r11d
  unsigned int v532; // ecx
  int v533; // r11d
  int v534; // ecx
  int v535; // esi
  int v536; // r11d
  int v537; // esi
  int v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  const void *v542; // rsi
  HANDLE v543; // rax
  unsigned int *v544; // rbx
  int v545; // esi
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  _QWORD *v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  _QWORD *v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  int v562; // edx
  int v563; // esi
  int v564; // r10d
  int v565; // r10d
  unsigned int v566; // ebx
  HANDLE v567; // rax
  _DWORD *v568; // rax
  int v569; // eax
  const void **v570; // r9
  void *v571; // rcx
  LPVOID v572; // rcx
  int v573; // eax
  void *v574; // r10
  LPVOID v575; // rcx
  int v576; // eax
  void *v577; // r10
  HANDLE v578; // rax
  int v579; // eax
  int v580; // ecx
  void *v581; // r10
  unsigned int v582; // eax
  HANDLE v583; // rax
  _QWORD *v584; // rbx
  void *v585; // rdi
  HANDLE v586; // rax
  void *v587; // rdi
  HANDLE v588; // rax
  void *v589; // rdi
  HANDLE v590; // rax
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  _QWORD *v596; // rbx
  void *v597; // rdi
  HANDLE v598; // rax
  void *v599; // rdi
  HANDLE v600; // rax
  void *v601; // rdi
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // r13
  HANDLE v605; // rax
  _DWORD *v606; // rbx
  unsigned int v607; // r9d
  void *v608; // r10
  int *v609; // rax
  void *v610; // r10
  _DWORD *v611; // rcx
  unsigned int v612; // r10d
  int v613; // r11d
  _DWORD *v614; // rcx
  int v615; // r10d
  int v616; // r11d
  int v617; // ecx
  int v618; // r10d
  int *v619; // r9
  unsigned int v620; // esi
  HANDLE v621; // rax
  void *v622; // rax
  int *v623; // rbx
  signed int v624; // eax
  unsigned int v625; // edx
  FARPROC v626; // rax
  int v627; // eax
  unsigned __int8 *v628; // r8
  size_t v629; // r11
  int *v630; // rcx
  void *v631; // r9
  SIZE_T v632; // rsi
  int *v633; // r9
  void *v634; // rbx
  SIZE_T v635; // r11
  char *v636; // rcx
  unsigned int v637; // eax
  unsigned int v638; // r8d
  unsigned int v639; // ecx
  HANDLE v640; // rax
  _DWORD *v641; // rdx
  int v642; // esi
  HANDLE v643; // rax
  void *v644; // rcx
  void *v645; // r8
  HANDLE v646; // rax
  void *v647; // rcx
  void *v648; // rcx
  void *v649; // rax
  size_t v650; // rax
  unsigned int v651; // esi
  HANDLE v652; // rax
  void *v653; // rcx
  _QWORD *v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  HANDLE v657; // rax
  HANDLE v658; // rax
  unsigned int *v659; // r11
  _QWORD *v660; // rbx
  void *v661; // rsi
  HANDLE v662; // rax
  void *v663; // rsi
  HANDLE v664; // rax
  void *v665; // rsi
  HANDLE v666; // rax
  HANDLE v667; // rax
  char v668; // si
  DirectUI *v669; // rax
  unsigned int v670; // r11d
  DirectUI *v671; // r9
  size_t v672; // rdx
  void *v673; // r10
  int v674; // ecx
  unsigned __int8 v675; // al
  DirectUI *v676; // r8
  unsigned int v677; // esi
  int v678; // eax
  int v679; // r14d
  unsigned __int8 *v680; // rsi
  int v681; // r11d
  int v682; // ecx
  unsigned int v683; // ecx
  int v684; // edi
  unsigned int v685; // esi
  int v686; // r8d
  DirectUI *v687; // rdx
  unsigned int v688; // r9d
  char v689; // bl
  _BYTE *v690; // r13
  DirectUI *v691; // rbx
  unsigned __int8 *v692; // r12
  int v693; // r10d
  int v694; // r15d
  int v695; // eax
  unsigned int v696; // r14d
  int v697; // r9d
  int v698; // r8d
  int v699; // ecx
  int v700; // r9d
  int v701; // r11d
  int v702; // r8d
  unsigned int v703; // esi
  int v704; // r11d
  unsigned int v705; // esi
  int v706; // r11d
  int v707; // esi
  unsigned int v708; // r11d
  unsigned int v709; // esi
  int v710; // r11d
  int v711; // esi
  unsigned int v712; // r11d
  int v713; // esi
  int v714; // r11d
  unsigned int v715; // esi
  int v716; // r11d
  int v717; // esi
  int v718; // r11d
  int v719; // esi
  int v720; // r11d
  int v721; // esi
  int v722; // r11d
  int v723; // esi
  unsigned int v724; // r11d
  int v725; // esi
  int v726; // edx
  int v727; // ecx
  unsigned int v728; // esi
  int v729; // edx
  int v730; // r11d
  int v731; // r11d
  int v732; // esi
  int v733; // r11d
  int v734; // esi
  int v735; // r11d
  int v736; // esi
  unsigned __int64 v737; // rcx
  void *v738; // r11
  void *v739; // rdi
  int v740; // esi
  void *v741; // r9
  void *v742; // r11
  int v743; // eax
  void *v744; // r8
  void *v745; // r9
  void *v746; // r11
  int v747; // eax
  void *v748; // r9
  void *v749; // r11
  void *v750; // r10
  int *v751; // rdi
  int v752; // eax
  void *v753; // r9
  void *v754; // r11
  void *v755; // r10
  HANDLE v756; // rax
  SIZE_T v757; // rbx
  void *v758; // rdi
  LPVOID v759; // rcx
  unsigned int v760; // ebx
  unsigned int v761; // r10d
  unsigned int v762; // r9d
  void *v763; // rsi
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  HANDLE v767; // rax
  HANDLE v768; // rax
  int v769; // ebx
  int v770; // edx
  int v771; // r8d
  unsigned int i; // [rsp+30h] [rbp-D0h] BYREF
  void *v774; // [rsp+38h] [rbp-C8h]
  LPVOID v775; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v776; // [rsp+48h] [rbp-B8h]
  SIZE_T dwBytes; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v778; // [rsp+58h] [rbp-A8h]
  LPVOID v779; // [rsp+60h] [rbp-A0h]
  LPVOID v780; // [rsp+68h] [rbp-98h] BYREF
  size_t v781; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v782; // [rsp+78h] [rbp-88h]
  unsigned __int8 v783; // [rsp+80h] [rbp-80h]
  int *v784; // [rsp+88h] [rbp-78h]
  SIZE_T v785; // [rsp+90h] [rbp-70h]
  size_t v786; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T v787; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v788; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v789; // [rsp+B0h] [rbp-50h] BYREF
  DirectUI *v790; // [rsp+B8h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  void *v792; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v793; // [rsp+D0h] [rbp-30h]
  int v794; // [rsp+D8h] [rbp-28h]
  void *v795; // [rsp+E0h] [rbp-20h] BYREF
  size_t Size; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  void *Src; // [rsp+F8h] [rbp-8h]
  size_t v799; // [rsp+100h] [rbp+0h] BYREF
  void *v800; // [rsp+108h] [rbp+8h] BYREF
  void *v801; // [rsp+110h] [rbp+10h]
  SIZE_T v802; // [rsp+118h] [rbp+18h]
  unsigned int v803; // [rsp+120h] [rbp+20h] BYREF
  int *v804; // [rsp+128h] [rbp+28h] BYREF
  SIZE_T v805; // [rsp+130h] [rbp+30h] BYREF
  size_t v806; // [rsp+138h] [rbp+38h] BYREF
  void *v807; // [rsp+140h] [rbp+40h]
  void *v808; // [rsp+148h] [rbp+48h]
  int v809; // [rsp+150h] [rbp+50h]
  unsigned int v810; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v811; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v812[2]; // [rsp+160h] [rbp+60h]
  unsigned int v813; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v814; // [rsp+174h] [rbp+74h] BYREF
  LPVOID v815[2]; // [rsp+178h] [rbp+78h]
  STRSAFE_PCNZWCH psz; // [rsp+188h] [rbp+88h]
  int v817; // [rsp+190h] [rbp+90h]
  int v818; // [rsp+194h] [rbp+94h]
  unsigned int v819; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v820; // [rsp+19Ch] [rbp+9Ch] BYREF
  bool *v821; // [rsp+1A0h] [rbp+A0h]
  void *v822; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v823; // [rsp+1B0h] [rbp+B0h] BYREF
  int v824; // [rsp+1B8h] [rbp+B8h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C8h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v827[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v828; // [rsp+1F8h] [rbp+F8h]
  unsigned int v829; // [rsp+1FCh] [rbp+FCh]
  int v830; // [rsp+200h] [rbp+100h]
  _QWORD v831[2]; // [rsp+208h] [rbp+108h] BYREF
  int v832; // [rsp+218h] [rbp+118h]
  unsigned int v833; // [rsp+21Ch] [rbp+11Ch]
  int v834; // [rsp+220h] [rbp+120h]
  __int64 v835; // [rsp+238h] [rbp+138h]
  __int64 v836; // [rsp+240h] [rbp+140h]
  __int64 v837; // [rsp+258h] [rbp+158h]
  LPVOID v838; // [rsp+268h] [rbp+168h]
  LPVOID v839; // [rsp+270h] [rbp+170h]
  LPVOID v840; // [rsp+278h] [rbp+178h]

  v2 = 0LL;
  v821 = a2;
  psz = a1;
  v3 = a2;
  v817 = 0;
  v4 = (int)a1;
  v823 = 0LL;
  v5 = 0LL;
  v824 = 0;
  v6 = 1;
  if ( a1 )
  {
    v818 = 0;
    v8 = 0;
    v804 = 0LL;
    v776 = 0;
    v822 = LocalAlloc(0x40u, 4uLL);
    v9 = (int *)v822;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v804);
    if ( !v9 )
    {
      v804 = 0LL;
      v10 = -2147024882;
LABEL_867:
      v769 = v786;
LABEL_868:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v804);
      if ( v10 >= 0 )
      {
        if ( v769 == 4 )
        {
          v7 = v824;
          LODWORD(v5) = *v823;
          goto LABEL_880;
        }
      }
      else
      {
        switch ( v10 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_880:
            v3 = v821;
            v6 = 1;
            goto LABEL_881;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            goto LABEL_880;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_880;
        }
        v7 = v10;
        if ( v10 != -2147024774 )
          goto LABEL_880;
      }
      v7 = -1073418210;
      goto LABEL_880;
    }
    v804 = v9;
    lpMem = 0LL;
    *(_OWORD *)v812 = 0LL;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v803 = -1;
    v809 = 56;
    if ( !v12 )
    {
      v10 = -1073741801;
      LODWORD(v774) = -1073741801;
      goto LABEL_34;
    }
    v5 = v12;
    *v12 = xmmword_180824B30[0];
    v12[1] = *((_OWORD *)&_ImageBase + 533684);
    v12[2] = *((_OWORD *)&_ImageBase + 533685);
    v12[3] = *((_OWORD *)&_ImageBase + 533686);
    v12[4] = *((_OWORD *)&_ImageBase + 533687);
    v12[5] = *((_OWORD *)&_ImageBase + 533688);
    v12[6] = *((_OWORD *)&_ImageBase + 533689);
    v12[7] = *((_OWORD *)&_ImageBase + 533690);
    v12[8] = *((_OWORD *)&_ImageBase + 533691);
    v12[9] = *((_OWORD *)&_ImageBase + 533692);
    v13 = GetProcessHeap();
    v14 = (int *)HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      v10 = -1073741801;
      v8 = 0;
      LODWORD(v774) = -1073741801;
      goto LABEL_34;
    }
    *(_QWORD *)v14 = qword_180824B20;
    v799 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v16 = RtlUIntAdd(4u, 4, &i);
    v17 = 0;
    LODWORD(v774) = v16;
    v10 = v16;
    if ( v16 < 0 )
    {
      v2 = v15;
    }
    else
    {
      v18 = RtlUIntAdd(0, i, (unsigned int *)&dwBytes);
      v2 = v15;
      v10 = v18 | 0x10000000;
      LODWORD(v774) = v18 | 0x10000000;
      if ( v18 < 0 )
        goto LABEL_33;
      LODWORD(v774) = RtlUIntAdd(v19, 160, &i);
      v10 = (int)v774;
      if ( (int)v774 >= 0 )
      {
        v20 = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
        v10 = v20 | 0x10000000;
        LODWORD(v774) = v20 | 0x10000000;
        if ( v20 < 0 )
          goto LABEL_33;
        LODWORD(v774) = RtlUIntAdd(v21, v21 + 4, &i);
        v10 = (int)v774;
        if ( (int)v774 >= 0 )
        {
          v22 = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
          v10 = v22 | 0x10000000;
          LODWORD(v774) = v22 | 0x10000000;
          if ( v22 < 0 )
            goto LABEL_33;
          LODWORD(v774) = RtlUIntAdd(v23, v23 + 4, &i);
          v10 = (int)v774;
          if ( (int)v774 >= 0 )
          {
            v24 = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
            v10 = v24 | 0x10000000;
            LODWORD(v774) = v24 | 0x10000000;
            if ( v24 < 0 )
              goto LABEL_33;
            if ( StringCchLengthW(psz, v25, &pcchLength) < 0 )
              goto LABEL_18;
            LODWORD(v774) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &i);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
              goto LABEL_33;
            v26 = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
            v10 = v26 | 0x10000000;
            LODWORD(v774) = v26 | 0x10000000;
            if ( v26 < 0 )
              goto LABEL_33;
            LODWORD(v774) = RtlUIntAdd(4u, 4, &i);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
              goto LABEL_525;
            v27 = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
            v10 = v29 | v27;
            LODWORD(v774) = v29 | v27;
            if ( (v29 | v27) < 0 )
              goto LABEL_33;
            LODWORD(v774) = RtlUIntAdd(v28, v28, &i);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
LABEL_525:
              v8 = 0;
              goto LABEL_34;
            }
            v30 = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
            v10 = v31 | v30;
            LODWORD(v774) = v31 | v30;
            if ( (v31 | v30) < 0 )
              goto LABEL_33;
            HIDWORD(Size) = dwBytes;
            v32 = dwBytes;
            v33 = GetProcessHeap();
            v34 = HeapAlloc(v33, 8u, v32);
            if ( !v34 )
            {
              v10 = -1073741801;
              goto LABEL_32;
            }
            lpMem = v34;
            LODWORD(Size) = 0;
            v784 = v15;
            v775 = v34;
            v35 = v822;
            v781 = (size_t)v34;
            LODWORD(dwBytes) = 8;
            v789 = v5;
            v780 = v822;
            LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v34, 4LL, (unsigned __int64 *)&v792);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
              goto LABEL_33;
            if ( (char *)v775 + 8 > (char *)lpMem + HIDWORD(Size) )
            {
              v10 = -1073741789;
              v8 = v36;
              LODWORD(v774) = -1073741789;
              goto LABEL_34;
            }
            v38 = v792;
            *(_DWORD *)v775 = 4;
            *v38 = 0;
            v39 = Size + 1;
            LODWORD(Size) = Size + 1;
            if ( !v37 )
              goto LABEL_31;
            if ( !lpMem )
            {
              v68 = RtlUIntAdd(4u, v37, &i);
              v69 = 0;
              LODWORD(v774) = v68;
              v10 = v68;
              if ( v68 < 0 )
                goto LABEL_174;
              v10 = RtlUIntAdd(HIDWORD(Size), i, (unsigned int *)&Size + 1);
              LODWORD(v774) = v10;
              if ( v10 >= 0 )
              {
                v70 = Size + 1;
                LODWORD(Size) = Size + 1;
                goto LABEL_78;
              }
              goto LABEL_33;
            }
            v71 = (int *)lpMem;
            v788 = (SIZE_T)lpMem;
            v781 = (size_t)lpMem;
            i = 0;
            if ( !v39 )
              goto LABEL_72;
            while ( 1 )
            {
              v72 = *v71;
              Src = v5;
              v10 = RtlUIntAdd(4u, v72, (unsigned int *)&v795);
              LODWORD(v774) = v10;
              if ( v10 < 0 )
              {
LABEL_155:
                v8 = 0;
                goto LABEL_34;
              }
              LODWORD(v774) = RtlULongLongAdd(v788, (unsigned int)v795, &v781);
              v10 = (int)v774;
              if ( (int)v774 < 0 )
              {
                v5 = Src;
                goto LABEL_33;
              }
              if ( ++i >= v74 )
                break;
              v71 = (int *)v781;
              v788 = v781;
            }
            v789 = v5;
            v71 = (int *)v781;
            v788 = v781;
            v784 = v2;
            LODWORD(dwBytes) = v73;
            v780 = v35;
LABEL_72:
            LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v71, 4LL, (unsigned __int64 *)&v792);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
              goto LABEL_33;
            if ( v75 + v788 + 4 > (unsigned __int64)lpMem + HIDWORD(Size) )
              goto LABEL_74;
            *(_DWORD *)v788 = v75;
            memcpy_0(v792, v5, v75);
            v70 = Size + 1;
            LODWORD(Size) = Size + 1;
LABEL_78:
            if ( v2 )
            {
              if ( !(_DWORD)dwBytes )
                goto LABEL_31;
            }
            else if ( (_DWORD)dwBytes )
            {
              goto LABEL_31;
            }
            if ( lpMem )
            {
              v80 = (int *)lpMem;
              v781 = (size_t)lpMem;
              i = 0;
              if ( v70 )
              {
                do
                {
                  v10 = RtlUIntAdd(4u, *v80, (unsigned int *)&v795);
                  LODWORD(v774) = v10;
                  if ( v10 < 0 )
                    goto LABEL_155;
                  v82 = RtlULongLongAdd(v81, (unsigned int)v795, &v781);
                  v84 = 0;
                  LODWORD(v774) = v82;
                  v10 = v82;
                  if ( v82 < 0 )
                    goto LABEL_520;
                  v80 = (int *)v781;
                  ++i;
                }
                while ( i < v83 );
                v784 = v2;
                v789 = v5;
                v780 = v35;
              }
              LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v80, 4LL, (unsigned __int64 *)&v792);
              v10 = (int)v774;
              if ( (int)v774 < 0 )
              {
                v78 = 0LL;
                goto LABEL_97;
              }
              if ( (char *)v86 + v85 + 4 <= (char *)lpMem + HIDWORD(Size) )
              {
                *v86 = v85;
                v78 = 0LL;
                if ( v2 )
                {
                  memcpy_0(v792, v2, v85);
                  v78 = 0LL;
                }
                v79 = Size;
LABEL_85:
                LODWORD(Size) = ++v79;
                goto LABEL_98;
              }
              goto LABEL_74;
            }
            v76 = RtlUIntAdd(4u, dwBytes, &i);
            v69 = 0;
            LODWORD(v774) = v76;
            v10 = v76;
            if ( v76 < 0 )
              goto LABEL_174;
            v77 = RtlUIntAdd(HIDWORD(Size), i, (unsigned int *)&Size + 1);
            v79 = Size;
            v10 = v77;
            LODWORD(v774) = v77;
            if ( v77 >= 0 )
              goto LABEL_85;
LABEL_97:
            if ( v10 < 0 )
              goto LABEL_33;
LABEL_98:
            if ( lpMem != v78 )
            {
              v90 = (int *)lpMem;
              v781 = (size_t)lpMem;
              i = (unsigned int)v78;
              if ( v79 )
              {
                do
                {
                  v10 = RtlUIntAdd(4u, *v90, (unsigned int *)&v795);
                  LODWORD(v774) = v10;
                  if ( v10 < 0 )
                    goto LABEL_155;
                  LODWORD(v774) = RtlULongLongAdd(v91, (unsigned int)v795, &v781);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                    goto LABEL_33;
                  v90 = (int *)v781;
                  ++i;
                }
                while ( i < v92 );
                v784 = v2;
                v789 = v5;
                v780 = v35;
              }
              LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v90, 4LL, (unsigned __int64 *)&v792);
              v10 = (int)v774;
              if ( (int)v774 < 0 )
                goto LABEL_110;
              if ( v93 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
              {
                v94 = v792;
                v95 = v799;
                *v93 = 8;
                *v94 = v95;
                v89 = Size;
LABEL_101:
                LODWORD(Size) = v89 + 1;
                goto LABEL_111;
              }
              goto LABEL_74;
            }
            LODWORD(v774) = RtlUIntAdd(4u, 8, &i);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
              goto LABEL_33;
            v87 = RtlUIntAdd(HIDWORD(Size), i, (unsigned int *)&Size + 1);
            v89 = Size;
            v10 = v87;
            LODWORD(v774) = v87;
            if ( v87 >= 0 )
              goto LABEL_101;
LABEL_110:
            if ( v10 < 0 )
              goto LABEL_33;
LABEL_111:
            if ( StringCchLengthW(psz, v88, &v781) < 0 )
            {
LABEL_18:
              v10 = -1073741762;
              goto LABEL_32;
            }
            LODWORD(v774) = RtlULongLongAdd(v781, 1LL, &v781);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
              goto LABEL_129;
            if ( 2 * (_DWORD)v781 )
            {
              if ( !lpMem )
              {
                v98 = RtlUIntAdd(4u, 2 * (int)v781, &i);
                v97 = 0LL;
                LODWORD(v774) = v98;
                v10 = v98;
                if ( v98 >= 0 )
                {
                  v99 = RtlUIntAdd(HIDWORD(Size), i, (unsigned int *)&Size + 1);
                  v96 = Size;
                  v10 = v99;
                  LODWORD(v774) = v99;
                  if ( v99 >= 0 )
                  {
                    v96 = Size + 1;
                    LODWORD(v774) = (_DWORD)v97;
                    LODWORD(Size) = Size + 1;
                    v10 = (int)v97;
                  }
                }
LABEL_129:
                if ( v10 < 0 )
                  goto LABEL_33;
                if ( lpMem != v97 )
                {
                  v109 = (int *)lpMem;
                  v781 = (size_t)lpMem;
                  i = (unsigned int)v97;
                  if ( v96 )
                  {
                    do
                    {
                      v10 = RtlUIntAdd(4u, *v109, (unsigned int *)&v795);
                      LODWORD(v774) = v10;
                      if ( v10 < 0 )
                        goto LABEL_155;
                      LODWORD(v774) = RtlULongLongAdd(v110, (unsigned int)v795, &v781);
                      v10 = (int)v774;
                      if ( (int)v774 < 0 )
                        goto LABEL_33;
                      v109 = (int *)v781;
                      ++i;
                    }
                    while ( i < v111 );
                    v784 = v2;
                    v789 = v5;
                    v780 = v35;
                  }
                  LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v109, 4LL, (unsigned __int64 *)&v792);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                    goto LABEL_142;
                  if ( v112 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                  {
                    v113 = v792;
                    *v112 = 4;
                    *v113 = (_DWORD)v107;
                    v108 = Size;
LABEL_133:
                    LODWORD(Size) = ++v108;
                    goto LABEL_143;
                  }
                  goto LABEL_74;
                }
                LODWORD(v774) = RtlUIntAdd(4u, 4, &i);
                v10 = (int)v774;
                if ( (int)v774 < 0 )
                  goto LABEL_33;
                v106 = RtlUIntAdd(HIDWORD(Size), i, (unsigned int *)&Size + 1);
                v108 = Size;
                v10 = v106;
                LODWORD(v774) = v106;
                if ( v106 >= 0 )
                  goto LABEL_133;
LABEL_142:
                if ( v10 < 0 )
                  goto LABEL_33;
LABEL_143:
                if ( lpMem == v107 )
                {
                  LODWORD(v774) = RtlUIntAdd(4u, 4, &i);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                    goto LABEL_33;
                  LODWORD(v774) = RtlUIntAdd(HIDWORD(Size), i, (unsigned int *)&Size + 1);
                  v10 = (int)v774;
                  if ( (int)v774 >= 0 )
                  {
                    LODWORD(Size) = Size + 1;
                    v114 = 0LL;
LABEL_157:
                    LODWORD(v774) = RtlUIntAdd(4u, 4, &i);
                    v10 = (int)v774;
                    if ( (int)v774 >= 0 )
                    {
                      LODWORD(dwBytes) = i;
                      LODWORD(v774) = RtlUIntAdd(v120, 8, &i);
                      v10 = (int)v774;
                      if ( (int)v774 >= 0 )
                      {
                        LODWORD(v774) = RtlUIntAdd(v121, i, (unsigned int *)&dwBytes);
                        v10 = (int)v774;
                        if ( (int)v774 < 0 )
                          goto LABEL_169;
                        LODWORD(v774) = RtlUIntAdd(v122, v122, &i);
                        v10 = (int)v774;
                        if ( (int)v774 >= 0 )
                        {
                          LODWORD(v774) = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
                          v10 = (int)v774;
                          if ( (int)v774 < 0 )
                            goto LABEL_169;
                          LODWORD(v774) = RtlUIntAdd(v123, v123, &i);
                          v10 = (int)v774;
                          if ( (int)v774 >= 0 )
                          {
                            LODWORD(v774) = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
                            v10 = (int)v774;
                            if ( (int)v774 < 0 )
                              goto LABEL_169;
                            LODWORD(v774) = RtlUIntAdd(v124, v124, &i);
                            v10 = (int)v774;
                            if ( (int)v774 >= 0 )
                            {
                              LODWORD(v774) = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
                              v10 = (int)v774;
                              if ( (int)v774 < 0 )
                                goto LABEL_169;
                              LODWORD(v774) = RtlUIntAdd(v125, v125, &i);
                              v10 = (int)v774;
                              if ( (int)v774 >= 0 )
                              {
                                LODWORD(v774) = RtlUIntAdd(dwBytes, i, (unsigned int *)&dwBytes);
                                v10 = (int)v774;
                                if ( (int)v774 >= 0 )
                                {
                                  v126 = dwBytes;
                                  goto LABEL_171;
                                }
LABEL_169:
                                if ( v10 >= 0 )
                                {
                                  v126 = v786;
LABEL_171:
                                  LODWORD(dwBytes) = v126;
                                  LODWORD(v801) = 0;
                                  v778 = 0LL;
                                  v779 = 0LL;
                                  LODWORD(v795) = 0;
                                  v782 = 0LL;
                                  LODWORD(v785) = 0;
                                  v793 = 0LL;
                                  v839 = 0LL;
                                  v840 = 0LL;
                                  pcchLength = __rdtsc();
                                  v811 = 8;
                                  v128 = RtlUIntAdd(8u, SHIDWORD(Size), &v811);
                                  if ( v128 >= 0 )
                                  {
                                    v129 = (v811 + 7) & 0xFFFFFFF8;
                                    if ( v129 < v811 )
                                    {
                                      v10 = -805306219;
                                      LODWORD(v774) = -805306219;
LABEL_174:
                                      v8 = v69;
                                      goto LABEL_34;
                                    }
                                    v811 = (v811 + 7) & 0xFFFFFFF8;
                                    i = v127;
                                    v130 = v129;
                                    v131 = GetProcessHeap();
                                    v114 = HeapAlloc(v131, 8u, v130);
                                    if ( !v114 )
                                    {
                                      v10 = -805306345;
                                      goto LABEL_32;
                                    }
                                    *v114 = Size;
                                    v788 = (SIZE_T)v114;
                                    v128 = RtlULongLongAdd((unsigned __int64)v114, 4LL, &v788);
                                    v775 = v114;
                                    LODWORD(dwBytes) = i;
                                    v784 = v2;
                                    v789 = v5;
                                    v780 = v35;
                                    if ( v128 < 0 )
                                      goto LABEL_180;
                                    v132 = v788;
                                    *(_DWORD *)v788 = HIDWORD(Size);
                                    v133 = RtlULongLongAdd(v132, 4LL, &v788);
                                    v775 = v114;
                                    v128 = v133;
                                    LODWORD(dwBytes) = v134;
                                    v784 = v2;
                                    v789 = v5;
                                    v780 = v35;
                                    if ( v133 < 0 )
                                    {
LABEL_180:
                                      v135 = GetProcessHeap();
                                      HeapFree(v135, 0, v775);
                                      v69 = (unsigned int)v801;
                                      v114 = v840;
                                    }
                                    else
                                    {
                                      *(_QWORD *)((char *)v114 + v811 - 8) = pcchLength;
                                      memcpy_0((void *)v788, lpMem, HIDWORD(Size));
                                      v69 = v811;
                                      LODWORD(v801) = v811;
                                      LODWORD(dwBytes) = i;
                                      v840 = v114;
                                      v784 = v2;
                                      v789 = v5;
                                      v780 = v35;
                                    }
                                  }
                                  v10 = v128 | 0x10000000;
                                  LODWORD(v774) = v10;
                                  if ( v10 < 0 )
                                    goto LABEL_279;
                                  v775 = 0LL;
                                  if ( !v114 )
                                  {
                                    v10 = -805306355;
                                    goto LABEL_32;
                                  }
                                  v136 = v69;
                                  if ( !v69
                                    || (v781 = v69 + 8LL,
                                        v137 = DirectUI::HAlloc((DirectUI *)v781),
                                        v138 = 0,
                                        Src = v137,
                                        (v139 = (SIZE_T)v137) == 0) )
                                  {
                                    v10 = -805306367;
                                    LODWORD(v774) = -805306367;
                                    goto LABEL_280;
                                  }
                                  v140 = 0;
                                  v783 = 0;
                                  v141 = 0LL;
                                  if ( v136 )
                                  {
                                    do
                                      v140 ^= *((_BYTE *)v114 + v141++);
                                    while ( v141 < v136 );
                                    v783 = v140;
                                  }
                                  v142 = v139;
                                  v788 = v139;
                                  v143 = -1;
                                  v838 = (LPVOID)0xC81ECB17B1B54A58LL;
                                  LODWORD(v774) = 0;
                                  v144 = (DirectUI *)v114;
                                  i = 0;
                                  v145 = (unsigned __int8)v801 & 7;
                                  if ( ((unsigned __int8)v801 & 7) != 0 )
                                  {
                                    v146 = 0;
                                    v147 = 56;
                                    v148 = 0;
                                    v149 = dwBytes;
                                    do
                                    {
                                      v150 = *(unsigned __int8 *)v144;
                                      v144 = (DirectUI *)((char *)v144 + 1);
                                      LODWORD(dwBytes) = v150;
                                      if ( v148 >= 4 )
                                      {
                                        LODWORD(dwBytes) = (_DWORD)dwBytes << v147;
                                        v146 |= dwBytes;
                                      }
                                      else
                                      {
                                        LODWORD(dwBytes) = (_DWORD)dwBytes << (v147 - 32);
                                        v138 |= dwBytes;
                                      }
                                      ++v148;
                                      LODWORD(v774) = v146;
                                      v147 -= 8;
                                      i = v138;
                                    }
                                    while ( (int)v148 < (int)v145 );
                                    v138 ^= 0xB17A307A;
                                    LODWORD(dwBytes) = v149;
                                    v151 = (_BYTE *)v788;
                                    v152 = v146 ^ 0x42F6B18D;
                                    v840 = v114;
                                    v794 = 0;
                                    v153 = v138;
                                    v154 = 0;
                                    v155 = v152;
                                    v140 = v783;
                                    v790 = v144;
                                    v784 = v2;
                                    v789 = v5;
                                    v780 = v35;
                                    do
                                    {
                                      pcchLength = (size_t)(v151 + 1);
                                      if ( v154 >= 4 )
                                      {
                                        v155 = __ROL4__(v155, 8);
                                        v156 = v155;
                                      }
                                      else
                                      {
                                        v153 = __ROL4__(v153, 8);
                                        v156 = v153;
                                      }
                                      *v151 = v156;
                                      ++v154;
                                      v151 = (_BYTE *)pcchLength;
                                    }
                                    while ( v154 < (int)v145 );
                                    v114 = v840;
                                    v142 = pcchLength;
                                    v144 = v790;
                                    v788 = pcchLength;
                                    if ( v145 <= 4 )
                                    {
                                      v143 = 0;
                                      if ( v145 < 4 )
                                      {
                                        v138 = v138 >> (8 * (4 - v145)) << (8 * (4 - v145));
                                        v142 = v788;
                                      }
                                    }
                                    else
                                    {
                                      v143 = v152 >> (8 * (8 - v145)) << (8 * (8 - v145));
                                      v142 = pcchLength;
                                    }
                                  }
                                  v157 = (unsigned int)v801;
                                  pcchLength = (unsigned __int64)(unsigned int)v801 >> 3;
                                  if ( pcchLength )
                                  {
                                    v158 = pcchLength;
                                    v159 = (_BYTE *)(v142 + 7);
                                    v160 = i;
                                    v161 = (unsigned __int8 *)v144 + 2;
                                    v162 = WORD2(v838);
                                    v794 = 19032;
                                    LODWORD(v786) = WORD1(v838);
                                    v163 = (int)v774;
                                    do
                                    {
                                      v164 = v161[1] | ((*v161 | ((*(v161 - 1) | (*(v161 - 2) << 8)) << 8)) << 8);
                                      v165 = v161[5] | ((v161[4] | ((v161[3] | (v161[2] << 8)) << 8)) << 8);
                                      pcchLength = (size_t)(v161 + 8);
                                      v166 = v165 ^ v143;
                                      v167 = v138 ^ v164 ^ (v166 - 19032);
                                      v168 = __ROR4__(v167, 15);
                                      v169 = HIDWORD(v838) ^ v167;
                                      v170 = (__ROR4__(v169, 7) + WORD1(v838) * v168) ^ v166;
                                      v171 = (v162 * __ROR4__(v170 - 1313519016, 9) - __ROR4__(v170, 10)) ^ v169;
                                      v172 = (__ROL4__(v171, 5) + HIWORD(v838) * __ROL4__(v171 ^ v162, 4)) ^ v170;
                                      v173 = (HIDWORD(v838) - (v172 ^ 0xB1B54A58)) ^ v171;
                                      v174 = (WORD1(v838) * (v173 - 19032) - (v173 >> 6)) ^ v172;
                                      v175 = (19032 * (v162 ^ __ROR4__(v174, 15))) ^ v173;
                                      v176 = (v162 * (HIWORD(v838) + __ROR4__(~v175, 3))) ^ v174;
                                      v177 = (v176 - 19032 - HIDWORD(v838)) ^ v175;
                                      v178 = (v786 * (v177 ^ HIWORD(v838))) ^ __ROR4__(v177, 10) ^ v176;
                                      v179 = __ROR4__(v178, 3) ^ (v162 * __ROL4__(v178 ^ 0x4A58, 6)) ^ v177;
                                      v180 = (19032 * (__ROR4__(v179, 15) - HIWORD(v838))) ^ v178;
                                      v181 = (v180 >> 15) ^ (19032 * __ROL4__(v180 - v162, 3)) ^ (v180 >> 1) ^ (19032 * (v180 ^ HIWORD(v838))) ^ v179;
                                      v182 = (WORD1(v838) * (v181 - v162) - (v181 >> 13)) ^ v180;
                                      v183 = __ROR4__(v182, 11) ^ (v162 * __ROR4__(-1313519016 - v182, 9)) ^ v181;
                                      v184 = (v183 + 1313519016 - HIWORD(v838)) ^ v182;
                                      v185 = (19032 * (v184 ^ WORD1(v838)) - __ROR4__(v184, 7)) ^ v183;
                                      v186 = (WORD1(v838) * __ROL4__(v185 ^ HIWORD(v838), 4) - __ROR4__(v185, 16)) ^ v184;
                                      v187 = (__ROR4__(v186, 4) + v162 * __ROR4__(-1313519016 - v186, 10)) ^ v185;
                                      v188 = __ROR4__(v187, 9) ^ (HIWORD(v838) * __ROR4__(v187 + 1313519016, 4)) ^ v186;
                                      v189 = (19032 * __ROL4__(HIDWORD(v838) ^ v188, 8) - __ROL4__(v188, 2)) ^ v187;
                                      v190 = (WORD1(v838) * __ROR4__(HIDWORD(v838) - v189, 11) - __ROR4__(v189, 12)) ^ v188;
                                      v191 = (v190 >> 8) ^ (v162 * (v190 ^ WORD1(v838))) ^ v189;
                                      v161 = (unsigned __int8 *)pcchLength;
                                      v192 = v191 ^ 0xB1B54A58;
                                      v193 = v160 ^ v191;
                                      *(v159 - 4) = v193;
                                      v160 = v164;
                                      v194 = v163 ^ HIDWORD(v838) ^ v192 ^ v190;
                                      v195 = __ROR4__(v193, 8);
                                      *v159 = v194;
                                      v163 = v165;
                                      *(v159 - 5) = v195;
                                      v159 += 8;
                                      v196 = __ROR4__(v194, 8);
                                      *(v159 - 9) = v196;
                                      v197 = __ROR4__(v195, 8);
                                      *(v159 - 14) = v197;
                                      v198 = __ROR4__(v196, 8);
                                      *(v159 - 10) = v198;
                                      v199 = __ROR4__(v197, 8);
                                      v200 = __ROR4__(v198, 8);
                                      *(v159 - 15) = v199;
                                      *(v159 - 11) = v200;
                                      v143 = __ROR4__(v200, 8);
                                      v138 = __ROR4__(v199, 8);
                                      --v158;
                                    }
                                    while ( v158 );
                                    v140 = v783;
                                    v5 = v789;
                                    v2 = v784;
                                    v35 = v780;
                                    v114 = v840;
                                    v157 = (unsigned int)v801;
                                  }
                                  i = dwBytes;
                                  *(_QWORD *)((char *)Src + v157) = v140;
                                  v835 = 8LL;
                                  v836 = 160LL;
                                  v201 = GetProcessHeap();
                                  v202 = HeapAlloc(v201, 8u, 0x30uLL);
                                  v780 = v202;
                                  if ( !v202 )
                                  {
                                    v203 = -1073741801;
                                    v204 = 0LL;
                                    goto LABEL_224;
                                  }
                                  v205 = i;
                                  *v202 = v781;
                                  LODWORD(dwBytes) = v205;
                                  v206 = GetProcessHeap();
                                  v207 = HeapAlloc(v206, 8u, (unsigned int)v781);
                                  if ( !v207 )
                                  {
                                    v208 = v205;
                                    goto LABEL_215;
                                  }
                                  v209 = v780;
                                  *((_QWORD *)v780 + 1) = v207;
                                  v210 = (void *)v209[1];
                                  v780 = v209;
                                  memcpy_0(v210, Src, (unsigned int)v781);
                                  i = v205;
                                  v211 = v780;
                                  v784 = v114;
                                  *((_DWORD *)v780 + 4) = 160;
                                  v212 = GetProcessHeap();
                                  v213 = HeapAlloc(v212, 8u, 0xA0uLL);
                                  if ( v213 )
                                  {
                                    v211[3] = v213;
                                    v214 = (_OWORD *)v211[3];
                                    LODWORD(dwBytes) = i;
                                    *v214 = xmmword_180824A80[0];
                                    v214[1] = xmmword_180824A80[1];
                                    v214[2] = xmmword_180824A80[2];
                                    v214[3] = xmmword_180824A80[3];
                                    v214[4] = xmmword_180824A80[4];
                                    v214[5] = xmmword_180824A80[5];
                                    v214[6] = xmmword_180824A80[6];
                                    v214[7] = xmmword_180824A80[7];
                                    v214[8] = xmmword_180824A80[8];
                                    v214[9] = xmmword_180824A80[9];
                                    *((_DWORD *)v211 + 8) = 8;
                                    v215 = GetProcessHeap();
                                    v216 = HeapAlloc(v215, 8u, 8uLL);
                                    if ( !v216 )
                                    {
                                      v208 = i;
                                      v114 = v784;
                                      v780 = v211;
LABEL_215:
                                      LODWORD(dwBytes) = v208;
                                      goto LABEL_216;
                                    }
                                    v211[5] = v216;
                                    v222 = v780;
                                    v203 = 0;
                                    **((_QWORD **)v780 + 5) = qword_180824B28;
                                    v204 = v222;
                                    v775 = 0LL;
                                  }
                                  else
                                  {
LABEL_216:
                                    v203 = -1073741801;
                                    v217 = v780;
                                    pcchLength = *((_QWORD *)v780 + 1);
                                    if ( pcchLength )
                                    {
                                      v218 = GetProcessHeap();
                                      HeapFree(v218, 0, (LPVOID)pcchLength);
                                      v217 = v780;
                                      *((_QWORD *)v780 + 1) = 0LL;
                                    }
                                    pcchLength = v217[3];
                                    if ( pcchLength )
                                    {
                                      v219 = GetProcessHeap();
                                      HeapFree(v219, 0, (LPVOID)pcchLength);
                                      v217 = v780;
                                      *((_QWORD *)v780 + 3) = 0LL;
                                    }
                                    pcchLength = v217[5];
                                    if ( pcchLength )
                                    {
                                      v220 = GetProcessHeap();
                                      HeapFree(v220, 0, (LPVOID)pcchLength);
                                      *((_QWORD *)v780 + 5) = 0LL;
                                    }
                                    v221 = GetProcessHeap();
                                    HeapFree(v221, 0, v780);
                                    v204 = v775;
                                  }
LABEL_224:
                                  v840 = v114;
                                  v778 = v204;
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, Src);
                                  v224 = v775;
                                  if ( v775 )
                                  {
                                    pcchLength = *((_QWORD *)v775 + 1);
                                    if ( pcchLength )
                                    {
                                      v225 = GetProcessHeap();
                                      HeapFree(v225, 0, (LPVOID)pcchLength);
                                      v224 = v775;
                                      *((_QWORD *)v775 + 1) = 0LL;
                                    }
                                    pcchLength = v224[3];
                                    if ( pcchLength )
                                    {
                                      v226 = GetProcessHeap();
                                      HeapFree(v226, 0, (LPVOID)pcchLength);
                                      v224 = v775;
                                      *((_QWORD *)v775 + 3) = 0LL;
                                    }
                                    pcchLength = v224[5];
                                    if ( pcchLength )
                                    {
                                      v227 = GetProcessHeap();
                                      HeapFree(v227, 0, (LPVOID)pcchLength);
                                      *((_QWORD *)v775 + 5) = 0LL;
                                    }
                                    v228 = GetProcessHeap();
                                    HeapFree(v228, 0, v775);
                                    v229 = (int *)v778;
                                    v840 = v114;
                                  }
                                  else
                                  {
                                    v229 = (int *)v778;
                                  }
                                  v10 = v203 | 0x10000000;
                                  v788 = (SIZE_T)v114;
                                  LODWORD(v774) = v10;
                                  LODWORD(v801) = dwBytes;
                                  v784 = v229;
                                  if ( v10 >= 0 )
                                  {
                                    v230 = *v229;
                                    v781 = (size_t)v229;
                                    LODWORD(dwBytes) = 4;
                                    v233 = RtlUIntAdd(4u, v230, (unsigned int *)&dwBytes);
                                    if ( v233 < 0 )
                                      goto LABEL_249;
                                    v233 = RtlUIntAdd(dwBytes, v231, (unsigned int *)&dwBytes);
                                    if ( v233 < 0 )
                                      goto LABEL_249;
                                    v233 = RtlUIntAdd(dwBytes, *(_DWORD *)(v234 + 16), (unsigned int *)&dwBytes);
                                    if ( v233 < 0 )
                                      goto LABEL_249;
                                    v233 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                    if ( v233 < 0 )
                                      goto LABEL_249;
                                    v233 = RtlUIntAdd(dwBytes, *(_DWORD *)(v235 + 32), (unsigned int *)&dwBytes);
                                    if ( v233 < 0 )
                                      goto LABEL_249;
                                    i = dwBytes;
                                    v236 = dwBytes;
                                    v237 = GetProcessHeap();
                                    v238 = HeapAlloc(v237, 8u, v236);
                                    Src = v238;
                                    if ( !v238 )
                                    {
LABEL_278:
                                      v114 = v840;
                                      v10 = -805306345;
                                      LODWORD(v774) = -805306345;
                                      goto LABEL_279;
                                    }
                                    v780 = v238;
                                    *v238 = *(_DWORD *)v781;
                                    v239 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (unsigned __int64 *)&v780);
                                    v114 = (_DWORD *)v788;
                                    v233 = v239;
                                    v786 = v241;
                                    v778 = v240;
                                    LODWORD(dwBytes) = (_DWORD)v801;
                                    v840 = (LPVOID)v788;
                                    if ( v239 < 0 )
                                      goto LABEL_248;
                                    memcpy_0(v780, v240[1], *(unsigned int *)v240);
                                    v233 = RtlULongLongAdd(
                                             (unsigned __int64)v780,
                                             *(unsigned int *)v781,
                                             (unsigned __int64 *)&v780);
                                    v786 = (size_t)Src;
                                    v778 = v242;
                                    LODWORD(dwBytes) = (_DWORD)v801;
                                    v840 = v114;
                                    if ( v233 < 0 )
                                      goto LABEL_248;
                                    v243 = v780;
                                    *(_DWORD *)v780 = v242[4];
                                    v233 = RtlULongLongAdd((unsigned __int64)v243, 4LL, (unsigned __int64 *)&v780);
                                    v786 = v245;
                                    v778 = (LPVOID)v244;
                                    LODWORD(dwBytes) = (_DWORD)v801;
                                    v840 = v114;
                                    if ( v233 < 0 )
                                      goto LABEL_248;
                                    memcpy_0(v780, *(const void **)(v244 + 24), *(unsigned int *)(v244 + 16));
                                    v233 = RtlULongLongAdd(
                                             (unsigned __int64)v780,
                                             *(unsigned int *)(v781 + 16),
                                             (unsigned __int64 *)&v780);
                                    v786 = (size_t)Src;
                                    v778 = v246;
                                    LODWORD(dwBytes) = (_DWORD)v801;
                                    v840 = v114;
                                    if ( v233 < 0 )
                                      goto LABEL_248;
                                    v247 = v780;
                                    *(_DWORD *)v780 = v246[8];
                                    v233 = RtlULongLongAdd((unsigned __int64)v247, 4LL, (unsigned __int64 *)&v780);
                                    v786 = v249;
                                    v778 = (LPVOID)v248;
                                    LODWORD(dwBytes) = (_DWORD)v801;
                                    v840 = v114;
                                    if ( v233 < 0
                                      || (memcpy_0(v780, *(const void **)(v248 + 40), *(unsigned int *)(v248 + 32)),
                                          v233 = RtlULongLongAdd(
                                                   (unsigned __int64)v780,
                                                   *(unsigned int *)(v781 + 32),
                                                   (unsigned __int64 *)&v780),
                                          v232 = (int)v801,
                                          v786 = (size_t)Src,
                                          v778 = v784,
                                          LODWORD(dwBytes) = (_DWORD)v801,
                                          v840 = v114,
                                          v233 < 0) )
                                    {
LABEL_248:
                                      v250 = GetProcessHeap();
                                      HeapFree(v250, 0, (LPVOID)v786);
                                      v232 = dwBytes;
                                    }
                                    else
                                    {
                                      v779 = Src;
                                      LODWORD(v795) = i;
                                      v778 = v784;
                                      v840 = v114;
                                    }
                                    v10 = v233 | 0x10000000;
LABEL_249:
                                    LODWORD(v774) = v10;
                                    if ( v10 >= 0 )
                                    {
                                      v814 = 8;
                                      v251 = RtlUIntAdd(8u, v232, &v814);
                                      v10 = v251 | 0x10000000;
                                      LODWORD(v774) = v251 | 0x10000000;
                                      if ( v251 >= 0 )
                                      {
                                        v255 = (v814 + 7) & 0xFFFFFFF8;
                                        if ( v255 < v814 )
                                        {
                                          v10 = -1073741675;
                                          goto LABEL_384;
                                        }
                                        v820 = (v814 + 7) & 0xFFFFFFF8;
                                        v779 = v254;
                                        v778 = v253;
                                        LODWORD(v774) = RtlUIntAdd(v255, v252, &v820);
                                        v10 = (int)v774;
                                        if ( (int)v774 >= 0 )
                                        {
                                          v778 = v256;
                                          v779 = v257;
                                          if ( !lpMem || (v778 = v256, v779 = v257, (unsigned int)Size <= 1) )
                                          {
LABEL_256:
                                            v10 = -1073741811;
                                            goto LABEL_384;
                                          }
                                          v258 = lpMem;
                                          v775 = lpMem;
                                          i = 0;
                                          v840 = v114;
                                          do
                                          {
                                            LODWORD(v786) = *v258;
                                            LODWORD(v774) = RtlULongLongAdd(
                                                              (unsigned __int64)v258,
                                                              4LL,
                                                              (unsigned __int64 *)&v775);
                                            v10 = (int)v774;
                                            if ( (int)v774 < 0 )
                                              goto LABEL_279;
                                            LODWORD(v774) = RtlULongLongAdd(
                                                              (unsigned __int64)v775,
                                                              (unsigned int)v786,
                                                              (unsigned __int64 *)&v775);
                                            v10 = (int)v774;
                                            if ( (int)v774 < 0 )
                                              goto LABEL_279;
                                            v258 = v775;
                                            i += v259;
                                          }
                                          while ( i < v259 );
                                          v794 = *(_DWORD *)v775;
                                          LODWORD(v774) = RtlULongLongAdd(
                                                            (unsigned __int64)v775,
                                                            4LL,
                                                            (unsigned __int64 *)&v775);
                                          v10 = (int)v774;
                                          if ( (int)v774 >= 0 )
                                          {
                                            if ( !lpMem || (unsigned int)Size <= 2 )
                                              goto LABEL_256;
                                            v260 = lpMem;
                                            v775 = lpMem;
                                            for ( i = 0; i < 2; i += v261 )
                                            {
                                              LODWORD(v786) = *v260;
                                              LODWORD(v774) = RtlULongLongAdd(
                                                                (unsigned __int64)v260,
                                                                4LL,
                                                                (unsigned __int64 *)&v775);
                                              v10 = (int)v774;
                                              if ( (int)v774 < 0 )
                                                goto LABEL_279;
                                              LODWORD(v774) = RtlULongLongAdd(
                                                                (unsigned __int64)v775,
                                                                (unsigned int)v786,
                                                                (unsigned __int64 *)&v775);
                                              v10 = (int)v774;
                                              if ( (int)v774 < 0 )
                                                goto LABEL_279;
                                              v260 = v775;
                                            }
                                            LODWORD(v774) = RtlULongLongAdd(
                                                              (unsigned __int64)v775,
                                                              4LL,
                                                              (unsigned __int64 *)&v775);
                                            v10 = (int)v774;
                                            if ( (int)v774 >= 0 )
                                            {
                                              LODWORD(dwBytes) = 4;
                                              LODWORD(v774) = RtlUIntAdd(4u, v820, (unsigned int *)&dwBytes);
                                              v10 = (int)v774;
                                              if ( (int)v774 >= 0 )
                                              {
                                                LODWORD(v774) = RtlUIntAdd(dwBytes, v262, (unsigned int *)&dwBytes);
                                                v10 = (int)v774;
                                                if ( (int)v774 >= 0 )
                                                {
                                                  LODWORD(v774) = RtlUIntAdd(dwBytes, v794, (unsigned int *)&dwBytes);
                                                  v10 = (int)v774;
                                                  if ( (int)v774 >= 0 )
                                                  {
                                                    LODWORD(v774) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                                    v10 = (int)v774;
                                                    if ( (int)v774 >= 0 )
                                                    {
                                                      LODWORD(v774) = RtlUIntAdd(
                                                                        dwBytes,
                                                                        v263,
                                                                        (unsigned int *)&dwBytes);
                                                      v10 = (int)v774;
                                                      if ( (int)v774 >= 0 )
                                                      {
                                                        v266 = dwBytes;
                                                        LODWORD(v785) = dwBytes;
                                                        if ( (unsigned int)dwBytes > 0x400000 )
                                                        {
                                                          v10 = -2147418113;
                                                          goto LABEL_384;
                                                        }
                                                        v788 = v265;
                                                        v781 = (size_t)v114;
                                                        v789 = v35;
                                                        v784 = (int *)v5;
                                                        v780 = v2;
                                                        v775 = v264;
                                                        v267 = GetProcessHeap();
                                                        v268 = HeapAlloc(v267, 8u, v266);
                                                        if ( !v268 )
                                                          goto LABEL_278;
                                                        v286 = v268;
                                                        v782 = v268;
                                                        v287 = (void *)v788;
                                                        if ( !v788 )
                                                        {
                                                          v114 = (_DWORD *)v781;
                                                          v10 = -2147024809;
                                                          v782 = v286;
                                                          v778 = v775;
                                                          goto LABEL_348;
                                                        }
                                                        v831[0] = v788;
                                                        v832 = (int)v795;
                                                        v831[1] = v286;
                                                        v833 = v266;
                                                        v834 = 0;
                                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                          && (ProcAddress = GetProcAddress(
                                                                              phModule,
                                                                              "NtQuerySystemInformation")) != 0LL )
                                                        {
                                                          v293 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                                   134LL,
                                                                   v831);
                                                          v289 = v785;
                                                          v10 = v293 | 0x10000000;
                                                          LODWORD(v774) = v293 | 0x10000000;
                                                          if ( v293 >= 0 )
                                                          {
                                                            v289 = v833;
                                                            v294 = v35;
                                                            v295 = (void *)v788;
                                                            v296 = v5;
                                                            v297 = v781;
                                                            v298 = v2;
                                                            v290 = v775;
                                                            goto LABEL_321;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          LastError = GetLastError();
                                                          v10 = LastError;
                                                          if ( LastError > 0 )
                                                            v10 = (unsigned __int16)LastError | 0x80070000;
                                                          v289 = v785;
                                                          if ( v10 >= 0 )
                                                            v10 = -2147467259;
                                                          LODWORD(v774) = v10;
                                                        }
                                                        v290 = v775;
                                                        v778 = v775;
                                                        if ( v10 == -805306333 )
                                                        {
                                                          v10 = -2147024774;
                                                          v114 = (_DWORD *)v781;
                                                          v291 = (void *)v788;
LABEL_316:
                                                          LODWORD(v774) = v10;
                                                          v779 = v291;
                                                          goto LABEL_279;
                                                        }
                                                        v297 = v781;
                                                        v298 = v2;
                                                        v295 = (void *)v788;
                                                        v114 = (_DWORD *)v781;
                                                        v779 = (LPVOID)v788;
                                                        v296 = v5;
                                                        v294 = v35;
                                                        if ( v10 >= 0 )
                                                        {
LABEL_321:
                                                          v787 = 0LL;
                                                          v35 = v294;
                                                          if ( v289 < 4 )
                                                          {
                                                            v10 = -805306306;
                                                            v2 = v298;
                                                            v778 = v290;
                                                            v114 = (_DWORD *)v297;
                                                            goto LABEL_323;
                                                          }
                                                          v5 = v296;
                                                          v299 = *(unsigned int *)v782;
                                                          Src = (char *)v782 + 4;
                                                          v114 = (_DWORD *)v297;
                                                          v794 = v299;
                                                          if ( (char *)v782 + 4 < v782 )
                                                          {
                                                            v10 = -805306219;
                                                            v778 = v775;
                                                            v2 = v298;
                                                            goto LABEL_324;
                                                          }
                                                          v300 = v775;
                                                          v2 = (int *)v780;
                                                          v291 = v295;
                                                          v779 = v295;
                                                          v778 = v775;
                                                          if ( v289 - 4 < (unsigned int)v299 )
                                                          {
                                                            v10 = -805306306;
LABEL_328:
                                                            v35 = v789;
                                                            v778 = v775;
LABEL_323:
                                                            v5 = v784;
LABEL_324:
                                                            LODWORD(v774) = v10;
                                                            v779 = v295;
                                                            goto LABEL_279;
                                                          }
                                                          pcchLength = v299;
                                                          v774 = (char *)Src + v299;
                                                          if ( (char *)Src + v299 < Src )
                                                          {
                                                            v10 = -805306219;
                                                            goto LABEL_328;
                                                          }
                                                          if ( (unsigned int)v299 >= 0xFFFFFFFC )
                                                            goto LABEL_457;
                                                          if ( v289 - ((_DWORD)v299 + 4) < 4 )
                                                            goto LABEL_332;
                                                          v779 = v295;
                                                          v778 = v775;
                                                          v301 = *(unsigned int *)v774;
                                                          v302 = (char *)v774 + 4;
                                                          LODWORD(v795) = *(_DWORD *)v774;
                                                          if ( (char *)v774 + 4 >= v774 )
                                                          {
                                                            i = v299 + 8;
                                                            if ( (int)v299 + 8 < (unsigned int)(v299 + 4) )
                                                              goto LABEL_457;
                                                            if ( v289 - i < (unsigned int)v301 )
                                                              goto LABEL_332;
                                                            dwBytes = v301;
                                                            v779 = v291;
                                                            v778 = v775;
                                                            if ( &v302[(unsigned int)v301] >= v302 )
                                                            {
                                                              v303 = i + v301;
                                                              LODWORD(v786) = v303;
                                                              if ( v303 < i )
                                                                goto LABEL_457;
                                                              if ( v289 - v303 < 4 )
                                                                goto LABEL_332;
                                                              v304 = (unsigned __int64)&v302[dwBytes];
                                                              v779 = v291;
                                                              v778 = v775;
                                                              v305 = *(_DWORD *)&v302[dwBytes];
                                                              LODWORD(v785) = v305;
                                                              v775 = (LPVOID)(v304 + 4);
                                                              if ( v304 + 4 >= v304 )
                                                              {
                                                                i = v786 + 4;
                                                                if ( (int)v786 + 4 < (unsigned int)v786 )
                                                                  goto LABEL_457;
                                                                v788 = (SIZE_T)v300;
                                                                v295 = v291;
                                                                v790 = (DirectUI *)v291;
                                                                v781 = (size_t)v782;
                                                                if ( v289 - i >= v305 )
                                                                {
                                                                  LODWORD(v786) = i + v305;
                                                                  if ( i + v305 >= i )
                                                                  {
                                                                    v778 = (LPVOID)v788;
                                                                    v782 = (LPVOID)v781;
                                                                    v779 = v291;
                                                                    v840 = v114;
                                                                    v780 = v35;
                                                                    v789 = v5;
                                                                    v784 = v2;
                                                                    if ( v289 != (_DWORD)v786 )
                                                                    {
                                                                      v782 = (LPVOID)v781;
                                                                      v10 = -805306306;
                                                                      v778 = (LPVOID)v788;
                                                                      goto LABEL_324;
                                                                    }
                                                                    if ( (unsigned int)v299 + v305 + (_DWORD)v795 + 12LL != v289 )
                                                                    {
                                                                      v10 = -805306306;
                                                                      goto LABEL_347;
                                                                    }
                                                                    v306 = GetProcessHeap();
                                                                    v307 = HeapAlloc(v306, 8u, 0x30uLL);
                                                                    v838 = v307;
                                                                    if ( !v307 )
                                                                    {
                                                                      v10 = -805306345;
LABEL_347:
                                                                      v782 = (LPVOID)v781;
                                                                      v778 = (LPVOID)v788;
                                                                      v287 = v790;
LABEL_348:
                                                                      LODWORD(v774) = v10;
                                                                      v779 = v287;
                                                                      goto LABEL_279;
                                                                    }
                                                                    v308 = 0;
                                                                    if ( Src )
                                                                    {
                                                                      *v307 = v794;
                                                                      v309 = GetProcessHeap();
                                                                      v310 = HeapAlloc(v309, 8u, pcchLength);
                                                                      if ( v310 )
                                                                      {
                                                                        *((_QWORD *)v838 + 1) = v310;
                                                                        memcpy_0(v310, Src, pcchLength);
                                                                        v307 = v838;
                                                                        v311 = v775;
                                                                        goto LABEL_355;
                                                                      }
LABEL_361:
                                                                      v308 = -1073741801;
                                                                      v321 = v838;
                                                                      pcchLength = *((_QWORD *)v838 + 1);
                                                                      if ( pcchLength )
                                                                      {
                                                                        v322 = GetProcessHeap();
                                                                        HeapFree(v322, 0, (LPVOID)pcchLength);
                                                                        v321 = v838;
                                                                        *((_QWORD *)v838 + 1) = 0LL;
                                                                      }
                                                                      pcchLength = v321[3];
                                                                      if ( pcchLength )
                                                                      {
                                                                        v323 = GetProcessHeap();
                                                                        HeapFree(v323, 0, (LPVOID)pcchLength);
                                                                        v321 = v838;
                                                                        *((_QWORD *)v838 + 3) = 0LL;
                                                                      }
                                                                      pcchLength = v321[5];
                                                                      if ( pcchLength )
                                                                      {
                                                                        v324 = GetProcessHeap();
                                                                        HeapFree(v324, 0, (LPVOID)pcchLength);
                                                                        *((_QWORD *)v838 + 5) = 0LL;
                                                                      }
                                                                      v325 = GetProcessHeap();
                                                                      HeapFree(v325, 0, v838);
                                                                      v315 = v778;
                                                                      v316 = v779;
                                                                      v314 = v782;
                                                                      v307 = (_DWORD *)v787;
                                                                    }
                                                                    else
                                                                    {
                                                                      v311 = v775;
                                                                      *v307 = 0;
                                                                      v775 = v311;
                                                                      *((_QWORD *)v307 + 1) = 0LL;
LABEL_355:
                                                                      v840 = v114;
                                                                      v780 = v35;
                                                                      v789 = v5;
                                                                      v784 = v2;
                                                                      v838 = v307;
                                                                      if ( v774 == (void *)-4LL )
                                                                      {
                                                                        v315 = v778;
                                                                        v316 = v779;
                                                                        v314 = v782;
                                                                        v307[4] = 0;
                                                                        *((_QWORD *)v307 + 3) = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        v307[4] = (_DWORD)v795;
                                                                        v312 = GetProcessHeap();
                                                                        v313 = HeapAlloc(v312, 8u, dwBytes);
                                                                        if ( !v313 )
                                                                          goto LABEL_361;
                                                                        *((_QWORD *)v838 + 3) = v313;
                                                                        v308 = 0;
                                                                        memcpy_0(v313, (char *)v774 + 4, dwBytes);
                                                                        v307 = v838;
                                                                        v311 = v775;
                                                                        v314 = v782;
                                                                        v315 = v778;
                                                                        v316 = v779;
                                                                        v784 = v2;
                                                                        v789 = v5;
                                                                        v780 = v35;
                                                                        v840 = v114;
                                                                      }
                                                                      if ( v311 )
                                                                      {
                                                                        v317 = (unsigned int)v785;
                                                                        v307[8] = v785;
                                                                        v318 = v317;
                                                                        pcchLength = v317;
                                                                        v319 = GetProcessHeap();
                                                                        v320 = HeapAlloc(v319, 8u, v318);
                                                                        if ( !v320 )
                                                                          goto LABEL_361;
                                                                        *((_QWORD *)v838 + 5) = v320;
                                                                        v308 = 0;
                                                                        memcpy_0(v320, v775, pcchLength);
                                                                        v314 = v782;
                                                                        v315 = v778;
                                                                        v316 = v779;
                                                                        v307 = v838;
                                                                        v784 = v2;
                                                                        v789 = v5;
                                                                        v780 = v35;
                                                                        v840 = v114;
                                                                      }
                                                                      else
                                                                      {
                                                                        v307[8] = 0;
                                                                        *((_QWORD *)v307 + 5) = 0LL;
                                                                      }
                                                                      v787 = (SIZE_T)v307;
                                                                    }
                                                                    v781 = (size_t)v316;
                                                                    Src = v114;
                                                                    v790 = (DirectUI *)v5;
                                                                    v805 = (SIZE_T)v315;
                                                                    v802 = (SIZE_T)v314;
                                                                    v326 = 0LL;
                                                                    i = v308;
                                                                    if ( v308 < 0 )
                                                                    {
                                                                      v793 = 0LL;
                                                                      v782 = v314;
                                                                      v778 = v315;
                                                                      v784 = v2;
                                                                      v789 = v5;
                                                                      v780 = v35;
                                                                      v840 = v114;
                                                                      v779 = v316;
                                                                      if ( v307 )
                                                                      {
                                                                        v327 = (_QWORD *)v787;
                                                                        v328 = *(void **)(v787 + 8);
                                                                        if ( v328 )
                                                                        {
                                                                          v329 = GetProcessHeap();
                                                                          HeapFree(v329, 0, v328);
                                                                          v327[1] = 0LL;
                                                                        }
                                                                        v330 = (void *)v327[3];
                                                                        if ( v330 )
                                                                        {
                                                                          v331 = GetProcessHeap();
                                                                          HeapFree(v331, 0, v330);
                                                                          v327[3] = 0LL;
                                                                        }
                                                                        v332 = (void *)v327[5];
                                                                        if ( v332 )
                                                                        {
                                                                          v333 = GetProcessHeap();
                                                                          HeapFree(v333, 0, v332);
                                                                          v327[5] = 0LL;
                                                                        }
                                                                        v334 = GetProcessHeap();
                                                                        HeapFree(v334, 0, v327);
                                                                        v326 = 0LL;
                                                                        v114 = Src;
                                                                        v308 = i;
                                                                        v782 = (LPVOID)v802;
                                                                        v778 = (LPVOID)v805;
                                                                        v793 = 0LL;
                                                                        v5 = v790;
                                                                        v779 = (LPVOID)v781;
                                                                        v784 = v2;
                                                                        v789 = v790;
                                                                        v780 = v35;
                                                                        v840 = Src;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v326 = v307;
                                                                      v793 = v307;
                                                                    }
                                                                    v10 = v308 | 0x10000000;
                                                                    LODWORD(v774) = v10;
                                                                    if ( v10 < 0 )
                                                                      goto LABEL_279;
                                                                    if ( !v326
                                                                      || (v802 = *((_QWORD *)v326 + 1)) == 0
                                                                      || !*v326 )
                                                                    {
                                                                      v10 = -805306355;
                                                                      goto LABEL_384;
                                                                    }
                                                                    v788 = *v326 - 8LL;
                                                                    v335 = v788;
                                                                    v336 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v788);
                                                                    v790 = v336;
                                                                    v337 = 0;
                                                                    if ( !v336 )
                                                                      goto LABEL_410;
                                                                    v338 = v802;
                                                                    v339 = v793;
                                                                    v340 = (size_t)v336;
                                                                    pcchLength = v335 & 7;
                                                                    v783 = 0;
                                                                    v839 = (LPVOID)0x7F1137FAB69605ELL;
                                                                    v775 = (LPVOID)v802;
                                                                    v787 = (SIZE_T)v336;
                                                                    if ( (v335 & 7) != 0 )
                                                                    {
                                                                      LODWORD(dwBytes) = 0;
                                                                      v341 = 0;
                                                                      v342 = (unsigned __int8 *)v775;
                                                                      LODWORD(v795) = 56;
                                                                      do
                                                                      {
                                                                        v343 = *v342++;
                                                                        LODWORD(v785) = v343;
                                                                        v344 = (int)v795;
                                                                        if ( (unsigned int)dwBytes >= 4 )
                                                                        {
                                                                          LODWORD(v785) = (_DWORD)v785 << (char)v795;
                                                                          v341 |= v785;
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(v785) = (_DWORD)v785 << ((_BYTE)v795 - 32);
                                                                          v337 |= v785;
                                                                          v344 = (int)v795;
                                                                        }
                                                                        LODWORD(dwBytes) = dwBytes + 1;
                                                                        LODWORD(v795) = v344 - 8;
                                                                      }
                                                                      while ( (int)dwBytes < (int)pcchLength );
                                                                      LODWORD(v801) = v341;
                                                                      v345 = v341;
                                                                      LODWORD(v785) = v337;
                                                                      v336 = v790;
                                                                      v346 = v337 ^ 0x92F65A5;
                                                                      v347 = v345 ^ 0x699A899C;
                                                                      v775 = v342;
                                                                      LOBYTE(v337) = 0;
                                                                      v348 = 0;
                                                                      v349 = v346;
                                                                      v350 = pcchLength;
                                                                      LODWORD(v786) = 0;
                                                                      v351 = v790;
                                                                      LODWORD(v774) = v347;
                                                                      v784 = v2;
                                                                      v789 = v5;
                                                                      v780 = v35;
                                                                      v840 = v114;
                                                                      do
                                                                      {
                                                                        pcchLength = (size_t)(v351 + 1);
                                                                        if ( v348 >= 4 )
                                                                        {
                                                                          v347 = __ROL4__(v347, 8);
                                                                          v352 = v347;
                                                                        }
                                                                        else
                                                                        {
                                                                          v349 = __ROL4__(v349, 8);
                                                                          v352 = v349;
                                                                        }
                                                                        *v351 = v352;
                                                                        ++v348;
                                                                        v351 = (_BYTE *)pcchLength;
                                                                      }
                                                                      while ( v348 < (int)v350 );
                                                                      v340 = pcchLength;
                                                                      v339 = v793;
                                                                      v787 = pcchLength;
                                                                      if ( v350 > 4 )
                                                                      {
                                                                        v353 = (unsigned int)v774 >> (8 * (8 - v350)) << (8 * (8 - v350));
                                                                        v340 = v787;
                                                                        goto LABEL_401;
                                                                      }
                                                                      v353 = 0;
                                                                      if ( v350 >= 4 )
                                                                      {
LABEL_401:
                                                                        v338 = (SIZE_T)v775;
                                                                      }
                                                                      else
                                                                      {
                                                                        v338 = (SIZE_T)v775;
                                                                        v346 = v346 >> (8 * (4 - v350)) << (8 * (4 - v350));
                                                                        v340 = v787;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      LODWORD(v785) = 0;
                                                                      LODWORD(v801) = -1;
                                                                      v346 = 0;
                                                                      v353 = 0;
                                                                    }
                                                                    pcchLength = v788 >> 3;
                                                                    if ( v788 >> 3 )
                                                                    {
                                                                      v354 = (_BYTE *)(v340 + 7);
                                                                      v355 = v785;
                                                                      v356 = (unsigned __int8 *)(v338 + 2);
                                                                      v357 = pcchLength;
                                                                      v358 = HIDWORD(v839);
                                                                      v794 = WORD2(v839);
                                                                      v359 = WORD2(v839);
                                                                      LODWORD(v795) = WORD1(v839);
                                                                      LODWORD(v786) = HIDWORD(v839) ^ 0xAB69605E;
                                                                      v360 = (int)v801;
                                                                      v361 = HIDWORD(v839) ^ 0xAB69605E;
                                                                      LODWORD(dwBytes) = 24670;
                                                                      i = HIWORD(v839);
                                                                      do
                                                                      {
                                                                        v362 = *(v356 - 1) | (*(v356 - 2) << 8);
                                                                        v363 = v356[2] << 8;
                                                                        v364 = *v356;
                                                                        v356 += 8;
                                                                        v365 = *(v356 - 7) | ((v364 | (v362 << 8)) << 8);
                                                                        v366 = v365 ^ v346;
                                                                        v367 = *(v356 - 3) | ((*(v356 - 4) | ((*(v356 - 5) | v363) << 8)) << 8);
                                                                        LODWORD(v774) = v358 ^ v366 ^ v367 ^ v353 ^ 0xAB69605E;
                                                                        v368 = (__ROL4__((_DWORD)v774, 10)
                                                                              + v359
                                                                              * __ROL4__((_DWORD)v774 + 1419157410, 5)) ^ v366;
                                                                        LODWORD(v774) = (WORD1(v839)
                                                                                       * __ROR4__(v358 + v368, 9)
                                                                                       - __ROL4__(v368, 2)) ^ (unsigned int)v774;
                                                                        v369 = (dwBytes * ((_DWORD)v774 - v359)
                                                                              - ((unsigned int)v774 >> 13)) ^ v368;
                                                                        v370 = (HIWORD(v839)
                                                                              * __ROL4__(WORD1(v839) ^ v369, 6)
                                                                              - __ROL4__(v369, 2)) ^ (unsigned int)v774;
                                                                        v371 = (v358 - (v370 ^ 0xAB69605E)) ^ v369;
                                                                        LODWORD(v774) = ((_DWORD)v795 * (v359 ^ v371)) ^ __ROR4__(v371, 6) ^ v370;
                                                                        v372 = (__ROL4__((_DWORD)v774, 2)
                                                                              + dwBytes
                                                                              * __ROR4__(v358 + (_DWORD)v774, 15)) ^ v371;
                                                                        v373 = (HIWORD(v839)
                                                                              * __ROR4__(v372 + 1419157410, 14)
                                                                              - __ROL4__(v372, 8)) ^ (unsigned int)v774;
                                                                        v374 = __ROR4__(v373, 10) ^ (v359 * __ROR4__(v373 ^ 0xAB69605E, 12)) ^ v372;
                                                                        LODWORD(v774) = (v374 >> 10) ^ (WORD1(v839) * (HIWORD(v839) ^ v374)) ^ v373;
                                                                        v375 = (i
                                                                              * (dwBytes + __ROR4__(~(_DWORD)v774, 5))) ^ v374;
                                                                        LODWORD(v774) = (v375 - i) ^ 0xAB69605E ^ (unsigned int)v774;
                                                                        v376 = (((unsigned int)v774 >> 2)
                                                                              + v359
                                                                              * __ROL4__(
                                                                                  HIWORD(v839) ^ (unsigned int)v774,
                                                                                  2)) ^ v375;
                                                                        LODWORD(v774) = (__ROL4__(v376, 7)
                                                                                       + WORD1(v839)
                                                                                       * __ROR4__(v376 - v358, 6)) ^ (unsigned int)v774;
                                                                        v377 = (dwBytes * (v359 ^ (unsigned int)v774)
                                                                              + __ROR4__((_DWORD)v774, 9)) ^ v376;
                                                                        LODWORD(v774) = (__ROL4__(v377, 7)
                                                                                       + HIWORD(v839)
                                                                                       * __ROL4__(WORD1(v839) ^ v377, 5)) ^ (unsigned int)v774;
                                                                        v378 = v361 ^ (unsigned int)v774 ^ v377;
                                                                        LODWORD(v774) = (v359
                                                                                       * (__ROR4__(v378, 3)
                                                                                        - (_DWORD)v795)) ^ (unsigned int)v774;
                                                                        v379 = (dwBytes
                                                                              * __ROR4__((_DWORD)v774 - v358, 1)
                                                                              - __ROR4__((_DWORD)v774, 6)) ^ v378;
                                                                        LODWORD(v774) = (__ROL4__(v379, 14)
                                                                                       + HIWORD(v839)
                                                                                       * __ROL4__(v379 - 1419157410, 3)) ^ (unsigned int)v774;
                                                                        v380 = (v359
                                                                              * __ROL4__((_DWORD)v774 - 1419157410, 15)
                                                                              - __ROR4__((_DWORD)v774, 14)) ^ v379;
                                                                        LODWORD(v774) = (v380 >> 3) ^ (WORD1(v839) * (dwBytes ^ v380)) ^ (unsigned int)v774;
                                                                        v381 = v355 ^ __ROL4__((_DWORD)v774, 2) ^ (dwBytes * __ROL4__((unsigned int)v774 ^ v358, 4));
                                                                        v355 = v365;
                                                                        v382 = v381 ^ v380;
                                                                        v383 = (int)v774;
                                                                        *(v354 - 4) = v382;
                                                                        v384 = v360 ^ v383;
                                                                        *v354 = v384;
                                                                        v360 = v367;
                                                                        v385 = __ROR4__(v382, 8);
                                                                        *(v354 - 5) = v385;
                                                                        v354 += 8;
                                                                        v386 = __ROR4__(v384, 8);
                                                                        *(v354 - 9) = v386;
                                                                        v387 = __ROR4__(v385, 8);
                                                                        *(v354 - 14) = v387;
                                                                        v388 = __ROR4__(v386, 8);
                                                                        *(v354 - 10) = v388;
                                                                        v389 = __ROR4__(v387, 8);
                                                                        v390 = __ROR4__(v388, 8);
                                                                        *(v354 - 15) = v389;
                                                                        *(v354 - 11) = v390;
                                                                        v353 = __ROR4__(v390, 8);
                                                                        v346 = __ROR4__(v389, 8);
                                                                        --v357;
                                                                      }
                                                                      while ( v357 );
                                                                      LOBYTE(v337) = v783;
                                                                      v5 = v789;
                                                                      v2 = v784;
                                                                      v35 = v780;
                                                                      v114 = v840;
                                                                      v339 = v793;
                                                                      v336 = v790;
                                                                    }
                                                                    for ( j = 0LL; j < v788; ++j )
                                                                      LOBYTE(v337) = *((_BYTE *)v336 + j) ^ v337;
                                                                    v775 = v778;
                                                                    v789 = v779;
                                                                    v780 = v114;
                                                                    v801 = v782;
                                                                    v793 = v339;
                                                                    if ( (unsigned __int8)v337 != *(_QWORD *)(v788 + v802) )
                                                                    {
                                                                      DirectUI::HFree(v336, v779);
LABEL_410:
                                                                      v839 = 0LL;
                                                                      v10 = -805306367;
LABEL_384:
                                                                      LODWORD(v774) = v10;
                                                                      goto LABEL_279;
                                                                    }
                                                                    v795 = v336;
                                                                    LODWORD(dwBytes) = 0;
                                                                    if ( (unsigned int)v788 < 4 )
                                                                    {
                                                                      v392 = -1073741762;
                                                                      v778 = v775;
                                                                      v839 = v336;
                                                                      v793 = v339;
LABEL_455:
                                                                      v10 = v392 | 0x10000000;
                                                                      goto LABEL_384;
                                                                    }
                                                                    v794 = *(_DWORD *)v336;
                                                                    v392 = RtlULongLongAdd(
                                                                             (unsigned __int64)v336,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v795);
                                                                    v778 = v775;
                                                                    v839 = v393;
                                                                    v793 = v394;
                                                                    v782 = v801;
                                                                    v779 = v789;
                                                                    if ( v392 < 0 )
                                                                      goto LABEL_455;
                                                                    v392 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes);
                                                                    v779 = v789;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v782 = v396;
                                                                    v778 = v775;
                                                                    if ( v392 < 0 )
                                                                      goto LABEL_455;
                                                                    if ( (unsigned int)(v788 - dwBytes) < 4 )
                                                                    {
                                                                      v782 = v396;
                                                                      v778 = v775;
LABEL_420:
                                                                      v392 = -1073741762;
                                                                      v779 = v789;
                                                                      v793 = v395;
                                                                      v839 = v397;
                                                                      goto LABEL_455;
                                                                    }
                                                                    LODWORD(v785) = *(_DWORD *)v795;
                                                                    v392 = RtlULongLongAdd(
                                                                             (unsigned __int64)v795,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v795);
                                                                    v839 = v398;
                                                                    v778 = v775;
                                                                    v779 = v789;
                                                                    v793 = v399;
                                                                    v782 = v400;
                                                                    if ( v392 < 0 )
                                                                      goto LABEL_455;
                                                                    v392 = RtlUIntAdd(
                                                                             dwBytes,
                                                                             4,
                                                                             (unsigned int *)&dwBytes);
                                                                    v779 = v789;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v782 = v401;
                                                                    v778 = v775;
                                                                    if ( v392 < 0 )
                                                                      goto LABEL_455;
                                                                    if ( (int)v788 - (int)dwBytes < (unsigned int)v785 )
                                                                    {
                                                                      v782 = v401;
                                                                      v778 = v775;
LABEL_425:
                                                                      v114 = v780;
                                                                      goto LABEL_420;
                                                                    }
                                                                    v392 = RtlUIntAdd(
                                                                             dwBytes,
                                                                             v785,
                                                                             (unsigned int *)&dwBytes);
                                                                    v114 = v780;
                                                                    v779 = v789;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v782 = v402;
                                                                    v778 = v775;
                                                                    if ( v392 < 0 )
                                                                      goto LABEL_455;
                                                                    if ( &v397[(unsigned int)v788] < (char *)v795 + (unsigned int)v785
                                                                      || (unsigned __int64)&v397[(unsigned int)v788
                                                                                               - (_QWORD)v795
                                                                                               - (unsigned int)v785] >= 8 )
                                                                    {
                                                                      v782 = v801;
                                                                      v778 = v775;
                                                                      goto LABEL_425;
                                                                    }
                                                                    v114 = v780;
                                                                    v392 = 0;
                                                                    v782 = v801;
                                                                    v779 = v789;
                                                                    v774 = 0LL;
                                                                    i = 0;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v778 = v775;
                                                                    v840 = v780;
                                                                    if ( v795 )
                                                                    {
                                                                      v788 = (SIZE_T)v795;
                                                                      v392 = RtlULongLongAdd(
                                                                               (unsigned __int64)v795,
                                                                               (unsigned int)v785,
                                                                               &dwBytes);
                                                                      v840 = v780;
                                                                      v779 = v789;
                                                                      v839 = v404;
                                                                      v793 = v403;
                                                                      v782 = v801;
                                                                      v778 = v775;
                                                                      if ( v392 < 0 )
                                                                      {
LABEL_454:
                                                                        v114 = v840;
                                                                        goto LABEL_455;
                                                                      }
                                                                      v114 = v780;
                                                                      v779 = v789;
                                                                      v839 = v404;
                                                                      v793 = v403;
                                                                      v782 = v801;
                                                                      v778 = v775;
                                                                      v840 = v780;
                                                                      if ( v788 < dwBytes )
                                                                      {
                                                                        v782 = v801;
                                                                        v405 = v403;
                                                                        v839 = v404;
                                                                        v406 = (int *)v775;
                                                                        v407 = v801;
                                                                        v793 = v405;
                                                                        v408 = (SIZE_T)v789;
                                                                        v779 = v789;
                                                                        v409 = v788;
                                                                        v778 = v775;
                                                                        v840 = v780;
                                                                        while ( 1 )
                                                                        {
                                                                          v775 = v405;
                                                                          v802 = v408;
                                                                          v784 = v406;
                                                                          v781 = (size_t)v839;
                                                                          v780 = v407;
                                                                          v392 = RtlULongLongAdd(
                                                                                   v409,
                                                                                   4LL,
                                                                                   (unsigned __int64 *)&v790);
                                                                          if ( v392 < 0 )
                                                                            goto LABEL_454;
                                                                          if ( (unsigned __int64)v790 > dwBytes )
                                                                            goto LABEL_441;
                                                                          v392 = RtlUIntAdd(
                                                                                   4u,
                                                                                   *v410,
                                                                                   (unsigned int *)&v786);
                                                                          if ( v392 < 0 )
                                                                            goto LABEL_455;
                                                                          v392 = RtlULongLongAdd(
                                                                                   v788,
                                                                                   (unsigned int)v786,
                                                                                   &v805);
                                                                          v793 = v411;
                                                                          v782 = v412;
                                                                          v778 = v413;
                                                                          v839 = (LPVOID)v781;
                                                                          v840 = v114;
                                                                          v779 = (LPVOID)v802;
                                                                          if ( v392 < 0 )
                                                                            goto LABEL_454;
                                                                          v409 = v805;
                                                                          v414 = dwBytes;
                                                                          v788 = v805;
                                                                          v779 = (LPVOID)v802;
                                                                          v839 = (LPVOID)v781;
                                                                          if ( v805 > dwBytes )
                                                                          {
                                                                            v392 = -1073741811;
                                                                            v782 = v780;
                                                                            v778 = v784;
                                                                            v793 = v775;
                                                                            goto LABEL_455;
                                                                          }
                                                                          ++i;
                                                                          v408 = v802;
                                                                          v405 = v775;
                                                                          v407 = v780;
                                                                          v406 = v784;
                                                                          v793 = v775;
                                                                          v782 = v780;
                                                                          v778 = v784;
                                                                          v840 = v114;
                                                                          if ( v805 >= dwBytes )
                                                                          {
                                                                            v839 = (LPVOID)v781;
                                                                            v793 = v775;
                                                                            v782 = v780;
                                                                            v778 = v784;
                                                                            v840 = v114;
                                                                            v779 = (LPVOID)v802;
                                                                            goto LABEL_443;
                                                                          }
                                                                        }
                                                                      }
                                                                      v409 = v788;
                                                                      v414 = dwBytes;
LABEL_443:
                                                                      if ( v409 != v414 )
                                                                      {
LABEL_441:
                                                                        v392 = -1073741811;
                                                                        goto LABEL_455;
                                                                      }
                                                                    }
                                                                    v415 = v785;
                                                                    if ( (_DWORD)v785 )
                                                                    {
                                                                      v416 = GetProcessHeap();
                                                                      v392 = 0;
                                                                      v774 = HeapAlloc(v416, 8u, (unsigned int)v785);
                                                                      v417 = v774;
                                                                      if ( !v774 )
                                                                      {
                                                                        v392 = -1073741801;
                                                                        goto LABEL_455;
                                                                      }
                                                                      v415 = v785;
                                                                    }
                                                                    else
                                                                    {
                                                                      v417 = v774;
                                                                    }
                                                                    if ( v795 )
                                                                      memcpy_0(v417, v795, v415);
                                                                    v812[1] = v774;
                                                                    LODWORD(v812[0]) = i;
                                                                    v114 = v840;
                                                                    if ( v794 != i )
                                                                      v392 = -1073741762;
                                                                    goto LABEL_455;
                                                                  }
LABEL_457:
                                                                  v10 = -805306219;
                                                                  v778 = v300;
                                                                  goto LABEL_316;
                                                                }
LABEL_332:
                                                                v10 = -805306306;
                                                                goto LABEL_384;
                                                              }
                                                            }
                                                          }
                                                          v10 = -805306219;
                                                          goto LABEL_384;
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
LABEL_279:
                                  if ( v114 )
                                  {
LABEL_280:
                                    v269 = GetProcessHeap();
                                    HeapFree(v269, 0, v114);
                                  }
                                  v270 = v778;
                                  if ( v778 )
                                  {
                                    pcchLength = *((_QWORD *)v778 + 1);
                                    if ( pcchLength )
                                    {
                                      v271 = GetProcessHeap();
                                      HeapFree(v271, 0, (LPVOID)pcchLength);
                                      v270[1] = 0LL;
                                    }
                                    pcchLength = v270[3];
                                    if ( pcchLength )
                                    {
                                      v272 = GetProcessHeap();
                                      HeapFree(v272, 0, (LPVOID)pcchLength);
                                      v270[3] = 0LL;
                                    }
                                    pcchLength = v270[5];
                                    if ( pcchLength )
                                    {
                                      v273 = GetProcessHeap();
                                      HeapFree(v273, 0, (LPVOID)pcchLength);
                                      v270[5] = 0LL;
                                    }
                                    v274 = GetProcessHeap();
                                    HeapFree(v274, 0, v270);
                                  }
                                  v275 = v779;
                                  if ( v779 )
                                  {
                                    v276 = GetProcessHeap();
                                    HeapFree(v276, 0, v275);
                                  }
                                  v277 = v782;
                                  if ( v782 )
                                  {
                                    v278 = GetProcessHeap();
                                    HeapFree(v278, 0, v277);
                                  }
                                  v279 = v793;
                                  if ( v793 )
                                  {
                                    pcchLength = *((_QWORD *)v793 + 1);
                                    if ( pcchLength )
                                    {
                                      v280 = GetProcessHeap();
                                      HeapFree(v280, 0, (LPVOID)pcchLength);
                                      v279[1] = 0LL;
                                    }
                                    pcchLength = v279[3];
                                    if ( pcchLength )
                                    {
                                      v281 = GetProcessHeap();
                                      HeapFree(v281, 0, (LPVOID)pcchLength);
                                      v279[3] = 0LL;
                                    }
                                    pcchLength = v279[5];
                                    if ( pcchLength )
                                    {
                                      v282 = GetProcessHeap();
                                      HeapFree(v282, 0, (LPVOID)pcchLength);
                                      v279[5] = 0LL;
                                    }
                                    v283 = GetProcessHeap();
                                    HeapFree(v283, 0, v279);
                                  }
                                  v284 = v839;
                                  if ( v839 )
                                  {
                                    v285 = GetProcessHeap();
                                    HeapFree(v285, 0, v284);
                                  }
                                  if ( v10 >= 0 )
                                  {
                                    if ( !LODWORD(v812[0]) )
                                    {
LABEL_305:
                                      v10 = -1073425151;
LABEL_32:
                                      LODWORD(v774) = v10;
                                      goto LABEL_33;
                                    }
                                    if ( !v812[1] )
                                      goto LABEL_31;
                                    pcchLength = (size_t)v812[1];
                                    LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v812[1], 4LL, &pcchLength);
                                    v10 = (int)v774;
                                    if ( (int)v774 < 0 )
                                      goto LABEL_33;
                                    v420 = (int *)pcchLength;
                                    if ( !v418 )
                                      v420 = 0LL;
                                    if ( v418 != (_DWORD)v419 )
                                      goto LABEL_74;
                                    v10 = *v420;
                                    LODWORD(v774) = v10;
                                    if ( v10 == -805306333 )
                                    {
                                      i = -2147024774;
                                    }
                                    else
                                    {
                                      i = v10;
                                      if ( v10 != -2147024774 )
                                      {
                                        i = v10;
                                        if ( v10 < 0 )
                                          goto LABEL_33;
                                      }
                                    }
                                    if ( LODWORD(v812[0]) != 6 )
                                      goto LABEL_305;
                                    if ( !v812[1] )
                                      goto LABEL_31;
                                    v421 = v812[1];
                                    v775 = v812[1];
                                    do
                                    {
                                      v10 = RtlULongLongAdd((unsigned __int64)v421, v419, (unsigned __int64 *)&v775);
                                      LODWORD(v774) = v10;
                                      if ( v10 < 0 )
                                        goto LABEL_155;
                                      LODWORD(v774) = RtlULongLongAdd(
                                                        (unsigned __int64)v775,
                                                        v422,
                                                        (unsigned __int64 *)&v775);
                                      v10 = (int)v774;
                                      if ( (int)v774 < 0 )
                                        goto LABEL_33;
                                      v421 = v775;
                                    }
                                    while ( v423 == -1 );
                                    LODWORD(v774) = RtlULongLongAdd(
                                                      (unsigned __int64)v775,
                                                      v419,
                                                      (unsigned __int64 *)&v775);
                                    v10 = (int)v774;
                                    if ( (int)v774 >= 0 )
                                    {
                                      v426 = (size_t *)v775;
                                      if ( !v424 )
                                        v426 = 0LL;
                                      if ( v424 != 8 )
                                        goto LABEL_74;
                                      pcchLength = *v426;
                                      if ( !v812[1] )
                                        goto LABEL_31;
                                      v427 = v812[1];
                                      v775 = v812[1];
                                      do
                                      {
                                        v10 = RtlULongLongAdd((unsigned __int64)v427, v425, (unsigned __int64 *)&v775);
                                        LODWORD(v774) = v10;
                                        if ( v10 < 0 )
                                          goto LABEL_155;
                                        LODWORD(v774) = RtlULongLongAdd(
                                                          (unsigned __int64)v775,
                                                          v428,
                                                          (unsigned __int64 *)&v775);
                                        v10 = (int)v774;
                                        if ( (int)v774 < 0 )
                                          goto LABEL_33;
                                        v427 = v775;
                                      }
                                      while ( (unsigned int)(v429 + 1) < 2 );
                                      LODWORD(v774) = RtlULongLongAdd(
                                                        (unsigned __int64)v775,
                                                        v425,
                                                        (unsigned __int64 *)&v775);
                                      v10 = (int)v774;
                                      if ( (int)v774 < 0 )
                                        goto LABEL_33;
                                      v432 = (int *)v775;
                                      if ( !v430 )
                                        v432 = 0LL;
                                      if ( v430 != (_DWORD)v431 )
                                        goto LABEL_74;
                                      v794 = *v432;
                                      if ( !v812[1] )
                                        goto LABEL_31;
                                      v433 = v812[1];
                                      v775 = v812[1];
                                      do
                                      {
                                        v10 = RtlULongLongAdd((unsigned __int64)v433, v431, (unsigned __int64 *)&v775);
                                        LODWORD(v774) = v10;
                                        if ( v10 < 0 )
                                          goto LABEL_155;
                                        LODWORD(v774) = RtlULongLongAdd(
                                                          (unsigned __int64)v775,
                                                          v434,
                                                          (unsigned __int64 *)&v775);
                                        v10 = (int)v774;
                                        if ( (int)v774 < 0 )
                                          goto LABEL_33;
                                        v433 = v775;
                                      }
                                      while ( (unsigned int)(v435 + 1) < 3 );
                                      LODWORD(v785) = *(_DWORD *)v775;
                                      LODWORD(v774) = RtlULongLongAdd(
                                                        (unsigned __int64)v775,
                                                        v431,
                                                        (unsigned __int64 *)&v775);
                                      v10 = (int)v774;
                                      if ( (int)v774 < 0 )
                                        goto LABEL_33;
                                      v438 = (DirectUI *)v775;
                                      if ( !v436 )
                                        v438 = 0LL;
                                      v790 = v438;
                                      if ( v812[1] )
                                      {
                                        v439 = v812[1];
                                        v775 = v812[1];
                                        do
                                        {
                                          v10 = RtlULongLongAdd((unsigned __int64)v439, v437, (unsigned __int64 *)&v775);
                                          LODWORD(v774) = v10;
                                          if ( v10 < 0 )
                                            goto LABEL_155;
                                          LODWORD(v774) = RtlULongLongAdd(
                                                            (unsigned __int64)v775,
                                                            v440,
                                                            (unsigned __int64 *)&v775);
                                          v10 = (int)v774;
                                          if ( (int)v774 < 0 )
                                            goto LABEL_33;
                                          v439 = v775;
                                        }
                                        while ( v441 + 1 < (unsigned int)v437 );
                                        LODWORD(v774) = RtlULongLongAdd(
                                                          (unsigned __int64)v775,
                                                          v437,
                                                          (unsigned __int64 *)&v775);
                                        v10 = (int)v774;
                                        if ( (int)v774 < 0 )
                                          goto LABEL_33;
                                        v444 = v775;
                                        if ( !v442 )
                                          v444 = 0LL;
                                        if ( v442 == v443 )
                                        {
                                          LODWORD(v795) = *v444;
                                          if ( !v812[1] )
                                            goto LABEL_31;
                                          v445 = v812[1];
                                          v775 = v812[1];
                                          do
                                          {
                                            LODWORD(v786) = *v445;
                                            v10 = RtlULongLongAdd(
                                                    (unsigned __int64)v445,
                                                    4LL,
                                                    (unsigned __int64 *)&v775);
                                            LODWORD(v774) = v10;
                                            if ( v10 < 0 )
                                              goto LABEL_155;
                                            v10 = RtlULongLongAdd(
                                                    (unsigned __int64)v775,
                                                    (unsigned int)v786,
                                                    (unsigned __int64 *)&v775);
                                            LODWORD(v774) = v10;
                                            if ( v10 < 0 )
                                              goto LABEL_155;
                                            v445 = v775;
                                          }
                                          while ( (unsigned int)(v446 + 1) < 5 );
                                          v447 = RtlULongLongAdd((unsigned __int64)v775, 4LL, (unsigned __int64 *)&v775);
                                          v84 = 0;
                                          LODWORD(v774) = v447;
                                          v10 = v447;
                                          if ( v447 >= 0 )
                                          {
                                            v449 = (unsigned int *)v775;
                                            if ( !v448 )
                                              v449 = 0LL;
                                            if ( v448 == 4 )
                                            {
                                              if ( v799 != pcchLength )
                                                goto LABEL_305;
                                              v84 = *v449;
                                              v776 = *v449;
                                              v818 = v794;
                                              if ( (unsigned int)v795 <= 4 && (unsigned int)v785 <= 4 )
                                              {
                                                memcpy_0(v35, v790, (unsigned int)v785);
                                                v8 = v776;
                                                if ( i )
                                                {
                                                  v10 = i;
                                                  LODWORD(v774) = i;
                                                }
                                                goto LABEL_34;
                                              }
                                              v10 = -2147024774;
                                            }
                                            else
                                            {
                                              v10 = -1073741789;
                                            }
                                            LODWORD(v774) = v10;
                                            goto LABEL_520;
                                          }
                                          LODWORD(v774) = v447;
LABEL_520:
                                          v8 = v84;
LABEL_34:
                                          Size = 0LL;
                                          v40 = lpMem;
                                          if ( lpMem )
                                          {
                                            v41 = GetProcessHeap();
                                            HeapFree(v41, 0, v40);
                                            lpMem = 0LL;
                                          }
                                          v812[0] = 0LL;
                                          v42 = v812[1];
                                          if ( v812[1] )
                                          {
                                            v43 = GetProcessHeap();
                                            HeapFree(v43, 0, v42);
                                            v812[1] = 0LL;
                                          }
                                          if ( v5 )
                                          {
                                            v44 = GetProcessHeap();
                                            HeapFree(v44, 0, v5);
                                          }
                                          if ( v2 )
                                          {
                                            v45 = GetProcessHeap();
                                            HeapFree(v45, 0, v2);
                                          }
                                          v46 = 0LL;
                                          if ( v10 < 0 )
                                          {
                                            v4 = (int)psz;
                                            LODWORD(v5) = 0;
                                            goto LABEL_867;
                                          }
                                          if ( !v8 )
                                          {
LABEL_865:
                                            v769 = v818;
                                            v4 = (int)psz;
                                            LODWORD(v5) = v817;
                                            v823 = v822;
                                            v804 = 0LL;
                                            goto LABEL_868;
                                          }
                                          v807 = 0LL;
                                          v47 = 0LL;
                                          *(_OWORD *)v815 = 0LL;
                                          v48 = GetProcessHeap();
                                          v49 = HeapAlloc(v48, 8u, 0xA0uLL);
                                          if ( !v49 )
                                            goto LABEL_857;
                                          v47 = v49;
                                          *v49 = xmmword_180824B30[0];
                                          v49[1] = xmmword_180824B30[1];
                                          v49[2] = xmmword_180824B30[2];
                                          v49[3] = xmmword_180824B30[3];
                                          v49[4] = xmmword_180824B30[4];
                                          v49[5] = xmmword_180824B30[5];
                                          v49[6] = xmmword_180824B30[6];
                                          v49[7] = xmmword_180824B30[7];
                                          v49[8] = xmmword_180824B30[8];
                                          v49[9] = xmmword_180824B30[9];
                                          v50 = GetProcessHeap();
                                          v51 = (int *)HeapAlloc(v50, 8u, 8uLL);
                                          v52 = v51;
                                          if ( !v51 )
                                            goto LABEL_857;
                                          *(_QWORD *)v51 = qword_180824B20;
                                          v790 = (DirectUI *)__rdtsc();
                                          LODWORD(dwBytes) = 0;
                                          v46 = v52;
                                          if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v786) < 0 )
                                            goto LABEL_857;
                                          if ( (int)RtlUIntAdd(0, v786, (unsigned int *)&dwBytes) < 0 )
                                            goto LABEL_857;
                                          if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v786) < 0 )
                                            goto LABEL_857;
                                          v53 = RtlUIntAdd(dwBytes, v786, (unsigned int *)&dwBytes);
                                          if ( (v54 | v53) < 0 )
                                            goto LABEL_857;
                                          if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v786) < 0 )
                                            goto LABEL_857;
                                          v55 = RtlUIntAdd(dwBytes, v786, (unsigned int *)&dwBytes);
                                          if ( (v56 | v55) < 0 )
                                            goto LABEL_857;
                                          if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v786) < 0 )
                                            goto LABEL_857;
                                          v57 = RtlUIntAdd(dwBytes, v786, (unsigned int *)&dwBytes);
                                          if ( (v58 | v57) < 0 )
                                            goto LABEL_857;
                                          HIDWORD(v806) = dwBytes;
                                          v59 = dwBytes;
                                          v60 = GetProcessHeap();
                                          v61 = HeapAlloc(v60, 8u, v59);
                                          if ( !v61 )
                                            goto LABEL_857;
                                          v807 = v61;
                                          LODWORD(v806) = 0;
                                          v784 = v52;
                                          LODWORD(v786) = 8;
                                          Src = v61;
                                          v780 = v47;
                                          if ( (int)RtlULongLongAdd(
                                                      (unsigned __int64)v61,
                                                      4LL,
                                                      (unsigned __int64 *)&v800) < 0
                                            || v63 + 2 > (_DWORD *)((char *)v63 + HIDWORD(v806)) )
                                          {
                                            goto LABEL_857;
                                          }
                                          v64 = v800;
                                          *v63 = 4;
                                          *v64 = 4;
                                          v65 = v806 + 1;
                                          LODWORD(v806) = v806 + 1;
                                          if ( v807 )
                                          {
                                            v450 = (int *)v807;
                                            v787 = (SIZE_T)v807;
                                            i = 0;
                                            if ( v65 )
                                            {
                                              while ( (int)RtlUIntAdd(4u, *v450, (unsigned int *)&v786) >= 0
                                                   && (int)RtlULongLongAdd(v451, (unsigned int)v786, &v787) >= 0 )
                                              {
                                                v450 = (int *)v787;
                                                ++i;
                                                v784 = v52;
                                                v780 = v47;
                                                if ( i >= v452 )
                                                  goto LABEL_532;
                                              }
                                              goto LABEL_857;
                                            }
LABEL_532:
                                            if ( (int)RtlULongLongAdd(
                                                        (unsigned __int64)v450,
                                                        4LL,
                                                        (unsigned __int64 *)&v800) < 0
                                              || (char *)v453 + v454 + 4 > (char *)v807 + HIDWORD(v806) )
                                            {
                                              goto LABEL_857;
                                            }
                                            *v453 = v454;
                                            memcpy_0(v800, v47, v454);
                                            v67 = v806 + 1;
                                            v66 = 0LL;
                                          }
                                          else
                                          {
                                            if ( (int)RtlUIntAdd(4u, v62, (unsigned int *)&v786) < 0
                                              || (int)RtlUIntAdd(HIDWORD(v806), v786, (unsigned int *)&v806 + 1) < 0 )
                                            {
                                              goto LABEL_857;
                                            }
                                            v67 = v806 + 1;
                                          }
                                          LODWORD(v806) = v67;
                                          if ( !v52 )
                                            goto LABEL_857;
                                          if ( v807 == v66 )
                                          {
                                            if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v786) < 0
                                              || (int)RtlUIntAdd(HIDWORD(v806), v786, (unsigned int *)&v806 + 1) < 0 )
                                            {
                                              goto LABEL_857;
                                            }
                                          }
                                          else
                                          {
                                            v455 = (int *)v807;
                                            v787 = (SIZE_T)v807;
                                            i = (unsigned int)v66;
                                            if ( v67 )
                                            {
                                              while ( (int)RtlUIntAdd(4u, *v455, (unsigned int *)&v786) >= 0
                                                   && (int)RtlULongLongAdd(v456, (unsigned int)v786, &v787) >= 0 )
                                              {
                                                v455 = (int *)v787;
                                                ++i;
                                                v784 = v52;
                                                v780 = v47;
                                                if ( i >= v457 )
                                                  goto LABEL_544;
                                              }
                                              goto LABEL_857;
                                            }
LABEL_544:
                                            if ( (int)RtlULongLongAdd(
                                                        (unsigned __int64)v455,
                                                        4LL,
                                                        (unsigned __int64 *)&v800) < 0
                                              || v458 + 3 > (_DWORD *)((char *)v807 + HIDWORD(v806)) )
                                            {
                                              goto LABEL_857;
                                            }
                                            *v458 = 8;
                                            memcpy_0(v800, v52, 8uLL);
                                          }
                                          v459 = v806 + 1;
                                          LODWORD(v806) = v806 + 1;
                                          if ( v807 )
                                          {
                                            v460 = (int *)v807;
                                            v787 = (SIZE_T)v807;
                                            i = 0;
                                            if ( v459 )
                                            {
                                              while ( (int)RtlUIntAdd(4u, *v460, (unsigned int *)&v786) >= 0
                                                   && (int)RtlULongLongAdd(v461, (unsigned int)v786, &v787) >= 0 )
                                              {
                                                v460 = (int *)v787;
                                                ++i;
                                                v784 = v52;
                                                v780 = v47;
                                                if ( i >= v462 )
                                                  goto LABEL_555;
                                              }
                                              goto LABEL_857;
                                            }
LABEL_555:
                                            if ( (int)RtlULongLongAdd(
                                                        (unsigned __int64)v460,
                                                        4LL,
                                                        (unsigned __int64 *)&v800) < 0
                                              || v463 + 3 > (_DWORD *)((char *)v807 + HIDWORD(v806)) )
                                            {
                                              goto LABEL_857;
                                            }
                                            v464 = v800;
                                            v465 = v790;
                                            *v463 = 8;
                                            *v464 = v465;
                                          }
                                          else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v786) < 0
                                                 || (int)RtlUIntAdd(HIDWORD(v806), v786, (unsigned int *)&v806 + 1) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          LODWORD(v806) = v806 + 1;
                                          if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v786) < 0 )
                                            goto LABEL_857;
                                          i = v786;
                                          if ( (int)RtlUIntAdd(v466, v466 + 4, (unsigned int *)&v786) < 0
                                            || (int)RtlUIntAdd(v467, v786, &i) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v794 = i;
                                          v468 = 0LL;
                                          v838 = 0LL;
                                          LODWORD(v801) = 0;
                                          v778 = 0LL;
                                          v779 = 0LL;
                                          LODWORD(v795) = 0;
                                          v782 = 0LL;
                                          LODWORD(v785) = 0;
                                          v793 = 0LL;
                                          v839 = 0LL;
                                          v802 = __rdtsc();
                                          v810 = 8;
                                          v469 = RtlUIntAdd(8u, SHIDWORD(v806), &v810);
                                          if ( v469 >= 0 )
                                          {
                                            v471 = (v810 + 7) & 0xFFFFFFF8;
                                            if ( v471 < v810 )
                                              goto LABEL_857;
                                            v810 = (v810 + 7) & 0xFFFFFFF8;
                                            v472 = v471;
                                            v473 = GetProcessHeap();
                                            v474 = HeapAlloc(v473, 8u, v472);
                                            v805 = (SIZE_T)v474;
                                            if ( !v474 )
                                              goto LABEL_857;
                                            v781 = (size_t)v474;
                                            *v474 = v806;
                                            v475 = RtlULongLongAdd((unsigned __int64)v474, 4LL, &v781);
                                            v790 = v476;
                                            v469 = v475;
                                            v784 = v46;
                                            v780 = v47;
                                            if ( v475 < 0
                                              || (v477 = v781,
                                                  *(_DWORD *)v781 = HIDWORD(v806),
                                                  v478 = RtlULongLongAdd(v477, 4LL, &v781),
                                                  v790 = v479,
                                                  v469 = v478,
                                                  v784 = v46,
                                                  v780 = v47,
                                                  v478 < 0) )
                                            {
                                              v480 = GetProcessHeap();
                                              HeapFree(v480, 0, v790);
                                              v470 = 0;
                                            }
                                            else
                                            {
                                              *(_QWORD *)((char *)v479 + v810 - 8) = v802;
                                              memcpy_0((void *)v781, v807, HIDWORD(v806));
                                              v468 = (unsigned __int8 *)v805;
                                              v470 = v810;
                                              v838 = (LPVOID)v805;
                                              LODWORD(v801) = v810;
                                              v784 = v46;
                                              v780 = v47;
                                            }
                                          }
                                          v481 = v469 | 0x10000000;
                                          if ( v481 < 0 )
                                            goto LABEL_637;
                                          v775 = 0LL;
                                          if ( v468 )
                                          {
                                            v482 = v470;
                                            if ( !v470
                                              || (v787 = v470 + 8LL,
                                                  (v802 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v787)) == 0) )
                                            {
                                              v481 = -805306367;
LABEL_638:
                                              v583 = GetProcessHeap();
                                              HeapFree(v583, 0, v468);
LABEL_639:
                                              v584 = v778;
                                              if ( v778 )
                                              {
                                                v585 = (void *)*((_QWORD *)v778 + 1);
                                                if ( v585 )
                                                {
                                                  v586 = GetProcessHeap();
                                                  HeapFree(v586, 0, v585);
                                                  v584[1] = 0LL;
                                                }
                                                v587 = (void *)v584[3];
                                                if ( v587 )
                                                {
                                                  v588 = GetProcessHeap();
                                                  HeapFree(v588, 0, v587);
                                                  v584[3] = 0LL;
                                                }
                                                v589 = (void *)v584[5];
                                                if ( v589 )
                                                {
                                                  v590 = GetProcessHeap();
                                                  HeapFree(v590, 0, v589);
                                                  v584[5] = 0LL;
                                                }
                                                v591 = GetProcessHeap();
                                                HeapFree(v591, 0, v584);
                                              }
                                              v592 = v779;
                                              if ( v779 )
                                              {
                                                v593 = GetProcessHeap();
                                                HeapFree(v593, 0, v592);
                                              }
                                              v594 = v782;
                                              if ( v782 )
                                              {
                                                v595 = GetProcessHeap();
                                                HeapFree(v595, 0, v594);
                                              }
                                              v596 = v793;
                                              if ( v793 )
                                              {
                                                v597 = (void *)*((_QWORD *)v793 + 1);
                                                if ( v597 )
                                                {
                                                  v598 = GetProcessHeap();
                                                  HeapFree(v598, 0, v597);
                                                  v596[1] = 0LL;
                                                }
                                                v599 = (void *)v596[3];
                                                if ( v599 )
                                                {
                                                  v600 = GetProcessHeap();
                                                  HeapFree(v600, 0, v599);
                                                  v596[3] = 0LL;
                                                }
                                                v601 = (void *)v596[5];
                                                if ( v601 )
                                                {
                                                  v602 = GetProcessHeap();
                                                  HeapFree(v602, 0, v601);
                                                  v596[5] = 0LL;
                                                }
                                                v603 = GetProcessHeap();
                                                HeapFree(v603, 0, v596);
                                              }
                                              v604 = v839;
                                              if ( v839 )
                                              {
                                                v605 = GetProcessHeap();
                                                HeapFree(v605, 0, v604);
                                              }
                                              if ( v481 >= 0 )
                                              {
                                                if ( LODWORD(v815[0]) )
                                                {
                                                  v606 = v815[1];
                                                  if ( v815[1] )
                                                  {
                                                    v799 = (size_t)v815[1];
                                                    if ( (int)RtlULongLongAdd((unsigned __int64)v815[1], 4LL, &v799) >= 0 )
                                                    {
                                                      v609 = (int *)v799;
                                                      if ( !*v606 )
                                                        v609 = 0LL;
                                                      v47 = v608;
                                                      if ( *v606 == 4 && *v609 >= 0 )
                                                      {
                                                        if ( v606 && LODWORD(v815[0]) > v607 )
                                                        {
                                                          v759 = v815[1];
                                                          v760 = 0;
                                                          v775 = v815[1];
                                                          v47 = v608;
                                                          while ( (int)RtlULongLongAdd(
                                                                         (unsigned __int64)v759,
                                                                         4LL,
                                                                         (unsigned __int64 *)&v775) >= 0
                                                               && (int)RtlULongLongAdd(
                                                                         (unsigned __int64)v775,
                                                                         v761,
                                                                         (unsigned __int64 *)&v775) >= 0 )
                                                          {
                                                            v759 = v775;
                                                            v760 += v762;
                                                            if ( v760 >= v762 )
                                                            {
                                                              RtlULongLongAdd(
                                                                (unsigned __int64)v775,
                                                                4LL,
                                                                (unsigned __int64 *)&v775);
                                                              goto LABEL_857;
                                                            }
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v47 = v608;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_857;
                                            }
                                            v483 = 0;
                                            v783 = 0;
                                            v484 = 0LL;
                                            if ( v482 )
                                            {
                                              do
                                                v483 ^= v468[v484++];
                                              while ( v484 < v482 );
                                              v783 = v483;
                                            }
                                            v485 = v802;
                                            v781 = v802;
                                            v840 = (LPVOID)0xC81ECB17B1B54A58LL;
                                            LODWORD(dwBytes) = 0;
                                            v486 = -1;
                                            v487 = v468;
                                            i = 0;
                                            v488 = 0;
                                            v489 = (unsigned __int8)v801 & 7;
                                            if ( ((unsigned __int8)v801 & 7) == 0 )
                                              goto LABEL_591;
                                            v490 = 0;
                                            v491 = 0;
                                            v776 = 0;
                                            v492 = 56;
                                            do
                                            {
                                              v493 = *v487++;
                                              if ( v490 >= 4 )
                                                v491 |= v493 << v492;
                                              else
                                                v488 |= v493 << (v492 - 32);
                                              v492 -= 8;
                                              v490 = v776 + 1;
                                              i = v491;
                                              LODWORD(dwBytes) = v488;
                                              v776 = v490;
                                            }
                                            while ( (int)v490 < (int)v489 );
                                            v494 = (_BYTE *)v781;
                                            v488 ^= 0xB17A307A;
                                            v495 = v491 ^ 0x42F6B18D;
                                            pcchLength = (size_t)v487;
                                            v784 = v46;
                                            v496 = 0;
                                            v780 = v47;
                                            v497 = v488;
                                            v838 = v468;
                                            v498 = v495;
                                            do
                                            {
                                              v799 = (size_t)(v494 + 1);
                                              if ( v496 >= 4 )
                                              {
                                                v498 = __ROL4__(v498, 8);
                                                v499 = v498;
                                              }
                                              else
                                              {
                                                v497 = __ROL4__(v497, 8);
                                                v499 = v497;
                                              }
                                              *v494 = v499;
                                              ++v496;
                                              v494 = (_BYTE *)v799;
                                            }
                                            while ( v496 < (int)v489 );
                                            v487 = (unsigned __int8 *)pcchLength;
                                            v485 = v799;
                                            v781 = v799;
                                            v483 = v783;
                                            if ( v489 <= 4 )
                                            {
                                              v486 = 0;
                                              if ( v489 >= 4 )
                                              {
LABEL_591:
                                                v799 = (unsigned __int64)(unsigned int)v801 >> 3;
                                                if ( v799 )
                                                {
                                                  v500 = (_BYTE *)(v485 + 7);
                                                  v501 = v799;
                                                  v502 = v487 + 2;
                                                  v503 = dwBytes;
                                                  v504 = WORD2(v840);
                                                  LODWORD(v786) = WORD1(v840);
                                                  v505 = i;
                                                  do
                                                  {
                                                    v506 = v502[1] | ((*v502 | ((*(v502 - 1) | (*(v502 - 2) << 8)) << 8)) << 8);
                                                    v507 = v502[5] | ((v502[4] | ((v502[3] | (v502[2] << 8)) << 8)) << 8);
                                                    v799 = (size_t)(v502 + 8);
                                                    v508 = v507 ^ v486;
                                                    v509 = v506 ^ HIDWORD(v840) ^ (v508 - 19032) ^ v488;
                                                    v510 = (__ROR4__(v509, 7)
                                                          + WORD1(v840) * __ROR4__(v509 ^ HIDWORD(v840), 15)) ^ v508;
                                                    v511 = (v504 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
                                                    v512 = (__ROL4__(v511, 5) + HIWORD(v840) * __ROL4__(v511 ^ v504, 4)) ^ v510;
                                                    v513 = (HIDWORD(v840) - (v512 ^ 0xB1B54A58)) ^ v511;
                                                    v514 = (WORD1(v840) * (v513 - 19032) - (v513 >> 6)) ^ v512;
                                                    v515 = (19032 * (v504 ^ __ROR4__(v514, 15))) ^ v513;
                                                    v516 = (v504 * (HIWORD(v840) + __ROR4__(~v515, 3))) ^ v514;
                                                    v517 = (v516 - 19032 - HIDWORD(v840)) ^ v515;
                                                    v518 = (v786 * (v517 ^ HIWORD(v840))) ^ __ROR4__(v517, 10) ^ v516;
                                                    v519 = __ROR4__(v518, 3) ^ (v504 * __ROL4__(v518 ^ 0x4A58, 6)) ^ v517;
                                                    v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v840))) ^ v518;
                                                    v521 = (v520 >> 15) ^ (19032 * __ROL4__(v520 - v504, 3)) ^ (v520 >> 1) ^ (19032 * (v520 ^ HIWORD(v840))) ^ v519;
                                                    v522 = (WORD1(v840) * (v521 - v504) - (v521 >> 13)) ^ v520;
                                                    v523 = __ROR4__(v522, 11) ^ (v504 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
                                                    v524 = (v523 + 1313519016 - HIWORD(v840)) ^ v522;
                                                    v525 = (19032 * (v524 ^ WORD1(v840)) - __ROR4__(v524, 7)) ^ v523;
                                                    v526 = (WORD1(v840) * __ROL4__(v525 ^ HIWORD(v840), 4)
                                                          - __ROR4__(v525, 16)) ^ v524;
                                                    v527 = (__ROR4__(v526, 4) + v504 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
                                                    v528 = __ROR4__(v527, 9) ^ (HIWORD(v840)
                                                                              * __ROR4__(v527 + 1313519016, 4)) ^ v526;
                                                    v529 = (19032 * __ROL4__(v528 ^ HIDWORD(v840), 8) - __ROL4__(v528, 2)) ^ v527;
                                                    v530 = (WORD1(v840) * __ROR4__(HIDWORD(v840) - v529, 11)
                                                          - __ROR4__(v529, 12)) ^ v528;
                                                    v531 = (v530 >> 8) ^ (v504 * (WORD1(v840) ^ v530)) ^ v529;
                                                    v502 += 8;
                                                    v532 = v531 ^ 0xB1B54A58;
                                                    v533 = v503 ^ v531;
                                                    v534 = HIDWORD(v840) ^ v532;
                                                    v503 = v506;
                                                    *(v500 - 4) = v533;
                                                    v535 = v505 ^ v534 ^ v530;
                                                    v536 = __ROR4__(v533, 8);
                                                    *v500 = v535;
                                                    v505 = v507;
                                                    *(v500 - 5) = v536;
                                                    v500 += 8;
                                                    v537 = __ROR4__(v535, 8);
                                                    *(v500 - 9) = v537;
                                                    v538 = __ROR4__(v536, 8);
                                                    *(v500 - 14) = v538;
                                                    v539 = __ROR4__(v537, 8);
                                                    *(v500 - 10) = v539;
                                                    v540 = __ROR4__(v538, 8);
                                                    v541 = __ROR4__(v539, 8);
                                                    *(v500 - 15) = v540;
                                                    *(v500 - 11) = v541;
                                                    v486 = __ROR4__(v541, 8);
                                                    v488 = __ROR4__(v540, 8);
                                                    --v501;
                                                  }
                                                  while ( v501 );
                                                  v483 = v783;
                                                  v10 = (int)v774;
                                                  v47 = v780;
                                                  v46 = v784;
                                                  v468 = (unsigned __int8 *)v838;
                                                }
                                                v542 = (const void *)v802;
                                                *(_QWORD *)(v802 + (unsigned int)v801) = v483;
                                                v837 = 160LL;
                                                v543 = GetProcessHeap();
                                                v544 = (unsigned int *)HeapAlloc(v543, 8u, 0x30uLL);
                                                if ( v544 )
                                                {
                                                  *v544 = v787;
                                                  v546 = GetProcessHeap();
                                                  v547 = HeapAlloc(v546, 8u, (unsigned int)v787);
                                                  if ( !v547 )
                                                    goto LABEL_600;
                                                  *((_QWORD *)v544 + 1) = v547;
                                                  memcpy_0(v547, v542, (unsigned int)v787);
                                                  v544[4] = 160;
                                                  v548 = GetProcessHeap();
                                                  v549 = HeapAlloc(v548, 8u, 0xA0uLL);
                                                  if ( !v549 )
                                                    goto LABEL_600;
                                                  *((_QWORD *)v544 + 3) = v549;
                                                  *v549 = xmmword_180824A80[0];
                                                  v549[1] = xmmword_180824A80[1];
                                                  v549[2] = xmmword_180824A80[2];
                                                  v549[3] = xmmword_180824A80[3];
                                                  v549[4] = xmmword_180824A80[4];
                                                  v549[5] = xmmword_180824A80[5];
                                                  v549[6] = xmmword_180824A80[6];
                                                  v549[7] = xmmword_180824A80[7];
                                                  v549[8] = xmmword_180824A80[8];
                                                  v549[9] = xmmword_180824A80[9];
                                                  v544[8] = 8;
                                                  v550 = GetProcessHeap();
                                                  v551 = HeapAlloc(v550, 8u, 8uLL);
                                                  v545 = 0;
                                                  if ( v551 )
                                                  {
                                                    *((_QWORD *)v544 + 5) = v551;
                                                    *v551 = qword_180824B28;
                                                    v775 = 0LL;
                                                  }
                                                  else
                                                  {
LABEL_600:
                                                    v545 = -1073741801;
                                                    v799 = *((_QWORD *)v544 + 1);
                                                    if ( v799 )
                                                    {
                                                      v552 = GetProcessHeap();
                                                      HeapFree(v552, 0, (LPVOID)v799);
                                                      *((_QWORD *)v544 + 1) = 0LL;
                                                    }
                                                    v799 = *((_QWORD *)v544 + 3);
                                                    if ( v799 )
                                                    {
                                                      v553 = GetProcessHeap();
                                                      HeapFree(v553, 0, (LPVOID)v799);
                                                      *((_QWORD *)v544 + 3) = 0LL;
                                                    }
                                                    v799 = *((_QWORD *)v544 + 5);
                                                    if ( v799 )
                                                    {
                                                      v554 = GetProcessHeap();
                                                      HeapFree(v554, 0, (LPVOID)v799);
                                                      *((_QWORD *)v544 + 5) = 0LL;
                                                    }
                                                    v555 = GetProcessHeap();
                                                    HeapFree(v555, 0, v544);
                                                    v544 = 0LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v545 = -1073741801;
                                                  v544 = 0LL;
                                                }
                                                v778 = v544;
                                                v556 = GetProcessHeap();
                                                HeapFree(v556, 0, (LPVOID)v802);
                                                v557 = v775;
                                                if ( v775 )
                                                {
                                                  v799 = *((_QWORD *)v775 + 1);
                                                  if ( v799 )
                                                  {
                                                    v558 = GetProcessHeap();
                                                    HeapFree(v558, 0, (LPVOID)v799);
                                                    v557 = v775;
                                                    *((_QWORD *)v775 + 1) = 0LL;
                                                  }
                                                  v799 = v557[3];
                                                  if ( v799 )
                                                  {
                                                    v559 = GetProcessHeap();
                                                    HeapFree(v559, 0, (LPVOID)v799);
                                                    v557 = v775;
                                                    *((_QWORD *)v775 + 3) = 0LL;
                                                  }
                                                  v799 = v557[5];
                                                  if ( v799 )
                                                  {
                                                    v560 = GetProcessHeap();
                                                    HeapFree(v560, 0, (LPVOID)v799);
                                                    *((_QWORD *)v775 + 5) = 0LL;
                                                  }
                                                  v561 = GetProcessHeap();
                                                  HeapFree(v561, 0, v775);
                                                  v778 = v544;
                                                }
                                                v481 = v545 | 0x10000000;
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v562 = *v544;
                                                v781 = (size_t)v544;
                                                LODWORD(dwBytes) = 4;
                                                v563 = RtlUIntAdd(4u, v562, (unsigned int *)&dwBytes);
                                                if ( v563 >= 0 )
                                                {
                                                  v563 = RtlUIntAdd(dwBytes, v564, (unsigned int *)&dwBytes);
                                                  if ( v563 >= 0 )
                                                  {
                                                    v563 = RtlUIntAdd(dwBytes, v544[4], (unsigned int *)&dwBytes);
                                                    if ( v563 >= 0 )
                                                    {
                                                      v563 = RtlUIntAdd(dwBytes, v565, (unsigned int *)&dwBytes);
                                                      if ( v563 >= 0 )
                                                      {
                                                        v563 = RtlUIntAdd(dwBytes, v544[8], (unsigned int *)&dwBytes);
                                                        if ( v563 >= 0 )
                                                        {
                                                          i = dwBytes;
                                                          v566 = dwBytes;
                                                          v567 = GetProcessHeap();
                                                          v568 = HeapAlloc(v567, 8u, v566);
                                                          v787 = (SIZE_T)v568;
                                                          if ( !v568 )
                                                          {
LABEL_698:
                                                            v481 = -805306345;
                                                            goto LABEL_637;
                                                          }
                                                          v780 = v568;
                                                          *v568 = *(_DWORD *)v781;
                                                          v569 = RtlULongLongAdd(
                                                                   (unsigned __int64)v568,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v780);
                                                          v838 = v571;
                                                          v544 = (unsigned int *)v570;
                                                          v778 = v570;
                                                          v563 = v569;
                                                          if ( v569 < 0 )
                                                            goto LABEL_632;
                                                          memcpy_0(v780, v570[1], *(unsigned int *)v570);
                                                          v563 = RtlULongLongAdd(
                                                                   (unsigned __int64)v780,
                                                                   *v544,
                                                                   (unsigned __int64 *)&v780);
                                                          v838 = (LPVOID)v787;
                                                          v778 = v544;
                                                          if ( v563 < 0 )
                                                            goto LABEL_632;
                                                          v572 = v780;
                                                          *(_DWORD *)v780 = v544[4];
                                                          v573 = RtlULongLongAdd(
                                                                   (unsigned __int64)v572,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v780);
                                                          v838 = v574;
                                                          v563 = v573;
                                                          v778 = v544;
                                                          if ( v573 < 0 )
                                                            goto LABEL_632;
                                                          memcpy_0(v780, *((const void **)v544 + 3), v544[4]);
                                                          v563 = RtlULongLongAdd(
                                                                   (unsigned __int64)v780,
                                                                   v544[4],
                                                                   (unsigned __int64 *)&v780);
                                                          v838 = (LPVOID)v787;
                                                          v778 = v544;
                                                          if ( v563 < 0 )
                                                            goto LABEL_632;
                                                          v575 = v780;
                                                          *(_DWORD *)v780 = v544[8];
                                                          v576 = RtlULongLongAdd(
                                                                   (unsigned __int64)v575,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v780);
                                                          v838 = v577;
                                                          v563 = v576;
                                                          v778 = v544;
                                                          if ( v576 < 0
                                                            || (memcpy_0(v780, *((const void **)v544 + 5), v544[8]),
                                                                v563 = RtlULongLongAdd(
                                                                         (unsigned __int64)v780,
                                                                         v544[8],
                                                                         (unsigned __int64 *)&v780),
                                                                v778 = v544,
                                                                v838 = (LPVOID)v787,
                                                                v563 < 0) )
                                                          {
LABEL_632:
                                                            v578 = GetProcessHeap();
                                                            HeapFree(v578, 0, v838);
                                                          }
                                                          else
                                                          {
                                                            v779 = (LPVOID)v787;
                                                            LODWORD(v795) = i;
                                                            v778 = v544;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                v481 = v563 | 0x10000000;
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v813 = 8;
                                                v579 = RtlUIntAdd(8u, v794, &v813);
                                                v481 = v579 | 0x10000000;
                                                if ( v579 < 0 )
                                                  goto LABEL_637;
                                                v582 = (v813 + 7) & 0xFFFFFFF8;
                                                if ( v582 < v813 )
                                                {
                                                  v481 = -1073741675;
                                                  goto LABEL_637;
                                                }
                                                v819 = (v813 + 7) & 0xFFFFFFF8;
                                                v779 = v581;
                                                v778 = v544;
                                                v481 = RtlUIntAdd(v582, v580, &v819);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v778 = v544;
                                                v779 = v610;
                                                if ( !v807 )
                                                  goto LABEL_674;
                                                v778 = v544;
                                                v779 = v610;
                                                if ( (unsigned int)v806 <= 1 )
                                                  goto LABEL_674;
                                                v611 = v807;
                                                v775 = v807;
                                                do
                                                {
                                                  LODWORD(v786) = *v611;
                                                  v481 = RtlULongLongAdd(
                                                           (unsigned __int64)v611,
                                                           4LL,
                                                           (unsigned __int64 *)&v775);
                                                  if ( v481 < 0 )
                                                    goto LABEL_637;
                                                  v481 = RtlULongLongAdd(
                                                           (unsigned __int64)v775,
                                                           (unsigned int)v786,
                                                           (unsigned __int64 *)&v775);
                                                  if ( v481 < 0 )
                                                    goto LABEL_637;
                                                  v611 = v775;
                                                }
                                                while ( v612 + v613 < v612 );
                                                v794 = *(_DWORD *)v775;
                                                v481 = RtlULongLongAdd(
                                                         (unsigned __int64)v775,
                                                         4LL,
                                                         (unsigned __int64 *)&v775);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                if ( !v807 || (unsigned int)v806 <= 2 )
                                                {
LABEL_674:
                                                  v481 = -1073741811;
                                                  goto LABEL_637;
                                                }
                                                v614 = v807;
                                                v775 = v807;
                                                do
                                                {
                                                  LODWORD(v786) = *v614;
                                                  v481 = RtlULongLongAdd(
                                                           (unsigned __int64)v614,
                                                           4LL,
                                                           (unsigned __int64 *)&v775);
                                                  if ( v481 < 0 )
                                                    goto LABEL_637;
                                                  v481 = RtlULongLongAdd(
                                                           (unsigned __int64)v775,
                                                           (unsigned int)v786,
                                                           (unsigned __int64 *)&v775);
                                                  if ( v481 < 0 )
                                                    goto LABEL_637;
                                                  v614 = v775;
                                                }
                                                while ( (unsigned int)(v615 + v616) < 2 );
                                                v481 = RtlULongLongAdd(
                                                         (unsigned __int64)v775,
                                                         4LL,
                                                         (unsigned __int64 *)&v775);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                LODWORD(dwBytes) = 4;
                                                v481 = RtlUIntAdd(4u, v819, (unsigned int *)&dwBytes);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v481 = RtlUIntAdd(dwBytes, v617, (unsigned int *)&dwBytes);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v481 = RtlUIntAdd(dwBytes, v794, (unsigned int *)&dwBytes);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v481 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v481 = RtlUIntAdd(dwBytes, v618, (unsigned int *)&dwBytes);
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
                                                v620 = dwBytes;
                                                LODWORD(v785) = dwBytes;
                                                if ( (unsigned int)dwBytes > 0x400000 )
                                                {
                                                  v481 = -2147418113;
                                                  goto LABEL_637;
                                                }
                                                v784 = v619;
                                                v781 = (size_t)v47;
                                                v788 = (SIZE_T)v46;
                                                v775 = v544;
                                                v621 = GetProcessHeap();
                                                v622 = HeapAlloc(v621, 8u, v620);
                                                if ( !v622 )
                                                  goto LABEL_698;
                                                v782 = v622;
                                                v623 = v784;
                                                if ( !v784 )
                                                {
                                                  v47 = (void *)v781;
                                                  v481 = -2147024809;
                                                  v782 = v622;
                                                  v778 = v775;
LABEL_715:
                                                  v779 = v623;
                                                  goto LABEL_637;
                                                }
                                                v828 = (int)v795;
                                                v827[0] = v784;
                                                v827[1] = v622;
                                                v829 = v620;
                                                v830 = 0;
                                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                  && (v626 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                                {
                                                  v627 = ((__int64 (__fastcall *)(__int64, _QWORD *))v626)(134LL, v827);
                                                  v625 = v785;
                                                  v481 = v627 | 0x10000000;
                                                  if ( v627 >= 0 )
                                                  {
                                                    v625 = v829;
                                                    v628 = v468;
                                                    v629 = v781;
                                                    v630 = v46;
                                                    v631 = v775;
                                                    goto LABEL_712;
                                                  }
                                                }
                                                else
                                                {
                                                  v624 = GetLastError();
                                                  v481 = v624;
                                                  if ( v624 > 0 )
                                                    v481 = (unsigned __int16)v624 | 0x80070000;
                                                  v625 = v785;
                                                  if ( v481 >= 0 )
                                                    v481 = -2147467259;
                                                }
                                                v779 = v623;
                                                if ( v481 == -805306333 )
                                                {
                                                  v481 = -2147024774;
                                                  v47 = (void *)v781;
                                                  v778 = v775;
                                                  goto LABEL_637;
                                                }
                                                v631 = v775;
                                                v630 = v46;
                                                v629 = v781;
                                                v628 = v468;
                                                v778 = v775;
                                                v47 = (void *)v781;
                                                if ( v481 < 0 )
                                                  goto LABEL_637;
LABEL_712:
                                                v840 = 0LL;
                                                v47 = (void *)v629;
                                                v468 = v628;
                                                if ( v625 < 4 )
                                                {
                                                  v481 = -805306306;
                                                  v46 = (int *)v788;
LABEL_714:
                                                  v778 = v631;
                                                  goto LABEL_715;
                                                }
                                                v46 = v630;
                                                v632 = *(unsigned int *)v782;
                                                v794 = *(_DWORD *)v782;
                                                v787 = (SIZE_T)v782 + 4;
                                                if ( (char *)v782 + 4 < v782 )
                                                {
                                                  v481 = -805306219;
                                                  goto LABEL_714;
                                                }
                                                v633 = v623;
                                                v779 = v623;
                                                v634 = v775;
                                                v778 = v775;
                                                if ( v625 - 4 < (unsigned int)v632 )
                                                {
                                                  v481 = -805306306;
LABEL_719:
                                                  v778 = v634;
LABEL_720:
                                                  v779 = v633;
                                                  goto LABEL_637;
                                                }
                                                v802 = v632;
                                                Src = (void *)(v787 + v632);
                                                if ( v787 + v632 >= v787 && (unsigned int)v632 < 0xFFFFFFFC )
                                                {
                                                  if ( v625 - ((_DWORD)v632 + 4) < 4 )
                                                  {
LABEL_724:
                                                    v481 = -805306306;
                                                    goto LABEL_637;
                                                  }
                                                  v779 = v633;
                                                  v778 = v775;
                                                  v635 = *(unsigned int *)Src;
                                                  v636 = (char *)Src + 4;
                                                  LODWORD(v795) = *(_DWORD *)Src;
                                                  if ( (char *)Src + 4 < Src )
                                                    goto LABEL_847;
                                                  i = v632 + 8;
                                                  if ( (int)v632 + 8 < (unsigned int)(v632 + 4) )
                                                    goto LABEL_848;
                                                  if ( v625 - i < (unsigned int)v635 )
                                                    goto LABEL_724;
                                                  v805 = v635;
                                                  v779 = v633;
                                                  v778 = v775;
                                                  if ( &v636[v635] < v636 )
                                                    goto LABEL_847;
                                                  v637 = i;
                                                  i += v635;
                                                  if ( i < v637 )
                                                    goto LABEL_848;
                                                  if ( v625 - i < 4 )
                                                    goto LABEL_724;
                                                  v638 = *(_DWORD *)&v636[v635];
                                                  LODWORD(v785) = v638;
                                                  v775 = &v636[v635 + 4];
                                                  v779 = v633;
                                                  v778 = v634;
                                                  if ( v775 < &v636[v635] )
                                                  {
LABEL_847:
                                                    v481 = -805306219;
                                                    goto LABEL_637;
                                                  }
                                                  v639 = i;
                                                  i += 4;
                                                  if ( i >= v639 )
                                                  {
                                                    v781 = (size_t)v782;
                                                    v790 = (DirectUI *)v633;
                                                    if ( v625 - i < v638 )
                                                      goto LABEL_724;
                                                    v778 = v634;
                                                    LODWORD(v786) = i + v638;
                                                    if ( i + v638 < i )
                                                    {
                                                      v481 = -805306219;
                                                      goto LABEL_720;
                                                    }
                                                    v782 = (LPVOID)v781;
                                                    v779 = v633;
                                                    v838 = v468;
                                                    v780 = v47;
                                                    v784 = v46;
                                                    if ( v625 != (_DWORD)v786 )
                                                    {
                                                      v481 = -805306306;
                                                      v782 = (LPVOID)v781;
                                                      v778 = v634;
                                                      v779 = v633;
                                                      goto LABEL_637;
                                                    }
                                                    if ( v638 + (_DWORD)v635 + (_DWORD)v632 + 12LL != v625 )
                                                    {
                                                      v481 = -805306306;
LABEL_739:
                                                      v782 = (LPVOID)v781;
                                                      v779 = v790;
                                                      v778 = v634;
                                                      goto LABEL_637;
                                                    }
                                                    v640 = GetProcessHeap();
                                                    v641 = HeapAlloc(v640, 8u, 0x30uLL);
                                                    v789 = v641;
                                                    if ( !v641 )
                                                    {
                                                      v481 = -805306345;
                                                      goto LABEL_739;
                                                    }
                                                    v642 = 0;
                                                    if ( v787 )
                                                    {
                                                      *v641 = v794;
                                                      v643 = GetProcessHeap();
                                                      v644 = HeapAlloc(v643, 8u, v802);
                                                      if ( !v644 )
                                                        goto LABEL_752;
                                                      *((_QWORD *)v789 + 1) = v644;
                                                      memcpy_0(v644, (const void *)v787, v802);
                                                      v641 = v789;
                                                      v645 = v775;
                                                    }
                                                    else
                                                    {
                                                      v645 = v775;
                                                      *v641 = 0;
                                                      v775 = v645;
                                                      *((_QWORD *)v641 + 1) = 0LL;
                                                    }
                                                    v838 = v468;
                                                    v780 = v47;
                                                    v784 = v46;
                                                    v778 = v634;
                                                    v789 = v641;
                                                    if ( Src == (void *)-4LL )
                                                    {
                                                      v649 = v779;
                                                      v648 = v782;
                                                      v641[4] = 0;
                                                      *((_QWORD *)v641 + 3) = 0LL;
LABEL_750:
                                                      if ( v645 )
                                                      {
                                                        v650 = (unsigned int)v785;
                                                        v641[8] = v785;
                                                        v651 = v650;
                                                        v799 = v650;
                                                        v652 = GetProcessHeap();
                                                        v653 = HeapAlloc(v652, 8u, v651);
                                                        if ( !v653 )
                                                          goto LABEL_752;
                                                        *((_QWORD *)v789 + 5) = v653;
                                                        v642 = 0;
                                                        memcpy_0(v653, v775, v799);
                                                        v648 = v782;
                                                        v649 = v779;
                                                        v641 = v789;
                                                        v778 = v634;
                                                        v784 = v46;
                                                        v780 = v47;
                                                        v838 = v468;
                                                      }
                                                      else
                                                      {
                                                        v641[8] = 0;
                                                        *((_QWORD *)v641 + 5) = 0LL;
                                                      }
                                                      v840 = v641;
                                                      goto LABEL_762;
                                                    }
                                                    v641[4] = (_DWORD)v795;
                                                    v646 = GetProcessHeap();
                                                    v647 = HeapAlloc(v646, 8u, v805);
                                                    if ( v647 )
                                                    {
                                                      *((_QWORD *)v789 + 3) = v647;
                                                      v642 = 0;
                                                      memcpy_0(v647, (char *)Src + 4, v805);
                                                      v641 = v789;
                                                      v645 = v775;
                                                      v648 = v782;
                                                      v649 = v779;
                                                      v778 = v634;
                                                      v784 = v46;
                                                      v780 = v47;
                                                      v838 = v468;
                                                      goto LABEL_750;
                                                    }
LABEL_752:
                                                    v642 = -1073741801;
                                                    v654 = v789;
                                                    v799 = *((_QWORD *)v789 + 1);
                                                    if ( v799 )
                                                    {
                                                      v655 = GetProcessHeap();
                                                      HeapFree(v655, 0, (LPVOID)v799);
                                                      v654 = v789;
                                                      *((_QWORD *)v789 + 1) = 0LL;
                                                    }
                                                    v799 = v654[3];
                                                    if ( v799 )
                                                    {
                                                      v656 = GetProcessHeap();
                                                      HeapFree(v656, 0, (LPVOID)v799);
                                                      v654 = v789;
                                                      *((_QWORD *)v789 + 3) = 0LL;
                                                    }
                                                    v799 = v654[5];
                                                    if ( v799 )
                                                    {
                                                      v657 = GetProcessHeap();
                                                      HeapFree(v657, 0, (LPVOID)v799);
                                                      *((_QWORD *)v789 + 5) = 0LL;
                                                    }
                                                    v658 = GetProcessHeap();
                                                    HeapFree(v658, 0, v789);
                                                    v649 = v779;
                                                    v648 = v782;
                                                    v641 = v840;
LABEL_762:
                                                    v808 = v649;
                                                    v802 = (SIZE_T)v47;
                                                    v799 = (size_t)v634;
                                                    pcchLength = (size_t)v648;
                                                    v659 = 0LL;
                                                    i = v642;
                                                    if ( v642 < 0 )
                                                    {
                                                      v793 = 0LL;
                                                      v782 = v648;
                                                      v778 = v634;
                                                      v784 = v46;
                                                      v780 = v47;
                                                      v838 = v468;
                                                      v779 = v649;
                                                      if ( v641 )
                                                      {
                                                        v660 = v840;
                                                        v661 = (void *)*((_QWORD *)v840 + 1);
                                                        if ( v661 )
                                                        {
                                                          v662 = GetProcessHeap();
                                                          HeapFree(v662, 0, v661);
                                                          v660[1] = 0LL;
                                                        }
                                                        v663 = (void *)v660[3];
                                                        if ( v663 )
                                                        {
                                                          v664 = GetProcessHeap();
                                                          HeapFree(v664, 0, v663);
                                                          v660[3] = 0LL;
                                                        }
                                                        v665 = (void *)v660[5];
                                                        if ( v665 )
                                                        {
                                                          v666 = GetProcessHeap();
                                                          HeapFree(v666, 0, v665);
                                                          v660[5] = 0LL;
                                                        }
                                                        v667 = GetProcessHeap();
                                                        HeapFree(v667, 0, v660);
                                                        v659 = 0LL;
                                                        v634 = (void *)v799;
                                                        v642 = i;
                                                        v782 = (LPVOID)pcchLength;
                                                        v793 = 0LL;
                                                        v47 = (void *)v802;
                                                        v779 = v808;
                                                        v778 = (LPVOID)v799;
                                                        v784 = v46;
                                                        v780 = (LPVOID)v802;
                                                        v838 = v468;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v659 = v641;
                                                      v793 = v641;
                                                    }
                                                    v481 = v642 | 0x10000000;
                                                    if ( v481 >= 0 )
                                                    {
                                                      if ( !v659 || (pcchLength = *((_QWORD *)v659 + 1)) == 0 || !*v659 )
                                                      {
                                                        v481 = -805306355;
                                                        goto LABEL_637;
                                                      }
                                                      v840 = (LPVOID)(*v659 - 8LL);
                                                      v668 = (char)v840;
                                                      v669 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v840);
                                                      v670 = 0;
                                                      v799 = (size_t)v669;
                                                      v671 = v669;
                                                      if ( !v669 )
                                                        goto LABEL_801;
                                                      v672 = pcchLength;
                                                      v673 = v793;
                                                      v674 = v668 & 7;
                                                      v675 = 0;
                                                      v787 = v668 & 7;
                                                      v783 = 0;
                                                      v676 = v671;
                                                      v839 = (LPVOID)0x7F1137FAB69605ELL;
                                                      v788 = pcchLength;
                                                      v790 = v671;
                                                      if ( (v668 & 7) != 0 )
                                                      {
                                                        v677 = 0;
                                                        v803 = 0;
                                                        if ( v674 )
                                                        {
                                                          v678 = 0;
                                                          v679 = 0;
                                                          v680 = (unsigned __int8 *)v788;
                                                          do
                                                          {
                                                            v681 = *v680++;
                                                            v682 = v809;
                                                            if ( (unsigned int)v679 >= 4 )
                                                            {
                                                              v803 |= v681 << v809;
                                                            }
                                                            else
                                                            {
                                                              v682 = v809;
                                                              v678 |= v681 << (v809 - 32);
                                                            }
                                                            ++v679;
                                                            v809 = v682 - 8;
                                                            v683 = v787;
                                                          }
                                                          while ( v679 < (int)v787 );
                                                          v10 = (int)v774;
                                                          v788 = (SIZE_T)v680;
                                                          v670 = v678 ^ 0x92F65A5;
                                                          v684 = v678 ^ 0x92F65A5;
                                                          v685 = v803 ^ 0x699A899C;
                                                          LODWORD(v785) = v678;
                                                          v675 = 0;
                                                          v686 = 0;
                                                          v687 = v790;
                                                          v688 = v803 ^ 0x699A899C;
                                                          LODWORD(v786) = 0;
                                                          v778 = v634;
                                                          v784 = v46;
                                                          v780 = v47;
                                                          v838 = v468;
                                                          do
                                                          {
                                                            v790 = (DirectUI *)((char *)v687 + 1);
                                                            if ( v686 >= 4 )
                                                            {
                                                              v688 = __ROL4__(v688, 8);
                                                              v689 = v688;
                                                            }
                                                            else
                                                            {
                                                              v684 = __ROL4__(v684, 8);
                                                              v689 = v684;
                                                            }
                                                            *(_BYTE *)v687 = v689;
                                                            ++v686;
                                                            v687 = v790;
                                                          }
                                                          while ( v686 < (int)v683 );
                                                          v671 = (DirectUI *)v799;
                                                          v676 = v790;
                                                          v634 = v778;
                                                          if ( v683 > 4 )
                                                          {
                                                            v677 = v685 >> (8 * (8 - v787)) << (8 * (8 - v787));
LABEL_792:
                                                            v672 = v788;
                                                            goto LABEL_793;
                                                          }
                                                          v677 = 0;
                                                          if ( v683 >= 4 )
                                                            goto LABEL_792;
                                                          v672 = v788;
                                                        }
                                                        else
                                                        {
                                                          v670 = 154101157;
                                                          LODWORD(v785) = 0;
                                                          v803 = 0;
                                                        }
                                                        v670 = v670 >> (8 * (4 - v787)) << (8 * (4 - v787));
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v785) = 0;
                                                        v677 = 0;
                                                      }
LABEL_793:
                                                      v790 = (DirectUI *)((unsigned __int64)v840 >> 3);
                                                      if ( (unsigned __int64)v840 >> 3 )
                                                      {
                                                        v690 = (char *)v676 + 7;
                                                        v691 = v790;
                                                        v692 = (unsigned __int8 *)(v672 + 2);
                                                        v693 = HIDWORD(v839);
                                                        v794 = WORD2(v839);
                                                        v694 = WORD2(v839);
                                                        i = WORD1(v839);
                                                        LODWORD(dwBytes) = 24670;
                                                        v695 = v785;
                                                        v696 = HIDWORD(v839) ^ 0xAB69605E;
                                                        do
                                                        {
                                                          v697 = *(v692 - 1) | (*(v692 - 2) << 8);
                                                          v698 = v692[2] << 8;
                                                          v699 = *v692;
                                                          v692 += 8;
                                                          v700 = *(v692 - 7) | ((v699 | (v697 << 8)) << 8);
                                                          v701 = v700 ^ v670;
                                                          v702 = *(v692 - 3) | ((*(v692 - 4) | ((*(v692 - 5) | v698) << 8)) << 8);
                                                          v703 = v701 ^ v693 ^ 0xAB69605E ^ v702 ^ v677;
                                                          v704 = (__ROL4__(v703, 10)
                                                                + v694 * __ROL4__(v703 + 1419157410, 5)) ^ v701;
                                                          v705 = (WORD1(v839) * __ROR4__(v693 + v704, 9)
                                                                - __ROL4__(v704, 2)) ^ v703;
                                                          v706 = (dwBytes * (v705 - v694) - (v705 >> 13)) ^ v704;
                                                          v707 = (HIWORD(v839) * __ROL4__(v706 ^ WORD1(v839), 6)
                                                                - __ROL4__(v706, 2)) ^ v705;
                                                          v708 = (v693 - (v707 ^ 0xAB69605E)) ^ v706;
                                                          v709 = (i * (v708 ^ v694)) ^ __ROR4__(v708, 6) ^ v707;
                                                          v710 = (__ROL4__(v709, 2) + dwBytes
                                                                                    * __ROR4__(v693 + v709, 15)) ^ v708;
                                                          v711 = (HIWORD(v839) * __ROR4__(v710 + 1419157410, 14)
                                                                - __ROL4__(v710, 8)) ^ v709;
                                                          v712 = __ROR4__(v711, 10) ^ (v694
                                                                                     * __ROR4__(v711 ^ 0xAB69605E, 12)) ^ v710;
                                                          v713 = (v712 >> 10) ^ (WORD1(v839) * (v712 ^ HIWORD(v839))) ^ v711;
                                                          v714 = (HIWORD(v839) * (dwBytes + __ROR4__(~v713, 5))) ^ v712;
                                                          v715 = (v714 - HIWORD(v839)) ^ 0xAB69605E ^ v713;
                                                          v716 = ((v715 >> 2) + v694 * __ROL4__(v715 ^ HIWORD(v839), 2)) ^ v714;
                                                          v717 = (__ROL4__(v716, 7)
                                                                + WORD1(v839) * __ROR4__(v716 - v693, 6)) ^ v715;
                                                          v718 = (dwBytes * (v717 ^ v694) + __ROR4__(v717, 9)) ^ v716;
                                                          v719 = (__ROL4__(v718, 7)
                                                                + HIWORD(v839) * __ROL4__(v718 ^ WORD1(v839), 5)) ^ v717;
                                                          v720 = v719 ^ v696 ^ v718;
                                                          v721 = (v694 * (__ROR4__(v720, 3) - WORD1(v839))) ^ v719;
                                                          v722 = (dwBytes * __ROR4__(v721 - v693, 1) - __ROR4__(v721, 6)) ^ v720;
                                                          v723 = (__ROL4__(v722, 14)
                                                                + HIWORD(v839) * __ROL4__(v722 - 1419157410, 3)) ^ v721;
                                                          v724 = (v694 * __ROL4__(v723 - 1419157410, 15)
                                                                - __ROR4__(v723, 14)) ^ v722;
                                                          v725 = (v724 >> 3) ^ (WORD1(v839) * (v724 ^ dwBytes)) ^ v723;
                                                          v726 = v725 ^ v693;
                                                          v727 = v725;
                                                          v728 = v803 ^ v725;
                                                          v803 = v702;
                                                          v729 = v695 ^ __ROL4__(v727, 2) ^ (dwBytes * __ROL4__(v726, 4));
                                                          v695 = v700;
                                                          v730 = v729 ^ v724;
                                                          *(v690 - 4) = v730;
                                                          *v690 = v728;
                                                          v690 += 8;
                                                          v731 = __ROR4__(v730, 8);
                                                          *(v690 - 13) = v731;
                                                          v732 = __ROR4__(v728, 8);
                                                          *(v690 - 9) = v732;
                                                          v733 = __ROR4__(v731, 8);
                                                          *(v690 - 14) = v733;
                                                          v734 = __ROR4__(v732, 8);
                                                          *(v690 - 10) = v734;
                                                          v735 = __ROR4__(v733, 8);
                                                          v736 = __ROR4__(v734, 8);
                                                          *(v690 - 15) = v735;
                                                          *(v690 - 11) = v736;
                                                          v677 = __ROR4__(v736, 8);
                                                          v670 = __ROR4__(v735, 8);
                                                          v691 = (DirectUI *)((char *)v691 - 1);
                                                        }
                                                        while ( v691 );
                                                        v675 = v783;
                                                        v10 = (int)v774;
                                                        v47 = v780;
                                                        v46 = v784;
                                                        v468 = (unsigned __int8 *)v838;
                                                        v634 = v778;
                                                        v673 = v793;
                                                        v671 = (DirectUI *)v799;
                                                      }
                                                      v737 = 0LL;
                                                      if ( v840 )
                                                      {
                                                        do
                                                          v675 ^= *((_BYTE *)v671 + v737++);
                                                        while ( v737 < (unsigned __int64)v840 );
                                                      }
                                                      v738 = v673;
                                                      v780 = v779;
                                                      v739 = v782;
                                                      v778 = v634;
                                                      v793 = v673;
                                                      if ( v675 != *(_QWORD *)((char *)v840 + pcchLength) )
                                                      {
                                                        DirectUI::HFree(v671, v782);
LABEL_801:
                                                        v481 = -805306367;
                                                        v839 = 0LL;
                                                        goto LABEL_637;
                                                      }
                                                      v789 = v671;
                                                      v803 = 0;
                                                      if ( (unsigned int)v840 >= 4 )
                                                      {
                                                        v794 = *(_DWORD *)v671;
                                                        v740 = RtlULongLongAdd(
                                                                 (unsigned __int64)v671,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v789);
                                                        v839 = v741;
                                                        v779 = v780;
                                                        v793 = v742;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v740 < 0 )
                                                          goto LABEL_845;
                                                        v743 = RtlUIntAdd(0, 4, &v803);
                                                        v744 = v780;
                                                        v740 = v743;
                                                        v779 = v780;
                                                        v839 = v671;
                                                        v793 = v738;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v743 < 0 )
                                                          goto LABEL_845;
                                                        if ( (unsigned int)v840 - v803 < 4 )
                                                          goto LABEL_811;
                                                        i = *(_DWORD *)v789;
                                                        v740 = RtlULongLongAdd(
                                                                 (unsigned __int64)v789,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v789);
                                                        v839 = v745;
                                                        v779 = v780;
                                                        v793 = v746;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v740 < 0 )
                                                          goto LABEL_845;
                                                        v747 = RtlUIntAdd(v803, 4, &v803);
                                                        v744 = v780;
                                                        v740 = v747;
                                                        v779 = v780;
                                                        v839 = v671;
                                                        v793 = v738;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v747 < 0 )
                                                          goto LABEL_845;
                                                        if ( (unsigned int)v840 - v803 < i )
                                                        {
LABEL_811:
                                                          v779 = v744;
LABEL_843:
                                                          v778 = v634;
                                                          v782 = v739;
                                                          v793 = v738;
                                                          v839 = v671;
                                                          goto LABEL_844;
                                                        }
                                                        v740 = RtlUIntAdd(v803, i, &v803);
                                                        v839 = v671;
                                                        v779 = v780;
                                                        v793 = v738;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v740 < 0 )
                                                          goto LABEL_845;
                                                        v788 = i;
                                                        if ( (char *)v671 + (unsigned int)v840 >= (char *)v789 + i
                                                          && (unsigned __int64)(unsigned int)v840
                                                           + (DirectUI *)((char *)v671 - i)
                                                           - (DirectUI *)v789 < 8 )
                                                        {
                                                          v839 = v671;
                                                          v838 = 0LL;
                                                          v740 = 0;
                                                          v809 = 0;
                                                          v779 = v780;
                                                          v793 = v738;
                                                          v782 = v739;
                                                          v778 = v634;
                                                          if ( !v789 )
                                                          {
LABEL_833:
                                                            if ( i )
                                                            {
                                                              v756 = GetProcessHeap();
                                                              v757 = v788;
                                                              v740 = 0;
                                                              v758 = HeapAlloc(v756, 8u, v788);
                                                              if ( !v758 )
                                                              {
                                                                v740 = -1073741801;
                                                                goto LABEL_845;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v757 = v788;
                                                              v758 = v838;
                                                            }
                                                            if ( v789 )
                                                              memcpy_0(v758, v789, v757);
                                                            LODWORD(v815[0]) = v809;
                                                            v815[1] = v758;
                                                            if ( v740 < 0 || v794 == LODWORD(v815[0]) )
                                                              goto LABEL_845;
LABEL_844:
                                                            v740 = -1073741762;
                                                            goto LABEL_845;
                                                          }
                                                          v787 = (SIZE_T)v789;
                                                          v740 = RtlULongLongAdd(
                                                                   (unsigned __int64)v789,
                                                                   i,
                                                                   (unsigned __int64 *)&v804);
                                                          v839 = v748;
                                                          v779 = v780;
                                                          v793 = v749;
                                                          v782 = v739;
                                                          v778 = v634;
                                                          if ( v740 >= 0 )
                                                          {
                                                            v839 = v748;
                                                            v793 = v749;
                                                            v782 = v739;
                                                            v778 = v634;
                                                            v779 = v780;
                                                            if ( v787 < (unsigned __int64)v804 )
                                                            {
                                                              v839 = v748;
                                                              v750 = v739;
                                                              v782 = v739;
                                                              v751 = (int *)v787;
                                                              v793 = v749;
                                                              v778 = v634;
                                                              v779 = v780;
                                                              while ( 1 )
                                                              {
                                                                Src = v750;
                                                                v787 = (SIZE_T)v839;
                                                                v740 = RtlULongLongAdd(
                                                                         (unsigned __int64)v751,
                                                                         4LL,
                                                                         &v799);
                                                                if ( v740 < 0 )
                                                                  goto LABEL_845;
                                                                if ( v799 > (unsigned __int64)v804 )
                                                                  goto LABEL_830;
                                                                v740 = RtlUIntAdd(4u, *v751, (unsigned int *)&v786);
                                                                if ( v740 < 0 )
                                                                  goto LABEL_845;
                                                                v752 = RtlULongLongAdd(
                                                                         (unsigned __int64)v751,
                                                                         (unsigned int)v786,
                                                                         &v805);
                                                                v839 = v755;
                                                                v740 = v752;
                                                                v750 = Src;
                                                                v782 = Src;
                                                                v793 = v754;
                                                                v778 = v634;
                                                                v779 = v753;
                                                                if ( v752 < 0 )
                                                                  goto LABEL_845;
                                                                v751 = (int *)v805;
                                                                v793 = v754;
                                                                v782 = Src;
                                                                v778 = v634;
                                                                v779 = v753;
                                                                if ( v805 > (unsigned __int64)v804 )
                                                                {
                                                                  v740 = -1073741811;
                                                                  v839 = (LPVOID)v787;
                                                                  goto LABEL_845;
                                                                }
                                                                ++v809;
                                                                v839 = (LPVOID)v787;
                                                                if ( v805 >= (unsigned __int64)v804 )
                                                                {
                                                                  v839 = (LPVOID)v787;
                                                                  v782 = Src;
                                                                  v793 = v754;
                                                                  v778 = v634;
                                                                  v779 = v753;
                                                                  goto LABEL_832;
                                                                }
                                                              }
                                                            }
                                                            v751 = (int *)v787;
LABEL_832:
                                                            if ( v751 == v804 )
                                                              goto LABEL_833;
LABEL_830:
                                                            v740 = -1073741811;
                                                          }
LABEL_845:
                                                          v481 = v740 | 0x10000000;
                                                          goto LABEL_637;
                                                        }
                                                      }
                                                      v779 = v780;
                                                      goto LABEL_843;
                                                    }
LABEL_637:
                                                    if ( !v468 )
                                                      goto LABEL_639;
                                                    goto LABEL_638;
                                                  }
                                                }
LABEL_848:
                                                v481 = -805306219;
                                                goto LABEL_719;
                                              }
                                              v488 = v488 >> (8 * (4 - v489)) << (8 * (4 - v489));
                                            }
                                            else
                                            {
                                              v486 = v495 >> (8 * (8 - v489)) << (8 * (8 - v489));
                                            }
                                            v485 = v781;
                                            goto LABEL_591;
                                          }
LABEL_857:
                                          v806 = 0LL;
                                          v763 = v807;
                                          if ( v807 )
                                          {
                                            v764 = GetProcessHeap();
                                            HeapFree(v764, 0, v763);
                                            v763 = 0LL;
                                            v807 = 0LL;
                                          }
                                          v815[0] = 0LL;
                                          v765 = v815[1];
                                          if ( v815[1] )
                                          {
                                            v766 = GetProcessHeap();
                                            HeapFree(v766, 0, v765);
                                            v815[1] = v763;
                                          }
                                          if ( v47 )
                                          {
                                            v767 = GetProcessHeap();
                                            HeapFree(v767, 0, v47);
                                          }
                                          if ( v46 )
                                          {
                                            v768 = GetProcessHeap();
                                            HeapFree(v768, 0, v46);
                                          }
                                          goto LABEL_865;
                                        }
LABEL_74:
                                        v10 = -1073741789;
                                        goto LABEL_32;
                                      }
LABEL_31:
                                      v10 = -1073741811;
                                      goto LABEL_32;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_33:
                    v8 = v776;
                    goto LABEL_34;
                  }
                }
                else
                {
                  v115 = (int *)lpMem;
                  v781 = (size_t)lpMem;
                  i = (unsigned int)v107;
                  if ( v108 )
                  {
                    do
                    {
                      v10 = RtlUIntAdd(4u, *v115, (unsigned int *)&v795);
                      LODWORD(v774) = v10;
                      if ( v10 < 0 )
                        goto LABEL_155;
                      LODWORD(v774) = RtlULongLongAdd(v116, (unsigned int)v795, &v781);
                      v10 = (int)v774;
                      if ( (int)v774 < 0 )
                        goto LABEL_33;
                      v115 = (int *)v781;
                      ++i;
                    }
                    while ( i < v117 );
                    v784 = v2;
                    v789 = v5;
                    v780 = v35;
                  }
                  LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v115, 4LL, (unsigned __int64 *)&v792);
                  v10 = (int)v774;
                  if ( (int)v774 >= 0 )
                  {
                    if ( v118 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                    {
                      v119 = v792;
                      *v118 = 4;
                      *v119 = 4;
                      LODWORD(Size) = Size + 1;
                      v114 = 0LL;
                      goto LABEL_157;
                    }
                    goto LABEL_74;
                  }
                }
                v114 = 0LL;
                if ( v10 >= 0 )
                  goto LABEL_157;
                goto LABEL_33;
              }
              v100 = (int *)lpMem;
              v781 = (size_t)lpMem;
              i = 0;
              if ( v96 )
              {
                do
                {
                  LODWORD(v774) = RtlUIntAdd(4u, *v100, (unsigned int *)&v795);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                    goto LABEL_128;
                  LODWORD(v774) = RtlULongLongAdd(v101, (unsigned int)v795, &v781);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                    goto LABEL_128;
                  v100 = (int *)v781;
                }
                while ( ++i < v96 );
              }
              LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v100, 4LL, (unsigned __int64 *)&v792);
              v10 = (int)v774;
              if ( (int)v774 >= 0 )
              {
                if ( (char *)v102 + v103 + 4 > (char *)lpMem + HIDWORD(Size) )
                {
                  v10 = -1073741789;
LABEL_127:
                  LODWORD(v774) = v10;
                  goto LABEL_128;
                }
                v104 = psz;
                v105 = v792;
                *v102 = v103;
                memcpy_0(v105, v104, (unsigned int)v103);
                v96 = Size + 1;
                LODWORD(Size) = Size + 1;
              }
LABEL_128:
              v97 = 0LL;
              goto LABEL_129;
            }
            v10 = -1073741811;
            goto LABEL_127;
          }
        }
      }
    }
    v8 = v17;
    goto LABEL_34;
  }
  v7 = -2147024809;
LABEL_881:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v823);
  if ( v7 >= 0 && (_DWORD)v5 )
  {
    *v3 = 1;
LABEL_885:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v770, v771, v4, v6);
    return (unsigned int)v7;
  }
  *v3 = 0;
  v6 = 0;
  if ( v7 >= 0 )
    goto LABEL_885;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids, v7);
  return (unsigned int)v7;
}
