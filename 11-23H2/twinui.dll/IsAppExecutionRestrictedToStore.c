/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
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

bool IsAppExecutionRestrictedToStore(void)
{
  ULONGLONG v0; // r14
  void *v1; // rbx
  int v2; // r15d
  int v3; // ebx
  void *v5; // r12
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r11
  NTSTATUS v12; // eax
  UINT v13; // r9d
  void *v14; // r11
  NTSTATUS v15; // eax
  UINT v16; // r9d
  int v17; // r10d
  NTSTATUS v18; // eax
  UINT v19; // r9d
  int v20; // r10d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  int v23; // r10d
  NTSTATUS v24; // eax
  UINT v25; // r9d
  NTSTATUS v26; // eax
  UINT v27; // r9d
  int v28; // r10d
  NTSTATUS v29; // eax
  int v30; // r10d
  UINT v31; // esi
  HANDLE v32; // rax
  void *v33; // rax
  void *v34; // rsi
  UINT v35; // r10d
  _DWORD *v36; // rax
  UINT v37; // r11d
  NTSTATUS v38; // eax
  UINT v39; // r11d
  UINT *v40; // rax
  UINT v41; // r9d
  UINT v42; // r11d
  unsigned int v43; // r10d
  NTSTATUS v44; // eax
  UINT v45; // r11d
  UINT *v46; // r10
  ULONGLONG v47; // r10
  UINT v48; // r11d
  unsigned int v49; // r9d
  unsigned int *v50; // r10
  NTSTATUS v51; // eax
  size_t v52; // rdx
  UINT v53; // r11d
  UINT *v54; // r9
  ULONGLONG v55; // r9
  UINT v56; // r11d
  _DWORD *v57; // r9
  _QWORD *v58; // rax
  ULONGLONG v59; // rcx
  UINT v60; // r11d
  NTSTATUS v61; // eax
  UINT *v62; // r9
  ULONGLONG v63; // r9
  _DWORD *v64; // r9
  __int64 v65; // r10
  void *v66; // rcx
  NTSTATUS v67; // eax
  UINT v68; // r11d
  UINT *v69; // r9
  ULONGLONG v70; // r9
  UINT v71; // r11d
  _DWORD *v72; // r9
  _DWORD *v73; // rax
  UINT v74; // r11d
  UINT *v75; // r9
  ULONGLONG v76; // r9
  UINT v77; // r11d
  UINT *v78; // r9
  _DWORD *v79; // rax
  UINT v80; // ecx
  UINT v81; // r9d
  UINT v82; // r11d
  UINT v83; // r11d
  UINT v84; // r11d
  UINT v85; // r11d
  UINT v86; // r9d
  UINT v87; // r9d
  UINT v88; // r10d
  NTSTATUS v89; // r15d
  UINT v90; // ecx
  UINT v91; // esi
  HANDLE v92; // rax
  size_t v93; // r9
  void *v94; // r9
  ULONGLONG v95; // rcx
  char *v96; // r9
  void *v97; // r10
  HANDLE v98; // rax
  unsigned __int8 *v99; // r15
  unsigned __int8 v100; // al
  unsigned __int64 v101; // rcx
  int v102; // r11d
  unsigned __int8 *v103; // r9
  UINT v104; // r10d
  int v105; // r8d
  UINT v106; // r11d
  char v107; // bl
  UINT v108; // ecx
  _BYTE *v109; // rdx
  unsigned int v110; // r11d
  int v111; // r15d
  UINT v112; // ecx
  unsigned int v113; // edi
  char v114; // r14
  unsigned __int8 *v115; // r12
  size_t v116; // rdi
  _BYTE *v117; // r13
  UINT v118; // r15d
  UINT v119; // r14d
  int v120; // esi
  int v121; // r9d
  int v122; // r8d
  int v123; // ecx
  int v124; // r9d
  int v125; // r8d
  int v126; // r11d
  int v127; // r10d
  int v128; // edx
  int v129; // r10d
  int v130; // r11d
  int v131; // r10d
  int v132; // r11d
  unsigned int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  int v136; // r11d
  int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  unsigned int v140; // r11d
  unsigned int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  unsigned int v150; // r11d
  int v151; // r10d
  unsigned int v152; // ecx
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  HANDLE v161; // rax
  _DWORD *v162; // rax
  int v163; // r15d
  HANDLE v164; // rax
  LPVOID v165; // rdx
  void *v166; // rax
  ULONGLONG v167; // rax
  void *v168; // rcx
  ULONGLONG v169; // r15
  HANDLE v170; // rax
  LPVOID v171; // rax
  _OWORD *v172; // rcx
  HANDLE v173; // rax
  LPVOID v174; // rax
  ULONGLONG v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  void *v180; // rdx
  HANDLE v181; // rax
  _QWORD *v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  UINT *v187; // r10
  void *v188; // r9
  UINT v189; // eax
  UINT v190; // edx
  UINT v191; // r11d
  NTSTATUS v192; // r15d
  __int64 v193; // r10
  UINT v194; // r11d
  __int64 v195; // r10
  UINT v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  HANDLE v199; // rax
  _QWORD *v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  _QWORD *v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  NTSTATUS v213; // eax
  const void **v214; // r9
  ULONGLONG v215; // rcx
  _DWORD *v216; // r9
  ULONGLONG v217; // rcx
  __int64 v218; // r9
  ULONGLONG v219; // r10
  void *v220; // r11
  _DWORD *v221; // r9
  ULONGLONG v222; // rcx
  __int64 v223; // r9
  ULONGLONG v224; // r10
  void *v225; // r11
  UINT v226; // eax
  HANDLE v227; // rax
  NTSTATUS v228; // eax
  UINT v229; // ecx
  void *v230; // r10
  void *v231; // r11
  UINT v232; // eax
  void *v233; // r10
  void *v234; // r11
  _DWORD *v235; // rcx
  _DWORD *v236; // rcx
  UINT v237; // ecx
  ULONGLONG v238; // r10
  ULONGLONG v239; // r11
  UINT v240; // eax
  ULONGLONG v241; // r15
  UINT v242; // esi
  HANDLE v243; // rax
  UINT *v244; // rax
  UINT *v245; // rsi
  UINT v246; // r12d
  signed int v247; // eax
  FARPROC v248; // rax
  signed int v249; // eax
  int v250; // eax
  UINT *v251; // r10
  void *v252; // r11
  void *v253; // r8
  LPVOID v254; // rcx
  unsigned __int8 *v255; // rdx
  void *v256; // rax
  NTSTATUS v257; // eax
  NTSTATUS v258; // r15d
  void *v259; // r10
  void *v260; // r11
  void *v261; // rcx
  void *v262; // r10
  void *v263; // r11
  void *v264; // r10
  void *v265; // r11
  void *v266; // r10
  void *v267; // r11
  void *v268; // r10
  void *v269; // r11
  HANDLE v270; // rax
  _QWORD *v271; // r8
  void *v272; // rcx
  void *v273; // rdx
  HANDLE v274; // rax
  void *v275; // rcx
  void *v276; // rax
  HANDLE v277; // rax
  void *v278; // rcx
  size_t v279; // rax
  unsigned int v280; // r15d
  HANDLE v281; // rax
  void *v282; // rcx
  _QWORD *v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  unsigned int *v288; // rax
  unsigned int *v289; // r10
  _QWORD *v290; // rsi
  void *v291; // r15
  HANDLE v292; // rax
  void *v293; // r15
  HANDLE v294; // rax
  void *v295; // r15
  HANDLE v296; // rax
  HANDLE v297; // rax
  char v298; // r15
  LPVOID v299; // rax
  unsigned __int64 v300; // rdx
  SIZE_T v301; // r8
  ULONGLONG v302; // rcx
  unsigned __int8 *v303; // rbx
  UINT v304; // ecx
  UINT v305; // ecx
  int v306; // r15d
  unsigned int v307; // r15d
  UINT v308; // ecx
  _BYTE *v309; // r8
  unsigned int v310; // edi
  unsigned int v311; // eax
  int v312; // r9d
  ULONGLONG v313; // r11
  char v314; // r10
  UINT v315; // r10d
  UINT v316; // r11d
  _BYTE *v317; // r13
  UINT v318; // ebx
  unsigned __int8 *v319; // r12
  int v320; // r14d
  size_t v321; // rdx
  unsigned int v322; // esi
  int v323; // r9d
  int v324; // r8d
  int v325; // eax
  int v326; // r9d
  int v327; // r15d
  int v328; // r8d
  int v329; // r10d
  UINT v330; // r15d
  unsigned int v331; // r10d
  UINT v332; // r15d
  int v333; // r10d
  unsigned int v334; // r15d
  UINT v335; // r10d
  UINT v336; // r15d
  int v337; // r10d
  UINT v338; // r15d
  int v339; // r10d
  UINT v340; // r15d
  unsigned int v341; // r10d
  UINT v342; // r15d
  int v343; // r10d
  UINT v344; // r15d
  int v345; // r10d
  int v346; // r15d
  UINT v347; // r10d
  UINT v348; // r15d
  int v349; // r10d
  UINT v350; // r15d
  UINT v351; // r10d
  int v352; // ecx
  UINT v353; // eax
  int v354; // r10d
  UINT v355; // ecx
  int v356; // r15d
  int v357; // r15d
  int v358; // r10d
  int v359; // r15d
  int v360; // r10d
  int v361; // r15d
  int v362; // r10d
  unsigned __int64 i; // rax
  NTSTATUS v364; // r15d
  void *v365; // r9
  void *v366; // r11
  void *v367; // r10
  void *v368; // r10
  void *v369; // r11
  void *v370; // r11
  void *v371; // r10
  void *v372; // r10
  void *v373; // r11
  void *v374; // rcx
  ULONGLONG v375; // rax
  void *v376; // r10
  UINT *v377; // r10
  ULONGLONG v378; // r10
  void *v379; // r11
  ULONGLONG v380; // rdx
  DirectUI *v381; // r8
  UINT v382; // edx
  HANDLE v383; // rax
  void *v384; // rcx
  int v385; // r9d
  ULONGLONG v386; // r11
  int *v387; // rax
  ULONGLONG v388; // rcx
  unsigned int v389; // r10d
  int v390; // r9d
  int v391; // r9d
  ULONGLONG v392; // r11
  size_t *v393; // rax
  ULONGLONG v394; // rcx
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  ULONGLONG v398; // r11
  UINT *v399; // rax
  ULONGLONG v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  ULONGLONG v404; // r11
  size_t v405; // rax
  ULONGLONG v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  int v410; // r11d
  UINT *v411; // rax
  _DWORD *v412; // rcx
  int v413; // r11d
  NTSTATUS v414; // eax
  int v415; // r11d
  UINT *v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // r12
  void *v424; // r13
  HANDLE v425; // rax
  _OWORD *v426; // rax
  HANDLE v427; // rax
  _QWORD *v428; // rax
  NTSTATUS v429; // eax
  void *v430; // r9
  NTSTATUS v431; // eax
  int v432; // r11d
  NTSTATUS v433; // eax
  int v434; // r11d
  NTSTATUS v435; // eax
  int v436; // r11d
  UINT v437; // esi
  HANDLE v438; // rax
  LPVOID v439; // rax
  UINT v440; // r10d
  UINT v441; // r11d
  _DWORD *v442; // rax
  UINT v443; // eax
  UINT *v444; // r10
  ULONGLONG v445; // r10
  UINT v446; // r9d
  unsigned int *v447; // r10
  unsigned int v448; // r11d
  UINT v449; // r9d
  UINT *v450; // r10
  ULONGLONG v451; // r10
  UINT v452; // r9d
  _DWORD *v453; // r10
  UINT v454; // r9d
  UINT *v455; // r10
  ULONGLONG v456; // r10
  UINT v457; // r9d
  _DWORD *v458; // r10
  _QWORD *v459; // rax
  size_t v460; // rcx
  UINT v461; // ecx
  UINT v462; // r9d
  NTSTATUS v463; // esi
  UINT v464; // r9d
  UINT v465; // ecx
  UINT v466; // esi
  HANDLE v467; // rax
  _DWORD *v468; // rax
  NTSTATUS v469; // eax
  size_t v470; // r9
  ULONGLONG v471; // rcx
  NTSTATUS v472; // eax
  size_t v473; // r9
  HANDLE v474; // rax
  int v475; // esi
  unsigned __int8 *v476; // rsi
  unsigned __int8 v477; // al
  unsigned __int64 v478; // rcx
  int v479; // r11d
  ULONGLONG v480; // rcx
  unsigned __int8 *v481; // r8
  UINT v482; // r10d
  int v483; // edx
  UINT v484; // ecx
  UINT v485; // r11d
  char v486; // di
  int v487; // r9d
  _BYTE *v488; // rsi
  unsigned int v489; // r11d
  unsigned int v490; // r9d
  UINT v491; // ecx
  int v492; // ebx
  char v493; // r14
  size_t v494; // rsi
  _BYTE *v495; // r13
  int v496; // r15d
  unsigned __int8 *v497; // r12
  ULONGLONG v498; // rdi
  UINT v499; // r14d
  UINT v500; // esi
  int v501; // r9d
  int v502; // r8d
  int v503; // ecx
  int v504; // r9d
  int v505; // r8d
  int v506; // r11d
  int v507; // r10d
  int v508; // edx
  int v509; // r10d
  int v510; // r11d
  int v511; // r10d
  int v512; // r11d
  unsigned int v513; // r10d
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  int v517; // r10d
  int v518; // r11d
  int v519; // r10d
  unsigned int v520; // r11d
  unsigned int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  UINT v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  void *v541; // rbx
  HANDLE v542; // rax
  ULONGLONG v543; // rsi
  int v544; // esi
  void *v545; // rax
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  LPVOID v551; // rax
  ULONGLONG v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  ULONGLONG v557; // rdx
  HANDLE v558; // rax
  _QWORD *v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  UINT *v564; // r9
  UINT v565; // edx
  NTSTATUS v566; // esi
  UINT v567; // r10d
  __int64 v568; // r9
  UINT v569; // r10d
  __int64 v570; // r9
  UINT v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rax
  HANDLE v574; // rax
  _QWORD *v575; // rbx
  void *v576; // rdi
  HANDLE v577; // rax
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  _QWORD *v587; // rbx
  void *v588; // rdi
  HANDLE v589; // rax
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  _DWORD *v597; // rbx
  ULONGLONG v598; // rcx
  int *v599; // rax
  ULONGLONG v600; // r10
  unsigned int v601; // r9d
  int v602; // r11d
  void *v603; // rsi
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  NTSTATUS v609; // eax
  const void **v610; // r9
  ULONGLONG v611; // rcx
  _DWORD *v612; // r9
  ULONGLONG v613; // rcx
  NTSTATUS v614; // eax
  __int64 v615; // r9
  ULONGLONG v616; // r10
  _DWORD *v617; // r9
  ULONGLONG v618; // rcx
  NTSTATUS v619; // eax
  __int64 v620; // r9
  ULONGLONG v621; // r10
  HANDLE v622; // rax
  NTSTATUS v623; // eax
  UINT v624; // ecx
  void *v625; // r9
  void *v626; // r11
  UINT v627; // eax
  void *v628; // r9
  void *v629; // r11
  _DWORD *v630; // rcx
  int v631; // r11d
  _DWORD *v632; // rcx
  int v633; // r11d
  UINT v634; // ecx
  UINT v635; // r11d
  unsigned __int8 *v636; // r9
  __int64 v637; // r10
  __int64 v638; // rsi
  UINT v639; // ebx
  HANDLE v640; // rax
  UINT *v641; // rax
  UINT *v642; // rbx
  signed int v643; // eax
  UINT v644; // r8d
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v647; // eax
  UINT *v648; // r9
  void *v649; // r10
  void *v650; // rax
  void *v651; // r11
  void *v652; // rcx
  unsigned __int8 *v653; // rdx
  NTSTATUS v654; // eax
  signed int v655; // esi
  void *v656; // r11
  void *v657; // r9
  void *v658; // r10
  NTSTATUS v659; // eax
  unsigned __int8 *v660; // r8
  void *v661; // r9
  void *v662; // r11
  void *v663; // r10
  NTSTATUS v664; // eax
  unsigned __int8 *v665; // r8
  void *v666; // r9
  void *v667; // r10
  NTSTATUS v668; // eax
  void *v669; // r9
  void *v670; // r11
  void *v671; // r10
  NTSTATUS v672; // eax
  void *v673; // r9
  void *v674; // r10
  NTSTATUS v675; // eax
  NTSTATUS v676; // eax
  HANDLE v677; // rax
  _DWORD *v678; // rdx
  void *v679; // rax
  void *v680; // rcx
  unsigned __int8 *v681; // r11
  HANDLE v682; // rax
  void *v683; // rcx
  HANDLE v684; // rax
  void *v685; // rcx
  ULONGLONG v686; // rax
  unsigned int v687; // esi
  HANDLE v688; // rax
  void *v689; // rcx
  _QWORD *v690; // rax
  HANDLE v691; // rax
  HANDLE v692; // rax
  HANDLE v693; // rax
  HANDLE v694; // rax
  unsigned int *v695; // rcx
  unsigned int *v696; // r9
  _QWORD *v697; // rbx
  void *v698; // rsi
  HANDLE v699; // rax
  void *v700; // rsi
  HANDLE v701; // rax
  void *v702; // rsi
  HANDLE v703; // rax
  HANDLE v704; // rax
  char v705; // si
  DirectUI *v706; // rax
  DirectUI *v707; // r10
  size_t v708; // r9
  void *v709; // r11
  unsigned __int8 v710; // dl
  ULONGLONG v711; // rcx
  UINT v712; // edx
  int v713; // r15d
  unsigned __int8 *v714; // rdi
  UINT v715; // ecx
  UINT v716; // ecx
  UINT v717; // esi
  int v718; // ecx
  unsigned int v719; // esi
  int v720; // ecx
  unsigned int v721; // r10d
  int v722; // r9d
  _BYTE *v723; // rax
  unsigned int v724; // r8d
  char v725; // r11
  int v726; // ebx
  _BYTE *v727; // r12
  UINT v728; // edx
  unsigned __int8 *v729; // r15
  UINT v730; // r11d
  unsigned int v731; // r13d
  int v732; // r10d
  int v733; // r9d
  int v734; // eax
  int v735; // r10d
  int v736; // esi
  int v737; // r9d
  int v738; // r8d
  UINT v739; // esi
  unsigned int v740; // r8d
  UINT v741; // esi
  int v742; // r8d
  unsigned int v743; // esi
  int v744; // r8d
  UINT v745; // esi
  int v746; // r8d
  UINT v747; // esi
  int v748; // r8d
  UINT v749; // esi
  unsigned int v750; // edx
  UINT v751; // esi
  int v752; // edx
  UINT v753; // esi
  int v754; // edx
  unsigned int v755; // esi
  UINT v756; // edx
  UINT v757; // esi
  int v758; // edx
  UINT v759; // esi
  UINT v760; // eax
  int v761; // edx
  UINT v762; // ecx
  int v763; // esi
  int v764; // esi
  int v765; // edx
  int v766; // esi
  int v767; // edx
  int v768; // esi
  int v769; // edx
  unsigned __int64 v770; // rax
  void *v771; // rdi
  NTSTATUS v772; // esi
  void *v773; // r10
  void *v774; // r9
  void *v775; // r9
  void *v776; // r10
  void *v777; // r11
  void *v778; // r10
  void *v779; // r9
  void *v780; // r11
  NTSTATUS v781; // eax
  void *v782; // r11
  void *v783; // rcx
  void *v784; // r9
  void *v785; // r10
  ULONGLONG v786; // r11
  ULONGLONG v787; // rcx
  ULONGLONG v788; // r11
  void *v789; // rdi
  unsigned __int8 *v790; // r9
  UINT *v791; // rcx
  void *v792; // r10
  void *v793; // r11
  ULONGLONG v794; // rax
  HANDLE v795; // rax
  size_t v796; // rdi
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  UINT v798[2]; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v799; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v800; // [rsp+50h] [rbp-B8h]
  LPVOID v801; // [rsp+58h] [rbp-B0h]
  ULONGLONG ullAddend; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v803; // [rsp+68h] [rbp-A0h]
  LPVOID v804; // [rsp+70h] [rbp-98h]
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  UINT uAugend[2]; // [rsp+80h] [rbp-88h] BYREF
  UINT v807[2]; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG dwBytes; // [rsp+90h] [rbp-78h] BYREF
  UINT v809[2]; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v810; // [rsp+A0h] [rbp-68h]
  ULONGLONG v811; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int8 v812; // [rsp+B0h] [rbp-58h]
  ULONGLONG v813; // [rsp+B8h] [rbp-50h]
  void *Src; // [rsp+C0h] [rbp-48h] BYREF
  UINT uAddend[2]; // [rsp+C8h] [rbp-40h] BYREF
  UINT v816; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v817; // [rsp+D8h] [rbp-30h]
  UINT v818[2]; // [rsp+E0h] [rbp-28h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG pullResult; // [rsp+F0h] [rbp-18h] BYREF
  size_t v821; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v822; // [rsp+100h] [rbp-8h] BYREF
  UINT v823[2]; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG ullAugend; // [rsp+110h] [rbp+8h]
  LPVOID v825; // [rsp+118h] [rbp+10h]
  ULONGLONG v826; // [rsp+120h] [rbp+18h] BYREF
  ULONGLONG v827; // [rsp+128h] [rbp+20h] BYREF
  UINT v828[2]; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v829; // [rsp+138h] [rbp+30h]
  UINT v830; // [rsp+140h] [rbp+38h]
  SIZE_T Size; // [rsp+148h] [rbp+40h]
  ULONGLONG v832; // [rsp+150h] [rbp+48h] BYREF
  UINT v833; // [rsp+158h] [rbp+50h] BYREF
  int v834; // [rsp+15Ch] [rbp+54h]
  UINT v835; // [rsp+160h] [rbp+58h] BYREF
  ULONGLONG v836[2]; // [rsp+168h] [rbp+60h]
  UINT v837; // [rsp+178h] [rbp+70h] BYREF
  UINT v838; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v839[2]; // [rsp+180h] [rbp+78h]
  UINT v840; // [rsp+190h] [rbp+88h] BYREF
  UINT v841; // [rsp+194h] [rbp+8Ch] BYREF
  UINT v842; // [rsp+198h] [rbp+90h]
  _DWORD *v843; // [rsp+1A0h] [rbp+98h] BYREF
  void *v844; // [rsp+1A8h] [rbp+A0h]
  UINT v845; // [rsp+1B4h] [rbp+ACh]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v848[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v849; // [rsp+1F0h] [rbp+E8h]
  UINT v850; // [rsp+1F4h] [rbp+ECh]
  int v851; // [rsp+1F8h] [rbp+F0h]
  _QWORD v852[2]; // [rsp+200h] [rbp+F8h] BYREF
  UINT v853; // [rsp+210h] [rbp+108h]
  UINT v854; // [rsp+214h] [rbp+10Ch]
  int v855; // [rsp+218h] [rbp+110h]
  __int64 v856; // [rsp+230h] [rbp+128h]
  __int64 v857; // [rsp+238h] [rbp+130h]
  __int64 v858; // [rsp+248h] [rbp+140h]
  __int64 v859; // [rsp+250h] [rbp+148h]
  ULONGLONG v860; // [rsp+260h] [rbp+158h] BYREF
  unsigned __int8 *v861; // [rsp+268h] [rbp+160h]

  LODWORD(v0) = 0;
  v843 = 0LL;
  v842 = 0;
  v822 = 0LL;
  v816 = 0;
  v844 = LocalAlloc(0x40u, 4uLL);
  v1 = v844;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v1 )
  {
    v822 = (ULONGLONG)v1;
    *(_OWORD *)v836 = 0LL;
    v5 = 0LL;
    ullAugend = 0LL;
    v6 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v834 = -1;
    v830 = 56;
    v2 = -1073741801;
    if ( !v8 )
    {
      goto LABEL_235;
    }
    v5 = v8;
    *v8 = xmmword_180549C80[0];
    v8[1] = *((_OWORD *)&_ImageBase + 346569);
    v8[2] = *((_OWORD *)&_ImageBase + 346570);
    v8[3] = *((_OWORD *)&_ImageBase + 346571);
    v8[4] = *((_OWORD *)&_ImageBase + 346572);
    v8[5] = *((_OWORD *)&_ImageBase + 346573);
    v8[6] = *((_OWORD *)&_ImageBase + 346574);
    v8[7] = *((_OWORD *)&_ImageBase + 346575);
    v8[8] = xmmword_180549C80[8];
    v8[9] = xmmword_180549C80[9];
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    if ( !v10 )
    {
      goto LABEL_235;
    }
    *v10 = qword_180549BD8;
    v826 = __rdtsc();
    uAugend[0] = 0;
    v798[0] = RtlUIntAdd(4u, 4u, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      v6 = v11;
      goto LABEL_500;
    }
    v12 = RtlUIntAdd(0, puResult[0], uAugend);
    v2 = v12 | 0x10000000;
    v6 = v14;
    v798[0] = v12 | 0x10000000;
    if ( v12 < 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(v13, 0xA0u, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v15 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v17 | v15;
    v798[0] = v17 | v15;
    if ( (v17 | v15) < 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(v16, v16 + 4, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v18 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v20 | v18;
    v798[0] = v20 | v18;
    if ( (v20 | v18) < 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(v19, v19 + 4, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v23 | v21;
    v798[0] = v23 | v21;
    if ( (v23 | v21) < 0 )
    {
      goto LABEL_500;
    }
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v22, &pcchLength) < 0 )
    {
LABEL_79:
      v2 = -1073741762;
      goto LABEL_235;
    }
    v2 = RtlUIntAdd(4u, 2 * (pcchLength + 1), uAddend);
    v798[0] = v2;
    if ( v2 < 0 )
    {
      goto LABEL_500;
    }
    v24 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    v2 = v24 | 0x10000000;
    v798[0] = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(v25, v25, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v26 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v28 | v26;
    v798[0] = v28 | v26;
    if ( (v28 | v26) < 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(v27, v27, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v29 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v30 | v29;
    v798[0] = v30 | v29;
    if ( (v30 | v29) < 0 )
    {
      goto LABEL_500;
    }
    v823[1] = uAugend[0];
    v31 = uAugend[0];
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      v2 = -1073741801;
LABEL_235:
      v798[0] = v2;
      goto LABEL_500;
    }
    ullAugend = (ULONGLONG)v33;
    v823[0] = 0;
    v810 = v844;
    v813 = (ULONGLONG)v5;
    v34 = v844;
    v860 = (ULONGLONG)v33;
    lpMem = v33;
    v811 = (ULONGLONG)v6;
    v809[0] = 8;
    v798[0] = RtlULongLongAdd((ULONGLONG)v33, 4uLL, &pullResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
LABEL_500:
      *(_QWORD *)v823 = 0LL;
      v417 = (void *)ullAugend;
      if ( ullAugend )
      {
        v418 = GetProcessHeap();
        HeapFree(v418, 0, v417);
        ullAugend = 0LL;
      }
      v836[0] = 0LL;
      v419 = (void *)v836[1];
      if ( v836[1] )
      {
        v420 = GetProcessHeap();
        HeapFree(v420, 0, v419);
        v836[1] = 0LL;
      }
      if ( v5 )
      {
        v421 = GetProcessHeap();
        HeapFree(v421, 0, v5);
      }
      if ( v6 )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v6);
      }
      if ( v2 < 0 )
      {
        goto LABEL_3;
      }
      if ( !v816 )
      {
LABEL_673:
        v3 = v842;
        v843 = v844;
        v822 = 0LL;
        goto LABEL_4;
      }
      v829 = 0LL;
      *(_OWORD *)v839 = 0LL;
      v423 = 0LL;
      v424 = 0LL;
      v425 = GetProcessHeap();
      v426 = HeapAlloc(v425, 8u, 0xA0uLL);
      if ( !v426 )
      {
        goto LABEL_665;
      }
      v423 = v426;
      *v426 = xmmword_180549C80[0];
      v426[1] = xmmword_180549C80[1];
      v426[2] = xmmword_180549C80[2];
      v426[3] = xmmword_180549C80[3];
      v426[4] = xmmword_180549C80[4];
      v426[5] = xmmword_180549C80[5];
      v426[6] = xmmword_180549C80[6];
      v426[7] = xmmword_180549C80[7];
      v426[8] = xmmword_180549C80[8];
      v426[9] = xmmword_180549C80[9];
      v427 = GetProcessHeap();
      v428 = HeapAlloc(v427, 8u, 8uLL);
      if ( !v428 )
      {
        goto LABEL_665;
      }
      *v428 = qword_180549BD8;
      v821 = __rdtsc();
      uAugend[0] = 0;
      v429 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
      v424 = v430;
      if ( v429 < 0 )
      {
        goto LABEL_665;
      }
      if ( RtlUIntAdd(0, ullAddend, uAugend) < 0 )
      {
        goto LABEL_665;
      }
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_665;
      }
      v431 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v432 | v431) < 0 )
      {
        goto LABEL_665;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_665;
      }
      v433 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v434 | v433) < 0 )
      {
        goto LABEL_665;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_665;
      }
      v435 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v436 | v435) < 0 )
      {
        goto LABEL_665;
      }
      v828[1] = uAugend[0];
      v437 = uAugend[0];
      v438 = GetProcessHeap();
      v439 = HeapAlloc(v438, 8u, v437);
      if ( !v439 )
      {
        goto LABEL_665;
      }
      v829 = (ULONGLONG)v439;
      v828[0] = 0;
      v822 = (ULONGLONG)v439;
      v799 = (ULONGLONG)v439;
      v813 = (ULONGLONG)v424;
      v811 = (ULONGLONG)v423;
      if ( RtlULongLongAdd((ULONGLONG)v439, 4uLL, &v827) < 0 || v822 + 8 > v829 + v828[1] )
      {
        goto LABEL_665;
      }
      v442 = (_DWORD *)v827;
      *(_DWORD *)v822 = v440;
      *v442 = v440;
      v443 = ++v828[0];
      if ( v829 )
      {
        v444 = (UINT *)v829;
        Src = (void *)v829;
        v816 = 0;
        if ( v443 )
        {
          while ( RtlUIntAdd(4u, *v444, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v445, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v444 = (UINT *)Src;
            ++v816;
            v813 = (ULONGLONG)v424;
            v811 = (ULONGLONG)v423;
            if ( v816 >= v446 )
            {
              goto LABEL_531;
            }
          }
          goto LABEL_665;
        }
LABEL_531:
        if ( RtlULongLongAdd((ULONGLONG)v444, 4uLL, &v827) < 0 || (unsigned __int64)v447 + v448 + 4 > v829 + v828[1] )
        {
          goto LABEL_665;
        }
        *v447 = v448;
        memcpy_0((void *)v827, v423, v448);
      }
      else if ( RtlUIntAdd(v440, v441, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v828[1], ullAddend, &v828[1]) < 0 )
      {
        goto LABEL_665;
      }
      v449 = ++v828[0];
      if ( !v424 )
      {
        goto LABEL_665;
      }
      if ( v829 )
      {
        v450 = (UINT *)v829;
        Src = (void *)v829;
        v816 = 0;
        if ( v449 )
        {
          while ( RtlUIntAdd(4u, *v450, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v451, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v450 = (UINT *)Src;
            ++v816;
            v813 = (ULONGLONG)v424;
            v811 = (ULONGLONG)v423;
            if ( v816 >= v452 )
            {
              goto LABEL_543;
            }
          }
          goto LABEL_665;
        }
LABEL_543:
        if ( RtlULongLongAdd((ULONGLONG)v450, 4uLL, &v827) < 0 || (unsigned __int64)(v453 + 3) > v829 + v828[1] )
        {
          goto LABEL_665;
        }
        *v453 = 8;
        memcpy_0((void *)v827, v424, 8uLL);
      }
      else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v828[1], ullAddend, &v828[1]) < 0 )
      {
        goto LABEL_665;
      }
      v454 = ++v828[0];
      if ( v829 )
      {
        v455 = (UINT *)v829;
        Src = (void *)v829;
        v816 = 0;
        if ( v454 )
        {
          while ( RtlUIntAdd(4u, *v455, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v456, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v455 = (UINT *)Src;
            ++v816;
            v813 = (ULONGLONG)v424;
            v811 = (ULONGLONG)v423;
            if ( v816 >= v457 )
            {
              goto LABEL_554;
            }
          }
          goto LABEL_665;
        }
LABEL_554:
        if ( RtlULongLongAdd((ULONGLONG)v455, 4uLL, &v827) < 0 || (unsigned __int64)(v458 + 3) > v829 + v828[1] )
        {
          goto LABEL_665;
        }
        v459 = (_QWORD *)v827;
        v460 = v821;
        *v458 = 8;
        *v459 = v460;
      }
      else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v828[1], ullAddend, &v828[1]) < 0 )
      {
        goto LABEL_665;
      }
      ++v828[0];
      if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_665;
      }
      v816 = ullAddend;
      if ( RtlUIntAdd(v461, v461 + 4, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v462, ullAddend, &v816) < 0 )
      {
        goto LABEL_665;
      }
      v818[0] = v816;
      v810 = 0LL;
      puResult[0] = 0;
      v800 = 0LL;
      v801 = 0LL;
      uAddend[0] = 0;
      v804 = 0LL;
      uAugend[0] = 0;
      v817 = 0LL;
      v825 = 0LL;
      Size = __rdtsc();
      v833 = 8;
      v463 = RtlUIntAdd(8u, v828[1], &v833);
      if ( v463 >= 0 )
      {
        v465 = (v833 + 7) & 0xFFFFFFF8;
        if ( v465 < v833 )
        {
          goto LABEL_665;
        }
        v833 = (v833 + 7) & 0xFFFFFFF8;
        v466 = v465;
        v467 = GetProcessHeap();
        v468 = HeapAlloc(v467, 8u, v466);
        v832 = (ULONGLONG)v468;
        if ( !v468 )
        {
          goto LABEL_665;
        }
        v822 = (ULONGLONG)v468;
        *v468 = v828[0];
        v469 = RtlULongLongAdd((ULONGLONG)v468, 4uLL, &v822);
        v821 = v470;
        v463 = v469;
        v813 = (ULONGLONG)v424;
        v811 = (ULONGLONG)v423;
        if ( v469 < 0
          || (v471 = v822,
              *(_DWORD *)v822 = v828[1],
              v472 = RtlULongLongAdd(v471, 4uLL, &v822),
              v821 = v473,
              v463 = v472,
              v813 = (ULONGLONG)v424,
              v811 = (ULONGLONG)v423,
              v472 < 0) )
        {
          v474 = GetProcessHeap();
          HeapFree(v474, 0, (LPVOID)v821);
          v464 = 0;
        }
        else
        {
          *(_QWORD *)(v833 + v473 - 8) = Size;
          memcpy_0((void *)v822, (const void *)v829, v828[1]);
          v464 = v833;
          v810 = (LPVOID)v832;
          puResult[0] = v833;
          v813 = (ULONGLONG)v424;
          v811 = (ULONGLONG)v423;
        }
      }
      v475 = v463 | 0x10000000;
      if ( v475 < 0 )
      {
LABEL_625:
        v541 = v810;
        goto LABEL_626;
      }
      v476 = (unsigned __int8 *)v810;
      lpMem = 0LL;
      if ( v810 )
      {
        pcchLength = v464;
        if ( !v464 || (Src = (void *)(v464 + 8LL), (dwBytes = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
        {
          v541 = v810;
          v475 = -805306367;
LABEL_627:
          v574 = GetProcessHeap();
          HeapFree(v574, 0, v541);
LABEL_628:
          v575 = v800;
          if ( v800 )
          {
            v576 = (void *)*((_QWORD *)v800 + 1);
            if ( v576 )
            {
              v577 = GetProcessHeap();
              HeapFree(v577, 0, v576);
              v575[1] = 0LL;
            }
            v578 = (void *)v575[3];
            if ( v578 )
            {
              v579 = GetProcessHeap();
              HeapFree(v579, 0, v578);
              v575[3] = 0LL;
            }
            v580 = (void *)v575[5];
            if ( v580 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v580);
              v575[5] = 0LL;
            }
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v575);
          }
          v583 = v801;
          if ( v801 )
          {
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v583);
          }
          v585 = v804;
          if ( v804 )
          {
            v586 = GetProcessHeap();
            HeapFree(v586, 0, v585);
          }
          v587 = v817;
          if ( v817 )
          {
            v588 = (void *)*((_QWORD *)v817 + 1);
            if ( v588 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, v588);
              v587[1] = 0LL;
            }
            v590 = (void *)v587[3];
            if ( v590 )
            {
              v591 = GetProcessHeap();
              HeapFree(v591, 0, v590);
              v587[3] = 0LL;
            }
            v592 = (void *)v587[5];
            if ( v592 )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v592);
              v587[5] = 0LL;
            }
            v594 = GetProcessHeap();
            HeapFree(v594, 0, v587);
          }
          v595 = v825;
          if ( v825 )
          {
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v595);
          }
          if ( v475 >= 0 )
          {
            if ( LODWORD(v839[0]) )
            {
              v597 = (_DWORD *)v839[1];
              if ( v839[1] )
              {
                v826 = v839[1];
                if ( RtlULongLongAdd(v839[1], 4uLL, &v826) >= 0 )
                {
                  v599 = (int *)v826;
                  if ( !*v597 )
                  {
                    v599 = 0LL;
                  }
                  if ( *v597 == 4 && *v599 >= 0 && v597 && LODWORD(v839[0]) > 1 )
                  {
                    v799 = (ULONGLONG)v597;
                    v600 = 4LL;
                    while ( RtlULongLongAdd(v598, v600, &v799) >= 0 && RtlULongLongAdd(v799, v601, &v799) >= 0 )
                    {
                      v598 = v799;
                      if ( v602 != -1 )
                      {
                        RtlULongLongAdd(v799, v600, &v799);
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
        v477 = 0;
        v812 = 0;
        v478 = 0LL;
        if ( puResult[0] )
        {
          do
          {
            v477 ^= v476[v478++];
          }
          while ( v478 < puResult[0] );
          v812 = v477;
        }
        v479 = -1;
        v861 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
        v809[0] = 0;
        v480 = dwBytes;
        v822 = dwBytes;
        v481 = v476;
        v807[0] = 0;
        v482 = 0;
        v483 = puResult[0] & 7;
        if ( (puResult[0] & 7) != 0 )
        {
          v484 = 0;
          v485 = 0;
          v816 = 0;
          v486 = 56;
          do
          {
            v487 = *v481++;
            if ( v484 >= 4 )
            {
              v485 |= v487 << v486;
            }
            else
            {
              v482 |= v487 << (v486 - 32);
            }
            v486 -= 8;
            v484 = v816 + 1;
            v809[0] = v485;
            v807[0] = v482;
            v816 = v484;
          }
          while ( (int)v484 < v483 );
          v482 ^= 0xB17A307A;
          v810 = v476;
          v488 = (_BYTE *)v822;
          v489 = v485 ^ 0x42F6B18D;
          v490 = v489;
          v813 = (ULONGLONG)v424;
          v491 = v482;
          v811 = (ULONGLONG)v423;
          v492 = 0;
          do
          {
            v826 = (ULONGLONG)(v488 + 1);
            if ( v492 >= 4 )
            {
              v490 = __ROL4__(v490, 8);
              v493 = v490;
            }
            else
            {
              v491 = __ROL4__(v491, 8);
              v493 = v491;
            }
            *v488 = v493;
            ++v492;
            v488 = (_BYTE *)v826;
          }
          while ( v492 < v483 );
          v480 = v826;
          v822 = v826;
          LODWORD(v0) = 0;
          if ( (unsigned int)v483 <= 4 )
          {
            v479 = 0;
            if ( (unsigned int)v483 < 4 )
            {
              v482 = v482 >> (8 * (4 - v483)) << (8 * (4 - v483));
              v480 = v822;
            }
          }
          else
          {
            v479 = v489 >> (8 * (8 - v483)) << (8 * (8 - v483));
            v480 = v826;
          }
        }
        v494 = puResult[0];
        v826 = (unsigned __int64)puResult[0] >> 3;
        if ( v826 )
        {
          v495 = (_BYTE *)(v480 + 7);
          v496 = WORD2(v861);
          v497 = v481 + 2;
          v498 = v826;
          v499 = v809[0];
          v500 = v807[0];
          v816 = WORD1(v861);
          LODWORD(ullAddend) = HIWORD(v861);
          do
          {
            v501 = *(v497 - 1) | (*(v497 - 2) << 8);
            v502 = v497[2] << 8;
            v503 = *v497;
            v497 += 8;
            v504 = *(v497 - 7) | ((v503 | (v501 << 8)) << 8);
            v505 = *(v497 - 3) | ((*(v497 - 4) | ((*(v497 - 5) | v502) << 8)) << 8);
            v506 = v505 ^ v479;
            v507 = v482 ^ v504 ^ (v506 - 19032);
            v508 = __ROR4__(v507, 15);
            v509 = HIDWORD(v861) ^ v507;
            v510 = (__ROR4__(v509, 7) + WORD1(v861) * v508) ^ v506;
            v511 = (v496 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
            v512 = (__ROL4__(v511, 5) + HIWORD(v861) * __ROL4__(v496 ^ v511, 4)) ^ v510;
            v513 = (HIDWORD(v861) - (v512 ^ 0xB1B54A58)) ^ v511;
            v514 = (WORD1(v861) * (v513 - 19032) - (v513 >> 6)) ^ v512;
            v515 = (19032 * (v496 ^ __ROR4__(v514, 15))) ^ v513;
            v516 = (v496 * (HIWORD(v861) + __ROR4__(~v515, 3))) ^ v514;
            v517 = (v516 - 19032 - HIDWORD(v861)) ^ v515;
            v518 = (v816 * (ullAddend ^ v517)) ^ __ROR4__(v517, 10) ^ v516;
            v519 = __ROR4__(v518, 3) ^ (v496 * __ROL4__(v518 ^ 0x4A58, 6)) ^ v517;
            v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v861))) ^ v518;
            v521 = (v520 >> 15) ^ (19032 * __ROL4__(v520 - v496, 3)) ^ (v520 >> 1) ^ (19032 * (HIWORD(v861) ^ v520)) ^ v519;
            v522 = (WORD1(v861) * (v521 - v496) - (v521 >> 13)) ^ v520;
            v523 = __ROR4__(v522, 11) ^ (v496 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
            v524 = (v523 + 1313519016 - HIWORD(v861)) ^ v522;
            v525 = (19032 * (v816 ^ v524) - __ROR4__(v524, 7)) ^ v523;
            v526 = (WORD1(v861) * __ROL4__(HIWORD(v861) ^ v525, 4) - __ROR4__(v525, 16)) ^ v524;
            v527 = (__ROR4__(v526, 4) + v496 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
            v528 = __ROR4__(v527, 9) ^ (HIWORD(v861) * __ROR4__(v527 + 1313519016, 4)) ^ v526;
            v529 = (19032 * __ROL4__(v528 ^ HIDWORD(v861), 8) - __ROL4__(v528, 2)) ^ v527;
            v530 = (WORD1(v861) * __ROR4__(HIDWORD(v861) - v529, 11) - __ROR4__(v529, 12)) ^ v528;
            v531 = (v530 >> 8) ^ (v496 * (WORD1(v861) ^ v530)) ^ v529;
            v532 = v531 ^ HIDWORD(v861) ^ v530 ^ 0xB1B54A58;
            v533 = v500 ^ v531;
            *(v495 - 4) = v533;
            v534 = v499 ^ v532;
            *v495 = v534;
            v500 = v504;
            v535 = __ROR4__(v533, 8);
            v499 = v505;
            *(v495 - 5) = v535;
            v495 += 8;
            v536 = __ROR4__(v534, 8);
            *(v495 - 9) = v536;
            v537 = __ROR4__(v535, 8);
            *(v495 - 14) = v537;
            v538 = __ROR4__(v536, 8);
            *(v495 - 10) = v538;
            v539 = __ROR4__(v537, 8);
            v540 = __ROR4__(v538, 8);
            *(v495 - 15) = v539;
            *(v495 - 11) = v540;
            v479 = __ROR4__(v540, 8);
            v482 = __ROR4__(v539, 8);
            --v498;
          }
          while ( v498 );
          v477 = v812;
          v2 = v798[0];
          LODWORD(v0) = 0;
          v423 = (void *)v811;
          v424 = (void *)v813;
          v494 = pcchLength;
        }
        v541 = v810;
        *(_QWORD *)(dwBytes + v494) = v477;
        v858 = 8LL;
        v859 = 160LL;
        v542 = GetProcessHeap();
        v860 = (ULONGLONG)HeapAlloc(v542, 8u, 0x30uLL);
        v543 = v860;
        if ( !v860 )
        {
          v544 = -1073741801;
          v545 = 0LL;
          goto LABEL_607;
        }
        *(_DWORD *)v860 = (_DWORD)Src;
        v546 = GetProcessHeap();
        v547 = HeapAlloc(v546, 8u, (unsigned int)Src);
        if ( v547 )
        {
          *(_QWORD *)(v543 + 8) = v547;
          v860 = v543;
          memcpy_0(v547, (const void *)dwBytes, (unsigned int)Src);
          v821 = (size_t)v541;
          *(_DWORD *)(v543 + 16) = 160;
          v548 = GetProcessHeap();
          v549 = HeapAlloc(v548, 8u, 0xA0uLL);
          if ( v549 )
          {
            *(_QWORD *)(v543 + 24) = v549;
            *v549 = xmmword_180549BE0[0];
            v549[1] = xmmword_180549BE0[1];
            v549[2] = xmmword_180549BE0[2];
            v549[3] = xmmword_180549BE0[3];
            v549[4] = xmmword_180549BE0[4];
            v549[5] = xmmword_180549BE0[5];
            v549[6] = xmmword_180549BE0[6];
            v549[7] = xmmword_180549BE0[7];
            v549[8] = xmmword_180549BE0[8];
            v549[9] = xmmword_180549BE0[9];
            *(_DWORD *)(v543 + 32) = 8;
            v550 = GetProcessHeap();
            v551 = HeapAlloc(v550, 8u, 8uLL);
            if ( v551 )
            {
              *(_QWORD *)(v543 + 40) = v551;
              v557 = v860;
              v544 = 0;
              **(_QWORD **)(v860 + 40) = qword_180549BD0;
              v545 = (void *)v557;
              lpMem = 0LL;
              goto LABEL_607;
            }
            v860 = v543;
            v541 = (void *)v821;
          }
        }
        v544 = -1073741801;
        v552 = v860;
        lpMem = 0LL;
        v826 = *(_QWORD *)(v860 + 8);
        if ( v826 )
        {
          v553 = GetProcessHeap();
          HeapFree(v553, 0, (LPVOID)v826);
          v552 = v860;
          *(_QWORD *)(v860 + 8) = 0LL;
        }
        v826 = *(_QWORD *)(v552 + 24);
        if ( v826 )
        {
          v554 = GetProcessHeap();
          HeapFree(v554, 0, (LPVOID)v826);
          v552 = v860;
          *(_QWORD *)(v860 + 24) = 0LL;
        }
        v826 = *(_QWORD *)(v552 + 40);
        if ( v826 )
        {
          v555 = GetProcessHeap();
          HeapFree(v555, 0, (LPVOID)v826);
          *(_QWORD *)(v860 + 40) = 0LL;
        }
        v556 = GetProcessHeap();
        HeapFree(v556, 0, (LPVOID)v860);
        v545 = 0LL;
LABEL_607:
        v810 = v541;
        v800 = v545;
        v558 = GetProcessHeap();
        HeapFree(v558, 0, (LPVOID)dwBytes);
        v559 = lpMem;
        if ( lpMem )
        {
          v826 = *((_QWORD *)lpMem + 1);
          if ( v826 )
          {
            v560 = GetProcessHeap();
            HeapFree(v560, 0, (LPVOID)v826);
            v559 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v826 = v559[3];
          if ( v826 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, (LPVOID)v826);
            v559 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v826 = v559[5];
          if ( v826 )
          {
            v562 = GetProcessHeap();
            HeapFree(v562, 0, (LPVOID)v826);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v563 = GetProcessHeap();
          HeapFree(v563, 0, lpMem);
          v564 = (UINT *)v800;
          v810 = v541;
        }
        else
        {
          v564 = (UINT *)v800;
        }
        v475 = v544 | 0x10000000;
        dwBytes = (ULONGLONG)v541;
        v799 = (ULONGLONG)v564;
        if ( v475 < 0 )
        {
          goto LABEL_626;
        }
        v565 = *v564;
        v822 = (ULONGLONG)v564;
        v807[0] = 4;
        v566 = RtlUIntAdd(4u, v565, v807);
        if ( v566 >= 0 )
        {
          v566 = RtlUIntAdd(v807[0], v567, v807);
          if ( v566 >= 0 )
          {
            v566 = RtlUIntAdd(v807[0], *(_DWORD *)(v568 + 16), v807);
            if ( v566 >= 0 )
            {
              v566 = RtlUIntAdd(v807[0], v569, v807);
              if ( v566 >= 0 )
              {
                v566 = RtlUIntAdd(v807[0], *(_DWORD *)(v570 + 32), v807);
                if ( v566 >= 0 )
                {
                  v816 = v807[0];
                  v571 = v807[0];
                  v572 = GetProcessHeap();
                  v573 = HeapAlloc(v572, 8u, v571);
                  Src = v573;
                  if ( !v573 )
                  {
LABEL_624:
                    v475 = -805306345;
                    goto LABEL_625;
                  }
                  v860 = (ULONGLONG)v573;
                  *v573 = *(_DWORD *)v822;
                  v609 = RtlULongLongAdd((ULONGLONG)v573, 4uLL, &v860);
                  v541 = (void *)dwBytes;
                  v566 = v609;
                  v810 = (LPVOID)dwBytes;
                  v811 = v611;
                  v800 = v610;
                  if ( v609 < 0 )
                  {
                    goto LABEL_681;
                  }
                  memcpy_0((void *)v860, v610[1], *(unsigned int *)v610);
                  v566 = RtlULongLongAdd(v860, *(unsigned int *)v822, &v860);
                  v811 = (ULONGLONG)Src;
                  v800 = v612;
                  v810 = v541;
                  if ( v566 < 0 )
                  {
                    goto LABEL_681;
                  }
                  v613 = v860;
                  *(_DWORD *)v860 = v612[4];
                  v614 = RtlULongLongAdd(v613, 4uLL, &v860);
                  v811 = v616;
                  v566 = v614;
                  v800 = (LPVOID)v615;
                  v810 = v541;
                  if ( v614 < 0 )
                  {
                    goto LABEL_681;
                  }
                  memcpy_0((void *)v860, *(const void **)(v615 + 24), *(unsigned int *)(v615 + 16));
                  v566 = RtlULongLongAdd(v860, *(unsigned int *)(v822 + 16), &v860);
                  v811 = (ULONGLONG)Src;
                  v800 = v617;
                  v810 = v541;
                  if ( v566 < 0 )
                  {
                    goto LABEL_681;
                  }
                  v618 = v860;
                  *(_DWORD *)v860 = v617[8];
                  v619 = RtlULongLongAdd(v618, 4uLL, &v860);
                  v811 = v621;
                  v566 = v619;
                  v800 = (LPVOID)v620;
                  v810 = v541;
                  if ( v619 < 0
                    || (memcpy_0((void *)v860, *(const void **)(v620 + 40), *(unsigned int *)(v620 + 32)),
                        v566 = RtlULongLongAdd(v860, *(unsigned int *)(v822 + 32), &v860),
                        v811 = (ULONGLONG)Src,
                        v800 = (LPVOID)v799,
                        v810 = v541,
                        v566 < 0) )
                  {
LABEL_681:
                    v622 = GetProcessHeap();
                    HeapFree(v622, 0, (LPVOID)v811);
                  }
                  else
                  {
                    v801 = Src;
                    uAddend[0] = v816;
                    v800 = (LPVOID)v799;
                    v810 = v541;
                  }
                }
              }
            }
          }
        }
        v475 = v566 | 0x10000000;
        if ( v475 < 0 )
        {
          goto LABEL_626;
        }
        v838 = 8;
        v623 = RtlUIntAdd(8u, v818[0], &v838);
        v475 = v623 | 0x10000000;
        if ( v623 < 0 )
        {
          goto LABEL_626;
        }
        v627 = (v838 + 7) & 0xFFFFFFF8;
        if ( v627 < v838 )
        {
          v475 = -1073741675;
          goto LABEL_626;
        }
        v841 = (v838 + 7) & 0xFFFFFFF8;
        v801 = v626;
        v800 = v625;
        v475 = RtlUIntAdd(v627, v624, &v841);
        if ( v475 < 0 )
        {
          goto LABEL_626;
        }
        v800 = v628;
        v801 = v629;
        if ( !v829 )
        {
          goto LABEL_689;
        }
        v800 = v628;
        v801 = v629;
        if ( v828[0] <= 1 )
        {
          goto LABEL_689;
        }
        v630 = (_DWORD *)v829;
        v799 = v829;
        v810 = v541;
        do
        {
          LODWORD(ullAddend) = *v630;
          v475 = RtlULongLongAdd((ULONGLONG)v630, 4uLL, &v799);
          if ( v475 < 0 )
          {
            goto LABEL_626;
          }
          v475 = RtlULongLongAdd(v799, (unsigned int)ullAddend, &v799);
          if ( v475 < 0 )
          {
            goto LABEL_626;
          }
          v630 = (_DWORD *)v799;
        }
        while ( v631 == -1 );
        v818[0] = *(_DWORD *)v799;
        v475 = RtlULongLongAdd(v799, 4uLL, &v799);
        if ( v475 < 0 )
        {
          goto LABEL_626;
        }
        if ( !v829 || v828[0] <= 2 )
        {
LABEL_689:
          v475 = -1073741811;
          goto LABEL_626;
        }
        v632 = (_DWORD *)v829;
        v799 = v829;
        do
        {
          LODWORD(ullAddend) = *v632;
          v475 = RtlULongLongAdd((ULONGLONG)v632, 4uLL, &v799);
          if ( v475 < 0 )
          {
            goto LABEL_626;
          }
          v475 = RtlULongLongAdd(v799, (unsigned int)ullAddend, &v799);
          if ( v475 < 0 )
          {
            goto LABEL_626;
          }
          v632 = (_DWORD *)v799;
        }
        while ( (unsigned int)(v633 + 1) < 2 );
        v475 = RtlULongLongAdd(v799, 4uLL, &v799);
        if ( v475 < 0
          || (v807[0] = 4, v475 = RtlUIntAdd(4u, v841, v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807[0], v634, v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807[0], v818[0], v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807[0], 4u, v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807[0], v635, v807), v475 < 0) )
        {
LABEL_626:
          if ( !v541 )
          {
            goto LABEL_628;
          }
          goto LABEL_627;
        }
        uAugend[0] = v807[0];
        if ( v807[0] > 0x400000 )
        {
          v475 = -2147418113;
          goto LABEL_626;
        }
        v799 = (ULONGLONG)v541;
        v638 = v637;
        v639 = v807[0];
        *(_QWORD *)v818 = v637;
        lpMem = v423;
        v860 = (ULONGLONG)v424;
        v861 = v636;
        v640 = GetProcessHeap();
        v641 = (UINT *)HeapAlloc(v640, 8u, v639);
        dwBytes = (ULONGLONG)v641;
        v642 = v641;
        if ( v641 )
        {
          if ( !v638 )
          {
            v475 = -2147024809;
            v804 = v641;
LABEL_721:
            v541 = (void *)v799;
            v800 = v861;
            v801 = *(LPVOID *)v818;
            goto LABEL_626;
          }
          v849 = uAddend[0];
          v850 = uAugend[0];
          v848[0] = v638;
          v848[1] = v641;
          v851 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
          {
            ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
            if ( ProcAddress )
            {
              v647 = ProcAddress(134LL, v848);
              v644 = uAugend[0];
              v475 = v647 | 0x10000000;
              if ( v647 >= 0 )
              {
                v644 = v850;
                v648 = v642;
                v649 = *(void **)v818;
                v650 = v423;
                v651 = (void *)v799;
                v652 = v424;
                v653 = v861;
                uAugend[0] = v850;
                goto LABEL_731;
              }
            }
            else
            {
              LastError = GetLastError();
              v475 = LastError;
              if ( LastError > 0 )
              {
                v475 = (unsigned __int16)LastError | 0x80070000;
              }
              v644 = uAugend[0];
              if ( v475 >= 0 )
              {
                v475 = -2147467259;
              }
            }
          }
          else
          {
            v643 = GetLastError();
            v475 = v643;
            if ( v643 > 0 )
            {
              v475 = (unsigned __int16)v643 | 0x80070000;
            }
            v644 = uAugend[0];
            if ( v475 >= 0 )
            {
              v475 = -2147467259;
            }
          }
          v804 = v642;
          if ( v475 == -805306333 )
          {
            v475 = -2147024774;
            goto LABEL_721;
          }
          v653 = v861;
          v648 = v642;
          v651 = (void *)v799;
          v652 = v424;
          v649 = *(void **)v818;
          v541 = (void *)v799;
          v800 = v861;
          v650 = v423;
          v801 = *(LPVOID *)v818;
          if ( v475 < 0 )
          {
            goto LABEL_626;
          }
LABEL_731:
          v832 = 0LL;
          v807[0] = 0;
          ullAddend = (ULONGLONG)v648;
          if ( v644 < 4 )
          {
            v800 = v653;
            v424 = v652;
            v423 = v650;
LABEL_733:
            v541 = v651;
LABEL_734:
            v475 = -805306306;
            v804 = v648;
            v801 = v649;
            goto LABEL_626;
          }
          puResult[0] = *v648;
          v654 = RtlULongLongAdd((ULONGLONG)v648, 4uLL, &ullAddend);
          v424 = (void *)v860;
          v655 = v654;
          v541 = v656;
          v423 = lpMem;
          v800 = v861;
          v804 = v657;
          v813 = v860;
          v811 = (ULONGLONG)lpMem;
          v810 = v656;
          v801 = v658;
          if ( v654 < 0 )
          {
            goto LABEL_790;
          }
          v659 = RtlUIntAdd(0, 4u, v807);
          v660 = v861;
          v813 = (ULONGLONG)v424;
          v804 = v648;
          v655 = v659;
          v800 = v861;
          v811 = (ULONGLONG)v423;
          v810 = v541;
          v801 = v649;
          if ( v659 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < puResult[0] )
          {
LABEL_738:
            v800 = v660;
            goto LABEL_733;
          }
          pcchLength = ullAddend;
          v826 = puResult[0];
          v655 = RtlULongLongAdd(ullAddend, puResult[0], &ullAddend);
          v804 = v661;
          v541 = v662;
          v800 = v861;
          v813 = (ULONGLONG)v424;
          v811 = (ULONGLONG)v423;
          v810 = v662;
          v801 = v663;
          if ( v655 < 0 )
          {
            goto LABEL_790;
          }
          v664 = RtlUIntAdd(v807[0], puResult[0], v807);
          v665 = v861;
          v813 = (ULONGLONG)v424;
          v804 = v648;
          v655 = v664;
          v800 = v861;
          v811 = (ULONGLONG)v423;
          v810 = v541;
          v801 = v649;
          if ( v664 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < 4 )
          {
LABEL_742:
            v800 = v665;
            goto LABEL_734;
          }
          uAddend[0] = *(_DWORD *)ullAddend;
          v655 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
          v804 = v666;
          v800 = v861;
          v813 = (ULONGLONG)v424;
          v811 = (ULONGLONG)v423;
          v810 = v541;
          v801 = v667;
          if ( v655 < 0 )
          {
            goto LABEL_790;
          }
          v668 = RtlUIntAdd(v807[0], 4u, v807);
          v660 = v861;
          v813 = (ULONGLONG)v424;
          v804 = v648;
          v655 = v668;
          v800 = v861;
          v811 = (ULONGLONG)v423;
          v810 = v541;
          v801 = v649;
          if ( v668 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < uAddend[0] )
          {
            goto LABEL_738;
          }
          Size = ullAddend;
          v821 = uAddend[0];
          v655 = RtlULongLongAdd(ullAddend, uAddend[0], &ullAddend);
          v804 = v669;
          v541 = v670;
          v800 = v861;
          v813 = (ULONGLONG)v424;
          v811 = (ULONGLONG)v423;
          v810 = v670;
          v801 = v671;
          if ( v655 < 0 )
          {
            goto LABEL_790;
          }
          v672 = RtlUIntAdd(v807[0], uAddend[0], v807);
          v665 = v861;
          v813 = (ULONGLONG)v424;
          v804 = v648;
          v655 = v672;
          v800 = v861;
          v811 = (ULONGLONG)v423;
          v810 = v541;
          v801 = v649;
          if ( v672 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < 4 )
          {
            goto LABEL_742;
          }
          v809[0] = *(_DWORD *)ullAddend;
          v655 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
          v804 = v673;
          v800 = v861;
          v813 = (ULONGLONG)v424;
          v811 = (ULONGLONG)v423;
          v810 = v541;
          v801 = v674;
          if ( v655 < 0 )
          {
            goto LABEL_790;
          }
          v675 = RtlUIntAdd(v807[0], 4u, v807);
          v660 = v861;
          v813 = (ULONGLONG)v424;
          v804 = v648;
          v655 = v675;
          v800 = v861;
          v811 = (ULONGLONG)v423;
          v810 = v541;
          v801 = v649;
          if ( v675 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < v809[0] )
          {
            goto LABEL_738;
          }
          v676 = RtlUIntAdd(v807[0], v809[0], v807);
          v811 = (ULONGLONG)v423;
          v541 = v651;
          v804 = v648;
          v655 = v676;
          v800 = v861;
          v813 = (ULONGLONG)v424;
          v810 = v651;
          v801 = v649;
          if ( v676 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] != v807[0] )
          {
            v800 = v861;
            goto LABEL_733;
          }
          if ( v809[0] + uAddend[0] + puResult[0] + 12LL != uAugend[0] )
          {
            v800 = v861;
            goto LABEL_733;
          }
          v677 = GetProcessHeap();
          v678 = HeapAlloc(v677, 8u, 0x30uLL);
          v803 = v678;
          v679 = (void *)dwBytes;
          v804 = (LPVOID)dwBytes;
          if ( !v678 )
          {
            v475 = -805306345;
            goto LABEL_721;
          }
          v655 = 0;
          v541 = (void *)v799;
          v680 = *(void **)v818;
          v681 = v861;
          v810 = (LPVOID)v799;
          v801 = *(LPVOID *)v818;
          v811 = (ULONGLONG)v423;
          v813 = (ULONGLONG)v424;
          v800 = v861;
          if ( pcchLength )
          {
            *v678 = puResult[0];
            v682 = GetProcessHeap();
            v683 = HeapAlloc(v682, 8u, v826);
            if ( !v683 )
            {
              v804 = (LPVOID)dwBytes;
              v800 = v861;
              v801 = *(LPVOID *)v818;
              v813 = (ULONGLONG)v424;
              v811 = (ULONGLONG)v423;
              v810 = v541;
LABEL_770:
              v655 = -1073741801;
              v690 = v803;
              v826 = *((_QWORD *)v803 + 1);
              if ( v826 )
              {
                v691 = GetProcessHeap();
                HeapFree(v691, 0, (LPVOID)v826);
                v690 = v803;
                *((_QWORD *)v803 + 1) = 0LL;
              }
              v826 = v690[3];
              if ( v826 )
              {
                v692 = GetProcessHeap();
                HeapFree(v692, 0, (LPVOID)v826);
                v690 = v803;
                *((_QWORD *)v803 + 3) = 0LL;
              }
              v826 = v690[5];
              if ( v826 )
              {
                v693 = GetProcessHeap();
                HeapFree(v693, 0, (LPVOID)v826);
                *((_QWORD *)v803 + 5) = 0LL;
              }
              v694 = GetProcessHeap();
              HeapFree(v694, 0, v803);
              v695 = 0LL;
              goto LABEL_780;
            }
            *((_QWORD *)v803 + 1) = v683;
            memcpy_0(v683, (const void *)pcchLength, v826);
            v678 = v803;
          }
          else
          {
            *v678 = 0;
            *((_QWORD *)v678 + 1) = 0LL;
            v804 = v679;
            v800 = v681;
            v813 = (ULONGLONG)v424;
            v811 = (ULONGLONG)v423;
            v810 = v541;
            v801 = v680;
          }
          v803 = v678;
          if ( Size )
          {
            v678[4] = uAddend[0];
            v684 = GetProcessHeap();
            v685 = HeapAlloc(v684, 8u, v821);
            if ( !v685 )
            {
              goto LABEL_770;
            }
            *((_QWORD *)v803 + 3) = v685;
            v655 = 0;
            memcpy_0(v685, (const void *)Size, v821);
            v678 = v803;
            v813 = (ULONGLONG)v424;
            v811 = (ULONGLONG)v423;
            v810 = v541;
          }
          else
          {
            v678[4] = 0;
            *((_QWORD *)v678 + 3) = 0LL;
          }
          if ( ullAddend )
          {
            v686 = v809[0];
            v678[8] = v809[0];
            v687 = v686;
            v826 = v686;
            v688 = GetProcessHeap();
            v689 = HeapAlloc(v688, 8u, v687);
            if ( !v689 )
            {
              goto LABEL_770;
            }
            *((_QWORD *)v803 + 5) = v689;
            v655 = 0;
            memcpy_0(v689, (const void *)ullAddend, v826);
            v678 = v803;
            v813 = (ULONGLONG)v424;
            v811 = (ULONGLONG)v423;
            v810 = v541;
          }
          else
          {
            v678[8] = 0;
            *((_QWORD *)v678 + 5) = 0LL;
          }
          v695 = v678;
          v832 = (ULONGLONG)v678;
LABEL_780:
          v822 = (ULONGLONG)v801;
          pcchLength = (size_t)v800;
          v826 = (ULONGLONG)v804;
          Src = v541;
          v816 = v655;
          if ( v655 >= 0 )
          {
            v696 = v695;
            v817 = v695;
            goto LABEL_791;
          }
          v696 = 0LL;
          v804 = (LPVOID)v826;
          v810 = v541;
          v817 = 0LL;
          v813 = (ULONGLONG)v424;
          v811 = (ULONGLONG)v423;
          if ( !v695 )
          {
LABEL_791:
            v475 = v655 | 0x10000000;
            if ( v475 < 0 )
            {
              goto LABEL_626;
            }
            if ( !v696 || (v821 = *((_QWORD *)v696 + 1)) == 0 || !*v696 )
            {
              v475 = -805306355;
              goto LABEL_626;
            }
            v803 = (LPVOID)(*v696 - 8LL);
            v705 = (char)v803;
            v706 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v803);
            pcchLength = (size_t)v706;
            v707 = v706;
            if ( !v706 )
            {
              goto LABEL_819;
            }
            v708 = v821;
            v709 = v817;
            v710 = 0;
            v826 = v705 & 7;
            v812 = 0;
            v711 = (ULONGLONG)v706;
            v860 = 0x7F1137FAB69605ELL;
            dwBytes = v821;
            v822 = (ULONGLONG)v706;
            if ( (v705 & 7) != 0 )
            {
              v712 = 0;
              v713 = 0;
              v714 = (unsigned __int8 *)dwBytes;
              do
              {
                v715 = *v714++;
                v809[0] = v715;
                v716 = v830;
                if ( (unsigned int)v0 >= 4 )
                {
                  v809[0] <<= v830;
                  v713 |= v809[0];
                }
                else
                {
                  v809[0] <<= v830 - 32;
                  v712 |= v809[0];
                  v716 = v830;
                }
                LODWORD(v0) = v0 + 1;
                v830 = v716 - 8;
              }
              while ( (int)v0 < (int)v826 );
              v717 = v712;
              v834 = v713;
              v718 = v713;
              uAddend[0] = v712;
              v710 = v812;
              v719 = v717 ^ 0x92F65A5;
              v2 = v798[0];
              v720 = v718 ^ 0x699A899C;
              LODWORD(v0) = 0;
              dwBytes = (ULONGLONG)v714;
              v721 = v719;
              v722 = 0;
              v723 = (_BYTE *)v822;
              v724 = v826;
              v809[0] = v720;
              v813 = (ULONGLONG)v424;
              v811 = (ULONGLONG)v423;
              v810 = v541;
              do
              {
                v826 = (ULONGLONG)(v723 + 1);
                if ( v722 >= 4 )
                {
                  v720 = __ROL4__(v720, 8);
                  v725 = v720;
                }
                else
                {
                  v721 = __ROL4__(v721, 8);
                  v725 = v721;
                }
                *v723 = v725;
                ++v722;
                v723 = (_BYTE *)v826;
              }
              while ( v722 < (int)v724 );
              v707 = (DirectUI *)pcchLength;
              v711 = v826;
              v709 = v817;
              v822 = v826;
              if ( v724 > 4 )
              {
                v711 = v822;
                v809[0] = v809[0] >> (8 * (8 - v724)) << (8 * (8 - v724));
LABEL_810:
                v708 = dwBytes;
                goto LABEL_811;
              }
              v809[0] = 0;
              if ( v724 >= 4 )
              {
                goto LABEL_810;
              }
              v708 = dwBytes;
              v719 = v719 >> (8 * (4 - v724)) << (8 * (4 - v724));
              v711 = v822;
            }
            else
            {
              uAddend[0] = 0;
              v719 = 0;
              v809[0] = 0;
            }
LABEL_811:
            v826 = (unsigned __int64)v803 >> 3;
            if ( (unsigned __int64)v803 >> 3 )
            {
              v726 = HIDWORD(v860);
              v727 = (_BYTE *)(v711 + 7);
              v728 = v809[0];
              v729 = (unsigned __int8 *)(v708 + 2);
              v730 = uAddend[0];
              v0 = v826;
              v731 = HIDWORD(v860) ^ 0xAB69605E;
              v830 = WORD2(v860);
              LODWORD(ullAddend) = WORD1(v860);
              uAugend[0] = 24670;
              do
              {
                v732 = *(v729 - 1) | (*(v729 - 2) << 8);
                v733 = v729[2] << 8;
                v734 = *v729;
                v729 += 8;
                v735 = *(v729 - 7) | ((v734 | (v732 << 8)) << 8);
                v736 = v735 ^ v719;
                v737 = *(v729 - 3) | ((*(v729 - 4) | ((*(v729 - 5) | v733) << 8)) << 8);
                v738 = v731 ^ v736 ^ v737 ^ v728;
                v739 = (__ROL4__(v738, 10) + v830 * __ROL4__(v738 + 1419157410, 5)) ^ v736;
                v740 = (WORD1(v860) * __ROR4__(v739 + v726, 9) - __ROL4__(v739, 2)) ^ v738;
                v741 = (uAugend[0] * (v740 - v830) - (v740 >> 13)) ^ v739;
                v742 = (HIWORD(v860) * __ROL4__(WORD1(v860) ^ v741, 6) - __ROL4__(v741, 2)) ^ v740;
                v743 = (v726 - (v742 ^ 0xAB69605E)) ^ v741;
                v744 = (ullAddend * (v830 ^ v743)) ^ __ROR4__(v743, 6) ^ v742;
                v745 = (__ROL4__(v744, 2) + uAugend[0] * __ROR4__(v744 + v726, 15)) ^ v743;
                v746 = (HIWORD(v860) * __ROR4__(v745 + 1419157410, 14) - __ROL4__(v745, 8)) ^ v744;
                v747 = __ROR4__(v746, 10) ^ (v830 * __ROR4__(v746 ^ 0xAB69605E, 12)) ^ v745;
                v748 = (v747 >> 10) ^ (WORD1(v860) * (v747 ^ HIWORD(v860))) ^ v746;
                v749 = (HIWORD(v860) * (uAugend[0] + __ROR4__(~v748, 5))) ^ v747;
                v750 = v748 ^ (v749 - HIWORD(v860)) ^ 0xAB69605E;
                v751 = ((v750 >> 2) + v830 * __ROL4__(HIWORD(v860) ^ v750, 2)) ^ v749;
                v752 = (__ROL4__(v751, 7) + WORD1(v860) * __ROR4__(v751 - v726, 6)) ^ v750;
                v753 = (uAugend[0] * (v830 ^ v752) + __ROR4__(v752, 9)) ^ v751;
                v754 = (__ROL4__(v753, 7) + HIWORD(v860) * __ROL4__(WORD1(v860) ^ v753, 5)) ^ v752;
                v755 = v726 ^ v754 ^ v753 ^ 0xAB69605E;
                v756 = (v830 * (__ROR4__(v755, 3) - WORD1(v860))) ^ v754;
                v757 = (uAugend[0] * __ROR4__(v756 - v726, 1) - __ROR4__(v756, 6)) ^ v755;
                v758 = (__ROL4__(v757, 14) + HIWORD(v860) * __ROL4__(v757 - 1419157410, 3)) ^ v756;
                v759 = (v830 * __ROL4__(v758 - 1419157410, 15) - __ROR4__(v758, 14)) ^ v757;
                v760 = (v759 >> 3) ^ (WORD1(v860) * (uAugend[0] ^ v759)) ^ v758;
                v761 = v834 ^ v760;
                v834 = v737;
                v762 = v730 ^ __ROL4__(v760, 2) ^ (uAugend[0] * __ROL4__(v726 ^ v760, 4));
                v730 = v735;
                v763 = v762 ^ v759;
                *(v727 - 4) = v763;
                *v727 = v761;
                v727 += 8;
                v764 = __ROR4__(v763, 8);
                *(v727 - 13) = v764;
                v765 = __ROR4__(v761, 8);
                *(v727 - 9) = v765;
                v766 = __ROR4__(v764, 8);
                *(v727 - 14) = v766;
                v767 = __ROR4__(v765, 8);
                *(v727 - 10) = v767;
                v768 = __ROR4__(v766, 8);
                v769 = __ROR4__(v767, 8);
                *(v727 - 15) = v768;
                *(v727 - 11) = v769;
                v728 = __ROR4__(v769, 8);
                v719 = __ROR4__(v768, 8);
                --v0;
              }
              while ( v0 );
              v710 = v812;
              v2 = v798[0];
              v423 = (void *)v811;
              v424 = (void *)v813;
              v541 = v810;
              v709 = v817;
              v707 = (DirectUI *)pcchLength;
            }
            v770 = 0LL;
            if ( v803 )
            {
              do
              {
                v710 ^= *((_BYTE *)v707 + v770++);
              }
              while ( v770 < (unsigned __int64)v803 );
            }
            v860 = (ULONGLONG)v801;
            Src = v800;
            v771 = v804;
            v861 = (unsigned __int8 *)v541;
            v826 = (ULONGLONG)v804;
            v817 = v709;
            if ( v710 != *(_QWORD *)((char *)v803 + v821) )
            {
              DirectUI::HFree(v707, (void *)v821);
LABEL_819:
              v475 = -805306367;
              v825 = 0LL;
              goto LABEL_626;
            }
            v809[0] = 0;
            v811 = (ULONGLONG)v707;
            if ( (unsigned int)v803 < 4 )
            {
              v772 = STATUS_DATA_ERROR;
              v801 = (LPVOID)v860;
              v825 = v707;
              v817 = v709;
LABEL_865:
              v475 = v772 | 0x10000000;
              goto LABEL_626;
            }
            v818[0] = *(_DWORD *)v707;
            v772 = RtlULongLongAdd((ULONGLONG)v707, 4uLL, &v811);
            v800 = Src;
            v801 = (LPVOID)v860;
            v825 = v773;
            v817 = v774;
            v804 = v771;
            if ( v772 < 0 )
            {
              goto LABEL_865;
            }
            v772 = RtlUIntAdd(0, 4u, v809);
            v825 = v776;
            v801 = (LPVOID)v860;
            v817 = v775;
            v804 = v771;
            v800 = v777;
            if ( v772 < 0 )
            {
              goto LABEL_865;
            }
            if ( (unsigned int)v803 - v809[0] < 4 )
            {
              goto LABEL_828;
            }
            v830 = *(_DWORD *)v811;
            v772 = RtlULongLongAdd(v811, 4uLL, &v811);
            v825 = v778;
            v801 = (LPVOID)v860;
            v817 = v779;
            v804 = v771;
            v800 = v780;
            if ( v772 < 0 )
            {
              goto LABEL_865;
            }
            v772 = RtlUIntAdd(v809[0], 4u, v809);
            v825 = v776;
            v801 = (LPVOID)v860;
            v817 = v775;
            v804 = v771;
            v800 = v777;
            if ( v772 < 0 )
            {
              goto LABEL_865;
            }
            if ( (int)v803 - v809[0] < v830 )
            {
LABEL_828:
              v800 = v777;
            }
            else
            {
              v781 = RtlUIntAdd(v809[0], v830, v809);
              v541 = v861;
              v772 = v781;
              v801 = (LPVOID)v860;
              v825 = v776;
              v817 = v775;
              v804 = v771;
              v800 = v782;
              if ( v781 < 0 )
              {
                goto LABEL_865;
              }
              v813 = v830;
              if ( (unsigned __int64)v776 + (unsigned int)v803 >= v830 + v811
                && (unsigned __int64)v776 + (unsigned int)v803 - v811 - v830 < 8 )
              {
                v783 = 0LL;
                v541 = v861;
                v772 = 0;
                v801 = (LPVOID)v860;
                pcchLength = 0LL;
                puResult[0] = 0;
                v825 = v776;
                v817 = v775;
                v804 = v771;
                v800 = v782;
                v810 = v861;
                if ( v811 )
                {
                  v822 = v811;
                  v772 = RtlULongLongAdd(v811, v813, &dwBytes);
                  v801 = (LPVOID)v860;
                  v825 = v785;
                  v817 = v784;
                  v804 = v771;
                  v800 = Src;
                  v810 = v541;
                  if ( v772 < 0 )
                  {
LABEL_864:
                    v541 = v810;
                    goto LABEL_865;
                  }
                  v801 = (LPVOID)v860;
                  v787 = v786;
                  v825 = v785;
                  v817 = v784;
                  v804 = v771;
                  v800 = Src;
                  v810 = v541;
                  if ( v786 < dwBytes )
                  {
                    v788 = v826;
                    v789 = v784;
                    v825 = v785;
                    v817 = v784;
                    v790 = (unsigned __int8 *)Src;
                    v801 = (LPVOID)v860;
                    v804 = (LPVOID)v826;
                    v800 = Src;
                    v810 = v541;
                    while ( 1 )
                    {
                      v799 = v788;
                      Src = v825;
                      v832 = (ULONGLONG)v541;
                      v861 = v790;
                      v772 = RtlULongLongAdd(v787, 4uLL, &v821);
                      if ( v772 < 0 )
                      {
                        break;
                      }
                      if ( v821 > dwBytes )
                      {
                        goto LABEL_848;
                      }
                      v772 = RtlUIntAdd(4u, *v791, (UINT *)&ullAddend);
                      if ( v772 < 0 )
                      {
                        goto LABEL_865;
                      }
                      v772 = RtlULongLongAdd(v822, (unsigned int)ullAddend, &v860);
                      v825 = v793;
                      v788 = v799;
                      v804 = (LPVOID)v799;
                      v810 = (LPVOID)v832;
                      v817 = v789;
                      v800 = v790;
                      v801 = v792;
                      if ( v772 < 0 )
                      {
                        break;
                      }
                      v787 = v860;
                      v541 = (void *)v832;
                      v794 = dwBytes;
                      v822 = v860;
                      v817 = v789;
                      v804 = (LPVOID)v799;
                      v800 = v790;
                      v801 = v792;
                      if ( v860 > dwBytes )
                      {
                        v772 = STATUS_INVALID_PARAMETER;
                        v825 = Src;
                        goto LABEL_865;
                      }
                      ++puResult[0];
                      v825 = Src;
                      v810 = (LPVOID)v832;
                      if ( v860 >= dwBytes )
                      {
                        v825 = Src;
                        v800 = v861;
                        v817 = v789;
                        v804 = (LPVOID)v799;
                        v810 = (LPVOID)v832;
                        v801 = v792;
                        goto LABEL_850;
                      }
                    }
LABEL_860:
                    if ( v772 >= 0 )
                    {
                      v541 = v810;
                      if ( v818[0] != LODWORD(v839[0]) )
                      {
                        v772 = STATUS_DATA_ERROR;
                      }
                      goto LABEL_865;
                    }
                    goto LABEL_864;
                  }
                  v794 = dwBytes;
LABEL_850:
                  if ( v787 != v794 )
                  {
LABEL_848:
                    v772 = STATUS_INVALID_PARAMETER;
                    goto LABEL_865;
                  }
                  v783 = 0LL;
                }
                if ( v830 )
                {
                  v795 = GetProcessHeap();
                  v796 = v813;
                  pcchLength = (size_t)HeapAlloc(v795, 8u, v813);
                  v783 = (void *)pcchLength;
                  if ( !pcchLength )
                  {
                    v772 = STATUS_NO_MEMORY;
                    goto LABEL_865;
                  }
                  v772 = 0;
                }
                else
                {
                  v796 = v813;
                }
                if ( v811 )
                {
                  memcpy_0(v783, (const void *)v811, v796);
                  v783 = (void *)pcchLength;
                }
                LODWORD(v839[0]) = puResult[0];
                v839[1] = (ULONGLONG)v783;
                goto LABEL_860;
              }
              v541 = v861;
              v800 = v782;
            }
            v772 = STATUS_DATA_ERROR;
            v801 = (LPVOID)v860;
            v825 = v776;
            v817 = v775;
            v804 = v771;
            goto LABEL_865;
          }
          v697 = (_QWORD *)v832;
          v698 = *(void **)(v832 + 8);
          if ( v698 )
          {
            v699 = GetProcessHeap();
            HeapFree(v699, 0, v698);
            v697[1] = 0LL;
          }
          v700 = (void *)v697[3];
          if ( v700 )
          {
            v701 = GetProcessHeap();
            HeapFree(v701, 0, v700);
            v697[3] = 0LL;
          }
          v702 = (void *)v697[5];
          if ( v702 )
          {
            v703 = GetProcessHeap();
            HeapFree(v703, 0, v702);
            v697[5] = 0LL;
          }
          v704 = GetProcessHeap();
          HeapFree(v704, 0, v697);
          v541 = Src;
          v655 = v816;
          v804 = (LPVOID)v826;
          v800 = (LPVOID)pcchLength;
          v801 = (LPVOID)v822;
          v817 = 0LL;
          v813 = (ULONGLONG)v424;
          v811 = (ULONGLONG)v423;
          v810 = Src;
LABEL_790:
          v696 = 0LL;
          goto LABEL_791;
        }
        goto LABEL_624;
      }
LABEL_665:
      *(_QWORD *)v828 = 0LL;
      v603 = (void *)v829;
      if ( v829 )
      {
        v604 = GetProcessHeap();
        HeapFree(v604, 0, v603);
        v829 = 0LL;
      }
      v839[0] = 0LL;
      v605 = (void *)v839[1];
      if ( v839[1] )
      {
        v606 = GetProcessHeap();
        HeapFree(v606, 0, v605);
        v839[1] = 0LL;
      }
      if ( v423 )
      {
        v607 = GetProcessHeap();
        HeapFree(v607, 0, v423);
      }
      if ( v424 )
      {
        v608 = GetProcessHeap();
        HeapFree(v608, 0, v424);
      }
      goto LABEL_673;
    }
    if ( v860 + 8 > ullAugend + v823[1] )
    {
      goto LABEL_491;
    }
    v36 = (_DWORD *)pullResult;
    *(_DWORD *)v860 = 4;
    *v36 = 0;
    v37 = ++v823[0];
    if ( !v35 )
    {
      goto LABEL_465;
    }
    if ( ullAugend )
    {
      v40 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v799 = ullAugend;
      puResult[0] = 0;
      if ( v37 )
      {
        while ( 1 )
        {
          v798[0] = RtlUIntAdd(4u, *v40, uAddend);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v798[0] = RtlULongLongAdd(dwBytes, uAddend[0], &v799);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          if ( ++puResult[0] >= v42 )
          {
            break;
          }
          v40 = (UINT *)v799;
          dwBytes = v799;
        }
        v813 = (ULONGLONG)v5;
        v40 = (UINT *)v799;
        dwBytes = v799;
        v811 = (ULONGLONG)v6;
        v809[0] = v41;
        v810 = v34;
      }
      v798[0] = RtlULongLongAdd((ULONGLONG)v40, 4uLL, &pullResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) == 0 )
      {
        if ( v43 + dwBytes + 4 > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        *(_DWORD *)dwBytes = v43;
        memcpy_0((void *)pullResult, v5, v43);
        v39 = v823[0];
        goto LABEL_35;
      }
    }
    else
    {
      v798[0] = RtlUIntAdd(4u, v35, puResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v38 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v39 = v823[0];
      v2 = v38;
      v798[0] = v38;
      if ( v38 >= 0 )
      {
LABEL_35:
        v823[0] = ++v39;
        goto LABEL_46;
      }
    }
    if ( v2 < 0 )
    {
      goto LABEL_500;
    }
LABEL_46:
    if ( v6 )
    {
      if ( !v809[0] )
      {
        goto LABEL_465;
      }
    }
    else if ( v809[0] )
    {
      goto LABEL_465;
    }
    if ( ullAugend )
    {
      v46 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v39 )
      {
        do
        {
          v798[0] = RtlUIntAdd(4u, *v46, uAddend);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v798[0] = RtlULongLongAdd(v47, uAddend[0], &dwBytes);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v46 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v48 );
        v811 = (ULONGLONG)v6;
        v813 = (ULONGLONG)v5;
        v810 = v34;
      }
      v798[0] = RtlULongLongAdd((ULONGLONG)v46, 4uLL, &pullResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)v50 + v49 + 4 > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        *v50 = v49;
        if ( v6 )
        {
          memcpy_0((void *)pullResult, v6, v49);
        }
        v45 = v823[0];
        goto LABEL_53;
      }
    }
    else
    {
      v798[0] = RtlUIntAdd(4u, v809[0], puResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v44 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v45 = v823[0];
      v2 = v44;
      v798[0] = v44;
      if ( v44 >= 0 )
      {
LABEL_53:
        v823[0] = ++v45;
        goto LABEL_65;
      }
    }
    if ( v2 < 0 )
    {
      goto LABEL_500;
    }
LABEL_65:
    if ( ullAugend )
    {
      v54 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v45 )
      {
        do
        {
          v798[0] = RtlUIntAdd(4u, *v54, uAddend);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v798[0] = RtlULongLongAdd(v55, uAddend[0], &dwBytes);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v54 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v56 );
        v811 = (ULONGLONG)v6;
        v813 = (ULONGLONG)v5;
        v810 = v34;
      }
      v798[0] = RtlULongLongAdd((ULONGLONG)v54, 4uLL, &pullResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v57 + 3) > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        v58 = (_QWORD *)pullResult;
        v59 = v826;
        *v57 = 8;
        *v58 = v59;
        v53 = v823[0];
        goto LABEL_68;
      }
    }
    else
    {
      v798[0] = RtlUIntAdd(4u, 8u, puResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v51 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v53 = v823[0];
      v2 = v51;
      v798[0] = v51;
      if ( v51 >= 0 )
      {
LABEL_68:
        v823[0] = v53 + 1;
        goto LABEL_78;
      }
    }
    if ( v2 < 0 )
    {
      goto LABEL_500;
    }
LABEL_78:
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v52, &dwBytes) < 0 )
    {
      goto LABEL_79;
    }
    v798[0] = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) == 0 )
    {
      if ( 2 * (_DWORD)dwBytes )
      {
        if ( !ullAugend )
        {
          v798[0] = RtlUIntAdd(4u, 2 * dwBytes, puResult);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) == 0 )
          {
            v61 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
            v60 = v823[0];
            v2 = v61;
            v798[0] = v61;
            if ( v61 >= 0 )
            {
              v60 = v823[0] + 1;
              v798[0] = 0;
              ++v823[0];
              v2 = 0;
            }
          }
          goto LABEL_96;
        }
        v62 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        puResult[0] = 0;
        if ( v60 )
        {
          do
          {
            v798[0] = RtlUIntAdd(4u, *v62, uAddend);
            v2 = v798[0];
            if ( (v798[0] & 0x80000000) != 0 )
            {
              goto LABEL_96;
            }
            v798[0] = RtlULongLongAdd(v63, uAddend[0], &dwBytes);
            v2 = v798[0];
            if ( (v798[0] & 0x80000000) != 0 )
            {
              goto LABEL_96;
            }
            v62 = (UINT *)dwBytes;
          }
          while ( ++puResult[0] < v60 );
        }
        v798[0] = RtlULongLongAdd((ULONGLONG)v62, 4uLL, &pullResult);
        v2 = v798[0];
        if ( (v798[0] & 0x80000000) != 0 )
        {
          goto LABEL_96;
        }
        if ( (unsigned __int64)v64 + v65 + 4 <= ullAugend + v823[1] )
        {
          v66 = (void *)pullResult;
          *v64 = v65;
          memcpy_0(v66, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v65);
          v60 = ++v823[0];
          goto LABEL_96;
        }
        v2 = -1073741789;
      }
      else
      {
        v2 = -1073741811;
      }
      v798[0] = v2;
    }
