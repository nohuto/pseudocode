/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetAvailableDisplayInformationFromAdapterInfoList
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  enum PROJECTION_TOPOLOGY_FLAGS *v2; // r12
  unsigned int v3; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v5; // sf
  SIZE_T v6; // rax
  DISPLAYCONFIG_PATH_INFO *v7; // rdi
  SIZE_T v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // rax
  void *v10; // rsi
  int v11; // r14d
  LONG v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r15d
  UINT v16; // r13d
  void *v17; // rbx
  void *v18; // r15
  void *v19; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v21; // rax
  HANDLE v22; // rax
  _QWORD *v23; // rax
  void *v24; // r13
  NTSTATUS v25; // eax
  UINT v26; // r9d
  NTSTATUS v27; // eax
  UINT v28; // r9d
  int v29; // r11d
  NTSTATUS v30; // eax
  UINT v31; // r9d
  int v32; // r11d
  NTSTATUS v33; // eax
  size_t v34; // rdx
  NTSTATUS v35; // eax
  UINT v36; // r9d
  NTSTATUS v37; // eax
  UINT v38; // r9d
  int v39; // r11d
  NTSTATUS v40; // eax
  int v41; // r11d
  UINT v42; // esi
  HANDLE v43; // rax
  LPVOID v44; // rax
  void *v45; // r13
  UINT v46; // r9d
  UINT v47; // r10d
  _DWORD *v48; // r11
  _DWORD *v49; // rax
  UINT v50; // r10d
  NTSTATUS v51; // eax
  __int64 v52; // r11
  UINT v53; // r10d
  UINT *v54; // r11
  ULONGLONG v55; // r11
  UINT v56; // r10d
  unsigned int v57; // r9d
  unsigned int *v58; // r11
  DirectUI *v59; // rsi
  NTSTATUS v60; // eax
  UINT v61; // r10d
  UINT *v62; // r9
  ULONGLONG v63; // r9
  UINT v64; // r10d
  _DWORD *v65; // r9
  NTSTATUS v66; // eax
  size_t v67; // rdx
  UINT v68; // r10d
  UINT *v69; // r9
  ULONGLONG v70; // r9
  UINT v71; // r10d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  ULONGLONG v74; // rcx
  UINT v75; // r10d
  NTSTATUS v76; // eax
  UINT *v77; // r9
  ULONGLONG v78; // r9
  _DWORD *v79; // r9
  __int64 v80; // r11
  void *v81; // rcx
  NTSTATUS v82; // eax
  ULONGLONG v83; // r11
  UINT v84; // r10d
  UINT *v85; // r9
  ULONGLONG v86; // r9
  UINT v87; // r10d
  _DWORD *v88; // r9
  _DWORD *v89; // rax
  UINT v90; // r11d
  UINT *v91; // r9
  ULONGLONG v92; // r9
  UINT v93; // r10d
  UINT *v94; // r9
  _DWORD *v95; // rax
  UINT v96; // ecx
  UINT v97; // r9d
  UINT v98; // r11d
  UINT v99; // r11d
  UINT v100; // r11d
  UINT v101; // r11d
  UINT v102; // r9d
  UINT v103; // r9d
  UINT v104; // r10d
  NTSTATUS v105; // r14d
  UINT v106; // ecx
  UINT v107; // esi
  HANDLE v108; // rax
  ULONGLONG v109; // rcx
  NTSTATUS v110; // eax
  UINT v111; // r11d
  HANDLE v112; // rax
  unsigned __int64 v113; // r14
  unsigned __int8 v114; // al
  unsigned __int64 v115; // rcx
  size_t v116; // rcx
  int v117; // r11d
  DirectUI *v118; // r9
  UINT v119; // r10d
  unsigned int v120; // r8d
  int v121; // r11d
  UINT v122; // ecx
  char v123; // di
  int v124; // r14d
  _BYTE *v125; // rdx
  unsigned int v126; // r11d
  UINT v127; // ecx
  unsigned int v128; // r14d
  int v129; // ebx
  char v130; // si
  ULONGLONG v131; // r14
  _BYTE *v132; // r12
  int v133; // r13d
  unsigned __int8 *v134; // r15
  size_t v135; // rdi
  int v136; // esi
  UINT v137; // r14d
  int v138; // r9d
  int v139; // r8d
  int v140; // ecx
  int v141; // r9d
  int v142; // r8d
  int v143; // r11d
  int v144; // r10d
  int v145; // edx
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  unsigned int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  UINT v155; // r11d
  int v156; // r10d
  unsigned int v157; // r11d
  unsigned int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  int v162; // r10d
  int v163; // r11d
  int v164; // r10d
  int v165; // r11d
  int v166; // r10d
  unsigned int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  int v170; // r10d
  int v171; // r11d
  unsigned int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  int v177; // r10d
  int v178; // r11d
  HANDLE v179; // rax
  _DWORD *v180; // rax
  int v181; // r14d
  void *v182; // rax
  HANDLE v183; // rax
  ULONGLONG v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  UINT *v189; // r9
  UINT v190; // r14d
  HANDLE v191; // rax
  LPVOID v192; // rdx
  UINT v193; // eax
  ULONGLONG v194; // rax
  void *v195; // rcx
  ULONGLONG v196; // r14
  HANDLE v197; // rax
  LPVOID v198; // rax
  _OWORD *v199; // rcx
  HANDLE v200; // rax
  LPVOID v201; // rax
  ULONGLONG v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  ULONGLONG v207; // rdx
  UINT v208; // edx
  UINT v209; // ecx
  UINT v210; // r11d
  NTSTATUS v211; // r14d
  __int64 v212; // r9
  __int64 v213; // r9
  UINT v214; // esi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  NTSTATUS v217; // eax
  const void **v218; // r9
  __int64 v219; // rcx
  _DWORD *v220; // r9
  ULONGLONG v221; // rcx
  __int64 v222; // r9
  __int64 v223; // r10
  _DWORD *v224; // r9
  ULONGLONG v225; // rcx
  __int64 v226; // r9
  __int64 v227; // r10
  HANDLE v228; // rax
  NTSTATUS v229; // eax
  UINT v230; // ecx
  void *v231; // r9
  void *v232; // r10
  UINT v233; // eax
  void *v234; // r9
  void *v235; // r10
  UINT *v236; // rcx
  int v237; // r11d
  UINT *v238; // rcx
  int v239; // r11d
  UINT v240; // ecx
  UINT v241; // r11d
  ULONGLONG v242; // r9
  __int64 v243; // r10
  UINT v244; // r14d
  HANDLE v245; // rax
  void *v246; // rax
  HANDLE v247; // rax
  _QWORD *v248; // rsi
  HANDLE v249; // rax
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  _QWORD *v257; // rsi
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // r11
  void *v265; // rax
  signed int LastError; // eax
  UINT v267; // edx
  void *v268; // r11
  void *v269; // r10
  FARPROC ProcAddress; // rax
  int v271; // eax
  void *v272; // r9
  void *v273; // rcx
  void *v274; // rax
  ULONGLONG v275; // r8
  void *v276; // r10
  size_t v277; // r14
  void *v278; // r9
  __int64 v279; // rcx
  UINT *v280; // r8
  UINT v281; // eax
  UINT v282; // ecx
  unsigned __int64 v283; // rax
  UINT v284; // r8d
  UINT v285; // ecx
  UINT v286; // eax
  HANDLE v287; // rax
  _DWORD *v288; // r8
  int v289; // r14d
  HANDLE v290; // rax
  void *v291; // rcx
  ULONGLONG v292; // r9
  HANDLE v293; // rax
  void *v294; // rcx
  void *v295; // rdx
  void *v296; // rax
  void *v297; // rcx
  size_t v298; // rax
  unsigned int v299; // r14d
  HANDLE v300; // rax
  void *v301; // rcx
  ULONGLONG v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  unsigned int *v307; // r9
  _QWORD *v308; // rsi
  void *v309; // r14
  HANDLE v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  void *v313; // r14
  HANDLE v314; // rax
  HANDLE v315; // rax
  char v316; // r14
  void *v317; // rdx
  _DWORD *v318; // r10
  SIZE_T v319; // r9
  void *v320; // r11
  size_t v321; // rcx
  UINT v322; // r10d
  int v323; // edx
  unsigned __int8 *v324; // rdi
  UINT v325; // ecx
  UINT v326; // ecx
  UINT v327; // r14d
  unsigned int v328; // r14d
  int v329; // ecx
  int v330; // r9d
  unsigned int v331; // ebx
  unsigned int v332; // r8d
  _BYTE *v333; // rax
  char v334; // r11
  int v335; // r13d
  _BYTE *v336; // r12
  UINT v337; // ebx
  unsigned __int8 *v338; // r15
  int v339; // r11d
  size_t v340; // rsi
  int v341; // r10d
  int v342; // r9d
  int v343; // eax
  unsigned int v344; // r10d
  int v345; // r14d
  int v346; // r9d
  unsigned int v347; // r8d
  UINT v348; // r14d
  unsigned int v349; // r8d
  UINT v350; // r14d
  int v351; // r8d
  unsigned int v352; // r14d
  UINT v353; // r8d
  UINT v354; // r14d
  int v355; // r8d
  UINT v356; // r14d
  int v357; // r8d
  UINT v358; // r14d
  unsigned int v359; // ebx
  UINT v360; // r14d
  int v361; // ebx
  UINT v362; // r14d
  int v363; // ebx
  unsigned int v364; // r14d
  UINT v365; // ebx
  UINT v366; // r14d
  int v367; // ebx
  UINT v368; // r14d
  UINT v369; // ecx
  int v370; // ebx
  unsigned int v371; // ecx
  int v372; // r14d
  int v373; // r14d
  int v374; // ebx
  int v375; // r14d
  int v376; // ebx
  int v377; // r14d
  int v378; // ebx
  unsigned __int64 i; // rax
  NTSTATUS v380; // r14d
  ULONGLONG v381; // r10
  void *v382; // r9
  void *v383; // r9
  ULONGLONG v384; // r10
  void *v385; // r11
  ULONGLONG v386; // r10
  void *v387; // r9
  void *v388; // r11
  void *v389; // r11
  void *v390; // r11
  void *v391; // r9
  ULONGLONG v392; // r10
  void *v393; // rax
  ULONGLONG v394; // r11
  void *v395; // r9
  ULONGLONG v396; // rcx
  UINT *v397; // rcx
  void *v398; // r10
  void *v399; // r11
  void *v400; // r9
  SIZE_T v401; // rdx
  UINT v402; // edx
  HANDLE v403; // rax
  void *v404; // rcx
  _DWORD *v405; // rsi
  NTSTATUS v406; // eax
  ULONGLONG v407; // r11
  UINT v408; // ecx
  int *v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  HANDLE v412; // rax
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // r15
  void *v416; // r12
  HANDLE v417; // rax
  _OWORD *v418; // rax
  HANDLE v419; // rax
  _QWORD *v420; // rax
  void *v421; // r13
  NTSTATUS v422; // eax
  int v423; // r10d
  NTSTATUS v424; // eax
  int v425; // r10d
  NTSTATUS v426; // eax
  int v427; // r10d
  UINT v428; // esi
  HANDLE v429; // rax
  void *v430; // rsi
  UINT v431; // r10d
  _DWORD *v432; // r11
  _DWORD *v433; // rax
  UINT v434; // r11d
  ULONGLONG v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r9d
  ULONGLONG v439; // r11
  size_t *v440; // rax
  ULONGLONG v441; // rcx
  unsigned int v442; // r10d
  int v443; // r9d
  int v444; // r9d
  ULONGLONG v445; // r11
  UINT *v446; // rax
  ULONGLONG v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r11d
  ULONGLONG v451; // rax
  ULONGLONG v452; // rcx
  unsigned int v453; // r10d
  int v454; // r9d
  int v455; // r9d
  UINT *v456; // rax
  UINT *v457; // rcx
  int v458; // r10d
  NTSTATUS v459; // eax
  int v460; // r10d
  size_t v461; // r11
  UINT *v462; // rax
  UINT *v463; // r9
  ULONGLONG v464; // r9
  UINT v465; // r11d
  unsigned int *v466; // r9
  unsigned int v467; // r10d
  UINT v468; // r9d
  UINT *v469; // r10
  ULONGLONG v470; // r10
  UINT v471; // r9d
  _DWORD *v472; // r10
  UINT v473; // r9d
  UINT *v474; // r10
  unsigned int v475; // r13d
  ULONGLONG v476; // r10
  unsigned int v477; // r9d
  _DWORD *v478; // r10
  _QWORD *v479; // rax
  size_t v480; // rcx
  UINT v481; // ecx
  UINT v482; // r9d
  unsigned __int8 *v483; // r13
  NTSTATUS v484; // esi
  UINT v485; // r9d
  UINT v486; // ecx
  UINT v487; // esi
  HANDLE v488; // rax
  _DWORD *v489; // rax
  NTSTATUS v490; // eax
  ULONGLONG v491; // r9
  ULONGLONG v492; // rcx
  NTSTATUS v493; // eax
  ULONGLONG v494; // r9
  HANDLE v495; // rax
  int v496; // esi
  ULONGLONG v497; // rsi
  unsigned __int8 v498; // al
  ULONGLONG v499; // rcx
  ULONGLONG v500; // rcx
  int v501; // r11d
  unsigned __int8 *v502; // r8
  UINT v503; // r10d
  unsigned int v504; // edx
  UINT v505; // ecx
  UINT v506; // r11d
  char v507; // bl
  int v508; // r9d
  _BYTE *v509; // rdi
  unsigned int v510; // r11d
  int v511; // esi
  UINT v512; // ecx
  unsigned int v513; // r9d
  char v514; // r8
  ULONGLONG v515; // rdx
  _BYTE *v516; // r12
  UINT v517; // esi
  unsigned __int8 *v518; // r15
  int v519; // r14d
  ULONGLONG v520; // rdi
  UINT v521; // eax
  int v522; // r9d
  int v523; // r8d
  int v524; // ecx
  int v525; // r9d
  int v526; // r8d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  unsigned int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  UINT v537; // r11d
  int v538; // r10d
  unsigned int v539; // r11d
  unsigned int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  unsigned int v549; // r11d
  int v550; // ecx
  int v551; // r10d
  int v552; // ecx
  int v553; // r10d
  unsigned int v554; // r11d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  unsigned int v560; // esi
  HANDLE v561; // rax
  unsigned int *v562; // rax
  unsigned int *v563; // rbx
  int v564; // esi
  HANDLE v565; // rax
  ULONGLONG v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  UINT v571; // edx
  NTSTATUS v572; // esi
  UINT v573; // r10d
  UINT v574; // r10d
  HANDLE v575; // rax
  void *v576; // rax
  HANDLE v577; // rax
  _OWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  UINT v585; // ebx
  HANDLE v586; // rax
  _DWORD *v587; // rax
  NTSTATUS v588; // eax
  const void **v589; // r9
  ULONGLONG v590; // rcx
  ULONGLONG v591; // rcx
  NTSTATUS v592; // eax
  ULONGLONG v593; // r10
  ULONGLONG v594; // rcx
  NTSTATUS v595; // eax
  ULONGLONG v596; // r10
  HANDLE v597; // rax
  NTSTATUS v598; // eax
  UINT v599; // ecx
  void *v600; // r10
  UINT v601; // eax
  HANDLE v602; // rax
  _QWORD *v603; // rbx
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  void *v608; // rdi
  HANDLE v609; // rax
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  _QWORD *v615; // rbx
  void *v616; // rdi
  HANDLE v617; // rax
  void *v618; // rdi
  HANDLE v619; // rax
  void *v620; // rdi
  HANDLE v621; // rax
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  _DWORD *v625; // rbx
  ULONGLONG v626; // rcx
  int *v627; // rax
  unsigned int v628; // r9d
  int v629; // r11d
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  HANDLE v633; // rax
  HANDLE v634; // rax
  signed int v635; // ebx
  void *v636; // r10
  ULONGLONG v637; // rcx
  unsigned int v638; // r11d
  int v639; // r10d
  ULONGLONG v640; // rcx
  unsigned int v641; // r11d
  int v642; // r10d
  UINT v643; // ecx
  UINT v644; // r10d
  ULONGLONG v645; // r9
  UINT v646; // esi
  HANDLE v647; // rax
  void *v648; // rax
  void *v649; // rbx
  signed int v650; // eax
  UINT v651; // edx
  FARPROC v652; // rax
  int v653; // eax
  unsigned __int8 *v654; // r8
  ULONGLONG v655; // r11
  void *v656; // rcx
  void *v657; // r9
  SIZE_T v658; // rsi
  void *v659; // r9
  void *v660; // rbx
  ULONGLONG v661; // r11
  char *v662; // rcx
  UINT v663; // eax
  UINT v664; // r8d
  UINT v665; // ecx
  UINT v666; // eax
  HANDLE v667; // rax
  _DWORD *v668; // rdx
  int v669; // esi
  HANDLE v670; // rax
  void *v671; // rcx
  ULONGLONG v672; // r8
  HANDLE v673; // rax
  void *v674; // rcx
  void *v675; // rcx
  void *v676; // rax
  ULONGLONG v677; // rax
  unsigned int v678; // esi
  HANDLE v679; // rax
  void *v680; // rcx
  ULONGLONG v681; // rax
  HANDLE v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  unsigned int *v686; // r11
  _QWORD *v687; // rbx
  void *v688; // rsi
  HANDLE v689; // rax
  void *v690; // rsi
  HANDLE v691; // rax
  void *v692; // rsi
  HANDLE v693; // rax
  HANDLE v694; // rax
  char v695; // si
  DirectUI *v696; // rax
  unsigned __int64 v697; // rdx
  DirectUI *v698; // r9
  ULONGLONG v699; // r8
  void *v700; // r11
  int v701; // r9d
  int v702; // r14d
  unsigned __int8 *v703; // rdi
  int v704; // esi
  UINT v705; // ecx
  int v706; // r10d
  unsigned int v707; // esi
  unsigned int v708; // r10d
  int v709; // ecx
  int v710; // ebx
  _BYTE *v711; // r8
  unsigned int v712; // eax
  char v713; // r11
  ULONGLONG v714; // rcx
  int v715; // r13d
  _BYTE *v716; // r15
  unsigned __int8 *v717; // r14
  UINT v718; // ebx
  ULONGLONG v719; // r11
  unsigned int v720; // r12d
  int v721; // r10d
  int v722; // r9d
  int v723; // eax
  int v724; // r10d
  int v725; // esi
  int v726; // r9d
  unsigned int v727; // r8d
  UINT v728; // esi
  unsigned int v729; // r8d
  UINT v730; // esi
  int v731; // r8d
  unsigned int v732; // esi
  UINT v733; // r8d
  UINT v734; // esi
  int v735; // r8d
  UINT v736; // esi
  int v737; // r8d
  UINT v738; // esi
  unsigned int v739; // edx
  UINT v740; // esi
  int v741; // edx
  UINT v742; // esi
  int v743; // edx
  int v744; // esi
  UINT v745; // edx
  UINT v746; // esi
  int v747; // edx
  UINT v748; // esi
  UINT v749; // edx
  int v750; // ecx
  UINT v751; // eax
  int v752; // edx
  UINT v753; // ecx
  int v754; // esi
  int v755; // esi
  int v756; // edx
  int v757; // esi
  int v758; // edx
  int v759; // esi
  int v760; // edx
  unsigned __int64 j; // rax
  void *v762; // r10
  void *v763; // rdi
  NTSTATUS v764; // esi
  void *v765; // r9
  void *v766; // r10
  NTSTATUS v767; // eax
  void *v768; // r8
  void *v769; // r9
  void *v770; // r10
  NTSTATUS v771; // eax
  void *v772; // r9
  void *v773; // r10
  SIZE_T v774; // rcx
  void *v775; // r10
  void *v776; // rdi
  UINT *v777; // rcx
  NTSTATUS v778; // eax
  void *v779; // r9
  void *v780; // r11
  void *v781; // r10
  HANDLE v782; // rax
  size_t v783; // rbx
  DirectUI *v784; // rdi
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  NTSTATUS v788; // [rsp+58h] [rbp-B0h]
  int v789; // [rsp+58h] [rbp-B0h]
  UINT *v790; // [rsp+58h] [rbp-B0h]
  int v791; // [rsp+58h] [rbp-B0h]
  void *v792; // [rsp+58h] [rbp-B0h]
  ULONGLONG v793; // [rsp+60h] [rbp-A8h] BYREF
  UINT v794; // [rsp+68h] [rbp-A0h]
  UINT puResult[2]; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v796; // [rsp+78h] [rbp-90h]
  UINT uAugend[2]; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v798; // [rsp+88h] [rbp-80h]
  ULONGLONG dwBytes; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v800; // [rsp+98h] [rbp-70h]
  ULONGLONG v801; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int8 v802; // [rsp+A8h] [rbp-60h] BYREF
  UINT ullAddend[3]; // [rsp+ACh] [rbp-5Ch] BYREF
  ULONGLONG v804; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG v805; // [rsp+C0h] [rbp-48h] BYREF
  UINT v806[2]; // [rsp+C8h] [rbp-40h] BYREF
  UINT v807; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v810; // [rsp+E8h] [rbp-20h]
  ULONGLONG v811; // [rsp+F0h] [rbp-18h] BYREF
  UINT uAddend[2]; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG ullAugend; // [rsp+100h] [rbp-8h]
  UINT v814[2]; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v815; // [rsp+110h] [rbp+8h]
  ULONGLONG v816; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v817; // [rsp+120h] [rbp+18h] BYREF
  ULONGLONG v818; // [rsp+128h] [rbp+20h] BYREF
  SIZE_T Size; // [rsp+130h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+138h] [rbp+30h]
  UINT v821[2]; // [rsp+140h] [rbp+38h] BYREF
  ULONGLONG v822; // [rsp+148h] [rbp+40h]
  int v823; // [rsp+150h] [rbp+48h]
  ULONGLONG v824; // [rsp+158h] [rbp+50h] BYREF
  char v825[4]; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v826; // [rsp+164h] [rbp+5Ch]
  char v827; // [rsp+168h] [rbp+60h] BYREF
  char v828; // [rsp+169h] [rbp+61h] BYREF
  char v829[2]; // [rsp+16Ah] [rbp+62h] BYREF
  int v830; // [rsp+16Ch] [rbp+64h]
  UINT v831; // [rsp+170h] [rbp+68h] BYREF
  UINT v832; // [rsp+174h] [rbp+6Ch] BYREF
  int v833; // [rsp+178h] [rbp+70h]
  signed int v834; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v835[2]; // [rsp+180h] [rbp+78h]
  UINT32 numPathArrayElements; // [rsp+190h] [rbp+88h] BYREF
  UINT v837; // [rsp+194h] [rbp+8Ch] BYREF
  UINT v838; // [rsp+198h] [rbp+90h] BYREF
  ULONGLONG v839[2]; // [rsp+1A0h] [rbp+98h]
  UINT32 numModeInfoArrayElements; // [rsp+1B0h] [rbp+A8h] BYREF
  UINT v841; // [rsp+1B4h] [rbp+ACh] BYREF
  UINT v842; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v843; // [rsp+1C0h] [rbp+B8h] BYREF
  int v844; // [rsp+1C8h] [rbp+C0h]
  void *v845; // [rsp+1D0h] [rbp+C8h]
  enum PROJECTION_TOPOLOGY_FLAGS *v846; // [rsp+1D8h] [rbp+D0h]
  HMODULE phModule; // [rsp+1F8h] [rbp+F0h] BYREF
  HMODULE hModule; // [rsp+200h] [rbp+F8h] BYREF
  _QWORD v849[2]; // [rsp+210h] [rbp+108h] BYREF
  UINT v850; // [rsp+220h] [rbp+118h]
  UINT v851; // [rsp+224h] [rbp+11Ch]
  int v852; // [rsp+228h] [rbp+120h]
  _QWORD v853[2]; // [rsp+230h] [rbp+128h] BYREF
  UINT v854; // [rsp+240h] [rbp+138h]
  UINT v855; // [rsp+244h] [rbp+13Ch]
  int v856; // [rsp+248h] [rbp+140h]
  __int64 v857; // [rsp+278h] [rbp+170h]
  __int64 v858; // [rsp+280h] [rbp+178h]
  LPVOID v859; // [rsp+290h] [rbp+188h]
  ULONGLONG v860; // [rsp+298h] [rbp+190h] BYREF
  ULONGLONG v861; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v862; // [rsp+2A8h] [rbp+1A0h]

  v1 = dword_18082C528;
  v2 = a1;
  v846 = a1;
  v826 = 0;
  v833 = -1;
  if ( !dword_18082C528 )
  {
    v825[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)v825);
    if ( v825[0] )
    {
      dword_18082C528 = 1;
LABEL_4:
      v3 = 0;
      goto LABEL_909;
    }
    v1 = 2;
    dword_18082C528 = 2;
  }
  if ( v1 == 1 )
  {
    goto LABEL_4;
  }
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v5 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
  {
    v5 = 1;
  }
  if ( v5 || numPathArrayElements <= 1 )
  {
    goto LABEL_4;
  }
  v6 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
  {
    v6 = -1LL;
  }
  v7 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
  {
    v8 = -1LL;
  }
  v9 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v11 = -2147024882;
  if ( v7 && v9 )
  {
    v12 = QueryDisplayConfig(1u, &numPathArrayElements, v7, &numModeInfoArrayElements, v9, 0LL);
    v13 = v12;
    if ( v12 > 0 )
    {
      v13 = (unsigned __int16)v12 | 0x80070000;
    }
    if ( v13 >= 0 )
    {
      v818 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v818);
      v13 = _BuildDisplayIndex(
              (__int64)v7,
              v14,
              numPathArrayElements,
              (struct _DSA **)&v818,
              modeInfoArray,
              currentTopologyId,
              0,
              puResult,
              &v834);
      if ( v13 >= 0 && v834 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v818, (bool *)&v802, &v828, v829, &v827);
        if ( v802 || v827 || v828 && v829[0] )
        {
          v15 = 11;
          if ( (int)puResult[0] > 1 )
          {
            v15 = 15;
          }
          v826 = v15;
        }
        ClearAdapterInfo((struct _DSA **)&v818, 1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  CZeroInitNew::operator delete(v7);
  CZeroInitNew::operator delete(v10);
  LODWORD(v10) = 0;
  if ( v13 < 0 )
  {
    v3 = v826;
    goto LABEL_909;
  }
  v843 = 0LL;
  v16 = 0;
  v830 = 0;
  v834 = 0;
  v818 = 0LL;
  v794 = 0;
  v845 = LocalAlloc(0x40u, 4uLL);
  v17 = v845;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v818);
  if ( !v17 )
  {
    v818 = 0LL;
    goto LABEL_717;
  }
  v818 = (ULONGLONG)v17;
  *(_OWORD *)v835 = 0LL;
  v18 = 0LL;
  ullAugend = 0LL;
  v19 = 0LL;
  ProcessHeap = GetProcessHeap();
  v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v823 = 56;
  if ( !v21 )
  {
    v11 = -1073741801;
    v788 = STATUS_NO_MEMORY;
    goto LABEL_466;
  }
  v18 = v21;
  *v21 = xmmword_180824B30[0];
  v21[1] = *((_OWORD *)&_ImageBase + 533684);
  v21[2] = *((_OWORD *)&_ImageBase + 533685);
  v21[3] = *((_OWORD *)&_ImageBase + 533686);
  v21[4] = *((_OWORD *)&_ImageBase + 533687);
  v21[5] = *((_OWORD *)&_ImageBase + 533688);
  v21[6] = *((_OWORD *)&_ImageBase + 533689);
  v21[7] = *((_OWORD *)&_ImageBase + 533690);
  v21[8] = xmmword_180824B30[8];
  v21[9] = xmmword_180824B30[9];
  v22 = GetProcessHeap();
  v23 = HeapAlloc(v22, 8u, 8uLL);
  v24 = v23;
  if ( !v23 )
  {
    v11 = -1073741801;
LABEL_300:
    v788 = v11;
    goto LABEL_301;
  }
  *v23 = qword_180824B20;
  v816 = __rdtsc();
  uAugend[0] = 0;
  v788 = RtlUIntAdd(4u, 4u, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    v19 = v24;
    goto LABEL_301;
  }
  v25 = RtlUIntAdd(0, puResult[0], uAugend);
  v11 = v25 | 0x10000000;
  v19 = v24;
  v788 = v25 | 0x10000000;
  if ( v25 < 0 )
  {
    goto LABEL_301;
  }
  v788 = RtlUIntAdd(v26, 0xA0u, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_301;
  }
  v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v29 | v27;
  v788 = v29 | v27;
  if ( (v29 | v27) < 0 )
  {
    goto LABEL_301;
  }
  v788 = RtlUIntAdd(v28, v28 + 4, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_301;
  }
  v30 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v32 | v30;
  v788 = v32 | v30;
  if ( (v32 | v30) < 0 )
  {
    goto LABEL_301;
  }
  v788 = RtlUIntAdd(v31, v31 + 4, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_301;
  }
  v33 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v33 | 0x10000000;
  v788 = v33 | 0x10000000;
  if ( v33 < 0 )
  {
    goto LABEL_301;
  }
  if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v34, &pcchLength) < 0 )
  {
    v11 = -1073741762;
    goto LABEL_300;
  }
  v788 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_301;
  }
  v35 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v35 | 0x10000000;
  v788 = v35 | 0x10000000;
  if ( v35 < 0 )
  {
    goto LABEL_301;
  }
  v788 = RtlUIntAdd(v36, v36, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_301;
  }
  v37 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v39 | v37;
  v788 = v39 | v37;
  if ( (v39 | v37) < 0 )
  {
    goto LABEL_301;
  }
  v788 = RtlUIntAdd(v38, v38, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_301;
  }
  v40 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v41 | v40;
  v788 = v41 | v40;
  if ( (v41 | v40) < 0 )
  {
    goto LABEL_301;
  }
  uAddend[1] = uAugend[0];
  v42 = uAugend[0];
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  if ( !v44 )
  {
    v11 = -1073741801;
    v16 = 0;
    v788 = STATUS_NO_MEMORY;
    goto LABEL_466;
  }
  ullAugend = (ULONGLONG)v44;
  uAddend[0] = 0;
  v859 = v24;
  dwBytes = (ULONGLONG)v44;
  v45 = v845;
  v805 = (ULONGLONG)v18;
  v801 = (ULONGLONG)v845;
  v788 = RtlULongLongAdd((ULONGLONG)v44, 4uLL, &pullResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_550;
  }
  if ( v48 + 2 > (_DWORD *)((char *)v48 + uAddend[1]) )
  {
    v11 = -1073741789;
    v788 = STATUS_BUFFER_TOO_SMALL;
    v16 = v47;
    goto LABEL_466;
  }
  v49 = (_DWORD *)pullResult;
  *v48 = 4;
  *v49 = 0;
  v50 = ++uAddend[0];
  if ( !v46 )
  {
    goto LABEL_520;
  }
  if ( ullAugend )
  {
    v54 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v806[0] = 0;
    if ( v50 )
    {
      do
      {
        v11 = RtlUIntAdd(4u, *v54, puResult);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v11 = RtlULongLongAdd(v55, puResult[0], &dwBytes);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v54 = (UINT *)dwBytes;
        ++v806[0];
      }
      while ( v806[0] < v56 );
      v859 = v19;
      v805 = (ULONGLONG)v18;
      v801 = (ULONGLONG)v45;
    }
    v788 = RtlULongLongAdd((ULONGLONG)v54, 4uLL, &pullResult);
    v11 = v788;
    if ( v788 >= 0 )
    {
      if ( (unsigned __int64)v58 + v57 + 4 > ullAugend + uAddend[1] )
      {
        goto LABEL_537;
      }
      *v58 = v57;
      memcpy_0((void *)pullResult, v18, v57);
      v52 = 0LL;
      v53 = uAddend[0];
      goto LABEL_65;
    }
    v52 = 0LL;
  }
  else
  {
    v788 = RtlUIntAdd(4u, v46, puResult);
    v11 = v788;
    if ( v788 < 0 )
    {
      goto LABEL_550;
    }
    v51 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v53 = uAddend[0];
    v11 = v51;
    v788 = v51;
    if ( v51 >= 0 )
    {
LABEL_65:
      uAddend[0] = ++v53;
      goto LABEL_76;
    }
  }
  if ( v11 < 0 )
  {
    goto LABEL_550;
  }
