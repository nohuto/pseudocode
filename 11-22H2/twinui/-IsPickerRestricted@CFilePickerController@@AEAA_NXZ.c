/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803380D0
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180344320 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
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

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  unsigned int v1; // edi
  int v2; // r13d
  void *v3; // rbx
  int v4; // r14d
  void *v5; // r15
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r13
  int v12; // eax
  unsigned int v13; // r10d
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // r9d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // r9d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // r9d
  int v28; // eax
  int v29; // r9d
  unsigned int v30; // esi
  HANDLE v31; // rax
  void *v32; // rax
  void *v33; // rsi
  HANDLE v34; // rax
  LPVOID v35; // rsi
  HANDLE v36; // rax
  HANDLE v37; // rax
  HANDLE v38; // rax
  void *v39; // r15
  void *v40; // r12
  HANDLE v41; // rax
  _OWORD *v42; // rax
  HANDLE v43; // rax
  _QWORD *v44; // rax
  void *v45; // r13
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // r10d
  int v50; // eax
  int v51; // r10d
  unsigned int v52; // esi
  HANDLE v53; // rax
  void *v54; // rsi
  int v55; // r10d
  _DWORD *v56; // r11
  _DWORD *v57; // rax
  int v58; // r11d
  void *v59; // r13
  int v60; // r9d
  _DWORD *v61; // r10
  int v62; // r11d
  _DWORD *v63; // rax
  int v64; // r11d
  int v65; // r11d
  int *v66; // r10
  unsigned __int64 v67; // r10
  int v68; // eax
  unsigned int v69; // r11d
  int v70; // ecx
  unsigned int v71; // r9d
  unsigned int *v72; // r10
  __int64 v73; // r10
  int v74; // r11d
  int *v75; // r9
  unsigned __int64 v76; // r9
  unsigned int v77; // r11d
  _DWORD *v78; // r9
  int v79; // eax
  size_t v80; // rdx
  int v81; // r11d
  int *v82; // r9
  unsigned __int64 v83; // r9
  unsigned int v84; // r11d
  _DWORD *v85; // r9
  _QWORD *v86; // rax
  SIZE_T v87; // rcx
  int v88; // r11d
  int v89; // eax
  int *v90; // r9
  int v91; // esi
  unsigned __int64 v92; // r9
  unsigned int v93; // r11d
  _DWORD *v94; // r9
  __int64 v95; // r10
  void *v96; // rcx
  int v97; // eax
  __int64 v98; // r10
  int v99; // r11d
  int *v100; // r9
  unsigned __int64 v101; // r9
  unsigned int v102; // r11d
  _DWORD *v103; // r9
  _DWORD *v104; // rax
  unsigned int v105; // r10d
  int *v106; // r9
  unsigned __int64 v107; // r9
  unsigned int v108; // r11d
  unsigned int *v109; // r9
  _DWORD *v110; // rax
  unsigned int v111; // ecx
  unsigned int v112; // r9d
  unsigned int v113; // r10d
  unsigned int v114; // r10d
  unsigned int v115; // r10d
  unsigned int v116; // r10d
  int v117; // r9d
  _DWORD *v118; // rsi
  int v119; // r9d
  unsigned int v120; // r11d
  int v121; // r14d
  unsigned int v122; // ecx
  unsigned int v123; // esi
  HANDLE v124; // rax
  size_t v125; // rcx
  int v126; // eax
  int v127; // r11d
  HANDLE v128; // rax
  unsigned __int64 v129; // r14
  unsigned __int8 v130; // al
  unsigned __int64 v131; // rcx
  size_t v132; // rcx
  int v133; // r11d
  unsigned __int8 *v134; // r9
  unsigned int v135; // r10d
  unsigned int v136; // r8d
  int v137; // r11d
  int v138; // ecx
  char v139; // di
  int v140; // r14d
  _BYTE *v141; // rdx
  unsigned int v142; // r11d
  unsigned int v143; // ecx
  unsigned int v144; // r14d
  int v145; // ebx
  char v146; // si
  SIZE_T v147; // r14
  _BYTE *v148; // r12
  int v149; // r13d
  unsigned __int8 *v150; // r15
  size_t v151; // rdi
  int v152; // esi
  int v153; // r14d
  int v154; // r9d
  int v155; // r8d
  int v156; // ecx
  int v157; // r9d
  int v158; // r8d
  int v159; // r11d
  int v160; // r10d
  int v161; // edx
  int v162; // r10d
  int v163; // r11d
  int v164; // r10d
  int v165; // r11d
  unsigned int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  int v170; // r10d
  int v171; // r11d
  int v172; // r10d
  unsigned int v173; // r11d
  unsigned int v174; // r10d
  int v175; // r11d
  int v176; // r10d
  int v177; // r11d
  int v178; // r10d
  int v179; // r11d
  int v180; // r10d
  int v181; // r11d
  int v182; // r10d
  unsigned int v183; // r11d
  int v184; // r10d
  unsigned int v185; // ecx
  int v186; // r10d
  int v187; // r11d
  int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  HANDLE v194; // rax
  _DWORD *v195; // rax
  int v196; // r14d
  void *v197; // rax
  int v198; // r14d
  HANDLE v199; // rax
  LPVOID v200; // rdx
  int v201; // eax
  _QWORD *v202; // rax
  void *v203; // rcx
  _QWORD *v204; // r14
  HANDLE v205; // rax
  LPVOID v206; // rax
  _OWORD *v207; // rcx
  HANDLE v208; // rax
  LPVOID v209; // rax
  _QWORD *v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  LPVOID v215; // rdx
  HANDLE v216; // rax
  _QWORD *v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  _DWORD *v222; // r9
  int v223; // edx
  int v224; // ecx
  int v225; // r11d
  int v226; // r14d
  __int64 v227; // r9
  __int64 v228; // r9
  unsigned int v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rax
  int v232; // eax
  const void **v233; // r9
  void *v234; // rcx
  _DWORD *v235; // r9
  LPVOID v236; // rcx
  __int64 v237; // r9
  void *v238; // r10
  _DWORD *v239; // r9
  LPVOID v240; // rcx
  __int64 v241; // r9
  void *v242; // r10
  HANDLE v243; // rax
  int v244; // eax
  int v245; // ecx
  void *v246; // r9
  void *v247; // r10
  unsigned int v248; // eax
  void *v249; // r9
  void *v250; // r10
  _DWORD *v251; // rcx
  int v252; // r11d
  _DWORD *v253; // rcx
  int v254; // r11d
  int v255; // ecx
  int v256; // r11d
  void *v257; // r9
  void *v258; // r10
  void *v259; // r14
  unsigned int v260; // esi
  HANDLE v261; // rax
  int *v262; // rax
  int *v263; // rsi
  HANDLE v264; // rax
  _QWORD *v265; // rsi
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  _QWORD *v274; // rsi
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  void *v279; // rsi
  HANDLE v280; // rax
  int v281; // r15d
  signed int v282; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v285; // eax
  int *v286; // r9
  void *v287; // r10
  _DWORD *v288; // r11
  LPVOID v289; // rcx
  SIZE_T v290; // rdx
  void *v291; // r8
  void *v292; // rax
  int v293; // eax
  int v294; // r14d
  _DWORD *v295; // r11
  void *v296; // r9
  void *v297; // r10
  void *v298; // r9
  _DWORD *v299; // r11
  void *v300; // r10
  SIZE_T v301; // r11
  void *v302; // r9
  SIZE_T v303; // r11
  void *v304; // r10
  void *v305; // r9
  _DWORD *v306; // r11
  void *v307; // r10
  SIZE_T v308; // r11
  void *v309; // r9
  SIZE_T v310; // r11
  void *v311; // r10
  HANDLE v312; // rax
  SIZE_T v313; // rdx
  _DWORD *v314; // r8
  void *v315; // rcx
  HANDLE v316; // rax
  void *v317; // rcx
  void *v318; // rax
  HANDLE v319; // rax
  void *v320; // rcx
  size_t v321; // rax
  unsigned int v322; // r14d
  HANDLE v323; // rax
  void *v324; // rcx
  SIZE_T v325; // rax
  HANDLE v326; // rax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  unsigned int *v330; // rcx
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
  void *v341; // rdx
  int *v342; // r11
  SIZE_T v343; // r9
  void *v344; // r10
  size_t v345; // rcx
  int v346; // edx
  unsigned int v347; // r11d
  unsigned __int8 *v348; // rbx
  unsigned int v349; // ecx
  int v350; // ecx
  unsigned int v351; // ecx
  unsigned int v352; // r14d
  int v353; // ecx
  int v354; // r9d
  unsigned int v355; // edi
  unsigned int v356; // r8d
  _BYTE *v357; // rax
  char v358; // r10
  _BYTE *v359; // r12
  unsigned int v360; // ebx
  unsigned __int8 *v361; // r15
  unsigned int v362; // r11d
  size_t v363; // r10
  int v364; // esi
  unsigned int v365; // r13d
  int v366; // r9d
  int v367; // r8d
  int v368; // eax
  unsigned int v369; // r9d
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
  int v395; // ecx
  int v396; // eax
  int v397; // ebx
  int v398; // ecx
  int v399; // r14d
  int v400; // r14d
  int v401; // ebx
  int v402; // r14d
  int v403; // ebx
  int v404; // r14d
  int v405; // ebx
  size_t i; // rax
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
  SIZE_T v421; // r9
  void *v422; // r11
  SIZE_T v423; // r10
  size_t v424; // rcx
  int *v425; // rcx
  void *v426; // r10
  void *v427; // r11
  void *v428; // r9
  LPVOID v429; // rdx
  unsigned int v430; // edx
  HANDLE v431; // rax
  void *v432; // rcx
  _DWORD *v433; // rsi
  __int64 v434; // r10
  int *v435; // rax
  void *v436; // rcx
  __int64 v437; // r11
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r9d
  __int64 v441; // r11
  size_t *v442; // rax
  void *v443; // rcx
  unsigned int v444; // r10d
  int v445; // r9d
  int v446; // r9d
  __int64 v447; // r11
  unsigned int *v448; // rax
  void *v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r11d
  void *v453; // rax
  void *v454; // rcx
  unsigned int v455; // r10d
  int v456; // r9d
  int v457; // r9d
  int v458; // r10d
  unsigned int *v459; // rax
  _DWORD *v460; // rcx
  int v461; // r10d
  int v462; // eax
  int v463; // r10d
  size_t v464; // r11
  int *v465; // rax
  int *v466; // r9
  unsigned __int64 v467; // r9
  unsigned int v468; // r11d
  unsigned int *v469; // r9
  unsigned int v470; // r10d
  int v471; // r9d
  int *v472; // r10
  unsigned __int64 v473; // r10
  unsigned int v474; // r9d
  _DWORD *v475; // r10
  int v476; // r9d
  int *v477; // r10
  unsigned int v478; // r13d
  unsigned __int64 v479; // r10
  unsigned int v480; // r9d
  _DWORD *v481; // r10
  _QWORD *v482; // rax
  size_t v483; // rcx
  unsigned int v484; // ecx
  unsigned int v485; // r9d
  unsigned __int8 *v486; // r13
  int v487; // esi
  unsigned int v488; // r9d
  unsigned int v489; // ecx
  unsigned int v490; // esi
  HANDLE v491; // rax
  _DWORD *v492; // rax
  int v493; // eax
  SIZE_T v494; // r9
  void *v495; // rcx
  int v496; // eax
  SIZE_T v497; // r9
  HANDLE v498; // rax
  int v499; // esi
  SIZE_T v500; // rsi
  unsigned __int8 v501; // al
  SIZE_T v502; // rcx
  size_t v503; // rcx
  int v504; // r11d
  unsigned __int8 *v505; // r8
  unsigned int v506; // r10d
  unsigned int v507; // edx
  int v508; // ecx
  int v509; // r11d
  char v510; // bl
  int v511; // r9d
  _BYTE *v512; // rdi
  unsigned int v513; // r11d
  int v514; // esi
  unsigned int v515; // ecx
  unsigned int v516; // r9d
  char v517; // r8
  SIZE_T v518; // rdx
  _BYTE *v519; // r12
  int v520; // esi
  unsigned __int8 *v521; // r15
  int v522; // r14d
  SIZE_T v523; // rdi
  unsigned int v524; // eax
  int v525; // r9d
  int v526; // r8d
  int v527; // ecx
  int v528; // r9d
  int v529; // r8d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  unsigned int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  unsigned int v542; // r11d
  unsigned int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  unsigned int v547; // r10d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  unsigned int v552; // r11d
  int v553; // r10d
  unsigned int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  unsigned int v563; // esi
  HANDLE v564; // rax
  int *v565; // rax
  int *v566; // rbx
  int v567; // esi
  HANDLE v568; // rax
  _QWORD *v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  int v574; // edx
  int v575; // esi
  int v576; // r10d
  int v577; // r10d
  HANDLE v578; // rax
  void *v579; // rax
  HANDLE v580; // rax
  _OWORD *v581; // rax
  HANDLE v582; // rax
  _QWORD *v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  HANDLE v587; // rax
  unsigned int v588; // ebx
  HANDLE v589; // rax
  _DWORD *v590; // rax
  int v591; // eax
  const void **v592; // r9
  SIZE_T v593; // rcx
  LPVOID v594; // rcx
  int v595; // eax
  SIZE_T v596; // r10
  LPVOID v597; // rcx
  int v598; // eax
  SIZE_T v599; // r10
  HANDLE v600; // rax
  int v601; // eax
  int v602; // ecx
  void *v603; // r10
  unsigned int v604; // eax
  HANDLE v605; // rax
  _QWORD *v606; // rbx
  void *v607; // rdi
  HANDLE v608; // rax
  void *v609; // rdi
  HANDLE v610; // rax
  void *v611; // rdi
  HANDLE v612; // rax
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  _QWORD *v618; // rbx
  void *v619; // rdi
  HANDLE v620; // rax
  void *v621; // rdi
  HANDLE v622; // rax
  void *v623; // rdi
  HANDLE v624; // rax
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  _DWORD *v628; // rbx
  void *v629; // rcx
  int *v630; // rax
  unsigned int v631; // r9d
  int v632; // r11d
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  HANDLE v636; // rax
  HANDLE v637; // rax
  unsigned int v638; // ebx
  void *v639; // r10
  void *v640; // rcx
  unsigned int v641; // r11d
  int v642; // r10d
  void *v643; // rcx
  unsigned int v644; // r11d
  int v645; // r10d
  int v646; // ecx
  int v647; // r10d
  void *v648; // r9
  void *v649; // rsi
  unsigned int v650; // ebx
  HANDLE v651; // rax
  int *v652; // rax
  int *v653; // rbx
  signed int v654; // eax
  unsigned int v655; // edx
  FARPROC v656; // rax
  signed int v657; // eax
  int v658; // eax
  int *v659; // r9
  void *v660; // rbx
  unsigned __int8 *v661; // r11
  void *v662; // r10
  void *v663; // rcx
  SIZE_T v664; // rax
  int v665; // eax
  int v666; // esi
  unsigned __int8 *v667; // r11
  void *v668; // r9
  void *v669; // r10
  int v670; // eax
  void *v671; // r8
  SIZE_T v672; // r11
  int v673; // eax
  void *v674; // r9
  SIZE_T v675; // r11
  void *v676; // r10
  int v677; // eax
  SIZE_T v678; // r11
  int v679; // eax
  void *v680; // r9
  SIZE_T v681; // r11
  void *v682; // r10
  int v683; // eax
  SIZE_T v684; // r11
  int v685; // eax
  void *v686; // r9
  SIZE_T v687; // r11
  void *v688; // r10
  int v689; // eax
  SIZE_T v690; // r11
  int v691; // eax
  void *v692; // r9
  SIZE_T v693; // r11
  void *v694; // r10
  int v695; // eax
  SIZE_T v696; // r11
  int v697; // eax
  SIZE_T v698; // r11
  HANDLE v699; // rax
  _DWORD *v700; // rdx
  void *v701; // r11
  void *v702; // rcx
  HANDLE v703; // rax
  void *v704; // rcx
  HANDLE v705; // rax
  void *v706; // rcx
  SIZE_T v707; // rax
  unsigned int v708; // esi
  HANDLE v709; // rax
  void *v710; // rcx
  _QWORD *v711; // rax
  HANDLE v712; // rax
  HANDLE v713; // rax
  HANDLE v714; // rax
  HANDLE v715; // rax
  unsigned int *v716; // rax
  unsigned int *v717; // r11
  _QWORD *v718; // rbx
  void *v719; // rsi
  HANDLE v720; // rax
  void *v721; // rsi
  HANDLE v722; // rax
  void *v723; // rsi
  HANDLE v724; // rax
  HANDLE v725; // rax
  char v726; // si
  DirectUI *v727; // rax
  DirectUI *v728; // r9
  SIZE_T v729; // r8
  unsigned __int8 v730; // dl
  void *v731; // r11
  int v732; // r9d
  int v733; // r14d
  unsigned __int8 *v734; // rdi
  int v735; // esi
  int v736; // ecx
  int v737; // r10d
  unsigned int v738; // esi
  unsigned int v739; // r10d
  int v740; // ecx
  unsigned int v741; // edx
  int v742; // ebx
  _BYTE *v743; // r8
  unsigned int v744; // eax
  char v745; // r11
  SIZE_T v746; // rcx
  int v747; // r13d
  _BYTE *v748; // r15
  int v749; // edx
  unsigned __int8 *v750; // r14
  unsigned int v751; // ebx
  SIZE_T v752; // r11
  unsigned int v753; // r12d
  int v754; // r10d
  int v755; // r9d
  int v756; // eax
  int v757; // r10d
  int v758; // esi
  int v759; // r9d
  int v760; // r8d
  int v761; // esi
  unsigned int v762; // r8d
  int v763; // esi
  int v764; // r8d
  unsigned int v765; // esi
  int v766; // r8d
  int v767; // esi
  int v768; // r8d
  unsigned int v769; // esi
  int v770; // r8d
  int v771; // esi
  unsigned int v772; // edx
  int v773; // esi
  int v774; // edx
  int v775; // esi
  int v776; // edx
  unsigned int v777; // esi
  int v778; // edx
  int v779; // esi
  int v780; // edx
  unsigned int v781; // esi
  int v782; // eax
  int v783; // edx
  int v784; // ecx
  int v785; // esi
  int v786; // esi
  int v787; // edx
  int v788; // esi
  int v789; // edx
  int v790; // esi
  int v791; // edx
  SIZE_T j; // rax
  void *v793; // r8
  void *v794; // r10
  void *v795; // rbx
  int v796; // eax
  void *v797; // rdi
  int v798; // esi
  void *v799; // r9
  void *v800; // r10
  int v801; // eax
  void *v802; // r8
  void *v803; // r9
  void *v804; // r10
  int v805; // eax
  void *v806; // r9
  void *v807; // r10
  size_t v808; // rcx
  void *v809; // r10
  void *v810; // rdi
  void *v811; // rbx
  int *v812; // rcx
  int v813; // eax
  void *v814; // r9
  void *v815; // r11
  void *v816; // r10
  HANDLE v817; // rax
  SIZE_T v818; // rbx
  void *v819; // rdi
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *v822; // [rsp+40h] [rbp-C8h] BYREF
  void *v823; // [rsp+48h] [rbp-C0h] BYREF
  void *Src; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v825; // [rsp+58h] [rbp-B0h]
  SIZE_T v826; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v827; // [rsp+68h] [rbp-A0h]
  size_t v828; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v829; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v830; // [rsp+80h] [rbp-88h]
  unsigned int v831; // [rsp+88h] [rbp-80h]
  unsigned __int8 v832; // [rsp+8Ch] [rbp-7Ch]
  LPVOID v833; // [rsp+90h] [rbp-78h]
  LPVOID v834; // [rsp+98h] [rbp-70h]
  LPVOID v835; // [rsp+A0h] [rbp-68h]
  unsigned int v836; // [rsp+A8h] [rbp-60h] BYREF
  void *v837; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v838; // [rsp+B8h] [rbp-50h]
  SIZE_T v839; // [rsp+C0h] [rbp-48h] BYREF
  void *v840; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  void *v842; // [rsp+D8h] [rbp-30h] BYREF
  void *v843; // [rsp+E0h] [rbp-28h] BYREF
  size_t Size; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-18h]
  LPVOID v846; // [rsp+F8h] [rbp-10h]
  SIZE_T v847; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v848; // [rsp+108h] [rbp+0h] BYREF
  void *v849; // [rsp+110h] [rbp+8h] BYREF
  size_t v850; // [rsp+118h] [rbp+10h] BYREF
  void *v851; // [rsp+120h] [rbp+18h]
  int v852; // [rsp+128h] [rbp+20h]
  SIZE_T v853; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v854; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v855; // [rsp+13Ch] [rbp+34h] BYREF
  int v856; // [rsp+140h] [rbp+38h]
  SIZE_T v857; // [rsp+148h] [rbp+40h] BYREF
  LPVOID v858[2]; // [rsp+150h] [rbp+48h]
  unsigned int v859; // [rsp+160h] [rbp+58h]
  unsigned int v860; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v861; // [rsp+168h] [rbp+60h] BYREF
  LPVOID v862[2]; // [rsp+170h] [rbp+68h]
  unsigned int v863; // [rsp+180h] [rbp+78h]
  unsigned int v864; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v865; // [rsp+188h] [rbp+80h] BYREF
  unsigned int *v866; // [rsp+190h] [rbp+88h] BYREF
  void *v867; // [rsp+198h] [rbp+90h]
  HMODULE hModule; // [rsp+1B8h] [rbp+B0h] BYREF
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v870[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v871; // [rsp+1E0h] [rbp+D8h]
  unsigned int v872; // [rsp+1E4h] [rbp+DCh]
  int v873; // [rsp+1E8h] [rbp+E0h]
  _QWORD v874[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v875; // [rsp+200h] [rbp+F8h]
  int v876; // [rsp+204h] [rbp+FCh]
  int v877; // [rsp+208h] [rbp+100h]
  __int64 v878; // [rsp+228h] [rbp+120h]
  __int64 v879; // [rsp+240h] [rbp+138h]
  LPVOID v880; // [rsp+250h] [rbp+148h] BYREF
  SIZE_T v881; // [rsp+258h] [rbp+150h]
  LPVOID v882; // [rsp+260h] [rbp+158h] BYREF

  v1 = 0;
  v859 = 0;
  v866 = 0LL;
  v2 = 0;
  v863 = 0;
  v843 = 0LL;
  HIDWORD(dwBytes) = 0;
  v867 = LocalAlloc(0x40u, 4uLL);
  v3 = v867;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v843);
  if ( !v3 )
  {
    v843 = 0LL;
    v4 = -2147024882;
LABEL_856:
    v638 = v859;
    goto LABEL_857;
  }
  v843 = v3;
  *(_OWORD *)v858 = 0LL;
  v5 = 0LL;
  lpMem = 0LL;
  v6 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v856 = -1;
  v852 = 56;
  if ( !v8 )
  {
    v4 = -1073741801;
    LODWORD(v822) = -1073741801;
    goto LABEL_28;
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
  v8[8] = xmmword_18054AC80[8];
  v8[9] = xmmword_18054AC80[9];
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
  {
    v4 = -1073741801;
LABEL_144:
    LODWORD(v822) = v4;
    goto LABEL_145;
  }
  *v10 = qword_18054AC70;
  v848 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v822) = RtlUIntAdd(4u, 4, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
  {
    v6 = v11;
    goto LABEL_145;
  }
  v12 = RtlUIntAdd(0, (int)v823, (int *)&dwBytes);
  v4 = v12 | 0x10000000;
  v6 = v11;
  LODWORD(v822) = v12 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v13, 160, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_145;
  v14 = RtlUIntAdd(dwBytes, (int)v823, (int *)&dwBytes);
  v4 = v16 | v14;
  LODWORD(v822) = v16 | v14;
  if ( (v16 | v14) < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v15, v15 + 4, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_145;
  v17 = RtlUIntAdd(dwBytes, (int)v823, (int *)&dwBytes);
  v4 = v19 | v17;
  LODWORD(v822) = v19 | v17;
  if ( (v19 | v17) < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v18, v18 + 4, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_145;
  v20 = RtlUIntAdd(dwBytes, (int)v823, (int *)&dwBytes);
  v4 = v22 | v20;
  LODWORD(v822) = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_27;
  if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v21, &pcchLength) < 0 )
  {
    v4 = -1073741762;
    LODWORD(v822) = -1073741762;
LABEL_17:
    v2 = 0;
    goto LABEL_28;
  }
  LODWORD(v822) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  v23 = RtlUIntAdd(dwBytes, (int)v823, (int *)&dwBytes);
  v4 = v23 | 0x10000000;
  LODWORD(v822) = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v24, v24, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_145;
  v25 = RtlUIntAdd(dwBytes, (int)v823, (int *)&dwBytes);
  v4 = v27 | v25;
  LODWORD(v822) = v27 | v25;
  if ( (v27 | v25) < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v26, v26, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_145;
  v28 = RtlUIntAdd(dwBytes, (int)v823, (int *)&dwBytes);
  v4 = v29 | v28;
  LODWORD(v822) = v29 | v28;
  if ( (v29 | v28) < 0 )
    goto LABEL_27;
  HIDWORD(Size) = dwBytes;
  v30 = dwBytes;
  v31 = GetProcessHeap();
  v32 = HeapAlloc(v31, 8u, v30);
  if ( !v32 )
  {
    v4 = -1073741801;
LABEL_26:
    LODWORD(v822) = v4;
    goto LABEL_27;
  }
  lpMem = v32;
  LODWORD(Size) = 0;
  v837 = v11;
  v839 = (SIZE_T)v32;
  v59 = v867;
  v882 = v5;
  v834 = v867;
  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v32, 4LL, (__int64 *)&v842);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  if ( v61 + 2 > (_DWORD *)((char *)v61 + HIDWORD(Size)) )
  {
    v4 = -1073741789;
    v2 = v62;
    LODWORD(v822) = -1073741789;
    goto LABEL_28;
  }
  v63 = v842;
  *v61 = 4;
  *v63 = 0;
  v64 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( !v60 )
    goto LABEL_453;
  if ( !lpMem )
  {
    LODWORD(v822) = RtlUIntAdd(4u, v60, (int *)&v823);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_17;
    v4 = RtlUIntAdd(HIDWORD(Size), (int)v823, (int *)&Size + 1);
    LODWORD(v822) = v4;
    if ( v4 >= 0 )
    {
      v65 = Size + 1;
      LODWORD(Size) = Size + 1;
      goto LABEL_73;
    }
LABEL_27:
    v2 = HIDWORD(dwBytes);
    goto LABEL_28;
  }
  v66 = (int *)lpMem;
  v828 = (size_t)lpMem;
  LODWORD(v826) = 0;
  if ( v64 )
  {
    do
    {
      v4 = RtlUIntAdd(4u, *v66, (int *)&v823);
      LODWORD(v822) = v4;
      if ( v4 < 0 )
        goto LABEL_146;
      v68 = RtlULongLongAdd(v67, (unsigned int)v823, (__int64 *)&v828);
      v70 = 0;
      LODWORD(v822) = v68;
      v4 = v68;
      if ( v68 < 0 )
        goto LABEL_512;
      v66 = (int *)v828;
      LODWORD(v826) = v826 + 1;
    }
    while ( (unsigned int)v826 < v69 );
    v837 = v6;
    v882 = v5;
    v834 = v59;
  }
  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v842);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  if ( (char *)v72 + v71 + 4 > (char *)lpMem + HIDWORD(Size) )
    goto LABEL_70;
  *v72 = v71;
  memcpy_0(v842, v5, v71);
  v65 = Size + 1;
  LODWORD(Size) = Size + 1;
LABEL_73:
  if ( !v6 )
    goto LABEL_453;
  if ( lpMem )
  {
    v75 = (int *)lpMem;
    v828 = (size_t)lpMem;
    LODWORD(v826) = 0;
    if ( v65 )
    {
      do
      {
        v4 = RtlUIntAdd(4u, *v75, (int *)&v823);
        LODWORD(v822) = v4;
        if ( v4 < 0 )
          goto LABEL_146;
        LODWORD(v822) = RtlULongLongAdd(v76, (unsigned int)v823, (__int64 *)&v828);
        v4 = (int)v822;
        if ( (int)v822 < 0 )
          goto LABEL_27;
        v75 = (int *)v828;
        LODWORD(v826) = v826 + 1;
      }
      while ( (unsigned int)v826 < v77 );
      v837 = v6;
      v882 = v5;
      v834 = v59;
    }
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v842);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    if ( v78 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
      goto LABEL_70;
    *v78 = 8;
    memcpy_0(v842, v6, 8uLL);
    v73 = 4LL;
    v74 = Size + 1;
    LODWORD(Size) = Size + 1;
  }
  else
  {
    LODWORD(v822) = RtlUIntAdd(4u, 8, (int *)&v823);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_145;
    v4 = RtlUIntAdd(HIDWORD(Size), (int)v823, (int *)&Size + 1);
    LODWORD(v822) = v4;
    if ( v4 < 0 )
      goto LABEL_27;
    v74 = Size + 1;
    LODWORD(Size) = Size + 1;
  }
  if ( lpMem )
  {
    v82 = (int *)lpMem;
    v828 = (size_t)lpMem;
    LODWORD(v826) = 0;
    if ( v74 )
    {
      do
      {
        v4 = RtlUIntAdd(4u, *v82, (int *)&v823);
        LODWORD(v822) = v4;
        if ( v4 < 0 )
          goto LABEL_146;
        LODWORD(v822) = RtlULongLongAdd(v83, (unsigned int)v823, (__int64 *)&v828);
        v4 = (int)v822;
        if ( (int)v822 < 0 )
          goto LABEL_27;
        v82 = (int *)v828;
        LODWORD(v826) = v826 + 1;
      }
      while ( (unsigned int)v826 < v84 );
      v837 = v6;
      v73 = 4LL;
      v882 = v5;
      v834 = v59;
    }
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v82, v73, (__int64 *)&v842);
    v4 = (int)v822;
    if ( (int)v822 >= 0 )
    {
      if ( v85 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
        goto LABEL_143;
      v86 = v842;
      v87 = v848;
      *v85 = 8;
      *v86 = v87;
      v81 = Size;
LABEL_90:
      LODWORD(Size) = v81 + 1;
      goto LABEL_100;
    }
  }
  else
  {
    LODWORD(v822) = RtlUIntAdd(v73, 8, (int *)&v823);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_145;
    v79 = RtlUIntAdd(HIDWORD(Size), (int)v823, (int *)&Size + 1);
    v81 = Size;
    v4 = v79;
    LODWORD(v822) = v79;
    if ( v79 >= 0 )
      goto LABEL_90;
  }
  if ( v4 < 0 )
    goto LABEL_27;
LABEL_100:
  if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v80, &v828) < 0 )
  {
    v4 = -1073741762;
    goto LABEL_26;
  }
  LODWORD(v822) = RtlULongLongAdd(v828, 1LL, (__int64 *)&v828);
  v4 = (int)v822;
  if ( (int)v822 >= 0 )
  {
    if ( !(2 * (_DWORD)v828) )
    {
      v4 = -1073741811;
LABEL_117:
      LODWORD(v822) = v4;
      goto LABEL_118;
    }
    if ( !lpMem )
    {
      LODWORD(v822) = RtlUIntAdd(4u, 2 * (int)v828, (int *)&v823);
      v4 = (int)v822;
      if ( (int)v822 >= 0 )
      {
        v89 = RtlUIntAdd(HIDWORD(Size), (int)v823, (int *)&Size + 1);
        v88 = Size;
        v4 = v89;
        LODWORD(v822) = v89;
        if ( v89 >= 0 )
        {
          v88 = Size + 1;
          LODWORD(v822) = 0;
          LODWORD(Size) = Size + 1;
          v4 = 0;
        }
      }
      goto LABEL_118;
    }
    v90 = (int *)lpMem;
    v91 = 0;
    v828 = (size_t)lpMem;
    if ( v88 )
    {
      do
      {
        LODWORD(v822) = RtlUIntAdd(4u, *v90, (int *)&v823);
        v4 = (int)v822;
        if ( (int)v822 < 0 )
          goto LABEL_27;
        LODWORD(v822) = RtlULongLongAdd(v92, (unsigned int)v823, (__int64 *)&v828);
        v4 = (int)v822;
        if ( (int)v822 < 0 )
          goto LABEL_27;
        v90 = (int *)v828;
      }
      while ( ++v91 < v93 );
    }
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v90, 4LL, (__int64 *)&v842);
    v4 = (int)v822;
    if ( (int)v822 >= 0 )
    {
      if ( (char *)v94 + v95 + 4 <= (char *)lpMem + HIDWORD(Size) )
      {
        v96 = v842;
        *v94 = v95;
        memcpy_0(v96, L"PickerRestrictedPolicy-Enabled", (unsigned int)v95);
        v88 = Size + 1;
        LODWORD(Size) = Size + 1;
        goto LABEL_118;
      }
      v4 = -1073741789;
      goto LABEL_117;
    }
  }