LABEL_96:
    if ( v2 < 0 )
    {
      goto LABEL_500;
    }
    if ( ullAugend )
    {
      v69 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v60 )
      {
        do
        {
          v798[0] = RtlUIntAdd(4u, *v69, uAddend);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v798[0] = RtlULongLongAdd(v70, uAddend[0], &dwBytes);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v69 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v71 );
        v811 = (ULONGLONG)v6;
        v813 = (ULONGLONG)v5;
        v810 = v34;
      }
      v798[0] = RtlULongLongAdd((ULONGLONG)v69, 4uLL, &pullResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v72 + 2) > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        v73 = (_DWORD *)pullResult;
        *v72 = 4;
        *v73 = 0;
        v68 = v823[0];
        goto LABEL_100;
      }
    }
    else
    {
      v798[0] = RtlUIntAdd(4u, 4u, puResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v67 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v68 = v823[0];
      v2 = v67;
      v798[0] = v67;
      if ( v67 >= 0 )
      {
LABEL_100:
        v823[0] = ++v68;
        goto LABEL_110;
      }
    }
    if ( v2 < 0 )
    {
      goto LABEL_500;
    }
LABEL_110:
    if ( ullAugend )
    {
      v75 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v68 )
      {
        do
        {
          v798[0] = RtlUIntAdd(4u, *v75, uAddend);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v798[0] = RtlULongLongAdd(v76, uAddend[0], &dwBytes);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v75 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v77 );
        v811 = (ULONGLONG)v6;
        v813 = (ULONGLONG)v5;
        v810 = v34;
      }
      v798[0] = RtlULongLongAdd((ULONGLONG)v75, 4uLL, &pullResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v78 + 2) > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        v79 = (_DWORD *)pullResult;
        *v78 = v74;
        *v79 = v74;
        goto LABEL_113;
      }
    }
    else
    {
      v798[0] = RtlUIntAdd(4u, 4u, puResult);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v798[0] = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v2 = v798[0];
      if ( (v798[0] & 0x80000000) == 0 )
      {
LABEL_113:
        ++v823[0];
        goto LABEL_123;
      }
    }
    if ( v2 < 0 )
    {
      goto LABEL_500;
    }
