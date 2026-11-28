/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803401CC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18034AE50 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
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

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  int v1; // edi
  unsigned __int8 *v2; // r12
  void *v3; // rbx
  int v4; // r14d
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r15
  HANDLE v9; // rax
  DirectUI *v10; // rax
  DirectUI *v11; // r12
  void *v12; // r13
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // r10d
  int v23; // eax
  size_t v24; // rdx
  int v25; // r10d
  HRESULT v26; // eax
  unsigned int v27; // r11d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // r10d
  int v33; // eax
  int v34; // r10d
  unsigned int v35; // esi
  HANDLE v36; // rax
  void *v37; // rax
  void *v38; // r10
  _DWORD *v39; // r9
  int v40; // r11d
  _DWORD *v41; // rax
  int v42; // r11d
  __int64 v43; // rsi
  int v44; // eax
  int v45; // r11d
  unsigned int *v46; // r9
  unsigned __int64 v47; // r9
  int v48; // r10d
  unsigned int v49; // r11d
  int v50; // eax
  _DWORD *v51; // r9
  _OWORD *v52; // rax
  int v53; // eax
  int v54; // r11d
  unsigned int *v55; // r9
  unsigned __int64 v56; // r9
  int v57; // r10d
  unsigned int v58; // r11d
  _DWORD *v59; // r9
  _QWORD *v60; // rax
  int v61; // eax
  size_t v62; // rdx
  int v63; // r11d
  unsigned int *v64; // r9
  unsigned __int64 v65; // r9
  int v66; // r10d
  unsigned int v67; // r11d
  _DWORD *v68; // r9
  _QWORD *v69; // rax
  unsigned int v70; // r11d
  int v71; // eax
  unsigned int *v72; // r9
  int v73; // esi
  __int64 v74; // rcx
  unsigned __int64 v75; // r9
  _DWORD *v76; // r9
  __int64 v77; // r10
  void *v78; // rcx
  int v79; // eax
  int v80; // r11d
  unsigned int *v81; // r9
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rax
  unsigned int v87; // r11d
  unsigned int *v88; // r9
  unsigned __int64 v89; // r9
  int v90; // r10d
  unsigned int v91; // r11d
  unsigned int *v92; // r9
  _DWORD *v93; // rax
  __int64 v94; // rcx
  unsigned int v95; // r9d
  unsigned int v96; // r11d
  unsigned int v97; // r11d
  unsigned int v98; // r11d
  unsigned int v99; // r11d
  _DWORD *v100; // r15
  void *v101; // r13
  unsigned int v102; // r9d
  int v103; // r14d
  unsigned int v104; // ecx
  unsigned int v105; // esi
  HANDLE v106; // rax
  _DWORD *v107; // rsi
  unsigned int v108; // r9d
  size_t v109; // rcx
  HANDLE v110; // rax
  SIZE_T v111; // r14
  unsigned __int8 v112; // al
  SIZE_T v113; // rcx
  size_t v114; // rcx
  int v115; // r11d
  unsigned __int8 *v116; // r8
  unsigned int v117; // r10d
  unsigned int v118; // edx
  unsigned int v119; // ecx
  int v120; // r11d
  char v121; // di
  int v122; // esi
  _BYTE *v123; // r9
  unsigned int v124; // r11d
  unsigned int v125; // esi
  unsigned int v126; // ecx
  unsigned int v127; // ebx
  char v128; // r13
  SIZE_T v129; // rsi
  _BYTE *v130; // r12
  int v131; // r15d
  int v132; // edi
  int v133; // r13d
  unsigned __int8 *v134; // rax
  int v135; // r9d
  int v136; // r8d
  int v137; // ecx
  int v138; // r9d
  int v139; // r8d
  int v140; // r11d
  int v141; // r10d
  int v142; // edx
  int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  unsigned int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  unsigned int v154; // r11d
  unsigned int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  unsigned int v164; // r11d
  int v165; // r10d
  unsigned int v166; // r11d
  int v167; // r10d
  int v168; // r11d
  int v169; // r10d
  int v170; // r11d
  int v171; // r10d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  unsigned int v175; // r14d
  HANDLE v176; // rax
  _QWORD *v177; // rsi
  int v178; // r14d
  HANDLE v179; // rax
  void *v180; // rax
  HANDLE v181; // rax
  _OWORD *v182; // rax
  HANDLE v183; // rax
  _QWORD *v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  __int64 v190; // rdx
  unsigned int v191; // r9d
  int v192; // r14d
  unsigned int v193; // r9d
  unsigned int v194; // esi
  HANDLE v195; // rax
  _DWORD *v196; // rax
  void *v197; // rsi
  void *v198; // rcx
  void *v199; // rcx
  HANDLE v200; // rax
  int v201; // eax
  unsigned int v202; // ecx
  int v203; // r9d
  unsigned int v204; // eax
  unsigned int v205; // r9d
  unsigned int v206; // esi
  int v207; // r11d
  void *v208; // rcx
  unsigned int v209; // r11d
  int v210; // r9d
  unsigned int v211; // r10d
  unsigned int v212; // r11d
  unsigned int v213; // r11d
  unsigned int v214; // r9d
  unsigned int v215; // eax
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rsi
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  void *v225; // rsi
  HANDLE v226; // rax
  _QWORD *v227; // rsi
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  HANDLE v234; // rax
  void *v235; // rsi
  HANDLE v236; // rax
  unsigned int v237; // esi
  HANDLE v238; // rax
  void *v239; // rax
  _DWORD *v240; // rsi
  signed int v241; // eax
  unsigned int v242; // ecx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v245; // eax
  _DWORD *v246; // r9
  SIZE_T v247; // rax
  void *v248; // r10
  unsigned __int8 *v249; // r11
  int v250; // eax
  int v251; // r14d
  void *v252; // r9
  SIZE_T v253; // r10
  void *v254; // rsi
  unsigned __int8 *v255; // r11
  SIZE_T v256; // r10
  SIZE_T v257; // r11
  void *v258; // r9
  SIZE_T v259; // r10
  SIZE_T v260; // r11
  SIZE_T v261; // r10
  SIZE_T v262; // r11
  void *v263; // r9
  SIZE_T v264; // r10
  SIZE_T v265; // r11
  SIZE_T v266; // r10
  SIZE_T v267; // r11
  void *v268; // r9
  SIZE_T v269; // r10
  SIZE_T v270; // r11
  SIZE_T v271; // r10
  SIZE_T v272; // r11
  void *v273; // r9
  SIZE_T v274; // r10
  SIZE_T v275; // r11
  SIZE_T v276; // r10
  SIZE_T v277; // r11
  SIZE_T v278; // r10
  _DWORD *v279; // rdx
  SIZE_T v280; // r14
  int v281; // r12d
  SIZE_T v282; // r15
  HANDLE v283; // rax
  _QWORD *v284; // rax
  _QWORD *v285; // rsi
  const void *v286; // r13
  HANDLE v287; // rax
  SIZE_T v288; // r12
  void *v289; // rax
  const void *v290; // r12
  HANDLE v291; // rax
  void *v292; // rax
  void *v293; // r14
  HANDLE v294; // rax
  void *v295; // rax
  size_t v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  unsigned int *v301; // r9
  char v302; // r14
  _DWORD *v303; // r10
  unsigned __int8 v304; // dl
  size_t v305; // rax
  SIZE_T v306; // rcx
  int v307; // r8d
  unsigned int v308; // ecx
  int v309; // r14d
  int v310; // r11d
  char v311; // di
  unsigned __int8 *v312; // rbx
  int v313; // r9d
  unsigned int v314; // r14d
  unsigned int v315; // r11d
  unsigned int v316; // edx
  unsigned int v317; // ecx
  unsigned int v318; // r9d
  _BYTE *v319; // rax
  char v320; // si
  _BYTE *v321; // r15
  int v322; // ebx
  unsigned __int8 *v323; // r12
  SIZE_T v324; // rsi
  int v325; // r10d
  unsigned int v326; // r13d
  int v327; // edx
  int v328; // r9d
  int v329; // r8d
  int v330; // eax
  int v331; // r9d
  int v332; // r11d
  int v333; // r8d
  int v334; // r14d
  int v335; // r11d
  unsigned int v336; // r14d
  int v337; // r11d
  int v338; // r14d
  unsigned int v339; // r11d
  int v340; // r14d
  int v341; // r11d
  int v342; // r14d
  unsigned int v343; // r11d
  int v344; // r14d
  int v345; // r11d
  unsigned int v346; // r14d
  int v347; // r11d
  int v348; // r14d
  int v349; // r11d
  int v350; // r14d
  int v351; // r11d
  int v352; // r14d
  int v353; // r11d
  int v354; // r14d
  unsigned int v355; // r11d
  int v356; // r14d
  int v357; // ecx
  int v358; // eax
  int v359; // r14d
  int v360; // ecx
  int v361; // r11d
  int v362; // r11d
  int v363; // r14d
  int v364; // r11d
  int v365; // r14d
  int v366; // r11d
  int v367; // r14d
  SIZE_T i; // rax
  void *v369; // r11
  void *v370; // r9
  void *v371; // rsi
  int v372; // eax
  void *v373; // r10
  int v374; // r14d
  void *v375; // r9
  void *v376; // r11
  int v377; // eax
  int v378; // eax
  void *v379; // r10
  void *v380; // r9
  void *v381; // r11
  int v382; // eax
  int v383; // eax
  void *v384; // r9
  void *v385; // r10
  void *v386; // r11
  void *v387; // rsi
  LPVOID v388; // r11
  unsigned int *v389; // r11
  unsigned __int64 v390; // r11
  int v391; // eax
  void *v392; // r10
  SIZE_T v393; // rax
  HANDLE v394; // rax
  SIZE_T v395; // rsi
  void *v396; // rcx
  HANDLE v397; // rax
  _DWORD *v398; // rsi
  __int64 v399; // r11
  int *v400; // rax
  int v401; // esi
  unsigned int v402; // r9d
  __int64 v403; // r11
  int v404; // r9d
  __int64 v405; // r11
  SIZE_T *v406; // rax
  LPVOID v407; // rcx
  unsigned int v408; // r10d
  int v409; // r9d
  int v410; // r9d
  __int64 v411; // r11
  int *v412; // rax
  int v413; // r13d
  LPVOID v414; // rcx
  unsigned int v415; // r10d
  int v416; // r9d
  unsigned int *v417; // rcx
  unsigned int v418; // r15d
  int v419; // r9d
  int v420; // r9d
  unsigned int *v421; // rax
  unsigned int *v422; // rcx
  unsigned int v423; // r12d
  unsigned int v424; // r15d
  int v425; // r9d
  int v426; // eax
  int v427; // r9d
  size_t v428; // r10
  const void *v429; // r11
  unsigned int *v430; // rax
  unsigned int v431; // ecx
  void *v432; // rsi
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  HANDLE v436; // rax
  DirectUI *v437; // rsi
  HANDLE v438; // rax
  void *v439; // rsi
  void *v440; // r13
  HANDLE v441; // rax
  _OWORD *v442; // rax
  _OWORD *v443; // r15
  HANDLE v444; // rax
  _QWORD *v445; // rax
  _QWORD *v446; // r12
  unsigned __int64 v447; // r13
  unsigned int v448; // r10d
  int v449; // eax
  int v450; // r9d
  unsigned int v451; // r10d
  int v452; // r11d
  int v453; // eax
  int v454; // r9d
  unsigned int v455; // r10d
  int v456; // r11d
  int v457; // eax
  int v458; // r11d
  unsigned int v459; // esi
  HANDLE v460; // rax
  void *v461; // rax
  unsigned int *v462; // r9
  unsigned int v463; // r10d
  unsigned int *v464; // rax
  int v465; // r11d
  unsigned int v466; // r10d
  void *v467; // rbx
  HANDLE v468; // rax
  void *v469; // rbx
  HANDLE v470; // rax
  HANDLE v471; // rax
  HANDLE v472; // rax
  unsigned int *v473; // r9
  unsigned __int64 v474; // r9
  int v475; // r10d
  unsigned int v476; // r11d
  _DWORD *v477; // r9
  unsigned int *v478; // rax
  __int64 v479; // rcx
  int v480; // r9d
  unsigned int v481; // r10d
  unsigned int *v482; // r10
  unsigned __int64 v483; // r10
  unsigned int v484; // r9d
  int v485; // r11d
  _DWORD *v486; // r10
  unsigned int *v487; // rax
  int v488; // r9d
  unsigned int v489; // r10d
  unsigned int *v490; // r10
  unsigned __int64 v491; // r10
  unsigned int v492; // r9d
  int v493; // r11d
  _DWORD *v494; // r10
  unsigned __int64 *v495; // rax
  __int64 v496; // rcx
  unsigned int v497; // r9d
  unsigned __int8 *v498; // r12
  const void **v499; // r15
  void *v500; // r13
  int v501; // esi
  unsigned int v502; // r9d
  unsigned int v503; // ecx
  unsigned int v504; // esi
  HANDLE v505; // rax
  DirectUI *v506; // rax
  unsigned int v507; // r11d
  void *v508; // rcx
  __int64 v509; // r9
  HANDLE v510; // rax
  int v511; // esi
  SIZE_T v512; // rsi
  unsigned __int8 v513; // al
  SIZE_T v514; // rcx
  char *v515; // rcx
  int v516; // r11d
  unsigned __int8 *v517; // r8
  unsigned int v518; // r10d
  int v519; // edx
  unsigned int v520; // ecx
  int v521; // r11d
  char v522; // bl
  int v523; // r9d
  _BYTE *v524; // rdi
  unsigned int v525; // r11d
  unsigned int v526; // r9d
  unsigned int v527; // ecx
  char v528; // r15
  SIZE_T v529; // rdx
  unsigned __int8 *v530; // r14
  int v531; // esi
  SIZE_T v532; // rdi
  int v533; // r13d
  int v534; // r15d
  _BYTE *v535; // rax
  int v536; // r9d
  int v537; // r8d
  int v538; // ecx
  int v539; // r9d
  int v540; // r8d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  unsigned int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  unsigned int v553; // r11d
  unsigned int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  int v562; // r10d
  unsigned int v563; // r11d
  int v564; // r10d
  unsigned int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  unsigned int v574; // esi
  HANDLE v575; // rax
  unsigned int *v576; // rax
  unsigned int *v577; // rbx
  int v578; // esi
  LPVOID *v579; // rbx
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  __int64 v585; // rdx
  int v586; // esi
  unsigned int v587; // r9d
  unsigned int v588; // r9d
  HANDLE v589; // rax
  void *v590; // rax
  HANDLE v591; // rax
  _OWORD *v592; // rax
  HANDLE v593; // rax
  _QWORD *v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  HANDLE v597; // rax
  HANDLE v598; // rax
  unsigned int v599; // ebx
  HANDLE v600; // rax
  _DWORD *v601; // rax
  void *v602; // rbx
  LPVOID v603; // rcx
  LPVOID v604; // rcx
  HANDLE v605; // rax
  int v606; // eax
  unsigned int v607; // ecx
  int v608; // r9d
  unsigned int v609; // eax
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  HANDLE v617; // rax
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  _QWORD *v621; // rbx
  void *v622; // rdi
  HANDLE v623; // rax
  void *v624; // rdi
  HANDLE v625; // rax
  void *v626; // rdi
  HANDLE v627; // rax
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  unsigned int v631; // r9d
  unsigned int v632; // ebx
  int v633; // r11d
  unsigned __int64 v634; // rcx
  unsigned int v635; // r11d
  int v636; // r9d
  unsigned int v637; // r10d
  unsigned int v638; // r11d
  unsigned int v639; // r11d
  unsigned int v640; // r11d
  unsigned int v641; // r9d
  unsigned int v642; // eax
  unsigned int v643; // ebx
  HANDLE v644; // rax
  _DWORD *v645; // rax
  _DWORD *v646; // rbx
  signed int v647; // eax
  unsigned int v648; // ecx
  FARPROC v649; // rax
  signed int v650; // eax
  int v651; // eax
  _DWORD *v652; // r9
  const void **v653; // rax
  void *v654; // r10
  SIZE_T v655; // r11
  int v656; // eax
  int v657; // esi
  SIZE_T v658; // r10
  void *v659; // r9
  void *v660; // rbx
  SIZE_T v661; // r11
  SIZE_T v662; // r10
  SIZE_T v663; // r11
  SIZE_T v664; // r10
  SIZE_T v665; // r11
  SIZE_T v666; // r10
  SIZE_T v667; // r11
  SIZE_T v668; // r10
  SIZE_T v669; // r11
  SIZE_T v670; // r10
  SIZE_T v671; // r11
  SIZE_T v672; // r10
  SIZE_T v673; // r11
  SIZE_T v674; // r10
  SIZE_T v675; // r11
  SIZE_T v676; // r10
  SIZE_T v677; // r11
  SIZE_T v678; // r10
  SIZE_T v679; // r11
  SIZE_T v680; // r10
  const void **v681; // rdx
  SIZE_T v682; // rsi
  int v683; // r12d
  SIZE_T v684; // r15
  HANDLE v685; // rax
  _QWORD *v686; // rax
  _QWORD *v687; // rbx
  const void *v688; // r13
  HANDLE v689; // rax
  SIZE_T v690; // r12
  void *v691; // rax
  const void *v692; // r12
  HANDLE v693; // rax
  void *v694; // rax
  void *v695; // rsi
  HANDLE v696; // rax
  void *v697; // rax
  SIZE_T v698; // rax
  HANDLE v699; // rax
  HANDLE v700; // rax
  HANDLE v701; // rax
  HANDLE v702; // rax
  unsigned int *v703; // r9
  char v704; // si
  DirectUI *v705; // r9
  unsigned __int8 v706; // dl
  size_t v707; // rax
  char *v708; // r10
  int v709; // r8d
  unsigned int v710; // esi
  int v711; // r11d
  char v712; // r9
  unsigned __int8 *v713; // rdi
  int v714; // r10d
  int v715; // ecx
  unsigned int v716; // esi
  unsigned int v717; // r11d
  unsigned int v718; // edx
  unsigned int v719; // ecx
  unsigned int v720; // r10d
  _BYTE *v721; // rax
  char v722; // bl
  _BYTE *v723; // r12
  int v724; // r13d
  unsigned __int8 *v725; // r14
  char *v726; // rbx
  unsigned int v727; // r15d
  int v728; // ecx
  int v729; // edx
  int v730; // r10d
  int v731; // r9d
  int v732; // eax
  int v733; // r10d
  int v734; // r11d
  int v735; // r9d
  int v736; // r8d
  int v737; // r11d
  unsigned int v738; // r8d
  int v739; // r11d
  int v740; // r8d
  unsigned int v741; // r11d
  int v742; // r8d
  int v743; // r11d
  int v744; // r8d
  unsigned int v745; // r11d
  int v746; // r8d
  int v747; // r11d
  unsigned int v748; // esi
  int v749; // r11d
  int v750; // esi
  int v751; // r11d
  int v752; // esi
  unsigned int v753; // r11d
  int v754; // esi
  int v755; // r11d
  int v756; // esi
  unsigned int v757; // r11d
  int v758; // eax
  int v759; // esi
  int v760; // ecx
  int v761; // r11d
  int v762; // r11d
  int v763; // esi
  int v764; // r11d
  int v765; // esi
  int v766; // r11d
  int v767; // esi
  unsigned __int64 v768; // rax
  void *v769; // r11
  void *v770; // rbx
  int v771; // eax
  void *v772; // r9
  int v773; // esi
  void *v774; // r11
  int v775; // eax
  int v776; // eax
  void *v777; // r9
  void *v778; // r11
  int v779; // eax
  int v780; // eax
  void *v781; // r9
  void *v782; // r11
  unsigned __int64 v783; // r11
  LPVOID v784; // rdi
  unsigned int *v785; // r11
  unsigned __int64 v786; // r11
  void *v787; // r9
  void *v788; // r10
  HANDLE v789; // rax
  SIZE_T v790; // rbx
  void *v791; // rdi
  HANDLE v792; // rax
  int v793; // ebx
  int v795; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v796; // [rsp+3Ch] [rbp-CCh] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  size_t v798; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v799; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD *v800; // [rsp+58h] [rbp-B0h]
  LPVOID v801; // [rsp+60h] [rbp-A8h]
  SIZE_T v802; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v803; // [rsp+70h] [rbp-98h]
  LPVOID v804; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v805; // [rsp+80h] [rbp-88h]
  SIZE_T v806; // [rsp+88h] [rbp-80h]
  LPVOID v807; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T Size; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v809; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v810; // [rsp+A8h] [rbp-60h]
  _DWORD *v811; // [rsp+B0h] [rbp-58h]
  SIZE_T v812; // [rsp+B8h] [rbp-50h]
  void *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v814; // [rsp+D0h] [rbp-38h] BYREF
  void *v815; // [rsp+D8h] [rbp-30h] BYREF
  size_t pcchLength; // [rsp+E0h] [rbp-28h] BYREF
  size_t v817; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v818; // [rsp+F0h] [rbp-18h]
  LPVOID v819; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int *v820; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v821; // [rsp+108h] [rbp+0h] BYREF
  void *v822; // [rsp+110h] [rbp+8h] BYREF
  DirectUI *v823; // [rsp+118h] [rbp+10h] BYREF
  SIZE_T v824; // [rsp+120h] [rbp+18h]
  unsigned int v825; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v826; // [rsp+12Ch] [rbp+24h] BYREF
  LPVOID v827[2]; // [rsp+130h] [rbp+28h]
  unsigned int v828; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v829; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v830; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v831; // [rsp+14Ch] [rbp+44h] BYREF
  int v832; // [rsp+150h] [rbp+48h]
  int v833; // [rsp+154h] [rbp+4Ch]
  LPVOID v834[2]; // [rsp+158h] [rbp+50h]
  int v835; // [rsp+168h] [rbp+60h]
  int *v836; // [rsp+170h] [rbp+68h] BYREF
  void *v837; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v840; // [rsp+1A8h] [rbp+A0h]
  _QWORD v841[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v842; // [rsp+1C8h] [rbp+C0h]
  unsigned int v843; // [rsp+1CCh] [rbp+C4h]
  int v844; // [rsp+1D0h] [rbp+C8h]
  _QWORD v845[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v846; // [rsp+1E8h] [rbp+E0h]
  unsigned int v847; // [rsp+1ECh] [rbp+E4h]
  int v848; // [rsp+1F0h] [rbp+E8h]
  __int64 v849; // [rsp+1F8h] [rbp+F0h]
  __int64 v850; // [rsp+200h] [rbp+F8h]
  __int64 v851; // [rsp+218h] [rbp+110h]
  void *lpMem; // [rsp+238h] [rbp+130h] BYREF
  void *v853; // [rsp+240h] [rbp+138h] BYREF

  v1 = 0;
  v833 = 0;
  v836 = 0LL;
  LODWORD(v2) = 0;
  v832 = 0;
  v815 = 0LL;
  v796 = 0;
  v837 = LocalAlloc(0x40u, 4uLL);
  v3 = v837;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( !v3 )
  {
    v815 = 0LL;
    v4 = -2147024882;
LABEL_805:
    v793 = Size;
    goto LABEL_806;
  }
  v815 = v3;
  v823 = 0LL;
  *(_OWORD *)Src = 0LL;
  v5 = 0LL;
  *(_OWORD *)v827 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v814 = -1;
  v8 = v7;
  if ( !v7 )
  {
    v4 = -1073741801;
    v795 = -1073741801;
    goto LABEL_463;
  }
  v800 = v7;
  v5 = v7;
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
  {
    LODWORD(v2) = v796;
    v4 = -1073741801;
    v795 = -1073741801;
    goto LABEL_463;
  }
  *(_QWORD *)v10 = qword_18054EC48;
  v823 = v10;
  v12 = (void *)__rdtsc();
  v819 = v12;
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4LL, 4LL, &v802);
  v14 = 0;
  v795 = v13;
  v4 = v13;
  if ( v13 < 0 )
    goto LABEL_17;
  v15 = RtlUIntAdd(0LL, (unsigned int)v802, &dwBytes);
  v4 = v15 | 0x10000000;
  v795 = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_57;
  v795 = RtlUIntAdd(v16, 160LL, &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_17;
  v17 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
  v4 = v19 | v17;
  v795 = v19 | v17;
  if ( (v19 | v17) < 0 )
    goto LABEL_57;
  v795 = RtlUIntAdd(v18, 8LL, &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_17;
  v20 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
  v4 = v22 | v20;
  v795 = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_57;
  v795 = RtlUIntAdd(v21, 8LL, &v802);
  v4 = v795;
  if ( v795 < 0 )
  {
LABEL_17:
    LODWORD(v2) = v14;
LABEL_18:
    v5 = v8;
    goto LABEL_463;
  }
  v23 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
  v4 = v25 | v23;
  v795 = v25 | v23;
  if ( (v25 | v23) < 0 )
    goto LABEL_57;
  v26 = StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v24, &pcchLength);
  v14 = 0;
  if ( v26 < 0 )
  {
    v4 = -1073741762;
    v795 = -1073741762;
    goto LABEL_17;
  }
  v795 = RtlUIntAdd(v27, (unsigned int)(2 * (pcchLength + 1)), &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_17;
  v28 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
  v4 = v28 | 0x10000000;
  v795 = v28 | 0x10000000;
  if ( v28 < 0 )
    goto LABEL_57;
  v795 = RtlUIntAdd(v29, v29, &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_17;
  v30 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
  v4 = v32 | v30;
  v795 = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_57;
  v795 = RtlUIntAdd(v31, v31, &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_17;
  v33 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
  v4 = v34 | v33;
  v795 = v34 | v33;
  if ( (v34 | v33) < 0 )
  {
LABEL_57:
    LODWORD(v2) = v796;
    goto LABEL_18;
  }
  HIDWORD(Src[0]) = dwBytes;
  v35 = dwBytes;
  v36 = GetProcessHeap();
  v37 = HeapAlloc(v36, 8u, v35);
  LODWORD(v38) = 0;
  if ( !v37 )
  {
    v4 = -1073741801;
LABEL_27:
    v795 = v4;
LABEL_28:
    LODWORD(v2) = (_DWORD)v38;
    goto LABEL_18;
  }
  Src[1] = v37;
  LODWORD(Src[0]) = 0;
  v795 = RtlULongLongAdd((unsigned __int64)v37, 4LL, (__int64 *)&v822);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_28;
  if ( v39 + 2 > (_DWORD *)((char *)v39 + HIDWORD(Src[0])) )
  {
LABEL_31:
    v4 = -1073741789;
    goto LABEL_27;
  }
  v41 = v822;
  *v39 = v40;
  *v41 = (_DWORD)v38;
  v42 = ++LODWORD(Src[0]);
  if ( Src[1] == v38 )
  {
    v43 = 4LL;
    v795 = RtlUIntAdd(4LL, 160LL, &v802);
    v4 = v795;
    if ( v795 < 0 )
      goto LABEL_28;
    v44 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v802, (char *)Src + 4);
    v45 = (int)Src[0];
    v4 = v44;
    v795 = v44;
    if ( v44 >= 0 )
    {
LABEL_35:
      LODWORD(Src[0]) = ++v45;
      goto LABEL_44;
    }
  }
  else
  {
    v46 = (unsigned int *)Src[1];
    v798 = (size_t)Src[1];
    if ( v42 )
    {
      do
      {
        v795 = RtlUIntAdd(4LL, *v46, &v802);
        v4 = v795;
        if ( v795 < 0 )
          goto LABEL_58;
        v795 = RtlULongLongAdd(v47, (unsigned int)v802, (__int64 *)&v798);
        v4 = v795;
        if ( v795 < 0 )
          goto LABEL_58;
        v46 = (unsigned int *)v798;
      }
      while ( v48 + 1 < v49 );
    }
    v43 = 4LL;
    v50 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (__int64 *)&v822);
    v38 = 0LL;
    v795 = v50;
    v4 = v50;
    if ( v50 >= 0 )
    {
      if ( v51 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_31;
      v52 = v822;
      *v51 = 160;
      *v52 = *v8;
      v52[1] = v8[1];
      v52[2] = v8[2];
      v52[3] = v8[3];
      v52[4] = v8[4];
      v52[5] = v8[5];
      v52[6] = v8[6];
      v52[7] = v8[7];
      v52[8] = v8[8];
      v52[9] = v8[9];
      v45 = (int)Src[0];
      goto LABEL_35;
    }
  }
  if ( v4 < 0 )
    goto LABEL_105;
LABEL_44:
  if ( Src[1] == v38 )
  {
    v2 = 0LL;
    v795 = RtlUIntAdd(4LL, 8LL, &v802);
    v4 = v795;
    if ( v795 < 0 )
      goto LABEL_18;
    v53 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v802, (char *)Src + 4);
    v54 = (int)Src[0];
    v4 = v53;
    v795 = v53;
    if ( v53 >= 0 )
    {
      v54 = ++LODWORD(Src[0]);
      goto LABEL_62;
    }
    goto LABEL_61;
  }
  v55 = (unsigned int *)Src[1];
  v798 = (size_t)Src[1];
  if ( v45 )
  {
    while ( 1 )
    {
      v795 = RtlUIntAdd(4LL, *v55, &v802);
      v4 = v795;
      if ( v795 < 0 )
        break;
      v795 = RtlULongLongAdd(v56, (unsigned int)v802, (__int64 *)&v798);
      v4 = v795;
      if ( v795 < 0 )
        break;
      v55 = (unsigned int *)v798;
      if ( v57 + 1 >= v58 )
      {
        v43 = 4LL;
        goto LABEL_53;
      }
    }
LABEL_58:
    LODWORD(v2) = 0;
    goto LABEL_18;
  }
LABEL_53:
  v795 = RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v822);
  v4 = v795;
  if ( v795 < 0 )
  {
    v2 = 0LL;
LABEL_61:
    if ( v4 < 0 )
      goto LABEL_105;
    goto LABEL_62;
  }
  if ( v59 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    goto LABEL_55;
  v60 = v822;
  *v59 = 8;
  *v60 = *(_QWORD *)v11;
  v54 = ++LODWORD(Src[0]);
  v2 = 0LL;
LABEL_62:
  if ( Src[1] )
  {
    v64 = (unsigned int *)Src[1];
    v798 = (size_t)Src[1];
    if ( v54 )
    {
      do
      {
        v795 = RtlUIntAdd(4LL, *v64, &v802);
        v4 = v795;
        if ( v795 < 0 )
          goto LABEL_57;
        v795 = RtlULongLongAdd(v65, (unsigned int)v802, (__int64 *)&v798);
        v4 = v795;
        if ( v795 < 0 )
          goto LABEL_57;
        v64 = (unsigned int *)v798;
      }
      while ( v66 + 1 < v67 );
    }
    v795 = RtlULongLongAdd((unsigned __int64)v64, 4LL, (__int64 *)&v822);
    v4 = v795;
    if ( v795 < 0 )
      goto LABEL_73;
    if ( v68 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v69 = v822;
      *v68 = 8;
      *v69 = v12;
      v63 = (int)Src[0];
LABEL_65:
      LODWORD(Src[0]) = v63 + 1;
      goto LABEL_74;
    }
LABEL_55:
    v4 = -1073741789;
LABEL_56:
    v795 = v4;
    goto LABEL_57;
  }
  v795 = RtlUIntAdd(4LL, 8LL, &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_57;
  v61 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v802, (char *)Src + 4);
  v63 = (int)Src[0];
  v4 = v61;
  v795 = v61;
  if ( v61 >= 0 )
    goto LABEL_65;
LABEL_73:
  if ( v4 < 0 )
    goto LABEL_105;
LABEL_74:
  if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v62, &v798) < 0 )
  {
    v4 = -1073741762;
    goto LABEL_56;
  }
  v795 = RtlULongLongAdd(v798, 1LL, (__int64 *)&v798);
  v4 = v795;
  if ( v795 >= 0 )
  {
    if ( 2 * (_DWORD)v798 )
    {
      if ( Src[1] )
      {
        v72 = (unsigned int *)Src[1];
        v73 = 0;
        v798 = (size_t)Src[1];
        if ( v70 )
        {
          while ( 1 )
          {
            v795 = RtlUIntAdd(4LL, *v72, &v802);
            v4 = v795;
            if ( v795 < 0 )
            {
              v43 = v74;
              goto LABEL_93;
            }
            v795 = RtlULongLongAdd(v75, (unsigned int)v802, (__int64 *)&v798);
            v4 = v795;
            if ( v795 < 0 )
              break;
            v72 = (unsigned int *)v798;
            if ( ++v73 >= v70 )
              goto LABEL_86;
          }
          v43 = 4LL;
        }
        else
        {
LABEL_86:
          v43 = 4LL;
          v795 = RtlULongLongAdd((unsigned __int64)v72, 4LL, (__int64 *)&v822);
          v4 = v795;
          if ( v795 >= 0 )
          {
            if ( (char *)v76 + v77 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v78 = v822;
              *v76 = v77;
              memcpy_0(v78, L"PickerRestrictedPolicy-Enabled", (unsigned int)v77);
              v70 = ++LODWORD(Src[0]);
            }
            else
            {
              v4 = -1073741789;
              v795 = -1073741789;
            }
          }
        }
      }
      else
      {
        v795 = RtlUIntAdd(4LL, (unsigned int)(2 * v798), &v802);
        v4 = v795;
        if ( v795 >= 0 )
        {
          v71 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v802, (char *)Src + 4);
          v70 = (unsigned int)Src[0];
          v4 = v71;
          v795 = v71;
          if ( v71 >= 0 )
          {
            v70 = LODWORD(Src[0]) + 1;
            v795 = 0;
            ++LODWORD(Src[0]);
            v4 = 0;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
      v795 = -1073741811;
    }
  }
LABEL_93:
  if ( v4 < 0 )
    goto LABEL_105;
  if ( Src[1] )
  {
    v81 = (unsigned int *)Src[1];
    v798 = (size_t)Src[1];
    if ( v70 )
    {
      do
      {
        v795 = RtlUIntAdd((unsigned int)v43, *v81, &v802);
        v4 = v795;
        if ( v795 < 0 )
          goto LABEL_105;
        v795 = RtlULongLongAdd(v82, (unsigned int)v802, (__int64 *)&v798);
        v4 = v795;
        if ( v795 < 0 )
          goto LABEL_105;
        v81 = (unsigned int *)v798;
      }
      while ( v83 + 1 < v84 );
    }
    v795 = RtlULongLongAdd((unsigned __int64)v81, v43, (__int64 *)&v822);
    v4 = v795;
    if ( v795 >= 0 )
    {
      if ( v85 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_104;
      v86 = v822;
      *v85 = v43;
      *v86 = 0;
      v80 = (int)Src[0];
      goto LABEL_97;
    }
  }
  else
  {
    v795 = RtlUIntAdd((unsigned int)v43, (unsigned int)v43, &v802);
    v4 = v795;
    if ( v795 < 0 )
      goto LABEL_105;
    v79 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v802, (char *)Src + 4);
    v80 = (int)Src[0];
    v4 = v79;
    v795 = v79;
    if ( v79 >= 0 )
    {
LABEL_97:
      LODWORD(Src[0]) = ++v80;
      goto LABEL_108;
    }
  }
  if ( v4 < 0 )
    goto LABEL_105;
LABEL_108:
  if ( !Src[1] )
  {
    v795 = RtlUIntAdd(4LL, 4LL, &v802);
    v4 = v795;
    if ( v795 < 0 )
      goto LABEL_105;
    v795 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v802, (char *)Src + 4);
    v4 = v795;
    if ( v795 >= 0 )
      goto LABEL_111;
LABEL_119:
    if ( v4 < 0 )
      goto LABEL_105;
    goto LABEL_120;
  }
  v88 = (unsigned int *)Src[1];
  v798 = (size_t)Src[1];
  if ( v80 )
  {
    do
    {
      v795 = RtlUIntAdd((unsigned int)v43, *v88, &v802);
      v4 = v795;
      if ( v795 < 0 )
        goto LABEL_105;
      v795 = RtlULongLongAdd(v89, (unsigned int)v802, (__int64 *)&v798);
      v4 = v795;
      if ( v795 < 0 )
        goto LABEL_105;
      v88 = (unsigned int *)v798;
    }
    while ( v90 + 1 < v91 );
  }
  v795 = RtlULongLongAdd((unsigned __int64)v88, 4LL, (__int64 *)&v822);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_119;
  if ( v92 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
  {
LABEL_104:
    v4 = -1073741789;
    v795 = -1073741789;
    goto LABEL_105;
  }
  v93 = v822;
  *v92 = v87;
  *v93 = v87;
LABEL_111:
  ++LODWORD(Src[0]);
LABEL_120:
  v795 = RtlUIntAdd(v87, v87, &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_105;
  LODWORD(dwBytes) = v802;
  v795 = RtlUIntAdd(v94, 8LL, &v802);
  v4 = v795;
  if ( v795 < 0 )
    goto LABEL_105;
  v795 = RtlUIntAdd(v95, (unsigned int)v802, &dwBytes);
  v4 = v795;
  if ( v795 >= 0 )
  {
    v795 = RtlUIntAdd(v96, v96, &v802);
    v4 = v795;
    if ( v795 < 0 )
      goto LABEL_105;
    v795 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
    v4 = v795;
    if ( v795 >= 0 )
    {
      v795 = RtlUIntAdd(v97, v97, &v802);
      v4 = v795;
      if ( v795 < 0 )
        goto LABEL_105;
      v795 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
      v4 = v795;
      if ( v795 >= 0 )
      {
        v795 = RtlUIntAdd(v98, v98, &v802);
        v4 = v795;
        if ( v795 < 0 )
          goto LABEL_105;
        v795 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
        v4 = v795;
        if ( v795 >= 0 )
        {
          v795 = RtlUIntAdd(v99, v99, &v802);
          v4 = v795;
          if ( v795 < 0 )
            goto LABEL_105;
          v795 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
          v4 = v795;
          if ( v795 >= 0 )
          {
            LODWORD(v799) = dwBytes;
LABEL_134:
            v810 = 0LL;
            v811 = 0LL;
            v100 = 0LL;
            LODWORD(v806) = 0;
            v101 = 0LL;
            v801 = 0LL;
            v805 = 0LL;
            v807 = 0LL;
            pcchLength = __rdtsc();
            v825 = 8;
            v103 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v825);
            if ( v103 >= 0 )
            {
              v104 = (v825 + 7) & 0xFFFFFFF8;
              if ( v104 < v825 )
              {
                v4 = -805306219;
                LODWORD(v2) = v102;
                v795 = -805306219;
                goto LABEL_462;
              }
              v825 = (v825 + 7) & 0xFFFFFFF8;
              v105 = v104;
              v106 = GetProcessHeap();
              v107 = HeapAlloc(v106, 8u, v105);
              if ( !v107 )
              {
                v4 = -805306345;
LABEL_139:
                v795 = v4;
                LODWORD(v2) = 0;
                goto LABEL_462;
              }
              v798 = (size_t)v107;
              *v107 = Src[0];
              v103 = RtlULongLongAdd((unsigned __int64)v107, 4LL, (__int64 *)&v798);
              if ( v103 < 0
                || (v109 = v798,
                    *(_DWORD *)v798 = HIDWORD(Src[0]),
                    v103 = RtlULongLongAdd(v109, v108, (__int64 *)&v798),
                    v103 < 0) )
              {
                v110 = GetProcessHeap();
                HeapFree(v110, 0, v107);
                v102 = 0;
              }
              else
              {
                *(_QWORD *)((char *)v107 + v825 - 8) = pcchLength;
                memcpy_0((void *)v798, Src[1], HIDWORD(Src[0]));
                v102 = v825;
                v2 = (unsigned __int8 *)v107;
                v810 = (SIZE_T)v107;
              }
            }
            v4 = v103 | 0x10000000;
            v795 = v4;
            if ( v4 < 0 )
              goto LABEL_228;
            if ( !v2 )
            {
              v4 = -805306355;
              goto LABEL_139;
            }
            v111 = v102;
            v809 = v102;
            if ( !v102 || (Size = v102 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
            {
              v4 = -805306367;
              v795 = -805306367;
LABEL_229:
              v216 = GetProcessHeap();
              HeapFree(v216, 0, v2);
LABEL_230:
              LODWORD(v2) = 0;
              if ( v100 )
              {
                v217 = (void *)*((_QWORD *)v100 + 1);
                if ( v217 )
                {
                  v218 = GetProcessHeap();
                  HeapFree(v218, 0, v217);
                  *((_QWORD *)v100 + 1) = 0LL;
                }
                v219 = (void *)*((_QWORD *)v100 + 3);
                if ( v219 )
                {
                  v220 = GetProcessHeap();
                  HeapFree(v220, 0, v219);
                  *((_QWORD *)v100 + 3) = 0LL;
                }
                v221 = (void *)*((_QWORD *)v100 + 5);
                if ( v221 )
                {
                  v222 = GetProcessHeap();
                  HeapFree(v222, 0, v221);
                  *((_QWORD *)v100 + 5) = 0LL;
                }
                v223 = GetProcessHeap();
                HeapFree(v223, 0, v100);
              }
              if ( v101 )
              {
                v224 = GetProcessHeap();
                HeapFree(v224, 0, v101);
              }
              v225 = v801;
              if ( v801 )
              {
                v226 = GetProcessHeap();
                HeapFree(v226, 0, v225);
              }
              v227 = v805;
              if ( v805 )
              {
                v228 = (void *)*((_QWORD *)v805 + 1);
                if ( v228 )
                {
                  v229 = GetProcessHeap();
                  HeapFree(v229, 0, v228);
                  v227[1] = 0LL;
                }
                v230 = (void *)v227[3];
                if ( v230 )
                {
                  v231 = GetProcessHeap();
                  HeapFree(v231, 0, v230);
                  v227[3] = 0LL;
                }
                v232 = (void *)v227[5];
                if ( v232 )
                {
                  v233 = GetProcessHeap();
                  HeapFree(v233, 0, v232);
                  v227[5] = 0LL;
                }
                v234 = GetProcessHeap();
                HeapFree(v234, 0, v227);
              }
              v235 = v807;
              if ( v807 )
              {
                v236 = GetProcessHeap();
                HeapFree(v236, 0, v235);
              }
              if ( v4 < 0 )
                goto LABEL_462;
              if ( !LODWORD(v827[0]) )
              {
LABEL_254:
                v4 = -1073425151;
LABEL_255:
                v795 = v4;
                goto LABEL_462;
              }
              if ( !v827[1] )
              {
LABEL_401:
                v4 = -1073741811;
                goto LABEL_255;
              }
              v398 = v827[1];
              pcchLength = (size_t)v827[1];
              v795 = RtlULongLongAdd((unsigned __int64)v827[1], 4LL, (__int64 *)&pcchLength);
              v4 = v795;
              if ( v795 < 0 )
                goto LABEL_462;
              v400 = (int *)pcchLength;
              if ( !*v398 )
                v400 = 0LL;
              if ( *v398 == (_DWORD)v399 )
              {
                v4 = *v400;
                v795 = v4;
                if ( v4 == -805306333 )
                {
                  v401 = -2147024774;
                }
                else
                {
                  v401 = v4;
                  if ( v4 != -2147024774 && v4 < 0 )
                    goto LABEL_462;
                }
                if ( LODWORD(v827[0]) != 6 )
                  goto LABEL_254;
                if ( !v827[1] )
                  goto LABEL_401;
                v798 = (size_t)v827[1];
                v795 = RtlULongLongAdd((unsigned __int64)v827[1], v399, (__int64 *)&v798);
                v4 = v795;
                if ( v795 < 0 )
                  goto LABEL_462;
                v795 = RtlULongLongAdd(v798, v402, (__int64 *)&v798);
                v4 = v795;
                if ( v795 < 0 )
                  goto LABEL_462;
                v795 = RtlULongLongAdd(v798, v403, (__int64 *)&v798);
                v4 = v795;
                if ( v795 < 0 )
                  goto LABEL_462;
                v406 = (SIZE_T *)v798;
                if ( !v404 )
                  v406 = 0LL;
                if ( v404 == 8 )
                {
                  v821 = *v406;
                  if ( v827[1] )
                  {
                    v407 = v827[1];
                    v804 = v827[1];
                    while ( 1 )
                    {
                      v795 = RtlULongLongAdd((unsigned __int64)v407, v405, (__int64 *)&v804);
                      v4 = v795;
                      if ( v795 < 0 )
                        goto LABEL_462;
                      v795 = RtlULongLongAdd((unsigned __int64)v804, v408, (__int64 *)&v804);
                      v4 = v795;
                      if ( v795 < 0 )
                        goto LABEL_462;
                      v407 = v804;
                      if ( (unsigned int)(v409 + 1) >= 2 )
                      {
                        v795 = RtlULongLongAdd((unsigned __int64)v804, v405, (__int64 *)&v804);
                        v4 = v795;
                        if ( v795 < 0 )
                          goto LABEL_462;
                        v412 = (int *)v804;
                        if ( !v410 )
                          v412 = 0LL;
                        if ( v410 != (_DWORD)v411 )
                          goto LABEL_406;
                        v413 = *v412;
                        if ( !v827[1] )
                          goto LABEL_401;
                        v414 = v827[1];
                        v804 = v827[1];
                        while ( 1 )
                        {
                          v795 = RtlULongLongAdd((unsigned __int64)v414, v411, (__int64 *)&v804);
                          v4 = v795;
                          if ( v795 < 0 )
                            goto LABEL_462;
                          v795 = RtlULongLongAdd((unsigned __int64)v804, v415, (__int64 *)&v804);
                          v4 = v795;
                          if ( v795 < 0 )
                            goto LABEL_462;
                          v414 = v804;
                          if ( (unsigned int)(v416 + 1) >= 3 )
                          {
                            v795 = RtlULongLongAdd((unsigned __int64)v804, v411, (__int64 *)&v804);
                            v4 = v795;
                            if ( v795 >= 0 )
                            {
                              v417 = (unsigned int *)v827[1];
                              v804 = v827[1];
                              while ( 1 )
                              {
                                v418 = *v417;
                                v795 = RtlULongLongAdd((unsigned __int64)v417, 4LL, (__int64 *)&v804);
                                v4 = v795;
                                if ( v795 < 0 )
                                  break;
                                v795 = RtlULongLongAdd((unsigned __int64)v804, v418, (__int64 *)&v804);
                                v4 = v795;
                                if ( v795 < 0 )
                                  break;
                                v417 = (unsigned int *)v804;
                                if ( (unsigned int)(v419 + 1) >= 4 )
                                {
                                  v795 = RtlULongLongAdd((unsigned __int64)v804, 4LL, (__int64 *)&v804);
                                  v4 = v795;
                                  if ( v795 < 0 )
                                    goto LABEL_462;
                                  v421 = (unsigned int *)v804;
                                  if ( !v420 )
                                    v421 = 0LL;
                                  if ( v420 == 4 )
                                  {
                                    v422 = (unsigned int *)v827[1];
                                    v423 = *v421;
                                    v804 = v827[1];
                                    do
                                    {
                                      v424 = *v422;
                                      v4 = RtlULongLongAdd((unsigned __int64)v422, 4LL, (__int64 *)&v804);
                                      v795 = v4;
                                      if ( v4 < 0 )
                                      {
                                        LODWORD(v2) = 0;
                                        goto LABEL_462;
                                      }
                                      v795 = RtlULongLongAdd((unsigned __int64)v804, v424, (__int64 *)&v804);
                                      v4 = v795;
                                      if ( v795 < 0 )
                                        goto LABEL_452;
                                      v422 = (unsigned int *)v804;
                                    }
                                    while ( (unsigned int)(v425 + 1) < 5 );
                                    v426 = RtlULongLongAdd((unsigned __int64)v804, 4LL, (__int64 *)&v804);
                                    v795 = v426;
                                    v4 = v426;
                                    if ( v426 < 0 )
                                    {
                                      v795 = v426;
                                      goto LABEL_452;
                                    }
                                    v430 = (unsigned int *)v804;
                                    if ( !v427 )
                                      v430 = 0LL;
                                    if ( v427 != 4 )
                                    {
                                      v4 = -1073741789;
                                      goto LABEL_451;
                                    }
                                    if ( v819 != (LPVOID)v821 )
                                    {
                                      v4 = -1073425151;
LABEL_451:
                                      v795 = v4;
LABEL_452:
                                      LODWORD(v2) = 0;
                                      goto LABEL_462;
                                    }
                                    v431 = *v430;
                                    v796 = *v430;
                                    v832 = v413;
                                    if ( v423 > 4 || (unsigned int)v428 > 4 )
                                    {
                                      v4 = -2147024774;
                                      LODWORD(v2) = v431;
                                      v795 = -2147024774;
                                      goto LABEL_462;
                                    }
                                    memcpy_0(v837, v429, v428);
                                    LODWORD(v2) = v796;
                                    v5 = v800;
                                    if ( v401 )
                                    {
                                      v4 = v401;
                                      v795 = v401;
                                    }
                                    goto LABEL_463;
                                  }
                                  goto LABEL_406;
                                }
                              }
                            }
                            goto LABEL_462;
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_401;
                }
              }
LABEL_406:
              v4 = -1073741789;
              goto LABEL_255;
            }
            v112 = 0;
            v113 = 0LL;
            LOBYTE(v803) = 0;
            if ( v111 )
            {
              do
                v112 ^= v2[v113++];
              while ( v113 < v111 );
              LOBYTE(v803) = v112;
            }
            v114 = (size_t)lpMem;
            v804 = lpMem;
            v853 = (void *)0xC81ECB17B1B54A58LL;
            v115 = -1;
            LODWORD(dwBytes) = 0;
            v795 = 0;
            v116 = v2;
            v117 = 0;
            v118 = v111 & 7;
            if ( (v111 & 7) != 0 )
            {
              v119 = 0;
              v120 = 0;
              LODWORD(v802) = 0;
              v121 = 56;
              do
              {
                v122 = *v116++;
                if ( v119 >= 4 )
                  v120 |= v122 << v121;
                else
                  v117 |= v122 << (v121 - 32);
                v121 -= 8;
                v119 = v802 + 1;
                LODWORD(dwBytes) = v120;
                v795 = v117;
                LODWORD(v802) = v119;
              }
              while ( (int)v119 < (int)v118 );
              v117 ^= 0xB17A307A;
              v123 = v804;
              v124 = v120 ^ 0x42F6B18D;
              v125 = v124;
              v810 = (SIZE_T)v2;
              v126 = v117;
              v127 = 0;
              do
              {
                pcchLength = (size_t)(v123 + 1);
                if ( v127 >= 4 )
                {
                  v125 = __ROL4__(v125, 8);
                  v128 = v125;
                }
                else
                {
                  v126 = __ROL4__(v126, 8);
                  v128 = v126;
                }
                *v123 = v128;
                ++v127;
                v123 = (_BYTE *)pcchLength;
              }
              while ( (int)v127 < (int)v118 );
              v114 = pcchLength;
              v804 = (LPVOID)pcchLength;
              v101 = 0LL;
              if ( v118 <= 4 )
              {
                v115 = 0;
                if ( v118 < 4 )
                {
                  v117 = v117 >> (8 * (4 - v118)) << (8 * (4 - v118));
                  v114 = (size_t)v804;
                }
              }
              else
              {
                v115 = v124 >> (8 * (8 - v118)) << (8 * (8 - v118));
                v114 = pcchLength;
              }
            }
            v129 = v111 >> 3;
            if ( v111 >> 3 )
            {
              v130 = (_BYTE *)(v114 + 7);
              v131 = WORD2(v853);
              v132 = dwBytes;
              v133 = v795;
              LODWORD(v802) = WORD1(v853);
              v134 = v116 + 2;
              do
              {
                v135 = *(v134 - 1) | (*(v134 - 2) << 8);
                v136 = v134[2] << 8;
                v137 = *v134;
                v134 += 8;
                v138 = *(v134 - 7) | ((v137 | (v135 << 8)) << 8);
                v139 = *(v134 - 3) | ((*(v134 - 4) | ((*(v134 - 5) | v136) << 8)) << 8);
                v140 = v139 ^ v115;
                v141 = v117 ^ v138 ^ (v140 - 19032);
                v142 = __ROR4__(v141, 15);
                v143 = HIDWORD(v853) ^ v141;
                v144 = (__ROR4__(v143, 7) + WORD1(v853) * v142) ^ v140;
                v145 = (v131 * __ROR4__(v144 - 1313519016, 9) - __ROR4__(v144, 10)) ^ v143;
                v146 = (__ROL4__(v145, 5) + HIWORD(v853) * __ROL4__(v145 ^ v131, 4)) ^ v144;
                v147 = (HIDWORD(v853) - (v146 ^ 0xB1B54A58)) ^ v145;
                v148 = (WORD1(v853) * (v147 - 19032) - (v147 >> 6)) ^ v146;
                v149 = (19032 * (v131 ^ __ROR4__(v148, 15))) ^ v147;
                v150 = (v131 * (HIWORD(v853) + __ROR4__(~v149, 3))) ^ v148;
                v151 = (v150 - 19032 - HIDWORD(v853)) ^ v149;
                v152 = (v802 * (v151 ^ HIWORD(v853))) ^ __ROR4__(v151, 10) ^ v150;
                v153 = __ROR4__(v152, 3) ^ (v131 * __ROL4__(v152 ^ 0x4A58, 6)) ^ v151;
                v154 = (19032 * (__ROR4__(v153, 15) - HIWORD(v853))) ^ v152;
                v155 = (v154 >> 15) ^ (19032 * __ROL4__(v154 - v131, 3)) ^ (v154 >> 1) ^ (19032 * (v154 ^ HIWORD(v853))) ^ v153;
                v156 = (WORD1(v853) * (v155 - v131) - (v155 >> 13)) ^ v154;
                v157 = __ROR4__(v156, 11) ^ (v131 * __ROR4__(-1313519016 - v156, 9)) ^ v155;
                v158 = (v157 + 1313519016 - HIWORD(v853)) ^ v156;
                v159 = (19032 * (v158 ^ WORD1(v853)) - __ROR4__(v158, 7)) ^ v157;
                v160 = (WORD1(v853) * __ROL4__(v159 ^ HIWORD(v853), 4) - __ROR4__(v159, 16)) ^ v158;
                v161 = (__ROR4__(v160, 4) + v131 * __ROR4__(-1313519016 - v160, 10)) ^ v159;
                v162 = __ROR4__(v161, 9) ^ (HIWORD(v853) * __ROR4__(v161 + 1313519016, 4)) ^ v160;
                v163 = (19032 * __ROL4__(HIDWORD(v853) ^ v162, 8) - __ROL4__(v162, 2)) ^ v161;
                v164 = (WORD1(v853) * __ROR4__(HIDWORD(v853) - v163, 11) - __ROR4__(v163, 12)) ^ v162;
                v165 = (v164 >> 8) ^ (v131 * (v164 ^ WORD1(v853))) ^ v163;
                v166 = v165 ^ HIDWORD(v853) ^ 0xB1B54A58 ^ v164;
                v167 = v133 ^ v165;
                *(v130 - 4) = v167;
                v168 = v132 ^ v166;
                *v130 = v168;
                v133 = v138;
                v169 = __ROR4__(v167, 8);
                v132 = v139;
                *(v130 - 5) = v169;
                v130 += 8;
                v170 = __ROR4__(v168, 8);
                *(v130 - 9) = v170;
                v171 = __ROR4__(v169, 8);
                *(v130 - 14) = v171;
                v172 = __ROR4__(v170, 8);
                *(v130 - 10) = v172;
                v173 = __ROR4__(v171, 8);
                v174 = __ROR4__(v172, 8);
                *(v130 - 15) = v173;
                *(v130 - 11) = v174;
                v115 = __ROR4__(v174, 8);
                v117 = __ROR4__(v173, 8);
                --v129;
              }
              while ( v129 );
              v100 = v811;
              v112 = v803;
              v101 = v811;
              v2 = (unsigned __int8 *)v810;
              v111 = v809;
            }
            *(_QWORD *)((char *)lpMem + v111) = v112;
            v175 = Size;
            v849 = 8LL;
            v850 = 160LL;
            v176 = GetProcessHeap();
            v177 = HeapAlloc(v176, 8u, 0x30uLL);
            if ( v177 )
            {
              *(_DWORD *)v177 = v175;
              v179 = GetProcessHeap();
              v180 = HeapAlloc(v179, 8u, v175);
              if ( !v180 )
                goto LABEL_176;
              v177[1] = v180;
              memcpy_0(v180, lpMem, v175);
              *((_DWORD *)v177 + 4) = 160;
              v181 = GetProcessHeap();
              v182 = HeapAlloc(v181, 8u, 0xA0uLL);
              v178 = 0;
              if ( !v182 )
                goto LABEL_176;
              v177[3] = v182;
              *v182 = xmmword_18054EC50[0];
              v182[1] = xmmword_18054EC50[1];
              v182[2] = xmmword_18054EC50[2];
              v182[3] = xmmword_18054EC50[3];
              v182[4] = xmmword_18054EC50[4];
              v182[5] = xmmword_18054EC50[5];
              v182[6] = xmmword_18054EC50[6];
              v182[7] = xmmword_18054EC50[7];
              v182[8] = xmmword_18054EC50[8];
              v182[9] = xmmword_18054EC50[9];
              *((_DWORD *)v177 + 8) = 8;
              v183 = GetProcessHeap();
              v184 = HeapAlloc(v183, 8u, 8uLL);
              if ( v184 )
              {
                v177[5] = v184;
                *v184 = qword_18054ED90;
                v100 = v177;
              }
              else
              {
LABEL_176:
                v178 = -1073741801;
                pcchLength = v177[1];
                if ( pcchLength )
                {
                  v185 = GetProcessHeap();
                  HeapFree(v185, 0, (LPVOID)pcchLength);
                  v177[1] = 0LL;
                }
                pcchLength = v177[3];
                if ( pcchLength )
                {
                  v186 = GetProcessHeap();
                  HeapFree(v186, 0, (LPVOID)pcchLength);
                  v177[3] = 0LL;
                }
                pcchLength = v177[5];
                if ( pcchLength )
                {
                  v187 = GetProcessHeap();
                  HeapFree(v187, 0, (LPVOID)pcchLength);
                  v177[5] = 0LL;
                }
                v188 = GetProcessHeap();
                HeapFree(v188, 0, v177);
              }
            }
            else
            {
              v178 = -1073741801;
            }
            v189 = GetProcessHeap();
            HeapFree(v189, 0, lpMem);
            v4 = v178 | 0x10000000;
            v795 = v4;
            if ( v4 < 0 )
              goto LABEL_228;
            v190 = (unsigned int)*v100;
            LODWORD(dwBytes) = 4;
            v192 = RtlUIntAdd(4LL, v190, &dwBytes);
            if ( v192 >= 0 )
            {
              v192 = RtlUIntAdd((unsigned int)dwBytes, v191, &dwBytes);
              if ( v192 >= 0 )
              {
                v192 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v100[4], &dwBytes);
                if ( v192 >= 0 )
                {
                  v192 = RtlUIntAdd((unsigned int)dwBytes, v193, &dwBytes);
                  if ( v192 >= 0 )
                  {
                    v192 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v100[8], &dwBytes);
                    if ( v192 >= 0 )
                    {
                      LODWORD(v802) = dwBytes;
                      v194 = dwBytes;
                      v195 = GetProcessHeap();
                      v196 = HeapAlloc(v195, 8u, v194);
                      v197 = v196;
                      if ( !v196 )
                        goto LABEL_258;
                      lpMem = v196;
                      *v196 = *v100;
                      v192 = RtlULongLongAdd((unsigned __int64)v196, 4LL, (__int64 *)&lpMem);
                      if ( v192 < 0 )
                        goto LABEL_199;
                      memcpy_0(lpMem, *((const void **)v100 + 1), (unsigned int)*v100);
                      v192 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)*v100, (__int64 *)&lpMem);
                      if ( v192 < 0 )
                        goto LABEL_199;
                      v198 = lpMem;
                      *(_DWORD *)lpMem = v100[4];
                      v192 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&lpMem);
                      if ( v192 < 0
                        || (memcpy_0(lpMem, *((const void **)v100 + 3), (unsigned int)v100[4]),
                            v192 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v100[4], (__int64 *)&lpMem),
                            v192 < 0)
                        || (v199 = lpMem,
                            *(_DWORD *)lpMem = v100[8],
                            v192 = RtlULongLongAdd((unsigned __int64)v199, 4LL, (__int64 *)&lpMem),
                            v192 < 0)
                        || (memcpy_0(lpMem, *((const void **)v100 + 5), (unsigned int)v100[8]),
                            v192 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v100[8], (__int64 *)&lpMem),
                            v192 < 0) )
                      {
LABEL_199:
                        v200 = GetProcessHeap();
                        HeapFree(v200, 0, v197);
                      }
                      else
                      {
                        v101 = v197;
                        LODWORD(v806) = v802;
                      }
                    }
                  }
                }
              }
            }
            v4 = v192 | 0x10000000;
            v795 = v4;
            if ( v4 < 0 )
              goto LABEL_228;
            v828 = 8;
            v201 = RtlUIntAdd(8LL, (unsigned int)v799, &v828);
            v4 = v203 | v201;
            v795 = v203 | v201;
            if ( (v203 | v201) >= 0 )
            {
              v204 = (v828 + 7) & 0xFFFFFFF8;
              if ( v204 < v828 )
              {
                v4 = -1073741675;
LABEL_227:
                v795 = v4;
                goto LABEL_228;
              }
              v830 = (v828 + 7) & 0xFFFFFFF8;
              v795 = RtlUIntAdd(v204, v202, &v830);
              v4 = v795;
              if ( v795 < 0 )
                goto LABEL_228;
              if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                goto LABEL_206;
              v798 = (size_t)Src[1];
              v795 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&v798);
              v4 = v795;
              if ( v795 < 0 )
                goto LABEL_228;
              v795 = RtlULongLongAdd(v798, v205, (__int64 *)&v798);
              v4 = v795;
              if ( v795 < 0 )
                goto LABEL_228;
              v206 = *(_DWORD *)v798;
              v795 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
              v4 = v795;
              if ( v795 < 0 )
                goto LABEL_228;
              if ( LODWORD(Src[0]) <= 2 )
              {
LABEL_206:
                v4 = -1073741811;
                goto LABEL_227;
              }
              v208 = Src[1];
              v798 = (size_t)Src[1];
              LODWORD(v806) = v207;
              while ( 1 )
              {
                v795 = RtlULongLongAdd((unsigned __int64)v208, 4LL, (__int64 *)&v798);
                v4 = v795;
                if ( v795 < 0 )
                  break;
                v795 = RtlULongLongAdd(v798, v209, (__int64 *)&v798);
                v4 = v795;
                if ( v795 < 0 )
                  break;
                v208 = (void *)v798;
                if ( (unsigned int)(v210 + 1) >= 2 )
                {
                  v795 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
                  v4 = v795;
                  if ( v795 < 0 )
                    break;
                  LODWORD(dwBytes) = 4;
                  v795 = RtlUIntAdd(4LL, v211, &dwBytes);
                  v4 = v795;
                  if ( v795 < 0 )
                    goto LABEL_223;
                  v795 = RtlUIntAdd((unsigned int)dwBytes, v212, &dwBytes);
                  v4 = v795;
                  if ( v795 < 0
                    || (v795 = RtlUIntAdd((unsigned int)dwBytes, v206, &dwBytes), v4 = v795, v795 < 0)
                    || (v795 = RtlUIntAdd((unsigned int)dwBytes, v213, &dwBytes), v4 = v795, v795 < 0)
                    || (v795 = RtlUIntAdd((unsigned int)dwBytes, v214, &dwBytes), v4 = v795, v795 < 0) )
                  {
LABEL_223:
                    if ( v4 < 0 )
                      goto LABEL_256;
                    v215 = v840;
                  }
                  else
                  {
                    v215 = dwBytes;
                  }
                  LODWORD(dwBytes) = v215;
                  if ( v215 > 0x400000 )
                  {
                    v4 = -2147418113;
                    goto LABEL_227;
                  }
                  goto LABEL_257;
                }
              }
LABEL_228:
              if ( !v2 )
                goto LABEL_230;
              goto LABEL_229;
            }
LABEL_256:
            v215 = 0;
            LODWORD(dwBytes) = 0;
            if ( v4 < 0 )
              goto LABEL_228;
LABEL_257:
            Size = (SIZE_T)v2;
            v809 = (SIZE_T)v100;
            v853 = v101;
            v237 = v215;
            v238 = GetProcessHeap();
            v239 = HeapAlloc(v238, 8u, v237);
            v804 = v239;
            v240 = v239;
            if ( !v239 )
            {
LABEL_258:
              v4 = -805306345;
              goto LABEL_227;
            }
            if ( !v101 )
            {
              v4 = -2147024809;
              v801 = v239;
LABEL_269:
              v100 = (_DWORD *)v809;
              v795 = v4;
              goto LABEL_228;
            }
            v846 = v806;
            v847 = dwBytes;
            v845[0] = v101;
            v845[1] = v239;
            v848 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
            {
              ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
              if ( ProcAddress )
              {
                v245 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v845);
                v242 = dwBytes;
                v4 = v245 | 0x10000000;
                v795 = v245 | 0x10000000;
                if ( v245 >= 0 )
                {
                  v242 = v847;
                  v246 = v240;
                  v247 = v809;
                  v248 = v101;
                  LODWORD(dwBytes) = v847;
                  v249 = v2;
LABEL_279:
                  v795 = 0;
                  lpMem = v246;
                  if ( v242 < 4 )
                  {
                    v101 = v248;
                    v100 = (_DWORD *)v247;
LABEL_281:
                    v4 = -805306306;
                    v801 = v246;
                    v795 = -805306306;
                    v2 = v249;
                    goto LABEL_228;
                  }
                  LODWORD(v799) = *v246;
                  v250 = RtlULongLongAdd((unsigned __int64)v246, 4LL, (__int64 *)&lpMem);
                  v100 = (_DWORD *)v809;
                  v251 = v250;
                  v801 = v252;
                  v812 = v253;
                  v254 = v252;
                  v811 = (_DWORD *)v809;
                  v101 = (void *)v253;
                  v810 = (SIZE_T)v255;
                  v2 = v255;
                  if ( v250 < 0 )
                    goto LABEL_324;
                  v251 = RtlUIntAdd(0LL, 4LL, &v795);
                  v801 = v246;
                  v812 = v256;
                  v810 = v257;
                  v811 = v100;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  if ( (int)dwBytes - v795 < (unsigned int)v799 )
                  {
LABEL_285:
                    v4 = -805306306;
                    v801 = v246;
                    v795 = -805306306;
                    goto LABEL_228;
                  }
                  pcchLength = (size_t)lpMem;
                  v824 = (unsigned int)v799;
                  v251 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v799, (__int64 *)&lpMem);
                  v801 = v258;
                  v812 = v259;
                  v811 = v100;
                  v810 = v260;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  v251 = RtlUIntAdd((unsigned int)v795, (unsigned int)v799, &v795);
                  v801 = v246;
                  v812 = v261;
                  v810 = v262;
                  v811 = v100;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  if ( (unsigned int)(dwBytes - v795) < 4 )
                    goto LABEL_285;
                  LODWORD(v806) = *(_DWORD *)lpMem;
                  v251 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                  v801 = v263;
                  v812 = v264;
                  v811 = v100;
                  v810 = v265;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  v251 = RtlUIntAdd((unsigned int)v795, 4LL, &v795);
                  v801 = v246;
                  v812 = v266;
                  v810 = v267;
                  v811 = v100;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  if ( (int)dwBytes - v795 < (unsigned int)v806 )
                    goto LABEL_285;
                  v821 = (SIZE_T)lpMem;
                  v251 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v806, (__int64 *)&lpMem);
                  v801 = v268;
                  v812 = v269;
                  v811 = v100;
                  v810 = v270;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  v251 = RtlUIntAdd((unsigned int)v795, (unsigned int)v806, &v795);
                  v801 = v246;
                  v812 = v271;
                  v810 = v272;
                  v811 = v100;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  if ( (unsigned int)(dwBytes - v795) < 4 )
                    goto LABEL_285;
                  LODWORD(v802) = *(_DWORD *)lpMem;
                  v251 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                  v801 = v273;
                  v812 = v274;
                  v811 = v100;
                  v810 = v275;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  v251 = RtlUIntAdd((unsigned int)v795, 4LL, &v795);
                  v801 = v246;
                  v812 = v276;
                  v810 = v277;
                  v811 = v100;
                  if ( v251 < 0 )
                    goto LABEL_324;
                  if ( (int)dwBytes - v795 < (unsigned int)v802 )
                    goto LABEL_285;
                  v251 = RtlUIntAdd((unsigned int)v795, (unsigned int)v802, &v795);
                  v801 = v246;
                  v812 = v278;
                  v810 = (SIZE_T)v249;
                  v279 = v100;
                  v811 = v100;
                  if ( v251 < 0 )
                  {
LABEL_324:
                    v301 = 0LL;
                    goto LABEL_325;
                  }
                  if ( (_DWORD)dwBytes != v795 )
                    goto LABEL_285;
                  v280 = (unsigned int)v806;
                  v281 = v799;
                  v282 = (unsigned int)v802;
                  if ( (unsigned int)(v802 + v806 + v799) + 12LL != (unsigned int)dwBytes )
                  {
                    v100 = v279;
                    goto LABEL_281;
                  }
                  v283 = GetProcessHeap();
                  v284 = HeapAlloc(v283, 8u, 0x30uLL);
                  v798 = (size_t)v284;
                  v285 = v284;
                  if ( !v284 )
                  {
                    v4 = -805306345;
                    v101 = v853;
                    v100 = (_DWORD *)v809;
                    v2 = (unsigned __int8 *)Size;
                    v795 = -805306345;
                    v801 = v804;
                    goto LABEL_228;
                  }
                  v286 = (const void *)pcchLength;
                  if ( pcchLength )
                  {
                    *(_DWORD *)v284 = v281;
                    v287 = GetProcessHeap();
                    v288 = v824;
                    v289 = HeapAlloc(v287, 8u, v824);
                    if ( !v289 )
                      goto LABEL_314;
                    v285[1] = v289;
                    memcpy_0(v289, v286, v288);
                  }
                  else
                  {
                    *(_DWORD *)v284 = 0;
                    v284[1] = 0LL;
                  }
                  v290 = (const void *)v821;
                  if ( !v821 )
                  {
                    *((_DWORD *)v285 + 4) = 0;
                    v285[3] = 0LL;
LABEL_312:
                    v293 = lpMem;
                    if ( lpMem )
                    {
                      *((_DWORD *)v285 + 8) = v282;
                      v294 = GetProcessHeap();
                      v295 = HeapAlloc(v294, 8u, v282);
                      if ( !v295 )
                        goto LABEL_314;
                      v285[5] = v295;
                      memcpy_0(v295, v293, v282);
                    }
                    else
                    {
                      *((_DWORD *)v285 + 8) = 0;
                      v285[5] = 0LL;
                    }
                    v100 = (_DWORD *)v809;
                    v251 = 0;
                    v101 = v853;
                    v2 = (unsigned __int8 *)Size;
                    v805 = v285;
                    v254 = v804;
                    v801 = v804;
                    v812 = (SIZE_T)v853;
                    v811 = (_DWORD *)v809;
                    v810 = Size;
                    v301 = (unsigned int *)v805;
                    goto LABEL_325;
                  }
                  *((_DWORD *)v285 + 4) = v280;
                  v291 = GetProcessHeap();
                  v292 = HeapAlloc(v291, 8u, v280);
                  if ( v292 )
                  {
                    v285[3] = v292;
                    memcpy_0(v292, v290, v280);
                    goto LABEL_312;
                  }
LABEL_314:
                  v254 = v804;
                  v251 = -1073741801;
                  v101 = v853;
                  v100 = (_DWORD *)v809;
                  v2 = (unsigned __int8 *)Size;
                  v801 = v804;
                  v812 = (SIZE_T)v853;
                  v811 = (_DWORD *)v809;
                  v810 = Size;
                  v805 = 0LL;
                  v296 = v798;
                  v821 = *(_QWORD *)(v798 + 8);
                  if ( v821 )
                  {
                    v297 = GetProcessHeap();
                    HeapFree(v297, 0, (LPVOID)v821);
                    v296 = v798;
                    *(_QWORD *)(v798 + 8) = 0LL;
                  }
                  v821 = *(_QWORD *)(v296 + 24);
                  if ( v821 )
                  {
                    v298 = GetProcessHeap();
                    HeapFree(v298, 0, (LPVOID)v821);
                    v296 = v798;
                    *(_QWORD *)(v798 + 24) = 0LL;
                  }
                  v821 = *(_QWORD *)(v296 + 40);
                  if ( v821 )
                  {
                    v299 = GetProcessHeap();
                    HeapFree(v299, 0, (LPVOID)v821);
                    *(_QWORD *)(v798 + 40) = 0LL;
                  }
                  v300 = GetProcessHeap();
                  HeapFree(v300, 0, (LPVOID)v798);
                  v301 = 0LL;
                  v805 = 0LL;
                  v801 = v254;
                  v812 = (SIZE_T)v101;
                  v811 = v100;
                  v810 = (SIZE_T)v2;
LABEL_325:
                  v4 = v251 | 0x10000000;
                  v795 = v4;
                  if ( v4 < 0 )
                    goto LABEL_228;
                  pcchLength = 0LL;
                  if ( !v301 || (v853 = (void *)*((_QWORD *)v301 + 1)) == 0LL || !*v301 )
                  {
                    v4 = -805306355;
                    goto LABEL_227;
                  }
                  v809 = *v301 - 8LL;
                  v302 = v809;
                  v303 = DirectUI::HAlloc((DirectUI *)v809);
                  v824 = (SIZE_T)v303;
                  if ( !v303 )
                  {
                    v371 = 0LL;
                    goto LABEL_396;
                  }
                  v304 = 0;
                  LOBYTE(v803) = 0;
                  v305 = (size_t)v853;
                  v798 = (size_t)v853;
                  v306 = (SIZE_T)v303;
                  lpMem = (void *)0x7F1137FAB69605ELL;
                  v804 = v303;
                  v307 = v302 & 7;
                  if ( (v302 & 7) != 0 )
                  {
                    v308 = 0;
                    LODWORD(v802) = 0;
                    v309 = 0;
                    v310 = 0;
                    if ( v307 )
                    {
                      v311 = 56;
                      v312 = (unsigned __int8 *)v798;
                      do
                      {
                        v313 = *v312++;
                        if ( v308 >= 4 )
                          v309 |= v313 << v311;
                        else
                          v310 |= v313 << (v311 - 32);
                        v311 -= 8;
                        v308 = v802 + 1;
                        LODWORD(v802) = v308;
                      }
                      while ( (int)v308 < v307 );
                      v795 = v309;
                      v314 = v309 ^ 0x699A899C;
                      LODWORD(v806) = v310;
                      v315 = v310 ^ 0x92F65A5;
                      v798 = (size_t)v312;
                      v316 = 0;
                      v801 = v254;
                      v317 = v315;
                      v812 = (SIZE_T)v101;
                      v318 = v314;
                      v811 = v100;
                      v810 = (SIZE_T)v2;
                      v319 = v303;
                      do
                      {
                        v821 = (SIZE_T)(v319 + 1);
                        if ( v316 >= 4 )
                        {
                          v318 = __ROL4__(v318, 8);
                          v320 = v318;
                        }
                        else
                        {
                          v317 = __ROL4__(v317, 8);
                          v320 = v317;
                        }
                        *v319 = v320;
                        ++v316;
                        v319 = (_BYTE *)v821;
                      }
                      while ( (int)v316 < v307 );
                      v304 = v803;
                      v306 = v821;
                      v254 = v801;
                      v804 = (LPVOID)v821;
                      if ( (unsigned int)v307 > 4 )
                      {
                        v309 = v314 >> (8 * (8 - v307)) << (8 * (8 - v307));
                        v306 = v821;
LABEL_345:
                        v305 = v798;
                        goto LABEL_346;
                      }
                      v309 = 0;
                      if ( (unsigned int)v307 >= 4 )
                        goto LABEL_345;
                      v305 = v798;
                    }
                    else
                    {
                      v315 = 154101157;
                      LODWORD(v806) = 0;
                      v795 = 0;
                    }
                    v315 = v315 >> (8 * (4 - v307)) << (8 * (4 - v307));
                    v306 = (SIZE_T)v804;
                  }
                  else
                  {
                    LODWORD(v806) = 0;
                    v795 = -1;
                    v309 = 0;
                    v315 = 0;
                  }
LABEL_346:
                  v821 = v809 >> 3;
                  if ( v809 >> 3 )
                  {
                    v321 = (_BYTE *)(v306 + 7);
                    v322 = v806;
                    v323 = (unsigned __int8 *)(v305 + 2);
                    v324 = v821;
                    v325 = HIDWORD(lpMem);
                    v326 = HIDWORD(lpMem) ^ 0xAB69605E;
                    LODWORD(v799) = WORD2(lpMem);
                    LODWORD(Size) = WORD1(lpMem);
                    LODWORD(dwBytes) = 24670;
                    v327 = v795;
                    do
                    {
                      v328 = *(v323 - 1) | (*(v323 - 2) << 8);
                      v329 = v323[2] << 8;
                      v330 = *v323;
                      v323 += 8;
                      v331 = *(v323 - 7) | ((v330 | (v328 << 8)) << 8);
                      v332 = v331 ^ v315;
                      v333 = *(v323 - 3) | ((*(v323 - 4) | ((*(v323 - 5) | v329) << 8)) << 8);
                      v334 = v326 ^ v332 ^ v333 ^ v309;
                      v335 = (__ROL4__(v334, 10) + v799 * __ROL4__(v334 + 1419157410, 5)) ^ v332;
                      v336 = (WORD1(lpMem) * __ROR4__(v325 + v335, 9) - __ROL4__(v335, 2)) ^ v334;
                      v337 = (dwBytes * (v336 - v799) - (v336 >> 13)) ^ v335;
                      v338 = (HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v337, 6) - __ROL4__(v337, 2)) ^ v336;
                      v339 = (v325 - (v338 ^ 0xAB69605E)) ^ v337;
                      v340 = (Size * (v799 ^ v339)) ^ __ROR4__(v339, 6) ^ v338;
                      v341 = (__ROL4__(v340, 2) + dwBytes * __ROR4__(v325 + v340, 15)) ^ v339;
                      v342 = (HIWORD(lpMem) * __ROR4__(v341 + 1419157410, 14) - __ROL4__(v341, 8)) ^ v340;
                      v343 = __ROR4__(v342, 10) ^ (v799 * __ROR4__(v342 ^ 0xAB69605E, 12)) ^ v341;
                      v344 = (v343 >> 10) ^ (WORD1(lpMem) * (HIWORD(lpMem) ^ v343)) ^ v342;
                      v345 = (HIWORD(lpMem) * (dwBytes + __ROR4__(~v344, 5))) ^ v343;
                      v346 = (v345 - HIWORD(lpMem)) ^ 0xAB69605E ^ v344;
                      v347 = ((v346 >> 2) + v799 * __ROL4__(HIWORD(lpMem) ^ v346, 2)) ^ v345;
                      v348 = (__ROL4__(v347, 7) + WORD1(lpMem) * __ROR4__(v347 - v325, 6)) ^ v346;
                      v349 = (dwBytes * (v799 ^ v348) + __ROR4__(v348, 9)) ^ v347;
                      v350 = (__ROL4__(v349, 7) + HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v349, 5)) ^ v348;
                      v351 = v326 ^ v350 ^ v349;
                      v352 = (v799 * (__ROR4__(v351, 3) - WORD1(lpMem))) ^ v350;
                      v353 = (dwBytes * __ROR4__(v352 - v325, 1) - __ROR4__(v352, 6)) ^ v351;
                      v354 = (__ROL4__(v353, 14) + HIWORD(lpMem) * __ROL4__(v353 - 1419157410, 3)) ^ v352;
                      v355 = (v799 * __ROL4__(v354 - 1419157410, 15) - __ROR4__(v354, 14)) ^ v353;
                      v356 = (v355 >> 3) ^ (WORD1(lpMem) * (dwBytes ^ v355)) ^ v354;
                      v357 = v356 ^ v325;
                      v358 = v356;
                      v359 = v327 ^ v356;
                      v327 = v333;
                      v360 = v322 ^ __ROL4__(v358, 2) ^ (dwBytes * __ROL4__(v357, 4));
                      v322 = v331;
                      v361 = v360 ^ v355;
                      *(v321 - 4) = v361;
                      *v321 = v359;
                      v321 += 8;
                      v362 = __ROR4__(v361, 8);
                      *(v321 - 13) = v362;
                      v363 = __ROR4__(v359, 8);
                      *(v321 - 9) = v363;
                      v364 = __ROR4__(v362, 8);
                      *(v321 - 14) = v364;
                      v365 = __ROR4__(v363, 8);
                      *(v321 - 10) = v365;
                      v366 = __ROR4__(v364, 8);
                      v367 = __ROR4__(v365, 8);
                      *(v321 - 15) = v366;
                      *(v321 - 11) = v367;
                      v309 = __ROR4__(v367, 8);
                      v315 = __ROR4__(v366, 8);
                      --v324;
                    }
                    while ( v324 );
                    v304 = v803;
                    v100 = v811;
                    v2 = (unsigned __int8 *)v810;
                    v101 = (void *)v812;
                    v254 = v801;
                    v303 = (_DWORD *)v824;
                  }
                  for ( i = 0LL; i < v809; ++i )
                    v304 ^= *((_BYTE *)v303 + i);
                  v369 = v254;
                  v370 = v805;
                  v801 = v254;
                  if ( v304 != *(_QWORD *)((char *)v853 + v809) )
                  {
                    DirectUI::HFree((DirectUI *)v303, v853);
                    v371 = (void *)pcchLength;
LABEL_396:
                    if ( v371 )
                    {
                      v397 = GetProcessHeap();
                      HeapFree(v397, 0, v371);
                    }
                    v4 = -805306367;
                    v795 = -805306367;
                    v807 = 0LL;
                    goto LABEL_228;
                  }
                  lpMem = v303;
                  LODWORD(v799) = 0;
                  if ( (unsigned int)v809 >= 4 )
                  {
                    LODWORD(v802) = *v303;
                    v372 = RtlULongLongAdd((unsigned __int64)v303, 4LL, (__int64 *)&lpMem);
                    v807 = v373;
                    v374 = v372;
                    v805 = v375;
                    v801 = v376;
                    if ( v372 < 0 )
                      goto LABEL_394;
                    v377 = RtlUIntAdd(0LL, 4LL, &v799);
                    v807 = v303;
                    v374 = v377;
                    v805 = v370;
                    v801 = v369;
                    if ( v377 < 0 )
                      goto LABEL_394;
                    if ( (unsigned int)(v809 - v799) >= 4 )
                    {
                      LODWORD(v806) = *(_DWORD *)lpMem;
                      v378 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                      v807 = v379;
                      v374 = v378;
                      v805 = v380;
                      v801 = v381;
                      if ( v378 < 0 )
                        goto LABEL_394;
                      v382 = RtlUIntAdd((unsigned int)v799, 4LL, &v799);
                      v807 = v303;
                      v374 = v382;
                      v805 = v370;
                      v801 = v369;
                      if ( v382 < 0 )
                        goto LABEL_394;
                      if ( (int)v809 - (int)v799 >= (unsigned int)v806 )
                      {
                        v383 = RtlUIntAdd((unsigned int)v799, (unsigned int)v806, &v799);
                        v807 = v303;
                        v374 = v383;
                        v805 = v370;
                        v801 = v369;
                        if ( v383 < 0 )
                          goto LABEL_394;
                        v812 = (unsigned int)v806;
                        if ( (char *)v303 + (unsigned int)v809 >= (char *)lpMem + (unsigned int)v806
                          && (unsigned int)v809 + (char *)v303 - (_BYTE *)lpMem - (unsigned __int64)(unsigned int)v806 < 8 )
                        {
                          v807 = v303;
                          v853 = 0LL;
                          v374 = 0;
                          LODWORD(v799) = 0;
                          v805 = v370;
                          v801 = v369;
                          if ( !lpMem )
                          {
LABEL_383:
                            if ( (_DWORD)v806 )
                            {
                              v394 = GetProcessHeap();
                              v395 = v812;
                              v374 = 0;
                              v853 = HeapAlloc(v394, 8u, v812);
                              v396 = v853;
                              if ( !v853 )
                              {
                                v374 = -1073741801;
                                goto LABEL_394;
                              }
                            }
                            else
                            {
                              v395 = v812;
                              v396 = v853;
                            }
                            if ( lpMem )
                              memcpy_0(v396, lpMem, v395);
                            v827[1] = v853;
                            LODWORD(v827[0]) = v799;
                            if ( v374 < 0 || (_DWORD)v802 == LODWORD(v827[0]) )
                              goto LABEL_394;
LABEL_393:
                            v374 = -1073741762;
                            goto LABEL_394;
                          }
                          v811 = lpMem;
                          v374 = RtlULongLongAdd((unsigned __int64)lpMem, v812, (__int64 *)&v809);
                          v807 = v385;
                          v805 = v384;
                          v801 = v386;
                          if ( v374 >= 0 )
                          {
                            v807 = v385;
                            v805 = v384;
                            v801 = v386;
                            if ( (unsigned __int64)v811 < v809 )
                            {
                              v387 = v386;
                              v801 = v386;
                              v388 = v811;
                              v807 = v385;
                              v805 = v384;
                              while ( 1 )
                              {
                                v810 = (SIZE_T)v384;
                                v374 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&v821);
                                if ( v374 < 0 )
                                  goto LABEL_394;
                                if ( v821 > v809 )
                                  goto LABEL_380;
                                v374 = RtlUIntAdd(4LL, *v389, &Size);
                                if ( v374 < 0 )
                                  goto LABEL_394;
                                v391 = RtlULongLongAdd(v390, (unsigned int)Size, (__int64 *)&v804);
                                v807 = v392;
                                v374 = v391;
                                v805 = v384;
                                v801 = v387;
                                if ( v391 < 0 )
                                  goto LABEL_394;
                                v388 = v804;
                                v393 = v809;
                                v807 = v392;
                                v805 = v384;
                                v801 = v387;
                                if ( (unsigned __int64)v804 > v809 )
                                  goto LABEL_380;
                                LODWORD(v799) = v799 + 1;
                                if ( (unsigned __int64)v804 >= v809 )
                                {
                                  v807 = v392;
                                  v805 = v384;
                                  v801 = v387;
                                  goto LABEL_382;
                                }
                              }
                            }
                            v388 = v811;
                            v393 = v809;
LABEL_382:
                            if ( v388 == (LPVOID)v393 )
                              goto LABEL_383;
LABEL_380:
                            v374 = -1073741811;
                          }
LABEL_394:
                          v4 = v374 | 0x10000000;
                          goto LABEL_227;
                        }
                      }
                    }
                  }
                  v801 = v369;
                  v805 = v370;
                  v807 = v303;
                  goto LABEL_393;
                }
              }
              else
              {
                LastError = GetLastError();
                v4 = LastError;
                if ( LastError > 0 )
                  v4 = (unsigned __int16)LastError | 0x80070000;
                v242 = dwBytes;
                if ( v4 >= 0 )
                  v4 = -2147467259;
                v795 = v4;
              }
            }
            else
            {
              v241 = GetLastError();
              v4 = v241;
              if ( v241 > 0 )
                v4 = (unsigned __int16)v241 | 0x80070000;
              v242 = dwBytes;
              if ( v4 >= 0 )
                v4 = -2147467259;
              v795 = v4;
            }
            v801 = v240;
            if ( v4 == -805306333 )
            {
              v4 = -2147024774;
              goto LABEL_269;
            }
            v247 = v809;
            v246 = v240;
            v100 = (_DWORD *)v809;
            v248 = v101;
            v249 = v2;
            if ( v4 < 0 )
              goto LABEL_228;
            goto LABEL_279;
          }
        }
      }
    }
  }
  if ( v4 >= 0 )
  {
    LODWORD(v799) = v835;
    goto LABEL_134;
  }
