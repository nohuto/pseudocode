/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1803B36C4
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1803B1D08 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1803B1DCC (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803BA5A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18006C390 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4BC8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4C00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4C20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C4C40 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CE870 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

bool IsPersonalizationFeatureAvailable(void)
{
  size_t v0; // r14
  void *v1; // rbx
  int v2; // r15d
  int v3; // ebx
  void *v4; // r12
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  HANDLE v8; // rax
  _QWORD *v9; // rax
  void *v10; // r10
  int v11; // eax
  void *v12; // r10
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  size_t v18; // rdx
  int v19; // r9d
  int v20; // eax
  int v21; // eax
  int v22; // r9d
  int v23; // eax
  int v24; // r9d
  unsigned int v25; // esi
  HANDLE v26; // rax
  void *v27; // rax
  void *v28; // rsi
  int v29; // r11d
  _DWORD *v30; // rax
  int v31; // r10d
  int v32; // eax
  int v33; // r10d
  int *v34; // rax
  int v35; // r9d
  unsigned int v36; // r10d
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int *v40; // r11
  unsigned __int64 v41; // r11
  unsigned int v42; // r10d
  unsigned int v43; // r9d
  unsigned int *v44; // r11
  int v45; // eax
  size_t v46; // rdx
  int v47; // r10d
  int *v48; // r9
  unsigned __int64 v49; // r9
  unsigned int v50; // r10d
  _DWORD *v51; // r9
  _QWORD *v52; // rax
  size_t v53; // rcx
  unsigned int v54; // r10d
  int v55; // eax
  int *v56; // r9
  unsigned __int64 v57; // r9
  _DWORD *v58; // r9
  __int64 v59; // r11
  void *v60; // rcx
  int v61; // eax
  __int64 v62; // r11
  int v63; // r10d
  int *v64; // r9
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  _DWORD *v67; // r9
  _DWORD *v68; // rax
  unsigned int v69; // r11d
  int *v70; // r9
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  unsigned int *v73; // r9
  _DWORD *v74; // rax
  unsigned int v75; // ecx
  unsigned int v76; // r9d
  unsigned int v77; // r11d
  unsigned int v78; // r11d
  unsigned int v79; // r11d
  unsigned int v80; // r11d
  int v81; // r9d
  int v82; // r9d
  unsigned int v83; // r10d
  int v84; // r15d
  unsigned int v85; // ecx
  unsigned int v86; // esi
  HANDLE v87; // rax
  SIZE_T v88; // r9
  void *v89; // r9
  SIZE_T v90; // rcx
  char *v91; // r9
  void *v92; // r10
  HANDLE v93; // rax
  unsigned __int8 *v94; // r15
  unsigned __int8 v95; // al
  unsigned __int64 v96; // rcx
  int v97; // r11d
  unsigned __int8 *v98; // r9
  unsigned int v99; // r10d
  int v100; // r8d
  int v101; // r11d
  char v102; // bl
  int v103; // ecx
  _BYTE *v104; // rdx
  unsigned int v105; // r11d
  int v106; // r15d
  unsigned int v107; // ecx
  unsigned int v108; // edi
  char v109; // r14
  unsigned __int8 *v110; // r12
  size_t v111; // rdi
  _BYTE *v112; // r13
  int v113; // r15d
  int v114; // r14d
  int v115; // esi
  int v116; // r9d
  int v117; // r8d
  int v118; // ecx
  int v119; // r9d
  int v120; // r8d
  int v121; // r11d
  int v122; // r10d
  int v123; // edx
  int v124; // r10d
  int v125; // r11d
  int v126; // r10d
  int v127; // r11d
  unsigned int v128; // r10d
  int v129; // r11d
  int v130; // r10d
  int v131; // r11d
  int v132; // r10d
  int v133; // r11d
  int v134; // r10d
  unsigned int v135; // r11d
  unsigned int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  unsigned int v145; // r11d
  int v146; // r10d
  unsigned int v147; // ecx
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  HANDLE v156; // rax
  _DWORD *v157; // rax
  int v158; // r15d
  HANDLE v159; // rax
  LPVOID v160; // rdx
  void *v161; // rax
  _QWORD *v162; // rax
  void *v163; // rcx
  _QWORD *v164; // r15
  HANDLE v165; // rax
  LPVOID v166; // rax
  _OWORD *v167; // rcx
  HANDLE v168; // rax
  LPVOID v169; // rax
  _QWORD *v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  void *v175; // rdx
  HANDLE v176; // rax
  _QWORD *v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  _DWORD *v182; // r10
  void *v183; // r9
  int v184; // eax
  int v185; // edx
  int v186; // r11d
  int v187; // r15d
  __int64 v188; // r10
  int v189; // r11d
  __int64 v190; // r10
  unsigned int v191; // esi
  HANDLE v192; // rax
  _DWORD *v193; // rax
  HANDLE v194; // rax
  _QWORD *v195; // rax
  HANDLE v196; // rax
  HANDLE v197; // rax
  HANDLE v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  _QWORD *v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  int v208; // eax
  const void **v209; // r9
  SIZE_T v210; // rcx
  _DWORD *v211; // r9
  LPVOID v212; // rcx
  __int64 v213; // r9
  SIZE_T v214; // r10
  void *v215; // r11
  _DWORD *v216; // r9
  LPVOID v217; // rcx
  __int64 v218; // r9
  SIZE_T v219; // r10
  void *v220; // r11
  int v221; // eax
  HANDLE v222; // rax
  int v223; // eax
  int v224; // ecx
  void *v225; // r10
  void *v226; // r11
  unsigned int v227; // eax
  void *v228; // r10
  void *v229; // r11
  int *v230; // rcx
  int *v231; // rcx
  int v232; // ecx
  void *v233; // r10
  SIZE_T v234; // r11
  unsigned int v235; // r15d
  HANDLE v236; // rax
  void *v237; // rax
  void *v238; // rcx
  void *v239; // rax
  signed int LastError; // eax
  unsigned int v241; // edx
  void *v242; // r11
  FARPROC ProcAddress; // rax
  int v244; // eax
  void *v245; // r10
  void *v246; // r8
  void *v247; // r11
  void *v248; // rax
  void *v249; // rcx
  SIZE_T v250; // r15
  void *v251; // r10
  SIZE_T v252; // r8
  unsigned int v253; // eax
  unsigned int v254; // r8d
  unsigned int v255; // r8d
  void *v256; // rax
  HANDLE v257; // rax
  _QWORD *v258; // rax
  unsigned int *v259; // r8
  int v260; // r15d
  HANDLE v261; // rax
  void *v262; // rcx
  void *v263; // r9
  HANDLE v264; // rax
  void *v265; // rcx
  void *v266; // rdx
  void *v267; // rcx
  void *v268; // rax
  SIZE_T v269; // rax
  unsigned int v270; // r15d
  HANDLE v271; // rax
  void *v272; // rcx
  _QWORD *v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  unsigned int *v278; // r10
  _QWORD *v279; // rsi
  void *v280; // r15
  HANDLE v281; // rax
  void *v282; // r15
  HANDLE v283; // rax
  void *v284; // r15
  HANDLE v285; // rax
  HANDLE v286; // rax
  char v287; // r15
  LPVOID v288; // rax
  unsigned __int64 v289; // rdx
  SIZE_T v290; // r8
  SIZE_T v291; // rcx
  unsigned __int8 *v292; // rdi
  int v293; // ecx
  int v294; // ecx
  int v295; // r15d
  unsigned int v296; // r15d
  int v297; // ecx
  _BYTE *v298; // r8
  unsigned int v299; // ebx
  unsigned int v300; // eax
  int v301; // r9d
  SIZE_T v302; // r11
  char v303; // r10
  unsigned int v304; // r10d
  int v305; // r11d
  _BYTE *v306; // r13
  int v307; // ebx
  unsigned __int8 *v308; // r12
  int v309; // r14d
  size_t v310; // rdx
  unsigned int v311; // esi
  int v312; // r9d
  int v313; // r8d
  int v314; // eax
  int v315; // r9d
  int v316; // r15d
  int v317; // r8d
  int v318; // r10d
  int v319; // r15d
  unsigned int v320; // r10d
  int v321; // r15d
  int v322; // r10d
  unsigned int v323; // r15d
  int v324; // r10d
  int v325; // r15d
  int v326; // r10d
  unsigned int v327; // r15d
  int v328; // r10d
  int v329; // r15d
  unsigned int v330; // r10d
  int v331; // r15d
  int v332; // r10d
  int v333; // r15d
  int v334; // r10d
  int v335; // r15d
  int v336; // r10d
  int v337; // r15d
  int v338; // r10d
  unsigned int v339; // r15d
  int v340; // r10d
  int v341; // ecx
  int v342; // eax
  int v343; // r10d
  int v344; // ecx
  int v345; // r15d
  int v346; // r15d
  int v347; // r10d
  int v348; // r15d
  int v349; // r10d
  int v350; // r15d
  int v351; // r10d
  unsigned __int64 i; // rax
  int v353; // r15d
  void *v354; // r9
  void *v355; // r11
  void *v356; // r10
  void *v357; // r10
  void *v358; // r11
  void *v359; // r11
  void *v360; // r10
  void *v361; // r10
  void *v362; // r11
  void *v363; // rcx
  void *v364; // rax
  void *v365; // r10
  int *v366; // r10
  unsigned __int64 v367; // r10
  void *v368; // r11
  SIZE_T v369; // rdx
  size_t v370; // r8
  unsigned int v371; // edx
  HANDLE v372; // rax
  void *v373; // rcx
  int v374; // r9d
  __int64 v375; // r11
  int *v376; // rax
  LPVOID v377; // rcx
  unsigned int v378; // r10d
  int v379; // r9d
  int v380; // r9d
  __int64 v381; // r11
  size_t *v382; // rax
  LPVOID v383; // rcx
  unsigned int v384; // r10d
  int v385; // r9d
  int v386; // r9d
  __int64 v387; // r11
  _DWORD *v388; // rax
  LPVOID v389; // rcx
  unsigned int v390; // r10d
  int v391; // r9d
  int v392; // r9d
  __int64 v393; // r11
  LPVOID v394; // rax
  LPVOID v395; // rcx
  unsigned int v396; // r10d
  int v397; // r9d
  int v398; // r9d
  int v399; // r11d
  _DWORD *v400; // rax
  int *v401; // rcx
  int v402; // r11d
  int v403; // eax
  int v404; // r11d
  unsigned int *v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // r12
  void *v413; // r13
  HANDLE v414; // rax
  _OWORD *v415; // rax
  HANDLE v416; // rax
  _QWORD *v417; // rax
  int v418; // eax
  void *v419; // r9
  unsigned int v420; // r11d
  unsigned int v421; // r11d
  unsigned int v422; // r11d
  unsigned int v423; // esi
  HANDLE v424; // rax
  void *v425; // rax
  int v426; // r11d
  _DWORD *v427; // rax
  int v428; // eax
  int *v429; // r10
  unsigned __int64 v430; // r10
  unsigned int v431; // r9d
  unsigned int *v432; // r10
  unsigned int v433; // r11d
  int v434; // r9d
  int *v435; // r10
  unsigned __int64 v436; // r10
  unsigned int v437; // r9d
  _DWORD *v438; // r10
  int v439; // r9d
  int *v440; // r10
  unsigned __int64 v441; // r10
  unsigned int v442; // r9d
  _DWORD *v443; // r10
  _QWORD *v444; // rax
  SIZE_T v445; // rcx
  unsigned int v446; // ecx
  unsigned int v447; // r9d
  int v448; // esi
  unsigned int v449; // r9d
  unsigned int v450; // ecx
  unsigned int v451; // esi
  HANDLE v452; // rax
  _DWORD *v453; // rax
  int v454; // eax
  SIZE_T v455; // r9
  size_t v456; // rcx
  int v457; // eax
  SIZE_T v458; // r9
  HANDLE v459; // rax
  int v460; // esi
  unsigned __int8 *v461; // rsi
  unsigned __int8 v462; // al
  unsigned __int64 v463; // rcx
  int v464; // r11d
  size_t v465; // rcx
  unsigned __int8 *v466; // r8
  unsigned int v467; // r10d
  int v468; // edx
  unsigned int v469; // ecx
  int v470; // r11d
  char v471; // di
  int v472; // r9d
  _BYTE *v473; // rsi
  unsigned int v474; // r11d
  unsigned int v475; // r9d
  unsigned int v476; // ecx
  int v477; // ebx
  char v478; // r14
  size_t v479; // rsi
  _BYTE *v480; // r13
  int v481; // r15d
  unsigned __int8 *v482; // r12
  size_t v483; // rdi
  int v484; // r14d
  int v485; // esi
  int v486; // r9d
  int v487; // r8d
  int v488; // ecx
  int v489; // r9d
  int v490; // r8d
  int v491; // r11d
  int v492; // edx
  int v493; // r11d
  int v494; // r10d
  int v495; // r11d
  unsigned int v496; // r10d
  int v497; // r11d
  int v498; // r10d
  int v499; // r11d
  int v500; // r10d
  unsigned int v501; // r11d
  int v502; // r10d
  unsigned int v503; // r11d
  unsigned int v504; // r10d
  int v505; // r11d
  int v506; // r10d
  int v507; // r11d
  unsigned int v508; // r10d
  int v509; // r11d
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  unsigned int v513; // r11d
  int v514; // r10d
  unsigned int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  int v523; // r11d
  void *v524; // rbx
  HANDLE v525; // rax
  _QWORD *v526; // rsi
  int v527; // esi
  void *v528; // rax
  HANDLE v529; // rax
  void *v530; // rax
  HANDLE v531; // rax
  _OWORD *v532; // rax
  HANDLE v533; // rax
  LPVOID v534; // rax
  _QWORD *v535; // rax
  HANDLE v536; // rax
  HANDLE v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  LPVOID v540; // rdx
  HANDLE v541; // rax
  _QWORD *v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  _DWORD *v547; // r9
  int v548; // edx
  int v549; // esi
  int v550; // r10d
  __int64 v551; // r9
  int v552; // r10d
  __int64 v553; // r9
  unsigned int v554; // ebx
  HANDLE v555; // rax
  _DWORD *v556; // rax
  HANDLE v557; // rax
  _QWORD *v558; // rbx
  void *v559; // rdi
  HANDLE v560; // rax
  void *v561; // rdi
  HANDLE v562; // rax
  void *v563; // rdi
  HANDLE v564; // rax
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  _QWORD *v570; // rbx
  void *v571; // rdi
  HANDLE v572; // rax
  void *v573; // rdi
  HANDLE v574; // rax
  void *v575; // rdi
  HANDLE v576; // rax
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  _DWORD *v580; // rbx
  LPVOID v581; // rcx
  int *v582; // rax
  unsigned int v583; // r9d
  int v584; // r11d
  void *v585; // rsi
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  int v591; // eax
  const void **v592; // r9
  void *v593; // rcx
  _DWORD *v594; // r9
  LPVOID v595; // rcx
  int v596; // eax
  __int64 v597; // r9
  void *v598; // r10
  _DWORD *v599; // r9
  LPVOID v600; // rcx
  int v601; // eax
  __int64 v602; // r9
  void *v603; // r10
  HANDLE v604; // rax
  int v605; // eax
  int v606; // ecx
  void *v607; // r9
  void *v608; // r11
  unsigned int v609; // eax
  void *v610; // r9
  void *v611; // r11
  int *v612; // rcx
  int v613; // r11d
  int *v614; // rcx
  int v615; // r11d
  int v616; // ecx
  int v617; // r11d
  void *v618; // r9
  SIZE_T v619; // r10
  unsigned int v620; // esi
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r11
  void *v624; // rax
  signed int v625; // eax
  unsigned int v626; // edx
  void *v627; // r9
  void *v628; // r10
  FARPROC v629; // rax
  int v630; // eax
  void *v631; // r8
  void *v632; // rcx
  void *v633; // r9
  void *v634; // r10
  void *v635; // rax
  SIZE_T v636; // rsi
  SIZE_T v637; // rcx
  char *v638; // r8
  unsigned int v639; // edi
  unsigned int v640; // ecx
  unsigned __int64 v641; // rax
  unsigned int v642; // r8d
  HANDLE v643; // rax
  _QWORD *v644; // rax
  unsigned int *v645; // r8
  int v646; // esi
  HANDLE v647; // rax
  void *v648; // rcx
  void *v649; // r9
  HANDLE v650; // rax
  void *v651; // rcx
  void *v652; // rdx
  void *v653; // rax
  void *v654; // rcx
  size_t v655; // rax
  unsigned int v656; // esi
  HANDLE v657; // rax
  void *v658; // rcx
  _QWORD *v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  HANDLE v663; // rax
  unsigned int *v664; // r9
  _QWORD *v665; // rbx
  void *v666; // rsi
  HANDLE v667; // rax
  void *v668; // rsi
  HANDLE v669; // rax
  void *v670; // rsi
  HANDLE v671; // rax
  HANDLE v672; // rax
  char v673; // si
  DirectUI *v674; // rax
  unsigned __int64 v675; // rdx
  DirectUI *v676; // r10
  SIZE_T v677; // r9
  void *v678; // r11
  size_t v679; // rcx
  int v680; // r10d
  int v681; // r15d
  unsigned __int8 *v682; // rdi
  int v683; // ecx
  unsigned int v684; // ecx
  int v685; // esi
  int v686; // ecx
  unsigned int v687; // esi
  int v688; // ecx
  int v689; // r9d
  unsigned int v690; // r8d
  _BYTE *v691; // rax
  char v692; // r11
  int v693; // ebx
  _BYTE *v694; // r12
  unsigned __int8 *v695; // r15
  int v696; // r11d
  unsigned int v697; // r13d
  int v698; // r10d
  int v699; // r9d
  int v700; // eax
  int v701; // r10d
  int v702; // esi
  int v703; // r9d
  unsigned int v704; // r8d
  int v705; // esi
  unsigned int v706; // r8d
  int v707; // esi
  int v708; // r8d
  unsigned int v709; // esi
  int v710; // r8d
  int v711; // esi
  int v712; // r8d
  unsigned int v713; // esi
  int v714; // r8d
  int v715; // esi
  unsigned int v716; // edx
  int v717; // esi
  int v718; // edx
  int v719; // esi
  int v720; // edx
  unsigned int v721; // esi
  int v722; // edx
  int v723; // esi
  int v724; // edx
  unsigned int v725; // esi
  int v726; // eax
  int v727; // edx
  int v728; // ecx
  int v729; // esi
  int v730; // esi
  int v731; // edx
  int v732; // esi
  int v733; // edx
  int v734; // esi
  int v735; // edx
  SIZE_T j; // rax
  void *v737; // rdi
  int v738; // esi
  void *v739; // r10
  void *v740; // r9
  void *v741; // r9
  char *v742; // r10
  void *v743; // r11
  void *v744; // r10
  void *v745; // r9
  void *v746; // r11
  int v747; // eax
  void *v748; // r11
  __int64 v749; // rbx
  void *v750; // r9
  void *v751; // r10
  void *v752; // r11
  void *v753; // rdi
  void *v754; // r9
  unsigned __int64 v755; // rcx
  int *v756; // rcx
  void *v757; // r10
  void *v758; // r11
  SIZE_T v759; // rax
  HANDLE v760; // rax
  SIZE_T v761; // rdi
  void *v762; // rcx
  SIZE_T v764; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v765; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v766; // [rsp+48h] [rbp-C0h]
  size_t v767; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v768; // [rsp+58h] [rbp-B0h]
  LPVOID v769; // [rsp+60h] [rbp-A8h]
  SIZE_T dwBytes; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v771; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v772; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v773; // [rsp+80h] [rbp-88h]
  SIZE_T v774; // [rsp+88h] [rbp-80h] BYREF
  int v775[2]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int8 v776; // [rsp+98h] [rbp-70h]
  void *v777; // [rsp+A0h] [rbp-68h]
  SIZE_T v778; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v779; // [rsp+B0h] [rbp-58h]
  unsigned int v780; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v781; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v782; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v783; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  void *v785; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v786; // [rsp+E8h] [rbp-20h]
  size_t Size; // [rsp+F0h] [rbp-18h] BYREF
  void *Src; // [rsp+F8h] [rbp-10h]
  size_t v789; // [rsp+100h] [rbp-8h] BYREF
  void *v790; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v791; // [rsp+110h] [rbp+8h]
  size_t v792; // [rsp+118h] [rbp+10h] BYREF
  void *v793; // [rsp+120h] [rbp+18h]
  void *v794; // [rsp+128h] [rbp+20h]
  SIZE_T v795; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v796; // [rsp+138h] [rbp+30h]
  void *v797; // [rsp+140h] [rbp+38h] BYREF
  LPVOID v798; // [rsp+148h] [rbp+40h] BYREF
  int v799; // [rsp+150h] [rbp+48h]
  unsigned int v800; // [rsp+154h] [rbp+4Ch] BYREF
  unsigned int v801; // [rsp+158h] [rbp+50h] BYREF
  int v802; // [rsp+15Ch] [rbp+54h]
  LPVOID v803[2]; // [rsp+160h] [rbp+58h]
  unsigned int v804; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v805; // [rsp+174h] [rbp+6Ch] BYREF
  LPVOID v806[2]; // [rsp+178h] [rbp+70h]
  unsigned int v807; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v808; // [rsp+18Ch] [rbp+84h] BYREF
  int v809; // [rsp+190h] [rbp+88h]
  int *v810; // [rsp+198h] [rbp+90h] BYREF
  void *v811; // [rsp+1A0h] [rbp+98h]
  unsigned int v812; // [rsp+1A8h] [rbp+A0h]
  HMODULE phModule; // [rsp+1B8h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v815[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v816; // [rsp+1E8h] [rbp+E0h]
  unsigned int v817; // [rsp+1ECh] [rbp+E4h]
  int v818; // [rsp+1F0h] [rbp+E8h]
  _QWORD v819[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v820; // [rsp+208h] [rbp+100h]
  unsigned int v821; // [rsp+20Ch] [rbp+104h]
  int v822; // [rsp+210h] [rbp+108h]
  __int64 v823; // [rsp+228h] [rbp+120h]
  __int64 v824; // [rsp+230h] [rbp+128h]
  __int64 v825; // [rsp+240h] [rbp+138h]
  __int64 v826; // [rsp+248h] [rbp+140h]
  LPVOID lpMem; // [rsp+258h] [rbp+150h] BYREF
  LPVOID v828; // [rsp+260h] [rbp+158h]
  LPVOID v829; // [rsp+268h] [rbp+160h]
  int v830; // [rsp+270h] [rbp+168h]

  LODWORD(v0) = 0;
  v810 = 0LL;
  v799 = 0;
  v809 = 0;
  v797 = 0LL;
  v780 = 0;
  v811 = LocalAlloc(0x40u, 4uLL);
  v1 = v811;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v797);
  if ( !v1 )
  {
    v797 = 0LL;
    v2 = -2147024882;
LABEL_3:
    v3 = v775[0];
    goto LABEL_4;
  }
  v797 = v1;
  *(_OWORD *)v803 = 0LL;
  v4 = 0LL;
  Src = 0LL;
  v5 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v802 = -1;
  v796 = 56;
  v2 = -1073741801;
  if ( !v7 )
    goto LABEL_234;
  v4 = v7;
  *v7 = xmmword_180824B30[0];
  v7[1] = *((_OWORD *)&_ImageBase + 533684);
  v7[2] = *((_OWORD *)&_ImageBase + 533685);
  v7[3] = *((_OWORD *)&_ImageBase + 533686);
  v7[4] = *((_OWORD *)&_ImageBase + 533687);
  v7[5] = *((_OWORD *)&_ImageBase + 533688);
  v7[6] = *((_OWORD *)&_ImageBase + 533689);
  v7[7] = *((_OWORD *)&_ImageBase + 533690);
  v7[8] = xmmword_180824B30[8];
  v7[9] = xmmword_180824B30[9];
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  if ( !v9 )
    goto LABEL_234;
  *v9 = qword_180824B20;
  v789 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v764) = RtlUIntAdd(4u, 4, (unsigned int *)&v772);
  v2 = v764;
  if ( (v764 & 0x80000000) != 0LL )
  {
    v5 = v10;
    goto LABEL_500;
  }
  v11 = RtlUIntAdd(0, v772, (unsigned int *)&dwBytes);
  v2 = v11 | 0x10000000;
  v5 = v12;
  LODWORD(v764) = v11 | 0x10000000;
  if ( v11 >= 0 )
  {
    LODWORD(v764) = RtlUIntAdd(4u, 160, (unsigned int *)&v772);
    v2 = v764;
    if ( (v764 & 0x80000000) == 0LL )
    {
      v13 = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
      v2 = v14 | v13;
      LODWORD(v764) = v14 | v13;
      if ( (v14 | v13) >= 0 )
      {
        LODWORD(v764) = RtlUIntAdd(4u, 8, (unsigned int *)&v772);
        v2 = v764;
        if ( (v764 & 0x80000000) == 0LL )
        {
          v15 = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
          v2 = v16 | v15;
          LODWORD(v764) = v16 | v15;
          if ( (v16 | v15) >= 0 )
          {
            LODWORD(v764) = RtlUIntAdd(4u, 8, (unsigned int *)&v772);
            v2 = v764;
            if ( (v764 & 0x80000000) == 0LL )
            {
              v17 = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
              v2 = v19 | v17;
              LODWORD(v764) = v19 | v17;
              if ( (v19 | v17) >= 0 )
              {
                if ( StringCchLengthW(L"Personalization-Enabled", v18, &pcchLength) < 0 )
                {
LABEL_78:
                  v2 = -1073741762;
                  goto LABEL_234;
                }
                LODWORD(v764) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&v772);
                v2 = v764;
                if ( (v764 & 0x80000000) == 0LL )
                {
                  v20 = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
                  v2 = v20 | 0x10000000;
                  LODWORD(v764) = v20 | 0x10000000;
                  if ( v20 >= 0 )
                  {
                    LODWORD(v764) = RtlUIntAdd(4u, 4, (unsigned int *)&v772);
                    v2 = v764;
                    if ( (v764 & 0x80000000) == 0LL )
                    {
                      v21 = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
                      v2 = v22 | v21;
                      LODWORD(v764) = v22 | v21;
                      if ( (v22 | v21) >= 0 )
                      {
                        LODWORD(v764) = RtlUIntAdd(4u, 4, (unsigned int *)&v772);
                        v2 = v764;
                        if ( (v764 & 0x80000000) == 0LL )
                        {
                          v23 = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
                          v2 = v24 | v23;
                          LODWORD(v764) = v24 | v23;
                          if ( (v24 | v23) >= 0 )
                          {
                            HIDWORD(Size) = dwBytes;
                            v25 = dwBytes;
                            v26 = GetProcessHeap();
                            v27 = HeapAlloc(v26, 8u, v25);
                            if ( !v27 )
                            {
                              v2 = -1073741801;
LABEL_234:
                              LODWORD(v764) = v2;
                              goto LABEL_500;
                            }
                            Src = v27;
                            LODWORD(Size) = 0;
                            v779 = v811;
                            v777 = v4;
                            v28 = v811;
                            v829 = v27;
                            v767 = (size_t)v27;
                            v828 = v5;
                            LODWORD(v781) = 8;
                            LODWORD(v764) = RtlULongLongAdd((unsigned __int64)v27, 4LL, (unsigned __int64 *)&v785);
                            v2 = v764;
                            if ( (v764 & 0x80000000) == 0LL )
                            {
                              if ( (char *)v829 + 8 > (char *)Src + HIDWORD(Size) )
                                goto LABEL_491;
                              v30 = v785;
                              *(_DWORD *)v829 = 4;
                              *v30 = 0;
                              v31 = Size + 1;
                              LODWORD(Size) = Size + 1;
                              if ( !v29 )
                                goto LABEL_465;
                              if ( Src )
                              {
                                v34 = (int *)Src;
                                v778 = (SIZE_T)Src;
                                v767 = (size_t)Src;
                                HIDWORD(v773) = 0;
                                if ( v31 )
                                {
                                  while ( 1 )
                                  {
                                    LODWORD(v764) = RtlUIntAdd(4u, *v34, (unsigned int *)&v772);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    LODWORD(v764) = RtlULongLongAdd(v778, (unsigned int)v772, &v767);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    if ( ++HIDWORD(v773) >= v36 )
                                      break;
                                    v34 = (int *)v767;
                                    v778 = v767;
                                  }
                                  v777 = v4;
                                  v34 = (int *)v767;
                                  v778 = v767;
                                  v828 = v5;
                                  LODWORD(v781) = v35;
                                  v779 = v28;
                                }
                                LODWORD(v764) = RtlULongLongAdd((unsigned __int64)v34, 4LL, (unsigned __int64 *)&v785);
                                v2 = v764;
                                if ( (v764 & 0x80000000) == 0LL )
                                {
                                  if ( v37 + v778 + 4 > (unsigned __int64)Src + HIDWORD(Size) )
                                    goto LABEL_491;
                                  *(_DWORD *)v778 = v37;
                                  memcpy_0(v785, v4, v37);
                                  v33 = Size;
                                  goto LABEL_34;
                                }
                              }
                              else
                              {
                                LODWORD(v764) = RtlUIntAdd(4u, v29, (unsigned int *)&v772);
                                v2 = v764;
                                if ( (v764 & 0x80000000) != 0LL )
                                  goto LABEL_500;
                                v32 = RtlUIntAdd(HIDWORD(Size), v772, (unsigned int *)&Size + 1);
                                v33 = Size;
                                v2 = v32;
                                LODWORD(v764) = v32;
                                if ( v32 >= 0 )
                                {
LABEL_34:
                                  LODWORD(Size) = ++v33;
                                  goto LABEL_45;
                                }
                              }
                              if ( v2 < 0 )
                                goto LABEL_500;
LABEL_45:
                              if ( v5 )
                              {
                                if ( !(_DWORD)v781 )
                                  goto LABEL_465;
                              }
                              else if ( (_DWORD)v781 )
                              {
                                goto LABEL_465;
                              }
                              if ( Src )
                              {
                                v40 = (int *)Src;
                                v767 = (size_t)Src;
                                HIDWORD(v773) = 0;
                                if ( v33 )
                                {
                                  do
                                  {
                                    LODWORD(v764) = RtlUIntAdd(4u, *v40, (unsigned int *)&v772);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    LODWORD(v764) = RtlULongLongAdd(v41, (unsigned int)v772, &v767);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    v40 = (int *)v767;
                                    ++HIDWORD(v773);
                                  }
                                  while ( HIDWORD(v773) < v42 );
                                  v828 = v5;
                                  v777 = v4;
                                  v779 = v28;
                                }
                                LODWORD(v764) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (unsigned __int64 *)&v785);
                                v2 = v764;
                                if ( (v764 & 0x80000000) == 0LL )
                                {
                                  if ( (char *)v44 + v43 + 4 > (char *)Src + HIDWORD(Size) )
                                    goto LABEL_491;
                                  *v44 = v43;
                                  if ( v5 )
                                    memcpy_0(v785, v5, v43);
                                  v39 = Size;
                                  goto LABEL_52;
                                }
                              }
                              else
                              {
                                LODWORD(v764) = RtlUIntAdd(4u, v781, (unsigned int *)&v772);
                                v2 = v764;
                                if ( (v764 & 0x80000000) != 0LL )
                                  goto LABEL_500;
                                v38 = RtlUIntAdd(HIDWORD(Size), v772, (unsigned int *)&Size + 1);
                                v39 = Size;
                                v2 = v38;
                                LODWORD(v764) = v38;
                                if ( v38 >= 0 )
                                {
LABEL_52:
                                  LODWORD(Size) = ++v39;
                                  goto LABEL_64;
                                }
                              }
                              if ( v2 < 0 )
                                goto LABEL_500;
LABEL_64:
                              if ( Src )
                              {
                                v48 = (int *)Src;
                                v767 = (size_t)Src;
                                HIDWORD(v773) = 0;
                                if ( v39 )
                                {
                                  do
                                  {
                                    LODWORD(v764) = RtlUIntAdd(4u, *v48, (unsigned int *)&v772);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    LODWORD(v764) = RtlULongLongAdd(v49, (unsigned int)v772, &v767);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    v48 = (int *)v767;
                                    ++HIDWORD(v773);
                                  }
                                  while ( HIDWORD(v773) < v50 );
                                  v828 = v5;
                                  v777 = v4;
                                  v779 = v28;
                                }
                                LODWORD(v764) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v785);
                                v2 = v764;
                                if ( (v764 & 0x80000000) == 0LL )
                                {
                                  if ( v51 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                    goto LABEL_491;
                                  v52 = v785;
                                  v53 = v789;
                                  *v51 = 8;
                                  *v52 = v53;
                                  v47 = Size;
                                  goto LABEL_67;
                                }
                              }
                              else
                              {
                                LODWORD(v764) = RtlUIntAdd(4u, 8, (unsigned int *)&v772);
                                v2 = v764;
                                if ( (v764 & 0x80000000) != 0LL )
                                  goto LABEL_500;
                                v45 = RtlUIntAdd(HIDWORD(Size), v772, (unsigned int *)&Size + 1);
                                v47 = Size;
                                v2 = v45;
                                LODWORD(v764) = v45;
                                if ( v45 >= 0 )
                                {
LABEL_67:
                                  LODWORD(Size) = v47 + 1;
                                  goto LABEL_77;
                                }
                              }
                              if ( v2 < 0 )
                                goto LABEL_500;
LABEL_77:
                              if ( StringCchLengthW(L"Personalization-Enabled", v46, &v767) < 0 )
                                goto LABEL_78;
                              LODWORD(v764) = RtlULongLongAdd(v767, 1LL, &v767);
                              v2 = v764;
                              if ( (v764 & 0x80000000) == 0LL )
                              {
                                if ( 2 * (_DWORD)v767 )
                                {
                                  if ( !Src )
                                  {
                                    LODWORD(v764) = RtlUIntAdd(4u, 2 * (int)v767, (unsigned int *)&v772);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) == 0LL )
                                    {
                                      v55 = RtlUIntAdd(HIDWORD(Size), v772, (unsigned int *)&Size + 1);
                                      v54 = Size;
                                      v2 = v55;
                                      LODWORD(v764) = v55;
                                      if ( v55 >= 0 )
                                      {
                                        v54 = Size + 1;
                                        LODWORD(v764) = 0;
                                        LODWORD(Size) = Size + 1;
                                        v2 = 0;
                                      }
                                    }
                                    goto LABEL_95;
                                  }
                                  v56 = (int *)Src;
                                  v767 = (size_t)Src;
                                  HIDWORD(v773) = 0;
                                  if ( v54 )
                                  {
                                    do
                                    {
                                      LODWORD(v764) = RtlUIntAdd(4u, *v56, (unsigned int *)&v772);
                                      v2 = v764;
                                      if ( (v764 & 0x80000000) != 0LL )
                                        goto LABEL_95;
                                      LODWORD(v764) = RtlULongLongAdd(v57, (unsigned int)v772, &v767);
                                      v2 = v764;
                                      if ( (v764 & 0x80000000) != 0LL )
                                        goto LABEL_95;
                                      v56 = (int *)v767;
                                    }
                                    while ( ++HIDWORD(v773) < v54 );
                                  }
                                  LODWORD(v764) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v785);
                                  v2 = v764;
                                  if ( (v764 & 0x80000000) != 0LL )
                                    goto LABEL_95;
                                  if ( (char *)v58 + v59 + 4 <= (char *)Src + HIDWORD(Size) )
                                  {
                                    v60 = v785;
                                    *v58 = v59;
                                    memcpy_0(v60, L"Personalization-Enabled", (unsigned int)v59);
                                    v54 = Size + 1;
                                    LODWORD(Size) = Size + 1;
                                    goto LABEL_95;
                                  }
                                  v2 = -1073741789;
                                }
                                else
                                {
                                  v2 = -1073741811;
                                }
                                LODWORD(v764) = v2;
                              }
LABEL_95:
                              if ( v2 < 0 )
                                goto LABEL_500;
                              if ( Src )
                              {
                                v64 = (int *)Src;
                                v767 = (size_t)Src;
                                HIDWORD(v773) = 0;
                                if ( v54 )
                                {
                                  do
                                  {
                                    LODWORD(v764) = RtlUIntAdd(4u, *v64, (unsigned int *)&v772);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    LODWORD(v764) = RtlULongLongAdd(v65, (unsigned int)v772, &v767);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    v64 = (int *)v767;
                                    ++HIDWORD(v773);
                                  }
                                  while ( HIDWORD(v773) < v66 );
                                  v828 = v5;
                                  v777 = v4;
                                  v779 = v28;
                                }
                                LODWORD(v764) = RtlULongLongAdd((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v785);
                                v2 = v764;
                                if ( (v764 & 0x80000000) == 0LL )
                                {
                                  if ( v67 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                    goto LABEL_491;
                                  v68 = v785;
                                  *v67 = v62;
                                  *v68 = 0;
                                  v63 = Size;
                                  goto LABEL_99;
                                }
                              }
                              else
                              {
                                LODWORD(v764) = RtlUIntAdd(4u, 4, (unsigned int *)&v772);
                                v2 = v764;
                                if ( (v764 & 0x80000000) != 0LL )
                                  goto LABEL_500;
                                v61 = RtlUIntAdd(HIDWORD(Size), v772, (unsigned int *)&Size + 1);
                                v63 = Size;
                                v2 = v61;
                                LODWORD(v764) = v61;
                                if ( v61 >= 0 )
                                {
LABEL_99:
                                  LODWORD(Size) = ++v63;
                                  goto LABEL_109;
                                }
                              }
                              if ( v2 < 0 )
                                goto LABEL_500;
LABEL_109:
                              if ( Src )
                              {
                                v70 = (int *)Src;
                                v767 = (size_t)Src;
                                HIDWORD(v773) = 0;
                                if ( v63 )
                                {
                                  do
                                  {
                                    LODWORD(v764) = RtlUIntAdd(4u, *v70, (unsigned int *)&v772);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    LODWORD(v764) = RtlULongLongAdd(v71, (unsigned int)v772, &v767);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_500;
                                    v70 = (int *)v767;
                                    ++HIDWORD(v773);
                                  }
                                  while ( HIDWORD(v773) < v72 );
                                  v828 = v5;
                                  v62 = 4LL;
                                  v777 = v4;
                                  v779 = v28;
                                }
                                LODWORD(v764) = RtlULongLongAdd((unsigned __int64)v70, v62, (unsigned __int64 *)&v785);
                                v2 = v764;
                                if ( (v764 & 0x80000000) == 0LL )
                                {
                                  if ( v73 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                                    goto LABEL_491;
                                  v74 = v785;
                                  *v73 = v69;
                                  *v74 = v69;
                                  goto LABEL_112;
                                }
                              }
                              else
                              {
                                LODWORD(v764) = RtlUIntAdd(v62, v62, (unsigned int *)&v772);
                                v2 = v764;
                                if ( (v764 & 0x80000000) != 0LL )
                                  goto LABEL_500;
                                LODWORD(v764) = RtlUIntAdd(HIDWORD(Size), v772, (unsigned int *)&Size + 1);
                                v2 = v764;
                                if ( (v764 & 0x80000000) == 0LL )
                                {
LABEL_112:
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_122;
                                }
                              }
                              if ( v2 < 0 )
                                goto LABEL_500;
LABEL_122:
                              LODWORD(v764) = RtlUIntAdd(v69, v69, (unsigned int *)&v772);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(dwBytes) = v772;
                              LODWORD(v764) = RtlUIntAdd(v75, 8, (unsigned int *)&v772);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(v764) = RtlUIntAdd(v76, v772, (unsigned int *)&dwBytes);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_134;
                              LODWORD(v764) = RtlUIntAdd(v77, v77, (unsigned int *)&v772);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(v764) = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_134;
                              LODWORD(v764) = RtlUIntAdd(v78, v78, (unsigned int *)&v772);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(v764) = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_134;
                              LODWORD(v764) = RtlUIntAdd(v79, v79, (unsigned int *)&v772);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(v764) = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_134;
                              LODWORD(v764) = RtlUIntAdd(v80, v80, (unsigned int *)&v772);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(v764) = RtlUIntAdd(dwBytes, v772, (unsigned int *)&dwBytes);
                              v2 = v764;
                              if ( (v764 & 0x80000000) != 0LL )
                              {
LABEL_134:
                                if ( v2 < 0 )
                                  goto LABEL_500;
                                v81 = v775[0];
                              }
                              else
                              {
                                v81 = dwBytes;
                              }
                              LODWORD(dwBytes) = v81;
                              v771 = 0LL;
                              LODWORD(v786) = 0;
                              v766 = 0LL;
                              v768 = 0LL;
                              v769 = 0LL;
                              v773 = 0LL;
                              v783 = 0LL;
                              v829 = 0LL;
                              pcchLength = __rdtsc();
                              v800 = 8;
                              v84 = RtlUIntAdd(8u, SHIDWORD(Size), &v800);
                              if ( v84 >= 0 )
                              {
                                v85 = (v800 + 7) & 0xFFFFFFF8;
                                if ( v85 < v800 )
                                {
                                  v2 = -805306219;
                                  goto LABEL_234;
                                }
                                v800 = (v800 + 7) & 0xFFFFFFF8;
                                v765 = v28;
                                v86 = v85;
                                LODWORD(v781) = v82;
                                v87 = GetProcessHeap();
                                v782 = (SIZE_T)HeapAlloc(v87, 8u, v86);
                                v88 = v782;
                                if ( !v782 )
                                {
                                  v2 = -805306345;
                                  goto LABEL_234;
                                }
                                *(_DWORD *)v782 = Size;
                                v778 = v88;
                                v84 = RtlULongLongAdd(v88, 4LL, &v778);
                                lpMem = v89;
                                v28 = v765;
                                LODWORD(dwBytes) = v781;
                                v828 = v5;
                                v777 = v4;
                                v779 = v765;
                                if ( v84 < 0 )
                                  goto LABEL_144;
                                v90 = v778;
                                *(_DWORD *)v778 = HIDWORD(Size);
                                v84 = RtlULongLongAdd(v90, 4LL, &v778);
                                lpMem = v91;
                                LODWORD(dwBytes) = v781;
                                v828 = v5;
                                v777 = v4;
                                v779 = v92;
                                if ( v84 < 0 )
                                {
LABEL_144:
                                  v93 = GetProcessHeap();
                                  HeapFree(v93, 0, lpMem);
                                  v83 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v91[v800 - 8] = pcchLength;
                                  memcpy_0((void *)v778, Src, HIDWORD(Size));
                                  v83 = v800;
                                  v771 = (LPVOID)v782;
                                  LODWORD(v786) = v800;
                                  LODWORD(dwBytes) = v781;
                                  v828 = v5;
                                  v777 = v4;
                                  v779 = v28;
                                }
                              }
                              v2 = v84 | 0x10000000;
                              LODWORD(v764) = v2;
                              if ( v2 < 0 )
                                goto LABEL_206;
                              v94 = (unsigned __int8 *)v771;
                              v765 = 0LL;
                              if ( !v771 )
                              {
                                v2 = -805306355;
                                goto LABEL_234;
                              }
                              if ( !v83 || (v778 = v83 + 8LL, (v774 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v778)) == 0) )
                              {
                                v2 = -805306367;
                                LODWORD(v764) = -805306367;
                                goto LABEL_208;
                              }
                              v95 = 0;
                              v776 = 0;
                              v96 = 0LL;
                              if ( (_DWORD)v786 )
                              {
                                do
                                  v95 ^= v94[v96++];
                                while ( v96 < (unsigned int)v786 );
                                v776 = v95;
                              }
                              v767 = v774;
                              v97 = -1;
                              lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
                              LODWORD(v781) = 0;
                              v98 = v94;
                              LODWORD(v764) = 0;
                              v99 = 0;
                              v100 = v786 & 7;
                              if ( (v786 & 7) != 0 )
                              {
                                v101 = 0;
                                v102 = 56;
                                do
                                {
                                  v103 = *v98++;
                                  LODWORD(v781) = v103;
                                  if ( (unsigned int)v0 >= 4 )
                                  {
                                    LODWORD(v781) = (_DWORD)v781 << v102;
                                    v101 |= v781;
                                  }
                                  else
                                  {
                                    LODWORD(v781) = (_DWORD)v781 << (v102 - 32);
                                    v99 |= v781;
                                  }
                                  LODWORD(v0) = v0 + 1;
                                  LODWORD(v781) = v101;
                                  v102 -= 8;
                                  LODWORD(v764) = v99;
                                }
                                while ( (int)v0 < v100 );
                                v99 ^= 0xB17A307A;
                                v104 = (_BYTE *)v767;
                                v105 = v101 ^ 0x42F6B18D;
                                v771 = v94;
                                v106 = 0;
                                v828 = v5;
                                v107 = v99;
                                v777 = v4;
                                v108 = v105;
                                v779 = v28;
                                do
                                {
                                  pcchLength = (size_t)(v104 + 1);
                                  if ( v106 >= 4 )
                                  {
                                    v108 = __ROL4__(v108, 8);
                                    v109 = v108;
                                  }
                                  else
                                  {
                                    v107 = __ROL4__(v107, 8);
                                    v109 = v107;
                                  }
                                  *v104 = v109;
                                  ++v106;
                                  v104 = (_BYTE *)pcchLength;
                                }
                                while ( v106 < v100 );
                                v94 = (unsigned __int8 *)v771;
                                v767 = pcchLength;
                                LODWORD(v0) = 0;
                                if ( (unsigned int)v100 <= 4 )
                                {
                                  v97 = 0;
                                  if ( (unsigned int)v100 < 4 )
                                    v99 = v99 >> (8 * (4 - v100)) << (8 * (4 - v100));
                                }
                                else
                                {
                                  v97 = v105 >> (8 * (8 - v100)) << (8 * (8 - v100));
                                }
                              }
                              pcchLength = (unsigned __int64)(unsigned int)v786 >> 3;
                              if ( pcchLength )
                              {
                                v110 = v98 + 2;
                                v111 = pcchLength;
                                v112 = (_BYTE *)(v767 + 7);
                                v113 = v781;
                                v114 = v764;
                                v115 = WORD2(lpMem);
                                LODWORD(v772) = WORD1(lpMem);
                                do
                                {
                                  v116 = *(v110 - 1) | (*(v110 - 2) << 8);
                                  v117 = v110[2] << 8;
                                  v118 = *v110;
                                  v110 += 8;
                                  v119 = *(v110 - 7) | ((v118 | (v116 << 8)) << 8);
                                  v120 = *(v110 - 3) | ((*(v110 - 4) | ((*(v110 - 5) | v117) << 8)) << 8);
                                  v121 = v120 ^ v97;
                                  v122 = v99 ^ v119 ^ (v121 - 19032);
                                  v123 = __ROR4__(v122, 15);
                                  v124 = HIDWORD(lpMem) ^ v122;
                                  v125 = (__ROR4__(v124, 7) + WORD1(lpMem) * v123) ^ v121;
                                  v126 = (v115 * __ROR4__(v125 - 1313519016, 9) - __ROR4__(v125, 10)) ^ v124;
                                  v127 = (__ROL4__(v126, 5) + HIWORD(lpMem) * __ROL4__(v126 ^ v115, 4)) ^ v125;
                                  v128 = (HIDWORD(lpMem) - (v127 ^ 0xB1B54A58)) ^ v126;
                                  v129 = (WORD1(lpMem) * (v128 - 19032) - (v128 >> 6)) ^ v127;
                                  v130 = (19032 * (v115 ^ __ROR4__(v129, 15))) ^ v128;
                                  v131 = (v115 * (HIWORD(lpMem) + __ROR4__(~v130, 3))) ^ v129;
                                  v132 = (v131 - 19032 - HIDWORD(lpMem)) ^ v130;
                                  v133 = (v772 * (v132 ^ HIWORD(lpMem))) ^ __ROR4__(v132, 10) ^ v131;
                                  v134 = __ROR4__(v133, 3) ^ (v115 * __ROL4__(v133 ^ 0x4A58, 6)) ^ v132;
                                  v135 = (19032 * (__ROR4__(v134, 15) - HIWORD(lpMem))) ^ v133;
                                  v136 = (v135 >> 15) ^ (19032 * __ROL4__(v135 - v115, 3)) ^ (v135 >> 1) ^ (19032 * (v135 ^ HIWORD(lpMem))) ^ v134;
                                  v137 = (WORD1(lpMem) * (v136 - v115) - (v136 >> 13)) ^ v135;
                                  v138 = __ROR4__(v137, 11) ^ (v115 * __ROR4__(-1313519016 - v137, 9)) ^ v136;
                                  v139 = (v138 + 1313519016 - HIWORD(lpMem)) ^ v137;
                                  v140 = (19032 * (v772 ^ v139) - __ROR4__(v139, 7)) ^ v138;
                                  v141 = (WORD1(lpMem) * __ROL4__(HIWORD(lpMem) ^ v140, 4) - __ROR4__(v140, 16)) ^ v139;
                                  v142 = (__ROR4__(v141, 4) + v115 * __ROR4__(-1313519016 - v141, 10)) ^ v140;
                                  v143 = __ROR4__(v142, 9) ^ (HIWORD(lpMem) * __ROR4__(v142 + 1313519016, 4)) ^ v141;
                                  v144 = (19032 * __ROL4__(HIDWORD(lpMem) ^ v143, 8) - __ROL4__(v143, 2)) ^ v142;
                                  v145 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v144, 11) - __ROR4__(v144, 12)) ^ v143;
                                  v146 = (v145 >> 8) ^ (v115 * (WORD1(lpMem) ^ v145)) ^ v144;
                                  v147 = v146 ^ 0xB1B54A58;
                                  v148 = v114 ^ v146;
                                  *(v112 - 4) = v148;
                                  v114 = v119;
                                  v149 = v113 ^ HIDWORD(lpMem) ^ v147 ^ v145;
                                  v150 = __ROR4__(v148, 8);
                                  *v112 = v149;
                                  v113 = v120;
                                  *(v112 - 5) = v150;
                                  v112 += 8;
                                  v151 = __ROR4__(v149, 8);
                                  *(v112 - 9) = v151;
                                  v152 = __ROR4__(v150, 8);
                                  *(v112 - 14) = v152;
                                  v153 = __ROR4__(v151, 8);
                                  *(v112 - 10) = v153;
                                  v154 = __ROR4__(v152, 8);
                                  v155 = __ROR4__(v153, 8);
                                  *(v112 - 15) = v154;
                                  *(v112 - 11) = v155;
                                  v97 = __ROR4__(v155, 8);
                                  v99 = __ROR4__(v154, 8);
                                  --v111;
                                }
                                while ( v111 );
                                v95 = v776;
                                LODWORD(v0) = 0;
                                v4 = v777;
                                v5 = v828;
                                v28 = v779;
                                v94 = (unsigned __int8 *)v771;
                              }
                              LODWORD(v772) = dwBytes;
                              pcchLength = (size_t)v94;
                              *(_QWORD *)(v774 + (unsigned int)v786) = v95;
                              v823 = 8LL;
                              v824 = 160LL;
                              v156 = GetProcessHeap();
                              v157 = HeapAlloc(v156, 8u, 0x30uLL);
                              lpMem = v157;
                              if ( !v157 )
                              {
                                v158 = -1073741801;
                                goto LABEL_188;
                              }
                              LODWORD(dwBytes) = v772;
                              *v157 = v778;
                              v771 = v94;
                              v159 = GetProcessHeap();
                              v160 = HeapAlloc(v159, 8u, (unsigned int)v778);
                              if ( v160 )
                              {
                                v162 = lpMem;
                                *((_QWORD *)lpMem + 1) = v160;
                                v163 = (void *)v162[1];
                                lpMem = v162;
                                memcpy_0(v163, (const void *)v774, (unsigned int)v778);
                                v828 = v94;
                                v164 = lpMem;
                                v765 = v28;
                                LODWORD(v772) = dwBytes;
                                *((_DWORD *)lpMem + 4) = 160;
                                v165 = GetProcessHeap();
                                v166 = HeapAlloc(v165, 8u, 0xA0uLL);
                                if ( !v166 )
                                {
LABEL_180:
                                  v158 = -1073741801;
                                  v170 = lpMem;
                                  v765 = 0LL;
                                  pcchLength = *((_QWORD *)lpMem + 1);
                                  if ( pcchLength )
                                  {
                                    v171 = GetProcessHeap();
                                    HeapFree(v171, 0, (LPVOID)pcchLength);
                                    v170 = lpMem;
                                    *((_QWORD *)lpMem + 1) = 0LL;
                                  }
                                  pcchLength = v170[3];
                                  if ( pcchLength )
                                  {
                                    v172 = GetProcessHeap();
                                    HeapFree(v172, 0, (LPVOID)pcchLength);
                                    v170 = lpMem;
                                    *((_QWORD *)lpMem + 3) = 0LL;
                                  }
                                  pcchLength = v170[5];
                                  if ( pcchLength )
                                  {
                                    v173 = GetProcessHeap();
                                    HeapFree(v173, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)lpMem + 5) = 0LL;
                                  }
                                  v174 = GetProcessHeap();
                                  HeapFree(v174, 0, lpMem);
LABEL_188:
                                  v779 = v28;
                                  v176 = GetProcessHeap();
                                  HeapFree(v176, 0, (LPVOID)v774);
                                  v177 = v765;
                                  if ( v765 )
                                  {
                                    pcchLength = *((_QWORD *)v765 + 1);
                                    if ( pcchLength )
                                    {
                                      v178 = GetProcessHeap();
                                      HeapFree(v178, 0, (LPVOID)pcchLength);
                                      v177 = v765;
                                      *((_QWORD *)v765 + 1) = 0LL;
                                    }
                                    pcchLength = v177[3];
                                    if ( pcchLength )
                                    {
                                      v179 = GetProcessHeap();
                                      HeapFree(v179, 0, (LPVOID)pcchLength);
                                      v177 = v765;
                                      *((_QWORD *)v765 + 3) = 0LL;
                                    }
                                    pcchLength = v177[5];
                                    if ( pcchLength )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, (LPVOID)pcchLength);
                                      *((_QWORD *)v765 + 5) = 0LL;
                                    }
                                    v181 = GetProcessHeap();
                                    HeapFree(v181, 0, v765);
                                    v182 = v766;
                                    v183 = v771;
                                    v184 = dwBytes;
                                    v779 = v28;
                                  }
                                  else
                                  {
                                    v183 = v771;
                                    v182 = v766;
                                    v184 = dwBytes;
                                  }
                                  v2 = v158 | 0x10000000;
                                  v774 = (SIZE_T)v183;
                                  LODWORD(v764) = v2;
                                  *(_QWORD *)v775 = v28;
                                  LODWORD(v781) = v184;
                                  v765 = v182;
                                  if ( v2 < 0 )
                                    goto LABEL_207;
                                  v185 = *v182;
                                  v778 = (SIZE_T)v182;
                                  LODWORD(v764) = 4;
                                  v187 = RtlUIntAdd(4u, v185, (unsigned int *)&v764);
                                  if ( v187 >= 0 )
                                  {
                                    v187 = RtlUIntAdd(v764, v186, (unsigned int *)&v764);
                                    if ( v187 >= 0 )
                                    {
                                      v187 = RtlUIntAdd(v764, *(_DWORD *)(v188 + 16), (unsigned int *)&v764);
                                      if ( v187 >= 0 )
                                      {
                                        v187 = RtlUIntAdd(v764, v189, (unsigned int *)&v764);
                                        if ( v187 >= 0 )
                                        {
                                          v187 = RtlUIntAdd(v764, *(_DWORD *)(v190 + 32), (unsigned int *)&v764);
                                          if ( v187 >= 0 )
                                          {
                                            LODWORD(v772) = v764;
                                            v191 = v764;
                                            v192 = GetProcessHeap();
                                            v193 = HeapAlloc(v192, 8u, v191);
                                            v767 = (size_t)v193;
                                            if ( !v193 )
                                              goto LABEL_205;
                                            lpMem = v193;
                                            *v193 = *(_DWORD *)v778;
                                            v208 = RtlULongLongAdd(
                                                     (unsigned __int64)v193,
                                                     4LL,
                                                     (unsigned __int64 *)&lpMem);
                                            v28 = *(void **)v775;
                                            v187 = v208;
                                            v786 = v210;
                                            v771 = (LPVOID)v774;
                                            v766 = v209;
                                            LODWORD(dwBytes) = v781;
                                            v779 = *(LPVOID *)v775;
                                            if ( v208 >= 0 )
                                            {
                                              memcpy_0(lpMem, v209[1], *(unsigned int *)v209);
                                              v187 = RtlULongLongAdd(
                                                       (unsigned __int64)lpMem,
                                                       *(unsigned int *)v778,
                                                       (unsigned __int64 *)&lpMem);
                                              v786 = v767;
                                              v766 = v211;
                                              LODWORD(dwBytes) = v781;
                                              v779 = v28;
                                              v771 = (LPVOID)v774;
                                              if ( v187 >= 0 )
                                              {
                                                v212 = lpMem;
                                                *(_DWORD *)lpMem = v211[4];
                                                v187 = RtlULongLongAdd(
                                                         (unsigned __int64)v212,
                                                         4LL,
                                                         (unsigned __int64 *)&lpMem);
                                                v786 = v214;
                                                v766 = (LPVOID)v213;
                                                LODWORD(dwBytes) = v781;
                                                v779 = v28;
                                                v771 = v215;
                                                if ( v187 >= 0 )
                                                {
                                                  memcpy_0(
                                                    lpMem,
                                                    *(const void **)(v213 + 24),
                                                    *(unsigned int *)(v213 + 16));
                                                  v187 = RtlULongLongAdd(
                                                           (unsigned __int64)lpMem,
                                                           *(unsigned int *)(v778 + 16),
                                                           (unsigned __int64 *)&lpMem);
                                                  v786 = v767;
                                                  v766 = v216;
                                                  LODWORD(dwBytes) = v781;
                                                  v779 = v28;
                                                  v771 = (LPVOID)v774;
                                                  if ( v187 >= 0 )
                                                  {
                                                    v217 = lpMem;
                                                    *(_DWORD *)lpMem = v216[8];
                                                    v187 = RtlULongLongAdd(
                                                             (unsigned __int64)v217,
                                                             4LL,
                                                             (unsigned __int64 *)&lpMem);
                                                    v786 = v219;
                                                    v766 = (LPVOID)v218;
                                                    LODWORD(dwBytes) = v781;
                                                    v779 = v28;
                                                    v771 = v220;
                                                    if ( v187 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        lpMem,
                                                        *(const void **)(v218 + 40),
                                                        *(unsigned int *)(v218 + 32));
                                                      v187 = RtlULongLongAdd(
                                                               (unsigned __int64)lpMem,
                                                               *(unsigned int *)(v778 + 32),
                                                               (unsigned __int64 *)&lpMem);
                                                      LODWORD(dwBytes) = v781;
                                                      v786 = v767;
                                                      v771 = (LPVOID)v774;
                                                      v766 = v765;
                                                      v779 = v28;
                                                      if ( v187 >= 0 )
                                                      {
                                                        v768 = (LPVOID)v767;
                                                        v183 = (void *)v774;
                                                        HIDWORD(v773) = v772;
                                                        v221 = v781;
                                                        v766 = v765;
                                                        v779 = v28;
                                                        v771 = (LPVOID)v774;
                                                        goto LABEL_244;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v222 = GetProcessHeap();
                                            HeapFree(v222, 0, (LPVOID)v786);
                                            v183 = v771;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v221 = dwBytes;
LABEL_244:
                                  v2 = v187 | 0x10000000;
                                  LODWORD(v764) = v2;
                                  if ( v2 < 0 )
                                    goto LABEL_207;
                                  v804 = 8;
                                  v223 = RtlUIntAdd(8u, v221, &v804);
                                  v2 = v223 | 0x10000000;
                                  LODWORD(v764) = v223 | 0x10000000;
                                  if ( v223 < 0 )
                                    goto LABEL_207;
                                  v227 = (v804 + 7) & 0xFFFFFFF8;
                                  if ( v227 < v804 )
                                  {
                                    v2 = -1073741675;
LABEL_354:
                                    LODWORD(v764) = v2;
                                    goto LABEL_207;
                                  }
                                  v807 = (v804 + 7) & 0xFFFFFFF8;
                                  v768 = v226;
                                  v771 = v183;
                                  v766 = v225;
                                  LODWORD(v764) = RtlUIntAdd(v227, v224, &v807);
                                  v2 = v764;
                                  if ( (v764 & 0x80000000) != 0LL )
                                    goto LABEL_207;
                                  v766 = v228;
                                  v771 = v183;
                                  v768 = v229;
                                  if ( !Src || (v766 = v228, v771 = v183, v768 = v229, (unsigned int)Size <= 1) )
                                  {
LABEL_251:
                                    v2 = -1073741811;
                                    goto LABEL_354;
                                  }
                                  v230 = (int *)Src;
                                  v765 = Src;
                                  LODWORD(v772) = 0;
                                  v779 = v28;
                                  do
                                  {
                                    v775[0] = *v230;
                                    LODWORD(v764) = RtlULongLongAdd(
                                                      (unsigned __int64)v230,
                                                      4LL,
                                                      (unsigned __int64 *)&v765);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_207;
                                    LODWORD(v764) = RtlULongLongAdd(
                                                      (unsigned __int64)v765,
                                                      (unsigned int)v775[0],
                                                      (unsigned __int64 *)&v765);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_207;
                                    v230 = (int *)v765;
                                    LODWORD(v772) = v772 + 1;
                                  }
                                  while ( !(_DWORD)v772 );
                                  LODWORD(v786) = *(_DWORD *)v765;
                                  LODWORD(v764) = RtlULongLongAdd(
                                                    (unsigned __int64)v765,
                                                    4LL,
                                                    (unsigned __int64 *)&v765);
                                  v2 = v764;
                                  if ( (v764 & 0x80000000) != 0LL )
                                    goto LABEL_207;
                                  if ( !Src || (unsigned int)Size <= 2 )
                                    goto LABEL_251;
                                  v231 = (int *)Src;
                                  v765 = Src;
                                  LODWORD(v772) = 0;
                                  do
                                  {
                                    v775[0] = *v231;
                                    LODWORD(v764) = RtlULongLongAdd(
                                                      (unsigned __int64)v231,
                                                      4LL,
                                                      (unsigned __int64 *)&v765);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_207;
                                    LODWORD(v764) = RtlULongLongAdd(
                                                      (unsigned __int64)v765,
                                                      (unsigned int)v775[0],
                                                      (unsigned __int64 *)&v765);
                                    v2 = v764;
                                    if ( (v764 & 0x80000000) != 0LL )
                                      goto LABEL_207;
                                    v231 = (int *)v765;
                                    LODWORD(v772) = v772 + 1;
                                  }
                                  while ( (unsigned int)v772 < 2 );
                                  v775[0] = *(_DWORD *)v765;
                                  LODWORD(v764) = RtlULongLongAdd(
                                                    (unsigned __int64)v765,
                                                    4LL,
                                                    (unsigned __int64 *)&v765);
                                  v2 = v764;
                                  if ( (v764 & 0x80000000) != 0LL )
                                    goto LABEL_207;
                                  LODWORD(dwBytes) = 4;
                                  LODWORD(v764) = RtlUIntAdd(4u, v807, (unsigned int *)&dwBytes);
                                  v2 = v764;
                                  if ( (v764 & 0x80000000) != 0LL )
                                    goto LABEL_270;
                                  LODWORD(v764) = RtlUIntAdd(dwBytes, v232, (unsigned int *)&dwBytes);
                                  v2 = v764;
                                  if ( (v764 & 0x80000000) != 0LL
                                    || (LODWORD(v764) = RtlUIntAdd(dwBytes, v786, (unsigned int *)&dwBytes),
                                        v2 = v764,
                                        (v764 & 0x80000000) != 0LL)
                                    || (LODWORD(v764) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                                        v2 = v764,
                                        (v764 & 0x80000000) != 0LL)
                                    || (LODWORD(v764) = RtlUIntAdd(dwBytes, v775[0], (unsigned int *)&dwBytes),
                                        v2 = v764,
                                        (v764 & 0x80000000) != 0LL) )
                                  {
LABEL_270:
                                    if ( v2 < 0 )
                                      goto LABEL_207;
                                    v235 = v812;
                                  }
                                  else
                                  {
                                    v235 = dwBytes;
                                  }
                                  LODWORD(v773) = v235;
                                  if ( v235 > 0x400000 )
                                  {
                                    v2 = -2147418113;
                                    goto LABEL_354;
                                  }
                                  v774 = v234;
                                  *(_QWORD *)v775 = v183;
                                  v777 = v28;
                                  v828 = v4;
                                  lpMem = v5;
                                  v765 = v233;
                                  v236 = GetProcessHeap();
                                  v237 = HeapAlloc(v236, 8u, v235);
                                  if ( v237 )
                                  {
                                    v238 = v237;
                                    v769 = v237;
                                    v239 = (void *)v774;
                                    if ( !v774 )
                                    {
                                      v2 = -2147024809;
                                      v183 = *(void **)v775;
                                      v766 = v765;
                                      v771 = *(LPVOID *)v775;
                                      v769 = v238;
LABEL_278:
                                      LODWORD(v764) = v2;
                                      v768 = v239;
                                      goto LABEL_207;
                                    }
                                    v819[0] = v774;
                                    v819[1] = v238;
                                    v820 = HIDWORD(v773);
                                    v821 = v235;
                                    v822 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v244 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v819);
                                      v241 = v773;
                                      v2 = v244 | 0x10000000;
                                      LODWORD(v764) = v244 | 0x10000000;
                                      if ( v244 >= 0 )
                                      {
                                        v241 = v821;
                                        v245 = v28;
                                        v246 = (void *)v774;
                                        v247 = v4;
                                        v248 = *(void **)v775;
                                        v249 = v5;
                                        goto LABEL_293;
                                      }
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v2 = LastError;
                                      if ( LastError > 0 )
                                        v2 = (unsigned __int16)LastError | 0x80070000;
                                      v241 = v773;
                                      if ( v2 >= 0 )
                                        v2 = -2147467259;
                                      LODWORD(v764) = v2;
                                    }
                                    if ( v2 == -805306333 )
                                    {
                                      v2 = -2147024774;
                                      v183 = *(void **)v775;
                                      v242 = (void *)v774;
                                      v766 = v765;
LABEL_287:
                                      v771 = v183;
                                      goto LABEL_288;
                                    }
                                    v249 = v5;
                                    v246 = (void *)v774;
                                    v247 = v4;
                                    v766 = v765;
                                    v245 = v28;
                                    v248 = *(void **)v775;
                                    v771 = *(LPVOID *)v775;
                                    v183 = *(void **)v775;
                                    v768 = (LPVOID)v774;
                                    if ( v2 < 0 )
                                      goto LABEL_207;
LABEL_293:
                                    pcchLength = 0LL;
                                    if ( v241 < 4 )
                                    {
                                      v2 = -805306306;
                                      v28 = v777;
                                      v5 = v249;
                                      v183 = v248;
LABEL_295:
                                      v4 = v247;
                                      v766 = v765;
                                      v771 = v248;
LABEL_296:
                                      LODWORD(v764) = v2;
                                      v768 = v246;
                                      goto LABEL_207;
                                    }
                                    v28 = v245;
                                    v5 = lpMem;
                                    v250 = *(unsigned int *)v769;
                                    v764 = (SIZE_T)v769 + 4;
                                    v183 = v248;
                                    LODWORD(v773) = v250;
                                    if ( (char *)v769 + 4 < v769 )
                                    {
                                      v2 = -805306219;
                                      goto LABEL_295;
                                    }
                                    v251 = v765;
                                    v242 = v246;
                                    v4 = v828;
                                    v771 = v248;
                                    v768 = v246;
                                    v766 = v765;
                                    if ( v241 - 4 < (unsigned int)v250 )
                                    {
                                      v2 = -805306306;
LABEL_300:
                                      v183 = *(void **)v775;
                                      v28 = v777;
                                      v771 = *(LPVOID *)v775;
                                      v766 = v765;
                                      goto LABEL_296;
                                    }
                                    v791 = v250;
                                    dwBytes = v764 + v250;
                                    if ( v764 + v250 < v764 )
                                    {
                                      v2 = -805306219;
                                      goto LABEL_300;
                                    }
                                    if ( (unsigned int)v250 < 0xFFFFFFFC )
                                    {
                                      if ( v241 - ((_DWORD)v250 + 4) < 4 )
                                      {
LABEL_304:
                                        v2 = -805306306;
                                        goto LABEL_354;
                                      }
                                      v768 = v246;
                                      v771 = v248;
                                      v766 = v765;
                                      v252 = *(unsigned int *)dwBytes;
                                      LODWORD(v786) = *(_DWORD *)dwBytes;
                                      if ( dwBytes + 4 < dwBytes )
                                        goto LABEL_431;
                                      LODWORD(v772) = v250 + 8;
                                      if ( (int)v250 + 8 >= (unsigned int)(v250 + 4) )
                                      {
                                        if ( v241 - (unsigned int)v772 < (unsigned int)v252 )
                                          goto LABEL_304;
                                        v782 = v252;
                                        v768 = v242;
                                        v771 = v248;
                                        v766 = v765;
                                        v767 = dwBytes + 4 + v252;
                                        if ( v767 < dwBytes + 4 )
                                          goto LABEL_431;
                                        v253 = v772;
                                        v254 = v772 + v252;
                                        LODWORD(v772) = v254;
                                        if ( v254 >= v253 )
                                        {
                                          if ( v241 - v254 < 4 )
                                            goto LABEL_304;
                                          v768 = v242;
                                          v771 = v183;
                                          v766 = v765;
                                          v255 = *(_DWORD *)v767;
                                          LODWORD(v781) = *(_DWORD *)v767;
                                          v765 = (LPVOID)(v767 + 4);
                                          if ( v767 + 4 >= v767 )
                                          {
                                            HIDWORD(v773) = v772 + 4;
                                            if ( (int)v772 + 4 >= (unsigned int)v772 )
                                            {
                                              v795 = (SIZE_T)v242;
                                              v798 = v183;
                                              v778 = (SIZE_T)v251;
                                              v774 = (SIZE_T)v769;
                                              if ( v241 - HIDWORD(v773) < v255 )
                                                goto LABEL_304;
                                              v771 = v183;
                                              v775[0] = HIDWORD(v773) + v255;
                                              if ( HIDWORD(v773) + v255 >= HIDWORD(v773) )
                                              {
                                                v766 = (LPVOID)v778;
                                                v256 = (void *)v774;
                                                v768 = v242;
                                                v769 = (LPVOID)v774;
                                                v779 = v28;
                                                v777 = v828;
                                                v828 = lpMem;
                                                if ( v241 != v775[0] )
                                                {
LABEL_316:
                                                  v769 = v256;
                                                  v2 = -805306306;
                                                  v766 = (LPVOID)v778;
                                                  LODWORD(v764) = -805306306;
                                                  v771 = v183;
                                                  v768 = v242;
                                                  goto LABEL_207;
                                                }
                                                if ( (unsigned int)v250 + v255 + (_DWORD)v786 + 12LL != v241 )
                                                {
                                                  v256 = (void *)v774;
                                                  goto LABEL_316;
                                                }
                                                v257 = GetProcessHeap();
                                                v258 = HeapAlloc(v257, 8u, 0x30uLL);
                                                lpMem = v258;
                                                v259 = (unsigned int *)v258;
                                                if ( !v258 )
                                                {
                                                  v2 = -805306345;
                                                  v769 = (LPVOID)v774;
                                                  v766 = (LPVOID)v778;
                                                  v183 = v798;
                                                  v771 = v798;
                                                  v239 = (void *)v795;
                                                  goto LABEL_278;
                                                }
                                                v260 = 0;
                                                if ( v764 )
                                                {
                                                  *(_DWORD *)v258 = v773;
                                                  v261 = GetProcessHeap();
                                                  v262 = HeapAlloc(v261, 8u, v791);
                                                  if ( !v262 )
                                                    goto LABEL_331;
                                                  *((_QWORD *)lpMem + 1) = v262;
                                                  memcpy_0(v262, (const void *)v764, v791);
                                                  v259 = (unsigned int *)lpMem;
                                                  v263 = v765;
                                                }
                                                else
                                                {
                                                  v263 = v765;
                                                  *(_DWORD *)v258 = 0;
                                                  v765 = v263;
                                                  v258[1] = 0LL;
                                                }
                                                v779 = v28;
                                                v777 = v4;
                                                v828 = v5;
                                                lpMem = v259;
                                                if ( dwBytes == -4LL )
                                                {
                                                  v267 = v766;
                                                  v268 = v768;
                                                  v266 = v769;
                                                  v259[4] = 0;
                                                  *((_QWORD *)v259 + 3) = 0LL;
LABEL_329:
                                                  if ( v263 )
                                                  {
                                                    v269 = (unsigned int)v781;
                                                    v259[8] = v781;
                                                    v270 = v269;
                                                    v782 = v269;
                                                    v271 = GetProcessHeap();
                                                    v272 = HeapAlloc(v271, 8u, v270);
                                                    if ( !v272 )
                                                      goto LABEL_331;
                                                    *((_QWORD *)lpMem + 5) = v272;
                                                    v260 = 0;
                                                    memcpy_0(v272, v765, v782);
                                                    v266 = v769;
                                                    v267 = v766;
                                                    v259 = (unsigned int *)lpMem;
                                                    v268 = v768;
                                                    v828 = v5;
                                                    v777 = v4;
                                                    v779 = v28;
                                                  }
                                                  else
                                                  {
                                                    v259[8] = 0;
                                                    *((_QWORD *)v259 + 5) = 0LL;
                                                  }
                                                  pcchLength = (size_t)v259;
                                                  goto LABEL_341;
                                                }
                                                v259[4] = v786;
                                                v264 = GetProcessHeap();
                                                v265 = HeapAlloc(v264, 8u, v782);
                                                if ( v265 )
                                                {
                                                  *((_QWORD *)lpMem + 3) = v265;
                                                  v260 = 0;
                                                  memcpy_0(v265, (const void *)(dwBytes + 4), v782);
                                                  v259 = (unsigned int *)lpMem;
                                                  v263 = v765;
                                                  v266 = v769;
                                                  v267 = v766;
                                                  v268 = v768;
                                                  v828 = v5;
                                                  v777 = v4;
                                                  v779 = v28;
                                                  goto LABEL_329;
                                                }
LABEL_331:
                                                v260 = -1073741801;
                                                v273 = lpMem;
                                                v782 = *((_QWORD *)lpMem + 1);
                                                if ( v782 )
                                                {
                                                  v274 = GetProcessHeap();
                                                  HeapFree(v274, 0, (LPVOID)v782);
                                                  v273 = lpMem;
                                                  *((_QWORD *)lpMem + 1) = 0LL;
                                                }
                                                v782 = v273[3];
                                                if ( v782 )
                                                {
                                                  v275 = GetProcessHeap();
                                                  HeapFree(v275, 0, (LPVOID)v782);
                                                  v273 = lpMem;
                                                  *((_QWORD *)lpMem + 3) = 0LL;
                                                }
                                                v782 = v273[5];
                                                if ( v782 )
                                                {
                                                  v276 = GetProcessHeap();
                                                  HeapFree(v276, 0, (LPVOID)v782);
                                                  *((_QWORD *)lpMem + 5) = 0LL;
                                                }
                                                v277 = GetProcessHeap();
                                                HeapFree(v277, 0, lpMem);
                                                v267 = v766;
                                                v259 = 0LL;
                                                v268 = v768;
                                                v266 = v769;
LABEL_341:
                                                v183 = v771;
                                                v767 = (size_t)v771;
                                                v774 = (SIZE_T)v268;
                                                v795 = (SIZE_T)v28;
                                                v794 = v267;
                                                v798 = v266;
                                                LODWORD(v772) = v260;
                                                if ( v260 < 0 )
                                                {
                                                  v783 = 0LL;
                                                  v278 = 0LL;
                                                  v769 = v266;
                                                  v766 = v267;
                                                  v828 = v5;
                                                  v777 = v4;
                                                  v779 = v28;
                                                  v768 = v268;
                                                  if ( v259 )
                                                  {
                                                    v279 = (_QWORD *)pcchLength;
                                                    v280 = *(void **)(pcchLength + 8);
                                                    if ( v280 )
                                                    {
                                                      v281 = GetProcessHeap();
                                                      HeapFree(v281, 0, v280);
                                                      v279[1] = 0LL;
                                                    }
                                                    v282 = (void *)v279[3];
                                                    if ( v282 )
                                                    {
                                                      v283 = GetProcessHeap();
                                                      HeapFree(v283, 0, v282);
                                                      v279[3] = 0LL;
                                                    }
                                                    v284 = (void *)v279[5];
                                                    if ( v284 )
                                                    {
                                                      v285 = GetProcessHeap();
                                                      HeapFree(v285, 0, v284);
                                                      v279[5] = 0LL;
                                                    }
                                                    v286 = GetProcessHeap();
                                                    HeapFree(v286, 0, v279);
                                                    v278 = 0LL;
                                                    v28 = (void *)v795;
                                                    v183 = (void *)v767;
                                                    v260 = v772;
                                                    v769 = v798;
                                                    v766 = v794;
                                                    v768 = (LPVOID)v774;
                                                    v783 = 0LL;
                                                    v828 = v5;
                                                    v777 = v4;
                                                    v779 = (LPVOID)v795;
                                                    v771 = (LPVOID)v767;
                                                  }
                                                }
                                                else
                                                {
                                                  v278 = v259;
                                                  v783 = v259;
                                                }
                                                v2 = v260 | 0x10000000;
                                                LODWORD(v764) = v2;
                                                if ( v2 >= 0 )
                                                {
                                                  if ( !v278 || (v791 = *((_QWORD *)v278 + 1)) == 0 || !*v278 )
                                                  {
                                                    v2 = -805306355;
                                                    goto LABEL_354;
                                                  }
                                                  v778 = *v278 - 8LL;
                                                  v287 = v778;
                                                  v288 = DirectUI::HAlloc((DirectUI *)v778);
                                                  v782 = (SIZE_T)v288;
                                                  if ( !v288 )
                                                    goto LABEL_381;
                                                  v290 = v791;
                                                  v291 = (SIZE_T)v288;
                                                  v774 = (SIZE_T)v288;
                                                  LOBYTE(v289) = 0;
                                                  v776 = 0;
                                                  v829 = (LPVOID)0x7F1137FAB69605ELL;
                                                  pcchLength = v287 & 7;
                                                  v765 = (LPVOID)v791;
                                                  if ( (v287 & 7) == 0 )
                                                  {
                                                    v305 = 0;
                                                    LODWORD(v786) = -1;
                                                    v304 = 0;
                                                    v296 = 0;
LABEL_373:
                                                    pcchLength = v778 >> 3;
                                                    if ( v778 >> 3 )
                                                    {
                                                      v306 = (_BYTE *)(v291 + 7);
                                                      v307 = v786;
                                                      v308 = (unsigned __int8 *)(v290 + 2);
                                                      v309 = HIDWORD(v829);
                                                      LODWORD(dwBytes) = WORD2(v829);
                                                      v775[0] = HIDWORD(v829) ^ 0xAB69605E;
                                                      v310 = pcchLength;
                                                      v311 = HIDWORD(v829) ^ 0xAB69605E;
                                                      LODWORD(v772) = WORD1(v829);
                                                      LODWORD(v781) = 24670;
                                                      do
                                                      {
                                                        v312 = *(v308 - 1) | (*(v308 - 2) << 8);
                                                        v313 = v308[2] << 8;
                                                        v314 = *v308;
                                                        v308 += 8;
                                                        v315 = *(v308 - 7) | ((v314 | (v312 << 8)) << 8);
                                                        v316 = v315 ^ v296;
                                                        v317 = *(v308 - 3) | ((*(v308 - 4) | ((*(v308 - 5) | v313) << 8)) << 8);
                                                        v318 = v311 ^ v316 ^ v317 ^ v304;
                                                        v319 = (__ROL4__(v318, 10)
                                                              + dwBytes * __ROL4__(v318 + 1419157410, 5)) ^ v316;
                                                        v320 = (WORD1(v829) * __ROR4__(v309 + v319, 9)
                                                              - __ROL4__(v319, 2)) ^ v318;
                                                        v321 = (v781 * (v320 - dwBytes) - (v320 >> 13)) ^ v319;
                                                        v322 = (HIWORD(v829) * __ROL4__(WORD1(v829) ^ v321, 6)
                                                              - __ROL4__(v321, 2)) ^ v320;
                                                        v323 = (v309 - (v322 ^ 0xAB69605E)) ^ v321;
                                                        v324 = (v772 * (dwBytes ^ v323)) ^ __ROR4__(v323, 6) ^ v322;
                                                        v325 = (__ROL4__(v324, 2) + v781 * __ROR4__(v309 + v324, 15)) ^ v323;
                                                        v326 = (HIWORD(v829) * __ROR4__(v325 + 1419157410, 14)
                                                              - __ROL4__(v325, 8)) ^ v324;
                                                        v327 = __ROR4__(v326, 10) ^ (dwBytes
                                                                                   * __ROR4__(v326 ^ 0xAB69605E, 12)) ^ v325;
                                                        v328 = (v327 >> 10) ^ (WORD1(v829) * (HIWORD(v829) ^ v327)) ^ v326;
                                                        v329 = (HIWORD(v829) * (v781 + __ROR4__(~v328, 5))) ^ v327;
                                                        v330 = (v329 - HIWORD(v829)) ^ 0xAB69605E ^ v328;
                                                        v331 = ((v330 >> 2) + dwBytes * __ROL4__(HIWORD(v829) ^ v330, 2)) ^ v329;
                                                        v332 = (__ROL4__(v331, 7)
                                                              + WORD1(v829) * __ROR4__(v331 - v309, 6)) ^ v330;
                                                        v333 = (v781 * (dwBytes ^ v332) + __ROR4__(v332, 9)) ^ v331;
                                                        v334 = (__ROL4__(v333, 7)
                                                              + HIWORD(v829) * __ROL4__(WORD1(v829) ^ v333, 5)) ^ v332;
                                                        v335 = v311 ^ v334 ^ v333;
                                                        v336 = (dwBytes * (__ROR4__(v335, 3) - WORD1(v829))) ^ v334;
                                                        v337 = (v781 * __ROR4__(v336 - v309, 1) - __ROR4__(v336, 6)) ^ v335;
                                                        v338 = (__ROL4__(v337, 14)
                                                              + HIWORD(v829) * __ROL4__(v337 - 1419157410, 3)) ^ v336;
                                                        v339 = (dwBytes * __ROL4__(v338 - 1419157410, 15)
                                                              - __ROR4__(v338, 14)) ^ v337;
                                                        v340 = (v339 >> 3) ^ (WORD1(v829) * (v781 ^ v339)) ^ v338;
                                                        v341 = v340 ^ v309;
                                                        v342 = v340;
                                                        v343 = v307 ^ v340;
                                                        v307 = v317;
                                                        v344 = v305 ^ __ROL4__(v342, 2) ^ (v781 * __ROL4__(v341, 4));
                                                        v305 = v315;
                                                        v345 = v344 ^ v339;
                                                        *(v306 - 4) = v345;
                                                        *v306 = v343;
                                                        v306 += 8;
                                                        v346 = __ROR4__(v345, 8);
                                                        *(v306 - 13) = v346;
                                                        v347 = __ROR4__(v343, 8);
                                                        *(v306 - 9) = v347;
                                                        v348 = __ROR4__(v346, 8);
                                                        *(v306 - 14) = v348;
                                                        v349 = __ROR4__(v347, 8);
                                                        *(v306 - 10) = v349;
                                                        v350 = __ROR4__(v348, 8);
                                                        v351 = __ROR4__(v349, 8);
                                                        *(v306 - 15) = v350;
                                                        *(v306 - 11) = v351;
                                                        v304 = __ROR4__(v351, 8);
                                                        v296 = __ROR4__(v350, 8);
                                                        --v310;
                                                      }
                                                      while ( v310 );
                                                      v289 = v776;
                                                      v4 = v777;
                                                      LODWORD(v0) = 0;
                                                      v5 = v828;
                                                      v28 = v779;
                                                    }
                                                    for ( i = 0LL; i < v778; ++i )
                                                      LOBYTE(v289) = *(_BYTE *)(i + v782) ^ v289;
                                                    dwBytes = (SIZE_T)v766;
                                                    *(_QWORD *)v775 = v771;
                                                    lpMem = v768;
                                                    v777 = v28;
                                                    v786 = (SIZE_T)v769;
                                                    if ( (unsigned __int8)v289 != *(_QWORD *)(v778 + v791) )
                                                    {
                                                      DirectUI::HFree((DirectUI *)v782, (void *)v289);
LABEL_381:
                                                      v2 = -805306367;
                                                      v829 = 0LL;
                                                      LODWORD(v764) = -805306367;
                                                      goto LABEL_206;
                                                    }
                                                    LODWORD(v781) = 0;
                                                    v764 = v782;
                                                    if ( (unsigned int)v778 < 4 )
                                                    {
                                                      v353 = -1073741762;
                                                      v183 = *(void **)v775;
                                                      v771 = *(LPVOID *)v775;
                                                      v829 = (LPVOID)v782;
                                                      v766 = (LPVOID)dwBytes;
LABEL_429:
                                                      v2 = v353 | 0x10000000;
                                                      goto LABEL_354;
                                                    }
                                                    LODWORD(v772) = *(_DWORD *)v782;
                                                    v353 = RtlULongLongAdd(v782, 4LL, &v764);
                                                    v769 = v354;
                                                    v183 = *(void **)v775;
                                                    v766 = (LPVOID)dwBytes;
                                                    v768 = lpMem;
                                                    v829 = v355;
                                                    v783 = v356;
                                                    v771 = *(LPVOID *)v775;
                                                    if ( v353 < 0 )
                                                      goto LABEL_429;
                                                    v353 = RtlUIntAdd(0, 4, (unsigned int *)&v781);
                                                    v768 = lpMem;
                                                    v829 = v358;
                                                    v783 = v357;
                                                    v769 = (LPVOID)v786;
                                                    v766 = (LPVOID)dwBytes;
                                                    v771 = v183;
                                                    if ( v353 < 0 )
                                                      goto LABEL_429;
                                                    if ( (unsigned int)(v778 - v781) < 4 )
                                                    {
                                                      v769 = (LPVOID)v786;
                                                      v766 = (LPVOID)dwBytes;
LABEL_391:
                                                      v353 = -1073741762;
                                                      v768 = lpMem;
                                                      v783 = v357;
                                                      v829 = v358;
                                                      v771 = v183;
                                                      goto LABEL_429;
                                                    }
                                                    LODWORD(v773) = *(_DWORD *)v764;
                                                    v353 = RtlULongLongAdd(v764, 4LL, &v764);
                                                    v829 = v359;
                                                    v769 = (LPVOID)v786;
                                                    v766 = (LPVOID)dwBytes;
                                                    v768 = lpMem;
                                                    v783 = v360;
                                                    v771 = v183;
                                                    if ( v353 < 0 )
                                                      goto LABEL_429;
                                                    v353 = RtlUIntAdd(v781, 4, (unsigned int *)&v781);
                                                    v768 = lpMem;
                                                    v829 = v358;
                                                    v783 = v357;
                                                    v769 = (LPVOID)v786;
                                                    v766 = (LPVOID)dwBytes;
                                                    v771 = v183;
                                                    if ( v353 < 0 )
                                                      goto LABEL_429;
                                                    if ( (int)v778 - (int)v781 < (unsigned int)v773 )
                                                    {
                                                      v769 = (LPVOID)v786;
                                                      v766 = (LPVOID)dwBytes;
LABEL_396:
                                                      v183 = *(void **)v775;
                                                      goto LABEL_391;
                                                    }
                                                    v353 = RtlUIntAdd(v781, v773, (unsigned int *)&v781);
                                                    v183 = *(void **)v775;
                                                    v768 = lpMem;
                                                    v829 = v358;
                                                    v783 = v357;
                                                    v769 = (LPVOID)v786;
                                                    v766 = (LPVOID)dwBytes;
                                                    v771 = *(LPVOID *)v775;
                                                    if ( v353 < 0 )
                                                      goto LABEL_429;
                                                    if ( (unsigned __int64)v358 + (unsigned int)v778 < (unsigned int)v773 + v764
                                                      || (unsigned __int64)v358
                                                       + (unsigned int)v778
                                                       - v764
                                                       - (unsigned int)v773 >= 8 )
                                                    {
                                                      v28 = v777;
                                                      v769 = (LPVOID)v786;
                                                      v766 = (LPVOID)dwBytes;
                                                      goto LABEL_396;
                                                    }
                                                    v353 = 0;
                                                    v28 = v777;
                                                    v771 = *(LPVOID *)v775;
                                                    v768 = lpMem;
                                                    v791 = 0LL;
                                                    HIDWORD(v773) = 0;
                                                    v829 = v358;
                                                    v783 = v357;
                                                    v769 = (LPVOID)v786;
                                                    v766 = (LPVOID)dwBytes;
                                                    v779 = v777;
                                                    if ( v764 )
                                                    {
                                                      v781 = v764;
                                                      v353 = RtlULongLongAdd(v764, (unsigned int)v773, &v767);
                                                      v768 = lpMem;
                                                      v771 = *(LPVOID *)v775;
                                                      v829 = v362;
                                                      v783 = v361;
                                                      v769 = (LPVOID)v786;
                                                      v766 = (LPVOID)dwBytes;
                                                      v779 = v28;
                                                      if ( v353 < 0 )
                                                      {
LABEL_427:
                                                        v28 = v779;
                                                        goto LABEL_428;
                                                      }
                                                      v183 = *(void **)v775;
                                                      v771 = *(LPVOID *)v775;
                                                      v768 = lpMem;
                                                      v829 = v362;
                                                      v783 = v361;
                                                      v769 = (LPVOID)v786;
                                                      v766 = (LPVOID)dwBytes;
                                                      v779 = v28;
                                                      if ( v781 < v767 )
                                                      {
                                                        v363 = v361;
                                                        v829 = v362;
                                                        v364 = (void *)v786;
                                                        v768 = lpMem;
                                                        v365 = (void *)dwBytes;
                                                        v783 = v363;
                                                        v769 = (LPVOID)v786;
                                                        v766 = (LPVOID)dwBytes;
                                                        v779 = v28;
                                                        v771 = *(LPVOID *)v775;
                                                        while ( 1 )
                                                        {
                                                          v765 = v364;
                                                          lpMem = v365;
                                                          v778 = (SIZE_T)v363;
                                                          v774 = (SIZE_T)v829;
                                                          v353 = RtlULongLongAdd(v781, 4LL, &v795);
                                                          if ( v353 < 0 )
                                                            break;
                                                          if ( v795 > v767 )
                                                            goto LABEL_412;
                                                          v353 = RtlUIntAdd(4u, *v366, (unsigned int *)v775);
                                                          if ( v353 < 0 )
                                                            goto LABEL_429;
                                                          v353 = RtlULongLongAdd(
                                                                   v367,
                                                                   (unsigned int)v775[0],
                                                                   (unsigned __int64 *)&v798);
                                                          v779 = v28;
                                                          v829 = (LPVOID)v774;
                                                          v783 = (LPVOID)v778;
                                                          v769 = v765;
                                                          v766 = lpMem;
                                                          v771 = v183;
                                                          v768 = v368;
                                                          if ( v353 < 0 )
                                                            goto LABEL_427;
                                                          v369 = (SIZE_T)v798;
                                                          v370 = v767;
                                                          v781 = (SIZE_T)v798;
                                                          v771 = v183;
                                                          v768 = v368;
                                                          v829 = (LPVOID)v774;
                                                          if ( (unsigned __int64)v798 > v767 )
                                                          {
                                                            v353 = -1073741811;
                                                            v783 = (LPVOID)v778;
                                                            v769 = v765;
                                                            v766 = lpMem;
                                                            goto LABEL_429;
                                                          }
                                                          ++HIDWORD(v773);
                                                          v363 = (void *)v778;
                                                          v364 = v765;
                                                          v365 = lpMem;
                                                          v783 = (LPVOID)v778;
                                                          v769 = v765;
                                                          v766 = lpMem;
                                                          v779 = v28;
                                                          if ( (unsigned __int64)v798 >= v767 )
                                                          {
                                                            v829 = (LPVOID)v774;
                                                            v769 = v765;
                                                            v783 = (LPVOID)v778;
                                                            v766 = lpMem;
                                                            v779 = v28;
                                                            v771 = v183;
                                                            v768 = v368;
                                                            goto LABEL_414;
                                                          }
                                                        }
LABEL_423:
                                                        if ( v353 >= 0 )
                                                        {
                                                          v28 = v779;
                                                          if ( (_DWORD)v772 != LODWORD(v803[0]) )
                                                            v353 = -1073741762;
                                                          goto LABEL_428;
                                                        }
                                                        goto LABEL_427;
                                                      }
                                                      v369 = v781;
                                                      v370 = v767;
LABEL_414:
                                                      if ( v369 != v370 )
                                                      {
LABEL_412:
                                                        v353 = -1073741811;
                                                        goto LABEL_429;
                                                      }
                                                    }
                                                    v371 = v773;
                                                    if ( (_DWORD)v773 )
                                                    {
                                                      v372 = GetProcessHeap();
                                                      v791 = (SIZE_T)HeapAlloc(v372, 8u, (unsigned int)v773);
                                                      v373 = (void *)v791;
                                                      if ( !v791 )
                                                      {
                                                        v353 = -1073741801;
LABEL_428:
                                                        v183 = v771;
                                                        goto LABEL_429;
                                                      }
                                                      v371 = v773;
                                                      v353 = 0;
                                                    }
                                                    else
                                                    {
                                                      v373 = 0LL;
                                                    }
                                                    if ( v764 )
                                                      memcpy_0(v373, (const void *)v764, v371);
                                                    v803[1] = (LPVOID)v791;
                                                    LODWORD(v803[0]) = HIDWORD(v773);
                                                    goto LABEL_423;
                                                  }
                                                  LODWORD(v781) = 0;
                                                  v289 = 0LL;
                                                  v292 = (unsigned __int8 *)v765;
                                                  HIDWORD(v773) = 56;
                                                  do
                                                  {
                                                    v293 = *v292++;
                                                    LODWORD(v773) = v293;
                                                    v294 = HIDWORD(v773);
                                                    if ( (unsigned int)v781 >= 4 )
                                                    {
                                                      LODWORD(v773) = (_DWORD)v773 << SBYTE4(v773);
                                                      LODWORD(v0) = v773 | v0;
                                                    }
                                                    else
                                                    {
                                                      LODWORD(v773) = (_DWORD)v773 << (BYTE4(v773) - 32);
                                                      v289 = (unsigned int)v773 | (unsigned int)v289;
                                                      v294 = HIDWORD(v773);
                                                    }
                                                    LODWORD(v781) = v781 + 1;
                                                    HIDWORD(v773) = v294 - 8;
                                                  }
                                                  while ( (int)v781 < (int)pcchLength );
                                                  v295 = v289;
                                                  LODWORD(v786) = v0;
                                                  LODWORD(v773) = v289;
                                                  LOBYTE(v289) = v776;
                                                  v296 = v295 ^ 0x92F65A5;
                                                  v297 = v0 ^ 0x699A899C;
                                                  v765 = v292;
                                                  LODWORD(v0) = 0;
                                                  v298 = (_BYTE *)v774;
                                                  v299 = v296;
                                                  v300 = pcchLength;
                                                  v301 = 0;
                                                  LODWORD(v772) = v297;
                                                  v828 = v5;
                                                  v777 = v4;
                                                  v779 = v28;
                                                  do
                                                  {
                                                    v302 = (SIZE_T)(v298 + 1);
                                                    if ( v301 >= 4 )
                                                    {
                                                      v297 = __ROL4__(v297, 8);
                                                      v303 = v297;
                                                    }
                                                    else
                                                    {
                                                      v299 = __ROL4__(v299, 8);
                                                      v303 = v299;
                                                    }
                                                    ++v301;
                                                    *v298++ = v303;
                                                  }
                                                  while ( v301 < (int)v300 );
                                                  v291 = v302;
                                                  v774 = v302;
                                                  if ( v300 <= 4 )
                                                  {
                                                    v304 = 0;
                                                    if ( v300 < 4 )
                                                    {
                                                      v290 = (SIZE_T)v765;
                                                      v296 = v296 >> (8 * (4 - v300)) << (8 * (4 - v300));
                                                      v291 = v774;
                                                      goto LABEL_372;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v304 = (unsigned int)v772 >> (8 * (8 - v300)) << (8 * (8 - v300));
                                                    v291 = v302;
                                                  }
                                                  v290 = (SIZE_T)v765;
LABEL_372:
                                                  v305 = v773;
                                                  goto LABEL_373;
                                                }
LABEL_207:
                                                if ( !v183 )
                                                {
LABEL_209:
                                                  v195 = v766;
                                                  if ( v766 )
                                                  {
                                                    pcchLength = *((_QWORD *)v766 + 1);
                                                    if ( pcchLength )
                                                    {
                                                      v196 = GetProcessHeap();
                                                      HeapFree(v196, 0, (LPVOID)pcchLength);
                                                      v195 = v766;
                                                      *((_QWORD *)v766 + 1) = 0LL;
                                                    }
                                                    pcchLength = v195[3];
                                                    if ( pcchLength )
                                                    {
                                                      v197 = GetProcessHeap();
                                                      HeapFree(v197, 0, (LPVOID)pcchLength);
                                                      v195 = v766;
                                                      *((_QWORD *)v766 + 3) = 0LL;
                                                    }
                                                    pcchLength = v195[5];
                                                    if ( pcchLength )
                                                    {
                                                      v198 = GetProcessHeap();
                                                      HeapFree(v198, 0, (LPVOID)pcchLength);
                                                      *((_QWORD *)v766 + 5) = 0LL;
                                                    }
                                                    v199 = GetProcessHeap();
                                                    HeapFree(v199, 0, v766);
                                                  }
                                                  if ( v768 )
                                                  {
                                                    v200 = GetProcessHeap();
                                                    HeapFree(v200, 0, v768);
                                                  }
                                                  if ( v769 )
                                                  {
                                                    v201 = GetProcessHeap();
                                                    HeapFree(v201, 0, v769);
                                                  }
                                                  v202 = v783;
                                                  if ( v783 )
                                                  {
                                                    pcchLength = *((_QWORD *)v783 + 1);
                                                    if ( pcchLength )
                                                    {
                                                      v203 = GetProcessHeap();
                                                      HeapFree(v203, 0, (LPVOID)pcchLength);
                                                      v202 = v783;
                                                      *((_QWORD *)v783 + 1) = 0LL;
                                                    }
                                                    pcchLength = v202[3];
                                                    if ( pcchLength )
                                                    {
                                                      v204 = GetProcessHeap();
                                                      HeapFree(v204, 0, (LPVOID)pcchLength);
                                                      v202 = v783;
                                                      *((_QWORD *)v783 + 3) = 0LL;
                                                    }
                                                    pcchLength = v202[5];
                                                    if ( pcchLength )
                                                    {
                                                      v205 = GetProcessHeap();
                                                      HeapFree(v205, 0, (LPVOID)pcchLength);
                                                      *((_QWORD *)v783 + 5) = 0LL;
                                                    }
                                                    v206 = GetProcessHeap();
                                                    HeapFree(v206, 0, v783);
                                                  }
                                                  if ( v829 )
                                                  {
                                                    v207 = GetProcessHeap();
                                                    HeapFree(v207, 0, v829);
                                                  }
                                                  if ( v2 < 0 )
                                                    goto LABEL_500;
                                                  if ( !LODWORD(v803[0]) )
                                                  {
LABEL_233:
                                                    v2 = -1073425151;
                                                    goto LABEL_234;
                                                  }
                                                  if ( !v803[1] )
                                                    goto LABEL_465;
                                                  pcchLength = (size_t)v803[1];
                                                  LODWORD(v764) = RtlULongLongAdd(
                                                                    (unsigned __int64)v803[1],
                                                                    4LL,
                                                                    &pcchLength);
                                                  v2 = v764;
                                                  if ( (v764 & 0x80000000) != 0LL )
                                                    goto LABEL_500;
                                                  v376 = (int *)pcchLength;
                                                  if ( !v374 )
                                                    v376 = 0LL;
                                                  if ( v374 == (_DWORD)v375 )
                                                  {
                                                    v2 = *v376;
                                                    LODWORD(v764) = v2;
                                                    if ( v2 == -805306333 )
                                                    {
                                                      HIDWORD(v773) = -2147024774;
                                                    }
                                                    else
                                                    {
                                                      HIDWORD(v773) = v2;
                                                      if ( v2 != -2147024774 )
                                                      {
                                                        HIDWORD(v773) = v2;
                                                        if ( v2 < 0 )
                                                          goto LABEL_500;
                                                      }
                                                    }
                                                    if ( LODWORD(v803[0]) != 6 )
                                                      goto LABEL_233;
                                                    if ( v803[1] )
                                                    {
                                                      v377 = v803[1];
                                                      v765 = v803[1];
                                                      while ( 1 )
                                                      {
                                                        LODWORD(v764) = RtlULongLongAdd(
                                                                          (unsigned __int64)v377,
                                                                          v375,
                                                                          (unsigned __int64 *)&v765);
                                                        v2 = v764;
                                                        if ( (v764 & 0x80000000) != 0LL )
                                                          goto LABEL_500;
                                                        LODWORD(v764) = RtlULongLongAdd(
                                                                          (unsigned __int64)v765,
                                                                          v378,
                                                                          (unsigned __int64 *)&v765);
                                                        v2 = v764;
                                                        if ( (v764 & 0x80000000) != 0LL )
                                                          goto LABEL_500;
                                                        v377 = v765;
                                                        if ( v379 != -1 )
                                                        {
                                                          LODWORD(v764) = RtlULongLongAdd(
                                                                            (unsigned __int64)v765,
                                                                            v375,
                                                                            (unsigned __int64 *)&v765);
                                                          v2 = v764;
                                                          if ( (v764 & 0x80000000) != 0LL )
                                                            goto LABEL_500;
                                                          v382 = (size_t *)v765;
                                                          if ( !v380 )
                                                            v382 = 0LL;
                                                          if ( v380 != 8 )
                                                            goto LABEL_491;
                                                          pcchLength = *v382;
                                                          if ( !v803[1] )
                                                            break;
                                                          v383 = v803[1];
                                                          v765 = v803[1];
                                                          while ( 1 )
                                                          {
                                                            LODWORD(v764) = RtlULongLongAdd(
                                                                              (unsigned __int64)v383,
                                                                              v381,
                                                                              (unsigned __int64 *)&v765);
                                                            v2 = v764;
                                                            if ( (v764 & 0x80000000) != 0LL )
                                                              goto LABEL_500;
                                                            LODWORD(v764) = RtlULongLongAdd(
                                                                              (unsigned __int64)v765,
                                                                              v384,
                                                                              (unsigned __int64 *)&v765);
                                                            v2 = v764;
                                                            if ( (v764 & 0x80000000) != 0LL )
                                                              goto LABEL_500;
                                                            v383 = v765;
                                                            if ( (unsigned int)(v385 + 1) >= 2 )
                                                            {
                                                              LODWORD(v764) = RtlULongLongAdd(
                                                                                (unsigned __int64)v765,
                                                                                v381,
                                                                                (unsigned __int64 *)&v765);
                                                              v2 = v764;
                                                              if ( (v764 & 0x80000000) != 0LL )
                                                                goto LABEL_500;
                                                              v388 = v765;
                                                              if ( !v386 )
                                                                v388 = 0LL;
                                                              if ( v386 != (_DWORD)v387 )
                                                                goto LABEL_491;
                                                              LODWORD(v772) = *v388;
                                                              if ( !v803[1] )
                                                                goto LABEL_465;
                                                              v389 = v803[1];
                                                              v765 = v803[1];
                                                              while ( 1 )
                                                              {
                                                                LODWORD(v764) = RtlULongLongAdd(
                                                                                  (unsigned __int64)v389,
                                                                                  v387,
                                                                                  (unsigned __int64 *)&v765);
                                                                v2 = v764;
                                                                if ( (v764 & 0x80000000) != 0LL )
                                                                  goto LABEL_500;
                                                                LODWORD(v764) = RtlULongLongAdd(
                                                                                  (unsigned __int64)v765,
                                                                                  v390,
                                                                                  (unsigned __int64 *)&v765);
                                                                v2 = v764;
                                                                if ( (v764 & 0x80000000) != 0LL )
                                                                  goto LABEL_500;
                                                                v389 = v765;
                                                                if ( (unsigned int)(v391 + 1) >= 3 )
                                                                {
                                                                  LODWORD(v773) = *(_DWORD *)v765;
                                                                  LODWORD(v764) = RtlULongLongAdd(
                                                                                    (unsigned __int64)v765,
                                                                                    v387,
                                                                                    (unsigned __int64 *)&v765);
                                                                  v2 = v764;
                                                                  if ( (v764 & 0x80000000) != 0LL )
                                                                    goto LABEL_500;
                                                                  v394 = v765;
                                                                  if ( !v392 )
                                                                    v394 = 0LL;
                                                                  v782 = (SIZE_T)v394;
                                                                  if ( v803[1] )
                                                                  {
                                                                    v395 = v803[1];
                                                                    v765 = v803[1];
                                                                    while ( 1 )
                                                                    {
                                                                      LODWORD(v764) = RtlULongLongAdd(
                                                                                        (unsigned __int64)v395,
                                                                                        v393,
                                                                                        (unsigned __int64 *)&v765);
                                                                      v2 = v764;
                                                                      if ( (v764 & 0x80000000) != 0LL )
                                                                        goto LABEL_500;
                                                                      LODWORD(v764) = RtlULongLongAdd(
                                                                                        (unsigned __int64)v765,
                                                                                        v396,
                                                                                        (unsigned __int64 *)&v765);
                                                                      v2 = v764;
                                                                      if ( (v764 & 0x80000000) != 0LL )
                                                                        goto LABEL_500;
                                                                      v395 = v765;
                                                                      if ( v397 + 1 >= (unsigned int)v393 )
                                                                      {
                                                                        LODWORD(v764) = RtlULongLongAdd(
                                                                                          (unsigned __int64)v765,
                                                                                          v393,
                                                                                          (unsigned __int64 *)&v765);
                                                                        v2 = v764;
                                                                        if ( (v764 & 0x80000000) != 0LL )
                                                                          goto LABEL_500;
                                                                        v400 = v765;
                                                                        if ( !v398 )
                                                                          v400 = 0LL;
                                                                        if ( v398 != v399 )
                                                                          goto LABEL_491;
                                                                        LODWORD(v786) = *v400;
                                                                        if ( !v803[1] )
                                                                          goto LABEL_465;
                                                                        v401 = (int *)v803[1];
                                                                        v765 = v803[1];
                                                                        while ( 1 )
                                                                        {
                                                                          v775[0] = *v401;
                                                                          LODWORD(v764) = RtlULongLongAdd(
                                                                                            (unsigned __int64)v401,
                                                                                            4LL,
                                                                                            (unsigned __int64 *)&v765);
                                                                          v2 = v764;
                                                                          if ( (v764 & 0x80000000) != 0LL )
                                                                            goto LABEL_500;
                                                                          LODWORD(v764) = RtlULongLongAdd(
                                                                                            (unsigned __int64)v765,
                                                                                            (unsigned int)v775[0],
                                                                                            (unsigned __int64 *)&v765);
                                                                          v2 = v764;
                                                                          if ( (v764 & 0x80000000) != 0LL )
                                                                            goto LABEL_500;
                                                                          v401 = (int *)v765;
                                                                          if ( (unsigned int)(v402 + 1) >= 5 )
                                                                          {
                                                                            v403 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v765,
                                                                                     4LL,
                                                                                     (unsigned __int64 *)&v765);
                                                                            LODWORD(v764) = v403;
                                                                            v2 = v403;
                                                                            if ( v403 < 0 )
                                                                            {
                                                                              LODWORD(v764) = v403;
                                                                              goto LABEL_500;
                                                                            }
                                                                            v405 = (unsigned int *)v765;
                                                                            if ( !v404 )
                                                                              v405 = 0LL;
                                                                            if ( v404 == 4 )
                                                                            {
                                                                              if ( v789 != pcchLength )
                                                                                goto LABEL_233;
                                                                              v780 = *v405;
                                                                              v809 = v772;
                                                                              if ( (unsigned int)v786 > 4
                                                                                || (unsigned int)v773 > 4 )
                                                                              {
                                                                                v2 = -2147024774;
                                                                                goto LABEL_234;
                                                                              }
                                                                              memcpy_0(
                                                                                v28,
                                                                                (const void *)v782,
                                                                                (unsigned int)v773);
                                                                              if ( HIDWORD(v773) )
                                                                              {
                                                                                v2 = HIDWORD(v773);
                                                                                LODWORD(v764) = HIDWORD(v773);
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
                                                    v2 = -1073741811;
                                                    goto LABEL_234;
                                                  }
LABEL_491:
                                                  v2 = -1073741789;
                                                  goto LABEL_234;
                                                }
LABEL_208:
                                                v194 = GetProcessHeap();
                                                HeapFree(v194, 0, v771);
                                                goto LABEL_209;
                                              }
                                              v2 = -805306219;
                                              v766 = v251;
LABEL_288:
                                              LODWORD(v764) = v2;
                                              v768 = v242;
                                              goto LABEL_207;
                                            }
                                            goto LABEL_432;
                                          }
LABEL_431:
                                          v2 = -805306219;
                                          goto LABEL_354;
                                        }
                                      }
                                    }
LABEL_432:
                                    v2 = -805306219;
                                    v766 = v251;
                                    goto LABEL_287;
                                  }
LABEL_205:
                                  v28 = v779;
                                  v2 = -805306345;
                                  LODWORD(v764) = -805306345;
LABEL_206:
                                  v183 = v771;
                                  goto LABEL_207;
                                }
                                v164[3] = v166;
                                v167 = (_OWORD *)v164[3];
                                LODWORD(dwBytes) = v772;
                                v771 = v828;
                                *v167 = xmmword_180824A80[0];
                                v167[1] = xmmword_180824A80[1];
                                v167[2] = xmmword_180824A80[2];
                                v167[3] = xmmword_180824A80[3];
                                v167[4] = xmmword_180824A80[4];
                                v167[5] = xmmword_180824A80[5];
                                v167[6] = xmmword_180824A80[6];
                                v167[7] = xmmword_180824A80[7];
                                v167[8] = xmmword_180824A80[8];
                                v167[9] = xmmword_180824A80[9];
                                *((_DWORD *)v164 + 8) = 8;
                                v168 = GetProcessHeap();
                                v169 = HeapAlloc(v168, 8u, 8uLL);
                                if ( v169 )
                                {
                                  v164[5] = v169;
                                  v175 = lpMem;
                                  v158 = 0;
                                  **((_QWORD **)lpMem + 5) = qword_180824A78;
                                  v766 = v175;
                                  v765 = 0LL;
                                  goto LABEL_188;
                                }
                                v28 = v765;
                                LODWORD(dwBytes) = v772;
                                v161 = v828;
                                lpMem = v164;
                              }
                              else
                              {
                                LODWORD(dwBytes) = v772;
                                v161 = (void *)pcchLength;
                              }
                              v771 = v161;
                              goto LABEL_180;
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
LABEL_500:
  Size = 0LL;
  v406 = Src;
  if ( Src )
  {
    v407 = GetProcessHeap();
    HeapFree(v407, 0, v406);
    Src = 0LL;
  }
  v803[0] = 0LL;
  v408 = v803[1];
  if ( v803[1] )
  {
    v409 = GetProcessHeap();
    HeapFree(v409, 0, v408);
    v803[1] = 0LL;
  }
  if ( v4 )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v4);
  }
  if ( v5 )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v5);
  }
  if ( v2 < 0 )
    goto LABEL_3;
  if ( v780 )
  {
    v793 = 0LL;
    *(_OWORD *)v806 = 0LL;
    v412 = 0LL;
    v413 = 0LL;
    v414 = GetProcessHeap();
    v415 = HeapAlloc(v414, 8u, 0xA0uLL);
    if ( !v415 )
      goto LABEL_665;
    v412 = v415;
    *v415 = xmmword_180824B30[0];
    v415[1] = xmmword_180824B30[1];
    v415[2] = xmmword_180824B30[2];
    v415[3] = xmmword_180824B30[3];
    v415[4] = xmmword_180824B30[4];
    v415[5] = xmmword_180824B30[5];
    v415[6] = xmmword_180824B30[6];
    v415[7] = xmmword_180824B30[7];
    v415[8] = xmmword_180824B30[8];
    v415[9] = xmmword_180824B30[9];
    v416 = GetProcessHeap();
    v417 = HeapAlloc(v416, 8u, 8uLL);
    if ( !v417 )
      goto LABEL_665;
    *v417 = qword_180824B20;
    v782 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v418 = RtlUIntAdd(4u, 4, (unsigned int *)v775);
    v413 = v419;
    if ( v418 < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(0, v775[0], (unsigned int *)&dwBytes) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(v420, 160, (unsigned int *)v775) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(dwBytes, v775[0], (unsigned int *)&dwBytes) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(v421, 8, (unsigned int *)v775) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(dwBytes, v775[0], (unsigned int *)&dwBytes) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(v422, 8, (unsigned int *)v775) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(dwBytes, v775[0], (unsigned int *)&dwBytes) < 0 )
      goto LABEL_665;
    HIDWORD(v792) = dwBytes;
    v423 = dwBytes;
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, v423);
    if ( !v425 )
      goto LABEL_665;
    v793 = v425;
    LODWORD(v792) = 0;
    v767 = (size_t)v425;
    v778 = (SIZE_T)v425;
    v777 = v413;
    lpMem = v412;
    if ( (int)RtlULongLongAdd((unsigned __int64)v425, 4LL, (unsigned __int64 *)&v790) < 0
      || v767 + 8 > (unsigned __int64)v793 + HIDWORD(v792) )
    {
      goto LABEL_665;
    }
    v427 = v790;
    *(_DWORD *)v767 = 4;
    *v427 = 4;
    v428 = v792 + 1;
    LODWORD(v792) = v792 + 1;
    if ( v793 )
    {
      v429 = (int *)v793;
      v774 = (SIZE_T)v793;
      v780 = 0;
      if ( v428 )
      {
        while ( (int)RtlUIntAdd(4u, *v429, (unsigned int *)v775) >= 0
             && (int)RtlULongLongAdd(v430, (unsigned int)v775[0], &v774) >= 0 )
        {
          v429 = (int *)v774;
          ++v780;
          v777 = v413;
          lpMem = v412;
          if ( v780 >= v431 )
            goto LABEL_531;
        }
        goto LABEL_665;
      }
LABEL_531:
      if ( (int)RtlULongLongAdd((unsigned __int64)v429, 4LL, (unsigned __int64 *)&v790) < 0
        || (char *)v432 + v433 + 4 > (char *)v793 + HIDWORD(v792) )
      {
        goto LABEL_665;
      }
      *v432 = v433;
      memcpy_0(v790, v412, v433);
    }
    else if ( (int)RtlUIntAdd(4u, v426, (unsigned int *)v775) < 0
           || (int)RtlUIntAdd(HIDWORD(v792), v775[0], (unsigned int *)&v792 + 1) < 0 )
    {
      goto LABEL_665;
    }
    v434 = v792 + 1;
    LODWORD(v792) = v792 + 1;
    if ( !v413 )
      goto LABEL_665;
    if ( v793 )
    {
      v435 = (int *)v793;
      v774 = (SIZE_T)v793;
      v780 = 0;
      if ( v434 )
      {
        while ( (int)RtlUIntAdd(4u, *v435, (unsigned int *)v775) >= 0
             && (int)RtlULongLongAdd(v436, (unsigned int)v775[0], &v774) >= 0 )
        {
          v435 = (int *)v774;
          ++v780;
          v777 = v413;
          lpMem = v412;
          if ( v780 >= v437 )
            goto LABEL_543;
        }
        goto LABEL_665;
      }
LABEL_543:
      if ( (int)RtlULongLongAdd((unsigned __int64)v435, 4LL, (unsigned __int64 *)&v790) < 0
        || v438 + 3 > (_DWORD *)((char *)v793 + HIDWORD(v792)) )
      {
        goto LABEL_665;
      }
      *v438 = 8;
      memcpy_0(v790, v413, 8uLL);
    }
    else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)v775) < 0
           || (int)RtlUIntAdd(HIDWORD(v792), v775[0], (unsigned int *)&v792 + 1) < 0 )
    {
      goto LABEL_665;
    }
    v439 = v792 + 1;
    LODWORD(v792) = v792 + 1;
    if ( v793 )
    {
      v440 = (int *)v793;
      v774 = (SIZE_T)v793;
      v780 = 0;
      if ( v439 )
      {
        while ( (int)RtlUIntAdd(4u, *v440, (unsigned int *)v775) >= 0
             && (int)RtlULongLongAdd(v441, (unsigned int)v775[0], &v774) >= 0 )
        {
          v440 = (int *)v774;
          ++v780;
          v777 = v413;
          lpMem = v412;
          if ( v780 >= v442 )
            goto LABEL_554;
        }
        goto LABEL_665;
      }
LABEL_554:
      if ( (int)RtlULongLongAdd((unsigned __int64)v440, 4LL, (unsigned __int64 *)&v790) < 0
        || v443 + 3 > (_DWORD *)((char *)v793 + HIDWORD(v792)) )
      {
        goto LABEL_665;
      }
      v444 = v790;
      v445 = v782;
      *v443 = 8;
      *v444 = v445;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)v775) < 0
           || (int)RtlUIntAdd(HIDWORD(v792), v775[0], (unsigned int *)&v792 + 1) < 0 )
    {
      goto LABEL_665;
    }
    LODWORD(v792) = v792 + 1;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)v775) < 0 )
      goto LABEL_665;
    v780 = v775[0];
    if ( (int)RtlUIntAdd(v446, v446 + 4, (unsigned int *)v775) < 0 || (int)RtlUIntAdd(v447, v775[0], &v780) < 0 )
      goto LABEL_665;
    LODWORD(v772) = v780;
    v779 = 0LL;
    v766 = 0LL;
    v768 = 0LL;
    LODWORD(v786) = 0;
    v769 = 0LL;
    v773 = 0LL;
    v783 = 0LL;
    v829 = 0LL;
    v791 = __rdtsc();
    v801 = 8;
    v448 = RtlUIntAdd(8u, SHIDWORD(v792), &v801);
    if ( v448 >= 0 )
    {
      v450 = (v801 + 7) & 0xFFFFFFF8;
      if ( v450 < v801 )
        goto LABEL_665;
      v801 = (v801 + 7) & 0xFFFFFFF8;
      v451 = v450;
      v452 = GetProcessHeap();
      v453 = HeapAlloc(v452, 8u, v451);
      v795 = (SIZE_T)v453;
      if ( !v453 )
        goto LABEL_665;
      v767 = (size_t)v453;
      *v453 = v792;
      v454 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v767);
      v782 = v455;
      v448 = v454;
      v777 = v413;
      lpMem = v412;
      if ( v454 < 0
        || (v456 = v767,
            *(_DWORD *)v767 = HIDWORD(v792),
            v457 = RtlULongLongAdd(v456, 4LL, &v767),
            v782 = v458,
            v448 = v457,
            v777 = v413,
            lpMem = v412,
            v457 < 0) )
      {
        v459 = GetProcessHeap();
        HeapFree(v459, 0, (LPVOID)v782);
        v449 = 0;
      }
      else
      {
        *(_QWORD *)(v801 + v458 - 8) = v791;
        memcpy_0((void *)v767, v793, HIDWORD(v792));
        v449 = v801;
        v779 = (LPVOID)v795;
        HIDWORD(v773) = v801;
        v777 = v413;
        lpMem = v412;
      }
    }
    v460 = v448 | 0x10000000;
    if ( v460 < 0 )
    {
LABEL_625:
      v524 = v779;
      goto LABEL_626;
    }
    v461 = (unsigned __int8 *)v779;
    v771 = 0LL;
    if ( v779 )
    {
      pcchLength = v449;
      if ( !v449 || (v774 = v449 + 8LL, (v797 = DirectUI::HAlloc((DirectUI *)v774)) == 0LL) )
      {
        v524 = v779;
        v460 = -805306367;
LABEL_627:
        v557 = GetProcessHeap();
        HeapFree(v557, 0, v524);
LABEL_628:
        v558 = v766;
        if ( v766 )
        {
          v559 = (void *)*((_QWORD *)v766 + 1);
          if ( v559 )
          {
            v560 = GetProcessHeap();
            HeapFree(v560, 0, v559);
            v558[1] = 0LL;
          }
          v561 = (void *)v558[3];
          if ( v561 )
          {
            v562 = GetProcessHeap();
            HeapFree(v562, 0, v561);
            v558[3] = 0LL;
          }
          v563 = (void *)v558[5];
          if ( v563 )
          {
            v564 = GetProcessHeap();
            HeapFree(v564, 0, v563);
            v558[5] = 0LL;
          }
          v565 = GetProcessHeap();
          HeapFree(v565, 0, v558);
        }
        v566 = v768;
        if ( v768 )
        {
          v567 = GetProcessHeap();
          HeapFree(v567, 0, v566);
        }
        v568 = v769;
        if ( v769 )
        {
          v569 = GetProcessHeap();
          HeapFree(v569, 0, v568);
        }
        v570 = v783;
        if ( v783 )
        {
          v571 = (void *)*((_QWORD *)v783 + 1);
          if ( v571 )
          {
            v572 = GetProcessHeap();
            HeapFree(v572, 0, v571);
            v570[1] = 0LL;
          }
          v573 = (void *)v570[3];
          if ( v573 )
          {
            v574 = GetProcessHeap();
            HeapFree(v574, 0, v573);
            v570[3] = 0LL;
          }
          v575 = (void *)v570[5];
          if ( v575 )
          {
            v576 = GetProcessHeap();
            HeapFree(v576, 0, v575);
            v570[5] = 0LL;
          }
          v577 = GetProcessHeap();
          HeapFree(v577, 0, v570);
        }
        v578 = v829;
        if ( v829 )
        {
          v579 = GetProcessHeap();
          HeapFree(v579, 0, v578);
        }
        if ( v460 >= 0 )
        {
          if ( LODWORD(v806[0]) )
          {
            v580 = v806[1];
            if ( v806[1] )
            {
              v789 = (size_t)v806[1];
              if ( (int)RtlULongLongAdd((unsigned __int64)v806[1], 4LL, &v789) >= 0 )
              {
                v582 = (int *)v789;
                if ( !*v580 )
                  v582 = 0LL;
                if ( *v580 == 4 && *v582 >= 0 && v580 && LODWORD(v806[0]) > 1 )
                {
                  v765 = v580;
                  while ( (int)RtlULongLongAdd((unsigned __int64)v581, 4LL, (unsigned __int64 *)&v765) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)v765, v583, (unsigned __int64 *)&v765) >= 0 )
                  {
                    v581 = v765;
                    if ( v584 != -1 )
                    {
                      RtlULongLongAdd((unsigned __int64)v765, 4LL, (unsigned __int64 *)&v765);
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
      v462 = 0;
      v776 = 0;
      v463 = 0LL;
      if ( HIDWORD(v773) )
      {
        do
          v462 ^= v461[v463++];
        while ( v463 < HIDWORD(v773) );
        v776 = v462;
      }
      v464 = -1;
      v828 = (LPVOID)0xC81ECB17B1B54A58LL;
      LODWORD(v781) = 0;
      v465 = (size_t)v797;
      v767 = (size_t)v797;
      v466 = v461;
      LODWORD(dwBytes) = 0;
      v467 = 0;
      v468 = BYTE4(v773) & 7;
      if ( (v773 & 0x700000000LL) != 0 )
      {
        v469 = 0;
        v470 = 0;
        v780 = 0;
        v471 = 56;
        do
        {
          v472 = *v466++;
          if ( v469 >= 4 )
            v470 |= v472 << v471;
          else
            v467 |= v472 << (v471 - 32);
          v471 -= 8;
          v469 = v780 + 1;
          LODWORD(v781) = v470;
          LODWORD(dwBytes) = v467;
          v780 = v469;
        }
        while ( (int)v469 < v468 );
        v467 ^= 0xB17A307A;
        v779 = v461;
        v473 = (_BYTE *)v767;
        v474 = v470 ^ 0x42F6B18D;
        v475 = v474;
        v777 = v413;
        v476 = v467;
        lpMem = v412;
        v477 = 0;
        do
        {
          v789 = (size_t)(v473 + 1);
          if ( v477 >= 4 )
          {
            v475 = __ROL4__(v475, 8);
            v478 = v475;
          }
          else
          {
            v476 = __ROL4__(v476, 8);
            v478 = v476;
          }
          *v473 = v478;
          ++v477;
          v473 = (_BYTE *)v789;
        }
        while ( v477 < v468 );
        v465 = v789;
        v767 = v789;
        LODWORD(v0) = 0;
        if ( (unsigned int)v468 <= 4 )
        {
          v464 = 0;
          if ( (unsigned int)v468 < 4 )
          {
            v467 = v467 >> (8 * (4 - v468)) << (8 * (4 - v468));
            v465 = v767;
          }
        }
        else
        {
          v464 = v474 >> (8 * (8 - v468)) << (8 * (8 - v468));
          v465 = v789;
        }
      }
      v479 = HIDWORD(v773);
      v789 = (unsigned __int64)HIDWORD(v773) >> 3;
      if ( v789 )
      {
        v480 = (_BYTE *)(v465 + 7);
        v481 = WORD2(v828);
        v482 = v466 + 2;
        v483 = v789;
        v484 = v781;
        v485 = dwBytes;
        v780 = WORD1(v828);
        v775[0] = HIWORD(v828);
        do
        {
          v486 = *(v482 - 1) | (*(v482 - 2) << 8);
          v487 = v482[2] << 8;
          v488 = *v482;
          v482 += 8;
          v489 = *(v482 - 7) | ((v488 | (v486 << 8)) << 8);
          v490 = *(v482 - 3) | ((*(v482 - 4) | ((*(v482 - 5) | v487) << 8)) << 8);
          v491 = v490 ^ v464;
          v492 = v467 ^ v489 ^ (v491 - 19032);
          v493 = (__ROR4__(v492 ^ HIDWORD(v828), 7) + WORD1(v828) * __ROR4__(v492, 15)) ^ v491;
          v494 = (v481 * __ROR4__(v493 - 1313519016, 9) - __ROR4__(v493, 10)) ^ v492 ^ HIDWORD(v828);
          v495 = (__ROL4__(v494, 5) + HIWORD(v828) * __ROL4__(v481 ^ v494, 4)) ^ v493;
          v496 = (HIDWORD(v828) - (v495 ^ 0xB1B54A58)) ^ v494;
          v497 = (WORD1(v828) * (v496 - 19032) - (v496 >> 6)) ^ v495;
          v498 = (19032 * (v481 ^ __ROR4__(v497, 15))) ^ v496;
          v499 = (v481 * (HIWORD(v828) + __ROR4__(~v498, 3))) ^ v497;
          v500 = (v499 - 19032 - HIDWORD(v828)) ^ v498;
          v501 = (v780 * (v775[0] ^ v500)) ^ __ROR4__(v500, 10) ^ v499;
          v502 = __ROR4__(v501, 3) ^ (v481 * __ROL4__(v501 ^ 0x4A58, 6)) ^ v500;
          v503 = (19032 * (__ROR4__(v502, 15) - HIWORD(v828))) ^ v501;
          v504 = (v503 >> 15) ^ (19032 * __ROL4__(v503 - v481, 3)) ^ (v503 >> 1) ^ (19032 * (HIWORD(v828) ^ v503)) ^ v502;
          v505 = (WORD1(v828) * (v504 - v481) - (v504 >> 13)) ^ v503;
          v506 = __ROR4__(v505, 11) ^ (v481 * __ROR4__(-1313519016 - v505, 9)) ^ v504;
          v507 = (v506 - HIWORD(v828) + 1313519016) ^ v505;
          v508 = (19032 * (v780 ^ v507) - __ROR4__(v507, 7)) ^ v506;
          v509 = (WORD1(v828) * __ROL4__(HIWORD(v828) ^ v508, 4) - __ROR4__(v508, 16)) ^ v507;
          v510 = (__ROR4__(v509, 4) + v481 * __ROR4__(-1313519016 - v509, 10)) ^ v508;
          v511 = __ROR4__(v510, 9) ^ (HIWORD(v828) * __ROR4__(v510 + 1313519016, 4)) ^ v509;
          v512 = (19032 * __ROL4__(v511 ^ HIDWORD(v828), 8) - __ROL4__(v511, 2)) ^ v510;
          v513 = (WORD1(v828) * __ROR4__(HIDWORD(v828) - v512, 11) - __ROR4__(v512, 12)) ^ v511;
          v514 = (v513 >> 8) ^ (v481 * (v513 ^ WORD1(v828))) ^ v512;
          v515 = v514 ^ HIDWORD(v828) ^ v513 ^ 0xB1B54A58;
          v516 = v485 ^ v514;
          *(v480 - 4) = v516;
          v517 = v484 ^ v515;
          *v480 = v517;
          v485 = v489;
          v518 = __ROR4__(v516, 8);
          v484 = v490;
          *(v480 - 5) = v518;
          v480 += 8;
          v519 = __ROR4__(v517, 8);
          *(v480 - 9) = v519;
          v520 = __ROR4__(v518, 8);
          *(v480 - 14) = v520;
          v521 = __ROR4__(v519, 8);
          *(v480 - 10) = v521;
          v522 = __ROR4__(v520, 8);
          v523 = __ROR4__(v521, 8);
          *(v480 - 15) = v522;
          *(v480 - 11) = v523;
          v464 = __ROR4__(v523, 8);
          v467 = __ROR4__(v522, 8);
          --v483;
        }
        while ( v483 );
        v462 = v776;
        LODWORD(v0) = 0;
        v2 = v764;
        v412 = lpMem;
        v413 = v777;
        v479 = pcchLength;
      }
      v524 = v779;
      *(_QWORD *)((char *)v797 + v479) = v462;
      v825 = 8LL;
      v826 = 160LL;
      v525 = GetProcessHeap();
      v765 = HeapAlloc(v525, 8u, 0x30uLL);
      v526 = v765;
      if ( !v765 )
      {
        v527 = -1073741801;
        v528 = 0LL;
        goto LABEL_607;
      }
      *(_DWORD *)v765 = v774;
      v529 = GetProcessHeap();
      v530 = HeapAlloc(v529, 8u, (unsigned int)v774);
      if ( v530 )
      {
        v526[1] = v530;
        v765 = v526;
        memcpy_0(v530, v797, (unsigned int)v774);
        v782 = (SIZE_T)v524;
        *((_DWORD *)v526 + 4) = 160;
        v531 = GetProcessHeap();
        v532 = HeapAlloc(v531, 8u, 0xA0uLL);
        if ( v532 )
        {
          v526[3] = v532;
          *v532 = xmmword_180824A80[0];
          v532[1] = xmmword_180824A80[1];
          v532[2] = xmmword_180824A80[2];
          v532[3] = xmmword_180824A80[3];
          v532[4] = xmmword_180824A80[4];
          v532[5] = xmmword_180824A80[5];
          v532[6] = xmmword_180824A80[6];
          v532[7] = xmmword_180824A80[7];
          v532[8] = xmmword_180824A80[8];
          v532[9] = xmmword_180824A80[9];
          *((_DWORD *)v526 + 8) = 8;
          v533 = GetProcessHeap();
          v534 = HeapAlloc(v533, 8u, 8uLL);
          if ( v534 )
          {
            v526[5] = v534;
            v540 = v765;
            v527 = 0;
            **((_QWORD **)v765 + 5) = qword_180824A78;
            v528 = v540;
            v771 = 0LL;
            goto LABEL_607;
          }
          v765 = v526;
          v524 = (void *)v782;
        }
      }
      v527 = -1073741801;
      v535 = v765;
      v771 = 0LL;
      v789 = *((_QWORD *)v765 + 1);
      if ( v789 )
      {
        v536 = GetProcessHeap();
        HeapFree(v536, 0, (LPVOID)v789);
        v535 = v765;
        *((_QWORD *)v765 + 1) = 0LL;
      }
      v789 = v535[3];
      if ( v789 )
      {
        v537 = GetProcessHeap();
        HeapFree(v537, 0, (LPVOID)v789);
        v535 = v765;
        *((_QWORD *)v765 + 3) = 0LL;
      }
      v789 = v535[5];
      if ( v789 )
      {
        v538 = GetProcessHeap();
        HeapFree(v538, 0, (LPVOID)v789);
        *((_QWORD *)v765 + 5) = 0LL;
      }
      v539 = GetProcessHeap();
      HeapFree(v539, 0, v765);
      v528 = 0LL;
LABEL_607:
      v779 = v524;
      v766 = v528;
      v541 = GetProcessHeap();
      HeapFree(v541, 0, v797);
      v542 = v771;
      if ( v771 )
      {
        v789 = *((_QWORD *)v771 + 1);
        if ( v789 )
        {
          v543 = GetProcessHeap();
          HeapFree(v543, 0, (LPVOID)v789);
          v542 = v771;
          *((_QWORD *)v771 + 1) = 0LL;
        }
        v789 = v542[3];
        if ( v789 )
        {
          v544 = GetProcessHeap();
          HeapFree(v544, 0, (LPVOID)v789);
          v542 = v771;
          *((_QWORD *)v771 + 3) = 0LL;
        }
        v789 = v542[5];
        if ( v789 )
        {
          v545 = GetProcessHeap();
          HeapFree(v545, 0, (LPVOID)v789);
          *((_QWORD *)v771 + 5) = 0LL;
        }
        v546 = GetProcessHeap();
        HeapFree(v546, 0, v771);
        v547 = v766;
        v779 = v524;
      }
      else
      {
        v547 = v766;
      }
      v460 = v527 | 0x10000000;
      v774 = (SIZE_T)v524;
      v765 = v547;
      if ( v460 < 0 )
        goto LABEL_626;
      v548 = *v547;
      v767 = (size_t)v547;
      LODWORD(dwBytes) = 4;
      v549 = RtlUIntAdd(4u, v548, (unsigned int *)&dwBytes);
      if ( v549 >= 0 )
      {
        v549 = RtlUIntAdd(dwBytes, v550, (unsigned int *)&dwBytes);
        if ( v549 >= 0 )
        {
          v549 = RtlUIntAdd(dwBytes, *(_DWORD *)(v551 + 16), (unsigned int *)&dwBytes);
          if ( v549 >= 0 )
          {
            v549 = RtlUIntAdd(dwBytes, v552, (unsigned int *)&dwBytes);
            if ( v549 >= 0 )
            {
              v549 = RtlUIntAdd(dwBytes, *(_DWORD *)(v553 + 32), (unsigned int *)&dwBytes);
              if ( v549 >= 0 )
              {
                v780 = dwBytes;
                v554 = dwBytes;
                v555 = GetProcessHeap();
                v556 = HeapAlloc(v555, 8u, v554);
                v797 = v556;
                if ( !v556 )
                {
LABEL_624:
                  v460 = -805306345;
                  goto LABEL_625;
                }
                lpMem = v556;
                *v556 = *(_DWORD *)v767;
                v591 = RtlULongLongAdd((unsigned __int64)v556, 4LL, (unsigned __int64 *)&lpMem);
                v524 = (void *)v774;
                v549 = v591;
                v779 = (LPVOID)v774;
                v771 = v593;
                v766 = v592;
                if ( v591 < 0 )
                  goto LABEL_681;
                memcpy_0(lpMem, v592[1], *(unsigned int *)v592);
                v549 = RtlULongLongAdd((unsigned __int64)lpMem, *(unsigned int *)v767, (unsigned __int64 *)&lpMem);
                v771 = v797;
                v766 = v594;
                v779 = v524;
                if ( v549 < 0 )
                  goto LABEL_681;
                v595 = lpMem;
                *(_DWORD *)lpMem = v594[4];
                v596 = RtlULongLongAdd((unsigned __int64)v595, 4LL, (unsigned __int64 *)&lpMem);
                v771 = v598;
                v549 = v596;
                v766 = (LPVOID)v597;
                v779 = v524;
                if ( v596 < 0 )
                  goto LABEL_681;
                memcpy_0(lpMem, *(const void **)(v597 + 24), *(unsigned int *)(v597 + 16));
                v549 = RtlULongLongAdd(
                         (unsigned __int64)lpMem,
                         *(unsigned int *)(v767 + 16),
                         (unsigned __int64 *)&lpMem);
                v771 = v797;
                v766 = v599;
                v779 = v524;
                if ( v549 < 0 )
                  goto LABEL_681;
                v600 = lpMem;
                *(_DWORD *)lpMem = v599[8];
                v601 = RtlULongLongAdd((unsigned __int64)v600, 4LL, (unsigned __int64 *)&lpMem);
                v771 = v603;
                v549 = v601;
                v766 = (LPVOID)v602;
                v779 = v524;
                if ( v601 < 0
                  || (memcpy_0(lpMem, *(const void **)(v602 + 40), *(unsigned int *)(v602 + 32)),
                      v549 = RtlULongLongAdd(
                               (unsigned __int64)lpMem,
                               *(unsigned int *)(v767 + 32),
                               (unsigned __int64 *)&lpMem),
                      v771 = v797,
                      v766 = v765,
                      v779 = v524,
                      v549 < 0) )
                {
LABEL_681:
                  v604 = GetProcessHeap();
                  HeapFree(v604, 0, v771);
                }
                else
                {
                  v768 = v797;
                  LODWORD(v786) = v780;
                  v766 = v765;
                  v779 = v524;
                }
              }
            }
          }
        }
      }
      v460 = v549 | 0x10000000;
      if ( v460 < 0 )
        goto LABEL_626;
      v805 = 8;
      v605 = RtlUIntAdd(8u, v772, &v805);
      v460 = v605 | 0x10000000;
      if ( v605 < 0 )
        goto LABEL_626;
      v609 = (v805 + 7) & 0xFFFFFFF8;
      if ( v609 < v805 )
      {
        v460 = -1073741675;
        goto LABEL_626;
      }
      v808 = (v805 + 7) & 0xFFFFFFF8;
      v768 = v608;
      v766 = v607;
      v460 = RtlUIntAdd(v609, v606, &v808);
      if ( v460 < 0 )
        goto LABEL_626;
      v766 = v610;
      v768 = v611;
      if ( !v793 )
        goto LABEL_689;
      v766 = v610;
      v768 = v611;
      if ( (unsigned int)v792 <= 1 )
        goto LABEL_689;
      v612 = (int *)v793;
      v765 = v793;
      v779 = v524;
      do
      {
        v775[0] = *v612;
        v460 = RtlULongLongAdd((unsigned __int64)v612, 4LL, (unsigned __int64 *)&v765);
        if ( v460 < 0 )
          goto LABEL_626;
        v460 = RtlULongLongAdd((unsigned __int64)v765, (unsigned int)v775[0], (unsigned __int64 *)&v765);
        if ( v460 < 0 )
          goto LABEL_626;
        v612 = (int *)v765;
      }
      while ( v613 == -1 );
      v780 = *(_DWORD *)v765;
      v460 = RtlULongLongAdd((unsigned __int64)v765, 4LL, (unsigned __int64 *)&v765);
      if ( v460 < 0 )
        goto LABEL_626;
      if ( !v793 || (unsigned int)v792 <= 2 )
      {
LABEL_689:
        v460 = -1073741811;
        goto LABEL_626;
      }
      v614 = (int *)v793;
      v765 = v793;
      do
      {
        v775[0] = *v614;
        v460 = RtlULongLongAdd((unsigned __int64)v614, 4LL, (unsigned __int64 *)&v765);
        if ( v460 < 0 )
          goto LABEL_626;
        v460 = RtlULongLongAdd((unsigned __int64)v765, (unsigned int)v775[0], (unsigned __int64 *)&v765);
        if ( v460 < 0 )
          goto LABEL_626;
        v614 = (int *)v765;
      }
      while ( (unsigned int)(v615 + 1) < 2 );
      v460 = RtlULongLongAdd((unsigned __int64)v765, 4LL, (unsigned __int64 *)&v765);
      if ( v460 < 0 )
        goto LABEL_626;
      LODWORD(dwBytes) = 4;
      v460 = RtlUIntAdd(4u, v808, (unsigned int *)&dwBytes);
      if ( v460 < 0 )
        goto LABEL_626;
      v460 = RtlUIntAdd(dwBytes, v616, (unsigned int *)&dwBytes);
      if ( v460 < 0 )
        goto LABEL_626;
      v460 = RtlUIntAdd(dwBytes, v780, (unsigned int *)&dwBytes);
      if ( v460 < 0 )
        goto LABEL_626;
      v460 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
      if ( v460 < 0 )
        goto LABEL_626;
      v460 = RtlUIntAdd(dwBytes, v617, (unsigned int *)&dwBytes);
      if ( v460 < 0 )
        goto LABEL_626;
      v620 = dwBytes;
      LODWORD(v773) = dwBytes;
      if ( (unsigned int)dwBytes > 0x400000 )
      {
        v460 = -2147418113;
        goto LABEL_626;
      }
      v774 = v619;
      v828 = v412;
      lpMem = v413;
      v765 = v618;
      v621 = GetProcessHeap();
      v622 = HeapAlloc(v621, 8u, v620);
      if ( v622 )
      {
        v623 = v622;
        v769 = v622;
        v624 = (void *)v774;
        if ( !v774 )
        {
          v460 = -2147024809;
          v766 = v765;
          v769 = v623;
LABEL_754:
          v768 = v624;
          goto LABEL_626;
        }
        v815[0] = v774;
        v816 = v786;
        v815[1] = v623;
        v817 = v620;
        v818 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v629 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v630 = ((__int64 (__fastcall *)(__int64, _QWORD *))v629)(134LL, v815);
          v626 = v773;
          v460 = v630 | 0x10000000;
          if ( v630 >= 0 )
          {
            v626 = v817;
            v631 = v524;
            v632 = (void *)v774;
            v633 = v412;
            v634 = v765;
            v635 = v413;
LABEL_727:
            v798 = 0LL;
            v412 = v633;
            if ( v626 < 4 )
            {
              v460 = -805306306;
              v524 = v631;
              v766 = v634;
LABEL_729:
              v413 = lpMem;
LABEL_730:
              v768 = v632;
              goto LABEL_626;
            }
            v413 = v635;
            v636 = *(unsigned int *)v769;
            v797 = (char *)v769 + 4;
            v524 = v631;
            HIDWORD(v773) = v636;
            if ( (char *)v769 + 4 < v769 )
            {
              v460 = -805306219;
              v766 = v634;
              goto LABEL_730;
            }
            v627 = v765;
            v768 = v632;
            v628 = v632;
            v766 = v765;
            if ( v626 - 4 < (unsigned int)v636 )
            {
              v460 = -805306306;
LABEL_734:
              v412 = v828;
              v766 = v765;
              goto LABEL_729;
            }
            v795 = v636;
            v771 = (char *)v797 + v636;
            if ( (char *)v797 + v636 < v797 )
            {
              v460 = -805306219;
              goto LABEL_734;
            }
            if ( (unsigned int)v636 < 0xFFFFFFFC )
            {
              if ( v626 - ((_DWORD)v636 + 4) < 4 )
              {
LABEL_738:
                v460 = -805306306;
                goto LABEL_626;
              }
              v768 = v632;
              v766 = v765;
              v637 = *(unsigned int *)v771;
              v638 = (char *)v771 + 4;
              LODWORD(v772) = *(_DWORD *)v771;
              if ( (char *)v771 + 4 < v771 )
                goto LABEL_861;
              v639 = v636 + 8;
              v780 = v636 + 8;
              if ( (int)v636 + 8 >= (unsigned int)(v636 + 4) )
              {
                if ( v626 - v639 < (unsigned int)v637 )
                  goto LABEL_738;
                v778 = v637;
                v768 = v628;
                v766 = v765;
                if ( &v638[(unsigned int)v637] < v638 )
                  goto LABEL_861;
                v640 = v639 + v637;
                v775[0] = v640;
                if ( v640 >= v639 )
                {
                  if ( v626 - v640 < 4 )
                    goto LABEL_738;
                  v641 = (unsigned __int64)&v638[v778];
                  v768 = v628;
                  v766 = v765;
                  v642 = *(_DWORD *)&v638[v778];
                  LODWORD(v786) = v642;
                  v765 = (LPVOID)(v641 + 4);
                  if ( v641 + 4 >= v641 )
                  {
                    v780 = v775[0] + 4;
                    if ( (unsigned int)(v775[0] + 4) >= v775[0] )
                    {
                      v774 = (SIZE_T)v627;
                      v632 = v628;
                      v791 = (SIZE_T)v628;
                      v767 = (size_t)v769;
                      if ( v626 - v780 < v642 )
                        goto LABEL_738;
                      v775[0] = v780 + v642;
                      if ( v780 + v642 >= v780 )
                      {
                        v766 = (LPVOID)v774;
                        v769 = (LPVOID)v767;
                        v768 = v628;
                        v779 = v524;
                        lpMem = v412;
                        v777 = v413;
                        if ( v626 != v775[0] )
                        {
                          v769 = (LPVOID)v767;
                          v460 = -805306306;
                          v766 = (LPVOID)v774;
                          goto LABEL_730;
                        }
                        if ( v642 + (_DWORD)v636 + (_DWORD)v772 + 12LL != v626 )
                        {
                          v460 = -805306306;
LABEL_753:
                          v769 = (LPVOID)v767;
                          v766 = (LPVOID)v774;
                          v624 = (void *)v791;
                          goto LABEL_754;
                        }
                        v643 = GetProcessHeap();
                        v644 = HeapAlloc(v643, 8u, 0x30uLL);
                        v828 = v644;
                        v645 = (unsigned int *)v644;
                        if ( !v644 )
                        {
                          v460 = -805306345;
                          goto LABEL_753;
                        }
                        v646 = 0;
                        if ( v797 )
                        {
                          *(_DWORD *)v644 = HIDWORD(v773);
                          v647 = GetProcessHeap();
                          v648 = HeapAlloc(v647, 8u, v795);
                          if ( !v648 )
                            goto LABEL_767;
                          *((_QWORD *)v828 + 1) = v648;
                          memcpy_0(v648, v797, v795);
                          v645 = (unsigned int *)v828;
                          v649 = v765;
                        }
                        else
                        {
                          v649 = v765;
                          *(_DWORD *)v644 = 0;
                          v765 = v649;
                          v644[1] = 0LL;
                        }
                        v779 = v524;
                        lpMem = v412;
                        v777 = v413;
                        v828 = v645;
                        if ( v771 == (LPVOID)-4LL )
                        {
                          v653 = v766;
                          v654 = v768;
                          v652 = v769;
                          v645[4] = 0;
                          *((_QWORD *)v645 + 3) = 0LL;
LABEL_765:
                          if ( v649 )
                          {
                            v655 = (unsigned int)v786;
                            v645[8] = v786;
                            v656 = v655;
                            v789 = v655;
                            v657 = GetProcessHeap();
                            v658 = HeapAlloc(v657, 8u, v656);
                            if ( !v658 )
                              goto LABEL_767;
                            *((_QWORD *)v828 + 5) = v658;
                            v646 = 0;
                            memcpy_0(v658, v765, v789);
                            v652 = v769;
                            v653 = v766;
                            v654 = v768;
                            v645 = (unsigned int *)v828;
                            v777 = v413;
                            lpMem = v412;
                            v779 = v524;
                          }
                          else
                          {
                            v645[8] = 0;
                            *((_QWORD *)v645 + 5) = 0LL;
                          }
                          v798 = v645;
                          goto LABEL_777;
                        }
                        v645[4] = v772;
                        v650 = GetProcessHeap();
                        v651 = HeapAlloc(v650, 8u, v778);
                        if ( v651 )
                        {
                          *((_QWORD *)v828 + 3) = v651;
                          v646 = 0;
                          memcpy_0(v651, (char *)v771 + 4, v778);
                          v645 = (unsigned int *)v828;
                          v649 = v765;
                          v652 = v769;
                          v653 = v766;
                          v654 = v768;
                          v777 = v413;
                          lpMem = v412;
                          v779 = v524;
                          goto LABEL_765;
                        }
LABEL_767:
                        v646 = -1073741801;
                        v659 = v828;
                        v789 = *((_QWORD *)v828 + 1);
                        if ( v789 )
                        {
                          v660 = GetProcessHeap();
                          HeapFree(v660, 0, (LPVOID)v789);
                          v659 = v828;
                          *((_QWORD *)v828 + 1) = 0LL;
                        }
                        v789 = v659[3];
                        if ( v789 )
                        {
                          v661 = GetProcessHeap();
                          HeapFree(v661, 0, (LPVOID)v789);
                          v659 = v828;
                          *((_QWORD *)v828 + 3) = 0LL;
                        }
                        v789 = v659[5];
                        if ( v789 )
                        {
                          v662 = GetProcessHeap();
                          HeapFree(v662, 0, (LPVOID)v789);
                          *((_QWORD *)v828 + 5) = 0LL;
                        }
                        v663 = GetProcessHeap();
                        HeapFree(v663, 0, v828);
                        v653 = v766;
                        v645 = 0LL;
                        v654 = v768;
                        v652 = v769;
LABEL_777:
                        v794 = v654;
                        v795 = (SIZE_T)v524;
                        v782 = (SIZE_T)v653;
                        pcchLength = (size_t)v652;
                        v780 = v646;
                        if ( v646 < 0 )
                        {
                          v783 = 0LL;
                          v664 = 0LL;
                          v769 = v652;
                          v766 = v653;
                          v777 = v413;
                          lpMem = v412;
                          v779 = v524;
                          v768 = v654;
                          if ( v645 )
                          {
                            v665 = v798;
                            v666 = (void *)*((_QWORD *)v798 + 1);
                            if ( v666 )
                            {
                              v667 = GetProcessHeap();
                              HeapFree(v667, 0, v666);
                              v665[1] = 0LL;
                            }
                            v668 = (void *)v665[3];
                            if ( v668 )
                            {
                              v669 = GetProcessHeap();
                              HeapFree(v669, 0, v668);
                              v665[3] = 0LL;
                            }
                            v670 = (void *)v665[5];
                            if ( v670 )
                            {
                              v671 = GetProcessHeap();
                              HeapFree(v671, 0, v670);
                              v665[5] = 0LL;
                            }
                            v672 = GetProcessHeap();
                            HeapFree(v672, 0, v665);
                            v664 = 0LL;
                            v524 = (void *)v795;
                            v646 = v780;
                            v769 = (LPVOID)pcchLength;
                            v766 = (LPVOID)v782;
                            v768 = v794;
                            v783 = 0LL;
                            v777 = v413;
                            lpMem = v412;
                            v779 = (LPVOID)v795;
                          }
                        }
                        else
                        {
                          v664 = v645;
                          v783 = v645;
                        }
                        v460 = v646 | 0x10000000;
                        if ( v460 >= 0 )
                        {
                          if ( !v664 || (v782 = *((_QWORD *)v664 + 1)) == 0 || !*v664 )
                          {
                            v460 = -805306355;
                            goto LABEL_626;
                          }
                          v772 = *v664 - 8LL;
                          v673 = v772;
                          v674 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v772);
                          pcchLength = (size_t)v674;
                          v676 = v674;
                          if ( !v674 )
                            goto LABEL_815;
                          v677 = v782;
                          v678 = v783;
                          LOBYTE(v675) = 0;
                          v789 = v673 & 7;
                          v776 = 0;
                          v679 = (size_t)v674;
                          v829 = (LPVOID)0x7F1137FAB69605ELL;
                          v778 = v782;
                          v767 = (size_t)v674;
                          if ( (v673 & 7) != 0 )
                          {
                            v680 = 0;
                            v681 = 0;
                            v682 = (unsigned __int8 *)v778;
                            do
                            {
                              v683 = *v682++;
                              LODWORD(v773) = v683;
                              v684 = v796;
                              if ( (unsigned int)v0 >= 4 )
                              {
                                LODWORD(v773) = (_DWORD)v773 << v796;
                                v681 |= v773;
                              }
                              else
                              {
                                LODWORD(v773) = (_DWORD)v773 << (v796 - 32);
                                v680 |= v773;
                                v684 = v796;
                              }
                              LODWORD(v0) = v0 + 1;
                              v796 = v684 - 8;
                            }
                            while ( (int)v0 < (int)v789 );
                            v685 = v680;
                            LODWORD(v786) = v680;
                            v676 = (DirectUI *)pcchLength;
                            v686 = v681;
                            v687 = v685 ^ 0x92F65A5;
                            v802 = v681;
                            v2 = v764;
                            v688 = v686 ^ 0x699A899C;
                            LOBYTE(v0) = 0;
                            v778 = (SIZE_T)v682;
                            v675 = v687;
                            v689 = 0;
                            v690 = v789;
                            v691 = (_BYTE *)pcchLength;
                            LODWORD(v773) = v688;
                            v777 = v413;
                            lpMem = v412;
                            v779 = v524;
                            do
                            {
                              v789 = (size_t)(v691 + 1);
                              if ( v689 >= 4 )
                              {
                                v688 = __ROL4__(v688, 8);
                                v692 = v688;
                              }
                              else
                              {
                                v675 = (unsigned int)__ROL4__(v675, 8);
                                v692 = v675;
                              }
                              *v691 = v692;
                              ++v689;
                              v691 = (_BYTE *)v789;
                            }
                            while ( v689 < (int)v690 );
                            LOBYTE(v675) = v776;
                            v679 = v789;
                            v678 = v783;
                            v767 = v789;
                            if ( v690 > 4 )
                            {
                              v679 = v767;
                              LODWORD(v773) = (unsigned int)v773 >> (8 * (8 - v690)) << (8 * (8 - v690));
LABEL_806:
                              v677 = v778;
                              goto LABEL_807;
                            }
                            LODWORD(v773) = 0;
                            if ( v690 >= 4 )
                              goto LABEL_806;
                            v677 = v778;
                            v687 = v687 >> (8 * (4 - v690)) << (8 * (4 - v690));
                            v679 = v767;
                          }
                          else
                          {
                            LODWORD(v786) = 0;
                            v687 = 0;
                            LODWORD(v773) = 0;
                          }
LABEL_807:
                          v789 = v772 >> 3;
                          if ( v772 >> 3 )
                          {
                            v693 = HIDWORD(v829);
                            v694 = (_BYTE *)(v679 + 7);
                            LODWORD(v675) = v773;
                            v695 = (unsigned __int8 *)(v677 + 2);
                            v696 = v786;
                            v0 = v789;
                            v697 = HIDWORD(v829) ^ 0xAB69605E;
                            v796 = WORD2(v829);
                            v775[0] = WORD1(v829);
                            LODWORD(v781) = 24670;
                            do
                            {
                              v698 = *(v695 - 1) | (*(v695 - 2) << 8);
                              v699 = v695[2] << 8;
                              v700 = *v695;
                              v695 += 8;
                              v701 = *(v695 - 7) | ((v700 | (v698 << 8)) << 8);
                              v702 = v701 ^ v687;
                              v703 = *(v695 - 3) | ((*(v695 - 4) | ((*(v695 - 5) | v699) << 8)) << 8);
                              v704 = v697 ^ v702 ^ v703 ^ v675;
                              v705 = (__ROL4__(v704, 10) + v796 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                              v706 = (WORD1(v829) * __ROR4__(v693 + v705, 9) - __ROL4__(v705, 2)) ^ v704;
                              v707 = (v781 * (v706 - v796) - (v706 >> 13)) ^ v705;
                              v708 = (HIWORD(v829) * __ROL4__(v707 ^ WORD1(v829), 6) - __ROL4__(v707, 2)) ^ v706;
                              v709 = (v693 - (v708 ^ 0xAB69605E)) ^ v707;
                              v710 = (v775[0] * (v709 ^ v796)) ^ __ROR4__(v709, 6) ^ v708;
                              v711 = (__ROL4__(v710, 2) + v781 * __ROR4__(v693 + v710, 15)) ^ v709;
                              v712 = (HIWORD(v829) * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                              v713 = __ROR4__(v712, 10) ^ (v796 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                              v714 = (v713 >> 10) ^ (WORD1(v829) * (v713 ^ HIWORD(v829))) ^ v712;
                              v715 = (HIWORD(v829) * (v781 + __ROR4__(~v714, 5))) ^ v713;
                              v716 = v714 ^ (v715 - HIWORD(v829)) ^ 0xAB69605E;
                              v717 = ((v716 >> 2) + v796 * __ROL4__(HIWORD(v829) ^ v716, 2)) ^ v715;
                              v718 = (__ROL4__(v717, 7) + WORD1(v829) * __ROR4__(v717 - v693, 6)) ^ v716;
                              v719 = (v781 * (v796 ^ v718) + __ROR4__(v718, 9)) ^ v717;
                              v720 = (__ROL4__(v719, 7) + HIWORD(v829) * __ROL4__(WORD1(v829) ^ v719, 5)) ^ v718;
                              v721 = v693 ^ v720 ^ v719 ^ 0xAB69605E;
                              v722 = (v796 * (__ROR4__(v721, 3) - WORD1(v829))) ^ v720;
                              v723 = (v781 * __ROR4__(v722 - v693, 1) - __ROR4__(v722, 6)) ^ v721;
                              v724 = (__ROL4__(v723, 14) + HIWORD(v829) * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                              v725 = (v796 * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                              v726 = (v725 >> 3) ^ (WORD1(v829) * (v781 ^ v725)) ^ v724;
                              v727 = v802 ^ v726;
                              v802 = v703;
                              v728 = v696 ^ __ROL4__(v726, 2) ^ (v781 * __ROL4__(v693 ^ v726, 4));
                              v696 = v701;
                              v729 = v728 ^ v725;
                              *(v694 - 4) = v729;
                              *v694 = v727;
                              v694 += 8;
                              v730 = __ROR4__(v729, 8);
                              *(v694 - 13) = v730;
                              v731 = __ROR4__(v727, 8);
                              *(v694 - 9) = v731;
                              v732 = __ROR4__(v730, 8);
                              *(v694 - 14) = v732;
                              v733 = __ROR4__(v731, 8);
                              *(v694 - 10) = v733;
                              v734 = __ROR4__(v732, 8);
                              v735 = __ROR4__(v733, 8);
                              *(v694 - 15) = v734;
                              *(v694 - 11) = v735;
                              v675 = (unsigned int)__ROR4__(v735, 8);
                              v687 = __ROR4__(v734, 8);
                              --v0;
                            }
                            while ( v0 );
                            LOBYTE(v675) = v776;
                            v2 = v764;
                            v412 = lpMem;
                            v413 = v777;
                            v524 = v779;
                            v678 = v783;
                            v676 = (DirectUI *)pcchLength;
                          }
                          for ( j = 0LL; j < v772; ++j )
                            LOBYTE(v675) = *((_BYTE *)v676 + j) ^ v675;
                          lpMem = v768;
                          v737 = v769;
                          v767 = (size_t)v766;
                          v828 = v524;
                          v789 = (size_t)v769;
                          v783 = v678;
                          if ( (unsigned __int8)v675 != *(_QWORD *)(v772 + v782) )
                          {
                            DirectUI::HFree(v676, (void *)v675);
LABEL_815:
                            v460 = -805306367;
                            v829 = 0LL;
                            goto LABEL_626;
                          }
                          LODWORD(v781) = 0;
                          v771 = v676;
                          if ( (unsigned int)v772 < 4 )
                          {
                            v738 = -1073741762;
                            v766 = (LPVOID)v767;
                            v768 = lpMem;
                            v829 = v676;
                            v783 = v678;
LABEL_860:
                            v460 = v738 | 0x10000000;
                            goto LABEL_626;
                          }
                          v780 = *(_DWORD *)v676;
                          v738 = RtlULongLongAdd((unsigned __int64)v676, 4LL, (unsigned __int64 *)&v771);
                          v768 = lpMem;
                          v829 = v739;
                          v783 = v740;
                          v769 = v737;
                          v766 = (LPVOID)v767;
                          if ( v738 < 0 )
                            goto LABEL_860;
                          v738 = RtlUIntAdd(0, 4, (unsigned int *)&v781);
                          v829 = v742;
                          v768 = lpMem;
                          v783 = v741;
                          v769 = v737;
                          v766 = v743;
                          if ( v738 < 0 )
                            goto LABEL_860;
                          if ( (unsigned int)(v772 - v781) < 4 )
                            goto LABEL_824;
                          v796 = *(_DWORD *)v771;
                          v738 = RtlULongLongAdd((unsigned __int64)v771, 4LL, (unsigned __int64 *)&v771);
                          v829 = v744;
                          v768 = lpMem;
                          v783 = v745;
                          v769 = v737;
                          v766 = v746;
                          if ( v738 < 0 )
                            goto LABEL_860;
                          v738 = RtlUIntAdd(v781, 4, (unsigned int *)&v781);
                          v829 = v742;
                          v768 = lpMem;
                          v783 = v741;
                          v769 = v737;
                          v766 = v743;
                          if ( v738 < 0 )
                            goto LABEL_860;
                          if ( (int)v772 - (int)v781 < v796 )
                          {
LABEL_824:
                            v766 = v743;
                          }
                          else
                          {
                            v747 = RtlUIntAdd(v781, v796, (unsigned int *)&v781);
                            v524 = v828;
                            v738 = v747;
                            v768 = lpMem;
                            v829 = v742;
                            v783 = v741;
                            v769 = v737;
                            v766 = v748;
                            if ( v747 < 0 )
                              goto LABEL_860;
                            v749 = (unsigned int)v772;
                            v772 = v796;
                            if ( &v742[v749] >= (char *)v771 + v796
                              && (unsigned __int64)(v749 + &v742[-v796] - (_BYTE *)v771) < 8 )
                            {
                              v524 = v828;
                              v738 = 0;
                              v779 = v828;
                              v768 = lpMem;
                              pcchLength = 0LL;
                              HIDWORD(v773) = 0;
                              v829 = v742;
                              v783 = v741;
                              v769 = v737;
                              v766 = v748;
                              if ( v771 )
                              {
                                v778 = (SIZE_T)v771;
                                v738 = RtlULongLongAdd((unsigned __int64)v771, v796, &v774);
                                v768 = lpMem;
                                v829 = v751;
                                v783 = v750;
                                v769 = v737;
                                v766 = (LPVOID)v767;
                                v779 = v524;
                                if ( v738 < 0 )
                                {
LABEL_859:
                                  v524 = v779;
                                  goto LABEL_860;
                                }
                                v768 = lpMem;
                                v829 = v751;
                                v783 = v750;
                                v769 = v737;
                                v766 = (LPVOID)v767;
                                v779 = v524;
                                if ( v778 < v774 )
                                {
                                  v752 = (void *)v789;
                                  v753 = v750;
                                  v829 = v751;
                                  v783 = v750;
                                  v754 = (void *)v767;
                                  v766 = (LPVOID)v767;
                                  v755 = v778;
                                  v768 = lpMem;
                                  v769 = (LPVOID)v789;
                                  v779 = v524;
                                  while ( 1 )
                                  {
                                    v797 = v752;
                                    v767 = (size_t)v829;
                                    v795 = (SIZE_T)v524;
                                    v765 = v754;
                                    v738 = RtlULongLongAdd(v755, 4LL, &v782);
                                    if ( v738 < 0 )
                                      break;
                                    if ( v782 > v774 )
                                      goto LABEL_844;
                                    v738 = RtlUIntAdd(4u, *v756, (unsigned int *)v775);
                                    if ( v738 < 0 )
                                      goto LABEL_860;
                                    v738 = RtlULongLongAdd(v778, (unsigned int)v775[0], (unsigned __int64 *)&v798);
                                    v829 = v758;
                                    v752 = v797;
                                    v769 = v797;
                                    v779 = (LPVOID)v795;
                                    v783 = v753;
                                    v766 = v754;
                                    v768 = v757;
                                    if ( v738 < 0 )
                                      break;
                                    v755 = (unsigned __int64)v798;
                                    v524 = (void *)v795;
                                    v759 = v774;
                                    v778 = (SIZE_T)v798;
                                    v783 = v753;
                                    v769 = v797;
                                    v766 = v754;
                                    v768 = v757;
                                    if ( (unsigned __int64)v798 > v774 )
                                    {
                                      v738 = -1073741811;
                                      v829 = (LPVOID)v767;
                                      goto LABEL_860;
                                    }
                                    ++HIDWORD(v773);
                                    v829 = (LPVOID)v767;
                                    v779 = (LPVOID)v795;
                                    if ( (unsigned __int64)v798 >= v774 )
                                    {
                                      v829 = (LPVOID)v767;
                                      v766 = v765;
                                      v783 = v753;
                                      v769 = v797;
                                      v779 = (LPVOID)v795;
                                      v768 = v757;
                                      goto LABEL_846;
                                    }
                                  }
LABEL_855:
                                  if ( v738 >= 0 )
                                  {
                                    v524 = v779;
                                    if ( v780 != LODWORD(v806[0]) )
                                      v738 = -1073741762;
                                    goto LABEL_860;
                                  }
                                  goto LABEL_859;
                                }
                                v755 = v778;
                                v759 = v774;
LABEL_846:
                                if ( v755 != v759 )
                                {
LABEL_844:
                                  v738 = -1073741811;
                                  goto LABEL_860;
                                }
                              }
                              if ( v796 )
                              {
                                v760 = GetProcessHeap();
                                v761 = v772;
                                pcchLength = (size_t)HeapAlloc(v760, 8u, v772);
                                v762 = (void *)pcchLength;
                                if ( !pcchLength )
                                {
                                  v738 = -1073741801;
                                  goto LABEL_860;
                                }
                                v738 = 0;
                              }
                              else
                              {
                                v761 = v772;
                                v762 = 0LL;
                              }
                              if ( v771 )
                                memcpy_0(v762, v771, v761);
                              v806[1] = (LPVOID)pcchLength;
                              LODWORD(v806[0]) = HIDWORD(v773);
                              goto LABEL_855;
                            }
                            v524 = v828;
                            v766 = v748;
                          }
                          v738 = -1073741762;
                          v768 = lpMem;
                          v829 = v742;
                          v783 = v741;
                          v769 = v737;
                          goto LABEL_860;
                        }
LABEL_626:
                        if ( !v524 )
                          goto LABEL_628;
                        goto LABEL_627;
                      }
                    }
                    goto LABEL_862;
                  }
LABEL_861:
                  v460 = -805306219;
                  goto LABEL_626;
                }
              }
            }
LABEL_862:
            v460 = -805306219;
            goto LABEL_722;
          }
        }
        else
        {
          v625 = GetLastError();
          v460 = v625;
          if ( v625 > 0 )
            v460 = (unsigned __int16)v625 | 0x80070000;
          v626 = v773;
          if ( v460 >= 0 )
            v460 = -2147467259;
        }
        if ( v460 == -805306333 )
        {
          v460 = -2147024774;
          v627 = v765;
          v628 = (void *)v774;
LABEL_722:
          v766 = v627;
          v768 = v628;
          goto LABEL_626;
        }
        v634 = v765;
        v635 = v413;
        v632 = (void *)v774;
        v633 = v412;
        v766 = v765;
        v631 = v524;
        v768 = (LPVOID)v774;
        if ( v460 < 0 )
          goto LABEL_626;
        goto LABEL_727;
      }
      goto LABEL_624;
    }
LABEL_665:
    v792 = 0LL;
    v585 = v793;
    if ( v793 )
    {
      v586 = GetProcessHeap();
      HeapFree(v586, 0, v585);
      v793 = 0LL;
    }
    v806[0] = 0LL;
    v587 = v806[1];
    if ( v806[1] )
    {
      v588 = GetProcessHeap();
      HeapFree(v588, 0, v587);
      v806[1] = 0LL;
    }
    if ( v412 )
    {
      v589 = GetProcessHeap();
      HeapFree(v589, 0, v412);
    }
    if ( v413 )
    {
      v590 = GetProcessHeap();
      HeapFree(v590, 0, v413);
    }
  }
  v3 = v809;
  v810 = (int *)v811;
  v797 = 0LL;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v797);
  if ( v2 >= 0 )
  {
    if ( v3 == 4 )
    {
      v830 = *v810;
      goto LABEL_875;
    }
    goto LABEL_871;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v799 = -1073418201;
      goto LABEL_875;
    }
    if ( v2 == -805306306 )
    {
      v799 = -1073418200;
      goto LABEL_875;
    }
    v799 = v2;
    if ( v2 != -2147024774 )
      goto LABEL_875;
LABEL_871:
    v799 = -1073418210;
    goto LABEL_875;
  }
  v799 = -1073418222;
LABEL_875:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v810);
  if ( v799 >= 0
    && v830
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v775) >= 0
     && v775[0]) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