LABEL_118:
  if ( v4 < 0 )
    goto LABEL_27;
  if ( !lpMem )
  {
    LODWORD(v822) = RtlUIntAdd(4u, 4, (int *)&v823);
    v4 = (int)v822;
    if ( (int)v822 >= 0 )
    {
      v97 = RtlUIntAdd(HIDWORD(Size), (int)v823, (int *)&Size + 1);
      v99 = Size;
      v4 = v97;
      LODWORD(v822) = v97;
      if ( v97 >= 0 )
      {
        v99 = Size + 1;
        LODWORD(Size) = Size + 1;
        goto LABEL_132;
      }
      goto LABEL_131;
    }
LABEL_145:
    v2 = 0;
    goto LABEL_28;
  }
  v100 = (int *)lpMem;
  v828 = (size_t)lpMem;
  LODWORD(v826) = 0;
  if ( v88 )
  {
    do
    {
      v4 = RtlUIntAdd(4u, *v100, (int *)&v823);
      LODWORD(v822) = v4;
      if ( v4 < 0 )
        goto LABEL_146;
      LODWORD(v822) = RtlULongLongAdd(v101, (unsigned int)v823, (__int64 *)&v828);
      v4 = (int)v822;
      if ( (int)v822 < 0 )
        goto LABEL_27;
      v100 = (int *)v828;
      LODWORD(v826) = v826 + 1;
    }
    while ( (unsigned int)v826 < v102 );
    v837 = v6;
    v882 = v5;
    v834 = v59;
  }
  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v100, 4LL, (__int64 *)&v842);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
  {
LABEL_131:
    if ( v4 < 0 )
      goto LABEL_27;
    goto LABEL_132;
  }
  if ( v103 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    goto LABEL_143;
  v104 = v842;
  *v103 = v98;
  *v104 = 0;
  v99 = Size + 1;
  LODWORD(Size) = Size + 1;
LABEL_132:
  if ( lpMem )
  {
    v106 = (int *)lpMem;
    v828 = (size_t)lpMem;
    LODWORD(v826) = 0;
    if ( v99 )
    {
      do
      {
        v4 = RtlUIntAdd(4u, *v106, (int *)&v823);
        LODWORD(v822) = v4;
        if ( v4 < 0 )
          goto LABEL_146;
        LODWORD(v822) = RtlULongLongAdd(v107, (unsigned int)v823, (__int64 *)&v828);
        v4 = (int)v822;
        if ( (int)v822 < 0 )
          goto LABEL_27;
        v106 = (int *)v828;
        LODWORD(v826) = v826 + 1;
      }
      while ( (unsigned int)v826 < v108 );
      v837 = v6;
      v98 = 4LL;
      v882 = v5;
      v834 = v59;
    }
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v106, v98, (__int64 *)&v842);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_148;
    if ( v109 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v110 = v842;
      *v109 = v105;
      *v110 = v105;
      goto LABEL_135;
    }
LABEL_143:
    v4 = -1073741789;
    goto LABEL_144;
  }
  LODWORD(v822) = RtlUIntAdd(v98, v98, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_145;
  LODWORD(v822) = RtlUIntAdd(HIDWORD(Size), (int)v823, (int *)&Size + 1);
  v4 = (int)v822;
  if ( (int)v822 >= 0 )
  {
LABEL_135:
    LODWORD(Size) = Size + 1;
    goto LABEL_149;
  }
LABEL_148:
  if ( v4 < 0 )
    goto LABEL_27;
LABEL_149:
  LODWORD(v822) = RtlUIntAdd(v105, v105, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  LODWORD(v829) = (_DWORD)v823;
  LODWORD(v822) = RtlUIntAdd(v111, 8, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v112, (int)v823, (int *)&v829);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_161;
  LODWORD(v822) = RtlUIntAdd(v113, v113, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v829, (int)v823, (int *)&v829);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_161;
  LODWORD(v822) = RtlUIntAdd(v114, v114, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v829, (int)v823, (int *)&v829);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_161;
  LODWORD(v822) = RtlUIntAdd(v115, v115, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v829, (int)v823, (int *)&v829);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_161;
  LODWORD(v822) = RtlUIntAdd(v116, v116, (int *)&v823);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  LODWORD(v822) = RtlUIntAdd(v829, (int)v823, (int *)&v829);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
  {
LABEL_161:
    if ( v4 < 0 )
      goto LABEL_27;
    v117 = (int)v823;
  }
  else
  {
    v117 = v829;
  }
  LODWORD(dwBytes) = v117;
  v118 = 0LL;
  v838 = 0LL;
  v831 = 0;
  v825 = 0LL;
  v827 = 0LL;
  v836 = 0;
  v830 = 0LL;
  LODWORD(v829) = 0;
  v835 = 0LL;
  v846 = 0LL;
  pcchLength = __rdtsc();
  v854 = 8;
  v121 = RtlUIntAdd(8u, SHIDWORD(Size), (int *)&v854);
  if ( v121 >= 0 )
  {
    v122 = (v854 + 7) & 0xFFFFFFF8;
    if ( v122 < v854 )
    {
      v4 = -805306219;
      goto LABEL_144;
    }
    v854 = (v854 + 7) & 0xFFFFFFF8;
    LODWORD(v826) = v119;
    v123 = v122;
    v124 = GetProcessHeap();
    v118 = HeapAlloc(v124, 8u, v123);
    if ( !v118 )
    {
      v4 = -805306345;
      goto LABEL_26;
    }
    *v118 = Size;
    v828 = (size_t)v118;
    v121 = RtlULongLongAdd((unsigned __int64)v118, 4LL, (__int64 *)&v828);
    v880 = v118;
    LODWORD(dwBytes) = v826;
    v837 = v6;
    v882 = v5;
    v834 = v59;
    if ( v121 < 0 )
      goto LABEL_171;
    v125 = v828;
    *(_DWORD *)v828 = HIDWORD(Size);
    v126 = RtlULongLongAdd(v125, 4LL, (__int64 *)&v828);
    v880 = v118;
    v121 = v126;
    LODWORD(dwBytes) = v127;
    v837 = v6;
    v882 = v5;
    v834 = v59;
    if ( v126 < 0 )
    {
LABEL_171:
      v128 = GetProcessHeap();
      HeapFree(v128, 0, v880);
      v118 = (_DWORD *)v838;
      v120 = v838;
    }
    else
    {
      *(_QWORD *)((char *)v118 + v854 - 8) = pcchLength;
      memcpy_0((void *)v828, lpMem, HIDWORD(Size));
      v120 = v854;
      v831 = v854;
      LODWORD(dwBytes) = v826;
      v838 = (SIZE_T)v118;
      v837 = v6;
      v882 = v5;
      v834 = v59;
    }
  }
  v4 = v121 | 0x10000000;
  LODWORD(v822) = v4;
  if ( v4 < 0 )
    goto LABEL_270;
  v833 = 0LL;
  if ( !v118 )
  {
    v4 = -805306355;
    goto LABEL_26;
  }
  v129 = v120;
  v847 = v120;
  if ( v120 )
  {
    v839 = v120 + 8LL;
    Src = DirectUI::HAlloc((DirectUI *)v839);
    if ( Src )
    {
      v130 = 0;
      v131 = 0LL;
      v832 = 0;
      if ( v129 )
      {
        do
          v130 ^= *((_BYTE *)v118 + v131++);
        while ( v131 < v129 );
        v832 = v130;
      }
      v132 = (size_t)Src;
      v828 = (size_t)Src;
      v881 = 0xC81ECB17B1B54A58uLL;
      v133 = -1;
      LODWORD(v822) = 0;
      LODWORD(v826) = 0;
      v134 = (unsigned __int8 *)v118;
      v135 = 0;
      v136 = v129 & 7;
      if ( (v129 & 7) != 0 )
      {
        LODWORD(v823) = 0;
        v137 = 0;
        v138 = 0;
        v139 = 56;
        do
        {
          v140 = *v134++;
          if ( (unsigned int)v138 >= 4 )
            v137 |= v140 << v139;
          else
            v135 |= v140 << (v139 - 32);
          v139 -= 8;
          v138 = (_DWORD)v823 + 1;
          LODWORD(v822) = v137;
          LODWORD(v826) = v135;
          LODWORD(v823) = v138;
        }
        while ( v138 < (int)v136 );
        v135 ^= 0xB17A307A;
        v141 = (_BYTE *)v828;
        v142 = v137 ^ 0x42F6B18D;
        v143 = v135;
        v837 = v6;
        v144 = v142;
        v882 = v5;
        v145 = 0;
        v834 = v59;
        v838 = (SIZE_T)v118;
        do
        {
          pcchLength = (size_t)(v141 + 1);
          if ( v145 >= 4 )
          {
            v144 = __ROL4__(v144, 8);
            v146 = v144;
          }
          else
          {
            v143 = __ROL4__(v143, 8);
            v146 = v143;
          }
          *v141 = v146;
          ++v145;
          v141 = (_BYTE *)pcchLength;
        }
        while ( v145 < (int)v136 );
        v132 = pcchLength;
        v118 = (_DWORD *)v838;
        v828 = pcchLength;
        if ( v136 <= 4 )
        {
          v133 = 0;
          if ( v136 < 4 )
          {
            v135 = v135 >> (8 * (4 - v136)) << (8 * (4 - v136));
            v132 = v828;
          }
        }
        else
        {
          v133 = v142 >> (8 * (8 - v136)) << (8 * (8 - v136));
          v132 = pcchLength;
        }
      }
      v147 = v831;
      pcchLength = (unsigned __int64)v831 >> 3;
      if ( pcchLength )
      {
        v148 = (_BYTE *)(v132 + 7);
        v149 = WORD2(v881);
        v150 = v134 + 2;
        v151 = pcchLength;
        v152 = (int)v822;
        v153 = v826;
        LODWORD(v823) = WORD1(v881);
        do
        {
          v154 = *(v150 - 1) | (*(v150 - 2) << 8);
          v155 = v150[2] << 8;
          v156 = *v150;
          v150 += 8;
          v157 = *(v150 - 7) | ((v156 | (v154 << 8)) << 8);
          v158 = *(v150 - 3) | ((*(v150 - 4) | ((*(v150 - 5) | v155) << 8)) << 8);
          v159 = v158 ^ v133;
          v160 = v135 ^ v157 ^ (v159 - 19032);
          v161 = __ROR4__(v160, 15);
          v162 = HIDWORD(v881) ^ v160;
          v163 = (__ROR4__(v162, 7) + WORD1(v881) * v161) ^ v159;
          v164 = (v149 * __ROR4__(v163 - 1313519016, 9) - __ROR4__(v163, 10)) ^ v162;
          v165 = (__ROL4__(v164, 5) + HIWORD(v881) * __ROL4__(v164 ^ v149, 4)) ^ v163;
          v166 = (HIDWORD(v881) - (v165 ^ 0xB1B54A58)) ^ v164;
          v167 = (WORD1(v881) * (v166 - 19032) - (v166 >> 6)) ^ v165;
          v168 = (19032 * (v149 ^ __ROR4__(v167, 15))) ^ v166;
          v169 = (v149 * (HIWORD(v881) + __ROR4__(~v168, 3))) ^ v167;
          v170 = (v169 - 19032 - HIDWORD(v881)) ^ v168;
          v171 = ((_DWORD)v823 * (v170 ^ HIWORD(v881))) ^ __ROR4__(v170, 10) ^ v169;
          v172 = __ROR4__(v171, 3) ^ (v149 * __ROL4__(v171 ^ 0x4A58, 6)) ^ v170;
          v173 = (19032 * (__ROR4__(v172, 15) - HIWORD(v881))) ^ v171;
          v174 = (v173 >> 15) ^ (19032 * __ROL4__(v173 - v149, 3)) ^ (v173 >> 1) ^ (19032 * (v173 ^ HIWORD(v881))) ^ v172;
          v175 = (WORD1(v881) * (v174 - v149) - (v174 >> 13)) ^ v173;
          v176 = __ROR4__(v175, 11) ^ (v149 * __ROR4__(-1313519016 - v175, 9)) ^ v174;
          v177 = (v176 + 1313519016 - HIWORD(v881)) ^ v175;
          v178 = (19032 * (v177 ^ WORD1(v881)) - __ROR4__(v177, 7)) ^ v176;
          v179 = (WORD1(v881) * __ROL4__(v178 ^ HIWORD(v881), 4) - __ROR4__(v178, 16)) ^ v177;
          v180 = (__ROR4__(v179, 4) + v149 * __ROR4__(-1313519016 - v179, 10)) ^ v178;
          v181 = __ROR4__(v180, 9) ^ (HIWORD(v881) * __ROR4__(v180 + 1313519016, 4)) ^ v179;
          v182 = (19032 * __ROL4__(HIDWORD(v881) ^ v181, 8) - __ROL4__(v181, 2)) ^ v180;
          v183 = (WORD1(v881) * __ROR4__(HIDWORD(v881) - v182, 11) - __ROR4__(v182, 12)) ^ v181;
          v184 = (v183 >> 8) ^ (v149 * (v183 ^ WORD1(v881))) ^ v182;
          v185 = v184 ^ 0xB1B54A58;
          v186 = v153 ^ v184;
          *(v148 - 4) = v186;
          v153 = v157;
          v187 = v152 ^ HIDWORD(v881) ^ v185 ^ v183;
          v188 = __ROR4__(v186, 8);
          *v148 = v187;
          v152 = v158;
          *(v148 - 5) = v188;
          v148 += 8;
          v189 = __ROR4__(v187, 8);
          *(v148 - 9) = v189;
          v190 = __ROR4__(v188, 8);
          *(v148 - 14) = v190;
          v191 = __ROR4__(v189, 8);
          *(v148 - 10) = v191;
          v192 = __ROR4__(v190, 8);
          v193 = __ROR4__(v191, 8);
          *(v148 - 15) = v192;
          *(v148 - 11) = v193;
          v133 = __ROR4__(v193, 8);
          v135 = __ROR4__(v192, 8);
          --v151;
        }
        while ( v151 );
        v130 = v832;
        v5 = v882;
        v6 = v837;
        v59 = v834;
        v118 = (_DWORD *)v838;
        v147 = v847;
      }
      LODWORD(v823) = dwBytes;
      *(_QWORD *)((char *)Src + v147) = v130;
      v878 = 160LL;
      v194 = GetProcessHeap();
      v195 = HeapAlloc(v194, 8u, 0x30uLL);
      v880 = v195;
      if ( !v195 )
      {
        v196 = -1073741801;
        v197 = 0LL;
LABEL_215:
        v838 = (SIZE_T)v118;
        v825 = v197;
        v216 = GetProcessHeap();
        HeapFree(v216, 0, Src);
        v217 = v833;
        if ( v833 )
        {
          pcchLength = *((_QWORD *)v833 + 1);
          if ( pcchLength )
          {
            v218 = GetProcessHeap();
            HeapFree(v218, 0, (LPVOID)pcchLength);
            v217 = v833;
            *((_QWORD *)v833 + 1) = 0LL;
          }
          pcchLength = v217[3];
          if ( pcchLength )
          {
            v219 = GetProcessHeap();
            HeapFree(v219, 0, (LPVOID)pcchLength);
            v217 = v833;
            *((_QWORD *)v833 + 3) = 0LL;
          }
          pcchLength = v217[5];
          if ( pcchLength )
          {
            v220 = GetProcessHeap();
            HeapFree(v220, 0, (LPVOID)pcchLength);
            *((_QWORD *)v833 + 5) = 0LL;
          }
          v221 = GetProcessHeap();
          HeapFree(v221, 0, v833);
          v222 = v825;
          v838 = (SIZE_T)v118;
        }
        else
        {
          v222 = v825;
        }
        v4 = v196 | 0x10000000;
        v839 = (SIZE_T)v118;
        LODWORD(v822) = v4;
        v831 = dwBytes;
        Src = v222;
        if ( v4 >= 0 )
        {
          v223 = *v222;
          v828 = (size_t)v222;
          LODWORD(dwBytes) = 4;
          v226 = RtlUIntAdd(4u, v223, (int *)&dwBytes);
          if ( v226 >= 0 )
          {
            v226 = RtlUIntAdd(dwBytes, v224, (int *)&dwBytes);
            if ( v226 >= 0 )
            {
              v226 = RtlUIntAdd(dwBytes, *(_DWORD *)(v227 + 16), (int *)&dwBytes);
              if ( v226 >= 0 )
              {
                v226 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v226 >= 0 )
                {
                  v226 = RtlUIntAdd(dwBytes, *(_DWORD *)(v228 + 32), (int *)&dwBytes);
                  if ( v226 >= 0 )
                  {
                    LODWORD(v823) = dwBytes;
                    v229 = dwBytes;
                    v230 = GetProcessHeap();
                    v231 = HeapAlloc(v230, 8u, v229);
                    v837 = v231;
                    if ( !v231 )
                    {
LABEL_269:
                      v118 = (_DWORD *)v838;
                      v4 = -805306345;
                      LODWORD(v822) = -805306345;
                      goto LABEL_270;
                    }
                    v880 = v231;
                    *v231 = *(_DWORD *)v828;
                    v232 = RtlULongLongAdd((unsigned __int64)v231, 4LL, (__int64 *)&v880);
                    v118 = (_DWORD *)v839;
                    v226 = v232;
                    v834 = v234;
                    v825 = v233;
                    LODWORD(dwBytes) = v831;
                    v838 = v839;
                    if ( v232 < 0 )
                      goto LABEL_239;
                    memcpy_0(v880, v233[1], *(unsigned int *)v233);
                    v226 = RtlULongLongAdd((unsigned __int64)v880, *(unsigned int *)v828, (__int64 *)&v880);
                    v834 = v837;
                    v825 = v235;
                    LODWORD(dwBytes) = v831;
                    v838 = (SIZE_T)v118;
                    if ( v226 < 0 )
                      goto LABEL_239;
                    v236 = v880;
                    *(_DWORD *)v880 = v235[4];
                    v226 = RtlULongLongAdd((unsigned __int64)v236, 4LL, (__int64 *)&v880);
                    v834 = v238;
                    v825 = (LPVOID)v237;
                    LODWORD(dwBytes) = v831;
                    v838 = (SIZE_T)v118;
                    if ( v226 < 0 )
                      goto LABEL_239;
                    memcpy_0(v880, *(const void **)(v237 + 24), *(unsigned int *)(v237 + 16));
                    v226 = RtlULongLongAdd((unsigned __int64)v880, *(unsigned int *)(v828 + 16), (__int64 *)&v880);
                    v834 = v837;
                    v825 = v239;
                    LODWORD(dwBytes) = v831;
                    v838 = (SIZE_T)v118;
                    if ( v226 < 0 )
                      goto LABEL_239;
                    v240 = v880;
                    *(_DWORD *)v880 = v239[8];
                    v226 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&v880);
                    v834 = v242;
                    v825 = (LPVOID)v241;
                    LODWORD(dwBytes) = v831;
                    v838 = (SIZE_T)v118;
                    if ( v226 < 0
                      || (memcpy_0(v880, *(const void **)(v241 + 40), *(unsigned int *)(v241 + 32)),
                          v226 = RtlULongLongAdd((unsigned __int64)v880, *(unsigned int *)(v828 + 32), (__int64 *)&v880),
                          v225 = v831,
                          v834 = v837,
                          v825 = Src,
                          LODWORD(dwBytes) = v831,
                          v838 = (SIZE_T)v118,
                          v226 < 0) )
                    {
LABEL_239:
                      v243 = GetProcessHeap();
                      HeapFree(v243, 0, v834);
                      v225 = dwBytes;
                    }
                    else
                    {
                      v827 = v837;
                      v836 = (unsigned int)v823;
                      v825 = Src;
                      v838 = (SIZE_T)v118;
                    }
                  }
                }
              }
            }
          }
          v4 = v226 | 0x10000000;
          LODWORD(v822) = v4;
          if ( v4 >= 0 )
          {
            v860 = 8;
            v244 = RtlUIntAdd(8u, v225, (int *)&v860);
            v4 = v244 | 0x10000000;
            LODWORD(v822) = v244 | 0x10000000;
            if ( v244 >= 0 )
            {
              v248 = (v860 + 7) & 0xFFFFFFF8;
              if ( v248 < v860 )
              {
                v4 = -1073741675;
LABEL_379:
                LODWORD(v822) = v4;
                goto LABEL_270;
              }
              v865 = (v860 + 7) & 0xFFFFFFF8;
              v827 = v247;
              v825 = v246;
              LODWORD(v822) = RtlUIntAdd(v248, v245, (int *)&v865);
              v4 = (int)v822;
              if ( (int)v822 < 0 )
                goto LABEL_270;
              v825 = v249;
              v827 = v250;
              if ( !lpMem || (v825 = v249, v827 = v250, (unsigned int)Size <= 1) )
              {
LABEL_247:
                v4 = -1073741811;
                goto LABEL_379;
              }
              v251 = lpMem;
              Src = lpMem;
              v838 = (SIZE_T)v118;
              do
              {
                LODWORD(v823) = *v251;
                LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v251, 4LL, (__int64 *)&Src);
                v4 = (int)v822;
                if ( (int)v822 < 0 )
                  goto LABEL_270;
                LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v823, (__int64 *)&Src);
                v4 = (int)v822;
                if ( (int)v822 < 0 )
                  goto LABEL_270;
                v251 = Src;
              }
              while ( v252 == -1 );
              LODWORD(v826) = *(_DWORD *)Src;
              LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
              v4 = (int)v822;
              if ( (int)v822 >= 0 )
              {
                if ( !lpMem || (unsigned int)Size <= 2 )
                  goto LABEL_247;
                v253 = lpMem;
                Src = lpMem;
                do
                {
                  LODWORD(v823) = *v253;
                  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v253, 4LL, (__int64 *)&Src);
                  v4 = (int)v822;
                  if ( (int)v822 < 0 )
                    goto LABEL_270;
                  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v823, (__int64 *)&Src);
                  v4 = (int)v822;
                  if ( (int)v822 < 0 )
                    goto LABEL_270;
                  v253 = Src;
                }
                while ( (unsigned int)(v254 + 1) < 2 );
                LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
                v4 = (int)v822;
                if ( (int)v822 >= 0 )
                {
                  LODWORD(dwBytes) = 4;
                  LODWORD(v822) = RtlUIntAdd(4u, v865, (int *)&dwBytes);
                  v4 = (int)v822;
                  if ( (int)v822 >= 0 )
                  {
                    LODWORD(v822) = RtlUIntAdd(dwBytes, v255, (int *)&dwBytes);
                    v4 = (int)v822;
                    if ( (int)v822 >= 0 )
                    {
                      LODWORD(v822) = RtlUIntAdd(dwBytes, v826, (int *)&dwBytes);
                      v4 = (int)v822;
                      if ( (int)v822 >= 0 )
                      {
                        LODWORD(v822) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        v4 = (int)v822;
                        if ( (int)v822 >= 0 )
                        {
                          LODWORD(v822) = RtlUIntAdd(dwBytes, v256, (int *)&dwBytes);
                          v4 = (int)v822;
                          if ( (int)v822 >= 0 )
                          {
                            LODWORD(v829) = dwBytes;
                            if ( (unsigned int)dwBytes > 0x400000 )
                            {
                              v4 = -2147418113;
                              goto LABEL_379;
                            }
                            v840 = v118;
                            v259 = v258;
                            v260 = dwBytes;
                            Src = v258;
                            v880 = v59;
                            v833 = v5;
                            v881 = (SIZE_T)v6;
                            v823 = v257;
                            v261 = GetProcessHeap();
                            v262 = (int *)HeapAlloc(v261, 8u, v260);
                            v839 = (SIZE_T)v262;
                            v263 = v262;
                            if ( !v262 )
                              goto LABEL_269;
                            if ( !v259 )
                            {
                              v4 = -2147024809;
                              v830 = v262;
LABEL_307:
                              v6 = (void *)v881;
LABEL_308:
                              v118 = v840;
                              v825 = v823;
                              v827 = Src;
                              LODWORD(v822) = v4;
                              goto LABEL_270;
                            }
                            v281 = v829;
                            v875 = v836;
                            v876 = v829;
                            v874[0] = v259;
                            v874[1] = v262;
                            v877 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                            {
                              ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
                              if ( ProcAddress )
                              {
                                v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v874);
                                LODWORD(v829) = v281;
                                v4 = v285 | 0x10000000;
                                LODWORD(v822) = v285 | 0x10000000;
                                if ( v285 >= 0 )
                                {
                                  v286 = v263;
                                  v287 = Src;
                                  v288 = v840;
                                  v289 = v833;
                                  v290 = v881;
                                  v291 = v823;
                                  LODWORD(v829) = v876;
                                  v292 = v59;
                                  goto LABEL_318;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v4 = LastError;
                                if ( LastError > 0 )
                                  v4 = (unsigned __int16)LastError | 0x80070000;
                                LODWORD(v829) = v281;
                                if ( v4 >= 0 )
                                  v4 = -2147467259;
                                LODWORD(v822) = v4;
                              }
                            }
                            else
                            {
                              v282 = GetLastError();
                              v4 = v282;
                              if ( v282 > 0 )
                                v4 = (unsigned __int16)v282 | 0x80070000;
                              if ( v4 >= 0 )
                                v4 = -2147467259;
                              LODWORD(v822) = v4;
                            }
                            v830 = v263;
                            if ( v4 == -805306333 )
                            {
                              v5 = v833;
                              v4 = -2147024774;
                              goto LABEL_307;
                            }
                            v291 = v823;
                            v286 = v263;
                            v290 = v881;
                            v292 = v59;
                            v289 = v833;
                            v6 = (void *)v881;
                            v288 = v840;
                            v5 = v833;
                            v287 = Src;
                            v118 = v840;
                            v825 = v823;
                            v827 = Src;
                            if ( v4 < 0 )
                              goto LABEL_270;
LABEL_318:
                            v828 = 0LL;
                            LODWORD(dwBytes) = 0;
                            v822 = v286;
                            if ( (unsigned int)v829 < 4 )
                            {
                              v825 = v291;
                              v6 = (void *)v290;
                              v5 = v289;
                              v59 = v292;
LABEL_320:
                              v118 = v288;
LABEL_321:
                              v4 = -805306306;
                              v830 = v286;
                              LODWORD(v822) = -805306306;
                              v827 = v287;
                              goto LABEL_270;
                            }
                            v836 = *v286;
                            v293 = RtlULongLongAdd((unsigned __int64)v286, 4LL, (__int64 *)&v822);
                            v6 = (void *)v881;
                            v294 = v293;
                            v118 = v295;
                            v5 = v833;
                            v59 = v880;
                            v825 = v823;
                            v830 = v296;
                            v837 = (void *)v881;
                            v882 = v833;
                            v834 = v880;
                            v838 = (SIZE_T)v295;
                            v827 = v297;
                            if ( v293 < 0 )
                              goto LABEL_375;
                            v294 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                            v830 = v286;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = (SIZE_T)v288;
                            v827 = v287;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            if ( (int)v829 - (int)dwBytes < v836 )
                            {
LABEL_325:
                              v825 = v823;
                              goto LABEL_320;
                            }
                            v853 = (SIZE_T)v822;
                            v857 = v836;
                            v294 = RtlULongLongAdd((unsigned __int64)v822, v836, (__int64 *)&v822);
                            v830 = v298;
                            v118 = v299;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = (SIZE_T)v299;
                            v827 = v300;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            v294 = RtlUIntAdd(dwBytes, v836, (int *)&dwBytes);
                            v830 = v286;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = v301;
                            v827 = v287;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            if ( (unsigned int)(v829 - dwBytes) < 4 )
                            {
LABEL_329:
                              v825 = v823;
                              goto LABEL_321;
                            }
                            v831 = *(_DWORD *)v822;
                            v294 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                            v830 = v302;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = v303;
                            v827 = v304;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            v294 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            v830 = v286;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = (SIZE_T)v288;
                            v827 = v287;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            if ( (int)v829 - (int)dwBytes < v831 )
                              goto LABEL_325;
                            pcchLength = (size_t)v822;
                            v847 = v831;
                            v294 = RtlULongLongAdd((unsigned __int64)v822, v831, (__int64 *)&v822);
                            v830 = v305;
                            v118 = v306;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = (SIZE_T)v306;
                            v827 = v307;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            v294 = RtlUIntAdd(dwBytes, v831, (int *)&dwBytes);
                            v830 = v286;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = v308;
                            v827 = v287;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            if ( (unsigned int)(v829 - dwBytes) < 4 )
                              goto LABEL_329;
                            LODWORD(v826) = *(_DWORD *)v822;
                            v294 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                            v830 = v309;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = v310;
                            v827 = v311;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            v294 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            v830 = v286;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v838 = (SIZE_T)v288;
                            v827 = v287;
                            if ( v294 < 0 )
                              goto LABEL_375;
                            if ( (int)v829 - (int)dwBytes < (unsigned int)v826 )
                              goto LABEL_325;
                            v294 = RtlUIntAdd(dwBytes, v826, (int *)&dwBytes);
                            v830 = v286;
                            v825 = v823;
                            v837 = v6;
                            v882 = v5;
                            v834 = v59;
                            v118 = v288;
                            v838 = (SIZE_T)v288;
                            v827 = v287;
                            if ( v294 < 0 )
                            {
LABEL_375:
                              v331 = 0LL;
                              goto LABEL_376;
                            }
                            if ( (_DWORD)v829 != (_DWORD)dwBytes
                              || (unsigned int)v826 + v831 + v836 + 12LL != (unsigned int)v829 )
                            {
                              goto LABEL_325;
                            }
                            v312 = GetProcessHeap();
                            v313 = (SIZE_T)HeapAlloc(v312, 8u, 0x30uLL);
                            v829 = v313;
                            if ( !v313 )
                            {
                              v4 = -805306345;
                              v830 = (LPVOID)v839;
                              goto LABEL_308;
                            }
                            v314 = v840;
                            v294 = 0;
                            v118 = v840;
                            v315 = Src;
                            v825 = v823;
                            v830 = (LPVOID)v839;
                            v827 = Src;
                            v838 = (SIZE_T)v840;
                            v834 = v59;
                            v882 = v5;
                            v837 = v6;
                            if ( v853 )
                            {
                              *(_DWORD *)v313 = v836;
                              v316 = GetProcessHeap();
                              v317 = HeapAlloc(v316, 8u, v857);
                              if ( !v317 )
                              {
                                v830 = (LPVOID)v839;
                                v825 = v823;
                                v827 = Src;
                                v837 = v6;
                                v882 = v5;
                                v834 = v59;
                                v838 = (SIZE_T)v118;
LABEL_355:
                                v294 = -1073741801;
                                v325 = v829;
                                pcchLength = *(_QWORD *)(v829 + 8);
                                if ( pcchLength )
                                {
                                  v326 = GetProcessHeap();
                                  HeapFree(v326, 0, (LPVOID)pcchLength);
                                  v325 = v829;
                                  *(_QWORD *)(v829 + 8) = 0LL;
                                }
                                pcchLength = *(_QWORD *)(v325 + 24);
                                if ( pcchLength )
                                {
                                  v327 = GetProcessHeap();
                                  HeapFree(v327, 0, (LPVOID)pcchLength);
                                  v325 = v829;
                                  *(_QWORD *)(v829 + 24) = 0LL;
                                }
                                pcchLength = *(_QWORD *)(v325 + 40);
                                if ( pcchLength )
                                {
                                  v328 = GetProcessHeap();
                                  HeapFree(v328, 0, (LPVOID)pcchLength);
                                  *(_QWORD *)(v829 + 40) = 0LL;
                                }
                                v329 = GetProcessHeap();
                                HeapFree(v329, 0, (LPVOID)v829);
                                v330 = (unsigned int *)v828;
                                goto LABEL_365;
                              }
                              *(_QWORD *)(v829 + 8) = v317;
                              memcpy_0(v317, (const void *)v853, v857);
                              v313 = v829;
                            }
                            else
                            {
                              v830 = (LPVOID)v839;
                              v318 = v823;
                              *(_DWORD *)v313 = 0;
                              *(_QWORD *)(v313 + 8) = 0LL;
                              v118 = v314;
                              v825 = v318;
                              v837 = v6;
                              v882 = v5;
                              v834 = v59;
                              v838 = (SIZE_T)v314;
                              v827 = v315;
                            }
                            v829 = v313;
                            if ( pcchLength )
                            {
                              *(_DWORD *)(v313 + 16) = v831;
                              v319 = GetProcessHeap();
                              v320 = HeapAlloc(v319, 8u, v847);
                              if ( !v320 )
                                goto LABEL_355;
                              *(_QWORD *)(v829 + 24) = v320;
                              v294 = 0;
                              memcpy_0(v320, (const void *)pcchLength, v847);
                              v313 = v829;
                              v837 = v6;
                              v882 = v5;
                              v834 = v59;
                              v838 = (SIZE_T)v118;
                            }
                            else
                            {
                              *(_DWORD *)(v313 + 16) = 0;
                              *(_QWORD *)(v313 + 24) = 0LL;
                            }
                            if ( v822 )
                            {
                              v321 = (unsigned int)v826;
                              *(_DWORD *)(v313 + 32) = v826;
                              v322 = v321;
                              pcchLength = v321;
                              v323 = GetProcessHeap();
                              v324 = HeapAlloc(v323, 8u, v322);
                              if ( !v324 )
                                goto LABEL_355;
                              *(_QWORD *)(v829 + 40) = v324;
                              v294 = 0;
                              memcpy_0(v324, v822, pcchLength);
                              v313 = v829;
                              v837 = v6;
                              v882 = v5;
                              v834 = v59;
                              v838 = (SIZE_T)v118;
                            }
                            else
                            {
                              *(_DWORD *)(v313 + 32) = 0;
                              *(_QWORD *)(v313 + 40) = 0LL;
                            }
                            v330 = (unsigned int *)v313;
                            v828 = v313;
LABEL_365:
                            v840 = v827;
                            v853 = (SIZE_T)v825;
                            pcchLength = (size_t)v830;
                            Src = v118;
                            v857 = (SIZE_T)v5;
                            v331 = 0LL;
                            LODWORD(v823) = v294;
                            if ( v294 < 0 )
                            {
                              v830 = (LPVOID)pcchLength;
                              v835 = 0LL;
                              v837 = v6;
                              v882 = v5;
                              v834 = v59;
                              v838 = (SIZE_T)v118;
                              if ( v330 )
                              {
                                v332 = (_QWORD *)v828;
                                v333 = *(void **)(v828 + 8);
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
                                v118 = Src;
                                v294 = (int)v823;
                                v830 = (LPVOID)pcchLength;
                                v825 = (LPVOID)v853;
                                v835 = 0LL;
                                v5 = (void *)v857;
                                v827 = v840;
                                v837 = v6;
                                v882 = (LPVOID)v857;
                                v834 = v59;
                                v838 = (SIZE_T)Src;
                              }
                            }
                            else
                            {
                              v331 = v330;
                              v835 = v330;
                            }
LABEL_376:
                            v4 = v294 | 0x10000000;
                            LODWORD(v822) = v4;
                            if ( v4 < 0 )
                              goto LABEL_270;
                            if ( !v331 || (v853 = *((_QWORD *)v331 + 1)) == 0 || !*v331 )
                            {
                              v4 = -805306355;
                              goto LABEL_379;
                            }
                            v828 = *v331 - 8LL;
                            v340 = v828;
                            v342 = (int *)DirectUI::HAlloc((DirectUI *)v828);
                            v847 = (SIZE_T)v342;
                            if ( !v342 )
                            {
LABEL_405:
                              v846 = 0LL;
                              v4 = -805306367;
                              goto LABEL_379;
                            }
                            v343 = v853;
                            v344 = v835;
                            v345 = (size_t)v342;
                            pcchLength = v340 & 7;
                            LOBYTE(v341) = 0;
                            v832 = 0;
                            v880 = (LPVOID)0x7F1137FAB69605ELL;
                            v839 = v853;
                            Src = v342;
                            if ( (v340 & 7) != 0 )
                            {
                              LODWORD(dwBytes) = 0;
                              v346 = 0;
                              v347 = 0;
                              v348 = (unsigned __int8 *)v839;
                              LODWORD(v829) = 56;
                              do
                              {
                                v349 = *v348++;
                                v831 = v349;
                                v350 = v829;
                                if ( (unsigned int)dwBytes >= 4 )
                                {
                                  v831 <<= v829;
                                  v347 |= v831;
                                }
                                else
                                {
                                  v831 <<= v829 - 32;
                                  v346 |= v831;
                                  v350 = v829;
                                }
                                LODWORD(dwBytes) = dwBytes + 1;
                                LODWORD(v829) = v350 - 8;
                              }
                              while ( (int)dwBytes < (int)pcchLength );
                              v836 = v347;
                              v351 = v347;
                              LODWORD(v822) = v346;
                              v342 = (int *)v847;
                              v352 = v346 ^ 0x92F65A5;
                              v353 = v351 ^ 0x699A899C;
                              v839 = (SIZE_T)v348;
                              v341 = 0LL;
                              v354 = 0;
                              v355 = v352;
                              v356 = pcchLength;
                              LODWORD(v823) = 0;
                              v357 = (_BYTE *)v847;
                              v831 = v353;
                              v837 = v6;
                              v882 = v5;
                              v834 = v59;
                              v838 = (SIZE_T)v118;
                              do
                              {
                                pcchLength = (size_t)(v357 + 1);
                                if ( v354 >= 4 )
                                {
                                  v353 = __ROL4__(v353, 8);
                                  v358 = v353;
                                }
                                else
                                {
                                  v355 = __ROL4__(v355, 8);
                                  v358 = v355;
                                }
                                *v357 = v358;
                                ++v354;
                                v357 = (_BYTE *)pcchLength;
                              }
                              while ( v354 < (int)v356 );
                              v345 = pcchLength;
                              v344 = v835;
                              Src = (void *)pcchLength;
                              if ( v356 > 4 )
                              {
                                v345 = (size_t)Src;
                                v831 = v831 >> (8 * (8 - v356)) << (8 * (8 - v356));
LABEL_396:
                                v343 = v839;
                                goto LABEL_397;
                              }
                              v831 = 0;
                              if ( v356 >= 4 )
                                goto LABEL_396;
                              v343 = v839;
                              v352 = v352 >> (8 * (4 - v356)) << (8 * (4 - v356));
                              v345 = (size_t)Src;
                            }
                            else
                            {
                              v352 = 0;
                              LODWORD(v822) = 0;
                              v836 = -1;
                              v831 = 0;
                            }
LABEL_397:
                            pcchLength = v828 >> 3;
                            if ( v828 >> 3 )
                            {
                              v359 = (_BYTE *)(v345 + 7);
                              v360 = v831;
                              v361 = (unsigned __int8 *)(v343 + 2);
                              v362 = v836;
                              v363 = pcchLength;
                              v364 = HIDWORD(v880);
                              LODWORD(v829) = WORD2(v880);
                              LODWORD(v823) = HIDWORD(v880) ^ 0xAB69605E;
                              LODWORD(v341) = (_DWORD)v822;
                              v365 = HIDWORD(v880) ^ 0xAB69605E;
                              LODWORD(v826) = WORD1(v880);
                              LODWORD(dwBytes) = 24670;
                              do
                              {
                                v366 = *(v361 - 1) | (*(v361 - 2) << 8);
                                v367 = v361[2] << 8;
                                v368 = *v361;
                                v361 += 8;
                                v369 = *(v361 - 7) | ((v368 | (v366 << 8)) << 8);
                                v370 = v369 ^ v352;
                                v371 = *(v361 - 3) | ((*(v361 - 4) | ((*(v361 - 5) | v367) << 8)) << 8);
                                v372 = v365 ^ v370 ^ v371 ^ v360;
                                v373 = (__ROL4__(v372, 10) + v829 * __ROL4__(v372 + 1419157410, 5)) ^ v370;
                                v374 = (WORD1(v880) * __ROR4__(v364 + v373, 9) - __ROL4__(v373, 2)) ^ v372;
                                v375 = (dwBytes * (v374 - v829) - (v374 >> 13)) ^ v373;
                                v376 = (HIWORD(v880) * __ROL4__(WORD1(v880) ^ v375, 6) - __ROL4__(v375, 2)) ^ v374;
                                v377 = (v364 - (v376 ^ 0xAB69605E)) ^ v375;
                                v378 = (v826 * (v829 ^ v377)) ^ __ROR4__(v377, 6) ^ v376;
                                v379 = (__ROL4__(v378, 2) + dwBytes * __ROR4__(v364 + v378, 15)) ^ v377;
                                v380 = (HIWORD(v880) * __ROR4__(v379 + 1419157410, 14) - __ROL4__(v379, 8)) ^ v378;
                                v381 = __ROR4__(v380, 10) ^ (v829 * __ROR4__(v380 ^ 0xAB69605E, 12)) ^ v379;
                                v382 = (v381 >> 10) ^ (WORD1(v880) * (HIWORD(v880) ^ v381)) ^ v380;
                                v383 = (HIWORD(v880) * (dwBytes + __ROR4__(~v382, 5))) ^ v381;
                                v384 = (v383 - HIWORD(v880)) ^ 0xAB69605E ^ v382;
                                v385 = ((v384 >> 2) + v829 * __ROL4__(HIWORD(v880) ^ v384, 2)) ^ v383;
                                v386 = (__ROL4__(v385, 7) + WORD1(v880) * __ROR4__(v385 - v364, 6)) ^ v384;
                                v387 = (dwBytes * (v829 ^ v386) + __ROR4__(v386, 9)) ^ v385;
                                v388 = (__ROL4__(v387, 7) + HIWORD(v880) * __ROL4__(WORD1(v880) ^ v387, 5)) ^ v386;
                                v389 = v365 ^ v388 ^ v387;
                                v390 = (v829 * (__ROR4__(v389, 3) - WORD1(v880))) ^ v388;
                                v391 = (dwBytes * __ROR4__(v390 - v364, 1) - __ROR4__(v390, 6)) ^ v389;
                                v392 = (__ROL4__(v391, 14) + HIWORD(v880) * __ROL4__(v391 - 1419157410, 3)) ^ v390;
                                v393 = (v829 * __ROL4__(v392 - 1419157410, 15) - __ROR4__(v392, 14)) ^ v391;
                                v394 = (v393 >> 3) ^ (WORD1(v880) * (dwBytes ^ v393)) ^ v392;
                                v395 = v394 ^ v364;
                                v396 = v394;
                                v397 = v362 ^ v394;
                                v362 = v371;
                                v398 = (unsigned int)v341 ^ __ROL4__(v396, 2) ^ (dwBytes * __ROL4__(v395, 4));
                                v341 = (void *)v369;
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
                                v360 = __ROR4__(v405, 8);
                                v352 = __ROR4__(v404, 8);
                                --v363;
                              }
                              while ( v363 );
                              LOBYTE(v341) = v832;
                              v5 = v882;
                              v6 = v837;
                              v59 = v834;
                              v118 = (_DWORD *)v838;
                              v344 = v835;
                              v342 = (int *)v847;
                            }
                            for ( i = 0LL; i < v828; ++i )
                              LOBYTE(v341) = *((_BYTE *)v342 + i) ^ (unsigned __int8)v341;
                            v881 = (SIZE_T)v827;
                            Src = v825;
                            v880 = v118;
                            v839 = (SIZE_T)v830;
                            v835 = v344;
                            if ( (unsigned __int8)v341 != *(_QWORD *)(v828 + v853) )
                            {
                              DirectUI::HFree((DirectUI *)v342, v341);
                              goto LABEL_405;
                            }
                            v837 = v342;
                            LODWORD(v829) = 0;
                            if ( (unsigned int)v828 < 4 )
                            {
                              v407 = -1073741762;
                              v825 = Src;
                              v827 = (LPVOID)v881;
                              v846 = v342;
                              v835 = v344;
LABEL_450:
                              v4 = v407 | 0x10000000;
                              goto LABEL_379;
                            }
                            v836 = *v342;
                            v407 = RtlULongLongAdd((unsigned __int64)v342, 4LL, (__int64 *)&v837);
                            v825 = Src;
                            v846 = v408;
                            v835 = v409;
                            v830 = (LPVOID)v839;
                            v827 = (LPVOID)v881;
                            if ( v407 < 0 )
                              goto LABEL_450;
                            v407 = RtlUIntAdd(0, 4, (int *)&v829);
                            v827 = (LPVOID)v881;
                            v846 = v412;
                            v835 = v410;
                            v830 = v411;
                            v825 = Src;
                            if ( v407 < 0 )
                              goto LABEL_450;
                            if ( (unsigned int)(v828 - v829) < 4 )
                            {
                              v830 = v411;
                              v825 = Src;
LABEL_415:
                              v407 = -1073741762;
                              v827 = (LPVOID)v881;
                              v835 = v410;
                              v846 = v412;
                              goto LABEL_450;
                            }
                            v831 = *(_DWORD *)v837;
                            v407 = RtlULongLongAdd((unsigned __int64)v837, 4LL, (__int64 *)&v837);
                            v846 = v413;
                            v825 = Src;
                            v827 = (LPVOID)v881;
                            v835 = v414;
                            v830 = v415;
                            if ( v407 < 0 )
                              goto LABEL_450;
                            v407 = RtlUIntAdd(v829, 4, (int *)&v829);
                            v827 = (LPVOID)v881;
                            v846 = v412;
                            v835 = v410;
                            v830 = v416;
                            v825 = Src;
                            if ( v407 < 0 )
                              goto LABEL_450;
                            if ( (int)v828 - (int)v829 < v831 )
                            {
                              v830 = v416;
                              v825 = Src;
LABEL_420:
                              v118 = v880;
                              goto LABEL_415;
                            }
                            v407 = RtlUIntAdd(v829, v831, (int *)&v829);
                            v118 = v880;
                            v827 = (LPVOID)v881;
                            v846 = v412;
                            v835 = v410;
                            v830 = v417;
                            v825 = Src;
                            if ( v407 < 0 )
                              goto LABEL_450;
                            if ( &v412[(unsigned int)v828] < (char *)v837 + v831
                              || (unsigned __int64)&v412[(unsigned int)v828 - (_QWORD)v837 - v831] >= 8 )
                            {
                              v830 = (LPVOID)v839;
                              v825 = Src;
                              goto LABEL_420;
                            }
                            v118 = v880;
                            v407 = 0;
                            v830 = (LPVOID)v839;
                            v827 = (LPVOID)v881;
                            v829 = 0LL;
                            LODWORD(v826) = 0;
                            v846 = v412;
                            v835 = v410;
                            v825 = Src;
                            v838 = (SIZE_T)v880;
                            if ( v837 )
                            {
                              v828 = (size_t)v837;
                              v407 = RtlULongLongAdd((unsigned __int64)v837, v831, (__int64 *)&v882);
                              v838 = (SIZE_T)v880;
                              v827 = (LPVOID)v881;
                              v846 = v419;
                              v835 = v418;
                              v830 = (LPVOID)v839;
                              v825 = Src;
                              if ( v407 < 0 )
                              {
LABEL_449:
                                v118 = (_DWORD *)v838;
                                goto LABEL_450;
                              }
                              v118 = v880;
                              v827 = (LPVOID)v881;
                              v846 = v419;
                              v835 = v418;
                              v830 = (LPVOID)v839;
                              v825 = Src;
                              v838 = (SIZE_T)v880;
                              if ( v828 < (unsigned __int64)v882 )
                              {
                                v830 = (LPVOID)v839;
                                v420 = v418;
                                v846 = v419;
                                v421 = (SIZE_T)Src;
                                v422 = (void *)v839;
                                v835 = v420;
                                v423 = v881;
                                v827 = (LPVOID)v881;
                                v424 = v828;
                                v825 = Src;
                                v838 = (SIZE_T)v880;
                                while ( 1 )
                                {
                                  v880 = v420;
                                  v853 = v423;
                                  v881 = v421;
                                  v839 = (SIZE_T)v846;
                                  v833 = v422;
                                  v407 = RtlULongLongAdd(v424, 4LL, (__int64 *)&v847);
                                  if ( v407 < 0 )
                                    goto LABEL_449;
                                  if ( v847 > (unsigned __int64)v882 )
                                    goto LABEL_436;
                                  v407 = RtlUIntAdd(4u, *v425, (int *)&v823);
                                  if ( v407 < 0 )
                                    goto LABEL_450;
                                  v407 = RtlULongLongAdd(v828, (unsigned int)v823, (__int64 *)&v857);
                                  v835 = v426;
                                  v830 = v427;
                                  v825 = v428;
                                  v846 = (LPVOID)v839;
                                  v838 = (SIZE_T)v118;
                                  v827 = (LPVOID)v853;
                                  if ( v407 < 0 )
                                    goto LABEL_449;
                                  v424 = v857;
                                  v429 = v882;
                                  v828 = v857;
                                  v827 = (LPVOID)v853;
                                  v846 = (LPVOID)v839;
                                  if ( v857 > (unsigned __int64)v882 )
                                  {
                                    v407 = -1073741811;
                                    v830 = v833;
                                    v825 = (LPVOID)v881;
                                    v835 = v880;
                                    goto LABEL_450;
                                  }
                                  LODWORD(v826) = v826 + 1;
                                  v423 = v853;
                                  v420 = v880;
                                  v422 = v833;
                                  v421 = v881;
                                  v835 = v880;
                                  v830 = v833;
                                  v825 = (LPVOID)v881;
                                  v838 = (SIZE_T)v118;
                                  if ( v857 >= (unsigned __int64)v882 )
                                  {
                                    v846 = (LPVOID)v839;
                                    v835 = v880;
                                    v830 = v833;
                                    v825 = (LPVOID)v881;
                                    v838 = (SIZE_T)v118;
                                    v827 = (LPVOID)v853;
                                    goto LABEL_438;
                                  }
                                }
                              }
                              v424 = v828;
                              v429 = v882;
LABEL_438:
                              if ( (LPVOID)v424 != v429 )
                              {
LABEL_436:
                                v407 = -1073741811;
                                goto LABEL_450;
                              }
                            }
                            v430 = v831;
                            if ( v831 )
                            {
                              v431 = GetProcessHeap();
                              v407 = 0;
                              v829 = (SIZE_T)HeapAlloc(v431, 8u, v831);
                              v432 = (void *)v829;
                              if ( !v829 )
                              {
                                v407 = -1073741801;
                                goto LABEL_450;
                              }
                              v430 = v831;
                            }
                            else
                            {
                              v432 = (void *)v829;
                            }
                            if ( v837 )
                              memcpy_0(v432, v837, v430);
                            v858[1] = (LPVOID)v829;
                            LODWORD(v858[0]) = v826;
                            v118 = (_DWORD *)v838;
                            if ( v836 != (_DWORD)v826 )
                              v407 = -1073741762;
                            goto LABEL_450;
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
LABEL_270:
        if ( !v118 )
          goto LABEL_272;
        goto LABEL_271;
      }
      v198 = (int)v823;
      *v195 = v839;
      LODWORD(dwBytes) = v198;
      v199 = GetProcessHeap();
      v200 = HeapAlloc(v199, 8u, (unsigned int)v839);
      if ( v200 )
      {
        v202 = v880;
        *((_QWORD *)v880 + 1) = v200;
        v203 = (void *)v202[1];
        v880 = v202;
        memcpy_0(v203, Src, (unsigned int)v839);
        LODWORD(v823) = v198;
        v204 = v880;
        v881 = (SIZE_T)v118;
        *((_DWORD *)v880 + 4) = 160;
        v205 = GetProcessHeap();
        v206 = HeapAlloc(v205, 8u, 0xA0uLL);
        if ( !v206 )
        {
LABEL_207:
          v196 = -1073741801;
          v210 = v880;
          pcchLength = *((_QWORD *)v880 + 1);
          if ( pcchLength )
          {
            v211 = GetProcessHeap();
            HeapFree(v211, 0, (LPVOID)pcchLength);
            v210 = v880;
            *((_QWORD *)v880 + 1) = 0LL;
          }
          pcchLength = v210[3];
          if ( pcchLength )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, (LPVOID)pcchLength);
            v210 = v880;
            *((_QWORD *)v880 + 3) = 0LL;
          }
          pcchLength = v210[5];
          if ( pcchLength )
          {
            v213 = GetProcessHeap();
            HeapFree(v213, 0, (LPVOID)pcchLength);
            *((_QWORD *)v880 + 5) = 0LL;
          }
          v214 = GetProcessHeap();
          HeapFree(v214, 0, v880);
          v197 = v833;
          goto LABEL_215;
        }
        v204[3] = v206;
        v207 = (_OWORD *)v204[3];
        LODWORD(dwBytes) = (_DWORD)v823;
        *v207 = xmmword_18054ABD0[0];
        v207[1] = xmmword_18054ABD0[1];
        v207[2] = xmmword_18054ABD0[2];
        v207[3] = xmmword_18054ABD0[3];
        v207[4] = xmmword_18054ABD0[4];
        v207[5] = xmmword_18054ABD0[5];
        v207[6] = xmmword_18054ABD0[6];
        v207[7] = xmmword_18054ABD0[7];
        v207[8] = xmmword_18054ABD0[8];
        v207[9] = xmmword_18054ABD0[9];
        *((_DWORD *)v204 + 8) = 8;
        v208 = GetProcessHeap();
        v209 = HeapAlloc(v208, 8u, 8uLL);
        if ( v209 )
        {
          v204[5] = v209;
          v215 = v880;
          v196 = 0;
          **((_QWORD **)v880 + 5) = qword_18054AD20;
          v197 = v215;
          v833 = 0LL;
          goto LABEL_215;
        }
        v201 = (int)v823;
        v118 = (_DWORD *)v881;
        v880 = v204;
      }
      else
      {
        v201 = v198;
      }
      LODWORD(dwBytes) = v201;
      goto LABEL_207;
    }
  }
  v4 = -805306367;
  LODWORD(v822) = -805306367;
LABEL_271:
  v264 = GetProcessHeap();
  HeapFree(v264, 0, v118);
LABEL_272:
  v265 = v825;
  if ( v825 )
  {
    pcchLength = *((_QWORD *)v825 + 1);
    if ( pcchLength )
    {
      v266 = GetProcessHeap();
      HeapFree(v266, 0, (LPVOID)pcchLength);
      v265[1] = 0LL;
    }
    pcchLength = v265[3];
    if ( pcchLength )
    {
      v267 = GetProcessHeap();
      HeapFree(v267, 0, (LPVOID)pcchLength);
      v265[3] = 0LL;
    }
    pcchLength = v265[5];
    if ( pcchLength )
    {
      v268 = GetProcessHeap();
      HeapFree(v268, 0, (LPVOID)pcchLength);
      v265[5] = 0LL;
    }
    v269 = GetProcessHeap();
    HeapFree(v269, 0, v265);
  }
  v270 = v827;
  if ( v827 )
  {
    v271 = GetProcessHeap();
    HeapFree(v271, 0, v270);
  }
  v272 = v830;
  if ( v830 )
  {
    v273 = GetProcessHeap();
    HeapFree(v273, 0, v272);
  }
  v274 = v835;
  if ( v835 )
  {
    pcchLength = *((_QWORD *)v835 + 1);
    if ( pcchLength )
    {
      v275 = GetProcessHeap();
      HeapFree(v275, 0, (LPVOID)pcchLength);
      v274[1] = 0LL;
    }
    pcchLength = v274[3];
    if ( pcchLength )
    {
      v276 = GetProcessHeap();
      HeapFree(v276, 0, (LPVOID)pcchLength);
      v274[3] = 0LL;
    }
    pcchLength = v274[5];
    if ( pcchLength )
    {
      v277 = GetProcessHeap();
      HeapFree(v277, 0, (LPVOID)pcchLength);
      v274[5] = 0LL;
    }
    v278 = GetProcessHeap();
    HeapFree(v278, 0, v274);
  }
  v279 = v846;
  if ( v846 )
  {
    v280 = GetProcessHeap();
    HeapFree(v280, 0, v279);
  }
  if ( v4 < 0 )
    goto LABEL_27;
  if ( !LODWORD(v858[0]) )
  {
LABEL_296:
    v4 = -1073425151;
    goto LABEL_26;
  }
  if ( !v858[1] )
  {
LABEL_453:
    v4 = -1073741811;
    goto LABEL_26;
  }
  v433 = v858[1];
  pcchLength = (size_t)v858[1];
  v4 = RtlULongLongAdd((unsigned __int64)v858[1], 4LL, (__int64 *)&pcchLength);
  LODWORD(v822) = v4;
  if ( v4 < 0 )
  {
LABEL_146:
    v2 = 0;
    goto LABEL_28;
  }
  v435 = (int *)pcchLength;
  if ( !*v433 )
    v435 = 0LL;
  if ( *v433 != (_DWORD)v434 )
    goto LABEL_70;
  v4 = *v435;
  LODWORD(v822) = v4;
  if ( v4 == -805306333 )
  {
    LODWORD(v826) = -2147024774;
  }
  else
  {
    LODWORD(v826) = v4;
    if ( v4 != -2147024774 )
    {
      LODWORD(v826) = v4;
      if ( v4 < 0 )
        goto LABEL_27;
    }
  }
  if ( LODWORD(v858[0]) != 6 )
    goto LABEL_296;
  if ( !v858[1] )
    goto LABEL_453;
  v436 = v858[1];
  Src = v858[1];
  v437 = v434;
  do
  {
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v436, v437, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, v438, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    v436 = Src;
  }
  while ( v439 == -1 );
  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, v437, (__int64 *)&Src);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  v442 = (size_t *)Src;
  if ( !v440 )
    v442 = 0LL;
  if ( v440 != 8 )
    goto LABEL_70;
  pcchLength = *v442;
  if ( !v858[1] )
    goto LABEL_453;
  v443 = v858[1];
  Src = v858[1];
  do
  {
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v443, v441, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, v444, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    v443 = Src;
  }
  while ( (unsigned int)(v445 + 1) < 2 );
  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, v441, (__int64 *)&Src);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  v448 = (unsigned int *)Src;
  if ( !v446 )
    v448 = 0LL;
  if ( v446 != (_DWORD)v447 )
    goto LABEL_70;
  v836 = *v448;
  if ( !v858[1] )
    goto LABEL_453;
  v449 = v858[1];
  Src = v858[1];
  do
  {
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v449, v447, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, v450, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    v449 = Src;
  }
  while ( (unsigned int)(v451 + 1) < 3 );
  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  v453 = Src;
  if ( !v452 )
    v453 = 0LL;
  v847 = (SIZE_T)v453;
  if ( !v858[1] )
    goto LABEL_453;
  v454 = v858[1];
  Src = v858[1];
  do
  {
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)v454, 4LL, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, v455, (__int64 *)&Src);
    v4 = (int)v822;
    if ( (int)v822 < 0 )
      goto LABEL_27;
    v454 = Src;
  }
  while ( (unsigned int)(v456 + 1) < 4 );
  LODWORD(v822) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
  v4 = (int)v822;
  if ( (int)v822 < 0 )
    goto LABEL_27;
  v459 = (unsigned int *)Src;
  if ( !v457 )
    v459 = 0LL;
  if ( v457 != v458 )
  {
LABEL_70:
    v4 = -1073741789;
    goto LABEL_26;
  }
  v831 = *v459;
  if ( !v858[1] )
    goto LABEL_453;
  v460 = v858[1];
  Src = v858[1];
  do
  {
    LODWORD(v823) = *v460;
    v4 = RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&Src);
    LODWORD(v822) = v4;
    if ( v4 < 0 )
      goto LABEL_146;
    v4 = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v823, (__int64 *)&Src);
    LODWORD(v822) = v4;
    if ( v4 < 0 )
      goto LABEL_146;
    v460 = Src;
  }
  while ( (unsigned int)(v461 + 1) < 5 );
  v462 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
  v70 = 0;
  LODWORD(v822) = v462;
  v4 = v462;
  if ( v462 < 0 )
  {
    LODWORD(v822) = v462;
LABEL_512:
    v2 = v70;
  }
  else
  {
    v465 = (int *)Src;
    if ( !v463 )
      v465 = 0LL;
    if ( v463 != 4 )
    {
      v4 = -1073741789;
LABEL_511:
      LODWORD(v822) = v4;
      goto LABEL_512;
    }
    if ( v848 != pcchLength )
      goto LABEL_296;
    v70 = *v465;
    HIDWORD(dwBytes) = *v465;
    v863 = v836;
    if ( v831 > 4 || (unsigned int)v464 > 4 )
    {
      v4 = -2147024774;
      goto LABEL_511;
    }
    memcpy_0(v59, (const void *)v847, v464);
    v2 = HIDWORD(dwBytes);
    if ( (_DWORD)v826 )
    {
      v4 = v826;
      LODWORD(v822) = v826;
    }
  }