LABEL_76:
  if ( !v19 )
  {
LABEL_520:
    v11 = -1073741811;
    goto LABEL_549;
  }
  if ( ullAugend == v52 )
  {
    v59 = 0LL;
    v788 = RtlUIntAdd(4u, 8u, puResult);
    v11 = v788;
    if ( v788 < 0 )
    {
LABEL_301:
      v16 = 0;
      goto LABEL_466;
    }
    v60 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v61 = uAddend[0];
    v11 = v60;
    v788 = v60;
    if ( v60 >= 0 )
    {
LABEL_80:
      uAddend[0] = ++v61;
      goto LABEL_91;
    }
  }
  else
  {
    v62 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v806[0] = v52;
    if ( v53 )
    {
      do
      {
        v11 = RtlUIntAdd(4u, *v62, puResult);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v11 = RtlULongLongAdd(v63, puResult[0], &dwBytes);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v62 = (UINT *)dwBytes;
        ++v806[0];
      }
      while ( v806[0] < v64 );
      v859 = v19;
      v805 = (ULONGLONG)v18;
      v801 = (ULONGLONG)v45;
    }
    v788 = RtlULongLongAdd((ULONGLONG)v62, 4uLL, &pullResult);
    v11 = v788;
    if ( v788 >= 0 )
    {
      if ( (unsigned __int64)(v65 + 3) > ullAugend + uAddend[1] )
      {
        goto LABEL_537;
      }
      *v65 = 8;
      v59 = 0LL;
      memcpy_0((void *)pullResult, v19, 8uLL);
      v61 = uAddend[0];
      goto LABEL_80;
    }
    v59 = 0LL;
  }
  if ( v11 < 0 )
  {
    goto LABEL_550;
  }
LABEL_91:
  if ( ullAugend )
  {
    v69 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v806[0] = 0;
    if ( v61 )
    {
      do
      {
        v11 = RtlUIntAdd(4u, *v69, puResult);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v11 = RtlULongLongAdd(v70, puResult[0], &dwBytes);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v69 = (UINT *)dwBytes;
        ++v806[0];
      }
      while ( v806[0] < v71 );
      v859 = v19;
      v59 = 0LL;
      v805 = (ULONGLONG)v18;
      v801 = (ULONGLONG)v45;
    }
    v788 = RtlULongLongAdd((ULONGLONG)v69, 4uLL, &pullResult);
    v11 = v788;
    if ( v788 >= 0 )
    {
      if ( (unsigned __int64)(v72 + 3) > ullAugend + uAddend[1] )
      {
        goto LABEL_537;
      }
      v73 = (_QWORD *)pullResult;
      v74 = v816;
      *v72 = 8;
      *v73 = v74;
      v68 = uAddend[0];
      goto LABEL_94;
    }
  }
  else
  {
    v788 = RtlUIntAdd(4u, 8u, puResult);
    v11 = v788;
    if ( v788 < 0 )
    {
      goto LABEL_550;
    }
    v66 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v68 = uAddend[0];
    v11 = v66;
    v788 = v66;
    if ( v66 >= 0 )
    {
LABEL_94:
      uAddend[0] = v68 + 1;
      goto LABEL_104;
    }
  }
  if ( v11 < 0 )
  {
    goto LABEL_550;
  }
LABEL_104:
  if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v67, &dwBytes) < 0 )
  {
    v11 = -1073741762;
LABEL_549:
    v788 = v11;
    goto LABEL_550;
  }
  v788 = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
  v11 = v788;
  if ( v788 >= 0 )
  {
    if ( 2 * (_DWORD)dwBytes )
    {
      if ( !ullAugend )
      {
        v788 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
        v11 = v788;
        if ( v788 >= 0 )
        {
          v76 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
          v75 = uAddend[0];
          v11 = v76;
          v788 = v76;
          if ( v76 >= 0 )
          {
            v75 = uAddend[0] + 1;
            v788 = 0;
            ++uAddend[0];
            v11 = 0;
          }
        }
        goto LABEL_123;
      }
      v77 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      if ( v75 )
      {
        while ( 1 )
        {
          v788 = RtlUIntAdd(4u, *v77, puResult);
          v11 = v788;
          if ( v788 < 0 )
          {
            break;
          }
          v788 = RtlULongLongAdd(v78, puResult[0], &dwBytes);
          v11 = v788;
          if ( v788 < 0 )
          {
            break;
          }
          v77 = (UINT *)dwBytes;
          LODWORD(v59) = (_DWORD)v59 + 1;
          if ( (unsigned int)v59 >= v75 )
          {
            goto LABEL_116;
          }
        }
        v59 = 0LL;
        goto LABEL_123;
      }
LABEL_116:
      v59 = 0LL;
      v788 = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &pullResult);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_123;
      }
      if ( (unsigned __int64)v79 + v80 + 4 <= ullAugend + uAddend[1] )
      {
        v81 = (void *)pullResult;
        *v79 = v80;
        memcpy_0(v81, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v80);
        v75 = ++uAddend[0];
        goto LABEL_123;
      }
      v11 = -1073741789;
    }
    else
    {
      v11 = -1073741811;
    }
    v788 = v11;
  }
LABEL_123:
  if ( v11 < 0 )
  {
    goto LABEL_550;
  }
  if ( ullAugend )
  {
    v85 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v806[0] = 0;
    if ( v75 )
    {
      do
      {
        v11 = RtlUIntAdd(4u, *v85, puResult);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v11 = RtlULongLongAdd(v86, puResult[0], &dwBytes);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v85 = (UINT *)dwBytes;
        ++v806[0];
      }
      while ( v806[0] < v87 );
      v859 = v19;
      v59 = 0LL;
      v805 = (ULONGLONG)v18;
      v801 = (ULONGLONG)v45;
    }
    v788 = RtlULongLongAdd((ULONGLONG)v85, 4uLL, &pullResult);
    v11 = v788;
    if ( v788 >= 0 )
    {
      if ( (unsigned __int64)(v88 + 2) > ullAugend + uAddend[1] )
      {
        goto LABEL_537;
      }
      v89 = (_DWORD *)pullResult;
      *v88 = v83;
      *v89 = 0;
      v84 = uAddend[0];
      goto LABEL_127;
    }
  }
  else
  {
    v788 = RtlUIntAdd(4u, 4u, puResult);
    v11 = v788;
    if ( v788 < 0 )
    {
      goto LABEL_550;
    }
    v82 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v84 = uAddend[0];
    v11 = v82;
    v788 = v82;
    if ( v82 >= 0 )
    {
LABEL_127:
      uAddend[0] = ++v84;
      goto LABEL_137;
    }
  }
  if ( v11 < 0 )
  {
    goto LABEL_550;
  }
LABEL_137:
  if ( ullAugend )
  {
    v91 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v806[0] = 0;
    if ( v84 )
    {
      do
      {
        v11 = RtlUIntAdd(4u, *v91, puResult);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v11 = RtlULongLongAdd(v92, puResult[0], &dwBytes);
        v788 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_169;
        }
        v91 = (UINT *)dwBytes;
        ++v806[0];
      }
      while ( v806[0] < v93 );
      v59 = 0LL;
      v859 = v19;
      v805 = (ULONGLONG)v18;
      v801 = (ULONGLONG)v45;
      v83 = 4LL;
    }
    v788 = RtlULongLongAdd((ULONGLONG)v91, v83, &pullResult);
    v11 = v788;
    if ( v788 < 0 )
    {
      goto LABEL_149;
    }
    if ( (unsigned __int64)(v94 + 2) <= ullAugend + uAddend[1] )
    {
      v95 = (_DWORD *)pullResult;
      *v94 = v90;
      *v95 = v90;
LABEL_140:
      ++uAddend[0];
      goto LABEL_150;
    }
