/*
 * XREFs of ShouldNavPaneShowLibraries
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 ShouldNavPaneShowLibraries()
{
  int v0; // ebx
  unsigned int v1; // esi
  void *v3; // r15
  UINT v4; // r13d
  void *v5; // rdi
  int v6; // r14d
  void *v7; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  void *v12; // r13
  NTSTATUS v13; // eax
  UINT v14; // r9d
  NTSTATUS v15; // eax
  UINT v16; // r11d
  NTSTATUS v17; // eax
  UINT v18; // r11d
  NTSTATUS v19; // eax
  UINT v20; // r11d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  HRESULT v23; // eax
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  UINT v26; // r11d
  NTSTATUS v27; // eax
  UINT v28; // esi
  HANDLE v29; // rax
  LPVOID v30; // rax
  void *v31; // r13
  UINT v32; // r10d
  UINT v33; // r11d
  _DWORD *v34; // rax
  UINT v35; // r10d
  void *v36; // rsi
  HANDLE v37; // rax
  void *v38; // rsi
  HANDLE v39; // rax
  HANDLE v40; // rax
  HANDLE v41; // rax
  void *v42; // r15
  void *v43; // r12
  HANDLE v44; // rax
  _OWORD *v45; // rax
  HANDLE v46; // rax
  _QWORD *v47; // rax
  ULONGLONG v48; // r13
  UINT v49; // r11d
  UINT v50; // r11d
  UINT v51; // r11d
  UINT v52; // esi
  HANDLE v53; // rax
  void *v54; // rax
  UINT v55; // r10d
  _DWORD *v56; // r11
  _DWORD *v57; // rax
  UINT v58; // r11d
  __int64 v59; // r11
  void *v60; // rsi
  HANDLE v61; // rax
  void *v62; // rbx
  HANDLE v63; // rax
  HANDLE v64; // rax
  HANDLE v65; // rax
  NTSTATUS v66; // eax
  UINT v67; // r11d
  UINT v68; // r10d
  UINT *v69; // rax
  UINT v70; // edx
  UINT v71; // r9d
  UINT v72; // r10d
  unsigned int v73; // r11d
  NTSTATUS v74; // eax
  NTSTATUS v75; // eax
  __int64 v76; // r11
  UINT v77; // r10d
  UINT *v78; // r11
  ULONGLONG v79; // r11
  NTSTATUS v80; // eax
  UINT v81; // r10d
  UINT v82; // ecx
  unsigned int v83; // r9d
  unsigned int *v84; // r11
  NTSTATUS v85; // eax
  size_t v86; // rdx
  UINT v87; // r10d
  _QWORD *v88; // rax
  ULONGLONG v89; // rcx
  UINT *v90; // r9
  ULONGLONG v91; // r9
  UINT v92; // r10d
  _DWORD *v93; // r9
  UINT v94; // r10d
  __int64 v95; // r11
  NTSTATUS v96; // eax
  NTSTATUS v97; // eax
  UINT *v98; // r9
  ULONGLONG v99; // r9
  _DWORD *v100; // r9
  __int64 v101; // r11
  void *v102; // rcx
  NTSTATUS v103; // eax
  __int64 v104; // r11
  UINT v105; // r10d
  DirectUI *v106; // rsi
  _DWORD *v107; // rax
  UINT *v108; // r9
  ULONGLONG v109; // r9
  UINT v110; // r10d
  _DWORD *v111; // r9
  UINT *v112; // r9
  ULONGLONG v113; // r9
  UINT v114; // r10d
  _DWORD *v115; // r9
  _DWORD *v116; // rax
  UINT v117; // ecx
  UINT v118; // r9d
  UINT v119; // r11d
  UINT v120; // r11d
  UINT v121; // r11d
  UINT v122; // r11d
  UINT v123; // r9d
  UINT v124; // r9d
  NTSTATUS v125; // r14d
  UINT v126; // ecx
  UINT v127; // esi
  HANDLE v128; // rax
  ULONGLONG v129; // rcx
  NTSTATUS v130; // eax
  UINT v131; // r11d
  HANDLE v132; // rax
  unsigned __int64 v133; // r14
  void *v134; // rax
  UINT v135; // r11d
  size_t v136; // rdx
  unsigned __int8 v137; // al
  unsigned __int64 v138; // rcx
  size_t v139; // rcx
  int v140; // r14d
  unsigned __int8 *v141; // r9
  int v142; // r8d
  int v143; // r14d
  char v144; // bl
  unsigned int v145; // eax
  UINT v146; // edx
  UINT v147; // ecx
  _BYTE *v148; // rdx
  unsigned int v149; // r14d
  UINT v150; // ecx
  unsigned int v151; // edi
  int v152; // esi
  char v153; // r9
  UINT v154; // r8d
  size_t v155; // rdi
  _BYTE *v156; // r15
  UINT v157; // esi
  unsigned __int8 *v158; // rdx
  int v159; // r12d
  int v160; // eax
  int v161; // r9d
  int v162; // r8d
  int v163; // r14d
  int v164; // r11d
  int v165; // edx
  int v166; // r11d
  int v167; // r14d
  int v168; // r11d
  int v169; // r14d
  unsigned int v170; // r11d
  int v171; // r14d
  int v172; // r11d
  int v173; // r14d
  int v174; // r11d
  UINT v175; // r14d
  int v176; // r11d
  unsigned int v177; // r14d
  unsigned int v178; // r11d
  int v179; // r14d
  int v180; // r11d
  int v181; // r14d
  UINT v182; // r11d
  int v183; // r14d
  int v184; // r11d
  int v185; // r14d
  int v186; // r11d
  unsigned int v187; // r14d
  int v188; // r11d
  unsigned int v189; // ecx
  int v190; // r11d
  int v191; // r14d
  int v192; // r11d
  int v193; // r14d
  int v194; // r11d
  int v195; // r14d
  int v196; // r11d
  int v197; // r14d
  HANDLE v198; // rax
  _DWORD *v199; // rax
  int v200; // r14d
  void *v201; // rax
  UINT v202; // r14d
  HANDLE v203; // rax
  LPVOID v204; // rdx
  UINT v205; // eax
  ULONGLONG v206; // rax
  void *v207; // rcx
  ULONGLONG v208; // r14
  HANDLE v209; // rax
  LPVOID v210; // rax
  _OWORD *v211; // rcx
  HANDLE v212; // rax
  LPVOID v213; // rax
  ULONGLONG v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  ULONGLONG v219; // rdx
  HANDLE v220; // rax
  ULONGLONG v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  UINT *v226; // r9
  UINT v227; // edx
  UINT v228; // ecx
  UINT v229; // r11d
  NTSTATUS v230; // r14d
  __int64 v231; // r9
  __int64 v232; // r9
  UINT v233; // esi
  HANDLE v234; // rax
  _DWORD *v235; // rax
  NTSTATUS v236; // eax
  const void **v237; // r9
  __int64 v238; // rcx
  _DWORD *v239; // r9
  ULONGLONG v240; // rcx
  __int64 v241; // r9
  __int64 v242; // r10
  _DWORD *v243; // r9
  ULONGLONG v244; // rcx
  __int64 v245; // r9
  __int64 v246; // r10
  HANDLE v247; // rax
  NTSTATUS v248; // eax
  UINT v249; // ecx
  void *v250; // r9
  void *v251; // r10
  UINT v252; // eax
  void *v253; // r9
  void *v254; // r10
  UINT *v255; // rcx
  UINT v256; // r11d
  UINT *v257; // rcx
  int v258; // r11d
  UINT v259; // ecx
  ULONGLONG v260; // r9
  ULONGLONG v261; // r10
  UINT v262; // r11d
  UINT v263; // r14d
  HANDLE v264; // rax
  void *v265; // rax
  void *v266; // r11
  void *v267; // rax
  HANDLE v268; // rax
  _QWORD *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  _QWORD *v278; // rsi
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  int v285; // r9d
  ULONGLONG v286; // r11
  int *v287; // rax
  FARPROC v288; // rax
  int v289; // eax
  UINT v290; // edx
  void *v291; // r9
  void *v292; // rcx
  void *v293; // rax
  ULONGLONG v294; // r8
  void *v295; // r10
  void *v296; // r11
  signed int v297; // eax
  void *v298; // r10
  size_t v299; // r14
  void *v300; // r9
  SIZE_T v301; // rcx
  char *v302; // r8
  UINT v303; // ecx
  unsigned __int64 v304; // rax
  UINT v305; // r8d
  HANDLE v306; // rax
  _QWORD *v307; // r8
  int v308; // r14d
  HANDLE v309; // rax
  void *v310; // rcx
  ULONGLONG v311; // r9
  HANDLE v312; // rax
  void *v313; // rcx
  void *v314; // rdx
  void *v315; // rax
  void *v316; // rcx
  size_t v317; // rax
  unsigned int v318; // r14d
  HANDLE v319; // rax
  void *v320; // rcx
  ULONGLONG v321; // rax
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
  UINT *v336; // r11
  UINT v337; // eax
  SIZE_T v338; // r9
  void *v339; // r10
  size_t v340; // rcx
  int v341; // r11d
  unsigned __int8 *v342; // rdi
  UINT v343; // ecx
  UINT v344; // ecx
  int v345; // ecx
  unsigned int v346; // r14d
  int v347; // ecx
  int v348; // r9d
  unsigned int v349; // ebx
  unsigned int v350; // r8d
  _BYTE *v351; // rdx
  char v352; // r10
  _BYTE *v353; // r12
  UINT v354; // ebx
  unsigned __int8 *v355; // r15
  int v356; // r11d
  int v357; // esi
  unsigned int v358; // r13d
  __int64 v359; // r10
  UINT v360; // eax
  int v361; // r9d
  int v362; // r8d
  int v363; // ecx
  int v364; // r9d
  int v365; // r14d
  int v366; // r8d
  int v367; // ebx
  UINT v368; // r14d
  unsigned int v369; // ebx
  int v370; // r14d
  int v371; // ebx
  unsigned int v372; // r14d
  UINT v373; // ebx
  int v374; // r14d
  int v375; // ebx
  UINT v376; // r14d
  int v377; // ebx
  int v378; // r14d
  unsigned int v379; // ebx
  UINT v380; // r14d
  int v381; // ebx
  int v382; // r14d
  int v383; // ebx
  int v384; // r14d
  UINT v385; // ebx
  int v386; // r14d
  int v387; // ebx
  UINT v388; // r14d
  int v389; // ebx
  int v390; // edx
  int v391; // ecx
  int v392; // ebx
  int v393; // edx
  int v394; // r14d
  int v395; // r14d
  int v396; // ebx
  int v397; // r14d
  int v398; // ebx
  int v399; // r14d
  int v400; // ebx
  unsigned __int64 j; // rcx
  NTSTATUS v402; // r14d
  ULONGLONG v403; // r11
  void *v404; // r9
  void *v405; // r9
  void *v406; // r10
  ULONGLONG v407; // r11
  ULONGLONG v408; // r11
  void *v409; // r9
  void *v410; // r10
  void *v411; // r10
  void *v412; // r10
  void *v413; // r9
  ULONGLONG v414; // r11
  void *v415; // rax
  ULONGLONG v416; // r9
  SIZE_T v417; // r11
  SIZE_T v418; // r10
  LPVOID v419; // rcx
  UINT *v420; // rcx
  void *v421; // r10
  void *v422; // r11
  void *v423; // r9
  LPVOID v424; // rdx
  UINT v425; // edx
  HANDLE v426; // rax
  void *v427; // rcx
  LPVOID v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r9d
  ULONGLONG v432; // r11
  size_t *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r9d
  ULONGLONG v438; // r11
  UINT *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // r9d
  int v443; // r9d
  ULONGLONG v444; // r11
  ULONGLONG v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r10d
  int v448; // r9d
  int v449; // r9d
  int v450; // r11d
  _DWORD *v451; // rax
  UINT *v452; // rcx
  int v453; // r11d
  NTSTATUS v454; // eax
  int v455; // r11d
  UINT *v456; // rax
  UINT *v457; // r9
  ULONGLONG v458; // r9
  UINT v459; // r11d
  unsigned int *v460; // r9
  unsigned int v461; // r10d
  UINT v462; // r9d
  unsigned __int8 *v463; // r13
  ULONGLONG v464; // r11
  UINT *v465; // r10
  ULONGLONG v466; // r10
  UINT v467; // r9d
  _DWORD *v468; // r10
  UINT v469; // r9d
  UINT v470; // r11d
  UINT *v471; // r10
  ULONGLONG v472; // r10
  UINT v473; // r9d
  _DWORD *v474; // r10
  _QWORD *v475; // rax
  ULONGLONG v476; // rcx
  UINT v477; // ecx
  UINT v478; // r9d
  NTSTATUS v479; // esi
  unsigned int v480; // r9d
  UINT v481; // ecx
  UINT v482; // esi
  HANDLE v483; // rax
  _DWORD *v484; // rax
  NTSTATUS v485; // eax
  ULONGLONG v486; // r9
  ULONGLONG v487; // rcx
  NTSTATUS v488; // eax
  ULONGLONG v489; // r9
  HANDLE v490; // rax
  int v491; // esi
  unsigned __int64 v492; // rsi
  unsigned __int8 v493; // al
  unsigned __int64 v494; // rcx
  SIZE_T v495; // rcx
  int v496; // esi
  unsigned __int8 *v497; // r8
  UINT v498; // r11d
  unsigned int v499; // edx
  UINT v500; // ecx
  UINT v501; // esi
  char v502; // bl
  int v503; // r9d
  _BYTE *v504; // rdi
  unsigned int v505; // esi
  int v506; // r8d
  UINT v507; // ecx
  unsigned int v508; // r9d
  char v509; // al
  ULONGLONG v510; // rdi
  _BYTE *v511; // r15
  UINT v512; // r13d
  unsigned __int8 *v513; // rdx
  int v514; // r12d
  UINT v515; // eax
  int v516; // r9d
  int v517; // r8d
  int v518; // esi
  int v519; // edx
  int v520; // esi
  int v521; // r11d
  int v522; // esi
  unsigned int v523; // r11d
  int v524; // esi
  int v525; // r11d
  int v526; // esi
  int v527; // r11d
  UINT v528; // esi
  int v529; // r11d
  unsigned int v530; // esi
  unsigned int v531; // r11d
  int v532; // esi
  int v533; // r11d
  int v534; // esi
  UINT v535; // r11d
  int v536; // esi
  int v537; // r11d
  int v538; // esi
  int v539; // r11d
  unsigned int v540; // esi
  int v541; // r11d
  unsigned int v542; // esi
  int v543; // r11d
  int v544; // esi
  int v545; // r11d
  int v546; // esi
  int v547; // r11d
  int v548; // esi
  int v549; // r11d
  int v550; // esi
  const void *v551; // rsi
  HANDLE v552; // rax
  unsigned int *v553; // rbx
  int v554; // esi
  HANDLE v555; // rax
  void *v556; // rax
  HANDLE v557; // rax
  _OWORD *v558; // rax
  HANDLE v559; // rax
  _QWORD *v560; // rax
  HANDLE v561; // rax
  ULONGLONG v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  UINT v567; // edx
  NTSTATUS v568; // esi
  UINT v569; // r10d
  UINT v570; // r10d
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  UINT v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // rax
  NTSTATUS v578; // eax
  const void **v579; // r9
  ULONGLONG v580; // rcx
  ULONGLONG v581; // rcx
  NTSTATUS v582; // eax
  ULONGLONG v583; // r10
  ULONGLONG v584; // rcx
  NTSTATUS v585; // eax
  ULONGLONG v586; // r10
  HANDLE v587; // rax
  NTSTATUS v588; // eax
  UINT v589; // ecx
  void *v590; // r10
  UINT v591; // eax
  HANDLE v592; // rax
  _QWORD *v593; // rbx
  void *v594; // rdi
  HANDLE v595; // rax
  void *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rdi
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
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
  _DWORD *v615; // rbx
  ULONGLONG v616; // rcx
  unsigned int v617; // r9d
  int *v618; // rax
  ULONGLONG v619; // r11
  unsigned int v620; // ebx
  unsigned int v621; // r10d
  unsigned int v622; // r9d
  void *v623; // r10
  UINT *v624; // rcx
  unsigned int v625; // r10d
  int v626; // r11d
  UINT *v627; // rcx
  int v628; // r10d
  int v629; // r11d
  UINT v630; // ecx
  UINT v631; // r10d
  ULONGLONG v632; // r9
  UINT v633; // esi
  HANDLE v634; // rax
  void *v635; // rax
  void *v636; // rbx
  FARPROC ProcAddress; // rax
  int v638; // eax
  UINT v639; // edx
  unsigned __int8 *v640; // r8
  ULONGLONG v641; // r11
  void *v642; // rcx
  void *v643; // r9
  signed int LastError; // eax
  SIZE_T v645; // rsi
  void *v646; // r9
  void *v647; // rbx
  _DWORD *v648; // rdi
  ULONGLONG v649; // r11
  _DWORD *v650; // rcx
  UINT v651; // eax
  UINT v652; // r8d
  UINT v653; // ecx
  HANDLE v654; // rax
  _QWORD *v655; // rdx
  int v656; // esi
  HANDLE v657; // rax
  void *v658; // rcx
  ULONGLONG v659; // r8
  HANDLE v660; // rax
  void *v661; // rcx
  void *v662; // rcx
  void *v663; // rax
  ULONGLONG v664; // rax
  unsigned int v665; // esi
  HANDLE v666; // rax
  void *v667; // rcx
  ULONGLONG v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  unsigned int *v673; // r11
  _QWORD *v674; // rbx
  void *v675; // rsi
  HANDLE v676; // rax
  void *v677; // rsi
  HANDLE v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  HANDLE v681; // rax
  char v682; // si
  DirectUI *v683; // r9
  size_t v684; // rdx
  unsigned __int8 v685; // al
  void *v686; // r11
  ULONGLONG v687; // r8
  int v688; // r9d
  int v689; // r14d
  unsigned __int8 *v690; // rsi
  int v691; // r10d
  int v692; // ecx
  UINT v693; // ecx
  UINT v694; // r10d
  UINT v695; // eax
  unsigned int v696; // esi
  int v697; // edi
  int v698; // r8d
  _BYTE *v699; // rdx
  char v700; // bl
  int v701; // r14d
  _BYTE *v702; // r12
  int v703; // ebx
  unsigned __int8 *v704; // r15
  unsigned __int64 v705; // r11
  unsigned int v706; // r13d
  int v707; // eax
  int v708; // r10d
  int v709; // r9d
  int v710; // ecx
  int v711; // r10d
  int v712; // esi
  UINT v713; // r9d
  int v714; // r8d
  UINT v715; // esi
  unsigned int v716; // r8d
  UINT v717; // esi
  int v718; // r8d
  unsigned int v719; // esi
  UINT v720; // r8d
  UINT v721; // esi
  int v722; // r8d
  UINT v723; // esi
  int v724; // r8d
  UINT v725; // esi
  unsigned int v726; // eax
  UINT v727; // esi
  int v728; // eax
  UINT v729; // esi
  int v730; // eax
  unsigned int v731; // esi
  UINT v732; // eax
  UINT v733; // esi
  int v734; // eax
  UINT v735; // esi
  UINT v736; // ecx
  UINT v737; // eax
  UINT v738; // edx
  int v739; // esi
  int v740; // esi
  int v741; // eax
  int v742; // esi
  int v743; // eax
  int v744; // esi
  int v745; // eax
  unsigned __int64 i; // rcx
  void *v747; // r10
  void *v748; // rdi
  NTSTATUS v749; // esi
  void *v750; // r9
  void *v751; // r10
  NTSTATUS v752; // eax
  void *v753; // r8
  void *v754; // r9
  void *v755; // r10
  NTSTATUS v756; // eax
  void *v757; // r9
  void *v758; // r10
  ULONGLONG v759; // rcx
  void *v760; // r10
  void *v761; // rdi
  UINT *v762; // rcx
  NTSTATUS v763; // eax
  void *v764; // r9
  void *v765; // r11
  void *v766; // r10
  HANDLE v767; // rax
  LPVOID v768; // rbx
  DirectUI *v769; // rdi
  UINT v770; // edi
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T Size; // [rsp+40h] [rbp-C8h]
  ULONGLONG v773; // [rsp+48h] [rbp-C0h] BYREF
  UINT v774[2]; // [rsp+50h] [rbp-B8h]
  UINT uAugend[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v776; // [rsp+60h] [rbp-A8h]
  LPVOID v777; // [rsp+68h] [rbp-A0h]
  LPVOID v778; // [rsp+70h] [rbp-98h]
  ULONGLONG dwBytes; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int8 v780; // [rsp+80h] [rbp-88h]
  UINT ullAddend[3]; // [rsp+84h] [rbp-84h] BYREF
  ULONGLONG v782; // [rsp+90h] [rbp-78h] BYREF
  UINT uAddend[2]; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG v784; // [rsp+A0h] [rbp-68h]
  UINT v785[2]; // [rsp+A8h] [rbp-60h]
  LPVOID v786; // [rsp+B0h] [rbp-58h]
  ULONGLONG v787; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG pullResult; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v790; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v791; // [rsp+D8h] [rbp-30h]
  UINT v792[2]; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG ullAugend; // [rsp+E8h] [rbp-20h]
  LPVOID v794; // [rsp+F0h] [rbp-18h]
  ULONGLONG v795; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v796; // [rsp+100h] [rbp-8h] BYREF
  LPVOID Src; // [rsp+108h] [rbp+0h]
  ULONGLONG v798; // [rsp+110h] [rbp+8h] BYREF
  UINT v799[2]; // [rsp+118h] [rbp+10h]
  SIZE_T v800; // [rsp+120h] [rbp+18h] BYREF
  UINT v801; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v802; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v803; // [rsp+138h] [rbp+30h]
  ULONGLONG v804; // [rsp+140h] [rbp+38h] BYREF
  UINT v805[2]; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG v806; // [rsp+150h] [rbp+48h]
  int v807; // [rsp+158h] [rbp+50h]
  unsigned int v808; // [rsp+15Ch] [rbp+54h]
  int v809; // [rsp+160h] [rbp+58h]
  UINT v810; // [rsp+164h] [rbp+5Ch] BYREF
  UINT v811; // [rsp+168h] [rbp+60h] BYREF
  LPVOID lpMem[2]; // [rsp+170h] [rbp+68h]
  UINT v813; // [rsp+180h] [rbp+78h] BYREF
  UINT v814; // [rsp+184h] [rbp+7Ch] BYREF
  ULONGLONG v815[2]; // [rsp+188h] [rbp+80h]
  UINT v816; // [rsp+198h] [rbp+90h] BYREF
  UINT v817; // [rsp+19Ch] [rbp+94h]
  int v818; // [rsp+1A0h] [rbp+98h]
  UINT v819; // [rsp+1A4h] [rbp+9Ch] BYREF
  void *v820; // [rsp+1A8h] [rbp+A0h]
  _DWORD *v821; // [rsp+1B0h] [rbp+A8h] BYREF
  UINT v822; // [rsp+1C4h] [rbp+BCh]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v825[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v826; // [rsp+1F0h] [rbp+E8h]
  UINT v827; // [rsp+1F4h] [rbp+ECh]
  int v828; // [rsp+1F8h] [rbp+F0h]
  _QWORD v829[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v830; // [rsp+210h] [rbp+108h]
  UINT v831; // [rsp+214h] [rbp+10Ch]
  int v832; // [rsp+218h] [rbp+110h]
  __int64 v833; // [rsp+230h] [rbp+128h]
  __int64 v834; // [rsp+248h] [rbp+140h]
  __int64 v835; // [rsp+250h] [rbp+148h]
  ULONGLONG v836; // [rsp+260h] [rbp+158h] BYREF
  ULONGLONG v837[2]; // [rsp+268h] [rbp+160h] BYREF

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowLibraries;
  v1 = 1;
  if ( g_tbNavPaneShowLibraries )
  {
    goto LABEL_9;
  }
  v3 = 0LL;
  v818 = 0;
  v821 = 0LL;
  v4 = 0;
  v809 = 0;
  v817 = 0;
  v802 = 0LL;
  v774[0] = 0;
  v820 = LocalAlloc(0x40u, 4uLL);
  v5 = v820;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v802);
  v0 = 2;
  v808 = 2;
  if ( v5 )
  {
    v802 = (ULONGLONG)v5;
    *(_OWORD *)lpMem = 0LL;
    v7 = 0LL;
    ullAugend = 0LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v801 = -1;
    v807 = 56;
    if ( !v9 )
    {
      v6 = -1073741801;
      LODWORD(Size) = -1073741801;
      goto LABEL_47;
    }
    v3 = v9;
    *v9 = xmmword_180824B30[0];
    v9[1] = *((_OWORD *)&_ImageBase + 533684);
    v9[2] = *((_OWORD *)&_ImageBase + 533685);
    v9[3] = *((_OWORD *)&_ImageBase + 533686);
    v9[4] = *((_OWORD *)&_ImageBase + 533687);
    v9[5] = *((_OWORD *)&_ImageBase + 533688);
    v9[6] = *((_OWORD *)&_ImageBase + 533689);
    v9[7] = *((_OWORD *)&_ImageBase + 533690);
    v9[8] = *((_OWORD *)&_ImageBase + 533691);
    v9[9] = *((_OWORD *)&_ImageBase + 533692);
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v6 = -1073741801;
      v4 = 0;
      LODWORD(Size) = -1073741801;
      goto LABEL_47;
    }
    *v11 = qword_180824B20;
    v795 = __rdtsc();
    uAugend[0] = 0;
    v13 = RtlUIntAdd(4u, 4u, puResult);
    v14 = 0;
    LODWORD(Size) = v13;
    v6 = v13;
    if ( v13 < 0 )
    {
      v7 = v12;
      goto LABEL_31;
    }
    v15 = RtlUIntAdd(0, puResult[0], uAugend);
    v7 = v12;
    v6 = v15 | 0x10000000;
    LODWORD(Size) = v15 | 0x10000000;
    if ( v15 < 0 )
    {
      goto LABEL_46;
    }
    LODWORD(Size) = RtlUIntAdd(v16, 0xA0u, puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_31;
    }
    v17 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v6 = v17 | 0x10000000;
    LODWORD(Size) = v17 | 0x10000000;
    if ( v17 < 0 )
    {
      goto LABEL_46;
    }
    LODWORD(Size) = RtlUIntAdd(v18, v18 + 4, puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_31;
    }
    v19 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v6 = v19 | 0x10000000;
    LODWORD(Size) = v19 | 0x10000000;
    if ( v19 < 0 )
    {
      goto LABEL_46;
    }
    LODWORD(Size) = RtlUIntAdd(v20, v20 + 4, puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_31;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v6 = v21 | 0x10000000;
    LODWORD(Size) = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_46;
    }
    v23 = StringCchLengthW(L"FileExplorer-DisableLibraries", v22, &pcchLength);
    v14 = 0;
    if ( v23 < 0 )
    {
      v6 = -1073741762;
      LODWORD(Size) = -1073741762;
      goto LABEL_31;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_46;
    }
    v24 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v6 = v24 | 0x10000000;
    LODWORD(Size) = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_46;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
LABEL_31:
      v4 = v14;
      goto LABEL_47;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v6 = v25 | 0x10000000;
    LODWORD(Size) = v25 | 0x10000000;
    if ( v25 < 0 )
    {
      goto LABEL_46;
    }
    LODWORD(Size) = RtlUIntAdd(v26, v26, puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_31;
    }
    v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v6 = v27 | 0x10000000;
    LODWORD(Size) = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_46;
    }
    v792[1] = uAugend[0];
    v28 = uAugend[0];
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      v6 = -1073741801;
      goto LABEL_45;
    }
    ullAugend = (ULONGLONG)v30;
    v792[0] = 0;
    v786 = v12;
    v837[0] = (ULONGLONG)v30;
    v31 = v820;
    dwBytes = (ULONGLONG)v30;
    uAugend[0] = 8;
    v784 = (ULONGLONG)v3;
    v782 = (ULONGLONG)v820;
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v30, 4uLL, &pullResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_46;
    }
    if ( v837[0] + 8 > ullAugend + v792[1] )
    {
      v6 = -1073741789;
      v4 = v32;
      LODWORD(Size) = -1073741789;
      goto LABEL_47;
    }
    v34 = (_DWORD *)pullResult;
    *(_DWORD *)v837[0] = 4;
    *v34 = 0;
    v35 = ++v792[0];
    if ( !v33 )
    {
      goto LABEL_44;
    }
    if ( !ullAugend )
    {
      v66 = RtlUIntAdd(4u, v33, puResult);
      v67 = 0;
      LODWORD(Size) = v66;
      v6 = v66;
      if ( v66 < 0 )
      {
        goto LABEL_195;
      }
      v6 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
      LODWORD(Size) = v6;
      if ( v6 >= 0 )
      {
        v68 = ++v792[0];
        goto LABEL_98;
      }
      goto LABEL_46;
    }
    v69 = (UINT *)ullAugend;
    v773 = ullAugend;
    dwBytes = ullAugend;
    v785[0] = 0;
    if ( !v35 )
    {
      goto LABEL_92;
    }
    while ( 1 )
    {
      v70 = *v69;
      v794 = v3;
      LODWORD(Size) = RtlUIntAdd(4u, v70, puResult);
      v6 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_46;
      }
      LODWORD(Size) = RtlULongLongAdd(v773, puResult[0], &dwBytes);
      v6 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        v3 = v794;
        goto LABEL_46;
      }
      if ( ++v785[0] >= v72 )
      {
        break;
      }
      v69 = (UINT *)dwBytes;
      v773 = dwBytes;
    }
    v784 = (ULONGLONG)v3;
    v69 = (UINT *)dwBytes;
    v773 = dwBytes;
    v786 = v7;
    uAugend[0] = v71;
    v782 = (ULONGLONG)v31;
LABEL_92:
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v69, 4uLL, &pullResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
LABEL_46:
      v4 = v774[0];
      goto LABEL_47;
    }
    if ( v73 + v773 + 4 > ullAugend + v792[1] )
    {
      goto LABEL_96;
    }
    *(_DWORD *)v773 = v73;
    memcpy_0((void *)pullResult, v3, v73);
    v68 = ++v792[0];
LABEL_98:
    if ( v7 )
    {
      if ( uAugend[0] )
      {
        goto LABEL_102;
      }
      goto LABEL_44;
    }
    if ( uAugend[0] )
    {
      goto LABEL_44;
    }
LABEL_102:
    if ( !ullAugend )
    {
      v74 = RtlUIntAdd(4u, uAugend[0], puResult);
      v67 = 0;
      LODWORD(Size) = v74;
      v6 = v74;
      if ( v74 < 0 )
      {
        goto LABEL_195;
      }
      v75 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
      v77 = v792[0];
      v6 = v75;
      LODWORD(Size) = v75;
      if ( v75 >= 0 )
      {
        goto LABEL_107;
      }
LABEL_118:
      if ( v6 >= 0 )
      {
        goto LABEL_119;
      }
      goto LABEL_46;
    }
    v78 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v785[0] = 0;
    if ( !v68 )
    {
      goto LABEL_113;
    }
    do
    {
      LODWORD(Size) = RtlUIntAdd(4u, *v78, puResult);
      v6 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_46;
      }
      v80 = RtlULongLongAdd(v79, puResult[0], &dwBytes);
      v82 = 0;
      LODWORD(Size) = v80;
      v6 = v80;
      if ( v80 < 0 )
      {
LABEL_548:
        v4 = v82;
        goto LABEL_47;
      }
      v78 = (UINT *)dwBytes;
      ++v785[0];
    }
    while ( v785[0] < v81 );
    v786 = v7;
    v784 = (ULONGLONG)v3;
    v782 = (ULONGLONG)v31;
LABEL_113:
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v78, 4uLL, &pullResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      v76 = 0LL;
      goto LABEL_118;
    }
    if ( (unsigned __int64)v84 + v83 + 4 > ullAugend + v792[1] )
    {
      goto LABEL_96;
    }
    *v84 = v83;
    v76 = 0LL;
    if ( v7 )
    {
      memcpy_0((void *)pullResult, v7, v83);
      v76 = 0LL;
    }
    v77 = v792[0];
LABEL_107:
    v792[0] = ++v77;
LABEL_119:
    if ( ullAugend != v76 )
    {
      v90 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v785[0] = v76;
      if ( v77 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v90, puResult);
          v6 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_46;
          }
          LODWORD(Size) = RtlULongLongAdd(v91, puResult[0], &dwBytes);
          v6 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_46;
          }
          v90 = (UINT *)dwBytes;
          ++v785[0];
        }
        while ( v785[0] < v92 );
        v786 = v7;
        v784 = (ULONGLONG)v3;
        v782 = (ULONGLONG)v31;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v90, 4uLL, &pullResult);
      v6 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
LABEL_122:
        if ( v6 >= 0 )
        {
          goto LABEL_123;
        }
        goto LABEL_46;
      }
      if ( (unsigned __int64)(v93 + 3) <= ullAugend + v792[1] )
      {
        v88 = (_QWORD *)pullResult;
        v89 = v795;
        *v93 = 8;
        *v88 = v89;
        v87 = v792[0];
        goto LABEL_125;
      }
      goto LABEL_96;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 8u, puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_46;
    }
    v85 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
    v87 = v792[0];
    v6 = v85;
    LODWORD(Size) = v85;
    if ( v85 < 0 )
    {
      goto LABEL_122;
    }
LABEL_125:
    v792[0] = v87 + 1;
LABEL_123:
    if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v86, &dwBytes) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_45;
    }
    LODWORD(Size) = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
    v6 = Size;
    if ( (Size & 0x80000000) == 0LL )
    {
      if ( 2 * (_DWORD)dwBytes )
      {
        if ( !ullAugend )
        {
          v96 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
          v95 = 0LL;
          LODWORD(Size) = v96;
          v6 = v96;
          if ( v96 >= 0 )
          {
            v97 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
            v94 = v792[0];
            v6 = v97;
            LODWORD(Size) = v97;
            if ( v97 >= 0 )
            {
              v94 = v792[0] + 1;
              LODWORD(Size) = v95;
              ++v792[0];
              v6 = v95;
            }
          }
          goto LABEL_151;
        }
        v98 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v785[0] = 0;
        if ( v94 )
        {
          do
          {
            LODWORD(Size) = RtlUIntAdd(4u, *v98, puResult);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_150;
            }
            LODWORD(Size) = RtlULongLongAdd(v99, puResult[0], &dwBytes);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_150;
            }
            v98 = (UINT *)dwBytes;
          }
          while ( ++v785[0] < v94 );
        }
        LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v98, 4uLL, &pullResult);
        v6 = Size;
        if ( (Size & 0x80000000) == 0LL )
        {
          if ( (unsigned __int64)v100 + v101 + 4 > ullAugend + v792[1] )
          {
            v6 = -1073741789;
            goto LABEL_149;
          }
          v102 = (void *)pullResult;
          *v100 = v101;
          memcpy_0(v102, L"FileExplorer-DisableLibraries", (unsigned int)v101);
          v94 = ++v792[0];
        }
      }
      else
      {
        v6 = -1073741811;
LABEL_149:
        LODWORD(Size) = v6;
      }
LABEL_150:
      v95 = 0LL;
    }
LABEL_151:
    if ( v6 < 0 )
    {
      goto LABEL_46;
    }
    if ( ullAugend != v95 )
    {
      v108 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v785[0] = v95;
      if ( v94 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v108, puResult);
          v6 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_46;
          }
          LODWORD(Size) = RtlULongLongAdd(v109, puResult[0], &dwBytes);
          v6 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_46;
          }
          v108 = (UINT *)dwBytes;
          ++v785[0];
        }
        while ( v785[0] < v110 );
        v786 = v7;
        v784 = (ULONGLONG)v3;
        v782 = (ULONGLONG)v31;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v108, 4uLL, &pullResult);
      v6 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
LABEL_155:
        if ( v6 >= 0 )
        {
          goto LABEL_156;
        }
        goto LABEL_46;
      }
      if ( (unsigned __int64)(v111 + 2) <= ullAugend + v792[1] )
      {
        v107 = (_DWORD *)pullResult;
        *v111 = 4;
        *v107 = v104;
        v105 = v792[0];
        goto LABEL_160;
      }
      goto LABEL_96;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
    v6 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_46;
    }
    v103 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
    v105 = v792[0];
    v6 = v103;
    LODWORD(Size) = v103;
    if ( v103 < 0 )
    {
      goto LABEL_155;
    }
LABEL_160:
    v792[0] = ++v105;
LABEL_156:
    if ( ullAugend == v104 )
    {
      LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
      v6 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_46;
      }
      LODWORD(Size) = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
      v6 = Size;
      if ( (Size & 0x80000000) == 0LL )
      {
        ++v792[0];
        v106 = 0LL;
LABEL_178:
        LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_46;
        }
        uAugend[0] = puResult[0];
        LODWORD(Size) = RtlUIntAdd(v117, 8u, puResult);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_46;
        }
        LODWORD(Size) = RtlUIntAdd(v118, puResult[0], uAugend);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_190;
        }
        LODWORD(Size) = RtlUIntAdd(v119, v119, puResult);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_46;
        }
        LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_190;
        }
        LODWORD(Size) = RtlUIntAdd(v120, v120, puResult);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_46;
        }
        LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_190;
        }
        LODWORD(Size) = RtlUIntAdd(v121, v121, puResult);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_46;
        }
        LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_190;
        }
        LODWORD(Size) = RtlUIntAdd(v122, v122, puResult);
        v6 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_46;
        }
        LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        v6 = Size;
        if ( (Size & 0x80000000) == 0LL )
        {
          v123 = uAugend[0];
          goto LABEL_192;
        }
LABEL_190:
        if ( v6 < 0 )
        {
          goto LABEL_46;
        }
        v123 = uAddend[0];
LABEL_192:
        uAugend[0] = v123;
        v799[0] = 0;
        v776 = 0LL;
        v777 = 0LL;
        LODWORD(v798) = 0;
        v778 = 0LL;
        ullAddend[0] = 0;
        v790 = 0LL;
        v837[0] = 0LL;
        v791 = 0LL;
        pcchLength = __rdtsc();
        v810 = 8;
        v125 = RtlUIntAdd(8u, v792[1], &v810);
        if ( v125 >= 0 )
        {
          v126 = (v810 + 7) & 0xFFFFFFF8;
          if ( v126 < v810 )
          {
            v6 = -805306219;
            LODWORD(Size) = -805306219;
LABEL_195:
            v4 = v67;
LABEL_47:
            *(_QWORD *)v792 = 0LL;
            v36 = (void *)ullAugend;
            if ( ullAugend )
            {
              v37 = GetProcessHeap();
              HeapFree(v37, 0, v36);
              ullAugend = 0LL;
            }
            lpMem[0] = 0LL;
            v38 = lpMem[1];
            if ( lpMem[1] )
            {
              v39 = GetProcessHeap();
              HeapFree(v39, 0, v38);
              lpMem[1] = 0LL;
            }
            if ( v3 )
            {
              v40 = GetProcessHeap();
              HeapFree(v40, 0, v3);
            }
            if ( v7 )
            {
              v41 = GetProcessHeap();
              HeapFree(v41, 0, v7);
            }
            if ( v6 < 0 )
            {
              v0 = v808;
              LODWORD(v3) = v818;
              goto LABEL_878;
            }
            if ( !v4 )
            {
LABEL_876:
              v0 = v808;
              v770 = v817;
              LODWORD(v3) = v818;
              v821 = v820;
              v802 = 0LL;
              goto LABEL_879;
            }
            v42 = 0LL;
            v806 = 0LL;
            v43 = 0LL;
            *(_OWORD *)v815 = 0LL;
            v44 = GetProcessHeap();
            v45 = HeapAlloc(v44, 8u, 0xA0uLL);
            if ( !v45 )
            {
              goto LABEL_73;
            }
            v42 = v45;
            *v45 = xmmword_180824B30[0];
            v45[1] = xmmword_180824B30[1];
            v45[2] = xmmword_180824B30[2];
            v45[3] = xmmword_180824B30[3];
            v45[4] = xmmword_180824B30[4];
            v45[5] = xmmword_180824B30[5];
            v45[6] = xmmword_180824B30[6];
            v45[7] = xmmword_180824B30[7];
            v45[8] = xmmword_180824B30[8];
            v45[9] = xmmword_180824B30[9];
            v46 = GetProcessHeap();
            v47 = HeapAlloc(v46, 8u, 8uLL);
            v48 = (ULONGLONG)v47;
            if ( !v47 )
            {
              goto LABEL_73;
            }
            *v47 = qword_180824B20;
            v787 = __rdtsc();
            uAugend[0] = 0;
            v43 = (void *)v48;
            if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
            {
              goto LABEL_73;
            }
            if ( RtlUIntAdd(0, uAddend[0], uAugend) < 0 )
            {
              goto LABEL_73;
            }
            if ( RtlUIntAdd(v49, 0xA0u, uAddend) < 0 )
            {
              goto LABEL_73;
            }
            if ( RtlUIntAdd(uAugend[0], uAddend[0], uAugend) < 0 )
            {
              goto LABEL_73;
            }
            if ( RtlUIntAdd(v50, 8u, uAddend) < 0 )
            {
              goto LABEL_73;
            }
            if ( RtlUIntAdd(uAugend[0], uAddend[0], uAugend) < 0 )
            {
              goto LABEL_73;
            }
            if ( RtlUIntAdd(v51, 8u, uAddend) < 0 )
            {
              goto LABEL_73;
            }
            if ( RtlUIntAdd(uAugend[0], uAddend[0], uAugend) < 0 )
            {
              goto LABEL_73;
            }
            v805[1] = uAugend[0];
            v52 = uAugend[0];
            v53 = GetProcessHeap();
            v54 = HeapAlloc(v53, 8u, v52);
            if ( !v54 )
            {
              goto LABEL_73;
            }
            v806 = (ULONGLONG)v54;
            v805[0] = 0;
            v782 = v48;
            uAddend[0] = 8;
            v794 = v54;
            v837[0] = (ULONGLONG)v42;
            if ( RtlULongLongAdd((ULONGLONG)v54, 4uLL, &v796) < 0 || v56 + 2 > (_DWORD *)((char *)v56 + v805[1]) )
            {
              goto LABEL_73;
            }
            v57 = (_DWORD *)v796;
            *v56 = 4;
            *v57 = 4;
            v58 = ++v805[0];
            if ( v806 )
            {
              v457 = (UINT *)v806;
              *(_QWORD *)&ullAddend[1] = v806;
              puResult[0] = 0;
              if ( v58 )
              {
                while ( RtlUIntAdd(4u, *v457, uAddend) >= 0
                     && RtlULongLongAdd(v458, uAddend[0], (ULONGLONG *)&ullAddend[1]) >= 0 )
                {
                  v457 = *(UINT **)&ullAddend[1];
                  ++puResult[0];
                  v782 = v48;
                  v837[0] = (ULONGLONG)v42;
                  if ( puResult[0] >= v459 )
                  {
                    goto LABEL_554;
                  }
                }
                goto LABEL_73;
              }
LABEL_554:
              if ( RtlULongLongAdd((ULONGLONG)v457, 4uLL, &v796) < 0
                || (unsigned __int64)v460 + v461 + 4 > v806 + v805[1] )
              {
                goto LABEL_73;
              }
              *v460 = v461;
              memcpy_0((void *)v796, v42, v461);
              v59 = 0LL;
            }
            else if ( RtlUIntAdd(4u, v55, uAddend) < 0 || RtlUIntAdd(v805[1], uAddend[0], &v805[1]) < 0 )
            {
              goto LABEL_73;
            }
            v462 = ++v805[0];
            if ( !v48 )
            {
              goto LABEL_73;
            }
            if ( v806 == v59 )
            {
              v463 = 0LL;
              if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v805[1], uAddend[0], &v805[1]) < 0 )
              {
                goto LABEL_73;
              }
            }
            else
            {
              v465 = (UINT *)v806;
              *(_QWORD *)&ullAddend[1] = v806;
              puResult[0] = v59;
              if ( v462 )
              {
                while ( RtlUIntAdd(4u, *v465, uAddend) >= 0
                     && RtlULongLongAdd(v466, uAddend[0], (ULONGLONG *)&ullAddend[1]) >= 0 )
                {
                  v465 = *(UINT **)&ullAddend[1];
                  ++puResult[0];
                  v782 = v48;
                  v837[0] = (ULONGLONG)v42;
                  if ( puResult[0] >= v467 )
                  {
                    goto LABEL_566;
                  }
                }
                goto LABEL_73;
              }
LABEL_566:
              if ( RtlULongLongAdd((ULONGLONG)v465, 4uLL, &v796) < 0 || (unsigned __int64)(v468 + 3) > v806 + v805[1] )
              {
                goto LABEL_73;
              }
              *v468 = 8;
              v463 = 0LL;
              memcpy_0((void *)v796, v43, 8uLL);
              v464 = 4LL;
            }
            v469 = ++v805[0];
            if ( v806 )
            {
              v471 = (UINT *)v806;
              *(_QWORD *)&ullAddend[1] = v806;
              puResult[0] = 0;
              if ( v469 )
              {
                do
                {
                  if ( RtlUIntAdd(4u, *v471, uAddend) < 0
                    || RtlULongLongAdd(v472, uAddend[0], (ULONGLONG *)&ullAddend[1]) < 0 )
                  {
                    goto LABEL_73;
                  }
                  v471 = *(UINT **)&ullAddend[1];
                  ++puResult[0];
                  v782 = (ULONGLONG)v43;
                  v837[0] = (ULONGLONG)v42;
                }
                while ( puResult[0] < v473 );
                v463 = 0LL;
                v464 = 4LL;
              }
              if ( RtlULongLongAdd((ULONGLONG)v471, v464, &v796) < 0 || (unsigned __int64)(v474 + 3) > v806 + v805[1] )
              {
                goto LABEL_73;
              }
              v475 = (_QWORD *)v796;
              v476 = v787;
              *v474 = 8;
              *v475 = v476;
            }
            else if ( RtlUIntAdd(v464, 8u, uAddend) < 0 || RtlUIntAdd(v805[1], uAddend[0], &v805[1]) < 0 )
            {
              goto LABEL_73;
            }
            ++v805[0];
            if ( RtlUIntAdd(v470, v470, uAddend) >= 0 )
            {
              puResult[0] = uAddend[0];
              if ( RtlUIntAdd(v477, 8u, uAddend) >= 0 && RtlUIntAdd(v478, uAddend[0], puResult) >= 0 )
              {
                v774[0] = puResult[0];
                LODWORD(v798) = 0;
                v776 = 0LL;
                v777 = 0LL;
                v799[0] = 0;
                v778 = 0LL;
                ullAddend[0] = 0;
                v790 = 0LL;
                v786 = 0LL;
                v784 = 0LL;
                v800 = __rdtsc();
                v811 = 8;
                v479 = RtlUIntAdd(8u, v805[1], &v811);
                if ( v479 >= 0 )
                {
                  v481 = (v811 + 7) & 0xFFFFFFF8;
                  if ( v481 < v811 )
                  {
                    goto LABEL_73;
                  }
                  v811 = (v811 + 7) & 0xFFFFFFF8;
                  v482 = v481;
                  v483 = GetProcessHeap();
                  v484 = HeapAlloc(v483, 8u, v482);
                  v804 = (ULONGLONG)v484;
                  if ( !v484 )
                  {
                    goto LABEL_73;
                  }
                  dwBytes = (ULONGLONG)v484;
                  *v484 = v805[0];
                  v485 = RtlULongLongAdd((ULONGLONG)v484, 4uLL, &dwBytes);
                  v787 = v486;
                  v479 = v485;
                  v782 = (ULONGLONG)v43;
                  v837[0] = (ULONGLONG)v42;
                  if ( v485 < 0
                    || (v487 = dwBytes,
                        *(_DWORD *)dwBytes = v805[1],
                        v488 = RtlULongLongAdd(v487, 4uLL, &dwBytes),
                        v787 = v489,
                        v479 = v488,
                        v782 = (ULONGLONG)v43,
                        v837[0] = (ULONGLONG)v42,
                        v488 < 0) )
                  {
                    v490 = GetProcessHeap();
                    HeapFree(v490, 0, (LPVOID)v787);
                    v480 = v798;
                  }
                  else
                  {
                    *(_QWORD *)(v811 + v489 - 8) = v800;
                    memcpy_0((void *)dwBytes, (const void *)v806, v805[1]);
                    v463 = (unsigned __int8 *)v804;
                    v480 = v811;
                    v784 = v804;
                    LODWORD(v798) = v811;
                    v782 = (ULONGLONG)v43;
                    v837[0] = (ULONGLONG)v42;
                  }
                }
                v491 = v479 | 0x10000000;
                if ( v491 < 0 )
                {
                  goto LABEL_660;
                }
                v773 = 0LL;
                if ( v463 )
                {
                  v492 = v480;
                  if ( !v480
                    || (*(_QWORD *)&ullAddend[1] = v480 + 8LL,
                        (v800 = (SIZE_T)DirectUI::HAlloc(*(DirectUI **)&ullAddend[1])) == 0) )
                  {
                    v491 = -805306367;
LABEL_661:
                    v592 = GetProcessHeap();
                    HeapFree(v592, 0, v463);
LABEL_662:
                    v593 = v776;
                    if ( v776 )
                    {
                      v594 = (void *)*((_QWORD *)v776 + 1);
                      if ( v594 )
                      {
                        v595 = GetProcessHeap();
                        HeapFree(v595, 0, v594);
                        v593[1] = 0LL;
                      }
                      v596 = (void *)v593[3];
                      if ( v596 )
                      {
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, v596);
                        v593[3] = 0LL;
                      }
                      v598 = (void *)v593[5];
                      if ( v598 )
                      {
                        v599 = GetProcessHeap();
                        HeapFree(v599, 0, v598);
                        v593[5] = 0LL;
                      }
                      v600 = GetProcessHeap();
                      HeapFree(v600, 0, v593);
                    }
                    v601 = v777;
                    if ( v777 )
                    {
                      v602 = GetProcessHeap();
                      HeapFree(v602, 0, v601);
                    }
                    v603 = v778;
                    if ( v778 )
                    {
                      v604 = GetProcessHeap();
                      HeapFree(v604, 0, v603);
                    }
                    v605 = v790;
                    if ( v790 )
                    {
                      v606 = (void *)*((_QWORD *)v790 + 1);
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
                    v613 = v786;
                    if ( v786 )
                    {
                      v614 = GetProcessHeap();
                      HeapFree(v614, 0, v613);
                    }
                    if ( v491 >= 0 )
                    {
                      if ( LODWORD(v815[0]) )
                      {
                        v615 = (_DWORD *)v815[1];
                        if ( v815[1] )
                        {
                          v795 = v815[1];
                          if ( RtlULongLongAdd(v815[1], 4uLL, &v795) >= 0 )
                          {
                            v618 = (int *)v795;
                            if ( !*v615 )
                            {
                              v618 = 0LL;
                            }
                            if ( *v615 == 4 && *v618 >= 0 && v615 && LODWORD(v815[0]) > v617 )
                            {
                              v773 = (ULONGLONG)v615;
                              v619 = v617 + 3;
                              v620 = 0;
                              while ( RtlULongLongAdd(v616, v619, &v773) >= 0 && RtlULongLongAdd(v773, v621, &v773) >= 0 )
                              {
                                v616 = v773;
                                v620 += v622;
                                if ( v620 >= v622 )
                                {
                                  RtlULongLongAdd(v773, v619, &v773);
                                  goto LABEL_73;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_73;
                  }
                  v493 = 0;
                  v780 = 0;
                  v494 = 0LL;
                  if ( v492 )
                  {
                    do
                    {
                      v493 ^= v463[v494++];
                    }
                    while ( v494 < v492 );
                    v780 = v493;
                  }
                  v495 = v800;
                  dwBytes = v800;
                  v836 = 0xC81ECB17B1B54A58uLL;
                  uAugend[0] = 0;
                  v496 = -1;
                  v497 = v463;
                  v785[0] = 0;
                  v498 = 0;
                  v499 = v798 & 7;
                  if ( (v798 & 7) != 0 )
                  {
                    v500 = 0;
                    v501 = 0;
                    puResult[0] = 0;
                    v502 = 56;
                    do
                    {
                      v503 = *v497++;
                      if ( v500 >= 4 )
                      {
                        v501 |= v503 << v502;
                      }
                      else
                      {
                        v498 |= v503 << (v502 - 32);
                      }
                      v502 -= 8;
                      v500 = puResult[0] + 1;
                      v785[0] = v501;
                      uAugend[0] = v498;
                      puResult[0] = v500;
                    }
                    while ( (int)v500 < (int)v499 );
                    v504 = (_BYTE *)dwBytes;
                    v498 ^= 0xB17A307A;
                    v505 = v501 ^ 0x42F6B18D;
                    pcchLength = (size_t)v497;
                    v782 = (ULONGLONG)v43;
                    v506 = 0;
                    v837[0] = (ULONGLONG)v42;
                    v507 = v498;
                    v784 = (ULONGLONG)v463;
                    v508 = v505;
                    do
                    {
                      v795 = (ULONGLONG)(v504 + 1);
                      if ( v506 >= 4 )
                      {
                        v508 = __ROL4__(v508, 8);
                        v509 = v508;
                      }
                      else
                      {
                        v507 = __ROL4__(v507, 8);
                        v509 = v507;
                      }
                      *v504 = v509;
                      ++v506;
                      v504 = (_BYTE *)v795;
                    }
                    while ( v506 < (int)v499 );
                    v497 = (unsigned __int8 *)pcchLength;
                    v495 = v795;
                    dwBytes = v795;
                    v493 = v780;
                    if ( v499 <= 4 )
                    {
                      v496 = 0;
                      if ( v499 >= 4 )
                      {
                        goto LABEL_614;
                      }
                      v498 = v498 >> (8 * (4 - v499)) << (8 * (4 - v499));
                    }
                    else
                    {
                      v496 = v505 >> (8 * (8 - v499)) << (8 * (8 - v499));
                    }
                    v495 = dwBytes;
                  }
LABEL_614:
                  v795 = (unsigned __int64)(unsigned int)v798 >> 3;
                  if ( v795 )
                  {
                    v510 = v795;
                    v511 = (_BYTE *)(v495 + 7);
                    v512 = uAugend[0];
                    v513 = v497 + 2;
                    v514 = WORD2(v836);
                    uAddend[0] = 19032;
                    puResult[0] = WORD1(v836);
                    v515 = v785[0];
                    do
                    {
                      v516 = v513[1] | ((*v513 | ((*(v513 - 1) | (*(v513 - 2) << 8)) << 8)) << 8);
                      v517 = v513[5] | ((v513[4] | ((v513[3] | (v513[2] << 8)) << 8)) << 8);
                      v795 = (ULONGLONG)(v513 + 8);
                      v518 = v517 ^ v496;
                      v519 = v498 ^ v516 ^ (v518 - 19032);
                      v520 = (__ROR4__(v519 ^ HIDWORD(v836), 7) + WORD1(v836) * __ROR4__(v519, 15)) ^ v518;
                      v521 = (v514 * __ROR4__(v520 - 1313519016, 9) - __ROR4__(v520, 10)) ^ v519 ^ HIDWORD(v836);
                      v522 = (__ROL4__(v521, 5) + HIWORD(v836) * __ROL4__(v521 ^ v514, 4)) ^ v520;
                      v523 = (HIDWORD(v836) - (v522 ^ 0xB1B54A58)) ^ v521;
                      v524 = (WORD1(v836) * (v523 - 19032) - (v523 >> 6)) ^ v522;
                      v525 = (19032 * (v514 ^ __ROR4__(v524, 15))) ^ v523;
                      v526 = (v514 * (HIWORD(v836) + __ROR4__(~v525, 3))) ^ v524;
                      v527 = (v526 - 19032 - HIDWORD(v836)) ^ v525;
                      v528 = (puResult[0] * (v527 ^ HIWORD(v836))) ^ __ROR4__(v527, 10) ^ v526;
                      v529 = __ROR4__(v528, 3) ^ (v514 * __ROL4__(v528 ^ 0x4A58, 6)) ^ v527;
                      v530 = (19032 * (__ROR4__(v529, 15) - HIWORD(v836))) ^ v528;
                      v531 = (v530 >> 15) ^ (19032 * __ROL4__(v530 - v514, 3)) ^ (v530 >> 1) ^ (19032
                                                                                              * (v530 ^ HIWORD(v836))) ^ v529;
                      v532 = (WORD1(v836) * (v531 - v514) - (v531 >> 13)) ^ v530;
                      v533 = __ROR4__(v532, 11) ^ (v514 * __ROR4__(-1313519016 - v532, 9)) ^ v531;
                      v534 = (v533 - HIWORD(v836) + 1313519016) ^ v532;
                      v535 = (19032 * (puResult[0] ^ v534) - __ROR4__(v534, 7)) ^ v533;
                      v536 = (WORD1(v836) * __ROL4__(v535 ^ HIWORD(v836), 4) - __ROR4__(v535, 16)) ^ v534;
                      v537 = (__ROR4__(v536, 4) + v514 * __ROR4__(-1313519016 - v536, 10)) ^ v535;
                      v538 = __ROR4__(v537, 9) ^ (HIWORD(v836) * __ROR4__(v537 + 1313519016, 4)) ^ v536;
                      v539 = (19032 * __ROL4__(v538 ^ HIDWORD(v836), 8) - __ROL4__(v538, 2)) ^ v537;
                      v540 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                      v541 = (v540 >> 8) ^ (v514 * (v540 ^ WORD1(v836))) ^ v539;
                      v513 = (unsigned __int8 *)v795;
                      v542 = v541 ^ HIDWORD(v836) ^ v540 ^ 0xB1B54A58;
                      v543 = v512 ^ v541;
                      *(v511 - 4) = v543;
                      v544 = v515 ^ v542;
                      *v511 = v544;
                      v512 = v516;
                      v545 = __ROR4__(v543, 8);
                      v515 = v517;
                      *(v511 - 5) = v545;
                      v511 += 8;
                      v546 = __ROR4__(v544, 8);
                      *(v511 - 9) = v546;
                      v547 = __ROR4__(v545, 8);
                      *(v511 - 14) = v547;
                      v548 = __ROR4__(v546, 8);
                      *(v511 - 10) = v548;
                      v549 = __ROR4__(v547, 8);
                      v550 = __ROR4__(v548, 8);
                      *(v511 - 15) = v549;
                      *(v511 - 11) = v550;
                      v496 = __ROR4__(v550, 8);
                      v498 = __ROR4__(v549, 8);
                      --v510;
                    }
                    while ( v510 );
                    v493 = v780;
                    v6 = Size;
                    v42 = (void *)v837[0];
                    v43 = (void *)v782;
                    v463 = (unsigned __int8 *)v784;
                  }
                  v551 = (const void *)v800;
                  *(_QWORD *)(v800 + (unsigned int)v798) = v493;
                  v834 = 160LL;
                  v552 = GetProcessHeap();
                  v553 = (unsigned int *)HeapAlloc(v552, 8u, 0x30uLL);
                  if ( v553 )
                  {
                    *v553 = ullAddend[1];
                    v555 = GetProcessHeap();
                    v556 = HeapAlloc(v555, 8u, ullAddend[1]);
                    if ( !v556 )
                    {
                      goto LABEL_639;
                    }
                    *((_QWORD *)v553 + 1) = v556;
                    memcpy_0(v556, v551, ullAddend[1]);
                    v553[4] = 160;
                    v557 = GetProcessHeap();
                    v558 = HeapAlloc(v557, 8u, 0xA0uLL);
                    if ( !v558 )
                    {
                      goto LABEL_639;
                    }
                    *((_QWORD *)v553 + 3) = v558;
                    *v558 = xmmword_180824A80[0];
                    v558[1] = xmmword_180824A80[1];
                    v558[2] = xmmword_180824A80[2];
                    v558[3] = xmmword_180824A80[3];
                    v558[4] = xmmword_180824A80[4];
                    v558[5] = xmmword_180824A80[5];
                    v558[6] = xmmword_180824A80[6];
                    v558[7] = xmmword_180824A80[7];
                    v558[8] = xmmword_180824A80[8];
                    v558[9] = xmmword_180824A80[9];
                    v553[8] = 8;
                    v559 = GetProcessHeap();
                    v560 = HeapAlloc(v559, 8u, 8uLL);
                    v554 = 0;
                    if ( v560 )
                    {
                      *((_QWORD *)v553 + 5) = v560;
                      *v560 = qword_180824B28;
                      v773 = 0LL;
                    }
                    else
                    {
LABEL_639:
                      v554 = -1073741801;
                      v795 = *((_QWORD *)v553 + 1);
                      if ( v795 )
                      {
                        v571 = GetProcessHeap();
                        HeapFree(v571, 0, (LPVOID)v795);
                        *((_QWORD *)v553 + 1) = 0LL;
                      }
                      v795 = *((_QWORD *)v553 + 3);
                      if ( v795 )
                      {
                        v572 = GetProcessHeap();
                        HeapFree(v572, 0, (LPVOID)v795);
                        *((_QWORD *)v553 + 3) = 0LL;
                      }
                      v795 = *((_QWORD *)v553 + 5);
                      if ( v795 )
                      {
                        v573 = GetProcessHeap();
                        HeapFree(v573, 0, (LPVOID)v795);
                        *((_QWORD *)v553 + 5) = 0LL;
                      }
                      v574 = GetProcessHeap();
                      HeapFree(v574, 0, v553);
                      v553 = 0LL;
                    }
                  }
                  else
                  {
                    v554 = -1073741801;
                    v553 = 0LL;
                  }
                  v776 = v553;
                  v561 = GetProcessHeap();
                  HeapFree(v561, 0, (LPVOID)v800);
                  v562 = v773;
                  if ( v773 )
                  {
                    v795 = *(_QWORD *)(v773 + 8);
                    if ( v795 )
                    {
                      v563 = GetProcessHeap();
                      HeapFree(v563, 0, (LPVOID)v795);
                      v562 = v773;
                      *(_QWORD *)(v773 + 8) = 0LL;
                    }
                    v795 = *(_QWORD *)(v562 + 24);
                    if ( v795 )
                    {
                      v564 = GetProcessHeap();
                      HeapFree(v564, 0, (LPVOID)v795);
                      v562 = v773;
                      *(_QWORD *)(v773 + 24) = 0LL;
                    }
                    v795 = *(_QWORD *)(v562 + 40);
                    if ( v795 )
                    {
                      v565 = GetProcessHeap();
                      HeapFree(v565, 0, (LPVOID)v795);
                      *(_QWORD *)(v773 + 40) = 0LL;
                    }
                    v566 = GetProcessHeap();
                    HeapFree(v566, 0, (LPVOID)v773);
                    v776 = v553;
                  }
                  v491 = v554 | 0x10000000;
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v567 = *v553;
                  dwBytes = (ULONGLONG)v553;
                  uAugend[0] = 4;
                  v568 = RtlUIntAdd(4u, v567, uAugend);
                  if ( v568 >= 0 )
                  {
                    v568 = RtlUIntAdd(uAugend[0], v569, uAugend);
                    if ( v568 >= 0 )
                    {
                      v568 = RtlUIntAdd(uAugend[0], v553[4], uAugend);
                      if ( v568 >= 0 )
                      {
                        v568 = RtlUIntAdd(uAugend[0], v570, uAugend);
                        if ( v568 >= 0 )
                        {
                          v568 = RtlUIntAdd(uAugend[0], v553[8], uAugend);
                          if ( v568 >= 0 )
                          {
                            puResult[0] = uAugend[0];
                            v575 = uAugend[0];
                            v576 = GetProcessHeap();
                            v577 = HeapAlloc(v576, 8u, v575);
                            *(_QWORD *)&ullAddend[1] = v577;
                            if ( !v577 )
                            {
                              goto LABEL_728;
                            }
                            v837[0] = (ULONGLONG)v577;
                            *v577 = *(_DWORD *)dwBytes;
                            v578 = RtlULongLongAdd((ULONGLONG)v577, 4uLL, v837);
                            v784 = v580;
                            v553 = (unsigned int *)v579;
                            v776 = v579;
                            v568 = v578;
                            if ( v578 < 0 )
                            {
                              goto LABEL_655;
                            }
                            memcpy_0((void *)v837[0], v579[1], *(unsigned int *)v579);
                            v568 = RtlULongLongAdd(v837[0], *v553, v837);
                            v784 = *(_QWORD *)&ullAddend[1];
                            v776 = v553;
                            if ( v568 < 0 )
                            {
                              goto LABEL_655;
                            }
                            v581 = v837[0];
                            *(_DWORD *)v837[0] = v553[4];
                            v582 = RtlULongLongAdd(v581, 4uLL, v837);
                            v784 = v583;
                            v568 = v582;
                            v776 = v553;
                            if ( v582 < 0 )
                            {
                              goto LABEL_655;
                            }
                            memcpy_0((void *)v837[0], *((const void **)v553 + 3), v553[4]);
                            v568 = RtlULongLongAdd(v837[0], v553[4], v837);
                            v784 = *(_QWORD *)&ullAddend[1];
                            v776 = v553;
                            if ( v568 < 0 )
                            {
                              goto LABEL_655;
                            }
                            v584 = v837[0];
                            *(_DWORD *)v837[0] = v553[8];
                            v585 = RtlULongLongAdd(v584, 4uLL, v837);
                            v784 = v586;
                            v568 = v585;
                            v776 = v553;
                            if ( v585 < 0
                              || (memcpy_0((void *)v837[0], *((const void **)v553 + 5), v553[8]),
                                  v568 = RtlULongLongAdd(v837[0], v553[8], v837),
                                  v776 = v553,
                                  v784 = *(_QWORD *)&ullAddend[1],
                                  v568 < 0) )
                            {
LABEL_655:
                              v587 = GetProcessHeap();
                              HeapFree(v587, 0, (LPVOID)v784);
                            }
                            else
                            {
                              v777 = *(LPVOID *)&ullAddend[1];
                              v799[0] = puResult[0];
                              v776 = v553;
                            }
                          }
                        }
                      }
                    }
                  }
                  v491 = v568 | 0x10000000;
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v814 = 8;
                  v588 = RtlUIntAdd(8u, v774[0], &v814);
                  v491 = v588 | 0x10000000;
                  if ( v588 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v591 = (v814 + 7) & 0xFFFFFFF8;
                  if ( v591 < v814 )
                  {
                    v491 = -1073741675;
                    goto LABEL_660;
                  }
                  v819 = (v814 + 7) & 0xFFFFFFF8;
                  v777 = v590;
                  v776 = v553;
                  v491 = RtlUIntAdd(v591, v589, &v819);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v776 = v553;
                  v777 = v623;
                  if ( !v806 )
                  {
                    goto LABEL_720;
                  }
                  v776 = v553;
                  v777 = v623;
                  if ( v805[0] <= 1 )
                  {
                    goto LABEL_720;
                  }
                  v624 = (UINT *)v806;
                  v773 = v806;
                  do
                  {
                    uAddend[0] = *v624;
                    v491 = RtlULongLongAdd((ULONGLONG)v624, 4uLL, &v773);
                    if ( v491 < 0 )
                    {
                      goto LABEL_660;
                    }
                    v491 = RtlULongLongAdd(v773, uAddend[0], &v773);
                    if ( v491 < 0 )
                    {
                      goto LABEL_660;
                    }
                    v624 = (UINT *)v773;
                  }
                  while ( v625 + v626 < v625 );
                  puResult[0] = *(_DWORD *)v773;
                  v491 = RtlULongLongAdd(v773, 4uLL, &v773);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  if ( !v806 || v805[0] <= v808 )
                  {
LABEL_720:
                    v491 = -1073741811;
                    goto LABEL_660;
                  }
                  v627 = (UINT *)v806;
                  v773 = v806;
                  do
                  {
                    uAddend[0] = *v627;
                    v491 = RtlULongLongAdd((ULONGLONG)v627, 4uLL, &v773);
                    if ( v491 < 0 )
                    {
                      goto LABEL_660;
                    }
                    v491 = RtlULongLongAdd(v773, uAddend[0], &v773);
                    if ( v491 < 0 )
                    {
                      goto LABEL_660;
                    }
                    v627 = (UINT *)v773;
                  }
                  while ( v628 + v629 < v808 );
                  v491 = RtlULongLongAdd(v773, 4uLL, &v773);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  uAugend[0] = 4;
                  v491 = RtlUIntAdd(4u, v819, uAugend);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v491 = RtlUIntAdd(uAugend[0], v630, uAugend);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v491 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v491 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v491 = RtlUIntAdd(uAugend[0], v631, uAugend);
                  if ( v491 < 0 )
                  {
                    goto LABEL_660;
                  }
                  v633 = uAugend[0];
                  ullAddend[0] = uAugend[0];
                  if ( uAugend[0] > 0x400000 )
                  {
                    v491 = -2147418113;
                    goto LABEL_660;
                  }
                  v836 = v632;
                  dwBytes = (ULONGLONG)v42;
                  v837[0] = (ULONGLONG)v43;
                  v773 = (ULONGLONG)v553;
                  v634 = GetProcessHeap();
                  v635 = HeapAlloc(v634, 8u, v633);
                  if ( v635 )
                  {
                    v778 = v635;
                    v636 = (void *)v836;
                    if ( !v836 )
                    {
                      v42 = (void *)dwBytes;
                      v491 = -2147024809;
                      v778 = v635;
                      v776 = (LPVOID)v773;
LABEL_744:
                      v777 = v636;
                      goto LABEL_660;
                    }
                    v826 = v799[0];
                    v825[0] = v836;
                    v825[1] = v635;
                    v827 = v633;
                    v828 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v638 = ProcAddress(134LL, v825);
                      v639 = ullAddend[0];
                      v491 = v638 | 0x10000000;
                      if ( v638 >= 0 )
                      {
                        v639 = v827;
                        v640 = v463;
                        v641 = dwBytes;
                        v642 = v43;
                        v643 = (void *)v773;
                        goto LABEL_740;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v491 = LastError;
                      if ( LastError > 0 )
                      {
                        v491 = (unsigned __int16)LastError | 0x80070000;
                      }
                      v639 = ullAddend[0];
                      if ( v491 >= 0 )
                      {
                        v491 = -2147467259;
                      }
                    }
                    v777 = v636;
                    if ( v491 == -805306333 )
                    {
                      v491 = -2147024774;
                      v42 = (void *)dwBytes;
                      v776 = (LPVOID)v773;
                      goto LABEL_660;
                    }
                    v643 = (void *)v773;
                    v642 = v43;
                    v641 = dwBytes;
                    v640 = v463;
                    v776 = (LPVOID)v773;
                    v42 = (void *)dwBytes;
                    if ( v491 < 0 )
                    {
                      goto LABEL_660;
                    }
LABEL_740:
                    v803 = 0LL;
                    v42 = (void *)v641;
                    v463 = v640;
                    if ( v639 < 4 )
                    {
                      v491 = -805306306;
                      v43 = (void *)v837[0];
LABEL_743:
                      v776 = v643;
                      goto LABEL_744;
                    }
                    v43 = v642;
                    v645 = *(unsigned int *)v778;
                    v785[0] = *(_DWORD *)v778;
                    *(_QWORD *)&ullAddend[1] = (char *)v778 + 4;
                    if ( (char *)v778 + 4 < v778 )
                    {
                      v491 = -805306219;
                      goto LABEL_743;
                    }
                    v646 = v636;
                    v777 = v636;
                    v647 = (void *)v773;
                    v776 = (LPVOID)v773;
                    if ( v639 - 4 < (unsigned int)v645 )
                    {
                      v491 = -805306306;
LABEL_749:
                      v776 = v647;
LABEL_751:
                      v777 = v646;
                      goto LABEL_660;
                    }
                    v800 = v645;
                    v648 = (_DWORD *)(*(_QWORD *)&ullAddend[1] + v645);
                    v794 = (LPVOID)(*(_QWORD *)&ullAddend[1] + v645);
                    if ( *(_QWORD *)&ullAddend[1] + v645 >= *(_QWORD *)&ullAddend[1] && (unsigned int)v645 < 0xFFFFFFFC )
                    {
                      if ( v639 - ((_DWORD)v645 + 4) < 4 )
                      {
                        goto LABEL_767;
                      }
                      v777 = v646;
                      v776 = (LPVOID)v773;
                      v649 = (unsigned int)*v648;
                      v650 = v648 + 1;
                      LODWORD(v798) = *v648;
                      if ( v648 + 1 < v648 )
                      {
                        goto LABEL_874;
                      }
                      puResult[0] = v645 + 8;
                      if ( (int)v645 + 8 < (unsigned int)(v645 + 4) )
                      {
                        goto LABEL_748;
                      }
                      if ( v639 - puResult[0] < (unsigned int)v649 )
                      {
                        goto LABEL_767;
                      }
                      v804 = v649;
                      v777 = v646;
                      v776 = (LPVOID)v773;
                      if ( (_DWORD *)((char *)v650 + v649) < v650 )
                      {
                        goto LABEL_874;
                      }
                      v651 = puResult[0];
                      puResult[0] += v649;
                      if ( puResult[0] < v651 )
                      {
                        goto LABEL_748;
                      }
                      if ( v639 - puResult[0] < 4 )
                      {
                        goto LABEL_767;
                      }
                      v652 = *(_DWORD *)((char *)v650 + v649);
                      ullAddend[0] = v652;
                      v773 = (ULONGLONG)v650 + v649 + 4;
                      v777 = v646;
                      v776 = v647;
                      if ( v773 < (unsigned __int64)v650 + v649 )
                      {
LABEL_874:
                        v491 = -805306219;
                        goto LABEL_660;
                      }
                      v653 = puResult[0];
                      puResult[0] += 4;
                      if ( puResult[0] >= v653 )
                      {
                        dwBytes = (ULONGLONG)v778;
                        v787 = (ULONGLONG)v646;
                        if ( v639 - puResult[0] >= v652 )
                        {
                          v776 = v647;
                          uAddend[0] = puResult[0] + v652;
                          if ( puResult[0] + v652 < puResult[0] )
                          {
                            v491 = -805306219;
                            goto LABEL_751;
                          }
                          v778 = (LPVOID)dwBytes;
                          v777 = v646;
                          v784 = (ULONGLONG)v463;
                          v837[0] = (ULONGLONG)v42;
                          v782 = (ULONGLONG)v43;
                          if ( v639 != uAddend[0] )
                          {
                            v491 = -805306306;
                            v778 = (LPVOID)dwBytes;
                            v776 = v647;
                            v777 = v646;
                            goto LABEL_660;
                          }
                          if ( v652 + (_DWORD)v649 + (_DWORD)v645 + 12LL != v639 )
                          {
                            v491 = -805306306;
LABEL_771:
                            v778 = (LPVOID)dwBytes;
                            v777 = (LPVOID)v787;
                            v776 = v647;
                            goto LABEL_660;
                          }
                          v654 = GetProcessHeap();
                          v655 = HeapAlloc(v654, 8u, 0x30uLL);
                          v836 = (ULONGLONG)v655;
                          if ( !v655 )
                          {
                            v491 = -805306345;
                            goto LABEL_771;
                          }
                          v656 = 0;
                          if ( *(_QWORD *)&ullAddend[1] )
                          {
                            *(_DWORD *)v655 = v785[0];
                            v657 = GetProcessHeap();
                            v658 = HeapAlloc(v657, 8u, v800);
                            if ( !v658 )
                            {
                              goto LABEL_784;
                            }
                            *(_QWORD *)(v836 + 8) = v658;
                            memcpy_0(v658, *(const void **)&ullAddend[1], v800);
                            v655 = (_QWORD *)v836;
                            v659 = v773;
                          }
                          else
                          {
                            v659 = v773;
                            *(_DWORD *)v655 = 0;
                            v773 = v659;
                            v655[1] = 0LL;
                          }
                          v784 = (ULONGLONG)v463;
                          v837[0] = (ULONGLONG)v42;
                          v782 = (ULONGLONG)v43;
                          v776 = v647;
                          v836 = (ULONGLONG)v655;
                          if ( v794 == (LPVOID)-4LL )
                          {
                            v663 = v777;
                            v662 = v778;
                            *((_DWORD *)v655 + 4) = 0;
                            v655[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v655 + 4) = v798;
                            v660 = GetProcessHeap();
                            v661 = HeapAlloc(v660, 8u, v804);
                            if ( !v661 )
                            {
                              goto LABEL_784;
                            }
                            *(_QWORD *)(v836 + 24) = v661;
                            v656 = 0;
                            memcpy_0(v661, (char *)v794 + 4, v804);
                            v655 = (_QWORD *)v836;
                            v659 = v773;
                            v662 = v778;
                            v663 = v777;
                            v776 = v647;
                            v782 = (ULONGLONG)v43;
                            v837[0] = (ULONGLONG)v42;
                            v784 = (ULONGLONG)v463;
                          }
                          if ( !v659 )
                          {
                            *((_DWORD *)v655 + 8) = 0;
                            v655[5] = 0LL;
                            goto LABEL_792;
                          }
                          v664 = ullAddend[0];
                          *((_DWORD *)v655 + 8) = ullAddend[0];
                          v665 = v664;
                          v795 = v664;
                          v666 = GetProcessHeap();
                          v667 = HeapAlloc(v666, 8u, v665);
                          if ( v667 )
                          {
                            *(_QWORD *)(v836 + 40) = v667;
                            v656 = 0;
                            memcpy_0(v667, (const void *)v773, v795);
                            v662 = v778;
                            v663 = v777;
                            v655 = (_QWORD *)v836;
                            v776 = v647;
                            v782 = (ULONGLONG)v43;
                            v837[0] = (ULONGLONG)v42;
                            v784 = (ULONGLONG)v463;
LABEL_792:
                            v803 = v655;
                            goto LABEL_793;
                          }
LABEL_784:
                          v656 = -1073741801;
                          v668 = v836;
                          v795 = *(_QWORD *)(v836 + 8);
                          if ( v795 )
                          {
                            v669 = GetProcessHeap();
                            HeapFree(v669, 0, (LPVOID)v795);
                            v668 = v836;
                            *(_QWORD *)(v836 + 8) = 0LL;
                          }
                          v795 = *(_QWORD *)(v668 + 24);
                          if ( v795 )
                          {
                            v670 = GetProcessHeap();
                            HeapFree(v670, 0, (LPVOID)v795);
                            v668 = v836;
                            *(_QWORD *)(v836 + 24) = 0LL;
                          }
                          v795 = *(_QWORD *)(v668 + 40);
                          if ( v795 )
                          {
                            v671 = GetProcessHeap();
                            HeapFree(v671, 0, (LPVOID)v795);
                            *(_QWORD *)(v836 + 40) = 0LL;
                          }
                          v672 = GetProcessHeap();
                          HeapFree(v672, 0, (LPVOID)v836);
                          v663 = v777;
                          v662 = v778;
                          v655 = v803;
LABEL_793:
                          *(_QWORD *)&ullAddend[1] = v663;
                          v800 = (SIZE_T)v42;
                          v795 = (ULONGLONG)v647;
                          pcchLength = (size_t)v662;
                          v673 = 0LL;
                          puResult[0] = v656;
                          if ( v656 < 0 )
                          {
                            v790 = 0LL;
                            v778 = v662;
                            v776 = v647;
                            v782 = (ULONGLONG)v43;
                            v837[0] = (ULONGLONG)v42;
                            v784 = (ULONGLONG)v463;
                            v777 = v663;
                            if ( v655 )
                            {
                              v674 = v803;
                              v675 = (void *)*((_QWORD *)v803 + 1);
                              if ( v675 )
                              {
                                v676 = GetProcessHeap();
                                HeapFree(v676, 0, v675);
                                v674[1] = 0LL;
                              }
                              v677 = (void *)v674[3];
                              if ( v677 )
                              {
                                v678 = GetProcessHeap();
                                HeapFree(v678, 0, v677);
                                v674[3] = 0LL;
                              }
                              v679 = (void *)v674[5];
                              if ( v679 )
                              {
                                v680 = GetProcessHeap();
                                HeapFree(v680, 0, v679);
                                v674[5] = 0LL;
                              }
                              v681 = GetProcessHeap();
                              HeapFree(v681, 0, v674);
                              v673 = 0LL;
                              v647 = (void *)v795;
                              v656 = puResult[0];
                              v778 = (LPVOID)pcchLength;
                              v790 = 0LL;
                              v42 = (void *)v800;
                              v777 = *(LPVOID *)&ullAddend[1];
                              v776 = (LPVOID)v795;
                              v782 = (ULONGLONG)v43;
                              v837[0] = v800;
                              v784 = (ULONGLONG)v463;
                            }
                          }
                          else
                          {
                            v673 = (unsigned int *)v655;
                            v790 = v655;
                          }
                          v491 = v656 | 0x10000000;
                          if ( v491 >= 0 )
                          {
                            if ( !v673 || (pcchLength = *((_QWORD *)v673 + 1)) == 0 || !*v673 )
                            {
                              v491 = -805306355;
                              goto LABEL_660;
                            }
                            v791 = *v673 - 8LL;
                            v682 = v791;
                            v795 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v791);
                            v683 = (DirectUI *)v795;
                            if ( !v795 )
                            {
                              goto LABEL_831;
                            }
                            v684 = pcchLength;
                            v685 = 0;
                            v836 = 0x7F1137FAB69605ELL;
                            v686 = v790;
                            *(_QWORD *)&ullAddend[1] = v682 & 7;
                            v687 = v795;
                            v780 = 0;
                            v773 = pcchLength;
                            if ( (v682 & 7) != 0 )
                            {
                              v801 = 0;
                              LODWORD(v798) = 0;
                              v688 = 0;
                              v689 = 0;
                              v690 = (unsigned __int8 *)v773;
                              do
                              {
                                v691 = *v690++;
                                v692 = v807;
                                if ( (unsigned int)v689 >= 4 )
                                {
                                  v801 |= v691 << v807;
                                }
                                else
                                {
                                  v692 = v807;
                                  v688 |= v691 << (v807 - 32);
                                }
                                ++v689;
                                v807 = v692 - 8;
                                v693 = ullAddend[1];
                              }
                              while ( v689 < (int)ullAddend[1] );
                              v6 = Size;
                              v694 = v801 ^ 0x699A899C;
                              v773 = (ULONGLONG)v690;
                              v695 = v801 ^ 0x699A899C;
                              LODWORD(v798) = v688;
                              v696 = v688 ^ 0x92F65A5;
                              uAddend[0] = 0;
                              v697 = v688 ^ 0x92F65A5;
                              v683 = (DirectUI *)v795;
                              v698 = 0;
                              v699 = (_BYTE *)v795;
                              v776 = v647;
                              v782 = (ULONGLONG)v43;
                              v837[0] = (ULONGLONG)v42;
                              v784 = (ULONGLONG)v463;
                              do
                              {
                                v787 = (ULONGLONG)(v699 + 1);
                                if ( v698 >= 4 )
                                {
                                  v695 = __ROL4__(v695, 8);
                                  v700 = v695;
                                }
                                else
                                {
                                  v697 = __ROL4__(v697, 8);
                                  v700 = v697;
                                }
                                *v699 = v700;
                                ++v698;
                                v699 = (_BYTE *)v787;
                              }
                              while ( v698 < (int)v693 );
                              v685 = v780;
                              v687 = v787;
                              v647 = v776;
                              if ( v693 > 4 )
                              {
                                v807 = v694 >> (8 * (8 - LOBYTE(ullAddend[1]))) << (8 * (8 - LOBYTE(ullAddend[1])));
LABEL_822:
                                v684 = v773;
                                goto LABEL_823;
                              }
                              v807 = 0;
                              if ( v693 >= 4 )
                              {
                                goto LABEL_822;
                              }
                              v684 = v773;
                              v696 = v696 >> (8 * (4 - LOBYTE(ullAddend[1]))) << (8 * (4 - LOBYTE(ullAddend[1])));
                            }
                            else
                            {
                              LODWORD(v798) = 0;
                              v696 = 0;
                              v807 = 0;
                            }
LABEL_823:
                            if ( v791 >> 3 )
                            {
                              v701 = HIDWORD(v836);
                              v702 = (_BYTE *)(v687 + 7);
                              v703 = v798;
                              v704 = (unsigned __int8 *)(v684 + 2);
                              v705 = v791 >> 3;
                              uAddend[0] = HIDWORD(v836) ^ 0xAB69605E;
                              v706 = HIDWORD(v836) ^ 0xAB69605E;
                              v785[0] = WORD2(v836);
                              puResult[0] = WORD1(v836);
                              ullAddend[0] = 24670;
                              v707 = v807;
                              do
                              {
                                v708 = *(v704 - 1) | (*(v704 - 2) << 8);
                                v709 = v704[2] << 8;
                                v710 = *v704;
                                v704 += 8;
                                v711 = *(v704 - 7) | ((v710 | (v708 << 8)) << 8);
                                v712 = v711 ^ v696;
                                v713 = *(v704 - 3) | ((*(v704 - 4) | ((*(v704 - 5) | v709) << 8)) << 8);
                                v714 = v706 ^ v712 ^ v713 ^ v707;
                                v715 = (__ROL4__(v714, 10) + v785[0] * __ROL4__(v714 + 1419157410, 5)) ^ v712;
                                v716 = (WORD1(v836) * __ROR4__(v701 + v715, 9) - __ROL4__(v715, 2)) ^ v714;
                                v717 = (ullAddend[0] * (v716 - v785[0]) - (v716 >> 13)) ^ v715;
                                v718 = (HIWORD(v836) * __ROL4__(v717 ^ WORD1(v836), 6) - __ROL4__(v717, 2)) ^ v716;
                                v719 = (v701 - (v718 ^ 0xAB69605E)) ^ v717;
                                v720 = (puResult[0] * (v719 ^ v785[0])) ^ __ROR4__(v719, 6) ^ v718;
                                v721 = (__ROL4__(v720, 2) + ullAddend[0] * __ROR4__(v701 + v720, 15)) ^ v719;
                                v722 = (HIWORD(v836) * __ROR4__(v721 + 1419157410, 14) - __ROL4__(v721, 8)) ^ v720;
                                v723 = __ROR4__(v722, 10) ^ (v785[0] * __ROR4__(v722 ^ 0xAB69605E, 12)) ^ v721;
                                v724 = (v723 >> 10) ^ (WORD1(v836) * (v723 ^ HIWORD(v836))) ^ v722;
                                v725 = (HIWORD(v836) * (ullAddend[0] + __ROR4__(~v724, 5))) ^ v723;
                                v726 = v724 ^ (v725 - HIWORD(v836)) ^ 0xAB69605E;
                                v727 = ((v726 >> 2) + v785[0] * __ROL4__(HIWORD(v836) ^ v726, 2)) ^ v725;
                                v728 = (__ROL4__(v727, 7) + WORD1(v836) * __ROR4__(v727 - v701, 6)) ^ v726;
                                v729 = (ullAddend[0] * (v785[0] ^ v728) + __ROR4__(v728, 9)) ^ v727;
                                v730 = (__ROL4__(v729, 7) + HIWORD(v836) * __ROL4__(WORD1(v836) ^ v729, 5)) ^ v728;
                                v731 = v701 ^ v730 ^ v729 ^ 0xAB69605E;
                                v732 = (v785[0] * (__ROR4__(v731, 3) - WORD1(v836))) ^ v730;
                                v733 = (ullAddend[0] * __ROR4__(v732 - v701, 1) - __ROR4__(v732, 6)) ^ v731;
                                v734 = (__ROL4__(v733, 14) + HIWORD(v836) * __ROL4__(v733 - 1419157410, 3)) ^ v732;
                                v735 = (v785[0] * __ROL4__(v734 - 1419157410, 15) - __ROR4__(v734, 14)) ^ v733;
                                v736 = (v735 >> 3) ^ (WORD1(v836) * (ullAddend[0] ^ v735)) ^ v734;
                                v737 = v801 ^ v736;
                                v801 = v713;
                                v738 = v703 ^ __ROL4__(v736, 2) ^ (ullAddend[0] * __ROL4__(v701 ^ v736, 4));
                                v703 = v711;
                                v739 = v738 ^ v735;
                                *(v702 - 4) = v739;
                                *v702 = v737;
                                v702 += 8;
                                v740 = __ROR4__(v739, 8);
                                *(v702 - 13) = v740;
                                v741 = __ROR4__(v737, 8);
                                *(v702 - 9) = v741;
                                v742 = __ROR4__(v740, 8);
                                *(v702 - 14) = v742;
                                v743 = __ROR4__(v741, 8);
                                *(v702 - 10) = v743;
                                v744 = __ROR4__(v742, 8);
                                v745 = __ROR4__(v743, 8);
                                *(v702 - 15) = v744;
                                *(v702 - 11) = v745;
                                v707 = __ROR4__(v745, 8);
                                v696 = __ROR4__(v744, 8);
                                --v705;
                              }
                              while ( v705 );
                              v685 = v780;
                              v6 = Size;
                              v42 = (void *)v837[0];
                              v43 = (void *)v782;
                              v463 = (unsigned __int8 *)v784;
                              v647 = v776;
                              v686 = v790;
                              v683 = (DirectUI *)v795;
                            }
                            for ( i = 0LL; i < v791; ++i )
                            {
                              v685 ^= *((_BYTE *)v683 + i);
                            }
                            v747 = v686;
                            v837[0] = (ULONGLONG)v777;
                            v748 = v778;
                            v795 = (ULONGLONG)v778;
                            v776 = v647;
                            v790 = v686;
                            if ( v685 != *(_QWORD *)(v791 + pcchLength) )
                            {
                              DirectUI::HFree(v683, v778);
LABEL_831:
                              v491 = -805306367;
                              v786 = 0LL;
                              goto LABEL_660;
                            }
                            v782 = (ULONGLONG)v683;
                            v801 = 0;
                            if ( (unsigned int)v791 >= 4 )
                            {
                              puResult[0] = *(_DWORD *)v683;
                              v749 = RtlULongLongAdd((ULONGLONG)v683, 4uLL, &v782);
                              v786 = v750;
                              v777 = (LPVOID)v837[0];
                              v790 = v751;
                              v778 = v748;
                              v776 = v647;
                              if ( v749 < 0 )
                              {
                                goto LABEL_873;
                              }
                              v752 = RtlUIntAdd(0, 4u, &v801);
                              v753 = (void *)v837[0];
                              v749 = v752;
                              v777 = (LPVOID)v837[0];
                              v786 = v683;
                              v790 = v747;
                              v778 = v748;
                              v776 = v647;
                              if ( v752 < 0 )
                              {
                                goto LABEL_873;
                              }
                              if ( (unsigned int)v791 - v801 < 4 )
                              {
                                goto LABEL_860;
                              }
                              v785[0] = *(_DWORD *)v782;
                              v749 = RtlULongLongAdd(v782, 4uLL, &v782);
                              v786 = v754;
                              v777 = (LPVOID)v837[0];
                              v790 = v755;
                              v778 = v748;
                              v776 = v647;
                              if ( v749 < 0 )
                              {
                                goto LABEL_873;
                              }
                              v756 = RtlUIntAdd(v801, 4u, &v801);
                              v753 = (void *)v837[0];
                              v749 = v756;
                              v777 = (LPVOID)v837[0];
                              v786 = v683;
                              v790 = v747;
                              v778 = v748;
                              v776 = v647;
                              if ( v756 < 0 )
                              {
                                goto LABEL_873;
                              }
                              if ( (unsigned int)v791 - v801 < v785[0] )
                              {
LABEL_860:
                                v778 = v748;
                                v777 = v753;
LABEL_871:
                                v786 = v683;
                                v790 = v747;
                                v776 = v647;
                                goto LABEL_872;
                              }
                              v749 = RtlUIntAdd(v801, v785[0], &v801);
                              v786 = v683;
                              v777 = (LPVOID)v837[0];
                              v790 = v747;
                              v778 = v748;
                              v776 = v647;
                              if ( v749 < 0 )
                              {
                                goto LABEL_873;
                              }
                              Src = (LPVOID)v785[0];
                              if ( (unsigned __int64)v683 + (unsigned int)v791 >= v785[0] + v782
                                && (unsigned __int64)v683 + (unsigned int)v791 - v782 - v785[0] < 8 )
                              {
                                v786 = v683;
                                v791 = 0LL;
                                v749 = 0;
                                v807 = 0;
                                v777 = (LPVOID)v837[0];
                                v790 = v747;
                                v778 = v748;
                                v776 = v647;
                                if ( !v782 )
                                {
LABEL_857:
                                  if ( v785[0] )
                                  {
                                    v767 = GetProcessHeap();
                                    v768 = Src;
                                    v749 = 0;
                                    v769 = (DirectUI *)HeapAlloc(v767, 8u, (SIZE_T)Src);
                                    if ( !v769 )
                                    {
                                      v749 = STATUS_NO_MEMORY;
                                      goto LABEL_873;
                                    }
                                  }
                                  else
                                  {
                                    v768 = Src;
                                    v769 = (DirectUI *)v791;
                                  }
                                  if ( v782 )
                                  {
                                    memcpy_0(v769, (const void *)v782, (size_t)v768);
                                  }
                                  LODWORD(v815[0]) = v807;
                                  v815[1] = (ULONGLONG)v769;
                                  if ( v749 < 0 || puResult[0] == LODWORD(v815[0]) )
                                  {
                                    goto LABEL_873;
                                  }
LABEL_872:
                                  v749 = STATUS_DATA_ERROR;
                                  goto LABEL_873;
                                }
                                v784 = v782;
                                v749 = RtlULongLongAdd(v782, v785[0], &v802);
                                v786 = v757;
                                v777 = (LPVOID)v837[0];
                                v790 = v758;
                                v778 = v748;
                                v776 = v647;
                                if ( v749 >= 0 )
                                {
                                  v759 = v784;
                                  v786 = v757;
                                  v790 = v758;
                                  v778 = v748;
                                  v776 = v647;
                                  v777 = (LPVOID)v837[0];
                                  if ( v784 < v802 )
                                  {
                                    v790 = v758;
                                    v760 = (void *)v795;
                                    v761 = v757;
                                    v786 = v757;
                                    v778 = (LPVOID)v795;
                                    v776 = v647;
                                    v777 = (LPVOID)v837[0];
                                    while ( 1 )
                                    {
                                      v803 = v760;
                                      v749 = RtlULongLongAdd(v759, 4uLL, &v795);
                                      if ( v749 < 0 )
                                      {
                                        goto LABEL_873;
                                      }
                                      if ( v795 > v802 )
                                      {
                                        goto LABEL_862;
                                      }
                                      v749 = RtlUIntAdd(4u, *v762, uAddend);
                                      if ( v749 < 0 )
                                      {
                                        goto LABEL_873;
                                      }
                                      v763 = RtlULongLongAdd(v784, uAddend[0], &v800);
                                      v778 = v766;
                                      v749 = v763;
                                      v786 = v761;
                                      v790 = v765;
                                      v776 = v647;
                                      v777 = v764;
                                      if ( v763 < 0 )
                                      {
                                        goto LABEL_873;
                                      }
                                      v759 = v800;
                                      v784 = v800;
                                      v786 = v761;
                                      v790 = v765;
                                      v776 = v647;
                                      v777 = v764;
                                      if ( v800 > v802 )
                                      {
                                        v749 = STATUS_INVALID_PARAMETER;
                                        v778 = v803;
                                        goto LABEL_873;
                                      }
                                      ++v807;
                                      v760 = v803;
                                      v778 = v803;
                                      if ( v800 >= v802 )
                                      {
                                        v786 = v761;
                                        v790 = v765;
                                        v778 = v803;
                                        v776 = v647;
                                        v777 = v764;
                                        break;
                                      }
                                    }
                                  }
                                  if ( v759 != v802 )
                                  {
LABEL_862:
                                    v749 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_873;
                                  }
                                  goto LABEL_857;
                                }
LABEL_873:
                                v491 = v749 | 0x10000000;
                                goto LABEL_660;
                              }
                              v778 = v748;
                            }
                            v777 = (LPVOID)v837[0];
                            goto LABEL_871;
                          }
LABEL_660:
                          if ( !v463 )
                          {
                            goto LABEL_662;
                          }
                          goto LABEL_661;
                        }
LABEL_767:
                        v491 = -805306306;
                        goto LABEL_660;
                      }
                    }
LABEL_748:
                    v491 = -805306219;
                    goto LABEL_749;
                  }
LABEL_728:
                  v491 = -805306345;
                  goto LABEL_660;
                }
              }
            }
LABEL_73:
            *(_QWORD *)v805 = 0LL;
            v60 = (void *)v806;
            if ( v806 )
            {
              v61 = GetProcessHeap();
              HeapFree(v61, 0, v60);
              v806 = 0LL;
            }
            v815[0] = 0LL;
            v62 = (void *)v815[1];
            if ( v815[1] )
            {
              v63 = GetProcessHeap();
              HeapFree(v63, 0, v62);
              v815[1] = 0LL;
            }
            if ( v42 )
            {
              v64 = GetProcessHeap();
              HeapFree(v64, 0, v42);
            }
            if ( v43 )
            {
              v65 = GetProcessHeap();
              HeapFree(v65, 0, v43);
            }
            goto LABEL_876;
          }
          v810 = (v810 + 7) & 0xFFFFFFF8;
          v785[0] = v124;
          v127 = v126;
          v128 = GetProcessHeap();
          v106 = (DirectUI *)HeapAlloc(v128, 8u, v127);
          if ( !v106 )
          {
            v6 = -805306345;
LABEL_45:
            LODWORD(Size) = v6;
            goto LABEL_46;
          }
          *(_DWORD *)v106 = v792[0];
          v773 = (ULONGLONG)v106;
          v125 = RtlULongLongAdd((ULONGLONG)v106, 4uLL, &v773);
          Src = v106;
          uAugend[0] = v785[0];
          v786 = v7;
          v784 = (ULONGLONG)v3;
          v782 = (ULONGLONG)v31;
          if ( v125 < 0 )
          {
            goto LABEL_201;
          }
          v129 = v773;
          *(_DWORD *)v773 = v792[1];
          v130 = RtlULongLongAdd(v129, 4uLL, &v773);
          Src = v106;
          v125 = v130;
          uAugend[0] = v131;
          v786 = v7;
          v784 = (ULONGLONG)v3;
          v782 = (ULONGLONG)v31;
          if ( v130 < 0 )
          {
LABEL_201:
            v132 = GetProcessHeap();
            HeapFree(v132, 0, Src);
            v67 = v799[0];
            v106 = (DirectUI *)v791;
          }
          else
          {
            *(_QWORD *)((char *)v106 + v810 - 8) = pcchLength;
            memcpy_0((void *)v773, (const void *)ullAugend, v792[1]);
            v67 = v810;
            v799[0] = v810;
            uAugend[0] = v785[0];
            v791 = (unsigned __int64)v106;
            v786 = v7;
            v784 = (ULONGLONG)v3;
            v782 = (ULONGLONG)v31;
          }
        }
        v6 = v125 | 0x10000000;
        LODWORD(Size) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_305;
        }
        v773 = 0LL;
        if ( !v106 )
        {
          v6 = -805306355;
          goto LABEL_45;
        }
        v133 = v67;
        if ( !v67
          || (dwBytes = v67 + 8LL,
              v134 = DirectUI::HAlloc((DirectUI *)dwBytes),
              v135 = 0,
              Src = v134,
              (v136 = (size_t)v134) == 0) )
        {
          v6 = -805306367;
          LODWORD(Size) = -805306367;
LABEL_306:
          v268 = GetProcessHeap();
          HeapFree(v268, 0, v106);
LABEL_307:
          v269 = v776;
          if ( v776 )
          {
            pcchLength = *((_QWORD *)v776 + 1);
            if ( pcchLength )
            {
              v270 = GetProcessHeap();
              HeapFree(v270, 0, (LPVOID)pcchLength);
              v269[1] = 0LL;
            }
            pcchLength = v269[3];
            if ( pcchLength )
            {
              v271 = GetProcessHeap();
              HeapFree(v271, 0, (LPVOID)pcchLength);
              v269[3] = 0LL;
            }
            pcchLength = v269[5];
            if ( pcchLength )
            {
              v272 = GetProcessHeap();
              HeapFree(v272, 0, (LPVOID)pcchLength);
              v269[5] = 0LL;
            }
            v273 = GetProcessHeap();
            HeapFree(v273, 0, v269);
          }
          v274 = v777;
          if ( v777 )
          {
            v275 = GetProcessHeap();
            HeapFree(v275, 0, v274);
          }
          v276 = v778;
          if ( v778 )
          {
            v277 = GetProcessHeap();
            HeapFree(v277, 0, v276);
          }
          v278 = v790;
          if ( v790 )
          {
            pcchLength = *((_QWORD *)v790 + 1);
            if ( pcchLength )
            {
              v279 = GetProcessHeap();
              HeapFree(v279, 0, (LPVOID)pcchLength);
              v278[1] = 0LL;
            }
            pcchLength = v278[3];
            if ( pcchLength )
            {
              v280 = GetProcessHeap();
              HeapFree(v280, 0, (LPVOID)pcchLength);
              v278[3] = 0LL;
            }
            pcchLength = v278[5];
            if ( pcchLength )
            {
              v281 = GetProcessHeap();
              HeapFree(v281, 0, (LPVOID)pcchLength);
              v278[5] = 0LL;
            }
            v282 = GetProcessHeap();
            HeapFree(v282, 0, v278);
          }
          v283 = (void *)v837[0];
          if ( v837[0] )
          {
            v284 = GetProcessHeap();
            HeapFree(v284, 0, v283);
          }
          if ( v6 < 0 )
          {
            goto LABEL_46;
          }
          if ( !LODWORD(lpMem[0]) )
          {
            goto LABEL_491;
          }
          if ( !lpMem[1] )
          {
            goto LABEL_44;
          }
          pcchLength = (size_t)lpMem[1];
          LODWORD(Size) = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
          v6 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_46;
          }
          v287 = (int *)pcchLength;
          if ( !v285 )
          {
            v287 = 0LL;
          }
          if ( v285 != (_DWORD)v286 )
          {
            goto LABEL_96;
          }
          v6 = *v287;
          LODWORD(Size) = v6;
          if ( v6 == -805306333 )
          {
            v785[0] = -2147024774;
          }
          else
          {
            v785[0] = v6;
            if ( v6 != -2147024774 )
            {
              v785[0] = v6;
              if ( v6 < 0 )
              {
                goto LABEL_46;
              }
            }
          }
          if ( LODWORD(lpMem[0]) != 6 )
          {
LABEL_491:
            v6 = -1073425151;
            goto LABEL_45;
          }
          if ( lpMem[1] )
          {
            v428 = lpMem[1];
            v773 = (ULONGLONG)lpMem[1];
            do
            {
              v6 = RtlULongLongAdd((ULONGLONG)v428, v286, &v773);
              LODWORD(Size) = v6;
              if ( v6 < 0 )
              {
LABEL_549:
                v4 = 0;
                goto LABEL_47;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, v429, &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_46;
              }
              v428 = (LPVOID)v773;
            }
            while ( v430 == -1 );
            LODWORD(Size) = RtlULongLongAdd(v773, v286, &v773);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_46;
            }
            v433 = (size_t *)v773;
            if ( !v431 )
            {
              v433 = 0LL;
            }
            if ( v431 != 8 )
            {
              goto LABEL_96;
            }
            pcchLength = *v433;
            if ( !lpMem[1] )
            {
              goto LABEL_44;
            }
            v434 = lpMem[1];
            v773 = (ULONGLONG)lpMem[1];
            do
            {
              v6 = RtlULongLongAdd((ULONGLONG)v434, v432, &v773);
              LODWORD(Size) = v6;
              if ( v6 < 0 )
              {
                goto LABEL_549;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, v435, &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_46;
              }
              v434 = (LPVOID)v773;
            }
            while ( v436 + 1 < v808 );
            LODWORD(Size) = RtlULongLongAdd(v773, v432, &v773);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_46;
            }
            v439 = (UINT *)v773;
            if ( !v437 )
            {
              v439 = 0LL;
            }
            if ( v437 != (_DWORD)v438 )
            {
              goto LABEL_96;
            }
            puResult[0] = *v439;
            if ( !lpMem[1] )
            {
              goto LABEL_44;
            }
            v440 = lpMem[1];
            v773 = (ULONGLONG)lpMem[1];
            do
            {
              v6 = RtlULongLongAdd((ULONGLONG)v440, v438, &v773);
              LODWORD(Size) = v6;
              if ( v6 < 0 )
              {
                goto LABEL_549;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, v441, &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_46;
              }
              v440 = (LPVOID)v773;
            }
            while ( (unsigned int)(v442 + 1) < 3 );
            ullAddend[0] = *(_DWORD *)v773;
            LODWORD(Size) = RtlULongLongAdd(v773, v438, &v773);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_46;
            }
            v445 = v773;
            if ( !v443 )
            {
              v445 = 0LL;
            }
            v787 = v445;
            if ( lpMem[1] )
            {
              v446 = lpMem[1];
              v773 = (ULONGLONG)lpMem[1];
              do
              {
                v6 = RtlULongLongAdd((ULONGLONG)v446, v444, &v773);
                LODWORD(Size) = v6;
                if ( v6 < 0 )
                {
                  goto LABEL_549;
                }
                LODWORD(Size) = RtlULongLongAdd(v773, v447, &v773);
                v6 = Size;
                if ( (Size & 0x80000000) != 0LL )
                {
                  goto LABEL_46;
                }
                v446 = (LPVOID)v773;
              }
              while ( v448 + 1 < (unsigned int)v444 );
              LODWORD(Size) = RtlULongLongAdd(v773, v444, &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_46;
              }
              v451 = (_DWORD *)v773;
              if ( !v449 )
              {
                v451 = 0LL;
              }
              if ( v449 == v450 )
              {
                LODWORD(v798) = *v451;
                if ( !lpMem[1] )
                {
                  goto LABEL_44;
                }
                v452 = (UINT *)lpMem[1];
                v773 = (ULONGLONG)lpMem[1];
                do
                {
                  uAddend[0] = *v452;
                  v6 = RtlULongLongAdd((ULONGLONG)v452, 4uLL, &v773);
                  LODWORD(Size) = v6;
                  if ( v6 < 0 )
                  {
                    goto LABEL_549;
                  }
                  v6 = RtlULongLongAdd(v773, uAddend[0], &v773);
                  LODWORD(Size) = v6;
                  if ( v6 < 0 )
                  {
                    goto LABEL_549;
                  }
                  v452 = (UINT *)v773;
                }
                while ( (unsigned int)(v453 + 1) < 5 );
                v454 = RtlULongLongAdd(v773, 4uLL, &v773);
                v82 = 0;
                LODWORD(Size) = v454;
                v6 = v454;
                if ( v454 < 0 )
                {
                  LODWORD(Size) = v454;
                  goto LABEL_548;
                }
                v456 = (UINT *)v773;
                if ( !v455 )
                {
                  v456 = 0LL;
                }
                if ( v455 != 4 )
                {
                  v6 = -1073741789;
LABEL_546:
                  LODWORD(Size) = v6;
                  goto LABEL_548;
                }
                if ( v795 != pcchLength )
                {
                  goto LABEL_491;
                }
                v82 = *v456;
                v774[0] = *v456;
                v817 = puResult[0];
                if ( (unsigned int)v798 > 4 || ullAddend[0] > 4 )
                {
                  v6 = -2147024774;
                  goto LABEL_546;
                }
                memcpy_0(v31, (const void *)v787, ullAddend[0]);
                v4 = v774[0];
                if ( v785[0] )
                {
                  v6 = v785[0];
                  LODWORD(Size) = v785[0];
                }
                goto LABEL_47;
              }
LABEL_96:
              v6 = -1073741789;
              goto LABEL_45;
            }
          }
LABEL_44:
          v6 = -1073741811;
          goto LABEL_45;
        }
        v137 = 0;
        v780 = 0;
        v138 = 0LL;
        if ( v133 )
        {
          do
          {
            v137 ^= *((_BYTE *)v106 + v138++);
          }
          while ( v138 < v133 );
          v780 = v137;
        }
        v139 = v136;
        *(_QWORD *)uAddend = v136;
        v140 = -1;
        v836 = 0xC81ECB17B1B54A58uLL;
        LODWORD(Size) = 0;
        v141 = (unsigned __int8 *)v106;
        v785[0] = 0;
        v142 = v799[0] & 7;
        if ( (v799[0] & 7) != 0 )
        {
          v143 = 0;
          v144 = 56;
          v145 = 0;
          v146 = uAugend[0];
          do
          {
            v147 = *v141++;
            uAugend[0] = v147;
            if ( v145 >= 4 )
            {
              uAugend[0] <<= v144;
              v143 |= uAugend[0];
            }
            else
            {
              uAugend[0] <<= v144 - 32;
              v135 |= uAugend[0];
            }
            ++v145;
            LODWORD(Size) = v143;
            v144 -= 8;
            v785[0] = v135;
          }
          while ( (int)v145 < v142 );
          v135 ^= 0xB17A307A;
          uAugend[0] = v146;
          v148 = *(_BYTE **)uAddend;
          v149 = v143 ^ 0x42F6B18D;
          v791 = (unsigned __int64)v106;
          puResult[0] = 0;
          v150 = v135;
          v137 = v780;
          v151 = v149;
          v152 = 0;
          v787 = (ULONGLONG)v141;
          v786 = v7;
          v784 = (ULONGLONG)v3;
          v782 = (ULONGLONG)v31;
          do
          {
            pcchLength = (size_t)(v148 + 1);
            if ( v152 >= 4 )
            {
              v151 = __ROL4__(v151, 8);
              v153 = v151;
            }
            else
            {
              v150 = __ROL4__(v150, 8);
              v153 = v150;
            }
            *v148 = v153;
            ++v152;
            v148 = (_BYTE *)pcchLength;
          }
          while ( v152 < v142 );
          v106 = (DirectUI *)v791;
          v139 = pcchLength;
          v141 = (unsigned __int8 *)v787;
          *(_QWORD *)uAddend = pcchLength;
          if ( (unsigned int)v142 <= 4 )
          {
            v140 = 0;
            if ( (unsigned int)v142 < 4 )
            {
              v135 = v135 >> (8 * (4 - v142)) << (8 * (4 - v142));
              v139 = *(_QWORD *)uAddend;
            }
          }
          else
          {
            v140 = v149 >> (8 * (8 - v142)) << (8 * (8 - v142));
            v139 = pcchLength;
          }
        }
        v154 = v799[0];
        pcchLength = (unsigned __int64)v799[0] >> 3;
        if ( pcchLength )
        {
          v155 = pcchLength;
          v156 = (_BYTE *)(v139 + 7);
          v157 = v785[0];
          v158 = v141 + 2;
          v159 = WORD2(v836);
          uAddend[0] = 19032;
          puResult[0] = WORD1(v836);
          v160 = Size;
          do
          {
            v161 = v158[1] | ((*v158 | ((*(v158 - 1) | (*(v158 - 2) << 8)) << 8)) << 8);
            v162 = v158[5] | ((v158[4] | ((v158[3] | (v158[2] << 8)) << 8)) << 8);
            pcchLength = (size_t)(v158 + 8);
            v163 = v162 ^ v140;
            v164 = v135 ^ v161 ^ (v163 - 19032);
            v165 = __ROR4__(v164, 15);
            v166 = HIDWORD(v836) ^ v164;
            v167 = (__ROR4__(v166, 7) + WORD1(v836) * v165) ^ v163;
            v168 = (v159 * __ROR4__(v167 - 1313519016, 9) - __ROR4__(v167, 10)) ^ v166;
            v169 = (__ROL4__(v168, 5) + HIWORD(v836) * __ROL4__(v168 ^ v159, 4)) ^ v167;
            v170 = (HIDWORD(v836) - (v169 ^ 0xB1B54A58)) ^ v168;
            v171 = (WORD1(v836) * (v170 - 19032) - (v170 >> 6)) ^ v169;
            v172 = (19032 * (v159 ^ __ROR4__(v171, 15))) ^ v170;
            v173 = (v159 * (HIWORD(v836) + __ROR4__(~v172, 3))) ^ v171;
            v174 = (v173 - 19032 - HIDWORD(v836)) ^ v172;
            v175 = (puResult[0] * (v174 ^ HIWORD(v836))) ^ __ROR4__(v174, 10) ^ v173;
            v176 = __ROR4__(v175, 3) ^ (v159 * __ROL4__(v175 ^ 0x4A58, 6)) ^ v174;
            v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v836))) ^ v175;
            v178 = (v177 >> 15) ^ (19032 * __ROL4__(v177 - v159, 3)) ^ (v177 >> 1) ^ (19032 * (v177 ^ HIWORD(v836))) ^ v176;
            v179 = (WORD1(v836) * (v178 - v159) - (v178 >> 13)) ^ v177;
            v180 = __ROR4__(v179, 11) ^ (v159 * __ROR4__(-1313519016 - v179, 9)) ^ v178;
            v181 = (v180 + 1313519016 - HIWORD(v836)) ^ v179;
            v182 = (19032 * (puResult[0] ^ v181) - __ROR4__(v181, 7)) ^ v180;
            v183 = (WORD1(v836) * __ROL4__(v182 ^ HIWORD(v836), 4) - __ROR4__(v182, 16)) ^ v181;
            v184 = (__ROR4__(v183, 4) + v159 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
            v185 = __ROR4__(v184, 9) ^ (HIWORD(v836) * __ROR4__(v184 + 1313519016, 4)) ^ v183;
            v186 = (19032 * __ROL4__(HIDWORD(v836) ^ v185, 8) - __ROL4__(v185, 2)) ^ v184;
            v187 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v186, 11) - __ROR4__(v186, 12)) ^ v185;
            v188 = (v187 >> 8) ^ (v159 * (WORD1(v836) ^ v187)) ^ v186;
            v158 = (unsigned __int8 *)pcchLength;
            v189 = v188 ^ HIDWORD(v836) ^ 0xB1B54A58;
            v190 = v157 ^ v188;
            *(v156 - 4) = v190;
            v191 = v160 ^ v189 ^ v187;
            *v156 = v191;
            v157 = v161;
            v192 = __ROR4__(v190, 8);
            v160 = v162;
            *(v156 - 5) = v192;
            v156 += 8;
            v193 = __ROR4__(v191, 8);
            *(v156 - 9) = v193;
            v194 = __ROR4__(v192, 8);
            *(v156 - 14) = v194;
            v195 = __ROR4__(v193, 8);
            *(v156 - 10) = v195;
            v196 = __ROR4__(v194, 8);
            v197 = __ROR4__(v195, 8);
            *(v156 - 15) = v196;
            *(v156 - 11) = v197;
            v140 = __ROR4__(v197, 8);
            v135 = __ROR4__(v196, 8);
            --v155;
          }
          while ( v155 );
          v137 = v780;
          v3 = (void *)v784;
          v7 = v786;
          v31 = (void *)v782;
          v106 = (DirectUI *)v791;
          v154 = v799[0];
        }
        puResult[0] = uAugend[0];
        *(_QWORD *)((char *)Src + v154) = v137;
        v833 = 8LL;
        v835 = 160LL;
        v198 = GetProcessHeap();
        v199 = HeapAlloc(v198, 8u, 0x30uLL);
        v836 = (ULONGLONG)v199;
        if ( !v199 )
        {
          v200 = -1073741801;
          v201 = 0LL;
          goto LABEL_245;
        }
        v202 = puResult[0];
        *v199 = dwBytes;
        uAugend[0] = v202;
        v203 = GetProcessHeap();
        v204 = HeapAlloc(v203, 8u, (unsigned int)dwBytes);
        if ( v204 )
        {
          v206 = v836;
          *(_QWORD *)(v836 + 8) = v204;
          v207 = *(void **)(v206 + 8);
          v836 = v206;
          memcpy_0(v207, Src, (unsigned int)dwBytes);
          puResult[0] = v202;
          v208 = v836;
          dwBytes = (ULONGLONG)v106;
          *(_DWORD *)(v836 + 16) = 160;
          v209 = GetProcessHeap();
          v210 = HeapAlloc(v209, 8u, 0xA0uLL);
          if ( !v210 )
          {
LABEL_237:
            v200 = -1073741801;
            v214 = v836;
            pcchLength = *(_QWORD *)(v836 + 8);
            if ( pcchLength )
            {
              v215 = GetProcessHeap();
              HeapFree(v215, 0, (LPVOID)pcchLength);
              v214 = v836;
              *(_QWORD *)(v836 + 8) = 0LL;
            }
            pcchLength = *(_QWORD *)(v214 + 24);
            if ( pcchLength )
            {
              v216 = GetProcessHeap();
              HeapFree(v216, 0, (LPVOID)pcchLength);
              v214 = v836;
              *(_QWORD *)(v836 + 24) = 0LL;
            }
            pcchLength = *(_QWORD *)(v214 + 40);
            if ( pcchLength )
            {
              v217 = GetProcessHeap();
              HeapFree(v217, 0, (LPVOID)pcchLength);
              *(_QWORD *)(v836 + 40) = 0LL;
            }
            v218 = GetProcessHeap();
            HeapFree(v218, 0, (LPVOID)v836);
            v201 = (void *)v773;
LABEL_245:
            v791 = (unsigned __int64)v106;
            v776 = v201;
            v220 = GetProcessHeap();
            HeapFree(v220, 0, Src);
            v221 = v773;
            if ( v773 )
            {
              pcchLength = *(_QWORD *)(v773 + 8);
              if ( pcchLength )
              {
                v222 = GetProcessHeap();
                HeapFree(v222, 0, (LPVOID)pcchLength);
                v221 = v773;
                *(_QWORD *)(v773 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v221 + 24);
              if ( pcchLength )
              {
                v223 = GetProcessHeap();
                HeapFree(v223, 0, (LPVOID)pcchLength);
                v221 = v773;
                *(_QWORD *)(v773 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v221 + 40);
              if ( pcchLength )
              {
                v224 = GetProcessHeap();
                HeapFree(v224, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v773 + 40) = 0LL;
              }
              v225 = GetProcessHeap();
              HeapFree(v225, 0, (LPVOID)v773);
              v226 = (UINT *)v776;
              v791 = (unsigned __int64)v106;
            }
            else
            {
              v226 = (UINT *)v776;
            }
            v6 = v200 | 0x10000000;
            *(_QWORD *)v785 = v106;
            LODWORD(Size) = v6;
            v799[0] = uAugend[0];
            v782 = (ULONGLONG)v226;
            if ( v6 < 0 )
            {
              goto LABEL_305;
            }
            v227 = *v226;
            dwBytes = (ULONGLONG)v226;
            uAugend[0] = 4;
            v230 = RtlUIntAdd(4u, v227, uAugend);
            if ( v230 >= 0 )
            {
              v230 = RtlUIntAdd(uAugend[0], v228, uAugend);
              if ( v230 >= 0 )
              {
                v230 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v231 + 16), uAugend);
                if ( v230 >= 0 )
                {
                  v230 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v230 >= 0 )
                  {
                    v230 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v232 + 32), uAugend);
                    if ( v230 >= 0 )
                    {
                      puResult[0] = uAugend[0];
                      v233 = uAugend[0];
                      v234 = GetProcessHeap();
                      v235 = HeapAlloc(v234, 8u, v233);
                      Src = v235;
                      if ( !v235 )
                      {
                        goto LABEL_304;
                      }
                      v836 = (ULONGLONG)v235;
                      *v235 = *(_DWORD *)dwBytes;
                      v236 = RtlULongLongAdd((ULONGLONG)v235, 4uLL, &v836);
                      v106 = *(DirectUI **)v785;
                      v230 = v236;
                      *(_QWORD *)uAddend = v238;
                      v776 = v237;
                      uAugend[0] = v799[0];
                      v791 = *(_QWORD *)v785;
                      if ( v236 < 0 )
                      {
                        goto LABEL_269;
                      }
                      memcpy_0((void *)v836, v237[1], *(unsigned int *)v237);
                      v230 = RtlULongLongAdd(v836, *(unsigned int *)dwBytes, &v836);
                      *(_QWORD *)uAddend = Src;
                      v776 = v239;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v106;
                      if ( v230 < 0 )
                      {
                        goto LABEL_269;
                      }
                      v240 = v836;
                      *(_DWORD *)v836 = v239[4];
                      v230 = RtlULongLongAdd(v240, 4uLL, &v836);
                      *(_QWORD *)uAddend = v242;
                      v776 = (LPVOID)v241;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v106;
                      if ( v230 < 0 )
                      {
                        goto LABEL_269;
                      }
                      memcpy_0((void *)v836, *(const void **)(v241 + 24), *(unsigned int *)(v241 + 16));
                      v230 = RtlULongLongAdd(v836, *(unsigned int *)(dwBytes + 16), &v836);
                      *(_QWORD *)uAddend = Src;
                      v776 = v243;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v106;
                      if ( v230 < 0 )
                      {
                        goto LABEL_269;
                      }
                      v244 = v836;
                      *(_DWORD *)v836 = v243[8];
                      v230 = RtlULongLongAdd(v244, 4uLL, &v836);
                      *(_QWORD *)uAddend = v246;
                      v776 = (LPVOID)v245;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v106;
                      if ( v230 < 0
                        || (memcpy_0((void *)v836, *(const void **)(v245 + 40), *(unsigned int *)(v245 + 32)),
                            v230 = RtlULongLongAdd(v836, *(unsigned int *)(dwBytes + 32), &v836),
                            v229 = v799[0],
                            *(_QWORD *)uAddend = Src,
                            v776 = (LPVOID)v782,
                            uAugend[0] = v799[0],
                            v791 = (unsigned __int64)v106,
                            v230 < 0) )
                      {
LABEL_269:
                        v247 = GetProcessHeap();
                        HeapFree(v247, 0, *(LPVOID *)uAddend);
                        v229 = uAugend[0];
                      }
                      else
                      {
                        v777 = Src;
                        LODWORD(v798) = puResult[0];
                        v776 = (LPVOID)v782;
                        v791 = (unsigned __int64)v106;
                      }
                    }
                  }
                }
              }
            }
            v6 = v230 | 0x10000000;
            LODWORD(Size) = v6;
            if ( v6 < 0 )
            {
              goto LABEL_305;
            }
            v813 = 8;
            v248 = RtlUIntAdd(8u, v229, &v813);
            v6 = v248 | 0x10000000;
            LODWORD(Size) = v248 | 0x10000000;
            if ( v248 < 0 )
            {
              goto LABEL_305;
            }
            v252 = (v813 + 7) & 0xFFFFFFF8;
            if ( v252 < v813 )
            {
              v6 = -1073741675;
LABEL_425:
              LODWORD(Size) = v6;
              goto LABEL_305;
            }
            v816 = (v813 + 7) & 0xFFFFFFF8;
            v777 = v251;
            v776 = v250;
            LODWORD(Size) = RtlUIntAdd(v252, v249, &v816);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_305;
            }
            v776 = v253;
            v777 = v254;
            if ( !ullAugend )
            {
              goto LABEL_295;
            }
            v776 = v253;
            v777 = v254;
            if ( v792[0] <= 1 )
            {
              goto LABEL_295;
            }
            v255 = (UINT *)ullAugend;
            v773 = ullAugend;
            puResult[0] = 0;
            v791 = (unsigned __int64)v106;
            do
            {
              uAddend[0] = *v255;
              LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v255, 4uLL, &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_305;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, uAddend[0], &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_305;
              }
              v255 = (UINT *)v773;
              puResult[0] += v256;
            }
            while ( puResult[0] < v256 );
            v785[0] = *(_DWORD *)v773;
            LODWORD(Size) = RtlULongLongAdd(v773, 4uLL, &v773);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_305;
            }
            if ( !ullAugend || v792[0] <= v808 )
            {
LABEL_295:
              v6 = -1073741811;
              goto LABEL_425;
            }
            v257 = (UINT *)ullAugend;
            v773 = ullAugend;
            puResult[0] = 0;
            do
            {
              uAddend[0] = *v257;
              LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v257, 4uLL, &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_305;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, uAddend[0], &v773);
              v6 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_305;
              }
              v257 = (UINT *)v773;
              puResult[0] += v258;
            }
            while ( puResult[0] < v808 );
            LODWORD(Size) = RtlULongLongAdd(v773, 4uLL, &v773);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_305;
            }
            uAugend[0] = 4;
            LODWORD(Size) = RtlUIntAdd(4u, v816, uAugend);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_296;
            }
            LODWORD(Size) = RtlUIntAdd(uAugend[0], v259, uAugend);
            v6 = Size;
            if ( (Size & 0x80000000) != 0LL
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], v785[0], uAugend), v6 = Size, (Size & 0x80000000) != 0LL)
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], 4u, uAugend), v6 = Size, (Size & 0x80000000) != 0LL)
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], v262, uAugend), v6 = Size, (Size & 0x80000000) != 0LL) )
            {
LABEL_296:
              if ( v6 < 0 )
              {
                goto LABEL_305;
              }
              v263 = v822;
            }
            else
            {
              v263 = uAugend[0];
            }
            ullAddend[0] = v263;
            if ( v263 > 0x400000 )
            {
              v6 = -2147418113;
              goto LABEL_425;
            }
            v784 = v261;
            dwBytes = (ULONGLONG)v106;
            v786 = v31;
            v782 = (ULONGLONG)v3;
            v836 = (ULONGLONG)v7;
            v773 = v260;
            v264 = GetProcessHeap();
            v265 = HeapAlloc(v264, 8u, v263);
            if ( v265 )
            {
              v266 = v265;
              v778 = v265;
              v267 = (void *)v784;
              if ( !v784 )
              {
                v106 = (DirectUI *)dwBytes;
                v6 = -2147024809;
                v778 = v266;
                v776 = (LPVOID)v773;
LABEL_381:
                LODWORD(Size) = v6;
                v777 = v267;
                goto LABEL_305;
              }
              v829[0] = v784;
              v830 = v798;
              v829[1] = v266;
              v831 = v263;
              v832 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (v288 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v289 = v288(134LL, v829);
                v290 = ullAddend[0];
                v6 = v289 | 0x10000000;
                LODWORD(Size) = v289 | 0x10000000;
                if ( v289 >= 0 )
                {
                  v290 = v831;
                  v291 = v31;
                  v292 = (void *)v784;
                  v293 = v3;
                  v294 = dwBytes;
                  v295 = v7;
                  v296 = (void *)v773;
                  goto LABEL_352;
                }
              }
              else
              {
                v297 = GetLastError();
                v6 = v297;
                if ( v297 > 0 )
                {
                  v6 = (unsigned __int16)v297 | 0x80070000;
                }
                v290 = ullAddend[0];
                if ( v6 >= 0 )
                {
                  v6 = -2147467259;
                }
                LODWORD(Size) = v6;
              }
              v296 = (void *)v773;
              v776 = (LPVOID)v773;
              if ( v6 == -805306333 )
              {
                v6 = -2147024774;
                v106 = (DirectUI *)dwBytes;
                v298 = (void *)v784;
LABEL_350:
                LODWORD(Size) = v6;
                v777 = v298;
                goto LABEL_305;
              }
              v294 = dwBytes;
              v295 = v7;
              v292 = (void *)v784;
              v106 = (DirectUI *)dwBytes;
              v777 = (LPVOID)v784;
              v293 = v3;
              v291 = v31;
              if ( v6 < 0 )
              {
                goto LABEL_305;
              }
LABEL_352:
              v794 = 0LL;
              v31 = v291;
              if ( v290 < 4 )
              {
                v6 = -805306306;
                v7 = v295;
                v776 = v296;
                v106 = (DirectUI *)v294;
LABEL_356:
                v3 = (void *)v782;
LABEL_358:
                LODWORD(Size) = v6;
                v777 = v292;
                goto LABEL_305;
              }
              v3 = v293;
              v299 = *(unsigned int *)v778;
              Src = (char *)v778 + 4;
              v106 = (DirectUI *)v294;
              LODWORD(v798) = v299;
              if ( (char *)v778 + 4 < v778 )
              {
                v6 = -805306219;
                v776 = (LPVOID)v773;
                v7 = v295;
                goto LABEL_358;
              }
              v300 = (void *)v773;
              v7 = (void *)v836;
              v298 = v292;
              v777 = v292;
              v776 = (LPVOID)v773;
              if ( v290 - 4 < (unsigned int)v299 )
              {
                v6 = -805306306;
              }
              else
              {
                pcchLength = v299;
                v803 = (char *)Src + (unsigned int)v299;
                if ( v803 >= Src )
                {
                  if ( (unsigned int)v299 < 0xFFFFFFFC )
                  {
                    if ( v290 - ((_DWORD)v299 + 4) < 4 )
                    {
                      goto LABEL_376;
                    }
                    v777 = v292;
                    v776 = (LPVOID)v773;
                    v301 = *(unsigned int *)v803;
                    v302 = (char *)v803 + 4;
                    v785[0] = *(_DWORD *)v803;
                    if ( (char *)v803 + 4 < v803 )
                    {
                      goto LABEL_488;
                    }
                    puResult[0] = v299 + 8;
                    if ( (int)v299 + 8 < (unsigned int)(v299 + 4) )
                    {
                      goto LABEL_349;
                    }
                    if ( v290 - puResult[0] < (unsigned int)v301 )
                    {
                      goto LABEL_376;
                    }
                    Size = v301;
                    v777 = v298;
                    v776 = (LPVOID)v773;
                    if ( &v302[(unsigned int)v301] < v302 )
                    {
                      goto LABEL_488;
                    }
                    v303 = puResult[0] + v301;
                    uAddend[0] = v303;
                    if ( v303 < puResult[0] )
                    {
                      goto LABEL_349;
                    }
                    if ( v290 - v303 < 4 )
                    {
                      goto LABEL_376;
                    }
                    v304 = (unsigned __int64)&v302[Size];
                    v777 = v298;
                    v776 = (LPVOID)v773;
                    v305 = *(_DWORD *)&v302[Size];
                    ullAddend[0] = v305;
                    v773 = v304 + 4;
                    if ( v304 + 4 < v304 )
                    {
LABEL_488:
                      v6 = -805306219;
                      goto LABEL_425;
                    }
                    puResult[0] = uAddend[0] + 4;
                    if ( uAddend[0] + 4 >= uAddend[0] )
                    {
                      *(_QWORD *)v799 = v300;
                      v292 = v298;
                      v787 = (ULONGLONG)v298;
                      dwBytes = (ULONGLONG)v778;
                      if ( v290 - puResult[0] >= v305 )
                      {
                        uAddend[0] = puResult[0] + v305;
                        if ( puResult[0] + v305 >= puResult[0] )
                        {
                          v776 = *(LPVOID *)v799;
                          v778 = (LPVOID)dwBytes;
                          v777 = v298;
                          v791 = (unsigned __int64)v106;
                          v782 = (ULONGLONG)v31;
                          v784 = (ULONGLONG)v3;
                          v786 = (LPVOID)v836;
                          if ( v290 != uAddend[0] )
                          {
                            v778 = (LPVOID)dwBytes;
                            v6 = -805306306;
                            v776 = *(LPVOID *)v799;
                            goto LABEL_358;
                          }
                          if ( (unsigned int)v299 + v305 + v785[0] + 12LL != v290 )
                          {
                            v6 = -805306306;
LABEL_380:
                            v778 = (LPVOID)dwBytes;
                            v776 = *(LPVOID *)v799;
                            v267 = (void *)v787;
                            goto LABEL_381;
                          }
                          v306 = GetProcessHeap();
                          v307 = HeapAlloc(v306, 8u, 0x30uLL);
                          v836 = (ULONGLONG)v307;
                          if ( !v307 )
                          {
                            v6 = -805306345;
                            goto LABEL_380;
                          }
                          v308 = 0;
                          if ( Src )
                          {
                            *(_DWORD *)v307 = v798;
                            v309 = GetProcessHeap();
                            v310 = HeapAlloc(v309, 8u, pcchLength);
                            if ( !v310 )
                            {
                              goto LABEL_394;
                            }
                            *(_QWORD *)(v836 + 8) = v310;
                            memcpy_0(v310, Src, pcchLength);
                            v307 = (_QWORD *)v836;
                            v311 = v773;
                          }
                          else
                          {
                            v311 = v773;
                            *(_DWORD *)v307 = 0;
                            v773 = v311;
                            v307[1] = 0LL;
                          }
                          v791 = (unsigned __int64)v106;
                          v782 = (ULONGLONG)v31;
                          v784 = (ULONGLONG)v3;
                          v786 = v7;
                          v836 = (ULONGLONG)v307;
                          if ( v803 == (LPVOID)-4LL )
                          {
                            v315 = v776;
                            v316 = v777;
                            v314 = v778;
                            *((_DWORD *)v307 + 4) = 0;
                            v307[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v307 + 4) = v785[0];
                            v312 = GetProcessHeap();
                            v313 = HeapAlloc(v312, 8u, Size);
                            if ( !v313 )
                            {
                              goto LABEL_394;
                            }
                            *(_QWORD *)(v836 + 24) = v313;
                            v308 = 0;
                            memcpy_0(v313, (char *)v803 + 4, Size);
                            v307 = (_QWORD *)v836;
                            v311 = v773;
                            v314 = v778;
                            v315 = v776;
                            v316 = v777;
                            v786 = v7;
                            v784 = (ULONGLONG)v3;
                            v782 = (ULONGLONG)v31;
                            v791 = (unsigned __int64)v106;
                          }
                          if ( !v311 )
                          {
                            *((_DWORD *)v307 + 8) = 0;
                            v307[5] = 0LL;
                            goto LABEL_402;
                          }
                          v317 = ullAddend[0];
                          *((_DWORD *)v307 + 8) = ullAddend[0];
                          v318 = v317;
                          pcchLength = v317;
                          v319 = GetProcessHeap();
                          v320 = HeapAlloc(v319, 8u, v318);
                          if ( v320 )
                          {
                            *(_QWORD *)(v836 + 40) = v320;
                            v308 = 0;
                            memcpy_0(v320, (const void *)v773, pcchLength);
                            v314 = v778;
                            v315 = v776;
                            v316 = v777;
                            v307 = (_QWORD *)v836;
                            v786 = v7;
                            v784 = (ULONGLONG)v3;
                            v782 = (ULONGLONG)v31;
                            v791 = (unsigned __int64)v106;
LABEL_402:
                            v794 = v307;
                            goto LABEL_403;
                          }
LABEL_394:
                          v308 = -1073741801;
                          v321 = v836;
                          pcchLength = *(_QWORD *)(v836 + 8);
                          if ( pcchLength )
                          {
                            v322 = GetProcessHeap();
                            HeapFree(v322, 0, (LPVOID)pcchLength);
                            v321 = v836;
                            *(_QWORD *)(v836 + 8) = 0LL;
                          }
                          pcchLength = *(_QWORD *)(v321 + 24);
                          if ( pcchLength )
                          {
                            v323 = GetProcessHeap();
                            HeapFree(v323, 0, (LPVOID)pcchLength);
                            v321 = v836;
                            *(_QWORD *)(v836 + 24) = 0LL;
                          }
                          pcchLength = *(_QWORD *)(v321 + 40);
                          if ( pcchLength )
                          {
                            v324 = GetProcessHeap();
                            HeapFree(v324, 0, (LPVOID)pcchLength);
                            *(_QWORD *)(v836 + 40) = 0LL;
                          }
                          v325 = GetProcessHeap();
                          HeapFree(v325, 0, (LPVOID)v836);
                          v315 = v776;
                          v316 = v777;
                          v314 = v778;
                          v307 = v794;
LABEL_403:
                          Src = v316;
                          v803 = v106;
                          v787 = (ULONGLONG)v3;
                          v804 = (ULONGLONG)v315;
                          v800 = (SIZE_T)v314;
                          v326 = 0LL;
                          puResult[0] = v308;
                          if ( v308 < 0 )
                          {
                            v790 = 0LL;
                            v778 = v314;
                            v776 = v315;
                            v786 = v7;
                            v784 = (ULONGLONG)v3;
                            v782 = (ULONGLONG)v31;
                            v791 = (unsigned __int64)v106;
                            v777 = v316;
                            if ( v307 )
                            {
                              v327 = v794;
                              v328 = (void *)*((_QWORD *)v794 + 1);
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
                              v106 = (DirectUI *)v803;
                              v308 = puResult[0];
                              v778 = (LPVOID)v800;
                              v776 = (LPVOID)v804;
                              v790 = 0LL;
                              v3 = (void *)v787;
                              v777 = Src;
                              v786 = v7;
                              v784 = v787;
                              v782 = (ULONGLONG)v31;
                              v791 = (unsigned __int64)v803;
                            }
                          }
                          else
                          {
                            v326 = (unsigned int *)v307;
                            v790 = v307;
                          }
                          v6 = v308 | 0x10000000;
                          LODWORD(Size) = v6;
                          if ( v6 >= 0 )
                          {
                            if ( !v326 || (v800 = *((_QWORD *)v326 + 1)) == 0 || !*v326 )
                            {
                              v6 = -805306355;
                              goto LABEL_425;
                            }
                            *(_QWORD *)v785 = *v326 - 8LL;
                            v335 = v785[0];
                            v336 = (UINT *)DirectUI::HAlloc(*(DirectUI **)v785);
                            v787 = (ULONGLONG)v336;
                            v337 = 0;
                            if ( !v336 )
                            {
LABEL_444:
                              v837[0] = 0LL;
                              v6 = -805306367;
                              goto LABEL_425;
                            }
                            v338 = v800;
                            v339 = v790;
                            v340 = (size_t)v336;
                            pcchLength = v335 & 7;
                            v780 = 0;
                            v837[0] = 0x7F1137FAB69605ELL;
                            v773 = v800;
                            v794 = v336;
                            if ( (v335 & 7) != 0 )
                            {
                              LODWORD(Size) = 0;
                              v341 = 0;
                              v342 = (unsigned __int8 *)v773;
                              uAugend[0] = 56;
                              do
                              {
                                v343 = *v342++;
                                ullAddend[0] = v343;
                                v344 = uAugend[0];
                                if ( (unsigned int)Size >= 4 )
                                {
                                  ullAddend[0] <<= SLOBYTE(uAugend[0]);
                                  v341 |= ullAddend[0];
                                }
                                else
                                {
                                  ullAddend[0] <<= LOBYTE(uAugend[0]) - 32;
                                  v337 |= ullAddend[0];
                                  v344 = uAugend[0];
                                }
                                LODWORD(Size) = Size + 1;
                                uAugend[0] = v344 - 8;
                              }
                              while ( (int)Size < (int)pcchLength );
                              LODWORD(v798) = v341;
                              v345 = v341;
                              v799[0] = v337;
                              v336 = (UINT *)v787;
                              v346 = v337 ^ 0x92F65A5;
                              v347 = v345 ^ 0x699A899C;
                              v773 = (ULONGLONG)v342;
                              LOBYTE(v337) = 0;
                              v348 = 0;
                              v349 = v346;
                              v350 = pcchLength;
                              uAddend[0] = 0;
                              v351 = (_BYTE *)v787;
                              ullAddend[0] = v347;
                              v786 = v7;
                              v784 = (ULONGLONG)v3;
                              v782 = (ULONGLONG)v31;
                              v791 = (unsigned __int64)v106;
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
                              v339 = v790;
                              v794 = (LPVOID)pcchLength;
                              if ( v350 > 4 )
                              {
                                v340 = (size_t)v794;
                                ullAddend[0] = ullAddend[0] >> (8 * (8 - v350)) << (8 * (8 - v350));
LABEL_435:
                                v338 = v773;
                                goto LABEL_436;
                              }
                              ullAddend[0] = 0;
                              if ( v350 >= 4 )
                              {
                                goto LABEL_435;
                              }
                              v338 = v773;
                              v346 = v346 >> (8 * (4 - v350)) << (8 * (4 - v350));
                              v340 = (size_t)v794;
                            }
                            else
                            {
                              v346 = 0;
                              v799[0] = 0;
                              LODWORD(v798) = -1;
                              ullAddend[0] = 0;
                            }
LABEL_436:
                            if ( *(_QWORD *)v785 >> 3 )
                            {
                              v353 = (_BYTE *)(v340 + 7);
                              v354 = ullAddend[0];
                              v355 = (unsigned __int8 *)(v338 + 2);
                              v356 = v798;
                              v357 = HIDWORD(v837[0]);
                              v358 = HIDWORD(v837[0]) ^ 0xAB69605E;
                              v359 = *(_QWORD *)v785 >> 3;
                              uAugend[0] = WORD2(v837[0]);
                              uAddend[0] = WORD1(v837[0]);
                              LODWORD(Size) = 24670;
                              v360 = v799[0];
                              do
                              {
                                v361 = *(v355 - 1) | (*(v355 - 2) << 8);
                                v362 = v355[2] << 8;
                                v363 = *v355;
                                v355 += 8;
                                v364 = *(v355 - 7) | ((v363 | (v361 << 8)) << 8);
                                v365 = v364 ^ v346;
                                v366 = *(v355 - 3) | ((*(v355 - 4) | ((*(v355 - 5) | v362) << 8)) << 8);
                                v367 = v358 ^ v365 ^ v366 ^ v354;
                                v368 = (__ROL4__(v367, 10) + uAugend[0] * __ROL4__(v367 + 1419157410, 5)) ^ v365;
                                v369 = (WORD1(v837[0]) * __ROR4__(v357 + v368, 9) - __ROL4__(v368, 2)) ^ v367;
                                v370 = (Size * (v369 - uAugend[0]) - (v369 >> 13)) ^ v368;
                                v371 = (HIWORD(v837[0]) * __ROL4__(WORD1(v837[0]) ^ v370, 6) - __ROL4__(v370, 2)) ^ v369;
                                v372 = (v357 - (v371 ^ 0xAB69605E)) ^ v370;
                                v373 = (uAddend[0] * (uAugend[0] ^ v372)) ^ __ROR4__(v372, 6) ^ v371;
                                v374 = (__ROL4__(v373, 2) + Size * __ROR4__(v357 + v373, 15)) ^ v372;
                                v375 = (HIWORD(v837[0]) * __ROR4__(v374 + 1419157410, 14) - __ROL4__(v374, 8)) ^ v373;
                                v376 = __ROR4__(v375, 10) ^ (uAugend[0] * __ROR4__(v375 ^ 0xAB69605E, 12)) ^ v374;
                                v377 = (v376 >> 10) ^ (WORD1(v837[0]) * (HIWORD(v837[0]) ^ v376)) ^ v375;
                                v378 = (HIWORD(v837[0]) * (Size + __ROR4__(~v377, 5))) ^ v376;
                                v379 = (v378 - HIWORD(v837[0])) ^ 0xAB69605E ^ v377;
                                v380 = ((v379 >> 2) + uAugend[0] * __ROL4__(HIWORD(v837[0]) ^ v379, 2)) ^ v378;
                                v381 = (__ROL4__(v380, 7) + WORD1(v837[0]) * __ROR4__(v380 - v357, 6)) ^ v379;
                                v382 = (Size * (uAugend[0] ^ v381) + __ROR4__(v381, 9)) ^ v380;
                                v383 = (__ROL4__(v382, 7) + HIWORD(v837[0]) * __ROL4__(WORD1(v837[0]) ^ v382, 5)) ^ v381;
                                v384 = v358 ^ v383 ^ v382;
                                v385 = (uAugend[0] * (__ROR4__(v384, 3) - WORD1(v837[0]))) ^ v383;
                                v386 = (Size * __ROR4__(v385 - v357, 1) - __ROR4__(v385, 6)) ^ v384;
                                v387 = (__ROL4__(v386, 14) + HIWORD(v837[0]) * __ROL4__(v386 - 1419157410, 3)) ^ v385;
                                v388 = (uAugend[0] * __ROL4__(v387 - 1419157410, 15) - __ROR4__(v387, 14)) ^ v386;
                                v389 = (v388 >> 3) ^ (WORD1(v837[0]) * (Size ^ v388)) ^ v387;
                                v390 = v389 ^ v357;
                                v391 = v389;
                                v392 = v356 ^ v389;
                                v356 = v366;
                                v393 = v360 ^ __ROL4__(v391, 2) ^ (Size * __ROL4__(v390, 4));
                                v360 = v364;
                                v394 = v393 ^ v388;
                                *(v353 - 4) = v394;
                                *v353 = v392;
                                v353 += 8;
                                v395 = __ROR4__(v394, 8);
                                *(v353 - 13) = v395;
                                v396 = __ROR4__(v392, 8);
                                *(v353 - 9) = v396;
                                v397 = __ROR4__(v395, 8);
                                *(v353 - 14) = v397;
                                v398 = __ROR4__(v396, 8);
                                *(v353 - 10) = v398;
                                v399 = __ROR4__(v397, 8);
                                v400 = __ROR4__(v398, 8);
                                *(v353 - 15) = v399;
                                *(v353 - 11) = v400;
                                v354 = __ROR4__(v400, 8);
                                v346 = __ROR4__(v399, 8);
                                --v359;
                              }
                              while ( v359 );
                              LOBYTE(v337) = v780;
                              v3 = (void *)v784;
                              v7 = v786;
                              v31 = (void *)v782;
                              v106 = (DirectUI *)v791;
                              v339 = v790;
                              v336 = (UINT *)v787;
                            }
                            for ( j = 0LL; j < *(_QWORD *)v785; ++j )
                            {
                              LOBYTE(v337) = *((_BYTE *)v336 + j) ^ v337;
                            }
                            v773 = (ULONGLONG)v776;
                            v786 = v777;
                            v836 = (ULONGLONG)v106;
                            Size = (SIZE_T)v778;
                            v790 = v339;
                            if ( (unsigned __int8)v337 != *(_QWORD *)(*(_QWORD *)v785 + v800) )
                            {
                              DirectUI::HFree((DirectUI *)v336, v777);
                              goto LABEL_444;
                            }
                            v798 = (ULONGLONG)v336;
                            uAugend[0] = 0;
                            if ( v785[0] < 4 )
                            {
                              v402 = STATUS_DATA_ERROR;
                              v776 = (LPVOID)v773;
                              v837[0] = (ULONGLONG)v336;
                              v790 = v339;
                              goto LABEL_424;
                            }
                            puResult[0] = *v336;
                            v402 = RtlULongLongAdd((ULONGLONG)v336, 4uLL, &v798);
                            v776 = (LPVOID)v773;
                            v837[0] = v403;
                            v790 = v404;
                            v778 = (LPVOID)Size;
                            v777 = v786;
                            if ( v402 < 0 )
                            {
                              goto LABEL_424;
                            }
                            v402 = RtlUIntAdd(0, 4u, uAugend);
                            v777 = v786;
                            v837[0] = v407;
                            v790 = v405;
                            v778 = v406;
                            v776 = (LPVOID)v773;
                            if ( v402 < 0 )
                            {
                              goto LABEL_424;
                            }
                            if ( v785[0] - uAugend[0] < 4 )
                            {
                              v778 = v406;
                              v776 = (LPVOID)v773;
LABEL_456:
                              v402 = STATUS_DATA_ERROR;
                              v777 = v786;
                              v790 = v405;
                              v837[0] = v407;
                              goto LABEL_424;
                            }
                            ullAddend[0] = *(_DWORD *)v798;
                            v402 = RtlULongLongAdd(v798, 4uLL, &v798);
                            v837[0] = v408;
                            v776 = (LPVOID)v773;
                            v777 = v786;
                            v790 = v409;
                            v778 = v410;
                            if ( v402 < 0 )
                            {
                              goto LABEL_424;
                            }
                            v402 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                            v777 = v786;
                            v837[0] = v407;
                            v790 = v405;
                            v778 = v411;
                            v776 = (LPVOID)v773;
                            if ( v402 < 0 )
                            {
                              goto LABEL_424;
                            }
                            if ( v785[0] - uAugend[0] < ullAddend[0] )
                            {
                              v778 = v411;
                              v776 = (LPVOID)v773;
                            }
                            else
                            {
                              v402 = RtlUIntAdd(uAugend[0], ullAddend[0], uAugend);
                              v106 = (DirectUI *)v836;
                              v777 = v786;
                              v837[0] = v407;
                              v790 = v405;
                              v778 = v412;
                              v776 = (LPVOID)v773;
                              if ( v402 < 0 )
                              {
                                goto LABEL_424;
                              }
                              if ( v785[0] + v407 >= ullAddend[0] + v798 && v407 + v785[0] - v798 - ullAddend[0] < 8 )
                              {
                                v106 = (DirectUI *)v836;
                                v402 = 0;
                                v778 = (LPVOID)Size;
                                v777 = v786;
                                *(_QWORD *)&ullAddend[1] = 0LL;
                                v785[0] = 0;
                                v837[0] = v407;
                                v790 = v405;
                                v776 = (LPVOID)v773;
                                v791 = v836;
                                if ( v798 )
                                {
                                  *(_QWORD *)v799 = v798;
                                  v402 = RtlULongLongAdd(v798, ullAddend[0], (ULONGLONG *)uAugend);
                                  v791 = v836;
                                  v777 = v786;
                                  v837[0] = v414;
                                  v790 = v413;
                                  v778 = (LPVOID)Size;
                                  v776 = (LPVOID)v773;
                                  if ( v402 < 0 )
                                  {
LABEL_423:
                                    v106 = (DirectUI *)v791;
LABEL_424:
                                    v6 = v402 | 0x10000000;
                                    goto LABEL_425;
                                  }
                                  v106 = (DirectUI *)v836;
                                  v777 = v786;
                                  v837[0] = v414;
                                  v790 = v413;
                                  v778 = (LPVOID)Size;
                                  v776 = (LPVOID)v773;
                                  v791 = v836;
                                  if ( *(_QWORD *)v799 < *(_QWORD *)uAugend )
                                  {
                                    v778 = (LPVOID)Size;
                                    v415 = v413;
                                    v837[0] = v414;
                                    v416 = v773;
                                    v417 = Size;
                                    v790 = v415;
                                    v418 = (SIZE_T)v786;
                                    v777 = v786;
                                    v419 = *(LPVOID *)v799;
                                    v776 = (LPVOID)v773;
                                    v791 = v836;
                                    while ( 1 )
                                    {
                                      Src = v415;
                                      v800 = v418;
                                      v836 = v416;
                                      dwBytes = v837[0];
                                      v773 = v417;
                                      v402 = RtlULongLongAdd((ULONGLONG)v419, 4uLL, &v787);
                                      if ( v402 < 0 )
                                      {
                                        goto LABEL_423;
                                      }
                                      if ( v787 > *(_QWORD *)uAugend )
                                      {
                                        goto LABEL_475;
                                      }
                                      v402 = RtlUIntAdd(4u, *v420, uAddend);
                                      if ( v402 < 0 )
                                      {
                                        goto LABEL_424;
                                      }
                                      v402 = RtlULongLongAdd(*(ULONGLONG *)v799, uAddend[0], &v804);
                                      v790 = v421;
                                      v778 = v422;
                                      v776 = v423;
                                      v837[0] = dwBytes;
                                      v791 = (unsigned __int64)v106;
                                      v777 = (LPVOID)v800;
                                      if ( v402 < 0 )
                                      {
                                        goto LABEL_423;
                                      }
                                      v419 = (LPVOID)v804;
                                      v424 = *(LPVOID *)uAugend;
                                      *(_QWORD *)v799 = v804;
                                      v777 = (LPVOID)v800;
                                      v837[0] = dwBytes;
                                      if ( v804 > *(_QWORD *)uAugend )
                                      {
                                        v402 = STATUS_INVALID_PARAMETER;
                                        v778 = (LPVOID)v773;
                                        v776 = (LPVOID)v836;
                                        v790 = Src;
                                        goto LABEL_424;
                                      }
                                      ++v785[0];
                                      v418 = v800;
                                      v415 = Src;
                                      v417 = v773;
                                      v416 = v836;
                                      v790 = Src;
                                      v778 = (LPVOID)v773;
                                      v776 = (LPVOID)v836;
                                      v791 = (unsigned __int64)v106;
                                      if ( v804 >= *(_QWORD *)uAugend )
                                      {
                                        v837[0] = dwBytes;
                                        v790 = Src;
                                        v778 = (LPVOID)v773;
                                        v776 = (LPVOID)v836;
                                        v791 = (unsigned __int64)v106;
                                        v777 = (LPVOID)v800;
                                        goto LABEL_477;
                                      }
                                    }
                                  }
                                  v419 = *(LPVOID *)v799;
                                  v424 = *(LPVOID *)uAugend;
LABEL_477:
                                  if ( v419 != v424 )
                                  {
LABEL_475:
                                    v402 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_424;
                                  }
                                }
                                v425 = ullAddend[0];
                                if ( ullAddend[0] )
                                {
                                  v426 = GetProcessHeap();
                                  v402 = 0;
                                  *(_QWORD *)&ullAddend[1] = HeapAlloc(v426, 8u, ullAddend[0]);
                                  v427 = *(void **)&ullAddend[1];
                                  if ( !*(_QWORD *)&ullAddend[1] )
                                  {
                                    v402 = STATUS_NO_MEMORY;
                                    goto LABEL_424;
                                  }
                                  v425 = ullAddend[0];
                                }
                                else
                                {
                                  v427 = *(void **)&ullAddend[1];
                                }
                                if ( v798 )
                                {
                                  memcpy_0(v427, (const void *)v798, v425);
                                }
                                lpMem[1] = *(LPVOID *)&ullAddend[1];
                                LODWORD(lpMem[0]) = v785[0];
                                v106 = (DirectUI *)v791;
                                if ( puResult[0] != v785[0] )
                                {
                                  v402 = STATUS_DATA_ERROR;
                                }
                                goto LABEL_424;
                              }
                              v778 = (LPVOID)Size;
                              v776 = (LPVOID)v773;
                            }
                            v106 = (DirectUI *)v836;
                            goto LABEL_456;
                          }
LABEL_305:
                          if ( !v106 )
                          {
                            goto LABEL_307;
                          }
                          goto LABEL_306;
                        }
                        goto LABEL_349;
                      }
LABEL_376:
                      v6 = -805306306;
                      goto LABEL_425;
                    }
                  }
LABEL_349:
                  v6 = -805306219;
                  v776 = v300;
                  goto LABEL_350;
                }
                v6 = -805306219;
              }
              v31 = v786;
              v776 = (LPVOID)v773;
              goto LABEL_356;
            }
LABEL_304:
            v106 = (DirectUI *)v791;
            v6 = -805306345;
            LODWORD(Size) = -805306345;
            goto LABEL_305;
          }
          *(_QWORD *)(v208 + 24) = v210;
          v211 = *(_OWORD **)(v208 + 24);
          uAugend[0] = puResult[0];
          *v211 = xmmword_180824A80[0];
          v211[1] = xmmword_180824A80[1];
          v211[2] = xmmword_180824A80[2];
          v211[3] = xmmword_180824A80[3];
          v211[4] = xmmword_180824A80[4];
          v211[5] = xmmword_180824A80[5];
          v211[6] = xmmword_180824A80[6];
          v211[7] = xmmword_180824A80[7];
          v211[8] = xmmword_180824A80[8];
          v211[9] = xmmword_180824A80[9];
          *(_DWORD *)(v208 + 32) = 8;
          v212 = GetProcessHeap();
          v213 = HeapAlloc(v212, 8u, 8uLL);
          if ( v213 )
          {
            *(_QWORD *)(v208 + 40) = v213;
            v219 = v836;
            v200 = 0;
            **(_QWORD **)(v836 + 40) = qword_180824B28;
            v201 = (void *)v219;
            v773 = 0LL;
            goto LABEL_245;
          }
          v205 = puResult[0];
          v106 = (DirectUI *)dwBytes;
          v836 = v208;
        }
        else
        {
          v205 = v202;
        }
        uAugend[0] = v205;
        goto LABEL_237;
      }
    }
    else
    {
      v112 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v785[0] = v104;
      if ( v105 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v112, puResult);
          v6 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_46;
          }
          LODWORD(Size) = RtlULongLongAdd(v113, puResult[0], &dwBytes);
          v6 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_46;
          }
          v112 = (UINT *)dwBytes;
          ++v785[0];
        }
        while ( v785[0] < v114 );
        v786 = v7;
        v784 = (ULONGLONG)v3;
        v782 = (ULONGLONG)v31;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v112, 4uLL, &pullResult);
      v6 = Size;
      if ( (Size & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v115 + 2) <= ullAugend + v792[1] )
        {
          v116 = (_DWORD *)pullResult;
          *v115 = 4;
          *v116 = 4;
          ++v792[0];
          v106 = 0LL;
          goto LABEL_178;
        }
        goto LABEL_96;
      }
    }
    v106 = 0LL;
    if ( v6 >= 0 )
    {
      goto LABEL_178;
    }
    goto LABEL_46;
  }
  v802 = 0LL;
  v6 = -2147024882;
LABEL_878:
  v770 = uAddend[0];
LABEL_879:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v802);
  if ( v6 >= 0 )
  {
    if ( v770 == 4 )
    {
      LODWORD(v3) = *v821;
      goto LABEL_5;
    }
LABEL_887:
    v809 = -1073418210;
    goto LABEL_5;
  }
  switch ( v6 )
  {
    case -805306316:
      v809 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v809 = -1073418201;
      break;
    case -805306306:
      v809 = -1073418200;
      break;
    default:
      v809 = v6;
      if ( v6 == -2147024774 )
      {
        goto LABEL_887;
      }
      break;
  }
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v821);
  if ( v809 >= 0 && (_DWORD)v3 )
  {
    g_tbNavPaneShowLibraries = v0;
    return 0;
  }
  v1 = 1;
  if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
  {
    g_tbNavPaneShowLibraries = 1;
    return v1;
  }
  g_tbNavPaneShowLibraries = v0;
LABEL_9:
  if ( v0 != 1 )
  {
    return 0;
  }
  return v1;
}