LABEL_28:
  Size = 0LL;
  v33 = lpMem;
  if ( lpMem )
  {
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v33);
    lpMem = 0LL;
  }
  v858[0] = 0LL;
  v35 = v858[1];
  if ( v858[1] )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v35);
    v35 = 0LL;
    v858[1] = 0LL;
  }
  if ( v5 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v5);
  }
  if ( v6 )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v6);
  }
  if ( v4 < 0 )
  {
    v1 = v859;
    goto LABEL_856;
  }
  if ( v2 )
  {
    v851 = v35;
    *(_OWORD *)v862 = 0LL;
    v39 = v35;
    v40 = v35;
    v41 = GetProcessHeap();
    v42 = HeapAlloc(v41, 8u, 0xA0uLL);
    if ( !v42 )
      goto LABEL_667;
    v39 = v42;
    *v42 = xmmword_18054AC80[0];
    v42[1] = xmmword_18054AC80[1];
    v42[2] = xmmword_18054AC80[2];
    v42[3] = xmmword_18054AC80[3];
    v42[4] = xmmword_18054AC80[4];
    v42[5] = xmmword_18054AC80[5];
    v42[6] = xmmword_18054AC80[6];
    v42[7] = xmmword_18054AC80[7];
    v42[8] = xmmword_18054AC80[8];
    v42[9] = xmmword_18054AC80[9];
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, 8uLL);
    v45 = v44;
    if ( !v44 )
      goto LABEL_667;
    *v44 = qword_18054AC70;
    pcchLength = __rdtsc();
    LODWORD(v829) = (_DWORD)v35;
    v40 = v45;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v823) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(0, (int)v823, (int *)&v829) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(4u, 160, (int *)&v823) < 0 )
      goto LABEL_667;
    v46 = RtlUIntAdd(v829, (int)v823, (int *)&v829);
    if ( (v47 | v46) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v823) < 0 )
      goto LABEL_667;
    v48 = RtlUIntAdd(v829, (int)v823, (int *)&v829);
    if ( (v49 | v48) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v823) < 0 )
      goto LABEL_667;
    v50 = RtlUIntAdd(v829, (int)v823, (int *)&v829);
    if ( (v51 | v50) < 0 )
      goto LABEL_667;
    HIDWORD(v850) = v829;
    v52 = v829;
    v53 = GetProcessHeap();
    v54 = HeapAlloc(v53, 8u, v52);
    if ( !v54 )
      goto LABEL_667;
    v851 = v54;
    LODWORD(v850) = 0;
    v828 = (size_t)v54;
    v837 = v45;
    v834 = v39;
    if ( (int)RtlULongLongAdd((unsigned __int64)v54, 4LL, (__int64 *)&v849) < 0
      || v56 + 2 > (_DWORD *)((char *)v56 + HIDWORD(v850)) )
    {
      goto LABEL_667;
    }
    v57 = v849;
    *v56 = 4;
    *v57 = 4;
    v58 = v850 + 1;
    LODWORD(v850) = v850 + 1;
    if ( v851 )
    {
      v466 = (int *)v851;
      v828 = (size_t)v851;
      LODWORD(v823) = 0;
      if ( v58 )
      {
        while ( (int)RtlUIntAdd(4u, *v466, (int *)&v836) >= 0 && (int)RtlULongLongAdd(v467, v836, (__int64 *)&v828) >= 0 )
        {
          v466 = (int *)v828;
          LODWORD(v823) = (_DWORD)v823 + 1;
          v837 = v45;
          v834 = v39;
          if ( (unsigned int)v823 >= v468 )
            goto LABEL_522;
        }
        goto LABEL_667;
      }
LABEL_522:
      if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v849) < 0
        || (char *)v469 + v470 + 4 > (char *)v851 + HIDWORD(v850) )
      {
        goto LABEL_667;
      }
      *v469 = v470;
      memcpy_0(v849, v39, v470);
    }
    else if ( (int)RtlUIntAdd(4u, v55, (int *)&v823) < 0
           || (int)RtlUIntAdd(HIDWORD(v850), (int)v823, (int *)&v850 + 1) < 0 )
    {
      goto LABEL_667;
    }
    v471 = v850 + 1;
    LODWORD(v850) = v850 + 1;
    if ( !v45 )
      goto LABEL_667;
    if ( v851 )
    {
      v472 = (int *)v851;
      v828 = (size_t)v851;
      LODWORD(v823) = 0;
      if ( v471 )
      {
        while ( (int)RtlUIntAdd(4u, *v472, (int *)&v836) >= 0 && (int)RtlULongLongAdd(v473, v836, (__int64 *)&v828) >= 0 )
        {
          v472 = (int *)v828;
          LODWORD(v823) = (_DWORD)v823 + 1;
          v837 = v45;
          v834 = v39;
          if ( (unsigned int)v823 >= v474 )
            goto LABEL_534;
        }
        goto LABEL_667;
      }
LABEL_534:
      if ( (int)RtlULongLongAdd((unsigned __int64)v472, 4LL, (__int64 *)&v849) < 0
        || v475 + 3 > (_DWORD *)((char *)v851 + HIDWORD(v850)) )
      {
        goto LABEL_667;
      }
      *v475 = 8;
      memcpy_0(v849, v45, 8uLL);
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v823) < 0
           || (int)RtlUIntAdd(HIDWORD(v850), (int)v823, (int *)&v850 + 1) < 0 )
    {
      goto LABEL_667;
    }
    v476 = v850 + 1;
    LODWORD(v850) = v850 + 1;
    if ( v851 )
    {
      v477 = (int *)v851;
      v478 = 0;
      v828 = (size_t)v851;
      if ( v476 )
      {
        while ( (int)RtlUIntAdd(4u, *v477, (int *)&v823) >= 0
             && (int)RtlULongLongAdd(v479, (unsigned int)v823, (__int64 *)&v828) >= 0 )
        {
          v477 = (int *)v828;
          ++v478;
          v837 = v40;
          v834 = v39;
          if ( v478 >= v480 )
            goto LABEL_545;
        }
        goto LABEL_667;
      }
LABEL_545:
      if ( (int)RtlULongLongAdd((unsigned __int64)v477, 4LL, (__int64 *)&v849) < 0
        || v481 + 3 > (_DWORD *)((char *)v851 + HIDWORD(v850)) )
      {
        goto LABEL_667;
      }
      v482 = v849;
      v483 = pcchLength;
      *v481 = 8;
      *v482 = v483;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v823) < 0
           || (int)RtlUIntAdd(HIDWORD(v850), (int)v823, (int *)&v850 + 1) < 0 )
    {
      goto LABEL_667;
    }
    LODWORD(v850) = v850 + 1;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v823) < 0
      || (int)RtlUIntAdd(v484, v484 + 4, (int *)&v826) < 0
      || (int)RtlUIntAdd(v485, v826, (int *)&v823) < 0 )
    {
      goto LABEL_667;
    }
    v486 = 0LL;
    dwBytes = (unsigned int)v823;
    v838 = 0LL;
    v825 = 0LL;
    v827 = 0LL;
    v836 = 0;
    v830 = 0LL;
    v835 = 0LL;
    v846 = 0LL;
    v853 = __rdtsc();
    v855 = 8;
    v487 = RtlUIntAdd(8u, SHIDWORD(v850), (int *)&v855);
    if ( v487 >= 0 )
    {
      v489 = (v855 + 7) & 0xFFFFFFF8;
      if ( v489 < v855 )
        goto LABEL_667;
      v855 = (v855 + 7) & 0xFFFFFFF8;
      v490 = v489;
      v491 = GetProcessHeap();
      v492 = HeapAlloc(v491, 8u, v490);
      v857 = (SIZE_T)v492;
      if ( !v492 )
        goto LABEL_667;
      v843 = v492;
      *v492 = v850;
      v493 = RtlULongLongAdd((unsigned __int64)v492, 4LL, (__int64 *)&v843);
      v847 = v494;
      v487 = v493;
      v837 = v40;
      v834 = v39;
      if ( v493 < 0
        || (v495 = v843,
            *(_DWORD *)v843 = HIDWORD(v850),
            v496 = RtlULongLongAdd((unsigned __int64)v495, 4LL, (__int64 *)&v843),
            v847 = v497,
            v487 = v496,
            v837 = v40,
            v834 = v39,
            v496 < 0) )
      {
        v498 = GetProcessHeap();
        HeapFree(v498, 0, (LPVOID)v847);
        v488 = 0;
      }
      else
      {
        *(_QWORD *)(v855 + v497 - 8) = v853;
        memcpy_0(v843, v851, HIDWORD(v850));
        v486 = (unsigned __int8 *)v857;
        v488 = v855;
        v838 = v857;
        v837 = v40;
        v834 = v39;
      }
    }
    v499 = v487 | 0x10000000;
    if ( v499 < 0 )
      goto LABEL_628;
    v880 = 0LL;
    if ( v486 )
    {
      v500 = v488;
      v848 = v488;
      if ( !v488 || (v853 = v488 + 8LL, (v828 = (size_t)DirectUI::HAlloc((DirectUI *)v853)) == 0) )
      {
        v499 = -805306367;
LABEL_629:
        v605 = GetProcessHeap();
        HeapFree(v605, 0, v486);
LABEL_630:
        v606 = v825;
        if ( v825 )
        {
          v607 = (void *)*((_QWORD *)v825 + 1);
          if ( v607 )
          {
            v608 = GetProcessHeap();
            HeapFree(v608, 0, v607);
            v606[1] = 0LL;
          }
          v609 = (void *)v606[3];
          if ( v609 )
          {
            v610 = GetProcessHeap();
            HeapFree(v610, 0, v609);
            v606[3] = 0LL;
          }
          v611 = (void *)v606[5];
          if ( v611 )
          {
            v612 = GetProcessHeap();
            HeapFree(v612, 0, v611);
            v606[5] = 0LL;
          }
          v613 = GetProcessHeap();
          HeapFree(v613, 0, v606);
        }
        v614 = v827;
        if ( v827 )
        {
          v615 = GetProcessHeap();
          HeapFree(v615, 0, v614);
        }
        v616 = v830;
        if ( v830 )
        {
          v617 = GetProcessHeap();
          HeapFree(v617, 0, v616);
        }
        v618 = v835;
        if ( v835 )
        {
          v619 = (void *)*((_QWORD *)v835 + 1);
          if ( v619 )
          {
            v620 = GetProcessHeap();
            HeapFree(v620, 0, v619);
            v618[1] = 0LL;
          }
          v621 = (void *)v618[3];
          if ( v621 )
          {
            v622 = GetProcessHeap();
            HeapFree(v622, 0, v621);
            v618[3] = 0LL;
          }
          v623 = (void *)v618[5];
          if ( v623 )
          {
            v624 = GetProcessHeap();
            HeapFree(v624, 0, v623);
            v618[5] = 0LL;
          }
          v625 = GetProcessHeap();
          HeapFree(v625, 0, v618);
        }
        v626 = v846;
        if ( v846 )
        {
          v627 = GetProcessHeap();
          HeapFree(v627, 0, v626);
        }
        if ( v499 >= 0 )
        {
          if ( LODWORD(v862[0]) )
          {
            v628 = v862[1];
            if ( v862[1] )
            {
              v848 = (SIZE_T)v862[1];
              if ( (int)RtlULongLongAdd((unsigned __int64)v862[1], 4LL, (__int64 *)&v848) >= 0 )
              {
                v630 = (int *)v848;
                if ( !*v628 )
                  v630 = 0LL;
                if ( *v628 == 4 && *v630 >= 0 && v628 && LODWORD(v862[0]) > 1 )
                {
                  Src = v628;
                  while ( (int)RtlULongLongAdd((unsigned __int64)v629, 4LL, (__int64 *)&Src) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)Src, v631, (__int64 *)&Src) >= 0 )
                  {
                    v629 = Src;
                    if ( v632 != -1 )
                    {
                      RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
                      goto LABEL_667;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_667;
      }
      v501 = 0;
      v502 = 0LL;
      v832 = 0;
      if ( v500 )
      {
        do
          v501 ^= v486[v502++];
        while ( v502 < v500 );
        v832 = v501;
      }
      v503 = v828;
      v843 = (void *)v828;
      v882 = (LPVOID)0xC81ECB17B1B54A58LL;
      v504 = -1;
      LODWORD(v826) = 0;
      v831 = 0;
      v505 = v486;
      v506 = 0;
      v507 = v500 & 7;
      if ( (v500 & 7) != 0 )
      {
        v508 = 0;
        v509 = 0;
        LODWORD(v823) = 0;
        v510 = 56;
        do
        {
          v511 = *v505++;
          if ( (unsigned int)v508 >= 4 )
            v509 |= v511 << v510;
          else
            v506 |= v511 << (v510 - 32);
          v510 -= 8;
          v508 = (_DWORD)v823 + 1;
          LODWORD(v826) = v509;
          v831 = v506;
          LODWORD(v823) = v508;
        }
        while ( v508 < (int)v507 );
        v512 = v843;
        v506 ^= 0xB17A307A;
        v513 = v509 ^ 0x42F6B18D;
        v847 = (SIZE_T)v505;
        v837 = v40;
        v514 = 0;
        v834 = v39;
        v515 = v506;
        v838 = (SIZE_T)v486;
        v516 = v513;
        do
        {
          pcchLength = (size_t)(v512 + 1);
          if ( v514 >= 4 )
          {
            v516 = __ROL4__(v516, 8);
            v517 = v516;
          }
          else
          {
            v515 = __ROL4__(v515, 8);
            v517 = v515;
          }
          *v512 = v517;
          ++v514;
          v512 = (_BYTE *)pcchLength;
        }
        while ( v514 < (int)v507 );
        v500 = v848;
        v503 = pcchLength;
        v505 = (unsigned __int8 *)v847;
        v843 = (void *)pcchLength;
        if ( v507 <= 4 )
        {
          v504 = 0;
          if ( v507 >= 4 )
            goto LABEL_581;
          v506 = v506 >> (8 * (4 - v507)) << (8 * (4 - v507));
        }
        else
        {
          v504 = v513 >> (8 * (8 - v507)) << (8 * (8 - v507));
        }
        v503 = (size_t)v843;
      }
LABEL_581:
      v518 = v500 >> 3;
      if ( v500 >> 3 )
      {
        v519 = (_BYTE *)(v503 + 7);
        v520 = v826;
        v521 = v505 + 2;
        v522 = WORD2(v882);
        v523 = v518;
        LODWORD(v823) = WORD1(v882);
        LODWORD(v829) = HIWORD(v882);
        v524 = v831;
        do
        {
          v525 = *(v521 - 1) | (*(v521 - 2) << 8);
          v526 = v521[2] << 8;
          v527 = *v521;
          v521 += 8;
          v528 = *(v521 - 7) | ((v527 | (v525 << 8)) << 8);
          v529 = *(v521 - 3) | ((*(v521 - 4) | ((*(v521 - 5) | v526) << 8)) << 8);
          v530 = v529 ^ v504;
          v531 = v528 ^ HIDWORD(v882) ^ (v530 - 19032) ^ v506;
          v532 = (__ROR4__(v531, 7) + WORD1(v882) * __ROR4__(HIDWORD(v882) ^ v531, 15)) ^ v530;
          v533 = (v522 * __ROR4__(v532 - 1313519016, 9) - __ROR4__(v532, 10)) ^ v531;
          v534 = (__ROL4__(v533, 5) + HIWORD(v882) * __ROL4__(v522 ^ v533, 4)) ^ v532;
          v535 = (HIDWORD(v882) - (v534 ^ 0xB1B54A58)) ^ v533;
          v536 = (WORD1(v882) * (v535 - 19032) - (v535 >> 6)) ^ v534;
          v537 = (19032 * (v522 ^ __ROR4__(v536, 15))) ^ v535;
          v538 = (v522 * (HIWORD(v882) + __ROR4__(~v537, 3))) ^ v536;
          v539 = (v538 - 19032 - HIDWORD(v882)) ^ v537;
          v540 = ((_DWORD)v823 * (v829 ^ v539)) ^ __ROR4__(v539, 10) ^ v538;
          v541 = __ROR4__(v540, 3) ^ (v522 * __ROL4__(v540 ^ 0x4A58, 6)) ^ v539;
          v542 = (19032 * (__ROR4__(v541, 15) - HIWORD(v882))) ^ v540;
          v543 = (v542 >> 15) ^ (19032 * __ROL4__(v542 - v522, 3)) ^ (v542 >> 1) ^ (19032 * (HIWORD(v882) ^ v542)) ^ v541;
          v544 = (WORD1(v882) * (v543 - v522) - (v543 >> 13)) ^ v542;
          v545 = __ROR4__(v544, 11) ^ (v522 * __ROR4__(-1313519016 - v544, 9)) ^ v543;
          v546 = (v545 + 1313519016 - HIWORD(v882)) ^ v544;
          v547 = (19032 * ((unsigned int)v823 ^ v546) - __ROR4__(v546, 7)) ^ v545;
          v548 = (WORD1(v882) * __ROL4__(HIWORD(v882) ^ v547, 4) - __ROR4__(v547, 16)) ^ v546;
          v549 = (__ROR4__(v548, 4) + v522 * __ROR4__(-1313519016 - v548, 10)) ^ v547;
          v550 = __ROR4__(v549, 9) ^ (HIWORD(v882) * __ROR4__(v549 + 1313519016, 4)) ^ v548;
          v551 = (19032 * __ROL4__(v550 ^ HIDWORD(v882), 8) - __ROL4__(v550, 2)) ^ v549;
          v552 = (WORD1(v882) * __ROR4__(HIDWORD(v882) - v551, 11) - __ROR4__(v551, 12)) ^ v550;
          v553 = (v552 >> 8) ^ (v522 * (WORD1(v882) ^ v552)) ^ v551;
          v554 = v553 ^ HIDWORD(v882) ^ v552 ^ 0xB1B54A58;
          v555 = v524 ^ v553;
          *(v519 - 4) = v555;
          v556 = v520 ^ v554;
          *v519 = v556;
          v524 = v528;
          v557 = __ROR4__(v555, 8);
          v520 = v529;
          *(v519 - 5) = v557;
          v519 += 8;
          v558 = __ROR4__(v556, 8);
          *(v519 - 9) = v558;
          v559 = __ROR4__(v557, 8);
          *(v519 - 14) = v559;
          v560 = __ROR4__(v558, 8);
          *(v519 - 10) = v560;
          v561 = __ROR4__(v559, 8);
          v562 = __ROR4__(v560, 8);
          *(v519 - 15) = v561;
          *(v519 - 11) = v562;
          v504 = __ROR4__(v562, 8);
          v506 = __ROR4__(v561, 8);
          --v523;
        }
        while ( v523 );
        v501 = v832;
        v4 = (int)v822;
        v39 = v834;
        v40 = v837;
        v486 = (unsigned __int8 *)v838;
        v500 = v848;
      }
      *(_QWORD *)(v828 + v500) = v501;
      v563 = v853;
      v879 = 160LL;
      v564 = GetProcessHeap();
      v565 = (int *)HeapAlloc(v564, 8u, 0x30uLL);
      v566 = v565;
      if ( v565 )
      {
        *v565 = v563;
        v578 = GetProcessHeap();
        v579 = HeapAlloc(v578, 8u, v563);
        if ( v579 )
        {
          *((_QWORD *)v566 + 1) = v579;
          memcpy_0(v579, (const void *)v828, v563);
          v566[4] = 160;
          v580 = GetProcessHeap();
          v581 = HeapAlloc(v580, 8u, 0xA0uLL);
          if ( v581 )
          {
            *((_QWORD *)v566 + 3) = v581;
            *v581 = xmmword_18054ABD0[0];
            v581[1] = xmmword_18054ABD0[1];
            v581[2] = xmmword_18054ABD0[2];
            v581[3] = xmmword_18054ABD0[3];
            v581[4] = xmmword_18054ABD0[4];
            v581[5] = xmmword_18054ABD0[5];
            v581[6] = xmmword_18054ABD0[6];
            v581[7] = xmmword_18054ABD0[7];
            v581[8] = xmmword_18054ABD0[8];
            v581[9] = xmmword_18054ABD0[9];
            v566[8] = 8;
            v582 = GetProcessHeap();
            v583 = HeapAlloc(v582, 8u, 8uLL);
            v567 = 0;
            if ( v583 )
            {
              *((_QWORD *)v566 + 5) = v583;
              *v583 = qword_18054AD20;
              v880 = 0LL;
LABEL_588:
              v825 = v566;
              v568 = GetProcessHeap();
              HeapFree(v568, 0, (LPVOID)v828);
              v569 = v880;
              if ( v880 )
              {
                v848 = *((_QWORD *)v880 + 1);
                if ( v848 )
                {
                  v570 = GetProcessHeap();
                  HeapFree(v570, 0, (LPVOID)v848);
                  v569 = v880;
                  *((_QWORD *)v880 + 1) = 0LL;
                }
                v848 = v569[3];
                if ( v848 )
                {
                  v571 = GetProcessHeap();
                  HeapFree(v571, 0, (LPVOID)v848);
                  v569 = v880;
                  *((_QWORD *)v880 + 3) = 0LL;
                }
                v848 = v569[5];
                if ( v848 )
                {
                  v572 = GetProcessHeap();
                  HeapFree(v572, 0, (LPVOID)v848);
                  *((_QWORD *)v880 + 5) = 0LL;
                }
                v573 = GetProcessHeap();
                HeapFree(v573, 0, v880);
                v825 = v566;
              }
              v499 = v567 | 0x10000000;
              if ( v499 < 0 )
                goto LABEL_628;
              v574 = *v566;
              v843 = v566;
              LODWORD(v829) = 4;
              v575 = RtlUIntAdd(4u, v574, (int *)&v829);
              if ( v575 >= 0 )
              {
                v575 = RtlUIntAdd(v829, v576, (int *)&v829);
                if ( v575 >= 0 )
                {
                  v575 = RtlUIntAdd(v829, v566[4], (int *)&v829);
                  if ( v575 >= 0 )
                  {
                    v575 = RtlUIntAdd(v829, v577, (int *)&v829);
                    if ( v575 >= 0 )
                    {
                      v575 = RtlUIntAdd(v829, v566[8], (int *)&v829);
                      if ( v575 >= 0 )
                      {
                        LODWORD(v823) = v829;
                        v588 = v829;
                        v589 = GetProcessHeap();
                        v590 = HeapAlloc(v589, 8u, v588);
                        v839 = (SIZE_T)v590;
                        if ( !v590 )
                          goto LABEL_702;
                        v880 = v590;
                        *v590 = *(_DWORD *)v843;
                        v591 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (__int64 *)&v880);
                        v881 = v593;
                        v566 = (int *)v592;
                        v825 = v592;
                        v575 = v591;
                        if ( v591 < 0 )
                          goto LABEL_623;
                        memcpy_0(v880, v592[1], *(unsigned int *)v592);
                        v575 = RtlULongLongAdd((unsigned __int64)v880, (unsigned int)*v566, (__int64 *)&v880);
                        v881 = v839;
                        v825 = v566;
                        if ( v575 < 0 )
                          goto LABEL_623;
                        v594 = v880;
                        *(_DWORD *)v880 = v566[4];
                        v595 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (__int64 *)&v880);
                        v881 = v596;
                        v575 = v595;
                        v825 = v566;
                        if ( v595 < 0 )
                          goto LABEL_623;
                        memcpy_0(v880, *((const void **)v566 + 3), (unsigned int)v566[4]);
                        v575 = RtlULongLongAdd((unsigned __int64)v880, (unsigned int)v566[4], (__int64 *)&v880);
                        v881 = v839;
                        v825 = v566;
                        if ( v575 < 0 )
                          goto LABEL_623;
                        v597 = v880;
                        *(_DWORD *)v880 = v566[8];
                        v598 = RtlULongLongAdd((unsigned __int64)v597, 4LL, (__int64 *)&v880);
                        v881 = v599;
                        v575 = v598;
                        v825 = v566;
                        if ( v598 < 0
                          || (memcpy_0(v880, *((const void **)v566 + 5), (unsigned int)v566[8]),
                              v575 = RtlULongLongAdd((unsigned __int64)v880, (unsigned int)v566[8], (__int64 *)&v880),
                              v825 = v566,
                              v881 = v839,
                              v575 < 0) )
                        {
LABEL_623:
                          v600 = GetProcessHeap();
                          HeapFree(v600, 0, (LPVOID)v881);
                        }
                        else
                        {
                          v827 = (LPVOID)v839;
                          v836 = (unsigned int)v823;
                          v825 = v566;
                        }
                      }
                    }
                  }
                }
              }
              v499 = v575 | 0x10000000;
              if ( v499 < 0 )
                goto LABEL_628;
              v861 = 8;
              v601 = RtlUIntAdd(8u, dwBytes, (int *)&v861);
              v499 = v601 | 0x10000000;
              if ( v601 < 0 )
                goto LABEL_628;
              v604 = (v861 + 7) & 0xFFFFFFF8;
              if ( v604 < v861 )
              {
                v499 = -1073741675;
                goto LABEL_628;
              }
              v864 = (v861 + 7) & 0xFFFFFFF8;
              v827 = v603;
              v825 = v566;
              v499 = RtlUIntAdd(v604, v602, (int *)&v864);
              if ( v499 < 0 )
                goto LABEL_628;
              v825 = v566;
              v827 = v639;
              if ( !v851 )
                goto LABEL_679;
              v825 = v566;
              v827 = v639;
              if ( (unsigned int)v850 <= 1 )
                goto LABEL_679;
              v640 = v851;
              Src = v851;
              do
              {
                v499 = RtlULongLongAdd((unsigned __int64)v640, 4LL, (__int64 *)&Src);
                if ( v499 < 0 )
                  goto LABEL_628;
                v499 = RtlULongLongAdd((unsigned __int64)Src, v641, (__int64 *)&Src);
                if ( v499 < 0 )
                  goto LABEL_628;
                v640 = Src;
              }
              while ( v642 == -1 );
              LODWORD(v823) = *(_DWORD *)Src;
              v499 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
              if ( v499 < 0 )
                goto LABEL_628;
              if ( !v851 || (unsigned int)v850 <= 2 )
              {
LABEL_679:
                v499 = -1073741811;
                goto LABEL_628;
              }
              v643 = v851;
              Src = v851;
              do
              {
                v499 = RtlULongLongAdd((unsigned __int64)v643, 4LL, (__int64 *)&Src);
                if ( v499 < 0 )
                  goto LABEL_628;
                v499 = RtlULongLongAdd((unsigned __int64)Src, v644, (__int64 *)&Src);
                if ( v499 < 0 )
                  goto LABEL_628;
                v643 = Src;
              }
              while ( (unsigned int)(v645 + 1) < 2 );
              v499 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
              if ( v499 < 0
                || (LODWORD(v829) = 4, v499 = RtlUIntAdd(4u, v864, (int *)&v829), v499 < 0)
                || (v499 = RtlUIntAdd(v829, v646, (int *)&v829), v499 < 0)
                || (v499 = RtlUIntAdd(v829, (int)v823, (int *)&v829), v499 < 0)
                || (v499 = RtlUIntAdd(v829, 4, (int *)&v829), v499 < 0)
                || (v499 = RtlUIntAdd(v829, v647, (int *)&v829), v499 < 0) )
              {
LABEL_628:
                if ( !v486 )
                  goto LABEL_630;
                goto LABEL_629;
              }
              HIDWORD(dwBytes) = v829;
              if ( (unsigned int)v829 > 0x400000 )
              {
                v499 = -2147418113;
                goto LABEL_628;
              }
              v880 = v566;
              v649 = v648;
              v650 = v829;
              v840 = v648;
              Src = v486;
              v881 = (SIZE_T)v39;
              v833 = v40;
              v651 = GetProcessHeap();
              v652 = (int *)HeapAlloc(v651, 8u, v650);
              v828 = (size_t)v652;
              v653 = v652;
              if ( !v652 )
              {
LABEL_702:
                v499 = -805306345;
                goto LABEL_628;
              }
              if ( !v649 )
              {
                v499 = -2147024809;
                v830 = v652;
LABEL_712:
                v39 = (void *)v881;
LABEL_713:
                v825 = v880;
                v827 = v840;
                goto LABEL_628;
              }
              v871 = v836;
              v872 = HIDWORD(dwBytes);
              v870[0] = v649;
              v870[1] = v652;
              v873 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
              {
                v656 = GetProcAddress(hModule, "NtQuerySystemInformation");
                if ( v656 )
                {
                  v658 = ((__int64 (__fastcall *)(__int64, _QWORD *))v656)(134LL, v870);
                  v655 = HIDWORD(dwBytes);
                  v499 = v658 | 0x10000000;
                  if ( v658 >= 0 )
                  {
                    v655 = v872;
                    v659 = v653;
                    v660 = v880;
                    v661 = v486;
                    v662 = v840;
                    v663 = v40;
                    v664 = v881;
                    HIDWORD(dwBytes) = v872;
LABEL_723:
                    v843 = 0LL;
                    LODWORD(dwBytes) = 0;
                    v823 = v659;
                    if ( v655 < 4 )
                    {
                      v40 = v663;
                      v39 = (void *)v664;
                      v486 = v661;
LABEL_725:
                      v825 = v660;
LABEL_726:
                      v830 = v659;
                      v499 = -805306306;
                      v827 = v662;
                      goto LABEL_628;
                    }
                    v836 = *v659;
                    v665 = RtlULongLongAdd((unsigned __int64)v659, 4LL, (__int64 *)&v823);
                    v40 = v833;
                    v666 = v665;
                    v39 = (void *)v881;
                    v486 = v667;
                    v837 = v833;
                    v834 = (LPVOID)v881;
                    v830 = v668;
                    v825 = v660;
                    v838 = (SIZE_T)v667;
                    v827 = v669;
                    if ( v665 < 0 )
                      goto LABEL_781;
                    v670 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    v671 = v880;
                    v830 = v659;
                    v660 = v880;
                    v825 = v880;
                    v837 = v40;
                    v666 = v670;
                    v834 = v39;
                    v838 = v672;
                    v827 = v662;
                    if ( v670 < 0 )
                      goto LABEL_781;
                    if ( HIDWORD(dwBytes) - (int)dwBytes < v836 )
                    {
LABEL_730:
                      v825 = v671;
                      goto LABEL_726;
                    }
                    pcchLength = (size_t)v823;
                    v848 = v836;
                    v673 = RtlULongLongAdd((unsigned __int64)v823, v836, (__int64 *)&v823);
                    v660 = v880;
                    v666 = v673;
                    v825 = v880;
                    v830 = v674;
                    v837 = v40;
                    v834 = v39;
                    v838 = v675;
                    v827 = v676;
                    if ( v673 < 0 )
                      goto LABEL_781;
                    v677 = RtlUIntAdd(dwBytes, v836, (int *)&dwBytes);
                    v830 = v659;
                    v837 = v40;
                    v825 = v660;
                    v666 = v677;
                    v834 = v39;
                    v671 = v660;
                    v838 = v678;
                    v827 = v662;
                    if ( v677 < 0 )
                      goto LABEL_781;
                    if ( (unsigned int)(HIDWORD(dwBytes) - dwBytes) < 4 )
                      goto LABEL_730;
                    v831 = *(_DWORD *)v823;
                    v679 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (__int64 *)&v823);
                    v830 = v680;
                    v666 = v679;
                    v825 = v660;
                    v837 = v40;
                    v834 = v39;
                    v838 = v681;
                    v827 = v682;
                    if ( v679 < 0 )
                      goto LABEL_781;
                    v683 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    v830 = v659;
                    v837 = v40;
                    v825 = v660;
                    v666 = v683;
                    v834 = v39;
                    v671 = v660;
                    v838 = v684;
                    v827 = v662;
                    if ( v683 < 0 )
                      goto LABEL_781;
                    if ( HIDWORD(dwBytes) - (int)dwBytes < v831 )
                      goto LABEL_730;
                    v853 = (SIZE_T)v823;
                    v847 = v831;
                    v685 = RtlULongLongAdd((unsigned __int64)v823, v831, (__int64 *)&v823);
                    v660 = v880;
                    v666 = v685;
                    v825 = v880;
                    v830 = v686;
                    v837 = v40;
                    v834 = v39;
                    v838 = v687;
                    v827 = v688;
                    if ( v685 < 0 )
                      goto LABEL_781;
                    v689 = RtlUIntAdd(dwBytes, v831, (int *)&dwBytes);
                    v830 = v659;
                    v837 = v40;
                    v825 = v660;
                    v666 = v689;
                    v834 = v39;
                    v671 = v660;
                    v838 = v690;
                    v827 = v662;
                    if ( v689 < 0 )
                      goto LABEL_781;
                    if ( (unsigned int)(HIDWORD(dwBytes) - dwBytes) < 4 )
                      goto LABEL_730;
                    LODWORD(v826) = *(_DWORD *)v823;
                    v691 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (__int64 *)&v823);
                    v830 = v692;
                    v666 = v691;
                    v825 = v660;
                    v837 = v40;
                    v834 = v39;
                    v838 = v693;
                    v827 = v694;
                    if ( v691 < 0 )
                      goto LABEL_781;
                    v695 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    v830 = v659;
                    v837 = v40;
                    v825 = v660;
                    v666 = v695;
                    v834 = v39;
                    v671 = v660;
                    v838 = v696;
                    v827 = v662;
                    if ( v695 < 0 )
                      goto LABEL_781;
                    if ( HIDWORD(dwBytes) - (int)dwBytes < (unsigned int)v826 )
                      goto LABEL_730;
                    v697 = RtlUIntAdd(dwBytes, v826, (int *)&dwBytes);
                    v834 = v39;
                    v666 = v697;
                    v830 = v659;
                    v660 = v880;
                    v825 = v880;
                    v837 = v40;
                    v838 = v698;
                    v827 = v662;
                    if ( v697 < 0 )
                    {
LABEL_781:
                      v717 = (unsigned int *)v835;
                      goto LABEL_782;
                    }
                    if ( HIDWORD(dwBytes) != (_DWORD)dwBytes )
                    {
                      v825 = v880;
                      goto LABEL_726;
                    }
                    if ( (unsigned int)v826 + v831 + v836 + 12LL != HIDWORD(dwBytes) )
                    {
                      v660 = v880;
                      goto LABEL_725;
                    }
                    v699 = GetProcessHeap();
                    v700 = HeapAlloc(v699, 8u, 0x30uLL);
                    v882 = v700;
                    if ( !v700 )
                    {
                      v499 = -805306345;
                      v486 = (unsigned __int8 *)Src;
                      v830 = (LPVOID)v828;
                      goto LABEL_713;
                    }
                    v666 = 0;
                    v486 = (unsigned __int8 *)Src;
                    v701 = v880;
                    v660 = v880;
                    v702 = v840;
                    v825 = v880;
                    v827 = v840;
                    v838 = (SIZE_T)Src;
                    v834 = v39;
                    v837 = v40;
                    v830 = (LPVOID)v828;
                    if ( pcchLength )
                    {
                      *v700 = v836;
                      v703 = GetProcessHeap();
                      v704 = HeapAlloc(v703, 8u, v848);
                      if ( !v704 )
                      {
                        v830 = (LPVOID)v828;
                        v827 = v840;
                        v825 = v660;
                        v837 = v40;
                        v834 = v39;
                        v838 = (SIZE_T)v486;
LABEL_761:
                        v666 = -1073741801;
                        v711 = v882;
                        v848 = *((_QWORD *)v882 + 1);
                        if ( v848 )
                        {
                          v712 = GetProcessHeap();
                          HeapFree(v712, 0, (LPVOID)v848);
                          v711 = v882;
                          *((_QWORD *)v882 + 1) = 0LL;
                        }
                        v848 = v711[3];
                        if ( v848 )
                        {
                          v713 = GetProcessHeap();
                          HeapFree(v713, 0, (LPVOID)v848);
                          v711 = v882;
                          *((_QWORD *)v882 + 3) = 0LL;
                        }
                        v848 = v711[5];
                        if ( v848 )
                        {
                          v714 = GetProcessHeap();
                          HeapFree(v714, 0, (LPVOID)v848);
                          *((_QWORD *)v882 + 5) = 0LL;
                        }
                        v715 = GetProcessHeap();
                        HeapFree(v715, 0, v882);
                        v716 = (unsigned int *)v843;
                        goto LABEL_771;
                      }
                      *((_QWORD *)v882 + 1) = v704;
                      memcpy_0(v704, (const void *)pcchLength, v848);
                      v700 = v882;
                    }
                    else
                    {
                      v830 = (LPVOID)v828;
                      *v700 = 0;
                      *((_QWORD *)v700 + 1) = 0LL;
                      v660 = v701;
                      v825 = v701;
                      v837 = v40;
                      v834 = v39;
                      v838 = (SIZE_T)v486;
                      v827 = v702;
                    }
                    v882 = v700;
                    if ( v853 )
                    {
                      v700[4] = v831;
                      v705 = GetProcessHeap();
                      v706 = HeapAlloc(v705, 8u, v847);
                      if ( !v706 )
                        goto LABEL_761;
                      *((_QWORD *)v882 + 3) = v706;
                      v666 = 0;
                      memcpy_0(v706, (const void *)v853, v847);
                      v700 = v882;
                      v825 = v660;
                      v837 = v40;
                      v834 = v39;
                      v838 = (SIZE_T)v486;
                    }
                    else
                    {
                      v700[4] = 0;
                      *((_QWORD *)v700 + 3) = 0LL;
                    }
                    if ( v823 )
                    {
                      v707 = (unsigned int)v826;
                      v700[8] = v826;
                      v708 = v707;
                      v848 = v707;
                      v709 = GetProcessHeap();
                      v710 = HeapAlloc(v709, 8u, v708);
                      if ( !v710 )
                        goto LABEL_761;
                      *((_QWORD *)v882 + 5) = v710;
                      v666 = 0;
                      memcpy_0(v710, v823, v848);
                      v700 = v882;
                      v825 = v660;
                      v837 = v40;
                      v834 = v39;
                      v838 = (SIZE_T)v486;
                    }
                    else
                    {
                      v700[8] = 0;
                      *((_QWORD *)v700 + 5) = 0LL;
                    }
                    v716 = v700;
                    v843 = v700;
LABEL_771:
                    v828 = (size_t)v827;
                    v848 = (SIZE_T)v830;
                    v853 = (SIZE_T)v39;
                    pcchLength = (size_t)v660;
                    v717 = 0LL;
                    LODWORD(v823) = v666;
                    if ( v666 < 0 )
                    {
                      v830 = (LPVOID)v848;
                      v825 = v660;
                      v835 = 0LL;
                      v837 = v40;
                      v834 = v39;
                      v838 = (SIZE_T)v486;
                      if ( v716 )
                      {
                        v718 = v843;
                        v719 = (void *)*((_QWORD *)v843 + 1);
                        if ( v719 )
                        {
                          v720 = GetProcessHeap();
                          HeapFree(v720, 0, v719);
                          v718[1] = 0LL;
                        }
                        v721 = (void *)v718[3];
                        if ( v721 )
                        {
                          v722 = GetProcessHeap();
                          HeapFree(v722, 0, v721);
                          v718[3] = 0LL;
                        }
                        v723 = (void *)v718[5];
                        if ( v723 )
                        {
                          v724 = GetProcessHeap();
                          HeapFree(v724, 0, v723);
                          v718[5] = 0LL;
                        }
                        v725 = GetProcessHeap();
                        HeapFree(v725, 0, v718);
                        v717 = 0LL;
                        v660 = (void *)pcchLength;
                        v666 = (int)v823;
                        v830 = (LPVOID)v848;
                        v835 = 0LL;
                        v39 = (void *)v853;
                        v827 = (LPVOID)v828;
                        v825 = (LPVOID)pcchLength;
                        v837 = v40;
                        v834 = (LPVOID)v853;
                        v838 = (SIZE_T)v486;
                      }
                    }
                    else
                    {
                      v717 = v716;
                      v835 = v716;
                    }
LABEL_782:
                    v499 = v666 | 0x10000000;
                    if ( v499 < 0 )
                      goto LABEL_628;
                    if ( !v717 || (v847 = *((_QWORD *)v717 + 1)) == 0 || !*v717 )
                    {
                      v499 = -805306355;
                      goto LABEL_628;
                    }
                    v839 = *v717 - 8LL;
                    v726 = v839;
                    v727 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v839);
                    pcchLength = (size_t)v727;
                    v728 = v727;
                    if ( !v727 )
                      goto LABEL_810;
                    v729 = v847;
                    v730 = 0;
                    v731 = v835;
                    v843 = v727;
                    v832 = 0;
                    v848 = v726 & 7;
                    v880 = (LPVOID)0x7F1137FAB69605ELL;
                    v828 = v847;
                    if ( (v726 & 7) != 0 )
                    {
                      v831 = 0;
                      v732 = 0;
                      v733 = 0;
                      v734 = (unsigned __int8 *)v828;
                      do
                      {
                        v735 = *v734++;
                        if ( (unsigned int)v732 >= 4 )
                        {
                          v736 = v831;
                          v733 |= v735 << v852;
                        }
                        else
                        {
                          v736 = (v735 << (v852 - 32)) | v831;
                          v831 = v736;
                        }
                        v852 -= 8;
                        ++v732;
                      }
                      while ( v732 < (int)v848 );
                      v856 = v733;
                      v737 = v733;
                      v828 = (size_t)v734;
                      v4 = (int)v822;
                      v738 = v736 ^ 0x92F65A5;
                      v739 = v737 ^ 0x699A899C;
                      v825 = v660;
                      LODWORD(v823) = 0;
                      v740 = v736 ^ 0x92F65A5;
                      v728 = (DirectUI *)pcchLength;
                      v741 = v739;
                      v742 = 0;
                      v743 = (_BYTE *)pcchLength;
                      v744 = v848;
                      v837 = v40;
                      v834 = v39;
                      v838 = (SIZE_T)v486;
                      do
                      {
                        v848 = (SIZE_T)(v743 + 1);
                        if ( v742 >= 4 )
                        {
                          v741 = __ROL4__(v741, 8);
                          v745 = v741;
                        }
                        else
                        {
                          v740 = __ROL4__(v740, 8);
                          v745 = v740;
                        }
                        *v743 = v745;
                        ++v742;
                        v743 = (_BYTE *)v848;
                      }
                      while ( v742 < (int)v744 );
                      v730 = v832;
                      v746 = v848;
                      v660 = v825;
                      v731 = v835;
                      v843 = (void *)v848;
                      if ( v744 > 4 )
                      {
                        v746 = v848;
                        v852 = v739 >> (8 * (8 - v744)) << (8 * (8 - v744));
LABEL_801:
                        v729 = v828;
                        goto LABEL_802;
                      }
                      v852 = 0;
                      if ( v744 >= 4 )
                        goto LABEL_801;
                      v729 = v828;
                      v738 = v738 >> (8 * (4 - v744)) << (8 * (4 - v744));
                      v746 = (SIZE_T)v843;
                    }
                    else
                    {
                      v746 = (SIZE_T)v727;
                      v831 = 0;
                      v738 = 0;
                      v852 = 0;
                    }
LABEL_802:
                    v848 = v839 >> 3;
                    if ( v839 >> 3 )
                    {
                      v747 = HIDWORD(v880);
                      v748 = (_BYTE *)(v746 + 7);
                      v749 = v852;
                      v750 = (unsigned __int8 *)(v729 + 2);
                      v751 = v831;
                      v752 = v848;
                      LODWORD(v823) = HIDWORD(v880) ^ 0xAB69605E;
                      v753 = HIDWORD(v880) ^ 0xAB69605E;
                      LODWORD(v826) = WORD2(v880);
                      v836 = WORD1(v880);
                      LODWORD(v829) = 24670;
                      do
                      {
                        v754 = *(v750 - 1) | (*(v750 - 2) << 8);
                        v755 = v750[2] << 8;
                        v756 = *v750;
                        v750 += 8;
                        v757 = *(v750 - 7) | ((v756 | (v754 << 8)) << 8);
                        v758 = v757 ^ v738;
                        v759 = *(v750 - 3) | ((*(v750 - 4) | ((*(v750 - 5) | v755) << 8)) << 8);
                        v760 = v753 ^ v758 ^ v759 ^ v749;
                        v761 = (__ROL4__(v760, 10) + v826 * __ROL4__(v760 + 1419157410, 5)) ^ v758;
                        v762 = (WORD1(v880) * __ROR4__(v761 + v747, 9) - __ROL4__(v761, 2)) ^ v760;
                        v763 = (v829 * (v762 - v826) - (v762 >> 13)) ^ v761;
                        v764 = (HIWORD(v880) * __ROL4__(WORD1(v880) ^ v763, 6) - __ROL4__(v763, 2)) ^ v762;
                        v765 = (v747 - (v764 ^ 0xAB69605E)) ^ v763;
                        v766 = (v836 * (v826 ^ v765)) ^ __ROR4__(v765, 6) ^ v764;
                        v767 = (__ROL4__(v766, 2) + v829 * __ROR4__(v766 + v747, 15)) ^ v765;
                        v768 = (HIWORD(v880) * __ROR4__(v767 + 1419157410, 14) - __ROL4__(v767, 8)) ^ v766;
                        v769 = __ROR4__(v768, 10) ^ (v826 * __ROR4__(v768 ^ 0xAB69605E, 12)) ^ v767;
                        v770 = (v769 >> 10) ^ (WORD1(v880) * (v769 ^ HIWORD(v880))) ^ v768;
                        v771 = (HIWORD(v880) * (v829 + __ROR4__(~v770, 5))) ^ v769;
                        v772 = v770 ^ (v771 - HIWORD(v880)) ^ 0xAB69605E;
                        v773 = ((v772 >> 2) + v826 * __ROL4__(HIWORD(v880) ^ v772, 2)) ^ v771;
                        v774 = (__ROL4__(v773, 7) + WORD1(v880) * __ROR4__(v773 - v747, 6)) ^ v772;
                        v775 = (v829 * (v826 ^ v774) + __ROR4__(v774, 9)) ^ v773;
                        v776 = (__ROL4__(v775, 7) + HIWORD(v880) * __ROL4__(WORD1(v880) ^ v775, 5)) ^ v774;
                        v777 = v747 ^ v776 ^ v775 ^ 0xAB69605E;
                        v778 = (v826 * (__ROR4__(v777, 3) - WORD1(v880))) ^ v776;
                        v779 = (v829 * __ROR4__(v778 - v747, 1) - __ROR4__(v778, 6)) ^ v777;
                        v780 = (__ROL4__(v779, 14) + HIWORD(v880) * __ROL4__(v779 - 1419157410, 3)) ^ v778;
                        v781 = (v826 * __ROL4__(v780 - 1419157410, 15) - __ROR4__(v780, 14)) ^ v779;
                        v782 = (v781 >> 3) ^ (WORD1(v880) * (v829 ^ v781)) ^ v780;
                        v783 = v856 ^ v782;
                        v856 = v759;
                        v784 = v751 ^ __ROL4__(v782, 2) ^ (v829 * __ROL4__(v747 ^ v782, 4));
                        v751 = v757;
                        v785 = v784 ^ v781;
                        *(v748 - 4) = v785;
                        *v748 = v783;
                        v748 += 8;
                        v786 = __ROR4__(v785, 8);
                        *(v748 - 13) = v786;
                        v787 = __ROR4__(v783, 8);
                        *(v748 - 9) = v787;
                        v788 = __ROR4__(v786, 8);
                        *(v748 - 14) = v788;
                        v789 = __ROR4__(v787, 8);
                        *(v748 - 10) = v789;
                        v790 = __ROR4__(v788, 8);
                        v791 = __ROR4__(v789, 8);
                        *(v748 - 15) = v790;
                        *(v748 - 11) = v791;
                        v749 = __ROR4__(v791, 8);
                        v738 = __ROR4__(v790, 8);
                        --v752;
                      }
                      while ( v752 );
                      v730 = v832;
                      v4 = (int)v822;
                      v39 = v834;
                      v40 = v837;
                      v486 = (unsigned __int8 *)v838;
                      v660 = v825;
                      v731 = v835;
                      v728 = (DirectUI *)pcchLength;
                    }
                    for ( j = 0LL; j < v839; ++j )
                      v730 ^= *((_BYTE *)v728 + j);
                    v793 = v660;
                    v794 = v731;
                    v848 = (SIZE_T)v660;
                    v825 = v660;
                    v795 = v830;
                    v833 = v827;
                    v835 = v731;
                    if ( v730 != *(_QWORD *)(v839 + v847) )
                    {
                      DirectUI::HFree(v728, (void *)v847);
LABEL_810:
                      v499 = -805306367;
                      v846 = 0LL;
                      goto LABEL_628;
                    }
                    v840 = v728;
                    LODWORD(v829) = 0;
                    if ( (unsigned int)v839 < 4 )
                    {
                      v825 = v793;
LABEL_851:
                      v846 = v728;
                      v835 = v794;
LABEL_852:
                      v798 = -1073741762;
                      goto LABEL_853;
                    }
                    v836 = *(_DWORD *)v728;
                    v796 = RtlULongLongAdd((unsigned __int64)v728, 4LL, (__int64 *)&v840);
                    v797 = (void *)v848;
                    v798 = v796;
                    v827 = v833;
                    v846 = v799;
                    v835 = v800;
                    v830 = v795;
                    v825 = (LPVOID)v848;
                    if ( v796 < 0 )
                      goto LABEL_853;
                    v801 = RtlUIntAdd(0, 4, (int *)&v829);
                    v802 = v833;
                    v798 = v801;
                    v827 = v833;
                    v846 = v728;
                    v835 = v794;
                    v830 = v795;
                    v825 = v797;
                    if ( v801 < 0 )
                      goto LABEL_853;
                    if ( (unsigned int)(v839 - v829) < 4 )
                      goto LABEL_819;
                    LODWORD(v826) = *(_DWORD *)v840;
                    v798 = RtlULongLongAdd((unsigned __int64)v840, 4LL, (__int64 *)&v840);
                    v846 = v803;
                    v827 = v833;
                    v835 = v804;
                    v830 = v795;
                    v825 = v797;
                    if ( v798 < 0 )
                      goto LABEL_853;
                    v805 = RtlUIntAdd(v829, 4, (int *)&v829);
                    v802 = v833;
                    v798 = v805;
                    v827 = v833;
                    v846 = v728;
                    v835 = v794;
                    v830 = v795;
                    v825 = v797;
                    if ( v805 < 0 )
                      goto LABEL_853;
                    if ( (int)v839 - (int)v829 < (unsigned int)v826 )
                    {
LABEL_819:
                      v827 = v802;
                    }
                    else
                    {
                      v798 = RtlUIntAdd(v829, v826, (int *)&v829);
                      v846 = v728;
                      v827 = v833;
                      v835 = v794;
                      v830 = v795;
                      v825 = v797;
                      if ( v798 < 0 )
                        goto LABEL_853;
                      v881 = (unsigned int)v826;
                      if ( (char *)v728 + (unsigned int)v839 >= (char *)v840 + (unsigned int)v826
                        && (unsigned __int64)(unsigned int)v839
                         + (DirectUI *)((char *)v728 - (unsigned int)v826)
                         - (DirectUI *)v840 < 8 )
                      {
                        v846 = v728;
                        v837 = 0LL;
                        v798 = 0;
                        v852 = 0;
                        v827 = v833;
                        v835 = v794;
                        v830 = v795;
                        v825 = v797;
                        if ( !v840 )
                          goto LABEL_838;
                        v828 = (size_t)v840;
                        v798 = RtlULongLongAdd((unsigned __int64)v840, (unsigned int)v826, (__int64 *)&v839);
                        v827 = v833;
                        v846 = v806;
                        v835 = v807;
                        v830 = v795;
                        v825 = v797;
                        if ( v798 >= 0 )
                        {
                          v808 = v828;
                          v827 = v833;
                          v846 = v806;
                          v835 = v807;
                          v830 = v795;
                          v825 = v797;
                          if ( v828 < v839 )
                          {
                            v835 = v807;
                            v809 = v795;
                            v846 = v806;
                            v810 = v806;
                            v830 = v795;
                            v811 = (void *)v848;
                            v825 = (LPVOID)v848;
                            v827 = v833;
                            while ( 1 )
                            {
                              v880 = v809;
                              v798 = RtlULongLongAdd(v808, 4LL, (__int64 *)&v848);
                              if ( v798 < 0 )
                                goto LABEL_853;
                              if ( v848 > v839 )
                                goto LABEL_842;
                              v798 = RtlUIntAdd(4u, *v812, (int *)&v823);
                              if ( v798 < 0 )
                                goto LABEL_853;
                              v813 = RtlULongLongAdd(v828, (unsigned int)v823, (__int64 *)&v853);
                              v830 = v816;
                              v798 = v813;
                              v846 = v810;
                              v835 = v815;
                              v825 = v811;
                              v827 = v814;
                              if ( v813 < 0 )
                                goto LABEL_853;
                              v808 = v853;
                              v828 = v853;
                              v846 = v810;
                              v835 = v815;
                              v825 = v811;
                              v827 = v814;
                              if ( v853 > v839 )
                              {
                                v798 = -1073741811;
                                v830 = v880;
                                goto LABEL_853;
                              }
                              ++v852;
                              v809 = v880;
                              v830 = v880;
                              if ( v853 >= v839 )
                              {
                                v846 = v810;
                                v835 = v815;
                                v830 = v880;
                                v825 = v811;
                                v827 = v814;
                                break;
                              }
                            }
                          }
                          if ( v808 != v839 )
                          {
LABEL_842:
                            v798 = -1073741811;
                            goto LABEL_853;
                          }
LABEL_838:
                          if ( (_DWORD)v826 )
                          {
                            v817 = GetProcessHeap();
                            v818 = v881;
                            v798 = 0;
                            v819 = HeapAlloc(v817, 8u, v881);
                            if ( !v819 )
                            {
                              v798 = -1073741801;
                              goto LABEL_853;
                            }
                          }
                          else
                          {
                            v818 = v881;
                            v819 = v837;
                          }
                          if ( v840 )
                            memcpy_0(v819, v840, v818);
                          LODWORD(v862[0]) = v852;
                          v862[1] = v819;
                          if ( v798 < 0 || v836 == LODWORD(v862[0]) )
                            goto LABEL_853;
                          goto LABEL_852;
                        }
LABEL_853:
                        v499 = v798 | 0x10000000;
                        goto LABEL_628;
                      }
                      v827 = v833;
                    }
                    v825 = v797;
                    v830 = v795;
                    goto LABEL_851;
                  }
                }
                else
                {
                  v657 = GetLastError();
                  v499 = v657;
                  if ( v657 > 0 )
                    v499 = (unsigned __int16)v657 | 0x80070000;
                  v655 = HIDWORD(dwBytes);
                  if ( v499 >= 0 )
                    v499 = -2147467259;
                }
              }
              else
              {
                v654 = GetLastError();
                v499 = v654;
                if ( v654 > 0 )
                  v499 = (unsigned __int16)v654 | 0x80070000;
                v655 = HIDWORD(dwBytes);
                if ( v499 >= 0 )
                  v499 = -2147467259;
              }
              v830 = v653;
              if ( v499 == -805306333 )
              {
                v499 = -2147024774;
                goto LABEL_712;
              }
              v664 = v881;
              v659 = v653;
              v660 = v880;
              v663 = v40;
              v662 = v840;
              v39 = (void *)v881;
              v825 = v880;
              v661 = v486;
              v827 = v840;
              if ( v499 < 0 )
                goto LABEL_628;
              goto LABEL_723;
            }
          }
        }
        v567 = -1073741801;
        v848 = *((_QWORD *)v566 + 1);
        if ( v848 )
        {
          v584 = GetProcessHeap();
          HeapFree(v584, 0, (LPVOID)v848);
          *((_QWORD *)v566 + 1) = 0LL;
        }
        v848 = *((_QWORD *)v566 + 3);
        if ( v848 )
        {
          v585 = GetProcessHeap();
          HeapFree(v585, 0, (LPVOID)v848);
          *((_QWORD *)v566 + 3) = 0LL;
        }
        v848 = *((_QWORD *)v566 + 5);
        if ( v848 )
        {
          v586 = GetProcessHeap();
          HeapFree(v586, 0, (LPVOID)v848);
          *((_QWORD *)v566 + 5) = 0LL;
        }
        v587 = GetProcessHeap();
        HeapFree(v587, 0, v566);
      }
      else
      {
        v567 = -1073741801;
      }
      v566 = (int *)v825;
      goto LABEL_588;
    }
LABEL_667:
    v850 = 0LL;
    v35 = v851;
    if ( v851 )
    {
      v633 = GetProcessHeap();
      HeapFree(v633, 0, v35);
      v35 = 0LL;
      v851 = 0LL;
    }
    v862[0] = 0LL;
    v634 = v862[1];
    if ( v862[1] )
    {
      v635 = GetProcessHeap();
      HeapFree(v635, 0, v634);
      v862[1] = v35;
    }
    if ( v39 )
    {
      v636 = GetProcessHeap();
      HeapFree(v636, 0, v39);
    }
    if ( v40 )
    {
      v637 = GetProcessHeap();
      HeapFree(v637, 0, v40);
    }
  }
  v638 = v863;
  v1 = v859;
  v866 = (unsigned int *)v867;
  v843 = v35;
LABEL_857:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v843);
  if ( v4 >= 0 && v638 == 4 )
    v1 = *v866;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v866);
  return v1 != 0;
}