LABEL_537:
    v11 = -1073741789;
    goto LABEL_549;
  }
  v788 = RtlUIntAdd(v83, v83, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_550;
  }
  v788 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
  v11 = v788;
  if ( v788 >= 0 )
  {
    goto LABEL_140;
  }
LABEL_149:
  if ( v11 < 0 )
  {
    goto LABEL_550;
  }
LABEL_150:
  v788 = RtlUIntAdd(v90, v90, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_550;
  }
  uAugend[0] = puResult[0];
  v788 = RtlUIntAdd(v96, 8u, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_550;
  }
  v788 = RtlUIntAdd(v97, puResult[0], uAugend);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_162;
  }
  v788 = RtlUIntAdd(v98, v98, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_550;
  }
  v788 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_162;
  }
  v788 = RtlUIntAdd(v99, v99, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_550;
  }
  v788 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_162;
  }
  v788 = RtlUIntAdd(v100, v100, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_550;
  }
  v788 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v788;
  if ( v788 < 0 )
  {
    goto LABEL_162;
  }
  v788 = RtlUIntAdd(v101, v101, puResult);
  v11 = v788;
  if ( v788 < 0 )
  {
LABEL_550:
    v16 = v794;
    goto LABEL_466;
  }
  v788 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v11 = v788;
  if ( v788 >= 0 )
  {
    v102 = uAugend[0];
    goto LABEL_164;
  }
LABEL_162:
  if ( v11 < 0 )
  {
    goto LABEL_550;
  }
  v102 = puResult[0];
