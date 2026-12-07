/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool IsPersonalizationFeatureAvailable(void)
{
  ULONGLONG v0; // r14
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
  NTSTATUS v11; // eax
  void *v12; // r10
  NTSTATUS v13; // eax
  int v14; // r9d
  NTSTATUS v15; // eax
  int v16; // r9d
  NTSTATUS v17; // eax
  size_t v18; // rdx
  int v19; // r9d
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  int v22; // r9d
  NTSTATUS v23; // eax
  int v24; // r9d
  UINT v25; // esi
  HANDLE v26; // rax
  void *v27; // rax
  void *v28; // rsi
  UINT v29; // r11d
  _DWORD *v30; // rax
  UINT v31; // r10d
  NTSTATUS v32; // eax
  UINT v33; // r10d
  UINT *v34; // rax
  UINT v35; // r9d
  UINT v36; // r10d
  unsigned int v37; // r11d
  NTSTATUS v38; // eax
  UINT v39; // r10d
  UINT *v40; // r11
  ULONGLONG v41; // r11
  UINT v42; // r10d
  unsigned int v43; // r9d
  unsigned int *v44; // r11
  NTSTATUS v45; // eax
  size_t v46; // rdx
  UINT v47; // r10d
  UINT *v48; // r9
  ULONGLONG v49; // r9
  UINT v50; // r10d
  _DWORD *v51; // r9
  _QWORD *v52; // rax
  ULONGLONG v53; // rcx
  UINT v54; // r10d
  NTSTATUS v55; // eax
  UINT *v56; // r9
  ULONGLONG v57; // r9
  _DWORD *v58; // r9
  __int64 v59; // r11
  void *v60; // rcx
  NTSTATUS v61; // eax
  ULONGLONG v62; // r11
  UINT v63; // r10d
  UINT *v64; // r9
  ULONGLONG v65; // r9
  UINT v66; // r10d
  _DWORD *v67; // r9
  _DWORD *v68; // rax
  UINT v69; // r11d
  UINT *v70; // r9
  ULONGLONG v71; // r9
  UINT v72; // r10d
  UINT *v73; // r9
  _DWORD *v74; // rax
  UINT v75; // ecx
  UINT v76; // r9d
  UINT v77; // r11d
  UINT v78; // r11d
  UINT v79; // r11d
  UINT v80; // r11d
  UINT v81; // r9d
  UINT v82; // r9d
  UINT v83; // r10d
  NTSTATUS v84; // r15d
  UINT v85; // ecx
  UINT v86; // esi
  HANDLE v87; // rax
  SIZE_T v88; // r9
  void *v89; // r9
  ULONGLONG v90; // rcx
  char *v91; // r9
  void *v92; // r10
  HANDLE v93; // rax
  unsigned __int8 *v94; // r15
  unsigned __int8 v95; // al
  unsigned __int64 v96; // rcx
  int v97; // r11d
  unsigned __int8 *v98; // r9
  UINT v99; // r10d
  int v100; // r8d
  UINT v101; // r11d
  char v102; // bl
  UINT v103; // ecx
  _BYTE *v104; // rdx
  unsigned int v105; // r11d
  int v106; // r15d
  UINT v107; // ecx
  unsigned int v108; // edi
  char v109; // r14
  unsigned __int8 *v110; // r12
  size_t v111; // rdi
  _BYTE *v112; // r13
  UINT v113; // r15d
  UINT v114; // r14d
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
  unsigned int v140; // r10d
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
  ULONGLONG v161; // rax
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
  ULONGLONG v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  UINT *v182; // r10
  void *v183; // r9
  UINT v184; // eax
  UINT v185; // edx
  UINT v186; // r11d
  NTSTATUS v187; // r15d
  __int64 v188; // r10
  UINT v189; // r11d
  __int64 v190; // r10
  UINT v191; // esi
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
  NTSTATUS v208; // eax
  const void **v209; // r9
  __int64 v210; // rcx
  _DWORD *v211; // r9
  LPVOID v212; // rcx
  __int64 v213; // r9
  __int64 v214; // r10
  ULONGLONG v215; // r11
  _DWORD *v216; // r9
  LPVOID v217; // rcx
  __int64 v218; // r9
  __int64 v219; // r10
  ULONGLONG v220; // r11
  UINT v221; // eax
  HANDLE v222; // rax
  NTSTATUS v223; // eax
  UINT v224; // ecx
  void *v225; // r10
  void *v226; // r11
  UINT v227; // eax
  void *v228; // r10
  void *v229; // r11
  _DWORD *v230; // rcx
  _DWORD *v231; // rcx
  UINT v232; // ecx
  ULONGLONG v233; // r10
  void *v234; // r11
  UINT v235; // r15d
  HANDLE v236; // rax
  void *v237; // rax
  void *v238; // rcx
  void *v239; // rax
  signed int LastError; // eax
  UINT v241; // edx
  void *v242; // r11
  FARPROC ProcAddress; // rax
  int v244; // eax
  void *v245; // r10
  void *v246; // r8
  void *v247; // r11
  ULONGLONG v248; // rax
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
  ULONGLONG v263; // r9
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
  char *v288; // rax
  unsigned __int64 v289; // rdx
  SIZE_T v290; // r8
  char *v291; // rcx
  unsigned __int8 *v292; // rdi
  UINT v293; // ecx
  UINT v294; // ecx
  int v295; // r15d
  unsigned int v296; // r15d
  int v297; // ecx
  _BYTE *v298; // r8
  unsigned int v299; // ebx
  unsigned int v300; // eax
  int v301; // r9d
  char *v302; // r11
  char v303; // r10
  unsigned int v304; // r10d
  UINT v305; // r11d
  _BYTE *v306; // r13
  UINT v307; // ebx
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
  UINT v319; // r15d
  unsigned int v320; // r10d
  UINT v321; // r15d
  int v322; // r10d
  unsigned int v323; // r15d
  UINT v324; // r10d
  UINT v325; // r15d
  int v326; // r10d
  UINT v327; // r15d
  int v328; // r10d
  UINT v329; // r15d
  unsigned int v330; // r10d
  UINT v331; // r15d
  int v332; // r10d
  UINT v333; // r15d
  int v334; // r10d
  int v335; // r15d
  UINT v336; // r10d
  UINT v337; // r15d
  int v338; // r10d
  UINT v339; // r15d
  UINT v340; // r10d
  int v341; // ecx
  UINT v342; // eax
  int v343; // r10d
  UINT v344; // ecx
  int v345; // r15d
  int v346; // r15d
  int v347; // r10d
  int v348; // r15d
  int v349; // r10d
  int v350; // r15d
  int v351; // r10d
  ULONGLONG i; // rax
  NTSTATUS v353; // r15d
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
  ULONGLONG v364; // rax
  void *v365; // r10
  UINT *v366; // r10
  ULONGLONG v367; // r10
  void *v368; // r11
  ULONGLONG v369; // rdx
  ULONGLONG v370; // r8
  UINT v371; // edx
  HANDLE v372; // rax
  void *v373; // rcx
  int v374; // r9d
  ULONGLONG v375; // r11
  int *v376; // rax
  ULONGLONG v377; // rcx
  unsigned int v378; // r10d
  int v379; // r9d
  int v380; // r9d
  ULONGLONG v381; // r11
  size_t *v382; // rax
  ULONGLONG v383; // rcx
  unsigned int v384; // r10d
  int v385; // r9d
  int v386; // r9d
  ULONGLONG v387; // r11
  _DWORD *v388; // rax
  ULONGLONG v389; // rcx
  unsigned int v390; // r10d
  int v391; // r9d
  int v392; // r9d
  ULONGLONG v393; // r11
  SIZE_T v394; // rax
  ULONGLONG v395; // rcx
  unsigned int v396; // r10d
  int v397; // r9d
  int v398; // r9d
  int v399; // r11d
  UINT *v400; // rax
  _DWORD *v401; // rcx
  int v402; // r11d
  NTSTATUS v403; // eax
  int v404; // r11d
  UINT *v405; // rax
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
  NTSTATUS v418; // eax
  void *v419; // r9
  UINT v420; // r11d
  UINT v421; // r11d
  UINT v422; // r11d
  UINT v423; // esi
  HANDLE v424; // rax
  LPVOID v425; // rax
  UINT v426; // r11d
  _DWORD *v427; // rax
  UINT v428; // eax
  UINT *v429; // r10
  ULONGLONG v430; // r10
  UINT v431; // r9d
  unsigned int *v432; // r10
  unsigned int v433; // r11d
  UINT v434; // r9d
  UINT *v435; // r10
  ULONGLONG v436; // r10
  UINT v437; // r9d
  _DWORD *v438; // r10
  UINT v439; // r9d
  UINT *v440; // r10
  ULONGLONG v441; // r10
  UINT v442; // r9d
  _DWORD *v443; // r10
  _QWORD *v444; // rax
  SIZE_T v445; // rcx
  UINT v446; // ecx
  UINT v447; // r9d
  NTSTATUS v448; // esi
  UINT v449; // r9d
  UINT v450; // ecx
  UINT v451; // esi
  HANDLE v452; // rax
  _DWORD *v453; // rax
  NTSTATUS v454; // eax
  SIZE_T v455; // r9
  ULONGLONG v456; // rcx
  NTSTATUS v457; // eax
  SIZE_T v458; // r9
  HANDLE v459; // rax
  int v460; // esi
  unsigned __int8 *v461; // rsi
  unsigned __int8 v462; // al
  unsigned __int64 v463; // rcx
  int v464; // r11d
  ULONGLONG v465; // rcx
  unsigned __int8 *v466; // r8
  UINT v467; // r10d
  int v468; // edx
  UINT v469; // ecx
  UINT v470; // r11d
  char v471; // di
  int v472; // r9d
  _BYTE *v473; // rsi
  unsigned int v474; // r11d
  unsigned int v475; // r9d
  UINT v476; // ecx
  int v477; // ebx
  char v478; // r14
  size_t v479; // rsi
  _BYTE *v480; // r13
  int v481; // r15d
  unsigned __int8 *v482; // r12
  ULONGLONG v483; // rdi
  UINT v484; // r14d
  UINT v485; // esi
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
  int v501; // r11d
  int v502; // r10d
  unsigned int v503; // r11d
  unsigned int v504; // r10d
  int v505; // r11d
  int v506; // r10d
  int v507; // r11d
  UINT v508; // r10d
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
  ULONGLONG v526; // rsi
  int v527; // esi
  void *v528; // rax
  HANDLE v529; // rax
  void *v530; // rax
  HANDLE v531; // rax
  _OWORD *v532; // rax
  HANDLE v533; // rax
  LPVOID v534; // rax
  ULONGLONG v535; // rax
  HANDLE v536; // rax
  HANDLE v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  ULONGLONG v540; // rdx
  HANDLE v541; // rax
  ULONGLONG v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  UINT *v547; // r9
  UINT v548; // edx
  NTSTATUS v549; // esi
  UINT v550; // r10d
  __int64 v551; // r9
  UINT v552; // r10d
  __int64 v553; // r9
  UINT v554; // ebx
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
  ULONGLONG v581; // rcx
  int *v582; // rax
  unsigned int v583; // r9d
  int v584; // r11d
  void *v585; // rsi
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  NTSTATUS v591; // eax
  const void **v592; // r9
  ULONGLONG v593; // rcx
  _DWORD *v594; // r9
  LPVOID v595; // rcx
  NTSTATUS v596; // eax
  __int64 v597; // r9
  ULONGLONG v598; // r10
  _DWORD *v599; // r9
  LPVOID v600; // rcx
  NTSTATUS v601; // eax
  __int64 v602; // r9
  ULONGLONG v603; // r10
  HANDLE v604; // rax
  NTSTATUS v605; // eax
  UINT v606; // ecx
  void *v607; // r9
  void *v608; // r11
  UINT v609; // eax
  void *v610; // r9
  void *v611; // r11
  _DWORD *v612; // rcx
  int v613; // r11d
  _DWORD *v614; // rcx
  int v615; // r11d
  UINT v616; // ecx
  UINT v617; // r11d
  ULONGLONG v618; // r9
  void *v619; // r10
  UINT v620; // esi
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r11
  void *v624; // rax
  signed int v625; // eax
  UINT v626; // edx
  void *v627; // r9
  void *v628; // r10
  FARPROC v629; // rax
  int v630; // eax
  void *v631; // r8
  void *v632; // rcx
  void *v633; // r9
  void *v634; // r10
  void *v635; // rax
  ULONGLONG v636; // rsi
  ULONGLONG v637; // rcx
  ULONGLONG v638; // r8
  unsigned int v639; // edi
  unsigned int v640; // ecx
  unsigned __int64 v641; // rax
  UINT v642; // r8d
  HANDLE v643; // rax
  _QWORD *v644; // rax
  unsigned int *v645; // r8
  int v646; // esi
  HANDLE v647; // rax
  void *v648; // rcx
  ULONGLONG v649; // r9
  HANDLE v650; // rax
  void *v651; // rcx
  void *v652; // rdx
  void *v653; // rax
  void *v654; // rcx
  ULONGLONG v655; // rax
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
  ULONGLONG v679; // rcx
  UINT v680; // r10d
  int v681; // r15d
  unsigned __int8 *v682; // rdi
  UINT v683; // ecx
  UINT v684; // ecx
  UINT v685; // esi
  int v686; // ecx
  unsigned int v687; // esi
  UINT v688; // ecx
  int v689; // r9d
  unsigned int v690; // r8d
  _BYTE *v691; // rax
  char v692; // r11
  int v693; // ebx
  _BYTE *v694; // r12
  unsigned __int8 *v695; // r15
  UINT v696; // r11d
  unsigned int v697; // r13d
  int v698; // r10d
  int v699; // r9d
  int v700; // eax
  int v701; // r10d
  int v702; // esi
  int v703; // r9d
  unsigned int v704; // r8d
  UINT v705; // esi
  unsigned int v706; // r8d
  UINT v707; // esi
  int v708; // r8d
  unsigned int v709; // esi
  int v710; // r8d
  UINT v711; // esi
  int v712; // r8d
  UINT v713; // esi
  int v714; // r8d
  UINT v715; // esi
  unsigned int v716; // edx
  UINT v717; // esi
  int v718; // edx
  UINT v719; // esi
  int v720; // edx
  unsigned int v721; // esi
  UINT v722; // edx
  UINT v723; // esi
  int v724; // edx
  UINT v725; // esi
  UINT v726; // eax
  int v727; // edx
  UINT v728; // ecx
  int v729; // esi
  int v730; // esi
  int v731; // edx
  int v732; // esi
  int v733; // edx
  int v734; // esi
  int v735; // edx
  unsigned __int64 j; // rax
  void *v737; // rdi
  NTSTATUS v738; // esi
  void *v739; // r10
  void *v740; // r9
  void *v741; // r9
  void *v742; // r10
  void *v743; // r11
  void *v744; // r10
  void *v745; // r9
  void *v746; // r11
  NTSTATUS v747; // eax
  void *v748; // r11
  __int64 v749; // rbx
  void *v750; // r9
  void *v751; // r10
  void *v752; // r11
  void *v753; // rdi
  void *v754; // r9
  ULONGLONG v755; // rcx
  UINT *v756; // rcx
  void *v757; // r10
  void *v758; // r11
  void *v759; // rax
  HANDLE v760; // rax
  DirectUI *v761; // rdi
  void *v762; // rcx
  UINT v764[2]; // [rsp+38h] [rbp-D0h] BYREF
  ULONGLONG v765; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v766; // [rsp+48h] [rbp-C0h]
  ULONGLONG v767; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v768; // [rsp+58h] [rbp-B0h]
  LPVOID v769; // [rsp+60h] [rbp-A8h]
  UINT uAugend[2]; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG v771; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 puResult; // [rsp+78h] [rbp-90h] BYREF
  UINT v773; // [rsp+80h] [rbp-88h]
  UINT v774; // [rsp+84h] [rbp-84h]
  void *Src; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG ullAddend; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int8 v777; // [rsp+98h] [rbp-70h]
  void *v778; // [rsp+A0h] [rbp-68h]
  ULONGLONG dwBytes; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v780; // [rsp+B0h] [rbp-58h]
  UINT v781; // [rsp+B8h] [rbp-50h] BYREF
  UINT uAddend[2]; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v783; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v784; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+E0h] [rbp-28h] BYREF
  UINT v787[2]; // [rsp+E8h] [rbp-20h]
  UINT v788[2]; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG ullAugend; // [rsp+F8h] [rbp-10h]
  ULONGLONG v790; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v791; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T Size; // [rsp+110h] [rbp+8h]
  UINT v793[2]; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v794; // [rsp+120h] [rbp+18h]
  void *v795; // [rsp+128h] [rbp+20h]
  ULONGLONG v796; // [rsp+130h] [rbp+28h] BYREF
  UINT v797; // [rsp+138h] [rbp+30h]
  void *v798; // [rsp+140h] [rbp+38h] BYREF
  ULONGLONG v799; // [rsp+148h] [rbp+40h] BYREF
  int v800; // [rsp+150h] [rbp+48h]
  UINT v801; // [rsp+154h] [rbp+4Ch] BYREF
  UINT v802; // [rsp+158h] [rbp+50h] BYREF
  int v803; // [rsp+15Ch] [rbp+54h]
  ULONGLONG v804[2]; // [rsp+160h] [rbp+58h]
  UINT v805; // [rsp+170h] [rbp+68h] BYREF
  UINT v806; // [rsp+174h] [rbp+6Ch] BYREF
  ULONGLONG v807[2]; // [rsp+178h] [rbp+70h]
  UINT v808; // [rsp+188h] [rbp+80h] BYREF
  UINT v809; // [rsp+18Ch] [rbp+84h] BYREF
  int v810; // [rsp+190h] [rbp+88h]
  int *v811; // [rsp+198h] [rbp+90h] BYREF
  void *v812; // [rsp+1A0h] [rbp+98h]
  UINT v813; // [rsp+1A8h] [rbp+A0h]
  HMODULE phModule; // [rsp+1B8h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v816[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v817; // [rsp+1E8h] [rbp+E0h]
  UINT v818; // [rsp+1ECh] [rbp+E4h]
  int v819; // [rsp+1F0h] [rbp+E8h]
  _QWORD v820[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v821; // [rsp+208h] [rbp+100h]
  UINT v822; // [rsp+20Ch] [rbp+104h]
  int v823; // [rsp+210h] [rbp+108h]
  __int64 v824; // [rsp+228h] [rbp+120h]
  __int64 v825; // [rsp+230h] [rbp+128h]
  __int64 v826; // [rsp+240h] [rbp+138h]
  __int64 v827; // [rsp+248h] [rbp+140h]
  LPVOID lpMem; // [rsp+258h] [rbp+150h] BYREF
  LPVOID v829; // [rsp+260h] [rbp+158h]
  LPVOID v830; // [rsp+268h] [rbp+160h]
  int v831; // [rsp+270h] [rbp+168h]

  LODWORD(v0) = 0;
  v811 = 0LL;
  v800 = 0;
  v810 = 0;
  v798 = 0LL;
  v781 = 0;
  v812 = LocalAlloc(0x40u, 4uLL);
  v1 = v812;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( !v1 )
  {
    v798 = 0LL;
    v2 = -2147024882;
LABEL_3:
    v3 = ullAddend;
    goto LABEL_4;
  }
  v798 = v1;
  *(_OWORD *)v804 = 0LL;
  v4 = 0LL;
  ullAugend = 0LL;
  v5 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v803 = -1;
  v797 = 56;
  v2 = -1073741801;
  if ( !v7 )
  {
    goto LABEL_234;
  }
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
  {
    goto LABEL_234;
  }
  *v9 = qword_180824B20;
  v790 = __rdtsc();
  uAugend[0] = 0;
  v764[0] = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  v2 = v764[0];
  if ( (v764[0] & 0x80000000) != 0 )
  {
    v5 = v10;
    goto LABEL_500;
  }
  v11 = RtlUIntAdd(0, puResult, uAugend);
  v2 = v11 | 0x10000000;
  v5 = v12;
  v764[0] = v11 | 0x10000000;
  if ( v11 >= 0 )
  {
    v764[0] = RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult);
    v2 = v764[0];
    if ( (v764[0] & 0x80000000) == 0 )
    {
      v13 = RtlUIntAdd(uAugend[0], puResult, uAugend);
      v2 = v14 | v13;
      v764[0] = v14 | v13;
      if ( (v14 | v13) >= 0 )
      {
        v764[0] = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
        v2 = v764[0];
        if ( (v764[0] & 0x80000000) == 0 )
        {
          v15 = RtlUIntAdd(uAugend[0], puResult, uAugend);
          v2 = v16 | v15;
          v764[0] = v16 | v15;
          if ( (v16 | v15) >= 0 )
          {
            v764[0] = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
            v2 = v764[0];
            if ( (v764[0] & 0x80000000) == 0 )
            {
              v17 = RtlUIntAdd(uAugend[0], puResult, uAugend);
              v2 = v19 | v17;
              v764[0] = v19 | v17;
              if ( (v19 | v17) >= 0 )
              {
                if ( StringCchLengthW(L"Personalization-Enabled", v18, &pcchLength) < 0 )
                {
LABEL_78:
                  v2 = -1073741762;
                  goto LABEL_234;
                }
                v764[0] = RtlUIntAdd(4u, 2 * (pcchLength + 1), (UINT *)&puResult);
                v2 = v764[0];
                if ( (v764[0] & 0x80000000) == 0 )
                {
                  v20 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                  v2 = v20 | 0x10000000;
                  v764[0] = v20 | 0x10000000;
                  if ( v20 >= 0 )
                  {
                    v764[0] = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                    v2 = v764[0];
                    if ( (v764[0] & 0x80000000) == 0 )
                    {
                      v21 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                      v2 = v22 | v21;
                      v764[0] = v22 | v21;
                      if ( (v22 | v21) >= 0 )
                      {
                        v764[0] = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                        v2 = v764[0];
                        if ( (v764[0] & 0x80000000) == 0 )
                        {
                          v23 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                          v2 = v24 | v23;
                          v764[0] = v24 | v23;
                          if ( (v24 | v23) >= 0 )
                          {
                            v788[1] = uAugend[0];
                            v25 = uAugend[0];
                            v26 = GetProcessHeap();
                            v27 = HeapAlloc(v26, 8u, v25);
                            if ( !v27 )
                            {
                              v2 = -1073741801;
LABEL_234:
                              v764[0] = v2;
                              goto LABEL_500;
                            }
                            ullAugend = (ULONGLONG)v27;
                            v788[0] = 0;
                            v780 = v812;
                            v778 = v4;
                            v28 = v812;
                            v830 = v27;
                            v767 = (ULONGLONG)v27;
                            v829 = v5;
                            uAddend[0] = 8;
                            v764[0] = RtlULongLongAdd((ULONGLONG)v27, 4uLL, &pullResult);
                            v2 = v764[0];
                            if ( (v764[0] & 0x80000000) == 0 )
                            {
                              if ( (unsigned __int64)v830 + 8 > ullAugend + v788[1] )
                              {
                                goto LABEL_491;
                              }
                              v30 = (_DWORD *)pullResult;
                              *(_DWORD *)v830 = 4;
                              *v30 = 0;
                              v31 = ++v788[0];
                              if ( !v29 )
                              {
                                goto LABEL_465;
                              }
                              if ( ullAugend )
                              {
                                v34 = (UINT *)ullAugend;
                                dwBytes = ullAugend;
                                v767 = ullAugend;
                                v774 = 0;
                                if ( v31 )
                                {
                                  while ( 1 )
                                  {
                                    v764[0] = RtlUIntAdd(4u, *v34, (UINT *)&puResult);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v764[0] = RtlULongLongAdd(dwBytes, (unsigned int)puResult, &v767);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    if ( ++v774 >= v36 )
                                    {
                                      break;
                                    }
                                    v34 = (UINT *)v767;
                                    dwBytes = v767;
                                  }
                                  v778 = v4;
                                  v34 = (UINT *)v767;
                                  dwBytes = v767;
                                  v829 = v5;
                                  uAddend[0] = v35;
                                  v780 = v28;
                                }
                                v764[0] = RtlULongLongAdd((ULONGLONG)v34, 4uLL, &pullResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) == 0 )
                                {
                                  if ( v37 + dwBytes + 4 > ullAugend + v788[1] )
                                  {
                                    goto LABEL_491;
                                  }
                                  *(_DWORD *)dwBytes = v37;
                                  memcpy_0((void *)pullResult, v4, v37);
                                  v33 = v788[0];
                                  goto LABEL_34;
                                }
                              }
                              else
                              {
                                v764[0] = RtlUIntAdd(4u, v29, (UINT *)&puResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v32 = RtlUIntAdd(v788[1], puResult, &v788[1]);
                                v33 = v788[0];
                                v2 = v32;
                                v764[0] = v32;
                                if ( v32 >= 0 )
                                {
LABEL_34:
                                  v788[0] = ++v33;
                                  goto LABEL_45;
                                }
                              }
                              if ( v2 < 0 )
                              {
                                goto LABEL_500;
                              }
LABEL_45:
                              if ( v5 )
                              {
                                if ( !uAddend[0] )
                                {
                                  goto LABEL_465;
                                }
                              }
                              else if ( uAddend[0] )
                              {
                                goto LABEL_465;
                              }
                              if ( ullAugend )
                              {
                                v40 = (UINT *)ullAugend;
                                v767 = ullAugend;
                                v774 = 0;
                                if ( v33 )
                                {
                                  do
                                  {
                                    v764[0] = RtlUIntAdd(4u, *v40, (UINT *)&puResult);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v764[0] = RtlULongLongAdd(v41, (unsigned int)puResult, &v767);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v40 = (UINT *)v767;
                                    ++v774;
                                  }
                                  while ( v774 < v42 );
                                  v829 = v5;
                                  v778 = v4;
                                  v780 = v28;
                                }
                                v764[0] = RtlULongLongAdd((ULONGLONG)v40, 4uLL, &pullResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) == 0 )
                                {
                                  if ( (unsigned __int64)v44 + v43 + 4 > ullAugend + v788[1] )
                                  {
                                    goto LABEL_491;
                                  }
                                  *v44 = v43;
                                  if ( v5 )
                                  {
                                    memcpy_0((void *)pullResult, v5, v43);
                                  }
                                  v39 = v788[0];
                                  goto LABEL_52;
                                }
                              }
                              else
                              {
                                v764[0] = RtlUIntAdd(4u, uAddend[0], (UINT *)&puResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v38 = RtlUIntAdd(v788[1], puResult, &v788[1]);
                                v39 = v788[0];
                                v2 = v38;
                                v764[0] = v38;
                                if ( v38 >= 0 )
                                {
LABEL_52:
                                  v788[0] = ++v39;
                                  goto LABEL_64;
                                }
                              }
                              if ( v2 < 0 )
                              {
                                goto LABEL_500;
                              }
LABEL_64:
                              if ( ullAugend )
                              {
                                v48 = (UINT *)ullAugend;
                                v767 = ullAugend;
                                v774 = 0;
                                if ( v39 )
                                {
                                  do
                                  {
                                    v764[0] = RtlUIntAdd(4u, *v48, (UINT *)&puResult);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v764[0] = RtlULongLongAdd(v49, (unsigned int)puResult, &v767);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v48 = (UINT *)v767;
                                    ++v774;
                                  }
                                  while ( v774 < v50 );
                                  v829 = v5;
                                  v778 = v4;
                                  v780 = v28;
                                }
                                v764[0] = RtlULongLongAdd((ULONGLONG)v48, 4uLL, &pullResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) == 0 )
                                {
                                  if ( (unsigned __int64)(v51 + 3) > ullAugend + v788[1] )
                                  {
                                    goto LABEL_491;
                                  }
                                  v52 = (_QWORD *)pullResult;
                                  v53 = v790;
                                  *v51 = 8;
                                  *v52 = v53;
                                  v47 = v788[0];
                                  goto LABEL_67;
                                }
                              }
                              else
                              {
                                v764[0] = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v45 = RtlUIntAdd(v788[1], puResult, &v788[1]);
                                v47 = v788[0];
                                v2 = v45;
                                v764[0] = v45;
                                if ( v45 >= 0 )
                                {
LABEL_67:
                                  v788[0] = v47 + 1;
                                  goto LABEL_77;
                                }
                              }
                              if ( v2 < 0 )
                              {
                                goto LABEL_500;
                              }
LABEL_77:
                              if ( StringCchLengthW(L"Personalization-Enabled", v46, &v767) < 0 )
                              {
                                goto LABEL_78;
                              }
                              v764[0] = RtlULongLongAdd(v767, 1uLL, &v767);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) == 0 )
                              {
                                if ( 2 * (_DWORD)v767 )
                                {
                                  if ( !ullAugend )
                                  {
                                    v764[0] = RtlUIntAdd(4u, 2 * v767, (UINT *)&puResult);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) == 0 )
                                    {
                                      v55 = RtlUIntAdd(v788[1], puResult, &v788[1]);
                                      v54 = v788[0];
                                      v2 = v55;
                                      v764[0] = v55;
                                      if ( v55 >= 0 )
                                      {
                                        v54 = v788[0] + 1;
                                        v764[0] = 0;
                                        ++v788[0];
                                        v2 = 0;
                                      }
                                    }
                                    goto LABEL_95;
                                  }
                                  v56 = (UINT *)ullAugend;
                                  v767 = ullAugend;
                                  v774 = 0;
                                  if ( v54 )
                                  {
                                    do
                                    {
                                      v764[0] = RtlUIntAdd(4u, *v56, (UINT *)&puResult);
                                      v2 = v764[0];
                                      if ( (v764[0] & 0x80000000) != 0 )
                                      {
                                        goto LABEL_95;
                                      }
                                      v764[0] = RtlULongLongAdd(v57, (unsigned int)puResult, &v767);
                                      v2 = v764[0];
                                      if ( (v764[0] & 0x80000000) != 0 )
                                      {
                                        goto LABEL_95;
                                      }
                                      v56 = (UINT *)v767;
                                    }
                                    while ( ++v774 < v54 );
                                  }
                                  v764[0] = RtlULongLongAdd((ULONGLONG)v56, 4uLL, &pullResult);
                                  v2 = v764[0];
                                  if ( (v764[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_95;
                                  }
                                  if ( (unsigned __int64)v58 + v59 + 4 <= ullAugend + v788[1] )
                                  {
                                    v60 = (void *)pullResult;
                                    *v58 = v59;
                                    memcpy_0(v60, L"Personalization-Enabled", (unsigned int)v59);
                                    v54 = ++v788[0];
                                    goto LABEL_95;
                                  }
                                  v2 = -1073741789;
                                }
                                else
                                {
                                  v2 = -1073741811;
                                }
                                v764[0] = v2;
                              }
LABEL_95:
                              if ( v2 < 0 )
                              {
                                goto LABEL_500;
                              }
                              if ( ullAugend )
                              {
                                v64 = (UINT *)ullAugend;
                                v767 = ullAugend;
                                v774 = 0;
                                if ( v54 )
                                {
                                  do
                                  {
                                    v764[0] = RtlUIntAdd(4u, *v64, (UINT *)&puResult);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v764[0] = RtlULongLongAdd(v65, (unsigned int)puResult, &v767);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v64 = (UINT *)v767;
                                    ++v774;
                                  }
                                  while ( v774 < v66 );
                                  v829 = v5;
                                  v778 = v4;
                                  v780 = v28;
                                }
                                v764[0] = RtlULongLongAdd((ULONGLONG)v64, 4uLL, &pullResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) == 0 )
                                {
                                  if ( (unsigned __int64)(v67 + 2) > ullAugend + v788[1] )
                                  {
                                    goto LABEL_491;
                                  }
                                  v68 = (_DWORD *)pullResult;
                                  *v67 = v62;
                                  *v68 = 0;
                                  v63 = v788[0];
                                  goto LABEL_99;
                                }
                              }
                              else
                              {
                                v764[0] = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v61 = RtlUIntAdd(v788[1], puResult, &v788[1]);
                                v63 = v788[0];
                                v2 = v61;
                                v764[0] = v61;
                                if ( v61 >= 0 )
                                {
LABEL_99:
                                  v788[0] = ++v63;
                                  goto LABEL_109;
                                }
                              }
                              if ( v2 < 0 )
                              {
                                goto LABEL_500;
                              }
LABEL_109:
                              if ( ullAugend )
                              {
                                v70 = (UINT *)ullAugend;
                                v767 = ullAugend;
                                v774 = 0;
                                if ( v63 )
                                {
                                  do
                                  {
                                    v764[0] = RtlUIntAdd(4u, *v70, (UINT *)&puResult);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v764[0] = RtlULongLongAdd(v71, (unsigned int)puResult, &v767);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v70 = (UINT *)v767;
                                    ++v774;
                                  }
                                  while ( v774 < v72 );
                                  v829 = v5;
                                  v62 = 4LL;
                                  v778 = v4;
                                  v780 = v28;
                                }
                                v764[0] = RtlULongLongAdd((ULONGLONG)v70, v62, &pullResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) == 0 )
                                {
                                  if ( (unsigned __int64)(v73 + 2) > ullAugend + v788[1] )
                                  {
                                    goto LABEL_491;
                                  }
                                  v74 = (_DWORD *)pullResult;
                                  *v73 = v69;
                                  *v74 = v69;
                                  goto LABEL_112;
                                }
                              }
                              else
                              {
                                v764[0] = RtlUIntAdd(v62, v62, (UINT *)&puResult);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v764[0] = RtlUIntAdd(v788[1], puResult, &v788[1]);
                                v2 = v764[0];
                                if ( (v764[0] & 0x80000000) == 0 )
                                {
LABEL_112:
                                  ++v788[0];
                                  goto LABEL_122;
                                }
                              }
                              if ( v2 < 0 )
                              {
                                goto LABEL_500;
                              }
LABEL_122:
                              v764[0] = RtlUIntAdd(v69, v69, (UINT *)&puResult);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              uAugend[0] = puResult;
                              v764[0] = RtlUIntAdd(v75, 8u, (UINT *)&puResult);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v764[0] = RtlUIntAdd(v76, puResult, uAugend);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              v764[0] = RtlUIntAdd(v77, v77, (UINT *)&puResult);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v764[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              v764[0] = RtlUIntAdd(v78, v78, (UINT *)&puResult);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v764[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              v764[0] = RtlUIntAdd(v79, v79, (UINT *)&puResult);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v764[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              v764[0] = RtlUIntAdd(v80, v80, (UINT *)&puResult);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v764[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v2 = v764[0];
                              if ( (v764[0] & 0x80000000) != 0 )
                              {
LABEL_134:
                                if ( v2 < 0 )
                                {
                                  goto LABEL_500;
                                }
                                v81 = ullAddend;
                              }
                              else
                              {
                                v81 = uAugend[0];
                              }
                              uAugend[0] = v81;
                              v771 = 0LL;
                              v787[0] = 0;
                              v766 = 0LL;
                              v768 = 0LL;
                              v774 = 0;
                              v769 = 0LL;
                              v773 = 0;
                              v784 = 0LL;
                              v830 = 0LL;
                              pcchLength = __rdtsc();
                              v801 = 8;
                              v84 = RtlUIntAdd(8u, v788[1], &v801);
                              if ( v84 >= 0 )
                              {
                                v85 = (v801 + 7) & 0xFFFFFFF8;
                                if ( v85 < v801 )
                                {
                                  v2 = -805306219;
                                  goto LABEL_234;
                                }
                                v801 = (v801 + 7) & 0xFFFFFFF8;
                                v765 = (ULONGLONG)v28;
                                v86 = v85;
                                uAddend[0] = v82;
                                v87 = GetProcessHeap();
                                v783 = (SIZE_T)HeapAlloc(v87, 8u, v86);
                                v88 = v783;
                                if ( !v783 )
                                {
                                  v2 = -805306345;
                                  goto LABEL_234;
                                }
                                *(_DWORD *)v783 = v788[0];
                                dwBytes = v88;
                                v84 = RtlULongLongAdd(v88, 4uLL, &dwBytes);
                                lpMem = v89;
                                v28 = (void *)v765;
                                uAugend[0] = uAddend[0];
                                v829 = v5;
                                v778 = v4;
                                v780 = (LPVOID)v765;
                                if ( v84 < 0 )
                                {
                                  goto LABEL_144;
                                }
                                v90 = dwBytes;
                                *(_DWORD *)dwBytes = v788[1];
                                v84 = RtlULongLongAdd(v90, 4uLL, &dwBytes);
                                lpMem = v91;
                                uAugend[0] = uAddend[0];
                                v829 = v5;
                                v778 = v4;
                                v780 = v92;
                                if ( v84 < 0 )
                                {
LABEL_144:
                                  v93 = GetProcessHeap();
                                  HeapFree(v93, 0, lpMem);
                                  v83 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v91[v801 - 8] = pcchLength;
                                  memcpy_0((void *)dwBytes, (const void *)ullAugend, v788[1]);
                                  v83 = v801;
                                  v771 = v783;
                                  v787[0] = v801;
                                  uAugend[0] = uAddend[0];
                                  v829 = v5;
                                  v778 = v4;
                                  v780 = v28;
                                }
                              }
                              v2 = v84 | 0x10000000;
                              v764[0] = v2;
                              if ( v2 < 0 )
                              {
                                goto LABEL_206;
                              }
                              v94 = (unsigned __int8 *)v771;
                              v765 = 0LL;
                              if ( !v771 )
                              {
                                v2 = -805306355;
                                goto LABEL_234;
                              }
                              if ( !v83 || (dwBytes = v83 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
                              {
                                v2 = -805306367;
                                v764[0] = -805306367;
                                goto LABEL_208;
                              }
                              v95 = 0;
                              v777 = 0;
                              v96 = 0LL;
                              if ( v787[0] )
                              {
                                do
                                {
                                  v95 ^= v94[v96++];
                                }
                                while ( v96 < v787[0] );
                                v777 = v95;
                              }
                              v767 = (ULONGLONG)Src;
                              v97 = -1;
                              lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
                              uAddend[0] = 0;
                              v98 = v94;
                              v764[0] = 0;
                              v99 = 0;
                              v100 = v787[0] & 7;
                              if ( (v787[0] & 7) != 0 )
                              {
                                v101 = 0;
                                v102 = 56;
                                do
                                {
                                  v103 = *v98++;
                                  uAddend[0] = v103;
                                  if ( (unsigned int)v0 >= 4 )
                                  {
                                    uAddend[0] <<= v102;
                                    v101 |= uAddend[0];
                                  }
                                  else
                                  {
                                    uAddend[0] <<= v102 - 32;
                                    v99 |= uAddend[0];
                                  }
                                  LODWORD(v0) = v0 + 1;
                                  uAddend[0] = v101;
                                  v102 -= 8;
                                  v764[0] = v99;
                                }
                                while ( (int)v0 < v100 );
                                v99 ^= 0xB17A307A;
                                v104 = (_BYTE *)v767;
                                v105 = v101 ^ 0x42F6B18D;
                                v771 = (ULONGLONG)v94;
                                v106 = 0;
                                v829 = v5;
                                v107 = v99;
                                v778 = v4;
                                v108 = v105;
                                v780 = v28;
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
                                  {
                                    v99 = v99 >> (8 * (4 - v100)) << (8 * (4 - v100));
                                  }
                                }
                                else
                                {
                                  v97 = v105 >> (8 * (8 - v100)) << (8 * (8 - v100));
                                }
                              }
                              pcchLength = (unsigned __int64)v787[0] >> 3;
                              if ( pcchLength )
                              {
                                v110 = v98 + 2;
                                v111 = pcchLength;
                                v112 = (_BYTE *)(v767 + 7);
                                v113 = uAddend[0];
                                v114 = v764[0];
                                v115 = WORD2(lpMem);
                                LODWORD(puResult) = WORD1(lpMem);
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
                                  v133 = (puResult * (v132 ^ HIWORD(lpMem))) ^ __ROR4__(v132, 10) ^ v131;
                                  v134 = __ROR4__(v133, 3) ^ (v115 * __ROL4__(v133 ^ 0x4A58, 6)) ^ v132;
                                  v135 = (19032 * (__ROR4__(v134, 15) - HIWORD(lpMem))) ^ v133;
                                  v136 = (v135 >> 15) ^ (19032 * __ROL4__(v135 - v115, 3)) ^ (v135 >> 1) ^ (19032 * (v135 ^ HIWORD(lpMem))) ^ v134;
                                  v137 = (WORD1(lpMem) * (v136 - v115) - (v136 >> 13)) ^ v135;
                                  v138 = __ROR4__(v137, 11) ^ (v115 * __ROR4__(-1313519016 - v137, 9)) ^ v136;
                                  v139 = (v138 + 1313519016 - HIWORD(lpMem)) ^ v137;
                                  v140 = (19032 * (puResult ^ v139) - __ROR4__(v139, 7)) ^ v138;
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
                                v95 = v777;
                                LODWORD(v0) = 0;
                                v4 = v778;
                                v5 = v829;
                                v28 = v780;
                                v94 = (unsigned __int8 *)v771;
                              }
                              LODWORD(puResult) = uAugend[0];
                              pcchLength = (size_t)v94;
                              *(_QWORD *)((char *)Src + v787[0]) = v95;
                              v824 = 8LL;
                              v825 = 160LL;
                              v156 = GetProcessHeap();
                              v157 = HeapAlloc(v156, 8u, 0x30uLL);
                              lpMem = v157;
                              if ( !v157 )
                              {
                                v158 = -1073741801;
                                goto LABEL_188;
                              }
                              uAugend[0] = puResult;
                              *v157 = dwBytes;
                              v771 = (ULONGLONG)v94;
                              v159 = GetProcessHeap();
                              v160 = HeapAlloc(v159, 8u, (unsigned int)dwBytes);
                              if ( v160 )
                              {
                                v162 = lpMem;
                                *((_QWORD *)lpMem + 1) = v160;
                                v163 = (void *)v162[1];
                                lpMem = v162;
                                memcpy_0(v163, Src, (unsigned int)dwBytes);
                                v829 = v94;
                                v164 = lpMem;
                                v765 = (ULONGLONG)v28;
                                LODWORD(puResult) = uAugend[0];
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
                                  v780 = v28;
                                  v176 = GetProcessHeap();
                                  HeapFree(v176, 0, Src);
                                  v177 = v765;
                                  if ( v765 )
                                  {
                                    pcchLength = *(_QWORD *)(v765 + 8);
                                    if ( pcchLength )
                                    {
                                      v178 = GetProcessHeap();
                                      HeapFree(v178, 0, (LPVOID)pcchLength);
                                      v177 = v765;
                                      *(_QWORD *)(v765 + 8) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v177 + 24);
                                    if ( pcchLength )
                                    {
                                      v179 = GetProcessHeap();
                                      HeapFree(v179, 0, (LPVOID)pcchLength);
                                      v177 = v765;
                                      *(_QWORD *)(v765 + 24) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v177 + 40);
                                    if ( pcchLength )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, (LPVOID)pcchLength);
                                      *(_QWORD *)(v765 + 40) = 0LL;
                                    }
                                    v181 = GetProcessHeap();
                                    HeapFree(v181, 0, (LPVOID)v765);
                                    v182 = (UINT *)v766;
                                    v183 = (void *)v771;
                                    v184 = uAugend[0];
                                    v780 = v28;
                                  }
                                  else
                                  {
                                    v183 = (void *)v771;
                                    v182 = (UINT *)v766;
                                    v184 = uAugend[0];
                                  }
                                  v2 = v158 | 0x10000000;
                                  Src = v183;
                                  v764[0] = v2;
                                  ullAddend = (ULONGLONG)v28;
                                  uAddend[0] = v184;
                                  v765 = (ULONGLONG)v182;
                                  if ( v2 < 0 )
                                  {
                                    goto LABEL_207;
                                  }
                                  v185 = *v182;
                                  dwBytes = (ULONGLONG)v182;
                                  v764[0] = 4;
                                  v187 = RtlUIntAdd(4u, v185, v764);
                                  if ( v187 >= 0 )
                                  {
                                    v187 = RtlUIntAdd(v764[0], v186, v764);
                                    if ( v187 >= 0 )
                                    {
                                      v187 = RtlUIntAdd(v764[0], *(_DWORD *)(v188 + 16), v764);
                                      if ( v187 >= 0 )
                                      {
                                        v187 = RtlUIntAdd(v764[0], v189, v764);
                                        if ( v187 >= 0 )
                                        {
                                          v187 = RtlUIntAdd(v764[0], *(_DWORD *)(v190 + 32), v764);
                                          if ( v187 >= 0 )
                                          {
                                            LODWORD(puResult) = v764[0];
                                            v191 = v764[0];
                                            v192 = GetProcessHeap();
                                            v193 = HeapAlloc(v192, 8u, v191);
                                            v767 = (ULONGLONG)v193;
                                            if ( !v193 )
                                            {
                                              goto LABEL_205;
                                            }
                                            lpMem = v193;
                                            *v193 = *(_DWORD *)dwBytes;
                                            v208 = RtlULongLongAdd((ULONGLONG)v193, 4uLL, (ULONGLONG *)&lpMem);
                                            v28 = (void *)ullAddend;
                                            v187 = v208;
                                            *(_QWORD *)v787 = v210;
                                            v771 = (ULONGLONG)Src;
                                            v766 = v209;
                                            uAugend[0] = uAddend[0];
                                            v780 = (LPVOID)ullAddend;
                                            if ( v208 >= 0 )
                                            {
                                              memcpy_0(lpMem, v209[1], *(unsigned int *)v209);
                                              v187 = RtlULongLongAdd(
                                                       (ULONGLONG)lpMem,
                                                       *(unsigned int *)dwBytes,
                                                       (ULONGLONG *)&lpMem);
                                              *(_QWORD *)v787 = v767;
                                              v766 = v211;
                                              uAugend[0] = uAddend[0];
                                              v780 = v28;
                                              v771 = (ULONGLONG)Src;
                                              if ( v187 >= 0 )
                                              {
                                                v212 = lpMem;
                                                *(_DWORD *)lpMem = v211[4];
                                                v187 = RtlULongLongAdd((ULONGLONG)v212, 4uLL, (ULONGLONG *)&lpMem);
                                                *(_QWORD *)v787 = v214;
                                                v766 = (LPVOID)v213;
                                                uAugend[0] = uAddend[0];
                                                v780 = v28;
                                                v771 = v215;
                                                if ( v187 >= 0 )
                                                {
                                                  memcpy_0(
                                                    lpMem,
                                                    *(const void **)(v213 + 24),
                                                    *(unsigned int *)(v213 + 16));
                                                  v187 = RtlULongLongAdd(
                                                           (ULONGLONG)lpMem,
                                                           *(unsigned int *)(dwBytes + 16),
                                                           (ULONGLONG *)&lpMem);
                                                  *(_QWORD *)v787 = v767;
                                                  v766 = v216;
                                                  uAugend[0] = uAddend[0];
                                                  v780 = v28;
                                                  v771 = (ULONGLONG)Src;
                                                  if ( v187 >= 0 )
                                                  {
                                                    v217 = lpMem;
                                                    *(_DWORD *)lpMem = v216[8];
                                                    v187 = RtlULongLongAdd((ULONGLONG)v217, 4uLL, (ULONGLONG *)&lpMem);
                                                    *(_QWORD *)v787 = v219;
                                                    v766 = (LPVOID)v218;
                                                    uAugend[0] = uAddend[0];
                                                    v780 = v28;
                                                    v771 = v220;
                                                    if ( v187 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        lpMem,
                                                        *(const void **)(v218 + 40),
                                                        *(unsigned int *)(v218 + 32));
                                                      v187 = RtlULongLongAdd(
                                                               (ULONGLONG)lpMem,
                                                               *(unsigned int *)(dwBytes + 32),
                                                               (ULONGLONG *)&lpMem);
                                                      uAugend[0] = uAddend[0];
                                                      *(_QWORD *)v787 = v767;
                                                      v771 = (ULONGLONG)Src;
                                                      v766 = (LPVOID)v765;
                                                      v780 = v28;
                                                      if ( v187 >= 0 )
                                                      {
                                                        v768 = (LPVOID)v767;
                                                        v183 = Src;
                                                        v774 = puResult;
                                                        v221 = uAddend[0];
                                                        v766 = (LPVOID)v765;
                                                        v780 = v28;
                                                        v771 = (ULONGLONG)Src;
                                                        goto LABEL_244;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v222 = GetProcessHeap();
                                            HeapFree(v222, 0, *(LPVOID *)v787);
                                            v183 = (void *)v771;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v221 = uAugend[0];
LABEL_244:
                                  v2 = v187 | 0x10000000;
                                  v764[0] = v2;
                                  if ( v2 < 0 )
                                  {
                                    goto LABEL_207;
                                  }
                                  v805 = 8;
                                  v223 = RtlUIntAdd(8u, v221, &v805);
                                  v2 = v223 | 0x10000000;
                                  v764[0] = v223 | 0x10000000;
                                  if ( v223 < 0 )
                                  {
                                    goto LABEL_207;
                                  }
                                  v227 = (v805 + 7) & 0xFFFFFFF8;
                                  if ( v227 < v805 )
                                  {
                                    v2 = -1073741675;
LABEL_354:
                                    v764[0] = v2;
                                    goto LABEL_207;
                                  }
                                  v808 = (v805 + 7) & 0xFFFFFFF8;
                                  v768 = v226;
                                  v771 = (ULONGLONG)v183;
                                  v766 = v225;
                                  v764[0] = RtlUIntAdd(v227, v224, &v808);
                                  v2 = v764[0];
                                  if ( (v764[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_207;
                                  }
                                  v766 = v228;
                                  v771 = (ULONGLONG)v183;
                                  v768 = v229;
                                  if ( !ullAugend || (v766 = v228, v771 = (ULONGLONG)v183, v768 = v229, v788[0] <= 1) )
                                  {
LABEL_251:
                                    v2 = -1073741811;
                                    goto LABEL_354;
                                  }
                                  v230 = (_DWORD *)ullAugend;
                                  v765 = ullAugend;
                                  LODWORD(puResult) = 0;
                                  v780 = v28;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v230;
                                    v764[0] = RtlULongLongAdd((ULONGLONG)v230, 4uLL, &v765);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_207;
                                    }
                                    v764[0] = RtlULongLongAdd(v765, (unsigned int)ullAddend, &v765);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_207;
                                    }
                                    v230 = (_DWORD *)v765;
                                    LODWORD(puResult) = puResult + 1;
                                  }
                                  while ( !(_DWORD)puResult );
                                  v787[0] = *(_DWORD *)v765;
                                  v764[0] = RtlULongLongAdd(v765, 4uLL, &v765);
                                  v2 = v764[0];
                                  if ( (v764[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_207;
                                  }
                                  if ( !ullAugend || v788[0] <= 2 )
                                  {
                                    goto LABEL_251;
                                  }
                                  v231 = (_DWORD *)ullAugend;
                                  v765 = ullAugend;
                                  LODWORD(puResult) = 0;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v231;
                                    v764[0] = RtlULongLongAdd((ULONGLONG)v231, 4uLL, &v765);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_207;
                                    }
                                    v764[0] = RtlULongLongAdd(v765, (unsigned int)ullAddend, &v765);
                                    v2 = v764[0];
                                    if ( (v764[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_207;
                                    }
                                    v231 = (_DWORD *)v765;
                                    LODWORD(puResult) = puResult + 1;
                                  }
                                  while ( (unsigned int)puResult < 2 );
                                  LODWORD(ullAddend) = *(_DWORD *)v765;
                                  v764[0] = RtlULongLongAdd(v765, 4uLL, &v765);
                                  v2 = v764[0];
                                  if ( (v764[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_207;
                                  }
                                  uAugend[0] = 4;
                                  v764[0] = RtlUIntAdd(4u, v808, uAugend);
                                  v2 = v764[0];
                                  if ( (v764[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_270;
                                  }
                                  v764[0] = RtlUIntAdd(uAugend[0], v232, uAugend);
                                  v2 = v764[0];
                                  if ( (v764[0] & 0x80000000) != 0
                                    || (v764[0] = RtlUIntAdd(uAugend[0], v787[0], uAugend),
                                        v2 = v764[0],
                                        (v764[0] & 0x80000000) != 0)
                                    || (v764[0] = RtlUIntAdd(uAugend[0], 4u, uAugend),
                                        v2 = v764[0],
                                        (v764[0] & 0x80000000) != 0)
                                    || (v764[0] = RtlUIntAdd(uAugend[0], ullAddend, uAugend),
                                        v2 = v764[0],
                                        (v764[0] & 0x80000000) != 0) )
                                  {
LABEL_270:
                                    if ( v2 < 0 )
                                    {
                                      goto LABEL_207;
                                    }
                                    v235 = v813;
                                  }
                                  else
                                  {
                                    v235 = uAugend[0];
                                  }
                                  v773 = v235;
                                  if ( v235 > 0x400000 )
                                  {
                                    v2 = -2147418113;
                                    goto LABEL_354;
                                  }
                                  Src = v234;
                                  ullAddend = (ULONGLONG)v183;
                                  v778 = v28;
                                  v829 = v4;
                                  lpMem = v5;
                                  v765 = v233;
                                  v236 = GetProcessHeap();
                                  v237 = HeapAlloc(v236, 8u, v235);
                                  if ( v237 )
                                  {
                                    v238 = v237;
                                    v769 = v237;
                                    v239 = Src;
                                    if ( !Src )
                                    {
                                      v2 = -2147024809;
                                      v183 = (void *)ullAddend;
                                      v766 = (LPVOID)v765;
                                      v771 = ullAddend;
                                      v769 = v238;
LABEL_278:
                                      v764[0] = v2;
                                      v768 = v239;
                                      goto LABEL_207;
                                    }
                                    v820[0] = Src;
                                    v820[1] = v238;
                                    v821 = v774;
                                    v822 = v235;
                                    v823 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v244 = ProcAddress(134LL, v820);
                                      v241 = v773;
                                      v2 = v244 | 0x10000000;
                                      v764[0] = v244 | 0x10000000;
                                      if ( v244 >= 0 )
                                      {
                                        v241 = v822;
                                        v245 = v28;
                                        v246 = Src;
                                        v247 = v4;
                                        v248 = ullAddend;
                                        v249 = v5;
                                        goto LABEL_293;
                                      }
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v2 = LastError;
                                      if ( LastError > 0 )
                                      {
                                        v2 = (unsigned __int16)LastError | 0x80070000;
                                      }
                                      v241 = v773;
                                      if ( v2 >= 0 )
                                      {
                                        v2 = -2147467259;
                                      }
                                      v764[0] = v2;
                                    }
                                    if ( v2 == -805306333 )
                                    {
                                      v2 = -2147024774;
                                      v183 = (void *)ullAddend;
                                      v242 = Src;
                                      v766 = (LPVOID)v765;
LABEL_287:
                                      v771 = (ULONGLONG)v183;
                                      goto LABEL_288;
                                    }
                                    v249 = v5;
                                    v246 = Src;
                                    v247 = v4;
                                    v766 = (LPVOID)v765;
                                    v245 = v28;
                                    v248 = ullAddend;
                                    v771 = ullAddend;
                                    v183 = (void *)ullAddend;
                                    v768 = Src;
                                    if ( v2 < 0 )
                                    {
                                      goto LABEL_207;
                                    }
LABEL_293:
                                    pcchLength = 0LL;
                                    if ( v241 < 4 )
                                    {
                                      v2 = -805306306;
                                      v28 = v778;
                                      v5 = v249;
                                      v183 = (void *)v248;
LABEL_295:
                                      v4 = v247;
                                      v766 = (LPVOID)v765;
                                      v771 = v248;
LABEL_296:
                                      v764[0] = v2;
                                      v768 = v246;
                                      goto LABEL_207;
                                    }
                                    v28 = v245;
                                    v5 = lpMem;
                                    v250 = *(unsigned int *)v769;
                                    *(_QWORD *)v764 = (char *)v769 + 4;
                                    v183 = (void *)v248;
                                    v773 = v250;
                                    if ( (char *)v769 + 4 < v769 )
                                    {
                                      v2 = -805306219;
                                      goto LABEL_295;
                                    }
                                    v251 = (void *)v765;
                                    v242 = v246;
                                    v4 = v829;
                                    v771 = v248;
                                    v768 = v246;
                                    v766 = (LPVOID)v765;
                                    if ( v241 - 4 < (unsigned int)v250 )
                                    {
                                      v2 = -805306306;
LABEL_300:
                                      v183 = (void *)ullAddend;
                                      v28 = v778;
                                      v771 = ullAddend;
                                      v766 = (LPVOID)v765;
                                      goto LABEL_296;
                                    }
                                    Size = v250;
                                    *(_QWORD *)uAugend = *(_QWORD *)v764 + v250;
                                    if ( *(_QWORD *)v764 + v250 < *(_QWORD *)v764 )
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
                                      v766 = (LPVOID)v765;
                                      v252 = (unsigned int)**(_DWORD **)uAugend;
                                      v787[0] = **(_DWORD **)uAugend;
                                      if ( (unsigned __int64)(*(_QWORD *)uAugend + 4LL) < *(_QWORD *)uAugend )
                                      {
                                        goto LABEL_431;
                                      }
                                      LODWORD(puResult) = v250 + 8;
                                      if ( (int)v250 + 8 >= (unsigned int)(v250 + 4) )
                                      {
                                        if ( v241 - (unsigned int)puResult < (unsigned int)v252 )
                                        {
                                          goto LABEL_304;
                                        }
                                        v783 = v252;
                                        v768 = v242;
                                        v771 = v248;
                                        v766 = (LPVOID)v765;
                                        v767 = *(_QWORD *)uAugend + 4LL + v252;
                                        if ( v767 < *(_QWORD *)uAugend + 4LL )
                                        {
                                          goto LABEL_431;
                                        }
                                        v253 = puResult;
                                        v254 = puResult + v252;
                                        LODWORD(puResult) = v254;
                                        if ( v254 >= v253 )
                                        {
                                          if ( v241 - v254 < 4 )
                                          {
                                            goto LABEL_304;
                                          }
                                          v768 = v242;
                                          v771 = (ULONGLONG)v183;
                                          v766 = (LPVOID)v765;
                                          v255 = *(_DWORD *)v767;
                                          uAddend[0] = *(_DWORD *)v767;
                                          v765 = v767 + 4;
                                          if ( v767 + 4 >= v767 )
                                          {
                                            v774 = puResult + 4;
                                            if ( (int)puResult + 4 >= (unsigned int)puResult )
                                            {
                                              v796 = (ULONGLONG)v242;
                                              v799 = (ULONGLONG)v183;
                                              dwBytes = (ULONGLONG)v251;
                                              Src = v769;
                                              if ( v241 - v774 < v255 )
                                              {
                                                goto LABEL_304;
                                              }
                                              v771 = (ULONGLONG)v183;
                                              LODWORD(ullAddend) = v774 + v255;
                                              if ( v774 + v255 >= v774 )
                                              {
                                                v766 = (LPVOID)dwBytes;
                                                v256 = Src;
                                                v768 = v242;
                                                v769 = Src;
                                                v780 = v28;
                                                v778 = v829;
                                                v829 = lpMem;
                                                if ( v241 != (_DWORD)ullAddend )
                                                {
LABEL_316:
                                                  v769 = v256;
                                                  v2 = -805306306;
                                                  v766 = (LPVOID)dwBytes;
                                                  v764[0] = -805306306;
                                                  v771 = (ULONGLONG)v183;
                                                  v768 = v242;
                                                  goto LABEL_207;
                                                }
                                                if ( (unsigned int)v250 + v255 + v787[0] + 12LL != v241 )
                                                {
                                                  v256 = Src;
                                                  goto LABEL_316;
                                                }
                                                v257 = GetProcessHeap();
                                                v258 = HeapAlloc(v257, 8u, 0x30uLL);
                                                lpMem = v258;
                                                v259 = (unsigned int *)v258;
                                                if ( !v258 )
                                                {
                                                  v2 = -805306345;
                                                  v769 = Src;
                                                  v766 = (LPVOID)dwBytes;
                                                  v183 = (void *)v799;
                                                  v771 = v799;
                                                  v239 = (void *)v796;
                                                  goto LABEL_278;
                                                }
                                                v260 = 0;
                                                if ( *(_QWORD *)v764 )
                                                {
                                                  *(_DWORD *)v258 = v773;
                                                  v261 = GetProcessHeap();
                                                  v262 = HeapAlloc(v261, 8u, Size);
                                                  if ( !v262 )
                                                  {
                                                    goto LABEL_331;
                                                  }
                                                  *((_QWORD *)lpMem + 1) = v262;
                                                  memcpy_0(v262, *(const void **)v764, Size);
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
                                                v780 = v28;
                                                v778 = v4;
                                                v829 = v5;
                                                lpMem = v259;
                                                if ( *(_QWORD *)uAugend == -4LL )
                                                {
                                                  v267 = v766;
                                                  v268 = v768;
                                                  v266 = v769;
                                                  v259[4] = 0;
                                                  *((_QWORD *)v259 + 3) = 0LL;
LABEL_329:
                                                  if ( v263 )
                                                  {
                                                    v269 = uAddend[0];
                                                    v259[8] = uAddend[0];
                                                    v270 = v269;
                                                    v783 = v269;
                                                    v271 = GetProcessHeap();
                                                    v272 = HeapAlloc(v271, 8u, v270);
                                                    if ( !v272 )
                                                    {
                                                      goto LABEL_331;
                                                    }
                                                    *((_QWORD *)lpMem + 5) = v272;
                                                    v260 = 0;
                                                    memcpy_0(v272, (const void *)v765, v783);
                                                    v266 = v769;
                                                    v267 = v766;
                                                    v259 = (unsigned int *)lpMem;
                                                    v268 = v768;
                                                    v829 = v5;
                                                    v778 = v4;
                                                    v780 = v28;
                                                  }
                                                  else
                                                  {
                                                    v259[8] = 0;
                                                    *((_QWORD *)v259 + 5) = 0LL;
                                                  }
                                                  pcchLength = (size_t)v259;
                                                  goto LABEL_341;
                                                }
                                                v259[4] = v787[0];
                                                v264 = GetProcessHeap();
                                                v265 = HeapAlloc(v264, 8u, v783);
                                                if ( v265 )
                                                {
                                                  *((_QWORD *)lpMem + 3) = v265;
                                                  v260 = 0;
                                                  memcpy_0(v265, (const void *)(*(_QWORD *)uAugend + 4LL), v783);
                                                  v259 = (unsigned int *)lpMem;
                                                  v263 = v765;
                                                  v266 = v769;
                                                  v267 = v766;
                                                  v268 = v768;
                                                  v829 = v5;
                                                  v778 = v4;
                                                  v780 = v28;
                                                  goto LABEL_329;
                                                }
LABEL_331:
                                                v260 = -1073741801;
                                                v273 = lpMem;
                                                v783 = *((_QWORD *)lpMem + 1);
                                                if ( v783 )
                                                {
                                                  v274 = GetProcessHeap();
                                                  HeapFree(v274, 0, (LPVOID)v783);
                                                  v273 = lpMem;
                                                  *((_QWORD *)lpMem + 1) = 0LL;
                                                }
                                                v783 = v273[3];
                                                if ( v783 )
                                                {
                                                  v275 = GetProcessHeap();
                                                  HeapFree(v275, 0, (LPVOID)v783);
                                                  v273 = lpMem;
                                                  *((_QWORD *)lpMem + 3) = 0LL;
                                                }
                                                v783 = v273[5];
                                                if ( v783 )
                                                {
                                                  v276 = GetProcessHeap();
                                                  HeapFree(v276, 0, (LPVOID)v783);
                                                  *((_QWORD *)lpMem + 5) = 0LL;
                                                }
                                                v277 = GetProcessHeap();
                                                HeapFree(v277, 0, lpMem);
                                                v267 = v766;
                                                v259 = 0LL;
                                                v268 = v768;
                                                v266 = v769;
LABEL_341:
                                                v183 = (void *)v771;
                                                v767 = v771;
                                                Src = v268;
                                                v796 = (ULONGLONG)v28;
                                                v795 = v267;
                                                v799 = (ULONGLONG)v266;
                                                LODWORD(puResult) = v260;
                                                if ( v260 < 0 )
                                                {
                                                  v784 = 0LL;
                                                  v278 = 0LL;
                                                  v769 = v266;
                                                  v766 = v267;
                                                  v829 = v5;
                                                  v778 = v4;
                                                  v780 = v28;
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
                                                    v28 = (void *)v796;
                                                    v183 = (void *)v767;
                                                    v260 = puResult;
                                                    v769 = (LPVOID)v799;
                                                    v766 = v795;
                                                    v768 = Src;
                                                    v784 = 0LL;
                                                    v829 = v5;
                                                    v778 = v4;
                                                    v780 = (LPVOID)v796;
                                                    v771 = v767;
                                                  }
                                                }
                                                else
                                                {
                                                  v278 = v259;
                                                  v784 = v259;
                                                }
                                                v2 = v260 | 0x10000000;
                                                v764[0] = v2;
                                                if ( v2 >= 0 )
                                                {
                                                  if ( !v278 || (Size = *((_QWORD *)v278 + 1)) == 0 || !*v278 )
                                                  {
                                                    v2 = -805306355;
                                                    goto LABEL_354;
                                                  }
                                                  dwBytes = *v278 - 8LL;
                                                  v287 = dwBytes;
                                                  v288 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes);
                                                  v783 = (SIZE_T)v288;
                                                  if ( !v288 )
                                                  {
                                                    goto LABEL_381;
                                                  }
                                                  v290 = Size;
                                                  v291 = v288;
                                                  Src = v288;
                                                  LOBYTE(v289) = 0;
                                                  v777 = 0;
                                                  v830 = (LPVOID)0x7F1137FAB69605ELL;
                                                  pcchLength = v287 & 7;
                                                  v765 = Size;
                                                  if ( (v287 & 7) == 0 )
                                                  {
                                                    v305 = 0;
                                                    v787[0] = -1;
                                                    v304 = 0;
                                                    v296 = 0;
LABEL_373:
                                                    pcchLength = dwBytes >> 3;
                                                    if ( dwBytes >> 3 )
                                                    {
                                                      v306 = v291 + 7;
                                                      v307 = v787[0];
                                                      v308 = (unsigned __int8 *)(v290 + 2);
                                                      v309 = HIDWORD(v830);
                                                      uAugend[0] = WORD2(v830);
                                                      LODWORD(ullAddend) = HIDWORD(v830) ^ 0xAB69605E;
                                                      v310 = pcchLength;
                                                      v311 = HIDWORD(v830) ^ 0xAB69605E;
                                                      LODWORD(puResult) = WORD1(v830);
                                                      uAddend[0] = 24670;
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
                                                              + uAugend[0] * __ROL4__(v318 + 1419157410, 5)) ^ v316;
                                                        v320 = (WORD1(v830) * __ROR4__(v309 + v319, 9)
                                                              - __ROL4__(v319, 2)) ^ v318;
                                                        v321 = (uAddend[0] * (v320 - uAugend[0]) - (v320 >> 13)) ^ v319;
                                                        v322 = (HIWORD(v830) * __ROL4__(WORD1(v830) ^ v321, 6)
                                                              - __ROL4__(v321, 2)) ^ v320;
                                                        v323 = (v309 - (v322 ^ 0xAB69605E)) ^ v321;
                                                        v324 = (puResult * (uAugend[0] ^ v323)) ^ __ROR4__(v323, 6) ^ v322;
                                                        v325 = (__ROL4__(v324, 2)
                                                              + uAddend[0] * __ROR4__(v309 + v324, 15)) ^ v323;
                                                        v326 = (HIWORD(v830) * __ROR4__(v325 + 1419157410, 14)
                                                              - __ROL4__(v325, 8)) ^ v324;
                                                        v327 = __ROR4__(v326, 10) ^ (uAugend[0]
                                                                                   * __ROR4__(v326 ^ 0xAB69605E, 12)) ^ v325;
                                                        v328 = (v327 >> 10) ^ (WORD1(v830) * (HIWORD(v830) ^ v327)) ^ v326;
                                                        v329 = (HIWORD(v830) * (uAddend[0] + __ROR4__(~v328, 5))) ^ v327;
                                                        v330 = (v329 - HIWORD(v830)) ^ 0xAB69605E ^ v328;
                                                        v331 = ((v330 >> 2)
                                                              + uAugend[0] * __ROL4__(HIWORD(v830) ^ v330, 2)) ^ v329;
                                                        v332 = (__ROL4__(v331, 7)
                                                              + WORD1(v830) * __ROR4__(v331 - v309, 6)) ^ v330;
                                                        v333 = (uAddend[0] * (uAugend[0] ^ v332) + __ROR4__(v332, 9)) ^ v331;
                                                        v334 = (__ROL4__(v333, 7)
                                                              + HIWORD(v830) * __ROL4__(WORD1(v830) ^ v333, 5)) ^ v332;
                                                        v335 = v311 ^ v334 ^ v333;
                                                        v336 = (uAugend[0] * (__ROR4__(v335, 3) - WORD1(v830))) ^ v334;
                                                        v337 = (uAddend[0] * __ROR4__(v336 - v309, 1) - __ROR4__(v336, 6)) ^ v335;
                                                        v338 = (__ROL4__(v337, 14)
                                                              + HIWORD(v830) * __ROL4__(v337 - 1419157410, 3)) ^ v336;
                                                        v339 = (uAugend[0] * __ROL4__(v338 - 1419157410, 15)
                                                              - __ROR4__(v338, 14)) ^ v337;
                                                        v340 = (v339 >> 3) ^ (WORD1(v830) * (uAddend[0] ^ v339)) ^ v338;
                                                        v341 = v340 ^ v309;
                                                        v342 = v340;
                                                        v343 = v307 ^ v340;
                                                        v307 = v317;
                                                        v344 = v305 ^ __ROL4__(v342, 2) ^ (uAddend[0] * __ROL4__(v341, 4));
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
                                                      v289 = v777;
                                                      v4 = v778;
                                                      LODWORD(v0) = 0;
                                                      v5 = v829;
                                                      v28 = v780;
                                                    }
                                                    for ( i = 0LL; i < dwBytes; ++i )
                                                    {
                                                      LOBYTE(v289) = *(_BYTE *)(i + v783) ^ v289;
                                                    }
                                                    *(_QWORD *)uAugend = v766;
                                                    ullAddend = v771;
                                                    lpMem = v768;
                                                    v778 = v28;
                                                    *(_QWORD *)v787 = v769;
                                                    if ( (unsigned __int8)v289 != *(_QWORD *)(dwBytes + Size) )
                                                    {
                                                      DirectUI::HFree((DirectUI *)v783, (void *)v289);
LABEL_381:
                                                      v2 = -805306367;
                                                      v830 = 0LL;
                                                      v764[0] = -805306367;
                                                      goto LABEL_206;
                                                    }
                                                    uAddend[0] = 0;
                                                    *(_QWORD *)v764 = v783;
                                                    if ( (unsigned int)dwBytes < 4 )
                                                    {
                                                      v353 = STATUS_DATA_ERROR;
                                                      v183 = (void *)ullAddend;
                                                      v771 = ullAddend;
                                                      v830 = (LPVOID)v783;
                                                      v766 = *(LPVOID *)uAugend;
LABEL_429:
                                                      v2 = v353 | 0x10000000;
                                                      goto LABEL_354;
                                                    }
                                                    LODWORD(puResult) = *(_DWORD *)v783;
                                                    v353 = RtlULongLongAdd(v783, 4uLL, (ULONGLONG *)v764);
                                                    v769 = v354;
                                                    v183 = (void *)ullAddend;
                                                    v766 = *(LPVOID *)uAugend;
                                                    v768 = lpMem;
                                                    v830 = v355;
                                                    v784 = v356;
                                                    v771 = ullAddend;
                                                    if ( v353 < 0 )
                                                    {
                                                      goto LABEL_429;
                                                    }
                                                    v353 = RtlUIntAdd(0, 4u, uAddend);
                                                    v768 = lpMem;
                                                    v830 = v358;
                                                    v784 = v357;
                                                    v769 = *(LPVOID *)v787;
                                                    v766 = *(LPVOID *)uAugend;
                                                    v771 = (ULONGLONG)v183;
                                                    if ( v353 < 0 )
                                                    {
                                                      goto LABEL_429;
                                                    }
                                                    if ( (unsigned int)(dwBytes - uAddend[0]) < 4 )
                                                    {
                                                      v769 = *(LPVOID *)v787;
                                                      v766 = *(LPVOID *)uAugend;
LABEL_391:
                                                      v353 = STATUS_DATA_ERROR;
                                                      v768 = lpMem;
                                                      v784 = v357;
                                                      v830 = v358;
                                                      v771 = (ULONGLONG)v183;
                                                      goto LABEL_429;
                                                    }
                                                    v773 = **(_DWORD **)v764;
                                                    v353 = RtlULongLongAdd(*(ULONGLONG *)v764, 4uLL, (ULONGLONG *)v764);
                                                    v830 = v359;
                                                    v769 = *(LPVOID *)v787;
                                                    v766 = *(LPVOID *)uAugend;
                                                    v768 = lpMem;
                                                    v784 = v360;
                                                    v771 = (ULONGLONG)v183;
                                                    if ( v353 < 0 )
                                                    {
                                                      goto LABEL_429;
                                                    }
                                                    v353 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                                                    v768 = lpMem;
                                                    v830 = v358;
                                                    v784 = v357;
                                                    v769 = *(LPVOID *)v787;
                                                    v766 = *(LPVOID *)uAugend;
                                                    v771 = (ULONGLONG)v183;
                                                    if ( v353 < 0 )
                                                    {
                                                      goto LABEL_429;
                                                    }
                                                    if ( (int)dwBytes - uAddend[0] < v773 )
                                                    {
                                                      v769 = *(LPVOID *)v787;
                                                      v766 = *(LPVOID *)uAugend;
LABEL_396:
                                                      v183 = (void *)ullAddend;
                                                      goto LABEL_391;
                                                    }
                                                    v353 = RtlUIntAdd(uAddend[0], v773, uAddend);
                                                    v183 = (void *)ullAddend;
                                                    v768 = lpMem;
                                                    v830 = v358;
                                                    v784 = v357;
                                                    v769 = *(LPVOID *)v787;
                                                    v766 = *(LPVOID *)uAugend;
                                                    v771 = ullAddend;
                                                    if ( v353 < 0 )
                                                    {
                                                      goto LABEL_429;
                                                    }
                                                    if ( (unsigned __int64)v358 + (unsigned int)dwBytes < (unsigned __int64)v773 + *(_QWORD *)v764
                                                      || (unsigned __int64)v358
                                                       + (unsigned int)dwBytes
                                                       - *(_QWORD *)v764
                                                       - v773 >= 8 )
                                                    {
                                                      v28 = v778;
                                                      v769 = *(LPVOID *)v787;
                                                      v766 = *(LPVOID *)uAugend;
                                                      goto LABEL_396;
                                                    }
                                                    v353 = 0;
                                                    v28 = v778;
                                                    v771 = ullAddend;
                                                    v768 = lpMem;
                                                    Size = 0LL;
                                                    v774 = 0;
                                                    v830 = v358;
                                                    v784 = v357;
                                                    v769 = *(LPVOID *)v787;
                                                    v766 = *(LPVOID *)uAugend;
                                                    v780 = v778;
                                                    if ( *(_QWORD *)v764 )
                                                    {
                                                      *(_QWORD *)uAddend = *(_QWORD *)v764;
                                                      v353 = RtlULongLongAdd(*(ULONGLONG *)v764, v773, &v767);
                                                      v768 = lpMem;
                                                      v771 = ullAddend;
                                                      v830 = v362;
                                                      v784 = v361;
                                                      v769 = *(LPVOID *)v787;
                                                      v766 = *(LPVOID *)uAugend;
                                                      v780 = v28;
                                                      if ( v353 < 0 )
                                                      {
LABEL_427:
                                                        v28 = v780;
                                                        goto LABEL_428;
                                                      }
                                                      v183 = (void *)ullAddend;
                                                      v771 = ullAddend;
                                                      v768 = lpMem;
                                                      v830 = v362;
                                                      v784 = v361;
                                                      v769 = *(LPVOID *)v787;
                                                      v766 = *(LPVOID *)uAugend;
                                                      v780 = v28;
                                                      if ( *(_QWORD *)uAddend < v767 )
                                                      {
                                                        v363 = v361;
                                                        v830 = v362;
                                                        v364 = *(_QWORD *)v787;
                                                        v768 = lpMem;
                                                        v365 = *(void **)uAugend;
                                                        v784 = v363;
                                                        v769 = *(LPVOID *)v787;
                                                        v766 = *(LPVOID *)uAugend;
                                                        v780 = v28;
                                                        v771 = ullAddend;
                                                        while ( 1 )
                                                        {
                                                          v765 = v364;
                                                          lpMem = v365;
                                                          dwBytes = (ULONGLONG)v363;
                                                          Src = v830;
                                                          v353 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, &v796);
                                                          if ( v353 < 0 )
                                                          {
                                                            break;
                                                          }
                                                          if ( v796 > v767 )
                                                          {
                                                            goto LABEL_412;
                                                          }
                                                          v353 = RtlUIntAdd(4u, *v366, (UINT *)&ullAddend);
                                                          if ( v353 < 0 )
                                                          {
                                                            goto LABEL_429;
                                                          }
                                                          v353 = RtlULongLongAdd(v367, (unsigned int)ullAddend, &v799);
                                                          v780 = v28;
                                                          v830 = Src;
                                                          v784 = (LPVOID)dwBytes;
                                                          v769 = (LPVOID)v765;
                                                          v766 = lpMem;
                                                          v771 = (ULONGLONG)v183;
                                                          v768 = v368;
                                                          if ( v353 < 0 )
                                                          {
                                                            goto LABEL_427;
                                                          }
                                                          v369 = v799;
                                                          v370 = v767;
                                                          *(_QWORD *)uAddend = v799;
                                                          v771 = (ULONGLONG)v183;
                                                          v768 = v368;
                                                          v830 = Src;
                                                          if ( v799 > v767 )
                                                          {
                                                            v353 = STATUS_INVALID_PARAMETER;
                                                            v784 = (LPVOID)dwBytes;
                                                            v769 = (LPVOID)v765;
                                                            v766 = lpMem;
                                                            goto LABEL_429;
                                                          }
                                                          ++v774;
                                                          v363 = (void *)dwBytes;
                                                          v364 = v765;
                                                          v365 = lpMem;
                                                          v784 = (LPVOID)dwBytes;
                                                          v769 = (LPVOID)v765;
                                                          v766 = lpMem;
                                                          v780 = v28;
                                                          if ( v799 >= v767 )
                                                          {
                                                            v830 = Src;
                                                            v769 = (LPVOID)v765;
                                                            v784 = (LPVOID)dwBytes;
                                                            v766 = lpMem;
                                                            v780 = v28;
                                                            v771 = (ULONGLONG)v183;
                                                            v768 = v368;
                                                            goto LABEL_414;
                                                          }
                                                        }
LABEL_423:
                                                        if ( v353 >= 0 )
                                                        {
                                                          v28 = v780;
                                                          if ( (_DWORD)puResult != LODWORD(v804[0]) )
                                                          {
                                                            v353 = STATUS_DATA_ERROR;
                                                          }
                                                          goto LABEL_428;
                                                        }
                                                        goto LABEL_427;
                                                      }
                                                      v369 = *(_QWORD *)uAddend;
                                                      v370 = v767;
LABEL_414:
                                                      if ( v369 != v370 )
                                                      {
LABEL_412:
                                                        v353 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_429;
                                                      }
                                                    }
                                                    v371 = v773;
                                                    if ( v773 )
                                                    {
                                                      v372 = GetProcessHeap();
                                                      Size = (SIZE_T)HeapAlloc(v372, 8u, v773);
                                                      v373 = (void *)Size;
                                                      if ( !Size )
                                                      {
                                                        v353 = STATUS_NO_MEMORY;
LABEL_428:
                                                        v183 = (void *)v771;
                                                        goto LABEL_429;
                                                      }
                                                      v371 = v773;
                                                      v353 = 0;
                                                    }
                                                    else
                                                    {
                                                      v373 = 0LL;
                                                    }
                                                    if ( *(_QWORD *)v764 )
                                                    {
                                                      memcpy_0(v373, *(const void **)v764, v371);
                                                    }
                                                    v804[1] = Size;
                                                    LODWORD(v804[0]) = v774;
                                                    goto LABEL_423;
                                                  }
                                                  uAddend[0] = 0;
                                                  v289 = 0LL;
                                                  v292 = (unsigned __int8 *)v765;
                                                  v774 = 56;
                                                  do
                                                  {
                                                    v293 = *v292++;
                                                    v773 = v293;
                                                    v294 = v774;
                                                    if ( uAddend[0] >= 4 )
                                                    {
                                                      v773 <<= v774;
                                                      LODWORD(v0) = v773 | v0;
                                                    }
                                                    else
                                                    {
                                                      v773 <<= v774 - 32;
                                                      v289 = v773 | (unsigned int)v289;
                                                      v294 = v774;
                                                    }
                                                    ++uAddend[0];
                                                    v774 = v294 - 8;
                                                  }
                                                  while ( (int)uAddend[0] < (int)pcchLength );
                                                  v295 = v289;
                                                  v787[0] = v0;
                                                  v773 = v289;
                                                  LOBYTE(v289) = v777;
                                                  v296 = v295 ^ 0x92F65A5;
                                                  v297 = v0 ^ 0x699A899C;
                                                  v765 = (ULONGLONG)v292;
                                                  LODWORD(v0) = 0;
                                                  v298 = Src;
                                                  v299 = v296;
                                                  v300 = pcchLength;
                                                  v301 = 0;
                                                  LODWORD(puResult) = v297;
                                                  v829 = v5;
                                                  v778 = v4;
                                                  v780 = v28;
                                                  do
                                                  {
                                                    v302 = v298 + 1;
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
                                                  Src = v302;
                                                  if ( v300 <= 4 )
                                                  {
                                                    v304 = 0;
                                                    if ( v300 < 4 )
                                                    {
                                                      v290 = v765;
                                                      v296 = v296 >> (8 * (4 - v300)) << (8 * (4 - v300));
                                                      v291 = (char *)Src;
                                                      goto LABEL_372;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v304 = (unsigned int)puResult >> (8 * (8 - v300)) << (8 * (8 - v300));
                                                    v291 = v302;
                                                  }
                                                  v290 = v765;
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
                                                  v202 = v784;
                                                  if ( v784 )
                                                  {
                                                    pcchLength = *((_QWORD *)v784 + 1);
                                                    if ( pcchLength )
                                                    {
                                                      v203 = GetProcessHeap();
                                                      HeapFree(v203, 0, (LPVOID)pcchLength);
                                                      v202 = v784;
                                                      *((_QWORD *)v784 + 1) = 0LL;
                                                    }
                                                    pcchLength = v202[3];
                                                    if ( pcchLength )
                                                    {
                                                      v204 = GetProcessHeap();
                                                      HeapFree(v204, 0, (LPVOID)pcchLength);
                                                      v202 = v784;
                                                      *((_QWORD *)v784 + 3) = 0LL;
                                                    }
                                                    pcchLength = v202[5];
                                                    if ( pcchLength )
                                                    {
                                                      v205 = GetProcessHeap();
                                                      HeapFree(v205, 0, (LPVOID)pcchLength);
                                                      *((_QWORD *)v784 + 5) = 0LL;
                                                    }
                                                    v206 = GetProcessHeap();
                                                    HeapFree(v206, 0, v784);
                                                  }
                                                  if ( v830 )
                                                  {
                                                    v207 = GetProcessHeap();
                                                    HeapFree(v207, 0, v830);
                                                  }
                                                  if ( v2 < 0 )
                                                  {
                                                    goto LABEL_500;
                                                  }
                                                  if ( !LODWORD(v804[0]) )
                                                  {
LABEL_233:
                                                    v2 = -1073425151;
                                                    goto LABEL_234;
                                                  }
                                                  if ( !v804[1] )
                                                  {
                                                    goto LABEL_465;
                                                  }
                                                  pcchLength = v804[1];
                                                  v764[0] = RtlULongLongAdd(v804[1], 4uLL, &pcchLength);
                                                  v2 = v764[0];
                                                  if ( (v764[0] & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_500;
                                                  }
                                                  v376 = (int *)pcchLength;
                                                  if ( !v374 )
                                                  {
                                                    v376 = 0LL;
                                                  }
                                                  if ( v374 == (_DWORD)v375 )
                                                  {
                                                    v2 = *v376;
                                                    v764[0] = v2;
                                                    if ( v2 == -805306333 )
                                                    {
                                                      v774 = -2147024774;
                                                    }
                                                    else
                                                    {
                                                      v774 = v2;
                                                      if ( v2 != -2147024774 )
                                                      {
                                                        v774 = v2;
                                                        if ( v2 < 0 )
                                                        {
                                                          goto LABEL_500;
                                                        }
                                                      }
                                                    }
                                                    if ( LODWORD(v804[0]) != 6 )
                                                    {
                                                      goto LABEL_233;
                                                    }
                                                    if ( v804[1] )
                                                    {
                                                      v377 = v804[1];
                                                      v765 = v804[1];
                                                      while ( 1 )
                                                      {
                                                        v764[0] = RtlULongLongAdd(v377, v375, &v765);
                                                        v2 = v764[0];
                                                        if ( (v764[0] & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_500;
                                                        }
                                                        v764[0] = RtlULongLongAdd(v765, v378, &v765);
                                                        v2 = v764[0];
                                                        if ( (v764[0] & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_500;
                                                        }
                                                        v377 = v765;
                                                        if ( v379 != -1 )
                                                        {
                                                          v764[0] = RtlULongLongAdd(v765, v375, &v765);
                                                          v2 = v764[0];
                                                          if ( (v764[0] & 0x80000000) != 0 )
                                                          {
                                                            goto LABEL_500;
                                                          }
                                                          v382 = (size_t *)v765;
                                                          if ( !v380 )
                                                          {
                                                            v382 = 0LL;
                                                          }
                                                          if ( v380 != 8 )
                                                          {
                                                            goto LABEL_491;
                                                          }
                                                          pcchLength = *v382;
                                                          if ( !v804[1] )
                                                          {
                                                            break;
                                                          }
                                                          v383 = v804[1];
                                                          v765 = v804[1];
                                                          while ( 1 )
                                                          {
                                                            v764[0] = RtlULongLongAdd(v383, v381, &v765);
                                                            v2 = v764[0];
                                                            if ( (v764[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_500;
                                                            }
                                                            v764[0] = RtlULongLongAdd(v765, v384, &v765);
                                                            v2 = v764[0];
                                                            if ( (v764[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_500;
                                                            }
                                                            v383 = v765;
                                                            if ( (unsigned int)(v385 + 1) >= 2 )
                                                            {
                                                              v764[0] = RtlULongLongAdd(v765, v381, &v765);
                                                              v2 = v764[0];
                                                              if ( (v764[0] & 0x80000000) != 0 )
                                                              {
                                                                goto LABEL_500;
                                                              }
                                                              v388 = (_DWORD *)v765;
                                                              if ( !v386 )
                                                              {
                                                                v388 = 0LL;
                                                              }
                                                              if ( v386 != (_DWORD)v387 )
                                                              {
                                                                goto LABEL_491;
                                                              }
                                                              LODWORD(puResult) = *v388;
                                                              if ( !v804[1] )
                                                              {
                                                                goto LABEL_465;
                                                              }
                                                              v389 = v804[1];
                                                              v765 = v804[1];
                                                              while ( 1 )
                                                              {
                                                                v764[0] = RtlULongLongAdd(v389, v387, &v765);
                                                                v2 = v764[0];
                                                                if ( (v764[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_500;
                                                                }
                                                                v764[0] = RtlULongLongAdd(v765, v390, &v765);
                                                                v2 = v764[0];
                                                                if ( (v764[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_500;
                                                                }
                                                                v389 = v765;
                                                                if ( (unsigned int)(v391 + 1) >= 3 )
                                                                {
                                                                  v773 = *(_DWORD *)v765;
                                                                  v764[0] = RtlULongLongAdd(v765, v387, &v765);
                                                                  v2 = v764[0];
                                                                  if ( (v764[0] & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_500;
                                                                  }
                                                                  v394 = v765;
                                                                  if ( !v392 )
                                                                  {
                                                                    v394 = 0LL;
                                                                  }
                                                                  v783 = v394;
                                                                  if ( v804[1] )
                                                                  {
                                                                    v395 = v804[1];
                                                                    v765 = v804[1];
                                                                    while ( 1 )
                                                                    {
                                                                      v764[0] = RtlULongLongAdd(v395, v393, &v765);
                                                                      v2 = v764[0];
                                                                      if ( (v764[0] & 0x80000000) != 0 )
                                                                      {
                                                                        goto LABEL_500;
                                                                      }
                                                                      v764[0] = RtlULongLongAdd(v765, v396, &v765);
                                                                      v2 = v764[0];
                                                                      if ( (v764[0] & 0x80000000) != 0 )
                                                                      {
                                                                        goto LABEL_500;
                                                                      }
                                                                      v395 = v765;
                                                                      if ( v397 + 1 >= (unsigned int)v393 )
                                                                      {
                                                                        v764[0] = RtlULongLongAdd(v765, v393, &v765);
                                                                        v2 = v764[0];
                                                                        if ( (v764[0] & 0x80000000) != 0 )
                                                                        {
                                                                          goto LABEL_500;
                                                                        }
                                                                        v400 = (UINT *)v765;
                                                                        if ( !v398 )
                                                                        {
                                                                          v400 = 0LL;
                                                                        }
                                                                        if ( v398 != v399 )
                                                                        {
                                                                          goto LABEL_491;
                                                                        }
                                                                        v787[0] = *v400;
                                                                        if ( !v804[1] )
                                                                        {
                                                                          goto LABEL_465;
                                                                        }
                                                                        v401 = (_DWORD *)v804[1];
                                                                        v765 = v804[1];
                                                                        while ( 1 )
                                                                        {
                                                                          LODWORD(ullAddend) = *v401;
                                                                          v764[0] = RtlULongLongAdd(
                                                                                      (ULONGLONG)v401,
                                                                                      4uLL,
                                                                                      &v765);
                                                                          v2 = v764[0];
                                                                          if ( (v764[0] & 0x80000000) != 0 )
                                                                          {
                                                                            goto LABEL_500;
                                                                          }
                                                                          v764[0] = RtlULongLongAdd(
                                                                                      v765,
                                                                                      (unsigned int)ullAddend,
                                                                                      &v765);
                                                                          v2 = v764[0];
                                                                          if ( (v764[0] & 0x80000000) != 0 )
                                                                          {
                                                                            goto LABEL_500;
                                                                          }
                                                                          v401 = (_DWORD *)v765;
                                                                          if ( (unsigned int)(v402 + 1) >= 5 )
                                                                          {
                                                                            v403 = RtlULongLongAdd(v765, 4uLL, &v765);
                                                                            v764[0] = v403;
                                                                            v2 = v403;
                                                                            if ( v403 < 0 )
                                                                            {
                                                                              v764[0] = v403;
                                                                              goto LABEL_500;
                                                                            }
                                                                            v405 = (UINT *)v765;
                                                                            if ( !v404 )
                                                                            {
                                                                              v405 = 0LL;
                                                                            }
                                                                            if ( v404 == 4 )
                                                                            {
                                                                              if ( v790 != pcchLength )
                                                                              {
                                                                                goto LABEL_233;
                                                                              }
                                                                              v781 = *v405;
                                                                              v810 = puResult;
                                                                              if ( v787[0] > 4 || v773 > 4 )
                                                                              {
                                                                                v2 = -2147024774;
                                                                                goto LABEL_234;
                                                                              }
                                                                              memcpy_0(v28, (const void *)v783, v773);
                                                                              if ( v774 )
                                                                              {
                                                                                v2 = v774;
                                                                                v764[0] = v774;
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
                                                HeapFree(v194, 0, (LPVOID)v771);
                                                goto LABEL_209;
                                              }
                                              v2 = -805306219;
                                              v766 = v251;
LABEL_288:
                                              v764[0] = v2;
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
                                  v28 = v780;
                                  v2 = -805306345;
                                  v764[0] = -805306345;
LABEL_206:
                                  v183 = (void *)v771;
                                  goto LABEL_207;
                                }
                                v164[3] = v166;
                                v167 = (_OWORD *)v164[3];
                                uAugend[0] = puResult;
                                v771 = (ULONGLONG)v829;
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
                                  **((_QWORD **)lpMem + 5) = qword_180824B28;
                                  v766 = v175;
                                  v765 = 0LL;
                                  goto LABEL_188;
                                }
                                v28 = (void *)v765;
                                uAugend[0] = puResult;
                                v161 = (ULONGLONG)v829;
                                lpMem = v164;
                              }
                              else
                              {
                                uAugend[0] = puResult;
                                v161 = pcchLength;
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
  *(_QWORD *)v788 = 0LL;
  v406 = (void *)ullAugend;
  if ( ullAugend )
  {
    v407 = GetProcessHeap();
    HeapFree(v407, 0, v406);
    ullAugend = 0LL;
  }
  v804[0] = 0LL;
  v408 = (void *)v804[1];
  if ( v804[1] )
  {
    v409 = GetProcessHeap();
    HeapFree(v409, 0, v408);
    v804[1] = 0LL;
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
  {
    goto LABEL_3;
  }
  if ( v781 )
  {
    v794 = 0LL;
    *(_OWORD *)v807 = 0LL;
    v412 = 0LL;
    v413 = 0LL;
    v414 = GetProcessHeap();
    v415 = HeapAlloc(v414, 8u, 0xA0uLL);
    if ( !v415 )
    {
      goto LABEL_665;
    }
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
    {
      goto LABEL_665;
    }
    *v417 = qword_180824B20;
    v783 = __rdtsc();
    uAugend[0] = 0;
    v418 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
    v413 = v419;
    if ( v418 < 0 )
    {
      goto LABEL_665;
    }
    if ( RtlUIntAdd(0, ullAddend, uAugend) < 0 )
    {
      goto LABEL_665;
    }
    if ( RtlUIntAdd(v420, 0xA0u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_665;
    }
    if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
    {
      goto LABEL_665;
    }
    if ( RtlUIntAdd(v421, 8u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_665;
    }
    if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
    {
      goto LABEL_665;
    }
    if ( RtlUIntAdd(v422, 8u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_665;
    }
    if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
    {
      goto LABEL_665;
    }
    v793[1] = uAugend[0];
    v423 = uAugend[0];
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, v423);
    if ( !v425 )
    {
      goto LABEL_665;
    }
    v794 = (ULONGLONG)v425;
    v793[0] = 0;
    v767 = (ULONGLONG)v425;
    dwBytes = (ULONGLONG)v425;
    v778 = v413;
    lpMem = v412;
    if ( RtlULongLongAdd((ULONGLONG)v425, 4uLL, &v791) < 0 || v767 + 8 > v794 + v793[1] )
    {
      goto LABEL_665;
    }
    v427 = (_DWORD *)v791;
    *(_DWORD *)v767 = 4;
    *v427 = 4;
    v428 = ++v793[0];
    if ( v794 )
    {
      v429 = (UINT *)v794;
      Src = (void *)v794;
      v781 = 0;
      if ( v428 )
      {
        while ( RtlUIntAdd(4u, *v429, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v430, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v429 = (UINT *)Src;
          ++v781;
          v778 = v413;
          lpMem = v412;
          if ( v781 >= v431 )
          {
            goto LABEL_531;
          }
        }
        goto LABEL_665;
      }
LABEL_531:
      if ( RtlULongLongAdd((ULONGLONG)v429, 4uLL, &v791) < 0 || (unsigned __int64)v432 + v433 + 4 > v794 + v793[1] )
      {
        goto LABEL_665;
      }
      *v432 = v433;
      memcpy_0((void *)v791, v412, v433);
    }
    else if ( RtlUIntAdd(4u, v426, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v793[1], ullAddend, &v793[1]) < 0 )
    {
      goto LABEL_665;
    }
    v434 = ++v793[0];
    if ( !v413 )
    {
      goto LABEL_665;
    }
    if ( v794 )
    {
      v435 = (UINT *)v794;
      Src = (void *)v794;
      v781 = 0;
      if ( v434 )
      {
        while ( RtlUIntAdd(4u, *v435, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v436, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v435 = (UINT *)Src;
          ++v781;
          v778 = v413;
          lpMem = v412;
          if ( v781 >= v437 )
          {
            goto LABEL_543;
          }
        }
        goto LABEL_665;
      }
LABEL_543:
      if ( RtlULongLongAdd((ULONGLONG)v435, 4uLL, &v791) < 0 || (unsigned __int64)(v438 + 3) > v794 + v793[1] )
      {
        goto LABEL_665;
      }
      *v438 = 8;
      memcpy_0((void *)v791, v413, 8uLL);
    }
    else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v793[1], ullAddend, &v793[1]) < 0 )
    {
      goto LABEL_665;
    }
    v439 = ++v793[0];
    if ( v794 )
    {
      v440 = (UINT *)v794;
      Src = (void *)v794;
      v781 = 0;
      if ( v439 )
      {
        while ( RtlUIntAdd(4u, *v440, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v441, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v440 = (UINT *)Src;
          ++v781;
          v778 = v413;
          lpMem = v412;
          if ( v781 >= v442 )
          {
            goto LABEL_554;
          }
        }
        goto LABEL_665;
      }
LABEL_554:
      if ( RtlULongLongAdd((ULONGLONG)v440, 4uLL, &v791) < 0 || (unsigned __int64)(v443 + 3) > v794 + v793[1] )
      {
        goto LABEL_665;
      }
      v444 = (_QWORD *)v791;
      v445 = v783;
      *v443 = 8;
      *v444 = v445;
    }
    else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v793[1], ullAddend, &v793[1]) < 0 )
    {
      goto LABEL_665;
    }
    ++v793[0];
    if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_665;
    }
    v781 = ullAddend;
    if ( RtlUIntAdd(v446, v446 + 4, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v447, ullAddend, &v781) < 0 )
    {
      goto LABEL_665;
    }
    LODWORD(puResult) = v781;
    v780 = 0LL;
    v774 = 0;
    v766 = 0LL;
    v768 = 0LL;
    v787[0] = 0;
    v769 = 0LL;
    v773 = 0;
    v784 = 0LL;
    v830 = 0LL;
    Size = __rdtsc();
    v802 = 8;
    v448 = RtlUIntAdd(8u, v793[1], &v802);
    if ( v448 >= 0 )
    {
      v450 = (v802 + 7) & 0xFFFFFFF8;
      if ( v450 < v802 )
      {
        goto LABEL_665;
      }
      v802 = (v802 + 7) & 0xFFFFFFF8;
      v451 = v450;
      v452 = GetProcessHeap();
      v453 = HeapAlloc(v452, 8u, v451);
      v796 = (ULONGLONG)v453;
      if ( !v453 )
      {
        goto LABEL_665;
      }
      v767 = (ULONGLONG)v453;
      *v453 = v793[0];
      v454 = RtlULongLongAdd((ULONGLONG)v453, 4uLL, &v767);
      v783 = v455;
      v448 = v454;
      v778 = v413;
      lpMem = v412;
      if ( v454 < 0
        || (v456 = v767,
            *(_DWORD *)v767 = v793[1],
            v457 = RtlULongLongAdd(v456, 4uLL, &v767),
            v783 = v458,
            v448 = v457,
            v778 = v413,
            lpMem = v412,
            v457 < 0) )
      {
        v459 = GetProcessHeap();
        HeapFree(v459, 0, (LPVOID)v783);
        v449 = 0;
      }
      else
      {
        *(_QWORD *)(v802 + v458 - 8) = Size;
        memcpy_0((void *)v767, (const void *)v794, v793[1]);
        v449 = v802;
        v780 = (LPVOID)v796;
        v774 = v802;
        v778 = v413;
        lpMem = v412;
      }
    }
    v460 = v448 | 0x10000000;
    if ( v460 < 0 )
    {
LABEL_625:
      v524 = v780;
      goto LABEL_626;
    }
    v461 = (unsigned __int8 *)v780;
    v771 = 0LL;
    if ( v780 )
    {
      pcchLength = v449;
      if ( !v449 || (Src = (void *)(v449 + 8LL), (v798 = DirectUI::HAlloc((DirectUI *)Src)) == 0LL) )
      {
        v524 = v780;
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
        v570 = v784;
        if ( v784 )
        {
          v571 = (void *)*((_QWORD *)v784 + 1);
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
        v578 = v830;
        if ( v830 )
        {
          v579 = GetProcessHeap();
          HeapFree(v579, 0, v578);
        }
        if ( v460 >= 0 )
        {
          if ( LODWORD(v807[0]) )
          {
            v580 = (_DWORD *)v807[1];
            if ( v807[1] )
            {
              v790 = v807[1];
              if ( RtlULongLongAdd(v807[1], 4uLL, &v790) >= 0 )
              {
                v582 = (int *)v790;
                if ( !*v580 )
                {
                  v582 = 0LL;
                }
                if ( *v580 == 4 && *v582 >= 0 && v580 && LODWORD(v807[0]) > 1 )
                {
                  v765 = (ULONGLONG)v580;
                  while ( RtlULongLongAdd(v581, 4uLL, &v765) >= 0 && RtlULongLongAdd(v765, v583, &v765) >= 0 )
                  {
                    v581 = v765;
                    if ( v584 != -1 )
                    {
                      RtlULongLongAdd(v765, 4uLL, &v765);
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
      v777 = 0;
      v463 = 0LL;
      if ( v774 )
      {
        do
        {
          v462 ^= v461[v463++];
        }
        while ( v463 < v774 );
        v777 = v462;
      }
      v464 = -1;
      v829 = (LPVOID)0xC81ECB17B1B54A58LL;
      uAddend[0] = 0;
      v465 = (ULONGLONG)v798;
      v767 = (ULONGLONG)v798;
      v466 = v461;
      uAugend[0] = 0;
      v467 = 0;
      v468 = v774 & 7;
      if ( (v774 & 7) != 0 )
      {
        v469 = 0;
        v470 = 0;
        v781 = 0;
        v471 = 56;
        do
        {
          v472 = *v466++;
          if ( v469 >= 4 )
          {
            v470 |= v472 << v471;
          }
          else
          {
            v467 |= v472 << (v471 - 32);
          }
          v471 -= 8;
          v469 = v781 + 1;
          uAddend[0] = v470;
          uAugend[0] = v467;
          v781 = v469;
        }
        while ( (int)v469 < v468 );
        v467 ^= 0xB17A307A;
        v780 = v461;
        v473 = (_BYTE *)v767;
        v474 = v470 ^ 0x42F6B18D;
        v475 = v474;
        v778 = v413;
        v476 = v467;
        lpMem = v412;
        v477 = 0;
        do
        {
          v790 = (ULONGLONG)(v473 + 1);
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
          v473 = (_BYTE *)v790;
        }
        while ( v477 < v468 );
        v465 = v790;
        v767 = v790;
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
          v465 = v790;
        }
      }
      v479 = v774;
      v790 = (unsigned __int64)v774 >> 3;
      if ( v790 )
      {
        v480 = (_BYTE *)(v465 + 7);
        v481 = WORD2(v829);
        v482 = v466 + 2;
        v483 = v790;
        v484 = uAddend[0];
        v485 = uAugend[0];
        v781 = WORD1(v829);
        LODWORD(ullAddend) = HIWORD(v829);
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
          v493 = (__ROR4__(v492 ^ HIDWORD(v829), 7) + WORD1(v829) * __ROR4__(v492, 15)) ^ v491;
          v494 = (v481 * __ROR4__(v493 - 1313519016, 9) - __ROR4__(v493, 10)) ^ v492 ^ HIDWORD(v829);
          v495 = (__ROL4__(v494, 5) + HIWORD(v829) * __ROL4__(v481 ^ v494, 4)) ^ v493;
          v496 = (HIDWORD(v829) - (v495 ^ 0xB1B54A58)) ^ v494;
          v497 = (WORD1(v829) * (v496 - 19032) - (v496 >> 6)) ^ v495;
          v498 = (19032 * (v481 ^ __ROR4__(v497, 15))) ^ v496;
          v499 = (v481 * (HIWORD(v829) + __ROR4__(~v498, 3))) ^ v497;
          v500 = (v499 - 19032 - HIDWORD(v829)) ^ v498;
          v501 = (v781 * (ullAddend ^ v500)) ^ __ROR4__(v500, 10) ^ v499;
          v502 = __ROR4__(v501, 3) ^ (v481 * __ROL4__(v501 ^ 0x4A58, 6)) ^ v500;
          v503 = (19032 * (__ROR4__(v502, 15) - HIWORD(v829))) ^ v501;
          v504 = (v503 >> 15) ^ (19032 * __ROL4__(v503 - v481, 3)) ^ (v503 >> 1) ^ (19032 * (HIWORD(v829) ^ v503)) ^ v502;
          v505 = (WORD1(v829) * (v504 - v481) - (v504 >> 13)) ^ v503;
          v506 = __ROR4__(v505, 11) ^ (v481 * __ROR4__(-1313519016 - v505, 9)) ^ v504;
          v507 = (v506 - HIWORD(v829) + 1313519016) ^ v505;
          v508 = (19032 * (v781 ^ v507) - __ROR4__(v507, 7)) ^ v506;
          v509 = (WORD1(v829) * __ROL4__(HIWORD(v829) ^ v508, 4) - __ROR4__(v508, 16)) ^ v507;
          v510 = (__ROR4__(v509, 4) + v481 * __ROR4__(-1313519016 - v509, 10)) ^ v508;
          v511 = __ROR4__(v510, 9) ^ (HIWORD(v829) * __ROR4__(v510 + 1313519016, 4)) ^ v509;
          v512 = (19032 * __ROL4__(v511 ^ HIDWORD(v829), 8) - __ROL4__(v511, 2)) ^ v510;
          v513 = (WORD1(v829) * __ROR4__(HIDWORD(v829) - v512, 11) - __ROR4__(v512, 12)) ^ v511;
          v514 = (v513 >> 8) ^ (v481 * (v513 ^ WORD1(v829))) ^ v512;
          v515 = v514 ^ HIDWORD(v829) ^ v513 ^ 0xB1B54A58;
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
        v462 = v777;
        LODWORD(v0) = 0;
        v2 = v764[0];
        v412 = lpMem;
        v413 = v778;
        v479 = pcchLength;
      }
      v524 = v780;
      *(_QWORD *)((char *)v798 + v479) = v462;
      v826 = 8LL;
      v827 = 160LL;
      v525 = GetProcessHeap();
      v765 = (ULONGLONG)HeapAlloc(v525, 8u, 0x30uLL);
      v526 = v765;
      if ( !v765 )
      {
        v527 = -1073741801;
        v528 = 0LL;
        goto LABEL_607;
      }
      *(_DWORD *)v765 = (_DWORD)Src;
      v529 = GetProcessHeap();
      v530 = HeapAlloc(v529, 8u, (unsigned int)Src);
      if ( v530 )
      {
        *(_QWORD *)(v526 + 8) = v530;
        v765 = v526;
        memcpy_0(v530, v798, (unsigned int)Src);
        v783 = (SIZE_T)v524;
        *(_DWORD *)(v526 + 16) = 160;
        v531 = GetProcessHeap();
        v532 = HeapAlloc(v531, 8u, 0xA0uLL);
        if ( v532 )
        {
          *(_QWORD *)(v526 + 24) = v532;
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
          *(_DWORD *)(v526 + 32) = 8;
          v533 = GetProcessHeap();
          v534 = HeapAlloc(v533, 8u, 8uLL);
          if ( v534 )
          {
            *(_QWORD *)(v526 + 40) = v534;
            v540 = v765;
            v527 = 0;
            **(_QWORD **)(v765 + 40) = qword_180824B28;
            v528 = (void *)v540;
            v771 = 0LL;
            goto LABEL_607;
          }
          v765 = v526;
          v524 = (void *)v783;
        }
      }
      v527 = -1073741801;
      v535 = v765;
      v771 = 0LL;
      v790 = *(_QWORD *)(v765 + 8);
      if ( v790 )
      {
        v536 = GetProcessHeap();
        HeapFree(v536, 0, (LPVOID)v790);
        v535 = v765;
        *(_QWORD *)(v765 + 8) = 0LL;
      }
      v790 = *(_QWORD *)(v535 + 24);
      if ( v790 )
      {
        v537 = GetProcessHeap();
        HeapFree(v537, 0, (LPVOID)v790);
        v535 = v765;
        *(_QWORD *)(v765 + 24) = 0LL;
      }
      v790 = *(_QWORD *)(v535 + 40);
      if ( v790 )
      {
        v538 = GetProcessHeap();
        HeapFree(v538, 0, (LPVOID)v790);
        *(_QWORD *)(v765 + 40) = 0LL;
      }
      v539 = GetProcessHeap();
      HeapFree(v539, 0, (LPVOID)v765);
      v528 = 0LL;
LABEL_607:
      v780 = v524;
      v766 = v528;
      v541 = GetProcessHeap();
      HeapFree(v541, 0, v798);
      v542 = v771;
      if ( v771 )
      {
        v790 = *(_QWORD *)(v771 + 8);
        if ( v790 )
        {
          v543 = GetProcessHeap();
          HeapFree(v543, 0, (LPVOID)v790);
          v542 = v771;
          *(_QWORD *)(v771 + 8) = 0LL;
        }
        v790 = *(_QWORD *)(v542 + 24);
        if ( v790 )
        {
          v544 = GetProcessHeap();
          HeapFree(v544, 0, (LPVOID)v790);
          v542 = v771;
          *(_QWORD *)(v771 + 24) = 0LL;
        }
        v790 = *(_QWORD *)(v542 + 40);
        if ( v790 )
        {
          v545 = GetProcessHeap();
          HeapFree(v545, 0, (LPVOID)v790);
          *(_QWORD *)(v771 + 40) = 0LL;
        }
        v546 = GetProcessHeap();
        HeapFree(v546, 0, (LPVOID)v771);
        v547 = (UINT *)v766;
        v780 = v524;
      }
      else
      {
        v547 = (UINT *)v766;
      }
      v460 = v527 | 0x10000000;
      Src = v524;
      v765 = (ULONGLONG)v547;
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v548 = *v547;
      v767 = (ULONGLONG)v547;
      uAugend[0] = 4;
      v549 = RtlUIntAdd(4u, v548, uAugend);
      if ( v549 >= 0 )
      {
        v549 = RtlUIntAdd(uAugend[0], v550, uAugend);
        if ( v549 >= 0 )
        {
          v549 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v551 + 16), uAugend);
          if ( v549 >= 0 )
          {
            v549 = RtlUIntAdd(uAugend[0], v552, uAugend);
            if ( v549 >= 0 )
            {
              v549 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v553 + 32), uAugend);
              if ( v549 >= 0 )
              {
                v781 = uAugend[0];
                v554 = uAugend[0];
                v555 = GetProcessHeap();
                v556 = HeapAlloc(v555, 8u, v554);
                v798 = v556;
                if ( !v556 )
                {
LABEL_624:
                  v460 = -805306345;
                  goto LABEL_625;
                }
                lpMem = v556;
                *v556 = *(_DWORD *)v767;
                v591 = RtlULongLongAdd((ULONGLONG)v556, 4uLL, (ULONGLONG *)&lpMem);
                v524 = Src;
                v549 = v591;
                v780 = Src;
                v771 = v593;
                v766 = v592;
                if ( v591 < 0 )
                {
                  goto LABEL_681;
                }
                memcpy_0(lpMem, v592[1], *(unsigned int *)v592);
                v549 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)v767, (ULONGLONG *)&lpMem);
                v771 = (ULONGLONG)v798;
                v766 = v594;
                v780 = v524;
                if ( v549 < 0 )
                {
                  goto LABEL_681;
                }
                v595 = lpMem;
                *(_DWORD *)lpMem = v594[4];
                v596 = RtlULongLongAdd((ULONGLONG)v595, 4uLL, (ULONGLONG *)&lpMem);
                v771 = v598;
                v549 = v596;
                v766 = (LPVOID)v597;
                v780 = v524;
                if ( v596 < 0 )
                {
                  goto LABEL_681;
                }
                memcpy_0(lpMem, *(const void **)(v597 + 24), *(unsigned int *)(v597 + 16));
                v549 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)(v767 + 16), (ULONGLONG *)&lpMem);
                v771 = (ULONGLONG)v798;
                v766 = v599;
                v780 = v524;
                if ( v549 < 0 )
                {
                  goto LABEL_681;
                }
                v600 = lpMem;
                *(_DWORD *)lpMem = v599[8];
                v601 = RtlULongLongAdd((ULONGLONG)v600, 4uLL, (ULONGLONG *)&lpMem);
                v771 = v603;
                v549 = v601;
                v766 = (LPVOID)v602;
                v780 = v524;
                if ( v601 < 0
                  || (memcpy_0(lpMem, *(const void **)(v602 + 40), *(unsigned int *)(v602 + 32)),
                      v549 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)(v767 + 32), (ULONGLONG *)&lpMem),
                      v771 = (ULONGLONG)v798,
                      v766 = (LPVOID)v765,
                      v780 = v524,
                      v549 < 0) )
                {
LABEL_681:
                  v604 = GetProcessHeap();
                  HeapFree(v604, 0, (LPVOID)v771);
                }
                else
                {
                  v768 = v798;
                  v787[0] = v781;
                  v766 = (LPVOID)v765;
                  v780 = v524;
                }
              }
            }
          }
        }
      }
      v460 = v549 | 0x10000000;
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v806 = 8;
      v605 = RtlUIntAdd(8u, puResult, &v806);
      v460 = v605 | 0x10000000;
      if ( v605 < 0 )
      {
        goto LABEL_626;
      }
      v609 = (v806 + 7) & 0xFFFFFFF8;
      if ( v609 < v806 )
      {
        v460 = -1073741675;
        goto LABEL_626;
      }
      v809 = (v806 + 7) & 0xFFFFFFF8;
      v768 = v608;
      v766 = v607;
      v460 = RtlUIntAdd(v609, v606, &v809);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v766 = v610;
      v768 = v611;
      if ( !v794 )
      {
        goto LABEL_689;
      }
      v766 = v610;
      v768 = v611;
      if ( v793[0] <= 1 )
      {
        goto LABEL_689;
      }
      v612 = (_DWORD *)v794;
      v765 = v794;
      v780 = v524;
      do
      {
        LODWORD(ullAddend) = *v612;
        v460 = RtlULongLongAdd((ULONGLONG)v612, 4uLL, &v765);
        if ( v460 < 0 )
        {
          goto LABEL_626;
        }
        v460 = RtlULongLongAdd(v765, (unsigned int)ullAddend, &v765);
        if ( v460 < 0 )
        {
          goto LABEL_626;
        }
        v612 = (_DWORD *)v765;
      }
      while ( v613 == -1 );
      v781 = *(_DWORD *)v765;
      v460 = RtlULongLongAdd(v765, 4uLL, &v765);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      if ( !v794 || v793[0] <= 2 )
      {
LABEL_689:
        v460 = -1073741811;
        goto LABEL_626;
      }
      v614 = (_DWORD *)v794;
      v765 = v794;
      do
      {
        LODWORD(ullAddend) = *v614;
        v460 = RtlULongLongAdd((ULONGLONG)v614, 4uLL, &v765);
        if ( v460 < 0 )
        {
          goto LABEL_626;
        }
        v460 = RtlULongLongAdd(v765, (unsigned int)ullAddend, &v765);
        if ( v460 < 0 )
        {
          goto LABEL_626;
        }
        v614 = (_DWORD *)v765;
      }
      while ( (unsigned int)(v615 + 1) < 2 );
      v460 = RtlULongLongAdd(v765, 4uLL, &v765);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      uAugend[0] = 4;
      v460 = RtlUIntAdd(4u, v809, uAugend);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v460 = RtlUIntAdd(uAugend[0], v616, uAugend);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v460 = RtlUIntAdd(uAugend[0], v781, uAugend);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v460 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v460 = RtlUIntAdd(uAugend[0], v617, uAugend);
      if ( v460 < 0 )
      {
        goto LABEL_626;
      }
      v620 = uAugend[0];
      v773 = uAugend[0];
      if ( uAugend[0] > 0x400000 )
      {
        v460 = -2147418113;
        goto LABEL_626;
      }
      Src = v619;
      v829 = v412;
      lpMem = v413;
      v765 = v618;
      v621 = GetProcessHeap();
      v622 = HeapAlloc(v621, 8u, v620);
      if ( v622 )
      {
        v623 = v622;
        v769 = v622;
        v624 = Src;
        if ( !Src )
        {
          v460 = -2147024809;
          v766 = (LPVOID)v765;
          v769 = v623;
LABEL_754:
          v768 = v624;
          goto LABEL_626;
        }
        v816[0] = Src;
        v817 = v787[0];
        v816[1] = v623;
        v818 = v620;
        v819 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v629 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v630 = v629(134LL, v816);
          v626 = v773;
          v460 = v630 | 0x10000000;
          if ( v630 >= 0 )
          {
            v626 = v818;
            v631 = v524;
            v632 = Src;
            v633 = v412;
            v634 = (void *)v765;
            v635 = v413;
LABEL_727:
            v799 = 0LL;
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
            v798 = (char *)v769 + 4;
            v524 = v631;
            v774 = v636;
            if ( (char *)v769 + 4 < v769 )
            {
              v460 = -805306219;
              v766 = v634;
              goto LABEL_730;
            }
            v627 = (void *)v765;
            v768 = v632;
            v628 = v632;
            v766 = (LPVOID)v765;
            if ( v626 - 4 < (unsigned int)v636 )
            {
              v460 = -805306306;
LABEL_734:
              v412 = v829;
              v766 = (LPVOID)v765;
              goto LABEL_729;
            }
            v796 = v636;
            v771 = (ULONGLONG)v798 + v636;
            if ( (char *)v798 + v636 < v798 )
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
              v766 = (LPVOID)v765;
              v637 = *(unsigned int *)v771;
              v638 = v771 + 4;
              LODWORD(puResult) = *(_DWORD *)v771;
              if ( v771 + 4 < v771 )
              {
                goto LABEL_861;
              }
              v639 = v636 + 8;
              v781 = v636 + 8;
              if ( (int)v636 + 8 >= (unsigned int)(v636 + 4) )
              {
                if ( v626 - v639 < (unsigned int)v637 )
                {
                  goto LABEL_738;
                }
                dwBytes = v637;
                v768 = v628;
                v766 = (LPVOID)v765;
                if ( v638 + (unsigned int)v637 < v638 )
                {
                  goto LABEL_861;
                }
                v640 = v639 + v637;
                LODWORD(ullAddend) = v640;
                if ( v640 >= v639 )
                {
                  if ( v626 - v640 < 4 )
                  {
                    goto LABEL_738;
                  }
                  v641 = v638 + dwBytes;
                  v768 = v628;
                  v766 = (LPVOID)v765;
                  v642 = *(_DWORD *)(v638 + dwBytes);
                  v787[0] = v642;
                  v765 = v641 + 4;
                  if ( v641 + 4 >= v641 )
                  {
                    v781 = ullAddend + 4;
                    if ( (int)ullAddend + 4 >= (unsigned int)ullAddend )
                    {
                      Src = v627;
                      v632 = v628;
                      Size = (SIZE_T)v628;
                      v767 = (ULONGLONG)v769;
                      if ( v626 - v781 < v642 )
                      {
                        goto LABEL_738;
                      }
                      LODWORD(ullAddend) = v781 + v642;
                      if ( v781 + v642 >= v781 )
                      {
                        v766 = Src;
                        v769 = (LPVOID)v767;
                        v768 = v628;
                        v780 = v524;
                        lpMem = v412;
                        v778 = v413;
                        if ( v626 != (_DWORD)ullAddend )
                        {
                          v769 = (LPVOID)v767;
                          v460 = -805306306;
                          v766 = Src;
                          goto LABEL_730;
                        }
                        if ( v642 + (_DWORD)v636 + (_DWORD)puResult + 12LL != v626 )
                        {
                          v460 = -805306306;
LABEL_753:
                          v769 = (LPVOID)v767;
                          v766 = Src;
                          v624 = (void *)Size;
                          goto LABEL_754;
                        }
                        v643 = GetProcessHeap();
                        v644 = HeapAlloc(v643, 8u, 0x30uLL);
                        v829 = v644;
                        v645 = (unsigned int *)v644;
                        if ( !v644 )
                        {
                          v460 = -805306345;
                          goto LABEL_753;
                        }
                        v646 = 0;
                        if ( v798 )
                        {
                          *(_DWORD *)v644 = v774;
                          v647 = GetProcessHeap();
                          v648 = HeapAlloc(v647, 8u, v796);
                          if ( !v648 )
                          {
                            goto LABEL_767;
                          }
                          *((_QWORD *)v829 + 1) = v648;
                          memcpy_0(v648, v798, v796);
                          v645 = (unsigned int *)v829;
                          v649 = v765;
                        }
                        else
                        {
                          v649 = v765;
                          *(_DWORD *)v644 = 0;
                          v765 = v649;
                          v644[1] = 0LL;
                        }
                        v780 = v524;
                        lpMem = v412;
                        v778 = v413;
                        v829 = v645;
                        if ( v771 == -4LL )
                        {
                          v653 = v766;
                          v654 = v768;
                          v652 = v769;
                          v645[4] = 0;
                          *((_QWORD *)v645 + 3) = 0LL;
LABEL_765:
                          if ( v649 )
                          {
                            v655 = v787[0];
                            v645[8] = v787[0];
                            v656 = v655;
                            v790 = v655;
                            v657 = GetProcessHeap();
                            v658 = HeapAlloc(v657, 8u, v656);
                            if ( !v658 )
                            {
                              goto LABEL_767;
                            }
                            *((_QWORD *)v829 + 5) = v658;
                            v646 = 0;
                            memcpy_0(v658, (const void *)v765, v790);
                            v652 = v769;
                            v653 = v766;
                            v654 = v768;
                            v645 = (unsigned int *)v829;
                            v778 = v413;
                            lpMem = v412;
                            v780 = v524;
                          }
                          else
                          {
                            v645[8] = 0;
                            *((_QWORD *)v645 + 5) = 0LL;
                          }
                          v799 = (ULONGLONG)v645;
                          goto LABEL_777;
                        }
                        v645[4] = puResult;
                        v650 = GetProcessHeap();
                        v651 = HeapAlloc(v650, 8u, dwBytes);
                        if ( v651 )
                        {
                          *((_QWORD *)v829 + 3) = v651;
                          v646 = 0;
                          memcpy_0(v651, (const void *)(v771 + 4), dwBytes);
                          v645 = (unsigned int *)v829;
                          v649 = v765;
                          v652 = v769;
                          v653 = v766;
                          v654 = v768;
                          v778 = v413;
                          lpMem = v412;
                          v780 = v524;
                          goto LABEL_765;
                        }
LABEL_767:
                        v646 = -1073741801;
                        v659 = v829;
                        v790 = *((_QWORD *)v829 + 1);
                        if ( v790 )
                        {
                          v660 = GetProcessHeap();
                          HeapFree(v660, 0, (LPVOID)v790);
                          v659 = v829;
                          *((_QWORD *)v829 + 1) = 0LL;
                        }
                        v790 = v659[3];
                        if ( v790 )
                        {
                          v661 = GetProcessHeap();
                          HeapFree(v661, 0, (LPVOID)v790);
                          v659 = v829;
                          *((_QWORD *)v829 + 3) = 0LL;
                        }
                        v790 = v659[5];
                        if ( v790 )
                        {
                          v662 = GetProcessHeap();
                          HeapFree(v662, 0, (LPVOID)v790);
                          *((_QWORD *)v829 + 5) = 0LL;
                        }
                        v663 = GetProcessHeap();
                        HeapFree(v663, 0, v829);
                        v653 = v766;
                        v645 = 0LL;
                        v654 = v768;
                        v652 = v769;
LABEL_777:
                        v795 = v654;
                        v796 = (ULONGLONG)v524;
                        v783 = (SIZE_T)v653;
                        pcchLength = (size_t)v652;
                        v781 = v646;
                        if ( v646 < 0 )
                        {
                          v784 = 0LL;
                          v664 = 0LL;
                          v769 = v652;
                          v766 = v653;
                          v778 = v413;
                          lpMem = v412;
                          v780 = v524;
                          v768 = v654;
                          if ( v645 )
                          {
                            v665 = (_QWORD *)v799;
                            v666 = *(void **)(v799 + 8);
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
                            v524 = (void *)v796;
                            v646 = v781;
                            v769 = (LPVOID)pcchLength;
                            v766 = (LPVOID)v783;
                            v768 = v795;
                            v784 = 0LL;
                            v778 = v413;
                            lpMem = v412;
                            v780 = (LPVOID)v796;
                          }
                        }
                        else
                        {
                          v664 = v645;
                          v784 = v645;
                        }
                        v460 = v646 | 0x10000000;
                        if ( v460 >= 0 )
                        {
                          if ( !v664 || (v783 = *((_QWORD *)v664 + 1)) == 0 || !*v664 )
                          {
                            v460 = -805306355;
                            goto LABEL_626;
                          }
                          puResult = *v664 - 8LL;
                          v673 = puResult;
                          v674 = (DirectUI *)DirectUI::HAlloc((DirectUI *)puResult);
                          pcchLength = (size_t)v674;
                          v676 = v674;
                          if ( !v674 )
                          {
                            goto LABEL_815;
                          }
                          v677 = v783;
                          v678 = v784;
                          LOBYTE(v675) = 0;
                          v790 = v673 & 7;
                          v777 = 0;
                          v679 = (ULONGLONG)v674;
                          v830 = (LPVOID)0x7F1137FAB69605ELL;
                          dwBytes = v783;
                          v767 = (ULONGLONG)v674;
                          if ( (v673 & 7) != 0 )
                          {
                            v680 = 0;
                            v681 = 0;
                            v682 = (unsigned __int8 *)dwBytes;
                            do
                            {
                              v683 = *v682++;
                              v773 = v683;
                              v684 = v797;
                              if ( (unsigned int)v0 >= 4 )
                              {
                                v773 <<= v797;
                                v681 |= v773;
                              }
                              else
                              {
                                v773 <<= v797 - 32;
                                v680 |= v773;
                                v684 = v797;
                              }
                              LODWORD(v0) = v0 + 1;
                              v797 = v684 - 8;
                            }
                            while ( (int)v0 < (int)v790 );
                            v685 = v680;
                            v787[0] = v680;
                            v676 = (DirectUI *)pcchLength;
                            v686 = v681;
                            v687 = v685 ^ 0x92F65A5;
                            v803 = v681;
                            v2 = v764[0];
                            v688 = v686 ^ 0x699A899C;
                            LOBYTE(v0) = 0;
                            dwBytes = (ULONGLONG)v682;
                            v675 = v687;
                            v689 = 0;
                            v690 = v790;
                            v691 = (_BYTE *)pcchLength;
                            v773 = v688;
                            v778 = v413;
                            lpMem = v412;
                            v780 = v524;
                            do
                            {
                              v790 = (ULONGLONG)(v691 + 1);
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
                              v691 = (_BYTE *)v790;
                            }
                            while ( v689 < (int)v690 );
                            LOBYTE(v675) = v777;
                            v679 = v790;
                            v678 = v784;
                            v767 = v790;
                            if ( v690 > 4 )
                            {
                              v679 = v767;
                              v773 = v773 >> (8 * (8 - v690)) << (8 * (8 - v690));
LABEL_806:
                              v677 = dwBytes;
                              goto LABEL_807;
                            }
                            v773 = 0;
                            if ( v690 >= 4 )
                            {
                              goto LABEL_806;
                            }
                            v677 = dwBytes;
                            v687 = v687 >> (8 * (4 - v690)) << (8 * (4 - v690));
                            v679 = v767;
                          }
                          else
                          {
                            v787[0] = 0;
                            v687 = 0;
                            v773 = 0;
                          }
LABEL_807:
                          v790 = puResult >> 3;
                          if ( puResult >> 3 )
                          {
                            v693 = HIDWORD(v830);
                            v694 = (_BYTE *)(v679 + 7);
                            LODWORD(v675) = v773;
                            v695 = (unsigned __int8 *)(v677 + 2);
                            v696 = v787[0];
                            v0 = v790;
                            v697 = HIDWORD(v830) ^ 0xAB69605E;
                            v797 = WORD2(v830);
                            LODWORD(ullAddend) = WORD1(v830);
                            uAddend[0] = 24670;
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
                              v705 = (__ROL4__(v704, 10) + v797 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                              v706 = (WORD1(v830) * __ROR4__(v693 + v705, 9) - __ROL4__(v705, 2)) ^ v704;
                              v707 = (uAddend[0] * (v706 - v797) - (v706 >> 13)) ^ v705;
                              v708 = (HIWORD(v830) * __ROL4__(v707 ^ WORD1(v830), 6) - __ROL4__(v707, 2)) ^ v706;
                              v709 = (v693 - (v708 ^ 0xAB69605E)) ^ v707;
                              v710 = (ullAddend * (v709 ^ v797)) ^ __ROR4__(v709, 6) ^ v708;
                              v711 = (__ROL4__(v710, 2) + uAddend[0] * __ROR4__(v693 + v710, 15)) ^ v709;
                              v712 = (HIWORD(v830) * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                              v713 = __ROR4__(v712, 10) ^ (v797 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                              v714 = (v713 >> 10) ^ (WORD1(v830) * (v713 ^ HIWORD(v830))) ^ v712;
                              v715 = (HIWORD(v830) * (uAddend[0] + __ROR4__(~v714, 5))) ^ v713;
                              v716 = v714 ^ (v715 - HIWORD(v830)) ^ 0xAB69605E;
                              v717 = ((v716 >> 2) + v797 * __ROL4__(HIWORD(v830) ^ v716, 2)) ^ v715;
                              v718 = (__ROL4__(v717, 7) + WORD1(v830) * __ROR4__(v717 - v693, 6)) ^ v716;
                              v719 = (uAddend[0] * (v797 ^ v718) + __ROR4__(v718, 9)) ^ v717;
                              v720 = (__ROL4__(v719, 7) + HIWORD(v830) * __ROL4__(WORD1(v830) ^ v719, 5)) ^ v718;
                              v721 = v693 ^ v720 ^ v719 ^ 0xAB69605E;
                              v722 = (v797 * (__ROR4__(v721, 3) - WORD1(v830))) ^ v720;
                              v723 = (uAddend[0] * __ROR4__(v722 - v693, 1) - __ROR4__(v722, 6)) ^ v721;
                              v724 = (__ROL4__(v723, 14) + HIWORD(v830) * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                              v725 = (v797 * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                              v726 = (v725 >> 3) ^ (WORD1(v830) * (uAddend[0] ^ v725)) ^ v724;
                              v727 = v803 ^ v726;
                              v803 = v703;
                              v728 = v696 ^ __ROL4__(v726, 2) ^ (uAddend[0] * __ROL4__(v693 ^ v726, 4));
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
                            LOBYTE(v675) = v777;
                            v2 = v764[0];
                            v412 = lpMem;
                            v413 = v778;
                            v524 = v780;
                            v678 = v784;
                            v676 = (DirectUI *)pcchLength;
                          }
                          for ( j = 0LL; j < puResult; ++j )
                          {
                            LOBYTE(v675) = *((_BYTE *)v676 + j) ^ v675;
                          }
                          lpMem = v768;
                          v737 = v769;
                          v767 = (ULONGLONG)v766;
                          v829 = v524;
                          v790 = (ULONGLONG)v769;
                          v784 = v678;
                          if ( (unsigned __int8)v675 != *(_QWORD *)(puResult + v783) )
                          {
                            DirectUI::HFree(v676, (void *)v675);
LABEL_815:
                            v460 = -805306367;
                            v830 = 0LL;
                            goto LABEL_626;
                          }
                          uAddend[0] = 0;
                          v771 = (ULONGLONG)v676;
                          if ( (unsigned int)puResult < 4 )
                          {
                            v738 = STATUS_DATA_ERROR;
                            v766 = (LPVOID)v767;
                            v768 = lpMem;
                            v830 = v676;
                            v784 = v678;
LABEL_860:
                            v460 = v738 | 0x10000000;
                            goto LABEL_626;
                          }
                          v781 = *(_DWORD *)v676;
                          v738 = RtlULongLongAdd((ULONGLONG)v676, 4uLL, &v771);
                          v768 = lpMem;
                          v830 = v739;
                          v784 = v740;
                          v769 = v737;
                          v766 = (LPVOID)v767;
                          if ( v738 < 0 )
                          {
                            goto LABEL_860;
                          }
                          v738 = RtlUIntAdd(0, 4u, uAddend);
                          v830 = v742;
                          v768 = lpMem;
                          v784 = v741;
                          v769 = v737;
                          v766 = v743;
                          if ( v738 < 0 )
                          {
                            goto LABEL_860;
                          }
                          if ( (unsigned int)(puResult - uAddend[0]) < 4 )
                          {
                            goto LABEL_824;
                          }
                          v797 = *(_DWORD *)v771;
                          v738 = RtlULongLongAdd(v771, 4uLL, &v771);
                          v830 = v744;
                          v768 = lpMem;
                          v784 = v745;
                          v769 = v737;
                          v766 = v746;
                          if ( v738 < 0 )
                          {
                            goto LABEL_860;
                          }
                          v738 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                          v830 = v742;
                          v768 = lpMem;
                          v784 = v741;
                          v769 = v737;
                          v766 = v743;
                          if ( v738 < 0 )
                          {
                            goto LABEL_860;
                          }
                          if ( (int)puResult - uAddend[0] < v797 )
                          {
LABEL_824:
                            v766 = v743;
                          }
                          else
                          {
                            v747 = RtlUIntAdd(uAddend[0], v797, uAddend);
                            v524 = v829;
                            v738 = v747;
                            v768 = lpMem;
                            v830 = v742;
                            v784 = v741;
                            v769 = v737;
                            v766 = v748;
                            if ( v747 < 0 )
                            {
                              goto LABEL_860;
                            }
                            v749 = (unsigned int)puResult;
                            puResult = v797;
                            if ( (unsigned __int64)v742 + v749 >= v797 + v771
                              && (unsigned __int64)v742 + v749 - v771 - v797 < 8 )
                            {
                              v524 = v829;
                              v738 = 0;
                              v780 = v829;
                              v768 = lpMem;
                              pcchLength = 0LL;
                              v774 = 0;
                              v830 = v742;
                              v784 = v741;
                              v769 = v737;
                              v766 = v748;
                              if ( v771 )
                              {
                                dwBytes = v771;
                                v738 = RtlULongLongAdd(v771, v797, (ULONGLONG *)&Src);
                                v768 = lpMem;
                                v830 = v751;
                                v784 = v750;
                                v769 = v737;
                                v766 = (LPVOID)v767;
                                v780 = v524;
                                if ( v738 < 0 )
                                {
LABEL_859:
                                  v524 = v780;
                                  goto LABEL_860;
                                }
                                v768 = lpMem;
                                v830 = v751;
                                v784 = v750;
                                v769 = v737;
                                v766 = (LPVOID)v767;
                                v780 = v524;
                                if ( dwBytes < (unsigned __int64)Src )
                                {
                                  v752 = (void *)v790;
                                  v753 = v750;
                                  v830 = v751;
                                  v784 = v750;
                                  v754 = (void *)v767;
                                  v766 = (LPVOID)v767;
                                  v755 = dwBytes;
                                  v768 = lpMem;
                                  v769 = (LPVOID)v790;
                                  v780 = v524;
                                  while ( 1 )
                                  {
                                    v798 = v752;
                                    v767 = (ULONGLONG)v830;
                                    v796 = (ULONGLONG)v524;
                                    v765 = (ULONGLONG)v754;
                                    v738 = RtlULongLongAdd(v755, 4uLL, &v783);
                                    if ( v738 < 0 )
                                    {
                                      break;
                                    }
                                    if ( v783 > (unsigned __int64)Src )
                                    {
                                      goto LABEL_844;
                                    }
                                    v738 = RtlUIntAdd(4u, *v756, (UINT *)&ullAddend);
                                    if ( v738 < 0 )
                                    {
                                      goto LABEL_860;
                                    }
                                    v738 = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &v799);
                                    v830 = v758;
                                    v752 = v798;
                                    v769 = v798;
                                    v780 = (LPVOID)v796;
                                    v784 = v753;
                                    v766 = v754;
                                    v768 = v757;
                                    if ( v738 < 0 )
                                    {
                                      break;
                                    }
                                    v755 = v799;
                                    v524 = (void *)v796;
                                    v759 = Src;
                                    dwBytes = v799;
                                    v784 = v753;
                                    v769 = v798;
                                    v766 = v754;
                                    v768 = v757;
                                    if ( v799 > (unsigned __int64)Src )
                                    {
                                      v738 = STATUS_INVALID_PARAMETER;
                                      v830 = (LPVOID)v767;
                                      goto LABEL_860;
                                    }
                                    ++v774;
                                    v830 = (LPVOID)v767;
                                    v780 = (LPVOID)v796;
                                    if ( v799 >= (unsigned __int64)Src )
                                    {
                                      v830 = (LPVOID)v767;
                                      v766 = (LPVOID)v765;
                                      v784 = v753;
                                      v769 = v798;
                                      v780 = (LPVOID)v796;
                                      v768 = v757;
                                      goto LABEL_846;
                                    }
                                  }
LABEL_855:
                                  if ( v738 >= 0 )
                                  {
                                    v524 = v780;
                                    if ( v781 != LODWORD(v807[0]) )
                                    {
                                      v738 = STATUS_DATA_ERROR;
                                    }
                                    goto LABEL_860;
                                  }
                                  goto LABEL_859;
                                }
                                v755 = dwBytes;
                                v759 = Src;
LABEL_846:
                                if ( (void *)v755 != v759 )
                                {
LABEL_844:
                                  v738 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_860;
                                }
                              }
                              if ( v797 )
                              {
                                v760 = GetProcessHeap();
                                v761 = (DirectUI *)puResult;
                                pcchLength = (size_t)HeapAlloc(v760, 8u, puResult);
                                v762 = (void *)pcchLength;
                                if ( !pcchLength )
                                {
                                  v738 = STATUS_NO_MEMORY;
                                  goto LABEL_860;
                                }
                                v738 = 0;
                              }
                              else
                              {
                                v761 = (DirectUI *)puResult;
                                v762 = 0LL;
                              }
                              if ( v771 )
                              {
                                memcpy_0(v762, (const void *)v771, (size_t)v761);
                              }
                              v807[1] = pcchLength;
                              LODWORD(v807[0]) = v774;
                              goto LABEL_855;
                            }
                            v524 = v829;
                            v766 = v748;
                          }
                          v738 = STATUS_DATA_ERROR;
                          v768 = lpMem;
                          v830 = v742;
                          v784 = v741;
                          v769 = v737;
                          goto LABEL_860;
                        }
LABEL_626:
                        if ( !v524 )
                        {
                          goto LABEL_628;
                        }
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
          {
            v460 = (unsigned __int16)v625 | 0x80070000;
          }
          v626 = v773;
          if ( v460 >= 0 )
          {
            v460 = -2147467259;
          }
        }
        if ( v460 == -805306333 )
        {
          v460 = -2147024774;
          v627 = (void *)v765;
          v628 = Src;
LABEL_722:
          v766 = v627;
          v768 = v628;
          goto LABEL_626;
        }
        v634 = (void *)v765;
        v635 = v413;
        v632 = Src;
        v633 = v412;
        v766 = (LPVOID)v765;
        v631 = v524;
        v768 = Src;
        if ( v460 < 0 )
        {
          goto LABEL_626;
        }
        goto LABEL_727;
      }
      goto LABEL_624;
    }
LABEL_665:
    *(_QWORD *)v793 = 0LL;
    v585 = (void *)v794;
    if ( v794 )
    {
      v586 = GetProcessHeap();
      HeapFree(v586, 0, v585);
      v794 = 0LL;
    }
    v807[0] = 0LL;
    v587 = (void *)v807[1];
    if ( v807[1] )
    {
      v588 = GetProcessHeap();
      HeapFree(v588, 0, v587);
      v807[1] = 0LL;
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
  v3 = v810;
  v811 = (int *)v812;
  v798 = 0LL;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( v2 >= 0 )
  {
    if ( v3 == 4 )
    {
      v831 = *v811;
      goto LABEL_875;
    }
    goto LABEL_871;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v800 = -1073418201;
      goto LABEL_875;
    }
    if ( v2 == -805306306 )
    {
      v800 = -1073418200;
      goto LABEL_875;
    }
    v800 = v2;
    if ( v2 != -2147024774 )
    {
      goto LABEL_875;
    }
LABEL_871:
    v800 = -1073418210;
    goto LABEL_875;
  }
  v800 = -1073418222;
LABEL_875:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v811);
  if ( v800 >= 0
    && v831
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&ullAddend) >= 0
     && (_DWORD)ullAddend) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
