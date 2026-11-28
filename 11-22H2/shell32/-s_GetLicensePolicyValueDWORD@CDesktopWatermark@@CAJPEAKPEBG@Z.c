/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800C4AC4
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800C4960 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1805CEDB0 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4BC8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4C00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4C20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C4C40 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // r13d
  unsigned int *v4; // r14
  unsigned int v5; // edi
  int v6; // ebx
  void *v8; // rbx
  int v9; // r14d
  void *v10; // r15
  void *v11; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v13; // rax
  HANDLE v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r13
  int v17; // eax
  unsigned int v18; // r9d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  size_t v26; // rdx
  HRESULT v27; // eax
  int v28; // eax
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  unsigned int v32; // esi
  HANDLE v33; // rax
  void *v34; // rax
  void *v35; // rsi
  HANDLE v36; // rax
  void *v37; // rsi
  HANDLE v38; // rax
  HANDLE v39; // rax
  HANDLE v40; // rax
  void *v41; // r15
  void *v42; // r12
  HANDLE v43; // rax
  _OWORD *v44; // rax
  HANDLE v45; // rax
  _QWORD *v46; // rax
  _QWORD *v47; // r13
  int v48; // eax
  int v49; // r11d
  int v50; // eax
  int v51; // r11d
  int v52; // eax
  int v53; // r11d
  unsigned int v54; // esi
  HANDLE v55; // rax
  void *v56; // rsi
  void *v57; // r13
  unsigned int v58; // r10d
  _DWORD *v59; // r11
  _DWORD *v60; // rax
  int v61; // r11d
  void *v62; // r13
  unsigned int v63; // r9d
  unsigned int v64; // r10d
  _DWORD *v65; // r11
  _DWORD *v66; // rax
  int v67; // r10d
  int v68; // eax
  int v69; // r10d
  unsigned int *v70; // r11
  __int64 v71; // r11
  int v72; // eax
  unsigned int v73; // r10d
  unsigned int v74; // ecx
  unsigned int v75; // r9d
  unsigned int *v76; // r11
  __int64 v77; // r11
  int v78; // r10d
  unsigned int *v79; // r9
  __int64 v80; // r9
  unsigned int v81; // r10d
  _DWORD *v82; // r9
  int v83; // eax
  size_t v84; // rdx
  int v85; // r10d
  _QWORD *v86; // rax
  size_t v87; // rcx
  unsigned int *v88; // r9
  __int64 v89; // r9
  unsigned int v90; // r10d
  _DWORD *v91; // r9
  int v92; // r10d
  int v93; // eax
  unsigned int *v94; // r9
  int v95; // esi
  __int64 v96; // r9
  unsigned int v97; // r10d
  _DWORD *v98; // r9
  __int64 v99; // r11
  STRSAFE_PCNZWCH v100; // rdx
  void *v101; // rcx
  int v102; // eax
  __int64 v103; // r11
  int v104; // r10d
  unsigned int *v105; // r9
  __int64 v106; // r9
  unsigned int v107; // r10d
  _DWORD *v108; // r9
  _DWORD *v109; // rax
  unsigned int v110; // r11d
  __int64 v111; // rcx
  unsigned int v112; // r9d
  unsigned int v113; // r11d
  unsigned int v114; // r11d
  unsigned int v115; // r11d
  unsigned int v116; // r11d
  int v117; // r9d
  _DWORD *v118; // rax
  unsigned int *v119; // r9
  __int64 v120; // r9
  unsigned int v121; // r10d
  unsigned int *v122; // r9
  DirectUI *v123; // rsi
  unsigned __int64 v124; // rdx
  int v125; // r9d
  unsigned int v126; // r11d
  int v127; // r14d
  unsigned int v128; // ecx
  unsigned int v129; // esi
  HANDLE v130; // rax
  void *v131; // rcx
  int v132; // eax
  int v133; // r11d
  HANDLE v134; // rax
  unsigned __int64 v135; // r14
  unsigned __int8 v136; // al
  unsigned __int64 v137; // rcx
  size_t v138; // rcx
  int v139; // r11d
  DirectUI *v140; // r9
  unsigned int v141; // r10d
  unsigned int v142; // r8d
  int v143; // r11d
  unsigned int v144; // ecx
  char v145; // di
  int v146; // r14d
  _BYTE *v147; // rdx
  unsigned int v148; // r11d
  unsigned int v149; // ecx
  unsigned int v150; // r14d
  int v151; // ebx
  char v152; // si
  DirectUI *v153; // r14
  _BYTE *v154; // r12
  int v155; // r13d
  unsigned __int8 *v156; // r15
  size_t v157; // rdi
  int v158; // esi
  int v159; // r14d
  int v160; // r9d
  int v161; // r8d
  int v162; // ecx
  int v163; // r9d
  int v164; // r8d
  int v165; // r11d
  int v166; // r10d
  int v167; // edx
  int v168; // r10d
  int v169; // r11d
  int v170; // r10d
  int v171; // r11d
  unsigned int v172; // r10d
  int v173; // r11d
  int v174; // r10d
  int v175; // r11d
  int v176; // r10d
  int v177; // r11d
  int v178; // r10d
  unsigned int v179; // r11d
  unsigned int v180; // r10d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  int v187; // r11d
  int v188; // r10d
  unsigned int v189; // r11d
  int v190; // r10d
  unsigned int v191; // ecx
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  int v199; // r11d
  HANDLE v200; // rax
  _DWORD *v201; // rax
  int v202; // r14d
  void *v203; // rax
  unsigned int v204; // r14d
  HANDLE v205; // rax
  LPVOID v206; // rdx
  unsigned int v207; // eax
  _QWORD *v208; // rax
  void *v209; // rcx
  _QWORD *v210; // r14
  HANDLE v211; // rax
  LPVOID v212; // rax
  _OWORD *v213; // rcx
  HANDLE v214; // rax
  LPVOID v215; // rax
  _QWORD *v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  LPVOID v221; // rdx
  HANDLE v222; // rax
  _QWORD *v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  unsigned int *v228; // r9
  __int64 v229; // rdx
  unsigned int v230; // ecx
  unsigned int v231; // r11d
  int v232; // r14d
  __int64 v233; // r9
  __int64 v234; // r9
  unsigned int v235; // esi
  HANDLE v236; // rax
  wchar_t *v237; // rax
  int v238; // eax
  const void **v239; // r9
  void *v240; // rcx
  _DWORD *v241; // r9
  LPVOID v242; // rcx
  __int64 v243; // r9
  void *v244; // r10
  _DWORD *v245; // r9
  LPVOID v246; // rcx
  __int64 v247; // r9
  void *v248; // r10
  HANDLE v249; // rax
  int v250; // eax
  unsigned int v251; // ecx
  void *v252; // r9
  void *v253; // r10
  unsigned int v254; // eax
  void *v255; // r9
  void *v256; // r10
  unsigned int *v257; // rcx
  int v258; // r11d
  unsigned int *v259; // rcx
  int v260; // r11d
  unsigned int v261; // ecx
  void *v262; // r9
  unsigned int *v263; // r10
  unsigned int v264; // r11d
  unsigned int v265; // r14d
  HANDLE v266; // rax
  void *v267; // rax
  void *v268; // r11
  DirectUI *v269; // rax
  HANDLE v270; // rax
  _QWORD *v271; // rsi
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rsi
  HANDLE v279; // rax
  _QWORD *v280; // rsi
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  void *v285; // rsi
  HANDLE v286; // rax
  _DWORD *v287; // rsi
  __int64 v288; // r11
  int *v289; // rax
  FARPROC v290; // rax
  int v291; // eax
  unsigned int v292; // edx
  void *v293; // r9
  unsigned int *v294; // rcx
  void *v295; // rax
  size_t v296; // r8
  void *v297; // r10
  void *v298; // r11
  signed int v299; // eax
  unsigned int *v300; // r10
  size_t v301; // r14
  unsigned int *v302; // r9
  SIZE_T v303; // rcx
  unsigned int *v304; // r8
  unsigned int v305; // eax
  unsigned int v306; // ecx
  unsigned __int64 v307; // rax
  unsigned int v308; // r8d
  unsigned int v309; // ecx
  unsigned int v310; // eax
  HANDLE v311; // rax
  _DWORD *v312; // r8
  int v313; // r14d
  HANDLE v314; // rax
  void *v315; // rcx
  void *v316; // r9
  HANDLE v317; // rax
  void *v318; // rcx
  void *v319; // rdx
  void *v320; // rax
  void *v321; // rcx
  size_t v322; // rax
  unsigned int v323; // r14d
  HANDLE v324; // rax
  void *v325; // rcx
  _QWORD *v326; // rax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  unsigned int *v331; // r9
  _QWORD *v332; // rsi
  void *v333; // r14
  HANDLE v334; // rax
  void *v335; // r14
  HANDLE v336; // rax
  void *v337; // r14
  HANDLE v338; // rax
  HANDLE v339; // rax
  char v340; // r14
  DirectUI *v341; // r11
  int v342; // eax
  SIZE_T v343; // r9
  void *v344; // r10
  size_t v345; // rcx
  unsigned int v346; // r11d
  unsigned __int8 *v347; // rdi
  int v348; // ecx
  int v349; // ecx
  unsigned int v350; // ecx
  unsigned int v351; // r14d
  int v352; // ecx
  int v353; // r9d
  unsigned int v354; // ebx
  unsigned int v355; // r8d
  _BYTE *v356; // rdx
  char v357; // r10
  _BYTE *v358; // r12
  int v359; // ebx
  unsigned __int8 *v360; // r15
  unsigned int v361; // r11d
  int v362; // esi
  unsigned int v363; // r13d
  unsigned __int64 v364; // r10
  int v365; // eax
  int v366; // r9d
  int v367; // r8d
  int v368; // ecx
  int v369; // r9d
  int v370; // r14d
  int v371; // r8d
  int v372; // ebx
  int v373; // r14d
  unsigned int v374; // ebx
  int v375; // r14d
  int v376; // ebx
  unsigned int v377; // r14d
  int v378; // ebx
  int v379; // r14d
  int v380; // ebx
  unsigned int v381; // r14d
  int v382; // ebx
  int v383; // r14d
  unsigned int v384; // ebx
  int v385; // r14d
  int v386; // ebx
  int v387; // r14d
  int v388; // ebx
  int v389; // r14d
  int v390; // ebx
  int v391; // r14d
  int v392; // ebx
  unsigned int v393; // r14d
  int v394; // ebx
  int v395; // edx
  int v396; // ecx
  int v397; // ebx
  int v398; // edx
  int v399; // r14d
  int v400; // r14d
  int v401; // ebx
  int v402; // r14d
  int v403; // ebx
  int v404; // r14d
  int v405; // ebx
  unsigned __int64 v406; // rcx
  int v407; // r14d
  void *v408; // r11
  void *v409; // r9
  void *v410; // r9
  void *v411; // r10
  char *v412; // r11
  void *v413; // r11
  void *v414; // r9
  void *v415; // r10
  void *v416; // r10
  void *v417; // r10
  void *v418; // r9
  void *v419; // r11
  void *v420; // rax
  void *v421; // r9
  void *v422; // r11
  SIZE_T v423; // r10
  SIZE_T v424; // rcx
  unsigned int *v425; // rcx
  void *v426; // r10
  void *v427; // r11
  void *v428; // r9
  unsigned int *v429; // rdx
  unsigned int v430; // edx
  HANDLE v431; // rax
  void *v432; // rcx
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  __int64 v437; // r11
  size_t *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r9d
  __int64 v443; // r11
  unsigned int *v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r11d
  DirectUI *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  unsigned int *v455; // rcx
  int v456; // r10d
  int v457; // eax
  int v458; // r10d
  size_t v459; // r11
  unsigned int *v460; // rax
  unsigned int *v461; // r9
  __int64 v462; // r9
  unsigned int v463; // r11d
  unsigned int *v464; // r9
  unsigned int v465; // r10d
  int v466; // r9d
  unsigned int *v467; // r10
  __int64 v468; // r10
  unsigned int v469; // r9d
  _DWORD *v470; // r10
  int v471; // r9d
  unsigned int *v472; // r10
  __int64 v473; // r10
  unsigned int v474; // r9d
  _DWORD *v475; // r10
  _QWORD *v476; // rax
  size_t v477; // rcx
  __int64 v478; // rcx
  unsigned int v479; // r9d
  unsigned int v480; // eax
  unsigned __int64 v481; // rdx
  int v482; // esi
  unsigned int v483; // r9d
  void *v484; // r10
  unsigned int v485; // ecx
  unsigned int v486; // esi
  HANDLE v487; // rax
  _DWORD *v488; // rax
  int v489; // eax
  DirectUI *v490; // r9
  size_t v491; // rcx
  int v492; // eax
  DirectUI *v493; // r9
  HANDLE v494; // rax
  int v495; // esi
  size_t v496; // rsi
  unsigned __int8 v497; // al
  size_t v498; // rcx
  size_t v499; // rcx
  int v500; // r11d
  DirectUI *v501; // r8
  unsigned int v502; // r10d
  unsigned int v503; // edx
  unsigned int v504; // ecx
  int v505; // r11d
  char v506; // bl
  int v507; // r9d
  _BYTE *v508; // rdi
  unsigned int v509; // r11d
  int v510; // esi
  unsigned int v511; // ecx
  unsigned int v512; // r9d
  char v513; // r8
  size_t v514; // rdx
  int v515; // esi
  _BYTE *v516; // r12
  int v517; // r14d
  unsigned __int8 *v518; // r15
  size_t v519; // rdi
  int v520; // eax
  int v521; // r9d
  int v522; // r8d
  int v523; // ecx
  int v524; // r9d
  int v525; // r8d
  int v526; // r11d
  int v527; // edx
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  unsigned int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  unsigned int v538; // r11d
  unsigned int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  int v547; // r10d
  unsigned int v548; // r11d
  int v549; // r10d
  unsigned int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  unsigned int v560; // esi
  HANDLE v561; // rax
  unsigned int *v562; // rbx
  int v563; // esi
  HANDLE v564; // rax
  void *v565; // rax
  HANDLE v566; // rax
  _OWORD *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  __int64 v576; // rdx
  int v577; // esi
  unsigned int v578; // r10d
  unsigned int v579; // r10d
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  unsigned int v584; // ebx
  HANDLE v585; // rax
  _DWORD *v586; // rax
  int v587; // eax
  const void **v588; // r9
  void *v589; // rcx
  LPVOID v590; // rcx
  int v591; // eax
  void *v592; // r10
  LPVOID v593; // rcx
  int v594; // eax
  void *v595; // r10
  HANDLE v596; // rax
  int v597; // eax
  unsigned int v598; // ecx
  void *v599; // r10
  unsigned int v600; // eax
  HANDLE v601; // rax
  _QWORD *v602; // rbx
  void *v603; // rdi
  HANDLE v604; // rax
  void *v605; // rdi
  HANDLE v606; // rax
  void *v607; // rdi
  HANDLE v608; // rax
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  _QWORD *v614; // rbx
  void *v615; // rdi
  HANDLE v616; // rax
  void *v617; // rdi
  HANDLE v618; // rax
  void *v619; // rdi
  HANDLE v620; // rax
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  _DWORD *v624; // rbx
  void *v625; // rcx
  int *v626; // rax
  __int64 v627; // r10
  unsigned int v628; // r9d
  int v629; // r11d
  void *v630; // r10
  void *v631; // rcx
  unsigned int v632; // r11d
  int v633; // r10d
  void *v634; // rcx
  unsigned int v635; // r11d
  int v636; // r10d
  unsigned int v637; // ecx
  unsigned int v638; // r10d
  void *v639; // r9
  unsigned int v640; // esi
  HANDLE v641; // rax
  void *v642; // rax
  void *v643; // rbx
  FARPROC ProcAddress; // rax
  int v645; // eax
  unsigned int v646; // edx
  void *v647; // r8
  size_t v648; // r11
  void *v649; // rcx
  void *v650; // r9
  signed int LastError; // eax
  SIZE_T v652; // rsi
  void *v653; // r9
  void *v654; // rbx
  unsigned int *v655; // rdi
  SIZE_T v656; // r11
  unsigned int *v657; // rcx
  unsigned int v658; // eax
  unsigned int v659; // r8d
  unsigned int v660; // ecx
  unsigned int v661; // eax
  HANDLE v662; // rax
  _DWORD *v663; // rdx
  int v664; // esi
  HANDLE v665; // rax
  void *v666; // rcx
  void *v667; // r8
  HANDLE v668; // rax
  void *v669; // rcx
  void *v670; // rcx
  void *v671; // rax
  size_t v672; // rax
  unsigned int v673; // esi
  HANDLE v674; // rax
  void *v675; // rcx
  _QWORD *v676; // rax
  HANDLE v677; // rax
  HANDLE v678; // rax
  HANDLE v679; // rax
  HANDLE v680; // rax
  unsigned int *v681; // r11
  wchar_t *v682; // rbx
  void *v683; // rsi
  HANDLE v684; // rax
  void *v685; // rsi
  HANDLE v686; // rax
  void *v687; // rsi
  HANDLE v688; // rax
  HANDLE v689; // rax
  char v690; // si
  DirectUI *v691; // r9
  size_t v692; // rdx
  unsigned __int8 v693; // al
  void *v694; // r11
  size_t v695; // r8
  unsigned int v696; // r9d
  int v697; // r14d
  unsigned __int8 *v698; // rsi
  int v699; // r10d
  int v700; // ecx
  unsigned int v701; // ecx
  unsigned int v702; // r10d
  int v703; // eax
  unsigned int v704; // esi
  int v705; // edi
  int v706; // r8d
  _BYTE *v707; // rdx
  char v708; // bl
  int v709; // r14d
  _BYTE *v710; // r12
  unsigned int v711; // ebx
  unsigned __int8 *v712; // r15
  unsigned __int64 v713; // r11
  unsigned int v714; // r13d
  int v715; // eax
  int v716; // r10d
  int v717; // r9d
  int v718; // ecx
  int v719; // r10d
  int v720; // esi
  int v721; // r9d
  int v722; // r8d
  int v723; // esi
  unsigned int v724; // r8d
  int v725; // esi
  int v726; // r8d
  unsigned int v727; // esi
  unsigned int v728; // r8d
  int v729; // esi
  int v730; // r8d
  unsigned int v731; // esi
  int v732; // r8d
  int v733; // esi
  unsigned int v734; // eax
  int v735; // esi
  int v736; // eax
  unsigned int v737; // esi
  int v738; // eax
  unsigned int v739; // esi
  int v740; // eax
  int v741; // esi
  int v742; // eax
  unsigned int v743; // esi
  int v744; // ecx
  int v745; // eax
  int v746; // edx
  int v747; // esi
  int v748; // esi
  int v749; // eax
  int v750; // esi
  int v751; // eax
  int v752; // esi
  int v753; // eax
  unsigned __int64 i; // rcx
  void *v755; // r10
  void *v756; // rdi
  int v757; // esi
  void *v758; // r9
  void *v759; // r10
  int v760; // eax
  void *v761; // r8
  void *v762; // r9
  void *v763; // r10
  int v764; // eax
  void *v765; // r9
  void *v766; // r10
  SIZE_T v767; // rcx
  const wchar_t *v768; // r10
  void *v769; // rdi
  unsigned int *v770; // rcx
  int v771; // eax
  void *v772; // r9
  void *v773; // r11
  void *v774; // r10
  HANDLE v775; // rax
  SIZE_T v776; // rbx
  DirectUI *v777; // rdi
  void *v778; // rsi
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  HANDLE v782; // rax
  HANDLE v783; // rax
  unsigned int v784; // ebx
  int v785; // [rsp+30h] [rbp-D0h]
  int v786; // [rsp+30h] [rbp-D0h]
  unsigned int *v787; // [rsp+30h] [rbp-D0h]
  int v788; // [rsp+30h] [rbp-D0h]
  void *v789; // [rsp+30h] [rbp-D0h]
  void *Src; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v791; // [rsp+40h] [rbp-C0h]
  unsigned int v792; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v793; // [rsp+50h] [rbp-B0h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v795; // [rsp+60h] [rbp-A0h]
  size_t v796; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v797; // [rsp+70h] [rbp-90h]
  unsigned __int8 v798; // [rsp+78h] [rbp-88h]
  _DWORD v799[3]; // [rsp+7Ch] [rbp-84h] BYREF
  void *v800; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v801; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v802; // [rsp+98h] [rbp-68h]
  LPVOID v803; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v804; // [rsp+A8h] [rbp-58h] BYREF
  DirectUI *v805; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  void *v807; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v808; // [rsp+C8h] [rbp-38h]
  size_t Size; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v811; // [rsp+E0h] [rbp-20h]
  LPVOID v812; // [rsp+E8h] [rbp-18h]
  size_t v813; // [rsp+F0h] [rbp-10h] BYREF
  void *v814; // [rsp+F8h] [rbp-8h] BYREF
  void *v815; // [rsp+100h] [rbp+0h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+108h] [rbp+8h]
  SIZE_T v817; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v818; // [rsp+118h] [rbp+18h] BYREF
  size_t v819; // [rsp+120h] [rbp+20h] BYREF
  void *v820; // [rsp+128h] [rbp+28h]
  int v821; // [rsp+130h] [rbp+30h]
  SIZE_T v822; // [rsp+138h] [rbp+38h] BYREF
  SIZE_T v823; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v824; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v825; // [rsp+14Ch] [rbp+4Ch] BYREF
  LPVOID v826[2]; // [rsp+150h] [rbp+50h]
  unsigned int v827; // [rsp+160h] [rbp+60h]
  unsigned int v828; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v829; // [rsp+168h] [rbp+68h] BYREF
  LPVOID v830[2]; // [rsp+170h] [rbp+70h]
  unsigned int v831; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v832; // [rsp+184h] [rbp+84h]
  unsigned int v833; // [rsp+188h] [rbp+88h] BYREF
  unsigned int *v834; // [rsp+190h] [rbp+90h]
  void *v835; // [rsp+198h] [rbp+98h]
  unsigned int *v836; // [rsp+1A0h] [rbp+A0h] BYREF
  int v837; // [rsp+1A8h] [rbp+A8h]
  HMODULE hModule; // [rsp+1B0h] [rbp+B0h] BYREF
  HMODULE phModule; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v840; // [rsp+1C4h] [rbp+C4h]
  _QWORD v841[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v842; // [rsp+1E8h] [rbp+E8h]
  unsigned int v843; // [rsp+1ECh] [rbp+ECh]
  int v844; // [rsp+1F0h] [rbp+F0h]
  _QWORD v845[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v846; // [rsp+208h] [rbp+108h]
  unsigned int v847; // [rsp+20Ch] [rbp+10Ch]
  int v848; // [rsp+210h] [rbp+110h]
  __int64 v849; // [rsp+228h] [rbp+128h]
  __int64 v850; // [rsp+248h] [rbp+148h]
  LPVOID v851; // [rsp+258h] [rbp+158h] BYREF
  LPVOID v852; // [rsp+260h] [rbp+160h] BYREF
  LPVOID v853; // [rsp+268h] [rbp+168h]

  v2 = 0;
  psz = a2;
  v834 = a1;
  v827 = 0;
  v4 = a1;
  v836 = 0LL;
  v5 = 0;
  v837 = 0;
  if ( !a2 )
  {
    v6 = -2147024809;
    goto LABEL_3;
  }
  v832 = 0;
  v823 = 0LL;
  v791 = 0;
  v835 = LocalAlloc(0x40u, 4uLL);
  v8 = v835;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( v8 )
  {
    v823 = (SIZE_T)v8;
    *(_OWORD *)v826 = 0LL;
    v10 = 0LL;
    lpMem = 0LL;
    v11 = 0LL;
    ProcessHeap = GetProcessHeap();
    v13 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v818 = -1;
    v821 = 56;
    if ( !v13 )
    {
      v9 = -1073741801;
      v785 = -1073741801;
      goto LABEL_44;
    }
    v10 = v13;
    *v13 = xmmword_180824B30[0];
    v13[1] = *((_OWORD *)&_ImageBase + 533684);
    v13[2] = *((_OWORD *)&_ImageBase + 533685);
    v13[3] = *((_OWORD *)&_ImageBase + 533686);
    v13[4] = *((_OWORD *)&_ImageBase + 533687);
    v13[5] = *((_OWORD *)&_ImageBase + 533688);
    v13[6] = *((_OWORD *)&_ImageBase + 533689);
    v13[7] = *((_OWORD *)&_ImageBase + 533690);
    v13[8] = *((_OWORD *)&_ImageBase + 533691);
    v13[9] = *((_OWORD *)&_ImageBase + 533692);
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v16 = v15;
    if ( !v15 )
    {
      v9 = -1073741801;
      v2 = 0;
      v785 = -1073741801;
      goto LABEL_44;
    }
    *v15 = qword_180824B20;
    v813 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4LL, 4LL, &v792);
    v18 = 0;
    v785 = v17;
    v9 = v17;
    if ( v17 < 0 )
    {
      v11 = v16;
      goto LABEL_32;
    }
    v19 = RtlUIntAdd(0LL, v792, &dwBytes);
    v11 = v16;
    v9 = v19 | 0x10000000;
    v785 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_43;
    v785 = RtlUIntAdd(v20, 160LL, &v792);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_32;
    v21 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
    v9 = v21 | 0x10000000;
    v785 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_43;
    v785 = RtlUIntAdd(v22, v22 + 4, &v792);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_32;
    v23 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
    v9 = v23 | 0x10000000;
    v785 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_43;
    v785 = RtlUIntAdd(v24, v24 + 4, &v792);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_32;
    v25 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
    v9 = v25 | 0x10000000;
    v785 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_43;
    v27 = StringCchLengthW(a2, v26, &pcchLength);
    v18 = 0;
    if ( v27 < 0 )
    {
      v9 = -1073741762;
      v785 = -1073741762;
LABEL_32:
      v2 = v18;
      goto LABEL_44;
    }
    v785 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v792);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_43;
    v28 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
    v9 = v28 | 0x10000000;
    v785 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_43;
    v785 = RtlUIntAdd(4LL, 4LL, &v792);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_32;
    v29 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
    v9 = v29 | 0x10000000;
    v785 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_43;
    v785 = RtlUIntAdd(v30, v30, &v792);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_32;
    v31 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
    v9 = v31 | 0x10000000;
    v785 = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_43;
    HIDWORD(Size) = dwBytes;
    v32 = dwBytes;
    v33 = GetProcessHeap();
    v34 = HeapAlloc(v33, 8u, v32);
    if ( !v34 )
    {
      v9 = -1073741801;
LABEL_42:
      v785 = v9;
      goto LABEL_43;
    }
    lpMem = v34;
    LODWORD(Size) = 0;
    *(_QWORD *)&v799[1] = v16;
    v796 = (size_t)v34;
    v62 = v835;
    v802 = v10;
    v851 = v835;
    v785 = RtlULongLongAdd(v34, 4LL, &v807);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_43;
    if ( v65 + 2 > (_DWORD *)((char *)v65 + HIDWORD(Size)) )
    {
      v9 = -1073741789;
      v2 = v64;
      v785 = -1073741789;
      goto LABEL_44;
    }
    v66 = v807;
    *v65 = 4;
    *v66 = 0;
    v67 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v63 )
      goto LABEL_41;
    if ( !lpMem )
    {
      v68 = RtlUIntAdd(4LL, v63, &v792);
      v18 = 0;
      v785 = v68;
      v9 = v68;
      if ( v68 >= 0 )
      {
        v9 = RtlUIntAdd(HIDWORD(Size), v792, (char *)&Size + 4);
        v785 = v9;
        if ( v9 >= 0 )
        {
          v69 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_89;
        }
        goto LABEL_43;
      }
      goto LABEL_32;
    }
    v70 = (unsigned int *)lpMem;
    v796 = (size_t)lpMem;
    LODWORD(v803) = 0;
    if ( !v67 )
      goto LABEL_84;
    do
    {
      v785 = RtlUIntAdd(4LL, *v70, &v792);
      v9 = v785;
      if ( v785 < 0 )
        goto LABEL_43;
      v72 = RtlULongLongAdd(v71, v792, &v796);
      v74 = 0;
      v785 = v72;
      v9 = v72;
      if ( v72 < 0 )
      {
LABEL_533:
        v2 = v74;
        goto LABEL_44;
      }
      v70 = (unsigned int *)v796;
      LODWORD(v803) = (_DWORD)v803 + 1;
    }
    while ( (unsigned int)v803 < v73 );
    *(_QWORD *)&v799[1] = v11;
    v802 = v10;
    v851 = v62;