LABEL_164:
  uAugend[0] = v102;
  v814[0] = 0;
  v796 = 0LL;
  v798 = 0LL;
  v807 = 0;
  v800 = 0LL;
  ullAddend[0] = 0;
  v810 = 0LL;
  v860 = 0LL;
  v862 = 0LL;
  pcchLength = __rdtsc();
  v831 = 8;
  v105 = RtlUIntAdd(8u, uAddend[1], &v831);
  if ( v105 < 0 )
  {
    goto LABEL_174;
  }
  v106 = (v831 + 7) & 0xFFFFFFF8;
  if ( v106 < v831 )
  {
    v11 = -805306219;
    v16 = 0;
    v788 = -805306219;
    goto LABEL_466;
  }
  v831 = (v831 + 7) & 0xFFFFFFF8;
  v806[0] = v103;
  v107 = v106;
  v108 = GetProcessHeap();
  v59 = (DirectUI *)HeapAlloc(v108, 8u, v107);
  if ( v59 )
  {
    *(_DWORD *)v59 = uAddend[0];
    *(_QWORD *)&ullAddend[1] = v59;
    v105 = RtlULongLongAdd((ULONGLONG)v59, 4uLL, (ULONGLONG *)&ullAddend[1]);
    dwBytes = (ULONGLONG)v59;
    uAugend[0] = v806[0];
    v859 = v19;
    v805 = (ULONGLONG)v18;
    v801 = (ULONGLONG)v45;
    if ( v105 < 0 )
    {
      goto LABEL_173;
    }
    v109 = *(_QWORD *)&ullAddend[1];
    **(_DWORD **)&ullAddend[1] = uAddend[1];
    v110 = RtlULongLongAdd(v109, 4uLL, (ULONGLONG *)&ullAddend[1]);
    dwBytes = (ULONGLONG)v59;
    v105 = v110;
    uAugend[0] = v111;
    v859 = v19;
    v805 = (ULONGLONG)v18;
    v801 = (ULONGLONG)v45;
    if ( v110 < 0 )
    {
LABEL_173:
      v112 = GetProcessHeap();
      HeapFree(v112, 0, (LPVOID)dwBytes);
      v104 = v814[0];
      v59 = (DirectUI *)v862;
    }
    else
    {
      *(_QWORD *)((char *)v59 + v831 - 8) = pcchLength;
      memcpy_0(*(void **)&ullAddend[1], (const void *)ullAugend, uAddend[1]);
      v104 = v831;
      v814[0] = v831;
      uAugend[0] = v806[0];
      v862 = (unsigned __int64)v59;
      v859 = v19;
      v805 = (ULONGLONG)v18;
      v801 = (ULONGLONG)v45;
    }
LABEL_174:
    v11 = v105 | 0x10000000;
    v788 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_273;
    }
    v793 = 0LL;
    if ( !v59 )
    {
      v11 = -805306355;
      goto LABEL_549;
    }
    v113 = v104;
    v811 = v104;
    if ( !v104 || (dwBytes = v104 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
    {
      v11 = -805306367;
      v788 = -805306367;
LABEL_274:
      v247 = GetProcessHeap();
      HeapFree(v247, 0, v59);
LABEL_275:
      v248 = v796;
      if ( v796 )
      {
        pcchLength = *((_QWORD *)v796 + 1);
        if ( pcchLength )
        {
          v249 = GetProcessHeap();
          HeapFree(v249, 0, (LPVOID)pcchLength);
          v248[1] = 0LL;
        }
        pcchLength = v248[3];
        if ( pcchLength )
        {
          v250 = GetProcessHeap();
          HeapFree(v250, 0, (LPVOID)pcchLength);
          v248[3] = 0LL;
        }
        pcchLength = v248[5];
        if ( pcchLength )
        {
          v251 = GetProcessHeap();
          HeapFree(v251, 0, (LPVOID)pcchLength);
          v248[5] = 0LL;
        }
        v252 = GetProcessHeap();
        HeapFree(v252, 0, v248);
      }
      v253 = v798;
      if ( v798 )
      {
        v254 = GetProcessHeap();
        HeapFree(v254, 0, v253);
      }
      v255 = v800;
      if ( v800 )
      {
        v256 = GetProcessHeap();
        HeapFree(v256, 0, v255);
      }
      v257 = v810;
      if ( v810 )
      {
        pcchLength = *((_QWORD *)v810 + 1);
        if ( pcchLength )
        {
          v258 = GetProcessHeap();
          HeapFree(v258, 0, (LPVOID)pcchLength);
          v257[1] = 0LL;
        }
        pcchLength = v257[3];
        if ( pcchLength )
        {
          v259 = GetProcessHeap();
          HeapFree(v259, 0, (LPVOID)pcchLength);
          v257[3] = 0LL;
        }
        pcchLength = v257[5];
        if ( pcchLength )
        {
          v260 = GetProcessHeap();
          HeapFree(v260, 0, (LPVOID)pcchLength);
          v257[5] = 0LL;
        }
        v261 = GetProcessHeap();
        HeapFree(v261, 0, v257);
      }
      v262 = (void *)v860;
      if ( v860 )
      {
        v263 = GetProcessHeap();
        HeapFree(v263, 0, v262);
      }
      if ( v11 < 0 )
      {
        goto LABEL_301;
      }
      if ( !LODWORD(v835[0]) )
      {
        v11 = -1073425151;
        goto LABEL_300;
      }
      if ( !v835[1] )
      {
        v11 = -1073741811;
        goto LABEL_300;
      }
      v405 = (_DWORD *)v835[1];
      pcchLength = v835[1];
      v406 = RtlULongLongAdd(v835[1], 4uLL, &pcchLength);
      v408 = 0;
      v788 = v406;
      v11 = v406;
      if ( v406 < 0 )
      {
        goto LABEL_465;
      }
      v409 = (int *)pcchLength;
      if ( !*v405 )
      {
        v409 = 0LL;
      }
      if ( *v405 == (_DWORD)v407 )
      {
        v11 = *v409;
        v788 = *v409;
        if ( *v409 == -805306333 )
        {
          v806[0] = -2147024774;
        }
        else
        {
          v806[0] = *v409;
          if ( v11 != -2147024774 )
          {
            v806[0] = v11;
            if ( v11 < 0 )
            {
              goto LABEL_465;
            }
          }
        }
        if ( LODWORD(v835[0]) == 6 )
        {
          if ( v835[1] )
          {
            v435 = v835[1];
            v793 = v835[1];
            while ( 1 )
            {
              v788 = RtlULongLongAdd(v435, v407, &v793);
              v11 = v788;
              if ( v788 < 0 )
              {
                goto LABEL_550;
              }
              v788 = RtlULongLongAdd(v793, v436, &v793);
              v11 = v788;
              if ( v788 < 0 )
              {
                goto LABEL_550;
              }
              v435 = v793;
              if ( v437 != -1 )
              {
                v788 = RtlULongLongAdd(v793, v407, &v793);
                v11 = v788;
                if ( v788 < 0 )
                {
                  goto LABEL_550;
                }
                v440 = (size_t *)v793;
                if ( !v438 )
                {
                  v440 = 0LL;
                }
                if ( v438 != 8 )
                {
                  goto LABEL_537;
                }
                pcchLength = *v440;
                if ( !v835[1] )
                {
                  goto LABEL_520;
                }
                v441 = v835[1];
                v793 = v835[1];
                while ( 1 )
                {
                  v788 = RtlULongLongAdd(v441, v439, &v793);
                  v11 = v788;
                  if ( v788 < 0 )
                  {
                    goto LABEL_550;
                  }
                  v788 = RtlULongLongAdd(v793, v442, &v793);
                  v11 = v788;
                  if ( v788 < 0 )
                  {
                    goto LABEL_550;
                  }
                  v441 = v793;
                  if ( (unsigned int)(v443 + 1) >= 2 )
                  {
                    v788 = RtlULongLongAdd(v793, v439, &v793);
                    v11 = v788;
                    if ( v788 < 0 )
                    {
                      goto LABEL_550;
                    }
                    v446 = (UINT *)v793;
                    if ( !v444 )
                    {
                      v446 = 0LL;
                    }
                    if ( v444 != (_DWORD)v445 )
                    {
                      goto LABEL_537;
                    }
                    v807 = *v446;
                    if ( !v835[1] )
                    {
                      goto LABEL_520;
                    }
                    v447 = v835[1];
                    v793 = v835[1];
                    while ( 1 )
                    {
                      v788 = RtlULongLongAdd(v447, v445, &v793);
                      v11 = v788;
                      if ( v788 < 0 )
                      {
                        goto LABEL_550;
                      }
                      v788 = RtlULongLongAdd(v793, v448, &v793);
                      v11 = v788;
                      if ( v788 < 0 )
                      {
                        goto LABEL_550;
                      }
                      v447 = v793;
                      if ( (unsigned int)(v449 + 1) >= 3 )
                      {
                        v788 = RtlULongLongAdd(v793, 4uLL, &v793);
                        v11 = v788;
                        if ( v788 < 0 )
                        {
                          goto LABEL_550;
                        }
                        v451 = v793;
                        if ( !v450 )
                        {
                          v451 = 0LL;
                        }
                        v811 = v451;
                        if ( v835[1] )
                        {
                          v452 = v835[1];
                          v793 = v835[1];
                          while ( 1 )
                          {
                            v788 = RtlULongLongAdd(v452, 4uLL, &v793);
                            v11 = v788;
                            if ( v788 < 0 )
                            {
                              goto LABEL_550;
                            }
                            v788 = RtlULongLongAdd(v793, v453, &v793);
                            v11 = v788;
                            if ( v788 < 0 )
                            {
                              goto LABEL_550;
                            }
                            v452 = v793;
                            if ( (unsigned int)(v454 + 1) >= 4 )
                            {
                              v788 = RtlULongLongAdd(v793, 4uLL, &v793);
                              v11 = v788;
                              if ( v788 < 0 )
                              {
                                goto LABEL_550;
                              }
                              v456 = (UINT *)v793;
                              if ( !v455 )
                              {
                                v456 = 0LL;
                              }
                              if ( v455 != 4 )
                              {
                                goto LABEL_537;
                              }
                              ullAddend[0] = *v456;
                              if ( !v835[1] )
                              {
                                goto LABEL_520;
                              }
                              v457 = (UINT *)v835[1];
                              v793 = v835[1];
                              while ( 1 )
                              {
                                puResult[0] = *v457;
                                v11 = RtlULongLongAdd((ULONGLONG)v457, 4uLL, &v793);
                                v788 = v11;
                                if ( v11 < 0 )
                                {
                                  goto LABEL_169;
                                }
                                v11 = RtlULongLongAdd(v793, puResult[0], &v793);
                                v788 = v11;
                                if ( v11 < 0 )
                                {
                                  goto LABEL_169;
                                }
                                v457 = (UINT *)v793;
                                if ( (unsigned int)(v458 + 1) >= 5 )
                                {
                                  v459 = RtlULongLongAdd(v793, 4uLL, &v793);
                                  v408 = 0;
                                  v788 = v459;
                                  v11 = v459;
                                  if ( v459 < 0 )
                                  {
                                    v788 = v459;
                                    goto LABEL_465;
                                  }
                                  v462 = (UINT *)v793;
                                  if ( !v460 )
                                  {
                                    v462 = 0LL;
                                  }
                                  if ( v460 == 4 )
                                  {
                                    if ( v816 != pcchLength )
                                    {
                                      v11 = -1073425151;
                                      goto LABEL_549;
                                    }
                                    v408 = *v462;
                                    v834 = v807;
                                    v794 = v408;
                                    if ( ullAddend[0] > 4 || (unsigned int)v461 > 4 )
                                    {
                                      v11 = -2147024774;
                                      goto LABEL_464;
                                    }
                                    memcpy_0(v45, (const void *)v811, v461);
                                    v16 = v794;
                                    if ( v806[0] )
                                    {
                                      v11 = v806[0];
                                      v788 = v806[0];
                                    }
                                    goto LABEL_466;
                                  }
                                  goto LABEL_463;
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_520;
                      }
                    }
                  }
                }
              }
            }
          }
          v11 = -1073741811;
        }
        else
        {
          v11 = -1073425151;
        }
      }
      else
      {
LABEL_463:
        v11 = -1073741789;
      }
LABEL_464:
      v788 = v11;
LABEL_465:
      v16 = v408;
      goto LABEL_466;
    }
    v114 = 0;
    v115 = 0LL;
    v802 = 0;
    if ( v113 )
    {
      do
      {
        v114 ^= *((_BYTE *)v59 + v115++);
      }
      while ( v115 < v113 );
      v802 = v114;
    }
    v116 = (size_t)lpMem;
    *(_QWORD *)&ullAddend[1] = lpMem;
    v861 = 0xC81ECB17B1B54A58uLL;
    v117 = -1;
    v789 = 0;
    v806[0] = 0;
    v118 = v59;
    v119 = 0;
    v120 = v113 & 7;
    if ( (v113 & 7) != 0 )
    {
      puResult[0] = 0;
      v121 = 0;
      v122 = 0;
      v123 = 56;
      do
      {
        v124 = *(unsigned __int8 *)v118;
        v118 = (DirectUI *)((char *)v118 + 1);
        if ( v122 >= 4 )
        {
          v121 |= v124 << v123;
        }
        else
        {
          v119 |= v124 << (v123 - 32);
        }
        v123 -= 8;
        v122 = puResult[0] + 1;
        v789 = v121;
        v806[0] = v119;
        puResult[0] = v122;
      }
      while ( (int)v122 < (int)v120 );
      v119 ^= 0xB17A307A;
      v125 = *(_BYTE **)&ullAddend[1];
      v126 = v121 ^ 0x42F6B18D;
      v127 = v119;
      v859 = v19;
      v128 = v126;
      v805 = (ULONGLONG)v18;
      v129 = 0;
      v801 = (ULONGLONG)v45;
      v862 = (unsigned __int64)v59;
      do
      {
        pcchLength = (size_t)(v125 + 1);
        if ( v129 >= 4 )
        {
          v128 = __ROL4__(v128, 8);
          v130 = v128;
        }
        else
        {
          v127 = __ROL4__(v127, 8);
          v130 = v127;
        }
        *v125 = v130;
        ++v129;
        v125 = (_BYTE *)pcchLength;
      }
      while ( v129 < (int)v120 );
      v116 = pcchLength;
      v59 = (DirectUI *)v862;
      *(_QWORD *)&ullAddend[1] = pcchLength;
      if ( v120 <= 4 )
      {
        v117 = 0;
        if ( v120 < 4 )
        {
          v119 = v119 >> (8 * (4 - v120)) << (8 * (4 - v120));
          v116 = *(_QWORD *)&ullAddend[1];
        }
      }
      else
      {
        v117 = v126 >> (8 * (8 - v120)) << (8 * (8 - v120));
        v116 = pcchLength;
      }
    }
    v131 = v814[0];
    pcchLength = (unsigned __int64)v814[0] >> 3;
    if ( pcchLength )
    {
      v132 = (_BYTE *)(v116 + 7);
      v133 = WORD2(v861);
      v134 = (unsigned __int8 *)v118 + 2;
      v135 = pcchLength;
      v136 = v789;
      v137 = v806[0];
      puResult[0] = WORD1(v861);
      do
      {
        v138 = *(v134 - 1) | (*(v134 - 2) << 8);
        v139 = v134[2] << 8;
        v140 = *v134;
        v134 += 8;
        v141 = *(v134 - 7) | ((v140 | (v138 << 8)) << 8);
        v142 = *(v134 - 3) | ((*(v134 - 4) | ((*(v134 - 5) | v139) << 8)) << 8);
        v143 = v142 ^ v117;
        v144 = v119 ^ v141 ^ (v143 - 19032);
        v145 = __ROR4__(v144, 15);
        v146 = HIDWORD(v861) ^ v144;
        v147 = (__ROR4__(v146, 7) + WORD1(v861) * v145) ^ v143;
        v148 = (v133 * __ROR4__(v147 - 1313519016, 9) - __ROR4__(v147, 10)) ^ v146;
        v149 = (__ROL4__(v148, 5) + HIWORD(v861) * __ROL4__(v148 ^ v133, 4)) ^ v147;
        v150 = (HIDWORD(v861) - (v149 ^ 0xB1B54A58)) ^ v148;
        v151 = (WORD1(v861) * (v150 - 19032) - (v150 >> 6)) ^ v149;
        v152 = (19032 * (v133 ^ __ROR4__(v151, 15))) ^ v150;
        v153 = (v133 * (HIWORD(v861) + __ROR4__(~v152, 3))) ^ v151;
        v154 = (v153 - 19032 - HIDWORD(v861)) ^ v152;
        v155 = (puResult[0] * (v154 ^ HIWORD(v861))) ^ __ROR4__(v154, 10) ^ v153;
        v156 = __ROR4__(v155, 3) ^ (v133 * __ROL4__(v155 ^ 0x4A58, 6)) ^ v154;
        v157 = (19032 * (__ROR4__(v156, 15) - HIWORD(v861))) ^ v155;
        v158 = (v157 >> 15) ^ (19032 * __ROL4__(v157 - v133, 3)) ^ (v157 >> 1) ^ (19032 * (v157 ^ HIWORD(v861))) ^ v156;
        v159 = (WORD1(v861) * (v158 - v133) - (v158 >> 13)) ^ v157;
        v160 = __ROR4__(v159, 11) ^ (v133 * __ROR4__(-1313519016 - v159, 9)) ^ v158;
        v161 = (v160 - HIWORD(v861) + 1313519016) ^ v159;
        v162 = (19032 * (v161 ^ WORD1(v861)) - __ROR4__(v161, 7)) ^ v160;
        v163 = (WORD1(v861) * __ROL4__(v162 ^ HIWORD(v861), 4) - __ROR4__(v162, 16)) ^ v161;
        v164 = (__ROR4__(v163, 4) + v133 * __ROR4__(-1313519016 - v163, 10)) ^ v162;
        v165 = __ROR4__(v164, 9) ^ (HIWORD(v861) * __ROR4__(v164 + 1313519016, 4)) ^ v163;
        v166 = (19032 * __ROL4__(HIDWORD(v861) ^ v165, 8) - __ROL4__(v165, 2)) ^ v164;
        v167 = (WORD1(v861) * __ROR4__(HIDWORD(v861) - v166, 11) - __ROR4__(v166, 12)) ^ v165;
        v168 = (v167 >> 8) ^ (v133 * (v167 ^ WORD1(v861))) ^ v166;
        v169 = v168 ^ v167;
        v170 = v137 ^ v168;
        v171 = HIDWORD(v861) ^ v169;
        v137 = v141;
        *(v132 - 4) = v170;
        v172 = v136 ^ v171 ^ 0xB1B54A58;
        v173 = __ROR4__(v170, 8);
        *v132 = v172;
        v136 = v142;
        *(v132 - 5) = v173;
        v132 += 8;
        v174 = __ROR4__(v172, 8);
        *(v132 - 9) = v174;
        v175 = __ROR4__(v173, 8);
        *(v132 - 14) = v175;
        v176 = __ROR4__(v174, 8);
        *(v132 - 10) = v176;
        v177 = __ROR4__(v175, 8);
        v178 = __ROR4__(v176, 8);
        *(v132 - 15) = v177;
        *(v132 - 11) = v178;
        v117 = __ROR4__(v178, 8);
        v119 = __ROR4__(v177, 8);
        --v135;
      }
      while ( v135 );
      v114 = v802;
      v18 = (void *)v805;
      v19 = v859;
      v45 = (void *)v801;
      v59 = (DirectUI *)v862;
      v131 = v811;
    }
    puResult[0] = uAugend[0];
    *(_QWORD *)((char *)lpMem + v131) = v114;
    v858 = 160LL;
    v179 = GetProcessHeap();
    v180 = HeapAlloc(v179, 8u, 0x30uLL);
    v801 = (ULONGLONG)v180;
    if ( !v180 )
    {
      v181 = -1073741801;
LABEL_203:
      v182 = 0LL;
LABEL_204:
      v862 = (unsigned __int64)v59;
      v796 = v182;
      v183 = GetProcessHeap();
      HeapFree(v183, 0, lpMem);
      v184 = v793;
      if ( v793 )
      {
        pcchLength = *(_QWORD *)(v793 + 8);
        if ( pcchLength )
        {
          v185 = GetProcessHeap();
          HeapFree(v185, 0, (LPVOID)pcchLength);
          v184 = v793;
          *(_QWORD *)(v793 + 8) = 0LL;
        }
        pcchLength = *(_QWORD *)(v184 + 24);
        if ( pcchLength )
        {
          v186 = GetProcessHeap();
          HeapFree(v186, 0, (LPVOID)pcchLength);
          v184 = v793;
          *(_QWORD *)(v793 + 24) = 0LL;
        }
        pcchLength = *(_QWORD *)(v184 + 40);
        if ( pcchLength )
        {
          v187 = GetProcessHeap();
          HeapFree(v187, 0, (LPVOID)pcchLength);
          *(_QWORD *)(v793 + 40) = 0LL;
        }
        v188 = GetProcessHeap();
        HeapFree(v188, 0, (LPVOID)v793);
        v189 = (UINT *)v796;
        v862 = (unsigned __int64)v59;
      }
      else
      {
        v189 = (UINT *)v796;
      }
      v11 = v181 | 0x10000000;
      dwBytes = (ULONGLONG)v59;
      v788 = v11;
      v814[0] = uAugend[0];
      v859 = v189;
      if ( v11 < 0 )
      {
        goto LABEL_273;
      }
      v208 = *v189;
      *(_QWORD *)&ullAddend[1] = v189;
      uAugend[0] = 4;
      v211 = RtlUIntAdd(4u, v208, uAugend);
      if ( v211 >= 0 )
      {
        v211 = RtlUIntAdd(uAugend[0], v209, uAugend);
        if ( v211 >= 0 )
        {
          v211 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v212 + 16), uAugend);
          if ( v211 >= 0 )
          {
            v211 = RtlUIntAdd(uAugend[0], 4u, uAugend);
            if ( v211 >= 0 )
            {
              v211 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v213 + 32), uAugend);
              if ( v211 >= 0 )
              {
                puResult[0] = uAugend[0];
                v214 = uAugend[0];
                v215 = GetProcessHeap();
                v216 = HeapAlloc(v215, 8u, v214);
                lpMem = v216;
                if ( !v216 )
                {
LABEL_272:
                  v59 = (DirectUI *)v862;
                  v11 = -805306345;
                  v788 = -805306345;
                  goto LABEL_273;
                }
                v801 = (ULONGLONG)v216;
                *v216 = **(_DWORD **)&ullAddend[1];
                v217 = RtlULongLongAdd((ULONGLONG)v216, 4uLL, &v801);
                v59 = (DirectUI *)dwBytes;
                v211 = v217;
                *(_QWORD *)v806 = v219;
                v796 = v218;
                uAugend[0] = v814[0];
                v862 = dwBytes;
                if ( v217 < 0 )
                {
                  goto LABEL_242;
                }
                memcpy_0((void *)v801, v218[1], *(unsigned int *)v218);
                v211 = RtlULongLongAdd(v801, (unsigned int)**(_DWORD **)&ullAddend[1], &v801);
                *(_QWORD *)v806 = lpMem;
                v796 = v220;
                uAugend[0] = v814[0];
                v862 = (unsigned __int64)v59;
                if ( v211 < 0 )
                {
                  goto LABEL_242;
                }
                v221 = v801;
                *(_DWORD *)v801 = v220[4];
                v211 = RtlULongLongAdd(v221, 4uLL, &v801);
                *(_QWORD *)v806 = v223;
                v796 = (LPVOID)v222;
                uAugend[0] = v814[0];
                v862 = (unsigned __int64)v59;
                if ( v211 < 0 )
                {
                  goto LABEL_242;
                }
                memcpy_0((void *)v801, *(const void **)(v222 + 24), *(unsigned int *)(v222 + 16));
                v211 = RtlULongLongAdd(v801, *(unsigned int *)(*(_QWORD *)&ullAddend[1] + 16LL), &v801);
                *(_QWORD *)v806 = lpMem;
                v796 = v224;
                uAugend[0] = v814[0];
                v862 = (unsigned __int64)v59;
                if ( v211 < 0 )
                {
                  goto LABEL_242;
                }
                v225 = v801;
                *(_DWORD *)v801 = v224[8];
                v211 = RtlULongLongAdd(v225, 4uLL, &v801);
                *(_QWORD *)v806 = v227;
                v796 = (LPVOID)v226;
                uAugend[0] = v814[0];
                v862 = (unsigned __int64)v59;
                if ( v211 < 0
                  || (memcpy_0((void *)v801, *(const void **)(v226 + 40), *(unsigned int *)(v226 + 32)),
                      v211 = RtlULongLongAdd(v801, *(unsigned int *)(*(_QWORD *)&ullAddend[1] + 32LL), &v801),
                      v210 = v814[0],
                      *(_QWORD *)v806 = lpMem,
                      v796 = v859,
                      uAugend[0] = v814[0],
                      v862 = (unsigned __int64)v59,
                      v211 < 0) )
                {
LABEL_242:
                  v228 = GetProcessHeap();
                  HeapFree(v228, 0, *(LPVOID *)v806);
                  v210 = uAugend[0];
                }
                else
                {
                  v798 = lpMem;
                  v807 = puResult[0];
                  v796 = v859;
                  v862 = (unsigned __int64)v59;
                }
              }
            }
          }
        }
      }
      v11 = v211 | 0x10000000;
      v788 = v11;
      if ( v11 < 0 )
      {
        goto LABEL_273;
      }
      v837 = 8;
      v229 = RtlUIntAdd(8u, v210, &v837);
      v11 = v229 | 0x10000000;
      v788 = v229 | 0x10000000;
      if ( v229 < 0 )
      {
        goto LABEL_273;
      }
      v233 = (v837 + 7) & 0xFFFFFFF8;
      if ( v233 < v837 )
      {
        v11 = -1073741675;
LABEL_380:
        v788 = v11;
        goto LABEL_273;
      }
      v841 = (v837 + 7) & 0xFFFFFFF8;
      v798 = v232;
      v796 = v231;
      v788 = RtlUIntAdd(v233, v230, &v841);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      v796 = v234;
      v798 = v235;
      if ( !ullAugend || (v796 = v234, v798 = v235, uAddend[0] <= 1) )
      {
LABEL_250:
        v11 = -1073741811;
        goto LABEL_380;
      }
      v236 = (UINT *)ullAugend;
      v793 = ullAugend;
      v862 = (unsigned __int64)v59;
      do
      {
        puResult[0] = *v236;
        v788 = RtlULongLongAdd((ULONGLONG)v236, 4uLL, &v793);
        v11 = v788;
        if ( v788 < 0 )
        {
          goto LABEL_273;
        }
        v788 = RtlULongLongAdd(v793, puResult[0], &v793);
        v11 = v788;
        if ( v788 < 0 )
        {
          goto LABEL_273;
        }
        v236 = (UINT *)v793;
      }
      while ( v237 == -1 );
      v806[0] = *(_DWORD *)v793;
      v788 = RtlULongLongAdd(v793, 4uLL, &v793);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      if ( !ullAugend || uAddend[0] <= 2 )
      {
        goto LABEL_250;
      }
      v238 = (UINT *)ullAugend;
      v793 = ullAugend;
      do
      {
        puResult[0] = *v238;
        v788 = RtlULongLongAdd((ULONGLONG)v238, 4uLL, &v793);
        v11 = v788;
        if ( v788 < 0 )
        {
          goto LABEL_273;
        }
        v788 = RtlULongLongAdd(v793, puResult[0], &v793);
        v11 = v788;
        if ( v788 < 0 )
        {
          goto LABEL_273;
        }
        v238 = (UINT *)v793;
      }
      while ( (unsigned int)(v239 + 1) < 2 );
      v788 = RtlULongLongAdd(v793, 4uLL, &v793);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      uAugend[0] = 4;
      v788 = RtlUIntAdd(4u, v841, uAugend);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      v788 = RtlUIntAdd(uAugend[0], v240, uAugend);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      v788 = RtlUIntAdd(uAugend[0], v806[0], uAugend);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      v788 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      v788 = RtlUIntAdd(uAugend[0], v241, uAugend);
      v11 = v788;
      if ( v788 < 0 )
      {
        goto LABEL_273;
      }
      v244 = uAugend[0];
      ullAddend[0] = uAugend[0];
      if ( uAugend[0] > 0x400000 )
      {
        v11 = -2147418113;
        goto LABEL_380;
      }
      *(_QWORD *)&ullAddend[1] = v243;
      dwBytes = (ULONGLONG)v59;
      v805 = (ULONGLONG)v45;
      v859 = v18;
      v801 = (ULONGLONG)v19;
      v793 = v242;
      v245 = GetProcessHeap();
      v246 = HeapAlloc(v245, 8u, v244);
      if ( !v246 )
      {
        goto LABEL_272;
      }
      v264 = v246;
      v800 = v246;
      v265 = *(void **)&ullAddend[1];
      if ( !*(_QWORD *)&ullAddend[1] )
      {
        v59 = (DirectUI *)dwBytes;
        v11 = -2147024809;
        v800 = v264;
        v796 = (LPVOID)v793;
LABEL_344:
        v788 = v11;
        v798 = v265;
        goto LABEL_273;
      }
      v853[0] = *(_QWORD *)&ullAddend[1];
      v854 = v807;
      v853[1] = v264;
      v855 = v244;
      v856 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v271 = ProcAddress(134LL, v853);
        v267 = ullAddend[0];
        v11 = v271 | 0x10000000;
        v788 = v271 | 0x10000000;
        if ( v271 >= 0 )
        {
          v267 = v855;
          v272 = v45;
          v273 = *(void **)&ullAddend[1];
          v274 = v18;
          v275 = dwBytes;
          v276 = v19;
          v268 = (void *)v793;
          goto LABEL_317;
        }
      }
      else
      {
        LastError = GetLastError();
        v11 = LastError;
        if ( LastError > 0 )
        {
          v11 = (unsigned __int16)LastError | 0x80070000;
        }
        v267 = ullAddend[0];
        if ( v11 >= 0 )
        {
          v11 = -2147467259;
        }
        v788 = v11;
      }
      v268 = (void *)v793;
      v796 = (LPVOID)v793;
      if ( v11 == -805306333 )
      {
        v11 = -2147024774;
        v59 = (DirectUI *)dwBytes;
        v269 = *(void **)&ullAddend[1];
LABEL_312:
        v788 = v11;
        v798 = v269;
        goto LABEL_273;
      }
      v275 = dwBytes;
      v276 = v19;
      v273 = *(void **)&ullAddend[1];
      v59 = (DirectUI *)dwBytes;
      v798 = *(LPVOID *)&ullAddend[1];
      v274 = v18;
      v272 = v45;
      if ( v11 < 0 )
      {
        goto LABEL_273;
      }
LABEL_317:
      v815 = 0LL;
      v45 = v272;
      if ( v267 < 4 )
      {
        v11 = -805306306;
        v19 = v276;
        v796 = v268;
        v59 = (DirectUI *)v275;
LABEL_319:
        v18 = v859;
LABEL_320:
        v788 = v11;
        v798 = v273;
        goto LABEL_273;
      }
      v18 = v274;
      v277 = *(unsigned int *)v800;
      lpMem = (char *)v800 + 4;
      v59 = (DirectUI *)v275;
      v807 = v277;
      if ( (char *)v800 + 4 < v800 )
      {
        v11 = -805306219;
        v796 = (LPVOID)v793;
        v19 = v276;
        goto LABEL_320;
      }
      v278 = (void *)v793;
      v19 = (void *)v801;
      v269 = v273;
      v798 = v273;
      v796 = (LPVOID)v793;
      if ( v267 - 4 < (unsigned int)v277 )
      {
        v11 = -805306306;
LABEL_324:
        v45 = (void *)v805;
        v796 = (LPVOID)v793;
        goto LABEL_319;
      }
      pcchLength = v277;
      v790 = (UINT *)((char *)lpMem + v277);
      if ( (char *)lpMem + v277 < lpMem )
      {
        v11 = -805306219;
        goto LABEL_324;
      }
      if ( (unsigned int)v277 < 0xFFFFFFFC )
      {
        if ( v267 - ((_DWORD)v277 + 4) < 4 )
        {
LABEL_328:
          v11 = -805306306;
          goto LABEL_380;
        }
        v798 = v273;
        v796 = (LPVOID)v793;
        v279 = *v790;
        v280 = v790 + 1;
        v806[0] = *v790;
        if ( v790 + 1 < v790 )
        {
          goto LABEL_452;
        }
        puResult[0] = v277 + 8;
        if ( (int)v277 + 8 >= (unsigned int)(v277 + 4) )
        {
          if ( v267 - puResult[0] < (unsigned int)v279 )
          {
            goto LABEL_328;
          }
          *(_QWORD *)uAugend = v279;
          v798 = v269;
          v796 = (LPVOID)v793;
          if ( (UINT *)((char *)v280 + (unsigned int)v279) < v280 )
          {
            goto LABEL_452;
          }
          v281 = puResult[0];
          v282 = puResult[0] + v279;
          puResult[0] = v282;
          if ( v282 >= v281 )
          {
            if ( v267 - v282 < 4 )
            {
              goto LABEL_328;
            }
            v283 = (unsigned __int64)v280 + *(_QWORD *)uAugend;
            v798 = v269;
            v796 = (LPVOID)v793;
            v284 = *(UINT *)((char *)v280 + *(_QWORD *)uAugend);
            ullAddend[0] = v284;
            v793 = v283 + 4;
            if ( v283 + 4 >= v283 )
            {
              v285 = puResult[0];
              puResult[0] += 4;
              if ( puResult[0] >= v285 )
              {
                *(_QWORD *)&ullAddend[1] = v278;
                v273 = v269;
                v811 = (ULONGLONG)v269;
                dwBytes = (ULONGLONG)v800;
                if ( v267 - puResult[0] < v284 )
                {
                  goto LABEL_328;
                }
                v286 = puResult[0];
                puResult[0] += v284;
                if ( puResult[0] >= v286 )
                {
                  v796 = *(LPVOID *)&ullAddend[1];
                  v800 = (LPVOID)dwBytes;
                  v798 = v269;
                  v862 = (unsigned __int64)v59;
                  v801 = (ULONGLONG)v45;
                  v805 = (ULONGLONG)v18;
                  v859 = v19;
                  if ( v267 != puResult[0] )
                  {
                    v800 = (LPVOID)dwBytes;
                    v11 = -805306306;
                    v796 = *(LPVOID *)&ullAddend[1];
                    goto LABEL_320;
                  }
                  if ( (unsigned int)v277 + v284 + v806[0] + 12LL != v267 )
                  {
                    v11 = -805306306;
LABEL_343:
                    v800 = (LPVOID)dwBytes;
                    v796 = *(LPVOID *)&ullAddend[1];
                    v265 = (void *)v811;
                    goto LABEL_344;
                  }
                  v287 = GetProcessHeap();
                  v288 = HeapAlloc(v287, 8u, 0x30uLL);
                  v861 = (ULONGLONG)v288;
                  if ( !v288 )
                  {
                    v11 = -805306345;
                    goto LABEL_343;
                  }
                  v289 = 0;
                  if ( lpMem )
                  {
                    *v288 = v807;
                    v290 = GetProcessHeap();
                    v291 = HeapAlloc(v290, 8u, pcchLength);
                    if ( !v291 )
                    {
                      goto LABEL_357;
                    }
                    *(_QWORD *)(v861 + 8) = v291;
                    memcpy_0(v291, lpMem, pcchLength);
                    v288 = (_DWORD *)v861;
                    v292 = v793;
                  }
                  else
                  {
                    v292 = v793;
                    *v288 = 0;
                    v793 = v292;
                    *((_QWORD *)v288 + 1) = 0LL;
                  }
                  v862 = (unsigned __int64)v59;
                  v801 = (ULONGLONG)v45;
                  v805 = (ULONGLONG)v18;
                  v859 = v19;
                  v861 = (ULONGLONG)v288;
                  if ( v790 == (UINT *)-4LL )
                  {
                    v296 = v796;
                    v297 = v798;
                    v295 = v800;
                    v288[4] = 0;
                    *((_QWORD *)v288 + 3) = 0LL;
LABEL_355:
                    if ( v292 )
                    {
                      v298 = ullAddend[0];
                      v288[8] = ullAddend[0];
                      v299 = v298;
                      pcchLength = v298;
                      v300 = GetProcessHeap();
                      v301 = HeapAlloc(v300, 8u, v299);
                      if ( !v301 )
                      {
                        goto LABEL_357;
                      }
                      *(_QWORD *)(v861 + 40) = v301;
                      v289 = 0;
                      memcpy_0(v301, (const void *)v793, pcchLength);
                      v295 = v800;
                      v296 = v796;
                      v297 = v798;
                      v288 = (_DWORD *)v861;
                      v859 = v19;
                      v805 = (ULONGLONG)v18;
                      v801 = (ULONGLONG)v45;
                      v862 = (unsigned __int64)v59;
                    }
                    else
                    {
                      v288[8] = 0;
                      *((_QWORD *)v288 + 5) = 0LL;
                    }
                    v815 = v288;
                    goto LABEL_367;
                  }
                  v288[4] = v806[0];
                  v293 = GetProcessHeap();
                  v294 = HeapAlloc(v293, 8u, *(SIZE_T *)uAugend);
                  if ( v294 )
                  {
                    *(_QWORD *)(v861 + 24) = v294;
                    v289 = 0;
                    memcpy_0(v294, v790 + 1, *(size_t *)uAugend);
                    v288 = (_DWORD *)v861;
                    v292 = v793;
                    v295 = v800;
                    v296 = v796;
                    v297 = v798;
                    v859 = v19;
                    v805 = (ULONGLONG)v18;
                    v801 = (ULONGLONG)v45;
                    v862 = (unsigned __int64)v59;
                    goto LABEL_355;
                  }
LABEL_357:
                  v289 = -1073741801;
                  v302 = v861;
                  pcchLength = *(_QWORD *)(v861 + 8);
                  if ( pcchLength )
                  {
                    v303 = GetProcessHeap();
                    HeapFree(v303, 0, (LPVOID)pcchLength);
                    v302 = v861;
                    *(_QWORD *)(v861 + 8) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v302 + 24);
                  if ( pcchLength )
                  {
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, (LPVOID)pcchLength);
                    v302 = v861;
                    *(_QWORD *)(v861 + 24) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v302 + 40);
                  if ( pcchLength )
                  {
                    v305 = GetProcessHeap();
                    HeapFree(v305, 0, (LPVOID)pcchLength);
                    *(_QWORD *)(v861 + 40) = 0LL;
                  }
                  v306 = GetProcessHeap();
                  HeapFree(v306, 0, (LPVOID)v861);
                  v296 = v796;
                  v297 = v798;
                  v295 = v800;
                  v288 = v815;
LABEL_367:
                  dwBytes = (ULONGLONG)v297;
                  lpMem = v59;
                  v811 = (ULONGLONG)v18;
                  v824 = (ULONGLONG)v296;
                  Size = (SIZE_T)v295;
                  v307 = 0LL;
                  puResult[0] = v289;
                  if ( v289 < 0 )
                  {
                    v810 = 0LL;
                    v800 = v295;
                    v796 = v296;
                    v859 = v19;
                    v805 = (ULONGLONG)v18;
                    v801 = (ULONGLONG)v45;
                    v862 = (unsigned __int64)v59;
                    v798 = v297;
                    if ( v288 )
                    {
                      v308 = v815;
                      v309 = (void *)*((_QWORD *)v815 + 1);
                      if ( v309 )
                      {
                        v310 = GetProcessHeap();
                        HeapFree(v310, 0, v309);
                        v308[1] = 0LL;
                      }
                      v311 = (void *)v308[3];
                      if ( v311 )
                      {
                        v312 = GetProcessHeap();
                        HeapFree(v312, 0, v311);
                        v308[3] = 0LL;
                      }
                      v313 = (void *)v308[5];
                      if ( v313 )
                      {
                        v314 = GetProcessHeap();
                        HeapFree(v314, 0, v313);
                        v308[5] = 0LL;
                      }
                      v315 = GetProcessHeap();
                      HeapFree(v315, 0, v308);
                      v307 = 0LL;
                      v59 = (DirectUI *)lpMem;
                      v289 = puResult[0];
                      v800 = (LPVOID)Size;
                      v796 = (LPVOID)v824;
                      v810 = 0LL;
                      v18 = (void *)v811;
                      v798 = (LPVOID)dwBytes;
                      v859 = v19;
                      v805 = v811;
                      v801 = (ULONGLONG)v45;
                      v862 = (unsigned __int64)lpMem;
                    }
                  }
                  else
                  {
                    v307 = v288;
                    v810 = v288;
                  }
                  v11 = v289 | 0x10000000;
                  v788 = v11;
                  if ( v11 >= 0 )
                  {
                    if ( !v307 || (Size = *((_QWORD *)v307 + 1)) == 0 || !*v307 )
                    {
                      v11 = -805306355;
                      goto LABEL_380;
                    }
                    *(_QWORD *)&ullAddend[1] = *v307 - 8LL;
                    v316 = ullAddend[1];
                    v318 = DirectUI::HAlloc(*(DirectUI **)&ullAddend[1]);
                    v811 = (ULONGLONG)v318;
                    if ( !v318 )
                    {
LABEL_406:
                      v860 = 0LL;
                      v11 = -805306367;
                      goto LABEL_380;
                    }
                    v319 = Size;
                    v320 = v810;
                    v321 = (size_t)v318;
                    pcchLength = v316 & 7;
                    LOBYTE(v317) = 0;
                    v802 = 0;
                    v860 = 0x7F1137FAB69605ELL;
                    v793 = Size;
                    v815 = v318;
                    if ( (v316 & 7) != 0 )
                    {
                      v814[0] = 0;
                      v322 = 0;
                      v323 = 0;
                      v324 = (unsigned __int8 *)v793;
                      v807 = 56;
                      do
                      {
                        v325 = *v324++;
                        ullAddend[0] = v325;
                        v326 = v807;
                        if ( v814[0] >= 4 )
                        {
                          ullAddend[0] <<= v807;
                          v323 |= ullAddend[0];
                        }
                        else
                        {
                          ullAddend[0] <<= v807 - 32;
                          v322 |= ullAddend[0];
                          v326 = v807;
                        }
                        ++v814[0];
                        v807 = v326 - 8;
                      }
                      while ( (int)v814[0] < (int)pcchLength );
                      v327 = v322;
                      v791 = v323;
                      uAugend[0] = v322;
                      v318 = (_DWORD *)v811;
                      v328 = v327 ^ 0x92F65A5;
                      v329 = v323 ^ 0x699A899C;
                      v793 = (ULONGLONG)v324;
                      v317 = 0LL;
                      v330 = 0;
                      v331 = v328;
                      v332 = pcchLength;
                      puResult[0] = 0;
                      v333 = (_BYTE *)v811;
                      ullAddend[0] = v329;
                      v859 = v19;
                      v805 = (ULONGLONG)v18;
                      v801 = (ULONGLONG)v45;
                      v862 = (unsigned __int64)v59;
                      do
                      {
                        pcchLength = (size_t)(v333 + 1);
                        if ( v330 >= 4 )
                        {
                          v329 = __ROL4__(v329, 8);
                          v334 = v329;
                        }
                        else
                        {
                          v331 = __ROL4__(v331, 8);
                          v334 = v331;
                        }
                        *v333 = v334;
                        ++v330;
                        v333 = (_BYTE *)pcchLength;
                      }
                      while ( v330 < (int)v332 );
                      v321 = pcchLength;
                      v320 = v810;
                      v815 = (LPVOID)pcchLength;
                      if ( v332 > 4 )
                      {
                        v321 = (size_t)v815;
                        ullAddend[0] = ullAddend[0] >> (8 * (8 - v332)) << (8 * (8 - v332));
LABEL_397:
                        v319 = v793;
                        goto LABEL_398;
                      }
                      ullAddend[0] = 0;
                      if ( v332 >= 4 )
                      {
                        goto LABEL_397;
                      }
                      v319 = v793;
                      v328 = v328 >> (8 * (4 - v332)) << (8 * (4 - v332));
                      v321 = (size_t)v815;
                    }
                    else
                    {
                      v328 = 0;
                      uAugend[0] = 0;
                      v791 = -1;
                      ullAddend[0] = 0;
                    }
LABEL_398:
                    pcchLength = *(_QWORD *)&ullAddend[1] >> 3;
                    if ( *(_QWORD *)&ullAddend[1] >> 3 )
                    {
                      v335 = HIDWORD(v860);
                      v336 = (_BYTE *)(v321 + 7);
                      v337 = ullAddend[0];
                      v338 = (unsigned __int8 *)(v319 + 2);
                      LODWORD(v317) = uAugend[0];
                      v339 = v791;
                      v340 = pcchLength;
                      v806[0] = WORD2(v860);
                      puResult[0] = WORD1(v860);
                      v814[0] = 24670;
                      do
                      {
                        v341 = *(v338 - 1) | (*(v338 - 2) << 8);
                        v342 = v338[2] << 8;
                        v343 = *v338;
                        v338 += 8;
                        v344 = *(v338 - 7) | ((v343 | (v341 << 8)) << 8);
                        v345 = v344 ^ v328;
                        v346 = *(v338 - 3) | ((*(v338 - 4) | ((*(v338 - 5) | v342) << 8)) << 8);
                        v347 = v335 ^ v345 ^ v346 ^ v337 ^ 0xAB69605E;
                        v348 = (__ROL4__(v347, 10) + v806[0] * __ROL4__(v347 + 1419157410, 5)) ^ v345;
                        v349 = (WORD1(v860) * __ROR4__(v348 + v335, 9) - __ROL4__(v348, 2)) ^ v347;
                        v350 = (v814[0] * (v349 - v806[0]) - (v349 >> 13)) ^ v348;
                        v351 = (HIWORD(v860) * __ROL4__(WORD1(v860) ^ v350, 6) - __ROL4__(v350, 2)) ^ v349;
                        v352 = (v335 - (v351 ^ 0xAB69605E)) ^ v350;
                        v353 = (puResult[0] * (v806[0] ^ v352)) ^ __ROR4__(v352, 6) ^ v351;
                        v354 = (__ROL4__(v353, 2) + v814[0] * __ROR4__(v353 + v335, 15)) ^ v352;
                        v355 = (HIWORD(v860) * __ROR4__(v354 + 1419157410, 14) - __ROL4__(v354, 8)) ^ v353;
                        v356 = __ROR4__(v355, 10) ^ (v806[0] * __ROR4__(v355 ^ 0xAB69605E, 12)) ^ v354;
                        v357 = (v356 >> 10) ^ (WORD1(v860) * (HIWORD(v860) ^ v356)) ^ v355;
                        v358 = (HIWORD(v860) * (v814[0] + __ROR4__(~v357, 5))) ^ v356;
                        v359 = v357 ^ (v358 - HIWORD(v860)) ^ 0xAB69605E;
                        v360 = ((v359 >> 2) + v806[0] * __ROL4__(HIWORD(v860) ^ v359, 2)) ^ v358;
                        v361 = (__ROL4__(v360, 7) + WORD1(v860) * __ROR4__(v360 - v335, 6)) ^ v359;
                        v362 = (v814[0] * (v806[0] ^ v361) + __ROR4__(v361, 9)) ^ v360;
                        v363 = (__ROL4__(v362, 7) + HIWORD(v860) * __ROL4__(WORD1(v860) ^ v362, 5)) ^ v361;
                        v364 = v335 ^ v363 ^ v362 ^ 0xAB69605E;
                        v365 = (v806[0] * (__ROR4__(v364, 3) - WORD1(v860))) ^ v363;
                        v366 = (v814[0] * __ROR4__(v365 - v335, 1) - __ROR4__(v365, 6)) ^ v364;
                        v367 = (__ROL4__(v366, 14) + HIWORD(v860) * __ROL4__(v366 - 1419157410, 3)) ^ v365;
                        v368 = (v806[0] * __ROL4__(v367 - 1419157410, 15) - __ROR4__(v367, 14)) ^ v366;
                        v369 = (v368 >> 3) ^ (WORD1(v860) * (v814[0] ^ v368)) ^ v367;
                        v370 = v339 ^ v369;
                        v339 = v346;
                        v371 = (unsigned int)v317 ^ __ROL4__(v369, 2) ^ (v814[0] * __ROL4__(v335 ^ v369, 4));
                        v317 = (void *)v344;
                        v372 = v371 ^ v368;
                        *(v336 - 4) = v372;
                        *v336 = v370;
                        v336 += 8;
                        v373 = __ROR4__(v372, 8);
                        *(v336 - 13) = v373;
                        v374 = __ROR4__(v370, 8);
                        *(v336 - 9) = v374;
                        v375 = __ROR4__(v373, 8);
                        *(v336 - 14) = v375;
                        v376 = __ROR4__(v374, 8);
                        *(v336 - 10) = v376;
                        v377 = __ROR4__(v375, 8);
                        v378 = __ROR4__(v376, 8);
                        *(v336 - 15) = v377;
                        *(v336 - 11) = v378;
                        v337 = __ROR4__(v378, 8);
                        v328 = __ROR4__(v377, 8);
                        --v340;
                      }
                      while ( v340 );
                      LOBYTE(v317) = v802;
                      v18 = (void *)v805;
                      v19 = v859;
                      v45 = (void *)v801;
                      v59 = (DirectUI *)v862;
                      v320 = v810;
                      v318 = (_DWORD *)v811;
                    }
                    for ( i = 0LL; i < *(_QWORD *)&ullAddend[1]; ++i )
                    {
                      LOBYTE(v317) = *((_BYTE *)v318 + i) ^ (unsigned __int8)v317;
                    }
                    v805 = (ULONGLONG)v798;
                    v793 = (ULONGLONG)v796;
                    v859 = v59;
                    v792 = v800;
                    v810 = v320;
                    if ( (unsigned __int8)v317 != *(_QWORD *)(*(_QWORD *)&ullAddend[1] + Size) )
                    {
                      DirectUI::HFree((DirectUI *)v318, v317);
                      goto LABEL_406;
                    }
                    *(_QWORD *)v814 = v318;
                    uAugend[0] = 0;
                    if ( ullAddend[1] < 4 )
                    {
                      v380 = STATUS_DATA_ERROR;
                      v796 = (LPVOID)v793;
                      v798 = (LPVOID)v805;
                      v860 = (ULONGLONG)v318;
                      v810 = v320;
LABEL_451:
                      v11 = v380 | 0x10000000;
                      goto LABEL_380;
                    }
                    v807 = *v318;
                    v380 = RtlULongLongAdd((ULONGLONG)v318, 4uLL, (ULONGLONG *)v814);
                    v796 = (LPVOID)v793;
                    v860 = v381;
                    v810 = v382;
                    v800 = v792;
                    v798 = (LPVOID)v805;
                    if ( v380 < 0 )
                    {
                      goto LABEL_451;
                    }
                    v380 = RtlUIntAdd(0, 4u, uAugend);
                    v798 = (LPVOID)v805;
                    v860 = v384;
                    v810 = v383;
                    v800 = v385;
                    v796 = (LPVOID)v793;
                    if ( v380 < 0 )
                    {
                      goto LABEL_451;
                    }
                    if ( ullAddend[1] - uAugend[0] < 4 )
                    {
                      v800 = v385;
                      v796 = (LPVOID)v793;
LABEL_416:
                      v380 = STATUS_DATA_ERROR;
                      v798 = (LPVOID)v805;
                      v810 = v383;
                      v860 = v384;
                      goto LABEL_451;
                    }
                    ullAddend[0] = **(_DWORD **)v814;
                    v380 = RtlULongLongAdd(*(ULONGLONG *)v814, 4uLL, (ULONGLONG *)v814);
                    v860 = v386;
                    v796 = (LPVOID)v793;
                    v798 = (LPVOID)v805;
                    v810 = v387;
                    v800 = v388;
                    if ( v380 < 0 )
                    {
                      goto LABEL_451;
                    }
                    v380 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                    v798 = (LPVOID)v805;
                    v860 = v384;
                    v810 = v383;
                    v800 = v389;
                    v796 = (LPVOID)v793;
                    if ( v380 < 0 )
                    {
                      goto LABEL_451;
                    }
                    if ( ullAddend[1] - uAugend[0] < ullAddend[0] )
                    {
                      v800 = v389;
                      v796 = (LPVOID)v793;
LABEL_421:
                      v59 = (DirectUI *)v859;
                      goto LABEL_416;
                    }
                    v380 = RtlUIntAdd(uAugend[0], ullAddend[0], uAugend);
                    v59 = (DirectUI *)v859;
                    v798 = (LPVOID)v805;
                    v860 = v384;
                    v810 = v383;
                    v800 = v390;
                    v796 = (LPVOID)v793;
                    if ( v380 < 0 )
                    {
                      goto LABEL_451;
                    }
                    if ( ullAddend[1] + v384 < (unsigned __int64)ullAddend[0] + *(_QWORD *)v814
                      || v384 + ullAddend[1] - (unsigned __int64)ullAddend[0] - *(_QWORD *)v814 >= 8 )
                    {
                      v800 = v792;
                      v796 = (LPVOID)v793;
                      goto LABEL_421;
                    }
                    v59 = (DirectUI *)v859;
                    v380 = 0;
                    v800 = v792;
                    v798 = (LPVOID)v805;
                    v804 = 0LL;
                    v806[0] = 0;
                    v860 = v384;
                    v810 = v383;
                    v796 = (LPVOID)v793;
                    v862 = (unsigned __int64)v859;
                    if ( *(_QWORD *)v814 )
                    {
                      *(_QWORD *)&ullAddend[1] = *(_QWORD *)v814;
                      v380 = RtlULongLongAdd(*(ULONGLONG *)v814, ullAddend[0], (ULONGLONG *)uAugend);
                      v862 = (unsigned __int64)v859;
                      v798 = (LPVOID)v805;
                      v860 = v392;
                      v810 = v391;
                      v800 = v792;
                      v796 = (LPVOID)v793;
                      if ( v380 < 0 )
                      {
LABEL_450:
                        v59 = (DirectUI *)v862;
                        goto LABEL_451;
                      }
                      v59 = (DirectUI *)v859;
                      v798 = (LPVOID)v805;
                      v860 = v392;
                      v810 = v391;
                      v800 = v792;
                      v796 = (LPVOID)v793;
                      v862 = (unsigned __int64)v859;
                      if ( *(_QWORD *)&ullAddend[1] < *(_QWORD *)uAugend )
                      {
                        v393 = v391;
                        v860 = v392;
                        v394 = (ULONGLONG)v792;
                        v800 = v792;
                        v395 = (void *)v793;
                        v396 = *(_QWORD *)&ullAddend[1];
                        v798 = (LPVOID)v805;
                        v810 = v393;
                        v796 = (LPVOID)v793;
                        v862 = (unsigned __int64)v859;
                        while ( 1 )
                        {
                          lpMem = v393;
                          v801 = v394;
                          Size = (SIZE_T)v59;
                          dwBytes = v860;
                          v859 = v395;
                          v380 = RtlULongLongAdd(v396, 4uLL, &v811);
                          if ( v380 < 0 )
                          {
                            goto LABEL_450;
                          }
                          if ( v811 > *(_QWORD *)uAugend )
                          {
                            goto LABEL_437;
                          }
                          v380 = RtlUIntAdd(4u, *v397, puResult);
                          if ( v380 < 0 )
                          {
                            goto LABEL_451;
                          }
                          v380 = RtlULongLongAdd(*(ULONGLONG *)&ullAddend[1], puResult[0], &v824);
                          v810 = v399;
                          v394 = v801;
                          v796 = v400;
                          v860 = dwBytes;
                          v800 = (LPVOID)v801;
                          v862 = Size;
                          v798 = v398;
                          if ( v380 < 0 )
                          {
                            goto LABEL_450;
                          }
                          v396 = v824;
                          v59 = (DirectUI *)Size;
                          v401 = *(_QWORD *)uAugend;
                          *(_QWORD *)&ullAddend[1] = v824;
                          v798 = v398;
                          v860 = dwBytes;
                          if ( v824 > *(_QWORD *)uAugend )
                          {
                            v380 = STATUS_INVALID_PARAMETER;
                            v800 = (LPVOID)v801;
                            v796 = v859;
                            v810 = lpMem;
                            goto LABEL_451;
                          }
                          ++v806[0];
                          v393 = lpMem;
                          v395 = v859;
                          v810 = lpMem;
                          v800 = (LPVOID)v801;
                          v796 = v859;
                          v862 = Size;
                          if ( v824 >= *(_QWORD *)uAugend )
                          {
                            v860 = dwBytes;
                            v800 = (LPVOID)v801;
                            v810 = lpMem;
                            v796 = v859;
                            v862 = Size;
                            v798 = v398;
                            goto LABEL_439;
                          }
                        }
                      }
                      v396 = *(_QWORD *)&ullAddend[1];
                      v401 = *(_QWORD *)uAugend;
LABEL_439:
                      if ( v396 != v401 )
                      {
LABEL_437:
                        v380 = STATUS_INVALID_PARAMETER;
                        goto LABEL_451;
                      }
                    }
                    v402 = ullAddend[0];
                    if ( ullAddend[0] )
                    {
                      v403 = GetProcessHeap();
                      v380 = 0;
                      v804 = (ULONGLONG)HeapAlloc(v403, 8u, ullAddend[0]);
                      v404 = (void *)v804;
                      if ( !v804 )
                      {
                        v380 = STATUS_NO_MEMORY;
                        goto LABEL_451;
                      }
                      v402 = ullAddend[0];
                    }
                    else
                    {
                      v404 = (void *)v804;
                    }
                    if ( *(_QWORD *)v814 )
                    {
                      memcpy_0(v404, *(const void **)v814, v402);
                    }
                    v835[1] = v804;
                    LODWORD(v835[0]) = v806[0];
                    v59 = (DirectUI *)v862;
                    if ( v807 != v806[0] )
                    {
                      v380 = STATUS_DATA_ERROR;
                    }
                    goto LABEL_451;
                  }
LABEL_273:
                  if ( !v59 )
                  {
                    goto LABEL_275;
                  }
                  goto LABEL_274;
                }
              }
              goto LABEL_453;
            }
LABEL_452:
            v11 = -805306219;
            goto LABEL_380;
          }
        }
      }
LABEL_453:
      v11 = -805306219;
      v796 = v278;
      goto LABEL_312;
    }
    v190 = puResult[0];
    *v180 = dwBytes;
    uAugend[0] = v190;
    v191 = GetProcessHeap();
    v192 = HeapAlloc(v191, 8u, (unsigned int)dwBytes);
    if ( v192 )
    {
      v194 = v801;
      *(_QWORD *)(v801 + 8) = v192;
      v195 = *(void **)(v194 + 8);
      v801 = v194;
      memcpy_0(v195, lpMem, (unsigned int)dwBytes);
      puResult[0] = v190;
      v196 = v801;
      *(_QWORD *)&ullAddend[1] = v59;
      *(_DWORD *)(v801 + 16) = 160;
      v197 = GetProcessHeap();
      v198 = HeapAlloc(v197, 8u, 0xA0uLL);
      if ( !v198 )
      {
LABEL_218:
        v181 = -1073741801;
        v202 = v801;
        pcchLength = *(_QWORD *)(v801 + 8);
        if ( pcchLength )
        {
          v203 = GetProcessHeap();
          HeapFree(v203, 0, (LPVOID)pcchLength);
          v202 = v801;
          *(_QWORD *)(v801 + 8) = 0LL;
        }
        pcchLength = *(_QWORD *)(v202 + 24);
        if ( pcchLength )
        {
          v204 = GetProcessHeap();
          HeapFree(v204, 0, (LPVOID)pcchLength);
          v202 = v801;
          *(_QWORD *)(v801 + 24) = 0LL;
        }
        pcchLength = *(_QWORD *)(v202 + 40);
        if ( pcchLength )
        {
          v205 = GetProcessHeap();
          HeapFree(v205, 0, (LPVOID)pcchLength);
          *(_QWORD *)(v801 + 40) = 0LL;
        }
        v206 = GetProcessHeap();
        HeapFree(v206, 0, (LPVOID)v801);
        goto LABEL_203;
      }
      *(_QWORD *)(v196 + 24) = v198;
      v199 = *(_OWORD **)(v196 + 24);
      uAugend[0] = puResult[0];
      *v199 = xmmword_180824A80[0];
      v199[1] = xmmword_180824A80[1];
      v199[2] = xmmword_180824A80[2];
      v199[3] = xmmword_180824A80[3];
      v199[4] = xmmword_180824A80[4];
      v199[5] = xmmword_180824A80[5];
      v199[6] = xmmword_180824A80[6];
      v199[7] = xmmword_180824A80[7];
      v199[8] = xmmword_180824A80[8];
      v199[9] = xmmword_180824A80[9];
      *(_DWORD *)(v196 + 32) = 8;
      v200 = GetProcessHeap();
      v201 = HeapAlloc(v200, 8u, 8uLL);
      if ( v201 )
      {
        *(_QWORD *)(v196 + 40) = v201;
        v207 = v801;
        v181 = 0;
        **(_QWORD **)(v801 + 40) = qword_180824B28;
        v182 = (void *)v207;
        v793 = 0LL;
        goto LABEL_204;
      }
      v193 = puResult[0];
      v59 = *(DirectUI **)&ullAddend[1];
      v801 = v196;
    }
    else
    {
      v193 = v190;
    }
    uAugend[0] = v193;
    goto LABEL_218;
  }
  v11 = -805306345;
  v788 = -805306345;