LABEL_123:
    v798[0] = RtlUIntAdd(v74, v74, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    uAugend[0] = puResult[0];
    v798[0] = RtlUIntAdd(v80, 8u, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(v81, puResult[0], uAugend);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v798[0] = RtlUIntAdd(v82, v82, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v798[0] = RtlUIntAdd(v83, v83, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v798[0] = RtlUIntAdd(v84, v84, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v798[0] = RtlUIntAdd(v85, v85, puResult);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v798[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v2 = v798[0];
    if ( (v798[0] & 0x80000000) != 0 )
    {
LABEL_135:
      if ( v2 < 0 )
      {
        goto LABEL_500;
      }
      v86 = ullAddend;
    }
    else
    {
      v86 = uAugend[0];
    }
    v807[0] = v86;
    v803 = 0LL;
    uAddend[0] = 0;
    v800 = 0LL;
    v801 = 0LL;
    puResult[0] = 0;
    v804 = 0LL;
    uAugend[0] = 0;
    v817 = 0LL;
    v825 = 0LL;
    pcchLength = __rdtsc();
    v835 = 8;
    v89 = RtlUIntAdd(8u, v823[1], &v835);
    if ( v89 >= 0 )
    {
      v90 = (v835 + 7) & 0xFFFFFFF8;
      if ( v90 < v835 )
      {
        v2 = -805306219;
        goto LABEL_235;
      }
      v835 = (v835 + 7) & 0xFFFFFFF8;
      v860 = (ULONGLONG)v34;
      v91 = v90;
      v809[0] = v87;
      v92 = GetProcessHeap();
      v821 = (size_t)HeapAlloc(v92, 8u, v91);
      v93 = v821;
      if ( !v821 )
      {
        v2 = -805306345;
        goto LABEL_235;
      }
      *(_DWORD *)v821 = v823[0];
      dwBytes = v93;
      v89 = RtlULongLongAdd(v93, 4uLL, &dwBytes);
      lpMem = v94;
      v34 = (void *)v860;
      v807[0] = v809[0];
      v811 = (ULONGLONG)v6;
      v813 = (ULONGLONG)v5;
      v810 = (LPVOID)v860;
      if ( v89 < 0 )
      {
        goto LABEL_145;
      }
      v95 = dwBytes;
      *(_DWORD *)dwBytes = v823[1];
      v89 = RtlULongLongAdd(v95, 4uLL, &dwBytes);
      lpMem = v96;
      v807[0] = v809[0];
      v811 = (ULONGLONG)v6;
      v813 = (ULONGLONG)v5;
      v810 = v97;
      if ( v89 < 0 )
      {
LABEL_145:
        v98 = GetProcessHeap();
        HeapFree(v98, 0, lpMem);
        v88 = 0;
      }
      else
      {
        *(_QWORD *)&v96[v835 - 8] = pcchLength;
        memcpy_0((void *)dwBytes, (const void *)ullAugend, v823[1]);
        v88 = v835;
        v803 = (LPVOID)v821;
        uAddend[0] = v835;
        v807[0] = v809[0];
        v811 = (ULONGLONG)v6;
        v813 = (ULONGLONG)v5;
        v810 = v34;
      }
    }
    v2 = v89 | 0x10000000;
    v798[0] = v2;
    if ( v2 < 0 )
    {
      goto LABEL_207;
    }
    v99 = (unsigned __int8 *)v803;
    lpMem = 0LL;
    if ( !v803 )
    {
      v2 = -805306355;
      goto LABEL_235;
    }
    if ( !v88 || (dwBytes = v88 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
    {
      v2 = -805306367;
      v798[0] = -805306367;
      goto LABEL_209;
    }
    v100 = 0;
    v812 = 0;
    v101 = 0LL;
    if ( uAddend[0] )
    {
      do
      {
        v100 ^= v99[v101++];
      }
      while ( v101 < uAddend[0] );
      v812 = v100;
    }
    v799 = (ULONGLONG)Src;
    v102 = -1;
    v861 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
    v809[0] = 0;
    v103 = v99;
    v798[0] = 0;
    v104 = 0;
    v105 = uAddend[0] & 7;
    if ( (uAddend[0] & 7) != 0 )
    {
      v106 = 0;
      v107 = 56;
      do
      {
        v108 = *v103++;
        v809[0] = v108;
        if ( (unsigned int)v0 >= 4 )
        {
          v809[0] <<= v107;
          v106 |= v809[0];
        }
        else
        {
          v809[0] <<= v107 - 32;
          v104 |= v809[0];
        }
        LODWORD(v0) = v0 + 1;
        v809[0] = v106;
        v107 -= 8;
        v798[0] = v104;
      }
      while ( (int)v0 < v105 );
      v104 ^= 0xB17A307A;
      v109 = (_BYTE *)v799;
      v110 = v106 ^ 0x42F6B18D;
      v803 = v99;
      v111 = 0;
      v811 = (ULONGLONG)v6;
      v112 = v104;
      v813 = (ULONGLONG)v5;
      v113 = v110;
      v810 = v34;
      do
      {
        pcchLength = (size_t)(v109 + 1);
        if ( v111 >= 4 )
        {
          v113 = __ROL4__(v113, 8);
          v114 = v113;
        }
        else
        {
          v112 = __ROL4__(v112, 8);
          v114 = v112;
        }
        *v109 = v114;
        ++v111;
        v109 = (_BYTE *)pcchLength;
      }
      while ( v111 < v105 );
      v99 = (unsigned __int8 *)v803;
      v799 = pcchLength;
      LODWORD(v0) = 0;
      if ( (unsigned int)v105 <= 4 )
      {
        v102 = 0;
        if ( (unsigned int)v105 < 4 )
        {
          v104 = v104 >> (8 * (4 - v105)) << (8 * (4 - v105));
        }
      }
      else
      {
        v102 = v110 >> (8 * (8 - v105)) << (8 * (8 - v105));
      }
    }
    pcchLength = (unsigned __int64)uAddend[0] >> 3;
    if ( pcchLength )
    {
      v115 = v103 + 2;
      v116 = pcchLength;
      v117 = (_BYTE *)(v799 + 7);
      v118 = v809[0];
      v119 = v798[0];
      v120 = WORD2(v861);
      LODWORD(ullAddend) = WORD1(v861);
      do
      {
        v121 = *(v115 - 1) | (*(v115 - 2) << 8);
        v122 = v115[2] << 8;
        v123 = *v115;
        v115 += 8;
        v124 = *(v115 - 7) | ((v123 | (v121 << 8)) << 8);
        v125 = *(v115 - 3) | ((*(v115 - 4) | ((*(v115 - 5) | v122) << 8)) << 8);
        v126 = v125 ^ v102;
        v127 = v104 ^ v124 ^ (v126 - 19032);
        v128 = __ROR4__(v127, 15);
        v129 = HIDWORD(v861) ^ v127;
        v130 = (__ROR4__(v129, 7) + WORD1(v861) * v128) ^ v126;
        v131 = (v120 * __ROR4__(v130 - 1313519016, 9) - __ROR4__(v130, 10)) ^ v129;
        v132 = (__ROL4__(v131, 5) + HIWORD(v861) * __ROL4__(v131 ^ v120, 4)) ^ v130;
        v133 = (HIDWORD(v861) - (v132 ^ 0xB1B54A58)) ^ v131;
        v134 = (WORD1(v861) * (v133 - 19032) - (v133 >> 6)) ^ v132;
        v135 = (19032 * (v120 ^ __ROR4__(v134, 15))) ^ v133;
        v136 = (v120 * (HIWORD(v861) + __ROR4__(~v135, 3))) ^ v134;
        v137 = (v136 - 19032 - HIDWORD(v861)) ^ v135;
        v138 = (ullAddend * (v137 ^ HIWORD(v861))) ^ __ROR4__(v137, 10) ^ v136;
        v139 = __ROR4__(v138, 3) ^ (v120 * __ROL4__(v138 ^ 0x4A58, 6)) ^ v137;
        v140 = (19032 * (__ROR4__(v139, 15) - HIWORD(v861))) ^ v138;
        v141 = (v140 >> 15) ^ (19032 * __ROL4__(v140 - v120, 3)) ^ (v140 >> 1) ^ (19032 * (v140 ^ HIWORD(v861))) ^ v139;
        v142 = (WORD1(v861) * (v141 - v120) - (v141 >> 13)) ^ v140;
        v143 = __ROR4__(v142, 11) ^ (v120 * __ROR4__(-1313519016 - v142, 9)) ^ v141;
        v144 = (v143 + 1313519016 - HIWORD(v861)) ^ v142;
        v145 = (19032 * (v144 ^ WORD1(v861)) - __ROR4__(v144, 7)) ^ v143;
        v146 = (WORD1(v861) * __ROL4__(v145 ^ HIWORD(v861), 4) - __ROR4__(v145, 16)) ^ v144;
        v147 = (__ROR4__(v146, 4) + v120 * __ROR4__(-1313519016 - v146, 10)) ^ v145;
        v148 = __ROR4__(v147, 9) ^ (HIWORD(v861) * __ROR4__(v147 + 1313519016, 4)) ^ v146;
        v149 = (19032 * __ROL4__(HIDWORD(v861) ^ v148, 8) - __ROL4__(v148, 2)) ^ v147;
        v150 = (WORD1(v861) * __ROR4__(HIDWORD(v861) - v149, 11) - __ROR4__(v149, 12)) ^ v148;
        v151 = (v150 >> 8) ^ (v120 * (v150 ^ WORD1(v861))) ^ v149;
        v152 = v151 ^ 0xB1B54A58;
        v153 = v119 ^ v151;
        *(v117 - 4) = v153;
        v119 = v124;
        v154 = v118 ^ HIDWORD(v861) ^ v152 ^ v150;
        v155 = __ROR4__(v153, 8);
        *v117 = v154;
        v118 = v125;
        *(v117 - 5) = v155;
        v117 += 8;
        v156 = __ROR4__(v154, 8);
        *(v117 - 9) = v156;
        v157 = __ROR4__(v155, 8);
        *(v117 - 14) = v157;
        v158 = __ROR4__(v156, 8);
        *(v117 - 10) = v158;
        v159 = __ROR4__(v157, 8);
        v160 = __ROR4__(v158, 8);
        *(v117 - 15) = v159;
        *(v117 - 11) = v160;
        v102 = __ROR4__(v160, 8);
        v104 = __ROR4__(v159, 8);
        --v116;
      }
      while ( v116 );
      v100 = v812;
      v5 = (void *)v813;
      LODWORD(v0) = 0;
      v6 = (void *)v811;
      v34 = v810;
      v99 = (unsigned __int8 *)v803;
    }
    v809[0] = v807[0];
    pcchLength = (size_t)v99;
    *(_QWORD *)((char *)Src + uAddend[0]) = v100;
    v856 = 8LL;
    v857 = 160LL;
    v161 = GetProcessHeap();
    v162 = HeapAlloc(v161, 8u, 0x30uLL);
    v860 = (ULONGLONG)v162;
    if ( !v162 )
    {
      v163 = -1073741801;
      goto LABEL_189;
    }
    v807[0] = v809[0];
    *v162 = dwBytes;
    v803 = v99;
    v164 = GetProcessHeap();
    v165 = HeapAlloc(v164, 8u, (unsigned int)dwBytes);
    if ( v165 )
    {
      v167 = v860;
      *(_QWORD *)(v860 + 8) = v165;
      v168 = *(void **)(v167 + 8);
      v860 = v167;
      memcpy_0(v168, Src, (unsigned int)dwBytes);
      v861 = v99;
      v169 = v860;
      lpMem = v34;
      uAddend[0] = v807[0];
      *(_DWORD *)(v860 + 16) = 160;
      v170 = GetProcessHeap();
      v171 = HeapAlloc(v170, 8u, 0xA0uLL);
      if ( !v171 )
      {
LABEL_181:
        v163 = -1073741801;
        v175 = v860;
        lpMem = 0LL;
        pcchLength = *(_QWORD *)(v860 + 8);
        if ( pcchLength )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, (LPVOID)pcchLength);
          v175 = v860;
          *(_QWORD *)(v860 + 8) = 0LL;
        }
        pcchLength = *(_QWORD *)(v175 + 24);
        if ( pcchLength )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, (LPVOID)pcchLength);
          v175 = v860;
          *(_QWORD *)(v860 + 24) = 0LL;
        }
        pcchLength = *(_QWORD *)(v175 + 40);
        if ( pcchLength )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, (LPVOID)pcchLength);
          *(_QWORD *)(v860 + 40) = 0LL;
        }
        v179 = GetProcessHeap();
        HeapFree(v179, 0, (LPVOID)v860);
LABEL_189:
        v810 = v34;
        v181 = GetProcessHeap();
        HeapFree(v181, 0, Src);
        v182 = lpMem;
        if ( lpMem )
        {
          pcchLength = *((_QWORD *)lpMem + 1);
          if ( pcchLength )
          {
            v183 = GetProcessHeap();
            HeapFree(v183, 0, (LPVOID)pcchLength);
            v182 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          pcchLength = v182[3];
          if ( pcchLength )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, (LPVOID)pcchLength);
            v182 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          pcchLength = v182[5];
          if ( pcchLength )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, (LPVOID)pcchLength);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v186 = GetProcessHeap();
          HeapFree(v186, 0, lpMem);
          v187 = (UINT *)v800;
          v188 = v803;
          v189 = v807[0];
          v810 = v34;
        }
        else
        {
          v188 = v803;
          v187 = (UINT *)v800;
          v189 = v807[0];
        }
        v2 = v163 | 0x10000000;
        ullAddend = (ULONGLONG)v188;
        v798[0] = v2;
        v811 = (ULONGLONG)v34;
        v809[0] = v189;
        v799 = (ULONGLONG)v187;
        if ( v2 < 0 )
        {
          goto LABEL_208;
        }
        v190 = *v187;
        dwBytes = (ULONGLONG)v187;
        v798[0] = 4;
        v192 = RtlUIntAdd(4u, v190, v798);
        if ( v192 >= 0 )
        {
          v192 = RtlUIntAdd(v798[0], v191, v798);
          if ( v192 >= 0 )
          {
            v192 = RtlUIntAdd(v798[0], *(_DWORD *)(v193 + 16), v798);
            if ( v192 >= 0 )
            {
              v192 = RtlUIntAdd(v798[0], v194, v798);
              if ( v192 >= 0 )
              {
                v192 = RtlUIntAdd(v798[0], *(_DWORD *)(v195 + 32), v798);
                if ( v192 >= 0 )
                {
                  uAddend[0] = v798[0];
                  v196 = v798[0];
                  v197 = GetProcessHeap();
                  v198 = HeapAlloc(v197, 8u, v196);
                  Src = v198;
                  if ( !v198 )
                  {
                    goto LABEL_206;
                  }
                  v860 = (ULONGLONG)v198;
                  *v198 = *(_DWORD *)dwBytes;
                  v213 = RtlULongLongAdd((ULONGLONG)v198, 4uLL, &v860);
                  v34 = (void *)v811;
                  v192 = v213;
                  v813 = v215;
                  v803 = (LPVOID)ullAddend;
                  v800 = v214;
                  v807[0] = v809[0];
                  v810 = (LPVOID)v811;
                  if ( v213 >= 0 )
                  {
                    memcpy_0((void *)v860, v214[1], *(unsigned int *)v214);
                    v192 = RtlULongLongAdd(v860, *(unsigned int *)dwBytes, &v860);
                    v813 = (ULONGLONG)Src;
                    v800 = v216;
                    v807[0] = v809[0];
                    v810 = v34;
                    v803 = (LPVOID)ullAddend;
                    if ( v192 >= 0 )
                    {
                      v217 = v860;
                      *(_DWORD *)v860 = v216[4];
                      v192 = RtlULongLongAdd(v217, 4uLL, &v860);
                      v813 = v219;
                      v800 = (LPVOID)v218;
                      v807[0] = v809[0];
                      v810 = v34;
                      v803 = v220;
                      if ( v192 >= 0 )
                      {
                        memcpy_0((void *)v860, *(const void **)(v218 + 24), *(unsigned int *)(v218 + 16));
                        v192 = RtlULongLongAdd(v860, *(unsigned int *)(dwBytes + 16), &v860);
                        v813 = (ULONGLONG)Src;
                        v800 = v221;
                        v807[0] = v809[0];
                        v810 = v34;
                        v803 = (LPVOID)ullAddend;
                        if ( v192 >= 0 )
                        {
                          v222 = v860;
                          *(_DWORD *)v860 = v221[8];
                          v192 = RtlULongLongAdd(v222, 4uLL, &v860);
                          v813 = v224;
                          v800 = (LPVOID)v223;
                          v807[0] = v809[0];
                          v810 = v34;
                          v803 = v225;
                          if ( v192 >= 0 )
                          {
                            memcpy_0((void *)v860, *(const void **)(v223 + 40), *(unsigned int *)(v223 + 32));
                            v192 = RtlULongLongAdd(v860, *(unsigned int *)(dwBytes + 32), &v860);
                            v807[0] = v809[0];
                            v813 = (ULONGLONG)Src;
                            v803 = (LPVOID)ullAddend;
                            v800 = (LPVOID)v799;
                            v810 = v34;
                            if ( v192 >= 0 )
                            {
                              v801 = Src;
                              v188 = (void *)ullAddend;
                              puResult[0] = uAddend[0];
                              v226 = v809[0];
                              v800 = (LPVOID)v799;
                              v810 = v34;
                              v803 = (LPVOID)ullAddend;
                              goto LABEL_245;
                            }
                          }
                        }
                      }
                    }
                  }
                  v227 = GetProcessHeap();
                  HeapFree(v227, 0, (LPVOID)v813);
                  v188 = v803;
                }
              }
            }
          }
        }
        v226 = v807[0];
LABEL_245:
        v2 = v192 | 0x10000000;
        v798[0] = v2;
        if ( v2 >= 0 )
        {
          v837 = 8;
          v228 = RtlUIntAdd(8u, v226, &v837);
          v2 = v228 | 0x10000000;
          v798[0] = v228 | 0x10000000;
          if ( v228 >= 0 )
          {
            v232 = (v837 + 7) & 0xFFFFFFF8;
            if ( v232 < v837 )
            {
              v2 = -1073741675;
LABEL_359:
              v798[0] = v2;
              goto LABEL_208;
            }
            v840 = (v837 + 7) & 0xFFFFFFF8;
            v801 = v231;
            v803 = v188;
            v800 = v230;
            v798[0] = RtlUIntAdd(v232, v229, &v840);
            v2 = v798[0];
            if ( (v798[0] & 0x80000000) != 0 )
            {
              goto LABEL_208;
            }
            v800 = v233;
            v803 = v188;
            v801 = v234;
            if ( !ullAugend || (v800 = v233, v803 = v188, v801 = v234, v823[0] <= 1) )
            {
LABEL_252:
              v2 = -1073741811;
              goto LABEL_359;
            }
            v235 = (_DWORD *)ullAugend;
            v799 = ullAugend;
            uAddend[0] = 0;
            v810 = v34;
            do
            {
              LODWORD(ullAddend) = *v235;
              v798[0] = RtlULongLongAdd((ULONGLONG)v235, 4uLL, &v799);
              v2 = v798[0];
              if ( (v798[0] & 0x80000000) != 0 )
              {
                goto LABEL_208;
              }
              v798[0] = RtlULongLongAdd(v799, (unsigned int)ullAddend, &v799);
              v2 = v798[0];
              if ( (v798[0] & 0x80000000) != 0 )
              {
                goto LABEL_208;
              }
              v235 = (_DWORD *)v799;
              ++uAddend[0];
            }
            while ( !uAddend[0] );
            v818[0] = *(_DWORD *)v799;
            v798[0] = RtlULongLongAdd(v799, 4uLL, &v799);
            v2 = v798[0];
            if ( (v798[0] & 0x80000000) == 0 )
            {
              if ( !ullAugend || v823[0] <= 2 )
              {
                goto LABEL_252;
              }
              v236 = (_DWORD *)ullAugend;
              v799 = ullAugend;
              uAddend[0] = 0;
              do
              {
                LODWORD(ullAddend) = *v236;
                v798[0] = RtlULongLongAdd((ULONGLONG)v236, 4uLL, &v799);
                v2 = v798[0];
                if ( (v798[0] & 0x80000000) != 0 )
                {
                  goto LABEL_208;
                }
                v798[0] = RtlULongLongAdd(v799, (unsigned int)ullAddend, &v799);
                v2 = v798[0];
                if ( (v798[0] & 0x80000000) != 0 )
                {
                  goto LABEL_208;
                }
                v236 = (_DWORD *)v799;
                ++uAddend[0];
              }
              while ( uAddend[0] < 2 );
              LODWORD(ullAddend) = *(_DWORD *)v799;
              v798[0] = RtlULongLongAdd(v799, 4uLL, &v799);
              v2 = v798[0];
              if ( (v798[0] & 0x80000000) != 0 )
              {
                goto LABEL_208;
              }
              v807[0] = 4;
              v798[0] = RtlUIntAdd(4u, v840, v807);
              v2 = v798[0];
              if ( (v798[0] & 0x80000000) != 0 )
              {
                goto LABEL_271;
              }
              v798[0] = RtlUIntAdd(v807[0], v237, v807);
              v2 = v798[0];
              if ( (v798[0] & 0x80000000) != 0
                || (v798[0] = RtlUIntAdd(v807[0], v818[0], v807), v2 = v798[0], (v798[0] & 0x80000000) != 0)
                || (v798[0] = RtlUIntAdd(v807[0], 4u, v807), v2 = v798[0], (v798[0] & 0x80000000) != 0)
                || (v798[0] = RtlUIntAdd(v807[0], ullAddend, v807), v2 = v798[0], (v798[0] & 0x80000000) != 0) )
              {
LABEL_271:
                if ( v2 < 0 )
                {
                  goto LABEL_208;
                }
                v240 = v845;
              }
              else
              {
                v240 = v807[0];
              }
              uAugend[0] = v240;
              if ( v240 > 0x400000 )
              {
                v2 = -2147418113;
                goto LABEL_359;
              }
              lpMem = v34;
              v241 = v239;
              v242 = v240;
              v799 = v239;
              v860 = (ULONGLONG)v188;
              v861 = (unsigned __int8 *)v5;
              *(_QWORD *)v818 = v6;
              ullAddend = v238;
              v243 = GetProcessHeap();
              v244 = (UINT *)HeapAlloc(v243, 8u, v242);
              dwBytes = (ULONGLONG)v244;
              v245 = v244;
              if ( v244 )
              {
                if ( !v241 )
                {
                  v2 = -2147024809;
                  v804 = v244;
LABEL_287:
                  v34 = lpMem;
                  v800 = (LPVOID)ullAddend;
LABEL_288:
                  v188 = (void *)v860;
                  v803 = (LPVOID)v860;
                  v801 = (LPVOID)v799;
                  v798[0] = v2;
                  goto LABEL_208;
                }
                v246 = uAugend[0];
                v853 = puResult[0];
                v854 = uAugend[0];
                v852[0] = v241;
                v852[1] = v244;
                v855 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                {
                  v248 = GetProcAddress(phModule, "NtQuerySystemInformation");
                  if ( v248 )
                  {
                    v250 = v248(134LL, v852);
                    uAugend[0] = v246;
                    v2 = v250 | 0x10000000;
                    v798[0] = v250 | 0x10000000;
                    if ( v250 >= 0 )
                    {
                      v251 = v245;
                      v252 = (void *)v799;
                      v253 = v6;
                      v254 = lpMem;
                      v255 = v861;
                      uAugend[0] = v854;
                      v256 = (void *)v860;
LABEL_298:
                      pcchLength = 0LL;
                      v807[0] = 0;
                      *(_QWORD *)v798 = v251;
                      if ( uAugend[0] < 4 )
                      {
                        v6 = v253;
                        v800 = (LPVOID)ullAddend;
                        v5 = v255;
                        v188 = v256;
                        v803 = v256;
                        v34 = v254;
LABEL_300:
                        v2 = -805306306;
                        v804 = v251;
                        v798[0] = -805306306;
                        v801 = v252;
                        goto LABEL_208;
                      }
                      puResult[0] = *v251;
                      v257 = RtlULongLongAdd((ULONGLONG)v251, 4uLL, (ULONGLONG *)v798);
                      v6 = *(void **)v818;
                      v258 = v257;
                      v5 = v861;
                      v34 = lpMem;
                      v800 = (LPVOID)ullAddend;
                      v803 = (LPVOID)v860;
                      v188 = (void *)v860;
                      v804 = v259;
                      v811 = *(_QWORD *)v818;
                      v813 = (ULONGLONG)v861;
                      v810 = lpMem;
                      v801 = v260;
                      if ( v257 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v258 = RtlUIntAdd(0, 4u, v807);
                      v804 = v251;
                      v800 = (LPVOID)ullAddend;
                      v261 = v188;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < puResult[0] )
                      {
LABEL_304:
                        v188 = v261;
LABEL_305:
                        v800 = (LPVOID)ullAddend;
                        v803 = v261;
                        goto LABEL_300;
                      }
                      v832 = *(_QWORD *)v798;
                      Src = (void *)puResult[0];
                      v258 = RtlULongLongAdd(*(ULONGLONG *)v798, puResult[0], (ULONGLONG *)v798);
                      v804 = v262;
                      v800 = (LPVOID)ullAddend;
                      v803 = (LPVOID)v860;
                      v188 = (void *)v860;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v801 = v263;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v258 = RtlUIntAdd(v807[0], puResult[0], v807);
                      v804 = v251;
                      v800 = (LPVOID)ullAddend;
                      v261 = v188;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < 4 )
                      {
                        goto LABEL_305;
                      }
                      uAddend[0] = **(_DWORD **)v798;
                      v258 = RtlULongLongAdd(*(ULONGLONG *)v798, 4uLL, (ULONGLONG *)v798);
                      v804 = v264;
                      v800 = (LPVOID)ullAddend;
                      v803 = v188;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v801 = v265;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v258 = RtlUIntAdd(v807[0], 4u, v807);
                      v804 = v251;
                      v800 = (LPVOID)ullAddend;
                      v261 = v188;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < uAddend[0] )
                      {
                        goto LABEL_304;
                      }
                      v821 = *(_QWORD *)v798;
                      Size = uAddend[0];
                      v258 = RtlULongLongAdd(*(ULONGLONG *)v798, uAddend[0], (ULONGLONG *)v798);
                      v804 = v266;
                      v800 = (LPVOID)ullAddend;
                      v803 = (LPVOID)v860;
                      v188 = (void *)v860;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v801 = v267;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v258 = RtlUIntAdd(v807[0], uAddend[0], v807);
                      v804 = v251;
                      v800 = (LPVOID)ullAddend;
                      v261 = v188;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < 4 )
                      {
                        goto LABEL_305;
                      }
                      v809[0] = **(_DWORD **)v798;
                      v258 = RtlULongLongAdd(*(ULONGLONG *)v798, 4uLL, (ULONGLONG *)v798);
                      v804 = v268;
                      v800 = (LPVOID)ullAddend;
                      v803 = v188;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v801 = v269;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v258 = RtlUIntAdd(v807[0], 4u, v807);
                      v804 = v251;
                      v800 = (LPVOID)ullAddend;
                      v261 = v188;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < v809[0] )
                      {
                        goto LABEL_304;
                      }
                      v258 = RtlUIntAdd(v807[0], v809[0], v807);
                      v800 = (LPVOID)ullAddend;
                      v804 = v251;
                      v188 = (void *)v860;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      v803 = (LPVOID)v860;
                      v801 = v252;
                      if ( v258 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] != v807[0] || v809[0] + uAddend[0] + puResult[0] + 12LL != uAugend[0] )
                      {
                        v800 = (LPVOID)ullAddend;
                        v188 = (void *)v860;
                        v803 = (LPVOID)v860;
                        goto LABEL_300;
                      }
                      v270 = GetProcessHeap();
                      *(_QWORD *)uAugend = HeapAlloc(v270, 8u, 0x30uLL);
                      v271 = *(_QWORD **)uAugend;
                      if ( !*(_QWORD *)uAugend )
                      {
                        v2 = -805306345;
                        v804 = (LPVOID)dwBytes;
                        v800 = (LPVOID)ullAddend;
                        goto LABEL_288;
                      }
                      v258 = 0;
                      v272 = (void *)v799;
                      v273 = (void *)v860;
                      v800 = (LPVOID)ullAddend;
                      v804 = (LPVOID)dwBytes;
                      v801 = (LPVOID)v799;
                      v803 = (LPVOID)v860;
                      v810 = v34;
                      v813 = (ULONGLONG)v5;
                      v811 = (ULONGLONG)v6;
                      if ( v832 )
                      {
                        **(_DWORD **)uAugend = puResult[0];
                        v274 = GetProcessHeap();
                        v275 = HeapAlloc(v274, 8u, (SIZE_T)Src);
                        if ( !v275 )
                        {
                          v804 = (LPVOID)dwBytes;
                          v800 = (LPVOID)ullAddend;
                          v803 = (LPVOID)v860;
                          v801 = (LPVOID)v799;
                          v811 = (ULONGLONG)v6;
                          v813 = (ULONGLONG)v5;
                          v810 = v34;
LABEL_335:
                          v258 = STATUS_NO_MEMORY;
                          v283 = *(_QWORD **)uAugend;
                          v821 = *(_QWORD *)(*(_QWORD *)uAugend + 8LL);
                          if ( v821 )
                          {
                            v284 = GetProcessHeap();
                            HeapFree(v284, 0, (LPVOID)v821);
                            v283 = *(_QWORD **)uAugend;
                            *(_QWORD *)(*(_QWORD *)uAugend + 8LL) = 0LL;
                          }
                          v821 = v283[3];
                          if ( v821 )
                          {
                            v285 = GetProcessHeap();
                            HeapFree(v285, 0, (LPVOID)v821);
                            v283 = *(_QWORD **)uAugend;
                            *(_QWORD *)(*(_QWORD *)uAugend + 24LL) = 0LL;
                          }
                          v821 = v283[5];
                          if ( v821 )
                          {
                            v286 = GetProcessHeap();
                            HeapFree(v286, 0, (LPVOID)v821);
                            *(_QWORD *)(*(_QWORD *)uAugend + 40LL) = 0LL;
                          }
                          v287 = GetProcessHeap();
                          HeapFree(v287, 0, *(LPVOID *)uAugend);
                          v288 = 0LL;
                          goto LABEL_345;
                        }
                        *(_QWORD *)(*(_QWORD *)uAugend + 8LL) = v275;
                        memcpy_0(v275, (const void *)v832, (size_t)Src);
                        v271 = *(_QWORD **)uAugend;
                      }
                      else
                      {
                        v804 = (LPVOID)dwBytes;
                        v276 = (void *)ullAddend;
                        **(_DWORD **)uAugend = 0;
                        v800 = v276;
                        v271[1] = 0LL;
                        v811 = (ULONGLONG)v6;
                        v813 = (ULONGLONG)v5;
                        v810 = v34;
                        v803 = v273;
                        v801 = v272;
                      }
                      *(_QWORD *)uAugend = v271;
                      if ( v821 )
                      {
                        *((_DWORD *)v271 + 4) = uAddend[0];
                        v277 = GetProcessHeap();
                        v278 = HeapAlloc(v277, 8u, Size);
                        if ( !v278 )
                        {
                          goto LABEL_335;
                        }
                        *(_QWORD *)(*(_QWORD *)uAugend + 24LL) = v278;
                        v258 = 0;
                        memcpy_0(v278, (const void *)v821, Size);
                        v271 = *(_QWORD **)uAugend;
                        v811 = (ULONGLONG)v6;
                        v813 = (ULONGLONG)v5;
                        v810 = v34;
                      }
                      else
                      {
                        *((_DWORD *)v271 + 4) = 0;
                        v271[3] = 0LL;
                      }
                      if ( *(_QWORD *)v798 )
                      {
                        v279 = v809[0];
                        *((_DWORD *)v271 + 8) = v809[0];
                        v280 = v279;
                        v821 = v279;
                        v281 = GetProcessHeap();
                        v282 = HeapAlloc(v281, 8u, v280);
                        if ( !v282 )
                        {
                          goto LABEL_335;
                        }
                        *(_QWORD *)(*(_QWORD *)uAugend + 40LL) = v282;
                        v258 = 0;
                        memcpy_0(v282, *(const void **)v798, v821);
                        v271 = *(_QWORD **)uAugend;
                        v811 = (ULONGLONG)v6;
                        v813 = (ULONGLONG)v5;
                        v810 = v34;
                      }
                      else
                      {
                        *((_DWORD *)v271 + 8) = 0;
                        v271[5] = 0LL;
                      }
                      v288 = (unsigned int *)v271;
                      pcchLength = (size_t)v271;
LABEL_345:
                      v188 = v803;
                      Size = (SIZE_T)v800;
                      v821 = (size_t)v804;
                      v860 = (ULONGLONG)v801;
                      v799 = (ULONGLONG)v803;
                      dwBytes = (ULONGLONG)v34;
                      puResult[0] = v258;
                      if ( v258 >= 0 )
                      {
                        v289 = v288;
                        v817 = v288;
                        goto LABEL_356;
                      }
                      v289 = 0LL;
                      v804 = (LPVOID)v821;
                      v800 = (LPVOID)Size;
                      v188 = v803;
                      v817 = 0LL;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = v34;
                      if ( !v288 )
                      {
LABEL_356:
                        v2 = v258 | 0x10000000;
                        v798[0] = v2;
                        if ( v2 < 0 )
                        {
                          goto LABEL_208;
                        }
                        if ( !v289 || (Size = *((_QWORD *)v289 + 1)) == 0 || !*v289 )
                        {
                          v2 = -805306355;
                          goto LABEL_359;
                        }
                        *(_QWORD *)v807 = *v289 - 8LL;
                        v298 = v807[0];
                        v299 = DirectUI::HAlloc(*(DirectUI **)v807);
                        v821 = (size_t)v299;
                        if ( !v299 )
                        {
                          goto LABEL_386;
                        }
                        v301 = Size;
                        v302 = (ULONGLONG)v299;
                        v799 = (ULONGLONG)v299;
                        LOBYTE(v300) = 0;
                        v812 = 0;
                        v860 = 0x7F1137FAB69605ELL;
                        pcchLength = v298 & 7;
                        dwBytes = Size;
                        if ( (v298 & 7) == 0 )
                        {
                          v316 = 0;
                          uAddend[0] = -1;
                          v315 = 0;
                          v307 = 0;
LABEL_378:
                          pcchLength = *(_QWORD *)v807 >> 3;
                          if ( *(_QWORD *)v807 >> 3 )
                          {
                            v317 = (_BYTE *)(v302 + 7);
                            v318 = uAddend[0];
                            v319 = (unsigned __int8 *)(v301 + 2);
                            v320 = HIDWORD(v860);
                            uAugend[0] = WORD2(v860);
                            LODWORD(ullAddend) = HIDWORD(v860) ^ 0xAB69605E;
                            v321 = pcchLength;
                            v322 = HIDWORD(v860) ^ 0xAB69605E;
                            v818[0] = WORD1(v860);
                            v809[0] = 24670;
                            do
                            {
                              v323 = *(v319 - 1) | (*(v319 - 2) << 8);
                              v324 = v319[2] << 8;
                              v325 = *v319;
                              v319 += 8;
                              v326 = *(v319 - 7) | ((v325 | (v323 << 8)) << 8);
                              v327 = v326 ^ v307;
                              v328 = *(v319 - 3) | ((*(v319 - 4) | ((*(v319 - 5) | v324) << 8)) << 8);
                              v329 = v322 ^ v327 ^ v328 ^ v315;
                              v330 = (__ROL4__(v329, 10) + uAugend[0] * __ROL4__(v329 + 1419157410, 5)) ^ v327;
                              v331 = (WORD1(v860) * __ROR4__(v320 + v330, 9) - __ROL4__(v330, 2)) ^ v329;
                              v332 = (v809[0] * (v331 - uAugend[0]) - (v331 >> 13)) ^ v330;
                              v333 = (HIWORD(v860) * __ROL4__(WORD1(v860) ^ v332, 6) - __ROL4__(v332, 2)) ^ v331;
                              v334 = (v320 - (v333 ^ 0xAB69605E)) ^ v332;
                              v335 = (v818[0] * (uAugend[0] ^ v334)) ^ __ROR4__(v334, 6) ^ v333;
                              v336 = (__ROL4__(v335, 2) + v809[0] * __ROR4__(v320 + v335, 15)) ^ v334;
                              v337 = (HIWORD(v860) * __ROR4__(v336 + 1419157410, 14) - __ROL4__(v336, 8)) ^ v335;
                              v338 = __ROR4__(v337, 10) ^ (uAugend[0] * __ROR4__(v337 ^ 0xAB69605E, 12)) ^ v336;
                              v339 = (v338 >> 10) ^ (WORD1(v860) * (HIWORD(v860) ^ v338)) ^ v337;
                              v340 = (HIWORD(v860) * (v809[0] + __ROR4__(~v339, 5))) ^ v338;
                              v341 = (v340 - HIWORD(v860)) ^ 0xAB69605E ^ v339;
                              v342 = ((v341 >> 2) + uAugend[0] * __ROL4__(HIWORD(v860) ^ v341, 2)) ^ v340;
                              v343 = (__ROL4__(v342, 7) + WORD1(v860) * __ROR4__(v342 - v320, 6)) ^ v341;
                              v344 = (v809[0] * (uAugend[0] ^ v343) + __ROR4__(v343, 9)) ^ v342;
                              v345 = (__ROL4__(v344, 7) + HIWORD(v860) * __ROL4__(WORD1(v860) ^ v344, 5)) ^ v343;
                              v346 = v322 ^ v345 ^ v344;
                              v347 = (uAugend[0] * (__ROR4__(v346, 3) - WORD1(v860))) ^ v345;
                              v348 = (v809[0] * __ROR4__(v347 - v320, 1) - __ROR4__(v347, 6)) ^ v346;
                              v349 = (__ROL4__(v348, 14) + HIWORD(v860) * __ROL4__(v348 - 1419157410, 3)) ^ v347;
                              v350 = (uAugend[0] * __ROL4__(v349 - 1419157410, 15) - __ROR4__(v349, 14)) ^ v348;
                              v351 = (v350 >> 3) ^ (WORD1(v860) * (v809[0] ^ v350)) ^ v349;
                              v352 = v351 ^ v320;
                              v353 = v351;
                              v354 = v318 ^ v351;
                              v318 = v328;
                              v355 = v316 ^ __ROL4__(v353, 2) ^ (v809[0] * __ROL4__(v352, 4));
                              v316 = v326;
                              v356 = v355 ^ v350;
                              *(v317 - 4) = v356;
                              *v317 = v354;
                              v317 += 8;
                              v357 = __ROR4__(v356, 8);
                              *(v317 - 13) = v357;
                              v358 = __ROR4__(v354, 8);
                              *(v317 - 9) = v358;
                              v359 = __ROR4__(v357, 8);
                              *(v317 - 14) = v359;
                              v360 = __ROR4__(v358, 8);
                              *(v317 - 10) = v360;
                              v361 = __ROR4__(v359, 8);
                              v362 = __ROR4__(v360, 8);
                              *(v317 - 15) = v361;
                              *(v317 - 11) = v362;
                              v315 = __ROR4__(v362, 8);
                              v307 = __ROR4__(v361, 8);
                              --v321;
                            }
                            while ( v321 );
                            v300 = v812;
                            v5 = (void *)v813;
                            LODWORD(v0) = 0;
                            v6 = (void *)v811;
                            v34 = v810;
                          }
                          for ( i = 0LL; i < *(_QWORD *)v807; ++i )
                          {
                            LOBYTE(v300) = *(_BYTE *)(i + v821) ^ v300;
                          }
                          ullAddend = (ULONGLONG)v800;
                          v811 = (ULONGLONG)v803;
                          v860 = (ULONGLONG)v801;
                          v861 = (unsigned __int8 *)v34;
                          v799 = (ULONGLONG)v804;
                          if ( (unsigned __int8)v300 != *(_QWORD *)(*(_QWORD *)v807 + Size) )
                          {
                            DirectUI::HFree((DirectUI *)v821, (void *)v300);
LABEL_386:
                            v2 = -805306367;
                            v825 = 0LL;
                            v798[0] = -805306367;
                            goto LABEL_207;
                          }
                          v809[0] = 0;
                          *(_QWORD *)uAddend = v821;
                          if ( v807[0] < 4 )
                          {
                            v364 = STATUS_DATA_ERROR;
                            v188 = (void *)v811;
                            v803 = (LPVOID)v811;
                            v825 = (LPVOID)v821;
                            v800 = (LPVOID)ullAddend;
LABEL_434:
                            v2 = v364 | 0x10000000;
                            goto LABEL_359;
                          }
                          v818[0] = *(_DWORD *)v821;
                          v364 = RtlULongLongAdd(v821, 4uLL, (ULONGLONG *)uAddend);
                          v804 = v365;
                          v188 = (void *)v811;
                          v800 = (LPVOID)ullAddend;
                          v801 = (LPVOID)v860;
                          v825 = v366;
                          v817 = v367;
                          v803 = (LPVOID)v811;
                          if ( v364 < 0 )
                          {
                            goto LABEL_434;
                          }
                          v364 = RtlUIntAdd(0, 4u, v809);
                          v801 = (LPVOID)v860;
                          v825 = v369;
                          v817 = v368;
                          v804 = (LPVOID)v799;
                          v800 = (LPVOID)ullAddend;
                          v803 = v188;
                          if ( v364 < 0 )
                          {
                            goto LABEL_434;
                          }
                          if ( v807[0] - v809[0] < 4 )
                          {
                            v804 = (LPVOID)v799;
                            v800 = (LPVOID)ullAddend;
LABEL_396:
                            v364 = STATUS_DATA_ERROR;
                            v801 = (LPVOID)v860;
                            v817 = v368;
                            v825 = v369;
                            v803 = v188;
                            goto LABEL_434;
                          }
                          uAugend[0] = **(_DWORD **)uAddend;
                          v364 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                          v825 = v370;
                          v804 = (LPVOID)v799;
                          v800 = (LPVOID)ullAddend;
                          v801 = (LPVOID)v860;
                          v817 = v371;
                          v803 = v188;
                          if ( v364 < 0 )
                          {
                            goto LABEL_434;
                          }
                          v364 = RtlUIntAdd(v809[0], 4u, v809);
                          v801 = (LPVOID)v860;
                          v825 = v369;
                          v817 = v368;
                          v804 = (LPVOID)v799;
                          v800 = (LPVOID)ullAddend;
                          v803 = v188;
                          if ( v364 < 0 )
                          {
                            goto LABEL_434;
                          }
                          if ( v807[0] - v809[0] < uAugend[0] )
                          {
                            v804 = (LPVOID)v799;
                            v800 = (LPVOID)ullAddend;
LABEL_401:
                            v188 = (void *)v811;
                            goto LABEL_396;
                          }
                          v364 = RtlUIntAdd(v809[0], uAugend[0], v809);
                          v188 = (void *)v811;
                          v801 = (LPVOID)v860;
                          v825 = v369;
                          v817 = v368;
                          v804 = (LPVOID)v799;
                          v800 = (LPVOID)ullAddend;
                          v803 = (LPVOID)v811;
                          if ( v364 < 0 )
                          {
                            goto LABEL_434;
                          }
                          if ( (unsigned __int64)v369 + v807[0] < (unsigned __int64)uAugend[0] + *(_QWORD *)uAddend
                            || (unsigned __int64)v369 + v807[0] - *(_QWORD *)uAddend - uAugend[0] >= 8 )
                          {
                            v34 = v861;
                            v804 = (LPVOID)v799;
                            v800 = (LPVOID)ullAddend;
                            goto LABEL_401;
                          }
                          v364 = 0;
                          v34 = v861;
                          v803 = (LPVOID)v811;
                          v801 = (LPVOID)v860;
                          Size = 0LL;
                          puResult[0] = 0;
                          v825 = v369;
                          v817 = v368;
                          v804 = (LPVOID)v799;
                          v800 = (LPVOID)ullAddend;
                          v810 = v861;
                          if ( *(_QWORD *)uAddend )
                          {
                            *(_QWORD *)v809 = *(_QWORD *)uAddend;
                            v364 = RtlULongLongAdd(*(ULONGLONG *)uAddend, uAugend[0], (ULONGLONG *)v807);
                            v801 = (LPVOID)v860;
                            v803 = (LPVOID)v811;
                            v825 = v373;
                            v817 = v372;
                            v804 = (LPVOID)v799;
                            v800 = (LPVOID)ullAddend;
                            v810 = v34;
                            if ( v364 < 0 )
                            {
LABEL_432:
                              v34 = v810;
                              goto LABEL_433;
                            }
                            v188 = (void *)v811;
                            v803 = (LPVOID)v811;
                            v801 = (LPVOID)v860;
                            v825 = v373;
                            v817 = v372;
                            v804 = (LPVOID)v799;
                            v800 = (LPVOID)ullAddend;
                            v810 = v34;
                            if ( *(_QWORD *)v809 < *(_QWORD *)v807 )
                            {
                              v374 = v372;
                              v825 = v373;
                              v375 = v799;
                              v801 = (LPVOID)v860;
                              v376 = (void *)ullAddend;
                              v817 = v374;
                              v804 = (LPVOID)v799;
                              v800 = (LPVOID)ullAddend;
                              v810 = v34;
                              v803 = (LPVOID)v811;
                              while ( 1 )
                              {
                                v860 = v375;
                                lpMem = v376;
                                v799 = (ULONGLONG)v374;
                                dwBytes = (ULONGLONG)v825;
                                v364 = RtlULongLongAdd(*(ULONGLONG *)v809, 4uLL, &v832);
                                if ( v364 < 0 )
                                {
                                  break;
                                }
                                if ( v832 > *(_QWORD *)v807 )
                                {
                                  goto LABEL_417;
                                }
                                v364 = RtlUIntAdd(4u, *v377, (UINT *)&ullAddend);
                                if ( v364 < 0 )
                                {
                                  goto LABEL_434;
                                }
                                v364 = RtlULongLongAdd(v378, (unsigned int)ullAddend, &v811);
                                v810 = v34;
                                v825 = (LPVOID)dwBytes;
                                v817 = (LPVOID)v799;
                                v804 = (LPVOID)v860;
                                v800 = lpMem;
                                v803 = v188;
                                v801 = v379;
                                if ( v364 < 0 )
                                {
                                  goto LABEL_432;
                                }
                                v380 = v811;
                                v381 = *(DirectUI **)v807;
                                *(_QWORD *)v809 = v811;
                                v803 = v188;
                                v801 = v379;
                                v825 = (LPVOID)dwBytes;
                                if ( v811 > *(_QWORD *)v807 )
                                {
                                  v364 = STATUS_INVALID_PARAMETER;
                                  v817 = (LPVOID)v799;
                                  v804 = (LPVOID)v860;
                                  v800 = lpMem;
                                  goto LABEL_434;
                                }
                                ++puResult[0];
                                v374 = (void *)v799;
                                v375 = v860;
                                v376 = lpMem;
                                v817 = (LPVOID)v799;
                                v804 = (LPVOID)v860;
                                v800 = lpMem;
                                v810 = v34;
                                if ( v811 >= *(_QWORD *)v807 )
                                {
                                  v825 = (LPVOID)dwBytes;
                                  v804 = (LPVOID)v860;
                                  v817 = (LPVOID)v799;
                                  v800 = lpMem;
                                  v810 = v34;
                                  v803 = v188;
                                  v801 = v379;
                                  goto LABEL_419;
                                }
                              }
LABEL_428:
                              if ( v364 >= 0 )
                              {
                                v34 = v810;
                                if ( v818[0] != LODWORD(v836[0]) )
                                {
                                  v364 = STATUS_DATA_ERROR;
                                }
                                goto LABEL_433;
                              }
                              goto LABEL_432;
                            }
                            v380 = *(_QWORD *)v809;
                            v381 = *(DirectUI **)v807;
LABEL_419:
                            if ( (DirectUI *)v380 != v381 )
                            {
LABEL_417:
                              v364 = STATUS_INVALID_PARAMETER;
                              goto LABEL_434;
                            }
                          }
                          v382 = uAugend[0];
                          if ( uAugend[0] )
                          {
                            v383 = GetProcessHeap();
                            Size = (SIZE_T)HeapAlloc(v383, 8u, uAugend[0]);
                            v384 = (void *)Size;
                            if ( !Size )
                            {
                              v364 = STATUS_NO_MEMORY;
LABEL_433:
                              v188 = v803;
                              goto LABEL_434;
                            }
                            v382 = uAugend[0];
                            v364 = 0;
                          }
                          else
                          {
                            v384 = 0LL;
                          }
                          if ( *(_QWORD *)uAddend )
                          {
                            memcpy_0(v384, *(const void **)uAddend, v382);
                          }
                          v836[1] = Size;
                          LODWORD(v836[0]) = puResult[0];
                          goto LABEL_428;
                        }
                        uAugend[0] = 0;
                        v300 = 0LL;
                        v303 = (unsigned __int8 *)dwBytes;
                        puResult[0] = 56;
                        do
                        {
                          v304 = *v303++;
                          v809[0] = v304;
                          v305 = puResult[0];
                          if ( uAugend[0] >= 4 )
                          {
                            v809[0] <<= SLOBYTE(puResult[0]);
                            LODWORD(v0) = v809[0] | v0;
                          }
                          else
                          {
                            v809[0] <<= LOBYTE(puResult[0]) - 32;
                            v300 = v809[0] | (unsigned int)v300;
                            v305 = puResult[0];
                          }
                          ++uAugend[0];
                          puResult[0] = v305 - 8;
                        }
                        while ( (int)uAugend[0] < (int)pcchLength );
                        v306 = v300;
                        uAddend[0] = v0;
                        v809[0] = v300;
                        LOBYTE(v300) = v812;
                        v307 = v306 ^ 0x92F65A5;
                        v308 = v0 ^ 0x699A899C;
                        dwBytes = (ULONGLONG)v303;
                        LODWORD(v0) = 0;
                        v309 = (_BYTE *)v799;
                        v310 = v307;
                        v311 = pcchLength;
                        v312 = 0;
                        v818[0] = v308;
                        v811 = (ULONGLONG)v6;
                        v813 = (ULONGLONG)v5;
                        v810 = v34;
                        do
                        {
                          v313 = (ULONGLONG)(v309 + 1);
                          if ( v312 >= 4 )
                          {
                            v308 = __ROL4__(v308, 8);
                            v314 = v308;
                          }
                          else
                          {
                            v310 = __ROL4__(v310, 8);
                            v314 = v310;
                          }
                          ++v312;
                          *v309++ = v314;
                        }
                        while ( v312 < (int)v311 );
                        v302 = v313;
                        v799 = v313;
                        if ( v311 <= 4 )
                        {
                          v315 = 0;
                          if ( v311 < 4 )
                          {
                            v301 = dwBytes;
                            v307 = v307 >> (8 * (4 - v311)) << (8 * (4 - v311));
                            v302 = v799;
                            goto LABEL_377;
                          }
                        }
                        else
                        {
                          v315 = v818[0] >> (8 * (8 - v311)) << (8 * (8 - v311));
                          v302 = v313;
                        }
                        v301 = dwBytes;
LABEL_377:
                        v316 = v809[0];
                        goto LABEL_378;
                      }
                      v290 = (_QWORD *)pcchLength;
                      v291 = *(void **)(pcchLength + 8);
                      if ( v291 )
                      {
                        v292 = GetProcessHeap();
                        HeapFree(v292, 0, v291);
                        v290[1] = 0LL;
                      }
                      v293 = (void *)v290[3];
                      if ( v293 )
                      {
                        v294 = GetProcessHeap();
                        HeapFree(v294, 0, v293);
                        v290[3] = 0LL;
                      }
                      v295 = (void *)v290[5];
                      if ( v295 )
                      {
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v295);
                        v290[5] = 0LL;
                      }
                      v297 = GetProcessHeap();
                      HeapFree(v297, 0, v290);
                      v34 = (void *)dwBytes;
                      v188 = (void *)v799;
                      v258 = puResult[0];
                      v804 = (LPVOID)v821;
                      v800 = (LPVOID)Size;
                      v801 = (LPVOID)v860;
                      v817 = 0LL;
                      v811 = (ULONGLONG)v6;
                      v813 = (ULONGLONG)v5;
                      v810 = (LPVOID)dwBytes;
                      v803 = (LPVOID)v799;
LABEL_355:
                      v289 = 0LL;
                      goto LABEL_356;
                    }
                  }
                  else
                  {
                    v249 = GetLastError();
                    v2 = v249;
                    if ( v249 > 0 )
                    {
                      v2 = (unsigned __int16)v249 | 0x80070000;
                    }
                    uAugend[0] = v246;
                    if ( v2 >= 0 )
                    {
                      v2 = -2147467259;
                    }
                    v798[0] = v2;
                  }
                }
                else
                {
                  v247 = GetLastError();
                  v2 = v247;
                  if ( v247 > 0 )
                  {
                    v2 = (unsigned __int16)v247 | 0x80070000;
                  }
                  if ( v2 >= 0 )
                  {
                    v2 = -2147467259;
                  }
                  v798[0] = v2;
                }
                v804 = v245;
                if ( v2 == -805306333 )
                {
                  v5 = v861;
                  v2 = -2147024774;
                  goto LABEL_287;
                }
                v251 = v245;
                v255 = v861;
                v253 = v6;
                v254 = lpMem;
                v5 = v861;
                v252 = (void *)v799;
                v34 = lpMem;
                v800 = (LPVOID)ullAddend;
                v256 = (void *)v860;
                v803 = (LPVOID)v860;
                v188 = (void *)v860;
                v801 = (LPVOID)v799;
                if ( v2 < 0 )
                {
                  goto LABEL_208;
                }
                goto LABEL_298;
              }