LABEL_105:
  LODWORD(v2) = v796;
LABEL_462:
  v5 = v800;
LABEL_463:
  v432 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v432);
    Src[1] = 0LL;
  }
  v827[0] = 0LL;
  v434 = v827[1];
  if ( v827[1] )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v434);
    v827[1] = 0LL;
  }
  if ( v5 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v5);
  }
  v437 = v823;
  if ( v823 )
  {
    v438 = GetProcessHeap();
    HeapFree(v438, 0, v437);
  }
  v439 = 0LL;
  if ( v4 < 0 )
  {
    v1 = 0;
    goto LABEL_805;
  }
  if ( (_DWORD)v2 )
  {
    v818 = 0LL;
    v440 = 0LL;
    *(_OWORD *)v834 = 0LL;
    v441 = GetProcessHeap();
    v442 = HeapAlloc(v441, 8u, 0xA0uLL);
    v443 = v442;
    if ( !v442 )
      goto LABEL_491;
    v800 = v442;
    v440 = v442;
    *v442 = xmmword_18054ECF0[0];
    v442[1] = xmmword_18054ECF0[1];
    v442[2] = xmmword_18054ECF0[2];
    v442[3] = xmmword_18054ECF0[3];
    v442[4] = xmmword_18054ECF0[4];
    v442[5] = xmmword_18054ECF0[5];
    v442[6] = xmmword_18054ECF0[6];
    v442[7] = xmmword_18054ECF0[7];
    v442[8] = xmmword_18054ECF0[8];
    v442[9] = xmmword_18054ECF0[9];
    v444 = GetProcessHeap();
    v445 = HeapAlloc(v444, 8u, 8uLL);
    v446 = v445;
    if ( !v445 )
      goto LABEL_491;
    v439 = v445;
    *v445 = qword_18054EC48;
    v810 = (SIZE_T)v445;
    v447 = __rdtsc();
    LODWORD(v799) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &Size) < 0 )
      goto LABEL_490;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)Size, &v799) < 0 )
      goto LABEL_490;
    if ( (int)RtlUIntAdd(v448, 160LL, &Size) < 0 )
      goto LABEL_490;
    v449 = RtlUIntAdd((unsigned int)v799, (unsigned int)Size, &v799);
    if ( (v452 | v449) < 0 )
      goto LABEL_490;
    if ( (int)RtlUIntAdd(v451, (unsigned int)(v450 + 8), &Size) < 0 )
      goto LABEL_490;
    v453 = RtlUIntAdd((unsigned int)v799, (unsigned int)Size, &v799);
    if ( (v456 | v453) < 0 )
      goto LABEL_490;
    if ( (int)RtlUIntAdd(v455, (unsigned int)(v454 + 8), &Size) < 0 )
      goto LABEL_490;
    v457 = RtlUIntAdd((unsigned int)v799, (unsigned int)Size, &v799);
    if ( (v458 | v457) < 0 )
      goto LABEL_490;
    HIDWORD(v817) = v799;
    v459 = v799;
    v460 = GetProcessHeap();
    v461 = HeapAlloc(v460, 8u, v459);
    if ( !v461 )
      goto LABEL_489;
    v818 = v461;
    LODWORD(v817) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v820) < 0
      || v462 + 2 > (unsigned int *)((char *)v462 + HIDWORD(v817)) )
    {
      goto LABEL_489;
    }
    v464 = v820;
    *v462 = v463;
    *v464 = v463;
    v465 = v817 + 1;
    LODWORD(v817) = v817 + 1;
    if ( v818 )
    {
      v473 = (unsigned int *)v818;
      v815 = v818;
      if ( v465 )
      {
        while ( (int)RtlUIntAdd(4LL, *v473, &Size) >= 0
             && (int)RtlULongLongAdd(v474, (unsigned int)Size, (__int64 *)&v815) >= 0 )
        {
          v473 = (unsigned int *)v815;
          if ( v475 + 1 >= v476 )
            goto LABEL_503;
        }
        goto LABEL_489;
      }
LABEL_503:
      if ( (int)RtlULongLongAdd((unsigned __int64)v473, 4LL, (__int64 *)&v820) < 0
        || v477 + 41 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
      {
        goto LABEL_489;
      }
      v478 = v820;
      v479 = v466 + 124;
      *v477 = 160;
      *(_OWORD *)v478 = *v443;
      *((_OWORD *)v478 + 1) = v443[1];
      *((_OWORD *)v478 + 2) = v443[2];
      *((_OWORD *)v478 + 3) = v443[3];
      *((_OWORD *)v478 + 4) = v443[4];
      *((_OWORD *)v478 + 5) = v443[5];
      *((_OWORD *)v478 + 6) = v443[6];
      *(_OWORD *)((char *)v478 + v479 - 16) = v443[7];
      *(_OWORD *)((char *)v478 + v479) = *(_OWORD *)((char *)v443 + v479);
      *(_OWORD *)((char *)v478 + v479 + 16) = *(_OWORD *)((char *)v443 + v479 + 16);
    }
    else if ( (int)RtlUIntAdd(v463, 160LL, &Size) < 0
           || (int)RtlUIntAdd(HIDWORD(v817), (unsigned int)Size, (char *)&v817 + 4) < 0 )
    {
      goto LABEL_489;
    }
    v480 = v817 + 1;
    LODWORD(v817) = v817 + 1;
    if ( v818 )
    {
      v482 = (unsigned int *)v818;
      v815 = v818;
      if ( v480 )
      {
        while ( (int)RtlUIntAdd(4LL, *v482, &Size) >= 0
             && (int)RtlULongLongAdd(v483, (unsigned int)Size, (__int64 *)&v815) >= 0 )
        {
          v482 = (unsigned int *)v815;
          if ( v485 + 1 >= v484 )
            goto LABEL_514;
        }
        goto LABEL_489;
      }
LABEL_514:
      if ( (int)RtlULongLongAdd((unsigned __int64)v482, 4LL, (__int64 *)&v820) < 0
        || v486 + 3 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
      {
        goto LABEL_489;
      }
      v487 = v820;
      *v486 = 8;
      v481 = 4;
      *(_QWORD *)v487 = *v446;
    }
    else if ( (int)RtlUIntAdd(v466, 8LL, &Size) < 0
           || (int)RtlUIntAdd(HIDWORD(v817), (unsigned int)Size, (char *)&v817 + 4) < 0 )
    {
      goto LABEL_489;
    }
    v488 = v817 + 1;
    LODWORD(v817) = v817 + 1;
    if ( v818 )
    {
      v490 = (unsigned int *)v818;
      v815 = v818;
      if ( v488 )
      {
        while ( (int)RtlUIntAdd(4LL, *v490, &Size) >= 0
             && (int)RtlULongLongAdd(v491, (unsigned int)Size, (__int64 *)&v815) >= 0 )
        {
          v490 = (unsigned int *)v815;
          if ( v493 + 1 >= v492 )
            goto LABEL_525;
        }
        goto LABEL_489;
      }
LABEL_525:
      if ( (int)RtlULongLongAdd((unsigned __int64)v490, 4LL, (__int64 *)&v820) < 0
        || v494 + 3 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
      {
        goto LABEL_489;
      }
      v495 = (unsigned __int64 *)v820;
      *v494 = 8;
      v489 = 4;
      *v495 = v447;
    }
    else if ( (int)RtlUIntAdd(v481, 8LL, &Size) < 0
           || (int)RtlUIntAdd(HIDWORD(v817), (unsigned int)Size, (char *)&v817 + 4) < 0 )
    {
      goto LABEL_489;
    }
    LODWORD(v817) = v817 + 1;
    if ( (int)RtlUIntAdd(v489, v489, &Size) >= 0 )
    {
      LODWORD(v802) = Size;
      if ( (int)RtlUIntAdd(v496, 8LL, &Size) >= 0 && (int)RtlUIntAdd(v497, (unsigned int)Size, &v802) >= 0 )
      {
        v498 = 0LL;
        v796 = v802;
        v812 = 0LL;
        v499 = 0LL;
        v811 = 0LL;
        v500 = 0LL;
        LODWORD(v806) = 0;
        v801 = 0LL;
        v805 = 0LL;
        lpMem = 0LL;
        v819 = (LPVOID)__rdtsc();
        v826 = 8;
        v501 = RtlUIntAdd(8LL, HIDWORD(v817), &v826);
        if ( v501 >= 0 )
        {
          v503 = (v826 + 7) & 0xFFFFFFF8;
          if ( v503 < v826 )
            goto LABEL_636;
          v826 = (v826 + 7) & 0xFFFFFFF8;
          v504 = v503;
          v505 = GetProcessHeap();
          v506 = (DirectUI *)HeapAlloc(v505, 8u, v504);
          v823 = v506;
          if ( !v506 )
            goto LABEL_636;
          v815 = v506;
          *(_DWORD *)v506 = v817;
          v501 = RtlULongLongAdd((unsigned __int64)v506, 4LL, (__int64 *)&v815);
          if ( v501 < 0
            || (v508 = v815,
                *(_DWORD *)v815 = HIDWORD(v817),
                v501 = RtlULongLongAdd((unsigned __int64)v508, v507, (__int64 *)&v815),
                v501 < 0) )
          {
            v510 = GetProcessHeap();
            HeapFree(v510, 0, v823);
            v502 = 0;
          }
          else
          {
            *(_QWORD *)(v826 + v509 - 8) = v819;
            memcpy_0(v815, v818, HIDWORD(v817));
            v498 = (unsigned __int8 *)v823;
            v502 = v826;
            v812 = (SIZE_T)v823;
          }
        }
        v511 = v501 | 0x10000000;
        if ( v511 < 0 )
          goto LABEL_608;
        v798 = 0LL;
        if ( v498 )
        {
          v512 = v502;
          v821 = v502;
          if ( !v502 || (v824 = v502 + 8LL, (v804 = DirectUI::HAlloc((DirectUI *)v824)) == 0LL) )
          {
            v511 = -805306367;
            goto LABEL_609;
          }
          v513 = 0;
          v514 = 0LL;
          LOBYTE(v803) = 0;
          if ( v512 )
          {
            do
              v513 ^= v498[v514++];
            while ( v514 < v512 );
            LOBYTE(v803) = v513;
          }
          v515 = (char *)v804;
          v815 = v804;
          v853 = (void *)0xC81ECB17B1B54A58LL;
          v516 = -1;
          LODWORD(v799) = 0;
          LODWORD(dwBytes) = 0;
          v517 = v498;
          v518 = 0;
          v519 = v512 & 7;
          if ( (v512 & 7) != 0 )
          {
            v520 = 0;
            v521 = 0;
            LODWORD(v802) = 0;
            v522 = 56;
            do
            {
              v523 = *v517++;
              if ( v520 >= 4 )
                v521 |= v523 << v522;
              else
                v518 |= v523 << (v522 - 32);
              v522 -= 8;
              v520 = v802 + 1;
              LODWORD(v799) = v521;
              LODWORD(dwBytes) = v518;
              LODWORD(v802) = v520;
            }
            while ( (int)v520 < v519 );
            v524 = v815;
            v518 ^= 0xB17A307A;
            v525 = v521 ^ 0x42F6B18D;
            v812 = (SIZE_T)v498;
            v526 = v525;
            v527 = v518;
            do
            {
              v819 = v524 + 1;
              if ( (unsigned int)v500 >= 4 )
              {
                v526 = __ROL4__(v526, 8);
                v528 = v526;
              }
              else
              {
                v527 = __ROL4__(v527, 8);
                v528 = v527;
              }
              *v524 = v528;
              LODWORD(v500) = (_DWORD)v500 + 1;
              v524 = v819;
            }
            while ( (int)v500 < v519 );
            v515 = (char *)v819;
            v499 = (const void **)v811;
            v815 = v819;
            v500 = v811;
            if ( (unsigned int)v519 <= 4 )
            {
              v516 = 0;
              if ( (unsigned int)v519 >= 4 )
                goto LABEL_561;
              v518 = v518 >> (8 * (4 - v519)) << (8 * (4 - v519));
            }
            else
            {
              v516 = v525 >> (8 * (8 - v519)) << (8 * (8 - v519));
            }
            v515 = (char *)v815;
          }
LABEL_561:
          v529 = v512 >> 3;
          if ( v512 >> 3 )
          {
            v530 = v517 + 2;
            v531 = WORD2(v853);
            v532 = v529;
            v533 = v799;
            v534 = dwBytes;
            LODWORD(v802) = WORD1(v853);
            LODWORD(Size) = HIWORD(v853);
            v535 = v515 + 7;
            do
            {
              v536 = *(v530 - 1) | (*(v530 - 2) << 8);
              v537 = v530[2] << 8;
              v538 = *v530;
              v530 += 8;
              v539 = *(v530 - 7) | ((v538 | (v536 << 8)) << 8);
              v540 = *(v530 - 3) | ((*(v530 - 4) | ((*(v530 - 5) | v537) << 8)) << 8);
              v541 = v540 ^ v516;
              v542 = v539 ^ HIDWORD(v853) ^ (v541 - 19032) ^ v518;
              v543 = (__ROR4__(v542, 7) + WORD1(v853) * __ROR4__(HIDWORD(v853) ^ v542, 15)) ^ v541;
              v544 = (v531 * __ROR4__(v543 - 1313519016, 9) - __ROR4__(v543, 10)) ^ v542;
              v545 = (__ROL4__(v544, 5) + HIWORD(v853) * __ROL4__(v531 ^ v544, 4)) ^ v543;
              v546 = (HIDWORD(v853) - (v545 ^ 0xB1B54A58)) ^ v544;
              v547 = (WORD1(v853) * (v546 - 19032) - (v546 >> 6)) ^ v545;
              v548 = (19032 * (v531 ^ __ROR4__(v547, 15))) ^ v546;
              v549 = (v531 * (HIWORD(v853) + __ROR4__(~v548, 3))) ^ v547;
              v550 = (v549 - 19032 - HIDWORD(v853)) ^ v548;
              v551 = (v802 * (Size ^ v550)) ^ __ROR4__(v550, 10) ^ v549;
              v552 = __ROR4__(v551, 3) ^ (v531 * __ROL4__(v551 ^ 0x4A58, 6)) ^ v550;
              v553 = (19032 * (__ROR4__(v552, 15) - HIWORD(v853))) ^ v551;
              v554 = (v553 >> 15) ^ (19032 * __ROL4__(v553 - v531, 3)) ^ (v553 >> 1) ^ (19032 * (HIWORD(v853) ^ v553)) ^ v552;
              v555 = (WORD1(v853) * (v554 - v531) - (v554 >> 13)) ^ v553;
              v556 = __ROR4__(v555, 11) ^ (v531 * __ROR4__(-1313519016 - v555, 9)) ^ v554;
              v557 = (v556 + 1313519016 - HIWORD(v853)) ^ v555;
              v558 = (19032 * (v802 ^ v557) - __ROR4__(v557, 7)) ^ v556;
              v559 = (WORD1(v853) * __ROL4__(HIWORD(v853) ^ v558, 4) - __ROR4__(v558, 16)) ^ v557;
              v560 = (__ROR4__(v559, 4) + v531 * __ROR4__(-1313519016 - v559, 10)) ^ v558;
              v561 = __ROR4__(v560, 9) ^ (HIWORD(v853) * __ROR4__(v560 + 1313519016, 4)) ^ v559;
              v562 = (19032 * __ROL4__(v561 ^ HIDWORD(v853), 8) - __ROL4__(v561, 2)) ^ v560;
              v563 = (WORD1(v853) * __ROR4__(HIDWORD(v853) - v562, 11) - __ROR4__(v562, 12)) ^ v561;
              v564 = (v563 >> 8) ^ (v531 * (WORD1(v853) ^ v563)) ^ v562;
              v565 = v564 ^ HIDWORD(v853) ^ v563 ^ 0xB1B54A58;
              v566 = v534 ^ v564;
              *(v535 - 4) = v566;
              v567 = v533 ^ v565;
              *v535 = v567;
              v534 = v539;
              v568 = __ROR4__(v566, 8);
              v533 = v540;
              *(v535 - 5) = v568;
              v535 += 8;
              v569 = __ROR4__(v567, 8);
              *(v535 - 9) = v569;
              v570 = __ROR4__(v568, 8);
              *(v535 - 14) = v570;
              v571 = __ROR4__(v569, 8);
              *(v535 - 10) = v571;
              v572 = __ROR4__(v570, 8);
              v573 = __ROR4__(v571, 8);
              *(v535 - 15) = v572;
              *(v535 - 11) = v573;
              v516 = __ROR4__(v573, 8);
              v518 = __ROR4__(v572, 8);
              --v532;
            }
            while ( v532 );
            v499 = (const void **)v811;
            v513 = v803;
            v500 = v811;
            v4 = v795;
            v498 = (unsigned __int8 *)v812;
            v512 = v821;
          }
          *(_QWORD *)((char *)v804 + v512) = v513;
          v574 = v824;
          v851 = 160LL;
          v575 = GetProcessHeap();
          v576 = (unsigned int *)HeapAlloc(v575, 8u, 0x30uLL);
          v577 = v576;
          if ( v576 )
          {
            *v576 = v574;
            v589 = GetProcessHeap();
            v590 = HeapAlloc(v589, 8u, v574);
            if ( v590 )
            {
              *((_QWORD *)v577 + 1) = v590;
              memcpy_0(v590, v804, v574);
              v577[4] = 160;
              v591 = GetProcessHeap();
              v592 = HeapAlloc(v591, 8u, 0xA0uLL);
              v578 = 0;
              if ( v592 )
              {
                *((_QWORD *)v577 + 3) = v592;
                *v592 = xmmword_18054EC50[0];
                v592[1] = xmmword_18054EC50[1];
                v592[2] = xmmword_18054EC50[2];
                v592[3] = xmmword_18054EC50[3];
                v592[4] = xmmword_18054EC50[4];
                v592[5] = xmmword_18054EC50[5];
                v592[6] = xmmword_18054EC50[6];
                v592[7] = xmmword_18054EC50[7];
                v592[8] = xmmword_18054EC50[8];
                v592[9] = xmmword_18054EC50[9];
                v577[8] = 8;
                v593 = GetProcessHeap();
                v594 = HeapAlloc(v593, 8u, 8uLL);
                if ( v594 )
                {
                  *((_QWORD *)v577 + 5) = v594;
                  *v594 = qword_18054ED90;
                  v499 = (const void **)v577;
                  v579 = 0LL;
LABEL_568:
                  v580 = GetProcessHeap();
                  HeapFree(v580, 0, v804);
                  if ( v579 )
                  {
                    v819 = v579[1];
                    if ( v819 )
                    {
                      v581 = GetProcessHeap();
                      HeapFree(v581, 0, v819);
                      v579[1] = 0LL;
                    }
                    v819 = v579[3];
                    if ( v819 )
                    {
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, v819);
                      v579[3] = 0LL;
                    }
                    v819 = v579[5];
                    if ( v819 )
                    {
                      v583 = GetProcessHeap();
                      HeapFree(v583, 0, v819);
                      v579[5] = 0LL;
                    }
                    v584 = GetProcessHeap();
                    HeapFree(v584, 0, v579);
                  }
                  v511 = v578 | 0x10000000;
                  if ( v511 < 0 )
                    goto LABEL_608;
                  v585 = *(unsigned int *)v499;
                  LODWORD(dwBytes) = 4;
                  v586 = RtlUIntAdd(4LL, v585, &dwBytes);
                  if ( v586 >= 0 )
                  {
                    v586 = RtlUIntAdd((unsigned int)dwBytes, v587, &dwBytes);
                    if ( v586 >= 0 )
                    {
                      v586 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v499 + 4), &dwBytes);
                      if ( v586 >= 0 )
                      {
                        v586 = RtlUIntAdd((unsigned int)dwBytes, v588, &dwBytes);
                        if ( v586 >= 0 )
                        {
                          v586 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v499 + 8), &dwBytes);
                          if ( v586 >= 0 )
                          {
                            LODWORD(v802) = dwBytes;
                            v599 = dwBytes;
                            v600 = GetProcessHeap();
                            v601 = HeapAlloc(v600, 8u, v599);
                            v602 = v601;
                            if ( !v601 )
                              goto LABEL_661;
                            v807 = v601;
                            *v601 = *(_DWORD *)v499;
                            v586 = RtlULongLongAdd((unsigned __int64)v601, 4LL, (__int64 *)&v807);
                            if ( v586 < 0 )
                              goto LABEL_603;
                            memcpy_0(v807, v499[1], *(unsigned int *)v499);
                            v586 = RtlULongLongAdd((unsigned __int64)v807, *(unsigned int *)v499, (__int64 *)&v807);
                            if ( v586 < 0 )
                              goto LABEL_603;
                            v603 = v807;
                            *(_DWORD *)v807 = *((_DWORD *)v499 + 4);
                            v586 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (__int64 *)&v807);
                            if ( v586 < 0
                              || (memcpy_0(v807, v499[3], *((unsigned int *)v499 + 4)),
                                  v586 = RtlULongLongAdd(
                                           (unsigned __int64)v807,
                                           *((unsigned int *)v499 + 4),
                                           (__int64 *)&v807),
                                  v586 < 0)
                              || (v604 = v807,
                                  *(_DWORD *)v807 = *((_DWORD *)v499 + 8),
                                  v586 = RtlULongLongAdd((unsigned __int64)v604, 4LL, (__int64 *)&v807),
                                  v586 < 0)
                              || (memcpy_0(v807, v499[5], *((unsigned int *)v499 + 8)),
                                  v586 = RtlULongLongAdd(
                                           (unsigned __int64)v807,
                                           *((unsigned int *)v499 + 8),
                                           (__int64 *)&v807),
                                  v586 < 0) )
                            {
LABEL_603:
                              v605 = GetProcessHeap();
                              HeapFree(v605, 0, v602);
                            }
                            else
                            {
                              v500 = v602;
                              LODWORD(v806) = v802;
                            }
                          }
                        }
                      }
                    }
                  }
                  v511 = v586 | 0x10000000;
                  if ( v511 < 0 )
                    goto LABEL_608;
                  v829 = 8;
                  v606 = RtlUIntAdd(8LL, v796, &v829);
                  v511 = v608 | v606;
                  if ( (v608 | v606) >= 0 )
                  {
                    v609 = (v829 + 7) & 0xFFFFFFF8;
                    if ( v609 < v829 )
                    {
                      v511 = -1073741675;
                      goto LABEL_608;
                    }
                    v831 = (v829 + 7) & 0xFFFFFFF8;
                    v511 = RtlUIntAdd(v609, v607, &v831);
                    if ( v511 >= 0 )
                    {
                      if ( !v818 || (unsigned int)v817 <= 1 )
                        goto LABEL_639;
                      v798 = (size_t)v818;
                      v511 = RtlULongLongAdd((unsigned __int64)v818, 4LL, (__int64 *)&v798);
                      if ( v511 < 0 )
                        goto LABEL_608;
                      v511 = RtlULongLongAdd(v798, v631, (__int64 *)&v798);
                      if ( v511 < 0 )
                        goto LABEL_608;
                      v632 = *(_DWORD *)v798;
                      v511 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
                      if ( v511 < 0 )
                        goto LABEL_608;
                      if ( (unsigned int)v817 <= 2 )
                      {
LABEL_639:
                        v511 = -1073741811;
                        goto LABEL_608;
                      }
                      v634 = (unsigned __int64)v818;
                      v798 = (size_t)v818;
                      LODWORD(v806) = v633;
                      while ( 1 )
                      {
                        v511 = RtlULongLongAdd(v634, 4LL, (__int64 *)&v798);
                        if ( v511 < 0 )
                          break;
                        v511 = RtlULongLongAdd(v798, v635, (__int64 *)&v798);
                        if ( v511 < 0 )
                          break;
                        v634 = v798;
                        if ( (unsigned int)(v636 + 1) >= 2 )
                        {
                          v511 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
                          if ( v511 < 0 )
                            break;
                          LODWORD(dwBytes) = v638;
                          v511 = RtlUIntAdd(v638, v637, &dwBytes);
                          if ( v511 < 0 )
                            goto LABEL_659;
                          v511 = RtlUIntAdd((unsigned int)dwBytes, v639, &dwBytes);
                          if ( v511 < 0 )
                            goto LABEL_659;
                          v511 = RtlUIntAdd((unsigned int)dwBytes, v632, &dwBytes);
                          if ( v511 < 0 )
                            goto LABEL_659;
                          v511 = RtlUIntAdd((unsigned int)dwBytes, v640, &dwBytes);
                          if ( v511 < 0 )
                            goto LABEL_659;
                          v511 = RtlUIntAdd((unsigned int)dwBytes, v641, &dwBytes);
                          if ( v511 < 0 )
                            goto LABEL_659;
                          v642 = dwBytes;
                          if ( (unsigned int)dwBytes > 0x400000 )
                          {
                            v511 = -2147418113;
                            break;
                          }
                          goto LABEL_660;
                        }
                      }
                    }
LABEL_608:
                    if ( !v498 )
                    {
LABEL_610:
                      if ( v499 )
                      {
                        v611 = (void *)v499[1];
                        if ( v611 )
                        {
                          v612 = GetProcessHeap();
                          HeapFree(v612, 0, v611);
                          v499[1] = 0LL;
                        }
                        v613 = (void *)v499[3];
                        if ( v613 )
                        {
                          v614 = GetProcessHeap();
                          HeapFree(v614, 0, v613);
                          v499[3] = 0LL;
                        }
                        v615 = (void *)v499[5];
                        if ( v615 )
                        {
                          v616 = GetProcessHeap();
                          HeapFree(v616, 0, v615);
                          v499[5] = 0LL;
                        }
                        v617 = GetProcessHeap();
                        HeapFree(v617, 0, v499);
                      }
                      if ( v500 )
                      {
                        v618 = GetProcessHeap();
                        HeapFree(v618, 0, v500);
                      }
                      v619 = v801;
                      if ( v801 )
                      {
                        v620 = GetProcessHeap();
                        HeapFree(v620, 0, v619);
                      }
                      v621 = v805;
                      if ( v805 )
                      {
                        v622 = (void *)*((_QWORD *)v805 + 1);
                        if ( v622 )
                        {
                          v623 = GetProcessHeap();
                          HeapFree(v623, 0, v622);
                          v621[1] = 0LL;
                        }
                        v624 = (void *)v621[3];
                        if ( v624 )
                        {
                          v625 = GetProcessHeap();
                          HeapFree(v625, 0, v624);
                          v621[3] = 0LL;
                        }
                        v626 = (void *)v621[5];
                        if ( v626 )
                        {
                          v627 = GetProcessHeap();
                          HeapFree(v627, 0, v626);
                          v621[5] = 0LL;
                        }
                        v628 = GetProcessHeap();
                        HeapFree(v628, 0, v621);
                      }
                      v629 = lpMem;
                      if ( lpMem )
                      {
                        v630 = GetProcessHeap();
                        HeapFree(v630, 0, v629);
                      }
                      if ( v511 >= 0 && LODWORD(v834[0]) && v834[1] )
                        RtlULongLongAdd((unsigned __int64)v834[1], 4LL, (__int64 *)&v823);
                      goto LABEL_636;
                    }
LABEL_609:
                    v610 = GetProcessHeap();
                    HeapFree(v610, 0, v498);
                    goto LABEL_610;
                  }
LABEL_659:
                  LODWORD(dwBytes) = 0;
                  v642 = 0;
                  if ( v511 < 0 )
                    goto LABEL_608;
LABEL_660:
                  v804 = v498;
                  v807 = v499;
                  Size = (SIZE_T)v500;
                  v643 = v642;
                  v644 = GetProcessHeap();
                  v645 = HeapAlloc(v644, 8u, v643);
                  v798 = (size_t)v645;
                  v646 = v645;
                  if ( !v645 )
                  {
LABEL_661:
                    v511 = -805306345;
                    goto LABEL_608;
                  }
                  if ( !v500 )
                  {
                    v511 = -2147024809;
                    v801 = v645;
LABEL_671:
                    v499 = (const void **)v807;
                    goto LABEL_608;
                  }
                  v842 = v806;
                  v843 = dwBytes;
                  v841[0] = v500;
                  v841[1] = v645;
                  v844 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                  {
                    v649 = GetProcAddress(hModule, "NtQuerySystemInformation");
                    if ( v649 )
                    {
                      v651 = ((__int64 (__fastcall *)(__int64, _QWORD *))v649)(134LL, v841);
                      v648 = dwBytes;
                      v511 = v651 | 0x10000000;
                      if ( v651 >= 0 )
                      {
                        v648 = v843;
                        v652 = v646;
                        v653 = (const void **)v807;
                        v654 = v500;
                        LODWORD(dwBytes) = v843;
                        v655 = (SIZE_T)v498;
LABEL_681:
                        v796 = 0;
                        v853 = v652;
                        if ( v648 < 4 )
                        {
                          v500 = v654;
                          v499 = v653;
LABEL_683:
                          v801 = v652;
                          v511 = -805306306;
                          v498 = (unsigned __int8 *)v655;
                          goto LABEL_608;
                        }
                        LODWORD(v799) = *v652;
                        v656 = RtlULongLongAdd((unsigned __int64)v652, 4LL, (__int64 *)&v853);
                        v499 = (const void **)v807;
                        v657 = v656;
                        v809 = v658;
                        v811 = v807;
                        v660 = v659;
                        v801 = v659;
                        v500 = (void *)v658;
                        v812 = v661;
                        v498 = (unsigned __int8 *)v661;
                        if ( v656 < 0 )
                          goto LABEL_726;
                        v657 = RtlUIntAdd(0LL, 4LL, &v796);
                        v801 = v660;
                        v809 = v662;
                        v812 = v663;
                        v811 = v499;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        if ( (unsigned int)dwBytes - v796 < (unsigned int)v799 )
                        {
LABEL_687:
                          v511 = -805306306;
                          v801 = v652;
                          goto LABEL_608;
                        }
                        v819 = v853;
                        v821 = (unsigned int)v799;
                        v657 = RtlULongLongAdd((unsigned __int64)v853, (unsigned int)v799, (__int64 *)&v853);
                        v801 = v660;
                        v809 = v664;
                        v811 = v499;
                        v812 = v665;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        v657 = RtlUIntAdd(v796, (unsigned int)v799, &v796);
                        v801 = v660;
                        v809 = v666;
                        v812 = v667;
                        v811 = v499;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        if ( (unsigned int)dwBytes - v796 < 4 )
                          goto LABEL_687;
                        LODWORD(v806) = *(_DWORD *)v853;
                        v657 = RtlULongLongAdd((unsigned __int64)v853, 4LL, (__int64 *)&v853);
                        v801 = v660;
                        v809 = v668;
                        v811 = v499;
                        v812 = v669;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        v657 = RtlUIntAdd(v796, 4LL, &v796);
                        v801 = v660;
                        v809 = v670;
                        v812 = v671;
                        v811 = v499;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        if ( (unsigned int)dwBytes - v796 < (unsigned int)v806 )
                          goto LABEL_687;
                        v824 = (SIZE_T)v853;
                        v657 = RtlULongLongAdd((unsigned __int64)v853, (unsigned int)v806, (__int64 *)&v853);
                        v801 = v660;
                        v809 = v672;
                        v811 = v499;
                        v812 = v673;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        v657 = RtlUIntAdd(v796, (unsigned int)v806, &v796);
                        v801 = v660;
                        v809 = v674;
                        v812 = v675;
                        v811 = v499;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        if ( (unsigned int)dwBytes - v796 < 4 )
                          goto LABEL_687;
                        LODWORD(v802) = *(_DWORD *)v853;
                        v657 = RtlULongLongAdd((unsigned __int64)v853, 4LL, (__int64 *)&v853);
                        v801 = v660;
                        v809 = v676;
                        v811 = v499;
                        v812 = v677;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        v657 = RtlUIntAdd(v796, 4LL, &v796);
                        v801 = v660;
                        v809 = v678;
                        v812 = v679;
                        v811 = v499;
                        if ( v657 < 0 )
                          goto LABEL_726;
                        if ( (unsigned int)dwBytes - v796 < (unsigned int)v802 )
                          goto LABEL_687;
                        v657 = RtlUIntAdd(v796, (unsigned int)v802, &v796);
                        v801 = v660;
                        v809 = v680;
                        v812 = v655;
                        v681 = v499;
                        v811 = v499;
                        if ( v657 < 0 )
                        {
LABEL_726:
                          v703 = 0LL;
                          goto LABEL_727;
                        }
                        if ( (_DWORD)dwBytes != v796 )
                          goto LABEL_687;
                        v682 = (unsigned int)v806;
                        v683 = v799;
                        v684 = (unsigned int)v802;
                        if ( (unsigned int)(v802 + v806 + v799) + 12LL != (unsigned int)dwBytes )
                        {
                          v499 = v681;
                          goto LABEL_683;
                        }
                        v685 = GetProcessHeap();
                        v686 = HeapAlloc(v685, 8u, 0x30uLL);
                        v802 = (SIZE_T)v686;
                        v687 = v686;
                        if ( !v686 )
                        {
                          v511 = -805306345;
                          v500 = (void *)Size;
                          v499 = (const void **)v807;
                          v498 = (unsigned __int8 *)v804;
                          v801 = (LPVOID)v798;
                          goto LABEL_608;
                        }
                        v688 = v819;
                        if ( v819 )
                        {
                          *(_DWORD *)v686 = v683;
                          v689 = GetProcessHeap();
                          v690 = v821;
                          v691 = HeapAlloc(v689, 8u, v821);
                          if ( !v691 )
                            goto LABEL_716;
                          v687[1] = v691;
                          memcpy_0(v691, v688, v690);
                        }
                        else
                        {
                          *(_DWORD *)v686 = 0;
                          v686[1] = 0LL;
                        }
                        v692 = (const void *)v824;
                        if ( !v824 )
                        {
                          *((_DWORD *)v687 + 4) = 0;
                          v687[3] = 0LL;
LABEL_714:
                          v695 = v853;
                          if ( v853 )
                          {
                            *((_DWORD *)v687 + 8) = v684;
                            v696 = GetProcessHeap();
                            v697 = HeapAlloc(v696, 8u, v684);
                            if ( !v697 )
                              goto LABEL_716;
                            v687[5] = v697;
                            memcpy_0(v697, v695, v684);
                          }
                          else
                          {
                            *((_DWORD *)v687 + 8) = 0;
                            v687[5] = 0LL;
                          }
                          v499 = (const void **)v807;
                          v657 = 0;
                          v500 = (void *)Size;
                          v498 = (unsigned __int8 *)v804;
                          v805 = v687;
                          v660 = (void *)v798;
                          v801 = (LPVOID)v798;
                          v809 = Size;
                          v811 = v807;
                          v812 = (SIZE_T)v804;
                          v703 = (unsigned int *)v805;
                          goto LABEL_727;
                        }
                        *((_DWORD *)v687 + 4) = v682;
                        v693 = GetProcessHeap();
                        v694 = HeapAlloc(v693, 8u, v682);
                        if ( v694 )
                        {
                          v687[3] = v694;
                          memcpy_0(v694, v692, v682);
                          goto LABEL_714;
                        }
LABEL_716:
                        v660 = (void *)v798;
                        v657 = -1073741801;
                        v500 = (void *)Size;
                        v499 = (const void **)v807;
                        v498 = (unsigned __int8 *)v804;
                        v801 = (LPVOID)v798;
                        v809 = Size;
                        v811 = v807;
                        v812 = (SIZE_T)v804;
                        v805 = 0LL;
                        v698 = v802;
                        v819 = *(LPVOID *)(v802 + 8);
                        if ( v819 )
                        {
                          v699 = GetProcessHeap();
                          HeapFree(v699, 0, v819);
                          v698 = v802;
                          *(_QWORD *)(v802 + 8) = 0LL;
                        }
                        v819 = *(LPVOID *)(v698 + 24);
                        if ( v819 )
                        {
                          v700 = GetProcessHeap();
                          HeapFree(v700, 0, v819);
                          v698 = v802;
                          *(_QWORD *)(v802 + 24) = 0LL;
                        }
                        v819 = *(LPVOID *)(v698 + 40);
                        if ( v819 )
                        {
                          v701 = GetProcessHeap();
                          HeapFree(v701, 0, v819);
                          *(_QWORD *)(v802 + 40) = 0LL;
                        }
                        v702 = GetProcessHeap();
                        HeapFree(v702, 0, (LPVOID)v802);
                        v703 = 0LL;
                        v805 = 0LL;
                        v801 = v660;
                        v809 = (SIZE_T)v500;
                        v811 = v499;
                        v812 = (SIZE_T)v498;
LABEL_727:
                        v511 = v657 | 0x10000000;
                        if ( v511 < 0 )
                          goto LABEL_608;
                        v815 = 0LL;
                        if ( !v703 || (pcchLength = *((_QWORD *)v703 + 1)) == 0 || !*v703 )
                        {
                          v511 = -805306355;
                          goto LABEL_608;
                        }
                        v807 = (LPVOID)(*v703 - 8LL);
                        v704 = (char)v807;
                        v705 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v807);
                        v823 = v705;
                        if ( !v705 )
                        {
                          v770 = 0LL;
                          goto LABEL_799;
                        }
                        v706 = 0;
                        LOBYTE(v803) = 0;
                        v707 = pcchLength;
                        v798 = pcchLength;
                        v708 = (char *)v705;
                        lpMem = (void *)0x7F1137FAB69605ELL;
                        v709 = v704 & 7;
                        if ( (v704 & 7) != 0 )
                        {
                          v710 = 0;
                          v814 = 0;
                          v711 = 0;
                          if ( v709 )
                          {
                            v712 = 56;
                            v713 = (unsigned __int8 *)v798;
                            do
                            {
                              v714 = *v713++;
                              if ( v710 >= 4 )
                              {
                                v715 = (v714 << v712) | v814;
                                v814 = v715;
                              }
                              else
                              {
                                v715 = v814;
                                v711 |= v714 << (v712 - 32);
                              }
                              ++v710;
                              v712 -= 8;
                            }
                            while ( (int)v710 < v709 );
                            v705 = v823;
                            v716 = v715 ^ 0x699A899C;
                            LODWORD(v806) = v711;
                            v717 = v711 ^ 0x92F65A5;
                            v798 = (size_t)v713;
                            v718 = 0;
                            v801 = v660;
                            v719 = v717;
                            v809 = (SIZE_T)v500;
                            v720 = v716;
                            v811 = v499;
                            v812 = (SIZE_T)v498;
                            v721 = v823;
                            do
                            {
                              v819 = v721 + 1;
                              if ( v718 >= 4 )
                              {
                                v720 = __ROL4__(v720, 8);
                                v722 = v720;
                              }
                              else
                              {
                                v719 = __ROL4__(v719, 8);
                                v722 = v719;
                              }
                              *v721 = v722;
                              ++v718;
                              v721 = v819;
                            }
                            while ( (int)v718 < v709 );
                            v706 = v803;
                            v708 = (char *)v819;
                            v660 = v801;
                            if ( (unsigned int)v709 > 4 )
                            {
                              v710 = v716 >> (8 * (8 - v709)) << (8 * (8 - v709));
LABEL_747:
                              v707 = v798;
                              goto LABEL_748;
                            }
                            v710 = 0;
                            if ( (unsigned int)v709 >= 4 )
                              goto LABEL_747;
                            v707 = v798;
                          }
                          else
                          {
                            v717 = 154101157;
                            LODWORD(v806) = 0;
                            v814 = 0;
                          }
                          v717 = v717 >> (8 * (4 - v709)) << (8 * (4 - v709));
                        }
                        else
                        {
                          LODWORD(v806) = 0;
                          v710 = 0;
                          v717 = 0;
                        }
LABEL_748:
                        v819 = (LPVOID)((unsigned __int64)v807 >> 3);
                        if ( (unsigned __int64)v807 >> 3 )
                        {
                          v723 = v708 + 7;
                          v724 = HIDWORD(lpMem);
                          v725 = (unsigned __int8 *)(v707 + 2);
                          v726 = (char *)v819;
                          LODWORD(Size) = WORD1(lpMem);
                          v727 = HIDWORD(lpMem) ^ 0xAB69605E;
                          v728 = WORD2(lpMem);
                          LODWORD(v799) = 24670;
                          v729 = v806;
                          LODWORD(dwBytes) = WORD2(lpMem);
                          do
                          {
                            v730 = *(v725 - 1) | (*(v725 - 2) << 8);
                            v731 = v725[2] << 8;
                            v732 = *v725;
                            v725 += 8;
                            v733 = *(v725 - 7) | ((v732 | (v730 << 8)) << 8);
                            v734 = v733 ^ v717;
                            v735 = *(v725 - 3) | ((*(v725 - 4) | ((*(v725 - 5) | v731) << 8)) << 8);
                            v736 = v727 ^ v734 ^ v735 ^ v710;
                            v737 = (__ROL4__(v736, 10) + v728 * __ROL4__(v736 + 1419157410, 5)) ^ v734;
                            v738 = (WORD1(lpMem) * __ROR4__(v737 + v724, 9) - __ROL4__(v737, 2)) ^ v736;
                            v739 = (v799 * (v738 - dwBytes) - (v738 >> 13)) ^ v737;
                            v740 = (HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v739, 6) - __ROL4__(v739, 2)) ^ v738;
                            v741 = (v724 - (v740 ^ 0xAB69605E)) ^ v739;
                            v742 = (Size * (dwBytes ^ v741)) ^ __ROR4__(v741, 6) ^ v740;
                            v743 = (__ROL4__(v742, 2) + v799 * __ROR4__(v742 + v724, 15)) ^ v741;
                            v744 = (HIWORD(lpMem) * __ROR4__(v743 + 1419157410, 14) - __ROL4__(v743, 8)) ^ v742;
                            v745 = __ROR4__(v744, 10) ^ (dwBytes * __ROR4__(v744 ^ 0xAB69605E, 12)) ^ v743;
                            v746 = (v745 >> 10) ^ (WORD1(lpMem) * (v745 ^ HIWORD(lpMem))) ^ v744;
                            v747 = (HIWORD(lpMem) * (v799 + __ROR4__(~v746, 5))) ^ v745;
                            v748 = v746 ^ (v747 - HIWORD(lpMem)) ^ 0xAB69605E;
                            v749 = ((v748 >> 2) + dwBytes * __ROL4__(HIWORD(lpMem) ^ v748, 2)) ^ v747;
                            v750 = (__ROL4__(v749, 7) + WORD1(lpMem) * __ROR4__(v749 - v724, 6)) ^ v748;
                            v751 = (v799 * (dwBytes ^ v750) + __ROR4__(v750, 9)) ^ v749;
                            v752 = (__ROL4__(v751, 7) + HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v751, 5)) ^ v750;
                            v753 = v724 ^ v752 ^ v751 ^ 0xAB69605E;
                            v754 = (dwBytes * (__ROR4__(v753, 3) - WORD1(lpMem))) ^ v752;
                            v755 = (v799 * __ROR4__(v754 - v724, 1) - __ROR4__(v754, 6)) ^ v753;
                            v756 = (__ROL4__(v755, 14) + HIWORD(lpMem) * __ROL4__(v755 - 1419157410, 3)) ^ v754;
                            v757 = (dwBytes * __ROL4__(v756 - 1419157410, 15) - __ROR4__(v756, 14)) ^ v755;
                            v758 = (v757 >> 3) ^ (WORD1(lpMem) * (v799 ^ v757)) ^ v756;
                            v759 = v814 ^ v758;
                            v814 = v735;
                            v760 = v729 ^ __ROL4__(v758, 2) ^ (v799 * __ROL4__(v724 ^ v758, 4));
                            v729 = v733;
                            v761 = v760 ^ v757;
                            v728 = dwBytes;
                            *(v723 - 4) = v761;
                            *v723 = v759;
                            v723 += 8;
                            v762 = __ROR4__(v761, 8);
                            *(v723 - 13) = v762;
                            v763 = __ROR4__(v759, 8);
                            *(v723 - 9) = v763;
                            v764 = __ROR4__(v762, 8);
                            *(v723 - 14) = v764;
                            v765 = __ROR4__(v763, 8);
                            *(v723 - 10) = v765;
                            v766 = __ROR4__(v764, 8);
                            v767 = __ROR4__(v765, 8);
                            *(v723 - 15) = v766;
                            *(v723 - 11) = v767;
                            v710 = __ROR4__(v767, 8);
                            v717 = __ROR4__(v766, 8);
                            --v726;
                          }
                          while ( v726 );
                          v706 = v803;
                          v4 = v795;
                          v499 = (const void **)v811;
                          v498 = (unsigned __int8 *)v812;
                          v500 = (void *)v809;
                          v660 = v801;
                          v705 = v823;
                        }
                        v768 = 0LL;
                        if ( v807 )
                        {
                          do
                            v706 ^= *((_BYTE *)v705 + v768++);
                          while ( v768 < (unsigned __int64)v807 );
                        }
                        v769 = v805;
                        v801 = v660;
                        if ( v706 != *(_QWORD *)((char *)v807 + pcchLength) )
                        {
                          DirectUI::HFree(v705, (void *)pcchLength);
                          v770 = v815;
LABEL_799:
                          if ( v770 )
                          {
                            v792 = GetProcessHeap();
                            HeapFree(v792, 0, v770);
                          }
                          lpMem = 0LL;
                          v511 = -805306367;
                          goto LABEL_608;
                        }
                        v804 = v705;
                        v814 = 0;
                        if ( (unsigned int)v807 >= 4 )
                        {
                          LODWORD(v802) = *(_DWORD *)v705;
                          v771 = RtlULongLongAdd((unsigned __int64)v705, 4LL, (__int64 *)&v804);
                          lpMem = v772;
                          v773 = v771;
                          v805 = v774;
                          v801 = v660;
                          if ( v771 < 0 )
                            goto LABEL_797;
                          v775 = RtlUIntAdd(0LL, 4LL, &v814);
                          lpMem = v705;
                          v773 = v775;
                          v805 = v769;
                          v801 = v660;
                          if ( v775 < 0 )
                            goto LABEL_797;
                          if ( (unsigned int)v807 - v814 >= 4 )
                          {
                            LODWORD(v806) = *(_DWORD *)v804;
                            v776 = RtlULongLongAdd((unsigned __int64)v804, 4LL, (__int64 *)&v804);
                            lpMem = v777;
                            v773 = v776;
                            v805 = v778;
                            v801 = v660;
                            if ( v776 < 0 )
                              goto LABEL_797;
                            v779 = RtlUIntAdd(v814, 4LL, &v814);
                            lpMem = v705;
                            v773 = v779;
                            v805 = v769;
                            v801 = v660;
                            if ( v779 < 0 )
                              goto LABEL_797;
                            if ( (unsigned int)v807 - v814 >= (unsigned int)v806 )
                            {
                              v780 = RtlUIntAdd(v814, (unsigned int)v806, &v814);
                              lpMem = v705;
                              v773 = v780;
                              v805 = v769;
                              v801 = v660;
                              if ( v780 < 0 )
                                goto LABEL_797;
                              v809 = (unsigned int)v806;
                              if ( (char *)v705 + (unsigned int)v807 >= (char *)v804 + (unsigned int)v806
                                && (unsigned __int64)(unsigned int)v807
                                 + (DirectUI *)((char *)v705 - (unsigned int)v806)
                                 - (DirectUI *)v804 < 8 )
                              {
                                lpMem = v705;
                                v812 = 0LL;
                                v773 = 0;
                                v814 = 0;
                                v805 = v769;
                                v801 = v660;
                                if ( !v804 )
                                  goto LABEL_785;
                                v815 = v804;
                                v773 = RtlULongLongAdd((unsigned __int64)v804, v809, (__int64 *)&v807);
                                lpMem = v781;
                                v805 = v782;
                                v801 = v660;
                                if ( v773 >= 0 )
                                {
                                  lpMem = v781;
                                  v805 = v782;
                                  v801 = v660;
                                  if ( v815 < v807 )
                                  {
                                    lpMem = v781;
                                    v805 = v782;
                                    v801 = v660;
                                    v783 = (unsigned __int64)v815;
                                    v784 = v807;
                                    while ( 1 )
                                    {
                                      v773 = RtlULongLongAdd(v783, 4LL, (__int64 *)&v819);
                                      if ( v773 < 0 )
                                        break;
                                      if ( v819 > v784 )
                                        goto LABEL_782;
                                      v773 = RtlUIntAdd(4LL, *v785, &Size);
                                      if ( v773 < 0 )
                                        goto LABEL_797;
                                      v773 = RtlULongLongAdd(v786, (unsigned int)Size, (__int64 *)&pcchLength);
                                      lpMem = v788;
                                      v805 = v787;
                                      v801 = v660;
                                      if ( v773 < 0 )
                                        goto LABEL_797;
                                      v783 = pcchLength;
                                      lpMem = v788;
                                      v805 = v787;
                                      v801 = v660;
                                      if ( pcchLength > (unsigned __int64)v784 )
                                        goto LABEL_782;
                                      ++v814;
                                      if ( pcchLength >= (unsigned __int64)v784 )
                                      {
                                        lpMem = v788;
                                        v805 = v787;
                                        v801 = v660;
                                        goto LABEL_784;
                                      }
                                    }
LABEL_792:
                                    if ( v773 < 0 || (_DWORD)v802 == LODWORD(v834[0]) )
                                      goto LABEL_797;
                                    goto LABEL_796;
                                  }
                                  v783 = (unsigned __int64)v815;
                                  v784 = v807;
LABEL_784:
                                  if ( (LPVOID)v783 == v784 )
                                  {
LABEL_785:
                                    if ( (_DWORD)v806 )
                                    {
                                      v789 = GetProcessHeap();
                                      v790 = v809;
                                      v773 = 0;
                                      v791 = HeapAlloc(v789, 8u, v809);
                                      if ( !v791 )
                                      {
                                        v773 = -1073741801;
                                        goto LABEL_797;
                                      }
                                    }
                                    else
                                    {
                                      v790 = v809;
                                      v791 = (void *)v812;
                                    }
                                    if ( v804 )
                                      memcpy_0(v791, v804, v790);
                                    LODWORD(v834[0]) = v814;
                                    v834[1] = v791;
                                    goto LABEL_792;
                                  }
LABEL_782:
                                  v773 = -1073741811;
                                }
LABEL_797:
                                v511 = v773 | 0x10000000;
                                goto LABEL_608;
                              }
                            }
                          }
                        }
                        v801 = v660;
                        v805 = v769;
                        lpMem = v705;
LABEL_796:
                        v773 = -1073741762;
                        goto LABEL_797;
                      }
                    }
                    else
                    {
                      v650 = GetLastError();
                      v511 = v650;
                      if ( v650 > 0 )
                        v511 = (unsigned __int16)v650 | 0x80070000;
                      v648 = dwBytes;
                      if ( v511 >= 0 )
                        v511 = -2147467259;
                    }
                  }
                  else
                  {
                    v647 = GetLastError();
                    v511 = v647;
                    if ( v647 > 0 )
                      v511 = (unsigned __int16)v647 | 0x80070000;
                    v648 = dwBytes;
                    if ( v511 >= 0 )
                      v511 = -2147467259;
                  }
                  v801 = v646;
                  if ( v511 == -805306333 )
                  {
                    v511 = -2147024774;
                    goto LABEL_671;
                  }
                  v653 = (const void **)v807;
                  v652 = v646;
                  v499 = (const void **)v807;
                  v654 = v500;
                  v655 = (SIZE_T)v498;
                  if ( v511 < 0 )
                    goto LABEL_608;
                  goto LABEL_681;
                }
              }
            }
            v578 = -1073741801;
            v819 = (LPVOID)*((_QWORD *)v577 + 1);
            if ( v819 )
            {
              v595 = GetProcessHeap();
              HeapFree(v595, 0, v819);
              *((_QWORD *)v577 + 1) = 0LL;
            }
            v819 = (LPVOID)*((_QWORD *)v577 + 3);
            if ( v819 )
            {
              v596 = GetProcessHeap();
              HeapFree(v596, 0, v819);
              *((_QWORD *)v577 + 3) = 0LL;
            }
            v819 = (LPVOID)*((_QWORD *)v577 + 5);
            if ( v819 )
            {
              v597 = GetProcessHeap();
              HeapFree(v597, 0, v819);
              *((_QWORD *)v577 + 5) = 0LL;
            }
            v598 = GetProcessHeap();
            HeapFree(v598, 0, v577);
          }
          else
          {
            v578 = -1073741801;
          }
          v579 = (LPVOID *)v798;
          goto LABEL_568;
        }
LABEL_636:
        v439 = (void *)v810;
        v440 = v800;
        goto LABEL_491;
      }
    }
LABEL_489:
    v439 = v446;
LABEL_490:
    v440 = v443;
LABEL_491:
    v467 = v818;
    v817 = 0LL;
    if ( v818 )
    {
      v468 = GetProcessHeap();
      HeapFree(v468, 0, v467);
      v818 = 0LL;
    }
    v469 = v834[1];
    v834[0] = 0LL;
    if ( v834[1] )
    {
      v470 = GetProcessHeap();
      HeapFree(v470, 0, v469);
      v834[1] = 0LL;
    }
    if ( v440 )
    {
      v471 = GetProcessHeap();
      HeapFree(v471, 0, v440);
    }
    if ( v439 )
    {
      v472 = GetProcessHeap();
      HeapFree(v472, 0, v439);
    }
  }
  v793 = v832;
  v815 = 0LL;
  v1 = v833;
  v836 = (int *)v837;
LABEL_806:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( v4 >= 0 && v793 == 4 )
    v1 = *v836;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v836);
  return v1 != 0;
}