LABEL_169:
  v16 = 0;
LABEL_466:
  *(_QWORD *)uAddend = 0LL;
  v410 = (void *)ullAugend;
  if ( ullAugend )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v410);
    ullAugend = 0LL;
  }
  v835[0] = 0LL;
  v10 = (void *)v835[1];
  if ( v835[1] )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v10);
    v10 = 0LL;
    v835[1] = 0LL;
  }
  if ( v18 )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v18);
  }
  if ( v19 )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v19);
  }
  if ( v11 < 0 )
  {
    goto LABEL_716;
  }
  if ( v16 )
  {
    v822 = (ULONGLONG)v10;
    *(_OWORD *)v839 = 0LL;
    v415 = v10;
    v416 = v10;
    v417 = GetProcessHeap();
    v418 = HeapAlloc(v417, 8u, 0xA0uLL);
    if ( !v418 )
    {
      goto LABEL_707;
    }
    v415 = v418;
    *v418 = xmmword_180824B30[0];
    v418[1] = xmmword_180824B30[1];
    v418[2] = xmmword_180824B30[2];
    v418[3] = xmmword_180824B30[3];
    v418[4] = xmmword_180824B30[4];
    v418[5] = xmmword_180824B30[5];
    v418[6] = xmmword_180824B30[6];
    v418[7] = xmmword_180824B30[7];
    v418[8] = xmmword_180824B30[8];
    v418[9] = xmmword_180824B30[9];
    v419 = GetProcessHeap();
    v420 = HeapAlloc(v419, 8u, 8uLL);
    v421 = v420;
    if ( !v420 )
    {
      goto LABEL_707;
    }
    *v420 = qword_180824B20;
    pcchLength = __rdtsc();
    uAugend[0] = (unsigned int)v10;
    v416 = v421;
    if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
    {
      goto LABEL_707;
    }
    if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
    {
      goto LABEL_707;
    }
    if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 )
    {
      goto LABEL_707;
    }
    v422 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    if ( (v423 | v422) < 0 )
    {
      goto LABEL_707;
    }
    if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
    {
      goto LABEL_707;
    }
    v424 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    if ( (v425 | v424) < 0 )
    {
      goto LABEL_707;
    }
    if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
    {
      goto LABEL_707;
    }
    v426 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    if ( (v427 | v426) < 0 )
    {
      goto LABEL_707;
    }
    v821[1] = uAugend[0];
    v428 = uAugend[0];
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, v428);
    if ( !v430 )
    {
      goto LABEL_707;
    }
    v822 = (ULONGLONG)v430;
    v821[0] = 0;
    v815 = v430;
    v801 = (ULONGLONG)v421;
    v860 = (ULONGLONG)v415;
    if ( RtlULongLongAdd((ULONGLONG)v430, 4uLL, &v817) < 0 || v432 + 2 > (_DWORD *)((char *)v432 + v821[1]) )
    {
      goto LABEL_707;
    }
    v433 = (_DWORD *)v817;
    *v432 = 4;
    *v433 = 4;
    v434 = ++v821[0];
    if ( v822 )
    {
      v463 = (UINT *)v822;
      v804 = v822;
      puResult[0] = 0;
      if ( v434 )
      {
        while ( RtlUIntAdd(4u, *v463, &v807) >= 0 && RtlULongLongAdd(v464, v807, &v804) >= 0 )
        {
          v463 = (UINT *)v804;
          ++puResult[0];
          v801 = (ULONGLONG)v421;
          v860 = (ULONGLONG)v415;
          if ( puResult[0] >= v465 )
          {
            goto LABEL_562;
          }
        }
        goto LABEL_707;
      }
LABEL_562:
      if ( RtlULongLongAdd((ULONGLONG)v463, 4uLL, &v817) < 0 || (unsigned __int64)v466 + v467 + 4 > v822 + v821[1] )
      {
        goto LABEL_707;
      }
      *v466 = v467;
      memcpy_0((void *)v817, v415, v467);
    }
    else if ( RtlUIntAdd(4u, v431, puResult) < 0 || RtlUIntAdd(v821[1], puResult[0], &v821[1]) < 0 )
    {
      goto LABEL_707;
    }
    v468 = ++v821[0];
    if ( !v421 )
    {
      goto LABEL_707;
    }
    if ( v822 )
    {
      v469 = (UINT *)v822;
      v804 = v822;
      puResult[0] = 0;
      if ( v468 )
      {
        while ( RtlUIntAdd(4u, *v469, &v807) >= 0 && RtlULongLongAdd(v470, v807, &v804) >= 0 )
        {
          v469 = (UINT *)v804;
          ++puResult[0];
          v801 = (ULONGLONG)v421;
          v860 = (ULONGLONG)v415;
          if ( puResult[0] >= v471 )
          {
            goto LABEL_574;
          }
        }
        goto LABEL_707;
      }
LABEL_574:
      if ( RtlULongLongAdd((ULONGLONG)v469, 4uLL, &v817) < 0 || (unsigned __int64)(v472 + 3) > v822 + v821[1] )
      {
        goto LABEL_707;
      }
      *v472 = 8;
      memcpy_0((void *)v817, v421, 8uLL);
    }
    else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v821[1], puResult[0], &v821[1]) < 0 )
    {
      goto LABEL_707;
    }
    v473 = ++v821[0];
    if ( v822 )
    {
      v474 = (UINT *)v822;
      v475 = 0;
      v804 = v822;
      if ( v473 )
      {
        while ( RtlUIntAdd(4u, *v474, puResult) >= 0 && RtlULongLongAdd(v476, puResult[0], &v804) >= 0 )
        {
          v474 = (UINT *)v804;
          ++v475;
          v801 = (ULONGLONG)v416;
          v860 = (ULONGLONG)v415;
          if ( v475 >= v477 )
          {
            goto LABEL_585;
          }
        }
        goto LABEL_707;
      }
LABEL_585:
      if ( RtlULongLongAdd((ULONGLONG)v474, 4uLL, &v817) < 0 || (unsigned __int64)(v478 + 3) > v822 + v821[1] )
      {
        goto LABEL_707;
      }
      v479 = (_QWORD *)v817;
      v480 = pcchLength;
      *v478 = 8;
      *v479 = v480;
    }
    else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v821[1], puResult[0], &v821[1]) < 0 )
    {
      goto LABEL_707;
    }
    ++v821[0];
    if ( RtlUIntAdd(4u, 4u, puResult) < 0
      || RtlUIntAdd(v481, v481 + 4, v806) < 0
      || RtlUIntAdd(v482, v806[0], puResult) < 0 )
    {
      goto LABEL_707;
    }
    v483 = 0LL;
    v794 = puResult[0];
    v861 = 0LL;
    v796 = 0LL;
    v798 = 0LL;
    v807 = 0;
    v800 = 0LL;
    ullAddend[0] = 0;
    v810 = 0LL;
    v859 = 0LL;
    Size = __rdtsc();
    v832 = 8;
    v484 = RtlUIntAdd(8u, v821[1], &v832);
    if ( v484 >= 0 )
    {
      v486 = (v832 + 7) & 0xFFFFFFF8;
      if ( v486 < v832 )
      {
        goto LABEL_707;
      }
      v832 = (v832 + 7) & 0xFFFFFFF8;
      v487 = v486;
      v488 = GetProcessHeap();
      v489 = HeapAlloc(v488, 8u, v487);
      v824 = (ULONGLONG)v489;
      if ( !v489 )
      {
        goto LABEL_707;
      }
      dwBytes = (ULONGLONG)v489;
      *v489 = v821[0];
      v490 = RtlULongLongAdd((ULONGLONG)v489, 4uLL, &dwBytes);
      v811 = v491;
      v484 = v490;
      v801 = (ULONGLONG)v416;
      v860 = (ULONGLONG)v415;
      if ( v490 < 0
        || (v492 = dwBytes,
            *(_DWORD *)dwBytes = v821[1],
            v493 = RtlULongLongAdd(v492, 4uLL, &dwBytes),
            v811 = v494,
            v484 = v493,
            v801 = (ULONGLONG)v416,
            v860 = (ULONGLONG)v415,
            v493 < 0) )
      {
        v495 = GetProcessHeap();
        HeapFree(v495, 0, (LPVOID)v811);
        v485 = 0;
      }
      else
      {
        *(_QWORD *)(v832 + v494 - 8) = Size;
        memcpy_0((void *)dwBytes, (const void *)v822, v821[1]);
        v483 = (unsigned __int8 *)v824;
        v485 = v832;
        v861 = v824;
        v801 = (ULONGLONG)v416;
        v860 = (ULONGLONG)v415;
      }
    }
    v496 = v484 | 0x10000000;
    if ( v496 < 0 )
    {
      goto LABEL_668;
    }
    v793 = 0LL;
    if ( v483 )
    {
      v497 = v485;
      v816 = v485;
      if ( !v485 || (Size = v485 + 8LL, (v804 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
      {
        v496 = -805306367;
LABEL_669:
        v602 = GetProcessHeap();
        HeapFree(v602, 0, v483);
LABEL_670:
        v603 = v796;
        if ( v796 )
        {
          v604 = (void *)*((_QWORD *)v796 + 1);
          if ( v604 )
          {
            v605 = GetProcessHeap();
            HeapFree(v605, 0, v604);
            v603[1] = 0LL;
          }
          v606 = (void *)v603[3];
          if ( v606 )
          {
            v607 = GetProcessHeap();
            HeapFree(v607, 0, v606);
            v603[3] = 0LL;
          }
          v608 = (void *)v603[5];
          if ( v608 )
          {
            v609 = GetProcessHeap();
            HeapFree(v609, 0, v608);
            v603[5] = 0LL;
          }
          v610 = GetProcessHeap();
          HeapFree(v610, 0, v603);
        }
        v611 = v798;
        if ( v798 )
        {
          v612 = GetProcessHeap();
          HeapFree(v612, 0, v611);
        }
        v613 = v800;
        if ( v800 )
        {
          v614 = GetProcessHeap();
          HeapFree(v614, 0, v613);
        }
        v615 = v810;
        if ( v810 )
        {
          v616 = (void *)*((_QWORD *)v810 + 1);
          if ( v616 )
          {
            v617 = GetProcessHeap();
            HeapFree(v617, 0, v616);
            v615[1] = 0LL;
          }
          v618 = (void *)v615[3];
          if ( v618 )
          {
            v619 = GetProcessHeap();
            HeapFree(v619, 0, v618);
            v615[3] = 0LL;
          }
          v620 = (void *)v615[5];
          if ( v620 )
          {
            v621 = GetProcessHeap();
            HeapFree(v621, 0, v620);
            v615[5] = 0LL;
          }
          v622 = GetProcessHeap();
          HeapFree(v622, 0, v615);
        }
        v623 = v859;
        if ( v859 )
        {
          v624 = GetProcessHeap();
          HeapFree(v624, 0, v623);
        }
        if ( v496 >= 0 )
        {
          if ( LODWORD(v839[0]) )
          {
            v625 = (_DWORD *)v839[1];
            if ( v839[1] )
            {
              v816 = v839[1];
              if ( RtlULongLongAdd(v839[1], 4uLL, &v816) >= 0 )
              {
                v627 = (int *)v816;
                if ( !*v625 )
                {
                  v627 = 0LL;
                }
                if ( *v625 == 4 && *v627 >= 0 && v625 && LODWORD(v839[0]) > 1 )
                {
                  v793 = (ULONGLONG)v625;
                  while ( RtlULongLongAdd(v626, 4uLL, &v793) >= 0 && RtlULongLongAdd(v793, v628, &v793) >= 0 )
                  {
                    v626 = v793;
                    if ( v629 != -1 )
                    {
                      RtlULongLongAdd(v793, 4uLL, &v793);
                      goto LABEL_707;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_707;
      }
      v498 = 0;
      v499 = 0LL;
      v802 = 0;
      if ( v497 )
      {
        do
        {
          v498 ^= v483[v499++];
        }
        while ( v499 < v497 );
        v802 = v498;
      }
      v500 = v804;
      dwBytes = v804;
      v862 = 0xC81ECB17B1B54A58uLL;
      v501 = -1;
      v806[0] = 0;
      v814[0] = 0;
      v502 = v483;
      v503 = 0;
      v504 = v497 & 7;
      if ( (v497 & 7) != 0 )
      {
        v505 = 0;
        v506 = 0;
        puResult[0] = 0;
        v507 = 56;
        do
        {
          v508 = *v502++;
          if ( v505 >= 4 )
          {
            v506 |= v508 << v507;
          }
          else
          {
            v503 |= v508 << (v507 - 32);
          }
          v507 -= 8;
          v505 = puResult[0] + 1;
          v806[0] = v506;
          v814[0] = v503;
          puResult[0] = v505;
        }
        while ( (int)v505 < (int)v504 );
        v509 = (_BYTE *)dwBytes;
        v503 ^= 0xB17A307A;
        v510 = v506 ^ 0x42F6B18D;
        v811 = (ULONGLONG)v502;
        v801 = (ULONGLONG)v416;
        v511 = 0;
        v860 = (ULONGLONG)v415;
        v512 = v503;
        v861 = (ULONGLONG)v483;
        v513 = v510;
        do
        {
          pcchLength = (size_t)(v509 + 1);
          if ( v511 >= 4 )
          {
            v513 = __ROL4__(v513, 8);
            v514 = v513;
          }
          else
          {
            v512 = __ROL4__(v512, 8);
            v514 = v512;
          }
          *v509 = v514;
          ++v511;
          v509 = (_BYTE *)pcchLength;
        }
        while ( v511 < (int)v504 );
        v497 = v816;
        v500 = pcchLength;
        v502 = (unsigned __int8 *)v811;
        dwBytes = pcchLength;
        if ( v504 <= 4 )
        {
          v501 = 0;
          if ( v504 >= 4 )
          {
            goto LABEL_621;
          }
          v503 = v503 >> (8 * (4 - v504)) << (8 * (4 - v504));
        }
        else
        {
          v501 = v510 >> (8 * (8 - v504)) << (8 * (8 - v504));
        }
        v500 = dwBytes;
      }
LABEL_621:
      v515 = v497 >> 3;
      if ( v497 >> 3 )
      {
        v516 = (_BYTE *)(v500 + 7);
        v517 = v806[0];
        v518 = v502 + 2;
        v519 = WORD2(v862);
        v520 = v515;
        puResult[0] = WORD1(v862);
        v521 = v814[0];
        do
        {
          v522 = *(v518 - 1) | (*(v518 - 2) << 8);
          v523 = v518[2] << 8;
          v524 = *v518;
          v518 += 8;
          v525 = *(v518 - 7) | ((v524 | (v522 << 8)) << 8);
          v526 = *(v518 - 3) | ((*(v518 - 4) | ((*(v518 - 5) | v523) << 8)) << 8);
          v527 = v526 ^ v501;
          v528 = v525 ^ HIDWORD(v862) ^ (v527 - 19032) ^ v503;
          v529 = (__ROR4__(v528, 7) + WORD1(v862) * __ROR4__(v528 ^ HIDWORD(v862), 15)) ^ v527;
          v530 = (v519 * __ROR4__(v529 - 1313519016, 9) - __ROR4__(v529, 10)) ^ v528;
          v531 = (__ROL4__(v530, 5) + HIWORD(v862) * __ROL4__(v530 ^ v519, 4)) ^ v529;
          v532 = (HIDWORD(v862) - (v531 ^ 0xB1B54A58)) ^ v530;
          v533 = (WORD1(v862) * (v532 - 19032) - (v532 >> 6)) ^ v531;
          v534 = (19032 * (v519 ^ __ROR4__(v533, 15))) ^ v532;
          v535 = (v519 * (HIWORD(v862) + __ROR4__(~v534, 3))) ^ v533;
          v536 = (v535 - 19032 - HIDWORD(v862)) ^ v534;
          v537 = (puResult[0] * (v536 ^ HIWORD(v862))) ^ __ROR4__(v536, 10) ^ v535;
          v538 = __ROR4__(v537, 3) ^ (v519 * __ROL4__(v537 ^ 0x4A58, 6)) ^ v536;
          v539 = (19032 * (__ROR4__(v538, 15) - HIWORD(v862))) ^ v537;
          v540 = (v539 >> 15) ^ (19032 * __ROL4__(v539 - v519, 3)) ^ (v539 >> 1) ^ (19032 * (v539 ^ HIWORD(v862))) ^ v538;
          v541 = (WORD1(v862) * (v540 - v519) - (v540 >> 13)) ^ v539;
          v542 = __ROR4__(v541, 11) ^ (v519 * __ROR4__(-1313519016 - v541, 9)) ^ v540;
          v543 = (v542 - HIWORD(v862) + 1313519016) ^ v541;
          v544 = (19032 * (v543 ^ WORD1(v862)) - __ROR4__(v543, 7)) ^ v542;
          v545 = (WORD1(v862) * __ROL4__(v544 ^ HIWORD(v862), 4) - __ROR4__(v544, 16)) ^ v543;
          v546 = (__ROR4__(v545, 4) + v519 * __ROR4__(-1313519016 - v545, 10)) ^ v544;
          v547 = __ROR4__(v546, 9) ^ (HIWORD(v862) * __ROR4__(v546 + 1313519016, 4)) ^ v545;
          v548 = (19032 * __ROL4__(v547 ^ HIDWORD(v862), 8) - __ROL4__(v547, 2)) ^ v546;
          v549 = (WORD1(v862) * __ROR4__(HIDWORD(v862) - v548, 11) - __ROR4__(v548, 12)) ^ v547;
          v550 = (v549 >> 8) ^ (v519 * (WORD1(v862) ^ v549)) ^ v548;
          v551 = v521 ^ v550;
          v552 = HIDWORD(v862) ^ v550;
          v521 = v525;
          *(v516 - 4) = v551;
          v553 = __ROR4__(v551, 8);
          v554 = v517 ^ v552 ^ v549 ^ 0xB1B54A58;
          v517 = v526;
          *v516 = v554;
          *(v516 - 5) = v553;
          v516 += 8;
          v555 = __ROR4__(v554, 8);
          *(v516 - 9) = v555;
          v556 = __ROR4__(v553, 8);
          *(v516 - 14) = v556;
          v557 = __ROR4__(v555, 8);
          *(v516 - 10) = v557;
          v558 = __ROR4__(v556, 8);
          v559 = __ROR4__(v557, 8);
          *(v516 - 15) = v558;
          *(v516 - 11) = v559;
          v501 = __ROR4__(v559, 8);
          v503 = __ROR4__(v558, 8);
          --v520;
        }
        while ( v520 );
        v498 = v802;
        v11 = v788;
        v415 = (void *)v860;
        v416 = (void *)v801;
        v483 = (unsigned __int8 *)v861;
        v497 = v816;
      }
      *(_QWORD *)(v804 + v497) = v498;
      v560 = Size;
      v857 = 160LL;
      v561 = GetProcessHeap();
      v562 = (unsigned int *)HeapAlloc(v561, 8u, 0x30uLL);
      v563 = v562;
      if ( v562 )
      {
        *v562 = v560;
        v575 = GetProcessHeap();
        v576 = HeapAlloc(v575, 8u, v560);
        if ( v576 )
        {
          *((_QWORD *)v563 + 1) = v576;
          memcpy_0(v576, (const void *)v804, v560);
          v563[4] = 160;
          v577 = GetProcessHeap();
          v578 = HeapAlloc(v577, 8u, 0xA0uLL);
          if ( v578 )
          {
            *((_QWORD *)v563 + 3) = v578;
            *v578 = xmmword_180824A80[0];
            v578[1] = xmmword_180824A80[1];
            v578[2] = xmmword_180824A80[2];
            v578[3] = xmmword_180824A80[3];
            v578[4] = xmmword_180824A80[4];
            v578[5] = xmmword_180824A80[5];
            v578[6] = xmmword_180824A80[6];
            v578[7] = xmmword_180824A80[7];
            v578[8] = xmmword_180824A80[8];
            v578[9] = xmmword_180824A80[9];
            v563[8] = 8;
            v579 = GetProcessHeap();
            v580 = HeapAlloc(v579, 8u, 8uLL);
            v564 = 0;
            if ( v580 )
            {
              *((_QWORD *)v563 + 5) = v580;
              *v580 = qword_180824B28;
              v793 = 0LL;
              goto LABEL_628;
            }
          }
        }
        v564 = -1073741801;
        v816 = *((_QWORD *)v563 + 1);
        if ( v816 )
        {
          v581 = GetProcessHeap();
          HeapFree(v581, 0, (LPVOID)v816);
          *((_QWORD *)v563 + 1) = 0LL;
        }
        v816 = *((_QWORD *)v563 + 3);
        if ( v816 )
        {
          v582 = GetProcessHeap();
          HeapFree(v582, 0, (LPVOID)v816);
          *((_QWORD *)v563 + 3) = 0LL;
        }
        v816 = *((_QWORD *)v563 + 5);
        if ( v816 )
        {
          v583 = GetProcessHeap();
          HeapFree(v583, 0, (LPVOID)v816);
          *((_QWORD *)v563 + 5) = 0LL;
        }
        v584 = GetProcessHeap();
        HeapFree(v584, 0, v563);
      }
      else
      {
        v564 = -1073741801;
      }
      v563 = (unsigned int *)v796;
LABEL_628:
      v796 = v563;
      v565 = GetProcessHeap();
      HeapFree(v565, 0, (LPVOID)v804);
      v566 = v793;
      if ( v793 )
      {
        v816 = *(_QWORD *)(v793 + 8);
        if ( v816 )
        {
          v567 = GetProcessHeap();
          HeapFree(v567, 0, (LPVOID)v816);
          v566 = v793;
          *(_QWORD *)(v793 + 8) = 0LL;
        }
        v816 = *(_QWORD *)(v566 + 24);
        if ( v816 )
        {
          v568 = GetProcessHeap();
          HeapFree(v568, 0, (LPVOID)v816);
          v566 = v793;
          *(_QWORD *)(v793 + 24) = 0LL;
        }
        v816 = *(_QWORD *)(v566 + 40);
        if ( v816 )
        {
          v569 = GetProcessHeap();
          HeapFree(v569, 0, (LPVOID)v816);
          *(_QWORD *)(v793 + 40) = 0LL;
        }
        v570 = GetProcessHeap();
        HeapFree(v570, 0, (LPVOID)v793);
        v796 = v563;
      }
      v496 = v564 | 0x10000000;
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v571 = *v563;
      dwBytes = (ULONGLONG)v563;
      uAugend[0] = 4;
      v572 = RtlUIntAdd(4u, v571, uAugend);
      if ( v572 >= 0 )
      {
        v572 = RtlUIntAdd(uAugend[0], v573, uAugend);
        if ( v572 >= 0 )
        {
          v572 = RtlUIntAdd(uAugend[0], v563[4], uAugend);
          if ( v572 >= 0 )
          {
            v572 = RtlUIntAdd(uAugend[0], v574, uAugend);
            if ( v572 >= 0 )
            {
              v572 = RtlUIntAdd(uAugend[0], v563[8], uAugend);
              if ( v572 >= 0 )
              {
                puResult[0] = uAugend[0];
                v585 = uAugend[0];
                v586 = GetProcessHeap();
                v587 = HeapAlloc(v586, 8u, v585);
                v804 = (ULONGLONG)v587;
                if ( !v587 )
                {
LABEL_747:
                  v496 = -805306345;
                  goto LABEL_668;
                }
                v860 = (ULONGLONG)v587;
                *v587 = *(_DWORD *)dwBytes;
                v588 = RtlULongLongAdd((ULONGLONG)v587, 4uLL, &v860);
                v861 = v590;
                v563 = (unsigned int *)v589;
                v796 = v589;
                v572 = v588;
                if ( v588 < 0 )
                {
                  goto LABEL_663;
                }
                memcpy_0((void *)v860, v589[1], *(unsigned int *)v589);
                v572 = RtlULongLongAdd(v860, *v563, &v860);
                v861 = v804;
                v796 = v563;
                if ( v572 < 0 )
                {
                  goto LABEL_663;
                }
                v591 = v860;
                *(_DWORD *)v860 = v563[4];
                v592 = RtlULongLongAdd(v591, 4uLL, &v860);
                v861 = v593;
                v572 = v592;
                v796 = v563;
                if ( v592 < 0 )
                {
                  goto LABEL_663;
                }
                memcpy_0((void *)v860, *((const void **)v563 + 3), v563[4]);
                v572 = RtlULongLongAdd(v860, v563[4], &v860);
                v861 = v804;
                v796 = v563;
                if ( v572 < 0 )
                {
                  goto LABEL_663;
                }
                v594 = v860;
                *(_DWORD *)v860 = v563[8];
                v595 = RtlULongLongAdd(v594, 4uLL, &v860);
                v861 = v596;
                v572 = v595;
                v796 = v563;
                if ( v595 < 0
                  || (memcpy_0((void *)v860, *((const void **)v563 + 5), v563[8]),
                      v572 = RtlULongLongAdd(v860, v563[8], &v860),
                      v796 = v563,
                      v861 = v804,
                      v572 < 0) )
                {
LABEL_663:
                  v597 = GetProcessHeap();
                  HeapFree(v597, 0, (LPVOID)v861);
                }
                else
                {
                  v798 = (LPVOID)v804;
                  v807 = puResult[0];
                  v796 = v563;
                }
              }
            }
          }
        }
      }
      v496 = v572 | 0x10000000;
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v838 = 8;
      v598 = RtlUIntAdd(8u, v794, &v838);
      v496 = v598 | 0x10000000;
      if ( v598 < 0 )
      {
        goto LABEL_668;
      }
      v601 = (v838 + 7) & 0xFFFFFFF8;
      if ( v601 < v838 )
      {
        v496 = -1073741675;
        goto LABEL_668;
      }
      v842 = (v838 + 7) & 0xFFFFFFF8;
      v798 = v600;
      v796 = v563;
      v496 = RtlUIntAdd(v601, v599, &v842);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v796 = v563;
      v798 = v636;
      if ( !v822 )
      {
        goto LABEL_723;
      }
      v796 = v563;
      v798 = v636;
      if ( v821[0] <= 1 )
      {
        goto LABEL_723;
      }
      v637 = v822;
      v793 = v822;
      do
      {
        v496 = RtlULongLongAdd(v637, 4uLL, &v793);
        if ( v496 < 0 )
        {
          goto LABEL_668;
        }
        v496 = RtlULongLongAdd(v793, v638, &v793);
        if ( v496 < 0 )
        {
          goto LABEL_668;
        }
        v637 = v793;
      }
      while ( v639 == -1 );
      puResult[0] = *(_DWORD *)v793;
      v496 = RtlULongLongAdd(v793, 4uLL, &v793);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      if ( !v822 || v821[0] <= 2 )
      {
LABEL_723:
        v496 = -1073741811;
        goto LABEL_668;
      }
      v640 = v822;
      v793 = v822;
      do
      {
        v496 = RtlULongLongAdd(v640, 4uLL, &v793);
        if ( v496 < 0 )
        {
          goto LABEL_668;
        }
        v496 = RtlULongLongAdd(v793, v641, &v793);
        if ( v496 < 0 )
        {
          goto LABEL_668;
        }
        v640 = v793;
      }
      while ( (unsigned int)(v642 + 1) < 2 );
      v496 = RtlULongLongAdd(v793, 4uLL, &v793);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      uAugend[0] = 4;
      v496 = RtlUIntAdd(4u, v842, uAugend);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v496 = RtlUIntAdd(uAugend[0], v643, uAugend);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v496 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v496 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v496 = RtlUIntAdd(uAugend[0], v644, uAugend);
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
      v646 = uAugend[0];
      ullAddend[0] = uAugend[0];
      if ( uAugend[0] > 0x400000 )
      {
        v496 = -2147418113;
        goto LABEL_668;
      }
      v801 = v645;
      dwBytes = (ULONGLONG)v415;
      *(_QWORD *)&ullAddend[1] = v416;
      v793 = (ULONGLONG)v563;
      v647 = GetProcessHeap();
      v648 = HeapAlloc(v647, 8u, v646);
      if ( !v648 )
      {
        goto LABEL_747;
      }
      v800 = v648;
      v649 = (void *)v801;
      if ( !v801 )
      {
        v415 = (void *)dwBytes;
        v496 = -2147024809;
        v800 = v648;
        v796 = (LPVOID)v793;
LABEL_764:
        v798 = v649;
        goto LABEL_668;
      }
      v850 = v807;
      v849[0] = v801;
      v849[1] = v648;
      v851 = v646;
      v852 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v652 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v653 = v652(134LL, v849);
        v651 = ullAddend[0];
        v496 = v653 | 0x10000000;
        if ( v653 >= 0 )
        {
          v651 = v851;
          v654 = v483;
          v655 = dwBytes;
          v656 = v416;
          v657 = (void *)v793;
          goto LABEL_761;
        }
      }
      else
      {
        v650 = GetLastError();
        v496 = v650;
        if ( v650 > 0 )
        {
          v496 = (unsigned __int16)v650 | 0x80070000;
        }
        v651 = ullAddend[0];
        if ( v496 >= 0 )
        {
          v496 = -2147467259;
        }
      }
      v798 = v649;
      if ( v496 == -805306333 )
      {
        v496 = -2147024774;
        v415 = (void *)dwBytes;
        v796 = (LPVOID)v793;
        goto LABEL_668;
      }
      v657 = (void *)v793;
      v656 = v416;
      v655 = dwBytes;
      v654 = v483;
      v796 = (LPVOID)v793;
      v415 = (void *)dwBytes;
      if ( v496 < 0 )
      {
        goto LABEL_668;
      }
LABEL_761:
      lpMem = 0LL;
      v415 = (void *)v655;
      v483 = v654;
      if ( v651 < 4 )
      {
        v496 = -805306306;
        v416 = *(void **)&ullAddend[1];
LABEL_763:
        v796 = v657;
        goto LABEL_764;
      }
      v416 = v656;
      v658 = *(unsigned int *)v800;
      v806[0] = *(_DWORD *)v800;
      v804 = (ULONGLONG)v800 + 4;
      if ( (char *)v800 + 4 < v800 )
      {
        v496 = -805306219;
        goto LABEL_763;
      }
      v659 = v649;
      v798 = v649;
      v660 = (void *)v793;
      v796 = (LPVOID)v793;
      if ( v651 - 4 < (unsigned int)v658 )
      {
        v496 = -805306306;
LABEL_768:
        v796 = v660;
LABEL_769:
        v798 = v659;
        goto LABEL_668;
      }
      Size = v658;
      v815 = (LPVOID)(v804 + v658);
      if ( v804 + v658 >= v804 && (unsigned int)v658 < 0xFFFFFFFC )
      {
        if ( v651 - ((_DWORD)v658 + 4) < 4 )
        {
LABEL_773:
          v496 = -805306306;
          goto LABEL_668;
        }
        v798 = v659;
        v796 = (LPVOID)v793;
        v661 = *(unsigned int *)v815;
        v662 = (char *)v815 + 4;
        v807 = *(_DWORD *)v815;
        if ( (char *)v815 + 4 < v815 )
        {
          goto LABEL_892;
        }
        puResult[0] = v658 + 8;
        if ( (int)v658 + 8 < (unsigned int)(v658 + 4) )
        {
          goto LABEL_893;
        }
        if ( v651 - puResult[0] < (unsigned int)v661 )
        {
          goto LABEL_773;
        }
        v824 = v661;
        v798 = v659;
        v796 = (LPVOID)v793;
        if ( &v662[v661] < v662 )
        {
          goto LABEL_892;
        }
        v663 = puResult[0];
        puResult[0] += v661;
        if ( puResult[0] < v663 )
        {
          goto LABEL_893;
        }
        if ( v651 - puResult[0] < 4 )
        {
          goto LABEL_773;
        }
        v664 = *(_DWORD *)&v662[v661];
        ullAddend[0] = v664;
        v793 = (ULONGLONG)&v662[v661 + 4];
        v798 = v659;
        v796 = v660;
        if ( v793 < (unsigned __int64)&v662[v661] )
        {
LABEL_892:
          v496 = -805306219;
          goto LABEL_668;
        }
        v665 = puResult[0];
        puResult[0] += 4;
        if ( puResult[0] >= v665 )
        {
          dwBytes = (ULONGLONG)v800;
          v811 = (ULONGLONG)v659;
          if ( v651 - puResult[0] < v664 )
          {
            goto LABEL_773;
          }
          v666 = puResult[0];
          v796 = v660;
          puResult[0] += v664;
          if ( puResult[0] < v666 )
          {
            v496 = -805306219;
            goto LABEL_769;
          }
          v800 = (LPVOID)dwBytes;
          v798 = v659;
          v861 = (ULONGLONG)v483;
          v860 = (ULONGLONG)v415;
          v801 = (ULONGLONG)v416;
          if ( v651 != puResult[0] )
          {
            v496 = -805306306;
            v800 = (LPVOID)dwBytes;
            v796 = v660;
            v798 = v659;
            goto LABEL_668;
          }
          if ( v664 + (_DWORD)v661 + (_DWORD)v658 + 12LL != v651 )
          {
            v496 = -805306306;
LABEL_788:
            v800 = (LPVOID)dwBytes;
            v798 = (LPVOID)v811;
            v796 = v660;
            goto LABEL_668;
          }
          v667 = GetProcessHeap();
          v668 = HeapAlloc(v667, 8u, 0x30uLL);
          v805 = (ULONGLONG)v668;
          if ( !v668 )
          {
            v496 = -805306345;
            goto LABEL_788;
          }
          v669 = 0;
          if ( v804 )
          {
            *v668 = v806[0];
            v670 = GetProcessHeap();
            v671 = HeapAlloc(v670, 8u, Size);
            if ( !v671 )
            {
              goto LABEL_801;
            }
            *(_QWORD *)(v805 + 8) = v671;
            memcpy_0(v671, (const void *)v804, Size);
            v668 = (_DWORD *)v805;
            v672 = v793;
          }
          else
          {
            v672 = v793;
            *v668 = 0;
            v793 = v672;
            *((_QWORD *)v668 + 1) = 0LL;
          }
          v861 = (ULONGLONG)v483;
          v860 = (ULONGLONG)v415;
          v801 = (ULONGLONG)v416;
          v796 = v660;
          v805 = (ULONGLONG)v668;
          if ( v815 == (LPVOID)-4LL )
          {
            v676 = v798;
            v675 = v800;
            v668[4] = 0;
            *((_QWORD *)v668 + 3) = 0LL;
LABEL_799:
            if ( v672 )
            {
              v677 = ullAddend[0];
              v668[8] = ullAddend[0];
              v678 = v677;
              v816 = v677;
              v679 = GetProcessHeap();
              v680 = HeapAlloc(v679, 8u, v678);
              if ( !v680 )
              {
                goto LABEL_801;
              }
              *(_QWORD *)(v805 + 40) = v680;
              v669 = 0;
              memcpy_0(v680, (const void *)v793, v816);
              v675 = v800;
              v676 = v798;
              v668 = (_DWORD *)v805;
              v796 = v660;
              v801 = (ULONGLONG)v416;
              v860 = (ULONGLONG)v415;
              v861 = (ULONGLONG)v483;
            }
            else
            {
              v668[8] = 0;
              *((_QWORD *)v668 + 5) = 0LL;
            }
            lpMem = v668;
            goto LABEL_811;
          }
          v668[4] = v807;
          v673 = GetProcessHeap();
          v674 = HeapAlloc(v673, 8u, v824);
          if ( v674 )
          {
            *(_QWORD *)(v805 + 24) = v674;
            v669 = 0;
            memcpy_0(v674, (char *)v815 + 4, v824);
            v668 = (_DWORD *)v805;
            v672 = v793;
            v675 = v800;
            v676 = v798;
            v796 = v660;
            v801 = (ULONGLONG)v416;
            v860 = (ULONGLONG)v415;
            v861 = (ULONGLONG)v483;
            goto LABEL_799;
          }
LABEL_801:
          v669 = -1073741801;
          v681 = v805;
          v816 = *(_QWORD *)(v805 + 8);
          if ( v816 )
          {
            v682 = GetProcessHeap();
            HeapFree(v682, 0, (LPVOID)v816);
            v681 = v805;
            *(_QWORD *)(v805 + 8) = 0LL;
          }
          v816 = *(_QWORD *)(v681 + 24);
          if ( v816 )
          {
            v683 = GetProcessHeap();
            HeapFree(v683, 0, (LPVOID)v816);
            v681 = v805;
            *(_QWORD *)(v805 + 24) = 0LL;
          }
          v816 = *(_QWORD *)(v681 + 40);
          if ( v816 )
          {
            v684 = GetProcessHeap();
            HeapFree(v684, 0, (LPVOID)v816);
            *(_QWORD *)(v805 + 40) = 0LL;
          }
          v685 = GetProcessHeap();
          HeapFree(v685, 0, (LPVOID)v805);
          v676 = v798;
          v675 = v800;
          v668 = lpMem;
LABEL_811:
          v804 = (ULONGLONG)v676;
          Size = (SIZE_T)v415;
          v816 = (ULONGLONG)v660;
          pcchLength = (size_t)v675;
          v686 = 0LL;
          puResult[0] = v669;
          if ( v669 < 0 )
          {
            v810 = 0LL;
            v800 = v675;
            v796 = v660;
            v801 = (ULONGLONG)v416;
            v860 = (ULONGLONG)v415;
            v861 = (ULONGLONG)v483;
            v798 = v676;
            if ( v668 )
            {
              v687 = lpMem;
              v688 = (void *)*((_QWORD *)lpMem + 1);
              if ( v688 )
              {
                v689 = GetProcessHeap();
                HeapFree(v689, 0, v688);
                v687[1] = 0LL;
              }
              v690 = (void *)v687[3];
              if ( v690 )
              {
                v691 = GetProcessHeap();
                HeapFree(v691, 0, v690);
                v687[3] = 0LL;
              }
              v692 = (void *)v687[5];
              if ( v692 )
              {
                v693 = GetProcessHeap();
                HeapFree(v693, 0, v692);
                v687[5] = 0LL;
              }
              v694 = GetProcessHeap();
              HeapFree(v694, 0, v687);
              v686 = 0LL;
              v660 = (void *)v816;
              v669 = puResult[0];
              v800 = (LPVOID)pcchLength;
              v810 = 0LL;
              v415 = (void *)Size;
              v798 = (LPVOID)v804;
              v796 = (LPVOID)v816;
              v801 = (ULONGLONG)v416;
              v860 = Size;
              v861 = (ULONGLONG)v483;
            }
          }
          else
          {
            v686 = v668;
            v810 = v668;
          }
          v496 = v669 | 0x10000000;
          if ( v496 >= 0 )
          {
            if ( !v686 || (v811 = *((_QWORD *)v686 + 1)) == 0 || !*v686 )
            {
              v496 = -805306355;
              goto LABEL_668;
            }
            v862 = *v686 - 8LL;
            v695 = v862;
            v696 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v862);
            pcchLength = (size_t)v696;
            v698 = v696;
            if ( !v696 )
            {
              goto LABEL_849;
            }
            v699 = v811;
            LOBYTE(v697) = 0;
            v700 = v810;
            v804 = (ULONGLONG)v696;
            v802 = 0;
            v816 = v695 & 7;
            v859 = (LPVOID)0x7F1137FAB69605ELL;
            *(_QWORD *)&ullAddend[1] = v811;
            if ( (v695 & 7) != 0 )
            {
              ullAddend[0] = 0;
              v701 = 0;
              v702 = 0;
              v703 = *(unsigned __int8 **)&ullAddend[1];
              do
              {
                v704 = *v703++;
                if ( (unsigned int)v701 >= 4 )
                {
                  v705 = ullAddend[0];
                  v702 |= v704 << v823;
                }
                else
                {
                  v705 = (v704 << (v823 - 32)) | ullAddend[0];
                  ullAddend[0] = v705;
                }
                v823 -= 8;
                ++v701;
              }
              while ( v701 < (int)v816 );
              v833 = v702;
              v706 = v702;
              *(_QWORD *)&ullAddend[1] = v703;
              v11 = v788;
              v707 = v705 ^ 0x92F65A5;
              v708 = v706 ^ 0x699A899C;
              v796 = v660;
              puResult[0] = 0;
              v709 = v705 ^ 0x92F65A5;
              v698 = (DirectUI *)pcchLength;
              v697 = v708;
              v710 = 0;
              v711 = (_BYTE *)pcchLength;
              v712 = v816;
              v801 = (ULONGLONG)v416;
              v860 = (ULONGLONG)v415;
              v861 = (ULONGLONG)v483;
              do
              {
                v816 = (ULONGLONG)(v711 + 1);
                if ( v710 >= 4 )
                {
                  v697 = (unsigned int)__ROL4__(v697, 8);
                  v713 = v697;
                }
                else
                {
                  v709 = __ROL4__(v709, 8);
                  v713 = v709;
                }
                *v711 = v713;
                ++v710;
                v711 = (_BYTE *)v816;
              }
              while ( v710 < (int)v712 );
              LOBYTE(v697) = v802;
              v714 = v816;
              v660 = v796;
              v700 = v810;
              v804 = v816;
              if ( v712 > 4 )
              {
                v714 = v816;
                v823 = v708 >> (8 * (8 - v712)) << (8 * (8 - v712));
LABEL_840:
                v699 = *(_QWORD *)&ullAddend[1];
                goto LABEL_841;
              }
              v823 = 0;
              if ( v712 >= 4 )
              {
                goto LABEL_840;
              }
              v699 = *(_QWORD *)&ullAddend[1];
              v707 = v707 >> (8 * (4 - v712)) << (8 * (4 - v712));
              v714 = v804;
            }
            else
            {
              v714 = (ULONGLONG)v696;
              ullAddend[0] = 0;
              v707 = 0;
              v823 = 0;
            }
LABEL_841:
            v816 = v862 >> 3;
            if ( v862 >> 3 )
            {
              v715 = HIDWORD(v859);
              v716 = (_BYTE *)(v714 + 7);
              LODWORD(v697) = v823;
              v717 = (unsigned __int8 *)(v699 + 2);
              v718 = ullAddend[0];
              v719 = v816;
              v806[0] = HIDWORD(v859) ^ 0xAB69605E;
              v720 = HIDWORD(v859) ^ 0xAB69605E;
              puResult[0] = WORD2(v859);
              v807 = WORD1(v859);
              v814[0] = 24670;
              do
              {
                v721 = *(v717 - 1) | (*(v717 - 2) << 8);
                v722 = v717[2] << 8;
                v723 = *v717;
                v717 += 8;
                v724 = *(v717 - 7) | ((v723 | (v721 << 8)) << 8);
                v725 = v724 ^ v707;
                v726 = *(v717 - 3) | ((*(v717 - 4) | ((*(v717 - 5) | v722) << 8)) << 8);
                v727 = v725 ^ v726 ^ v697 ^ v720;
                v728 = (__ROL4__(v727, 10) + puResult[0] * __ROL4__(v727 + 1419157410, 5)) ^ v725;
                v729 = (WORD1(v859) * __ROR4__(v728 + v715, 9) - __ROL4__(v728, 2)) ^ v727;
                v730 = (v814[0] * (v729 - puResult[0]) - (v729 >> 13)) ^ v728;
                v731 = (HIWORD(v859) * __ROL4__(v730 ^ WORD1(v859), 6) - __ROL4__(v730, 2)) ^ v729;
                v732 = (v715 - (v731 ^ 0xAB69605E)) ^ v730;
                v733 = (v807 * (v732 ^ puResult[0])) ^ __ROR4__(v732, 6) ^ v731;
                v734 = (__ROL4__(v733, 2) + v814[0] * __ROR4__(v733 + v715, 15)) ^ v732;
                v735 = (HIWORD(v859) * __ROR4__(v734 + 1419157410, 14) - __ROL4__(v734, 8)) ^ v733;
                v736 = __ROR4__(v735, 10) ^ (puResult[0] * __ROR4__(v735 ^ 0xAB69605E, 12)) ^ v734;
                v737 = (v736 >> 10) ^ (WORD1(v859) * (v736 ^ HIWORD(v859))) ^ v735;
                v738 = (HIWORD(v859) * (v814[0] + __ROR4__(~v737, 5))) ^ v736;
                v739 = v737 ^ (v738 - HIWORD(v859)) ^ 0xAB69605E;
                v740 = ((v739 >> 2) + puResult[0] * __ROL4__(v739 ^ HIWORD(v859), 2)) ^ v738;
                v741 = (__ROL4__(v740, 7) + WORD1(v859) * __ROR4__(v740 - v715, 6)) ^ v739;
                v742 = (v814[0] * (v741 ^ puResult[0]) + __ROR4__(v741, 9)) ^ v740;
                v743 = (__ROL4__(v742, 7) + HIWORD(v859) * __ROL4__(v742 ^ WORD1(v859), 5)) ^ v741;
                v744 = v743 ^ v720 ^ v742;
                v745 = (puResult[0] * (__ROR4__(v744, 3) - WORD1(v859))) ^ v743;
                v746 = (v814[0] * __ROR4__(v745 - v715, 1) - __ROR4__(v745, 6)) ^ v744;
                v747 = (__ROL4__(v746, 14) + HIWORD(v859) * __ROL4__(v746 - 1419157410, 3)) ^ v745;
                v748 = (puResult[0] * __ROL4__(v747 - 1419157410, 15) - __ROR4__(v747, 14)) ^ v746;
                v749 = (v748 >> 3) ^ (WORD1(v859) * (v748 ^ v814[0])) ^ v747;
                v750 = v749 ^ v715;
                v751 = v749;
                v752 = v833 ^ v749;
                v833 = v726;
                v753 = v718 ^ __ROL4__(v751, 2) ^ (v814[0] * __ROL4__(v750, 4));
                v718 = v724;
                v754 = v753 ^ v748;
                *(v716 - 4) = v754;
                *v716 = v752;
                v716 += 8;
                v755 = __ROR4__(v754, 8);
                *(v716 - 13) = v755;
                v756 = __ROR4__(v752, 8);
                *(v716 - 9) = v756;
                v757 = __ROR4__(v755, 8);
                *(v716 - 14) = v757;
                v758 = __ROR4__(v756, 8);
                *(v716 - 10) = v758;
                v759 = __ROR4__(v757, 8);
                v760 = __ROR4__(v758, 8);
                *(v716 - 15) = v759;
                *(v716 - 11) = v760;
                v697 = (unsigned int)__ROR4__(v760, 8);
                v707 = __ROR4__(v759, 8);
                --v719;
              }
              while ( v719 );
              LOBYTE(v697) = v802;
              v11 = v788;
              v415 = (void *)v860;
              v416 = (void *)v801;
              v483 = (unsigned __int8 *)v861;
              v660 = v796;
              v700 = v810;
              v698 = (DirectUI *)pcchLength;
            }
            for ( j = 0LL; j < v862; ++j )
            {
              LOBYTE(v697) = *((_BYTE *)v698 + j) ^ v697;
            }
            v762 = v700;
            v763 = v800;
            v816 = (ULONGLONG)v800;
            v860 = (ULONGLONG)v798;
            v796 = v660;
            v810 = v700;
            if ( (unsigned __int8)v697 != *(_QWORD *)(v862 + v811) )
            {
              DirectUI::HFree(v698, (void *)v697);
LABEL_849:
              v496 = -805306367;
              v859 = 0LL;
              goto LABEL_668;
            }
            v805 = (ULONGLONG)v698;
            uAugend[0] = 0;
            if ( (unsigned int)v862 >= 4 )
            {
              v807 = *(_DWORD *)v698;
              v764 = RtlULongLongAdd((ULONGLONG)v698, 4uLL, &v805);
              v859 = v765;
              v798 = (LPVOID)v860;
              v810 = v766;
              v800 = v763;
              v796 = v660;
              if ( v764 < 0 )
              {
                goto LABEL_890;
              }
              v767 = RtlUIntAdd(0, 4u, uAugend);
              v768 = (void *)v860;
              v764 = v767;
              v798 = (LPVOID)v860;
              v859 = v698;
              v810 = v762;
              v800 = v763;
              v796 = v660;
              if ( v767 < 0 )
              {
                goto LABEL_890;
              }
              if ( (unsigned int)(v862 - uAugend[0]) < 4 )
              {
                goto LABEL_857;
              }
              v806[0] = *(_DWORD *)v805;
              v764 = RtlULongLongAdd(v805, 4uLL, &v805);
              v859 = v769;
              v798 = (LPVOID)v860;
              v810 = v770;
              v800 = v763;
              v796 = v660;
              if ( v764 < 0 )
              {
                goto LABEL_890;
              }
              v771 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              v768 = (void *)v860;
              v764 = v771;
              v798 = (LPVOID)v860;
              v859 = v698;
              v810 = v762;
              v800 = v763;
              v796 = v660;
              if ( v771 < 0 )
              {
                goto LABEL_890;
              }
              if ( (unsigned int)(v862 - uAugend[0]) < v806[0] )
              {
LABEL_857:
                v798 = v768;
LABEL_888:
                v859 = v698;
                v810 = v762;
                v800 = v763;
                v796 = v660;
                goto LABEL_889;
              }
              v764 = RtlUIntAdd(uAugend[0], v806[0], uAugend);
              v859 = v698;
              v798 = (LPVOID)v860;
              v810 = v762;
              v800 = v763;
              v796 = v660;
              if ( v764 < 0 )
              {
                goto LABEL_890;
              }
              v861 = v806[0];
              if ( (unsigned __int64)v698 + (unsigned int)v862 >= v806[0] + v805
                && (unsigned __int64)v698 + (unsigned int)v862 - (unsigned __int64)v806[0] - v805 < 8 )
              {
                v859 = v698;
                v862 = 0LL;
                v764 = 0;
                v823 = 0;
                v798 = (LPVOID)v860;
                v810 = v762;
                v800 = v763;
                v796 = v660;
                if ( !v805 )
                {
LABEL_876:
                  if ( v806[0] )
                  {
                    v782 = GetProcessHeap();
                    v783 = v861;
                    v764 = 0;
                    v784 = (DirectUI *)HeapAlloc(v782, 8u, v861);
                    if ( !v784 )
                    {
                      v764 = STATUS_NO_MEMORY;
                      goto LABEL_890;
                    }
                  }
                  else
                  {
                    v783 = v861;
                    v784 = (DirectUI *)v862;
                  }
                  if ( v805 )
                  {
                    memcpy_0(v784, (const void *)v805, v783);
                  }
                  LODWORD(v839[0]) = v823;
                  v839[1] = (ULONGLONG)v784;
                  if ( v764 < 0 || v807 == LODWORD(v839[0]) )
                  {
                    goto LABEL_890;
                  }
LABEL_889:
                  v764 = STATUS_DATA_ERROR;
                  goto LABEL_890;
                }
                *(_QWORD *)&ullAddend[1] = v805;
                v764 = RtlULongLongAdd(v805, v861, &v818);
                v859 = v772;
                v798 = (LPVOID)v860;
                v810 = v773;
                v800 = v763;
                v796 = v660;
                if ( v764 >= 0 )
                {
                  v774 = *(_QWORD *)&ullAddend[1];
                  v859 = v772;
                  v810 = v773;
                  v800 = v763;
                  v796 = v660;
                  v798 = (LPVOID)v860;
                  if ( *(_QWORD *)&ullAddend[1] < v818 )
                  {
                    v810 = v773;
                    v775 = (void *)v816;
                    v776 = v772;
                    v859 = v772;
                    v800 = (LPVOID)v816;
                    v796 = v660;
                    v798 = (LPVOID)v860;
                    while ( 1 )
                    {
                      lpMem = v775;
                      v764 = RtlULongLongAdd(v774, 4uLL, &v816);
                      if ( v764 < 0 )
                      {
                        goto LABEL_890;
                      }
                      if ( v816 > v818 )
                      {
                        goto LABEL_880;
                      }
                      v764 = RtlUIntAdd(4u, *v777, puResult);
                      if ( v764 < 0 )
                      {
                        goto LABEL_890;
                      }
                      v778 = RtlULongLongAdd(*(ULONGLONG *)&ullAddend[1], puResult[0], &Size);
                      v800 = v781;
                      v764 = v778;
                      v859 = v776;
                      v810 = v780;
                      v796 = v660;
                      v798 = v779;
                      if ( v778 < 0 )
                      {
                        goto LABEL_890;
                      }
                      v774 = Size;
                      *(_QWORD *)&ullAddend[1] = Size;
                      v859 = v776;
                      v810 = v780;
                      v796 = v660;
                      v798 = v779;
                      if ( Size > v818 )
                      {
                        v764 = STATUS_INVALID_PARAMETER;
                        v800 = lpMem;
                        goto LABEL_890;
                      }
                      ++v823;
                      v775 = lpMem;
                      v800 = lpMem;
                      if ( Size >= v818 )
                      {
                        v859 = v776;
                        v810 = v780;
                        v800 = lpMem;
                        v796 = v660;
                        v798 = v779;
                        break;
                      }
                    }
                  }
                  if ( v774 != v818 )
                  {
LABEL_880:
                    v764 = STATUS_INVALID_PARAMETER;
                    goto LABEL_890;
                  }
                  goto LABEL_876;
                }
LABEL_890:
                v496 = v764 | 0x10000000;
                goto LABEL_668;
              }
            }
            v798 = (LPVOID)v860;
            goto LABEL_888;
          }
LABEL_668:
          if ( !v483 )
          {
            goto LABEL_670;
          }
          goto LABEL_669;
        }
      }
LABEL_893:
      v496 = -805306219;
      goto LABEL_768;
    }
LABEL_707:
    *(_QWORD *)v821 = 0LL;
    v10 = (void *)v822;
    if ( v822 )
    {
      v630 = GetProcessHeap();
      HeapFree(v630, 0, v10);
      v10 = 0LL;
      v822 = 0LL;
    }
    v839[0] = 0LL;
    v631 = (void *)v839[1];
    if ( v839[1] )
    {
      v632 = GetProcessHeap();
      HeapFree(v632, 0, v631);
      v839[1] = (ULONGLONG)v10;
    }
    if ( v415 )
    {
      v633 = GetProcessHeap();
      HeapFree(v633, 0, v415);
    }
    if ( v416 )
    {
      v634 = GetProcessHeap();
      HeapFree(v634, 0, v416);
    }
  }
  v843 = (int *)v845;
  v818 = (ULONGLONG)v10;
LABEL_716:
  v2 = v846;
LABEL_717:
  v635 = v834;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v818);
  if ( v11 >= 0 )
  {
    if ( v635 == 4 )
    {
      v844 = *v843;
      goto LABEL_905;
    }
    goto LABEL_901;
  }
  if ( v11 != -805306316 )
  {
    if ( v11 == -805306139 || v11 == -1073425151 )
    {
      v830 = -1073418201;
      goto LABEL_905;
    }
    if ( v11 == -805306306 )
    {
      v830 = -1073418200;
      goto LABEL_905;
    }
    v830 = v11;
    if ( v11 != -2147024774 )
    {
      goto LABEL_905;
    }
LABEL_901:
    v830 = -1073418210;
    goto LABEL_905;
  }
  v830 = -1073418222;
LABEL_905:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v843);
  v3 = v826;
  if ( v830 >= (int)v10 && v844 == (_DWORD)v10 )
  {
    v3 = v826 & 0xFFFFFFFB;
  }
LABEL_909:
  *(_DWORD *)v2 = v3;
  return 0LL;
}