LABEL_206:
              v34 = v810;
              v2 = -805306345;
              v798[0] = -805306345;
LABEL_207:
              v188 = v803;
            }
          }
        }
LABEL_208:
        if ( !v188 )
        {
LABEL_210:
          v200 = v800;
          if ( v800 )
          {
            pcchLength = *((_QWORD *)v800 + 1);
            if ( pcchLength )
            {
              v201 = GetProcessHeap();
              HeapFree(v201, 0, (LPVOID)pcchLength);
              v200 = v800;
              *((_QWORD *)v800 + 1) = 0LL;
            }
            pcchLength = v200[3];
            if ( pcchLength )
            {
              v202 = GetProcessHeap();
              HeapFree(v202, 0, (LPVOID)pcchLength);
              v200 = v800;
              *((_QWORD *)v800 + 3) = 0LL;
            }
            pcchLength = v200[5];
            if ( pcchLength )
            {
              v203 = GetProcessHeap();
              HeapFree(v203, 0, (LPVOID)pcchLength);
              *((_QWORD *)v800 + 5) = 0LL;
            }
            v204 = GetProcessHeap();
            HeapFree(v204, 0, v800);
          }
          if ( v801 )
          {
            v205 = GetProcessHeap();
            HeapFree(v205, 0, v801);
          }
          if ( v804 )
          {
            v206 = GetProcessHeap();
            HeapFree(v206, 0, v804);
          }
          v207 = v817;
          if ( v817 )
          {
            pcchLength = *((_QWORD *)v817 + 1);
            if ( pcchLength )
            {
              v208 = GetProcessHeap();
              HeapFree(v208, 0, (LPVOID)pcchLength);
              v207 = v817;
              *((_QWORD *)v817 + 1) = 0LL;
            }
            pcchLength = v207[3];
            if ( pcchLength )
            {
              v209 = GetProcessHeap();
              HeapFree(v209, 0, (LPVOID)pcchLength);
              v207 = v817;
              *((_QWORD *)v817 + 3) = 0LL;
            }
            pcchLength = v207[5];
            if ( pcchLength )
            {
              v210 = GetProcessHeap();
              HeapFree(v210, 0, (LPVOID)pcchLength);
              *((_QWORD *)v817 + 5) = 0LL;
            }
            v211 = GetProcessHeap();
            HeapFree(v211, 0, v817);
          }
          if ( v825 )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, v825);
          }
          if ( v2 < 0 )
          {
            goto LABEL_500;
          }
          if ( !LODWORD(v836[0]) )
          {
LABEL_234:
            v2 = -1073425151;
            goto LABEL_235;
          }
          if ( !v836[1] )
          {
            goto LABEL_465;
          }
          pcchLength = v836[1];
          v798[0] = RtlULongLongAdd(v836[1], 4uLL, &pcchLength);
          v2 = v798[0];
          if ( (v798[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v387 = (int *)pcchLength;
          if ( !v385 )
          {
            v387 = 0LL;
          }
          if ( v385 == (_DWORD)v386 )
          {
            v2 = *v387;
            v798[0] = v2;
            if ( v2 == -805306333 )
            {
              puResult[0] = -2147024774;
            }
            else
            {
              puResult[0] = v2;
              if ( v2 != -2147024774 )
              {
                puResult[0] = v2;
                if ( v2 < 0 )
                {
                  goto LABEL_500;
                }
              }
            }
            if ( LODWORD(v836[0]) != 6 )
            {
              goto LABEL_234;
            }
            if ( v836[1] )
            {
              v388 = v836[1];
              v799 = v836[1];
              while ( 1 )
              {
                v798[0] = RtlULongLongAdd(v388, v386, &v799);
                v2 = v798[0];
                if ( (v798[0] & 0x80000000) != 0 )
                {
                  goto LABEL_500;
                }
                v798[0] = RtlULongLongAdd(v799, v389, &v799);
                v2 = v798[0];
                if ( (v798[0] & 0x80000000) != 0 )
                {
                  goto LABEL_500;
                }
                v388 = v799;
                if ( v390 != -1 )
                {
                  v798[0] = RtlULongLongAdd(v799, v386, &v799);
                  v2 = v798[0];
                  if ( (v798[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_500;
                  }
                  v393 = (size_t *)v799;
                  if ( !v391 )
                  {
                    v393 = 0LL;
                  }
                  if ( v391 != 8 )
                  {
                    goto LABEL_491;
                  }
                  pcchLength = *v393;
                  if ( !v836[1] )
                  {
                    break;
                  }
                  v394 = v836[1];
                  v799 = v836[1];
                  while ( 1 )
                  {
                    v798[0] = RtlULongLongAdd(v394, v392, &v799);
                    v2 = v798[0];
                    if ( (v798[0] & 0x80000000) != 0 )
                    {
                      goto LABEL_500;
                    }
                    v798[0] = RtlULongLongAdd(v799, v395, &v799);
                    v2 = v798[0];
                    if ( (v798[0] & 0x80000000) != 0 )
                    {
                      goto LABEL_500;
                    }
                    v394 = v799;
                    if ( (unsigned int)(v396 + 1) >= 2 )
                    {
                      v798[0] = RtlULongLongAdd(v799, v392, &v799);
                      v2 = v798[0];
                      if ( (v798[0] & 0x80000000) != 0 )
                      {
                        goto LABEL_500;
                      }
                      v399 = (UINT *)v799;
                      if ( !v397 )
                      {
                        v399 = 0LL;
                      }
                      if ( v397 != (_DWORD)v398 )
                      {
                        goto LABEL_491;
                      }
                      v818[0] = *v399;
                      if ( !v836[1] )
                      {
                        goto LABEL_465;
                      }
                      v400 = v836[1];
                      v799 = v836[1];
                      while ( 1 )
                      {
                        v798[0] = RtlULongLongAdd(v400, v398, &v799);
                        v2 = v798[0];
                        if ( (v798[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_500;
                        }
                        v798[0] = RtlULongLongAdd(v799, v401, &v799);
                        v2 = v798[0];
                        if ( (v798[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_500;
                        }
                        v400 = v799;
                        if ( (unsigned int)(v402 + 1) >= 3 )
                        {
                          v809[0] = *(_DWORD *)v799;
                          v798[0] = RtlULongLongAdd(v799, v398, &v799);
                          v2 = v798[0];
                          if ( (v798[0] & 0x80000000) != 0 )
                          {
                            goto LABEL_500;
                          }
                          v405 = v799;
                          if ( !v403 )
                          {
                            v405 = 0LL;
                          }
                          v821 = v405;
                          if ( v836[1] )
                          {
                            v406 = v836[1];
                            v799 = v836[1];
                            while ( 1 )
                            {
                              v798[0] = RtlULongLongAdd(v406, v404, &v799);
                              v2 = v798[0];
                              if ( (v798[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v798[0] = RtlULongLongAdd(v799, v407, &v799);
                              v2 = v798[0];
                              if ( (v798[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v406 = v799;
                              if ( v408 + 1 >= (unsigned int)v404 )
                              {
                                v798[0] = RtlULongLongAdd(v799, v404, &v799);
                                v2 = v798[0];
                                if ( (v798[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v411 = (UINT *)v799;
                                if ( !v409 )
                                {
                                  v411 = 0LL;
                                }
                                if ( v409 != v410 )
                                {
                                  goto LABEL_491;
                                }
                                uAddend[0] = *v411;
                                if ( !v836[1] )
                                {
                                  goto LABEL_465;
                                }
                                v412 = (_DWORD *)v836[1];
                                v799 = v836[1];
                                while ( 1 )
                                {
                                  LODWORD(ullAddend) = *v412;
                                  v798[0] = RtlULongLongAdd((ULONGLONG)v412, 4uLL, &v799);
                                  v2 = v798[0];
                                  if ( (v798[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_500;
                                  }
                                  v798[0] = RtlULongLongAdd(v799, (unsigned int)ullAddend, &v799);
                                  v2 = v798[0];
                                  if ( (v798[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_500;
                                  }
                                  v412 = (_DWORD *)v799;
                                  if ( (unsigned int)(v413 + 1) >= 5 )
                                  {
                                    v414 = RtlULongLongAdd(v799, 4uLL, &v799);
                                    v798[0] = v414;
                                    v2 = v414;
                                    if ( v414 < 0 )
                                    {
                                      v798[0] = v414;
                                      goto LABEL_500;
                                    }
                                    v416 = (UINT *)v799;
                                    if ( !v415 )
                                    {
                                      v416 = 0LL;
                                    }
                                    if ( v415 == 4 )
                                    {
                                      if ( v826 != pcchLength )
                                      {
                                        goto LABEL_234;
                                      }
                                      v816 = *v416;
                                      v842 = v818[0];
                                      if ( uAddend[0] > 4 || v809[0] > 4 )
                                      {
                                        v2 = -2147024774;
                                        goto LABEL_235;
                                      }
                                      memcpy_0(v34, (const void *)v821, v809[0]);
                                      if ( puResult[0] )
                                      {
                                        v2 = puResult[0];
                                        v798[0] = puResult[0];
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
            goto LABEL_235;
          }
LABEL_491:
          v2 = -1073741789;
          goto LABEL_235;
        }
LABEL_209:
        v199 = GetProcessHeap();
        HeapFree(v199, 0, v803);
        goto LABEL_210;
      }
      *(_QWORD *)(v169 + 24) = v171;
      v172 = *(_OWORD **)(v169 + 24);
      v807[0] = uAddend[0];
      v803 = v861;
      *v172 = xmmword_180549BE0[0];
      v172[1] = xmmword_180549BE0[1];
      v172[2] = xmmword_180549BE0[2];
      v172[3] = xmmword_180549BE0[3];
      v172[4] = xmmword_180549BE0[4];
      v172[5] = xmmword_180549BE0[5];
      v172[6] = xmmword_180549BE0[6];
      v172[7] = xmmword_180549BE0[7];
      v172[8] = xmmword_180549BE0[8];
      v172[9] = xmmword_180549BE0[9];
      *(_DWORD *)(v169 + 32) = 8;
      v173 = GetProcessHeap();
      v174 = HeapAlloc(v173, 8u, 8uLL);
      if ( v174 )
      {
        *(_QWORD *)(v169 + 40) = v174;
        v180 = (void *)v860;
        v163 = 0;
        **(_QWORD **)(v860 + 40) = qword_180549BD0;
        v800 = v180;
        lpMem = 0LL;
        goto LABEL_189;
      }
      v34 = lpMem;
      v807[0] = uAddend[0];
      v166 = v861;
      v860 = v169;
    }
    else
    {
      v807[0] = v809[0];
      v166 = (void *)pcchLength;
    }
    v803 = v166;
    goto LABEL_181;
  }
  v822 = 0LL;
  v2 = -2147024882;
LABEL_3:
  v3 = ullAddend;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v2 >= 0 && v3 == 4 )
  {
    LODWORD(v0) = *v843;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v843);
  return (_DWORD)v0 == 1;
}