LABEL_84:
    v785 = RtlULongLongAdd(v70, 4LL, &v807);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_43;
    if ( (char *)v76 + v75 + 4 > (char *)lpMem + HIDWORD(Size) )
      goto LABEL_87;
    *v76 = v75;
    memcpy_0(v807, v10, v75);
    v69 = Size + 1;
    LODWORD(Size) = Size + 1;
LABEL_89:
    if ( !v11 )
      goto LABEL_41;
    if ( !lpMem )
    {
      v785 = RtlUIntAdd(4LL, 8LL, &v792);
      v9 = v785;
      if ( v785 >= 0 )
      {
        v9 = RtlUIntAdd(HIDWORD(Size), v792, (char *)&Size + 4);
        v785 = v9;
        if ( v9 >= 0 )
        {
          v78 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_103;
        }
LABEL_43:
        v2 = v791;
LABEL_44:
        Size = 0LL;
        v35 = lpMem;
        if ( lpMem )
        {
          v36 = GetProcessHeap();
          HeapFree(v36, 0, v35);
          lpMem = 0LL;
        }
        v826[0] = 0LL;
        v37 = v826[1];
        if ( v826[1] )
        {
          v38 = GetProcessHeap();
          HeapFree(v38, 0, v37);
          v826[1] = 0LL;
        }
        if ( v10 )
        {
          v39 = GetProcessHeap();
          HeapFree(v39, 0, v10);
        }
        if ( v11 )
        {
          v40 = GetProcessHeap();
          HeapFree(v40, 0, v11);
        }
        if ( v9 < 0 )
        {
          v5 = v827;
          goto LABEL_873;
        }
        if ( !v2 )
        {
LABEL_871:
          v784 = v832;
          v5 = v827;
          v836 = (unsigned int *)v835;
          v823 = 0LL;
          goto LABEL_12;
        }
        v41 = 0LL;
        v820 = 0LL;
        v42 = 0LL;
        *(_OWORD *)v830 = 0LL;
        v43 = GetProcessHeap();
        v44 = HeapAlloc(v43, 8u, 0xA0uLL);
        if ( v44 )
        {
          v41 = v44;
          *v44 = xmmword_180824B30[0];
          v44[1] = xmmword_180824B30[1];
          v44[2] = xmmword_180824B30[2];
          v44[3] = xmmword_180824B30[3];
          v44[4] = xmmword_180824B30[4];
          v44[5] = xmmword_180824B30[5];
          v44[6] = xmmword_180824B30[6];
          v44[7] = xmmword_180824B30[7];
          v44[8] = xmmword_180824B30[8];
          v44[9] = xmmword_180824B30[9];
          v45 = GetProcessHeap();
          v46 = HeapAlloc(v45, 8u, 8uLL);
          v47 = v46;
          if ( v46 )
          {
            *v46 = qword_180824B20;
            pcchLength = __rdtsc();
            LODWORD(dwBytes) = 0;
            v42 = v47;
            if ( (int)RtlUIntAdd(4LL, 4LL, &v792) >= 0
              && (int)RtlUIntAdd(0LL, v792, &dwBytes) >= 0
              && (int)RtlUIntAdd(4LL, 160LL, &v792) >= 0 )
            {
              v48 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
              if ( (v49 | v48) >= 0 && (int)RtlUIntAdd(4LL, 8LL, &v792) >= 0 )
              {
                v50 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
                if ( (v51 | v50) >= 0 && (int)RtlUIntAdd(4LL, 8LL, &v792) >= 0 )
                {
                  v52 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
                  if ( (v53 | v52) >= 0 )
                  {
                    HIDWORD(v819) = dwBytes;
                    v54 = dwBytes;
                    v55 = GetProcessHeap();
                    v56 = HeapAlloc(v55, 8u, v54);
                    if ( v56 )
                    {
                      v820 = v56;
                      LODWORD(v819) = 0;
                      v812 = v56;
                      *(_QWORD *)&v799[1] = v47;
                      v852 = v41;
                      v57 = 0LL;
                      if ( (int)RtlULongLongAdd(v56, 4LL, &v814) >= 0
                        && v59 + 2 <= (_DWORD *)((char *)v59 + HIDWORD(v819)) )
                      {
                        v60 = v814;
                        *v59 = 4;
                        *v60 = 4;
                        v61 = v819 + 1;
                        LODWORD(v819) = v819 + 1;
                        if ( v820 )
                        {
                          v461 = (unsigned int *)v820;
                          v800 = v820;
                          v792 = 0;
                          if ( v61 )
                          {
                            do
                            {
                              if ( (int)RtlUIntAdd(4LL, *v461, &v801) < 0 || (int)RtlULongLongAdd(v462, v801, &v800) < 0 )
                                goto LABEL_863;
                              v461 = (unsigned int *)v800;
                              ++v792;
                              *(_QWORD *)&v799[1] = v42;
                              v852 = v41;
                            }
                            while ( v792 < v463 );
                            v57 = 0LL;
                          }
                          if ( (int)RtlULongLongAdd(v461, 4LL, &v814) < 0
                            || (char *)v464 + v465 + 4 > (char *)v820 + HIDWORD(v819) )
                          {
                            goto LABEL_863;
                          }
                          *v464 = v465;
                          memcpy_0(v814, v41, v465);
                        }
                        else if ( (int)RtlUIntAdd(4LL, v58, &v792) < 0
                               || (int)RtlUIntAdd(HIDWORD(v819), v792, (char *)&v819 + 4) < 0 )
                        {
                          goto LABEL_863;
                        }
                        v466 = v819 + 1;
                        LODWORD(v819) = v819 + 1;
                        if ( v42 )
                        {
                          if ( v820 )
                          {
                            v467 = (unsigned int *)v820;
                            v800 = v820;
                            v792 = 0;
                            if ( v466 )
                            {
                              do
                              {
                                if ( (int)RtlUIntAdd(4LL, *v467, &v801) < 0
                                  || (int)RtlULongLongAdd(v468, v801, &v800) < 0 )
                                {
                                  goto LABEL_863;
                                }
                                v467 = (unsigned int *)v800;
                                ++v792;
                                *(_QWORD *)&v799[1] = v42;
                                v852 = v41;
                              }
                              while ( v792 < v469 );
                              v57 = 0LL;
                            }
                            if ( (int)RtlULongLongAdd(v467, 4LL, &v814) < 0
                              || v470 + 3 > (_DWORD *)((char *)v820 + HIDWORD(v819)) )
                            {
                              goto LABEL_863;
                            }
                            *v470 = 8;
                            memcpy_0(v814, v42, 8uLL);
                          }
                          else if ( (int)RtlUIntAdd(4LL, 8LL, &v792) < 0
                                 || (int)RtlUIntAdd(HIDWORD(v819), v792, (char *)&v819 + 4) < 0 )
                          {
                            goto LABEL_863;
                          }
                          v471 = v819 + 1;
                          LODWORD(v819) = v819 + 1;
                          if ( v820 )
                          {
                            v472 = (unsigned int *)v820;
                            v800 = v820;
                            if ( v471 )
                            {
                              while ( (int)RtlUIntAdd(4LL, *v472, &v792) >= 0
                                   && (int)RtlULongLongAdd(v473, v792, &v800) >= 0 )
                              {
                                v472 = (unsigned int *)v800;
                                LODWORD(v57) = (_DWORD)v57 + 1;
                                *(_QWORD *)&v799[1] = v42;
                                v852 = v41;
                                if ( (unsigned int)v57 >= v474 )
                                  goto LABEL_564;
                              }
                              goto LABEL_863;
                            }
LABEL_564:
                            v57 = 0LL;
                            if ( (int)RtlULongLongAdd(v472, 4LL, &v814) < 0
                              || v475 + 3 > (_DWORD *)((char *)v820 + HIDWORD(v819)) )
                            {
                              goto LABEL_863;
                            }
                            v476 = v814;
                            v477 = pcchLength;
                            *v475 = 8;
                            *v476 = v477;
                          }
                          else if ( (int)RtlUIntAdd(4LL, 8LL, &v792) < 0
                                 || (int)RtlUIntAdd(HIDWORD(v819), v792, (char *)&v819 + 4) < 0 )
                          {
                            goto LABEL_863;
                          }
                          LODWORD(v819) = v819 + 1;
                          if ( (int)RtlUIntAdd(4LL, 4LL, &v792) < 0
                            || (int)RtlUIntAdd(v478, (unsigned int)(v478 + 4), &v803) < 0
                            || (int)RtlUIntAdd(v479, (unsigned int)v803, &v792) < 0 )
                          {
                            goto LABEL_863;
                          }
                          v480 = v792;
                          v792 = 0;
                          v793 = 0LL;
                          v795 = 0LL;
                          v801 = 0;
                          v797 = 0LL;
                          v799[0] = 0;
                          v808 = 0LL;
                          v802 = 0LL;
                          v791 = v480;
                          v853 = 0LL;
                          v817 = __rdtsc();
                          v825 = 8;
                          v482 = RtlUIntAdd(8LL, HIDWORD(v819), &v825);
                          if ( v482 >= 0 )
                          {
                            v485 = (v825 + 7) & 0xFFFFFFF8;
                            if ( v485 < v825 )
                              goto LABEL_863;
                            v825 = (v825 + 7) & 0xFFFFFFF8;
                            v486 = v485;
                            v487 = GetProcessHeap();
                            v488 = HeapAlloc(v487, 8u, v486);
                            v822 = (SIZE_T)v488;
                            if ( !v488 )
                              goto LABEL_863;
                            v796 = (size_t)v488;
                            *v488 = v819;
                            v489 = RtlULongLongAdd(v488, 4LL, &v796);
                            v805 = v490;
                            v482 = v489;
                            *(_QWORD *)&v799[1] = v42;
                            v852 = v41;
                            if ( v489 < 0
                              || (v491 = v796,
                                  *(_DWORD *)v796 = HIDWORD(v819),
                                  v492 = RtlULongLongAdd(v491, 4LL, &v796),
                                  v805 = v493,
                                  v482 = v492,
                                  *(_QWORD *)&v799[1] = v42,
                                  v852 = v41,
                                  v492 < 0) )
                            {
                              v494 = GetProcessHeap();
                              HeapFree(v494, 0, v805);
                              v483 = v792;
                            }
                            else
                            {
                              *(_QWORD *)((char *)v493 + v825 - 8) = v817;
                              memcpy_0((void *)v796, v820, HIDWORD(v819));
                              v57 = (void *)v822;
                              v483 = v825;
                              v853 = (LPVOID)v822;
                              *(_QWORD *)&v799[1] = v42;
                              v852 = v41;
                            }
                            v484 = 0LL;
                          }
                          v495 = v482 | 0x10000000;
                          if ( v495 < 0 )
                            goto LABEL_647;
                          Src = v484;
                          if ( v57 )
                          {
                            v496 = v483;
                            v813 = v483;
                            if ( !v483 || (v817 = v483 + 8LL, (v800 = DirectUI::HAlloc((DirectUI *)v817, v481)) == 0LL) )
                            {
                              v495 = -805306367;
LABEL_648:
                              v601 = GetProcessHeap();
                              HeapFree(v601, 0, v57);
LABEL_649:
                              v602 = v793;
                              if ( v793 )
                              {
                                v603 = (void *)*((_QWORD *)v793 + 1);
                                if ( v603 )
                                {
                                  v604 = GetProcessHeap();
                                  HeapFree(v604, 0, v603);
                                  v602[1] = 0LL;
                                }
                                v605 = (void *)v602[3];
                                if ( v605 )
                                {
                                  v606 = GetProcessHeap();
                                  HeapFree(v606, 0, v605);
                                  v602[3] = 0LL;
                                }
                                v607 = (void *)v602[5];
                                if ( v607 )
                                {
                                  v608 = GetProcessHeap();
                                  HeapFree(v608, 0, v607);
                                  v602[5] = 0LL;
                                }
                                v609 = GetProcessHeap();
                                HeapFree(v609, 0, v602);
                              }
                              v610 = v795;
                              if ( v795 )
                              {
                                v611 = GetProcessHeap();
                                HeapFree(v611, 0, v610);
                              }
                              v612 = v797;
                              if ( v797 )
                              {
                                v613 = GetProcessHeap();
                                HeapFree(v613, 0, v612);
                              }
                              v614 = v808;
                              if ( v808 )
                              {
                                v615 = (void *)*((_QWORD *)v808 + 1);
                                if ( v615 )
                                {
                                  v616 = GetProcessHeap();
                                  HeapFree(v616, 0, v615);
                                  v614[1] = 0LL;
                                }
                                v617 = (void *)v614[3];
                                if ( v617 )
                                {
                                  v618 = GetProcessHeap();
                                  HeapFree(v618, 0, v617);
                                  v614[3] = 0LL;
                                }
                                v619 = (void *)v614[5];
                                if ( v619 )
                                {
                                  v620 = GetProcessHeap();
                                  HeapFree(v620, 0, v619);
                                  v614[5] = 0LL;
                                }
                                v621 = GetProcessHeap();
                                HeapFree(v621, 0, v614);
                              }
                              v622 = v802;
                              if ( v802 )
                              {
                                v623 = GetProcessHeap();
                                HeapFree(v623, 0, v622);
                              }
                              if ( v495 >= 0 )
                              {
                                if ( LODWORD(v830[0]) )
                                {
                                  v624 = v830[1];
                                  if ( v830[1] )
                                  {
                                    v813 = (size_t)v830[1];
                                    if ( (int)RtlULongLongAdd(v830[1], 4LL, &v813) >= 0 )
                                    {
                                      v626 = (int *)v813;
                                      if ( !*v624 )
                                        v626 = 0LL;
                                      if ( *v624 == 4 && *v626 >= 0 && v624 && LODWORD(v830[0]) > 1 )
                                      {
                                        Src = v624;
                                        v627 = 4LL;
                                        while ( (int)RtlULongLongAdd(v625, v627, &Src) >= 0
                                             && (int)RtlULongLongAdd(Src, v628, &Src) >= 0 )
                                        {
                                          v625 = Src;
                                          if ( v629 != -1 )
                                          {
                                            RtlULongLongAdd(Src, v627, &Src);
                                            goto LABEL_863;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              goto LABEL_863;
                            }
                            v497 = 0;
                            v498 = 0LL;
                            v798 = 0;
                            if ( v496 )
                            {
                              do
                                v497 ^= *((_BYTE *)v57 + v498++);
                              while ( v498 < v496 );
                              v798 = v497;
                            }
                            v499 = (size_t)v800;
                            v796 = (size_t)v800;
                            v851 = (LPVOID)0xC81ECB17B1B54A58LL;
                            v500 = -1;
                            LODWORD(v803) = 0;
                            LODWORD(v815) = 0;
                            v501 = (DirectUI *)v57;
                            v502 = 0;
                            v503 = v496 & 7;
                            if ( (v496 & 7) != 0 )
                            {
                              v504 = 0;
                              v505 = 0;
                              v792 = 0;
                              v506 = 56;
                              do
                              {
                                v507 = *(unsigned __int8 *)v501;
                                v501 = (DirectUI *)((char *)v501 + 1);
                                if ( v504 >= 4 )
                                  v505 |= v507 << v506;
                                else
                                  v502 |= v507 << (v506 - 32);
                                v506 -= 8;
                                v504 = v792 + 1;
                                LODWORD(v803) = v505;
                                LODWORD(v815) = v502;
                                v792 = v504;
                              }
                              while ( (int)v504 < (int)v503 );
                              v508 = (_BYTE *)v796;
                              v502 ^= 0xB17A307A;
                              v509 = v505 ^ 0x42F6B18D;
                              v805 = v501;
                              *(_QWORD *)&v799[1] = v42;
                              v510 = 0;
                              v852 = v41;
                              v511 = v502;
                              v853 = v57;
                              v512 = v509;
                              do
                              {
                                pcchLength = (size_t)(v508 + 1);
                                if ( v510 >= 4 )
                                {
                                  v512 = __ROL4__(v512, 8);
                                  v513 = v512;
                                }
                                else
                                {
                                  v511 = __ROL4__(v511, 8);
                                  v513 = v511;
                                }
                                *v508 = v513;
                                ++v510;
                                v508 = (_BYTE *)pcchLength;
                              }
                              while ( v510 < (int)v503 );
                              v496 = v813;
                              v499 = pcchLength;
                              v501 = v805;
                              v796 = pcchLength;
                              if ( v503 <= 4 )
                              {
                                v500 = 0;
                                if ( v503 >= 4 )
                                  goto LABEL_601;
                                v502 = v502 >> (8 * (4 - v503)) << (8 * (4 - v503));
                              }
                              else
                              {
                                v500 = v509 >> (8 * (8 - v503)) << (8 * (8 - v503));
                              }
                              v499 = v796;
                            }
LABEL_601:
                            v514 = v496 >> 3;
                            if ( v496 >> 3 )
                            {
                              v515 = (int)v803;
                              v516 = (_BYTE *)(v499 + 7);
                              v517 = WORD2(v851);
                              v518 = (unsigned __int8 *)v501 + 2;
                              v519 = v514;
                              LODWORD(dwBytes) = 19032;
                              v792 = WORD1(v851);
                              v520 = (int)v815;
                              do
                              {
                                v521 = *(v518 - 1) | (*(v518 - 2) << 8);
                                v522 = v518[2] << 8;
                                v523 = *v518;
                                v518 += 8;
                                v524 = *(v518 - 7) | ((v523 | (v521 << 8)) << 8);
                                v525 = *(v518 - 3) | ((*(v518 - 4) | ((*(v518 - 5) | v522) << 8)) << 8);
                                v526 = v525 ^ v500;
                                v527 = v502 ^ v524 ^ (v526 - 19032);
                                v528 = (__ROR4__(v527 ^ HIDWORD(v851), 7) + WORD1(v851) * __ROR4__(v527, 15)) ^ v526;
                                v529 = (v517 * __ROR4__(v528 - 1313519016, 9) - __ROR4__(v528, 10)) ^ v527 ^ HIDWORD(v851);
                                v530 = (__ROL4__(v529, 5) + HIWORD(v851) * __ROL4__(v529 ^ v517, 4)) ^ v528;
                                v531 = (HIDWORD(v851) - (v530 ^ 0xB1B54A58)) ^ v529;
                                v532 = (WORD1(v851) * (v531 - 19032) - (v531 >> 6)) ^ v530;
                                v533 = (19032 * (v517 ^ __ROR4__(v532, 15))) ^ v531;
                                v534 = (v517 * (HIWORD(v851) + __ROR4__(~v533, 3))) ^ v532;
                                v535 = (v534 - 19032 - HIDWORD(v851)) ^ v533;
                                v536 = (v792 * (v535 ^ HIWORD(v851))) ^ __ROR4__(v535, 10) ^ v534;
                                v537 = __ROR4__(v536, 3) ^ (v517 * __ROL4__(v536 ^ 0x4A58, 6)) ^ v535;
                                v538 = (19032 * (__ROR4__(v537, 15) - HIWORD(v851))) ^ v536;
                                v539 = (v538 >> 15) ^ (19032 * __ROL4__(v538 - v517, 3)) ^ (v538 >> 1) ^ (19032 * (v538 ^ HIWORD(v851))) ^ v537;
                                v540 = (WORD1(v851) * (v539 - v517) - (v539 >> 13)) ^ v538;
                                v541 = __ROR4__(v540, 11) ^ (v517 * __ROR4__(-1313519016 - v540, 9)) ^ v539;
                                v542 = (v541 - HIWORD(v851) + 1313519016) ^ v540;
                                v543 = (19032 * (v792 ^ v542) - __ROR4__(v542, 7)) ^ v541;
                                v544 = (WORD1(v851) * __ROL4__(v543 ^ HIWORD(v851), 4) - __ROR4__(v543, 16)) ^ v542;
                                v545 = (__ROR4__(v544, 4) + v517 * __ROR4__(-1313519016 - v544, 10)) ^ v543;
                                v546 = __ROR4__(v545, 9) ^ (HIWORD(v851) * __ROR4__(v545 + 1313519016, 4)) ^ v544;
                                v547 = (19032 * __ROL4__(v546 ^ HIDWORD(v851), 8) - __ROL4__(v546, 2)) ^ v545;
                                v548 = (WORD1(v851) * __ROR4__(HIDWORD(v851) - v547, 11) - __ROR4__(v547, 12)) ^ v546;
                                v549 = (v548 >> 8) ^ (v517 * (v548 ^ WORD1(v851))) ^ v547;
                                v550 = v549 ^ v548 ^ 0xB1B54A58;
                                v551 = v520 ^ v549;
                                v552 = HIDWORD(v851) ^ v550;
                                v520 = v524;
                                *(v516 - 4) = v551;
                                v553 = v515 ^ v552;
                                *v516 = v553;
                                v515 = v525;
                                v554 = __ROR4__(v551, 8);
                                *(v516 - 5) = v554;
                                v516 += 8;
                                v555 = __ROR4__(v553, 8);
                                *(v516 - 9) = v555;
                                v556 = __ROR4__(v554, 8);
                                *(v516 - 14) = v556;
                                v557 = __ROR4__(v555, 8);
                                *(v516 - 10) = v557;
                                v558 = __ROR4__(v556, 8);
                                v559 = __ROR4__(v557, 8);
                                *(v516 - 15) = v558;
                                *(v516 - 11) = v559;
                                v500 = __ROR4__(v559, 8);
                                v502 = __ROR4__(v558, 8);
                                --v519;
                              }
                              while ( v519 );
                              v497 = v798;
                              v9 = v785;
                              v41 = v852;
                              v42 = *(void **)&v799[1];
                              v57 = v853;
                              v496 = v813;
                            }
                            *(_QWORD *)((char *)v800 + v496) = v497;
                            v560 = v817;
                            v849 = 160LL;
                            v561 = GetProcessHeap();
                            v562 = (unsigned int *)HeapAlloc(v561, 8u, 0x30uLL);
                            if ( v562 )
                            {
                              *v562 = v560;
                              v564 = GetProcessHeap();
                              v565 = HeapAlloc(v564, 8u, v560);
                              if ( !v565 )
                                goto LABEL_626;
                              *((_QWORD *)v562 + 1) = v565;
                              memcpy_0(v565, v800, v560);
                              v562[4] = 160;
                              v566 = GetProcessHeap();
                              v567 = HeapAlloc(v566, 8u, 0xA0uLL);
                              if ( !v567 )
                                goto LABEL_626;
                              *((_QWORD *)v562 + 3) = v567;
                              *v567 = xmmword_180824A80[0];
                              v567[1] = xmmword_180824A80[1];
                              v567[2] = xmmword_180824A80[2];
                              v567[3] = xmmword_180824A80[3];
                              v567[4] = xmmword_180824A80[4];
                              v567[5] = xmmword_180824A80[5];
                              v567[6] = xmmword_180824A80[6];
                              v567[7] = xmmword_180824A80[7];
                              v567[8] = xmmword_180824A80[8];
                              v567[9] = xmmword_180824A80[9];
                              v562[8] = 8;
                              v568 = GetProcessHeap();
                              v569 = HeapAlloc(v568, 8u, 8uLL);
                              v563 = 0;
                              if ( v569 )
                              {
                                *((_QWORD *)v562 + 5) = v569;
                                *v569 = qword_180824A78;
                                Src = 0LL;
                              }
                              else
                              {
LABEL_626:
                                v563 = -1073741801;
                                v813 = *((_QWORD *)v562 + 1);
                                if ( v813 )
                                {
                                  v580 = GetProcessHeap();
                                  HeapFree(v580, 0, (LPVOID)v813);
                                  *((_QWORD *)v562 + 1) = 0LL;
                                }
                                v813 = *((_QWORD *)v562 + 3);
                                if ( v813 )
                                {
                                  v581 = GetProcessHeap();
                                  HeapFree(v581, 0, (LPVOID)v813);
                                  *((_QWORD *)v562 + 3) = 0LL;
                                }
                                v813 = *((_QWORD *)v562 + 5);
                                if ( v813 )
                                {
                                  v582 = GetProcessHeap();
                                  HeapFree(v582, 0, (LPVOID)v813);
                                  *((_QWORD *)v562 + 5) = 0LL;
                                }
                                v583 = GetProcessHeap();
                                HeapFree(v583, 0, v562);
                                v562 = 0LL;
                              }
                            }
                            else
                            {
                              v563 = -1073741801;
                              v562 = 0LL;
                            }
                            v793 = v562;
                            v570 = GetProcessHeap();
                            HeapFree(v570, 0, v800);
                            v571 = Src;
                            if ( Src )
                            {
                              v813 = *((_QWORD *)Src + 1);
                              if ( v813 )
                              {
                                v572 = GetProcessHeap();
                                HeapFree(v572, 0, (LPVOID)v813);
                                v571 = Src;
                                *((_QWORD *)Src + 1) = 0LL;
                              }
                              v813 = v571[3];
                              if ( v813 )
                              {
                                v573 = GetProcessHeap();
                                HeapFree(v573, 0, (LPVOID)v813);
                                v571 = Src;
                                *((_QWORD *)Src + 3) = 0LL;
                              }
                              v813 = v571[5];
                              if ( v813 )
                              {
                                v574 = GetProcessHeap();
                                HeapFree(v574, 0, (LPVOID)v813);
                                *((_QWORD *)Src + 5) = 0LL;
                              }
                              v575 = GetProcessHeap();
                              HeapFree(v575, 0, Src);
                              v793 = v562;
                            }
                            v495 = v563 | 0x10000000;
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v576 = *v562;
                            v796 = (size_t)v562;
                            LODWORD(dwBytes) = 4;
                            v577 = RtlUIntAdd(4LL, v576, &dwBytes);
                            if ( v577 >= 0 )
                            {
                              v577 = RtlUIntAdd((unsigned int)dwBytes, v578, &dwBytes);
                              if ( v577 >= 0 )
                              {
                                v577 = RtlUIntAdd((unsigned int)dwBytes, v562[4], &dwBytes);
                                if ( v577 >= 0 )
                                {
                                  v577 = RtlUIntAdd((unsigned int)dwBytes, v579, &dwBytes);
                                  if ( v577 >= 0 )
                                  {
                                    v577 = RtlUIntAdd((unsigned int)dwBytes, v562[8], &dwBytes);
                                    if ( v577 >= 0 )
                                    {
                                      v792 = dwBytes;
                                      v584 = dwBytes;
                                      v585 = GetProcessHeap();
                                      v586 = HeapAlloc(v585, 8u, v584);
                                      v800 = v586;
                                      if ( !v586 )
                                        goto LABEL_715;
                                      v852 = v586;
                                      *v586 = *(_DWORD *)v796;
                                      v587 = RtlULongLongAdd(v586, 4LL, &v852);
                                      v853 = v589;
                                      v562 = (unsigned int *)v588;
                                      v793 = v588;
                                      v577 = v587;
                                      if ( v587 < 0 )
                                        goto LABEL_642;
                                      memcpy_0(v852, v588[1], *(unsigned int *)v588);
                                      v577 = RtlULongLongAdd(v852, *v562, &v852);
                                      v853 = v800;
                                      v793 = v562;
                                      if ( v577 < 0 )
                                        goto LABEL_642;
                                      v590 = v852;
                                      *(_DWORD *)v852 = v562[4];
                                      v591 = RtlULongLongAdd(v590, 4LL, &v852);
                                      v853 = v592;
                                      v577 = v591;
                                      v793 = v562;
                                      if ( v591 < 0 )
                                        goto LABEL_642;
                                      memcpy_0(v852, *((const void **)v562 + 3), v562[4]);
                                      v577 = RtlULongLongAdd(v852, v562[4], &v852);
                                      v853 = v800;
                                      v793 = v562;
                                      if ( v577 < 0 )
                                        goto LABEL_642;
                                      v593 = v852;
                                      *(_DWORD *)v852 = v562[8];
                                      v594 = RtlULongLongAdd(v593, 4LL, &v852);
                                      v853 = v595;
                                      v577 = v594;
                                      v793 = v562;
                                      if ( v594 < 0
                                        || (memcpy_0(v852, *((const void **)v562 + 5), v562[8]),
                                            v577 = RtlULongLongAdd(v852, v562[8], &v852),
                                            v793 = v562,
                                            v853 = v800,
                                            v577 < 0) )
                                      {
LABEL_642:
                                        v596 = GetProcessHeap();
                                        HeapFree(v596, 0, v853);
                                      }
                                      else
                                      {
                                        v795 = v800;
                                        v801 = v792;
                                        v793 = v562;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v495 = v577 | 0x10000000;
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v828 = 8;
                            v597 = RtlUIntAdd(8LL, v791, &v828);
                            v495 = v597 | 0x10000000;
                            if ( v597 < 0 )
                              goto LABEL_647;
                            v600 = (v828 + 7) & 0xFFFFFFF8;
                            if ( v600 < v828 )
                            {
                              v495 = -1073741675;
                              goto LABEL_647;
                            }
                            v833 = (v828 + 7) & 0xFFFFFFF8;
                            v795 = v599;
                            v793 = v562;
                            v495 = RtlUIntAdd(v600, v598, &v833);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v793 = v562;
                            v795 = v630;
                            if ( !v820 )
                              goto LABEL_707;
                            v793 = v562;
                            v795 = v630;
                            if ( (unsigned int)v819 <= 1 )
                              goto LABEL_707;
                            v631 = v820;
                            Src = v820;
                            do
                            {
                              v495 = RtlULongLongAdd(v631, 4LL, &Src);
                              if ( v495 < 0 )
                                goto LABEL_647;
                              v495 = RtlULongLongAdd(Src, v632, &Src);
                              if ( v495 < 0 )
                                goto LABEL_647;
                              v631 = Src;
                            }
                            while ( v633 == -1 );
                            v792 = *(_DWORD *)Src;
                            v495 = RtlULongLongAdd(Src, 4LL, &Src);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            if ( !v820 || (unsigned int)v819 <= 2 )
                            {
LABEL_707:
                              v495 = -1073741811;
                              goto LABEL_647;
                            }
                            v634 = v820;
                            Src = v820;
                            do
                            {
                              v495 = RtlULongLongAdd(v634, 4LL, &Src);
                              if ( v495 < 0 )
                                goto LABEL_647;
                              v495 = RtlULongLongAdd(Src, v635, &Src);
                              if ( v495 < 0 )
                                goto LABEL_647;
                              v634 = Src;
                            }
                            while ( (unsigned int)(v636 + 1) < 2 );
                            v495 = RtlULongLongAdd(Src, 4LL, &Src);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            LODWORD(dwBytes) = 4;
                            v495 = RtlUIntAdd(4LL, v833, &dwBytes);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v495 = RtlUIntAdd((unsigned int)dwBytes, v637, &dwBytes);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v495 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v495 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v495 = RtlUIntAdd((unsigned int)dwBytes, v638, &dwBytes);
                            if ( v495 < 0 )
                              goto LABEL_647;
                            v640 = dwBytes;
                            v799[0] = dwBytes;
                            if ( (unsigned int)dwBytes > 0x400000 )
                            {
                              v495 = -2147418113;
                              goto LABEL_647;
                            }
                            v851 = v639;
                            v796 = (size_t)v41;
                            v852 = v42;
                            Src = v562;
                            v641 = GetProcessHeap();
                            v642 = HeapAlloc(v641, 8u, v640);
                            if ( v642 )
                            {
                              v797 = v642;
                              v643 = v851;
                              if ( !v851 )
                              {
                                v41 = (void *)v796;
                                v495 = -2147024809;
                                v797 = v642;
                                v793 = Src;
LABEL_731:
                                v795 = v643;
                                goto LABEL_647;
                              }
                              v842 = v801;
                              v841[0] = v851;
                              v841[1] = v642;
                              v843 = v640;
                              v844 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v645 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v841);
                                v646 = v799[0];
                                v495 = v645 | 0x10000000;
                                if ( v645 >= 0 )
                                {
                                  v646 = v843;
                                  v647 = v57;
                                  v648 = v796;
                                  v649 = v42;
                                  v650 = Src;
                                  goto LABEL_727;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v495 = LastError;
                                if ( LastError > 0 )
                                  v495 = (unsigned __int16)LastError | 0x80070000;
                                v646 = v799[0];
                                if ( v495 >= 0 )
                                  v495 = -2147467259;
                              }
                              v795 = v643;
                              if ( v495 == -805306333 )
                              {
                                v495 = -2147024774;
                                v41 = (void *)v796;
                                v793 = Src;
                                goto LABEL_647;
                              }
                              v650 = Src;
                              v649 = v42;
                              v648 = v796;
                              v647 = v57;
                              v793 = Src;
                              v41 = (void *)v796;
                              if ( v495 < 0 )
                                goto LABEL_647;
LABEL_727:
                              psz = 0LL;
                              v41 = (void *)v648;
                              v57 = v647;
                              if ( v646 < 4 )
                              {
                                v495 = -805306306;
                                v42 = v852;
LABEL_730:
                                v793 = v650;
                                goto LABEL_731;
                              }
                              v42 = v649;
                              v652 = *(unsigned int *)v797;
                              LODWORD(v803) = *(_DWORD *)v797;
                              v800 = (char *)v797 + 4;
                              if ( (char *)v797 + 4 < v797 )
                              {
                                v495 = -805306219;
                                goto LABEL_730;
                              }
                              v653 = v643;
                              v795 = v643;
                              v654 = Src;
                              v793 = Src;
                              if ( v646 - 4 < (unsigned int)v652 )
                              {
                                v495 = -805306306;
LABEL_736:
                                v793 = v654;
LABEL_738:
                                v795 = v653;
                                goto LABEL_647;
                              }
                              v817 = v652;
                              v655 = (unsigned int *)((char *)v800 + v652);
                              v812 = (char *)v800 + v652;
                              if ( (char *)v800 + v652 >= v800 && (unsigned int)v652 < 0xFFFFFFFC )
                              {
                                if ( v646 - ((_DWORD)v652 + 4) < 4 )
                                  goto LABEL_754;
                                v795 = v653;
                                v793 = Src;
                                v656 = *v655;
                                v657 = v655 + 1;
                                v801 = *v655;
                                if ( v655 + 1 < v655 )
                                  goto LABEL_861;
                                v792 = v652 + 8;
                                if ( (int)v652 + 8 < (unsigned int)(v652 + 4) )
                                  goto LABEL_735;
                                if ( v646 - v792 < (unsigned int)v656 )
                                  goto LABEL_754;
                                v822 = v656;
                                v795 = v653;
                                v793 = Src;
                                if ( (unsigned int *)((char *)v657 + v656) < v657 )
                                  goto LABEL_861;
                                v658 = v792;
                                v792 += v656;
                                if ( v792 < v658 )
                                  goto LABEL_735;
                                if ( v646 - v792 < 4 )
                                  goto LABEL_754;
                                v659 = *(unsigned int *)((char *)v657 + v656);
                                v799[0] = v659;
                                Src = (char *)v657 + v656 + 4;
                                v795 = v653;
                                v793 = v654;
                                if ( Src < (char *)v657 + v656 )
                                {
LABEL_861:
                                  v495 = -805306219;
                                  goto LABEL_647;
                                }
                                v660 = v792;
                                v792 += 4;
                                if ( v792 >= v660 )
                                {
                                  v796 = (size_t)v797;
                                  v805 = (DirectUI *)v653;
                                  if ( v646 - v792 >= v659 )
                                  {
                                    v661 = v792;
                                    v793 = v654;
                                    v792 += v659;
                                    if ( v792 < v661 )
                                    {
                                      v495 = -805306219;
                                      goto LABEL_738;
                                    }
                                    v797 = (LPVOID)v796;
                                    v795 = v653;
                                    v853 = v57;
                                    v852 = v41;
                                    *(_QWORD *)&v799[1] = v42;
                                    if ( v646 != v792 )
                                    {
                                      v495 = -805306306;
                                      v797 = (LPVOID)v796;
                                      v793 = v654;
                                      v795 = v653;
                                      goto LABEL_647;
                                    }
                                    if ( v659 + (_DWORD)v656 + (_DWORD)v652 + 12LL != v646 )
                                    {
                                      v495 = -805306306;
LABEL_758:
                                      v797 = (LPVOID)v796;
                                      v795 = v805;
                                      v793 = v654;
                                      goto LABEL_647;
                                    }
                                    v662 = GetProcessHeap();
                                    v663 = HeapAlloc(v662, 8u, 0x30uLL);
                                    v851 = v663;
                                    if ( !v663 )
                                    {
                                      v495 = -805306345;
                                      goto LABEL_758;
                                    }
                                    v664 = 0;
                                    if ( v800 )
                                    {
                                      *v663 = (_DWORD)v803;
                                      v665 = GetProcessHeap();
                                      v666 = HeapAlloc(v665, 8u, v817);
                                      if ( !v666 )
                                        goto LABEL_771;
                                      *((_QWORD *)v851 + 1) = v666;
                                      memcpy_0(v666, v800, v817);
                                      v663 = v851;
                                      v667 = Src;
                                    }
                                    else
                                    {
                                      v667 = Src;
                                      *v663 = 0;
                                      Src = v667;
                                      *((_QWORD *)v663 + 1) = 0LL;
                                    }
                                    v853 = v57;
                                    v852 = v41;
                                    *(_QWORD *)&v799[1] = v42;
                                    v793 = v654;
                                    v851 = v663;
                                    if ( v812 == (LPVOID)-4LL )
                                    {
                                      v671 = v795;
                                      v670 = v797;
                                      v663[4] = 0;
                                      *((_QWORD *)v663 + 3) = 0LL;
                                    }
                                    else
                                    {
                                      v663[4] = v801;
                                      v668 = GetProcessHeap();
                                      v669 = HeapAlloc(v668, 8u, v822);
                                      if ( !v669 )
                                        goto LABEL_771;
                                      *((_QWORD *)v851 + 3) = v669;
                                      v664 = 0;
                                      memcpy_0(v669, (char *)v812 + 4, v822);
                                      v663 = v851;
                                      v667 = Src;
                                      v670 = v797;
                                      v671 = v795;
                                      v793 = v654;
                                      *(_QWORD *)&v799[1] = v42;
                                      v852 = v41;
                                      v853 = v57;
                                    }
                                    if ( !v667 )
                                    {
                                      v663[8] = 0;
                                      *((_QWORD *)v663 + 5) = 0LL;
                                      goto LABEL_779;
                                    }
                                    v672 = v799[0];
                                    v663[8] = v799[0];
                                    v673 = v672;
                                    v813 = v672;
                                    v674 = GetProcessHeap();
                                    v675 = HeapAlloc(v674, 8u, v673);
                                    if ( v675 )
                                    {
                                      *((_QWORD *)v851 + 5) = v675;
                                      v664 = 0;
                                      memcpy_0(v675, Src, v813);
                                      v670 = v797;
                                      v671 = v795;
                                      v663 = v851;
                                      v793 = v654;
                                      *(_QWORD *)&v799[1] = v42;
                                      v852 = v41;
                                      v853 = v57;
LABEL_779:
                                      psz = (STRSAFE_PCNZWCH)v663;
                                      goto LABEL_780;
                                    }
LABEL_771:
                                    v664 = -1073741801;
                                    v676 = v851;
                                    v813 = *((_QWORD *)v851 + 1);
                                    if ( v813 )
                                    {
                                      v677 = GetProcessHeap();
                                      HeapFree(v677, 0, (LPVOID)v813);
                                      v676 = v851;
                                      *((_QWORD *)v851 + 1) = 0LL;
                                    }
                                    v813 = v676[3];
                                    if ( v813 )
                                    {
                                      v678 = GetProcessHeap();
                                      HeapFree(v678, 0, (LPVOID)v813);
                                      v676 = v851;
                                      *((_QWORD *)v851 + 3) = 0LL;
                                    }
                                    v813 = v676[5];
                                    if ( v813 )
                                    {
                                      v679 = GetProcessHeap();
                                      HeapFree(v679, 0, (LPVOID)v813);
                                      *((_QWORD *)v851 + 5) = 0LL;
                                    }
                                    v680 = GetProcessHeap();
                                    HeapFree(v680, 0, v851);
                                    v671 = v795;
                                    v670 = v797;
                                    v663 = psz;
LABEL_780:
                                    v800 = v671;
                                    v817 = (SIZE_T)v41;
                                    v813 = (size_t)v654;
                                    pcchLength = (size_t)v670;
                                    v681 = 0LL;
                                    v792 = v664;
                                    if ( v664 < 0 )
                                    {
                                      v808 = 0LL;
                                      v797 = v670;
                                      v793 = v654;
                                      *(_QWORD *)&v799[1] = v42;
                                      v852 = v41;
                                      v853 = v57;
                                      v795 = v671;
                                      if ( v663 )
                                      {
                                        v682 = (wchar_t *)psz;
                                        v683 = (void *)*((_QWORD *)psz + 1);
                                        if ( v683 )
                                        {
                                          v684 = GetProcessHeap();
                                          HeapFree(v684, 0, v683);
                                          *((_QWORD *)v682 + 1) = 0LL;
                                        }
                                        v685 = (void *)*((_QWORD *)v682 + 3);
                                        if ( v685 )
                                        {
                                          v686 = GetProcessHeap();
                                          HeapFree(v686, 0, v685);
                                          *((_QWORD *)v682 + 3) = 0LL;
                                        }
                                        v687 = (void *)*((_QWORD *)v682 + 5);
                                        if ( v687 )
                                        {
                                          v688 = GetProcessHeap();
                                          HeapFree(v688, 0, v687);
                                          *((_QWORD *)v682 + 5) = 0LL;
                                        }
                                        v689 = GetProcessHeap();
                                        HeapFree(v689, 0, v682);
                                        v681 = 0LL;
                                        v654 = (void *)v813;
                                        v664 = v792;
                                        v797 = (LPVOID)pcchLength;
                                        v808 = 0LL;
                                        v41 = (void *)v817;
                                        v795 = v800;
                                        v793 = (LPVOID)v813;
                                        *(_QWORD *)&v799[1] = v42;
                                        v852 = (LPVOID)v817;
                                        v853 = v57;
                                      }
                                    }
                                    else
                                    {
                                      v681 = v663;
                                      v808 = v663;
                                    }
                                    v495 = v664 | 0x10000000;
                                    if ( v495 >= 0 )
                                    {
                                      if ( !v681 || (pcchLength = *((_QWORD *)v681 + 1)) == 0 || !*v681 )
                                      {
                                        v495 = -805306355;
                                        goto LABEL_647;
                                      }
                                      v811 = *v681 - 8LL;
                                      v690 = v811;
                                      v813 = (size_t)DirectUI::HAlloc((DirectUI *)v811, (unsigned __int64)v663);
                                      v691 = (DirectUI *)v813;
                                      if ( !v813 )
                                        goto LABEL_818;
                                      v692 = pcchLength;
                                      v693 = 0;
                                      v851 = (LPVOID)0x7F1137FAB69605ELL;
                                      v694 = v808;
                                      v800 = (void *)(v690 & 7);
                                      v695 = v813;
                                      v798 = 0;
                                      Src = (void *)pcchLength;
                                      if ( (v690 & 7) != 0 )
                                      {
                                        v818 = 0;
                                        v801 = 0;
                                        v696 = 0;
                                        v697 = 0;
                                        v698 = (unsigned __int8 *)Src;
                                        do
                                        {
                                          v699 = *v698++;
                                          v700 = v821;
                                          if ( (unsigned int)v697 >= 4 )
                                          {
                                            v818 |= v699 << v821;
                                          }
                                          else
                                          {
                                            v700 = v821;
                                            v696 |= v699 << (v821 - 32);
                                          }
                                          ++v697;
                                          v821 = v700 - 8;
                                          v701 = (unsigned int)v800;
                                        }
                                        while ( v697 < (int)v800 );
                                        v9 = v785;
                                        v702 = v818 ^ 0x699A899C;
                                        Src = v698;
                                        v703 = v818 ^ 0x699A899C;
                                        v801 = v696;
                                        v704 = v696 ^ 0x92F65A5;
                                        v792 = 0;
                                        v705 = v696 ^ 0x92F65A5;
                                        v691 = (DirectUI *)v813;
                                        v706 = 0;
                                        v707 = (_BYTE *)v813;
                                        v793 = v654;
                                        *(_QWORD *)&v799[1] = v42;
                                        v852 = v41;
                                        v853 = v57;
                                        do
                                        {
                                          v805 = (DirectUI *)(v707 + 1);
                                          if ( v706 >= 4 )
                                          {
                                            v703 = __ROL4__(v703, 8);
                                            v708 = v703;
                                          }
                                          else
                                          {
                                            v705 = __ROL4__(v705, 8);
                                            v708 = v705;
                                          }
                                          *v707 = v708;
                                          ++v706;
                                          v707 = v805;
                                        }
                                        while ( v706 < (int)v701 );
                                        v693 = v798;
                                        v695 = (size_t)v805;
                                        v654 = v793;
                                        if ( v701 > 4 )
                                        {
                                          v821 = v702 >> (8 * (8 - (_BYTE)v800)) << (8 * (8 - (_BYTE)v800));
LABEL_809:
                                          v692 = (size_t)Src;
                                          goto LABEL_810;
                                        }
                                        v821 = 0;
                                        if ( v701 >= 4 )
                                          goto LABEL_809;
                                        v692 = (size_t)Src;
                                        v704 = v704 >> (8 * (4 - (_BYTE)v800)) << (8 * (4 - (_BYTE)v800));
                                      }
                                      else
                                      {
                                        v801 = 0;
                                        v704 = 0;
                                        v821 = 0;
                                      }
LABEL_810:
                                      if ( v811 >> 3 )
                                      {
                                        v709 = HIDWORD(v851);
                                        v710 = (_BYTE *)(v695 + 7);
                                        v711 = v801;
                                        v712 = (unsigned __int8 *)(v692 + 2);
                                        v713 = v811 >> 3;
                                        v792 = HIDWORD(v851) ^ 0xAB69605E;
                                        v714 = HIDWORD(v851) ^ 0xAB69605E;
                                        LODWORD(v803) = WORD2(v851);
                                        LODWORD(v815) = WORD1(v851);
                                        v799[0] = 24670;
                                        v715 = v821;
                                        do
                                        {
                                          v716 = *(v712 - 1) | (*(v712 - 2) << 8);
                                          v717 = v712[2] << 8;
                                          v718 = *v712;
                                          v712 += 8;
                                          v719 = *(v712 - 7) | ((v718 | (v716 << 8)) << 8);
                                          v720 = v719 ^ v704;
                                          v721 = *(v712 - 3) | ((*(v712 - 4) | ((*(v712 - 5) | v717) << 8)) << 8);
                                          v722 = v714 ^ v720 ^ v721 ^ v715;
                                          v723 = (__ROL4__(v722, 10) + (_DWORD)v803 * __ROL4__(v722 + 1419157410, 5)) ^ v720;
                                          v724 = (WORD1(v851) * __ROR4__(v709 + v723, 9) - __ROL4__(v723, 2)) ^ v722;
                                          v725 = (v799[0] * (v724 - (_DWORD)v803) - (v724 >> 13)) ^ v723;
                                          v726 = (HIWORD(v851) * __ROL4__(v725 ^ WORD1(v851), 6) - __ROL4__(v725, 2)) ^ v724;
                                          v727 = (v709 - (v726 ^ 0xAB69605E)) ^ v725;
                                          v728 = ((_DWORD)v815 * (v727 ^ (unsigned int)v803)) ^ __ROR4__(v727, 6) ^ v726;
                                          v729 = (__ROL4__(v728, 2) + v799[0] * __ROR4__(v709 + v728, 15)) ^ v727;
                                          v730 = (HIWORD(v851) * __ROR4__(v729 + 1419157410, 14) - __ROL4__(v729, 8)) ^ v728;
                                          v731 = __ROR4__(v730, 10) ^ ((_DWORD)v803 * __ROR4__(v730 ^ 0xAB69605E, 12)) ^ v729;
                                          v732 = (v731 >> 10) ^ (WORD1(v851) * (v731 ^ HIWORD(v851))) ^ v730;
                                          v733 = (HIWORD(v851) * (v799[0] + __ROR4__(~v732, 5))) ^ v731;
                                          v734 = v732 ^ (v733 - HIWORD(v851)) ^ 0xAB69605E;
                                          v735 = ((v734 >> 2) + (_DWORD)v803 * __ROL4__(HIWORD(v851) ^ v734, 2)) ^ v733;
                                          v736 = (__ROL4__(v735, 7) + WORD1(v851) * __ROR4__(v735 - v709, 6)) ^ v734;
                                          v737 = (v799[0] * ((unsigned int)v803 ^ v736) + __ROR4__(v736, 9)) ^ v735;
                                          v738 = (__ROL4__(v737, 7) + HIWORD(v851) * __ROL4__(WORD1(v851) ^ v737, 5)) ^ v736;
                                          v739 = v709 ^ v738 ^ v737 ^ 0xAB69605E;
                                          v740 = ((_DWORD)v803 * (__ROR4__(v739, 3) - WORD1(v851))) ^ v738;
                                          v741 = (v799[0] * __ROR4__(v740 - v709, 1) - __ROR4__(v740, 6)) ^ v739;
                                          v742 = (__ROL4__(v741, 14) + HIWORD(v851) * __ROL4__(v741 - 1419157410, 3)) ^ v740;
                                          v743 = ((_DWORD)v803 * __ROL4__(v742 - 1419157410, 15) - __ROR4__(v742, 14)) ^ v741;
                                          v744 = (v743 >> 3) ^ (WORD1(v851) * (v799[0] ^ v743)) ^ v742;
                                          v745 = v818 ^ v744;
                                          v818 = v721;
                                          v746 = v711 ^ __ROL4__(v744, 2) ^ (v799[0] * __ROL4__(v709 ^ v744, 4));
                                          v711 = v719;
                                          v747 = v746 ^ v743;
                                          *(v710 - 4) = v747;
                                          *v710 = v745;
                                          v710 += 8;
                                          v748 = __ROR4__(v747, 8);
                                          *(v710 - 13) = v748;
                                          v749 = __ROR4__(v745, 8);
                                          *(v710 - 9) = v749;
                                          v750 = __ROR4__(v748, 8);
                                          *(v710 - 14) = v750;
                                          v751 = __ROR4__(v749, 8);
                                          *(v710 - 10) = v751;
                                          v752 = __ROR4__(v750, 8);
                                          v753 = __ROR4__(v751, 8);
                                          *(v710 - 15) = v752;
                                          *(v710 - 11) = v753;
                                          v715 = __ROR4__(v753, 8);
                                          v704 = __ROR4__(v752, 8);
                                          --v713;
                                        }
                                        while ( v713 );
                                        v693 = v798;
                                        v9 = v785;
                                        v41 = v852;
                                        v42 = *(void **)&v799[1];
                                        v57 = v853;
                                        v654 = v793;
                                        v694 = v808;
                                        v691 = (DirectUI *)v813;
                                      }
                                      for ( i = 0LL; i < v811; ++i )
                                        v693 ^= *((_BYTE *)v691 + i);
                                      v755 = v694;
                                      v852 = v795;
                                      v756 = v797;
                                      v813 = (size_t)v797;
                                      v793 = v654;
                                      v808 = v694;
                                      if ( v693 != *(_QWORD *)(v811 + pcchLength) )
                                      {
                                        DirectUI::HFree(v691, v797);
LABEL_818:
                                        v495 = -805306367;
                                        v802 = 0LL;
                                        goto LABEL_647;
                                      }
                                      *(_QWORD *)&v799[1] = v691;
                                      v818 = 0;
                                      if ( (unsigned int)v811 >= 4 )
                                      {
                                        v801 = *(_DWORD *)v691;
                                        v757 = RtlULongLongAdd(v691, 4LL, &v799[1]);
                                        v802 = v758;
                                        v795 = v852;
                                        v808 = v759;
                                        v797 = v756;
                                        v793 = v654;
                                        if ( v757 < 0 )
                                          goto LABEL_860;
                                        v760 = RtlUIntAdd(0LL, 4LL, &v818);
                                        v761 = v852;
                                        v757 = v760;
                                        v795 = v852;
                                        v802 = v691;
                                        v808 = v755;
                                        v797 = v756;
                                        v793 = v654;
                                        if ( v760 < 0 )
                                          goto LABEL_860;
                                        if ( (unsigned int)v811 - v818 < 4 )
                                          goto LABEL_847;
                                        LODWORD(v803) = **(_DWORD **)&v799[1];
                                        v757 = RtlULongLongAdd(*(_QWORD *)&v799[1], 4LL, &v799[1]);
                                        v802 = v762;
                                        v795 = v852;
                                        v808 = v763;
                                        v797 = v756;
                                        v793 = v654;
                                        if ( v757 < 0 )
                                          goto LABEL_860;
                                        v764 = RtlUIntAdd(v818, 4LL, &v818);
                                        v761 = v852;
                                        v757 = v764;
                                        v795 = v852;
                                        v802 = v691;
                                        v808 = v755;
                                        v797 = v756;
                                        v793 = v654;
                                        if ( v764 < 0 )
                                          goto LABEL_860;
                                        if ( (unsigned int)v811 - v818 < (unsigned int)v803 )
                                        {
LABEL_847:
                                          v797 = v756;
                                          v795 = v761;
LABEL_858:
                                          v802 = v691;
                                          v808 = v755;
                                          v793 = v654;
                                          goto LABEL_859;
                                        }
                                        v757 = RtlUIntAdd(v818, (unsigned int)v803, &v818);
                                        v802 = v691;
                                        v795 = v852;
                                        v808 = v755;
                                        v797 = v756;
                                        v793 = v654;
                                        if ( v757 < 0 )
                                          goto LABEL_860;
                                        v823 = (unsigned int)v803;
                                        if ( (unsigned __int64)v691 + (unsigned int)v811 >= (unsigned __int64)(unsigned int)v803
                                                                                          + *(_QWORD *)&v799[1]
                                          && (unsigned __int64)v691
                                           + (unsigned int)v811
                                           - *(_QWORD *)&v799[1]
                                           - (unsigned int)v803 < 8 )
                                        {
                                          v802 = v691;
                                          v811 = 0LL;
                                          v757 = 0;
                                          v821 = 0;
                                          v795 = v852;
                                          v808 = v755;
                                          v797 = v756;
                                          v793 = v654;
                                          if ( !*(_QWORD *)&v799[1] )
                                          {
LABEL_844:
                                            if ( (_DWORD)v803 )
                                            {
                                              v775 = GetProcessHeap();
                                              v776 = v823;
                                              v757 = 0;
                                              v777 = (DirectUI *)HeapAlloc(v775, 8u, v823);
                                              if ( !v777 )
                                              {
                                                v757 = -1073741801;
                                                goto LABEL_860;
                                              }
                                            }
                                            else
                                            {
                                              v776 = v823;
                                              v777 = (DirectUI *)v811;
                                            }
                                            if ( *(_QWORD *)&v799[1] )
                                              memcpy_0(v777, *(const void **)&v799[1], v776);
                                            LODWORD(v830[0]) = v821;
                                            v830[1] = v777;
                                            if ( v757 < 0 || v801 == LODWORD(v830[0]) )
                                              goto LABEL_860;
LABEL_859:
                                            v757 = -1073741762;
                                            goto LABEL_860;
                                          }
                                          v853 = *(LPVOID *)&v799[1];
                                          v757 = RtlULongLongAdd(*(_QWORD *)&v799[1], (unsigned int)v803, &v804);
                                          v802 = v765;
                                          v795 = v852;
                                          v808 = v766;
                                          v797 = v756;
                                          v793 = v654;
                                          if ( v757 >= 0 )
                                          {
                                            v767 = (SIZE_T)v853;
                                            v802 = v765;
                                            v808 = v766;
                                            v797 = v756;
                                            v793 = v654;
                                            v795 = v852;
                                            if ( v853 < v804 )
                                            {
                                              v808 = v766;
                                              v768 = (const wchar_t *)v813;
                                              v769 = v765;
                                              v802 = v765;
                                              v797 = (LPVOID)v813;
                                              v793 = v654;
                                              v795 = v852;
                                              while ( 1 )
                                              {
                                                psz = v768;
                                                v757 = RtlULongLongAdd(v767, 4LL, &v813);
                                                if ( v757 < 0 )
                                                  goto LABEL_860;
                                                if ( v813 > (unsigned __int64)v804 )
                                                  goto LABEL_849;
                                                v757 = RtlUIntAdd(4LL, *v770, &v792);
                                                if ( v757 < 0 )
                                                  goto LABEL_860;
                                                v771 = RtlULongLongAdd(v853, v792, &v817);
                                                v797 = v774;
                                                v757 = v771;
                                                v802 = v769;
                                                v808 = v773;
                                                v793 = v654;
                                                v795 = v772;
                                                if ( v771 < 0 )
                                                  goto LABEL_860;
                                                v767 = v817;
                                                v853 = (LPVOID)v817;
                                                v802 = v769;
                                                v808 = v773;
                                                v793 = v654;
                                                v795 = v772;
                                                if ( v817 > (unsigned __int64)v804 )
                                                {
                                                  v757 = -1073741811;
                                                  v797 = (LPVOID)psz;
                                                  goto LABEL_860;
                                                }
                                                ++v821;
                                                v768 = psz;
                                                v797 = (LPVOID)psz;
                                                if ( v817 >= (unsigned __int64)v804 )
                                                {
                                                  v802 = v769;
                                                  v808 = v773;
                                                  v797 = (LPVOID)psz;
                                                  v793 = v654;
                                                  v795 = v772;
                                                  break;
                                                }
                                              }
                                            }
                                            if ( (unsigned int *)v767 != v804 )
                                            {
LABEL_849:
                                              v757 = -1073741811;
                                              goto LABEL_860;
                                            }
                                            goto LABEL_844;
                                          }
LABEL_860:
                                          v495 = v757 | 0x10000000;
                                          goto LABEL_647;
                                        }
                                        v797 = v756;
                                      }
                                      v795 = v852;
                                      goto LABEL_858;
                                    }
LABEL_647:
                                    if ( !v57 )
                                      goto LABEL_649;
                                    goto LABEL_648;
                                  }
LABEL_754:
                                  v495 = -805306306;
                                  goto LABEL_647;
                                }
                              }
LABEL_735:
                              v495 = -805306219;
                              goto LABEL_736;
                            }
LABEL_715:
                            v495 = -805306345;
                            goto LABEL_647;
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
LABEL_863:
        v819 = 0LL;
        v778 = v820;
        if ( v820 )
        {
          v779 = GetProcessHeap();
          HeapFree(v779, 0, v778);
          v820 = 0LL;
        }
        v830[0] = 0LL;
        v780 = v830[1];
        if ( v830[1] )
        {
          v781 = GetProcessHeap();
          HeapFree(v781, 0, v780);
          v830[1] = 0LL;
        }
        if ( v41 )
        {
          v782 = GetProcessHeap();
          HeapFree(v782, 0, v41);
        }
        if ( v42 )
        {
          v783 = GetProcessHeap();
          HeapFree(v783, 0, v42);
        }
        goto LABEL_871;
      }
LABEL_176:
      v2 = 0;
      goto LABEL_44;
    }
    v79 = (unsigned int *)lpMem;
    v796 = (size_t)lpMem;
    LODWORD(v803) = 0;
    if ( v69 )
    {
      do
      {
        v785 = RtlUIntAdd(4LL, *v79, &v792);
        v9 = v785;
        if ( v785 < 0 )
          goto LABEL_43;
        v785 = RtlULongLongAdd(v80, v792, &v796);
        v9 = v785;
        if ( v785 < 0 )
          goto LABEL_43;
        v79 = (unsigned int *)v796;
        LODWORD(v803) = (_DWORD)v803 + 1;
      }
      while ( (unsigned int)v803 < v81 );
      *(_QWORD *)&v799[1] = v11;
      v802 = v10;
      v851 = v62;
    }
    v785 = RtlULongLongAdd(v79, 4LL, &v807);
    v9 = v785;
    if ( v785 < 0 )
      goto LABEL_43;
    if ( v82 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
      goto LABEL_87;
    *v82 = 8;
    memcpy_0(v807, v11, 8uLL);
    v77 = 4LL;
    v78 = Size + 1;
    LODWORD(Size) = Size + 1;
LABEL_103:
    if ( lpMem )
    {
      v88 = (unsigned int *)lpMem;
      v796 = (size_t)lpMem;
      LODWORD(v803) = 0;
      if ( v78 )
      {
        do
        {
          v785 = RtlUIntAdd(4LL, *v88, &v792);
          v9 = v785;
          if ( v785 < 0 )
            goto LABEL_43;
          v785 = RtlULongLongAdd(v89, v792, &v796);
          v9 = v785;
          if ( v785 < 0 )
            goto LABEL_43;
          v88 = (unsigned int *)v796;
          LODWORD(v803) = (_DWORD)v803 + 1;
        }
        while ( (unsigned int)v803 < v90 );
        *(_QWORD *)&v799[1] = v11;
        v77 = 4LL;
        v802 = v10;
        v851 = v62;
      }
      v785 = RtlULongLongAdd(v88, v77, &v807);
      v9 = v785;
      if ( v785 < 0 )
      {
LABEL_106:
        if ( v9 < 0 )
          goto LABEL_43;
LABEL_107:
        if ( StringCchLengthW(psz, v84, &v796) < 0 )
        {
          v9 = -1073741762;
          goto LABEL_42;
        }
        v785 = RtlULongLongAdd(v796, 1LL, &v796);
        v9 = v785;
        if ( v785 >= 0 )
        {
          if ( !(2 * (_DWORD)v796) )
          {
            v9 = -1073741811;
LABEL_133:
            v785 = v9;
            goto LABEL_134;
          }
          if ( !lpMem )
          {
            v785 = RtlUIntAdd(4LL, (unsigned int)(2 * v796), &v792);
            v9 = v785;
            if ( v785 >= 0 )
            {
              v93 = RtlUIntAdd(HIDWORD(Size), v792, (char *)&Size + 4);
              v92 = Size;
              v9 = v93;
              v785 = v93;
              if ( v93 >= 0 )
              {
                v92 = Size + 1;
                v785 = 0;
                LODWORD(Size) = Size + 1;
                v9 = 0;
              }
            }
            goto LABEL_134;
          }
          v94 = (unsigned int *)lpMem;
          v95 = 0;
          v796 = (size_t)lpMem;
          if ( v92 )
          {
            do
            {
              v785 = RtlUIntAdd(4LL, *v94, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v785 = RtlULongLongAdd(v96, v792, &v796);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v94 = (unsigned int *)v796;
            }
            while ( ++v95 < v97 );
          }
          v785 = RtlULongLongAdd(v94, 4LL, &v807);
          v9 = v785;
          if ( v785 >= 0 )
          {
            if ( (char *)v98 + v99 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v100 = psz;
              v101 = v807;
              *v98 = v99;
              memcpy_0(v101, v100, (unsigned int)v99);
              v92 = Size + 1;
              LODWORD(Size) = Size + 1;
              goto LABEL_134;
            }
            v9 = -1073741789;
            goto LABEL_133;
          }
        }
LABEL_134:
        if ( v9 < 0 )
          goto LABEL_43;
        if ( lpMem )
        {
          v105 = (unsigned int *)lpMem;
          v796 = (size_t)lpMem;
          LODWORD(v803) = 0;
          if ( v92 )
          {
            do
            {
              v785 = RtlUIntAdd(4LL, *v105, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v785 = RtlULongLongAdd(v106, v792, &v796);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v105 = (unsigned int *)v796;
              LODWORD(v803) = (_DWORD)v803 + 1;
            }
            while ( (unsigned int)v803 < v107 );
            *(_QWORD *)&v799[1] = v11;
            v802 = v10;
            v851 = v62;
          }
          v785 = RtlULongLongAdd(v105, 4LL, &v807);
          v9 = v785;
          if ( v785 >= 0 )
          {
            if ( v108 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
              goto LABEL_173;
            v109 = v807;
            *v108 = v103;
            *v109 = 0;
            v104 = Size + 1;
            LODWORD(Size) = Size + 1;
            goto LABEL_148;
          }
        }
        else
        {
          v785 = RtlUIntAdd(4LL, 4LL, &v792);
          v9 = v785;
          if ( v785 < 0 )
            goto LABEL_176;
          v102 = RtlUIntAdd(HIDWORD(Size), v792, (char *)&Size + 4);
          v104 = Size;
          v9 = v102;
          v785 = v102;
          if ( v102 >= 0 )
          {
            v104 = Size + 1;
            LODWORD(Size) = Size + 1;
LABEL_148:
            if ( !lpMem )
            {
              v785 = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_176;
              v785 = RtlUIntAdd(HIDWORD(Size), v792, (char *)&Size + 4);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_151;
LABEL_165:
              LODWORD(Size) = Size + 1;
LABEL_152:
              v785 = RtlUIntAdd(v110, v110, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              LODWORD(dwBytes) = v792;
              v785 = RtlUIntAdd(v111, 8LL, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v785 = RtlUIntAdd(v112, v792, &dwBytes);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_177;
              v785 = RtlUIntAdd(v113, v113, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v785 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_177;
              v785 = RtlUIntAdd(v114, v114, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v785 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_177;
              v785 = RtlUIntAdd(v115, v115, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v785 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_177;
              v785 = RtlUIntAdd(v116, v116, &v792);
              v9 = v785;
              if ( v785 < 0 )
                goto LABEL_43;
              v785 = RtlUIntAdd((unsigned int)dwBytes, v792, &dwBytes);
              v9 = v785;
              if ( v785 < 0 )
              {
LABEL_177:
                if ( v9 < 0 )
                  goto LABEL_43;
                v117 = v792;
              }
              else
              {
                v117 = dwBytes;
              }
              LODWORD(dwBytes) = v117;
              v123 = 0LL;
              v811 = 0LL;
              LODWORD(v815) = 0;
              v793 = 0LL;
              v795 = 0LL;
              v801 = 0;
              v797 = 0LL;
              v799[0] = 0;
              v808 = 0LL;
              v852 = 0LL;
              pcchLength = __rdtsc();
              v824 = 8;
              v127 = RtlUIntAdd(8LL, HIDWORD(Size), &v824);
              if ( v127 < 0 )
                goto LABEL_187;
              v128 = (v824 + 7) & 0xFFFFFFF8;
              if ( v128 >= v824 )
              {
                v824 = (v824 + 7) & 0xFFFFFFF8;
                LODWORD(v803) = v125;
                v129 = v128;
                v130 = GetProcessHeap();
                v123 = (DirectUI *)HeapAlloc(v130, 8u, v129);
                if ( !v123 )
                {
                  v9 = -805306345;
                  goto LABEL_42;
                }
                *(_DWORD *)v123 = Size;
                Src = v123;
                v127 = RtlULongLongAdd(v123, 4LL, &Src);
                v796 = (size_t)v123;
                LODWORD(dwBytes) = (_DWORD)v803;
                *(_QWORD *)&v799[1] = v11;
                v802 = v10;
                v851 = v62;
                if ( v127 < 0 )
                  goto LABEL_186;
                v131 = Src;
                *(_DWORD *)Src = HIDWORD(Size);
                v132 = RtlULongLongAdd(v131, 4LL, &Src);
                v796 = (size_t)v123;
                v127 = v132;
                LODWORD(dwBytes) = v133;
                *(_QWORD *)&v799[1] = v11;
                v802 = v10;
                v851 = v62;
                if ( v132 < 0 )
                {
LABEL_186:
                  v134 = GetProcessHeap();
                  HeapFree(v134, 0, (LPVOID)v796);
                  v123 = (DirectUI *)v811;
                  v126 = v811;
                }
                else
                {
                  *(_QWORD *)((char *)v123 + v824 - 8) = pcchLength;
                  memcpy_0(Src, lpMem, HIDWORD(Size));
                  v126 = v824;
                  LODWORD(v815) = v824;
                  LODWORD(dwBytes) = (_DWORD)v803;
                  v811 = (unsigned __int64)v123;
                  *(_QWORD *)&v799[1] = v11;
                  v802 = v10;
                  v851 = v62;
                }
LABEL_187:
                v9 = v127 | 0x10000000;
                v785 = v9;
                if ( v9 < 0 )
                  goto LABEL_290;
                Src = 0LL;
                if ( !v123 )
                {
                  v9 = -805306355;
                  goto LABEL_42;
                }
                v135 = v126;
                v805 = (DirectUI *)v126;
                if ( !v126
                  || (v796 = v126 + 8LL, (psz = (STRSAFE_PCNZWCH)DirectUI::HAlloc((DirectUI *)v796, v124)) == 0LL) )
                {
                  v9 = -805306367;
                  v785 = -805306367;
LABEL_291:
                  v270 = GetProcessHeap();
                  HeapFree(v270, 0, v123);
LABEL_292:
                  v271 = v793;
                  if ( v793 )
                  {
                    pcchLength = *((_QWORD *)v793 + 1);
                    if ( pcchLength )
                    {
                      v272 = GetProcessHeap();
                      HeapFree(v272, 0, (LPVOID)pcchLength);
                      v271[1] = 0LL;
                    }
                    pcchLength = v271[3];
                    if ( pcchLength )
                    {
                      v273 = GetProcessHeap();
                      HeapFree(v273, 0, (LPVOID)pcchLength);
                      v271[3] = 0LL;
                    }
                    pcchLength = v271[5];
                    if ( pcchLength )
                    {
                      v274 = GetProcessHeap();
                      HeapFree(v274, 0, (LPVOID)pcchLength);
                      v271[5] = 0LL;
                    }
                    v275 = GetProcessHeap();
                    HeapFree(v275, 0, v271);
                  }
                  v276 = v795;
                  if ( v795 )
                  {
                    v277 = GetProcessHeap();
                    HeapFree(v277, 0, v276);
                  }
                  v278 = v797;
                  if ( v797 )
                  {
                    v279 = GetProcessHeap();
                    HeapFree(v279, 0, v278);
                  }
                  v280 = v808;
                  if ( v808 )
                  {
                    pcchLength = *((_QWORD *)v808 + 1);
                    if ( pcchLength )
                    {
                      v281 = GetProcessHeap();
                      HeapFree(v281, 0, (LPVOID)pcchLength);
                      v280[1] = 0LL;
                    }
                    pcchLength = v280[3];
                    if ( pcchLength )
                    {
                      v282 = GetProcessHeap();
                      HeapFree(v282, 0, (LPVOID)pcchLength);
                      v280[3] = 0LL;
                    }
                    pcchLength = v280[5];
                    if ( pcchLength )
                    {
                      v283 = GetProcessHeap();
                      HeapFree(v283, 0, (LPVOID)pcchLength);
                      v280[5] = 0LL;
                    }
                    v284 = GetProcessHeap();
                    HeapFree(v284, 0, v280);
                  }
                  v285 = v852;
                  if ( v852 )
                  {
                    v286 = GetProcessHeap();
                    HeapFree(v286, 0, v285);
                  }
                  if ( v9 < 0 )
                    goto LABEL_43;
                  if ( !LODWORD(v826[0]) )
                    goto LABEL_476;
                  if ( v826[1] )
                  {
                    v287 = v826[1];
                    pcchLength = (size_t)v826[1];
                    v785 = RtlULongLongAdd(v826[1], 4LL, &pcchLength);
                    v9 = v785;
                    if ( v785 < 0 )
                      goto LABEL_43;
                    v289 = (int *)pcchLength;
                    if ( !*v287 )
                      v289 = 0LL;
                    if ( *v287 == (_DWORD)v288 )
                    {
                      v9 = *v289;
                      v785 = *v289;
                      if ( *v289 == -805306333 )
                      {
                        LODWORD(v803) = -2147024774;
                      }
                      else
                      {
                        LODWORD(v803) = *v289;
                        if ( v9 != -2147024774 )
                        {
                          LODWORD(v803) = v9;
                          if ( v9 < 0 )
                            goto LABEL_43;
                        }
                      }
                      if ( LODWORD(v826[0]) == 6 )
                      {
                        if ( v826[1] )
                        {
                          v433 = v826[1];
                          Src = v826[1];
                          while ( 1 )
                          {
                            v785 = RtlULongLongAdd(v433, v288, &Src);
                            v9 = v785;
                            if ( v785 < 0 )
                              goto LABEL_43;
                            v785 = RtlULongLongAdd(Src, v434, &Src);
                            v9 = v785;
                            if ( v785 < 0 )
                              goto LABEL_43;
                            v433 = Src;
                            if ( v435 != -1 )
                            {
                              v785 = RtlULongLongAdd(Src, v288, &Src);
                              v9 = v785;
                              if ( v785 < 0 )
                                goto LABEL_43;
                              v438 = (size_t *)Src;
                              if ( !v436 )
                                v438 = 0LL;
                              if ( v436 != 8 )
                                goto LABEL_87;
                              pcchLength = *v438;
                              if ( !v826[1] )
                                goto LABEL_41;
                              v439 = v826[1];
                              Src = v826[1];
                              while ( 1 )
                              {
                                v785 = RtlULongLongAdd(v439, v437, &Src);
                                v9 = v785;
                                if ( v785 < 0 )
                                  goto LABEL_43;
                                v785 = RtlULongLongAdd(Src, v440, &Src);
                                v9 = v785;
                                if ( v785 < 0 )
                                  goto LABEL_43;
                                v439 = Src;
                                if ( (unsigned int)(v441 + 1) >= 2 )
                                {
                                  v785 = RtlULongLongAdd(Src, v437, &Src);
                                  v9 = v785;
                                  if ( v785 < 0 )
                                    goto LABEL_43;
                                  v444 = (unsigned int *)Src;
                                  if ( !v442 )
                                    v444 = 0LL;
                                  if ( v442 != (_DWORD)v443 )
                                    goto LABEL_87;
                                  v801 = *v444;
                                  if ( !v826[1] )
                                    goto LABEL_41;
                                  v445 = v826[1];
                                  Src = v826[1];
                                  while ( 1 )
                                  {
                                    v785 = RtlULongLongAdd(v445, v443, &Src);
                                    v9 = v785;
                                    if ( v785 < 0 )
                                      goto LABEL_43;
                                    v785 = RtlULongLongAdd(Src, v446, &Src);
                                    v9 = v785;
                                    if ( v785 < 0 )
                                      goto LABEL_43;
                                    v445 = Src;
                                    if ( (unsigned int)(v447 + 1) >= 3 )
                                    {
                                      v785 = RtlULongLongAdd(Src, 4LL, &Src);
                                      v9 = v785;
                                      if ( v785 < 0 )
                                        goto LABEL_43;
                                      v449 = (DirectUI *)Src;
                                      if ( !v448 )
                                        v449 = 0LL;
                                      v805 = v449;
                                      if ( v826[1] )
                                      {
                                        v450 = v826[1];
                                        Src = v826[1];
                                        while ( 1 )
                                        {
                                          v785 = RtlULongLongAdd(v450, 4LL, &Src);
                                          v9 = v785;
                                          if ( v785 < 0 )
                                            goto LABEL_43;
                                          v785 = RtlULongLongAdd(Src, v451, &Src);
                                          v9 = v785;
                                          if ( v785 < 0 )
                                            goto LABEL_43;
                                          v450 = Src;
                                          if ( (unsigned int)(v452 + 1) >= 4 )
                                          {
                                            v785 = RtlULongLongAdd(Src, 4LL, &Src);
                                            v9 = v785;
                                            if ( v785 < 0 )
                                              goto LABEL_43;
                                            v454 = Src;
                                            if ( !v453 )
                                              v454 = 0LL;
                                            if ( v453 != 4 )
                                              goto LABEL_87;
                                            v799[0] = *v454;
                                            if ( !v826[1] )
                                              goto LABEL_41;
                                            v455 = (unsigned int *)v826[1];
                                            Src = v826[1];
                                            do
                                            {
                                              v792 = *v455;
                                              v9 = RtlULongLongAdd(v455, 4LL, &Src);
                                              v785 = v9;
                                              if ( v9 < 0 || (v9 = RtlULongLongAdd(Src, v792, &Src), v785 = v9, v9 < 0) )
                                              {
                                                v2 = 0;
                                                goto LABEL_44;
                                              }
                                              v455 = (unsigned int *)Src;
                                            }
                                            while ( (unsigned int)(v456 + 1) < 5 );
                                            v457 = RtlULongLongAdd(Src, 4LL, &Src);
                                            v74 = 0;
                                            v785 = v457;
                                            v9 = v457;
                                            if ( v457 < 0 )
                                            {
                                              v785 = v457;
                                              goto LABEL_533;
                                            }
                                            v460 = (unsigned int *)Src;
                                            if ( !v458 )
                                              v460 = 0LL;
                                            if ( v458 != 4 )
                                            {
                                              v9 = -1073741789;
LABEL_531:
                                              v785 = v9;
                                              goto LABEL_533;
                                            }
                                            if ( v813 != pcchLength )
                                              goto LABEL_476;
                                            v74 = *v460;
                                            v832 = v801;
                                            v791 = v74;
                                            if ( v799[0] > 4u || (unsigned int)v459 > 4 )
                                            {
                                              v9 = -2147024774;
                                              goto LABEL_531;
                                            }
                                            memcpy_0(v62, v805, v459);
                                            v2 = v791;
                                            if ( (_DWORD)v803 )
                                            {
                                              v9 = (int)v803;
                                              v785 = (int)v803;
                                            }
                                            goto LABEL_44;
                                          }
                                        }
                                      }
                                      goto LABEL_41;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_41;
                      }
LABEL_476:
                      v9 = -1073425151;
                      goto LABEL_42;
                    }
LABEL_87:
                    v9 = -1073741789;
                    goto LABEL_42;
                  }
LABEL_41:
                  v9 = -1073741811;
                  goto LABEL_42;
                }
                v136 = 0;
                v137 = 0LL;
                v798 = 0;
                if ( v135 )
                {
                  do
                    v136 ^= *((_BYTE *)v123 + v137++);
                  while ( v137 < v135 );
                  v798 = v136;
                }
                v138 = (size_t)psz;
                v804 = (unsigned int *)psz;
                v853 = (LPVOID)0xC81ECB17B1B54A58LL;
                v139 = -1;
                v786 = 0;
                LODWORD(v803) = 0;
                v140 = v123;
                v141 = 0;
                v142 = v135 & 7;
                if ( (v135 & 7) != 0 )
                {
                  v792 = 0;
                  v143 = 0;
                  v144 = 0;
                  v145 = 56;
                  do
                  {
                    v146 = *(unsigned __int8 *)v140;
                    v140 = (DirectUI *)((char *)v140 + 1);
                    if ( v144 >= 4 )
                      v143 |= v146 << v145;
                    else
                      v141 |= v146 << (v145 - 32);
                    v145 -= 8;
                    v144 = v792 + 1;
                    v786 = v143;
                    LODWORD(v803) = v141;
                    v792 = v144;
                  }
                  while ( (int)v144 < (int)v142 );
                  v141 ^= 0xB17A307A;
                  v147 = v804;
                  v148 = v143 ^ 0x42F6B18D;
                  v149 = v141;
                  *(_QWORD *)&v799[1] = v11;
                  v150 = v148;
                  v802 = v10;
                  v151 = 0;
                  v851 = v62;
                  v811 = (unsigned __int64)v123;
                  do
                  {
                    pcchLength = (size_t)(v147 + 1);
                    if ( v151 >= 4 )
                    {
                      v150 = __ROL4__(v150, 8);
                      v152 = v150;
                    }
                    else
                    {
                      v149 = __ROL4__(v149, 8);
                      v152 = v149;
                    }
                    *v147 = v152;
                    ++v151;
                    v147 = (_BYTE *)pcchLength;
                  }
                  while ( v151 < (int)v142 );
                  v138 = pcchLength;
                  v123 = (DirectUI *)v811;
                  v804 = (unsigned int *)pcchLength;
                  if ( v142 <= 4 )
                  {
                    v139 = 0;
                    if ( v142 < 4 )
                    {
                      v141 = v141 >> (8 * (4 - v142)) << (8 * (4 - v142));
                      v138 = (size_t)v804;
                    }
                  }
                  else
                  {
                    v139 = v148 >> (8 * (8 - v142)) << (8 * (8 - v142));
                    v138 = pcchLength;
                  }
                }
                v153 = (DirectUI *)(unsigned int)v815;
                pcchLength = (unsigned __int64)(unsigned int)v815 >> 3;
                if ( pcchLength )
                {
                  v154 = (_BYTE *)(v138 + 7);
                  v155 = WORD2(v853);
                  v156 = (unsigned __int8 *)v140 + 2;
                  v157 = pcchLength;
                  v158 = v786;
                  v159 = (int)v803;
                  v792 = WORD1(v853);
                  do
                  {
                    v160 = *(v156 - 1) | (*(v156 - 2) << 8);
                    v161 = v156[2] << 8;
                    v162 = *v156;
                    v156 += 8;
                    v163 = *(v156 - 7) | ((v162 | (v160 << 8)) << 8);
                    v164 = *(v156 - 3) | ((*(v156 - 4) | ((*(v156 - 5) | v161) << 8)) << 8);
                    v165 = v164 ^ v139;
                    v166 = v141 ^ v163 ^ (v165 - 19032);
                    v167 = __ROR4__(v166, 15);
                    v168 = HIDWORD(v853) ^ v166;
                    v169 = (__ROR4__(v168, 7) + WORD1(v853) * v167) ^ v165;
                    v170 = (v155 * __ROR4__(v169 - 1313519016, 9) - __ROR4__(v169, 10)) ^ v168;
                    v171 = (__ROL4__(v170, 5) + HIWORD(v853) * __ROL4__(v170 ^ v155, 4)) ^ v169;
                    v172 = (HIDWORD(v853) - (v171 ^ 0xB1B54A58)) ^ v170;
                    v173 = (WORD1(v853) * (v172 - 19032) - (v172 >> 6)) ^ v171;
                    v174 = (19032 * (v155 ^ __ROR4__(v173, 15))) ^ v172;
                    v175 = (v155 * (HIWORD(v853) + __ROR4__(~v174, 3))) ^ v173;
                    v176 = (v175 - 19032 - HIDWORD(v853)) ^ v174;
                    v177 = (v792 * (v176 ^ HIWORD(v853))) ^ __ROR4__(v176, 10) ^ v175;
                    v178 = __ROR4__(v177, 3) ^ (v155 * __ROL4__(v177 ^ 0x4A58, 6)) ^ v176;
                    v179 = (19032 * (__ROR4__(v178, 15) - HIWORD(v853))) ^ v177;
                    v180 = (v179 >> 15) ^ (19032 * __ROL4__(v179 - v155, 3)) ^ (v179 >> 1) ^ (19032
                                                                                            * (v179 ^ HIWORD(v853))) ^ v178;
                    v181 = (WORD1(v853) * (v180 - v155) - (v180 >> 13)) ^ v179;
                    v182 = __ROR4__(v181, 11) ^ (v155 * __ROR4__(-1313519016 - v181, 9)) ^ v180;
                    v183 = (v182 + 1313519016 - HIWORD(v853)) ^ v181;
                    v184 = (19032 * (v183 ^ WORD1(v853)) - __ROR4__(v183, 7)) ^ v182;
                    v185 = (WORD1(v853) * __ROL4__(v184 ^ HIWORD(v853), 4) - __ROR4__(v184, 16)) ^ v183;
                    v186 = (__ROR4__(v185, 4) + v155 * __ROR4__(-1313519016 - v185, 10)) ^ v184;
                    v187 = __ROR4__(v186, 9) ^ (HIWORD(v853) * __ROR4__(v186 + 1313519016, 4)) ^ v185;
                    v188 = (19032 * __ROL4__(HIDWORD(v853) ^ v187, 8) - __ROL4__(v187, 2)) ^ v186;
                    v189 = (WORD1(v853) * __ROR4__(HIDWORD(v853) - v188, 11) - __ROR4__(v188, 12)) ^ v187;
                    v190 = (v189 >> 8) ^ (v155 * (v189 ^ WORD1(v853))) ^ v188;
                    v191 = v190 ^ 0xB1B54A58;
                    v192 = v159 ^ v190;
                    *(v154 - 4) = v192;
                    v159 = v163;
                    v193 = v158 ^ HIDWORD(v853) ^ v191 ^ v189;
                    v194 = __ROR4__(v192, 8);
                    *v154 = v193;
                    v158 = v164;
                    *(v154 - 5) = v194;
                    v154 += 8;
                    v195 = __ROR4__(v193, 8);
                    *(v154 - 9) = v195;
                    v196 = __ROR4__(v194, 8);
                    *(v154 - 14) = v196;
                    v197 = __ROR4__(v195, 8);
                    *(v154 - 10) = v197;
                    v198 = __ROR4__(v196, 8);
                    v199 = __ROR4__(v197, 8);
                    *(v154 - 15) = v198;
                    *(v154 - 11) = v199;
                    v139 = __ROR4__(v199, 8);
                    v141 = __ROR4__(v198, 8);
                    --v157;
                  }
                  while ( v157 );
                  v136 = v798;
                  v10 = v802;
                  v11 = *(void **)&v799[1];
                  v62 = v851;
                  v123 = (DirectUI *)v811;
                  v153 = v805;
                }
                v792 = dwBytes;
                *(_QWORD *)((char *)v153 + (_QWORD)psz) = v136;
                v850 = 160LL;
                v200 = GetProcessHeap();
                v201 = HeapAlloc(v200, 8u, 0x30uLL);
                v851 = v201;
                if ( !v201 )
                {
                  v202 = -1073741801;
                  v203 = 0LL;
                  goto LABEL_230;
                }
                v204 = v792;
                *v201 = v796;
                LODWORD(dwBytes) = v204;
                v205 = GetProcessHeap();
                v206 = HeapAlloc(v205, 8u, (unsigned int)v796);
                if ( v206 )
                {
                  v208 = v851;
                  *((_QWORD *)v851 + 1) = v206;
                  v209 = (void *)v208[1];
                  v851 = v208;
                  memcpy_0(v209, psz, (unsigned int)v796);
                  v792 = v204;
                  v210 = v851;
                  v804 = (unsigned int *)v123;
                  *((_DWORD *)v851 + 4) = 160;
                  v211 = GetProcessHeap();
                  v212 = HeapAlloc(v211, 8u, 0xA0uLL);
                  if ( !v212 )
                  {
LABEL_222:
                    v202 = -1073741801;
                    v216 = v851;
                    pcchLength = *((_QWORD *)v851 + 1);
                    if ( pcchLength )
                    {
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, (LPVOID)pcchLength);
                      v216 = v851;
                      *((_QWORD *)v851 + 1) = 0LL;
                    }
                    pcchLength = v216[3];
                    if ( pcchLength )
                    {
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, (LPVOID)pcchLength);
                      v216 = v851;
                      *((_QWORD *)v851 + 3) = 0LL;
                    }
                    pcchLength = v216[5];
                    if ( pcchLength )
                    {
                      v219 = GetProcessHeap();
                      HeapFree(v219, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v851 + 5) = 0LL;
                    }
                    v220 = GetProcessHeap();
                    HeapFree(v220, 0, v851);
                    v203 = Src;
LABEL_230:
                    v811 = (unsigned __int64)v123;
                    v793 = v203;
                    v222 = GetProcessHeap();
                    HeapFree(v222, 0, (LPVOID)psz);
                    v223 = Src;
                    if ( Src )
                    {
                      pcchLength = *((_QWORD *)Src + 1);
                      if ( pcchLength )
                      {
                        v224 = GetProcessHeap();
                        HeapFree(v224, 0, (LPVOID)pcchLength);
                        v223 = Src;
                        *((_QWORD *)Src + 1) = 0LL;
                      }
                      pcchLength = v223[3];
                      if ( pcchLength )
                      {
                        v225 = GetProcessHeap();
                        HeapFree(v225, 0, (LPVOID)pcchLength);
                        v223 = Src;
                        *((_QWORD *)Src + 3) = 0LL;
                      }
                      pcchLength = v223[5];
                      if ( pcchLength )
                      {
                        v226 = GetProcessHeap();
                        HeapFree(v226, 0, (LPVOID)pcchLength);
                        *((_QWORD *)Src + 5) = 0LL;
                      }
                      v227 = GetProcessHeap();
                      HeapFree(v227, 0, Src);
                      v228 = (unsigned int *)v793;
                      v811 = (unsigned __int64)v123;
                    }
                    else
                    {
                      v228 = (unsigned int *)v793;
                    }
                    v9 = v202 | 0x10000000;
                    v796 = (size_t)v123;
                    v785 = v9;
                    LODWORD(v815) = dwBytes;
                    *(_QWORD *)&v799[1] = v228;
                    if ( v9 < 0 )
                      goto LABEL_290;
                    v229 = *v228;
                    v804 = v228;
                    LODWORD(dwBytes) = 4;
                    v232 = RtlUIntAdd(4LL, v229, &dwBytes);
                    if ( v232 >= 0 )
                    {
                      v232 = RtlUIntAdd((unsigned int)dwBytes, v230, &dwBytes);
                      if ( v232 >= 0 )
                      {
                        v232 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v233 + 16), &dwBytes);
                        if ( v232 >= 0 )
                        {
                          v232 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                          if ( v232 >= 0 )
                          {
                            v232 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v234 + 32), &dwBytes);
                            if ( v232 >= 0 )
                            {
                              v792 = dwBytes;
                              v235 = dwBytes;
                              v236 = GetProcessHeap();
                              v237 = (wchar_t *)HeapAlloc(v236, 8u, v235);
                              psz = v237;
                              if ( !v237 )
                                goto LABEL_289;
                              v851 = v237;
                              *(_DWORD *)v237 = *v804;
                              v238 = RtlULongLongAdd(v237, 4LL, &v851);
                              v123 = (DirectUI *)v796;
                              v232 = v238;
                              v803 = v240;
                              v793 = v239;
                              LODWORD(dwBytes) = (_DWORD)v815;
                              v811 = v796;
                              if ( v238 < 0 )
                                goto LABEL_254;
                              memcpy_0(v851, v239[1], *(unsigned int *)v239);
                              v232 = RtlULongLongAdd(v851, *v804, &v851);
                              v803 = (LPVOID)psz;
                              v793 = v241;
                              LODWORD(dwBytes) = (_DWORD)v815;
                              v811 = (unsigned __int64)v123;
                              if ( v232 < 0 )
                                goto LABEL_254;
                              v242 = v851;
                              *(_DWORD *)v851 = v241[4];
                              v232 = RtlULongLongAdd(v242, 4LL, &v851);
                              v803 = v244;
                              v793 = (LPVOID)v243;
                              LODWORD(dwBytes) = (_DWORD)v815;
                              v811 = (unsigned __int64)v123;
                              if ( v232 < 0 )
                                goto LABEL_254;
                              memcpy_0(v851, *(const void **)(v243 + 24), *(unsigned int *)(v243 + 16));
                              v232 = RtlULongLongAdd(v851, v804[4], &v851);
                              v803 = (LPVOID)psz;
                              v793 = v245;
                              LODWORD(dwBytes) = (_DWORD)v815;
                              v811 = (unsigned __int64)v123;
                              if ( v232 < 0 )
                                goto LABEL_254;
                              v246 = v851;
                              *(_DWORD *)v851 = v245[8];
                              v232 = RtlULongLongAdd(v246, 4LL, &v851);
                              v803 = v248;
                              v793 = (LPVOID)v247;
                              LODWORD(dwBytes) = (_DWORD)v815;
                              v811 = (unsigned __int64)v123;
                              if ( v232 < 0
                                || (memcpy_0(v851, *(const void **)(v247 + 40), *(unsigned int *)(v247 + 32)),
                                    v232 = RtlULongLongAdd(v851, v804[8], &v851),
                                    v231 = (unsigned int)v815,
                                    v803 = (LPVOID)psz,
                                    v793 = *(LPVOID *)&v799[1],
                                    LODWORD(dwBytes) = (_DWORD)v815,
                                    v811 = (unsigned __int64)v123,
                                    v232 < 0) )
                              {
LABEL_254:
                                v249 = GetProcessHeap();
                                HeapFree(v249, 0, v803);
                                v231 = dwBytes;
                              }
                              else
                              {
                                v795 = (LPVOID)psz;
                                v801 = v792;
                                v793 = *(LPVOID *)&v799[1];
                                v811 = (unsigned __int64)v123;
                              }
                            }
                          }
                        }
                      }
                    }
                    v9 = v232 | 0x10000000;
                    v785 = v9;
                    if ( v9 < 0 )
                      goto LABEL_290;
                    v829 = 8;
                    v250 = RtlUIntAdd(8LL, v231, &v829);
                    v9 = v250 | 0x10000000;
                    v785 = v250 | 0x10000000;
                    if ( v250 < 0 )
                      goto LABEL_290;
                    v254 = (v829 + 7) & 0xFFFFFFF8;
                    if ( v254 < v829 )
                    {
                      v9 = -1073741675;
LABEL_410:
                      v785 = v9;
                      goto LABEL_290;
                    }
                    v831 = (v829 + 7) & 0xFFFFFFF8;
                    v795 = v253;
                    v793 = v252;
                    v785 = RtlUIntAdd(v254, v251, &v831);
                    v9 = v785;
                    if ( v785 < 0 )
                      goto LABEL_290;
                    v793 = v255;
                    v795 = v256;
                    if ( !lpMem )
                      goto LABEL_280;
                    v793 = v255;
                    v795 = v256;
                    if ( (unsigned int)Size <= 1 )
                      goto LABEL_280;
                    v257 = (unsigned int *)lpMem;
                    Src = lpMem;
                    v811 = (unsigned __int64)v123;
                    do
                    {
                      v792 = *v257;
                      v785 = RtlULongLongAdd(v257, 4LL, &Src);
                      v9 = v785;
                      if ( v785 < 0 )
                        goto LABEL_290;
                      v785 = RtlULongLongAdd(Src, v792, &Src);
                      v9 = v785;
                      if ( v785 < 0 )
                        goto LABEL_290;
                      v257 = (unsigned int *)Src;
                    }
                    while ( v258 == -1 );
                    LODWORD(v803) = *(_DWORD *)Src;
                    v785 = RtlULongLongAdd(Src, 4LL, &Src);
                    v9 = v785;
                    if ( v785 < 0 )
                      goto LABEL_290;
                    if ( !lpMem || (unsigned int)Size <= 2 )
                    {
LABEL_280:
                      v9 = -1073741811;
                      goto LABEL_410;
                    }
                    v259 = (unsigned int *)lpMem;
                    Src = lpMem;
                    do
                    {
                      v792 = *v259;
                      v785 = RtlULongLongAdd(v259, 4LL, &Src);
                      v9 = v785;
                      if ( v785 < 0 )
                        goto LABEL_290;
                      v785 = RtlULongLongAdd(Src, v792, &Src);
                      v9 = v785;
                      if ( v785 < 0 )
                        goto LABEL_290;
                      v259 = (unsigned int *)Src;
                    }
                    while ( (unsigned int)(v260 + 1) < 2 );
                    v785 = RtlULongLongAdd(Src, 4LL, &Src);
                    v9 = v785;
                    if ( v785 < 0 )
                      goto LABEL_290;
                    LODWORD(dwBytes) = 4;
                    v785 = RtlUIntAdd(4LL, v831, &dwBytes);
                    v9 = v785;
                    if ( v785 < 0 )
                      goto LABEL_281;
                    v785 = RtlUIntAdd((unsigned int)dwBytes, v261, &dwBytes);
                    v9 = v785;
                    if ( v785 < 0
                      || (v785 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v803, &dwBytes), v9 = v785, v785 < 0)
                      || (v785 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v9 = v785, v785 < 0)
                      || (v785 = RtlUIntAdd((unsigned int)dwBytes, v264, &dwBytes), v9 = v785, v785 < 0) )
                    {
LABEL_281:
                      if ( v9 < 0 )
                        goto LABEL_290;
                      v265 = v840;
                    }
                    else
                    {
                      v265 = dwBytes;
                    }
                    v799[0] = v265;
                    if ( v265 > 0x400000 )
                    {
                      v9 = -2147418113;
                      goto LABEL_410;
                    }
                    v804 = v263;
                    v796 = (size_t)v123;
                    v802 = v62;
                    *(_QWORD *)&v799[1] = v10;
                    v851 = v11;
                    Src = v262;
                    v266 = GetProcessHeap();
                    v267 = HeapAlloc(v266, 8u, v265);
                    if ( v267 )
                    {
                      v268 = v267;
                      v797 = v267;
                      v269 = (DirectUI *)v804;
                      if ( !v804 )
                      {
                        v123 = (DirectUI *)v796;
                        v9 = -2147024809;
                        v797 = v268;
                        v793 = Src;
LABEL_366:
                        v785 = v9;
                        v795 = v269;
                        goto LABEL_290;
                      }
                      v845[0] = v804;
                      v846 = v801;
                      v845[1] = v268;
                      v847 = v265;
                      v848 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v290 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v291 = ((__int64 (__fastcall *)(__int64, _QWORD *))v290)(134LL, v845);
                        v292 = v799[0];
                        v9 = v291 | 0x10000000;
                        v785 = v291 | 0x10000000;
                        if ( v291 >= 0 )
                        {
                          v292 = v847;
                          v293 = v62;
                          v294 = v804;
                          v295 = v10;
                          v296 = v796;
                          v297 = v11;
                          v298 = Src;
                          goto LABEL_337;
                        }
                      }
                      else
                      {
                        v299 = GetLastError();
                        v9 = v299;
                        if ( v299 > 0 )
                          v9 = (unsigned __int16)v299 | 0x80070000;
                        v292 = v799[0];
                        if ( v9 >= 0 )
                          v9 = -2147467259;
                        v785 = v9;
                      }
                      v298 = Src;
                      v793 = Src;
                      if ( v9 == -805306333 )
                      {
                        v9 = -2147024774;
                        v123 = (DirectUI *)v796;
                        v300 = v804;
LABEL_335:
                        v785 = v9;
                        v795 = v300;
                        goto LABEL_290;
                      }
                      v296 = v796;
                      v297 = v11;
                      v294 = v804;
                      v123 = (DirectUI *)v796;
                      v795 = v804;
                      v295 = v10;
                      v293 = v62;
                      if ( v9 < 0 )
                        goto LABEL_290;
LABEL_337:
                      v812 = 0LL;
                      v62 = v293;
                      if ( v292 < 4 )
                      {
                        v9 = -805306306;
                        v11 = v297;
                        v793 = v298;
                        v123 = (DirectUI *)v296;
LABEL_341:
                        v10 = *(void **)&v799[1];
LABEL_343:
                        v785 = v9;
                        v795 = v294;
                        goto LABEL_290;
                      }
                      v10 = v295;
                      v301 = *(unsigned int *)v797;
                      psz = (STRSAFE_PCNZWCH)((char *)v797 + 4);
                      v123 = (DirectUI *)v296;
                      v801 = v301;
                      if ( (char *)v797 + 4 < v797 )
                      {
                        v9 = -805306219;
                        v793 = Src;
                        v11 = v297;
                        goto LABEL_343;
                      }
                      v302 = (unsigned int *)Src;
                      v11 = v851;
                      v300 = v294;
                      v795 = v294;
                      v793 = Src;
                      if ( v292 - 4 < (unsigned int)v301 )
                      {
                        v9 = -805306306;
                      }
                      else
                      {
                        pcchLength = v301;
                        v787 = (unsigned int *)((char *)psz + (unsigned int)v301);
                        if ( v787 >= (unsigned int *)psz )
                        {
                          if ( (unsigned int)v301 < 0xFFFFFFFC )
                          {
                            if ( v292 - ((_DWORD)v301 + 4) < 4 )
                              goto LABEL_361;
                            v795 = v294;
                            v793 = Src;
                            v303 = *v787;
                            v304 = v787 + 1;
                            LODWORD(v803) = *v787;
                            if ( v787 + 1 < v787 )
                              goto LABEL_473;
                            v792 = v301 + 8;
                            if ( (int)v301 + 8 < (unsigned int)(v301 + 4) )
                              goto LABEL_334;
                            if ( v292 - v792 < (unsigned int)v303 )
                              goto LABEL_361;
                            dwBytes = v303;
                            v795 = v300;
                            v793 = Src;
                            if ( (unsigned int *)((char *)v304 + (unsigned int)v303) < v304 )
                              goto LABEL_473;
                            v305 = v792;
                            v306 = v792 + v303;
                            v792 = v306;
                            if ( v306 < v305 )
                              goto LABEL_334;
                            if ( v292 - v306 < 4 )
                              goto LABEL_361;
                            v307 = (unsigned __int64)v304 + dwBytes;
                            v795 = v300;
                            v793 = Src;
                            v308 = *(unsigned int *)((char *)v304 + dwBytes);
                            v799[0] = v308;
                            Src = (void *)(v307 + 4);
                            if ( v307 + 4 < v307 )
                            {
LABEL_473:
                              v9 = -805306219;
                              goto LABEL_410;
                            }
                            v309 = v792;
                            v792 += 4;
                            if ( v792 >= v309 )
                            {
                              v804 = v302;
                              v294 = v300;
                              v805 = (DirectUI *)v300;
                              v796 = (size_t)v797;
                              if ( v292 - v792 >= v308 )
                              {
                                v310 = v792;
                                v792 += v308;
                                if ( v792 >= v310 )
                                {
                                  v793 = v804;
                                  v797 = (LPVOID)v796;
                                  v795 = v300;
                                  v811 = (unsigned __int64)v123;
                                  v851 = v62;
                                  v802 = v10;
                                  *(_QWORD *)&v799[1] = v11;
                                  if ( v292 != v792 )
                                  {
                                    v797 = (LPVOID)v796;
                                    v9 = -805306306;
                                    v793 = v804;
                                    goto LABEL_343;
                                  }
                                  if ( (unsigned int)v301 + v308 + (_DWORD)v803 + 12LL != v292 )
                                  {
                                    v9 = -805306306;
LABEL_365:
                                    v797 = (LPVOID)v796;
                                    v793 = v804;
                                    v269 = v805;
                                    goto LABEL_366;
                                  }
                                  v311 = GetProcessHeap();
                                  v312 = HeapAlloc(v311, 8u, 0x30uLL);
                                  v853 = v312;
                                  if ( !v312 )
                                  {
                                    v9 = -805306345;
                                    goto LABEL_365;
                                  }
                                  v313 = 0;
                                  if ( psz )
                                  {
                                    *v312 = v801;
                                    v314 = GetProcessHeap();
                                    v315 = HeapAlloc(v314, 8u, pcchLength);
                                    if ( !v315 )
                                      goto LABEL_379;
                                    *((_QWORD *)v853 + 1) = v315;
                                    memcpy_0(v315, psz, pcchLength);
                                    v312 = v853;
                                    v316 = Src;
                                  }
                                  else
                                  {
                                    v316 = Src;
                                    *v312 = 0;
                                    Src = v316;
                                    *((_QWORD *)v312 + 1) = 0LL;
                                  }
                                  v811 = (unsigned __int64)v123;
                                  v851 = v62;
                                  v802 = v10;
                                  *(_QWORD *)&v799[1] = v11;
                                  v853 = v312;
                                  if ( v787 == (unsigned int *)-4LL )
                                  {
                                    v320 = v793;
                                    v321 = v795;
                                    v319 = v797;
                                    v312[4] = 0;
                                    *((_QWORD *)v312 + 3) = 0LL;
                                  }
                                  else
                                  {
                                    v312[4] = (_DWORD)v803;
                                    v317 = GetProcessHeap();
                                    v318 = HeapAlloc(v317, 8u, dwBytes);
                                    if ( !v318 )
                                      goto LABEL_379;
                                    *((_QWORD *)v853 + 3) = v318;
                                    v313 = 0;
                                    memcpy_0(v318, v787 + 1, dwBytes);
                                    v312 = v853;
                                    v316 = Src;
                                    v319 = v797;
                                    v320 = v793;
                                    v321 = v795;
                                    *(_QWORD *)&v799[1] = v11;
                                    v802 = v10;
                                    v851 = v62;
                                    v811 = (unsigned __int64)v123;
                                  }
                                  if ( !v316 )
                                  {
                                    v312[8] = 0;
                                    *((_QWORD *)v312 + 5) = 0LL;
                                    goto LABEL_387;
                                  }
                                  v322 = v799[0];
                                  v312[8] = v799[0];
                                  v323 = v322;
                                  pcchLength = v322;
                                  v324 = GetProcessHeap();
                                  v325 = HeapAlloc(v324, 8u, v323);
                                  if ( v325 )
                                  {
                                    *((_QWORD *)v853 + 5) = v325;
                                    v313 = 0;
                                    memcpy_0(v325, Src, pcchLength);
                                    v319 = v797;
                                    v320 = v793;
                                    v321 = v795;
                                    v312 = v853;
                                    *(_QWORD *)&v799[1] = v11;
                                    v802 = v10;
                                    v851 = v62;
                                    v811 = (unsigned __int64)v123;
LABEL_387:
                                    v812 = v312;
                                    goto LABEL_388;
                                  }
LABEL_379:
                                  v313 = -1073741801;
                                  v326 = v853;
                                  pcchLength = *((_QWORD *)v853 + 1);
                                  if ( pcchLength )
                                  {
                                    v327 = GetProcessHeap();
                                    HeapFree(v327, 0, (LPVOID)pcchLength);
                                    v326 = v853;
                                    *((_QWORD *)v853 + 1) = 0LL;
                                  }
                                  pcchLength = v326[3];
                                  if ( pcchLength )
                                  {
                                    v328 = GetProcessHeap();
                                    HeapFree(v328, 0, (LPVOID)pcchLength);
                                    v326 = v853;
                                    *((_QWORD *)v853 + 3) = 0LL;
                                  }
                                  pcchLength = v326[5];
                                  if ( pcchLength )
                                  {
                                    v329 = GetProcessHeap();
                                    HeapFree(v329, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v853 + 5) = 0LL;
                                  }
                                  v330 = GetProcessHeap();
                                  HeapFree(v330, 0, v853);
                                  v320 = v793;
                                  v321 = v795;
                                  v319 = v797;
                                  v312 = v812;
LABEL_388:
                                  v796 = (size_t)v321;
                                  psz = (STRSAFE_PCNZWCH)v123;
                                  v805 = (DirectUI *)v10;
                                  v822 = (SIZE_T)v320;
                                  v817 = (SIZE_T)v319;
                                  v331 = 0LL;
                                  v792 = v313;
                                  if ( v313 < 0 )
                                  {
                                    v808 = 0LL;
                                    v797 = v319;
                                    v793 = v320;
                                    *(_QWORD *)&v799[1] = v11;
                                    v802 = v10;
                                    v851 = v62;
                                    v811 = (unsigned __int64)v123;
                                    v795 = v321;
                                    if ( v312 )
                                    {
                                      v332 = v812;
                                      v333 = (void *)*((_QWORD *)v812 + 1);
                                      if ( v333 )
                                      {
                                        v334 = GetProcessHeap();
                                        HeapFree(v334, 0, v333);
                                        v332[1] = 0LL;
                                      }
                                      v335 = (void *)v332[3];
                                      if ( v335 )
                                      {
                                        v336 = GetProcessHeap();
                                        HeapFree(v336, 0, v335);
                                        v332[3] = 0LL;
                                      }
                                      v337 = (void *)v332[5];
                                      if ( v337 )
                                      {
                                        v338 = GetProcessHeap();
                                        HeapFree(v338, 0, v337);
                                        v332[5] = 0LL;
                                      }
                                      v339 = GetProcessHeap();
                                      HeapFree(v339, 0, v332);
                                      v331 = 0LL;
                                      v123 = (DirectUI *)psz;
                                      v313 = v792;
                                      v797 = (LPVOID)v817;
                                      v793 = (LPVOID)v822;
                                      v808 = 0LL;
                                      v10 = v805;
                                      v795 = (LPVOID)v796;
                                      *(_QWORD *)&v799[1] = v11;
                                      v802 = v805;
                                      v851 = v62;
                                      v811 = (unsigned __int64)psz;
                                    }
                                  }
                                  else
                                  {
                                    v331 = v312;
                                    v808 = v312;
                                  }
                                  v9 = v313 | 0x10000000;
                                  v785 = v9;
                                  if ( v9 >= 0 )
                                  {
                                    if ( !v331 || (v817 = *((_QWORD *)v331 + 1)) == 0 || !*v331 )
                                    {
                                      v9 = -805306355;
                                      goto LABEL_410;
                                    }
                                    v803 = (LPVOID)(*v331 - 8LL);
                                    v340 = (char)v803;
                                    v341 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v803, (unsigned __int64)v319);
                                    v805 = v341;
                                    v342 = 0;
                                    if ( !v341 )
                                    {
LABEL_429:
                                      v852 = 0LL;
                                      v9 = -805306367;
                                      goto LABEL_410;
                                    }
                                    v343 = v817;
                                    v344 = v808;
                                    v345 = (size_t)v341;
                                    pcchLength = v340 & 7;
                                    v798 = 0;
                                    v852 = (LPVOID)0x7F1137FAB69605ELL;
                                    Src = (void *)v817;
                                    v812 = v341;
                                    if ( (v340 & 7) != 0 )
                                    {
                                      v788 = 0;
                                      v346 = 0;
                                      v347 = (unsigned __int8 *)Src;
                                      LODWORD(dwBytes) = 56;
                                      do
                                      {
                                        v348 = *v347++;
                                        v799[0] = v348;
                                        v349 = dwBytes;
                                        if ( (unsigned int)v788 >= 4 )
                                        {
                                          v799[0] <<= dwBytes;
                                          v346 |= v799[0];
                                        }
                                        else
                                        {
                                          v799[0] <<= dwBytes - 32;
                                          v342 |= v799[0];
                                          v349 = dwBytes;
                                        }
                                        ++v788;
                                        LODWORD(dwBytes) = v349 - 8;
                                      }
                                      while ( v788 < (int)pcchLength );
                                      v801 = v346;
                                      v350 = v346;
                                      LODWORD(v815) = v342;
                                      v341 = v805;
                                      v351 = v342 ^ 0x92F65A5;
                                      v352 = v350 ^ 0x699A899C;
                                      Src = v347;
                                      LOBYTE(v342) = 0;
                                      v353 = 0;
                                      v354 = v351;
                                      v355 = pcchLength;
                                      v792 = 0;
                                      v356 = v805;
                                      v799[0] = v352;
                                      *(_QWORD *)&v799[1] = v11;
                                      v802 = v10;
                                      v851 = v62;
                                      v811 = (unsigned __int64)v123;
                                      do
                                      {
                                        pcchLength = (size_t)(v356 + 1);
                                        if ( v353 >= 4 )
                                        {
                                          v352 = __ROL4__(v352, 8);
                                          v357 = v352;
                                        }
                                        else
                                        {
                                          v354 = __ROL4__(v354, 8);
                                          v357 = v354;
                                        }
                                        *v356 = v357;
                                        ++v353;
                                        v356 = (_BYTE *)pcchLength;
                                      }
                                      while ( v353 < (int)v355 );
                                      v345 = pcchLength;
                                      v344 = v808;
                                      v812 = (LPVOID)pcchLength;
                                      if ( v355 > 4 )
                                      {
                                        v345 = (size_t)v812;
                                        v799[0] = v799[0] >> (8 * (8 - v355)) << (8 * (8 - v355));
LABEL_420:
                                        v343 = (SIZE_T)Src;
                                        goto LABEL_421;
                                      }
                                      v799[0] = 0;
                                      if ( v355 >= 4 )
                                        goto LABEL_420;
                                      v343 = (SIZE_T)Src;
                                      v351 = v351 >> (8 * (4 - v355)) << (8 * (4 - v355));
                                      v345 = (size_t)v812;
                                    }
                                    else
                                    {
                                      v351 = 0;
                                      LODWORD(v815) = 0;
                                      v801 = -1;
                                      v799[0] = 0;
                                    }
LABEL_421:
                                    if ( (unsigned __int64)v803 >> 3 )
                                    {
                                      v358 = (_BYTE *)(v345 + 7);
                                      v359 = v799[0];
                                      v360 = (unsigned __int8 *)(v343 + 2);
                                      v361 = v801;
                                      v362 = HIDWORD(v852);
                                      v363 = HIDWORD(v852) ^ 0xAB69605E;
                                      v364 = (unsigned __int64)v803 >> 3;
                                      LODWORD(dwBytes) = WORD2(v852);
                                      v792 = WORD1(v852);
                                      v365 = (int)v815;
                                      do
                                      {
                                        v366 = *(v360 - 1) | (*(v360 - 2) << 8);
                                        v367 = v360[2] << 8;
                                        v368 = *v360;
                                        v360 += 8;
                                        v369 = *(v360 - 7) | ((v368 | (v366 << 8)) << 8);
                                        v370 = v369 ^ v351;
                                        v371 = *(v360 - 3) | ((*(v360 - 4) | ((*(v360 - 5) | v367) << 8)) << 8);
                                        v372 = v363 ^ v370 ^ v371 ^ v359;
                                        v373 = (__ROL4__(v372, 10) + dwBytes * __ROL4__(v372 + 1419157410, 5)) ^ v370;
                                        v374 = (WORD1(v852) * __ROR4__(v362 + v373, 9) - __ROL4__(v373, 2)) ^ v372;
                                        v375 = (24670 * (v374 - dwBytes) - (v374 >> 13)) ^ v373;
                                        v376 = (HIWORD(v852) * __ROL4__(WORD1(v852) ^ v375, 6) - __ROL4__(v375, 2)) ^ v374;
                                        v377 = (v362 - (v376 ^ 0xAB69605E)) ^ v375;
                                        v378 = (v792 * (dwBytes ^ v377)) ^ __ROR4__(v377, 6) ^ v376;
                                        v379 = (__ROL4__(v378, 2) + 24670 * __ROR4__(v362 + v378, 15)) ^ v377;
                                        v380 = (HIWORD(v852) * __ROR4__(v379 + 1419157410, 14) - __ROL4__(v379, 8)) ^ v378;
                                        v381 = __ROR4__(v380, 10) ^ (dwBytes * __ROR4__(v380 ^ 0xAB69605E, 12)) ^ v379;
                                        v382 = (v381 >> 10) ^ (WORD1(v852) * (HIWORD(v852) ^ v381)) ^ v380;
                                        v383 = (HIWORD(v852) * (__ROR4__(~v382, 5) + 24670)) ^ v381;
                                        v384 = (v383 - HIWORD(v852)) ^ 0xAB69605E ^ v382;
                                        v385 = ((v384 >> 2) + dwBytes * __ROL4__(HIWORD(v852) ^ v384, 2)) ^ v383;
                                        v386 = (__ROL4__(v385, 7) + WORD1(v852) * __ROR4__(v385 - v362, 6)) ^ v384;
                                        v387 = (24670 * (dwBytes ^ v386) + __ROR4__(v386, 9)) ^ v385;
                                        v388 = (__ROL4__(v387, 7) + HIWORD(v852) * __ROL4__(WORD1(v852) ^ v387, 5)) ^ v386;
                                        v389 = v363 ^ v388 ^ v387;
                                        v390 = (dwBytes * (__ROR4__(v389, 3) - WORD1(v852))) ^ v388;
                                        v391 = (24670 * __ROR4__(v390 - v362, 1) - __ROR4__(v390, 6)) ^ v389;
                                        v392 = (__ROL4__(v391, 14) + HIWORD(v852) * __ROL4__(v391 - 1419157410, 3)) ^ v390;
                                        v393 = (dwBytes * __ROL4__(v392 - 1419157410, 15) - __ROR4__(v392, 14)) ^ v391;
                                        v394 = (v393 >> 3) ^ (WORD1(v852) * (v393 ^ 0x605E)) ^ v392;
                                        v395 = v394 ^ v362;
                                        v396 = v394;
                                        v397 = v361 ^ v394;
                                        v361 = v371;
                                        v398 = v365 ^ __ROL4__(v396, 2) ^ (24670 * __ROL4__(v395, 4));
                                        v365 = v369;
                                        v399 = v398 ^ v393;
                                        *(v358 - 4) = v399;
                                        *v358 = v397;
                                        v358 += 8;
                                        v400 = __ROR4__(v399, 8);
                                        *(v358 - 13) = v400;
                                        v401 = __ROR4__(v397, 8);
                                        *(v358 - 9) = v401;
                                        v402 = __ROR4__(v400, 8);
                                        *(v358 - 14) = v402;
                                        v403 = __ROR4__(v401, 8);
                                        *(v358 - 10) = v403;
                                        v404 = __ROR4__(v402, 8);
                                        v405 = __ROR4__(v403, 8);
                                        *(v358 - 15) = v404;
                                        *(v358 - 11) = v405;
                                        v359 = __ROR4__(v405, 8);
                                        v351 = __ROR4__(v404, 8);
                                        --v364;
                                      }
                                      while ( v364 );
                                      LOBYTE(v342) = v798;
                                      v10 = v802;
                                      v11 = *(void **)&v799[1];
                                      v62 = v851;
                                      v123 = (DirectUI *)v811;
                                      v344 = v808;
                                      v341 = v805;
                                    }
                                    v406 = 0LL;
                                    if ( v803 )
                                    {
                                      do
                                        LOBYTE(v342) = *((_BYTE *)v341 + v406++) ^ v342;
                                      while ( v406 < (unsigned __int64)v803 );
                                    }
                                    Src = v793;
                                    v802 = v795;
                                    v851 = v123;
                                    v789 = v797;
                                    v808 = v344;
                                    if ( (unsigned __int8)v342 != *(_QWORD *)((char *)v803 + v817) )
                                    {
                                      DirectUI::HFree(v341, v795);
                                      goto LABEL_429;
                                    }
                                    v815 = v341;
                                    LODWORD(dwBytes) = 0;
                                    if ( (unsigned int)v803 < 4 )
                                    {
                                      v407 = -1073741762;
                                      v793 = Src;
                                      v852 = v341;
                                      v808 = v344;
                                      goto LABEL_409;
                                    }
                                    v801 = *(_DWORD *)v341;
                                    v407 = RtlULongLongAdd(v341, 4LL, &v815);
                                    v793 = Src;
                                    v852 = v408;
                                    v808 = v409;
                                    v797 = v789;
                                    v795 = v802;
                                    if ( v407 < 0 )
                                      goto LABEL_409;
                                    v407 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                    v795 = v802;
                                    v852 = v412;
                                    v808 = v410;
                                    v797 = v411;
                                    v793 = Src;
                                    if ( v407 < 0 )
                                      goto LABEL_409;
                                    if ( (unsigned int)((_DWORD)v803 - dwBytes) < 4 )
                                    {
                                      v797 = v411;
                                      v793 = Src;
LABEL_441:
                                      v407 = -1073741762;
                                      v795 = v802;
                                      v808 = v410;
                                      v852 = v412;
                                      goto LABEL_409;
                                    }
                                    v799[0] = *(_DWORD *)v815;
                                    v407 = RtlULongLongAdd(v815, 4LL, &v815);
                                    v852 = v413;
                                    v793 = Src;
                                    v795 = v802;
                                    v808 = v414;
                                    v797 = v415;
                                    if ( v407 < 0 )
                                      goto LABEL_409;
                                    v407 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                    v795 = v802;
                                    v852 = v412;
                                    v808 = v410;
                                    v797 = v416;
                                    v793 = Src;
                                    if ( v407 < 0 )
                                      goto LABEL_409;
                                    if ( (unsigned int)((_DWORD)v803 - dwBytes) < v799[0] )
                                    {
                                      v797 = v416;
                                      v793 = Src;
                                    }
                                    else
                                    {
                                      v407 = RtlUIntAdd((unsigned int)dwBytes, v799[0], &dwBytes);
                                      v123 = (DirectUI *)v851;
                                      v795 = v802;
                                      v852 = v412;
                                      v808 = v410;
                                      v797 = v417;
                                      v793 = Src;
                                      if ( v407 < 0 )
                                        goto LABEL_409;
                                      if ( &v412[(unsigned int)v803] >= (char *)v815 + v799[0]
                                        && (unsigned __int64)&v412[(unsigned int)v803 - (_QWORD)v815 - v799[0]] < 8 )
                                      {
                                        v123 = (DirectUI *)v851;
                                        v407 = 0;
                                        v797 = v789;
                                        v795 = v802;
                                        v800 = 0LL;
                                        LODWORD(v803) = 0;
                                        v852 = v412;
                                        v808 = v410;
                                        v793 = Src;
                                        v811 = (unsigned __int64)v851;
                                        if ( v815 )
                                        {
                                          dwBytes = (SIZE_T)v815;
                                          v407 = RtlULongLongAdd(v815, v799[0], &v804);
                                          v811 = (unsigned __int64)v851;
                                          v795 = v802;
                                          v852 = v419;
                                          v808 = v418;
                                          v797 = v789;
                                          v793 = Src;
                                          if ( v407 < 0 )
                                          {
LABEL_408:
                                            v123 = (DirectUI *)v811;
LABEL_409:
                                            v9 = v407 | 0x10000000;
                                            goto LABEL_410;
                                          }
                                          v123 = (DirectUI *)v851;
                                          v795 = v802;
                                          v852 = v419;
                                          v808 = v418;
                                          v797 = v789;
                                          v793 = Src;
                                          v811 = (unsigned __int64)v851;
                                          if ( dwBytes < (unsigned __int64)v804 )
                                          {
                                            v797 = v789;
                                            v420 = v418;
                                            v852 = v419;
                                            v421 = Src;
                                            v422 = v789;
                                            v808 = v420;
                                            v423 = (SIZE_T)v802;
                                            v795 = v802;
                                            v424 = dwBytes;
                                            v793 = Src;
                                            v811 = (unsigned __int64)v851;
                                            while ( 1 )
                                            {
                                              Src = v420;
                                              v817 = v423;
                                              *(_QWORD *)&v799[1] = v421;
                                              v796 = (size_t)v852;
                                              v851 = v422;
                                              v407 = RtlULongLongAdd(v424, 4LL, &v805);
                                              if ( v407 < 0 )
                                                goto LABEL_408;
                                              if ( v805 > (DirectUI *)v804 )
                                                goto LABEL_460;
                                              v407 = RtlUIntAdd(4LL, *v425, &v792);
                                              if ( v407 < 0 )
                                                goto LABEL_409;
                                              v407 = RtlULongLongAdd(dwBytes, v792, &v822);
                                              v808 = v426;
                                              v797 = v427;
                                              v793 = v428;
                                              v852 = (LPVOID)v796;
                                              v811 = (unsigned __int64)v123;
                                              v795 = (LPVOID)v817;
                                              if ( v407 < 0 )
                                                goto LABEL_408;
                                              v424 = v822;
                                              v429 = v804;
                                              dwBytes = v822;
                                              v795 = (LPVOID)v817;
                                              v852 = (LPVOID)v796;
                                              if ( v822 > (unsigned __int64)v804 )
                                              {
                                                v407 = -1073741811;
                                                v797 = v851;
                                                v793 = *(LPVOID *)&v799[1];
                                                v808 = Src;
                                                goto LABEL_409;
                                              }
                                              LODWORD(v803) = (_DWORD)v803 + 1;
                                              v423 = v817;
                                              v420 = Src;
                                              v422 = v851;
                                              v421 = *(void **)&v799[1];
                                              v808 = Src;
                                              v797 = v851;
                                              v793 = *(LPVOID *)&v799[1];
                                              v811 = (unsigned __int64)v123;
                                              if ( v822 >= (unsigned __int64)v804 )
                                              {
                                                v852 = (LPVOID)v796;
                                                v808 = Src;
                                                v797 = v851;
                                                v793 = *(LPVOID *)&v799[1];
                                                v811 = (unsigned __int64)v123;
                                                v795 = (LPVOID)v817;
                                                goto LABEL_462;
                                              }
                                            }
                                          }
                                          v424 = dwBytes;
                                          v429 = v804;
LABEL_462:
                                          if ( (unsigned int *)v424 != v429 )
                                          {
LABEL_460:
                                            v407 = -1073741811;
                                            goto LABEL_409;
                                          }
                                        }
                                        v430 = v799[0];
                                        if ( v799[0] )
                                        {
                                          v431 = GetProcessHeap();
                                          v407 = 0;
                                          v800 = HeapAlloc(v431, 8u, v799[0]);
                                          v432 = v800;
                                          if ( !v800 )
                                          {
                                            v407 = -1073741801;
                                            goto LABEL_409;
                                          }
                                          v430 = v799[0];
                                        }
                                        else
                                        {
                                          v432 = v800;
                                        }
                                        if ( v815 )
                                          memcpy_0(v432, v815, v430);
                                        v826[1] = v800;
                                        LODWORD(v826[0]) = (_DWORD)v803;
                                        v123 = (DirectUI *)v811;
                                        if ( v801 != (_DWORD)v803 )
                                          v407 = -1073741762;
                                        goto LABEL_409;
                                      }
                                      v797 = v789;
                                      v793 = Src;
                                    }
                                    v123 = (DirectUI *)v851;
                                    goto LABEL_441;
                                  }
LABEL_290:
                                  if ( !v123 )
                                    goto LABEL_292;
                                  goto LABEL_291;
                                }
                                goto LABEL_334;
                              }
LABEL_361:
                              v9 = -805306306;
                              goto LABEL_410;
                            }
                          }
LABEL_334:
                          v9 = -805306219;
                          v793 = v302;
                          goto LABEL_335;
                        }
                        v9 = -805306219;
                      }
                      v62 = v802;
                      v793 = Src;
                      goto LABEL_341;
                    }
LABEL_289:
                    v123 = (DirectUI *)v811;
                    v9 = -805306345;
                    v785 = -805306345;
                    goto LABEL_290;
                  }
                  v210[3] = v212;
                  v213 = (_OWORD *)v210[3];
                  LODWORD(dwBytes) = v792;
                  *v213 = xmmword_180824A80[0];
                  v213[1] = xmmword_180824A80[1];
                  v213[2] = xmmword_180824A80[2];
                  v213[3] = xmmword_180824A80[3];
                  v213[4] = xmmword_180824A80[4];
                  v213[5] = xmmword_180824A80[5];
                  v213[6] = xmmword_180824A80[6];
                  v213[7] = xmmword_180824A80[7];
                  v213[8] = xmmword_180824A80[8];
                  v213[9] = xmmword_180824A80[9];
                  *((_DWORD *)v210 + 8) = 8;
                  v214 = GetProcessHeap();
                  v215 = HeapAlloc(v214, 8u, 8uLL);
                  if ( v215 )
                  {
                    v210[5] = v215;
                    v221 = v851;
                    v202 = 0;
                    **((_QWORD **)v851 + 5) = qword_180824A78;
                    v203 = v221;
                    Src = 0LL;
                    goto LABEL_230;
                  }
                  v207 = v792;
                  v123 = (DirectUI *)v804;
                  v851 = v210;
                }
                else
                {
                  v207 = v204;
                }
                LODWORD(dwBytes) = v207;
                goto LABEL_222;
              }
              v9 = -805306219;
LABEL_175:
              v785 = v9;
              goto LABEL_176;
            }
            v119 = (unsigned int *)lpMem;
            v796 = (size_t)lpMem;
            LODWORD(v803) = 0;
            if ( v104 )
            {
              do
              {
                v785 = RtlUIntAdd(4LL, *v119, &v792);
                v9 = v785;
                if ( v785 < 0 )
                  goto LABEL_43;
                v785 = RtlULongLongAdd(v120, v792, &v796);
                v9 = v785;
                if ( v785 < 0 )
                  goto LABEL_43;
                v119 = (unsigned int *)v796;
                LODWORD(v803) = (_DWORD)v803 + 1;
              }
              while ( (unsigned int)v803 < v121 );
              *(_QWORD *)&v799[1] = v11;
              v103 = 4LL;
              v802 = v10;
              v851 = v62;
            }
            v785 = RtlULongLongAdd(v119, v103, &v807);
            v9 = v785;
            if ( v785 < 0 )
            {
LABEL_151:
              if ( v9 < 0 )
                goto LABEL_43;
              goto LABEL_152;
            }
            if ( v122 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
            {
              v118 = v807;
              *v122 = v110;
              *v118 = v110;
              goto LABEL_165;
            }
LABEL_173:
            v9 = -1073741789;
            goto LABEL_175;
          }
        }
        if ( v9 < 0 )
          goto LABEL_43;
        goto LABEL_148;
      }
      if ( v91 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
        goto LABEL_173;
      v86 = v807;
      v87 = v813;
      *v91 = 8;
      *v86 = v87;
      v85 = Size;
    }
    else
    {
      v785 = RtlUIntAdd((unsigned int)v77, 8LL, &v792);
      v9 = v785;
      if ( v785 < 0 )
        goto LABEL_176;
      v83 = RtlUIntAdd(HIDWORD(Size), v792, (char *)&Size + 4);
      v85 = Size;
      v9 = v83;
      v785 = v83;
      if ( v83 < 0 )
        goto LABEL_106;
    }
    LODWORD(Size) = v85 + 1;
    goto LABEL_107;
  }
  v823 = 0LL;
  v9 = -2147024882;
LABEL_873:
  v784 = v827;
LABEL_12:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( v9 >= 0 )
  {
    if ( v784 == 4 )
    {
      v6 = v837;
      v5 = *v836;
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  switch ( v9 )
  {
    case -805306316:
      v6 = -1073418222;
      goto LABEL_7;
    case -805306139:
    case -1073425151:
      v6 = -1073418201;
      goto LABEL_7;
    case -805306306:
      v6 = -1073418200;
      goto LABEL_7;
  }
  v6 = v9;
  if ( v9 == -2147024774 )
LABEL_6:
    v6 = -1073418210;
LABEL_7:
  v4 = v834;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v836);
  if ( v6 >= 0 )
    *v4 = v5;
  return (unsigned int)v6;
}
