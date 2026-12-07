/*
 * XREFs of ?SLGetHelper@@YA_NPEBG@Z
 * Callers:
 *     ?IsFeatureEnabled@CDesktopManager@@SA_NW4DwmFeature@1@@Z
 * Callees:
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

char __fastcall SLGetHelper(const unsigned __int16 *a1)
{
  void *v1; // r12
  int v2; // edi
  char v3; // si
  int v4; // ebx
  UINT v6; // r13d
  void *v7; // rbx
  int v8; // r14d
  void *v9; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
  SIZE_T v14; // r13
  NTSTATUS v15; // eax
  UINT v16; // r9d
  NTSTATUS v17; // eax
  UINT v18; // r10d
  NTSTATUS v19; // eax
  UINT v20; // r10d
  NTSTATUS v21; // eax
  UINT v22; // r10d
  NTSTATUS v23; // eax
  size_t v24; // rdx
  NTSTATUS v25; // eax
  UINT v26; // r10d
  NTSTATUS v27; // eax
  UINT v28; // r10d
  int v29; // r9d
  NTSTATUS v30; // eax
  int v31; // r9d
  UINT v32; // esi
  HANDLE v33; // rax
  void *v34; // rax
  void *v35; // r13
  UINT v36; // r10d
  UINT v37; // r11d
  _DWORD *v38; // rax
  UINT v39; // r11d
  UINT v40; // r11d
  UINT *v41; // rax
  UINT v42; // edx
  UINT v43; // r9d
  UINT v44; // r11d
  unsigned int v45; // r10d
  UINT v46; // r11d
  UINT *v47; // r10
  ULONGLONG v48; // r10
  NTSTATUS v49; // eax
  UINT v50; // r11d
  UINT v51; // ecx
  unsigned int v52; // r9d
  unsigned int *v53; // r10
  NTSTATUS v54; // eax
  size_t v55; // rdx
  UINT v56; // r11d
  UINT v57; // r11d
  NTSTATUS v58; // eax
  _QWORD *v59; // rax
  ULONGLONG v60; // rcx
  UINT *v61; // r9
  ULONGLONG v62; // r9
  UINT v63; // r11d
  _DWORD *v64; // r9
  UINT *v65; // r9
  ULONGLONG v66; // r9
  UINT v67; // r11d
  _DWORD *v68; // r9
  __int64 v69; // r10
  STRSAFE_PCNZWCH v70; // rdx
  void *v71; // rcx
  NTSTATUS v72; // eax
  UINT v73; // r11d
  UINT *v74; // r9
  ULONGLONG v75; // r9
  UINT v76; // r11d
  _DWORD *v77; // r9
  _DWORD *v78; // rax
  UINT v79; // r10d
  wchar_t *v80; // rsi
  UINT v81; // ecx
  UINT v82; // r9d
  UINT v83; // r10d
  UINT v84; // r10d
  UINT v85; // r10d
  UINT v86; // r10d
  UINT v87; // r9d
  _DWORD *v88; // rax
  UINT *v89; // r9
  ULONGLONG v90; // r9
  UINT v91; // r11d
  UINT *v92; // r9
  UINT v93; // r9d
  NTSTATUS v94; // r14d
  UINT v95; // ecx
  UINT v96; // esi
  HANDLE v97; // rax
  ULONGLONG v98; // rcx
  NTSTATUS v99; // eax
  UINT v100; // r11d
  HANDLE v101; // rax
  unsigned __int64 v102; // r14
  void *v103; // rax
  UINT v104; // r11d
  ULONGLONG v105; // rdx
  unsigned __int8 v106; // al
  unsigned __int64 v107; // rcx
  size_t v108; // rcx
  int v109; // r14d
  unsigned __int8 *v110; // r9
  UINT v111; // r8d
  int v112; // r14d
  char v113; // bl
  unsigned int v114; // eax
  UINT v115; // edx
  UINT v116; // ecx
  _BYTE *v117; // rdx
  unsigned int v118; // r14d
  UINT v119; // ecx
  unsigned int v120; // edi
  int v121; // esi
  char v122; // r9
  UINT v123; // r8d
  size_t v124; // rdi
  _BYTE *v125; // r15
  UINT v126; // esi
  unsigned __int8 *v127; // rdx
  int v128; // r12d
  int v129; // eax
  int v130; // r9d
  int v131; // r8d
  int v132; // r14d
  int v133; // r11d
  int v134; // edx
  int v135; // r11d
  int v136; // r14d
  int v137; // r11d
  int v138; // r14d
  unsigned int v139; // r11d
  int v140; // r14d
  int v141; // r11d
  int v142; // r14d
  int v143; // r11d
  int v144; // r14d
  int v145; // r11d
  unsigned int v146; // r14d
  unsigned int v147; // r11d
  int v148; // r14d
  int v149; // r11d
  int v150; // r14d
  int v151; // r11d
  int v152; // r14d
  int v153; // r11d
  int v154; // r14d
  int v155; // r11d
  unsigned int v156; // r14d
  int v157; // r11d
  unsigned int v158; // ecx
  int v159; // r11d
  int v160; // r14d
  int v161; // r11d
  int v162; // r14d
  int v163; // r11d
  int v164; // r14d
  int v165; // r11d
  int v166; // r14d
  HANDLE v167; // rax
  wchar_t *v168; // rax
  int v169; // r14d
  LPVOID v170; // rax
  UINT v171; // r14d
  HANDLE v172; // rax
  LPVOID v173; // rdx
  UINT v174; // eax
  STRSAFE_PCNZWCH v175; // rax
  void *v176; // rcx
  STRSAFE_PCNZWCH v177; // r14
  HANDLE v178; // rax
  LPVOID v179; // rax
  _OWORD *v180; // rcx
  HANDLE v181; // rax
  LPVOID v182; // rax
  STRSAFE_PCNZWCH v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  STRSAFE_PCNZWCH v188; // rdx
  HANDLE v189; // rax
  _QWORD *v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  UINT *v195; // r9
  UINT v196; // edx
  UINT v197; // ecx
  UINT v198; // r11d
  NTSTATUS v199; // r14d
  __int64 v200; // r9
  __int64 v201; // r9
  UINT v202; // esi
  HANDLE v203; // rax
  _DWORD *v204; // rax
  NTSTATUS v205; // eax
  const void **v206; // r9
  SIZE_T v207; // rcx
  __int64 v208; // r9
  STRSAFE_PCNZWCH v209; // rcx
  __int64 v210; // r9
  SIZE_T v211; // r10
  __int64 v212; // r9
  STRSAFE_PCNZWCH v213; // rcx
  __int64 v214; // r9
  SIZE_T v215; // r10
  HANDLE v216; // rax
  NTSTATUS v217; // eax
  UINT v218; // ecx
  __int64 v219; // r9
  void *v220; // r10
  UINT v221; // eax
  __int64 v222; // r9
  void *v223; // r10
  _DWORD *v224; // rcx
  UINT v225; // r11d
  _DWORD *v226; // rcx
  int v227; // r11d
  UINT v228; // ecx
  UINT v229; // r11d
  ULONGLONG v230; // r9
  ULONGLONG v231; // r10
  ULONGLONG v232; // r14
  UINT v233; // esi
  HANDLE v234; // rax
  UINT *v235; // rax
  UINT *v236; // rsi
  HANDLE v237; // rax
  _QWORD *v238; // rsi
  HANDLE v239; // rax
  HANDLE v240; // rax
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  _QWORD *v247; // rsi
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  int v254; // r9d
  int v255; // r10d
  int *v256; // rax
  UINT v257; // r15d
  signed __int32 v258; // eax
  FARPROC v259; // rax
  signed __int32 v260; // eax
  int v261; // eax
  UINT *v262; // r9
  void *v263; // r10
  wchar_t *v264; // r11
  size_t v265; // rcx
  void *v266; // rdx
  ULONGLONG v267; // r8
  void *v268; // rax
  NTSTATUS v269; // eax
  NTSTATUS v270; // r14d
  wchar_t *v271; // r11
  unsigned int *v272; // rax
  void *v273; // r9
  void *v274; // r10
  void *v275; // r9
  wchar_t *v276; // r11
  void *v277; // r10
  void *v278; // r11
  void *v279; // r9
  void *v280; // r11
  void *v281; // r10
  void *v282; // r9
  wchar_t *v283; // r11
  void *v284; // r10
  void *v285; // r11
  void *v286; // r9
  void *v287; // r11
  void *v288; // r10
  HANDLE v289; // rax
  _QWORD *v290; // rdx
  wchar_t *v291; // r8
  void *v292; // rcx
  HANDLE v293; // rax
  void *v294; // rcx
  __int64 v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  ULONGLONG v300; // rax
  HANDLE v301; // rax
  void *v302; // rcx
  size_t v303; // rax
  unsigned int v304; // r14d
  HANDLE v305; // rax
  void *v306; // rcx
  unsigned int *v307; // r9
  char v308; // r14
  UINT *v309; // r11
  int v310; // eax
  ULONGLONG v311; // r9
  void *v312; // r10
  size_t v313; // rcx
  UINT v314; // r11d
  unsigned __int8 *v315; // rdi
  UINT v316; // ecx
  UINT v317; // ecx
  _QWORD *v318; // rsi
  void *v319; // r14
  HANDLE v320; // rax
  void *v321; // r14
  HANDLE v322; // rax
  void *v323; // r14
  HANDLE v324; // rax
  HANDLE v325; // rax
  UINT v326; // ecx
  unsigned int v327; // r14d
  UINT v328; // ecx
  int v329; // r9d
  unsigned int v330; // ebx
  unsigned int v331; // r8d
  _BYTE *v332; // rdx
  char v333; // r10
  _BYTE *v334; // r12
  UINT v335; // ebx
  unsigned __int8 *v336; // r15
  UINT v337; // r11d
  int v338; // esi
  unsigned int v339; // r13d
  __int64 v340; // r10
  int v341; // eax
  int v342; // r9d
  int v343; // r8d
  int v344; // ecx
  int v345; // r9d
  int v346; // r14d
  int v347; // r8d
  int v348; // ebx
  UINT v349; // r14d
  unsigned int v350; // ebx
  UINT v351; // r14d
  int v352; // ebx
  unsigned int v353; // r14d
  int v354; // ebx
  UINT v355; // r14d
  int v356; // ebx
  UINT v357; // r14d
  int v358; // ebx
  UINT v359; // r14d
  unsigned int v360; // ebx
  UINT v361; // r14d
  int v362; // ebx
  UINT v363; // r14d
  int v364; // ebx
  int v365; // r14d
  UINT v366; // ebx
  UINT v367; // r14d
  int v368; // ebx
  UINT v369; // r14d
  UINT v370; // ebx
  int v371; // edx
  UINT v372; // ecx
  int v373; // ebx
  UINT v374; // edx
  int v375; // r14d
  int v376; // r14d
  int v377; // ebx
  int v378; // r14d
  int v379; // ebx
  int v380; // r14d
  int v381; // ebx
  unsigned __int64 j; // rcx
  NTSTATUS v383; // r14d
  void *v384; // r11
  void *v385; // r9
  void *v386; // r9
  void *v387; // r10
  void *v388; // r11
  void *v389; // r11
  void *v390; // r9
  void *v391; // r10
  void *v392; // r10
  void *v393; // r10
  void *v394; // r9
  void *v395; // r11
  wchar_t *v396; // rax
  ULONGLONG v397; // r9
  ULONGLONG v398; // r11
  ULONGLONG v399; // r10
  ULONGLONG v400; // rcx
  UINT *v401; // rcx
  void *v402; // r10
  void *v403; // r11
  __int64 v404; // r9
  __int64 v405; // rdx
  UINT v406; // edx
  HANDLE v407; // rax
  void *v408; // rcx
  ULONGLONG v409; // rcx
  unsigned int v410; // r10d
  int v411; // r9d
  int v412; // r9d
  size_t *v413; // rax
  ULONGLONG v414; // rcx
  unsigned int v415; // r10d
  int v416; // r9d
  int v417; // r9d
  int v418; // r10d
  UINT *v419; // rax
  ULONGLONG v420; // rcx
  unsigned int v421; // r10d
  int v422; // r9d
  int v423; // r9d
  SIZE_T v424; // rax
  ULONGLONG v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  ULONGLONG v429; // r10
  UINT *v430; // rax
  _DWORD *v431; // rcx
  int v432; // r11d
  NTSTATUS v433; // eax
  UINT v434; // r10d
  int v435; // r11d
  UINT *v436; // rax
  void *v437; // rsi
  HANDLE v438; // rax
  void *v439; // rsi
  HANDLE v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  void *v443; // r12
  void *v444; // r15
  HANDLE v445; // rax
  _OWORD *v446; // rax
  HANDLE v447; // rax
  _QWORD *v448; // rax
  void *v449; // r13
  NTSTATUS v450; // eax
  int v451; // r10d
  NTSTATUS v452; // eax
  int v453; // r10d
  NTSTATUS v454; // eax
  int v455; // r10d
  UINT v456; // esi
  HANDLE v457; // rax
  LPVOID v458; // rax
  UINT v459; // r10d
  _DWORD *v460; // r11
  _DWORD *v461; // rax
  UINT v462; // r11d
  __int64 v463; // r11
  UINT v464; // r9d
  UINT *v465; // r9
  ULONGLONG v466; // r9
  UINT v467; // r11d
  unsigned int *v468; // r9
  unsigned int v469; // r10d
  UINT *v470; // r10
  ULONGLONG v471; // r10
  UINT v472; // r9d
  _DWORD *v473; // r10
  UINT v474; // r9d
  UINT *v475; // r10
  ULONGLONG v476; // r10
  UINT v477; // r9d
  _DWORD *v478; // r10
  _QWORD *v479; // rax
  SIZE_T v480; // rcx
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
  SIZE_T v491; // r9
  ULONGLONG v492; // rcx
  NTSTATUS v493; // eax
  SIZE_T v494; // r9
  HANDLE v495; // rax
  int v496; // esi
  unsigned __int64 v497; // rsi
  unsigned __int8 v498; // al
  unsigned __int64 v499; // rcx
  ULONGLONG v500; // rcx
  int v501; // esi
  unsigned __int8 *v502; // r8
  UINT v503; // r11d
  int v504; // edx
  UINT v505; // ecx
  UINT v506; // esi
  char v507; // bl
  int v508; // r9d
  _BYTE *v509; // rdi
  unsigned int v510; // esi
  int v511; // r8d
  UINT v512; // ecx
  unsigned int v513; // r9d
  char v514; // al
  ULONGLONG v515; // rdi
  _BYTE *v516; // r15
  UINT v517; // r13d
  unsigned __int8 *v518; // rdx
  int v519; // r12d
  UINT v520; // eax
  int v521; // r9d
  int v522; // r8d
  int v523; // esi
  int v524; // r11d
  int v525; // edx
  int v526; // r11d
  int v527; // esi
  int v528; // r11d
  int v529; // esi
  unsigned int v530; // r11d
  int v531; // esi
  int v532; // r11d
  int v533; // esi
  int v534; // r11d
  UINT v535; // esi
  int v536; // r11d
  unsigned int v537; // esi
  unsigned int v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  UINT v542; // r11d
  int v543; // esi
  int v544; // r11d
  int v545; // esi
  int v546; // r11d
  unsigned int v547; // esi
  int v548; // r11d
  unsigned int v549; // esi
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
  unsigned int *v560; // rbx
  int v561; // esi
  HANDLE v562; // rax
  void *v563; // rax
  HANDLE v564; // rax
  _OWORD *v565; // rax
  HANDLE v566; // rax
  _QWORD *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  UINT v574; // edx
  NTSTATUS v575; // esi
  UINT v576; // r10d
  UINT v577; // r10d
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  UINT v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rax
  NTSTATUS v585; // eax
  const void **v586; // r9
  ULONGLONG v587; // rcx
  STRSAFE_PCNZWCH v588; // rcx
  NTSTATUS v589; // eax
  ULONGLONG v590; // r10
  STRSAFE_PCNZWCH v591; // rcx
  NTSTATUS v592; // eax
  ULONGLONG v593; // r10
  HANDLE v594; // rax
  NTSTATUS v595; // eax
  UINT v596; // ecx
  void *v597; // r10
  UINT v598; // eax
  HANDLE v599; // rax
  _QWORD *v600; // rbx
  void *v601; // rdi
  HANDLE v602; // rax
  void *v603; // rdi
  HANDLE v604; // rax
  void *v605; // rdi
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  _QWORD *v612; // rbx
  void *v613; // rdi
  HANDLE v614; // rax
  void *v615; // rdi
  HANDLE v616; // rax
  void *v617; // rdi
  HANDLE v618; // rax
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  _DWORD *v622; // rbx
  unsigned int v623; // r9d
  void *v624; // r10
  int *v625; // rax
  ULONGLONG v626; // rcx
  unsigned int v627; // ebx
  unsigned int v628; // r10d
  unsigned int v629; // r9d
  void *v630; // rsi
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  HANDLE v634; // rax
  HANDLE v635; // rax
  UINT v636; // ebx
  void *v637; // r10
  UINT *v638; // rcx
  unsigned int v639; // r10d
  int v640; // r11d
  UINT *v641; // rcx
  int v642; // r10d
  int v643; // r11d
  UINT v644; // ecx
  UINT v645; // r10d
  void *v646; // r9
  void *v647; // rsi
  UINT v648; // ebx
  HANDLE v649; // rax
  UINT *v650; // rax
  UINT *v651; // rbx
  signed __int32 v652; // eax
  UINT v653; // edx
  FARPROC ProcAddress; // rax
  signed __int32 LastError; // eax
  int v656; // eax
  UINT *v657; // r9
  void *v658; // rbx
  unsigned __int8 *v659; // r11
  void *v660; // r10
  void *v661; // rcx
  void *v662; // rax
  NTSTATUS v663; // eax
  NTSTATUS v664; // esi
  unsigned int *v665; // rax
  void *v666; // r9
  ULONGLONG v667; // r11
  void *v668; // r10
  NTSTATUS v669; // eax
  wchar_t *v670; // r8
  ULONGLONG v671; // r11
  NTSTATUS v672; // eax
  void *v673; // r9
  ULONGLONG v674; // r11
  void *v675; // r10
  ULONGLONG v676; // r11
  void *v677; // r9
  ULONGLONG v678; // r11
  void *v679; // r10
  ULONGLONG v680; // r11
  NTSTATUS v681; // eax
  void *v682; // r9
  ULONGLONG v683; // r11
  void *v684; // r10
  ULONGLONG v685; // r11
  void *v686; // r9
  ULONGLONG v687; // r11
  void *v688; // r10
  ULONGLONG v689; // r11
  ULONGLONG v690; // r11
  HANDLE v691; // rax
  _QWORD *v692; // rdx
  wchar_t *v693; // r11
  void *v694; // rcx
  HANDLE v695; // rax
  void *v696; // rcx
  ULONGLONG v697; // rax
  HANDLE v698; // rax
  HANDLE v699; // rax
  HANDLE v700; // rax
  HANDLE v701; // rax
  HANDLE v702; // rax
  void *v703; // rcx
  ULONGLONG v704; // rax
  unsigned int v705; // esi
  HANDLE v706; // rax
  void *v707; // rcx
  unsigned int *v708; // r11
  char v709; // si
  _DWORD *v710; // r9
  size_t v711; // rdx
  unsigned __int8 v712; // al
  void *v713; // r11
  ULONGLONG v714; // r8
  UINT v715; // r9d
  int v716; // r14d
  unsigned __int8 *v717; // rsi
  int v718; // r10d
  int v719; // ecx
  _QWORD *v720; // rbx
  void *v721; // rsi
  HANDLE v722; // rax
  void *v723; // rsi
  HANDLE v724; // rax
  void *v725; // rsi
  HANDLE v726; // rax
  HANDLE v727; // rax
  unsigned int v728; // ecx
  UINT v729; // r10d
  UINT v730; // eax
  unsigned int v731; // esi
  int v732; // edi
  int v733; // r8d
  _BYTE *v734; // rdx
  char v735; // bl
  int v736; // r14d
  _BYTE *v737; // r13
  UINT v738; // ebx
  unsigned __int8 *v739; // r12
  __int64 v740; // r11
  int v741; // eax
  int v742; // r15d
  int v743; // r10d
  int v744; // r9d
  int v745; // ecx
  int v746; // r10d
  int v747; // esi
  UINT v748; // r9d
  unsigned int v749; // r8d
  int v750; // esi
  unsigned int v751; // r8d
  UINT v752; // esi
  int v753; // r8d
  unsigned int v754; // esi
  int v755; // r8d
  UINT v756; // esi
  int v757; // r8d
  unsigned int v758; // esi
  int v759; // r8d
  UINT v760; // esi
  unsigned int v761; // eax
  int v762; // esi
  int v763; // eax
  UINT v764; // esi
  int v765; // eax
  unsigned int v766; // esi
  int v767; // eax
  UINT v768; // esi
  int v769; // eax
  unsigned int v770; // esi
  UINT v771; // ecx
  UINT v772; // eax
  UINT v773; // edx
  int v774; // esi
  int v775; // esi
  int v776; // eax
  int v777; // esi
  int v778; // eax
  int v779; // esi
  int v780; // eax
  unsigned __int64 i; // rcx
  void *v782; // r8
  void *v783; // r10
  void *v784; // rbx
  NTSTATUS v785; // eax
  void *v786; // rdi
  NTSTATUS v787; // esi
  void *v788; // r9
  void *v789; // r10
  NTSTATUS v790; // eax
  void *v791; // r8
  void *v792; // r9
  void *v793; // r10
  NTSTATUS v794; // eax
  void *v795; // r9
  void *v796; // r10
  ULONGLONG v797; // rcx
  ULONGLONG v798; // r10
  void *v799; // rdi
  void *v800; // rbx
  UINT *v801; // rcx
  NTSTATUS v802; // eax
  void *v803; // r9
  void *v804; // r11
  void *v805; // r10
  HANDLE v806; // rax
  SIZE_T v807; // rbx
  void *v808; // rdi
  UINT uAugend[2]; // [rsp+38h] [rbp-D0h] BYREF
  ULONGLONG v810; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG dwBytes; // [rsp+48h] [rbp-C0h] BYREF
  UINT puResult[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v813; // [rsp+58h] [rbp-B0h]
  UINT v814[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v815; // [rsp+68h] [rbp-A0h]
  __int64 v816; // [rsp+70h] [rbp-98h]
  LPVOID v817; // [rsp+78h] [rbp-90h]
  UINT v818[2]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v819; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v820; // [rsp+90h] [rbp-78h] BYREF
  UINT v821; // [rsp+98h] [rbp-70h]
  ULONGLONG ullAddend; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v823; // [rsp+A8h] [rbp-60h]
  void *Src; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v826; // [rsp+C0h] [rbp-48h]
  ULONGLONG v827; // [rsp+C8h] [rbp-40h] BYREF
  UINT uAddend[2]; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+E0h] [rbp-28h] BYREF
  UINT v831[2]; // [rsp+E8h] [rbp-20h] BYREF
  UINT v832[2]; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG ullAugend; // [rsp+F8h] [rbp-10h]
  SIZE_T v834; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v835; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v836; // [rsp+110h] [rbp+8h]
  ULONGLONG v837; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v838; // [rsp+120h] [rbp+18h] BYREF
  UINT v839; // [rsp+128h] [rbp+20h] BYREF
  UINT v840[2]; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v841; // [rsp+138h] [rbp+30h]
  int v842; // [rsp+140h] [rbp+38h]
  ULONGLONG v843; // [rsp+148h] [rbp+40h] BYREF
  SIZE_T Size; // [rsp+150h] [rbp+48h] BYREF
  UINT v845; // [rsp+158h] [rbp+50h] BYREF
  UINT v846; // [rsp+15Ch] [rbp+54h] BYREF
  ULONGLONG v847[2]; // [rsp+160h] [rbp+58h]
  UINT v848; // [rsp+170h] [rbp+68h] BYREF
  UINT v849; // [rsp+174h] [rbp+6Ch] BYREF
  ULONGLONG v850[2]; // [rsp+178h] [rbp+70h]
  int v851; // [rsp+188h] [rbp+80h]
  UINT v852; // [rsp+18Ch] [rbp+84h]
  UINT v853; // [rsp+190h] [rbp+88h] BYREF
  UINT v854; // [rsp+194h] [rbp+8Ch] BYREF
  int v855; // [rsp+198h] [rbp+90h]
  void *v856; // [rsp+1A0h] [rbp+98h]
  int *v857; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v860[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v861; // [rsp+1F0h] [rbp+E8h]
  UINT v862; // [rsp+1F4h] [rbp+ECh]
  int v863; // [rsp+1F8h] [rbp+F0h]
  _QWORD v864[2]; // [rsp+200h] [rbp+F8h] BYREF
  UINT v865; // [rsp+210h] [rbp+108h]
  UINT v866; // [rsp+214h] [rbp+10Ch]
  int v867; // [rsp+218h] [rbp+110h]
  __int64 v868; // [rsp+230h] [rbp+128h]
  __int64 v869; // [rsp+238h] [rbp+130h]
  __int64 v870; // [rsp+250h] [rbp+148h]
  STRSAFE_PCNZWCH psz; // [rsp+260h] [rbp+158h] BYREF
  void *v872; // [rsp+268h] [rbp+160h]

  v1 = 0LL;
  psz = a1;
  v851 = 0;
  v2 = 0;
  v857 = 0LL;
  v855 = 0;
  v3 = 1;
  if ( a1 )
  {
    v852 = 0;
    v6 = 0;
    v835 = 0LL;
    uAugend[1] = 0;
    v856 = LocalAlloc(0x40u, 4uLL);
    v7 = v856;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v835);
    if ( !v7 )
    {
      v835 = 0LL;
      v8 = -2147024882;
LABEL_878:
      v636 = v818[0];
LABEL_879:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v835);
      if ( v8 >= 0 )
      {
        if ( v636 == 4 )
        {
          v4 = v855;
          v2 = *v857;
LABEL_5:
          v3 = 1;
          goto LABEL_6;
        }
      }
      else
      {
        switch ( v8 )
        {
          case -805306316:
            v4 = -1073418222;
            goto LABEL_5;
          case -805306139:
          case -1073425151:
            v4 = -1073418201;
            goto LABEL_5;
          case -805306306:
            v4 = -1073418200;
            goto LABEL_5;
        }
        v4 = v8;
        if ( v8 != -2147024774 )
        {
          goto LABEL_5;
        }
      }
      v4 = -1073418210;
      goto LABEL_5;
    }
    v835 = (ULONGLONG)v7;
    ullAugend = 0LL;
    *(_OWORD *)v847 = 0LL;
    v9 = 0LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v839 = -1;
    v842 = 56;
    if ( !v11 )
    {
      v8 = -1073741801;
      LODWORD(v810) = -1073741801;
      goto LABEL_512;
    }
    v9 = v11;
    *v11 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v11[1] = *((_OWORD *)&_ImageBase + 83876);
    v11[2] = *((_OWORD *)&_ImageBase + 83877);
    v11[3] = *((_OWORD *)&_ImageBase + 83878);
    v11[4] = *((_OWORD *)&_ImageBase + 83879);
    v11[5] = *((_OWORD *)&_ImageBase + 83880);
    v11[6] = *((_OWORD *)&_ImageBase + 83881);
    v11[7] = *((_OWORD *)&_ImageBase + 83882);
    v11[8] = *((_OWORD *)&_ImageBase + 83883);
    v11[9] = *((_OWORD *)&_ImageBase + 83884);
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v14 = (SIZE_T)v13;
    if ( !v13 )
    {
      v8 = -1073741801;
      v6 = 0;
      LODWORD(v810) = -1073741801;
      goto LABEL_512;
    }
    *v13 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v837 = __rdtsc();
    uAugend[0] = 0;
    v15 = RtlUIntAdd(4u, 4u, puResult);
    v16 = 0;
    LODWORD(v810) = v15;
    v8 = v15;
    if ( v15 < 0 )
    {
      v1 = (void *)v14;
    }
    else
    {
      v17 = RtlUIntAdd(0, puResult[0], uAugend);
      v1 = (void *)v14;
      v8 = v17 | 0x10000000;
      LODWORD(v810) = v17 | 0x10000000;
      if ( v17 < 0 )
      {
        goto LABEL_39;
      }
      LODWORD(v810) = RtlUIntAdd(v18, 0xA0u, puResult);
      v8 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        v19 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
        v8 = v19 | 0x10000000;
        LODWORD(v810) = v19 | 0x10000000;
        if ( v19 < 0 )
        {
          goto LABEL_39;
        }
        LODWORD(v810) = RtlUIntAdd(v20, v20 + 4, puResult);
        v8 = v810;
        if ( (v810 & 0x80000000) == 0LL )
        {
          v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v8 = v21 | 0x10000000;
          LODWORD(v810) = v21 | 0x10000000;
          if ( v21 < 0 )
          {
            goto LABEL_39;
          }
          LODWORD(v810) = RtlUIntAdd(v22, v22 + 4, puResult);
          v8 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            v23 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
            v8 = v23 | 0x10000000;
            LODWORD(v810) = v23 | 0x10000000;
            if ( v23 < 0 )
            {
              goto LABEL_39;
            }
            if ( StringCchLengthW(psz, v24, &pcchLength) < 0 )
            {
              goto LABEL_97;
            }
            v8 = RtlUIntAdd(4u, 2 * (pcchLength + 1), uAddend);
            LODWORD(v810) = v8;
            if ( v8 < 0 )
            {
              goto LABEL_39;
            }
            v25 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
            v8 = v25 | 0x10000000;
            LODWORD(v810) = v25 | 0x10000000;
            if ( v25 < 0 )
            {
              goto LABEL_39;
            }
            LODWORD(v810) = RtlUIntAdd(v26, v26, puResult);
            v8 = v810;
            if ( (v810 & 0x80000000) != 0LL )
            {
              goto LABEL_502;
            }
            v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
            v8 = v29 | v27;
            LODWORD(v810) = v29 | v27;
            if ( (v29 | v27) < 0 )
            {
              goto LABEL_39;
            }
            LODWORD(v810) = RtlUIntAdd(v28, v28, puResult);
            v8 = v810;
            if ( (v810 & 0x80000000) != 0LL )
            {
              goto LABEL_502;
            }
            v30 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
            v8 = v31 | v30;
            LODWORD(v810) = v31 | v30;
            if ( (v31 | v30) < 0 )
            {
              goto LABEL_39;
            }
            v832[1] = uAugend[0];
            v32 = uAugend[0];
            v33 = GetProcessHeap();
            v34 = HeapAlloc(v33, 8u, v32);
            if ( !v34 )
            {
              v8 = -1073741801;
LABEL_38:
              LODWORD(v810) = v8;
              goto LABEL_39;
            }
            ullAugend = (ULONGLONG)v34;
            v832[0] = 0;
            v823 = v14;
            dwBytes = (ULONGLONG)v34;
            v35 = v856;
            lpMem = v34;
            v814[0] = 8;
            v827 = (ULONGLONG)v9;
            v820 = (ULONGLONG)v856;
            LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v34, 4uLL, &pullResult);
            v8 = v810;
            if ( (v810 & 0x80000000) != 0LL )
            {
              goto LABEL_39;
            }
            if ( dwBytes + 8 > ullAugend + v832[1] )
            {
              goto LABEL_495;
            }
            v38 = (_DWORD *)pullResult;
            *(_DWORD *)dwBytes = 4;
            *v38 = 0;
            v39 = ++v832[0];
            if ( !v36 )
            {
              goto LABEL_37;
            }
            if ( !ullAugend )
            {
              LODWORD(v810) = RtlUIntAdd(4u, v36, puResult);
              v8 = v810;
              if ( (v810 & 0x80000000) == 0LL )
              {
                v8 = RtlUIntAdd(v832[1], puResult[0], &v832[1]);
                LODWORD(v810) = v8;
                if ( v8 >= 0 )
                {
                  v40 = ++v832[0];
                  goto LABEL_56;
                }
                goto LABEL_39;
              }
              goto LABEL_96;
            }
            v41 = (UINT *)ullAugend;
            v819 = ullAugend;
            dwBytes = ullAugend;
            puResult[0] = 0;
            if ( !v39 )
            {
              goto LABEL_51;
            }
            while ( 1 )
            {
              v42 = *v41;
              lpMem = v9;
              v8 = RtlUIntAdd(4u, v42, uAddend);
              LODWORD(v810) = v8;
              if ( v8 < 0 )
              {
                goto LABEL_511;
              }
              LODWORD(v810) = RtlULongLongAdd(v819, uAddend[0], &dwBytes);
              v8 = v810;
              if ( (v810 & 0x80000000) != 0LL )
              {
                v9 = lpMem;
                goto LABEL_39;
              }
              if ( ++puResult[0] >= v44 )
              {
                break;
              }
              v41 = (UINT *)dwBytes;
              v819 = dwBytes;
            }
            v827 = (ULONGLONG)v9;
            v41 = (UINT *)dwBytes;
            v819 = dwBytes;
            v823 = (SIZE_T)v1;
            v814[0] = v43;
            v820 = (ULONGLONG)v35;
LABEL_51:
            LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v41, 4uLL, &pullResult);
            v8 = v810;
            if ( (v810 & 0x80000000) != 0LL )
            {
              goto LABEL_39;
            }
            if ( v45 + v819 + 4 > ullAugend + v832[1] )
            {
              goto LABEL_147;
            }
            *(_DWORD *)v819 = v45;
            memcpy_0((void *)pullResult, v9, v45);
            v40 = ++v832[0];
LABEL_56:
            if ( v1 )
            {
              if ( v814[0] )
              {
                goto LABEL_60;
              }
              goto LABEL_37;
            }
            if ( v814[0] )
            {
LABEL_37:
              v8 = -1073741811;
              goto LABEL_38;
            }
LABEL_60:
            if ( !ullAugend )
            {
              LODWORD(v810) = RtlUIntAdd(4u, v814[0], puResult);
              v8 = v810;
              if ( (v810 & 0x80000000) == 0LL )
              {
                v8 = RtlUIntAdd(v832[1], puResult[0], &v832[1]);
                LODWORD(v810) = v8;
                if ( v8 >= 0 )
                {
                  v46 = ++v832[0];
                  goto LABEL_75;
                }
                goto LABEL_39;
              }
              goto LABEL_96;
            }
            v47 = (UINT *)ullAugend;
            v819 = ullAugend;
            puResult[0] = 0;
            if ( v40 )
            {
              do
              {
                v8 = RtlUIntAdd(4u, *v47, uAddend);
                LODWORD(v810) = v8;
                if ( v8 < 0 )
                {
                  goto LABEL_511;
                }
                v49 = RtlULongLongAdd(v48, uAddend[0], &v819);
                v51 = 0;
                LODWORD(v810) = v49;
                v8 = v49;
                if ( v49 < 0 )
                {
                  goto LABEL_508;
                }
                v47 = (UINT *)v819;
                ++puResult[0];
              }
              while ( puResult[0] < v50 );
              v823 = (SIZE_T)v1;
              v827 = (ULONGLONG)v9;
              v820 = (ULONGLONG)v35;
            }
            LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v47, 4uLL, &pullResult);
            v8 = v810;
            if ( (v810 & 0x80000000) != 0LL )
            {
              goto LABEL_39;
            }
            if ( (unsigned __int64)v53 + v52 + 4 > ullAugend + v832[1] )
            {
              goto LABEL_147;
            }
            *v53 = v52;
            if ( v1 )
            {
              memcpy_0((void *)pullResult, v1, v52);
            }
            v46 = ++v832[0];
LABEL_75:
            if ( ullAugend )
            {
              v61 = (UINT *)ullAugend;
              v819 = ullAugend;
              puResult[0] = 0;
              if ( v46 )
              {
                do
                {
                  v8 = RtlUIntAdd(4u, *v61, uAddend);
                  LODWORD(v810) = v8;
                  if ( v8 < 0 )
                  {
                    goto LABEL_511;
                  }
                  LODWORD(v810) = RtlULongLongAdd(v62, uAddend[0], &v819);
                  v8 = v810;
                  if ( (v810 & 0x80000000) != 0LL )
                  {
                    goto LABEL_39;
                  }
                  v61 = (UINT *)v819;
                  ++puResult[0];
                }
                while ( puResult[0] < v63 );
                v823 = (SIZE_T)v1;
                v827 = (ULONGLONG)v9;
                v820 = (ULONGLONG)v35;
              }
              LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v61, 4uLL, &pullResult);
              v8 = v810;
              if ( (v810 & 0x80000000) != 0LL )
              {
LABEL_78:
                if ( v8 < 0 )
                {
                  goto LABEL_39;
                }
LABEL_79:
                if ( StringCchLengthW(psz, v55, &v819) >= 0 )
                {
                  LODWORD(v810) = RtlULongLongAdd(v819, 1uLL, &v819);
                  v8 = v810;
                  if ( (v810 & 0x80000000) != 0LL )
                  {
                    goto LABEL_108;
                  }
                  if ( !(2 * (_DWORD)v819) )
                  {
                    v8 = -1073741811;
                    goto LABEL_107;
                  }
                  if ( !ullAugend )
                  {
                    LODWORD(v810) = RtlUIntAdd(4u, 2 * v819, puResult);
                    v8 = v810;
                    if ( (v810 & 0x80000000) != 0LL )
                    {
                      goto LABEL_108;
                    }
                    v58 = RtlUIntAdd(v832[1], puResult[0], &v832[1]);
                    v57 = v832[0];
                    v8 = v58;
                    LODWORD(v810) = v58;
                    if ( v58 < 0 )
                    {
                      goto LABEL_108;
                    }
                    v57 = ++v832[0];
                    v8 = 0;
                    goto LABEL_107;
                  }
                  v65 = (UINT *)ullAugend;
                  v819 = ullAugend;
                  puResult[0] = 0;
                  if ( v57 )
                  {
                    do
                    {
                      LODWORD(v810) = RtlUIntAdd(4u, *v65, uAddend);
                      v8 = v810;
                      if ( (v810 & 0x80000000) != 0LL )
                      {
                        goto LABEL_39;
                      }
                      LODWORD(v810) = RtlULongLongAdd(v66, uAddend[0], &v819);
                      v8 = v810;
                      if ( (v810 & 0x80000000) != 0LL )
                      {
                        goto LABEL_39;
                      }
                      v65 = (UINT *)v819;
                    }
                    while ( ++puResult[0] < v67 );
                  }
                  LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v65, 4uLL, &pullResult);
                  v8 = v810;
                  if ( (v810 & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)v68 + v69 + 4 > ullAugend + v832[1] )
                    {
                      v8 = -1073741789;
LABEL_107:
                      LODWORD(v810) = v8;
                      goto LABEL_108;
                    }
                    v70 = psz;
                    v71 = (void *)pullResult;
                    *v68 = v69;
                    memcpy_0(v71, v70, (unsigned int)v69);
                    v57 = ++v832[0];
LABEL_108:
                    if ( v8 < 0 )
                    {
                      goto LABEL_39;
                    }
                    if ( !ullAugend )
                    {
                      LODWORD(v810) = RtlUIntAdd(4u, 4u, puResult);
                      v8 = v810;
                      if ( (v810 & 0x80000000) == 0LL )
                      {
                        v72 = RtlUIntAdd(v832[1], puResult[0], &v832[1]);
                        v73 = v832[0];
                        v8 = v72;
                        LODWORD(v810) = v72;
                        if ( v72 >= 0 )
                        {
                          v73 = ++v832[0];
                          goto LABEL_122;
                        }
                        goto LABEL_121;
                      }
LABEL_96:
                      v6 = 0;
                      goto LABEL_512;
                    }
                    v74 = (UINT *)ullAugend;
                    v819 = ullAugend;
                    puResult[0] = 0;
                    if ( v57 )
                    {
                      do
                      {
                        v8 = RtlUIntAdd(4u, *v74, uAddend);
                        LODWORD(v810) = v8;
                        if ( v8 < 0 )
                        {
                          goto LABEL_511;
                        }
                        LODWORD(v810) = RtlULongLongAdd(v75, uAddend[0], &v819);
                        v8 = v810;
                        if ( (v810 & 0x80000000) != 0LL )
                        {
                          goto LABEL_39;
                        }
                        v74 = (UINT *)v819;
                        ++puResult[0];
                      }
                      while ( puResult[0] < v76 );
                      v823 = (SIZE_T)v1;
                      v827 = (ULONGLONG)v9;
                      v820 = (ULONGLONG)v35;
                    }
                    LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v74, 4uLL, &pullResult);
                    v8 = v810;
                    if ( (v810 & 0x80000000) != 0LL )
                    {
LABEL_121:
                      if ( v8 < 0 )
                      {
                        goto LABEL_39;
                      }
LABEL_122:
                      if ( ullAugend )
                      {
                        v89 = (UINT *)ullAugend;
                        v819 = ullAugend;
                        puResult[0] = 0;
                        if ( v73 )
                        {
                          do
                          {
                            v8 = RtlUIntAdd(4u, *v89, uAddend);
                            LODWORD(v810) = v8;
                            if ( v8 < 0 )
                            {
                              goto LABEL_511;
                            }
                            LODWORD(v810) = RtlULongLongAdd(v90, uAddend[0], &v819);
                            v8 = v810;
                            if ( (v810 & 0x80000000) != 0LL )
                            {
                              goto LABEL_39;
                            }
                            v89 = (UINT *)v819;
                            ++puResult[0];
                          }
                          while ( puResult[0] < v91 );
                          v823 = (SIZE_T)v1;
                          v827 = (ULONGLONG)v9;
                          v820 = (ULONGLONG)v35;
                        }
                        LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v89, 4uLL, &pullResult);
                        v8 = v810;
                        if ( (v810 & 0x80000000) != 0LL )
                        {
                          goto LABEL_125;
                        }
                        if ( (unsigned __int64)(v92 + 2) > ullAugend + v832[1] )
                        {
                          goto LABEL_147;
                        }
                        v88 = (_DWORD *)pullResult;
                        *v92 = v79;
                        *v88 = v79;
                      }
                      else
                      {
                        v8 = RtlUIntAdd(4u, 4u, puResult);
                        LODWORD(v810) = v8;
                        if ( v8 < 0 )
                        {
                          goto LABEL_511;
                        }
                        LODWORD(v810) = RtlUIntAdd(v832[1], puResult[0], &v832[1]);
                        v8 = v810;
                        if ( (v810 & 0x80000000) != 0LL )
                        {
LABEL_125:
                          v80 = 0LL;
                          if ( v8 < 0 )
                          {
                            goto LABEL_39;
                          }
LABEL_126:
                          LODWORD(v810) = RtlUIntAdd(v79, v79, puResult);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_39;
                          }
                          v814[0] = puResult[0];
                          LODWORD(v810) = RtlUIntAdd(v81, 8u, puResult);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_39;
                          }
                          LODWORD(v810) = RtlUIntAdd(v82, puResult[0], v814);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_148;
                          }
                          LODWORD(v810) = RtlUIntAdd(v83, v83, puResult);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_39;
                          }
                          LODWORD(v810) = RtlUIntAdd(v814[0], puResult[0], v814);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_148;
                          }
                          LODWORD(v810) = RtlUIntAdd(v84, v84, puResult);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_39;
                          }
                          LODWORD(v810) = RtlUIntAdd(v814[0], puResult[0], v814);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_148;
                          }
                          LODWORD(v810) = RtlUIntAdd(v85, v85, puResult);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_39;
                          }
                          LODWORD(v810) = RtlUIntAdd(v814[0], puResult[0], v814);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_148;
                          }
                          LODWORD(v810) = RtlUIntAdd(v86, v86, puResult);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
                            goto LABEL_39;
                          }
                          LODWORD(v810) = RtlUIntAdd(v814[0], puResult[0], v814);
                          v8 = v810;
                          if ( (v810 & 0x80000000) != 0LL )
                          {
LABEL_148:
                            if ( v8 < 0 )
                            {
                              goto LABEL_39;
                            }
                            v87 = ullAddend;
                          }
                          else
                          {
                            v87 = v814[0];
                          }
                          uAugend[0] = v87;
                          v821 = 0;
                          *(_QWORD *)v818 = 0LL;
                          v813 = 0LL;
                          uAddend[0] = 0;
                          v815 = 0LL;
                          v814[0] = 0;
                          v826 = 0LL;
                          v836 = 0LL;
                          v817 = 0LL;
                          pcchLength = __rdtsc();
                          v846 = 8;
                          v94 = RtlUIntAdd(8u, v832[1], &v846);
                          if ( v94 >= 0 )
                          {
                            v95 = (v846 + 7) & 0xFFFFFFF8;
                            if ( v95 < v846 )
                            {
                              v8 = -805306219;
LABEL_496:
                              LODWORD(v810) = v8;
LABEL_497:
                              v6 = v37;
                              goto LABEL_512;
                            }
                            v846 = (v846 + 7) & 0xFFFFFFF8;
                            puResult[0] = v93;
                            v96 = v95;
                            v97 = GetProcessHeap();
                            v80 = (wchar_t *)HeapAlloc(v97, 8u, v96);
                            if ( !v80 )
                            {
                              v8 = -805306345;
                              goto LABEL_38;
                            }
                            *(_DWORD *)v80 = v832[0];
                            v819 = (ULONGLONG)v80;
                            v94 = RtlULongLongAdd((ULONGLONG)v80, 4uLL, &v819);
                            psz = v80;
                            uAugend[0] = puResult[0];
                            v823 = (SIZE_T)v1;
                            v827 = (ULONGLONG)v9;
                            v820 = (ULONGLONG)v35;
                            if ( v94 < 0 )
                            {
                              goto LABEL_158;
                            }
                            v98 = v819;
                            *(_DWORD *)v819 = v832[1];
                            v99 = RtlULongLongAdd(v98, 4uLL, &v819);
                            psz = v80;
                            v94 = v99;
                            uAugend[0] = v100;
                            v823 = (SIZE_T)v1;
                            v827 = (ULONGLONG)v9;
                            v820 = (ULONGLONG)v35;
                            if ( v99 < 0 )
                            {
LABEL_158:
                              v101 = GetProcessHeap();
                              HeapFree(v101, 0, (LPVOID)psz);
                              v37 = v821;
                              v80 = (wchar_t *)v817;
                            }
                            else
                            {
                              *(_QWORD *)((char *)v80 + v846 - 8) = pcchLength;
                              memcpy_0((void *)v819, (const void *)ullAugend, v832[1]);
                              v37 = v846;
                              v821 = v846;
                              uAugend[0] = puResult[0];
                              v817 = v80;
                              v823 = (SIZE_T)v1;
                              v827 = (ULONGLONG)v9;
                              v820 = (ULONGLONG)v35;
                            }
                          }
                          v8 = v94 | 0x10000000;
                          LODWORD(v810) = v8;
                          if ( v8 < 0 )
                          {
                            goto LABEL_259;
                          }
                          lpMem = 0LL;
                          if ( !v80 )
                          {
                            v8 = -805306355;
                            goto LABEL_38;
                          }
                          v102 = v37;
                          if ( !v37
                            || (dwBytes = v37 + 8LL,
                                v103 = MemoryAlloc(dwBytes),
                                v104 = 0,
                                Src = v103,
                                (v105 = (ULONGLONG)v103) == 0) )
                          {
                            v8 = -805306367;
                            LODWORD(v810) = -805306367;
LABEL_260:
                            v237 = GetProcessHeap();
                            HeapFree(v237, 0, v80);
LABEL_261:
                            v238 = *(_QWORD **)v818;
                            if ( *(_QWORD *)v818 )
                            {
                              pcchLength = *(_QWORD *)(*(_QWORD *)v818 + 8LL);
                              if ( pcchLength )
                              {
                                v239 = GetProcessHeap();
                                HeapFree(v239, 0, (LPVOID)pcchLength);
                                v238[1] = 0LL;
                              }
                              pcchLength = v238[3];
                              if ( pcchLength )
                              {
                                v240 = GetProcessHeap();
                                HeapFree(v240, 0, (LPVOID)pcchLength);
                                v238[3] = 0LL;
                              }
                              pcchLength = v238[5];
                              if ( pcchLength )
                              {
                                v241 = GetProcessHeap();
                                HeapFree(v241, 0, (LPVOID)pcchLength);
                                v238[5] = 0LL;
                              }
                              v242 = GetProcessHeap();
                              HeapFree(v242, 0, v238);
                            }
                            v243 = v813;
                            if ( v813 )
                            {
                              v244 = GetProcessHeap();
                              HeapFree(v244, 0, v243);
                            }
                            v245 = v815;
                            if ( v815 )
                            {
                              v246 = GetProcessHeap();
                              HeapFree(v246, 0, v245);
                            }
                            v247 = v826;
                            if ( v826 )
                            {
                              pcchLength = *((_QWORD *)v826 + 1);
                              if ( pcchLength )
                              {
                                v248 = GetProcessHeap();
                                HeapFree(v248, 0, (LPVOID)pcchLength);
                                v247[1] = 0LL;
                              }
                              pcchLength = v247[3];
                              if ( pcchLength )
                              {
                                v249 = GetProcessHeap();
                                HeapFree(v249, 0, (LPVOID)pcchLength);
                                v247[3] = 0LL;
                              }
                              pcchLength = v247[5];
                              if ( pcchLength )
                              {
                                v250 = GetProcessHeap();
                                HeapFree(v250, 0, (LPVOID)pcchLength);
                                v247[5] = 0LL;
                              }
                              v251 = GetProcessHeap();
                              HeapFree(v251, 0, v247);
                            }
                            v252 = v836;
                            if ( v836 )
                            {
                              v253 = GetProcessHeap();
                              HeapFree(v253, 0, v252);
                            }
                            if ( v8 >= 0 )
                            {
                              if ( !LODWORD(v847[0]) )
                              {
                                goto LABEL_445;
                              }
                              if ( !v847[1] )
                              {
                                goto LABEL_37;
                              }
                              pcchLength = v847[1];
                              v8 = RtlULongLongAdd(v847[1], 4uLL, &pcchLength);
                              LODWORD(v810) = v8;
                              if ( v8 < 0 )
                              {
                                goto LABEL_511;
                              }
                              v256 = (int *)pcchLength;
                              if ( !v254 )
                              {
                                v256 = 0LL;
                              }
                              if ( v254 == v255 )
                              {
                                v8 = *v256;
                                LODWORD(v810) = v8;
                                if ( v8 == -805306333 )
                                {
                                  puResult[0] = -2147024774;
                                  goto LABEL_448;
                                }
                                puResult[0] = v8;
                                if ( v8 == -2147024774 || (puResult[0] = v8, v8 >= 0) )
                                {
LABEL_448:
                                  if ( LODWORD(v847[0]) == 6 )
                                  {
                                    if ( v847[1] )
                                    {
                                      v409 = v847[1];
                                      dwBytes = v847[1];
                                      do
                                      {
                                        LODWORD(v810) = RtlULongLongAdd(v409, 4uLL, &dwBytes);
                                        v8 = v810;
                                        if ( (v810 & 0x80000000) != 0LL )
                                        {
                                          goto LABEL_497;
                                        }
                                        LODWORD(v810) = RtlULongLongAdd(dwBytes, v410, &dwBytes);
                                        v8 = v810;
                                        if ( (v810 & 0x80000000) != 0LL )
                                        {
                                          goto LABEL_497;
                                        }
                                        v409 = dwBytes;
                                      }
                                      while ( v411 == -1 );
                                      LODWORD(v810) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                      v8 = v810;
                                      if ( (v810 & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_497;
                                      }
                                      v413 = (size_t *)dwBytes;
                                      if ( !v412 )
                                      {
                                        v413 = 0LL;
                                      }
                                      if ( v412 == 8 )
                                      {
                                        pcchLength = *v413;
                                        if ( !v847[1] )
                                        {
                                          goto LABEL_494;
                                        }
                                        v414 = v847[1];
                                        dwBytes = v847[1];
                                        do
                                        {
                                          LODWORD(v810) = RtlULongLongAdd(v414, 4uLL, &dwBytes);
                                          v8 = v810;
                                          if ( (v810 & 0x80000000) != 0LL )
                                          {
                                            goto LABEL_497;
                                          }
                                          LODWORD(v810) = RtlULongLongAdd(dwBytes, v415, &dwBytes);
                                          v8 = v810;
                                          if ( (v810 & 0x80000000) != 0LL )
                                          {
                                            goto LABEL_497;
                                          }
                                          v414 = dwBytes;
                                        }
                                        while ( (unsigned int)(v416 + 1) < 2 );
                                        LODWORD(v810) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                        v8 = v810;
                                        if ( (v810 & 0x80000000) != 0LL )
                                        {
                                          goto LABEL_497;
                                        }
                                        v419 = (UINT *)dwBytes;
                                        if ( !v417 )
                                        {
                                          v419 = 0LL;
                                        }
                                        if ( v417 == v418 )
                                        {
                                          v831[0] = *v419;
                                          if ( !v847[1] )
                                          {
                                            goto LABEL_494;
                                          }
                                          v420 = v847[1];
                                          dwBytes = v847[1];
                                          do
                                          {
                                            LODWORD(v810) = RtlULongLongAdd(v420, 4uLL, &dwBytes);
                                            v8 = v810;
                                            if ( (v810 & 0x80000000) != 0LL )
                                            {
                                              goto LABEL_497;
                                            }
                                            LODWORD(v810) = RtlULongLongAdd(dwBytes, v421, &dwBytes);
                                            v8 = v810;
                                            if ( (v810 & 0x80000000) != 0LL )
                                            {
                                              goto LABEL_497;
                                            }
                                            v420 = dwBytes;
                                          }
                                          while ( (unsigned int)(v422 + 1) < 3 );
                                          v821 = *(_DWORD *)dwBytes;
                                          LODWORD(v810) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                          v8 = v810;
                                          if ( (v810 & 0x80000000) != 0LL )
                                          {
                                            goto LABEL_497;
                                          }
                                          v424 = dwBytes;
                                          if ( !v423 )
                                          {
                                            v424 = 0LL;
                                          }
                                          v834 = v424;
                                          if ( !v847[1] )
                                          {
                                            goto LABEL_494;
                                          }
                                          v425 = v847[1];
                                          dwBytes = v847[1];
                                          do
                                          {
                                            LODWORD(v810) = RtlULongLongAdd(v425, 4uLL, &dwBytes);
                                            v8 = v810;
                                            if ( (v810 & 0x80000000) != 0LL )
                                            {
                                              goto LABEL_497;
                                            }
                                            LODWORD(v810) = RtlULongLongAdd(dwBytes, v426, &dwBytes);
                                            v8 = v810;
                                            if ( (v810 & 0x80000000) != 0LL )
                                            {
                                              goto LABEL_497;
                                            }
                                            v425 = dwBytes;
                                          }
                                          while ( (unsigned int)(v427 + 1) < 4 );
                                          LODWORD(v810) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                          v8 = v810;
                                          if ( (v810 & 0x80000000) != 0LL )
                                          {
                                            goto LABEL_497;
                                          }
                                          v430 = (UINT *)dwBytes;
                                          if ( !v428 )
                                          {
                                            v430 = 0LL;
                                          }
                                          if ( v428 == (_DWORD)v429 )
                                          {
                                            uAddend[0] = *v430;
                                            if ( v847[1] )
                                            {
                                              v431 = (_DWORD *)v847[1];
                                              dwBytes = v847[1];
                                              do
                                              {
                                                LODWORD(ullAddend) = *v431;
                                                v8 = RtlULongLongAdd((ULONGLONG)v431, v429, &dwBytes);
                                                LODWORD(v810) = v8;
                                                if ( v8 < 0 )
                                                {
                                                  goto LABEL_511;
                                                }
                                                v8 = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &dwBytes);
                                                LODWORD(v810) = v8;
                                                if ( v8 < 0 )
                                                {
                                                  goto LABEL_511;
                                                }
                                                v431 = (_DWORD *)dwBytes;
                                              }
                                              while ( (unsigned int)(v432 + 1) < 5 );
                                              v433 = RtlULongLongAdd(dwBytes, v429, &dwBytes);
                                              LODWORD(v810) = v433;
                                              v8 = v433;
                                              if ( v433 >= 0 )
                                              {
                                                v436 = (UINT *)dwBytes;
                                                if ( !v435 )
                                                {
                                                  v436 = 0LL;
                                                }
                                                if ( v435 != v434 )
                                                {
                                                  v8 = -1073741789;
LABEL_500:
                                                  LODWORD(v810) = v8;
                                                  goto LABEL_502;
                                                }
                                                if ( v837 != pcchLength )
                                                {
                                                  v8 = -1073425151;
                                                  goto LABEL_500;
                                                }
                                                v51 = *v436;
                                                v852 = v831[0];
                                                uAugend[1] = v51;
                                                if ( uAddend[0] > v434 || v821 > v434 )
                                                {
                                                  v8 = -2147024774;
                                                  LODWORD(v810) = -2147024774;
LABEL_508:
                                                  v6 = v51;
                                                }
                                                else
                                                {
                                                  memcpy_0(v35, (const void *)v834, v821);
                                                  v6 = uAugend[1];
                                                  if ( puResult[0] )
                                                  {
                                                    v8 = puResult[0];
                                                    LODWORD(v810) = puResult[0];
                                                  }
                                                }
LABEL_512:
                                                *(_QWORD *)v832 = 0LL;
                                                v437 = (void *)ullAugend;
                                                if ( ullAugend )
                                                {
                                                  v438 = GetProcessHeap();
                                                  HeapFree(v438, 0, v437);
                                                  ullAugend = 0LL;
                                                }
                                                v847[0] = 0LL;
                                                v439 = (void *)v847[1];
                                                if ( v847[1] )
                                                {
                                                  v440 = GetProcessHeap();
                                                  HeapFree(v440, 0, v439);
                                                  v847[1] = 0LL;
                                                }
                                                if ( v9 )
                                                {
                                                  v441 = GetProcessHeap();
                                                  HeapFree(v441, 0, v9);
                                                }
                                                if ( v1 )
                                                {
                                                  v442 = GetProcessHeap();
                                                  HeapFree(v442, 0, v1);
                                                }
                                                v443 = 0LL;
                                                if ( v8 < 0 )
                                                {
                                                  v2 = 0;
                                                  goto LABEL_878;
                                                }
                                                if ( !v6 )
                                                {
LABEL_695:
                                                  v636 = v852;
                                                  v2 = v851;
                                                  v857 = (int *)v856;
                                                  v835 = 0LL;
                                                  goto LABEL_879;
                                                }
                                                v841 = 0LL;
                                                v444 = 0LL;
                                                *(_OWORD *)v850 = 0LL;
                                                v445 = GetProcessHeap();
                                                v446 = HeapAlloc(v445, 8u, 0xA0uLL);
                                                if ( !v446 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v444 = v446;
                                                *v446 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                v446[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                v446[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                v446[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                v446[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                v446[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                v446[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                v446[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                v446[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                v446[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                v447 = GetProcessHeap();
                                                v448 = HeapAlloc(v447, 8u, 8uLL);
                                                v449 = v448;
                                                if ( !v448 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                *v448 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                v834 = __rdtsc();
                                                v814[0] = 0;
                                                v443 = v449;
                                                if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                if ( RtlUIntAdd(0, ullAddend, v814) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v450 = RtlUIntAdd(v814[0], ullAddend, v814);
                                                if ( (v451 | v450) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v452 = RtlUIntAdd(v814[0], ullAddend, v814);
                                                if ( (v453 | v452) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v454 = RtlUIntAdd(v814[0], ullAddend, v814);
                                                if ( (v455 | v454) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v840[1] = v814[0];
                                                v456 = v814[0];
                                                v457 = GetProcessHeap();
                                                v458 = HeapAlloc(v457, 8u, v456);
                                                if ( !v458 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v841 = (ULONGLONG)v458;
                                                v840[0] = 0;
                                                v823 = (SIZE_T)v449;
                                                LODWORD(ullAddend) = 8;
                                                v819 = (ULONGLONG)v458;
                                                v820 = (ULONGLONG)v444;
                                                if ( RtlULongLongAdd((ULONGLONG)v458, 4uLL, &v838) < 0
                                                  || v460 + 2 > (_DWORD *)((char *)v460 + v840[1]) )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v461 = (_DWORD *)v838;
                                                *v460 = 4;
                                                *v461 = 4;
                                                v462 = ++v840[0];
                                                if ( v841 )
                                                {
                                                  v465 = (UINT *)v841;
                                                  Src = (void *)v841;
                                                  puResult[0] = 0;
                                                  if ( v462 )
                                                  {
                                                    while ( RtlUIntAdd(4u, *v465, (UINT *)&ullAddend) >= 0
                                                         && RtlULongLongAdd(
                                                              v466,
                                                              (unsigned int)ullAddend,
                                                              (ULONGLONG *)&Src) >= 0 )
                                                    {
                                                      v465 = (UINT *)Src;
                                                      ++puResult[0];
                                                      v823 = (SIZE_T)v449;
                                                      v820 = (ULONGLONG)v444;
                                                      if ( puResult[0] >= v467 )
                                                      {
                                                        goto LABEL_543;
                                                      }
                                                    }
                                                    goto LABEL_687;
                                                  }
LABEL_543:
                                                  if ( RtlULongLongAdd((ULONGLONG)v465, 4uLL, &v838) < 0
                                                    || (unsigned __int64)v468 + v469 + 4 > v841 + v840[1] )
                                                  {
                                                    goto LABEL_687;
                                                  }
                                                  *v468 = v469;
                                                  memcpy_0((void *)v838, v444, v469);
                                                  v464 = v840[0] + 1;
                                                  v463 = 0LL;
                                                }
                                                else
                                                {
                                                  if ( RtlUIntAdd(4u, v459, (UINT *)&ullAddend) < 0
                                                    || RtlUIntAdd(v840[1], ullAddend, &v840[1]) < 0 )
                                                  {
                                                    goto LABEL_687;
                                                  }
                                                  v464 = v840[0] + 1;
                                                }
                                                v840[0] = v464;
                                                if ( !v449 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                if ( v841 == v463 )
                                                {
                                                  if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                                    || RtlUIntAdd(v840[1], ullAddend, &v840[1]) < 0 )
                                                  {
                                                    goto LABEL_687;
                                                  }
                                                }
                                                else
                                                {
                                                  v470 = (UINT *)v841;
                                                  Src = (void *)v841;
                                                  puResult[0] = v463;
                                                  if ( v464 )
                                                  {
                                                    while ( RtlUIntAdd(4u, *v470, (UINT *)&ullAddend) >= 0
                                                         && RtlULongLongAdd(
                                                              v471,
                                                              (unsigned int)ullAddend,
                                                              (ULONGLONG *)&Src) >= 0 )
                                                    {
                                                      v470 = (UINT *)Src;
                                                      ++puResult[0];
                                                      v823 = (SIZE_T)v449;
                                                      v820 = (ULONGLONG)v444;
                                                      if ( puResult[0] >= v472 )
                                                      {
                                                        goto LABEL_555;
                                                      }
                                                    }
                                                    goto LABEL_687;
                                                  }
LABEL_555:
                                                  if ( RtlULongLongAdd((ULONGLONG)v470, 4uLL, &v838) < 0
                                                    || (unsigned __int64)(v473 + 3) > v841 + v840[1] )
                                                  {
                                                    goto LABEL_687;
                                                  }
                                                  *v473 = 8;
                                                  memcpy_0((void *)v838, v449, 8uLL);
                                                }
                                                v474 = ++v840[0];
                                                if ( v841 )
                                                {
                                                  v475 = (UINT *)v841;
                                                  Src = (void *)v841;
                                                  puResult[0] = 0;
                                                  if ( v474 )
                                                  {
                                                    while ( RtlUIntAdd(4u, *v475, (UINT *)&ullAddend) >= 0
                                                         && RtlULongLongAdd(
                                                              v476,
                                                              (unsigned int)ullAddend,
                                                              (ULONGLONG *)&Src) >= 0 )
                                                    {
                                                      v475 = (UINT *)Src;
                                                      ++puResult[0];
                                                      v823 = (SIZE_T)v449;
                                                      v820 = (ULONGLONG)v444;
                                                      if ( puResult[0] >= v477 )
                                                      {
                                                        goto LABEL_566;
                                                      }
                                                    }
                                                    goto LABEL_687;
                                                  }
LABEL_566:
                                                  if ( RtlULongLongAdd((ULONGLONG)v475, 4uLL, &v838) < 0
                                                    || (unsigned __int64)(v478 + 3) > v841 + v840[1] )
                                                  {
                                                    goto LABEL_687;
                                                  }
                                                  v479 = (_QWORD *)v838;
                                                  v480 = v834;
                                                  *v478 = 8;
                                                  *v479 = v480;
                                                }
                                                else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                                       || RtlUIntAdd(v840[1], ullAddend, &v840[1]) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                ++v840[0];
                                                if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                puResult[0] = ullAddend;
                                                if ( RtlUIntAdd(v481, v481 + 4, (UINT *)&ullAddend) < 0
                                                  || RtlUIntAdd(v482, ullAddend, puResult) < 0 )
                                                {
                                                  goto LABEL_687;
                                                }
                                                v818[0] = puResult[0];
                                                v483 = 0LL;
                                                v827 = 0LL;
                                                uAddend[0] = 0;
                                                v813 = 0LL;
                                                v817 = 0LL;
                                                v821 = 0;
                                                v815 = 0LL;
                                                uAugend[1] = 0;
                                                v826 = 0LL;
                                                v836 = 0LL;
                                                v843 = __rdtsc();
                                                v845 = 8;
                                                v484 = RtlUIntAdd(8u, v840[1], &v845);
                                                if ( v484 >= 0 )
                                                {
                                                  v486 = (v845 + 7) & 0xFFFFFFF8;
                                                  if ( v486 < v845 )
                                                  {
                                                    goto LABEL_687;
                                                  }
                                                  v845 = (v845 + 7) & 0xFFFFFFF8;
                                                  v487 = v486;
                                                  v488 = GetProcessHeap();
                                                  v489 = HeapAlloc(v488, 8u, v487);
                                                  Size = (SIZE_T)v489;
                                                  if ( !v489 )
                                                  {
                                                    goto LABEL_687;
                                                  }
                                                  v835 = (ULONGLONG)v489;
                                                  *v489 = v840[0];
                                                  v490 = RtlULongLongAdd((ULONGLONG)v489, 4uLL, &v835);
                                                  v834 = v491;
                                                  v484 = v490;
                                                  v823 = (SIZE_T)v443;
                                                  v820 = (ULONGLONG)v444;
                                                  if ( v490 < 0
                                                    || (v492 = v835,
                                                        *(_DWORD *)v835 = v840[1],
                                                        v493 = RtlULongLongAdd(v492, 4uLL, &v835),
                                                        v834 = v494,
                                                        v484 = v493,
                                                        v823 = (SIZE_T)v443,
                                                        v820 = (ULONGLONG)v444,
                                                        v493 < 0) )
                                                  {
                                                    v495 = GetProcessHeap();
                                                    HeapFree(v495, 0, (LPVOID)v834);
                                                    v485 = 0;
                                                  }
                                                  else
                                                  {
                                                    *(_QWORD *)(v845 + v494 - 8) = v843;
                                                    memcpy_0((void *)v835, (const void *)v841, v840[1]);
                                                    v483 = (unsigned __int8 *)Size;
                                                    v485 = v845;
                                                    v827 = Size;
                                                    uAddend[0] = v845;
                                                    v823 = (SIZE_T)v443;
                                                    v820 = (ULONGLONG)v444;
                                                  }
                                                }
                                                v496 = v484 | 0x10000000;
                                                if ( v496 < 0 )
                                                {
                                                  goto LABEL_648;
                                                }
                                                lpMem = 0LL;
                                                if ( v483 )
                                                {
                                                  v497 = v485;
                                                  if ( !v485
                                                    || (Src = (void *)(v485 + 8LL),
                                                        (v843 = (ULONGLONG)MemoryAlloc((SIZE_T)Src)) == 0) )
                                                  {
                                                    v496 = -805306367;
LABEL_649:
                                                    v599 = GetProcessHeap();
                                                    HeapFree(v599, 0, v483);
LABEL_650:
                                                    v600 = v813;
                                                    if ( v813 )
                                                    {
                                                      v601 = (void *)*((_QWORD *)v813 + 1);
                                                      if ( v601 )
                                                      {
                                                        v602 = GetProcessHeap();
                                                        HeapFree(v602, 0, v601);
                                                        v600[1] = 0LL;
                                                      }
                                                      v603 = (void *)v600[3];
                                                      if ( v603 )
                                                      {
                                                        v604 = GetProcessHeap();
                                                        HeapFree(v604, 0, v603);
                                                        v600[3] = 0LL;
                                                      }
                                                      v605 = (void *)v600[5];
                                                      if ( v605 )
                                                      {
                                                        v606 = GetProcessHeap();
                                                        HeapFree(v606, 0, v605);
                                                        v600[5] = 0LL;
                                                      }
                                                      v607 = GetProcessHeap();
                                                      HeapFree(v607, 0, v600);
                                                    }
                                                    v608 = v817;
                                                    if ( v817 )
                                                    {
                                                      v609 = GetProcessHeap();
                                                      HeapFree(v609, 0, v608);
                                                    }
                                                    v610 = v815;
                                                    if ( v815 )
                                                    {
                                                      v611 = GetProcessHeap();
                                                      HeapFree(v611, 0, v610);
                                                    }
                                                    v612 = v826;
                                                    if ( v826 )
                                                    {
                                                      v613 = (void *)*((_QWORD *)v826 + 1);
                                                      if ( v613 )
                                                      {
                                                        v614 = GetProcessHeap();
                                                        HeapFree(v614, 0, v613);
                                                        v612[1] = 0LL;
                                                      }
                                                      v615 = (void *)v612[3];
                                                      if ( v615 )
                                                      {
                                                        v616 = GetProcessHeap();
                                                        HeapFree(v616, 0, v615);
                                                        v612[3] = 0LL;
                                                      }
                                                      v617 = (void *)v612[5];
                                                      if ( v617 )
                                                      {
                                                        v618 = GetProcessHeap();
                                                        HeapFree(v618, 0, v617);
                                                        v612[5] = 0LL;
                                                      }
                                                      v619 = GetProcessHeap();
                                                      HeapFree(v619, 0, v612);
                                                    }
                                                    v620 = v836;
                                                    if ( v836 )
                                                    {
                                                      v621 = GetProcessHeap();
                                                      HeapFree(v621, 0, v620);
                                                    }
                                                    if ( v496 >= 0 )
                                                    {
                                                      if ( LODWORD(v850[0]) )
                                                      {
                                                        v622 = (_DWORD *)v850[1];
                                                        if ( v850[1] )
                                                        {
                                                          v837 = v850[1];
                                                          if ( RtlULongLongAdd(v850[1], 4uLL, &v837) >= 0 )
                                                          {
                                                            v625 = (int *)v837;
                                                            if ( !*v622 )
                                                            {
                                                              v625 = 0LL;
                                                            }
                                                            v444 = v624;
                                                            if ( *v622 == 4 && *v625 >= 0 )
                                                            {
                                                              if ( v622 && LODWORD(v850[0]) > v623 )
                                                              {
                                                                v626 = (ULONGLONG)v622;
                                                                dwBytes = (ULONGLONG)v622;
                                                                v627 = 0;
                                                                v444 = v624;
                                                                while ( RtlULongLongAdd(v626, 4uLL, &dwBytes) >= 0
                                                                     && RtlULongLongAdd(dwBytes, v628, &dwBytes) >= 0 )
                                                                {
                                                                  v626 = dwBytes;
                                                                  v627 += v629;
                                                                  if ( v627 >= v629 )
                                                                  {
                                                                    RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                                                    goto LABEL_687;
                                                                  }
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v444 = v624;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_687;
                                                  }
                                                  v498 = 0;
                                                  LOBYTE(v816) = 0;
                                                  v499 = 0LL;
                                                  if ( v497 )
                                                  {
                                                    do
                                                    {
                                                      v498 ^= v483[v499++];
                                                    }
                                                    while ( v499 < v497 );
                                                    LOBYTE(v816) = v498;
                                                  }
                                                  v500 = v843;
                                                  v835 = v843;
                                                  v872 = (void *)0xC81ECB17B1B54A58LL;
                                                  v814[0] = 0;
                                                  v501 = -1;
                                                  v502 = v483;
                                                  puResult[0] = 0;
                                                  v503 = 0;
                                                  v504 = uAddend[0] & 7;
                                                  if ( (uAddend[0] & 7) != 0 )
                                                  {
                                                    v505 = 0;
                                                    v506 = 0;
                                                    uAugend[0] = 0;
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
                                                      v505 = uAugend[0] + 1;
                                                      puResult[0] = v506;
                                                      v814[0] = v503;
                                                      uAugend[0] = v505;
                                                    }
                                                    while ( (int)v505 < v504 );
                                                    v509 = (_BYTE *)v835;
                                                    v503 ^= 0xB17A307A;
                                                    v510 = v506 ^ 0x42F6B18D;
                                                    pcchLength = (size_t)v502;
                                                    v823 = (SIZE_T)v443;
                                                    v511 = 0;
                                                    v820 = (ULONGLONG)v444;
                                                    v512 = v503;
                                                    v827 = (ULONGLONG)v483;
                                                    v513 = v510;
                                                    do
                                                    {
                                                      v837 = (ULONGLONG)(v509 + 1);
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
                                                      v509 = (_BYTE *)v837;
                                                    }
                                                    while ( v511 < v504 );
                                                    v502 = (unsigned __int8 *)pcchLength;
                                                    v500 = v837;
                                                    v835 = v837;
                                                    v498 = v816;
                                                    if ( (unsigned int)v504 <= 4 )
                                                    {
                                                      v501 = 0;
                                                      if ( (unsigned int)v504 >= 4 )
                                                      {
                                                        goto LABEL_602;
                                                      }
                                                      v503 = v503 >> (8 * (4 - v504)) << (8 * (4 - v504));
                                                    }
                                                    else
                                                    {
                                                      v501 = v510 >> (8 * (8 - v504)) << (8 * (8 - v504));
                                                    }
                                                    v500 = v835;
                                                  }
LABEL_602:
                                                  v837 = (unsigned __int64)uAddend[0] >> 3;
                                                  if ( v837 )
                                                  {
                                                    v515 = v837;
                                                    v516 = (_BYTE *)(v500 + 7);
                                                    v517 = v814[0];
                                                    v518 = v502 + 2;
                                                    v519 = WORD2(v872);
                                                    LODWORD(ullAddend) = 19032;
                                                    uAugend[0] = WORD1(v872);
                                                    v831[0] = HIWORD(v872);
                                                    v520 = puResult[0];
                                                    do
                                                    {
                                                      v521 = v518[1] | ((*v518 | ((*(v518 - 1) | (*(v518 - 2) << 8)) << 8)) << 8);
                                                      v522 = v518[5] | ((v518[4] | ((v518[3] | (v518[2] << 8)) << 8)) << 8);
                                                      v837 = (ULONGLONG)(v518 + 8);
                                                      v523 = v522 ^ v501;
                                                      v524 = v503 ^ v521 ^ (v523 - 19032);
                                                      v525 = __ROR4__(v524, 15);
                                                      v526 = HIDWORD(v872) ^ v524;
                                                      v527 = (__ROR4__(v526, 7) + WORD1(v872) * v525) ^ v523;
                                                      v528 = (v519 * __ROR4__(v527 - 1313519016, 9) - __ROR4__(v527, 10)) ^ v526;
                                                      v529 = (__ROL4__(v528, 5) + HIWORD(v872)
                                                                                * __ROL4__(v519 ^ v528, 4)) ^ v527;
                                                      v530 = (HIDWORD(v872) - (v529 ^ 0xB1B54A58)) ^ v528;
                                                      v531 = (WORD1(v872) * (v530 - 19032) - (v530 >> 6)) ^ v529;
                                                      v532 = (19032 * (v519 ^ __ROR4__(v531, 15))) ^ v530;
                                                      v533 = (v519 * (HIWORD(v872) + __ROR4__(~v532, 3))) ^ v531;
                                                      v534 = (v533 - 19032 - HIDWORD(v872)) ^ v532;
                                                      v535 = (uAugend[0] * (v831[0] ^ v534)) ^ __ROR4__(v534, 10) ^ v533;
                                                      v536 = __ROR4__(v535, 3) ^ (v519 * __ROL4__(v535 ^ 0x4A58, 6)) ^ v534;
                                                      v537 = (19032 * (__ROR4__(v536, 15) - HIWORD(v872))) ^ v535;
                                                      v538 = (v537 >> 15) ^ (19032 * __ROL4__(v537 - v519, 3)) ^ (v537 >> 1) ^ (19032 * (HIWORD(v872) ^ v537)) ^ v536;
                                                      v539 = (WORD1(v872) * (v538 - v519) - (v538 >> 13)) ^ v537;
                                                      v540 = __ROR4__(v539, 11) ^ (v519 * __ROR4__(
                                                                                            -1313519016 - v539,
                                                                                            9)) ^ v538;
                                                      v541 = (v540 + 1313519016 - HIWORD(v872)) ^ v539;
                                                      v542 = (19032 * (uAugend[0] ^ v541) - __ROR4__(v541, 7)) ^ v540;
                                                      v543 = (WORD1(v872) * __ROL4__(HIWORD(v872) ^ v542, 4)
                                                            - __ROR4__(v542, 16)) ^ v541;
                                                      v544 = (__ROR4__(v543, 4) + v519
                                                                                * __ROR4__(-1313519016 - v543, 10)) ^ v542;
                                                      v545 = __ROR4__(v544, 9) ^ (HIWORD(v872)
                                                                                * __ROR4__(v544 + 1313519016, 4)) ^ v543;
                                                      v546 = (19032 * __ROL4__(HIDWORD(v872) ^ v545, 8)
                                                            - __ROL4__(v545, 2)) ^ v544;
                                                      v547 = (WORD1(v872) * __ROR4__(HIDWORD(v872) - v546, 11)
                                                            - __ROR4__(v546, 12)) ^ v545;
                                                      v548 = (v547 >> 8) ^ (v519 * (WORD1(v872) ^ v547)) ^ v546;
                                                      v518 = (unsigned __int8 *)v837;
                                                      v549 = v548 ^ HIDWORD(v872) ^ v547 ^ 0xB1B54A58;
                                                      v550 = v517 ^ v548;
                                                      *(v516 - 4) = v550;
                                                      v551 = v520 ^ v549;
                                                      *v516 = v551;
                                                      v517 = v521;
                                                      v552 = __ROR4__(v550, 8);
                                                      v520 = v522;
                                                      *(v516 - 5) = v552;
                                                      v516 += 8;
                                                      v553 = __ROR4__(v551, 8);
                                                      *(v516 - 9) = v553;
                                                      v554 = __ROR4__(v552, 8);
                                                      *(v516 - 14) = v554;
                                                      v555 = __ROR4__(v553, 8);
                                                      *(v516 - 10) = v555;
                                                      v556 = __ROR4__(v554, 8);
                                                      v557 = __ROR4__(v555, 8);
                                                      *(v516 - 15) = v556;
                                                      *(v516 - 11) = v557;
                                                      v501 = __ROR4__(v557, 8);
                                                      v503 = __ROR4__(v556, 8);
                                                      --v515;
                                                    }
                                                    while ( v515 );
                                                    v498 = v816;
                                                    v8 = v810;
                                                    v444 = (void *)v820;
                                                    v443 = (void *)v823;
                                                    v483 = (unsigned __int8 *)v827;
                                                  }
                                                  v558 = (const void *)v843;
                                                  *(_QWORD *)(v843 + uAddend[0]) = v498;
                                                  v870 = 160LL;
                                                  v559 = GetProcessHeap();
                                                  v560 = (unsigned int *)HeapAlloc(v559, 8u, 0x30uLL);
                                                  if ( v560 )
                                                  {
                                                    *v560 = (unsigned int)Src;
                                                    v562 = GetProcessHeap();
                                                    v563 = HeapAlloc(v562, 8u, (unsigned int)Src);
                                                    if ( !v563 )
                                                    {
                                                      goto LABEL_627;
                                                    }
                                                    *((_QWORD *)v560 + 1) = v563;
                                                    memcpy_0(v563, v558, (unsigned int)Src);
                                                    v560[4] = 160;
                                                    v564 = GetProcessHeap();
                                                    v565 = HeapAlloc(v564, 8u, 0xA0uLL);
                                                    if ( !v565 )
                                                    {
                                                      goto LABEL_627;
                                                    }
                                                    *((_QWORD *)v560 + 3) = v565;
                                                    *v565 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                    v565[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                    v565[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                    v565[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                    v565[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                    v565[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                    v565[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                    v565[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                    v565[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                    v565[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                    v560[8] = 8;
                                                    v566 = GetProcessHeap();
                                                    v567 = HeapAlloc(v566, 8u, 8uLL);
                                                    v561 = 0;
                                                    if ( v567 )
                                                    {
                                                      *((_QWORD *)v560 + 5) = v567;
                                                      *v567 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                      lpMem = 0LL;
                                                    }
                                                    else
                                                    {
LABEL_627:
                                                      v561 = -1073741801;
                                                      v837 = *((_QWORD *)v560 + 1);
                                                      if ( v837 )
                                                      {
                                                        v578 = GetProcessHeap();
                                                        HeapFree(v578, 0, (LPVOID)v837);
                                                        *((_QWORD *)v560 + 1) = 0LL;
                                                      }
                                                      v837 = *((_QWORD *)v560 + 3);
                                                      if ( v837 )
                                                      {
                                                        v579 = GetProcessHeap();
                                                        HeapFree(v579, 0, (LPVOID)v837);
                                                        *((_QWORD *)v560 + 3) = 0LL;
                                                      }
                                                      v837 = *((_QWORD *)v560 + 5);
                                                      if ( v837 )
                                                      {
                                                        v580 = GetProcessHeap();
                                                        HeapFree(v580, 0, (LPVOID)v837);
                                                        *((_QWORD *)v560 + 5) = 0LL;
                                                      }
                                                      v581 = GetProcessHeap();
                                                      HeapFree(v581, 0, v560);
                                                      v560 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v561 = -1073741801;
                                                    v560 = 0LL;
                                                  }
                                                  v813 = v560;
                                                  v568 = GetProcessHeap();
                                                  HeapFree(v568, 0, (LPVOID)v843);
                                                  v569 = lpMem;
                                                  if ( lpMem )
                                                  {
                                                    v837 = *((_QWORD *)lpMem + 1);
                                                    if ( v837 )
                                                    {
                                                      v570 = GetProcessHeap();
                                                      HeapFree(v570, 0, (LPVOID)v837);
                                                      v569 = lpMem;
                                                      *((_QWORD *)lpMem + 1) = 0LL;
                                                    }
                                                    v837 = v569[3];
                                                    if ( v837 )
                                                    {
                                                      v571 = GetProcessHeap();
                                                      HeapFree(v571, 0, (LPVOID)v837);
                                                      v569 = lpMem;
                                                      *((_QWORD *)lpMem + 3) = 0LL;
                                                    }
                                                    v837 = v569[5];
                                                    if ( v837 )
                                                    {
                                                      v572 = GetProcessHeap();
                                                      HeapFree(v572, 0, (LPVOID)v837);
                                                      *((_QWORD *)lpMem + 5) = 0LL;
                                                    }
                                                    v573 = GetProcessHeap();
                                                    HeapFree(v573, 0, lpMem);
                                                    v813 = v560;
                                                  }
                                                  v496 = v561 | 0x10000000;
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v574 = *v560;
                                                  v835 = (ULONGLONG)v560;
                                                  v814[0] = 4;
                                                  v575 = RtlUIntAdd(4u, v574, v814);
                                                  if ( v575 >= 0 )
                                                  {
                                                    v575 = RtlUIntAdd(v814[0], v576, v814);
                                                    if ( v575 >= 0 )
                                                    {
                                                      v575 = RtlUIntAdd(v814[0], v560[4], v814);
                                                      if ( v575 >= 0 )
                                                      {
                                                        v575 = RtlUIntAdd(v814[0], v577, v814);
                                                        if ( v575 >= 0 )
                                                        {
                                                          v575 = RtlUIntAdd(v814[0], v560[8], v814);
                                                          if ( v575 >= 0 )
                                                          {
                                                            puResult[0] = v814[0];
                                                            v582 = v814[0];
                                                            v583 = GetProcessHeap();
                                                            v584 = HeapAlloc(v583, 8u, v582);
                                                            Src = v584;
                                                            if ( !v584 )
                                                            {
                                                              goto LABEL_725;
                                                            }
                                                            psz = (STRSAFE_PCNZWCH)v584;
                                                            *v584 = *(_DWORD *)v835;
                                                            v585 = RtlULongLongAdd(
                                                                     (ULONGLONG)v584,
                                                                     4uLL,
                                                                     (ULONGLONG *)&psz);
                                                            v820 = v587;
                                                            v560 = (unsigned int *)v586;
                                                            v813 = v586;
                                                            v575 = v585;
                                                            if ( v585 < 0 )
                                                            {
                                                              goto LABEL_643;
                                                            }
                                                            memcpy_0((void *)psz, v586[1], *(unsigned int *)v586);
                                                            v575 = RtlULongLongAdd(
                                                                     (ULONGLONG)psz,
                                                                     *v560,
                                                                     (ULONGLONG *)&psz);
                                                            v820 = (ULONGLONG)Src;
                                                            v813 = v560;
                                                            if ( v575 < 0 )
                                                            {
                                                              goto LABEL_643;
                                                            }
                                                            v588 = psz;
                                                            *(_DWORD *)psz = v560[4];
                                                            v589 = RtlULongLongAdd(
                                                                     (ULONGLONG)v588,
                                                                     4uLL,
                                                                     (ULONGLONG *)&psz);
                                                            v820 = v590;
                                                            v575 = v589;
                                                            v813 = v560;
                                                            if ( v589 < 0 )
                                                            {
                                                              goto LABEL_643;
                                                            }
                                                            memcpy_0((void *)psz, *((const void **)v560 + 3), v560[4]);
                                                            v575 = RtlULongLongAdd(
                                                                     (ULONGLONG)psz,
                                                                     v560[4],
                                                                     (ULONGLONG *)&psz);
                                                            v820 = (ULONGLONG)Src;
                                                            v813 = v560;
                                                            if ( v575 < 0 )
                                                            {
                                                              goto LABEL_643;
                                                            }
                                                            v591 = psz;
                                                            *(_DWORD *)psz = v560[8];
                                                            v592 = RtlULongLongAdd(
                                                                     (ULONGLONG)v591,
                                                                     4uLL,
                                                                     (ULONGLONG *)&psz);
                                                            v820 = v593;
                                                            v575 = v592;
                                                            v813 = v560;
                                                            if ( v592 < 0
                                                              || (memcpy_0(
                                                                    (void *)psz,
                                                                    *((const void **)v560 + 5),
                                                                    v560[8]),
                                                                  v575 = RtlULongLongAdd(
                                                                           (ULONGLONG)psz,
                                                                           v560[8],
                                                                           (ULONGLONG *)&psz),
                                                                  v813 = v560,
                                                                  v820 = (ULONGLONG)Src,
                                                                  v575 < 0) )
                                                            {
LABEL_643:
                                                              v594 = GetProcessHeap();
                                                              HeapFree(v594, 0, (LPVOID)v820);
                                                            }
                                                            else
                                                            {
                                                              v817 = Src;
                                                              v821 = puResult[0];
                                                              v813 = v560;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v496 = v575 | 0x10000000;
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v848 = 8;
                                                  v595 = RtlUIntAdd(8u, v818[0], &v848);
                                                  v496 = v595 | 0x10000000;
                                                  if ( v595 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v598 = (v848 + 7) & 0xFFFFFFF8;
                                                  if ( v598 < v848 )
                                                  {
                                                    v496 = -1073741675;
                                                    goto LABEL_648;
                                                  }
                                                  v853 = (v848 + 7) & 0xFFFFFFF8;
                                                  v817 = v597;
                                                  v813 = v560;
                                                  v496 = RtlUIntAdd(v598, v596, &v853);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v813 = v560;
                                                  v817 = v637;
                                                  if ( !v841 )
                                                  {
                                                    goto LABEL_717;
                                                  }
                                                  v813 = v560;
                                                  v817 = v637;
                                                  if ( v840[0] <= 1 )
                                                  {
                                                    goto LABEL_717;
                                                  }
                                                  v638 = (UINT *)v841;
                                                  dwBytes = v841;
                                                  do
                                                  {
                                                    v818[0] = *v638;
                                                    v496 = RtlULongLongAdd((ULONGLONG)v638, 4uLL, &dwBytes);
                                                    if ( v496 < 0 )
                                                    {
                                                      goto LABEL_648;
                                                    }
                                                    v496 = RtlULongLongAdd(dwBytes, v818[0], &dwBytes);
                                                    if ( v496 < 0 )
                                                    {
                                                      goto LABEL_648;
                                                    }
                                                    v638 = (UINT *)dwBytes;
                                                  }
                                                  while ( v639 + v640 < v639 );
                                                  LODWORD(ullAddend) = *(_DWORD *)dwBytes;
                                                  v496 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  if ( !v841 || v840[0] <= 2 )
                                                  {
LABEL_717:
                                                    v496 = -1073741811;
                                                    goto LABEL_648;
                                                  }
                                                  v641 = (UINT *)v841;
                                                  dwBytes = v841;
                                                  do
                                                  {
                                                    v818[0] = *v641;
                                                    v496 = RtlULongLongAdd((ULONGLONG)v641, 4uLL, &dwBytes);
                                                    if ( v496 < 0 )
                                                    {
                                                      goto LABEL_648;
                                                    }
                                                    v496 = RtlULongLongAdd(dwBytes, v818[0], &dwBytes);
                                                    if ( v496 < 0 )
                                                    {
                                                      goto LABEL_648;
                                                    }
                                                    v641 = (UINT *)dwBytes;
                                                  }
                                                  while ( (unsigned int)(v642 + v643) < 2 );
                                                  v496 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v814[0] = 4;
                                                  v496 = RtlUIntAdd(4u, v853, v814);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v496 = RtlUIntAdd(v814[0], v644, v814);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v496 = RtlUIntAdd(v814[0], ullAddend, v814);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v496 = RtlUIntAdd(v814[0], 4u, v814);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  v496 = RtlUIntAdd(v814[0], v645, v814);
                                                  if ( v496 < 0 )
                                                  {
                                                    goto LABEL_648;
                                                  }
                                                  uAugend[1] = v814[0];
                                                  if ( v814[0] > 0x400000 )
                                                  {
                                                    v496 = -2147418113;
                                                    goto LABEL_648;
                                                  }
                                                  psz = (STRSAFE_PCNZWCH)v560;
                                                  v647 = v646;
                                                  v648 = v814[0];
                                                  lpMem = v646;
                                                  dwBytes = (ULONGLONG)v483;
                                                  *(_QWORD *)v818 = v444;
                                                  v872 = v443;
                                                  v649 = GetProcessHeap();
                                                  v650 = (UINT *)HeapAlloc(v649, 8u, v648);
                                                  v819 = (ULONGLONG)v650;
                                                  v651 = v650;
                                                  if ( v650 )
                                                  {
                                                    if ( !v647 )
                                                    {
                                                      v496 = -2147024809;
                                                      v815 = v650;
LABEL_733:
                                                      v444 = *(void **)v818;
LABEL_743:
                                                      v813 = (LPVOID)psz;
                                                      v817 = lpMem;
                                                      goto LABEL_648;
                                                    }
                                                    v861 = v821;
                                                    v862 = uAugend[1];
                                                    v860[0] = v647;
                                                    v860[1] = v650;
                                                    v863 = 0;
                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                                    {
                                                      ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                                                      if ( ProcAddress )
                                                      {
                                                        v656 = ProcAddress(134LL, v860);
                                                        v653 = uAugend[1];
                                                        v496 = v656 | 0x10000000;
                                                        if ( v656 >= 0 )
                                                        {
                                                          v653 = v862;
                                                          v657 = v651;
                                                          v658 = (void *)psz;
                                                          v659 = v483;
                                                          v660 = lpMem;
                                                          v661 = v443;
                                                          v662 = *(void **)v818;
                                                          uAugend[1] = v862;
                                                          goto LABEL_745;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        LastError = GetLastError();
                                                        v496 = LastError;
                                                        if ( LastError > 0 )
                                                        {
                                                          v496 = (unsigned __int16)LastError | 0x80070000;
                                                        }
                                                        v653 = uAugend[1];
                                                        if ( v496 >= 0 )
                                                        {
                                                          v496 = -2147467259;
                                                        }
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v652 = GetLastError();
                                                      v496 = v652;
                                                      if ( v652 > 0 )
                                                      {
                                                        v496 = (unsigned __int16)v652 | 0x80070000;
                                                      }
                                                      v653 = uAugend[1];
                                                      if ( v496 >= 0 )
                                                      {
                                                        v496 = -2147467259;
                                                      }
                                                    }
                                                    v815 = v651;
                                                    if ( v496 == -805306333 )
                                                    {
                                                      v496 = -2147024774;
                                                      goto LABEL_733;
                                                    }
                                                    v662 = *(void **)v818;
                                                    v657 = v651;
                                                    v658 = (void *)psz;
                                                    v661 = v443;
                                                    v660 = lpMem;
                                                    v444 = *(void **)v818;
                                                    v813 = (LPVOID)psz;
                                                    v659 = v483;
                                                    v817 = lpMem;
                                                    if ( v496 >= 0 )
                                                    {
LABEL_745:
                                                      Src = 0LL;
                                                      uAugend[0] = 0;
                                                      *(_QWORD *)v831 = v657;
                                                      if ( v653 < 4 )
                                                      {
                                                        v443 = v661;
                                                        v444 = v662;
                                                        v483 = v659;
LABEL_748:
                                                        v813 = v658;
LABEL_750:
                                                        v815 = v657;
                                                        v496 = -805306306;
                                                        v817 = v660;
                                                        goto LABEL_648;
                                                      }
                                                      uAddend[0] = *v657;
                                                      v663 = RtlULongLongAdd((ULONGLONG)v657, 4uLL, (ULONGLONG *)v831);
                                                      v443 = v872;
                                                      v664 = v663;
                                                      v444 = *(void **)v818;
                                                      v665 = 0LL;
                                                      v815 = v666;
                                                      v483 = (unsigned __int8 *)v667;
                                                      v813 = v658;
                                                      v823 = (SIZE_T)v872;
                                                      v820 = *(_QWORD *)v818;
                                                      v827 = v667;
                                                      v817 = v668;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      v669 = RtlUIntAdd(0, 4u, uAugend);
                                                      v670 = (wchar_t *)psz;
                                                      v664 = v669;
                                                      v665 = 0LL;
                                                      v815 = v657;
                                                      v827 = v671;
                                                      v658 = (void *)psz;
                                                      v813 = (LPVOID)psz;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v817 = v660;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      if ( uAugend[1] - uAugend[0] < uAddend[0] )
                                                      {
                                                        goto LABEL_780;
                                                      }
                                                      pcchLength = *(_QWORD *)v831;
                                                      v837 = uAddend[0];
                                                      v672 = RtlULongLongAdd(
                                                               *(ULONGLONG *)v831,
                                                               uAddend[0],
                                                               (ULONGLONG *)v831);
                                                      v658 = (void *)psz;
                                                      v664 = v672;
                                                      v665 = 0LL;
                                                      v815 = v673;
                                                      v813 = (LPVOID)psz;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v827 = v674;
                                                      v817 = v675;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      v664 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                                                      v815 = v657;
                                                      v665 = 0LL;
                                                      v813 = v658;
                                                      v827 = v676;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v670 = (wchar_t *)v658;
                                                      v817 = v660;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      if ( uAugend[1] - uAugend[0] < 4 )
                                                      {
                                                        goto LABEL_780;
                                                      }
                                                      v821 = **(_DWORD **)v831;
                                                      v664 = RtlULongLongAdd(
                                                               *(ULONGLONG *)v831,
                                                               4uLL,
                                                               (ULONGLONG *)v831);
                                                      v815 = v677;
                                                      v665 = 0LL;
                                                      v813 = v658;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v827 = v678;
                                                      v817 = v679;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      v664 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                      v815 = v657;
                                                      v665 = 0LL;
                                                      v813 = v658;
                                                      v827 = v680;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v670 = (wchar_t *)v658;
                                                      v817 = v660;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      if ( uAugend[1] - uAugend[0] < v821 )
                                                      {
                                                        goto LABEL_780;
                                                      }
                                                      v843 = *(_QWORD *)v831;
                                                      v834 = v821;
                                                      v681 = RtlULongLongAdd(
                                                               *(ULONGLONG *)v831,
                                                               v821,
                                                               (ULONGLONG *)v831);
                                                      v658 = (void *)psz;
                                                      v664 = v681;
                                                      v665 = 0LL;
                                                      v815 = v682;
                                                      v813 = (LPVOID)psz;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v827 = v683;
                                                      v817 = v684;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      v664 = RtlUIntAdd(uAugend[0], v821, uAugend);
                                                      v815 = v657;
                                                      v665 = 0LL;
                                                      v813 = v658;
                                                      v827 = v685;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v670 = (wchar_t *)v658;
                                                      v817 = v660;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      if ( uAugend[1] - uAugend[0] < 4 )
                                                      {
                                                        goto LABEL_780;
                                                      }
                                                      puResult[0] = **(_DWORD **)v831;
                                                      v664 = RtlULongLongAdd(
                                                               *(ULONGLONG *)v831,
                                                               4uLL,
                                                               (ULONGLONG *)v831);
                                                      v815 = v686;
                                                      v665 = 0LL;
                                                      v813 = v658;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v827 = v687;
                                                      v817 = v688;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      v664 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                      v815 = v657;
                                                      v665 = 0LL;
                                                      v813 = v658;
                                                      v827 = v689;
                                                      v823 = (SIZE_T)v443;
                                                      v820 = (ULONGLONG)v444;
                                                      v670 = (wchar_t *)v658;
                                                      v817 = v660;
                                                      if ( v664 < 0 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      if ( uAugend[1] - uAugend[0] < puResult[0] )
                                                      {
LABEL_780:
                                                        v813 = v670;
                                                        goto LABEL_750;
                                                      }
                                                      v664 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                                      v665 = 0LL;
                                                      v815 = v657;
                                                      v813 = (LPVOID)psz;
                                                      v823 = (SIZE_T)v443;
                                                      v658 = (void *)psz;
                                                      v820 = (ULONGLONG)v444;
                                                      v827 = v690;
                                                      v817 = v660;
                                                      if ( v664 < 0 )
                                                      {
LABEL_794:
                                                        v708 = v665;
                                                        goto LABEL_795;
                                                      }
                                                      if ( uAugend[1] != uAugend[0] )
                                                      {
                                                        v813 = (LPVOID)psz;
                                                        goto LABEL_750;
                                                      }
                                                      if ( puResult[0] + v821 + uAddend[0] + 12LL != uAugend[1] )
                                                      {
                                                        v658 = (void *)psz;
                                                        goto LABEL_748;
                                                      }
                                                      v691 = GetProcessHeap();
                                                      v692 = HeapAlloc(v691, 8u, 0x30uLL);
                                                      ullAddend = (ULONGLONG)v692;
                                                      if ( !v692 )
                                                      {
                                                        v496 = -805306345;
                                                        v483 = (unsigned __int8 *)dwBytes;
                                                        v815 = (LPVOID)v819;
                                                        goto LABEL_743;
                                                      }
                                                      v664 = 0;
                                                      v483 = (unsigned __int8 *)dwBytes;
                                                      v693 = (wchar_t *)psz;
                                                      v658 = (void *)psz;
                                                      v694 = lpMem;
                                                      v813 = (LPVOID)psz;
                                                      v817 = lpMem;
                                                      v827 = dwBytes;
                                                      v820 = (ULONGLONG)v444;
                                                      v823 = (SIZE_T)v443;
                                                      v815 = (LPVOID)v819;
                                                      if ( pcchLength )
                                                      {
                                                        *(_DWORD *)v692 = uAddend[0];
                                                        v695 = GetProcessHeap();
                                                        v696 = HeapAlloc(v695, 8u, v837);
                                                        if ( !v696 )
                                                        {
                                                          v815 = (LPVOID)v819;
                                                          v817 = lpMem;
                                                          v813 = v658;
                                                          v823 = (SIZE_T)v443;
                                                          v820 = (ULONGLONG)v444;
                                                          v827 = (ULONGLONG)v483;
LABEL_773:
                                                          v664 = STATUS_NO_MEMORY;
                                                          v697 = ullAddend;
                                                          v837 = *(_QWORD *)(ullAddend + 8);
                                                          if ( v837 )
                                                          {
                                                            v698 = GetProcessHeap();
                                                            HeapFree(v698, 0, (LPVOID)v837);
                                                            v697 = ullAddend;
                                                            *(_QWORD *)(ullAddend + 8) = 0LL;
                                                          }
                                                          v837 = *(_QWORD *)(v697 + 24);
                                                          if ( v837 )
                                                          {
                                                            v699 = GetProcessHeap();
                                                            HeapFree(v699, 0, (LPVOID)v837);
                                                            v697 = ullAddend;
                                                            *(_QWORD *)(ullAddend + 24) = 0LL;
                                                          }
                                                          v837 = *(_QWORD *)(v697 + 40);
                                                          if ( v837 )
                                                          {
                                                            v700 = GetProcessHeap();
                                                            HeapFree(v700, 0, (LPVOID)v837);
                                                            *(_QWORD *)(ullAddend + 40) = 0LL;
                                                          }
                                                          v701 = GetProcessHeap();
                                                          HeapFree(v701, 0, (LPVOID)ullAddend);
                                                          v665 = (unsigned int *)Src;
                                                          goto LABEL_792;
                                                        }
                                                        *(_QWORD *)(ullAddend + 8) = v696;
                                                        memcpy_0(v696, (const void *)pcchLength, v837);
                                                        v692 = (_QWORD *)ullAddend;
                                                      }
                                                      else
                                                      {
                                                        v815 = (LPVOID)v819;
                                                        *(_DWORD *)v692 = 0;
                                                        v692[1] = 0LL;
                                                        v658 = v693;
                                                        v813 = v693;
                                                        v823 = (SIZE_T)v443;
                                                        v820 = (ULONGLONG)v444;
                                                        v827 = (ULONGLONG)v483;
                                                        v817 = v694;
                                                      }
                                                      ullAddend = (ULONGLONG)v692;
                                                      if ( v843 )
                                                      {
                                                        *((_DWORD *)v692 + 4) = v821;
                                                        v702 = GetProcessHeap();
                                                        v703 = HeapAlloc(v702, 8u, v834);
                                                        if ( !v703 )
                                                        {
                                                          goto LABEL_773;
                                                        }
                                                        *(_QWORD *)(ullAddend + 24) = v703;
                                                        v664 = 0;
                                                        memcpy_0(v703, (const void *)v843, v834);
                                                        v692 = (_QWORD *)ullAddend;
                                                        v813 = v658;
                                                        v823 = (SIZE_T)v443;
                                                        v820 = (ULONGLONG)v444;
                                                        v827 = (ULONGLONG)v483;
                                                      }
                                                      else
                                                      {
                                                        *((_DWORD *)v692 + 4) = 0;
                                                        v692[3] = 0LL;
                                                      }
                                                      if ( *(_QWORD *)v831 )
                                                      {
                                                        v704 = puResult[0];
                                                        *((_DWORD *)v692 + 8) = puResult[0];
                                                        v705 = v704;
                                                        v837 = v704;
                                                        v706 = GetProcessHeap();
                                                        v707 = HeapAlloc(v706, 8u, v705);
                                                        if ( !v707 )
                                                        {
                                                          goto LABEL_773;
                                                        }
                                                        *(_QWORD *)(ullAddend + 40) = v707;
                                                        v664 = 0;
                                                        memcpy_0(v707, *(const void **)v831, v837);
                                                        v692 = (_QWORD *)ullAddend;
                                                        v813 = v658;
                                                        v823 = (SIZE_T)v443;
                                                        v820 = (ULONGLONG)v444;
                                                        v827 = (ULONGLONG)v483;
                                                      }
                                                      else
                                                      {
                                                        *((_DWORD *)v692 + 8) = 0;
                                                        v692[5] = 0LL;
                                                      }
                                                      v665 = (unsigned int *)v692;
                                                      Src = v692;
LABEL_792:
                                                      v835 = (ULONGLONG)v817;
                                                      v837 = (ULONGLONG)v815;
                                                      v843 = (ULONGLONG)v444;
                                                      pcchLength = (size_t)v658;
                                                      v708 = 0LL;
                                                      puResult[0] = v664;
                                                      if ( v664 < 0 )
                                                      {
                                                        v815 = (LPVOID)v837;
                                                        v813 = v658;
                                                        v826 = 0LL;
                                                        v823 = (SIZE_T)v443;
                                                        v820 = (ULONGLONG)v444;
                                                        v827 = (ULONGLONG)v483;
                                                        if ( v665 )
                                                        {
                                                          v720 = Src;
                                                          v721 = (void *)*((_QWORD *)Src + 1);
                                                          if ( v721 )
                                                          {
                                                            v722 = GetProcessHeap();
                                                            HeapFree(v722, 0, v721);
                                                            v720[1] = 0LL;
                                                          }
                                                          v723 = (void *)v720[3];
                                                          if ( v723 )
                                                          {
                                                            v724 = GetProcessHeap();
                                                            HeapFree(v724, 0, v723);
                                                            v720[3] = 0LL;
                                                          }
                                                          v725 = (void *)v720[5];
                                                          if ( v725 )
                                                          {
                                                            v726 = GetProcessHeap();
                                                            HeapFree(v726, 0, v725);
                                                            v720[5] = 0LL;
                                                          }
                                                          v727 = GetProcessHeap();
                                                          HeapFree(v727, 0, v720);
                                                          v708 = 0LL;
                                                          v658 = (void *)pcchLength;
                                                          v664 = puResult[0];
                                                          v815 = (LPVOID)v837;
                                                          v826 = 0LL;
                                                          v444 = (void *)v843;
                                                          v817 = (LPVOID)v835;
                                                          v813 = (LPVOID)pcchLength;
                                                          v823 = (SIZE_T)v443;
                                                          v820 = v843;
                                                          v827 = (ULONGLONG)v483;
                                                        }
LABEL_795:
                                                        v496 = v664 | 0x10000000;
                                                        if ( v496 < 0 )
                                                        {
                                                          goto LABEL_648;
                                                        }
                                                        if ( !v708
                                                          || (pcchLength = *((_QWORD *)v708 + 1)) == 0
                                                          || !*v708 )
                                                        {
                                                          v496 = -805306355;
                                                          goto LABEL_648;
                                                        }
                                                        *(_QWORD *)v831 = *v708 - 8LL;
                                                        v709 = v831[0];
                                                        v837 = (ULONGLONG)MemoryAlloc(*(SIZE_T *)v831);
                                                        v710 = (_DWORD *)v837;
                                                        if ( !v837 )
                                                        {
                                                          goto LABEL_831;
                                                        }
                                                        v711 = pcchLength;
                                                        v712 = 0;
                                                        psz = (STRSAFE_PCNZWCH)0x7F1137FAB69605ELL;
                                                        v713 = v826;
                                                        Src = (void *)(v709 & 7);
                                                        v714 = v837;
                                                        LOBYTE(v816) = 0;
                                                        v819 = pcchLength;
                                                        if ( (v709 & 7) != 0 )
                                                        {
                                                          v839 = 0;
                                                          uAddend[0] = 0;
                                                          v715 = 0;
                                                          v716 = 0;
                                                          v717 = (unsigned __int8 *)v819;
                                                          do
                                                          {
                                                            v718 = *v717++;
                                                            v719 = v842;
                                                            if ( (unsigned int)v716 >= 4 )
                                                            {
                                                              v839 |= v718 << v842;
                                                            }
                                                            else
                                                            {
                                                              v719 = v842;
                                                              v715 |= v718 << (v842 - 32);
                                                            }
                                                            ++v716;
                                                            v842 = v719 - 8;
                                                            v728 = (unsigned int)Src;
                                                          }
                                                          while ( v716 < (int)Src );
                                                          v8 = v810;
                                                          v729 = v839 ^ 0x699A899C;
                                                          v819 = (ULONGLONG)v717;
                                                          v730 = v839 ^ 0x699A899C;
                                                          uAddend[0] = v715;
                                                          v731 = v715 ^ 0x92F65A5;
                                                          v818[0] = 0;
                                                          v732 = v715 ^ 0x92F65A5;
                                                          v710 = (_DWORD *)v837;
                                                          v733 = 0;
                                                          v734 = (_BYTE *)v837;
                                                          v813 = v658;
                                                          v823 = (SIZE_T)v443;
                                                          v820 = (ULONGLONG)v444;
                                                          v827 = (ULONGLONG)v483;
                                                          do
                                                          {
                                                            v834 = (SIZE_T)(v734 + 1);
                                                            if ( v733 >= 4 )
                                                            {
                                                              v730 = __ROL4__(v730, 8);
                                                              v735 = v730;
                                                            }
                                                            else
                                                            {
                                                              v732 = __ROL4__(v732, 8);
                                                              v735 = v732;
                                                            }
                                                            *v734 = v735;
                                                            ++v733;
                                                            v734 = (_BYTE *)v834;
                                                          }
                                                          while ( v733 < (int)v728 );
                                                          v712 = v816;
                                                          v714 = v834;
                                                          v658 = v813;
                                                          if ( v728 > 4 )
                                                          {
                                                            v842 = v729 >> (8 * (8 - (_BYTE)Src)) << (8 * (8 - (_BYTE)Src));
LABEL_822:
                                                            v711 = v819;
                                                            goto LABEL_823;
                                                          }
                                                          v842 = 0;
                                                          if ( v728 >= 4 )
                                                          {
                                                            goto LABEL_822;
                                                          }
                                                          v711 = v819;
                                                          v731 = v731 >> (8 * (4 - (_BYTE)Src)) << (8 * (4 - (_BYTE)Src));
                                                        }
                                                        else
                                                        {
                                                          uAddend[0] = 0;
                                                          v731 = 0;
                                                          v842 = 0;
                                                        }
LABEL_823:
                                                        if ( *(_QWORD *)v831 >> 3 )
                                                        {
                                                          v736 = HIDWORD(psz);
                                                          v737 = (_BYTE *)(v714 + 7);
                                                          v738 = uAddend[0];
                                                          v739 = (unsigned __int8 *)(v711 + 2);
                                                          v740 = *(_QWORD *)v831 >> 3;
                                                          v814[0] = 24670;
                                                          v741 = v842;
                                                          v742 = WORD2(psz);
                                                          do
                                                          {
                                                            v743 = *(v739 - 1) | (*(v739 - 2) << 8);
                                                            v744 = v739[2] << 8;
                                                            v745 = *v739;
                                                            v739 += 8;
                                                            v746 = *(v739 - 7) | ((v745 | (v743 << 8)) << 8);
                                                            v747 = v746 ^ v731;
                                                            v748 = *(v739 - 3) | ((*(v739 - 4) | ((*(v739 - 5) | v744) << 8)) << 8);
                                                            v749 = v736 ^ v747 ^ v748 ^ v741 ^ 0xAB69605E;
                                                            v750 = (__ROL4__(v749, 10)
                                                                  + v742 * __ROL4__(v749 + 1419157410, 5)) ^ v747;
                                                            v751 = (WORD1(psz) * __ROR4__(v750 + v736, 9)
                                                                  - __ROL4__(v750, 2)) ^ v749;
                                                            v752 = (v814[0] * (v751 - v742) - (v751 >> 13)) ^ v750;
                                                            v753 = (HIWORD(psz) * __ROL4__(WORD1(psz) ^ v752, 6)
                                                                  - __ROL4__(v752, 2)) ^ v751;
                                                            v754 = (v736 - (v753 ^ 0xAB69605E)) ^ v752;
                                                            v755 = (WORD1(psz) * (v742 ^ v754)) ^ __ROR4__(v754, 6) ^ v753;
                                                            v756 = (__ROL4__(v755, 2)
                                                                  + v814[0] * __ROR4__(v755 + v736, 15)) ^ v754;
                                                            v757 = (HIWORD(psz) * __ROR4__(v756 + 1419157410, 14)
                                                                  - __ROL4__(v756, 8)) ^ v755;
                                                            v758 = __ROR4__(v757, 10) ^ (v742
                                                                                       * __ROR4__(v757 ^ 0xAB69605E, 12)) ^ v756;
                                                            v759 = (v758 >> 10) ^ (WORD1(psz) * (v758 ^ HIWORD(psz))) ^ v757;
                                                            v760 = (HIWORD(psz) * (v814[0] + __ROR4__(~v759, 5))) ^ v758;
                                                            v761 = v759 ^ (v760 - HIWORD(psz)) ^ 0xAB69605E;
                                                            v762 = ((v761 >> 2) + v742 * __ROL4__(HIWORD(psz) ^ v761, 2)) ^ v760;
                                                            v763 = (__ROL4__(v762, 7)
                                                                  + WORD1(psz) * __ROR4__(v762 - v736, 6)) ^ v761;
                                                            v764 = (v814[0] * (v742 ^ v763) + __ROR4__(v763, 9)) ^ v762;
                                                            v765 = (__ROL4__(v764, 7)
                                                                  + HIWORD(psz) * __ROL4__(WORD1(psz) ^ v764, 5)) ^ v763;
                                                            v766 = v736 ^ v765 ^ v764 ^ 0xAB69605E;
                                                            v767 = (v742 * (__ROR4__(v766, 3) - WORD1(psz))) ^ v765;
                                                            v768 = (v814[0] * __ROR4__(v767 - v736, 1)
                                                                  - __ROR4__(v767, 6)) ^ v766;
                                                            v769 = (__ROL4__(v768, 14)
                                                                  + HIWORD(psz) * __ROL4__(v768 - 1419157410, 3)) ^ v767;
                                                            v770 = (v742 * __ROL4__(v769 - 1419157410, 15)
                                                                  - __ROR4__(v769, 14)) ^ v768;
                                                            v771 = (v770 >> 3) ^ (WORD1(psz) * (v814[0] ^ v770)) ^ v769;
                                                            v772 = v839 ^ v771;
                                                            v839 = v748;
                                                            v773 = v738 ^ __ROL4__(v771, 2) ^ (v814[0]
                                                                                             * __ROL4__(v736 ^ v771, 4));
                                                            v738 = v746;
                                                            v774 = v773 ^ v770;
                                                            *(v737 - 4) = v774;
                                                            *v737 = v772;
                                                            v737 += 8;
                                                            v775 = __ROR4__(v774, 8);
                                                            *(v737 - 13) = v775;
                                                            v776 = __ROR4__(v772, 8);
                                                            *(v737 - 9) = v776;
                                                            v777 = __ROR4__(v775, 8);
                                                            *(v737 - 14) = v777;
                                                            v778 = __ROR4__(v776, 8);
                                                            *(v737 - 10) = v778;
                                                            v779 = __ROR4__(v777, 8);
                                                            v780 = __ROR4__(v778, 8);
                                                            *(v737 - 15) = v779;
                                                            *(v737 - 11) = v780;
                                                            v741 = __ROR4__(v780, 8);
                                                            v731 = __ROR4__(v779, 8);
                                                            --v740;
                                                          }
                                                          while ( v740 );
                                                          v712 = v816;
                                                          v8 = v810;
                                                          v444 = (void *)v820;
                                                          v443 = (void *)v823;
                                                          v483 = (unsigned __int8 *)v827;
                                                          v658 = v813;
                                                          v713 = v826;
                                                          v710 = (_DWORD *)v837;
                                                        }
                                                        for ( i = 0LL; i < *(_QWORD *)v831; ++i )
                                                        {
                                                          v712 ^= *((_BYTE *)v710 + i);
                                                        }
                                                        v782 = v658;
                                                        v783 = v713;
                                                        v837 = (ULONGLONG)v658;
                                                        v813 = v658;
                                                        v784 = v815;
                                                        v872 = v817;
                                                        v826 = v713;
                                                        if ( v712 != *(_QWORD *)(*(_QWORD *)v831 + pcchLength) )
                                                        {
                                                          MemoryFree(v710);
LABEL_831:
                                                          v496 = -805306367;
                                                          v836 = 0LL;
                                                          goto LABEL_648;
                                                        }
                                                        lpMem = v710;
                                                        v839 = 0;
                                                        if ( v831[0] < 4 )
                                                        {
                                                          v813 = v782;
LABEL_872:
                                                          v836 = v710;
                                                          v826 = v783;
LABEL_873:
                                                          v787 = STATUS_DATA_ERROR;
                                                          goto LABEL_874;
                                                        }
                                                        LODWORD(ullAddend) = *v710;
                                                        v785 = RtlULongLongAdd(
                                                                 (ULONGLONG)v710,
                                                                 4uLL,
                                                                 (ULONGLONG *)&lpMem);
                                                        v786 = (void *)v837;
                                                        v787 = v785;
                                                        v817 = v872;
                                                        v836 = v788;
                                                        v826 = v789;
                                                        v815 = v784;
                                                        v813 = (LPVOID)v837;
                                                        if ( v785 < 0 )
                                                        {
                                                          goto LABEL_874;
                                                        }
                                                        v790 = RtlUIntAdd(0, 4u, &v839);
                                                        v791 = v872;
                                                        v787 = v790;
                                                        v817 = v872;
                                                        v836 = v710;
                                                        v826 = v783;
                                                        v815 = v784;
                                                        v813 = v786;
                                                        if ( v790 < 0 )
                                                        {
                                                          goto LABEL_874;
                                                        }
                                                        if ( v831[0] - v839 < 4 )
                                                        {
                                                          goto LABEL_861;
                                                        }
                                                        puResult[0] = *(_DWORD *)lpMem;
                                                        v787 = RtlULongLongAdd(
                                                                 (ULONGLONG)lpMem,
                                                                 4uLL,
                                                                 (ULONGLONG *)&lpMem);
                                                        v836 = v792;
                                                        v817 = v872;
                                                        v826 = v793;
                                                        v815 = v784;
                                                        v813 = v786;
                                                        if ( v787 < 0 )
                                                        {
                                                          goto LABEL_874;
                                                        }
                                                        v794 = RtlUIntAdd(v839, 4u, &v839);
                                                        v791 = v872;
                                                        v787 = v794;
                                                        v817 = v872;
                                                        v836 = v710;
                                                        v826 = v783;
                                                        v815 = v784;
                                                        v813 = v786;
                                                        if ( v794 < 0 )
                                                        {
                                                          goto LABEL_874;
                                                        }
                                                        if ( v831[0] - v839 < puResult[0] )
                                                        {
LABEL_861:
                                                          v817 = v791;
                                                        }
                                                        else
                                                        {
                                                          v787 = RtlUIntAdd(v839, puResult[0], &v839);
                                                          v836 = v710;
                                                          v817 = v872;
                                                          v826 = v783;
                                                          v815 = v784;
                                                          v813 = v786;
                                                          if ( v787 < 0 )
                                                          {
                                                            goto LABEL_874;
                                                          }
                                                          v823 = puResult[0];
                                                          if ( (char *)v710 + v831[0] >= (char *)lpMem + puResult[0]
                                                            && (unsigned __int64)v831[0]
                                                             + (char *)v710
                                                             - puResult[0]
                                                             - (_BYTE *)lpMem < 8 )
                                                          {
                                                            v836 = v710;
                                                            v827 = 0LL;
                                                            v787 = 0;
                                                            v842 = 0;
                                                            v817 = v872;
                                                            v826 = v783;
                                                            v815 = v784;
                                                            v813 = v786;
                                                            if ( !lpMem )
                                                            {
                                                              goto LABEL_858;
                                                            }
                                                            v819 = (ULONGLONG)lpMem;
                                                            v787 = RtlULongLongAdd((ULONGLONG)lpMem, puResult[0], &v820);
                                                            v817 = v872;
                                                            v836 = v795;
                                                            v826 = v796;
                                                            v815 = v784;
                                                            v813 = v786;
                                                            if ( v787 >= 0 )
                                                            {
                                                              v797 = v819;
                                                              v817 = v872;
                                                              v836 = v795;
                                                              v826 = v796;
                                                              v815 = v784;
                                                              v813 = v786;
                                                              if ( v819 < v820 )
                                                              {
                                                                v826 = v796;
                                                                v798 = (ULONGLONG)v784;
                                                                v836 = v795;
                                                                v799 = v795;
                                                                v815 = v784;
                                                                v800 = (void *)v837;
                                                                v813 = (LPVOID)v837;
                                                                v817 = v872;
                                                                while ( 1 )
                                                                {
                                                                  dwBytes = v798;
                                                                  v787 = RtlULongLongAdd(v797, 4uLL, &v837);
                                                                  if ( v787 < 0 )
                                                                  {
                                                                    goto LABEL_874;
                                                                  }
                                                                  if ( v837 > v820 )
                                                                  {
                                                                    goto LABEL_863;
                                                                  }
                                                                  v787 = RtlUIntAdd(4u, *v801, v818);
                                                                  if ( v787 < 0 )
                                                                  {
                                                                    goto LABEL_874;
                                                                  }
                                                                  v802 = RtlULongLongAdd(v819, v818[0], &v843);
                                                                  v815 = v805;
                                                                  v787 = v802;
                                                                  v836 = v799;
                                                                  v826 = v804;
                                                                  v813 = v800;
                                                                  v817 = v803;
                                                                  if ( v802 < 0 )
                                                                  {
                                                                    goto LABEL_874;
                                                                  }
                                                                  v797 = v843;
                                                                  v819 = v843;
                                                                  v836 = v799;
                                                                  v826 = v804;
                                                                  v813 = v800;
                                                                  v817 = v803;
                                                                  if ( v843 > v820 )
                                                                  {
                                                                    v787 = STATUS_INVALID_PARAMETER;
                                                                    v815 = (LPVOID)dwBytes;
                                                                    goto LABEL_874;
                                                                  }
                                                                  ++v842;
                                                                  v798 = dwBytes;
                                                                  v815 = (LPVOID)dwBytes;
                                                                  if ( v843 >= v820 )
                                                                  {
                                                                    v836 = v799;
                                                                    v826 = v804;
                                                                    v815 = (LPVOID)dwBytes;
                                                                    v813 = v800;
                                                                    v817 = v803;
                                                                    break;
                                                                  }
                                                                }
                                                              }
                                                              if ( v797 != v820 )
                                                              {
LABEL_863:
                                                                v787 = STATUS_INVALID_PARAMETER;
                                                                goto LABEL_874;
                                                              }
LABEL_858:
                                                              if ( puResult[0] )
                                                              {
                                                                v806 = GetProcessHeap();
                                                                v807 = v823;
                                                                v787 = 0;
                                                                v808 = HeapAlloc(v806, 8u, v823);
                                                                if ( !v808 )
                                                                {
                                                                  v787 = STATUS_NO_MEMORY;
                                                                  goto LABEL_874;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v807 = v823;
                                                                v808 = (void *)v827;
                                                              }
                                                              if ( lpMem )
                                                              {
                                                                memcpy_0(v808, lpMem, v807);
                                                              }
                                                              LODWORD(v850[0]) = v842;
                                                              v850[1] = (ULONGLONG)v808;
                                                              if ( v787 < 0 || (_DWORD)ullAddend == LODWORD(v850[0]) )
                                                              {
                                                                goto LABEL_874;
                                                              }
                                                              goto LABEL_873;
                                                            }
LABEL_874:
                                                            v496 = v787 | 0x10000000;
                                                            goto LABEL_648;
                                                          }
                                                          v817 = v872;
                                                        }
                                                        v813 = v786;
                                                        v815 = v784;
                                                        goto LABEL_872;
                                                      }
                                                      v826 = v665;
                                                      goto LABEL_794;
                                                    }
LABEL_648:
                                                    if ( !v483 )
                                                    {
                                                      goto LABEL_650;
                                                    }
                                                    goto LABEL_649;
                                                  }
LABEL_725:
                                                  v496 = -805306345;
                                                  goto LABEL_648;
                                                }
LABEL_687:
                                                *(_QWORD *)v840 = 0LL;
                                                v630 = (void *)v841;
                                                if ( v841 )
                                                {
                                                  v631 = GetProcessHeap();
                                                  HeapFree(v631, 0, v630);
                                                  v630 = 0LL;
                                                  v841 = 0LL;
                                                }
                                                v850[0] = 0LL;
                                                v632 = (void *)v850[1];
                                                if ( v850[1] )
                                                {
                                                  v633 = GetProcessHeap();
                                                  HeapFree(v633, 0, v632);
                                                  v850[1] = (ULONGLONG)v630;
                                                }
                                                if ( v444 )
                                                {
                                                  v634 = GetProcessHeap();
                                                  HeapFree(v634, 0, v444);
                                                }
                                                if ( v443 )
                                                {
                                                  v635 = GetProcessHeap();
                                                  HeapFree(v635, 0, v443);
                                                }
                                                goto LABEL_695;
                                              }
                                              LODWORD(v810) = v433;
LABEL_502:
                                              v6 = 0;
                                              goto LABEL_512;
                                            }
LABEL_494:
                                            v8 = -1073741811;
                                            goto LABEL_496;
                                          }
                                        }
                                      }
LABEL_495:
                                      v8 = -1073741789;
                                      goto LABEL_496;
                                    }
                                    goto LABEL_37;
                                  }
LABEL_445:
                                  v8 = -1073425151;
                                  goto LABEL_38;
                                }
LABEL_511:
                                v6 = 0;
                                goto LABEL_512;
                              }
LABEL_147:
                              v8 = -1073741789;
                              goto LABEL_38;
                            }
                            goto LABEL_39;
                          }
                          v106 = 0;
                          LOBYTE(v816) = 0;
                          v107 = 0LL;
                          if ( v102 )
                          {
                            do
                            {
                              v106 ^= *((_BYTE *)v80 + v107++);
                            }
                            while ( v107 < v102 );
                            LOBYTE(v816) = v106;
                          }
                          v108 = v105;
                          v819 = v105;
                          v109 = -1;
                          v872 = (void *)0xC81ECB17B1B54A58LL;
                          LODWORD(v810) = 0;
                          v110 = (unsigned __int8 *)v80;
                          puResult[0] = 0;
                          v111 = v821 & 7;
                          if ( (v821 & 7) != 0 )
                          {
                            v112 = 0;
                            v113 = 56;
                            v114 = 0;
                            v115 = uAugend[0];
                            do
                            {
                              v116 = *v110++;
                              uAugend[0] = v116;
                              if ( v114 >= 4 )
                              {
                                uAugend[0] <<= v113;
                                v112 |= uAugend[0];
                              }
                              else
                              {
                                uAugend[0] <<= v113 - 32;
                                v104 |= uAugend[0];
                              }
                              ++v114;
                              LODWORD(v810) = v112;
                              v113 -= 8;
                              puResult[0] = v104;
                            }
                            while ( (int)v114 < (int)v111 );
                            v104 ^= 0xB17A307A;
                            uAugend[0] = v115;
                            v117 = (_BYTE *)v819;
                            v118 = v112 ^ 0x42F6B18D;
                            v817 = v80;
                            v831[0] = 0;
                            v119 = v104;
                            v106 = v816;
                            v120 = v118;
                            v121 = 0;
                            v834 = (SIZE_T)v110;
                            v823 = (SIZE_T)v1;
                            v827 = (ULONGLONG)v9;
                            v820 = (ULONGLONG)v35;
                            do
                            {
                              pcchLength = (size_t)(v117 + 1);
                              if ( v121 >= 4 )
                              {
                                v120 = __ROL4__(v120, 8);
                                v122 = v120;
                              }
                              else
                              {
                                v119 = __ROL4__(v119, 8);
                                v122 = v119;
                              }
                              *v117 = v122;
                              ++v121;
                              v117 = (_BYTE *)pcchLength;
                            }
                            while ( v121 < (int)v111 );
                            v80 = (wchar_t *)v817;
                            v108 = pcchLength;
                            v110 = (unsigned __int8 *)v834;
                            v819 = pcchLength;
                            if ( v111 <= 4 )
                            {
                              v109 = 0;
                              if ( v111 < 4 )
                              {
                                v104 = v104 >> (8 * (4 - v111)) << (8 * (4 - v111));
                                v108 = v819;
                              }
                            }
                            else
                            {
                              v109 = v118 >> (8 * (8 - v111)) << (8 * (8 - v111));
                              v108 = pcchLength;
                            }
                          }
                          v123 = v821;
                          pcchLength = (unsigned __int64)v821 >> 3;
                          if ( pcchLength )
                          {
                            v124 = pcchLength;
                            v125 = (_BYTE *)(v108 + 7);
                            v126 = puResult[0];
                            v127 = v110 + 2;
                            v128 = WORD2(v872);
                            v831[0] = 19032;
                            LODWORD(ullAddend) = WORD1(v872);
                            v129 = v810;
                            do
                            {
                              v130 = v127[1] | ((*v127 | ((*(v127 - 1) | (*(v127 - 2) << 8)) << 8)) << 8);
                              v131 = v127[5] | ((v127[4] | ((v127[3] | (v127[2] << 8)) << 8)) << 8);
                              pcchLength = (size_t)(v127 + 8);
                              v132 = v131 ^ v109;
                              v133 = v104 ^ v130 ^ (v132 - 19032);
                              v134 = __ROR4__(v133, 15);
                              v135 = HIDWORD(v872) ^ v133;
                              v136 = (__ROR4__(v135, 7) + WORD1(v872) * v134) ^ v132;
                              v137 = (v128 * __ROR4__(v136 - 1313519016, 9) - __ROR4__(v136, 10)) ^ v135;
                              v138 = (__ROL4__(v137, 5) + HIWORD(v872) * __ROL4__(v137 ^ v128, 4)) ^ v136;
                              v139 = (HIDWORD(v872) - (v138 ^ 0xB1B54A58)) ^ v137;
                              v140 = (WORD1(v872) * (v139 - 19032) - (v139 >> 6)) ^ v138;
                              v141 = (19032 * (v128 ^ __ROR4__(v140, 15))) ^ v139;
                              v142 = (v128 * (HIWORD(v872) + __ROR4__(~v141, 3))) ^ v140;
                              v143 = (v142 - 19032 - HIDWORD(v872)) ^ v141;
                              v144 = (ullAddend * (v143 ^ HIWORD(v872))) ^ __ROR4__(v143, 10) ^ v142;
                              v145 = __ROR4__(v144, 3) ^ (v128 * __ROL4__(v144 ^ 0x4A58, 6)) ^ v143;
                              v146 = (19032 * (__ROR4__(v145, 15) - HIWORD(v872))) ^ v144;
                              v147 = (v146 >> 15) ^ (19032 * __ROL4__(v146 - v128, 3)) ^ (v146 >> 1) ^ (19032 * (v146 ^ HIWORD(v872))) ^ v145;
                              v148 = (WORD1(v872) * (v147 - v128) - (v147 >> 13)) ^ v146;
                              v149 = __ROR4__(v148, 11) ^ (v128 * __ROR4__(-1313519016 - v148, 9)) ^ v147;
                              v150 = (v149 + 1313519016 - HIWORD(v872)) ^ v148;
                              v151 = (19032 * (v150 ^ WORD1(v872)) - __ROR4__(v150, 7)) ^ v149;
                              v152 = (WORD1(v872) * __ROL4__(v151 ^ HIWORD(v872), 4) - __ROR4__(v151, 16)) ^ v150;
                              v153 = (__ROR4__(v152, 4) + v128 * __ROR4__(-1313519016 - v152, 10)) ^ v151;
                              v154 = __ROR4__(v153, 9) ^ (HIWORD(v872) * __ROR4__(v153 + 1313519016, 4)) ^ v152;
                              v155 = (19032 * __ROL4__(v154 ^ HIDWORD(v872), 8) - __ROL4__(v154, 2)) ^ v153;
                              v156 = (WORD1(v872) * __ROR4__(HIDWORD(v872) - v155, 11) - __ROR4__(v155, 12)) ^ v154;
                              v157 = (v156 >> 8) ^ (v128 * (v156 ^ WORD1(v872))) ^ v155;
                              v127 = (unsigned __int8 *)pcchLength;
                              v158 = v157 ^ 0xB1B54A58;
                              v159 = v126 ^ v157;
                              *(v125 - 4) = v159;
                              v126 = v130;
                              v160 = v129 ^ HIDWORD(v872) ^ v158 ^ v156;
                              v161 = __ROR4__(v159, 8);
                              *v125 = v160;
                              v129 = v131;
                              *(v125 - 5) = v161;
                              v125 += 8;
                              v162 = __ROR4__(v160, 8);
                              *(v125 - 9) = v162;
                              v163 = __ROR4__(v161, 8);
                              *(v125 - 14) = v163;
                              v164 = __ROR4__(v162, 8);
                              *(v125 - 10) = v164;
                              v165 = __ROR4__(v163, 8);
                              v166 = __ROR4__(v164, 8);
                              *(v125 - 15) = v165;
                              *(v125 - 11) = v166;
                              v109 = __ROR4__(v166, 8);
                              v104 = __ROR4__(v165, 8);
                              --v124;
                            }
                            while ( v124 );
                            v106 = v816;
                            v9 = (void *)v827;
                            v1 = (void *)v823;
                            v35 = (void *)v820;
                            v80 = (wchar_t *)v817;
                            v123 = v821;
                          }
                          puResult[0] = uAugend[0];
                          *(_QWORD *)((char *)Src + v123) = v106;
                          v868 = 8LL;
                          v869 = 160LL;
                          v167 = GetProcessHeap();
                          v168 = (wchar_t *)HeapAlloc(v167, 8u, 0x30uLL);
                          psz = v168;
                          if ( !v168 )
                          {
                            v169 = -1073741801;
                            v170 = 0LL;
LABEL_202:
                            v817 = v80;
                            *(_QWORD *)v818 = v170;
                            v189 = GetProcessHeap();
                            HeapFree(v189, 0, Src);
                            v190 = lpMem;
                            if ( lpMem )
                            {
                              pcchLength = *((_QWORD *)lpMem + 1);
                              if ( pcchLength )
                              {
                                v191 = GetProcessHeap();
                                HeapFree(v191, 0, (LPVOID)pcchLength);
                                v190 = lpMem;
                                *((_QWORD *)lpMem + 1) = 0LL;
                              }
                              pcchLength = v190[3];
                              if ( pcchLength )
                              {
                                v192 = GetProcessHeap();
                                HeapFree(v192, 0, (LPVOID)pcchLength);
                                v190 = lpMem;
                                *((_QWORD *)lpMem + 3) = 0LL;
                              }
                              pcchLength = v190[5];
                              if ( pcchLength )
                              {
                                v193 = GetProcessHeap();
                                HeapFree(v193, 0, (LPVOID)pcchLength);
                                *((_QWORD *)lpMem + 5) = 0LL;
                              }
                              v194 = GetProcessHeap();
                              HeapFree(v194, 0, lpMem);
                              v195 = *(UINT **)v818;
                              v817 = v80;
                            }
                            else
                            {
                              v195 = *(UINT **)v818;
                            }
                            v8 = v169 | 0x10000000;
                            v827 = (ULONGLONG)v80;
                            LODWORD(v810) = v8;
                            v821 = uAugend[0];
                            dwBytes = (ULONGLONG)v195;
                            if ( v8 >= 0 )
                            {
                              v196 = *v195;
                              v819 = (ULONGLONG)v195;
                              uAugend[0] = 4;
                              v199 = RtlUIntAdd(4u, v196, uAugend);
                              if ( v199 >= 0 )
                              {
                                v199 = RtlUIntAdd(uAugend[0], v197, uAugend);
                                if ( v199 >= 0 )
                                {
                                  v199 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v200 + 16), uAugend);
                                  if ( v199 >= 0 )
                                  {
                                    v199 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                    if ( v199 >= 0 )
                                    {
                                      v199 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v201 + 32), uAugend);
                                      if ( v199 >= 0 )
                                      {
                                        puResult[0] = uAugend[0];
                                        v202 = uAugend[0];
                                        v203 = GetProcessHeap();
                                        v204 = HeapAlloc(v203, 8u, v202);
                                        Src = v204;
                                        if ( !v204 )
                                        {
                                          goto LABEL_258;
                                        }
                                        psz = (STRSAFE_PCNZWCH)v204;
                                        *v204 = *(_DWORD *)v819;
                                        v205 = RtlULongLongAdd((ULONGLONG)v204, 4uLL, (ULONGLONG *)&psz);
                                        v80 = (wchar_t *)v827;
                                        v199 = v205;
                                        v823 = v207;
                                        *(_QWORD *)v818 = v206;
                                        uAugend[0] = v821;
                                        v817 = (LPVOID)v827;
                                        if ( v205 < 0 )
                                        {
                                          goto LABEL_226;
                                        }
                                        memcpy_0((void *)psz, v206[1], *(unsigned int *)v206);
                                        v199 = RtlULongLongAdd((ULONGLONG)psz, *(unsigned int *)v819, (ULONGLONG *)&psz);
                                        v823 = (SIZE_T)Src;
                                        *(_QWORD *)v818 = v208;
                                        uAugend[0] = v821;
                                        v817 = v80;
                                        if ( v199 < 0 )
                                        {
                                          goto LABEL_226;
                                        }
                                        v209 = psz;
                                        *(_DWORD *)psz = *(_DWORD *)(v208 + 16);
                                        v199 = RtlULongLongAdd((ULONGLONG)v209, 4uLL, (ULONGLONG *)&psz);
                                        v823 = v211;
                                        *(_QWORD *)v818 = v210;
                                        uAugend[0] = v821;
                                        v817 = v80;
                                        if ( v199 < 0 )
                                        {
                                          goto LABEL_226;
                                        }
                                        memcpy_0((void *)psz, *(const void **)(v210 + 24), *(unsigned int *)(v210 + 16));
                                        v199 = RtlULongLongAdd(
                                                 (ULONGLONG)psz,
                                                 *(unsigned int *)(v819 + 16),
                                                 (ULONGLONG *)&psz);
                                        v823 = (SIZE_T)Src;
                                        *(_QWORD *)v818 = v212;
                                        uAugend[0] = v821;
                                        v817 = v80;
                                        if ( v199 < 0 )
                                        {
                                          goto LABEL_226;
                                        }
                                        v213 = psz;
                                        *(_DWORD *)psz = *(_DWORD *)(v212 + 32);
                                        v199 = RtlULongLongAdd((ULONGLONG)v213, 4uLL, (ULONGLONG *)&psz);
                                        v823 = v215;
                                        *(_QWORD *)v818 = v214;
                                        uAugend[0] = v821;
                                        v817 = v80;
                                        if ( v199 < 0
                                          || (memcpy_0(
                                                (void *)psz,
                                                *(const void **)(v214 + 40),
                                                *(unsigned int *)(v214 + 32)),
                                              v199 = RtlULongLongAdd(
                                                       (ULONGLONG)psz,
                                                       *(unsigned int *)(v819 + 32),
                                                       (ULONGLONG *)&psz),
                                              v198 = v821,
                                              v823 = (SIZE_T)Src,
                                              *(_QWORD *)v818 = dwBytes,
                                              uAugend[0] = v821,
                                              v817 = v80,
                                              v199 < 0) )
                                        {
LABEL_226:
                                          v216 = GetProcessHeap();
                                          HeapFree(v216, 0, (LPVOID)v823);
                                          v198 = uAugend[0];
                                        }
                                        else
                                        {
                                          v813 = Src;
                                          uAddend[0] = puResult[0];
                                          *(_QWORD *)v818 = dwBytes;
                                          v817 = v80;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v8 = v199 | 0x10000000;
                              LODWORD(v810) = v8;
                              if ( v8 >= 0 )
                              {
                                v849 = 8;
                                v217 = RtlUIntAdd(8u, v198, &v849);
                                v8 = v217 | 0x10000000;
                                LODWORD(v810) = v217 | 0x10000000;
                                if ( v217 >= 0 )
                                {
                                  v221 = (v849 + 7) & 0xFFFFFFF8;
                                  if ( v221 < v849 )
                                  {
                                    v8 = -1073741675;
LABEL_381:
                                    LODWORD(v810) = v8;
                                    goto LABEL_259;
                                  }
                                  v854 = (v849 + 7) & 0xFFFFFFF8;
                                  v813 = v220;
                                  *(_QWORD *)v818 = v219;
                                  LODWORD(v810) = RtlUIntAdd(v221, v218, &v854);
                                  v8 = v810;
                                  if ( (v810 & 0x80000000) != 0LL )
                                  {
                                    goto LABEL_259;
                                  }
                                  *(_QWORD *)v818 = v222;
                                  v813 = v223;
                                  if ( !ullAugend )
                                  {
                                    goto LABEL_253;
                                  }
                                  *(_QWORD *)v818 = v222;
                                  v813 = v223;
                                  if ( v832[0] <= 1 )
                                  {
                                    goto LABEL_253;
                                  }
                                  v224 = (_DWORD *)ullAugend;
                                  dwBytes = ullAugend;
                                  puResult[0] = 0;
                                  v817 = v80;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v224;
                                    LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v224, 4uLL, &dwBytes);
                                    v8 = v810;
                                    if ( (v810 & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_259;
                                    }
                                    LODWORD(v810) = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &dwBytes);
                                    v8 = v810;
                                    if ( (v810 & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_259;
                                    }
                                    v224 = (_DWORD *)dwBytes;
                                    puResult[0] += v225;
                                  }
                                  while ( puResult[0] < v225 );
                                  v831[0] = *(_DWORD *)dwBytes;
                                  LODWORD(v810) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                  v8 = v810;
                                  if ( (v810 & 0x80000000) != 0LL )
                                  {
                                    goto LABEL_259;
                                  }
                                  if ( !ullAugend || v832[0] <= 2 )
                                  {
LABEL_253:
                                    v8 = -1073741811;
                                    goto LABEL_381;
                                  }
                                  v226 = (_DWORD *)ullAugend;
                                  dwBytes = ullAugend;
                                  puResult[0] = 0;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v226;
                                    LODWORD(v810) = RtlULongLongAdd((ULONGLONG)v226, 4uLL, &dwBytes);
                                    v8 = v810;
                                    if ( (v810 & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_259;
                                    }
                                    LODWORD(v810) = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &dwBytes);
                                    v8 = v810;
                                    if ( (v810 & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_259;
                                    }
                                    v226 = (_DWORD *)dwBytes;
                                    puResult[0] += v227;
                                  }
                                  while ( puResult[0] < 2 );
                                  LODWORD(v810) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                  v8 = v810;
                                  if ( (v810 & 0x80000000) == 0LL )
                                  {
                                    uAugend[0] = 4;
                                    LODWORD(v810) = RtlUIntAdd(4u, v854, uAugend);
                                    v8 = v810;
                                    if ( (v810 & 0x80000000) == 0LL )
                                    {
                                      LODWORD(v810) = RtlUIntAdd(uAugend[0], v228, uAugend);
                                      v8 = v810;
                                      if ( (v810 & 0x80000000) == 0LL )
                                      {
                                        LODWORD(v810) = RtlUIntAdd(uAugend[0], v831[0], uAugend);
                                        v8 = v810;
                                        if ( (v810 & 0x80000000) == 0LL )
                                        {
                                          LODWORD(v810) = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                          v8 = v810;
                                          if ( (v810 & 0x80000000) == 0LL )
                                          {
                                            LODWORD(v810) = RtlUIntAdd(uAugend[0], v229, uAugend);
                                            v8 = v810;
                                            if ( (v810 & 0x80000000) == 0LL )
                                            {
                                              v814[0] = uAugend[0];
                                              if ( uAugend[0] > 0x400000 )
                                              {
                                                v8 = -2147418113;
                                                goto LABEL_381;
                                              }
                                              lpMem = v80;
                                              v232 = v231;
                                              v233 = uAugend[0];
                                              dwBytes = v231;
                                              psz = (STRSAFE_PCNZWCH)v35;
                                              *(_QWORD *)v831 = v9;
                                              v872 = v1;
                                              ullAddend = v230;
                                              v234 = GetProcessHeap();
                                              v235 = (UINT *)HeapAlloc(v234, 8u, v233);
                                              v819 = (ULONGLONG)v235;
                                              v236 = v235;
                                              if ( v235 )
                                              {
                                                if ( !v232 )
                                                {
                                                  v8 = -2147024809;
                                                  v815 = v235;
LABEL_300:
                                                  v1 = v872;
LABEL_310:
                                                  v80 = (wchar_t *)lpMem;
                                                  *(_QWORD *)v818 = ullAddend;
                                                  v813 = (LPVOID)dwBytes;
                                                  LODWORD(v810) = v8;
                                                  goto LABEL_259;
                                                }
                                                v257 = v814[0];
                                                v865 = uAddend[0];
                                                v866 = v814[0];
                                                v864[0] = v232;
                                                v864[1] = v235;
                                                v867 = 0;
                                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                                {
                                                  v259 = GetProcAddress(phModule, "NtQuerySystemInformation");
                                                  if ( v259 )
                                                  {
                                                    v261 = v259(134LL, v864);
                                                    v814[0] = v257;
                                                    v8 = v261 | 0x10000000;
                                                    LODWORD(v810) = v261 | 0x10000000;
                                                    if ( v261 >= 0 )
                                                    {
                                                      v262 = v236;
                                                      v263 = (void *)dwBytes;
                                                      v264 = (wchar_t *)lpMem;
                                                      v265 = *(_QWORD *)v831;
                                                      v266 = v872;
                                                      v267 = ullAddend;
                                                      v814[0] = v866;
                                                      v268 = v35;
                                                      goto LABEL_312;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v260 = GetLastError();
                                                    v8 = v260;
                                                    if ( v260 > 0 )
                                                    {
                                                      v8 = (unsigned __int16)v260 | 0x80070000;
                                                    }
                                                    v814[0] = v257;
                                                    if ( v8 >= 0 )
                                                    {
                                                      v8 = -2147467259;
                                                    }
                                                    LODWORD(v810) = v8;
                                                  }
                                                }
                                                else
                                                {
                                                  v258 = GetLastError();
                                                  v8 = v258;
                                                  if ( v258 > 0 )
                                                  {
                                                    v8 = (unsigned __int16)v258 | 0x80070000;
                                                  }
                                                  if ( v8 >= 0 )
                                                  {
                                                    v8 = -2147467259;
                                                  }
                                                  LODWORD(v810) = v8;
                                                }
                                                v815 = v236;
                                                if ( v8 == -805306333 )
                                                {
                                                  v9 = *(void **)v831;
                                                  v8 = -2147024774;
                                                  goto LABEL_300;
                                                }
                                                v267 = ullAddend;
                                                v262 = v236;
                                                v266 = v872;
                                                v268 = v35;
                                                v265 = *(_QWORD *)v831;
                                                v1 = v872;
                                                v264 = (wchar_t *)lpMem;
                                                v9 = *(void **)v831;
                                                v263 = (void *)dwBytes;
                                                v80 = (wchar_t *)lpMem;
                                                *(_QWORD *)v818 = ullAddend;
                                                v813 = (LPVOID)dwBytes;
                                                if ( v8 < 0 )
                                                {
                                                  goto LABEL_259;
                                                }
LABEL_312:
                                                Src = 0LL;
                                                uAugend[0] = 0;
                                                v810 = (ULONGLONG)v262;
                                                if ( v814[0] < 4 )
                                                {
                                                  *(_QWORD *)v818 = v267;
                                                  v1 = v266;
                                                  v9 = (void *)v265;
                                                  v35 = v268;
LABEL_315:
                                                  v80 = v264;
LABEL_317:
                                                  v8 = -805306306;
                                                  v815 = v262;
                                                  LODWORD(v810) = -805306306;
                                                  v813 = v263;
                                                  goto LABEL_259;
                                                }
                                                uAddend[0] = *v262;
                                                v269 = RtlULongLongAdd((ULONGLONG)v262, 4uLL, &v810);
                                                v1 = v872;
                                                v270 = v269;
                                                v80 = v271;
                                                v9 = *(void **)v831;
                                                v35 = (void *)psz;
                                                *(_QWORD *)v818 = ullAddend;
                                                v272 = 0LL;
                                                v815 = v273;
                                                v823 = (SIZE_T)v872;
                                                v827 = *(_QWORD *)v831;
                                                v820 = (ULONGLONG)psz;
                                                v817 = v271;
                                                v813 = v274;
                                                if ( v270 < 0 )
                                                {
                                                  goto LABEL_360;
                                                }
                                                v270 = RtlUIntAdd(0, 4u, uAugend);
                                                v815 = v262;
                                                *(_QWORD *)v818 = ullAddend;
                                                v272 = 0LL;
                                                v823 = (SIZE_T)v1;
                                                v827 = (ULONGLONG)v9;
                                                v820 = (ULONGLONG)v35;
                                                v817 = v264;
                                                v813 = v263;
                                                if ( v270 < 0 )
                                                {
                                                  goto LABEL_360;
                                                }
                                                if ( v814[0] - uAugend[0] < uAddend[0] )
                                                {
                                                  goto LABEL_314;
                                                }
                                                v843 = v810;
                                                Size = uAddend[0];
                                                v270 = RtlULongLongAdd(v810, uAddend[0], &v810);
                                                v815 = v275;
                                                v80 = v276;
                                                *(_QWORD *)v818 = ullAddend;
                                                v272 = 0LL;
                                                v823 = (SIZE_T)v1;
                                                v827 = (ULONGLONG)v9;
                                                v820 = (ULONGLONG)v35;
                                                v817 = v276;
                                                v813 = v277;
                                                if ( v270 < 0 )
                                                {
                                                  goto LABEL_360;
                                                }
                                                v270 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                                                v815 = v262;
                                                *(_QWORD *)v818 = ullAddend;
                                                v272 = 0LL;
                                                v823 = (SIZE_T)v1;
                                                v827 = (ULONGLONG)v9;
                                                v820 = (ULONGLONG)v35;
                                                v817 = v278;
                                                v813 = v263;
                                                if ( v270 < 0 )
                                                {
                                                  goto LABEL_360;
                                                }
                                                if ( v814[0] - uAugend[0] >= 4 )
                                                {
                                                  v821 = *(_DWORD *)v810;
                                                  v270 = RtlULongLongAdd(v810, 4uLL, &v810);
                                                  v815 = v279;
                                                  *(_QWORD *)v818 = ullAddend;
                                                  v272 = 0LL;
                                                  v823 = (SIZE_T)v1;
                                                  v827 = (ULONGLONG)v9;
                                                  v820 = (ULONGLONG)v35;
                                                  v817 = v280;
                                                  v813 = v281;
                                                  if ( v270 < 0 )
                                                  {
                                                    goto LABEL_360;
                                                  }
                                                  v270 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                  v815 = v262;
                                                  *(_QWORD *)v818 = ullAddend;
                                                  v272 = 0LL;
                                                  v823 = (SIZE_T)v1;
                                                  v827 = (ULONGLONG)v9;
                                                  v820 = (ULONGLONG)v35;
                                                  v817 = v264;
                                                  v813 = v263;
                                                  if ( v270 < 0 )
                                                  {
                                                    goto LABEL_360;
                                                  }
                                                  if ( v814[0] - uAugend[0] < v821 )
                                                  {
                                                    goto LABEL_314;
                                                  }
                                                  pcchLength = v810;
                                                  v834 = v821;
                                                  v270 = RtlULongLongAdd(v810, v821, &v810);
                                                  v815 = v282;
                                                  v80 = v283;
                                                  *(_QWORD *)v818 = ullAddend;
                                                  v272 = 0LL;
                                                  v823 = (SIZE_T)v1;
                                                  v827 = (ULONGLONG)v9;
                                                  v820 = (ULONGLONG)v35;
                                                  v817 = v283;
                                                  v813 = v284;
                                                  if ( v270 < 0 )
                                                  {
                                                    goto LABEL_360;
                                                  }
                                                  v270 = RtlUIntAdd(uAugend[0], v821, uAugend);
                                                  v815 = v262;
                                                  *(_QWORD *)v818 = ullAddend;
                                                  v272 = 0LL;
                                                  v823 = (SIZE_T)v1;
                                                  v827 = (ULONGLONG)v9;
                                                  v820 = (ULONGLONG)v35;
                                                  v817 = v285;
                                                  v813 = v263;
                                                  if ( v270 < 0 )
                                                  {
                                                    goto LABEL_360;
                                                  }
                                                  if ( v814[0] - uAugend[0] >= 4 )
                                                  {
                                                    puResult[0] = *(_DWORD *)v810;
                                                    v270 = RtlULongLongAdd(v810, 4uLL, &v810);
                                                    v815 = v286;
                                                    *(_QWORD *)v818 = ullAddend;
                                                    v272 = 0LL;
                                                    v823 = (SIZE_T)v1;
                                                    v827 = (ULONGLONG)v9;
                                                    v820 = (ULONGLONG)v35;
                                                    v817 = v287;
                                                    v813 = v288;
                                                    if ( v270 < 0 )
                                                    {
                                                      goto LABEL_360;
                                                    }
                                                    v270 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                    v815 = v262;
                                                    *(_QWORD *)v818 = ullAddend;
                                                    v272 = 0LL;
                                                    v823 = (SIZE_T)v1;
                                                    v827 = (ULONGLONG)v9;
                                                    v820 = (ULONGLONG)v35;
                                                    v817 = v264;
                                                    v813 = v263;
                                                    if ( v270 < 0 )
                                                    {
                                                      goto LABEL_360;
                                                    }
                                                    if ( v814[0] - uAugend[0] >= puResult[0] )
                                                    {
                                                      v270 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                                      v815 = v262;
                                                      *(_QWORD *)v818 = ullAddend;
                                                      v272 = 0LL;
                                                      v823 = (SIZE_T)v1;
                                                      v827 = (ULONGLONG)v9;
                                                      v820 = (ULONGLONG)v35;
                                                      v80 = v264;
                                                      v817 = v264;
                                                      v813 = v263;
                                                      if ( v270 < 0 )
                                                      {
                                                        goto LABEL_360;
                                                      }
                                                      if ( v814[0] == uAugend[0]
                                                        && puResult[0] + v821 + uAddend[0] + 12LL == v814[0] )
                                                      {
                                                        v289 = GetProcessHeap();
                                                        v290 = HeapAlloc(v289, 8u, 0x30uLL);
                                                        *(_QWORD *)v814 = v290;
                                                        if ( !v290 )
                                                        {
                                                          v8 = -805306345;
                                                          v815 = (LPVOID)v819;
                                                          goto LABEL_310;
                                                        }
                                                        v291 = (wchar_t *)lpMem;
                                                        v270 = 0;
                                                        v80 = (wchar_t *)lpMem;
                                                        v292 = (void *)dwBytes;
                                                        *(_QWORD *)v818 = ullAddend;
                                                        v815 = (LPVOID)v819;
                                                        v813 = (LPVOID)dwBytes;
                                                        v817 = lpMem;
                                                        v820 = (ULONGLONG)v35;
                                                        v827 = (ULONGLONG)v9;
                                                        v823 = (SIZE_T)v1;
                                                        if ( v843 )
                                                        {
                                                          *(_DWORD *)v290 = uAddend[0];
                                                          v293 = GetProcessHeap();
                                                          v294 = HeapAlloc(v293, 8u, Size);
                                                          if ( !v294 )
                                                          {
                                                            v815 = (LPVOID)v819;
                                                            *(_QWORD *)v818 = ullAddend;
                                                            v813 = (LPVOID)dwBytes;
                                                            v823 = (SIZE_T)v1;
                                                            v827 = (ULONGLONG)v9;
                                                            v820 = (ULONGLONG)v35;
                                                            v817 = v80;
LABEL_340:
                                                            v270 = STATUS_NO_MEMORY;
                                                            v295 = *(_QWORD *)v814;
                                                            pcchLength = *(_QWORD *)(*(_QWORD *)v814 + 8LL);
                                                            if ( pcchLength )
                                                            {
                                                              v296 = GetProcessHeap();
                                                              HeapFree(v296, 0, (LPVOID)pcchLength);
                                                              v295 = *(_QWORD *)v814;
                                                              *(_QWORD *)(*(_QWORD *)v814 + 8LL) = 0LL;
                                                            }
                                                            pcchLength = *(_QWORD *)(v295 + 24);
                                                            if ( pcchLength )
                                                            {
                                                              v297 = GetProcessHeap();
                                                              HeapFree(v297, 0, (LPVOID)pcchLength);
                                                              v295 = *(_QWORD *)v814;
                                                              *(_QWORD *)(*(_QWORD *)v814 + 24LL) = 0LL;
                                                            }
                                                            pcchLength = *(_QWORD *)(v295 + 40);
                                                            if ( pcchLength )
                                                            {
                                                              v298 = GetProcessHeap();
                                                              HeapFree(v298, 0, (LPVOID)pcchLength);
                                                              *(_QWORD *)(*(_QWORD *)v814 + 40LL) = 0LL;
                                                            }
                                                            v299 = GetProcessHeap();
                                                            HeapFree(v299, 0, *(LPVOID *)v814);
                                                            v272 = (unsigned int *)Src;
                                                            goto LABEL_358;
                                                          }
                                                          *(_QWORD *)(*(_QWORD *)v814 + 8LL) = v294;
                                                          memcpy_0(v294, (const void *)v843, Size);
                                                          v290 = *(_QWORD **)v814;
                                                        }
                                                        else
                                                        {
                                                          v815 = (LPVOID)v819;
                                                          v300 = ullAddend;
                                                          *(_DWORD *)v290 = 0;
                                                          v290[1] = 0LL;
                                                          v80 = v291;
                                                          *(_QWORD *)v818 = v300;
                                                          v823 = (SIZE_T)v1;
                                                          v827 = (ULONGLONG)v9;
                                                          v820 = (ULONGLONG)v35;
                                                          v817 = v291;
                                                          v813 = v292;
                                                        }
                                                        *(_QWORD *)v814 = v290;
                                                        if ( pcchLength )
                                                        {
                                                          *((_DWORD *)v290 + 4) = v821;
                                                          v301 = GetProcessHeap();
                                                          v302 = HeapAlloc(v301, 8u, v834);
                                                          if ( !v302 )
                                                          {
                                                            goto LABEL_340;
                                                          }
                                                          *(_QWORD *)(*(_QWORD *)v814 + 24LL) = v302;
                                                          v270 = 0;
                                                          memcpy_0(v302, (const void *)pcchLength, v834);
                                                          v290 = *(_QWORD **)v814;
                                                          v823 = (SIZE_T)v1;
                                                          v827 = (ULONGLONG)v9;
                                                          v820 = (ULONGLONG)v35;
                                                          v817 = v80;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v290 + 4) = 0;
                                                          v290[3] = 0LL;
                                                        }
                                                        if ( v810 )
                                                        {
                                                          v303 = puResult[0];
                                                          *((_DWORD *)v290 + 8) = puResult[0];
                                                          v304 = v303;
                                                          pcchLength = v303;
                                                          v305 = GetProcessHeap();
                                                          v306 = HeapAlloc(v305, 8u, v304);
                                                          if ( !v306 )
                                                          {
                                                            goto LABEL_340;
                                                          }
                                                          *(_QWORD *)(*(_QWORD *)v814 + 40LL) = v306;
                                                          v270 = 0;
                                                          memcpy_0(v306, (const void *)v810, pcchLength);
                                                          v290 = *(_QWORD **)v814;
                                                          v823 = (SIZE_T)v1;
                                                          v827 = (ULONGLONG)v9;
                                                          v820 = (ULONGLONG)v35;
                                                          v817 = v80;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v290 + 8) = 0;
                                                          v290[5] = 0LL;
                                                        }
                                                        v272 = (unsigned int *)v290;
                                                        Src = v290;
LABEL_358:
                                                        v834 = *(_QWORD *)v818;
                                                        pcchLength = (size_t)v815;
                                                        lpMem = v813;
                                                        dwBytes = (ULONGLONG)v80;
                                                        Size = (SIZE_T)v9;
                                                        v307 = 0LL;
                                                        puResult[0] = v270;
                                                        if ( v270 < 0 )
                                                        {
                                                          v815 = (LPVOID)pcchLength;
                                                          *(_QWORD *)v818 = v834;
                                                          v826 = 0LL;
                                                          v823 = (SIZE_T)v1;
                                                          v827 = (ULONGLONG)v9;
                                                          v820 = (ULONGLONG)v35;
                                                          v817 = v80;
                                                          if ( v272 )
                                                          {
                                                            v318 = Src;
                                                            v319 = (void *)*((_QWORD *)Src + 1);
                                                            if ( v319 )
                                                            {
                                                              v320 = GetProcessHeap();
                                                              HeapFree(v320, 0, v319);
                                                              v318[1] = 0LL;
                                                            }
                                                            v321 = (void *)v318[3];
                                                            if ( v321 )
                                                            {
                                                              v322 = GetProcessHeap();
                                                              HeapFree(v322, 0, v321);
                                                              v318[3] = 0LL;
                                                            }
                                                            v323 = (void *)v318[5];
                                                            if ( v323 )
                                                            {
                                                              v324 = GetProcessHeap();
                                                              HeapFree(v324, 0, v323);
                                                              v318[5] = 0LL;
                                                            }
                                                            v325 = GetProcessHeap();
                                                            HeapFree(v325, 0, v318);
                                                            v307 = 0LL;
                                                            v80 = (wchar_t *)dwBytes;
                                                            v270 = puResult[0];
                                                            v815 = (LPVOID)pcchLength;
                                                            *(_QWORD *)v818 = v834;
                                                            v826 = 0LL;
                                                            v9 = (void *)Size;
                                                            v813 = lpMem;
                                                            v823 = (SIZE_T)v1;
                                                            v827 = Size;
                                                            v820 = (ULONGLONG)v35;
                                                            v817 = (LPVOID)dwBytes;
                                                          }
LABEL_361:
                                                          v8 = v270 | 0x10000000;
                                                          LODWORD(v810) = v8;
                                                          if ( v8 < 0 )
                                                          {
                                                            goto LABEL_259;
                                                          }
                                                          if ( !v307 || (v843 = *((_QWORD *)v307 + 1)) == 0 || !*v307 )
                                                          {
                                                            v8 = -805306355;
                                                            goto LABEL_381;
                                                          }
                                                          *(_QWORD *)puResult = *v307 - 8LL;
                                                          v308 = puResult[0];
                                                          v309 = (UINT *)MemoryAlloc(*(SIZE_T *)puResult);
                                                          v834 = (SIZE_T)v309;
                                                          v310 = 0;
                                                          if ( !v309 )
                                                          {
LABEL_400:
                                                            v836 = 0LL;
                                                            v8 = -805306367;
                                                            goto LABEL_381;
                                                          }
                                                          v311 = v843;
                                                          v312 = v826;
                                                          v313 = (size_t)v309;
                                                          pcchLength = v308 & 7;
                                                          LOBYTE(v816) = 0;
                                                          psz = (STRSAFE_PCNZWCH)0x7F1137FAB69605ELL;
                                                          v819 = v843;
                                                          Src = v309;
                                                          if ( (v308 & 7) != 0 )
                                                          {
                                                            uAugend[0] = 0;
                                                            v314 = 0;
                                                            v315 = (unsigned __int8 *)v819;
                                                            v814[0] = 56;
                                                            do
                                                            {
                                                              v316 = *v315++;
                                                              v821 = v316;
                                                              v317 = v814[0];
                                                              if ( uAugend[0] >= 4 )
                                                              {
                                                                v821 <<= SLOBYTE(v814[0]);
                                                                v314 |= v821;
                                                              }
                                                              else
                                                              {
                                                                v821 <<= LOBYTE(v814[0]) - 32;
                                                                v310 |= v821;
                                                                v317 = v814[0];
                                                              }
                                                              ++uAugend[0];
                                                              v814[0] = v317 - 8;
                                                            }
                                                            while ( (int)uAugend[0] < (int)pcchLength );
                                                            uAddend[0] = v314;
                                                            v326 = v314;
                                                            LODWORD(v810) = v310;
                                                            v309 = (UINT *)v834;
                                                            v327 = v310 ^ 0x92F65A5;
                                                            v328 = v326 ^ 0x699A899C;
                                                            v819 = (ULONGLONG)v315;
                                                            LOBYTE(v310) = 0;
                                                            v329 = 0;
                                                            v330 = v327;
                                                            v331 = pcchLength;
                                                            LODWORD(ullAddend) = 0;
                                                            v332 = (_BYTE *)v834;
                                                            v821 = v328;
                                                            v823 = (SIZE_T)v1;
                                                            v827 = (ULONGLONG)v9;
                                                            v820 = (ULONGLONG)v35;
                                                            v817 = v80;
                                                            do
                                                            {
                                                              pcchLength = (size_t)(v332 + 1);
                                                              if ( v329 >= 4 )
                                                              {
                                                                v328 = __ROL4__(v328, 8);
                                                                v333 = v328;
                                                              }
                                                              else
                                                              {
                                                                v330 = __ROL4__(v330, 8);
                                                                v333 = v330;
                                                              }
                                                              *v332 = v333;
                                                              ++v329;
                                                              v332 = (_BYTE *)pcchLength;
                                                            }
                                                            while ( v329 < (int)v331 );
                                                            v313 = pcchLength;
                                                            v312 = v826;
                                                            Src = (void *)pcchLength;
                                                            if ( v331 > 4 )
                                                            {
                                                              v313 = (size_t)Src;
                                                              v821 = v821 >> (8 * (8 - v331)) << (8 * (8 - v331));
LABEL_391:
                                                              v311 = v819;
                                                              goto LABEL_392;
                                                            }
                                                            v821 = 0;
                                                            if ( v331 >= 4 )
                                                            {
                                                              goto LABEL_391;
                                                            }
                                                            v311 = v819;
                                                            v327 = v327 >> (8 * (4 - v331)) << (8 * (4 - v331));
                                                            v313 = (size_t)Src;
                                                          }
                                                          else
                                                          {
                                                            v327 = 0;
                                                            LODWORD(v810) = 0;
                                                            uAddend[0] = -1;
                                                            v821 = 0;
                                                          }
LABEL_392:
                                                          if ( *(_QWORD *)puResult >> 3 )
                                                          {
                                                            v334 = (_BYTE *)(v313 + 7);
                                                            v335 = v821;
                                                            v336 = (unsigned __int8 *)(v311 + 2);
                                                            v337 = uAddend[0];
                                                            v338 = HIDWORD(psz);
                                                            v339 = HIDWORD(psz) ^ 0xAB69605E;
                                                            v340 = *(_QWORD *)puResult >> 3;
                                                            v814[0] = WORD2(psz);
                                                            LODWORD(ullAddend) = WORD1(psz);
                                                            uAugend[0] = 24670;
                                                            v341 = v810;
                                                            do
                                                            {
                                                              v342 = *(v336 - 1) | (*(v336 - 2) << 8);
                                                              v343 = v336[2] << 8;
                                                              v344 = *v336;
                                                              v336 += 8;
                                                              v345 = *(v336 - 7) | ((v344 | (v342 << 8)) << 8);
                                                              v346 = v345 ^ v327;
                                                              v347 = *(v336 - 3) | ((*(v336 - 4) | ((*(v336 - 5) | v343) << 8)) << 8);
                                                              v348 = v339 ^ v346 ^ v347 ^ v335;
                                                              v349 = (__ROL4__(v348, 10)
                                                                    + v814[0] * __ROL4__(v348 + 1419157410, 5)) ^ v346;
                                                              v350 = (WORD1(psz) * __ROR4__(v338 + v349, 9)
                                                                    - __ROL4__(v349, 2)) ^ v348;
                                                              v351 = (uAugend[0] * (v350 - v814[0]) - (v350 >> 13)) ^ v349;
                                                              v352 = (HIWORD(psz) * __ROL4__(WORD1(psz) ^ v351, 6)
                                                                    - __ROL4__(v351, 2)) ^ v350;
                                                              v353 = (v338 - (v352 ^ 0xAB69605E)) ^ v351;
                                                              v354 = (ullAddend * (v814[0] ^ v353)) ^ __ROR4__(v353, 6) ^ v352;
                                                              v355 = (__ROL4__(v354, 2)
                                                                    + uAugend[0] * __ROR4__(v338 + v354, 15)) ^ v353;
                                                              v356 = (HIWORD(psz) * __ROR4__(v355 + 1419157410, 14)
                                                                    - __ROL4__(v355, 8)) ^ v354;
                                                              v357 = __ROR4__(v356, 10) ^ (v814[0]
                                                                                         * __ROR4__(
                                                                                             v356 ^ 0xAB69605E,
                                                                                             12)) ^ v355;
                                                              v358 = (v357 >> 10) ^ (WORD1(psz) * (HIWORD(psz) ^ v357)) ^ v356;
                                                              v359 = (HIWORD(psz) * (uAugend[0] + __ROR4__(~v358, 5))) ^ v357;
                                                              v360 = (v359 - HIWORD(psz)) ^ 0xAB69605E ^ v358;
                                                              v361 = ((v360 >> 2)
                                                                    + v814[0] * __ROL4__(HIWORD(psz) ^ v360, 2)) ^ v359;
                                                              v362 = (__ROL4__(v361, 7)
                                                                    + WORD1(psz) * __ROR4__(v361 - v338, 6)) ^ v360;
                                                              v363 = (uAugend[0] * (v814[0] ^ v362) + __ROR4__(v362, 9)) ^ v361;
                                                              v364 = (__ROL4__(v363, 7)
                                                                    + HIWORD(psz) * __ROL4__(WORD1(psz) ^ v363, 5)) ^ v362;
                                                              v365 = v339 ^ v364 ^ v363;
                                                              v366 = (v814[0] * (__ROR4__(v365, 3) - WORD1(psz))) ^ v364;
                                                              v367 = (uAugend[0] * __ROR4__(v366 - v338, 1)
                                                                    - __ROR4__(v366, 6)) ^ v365;
                                                              v368 = (__ROL4__(v367, 14)
                                                                    + HIWORD(psz) * __ROL4__(v367 - 1419157410, 3)) ^ v366;
                                                              v369 = (v814[0] * __ROL4__(v368 - 1419157410, 15)
                                                                    - __ROR4__(v368, 14)) ^ v367;
                                                              v370 = (v369 >> 3) ^ (WORD1(psz) * (uAugend[0] ^ v369)) ^ v368;
                                                              v371 = v370 ^ v338;
                                                              v372 = v370;
                                                              v373 = v337 ^ v370;
                                                              v337 = v347;
                                                              v374 = v341 ^ __ROL4__(v372, 2) ^ (uAugend[0]
                                                                                               * __ROL4__(v371, 4));
                                                              v341 = v345;
                                                              v375 = v374 ^ v369;
                                                              *(v334 - 4) = v375;
                                                              *v334 = v373;
                                                              v334 += 8;
                                                              v376 = __ROR4__(v375, 8);
                                                              *(v334 - 13) = v376;
                                                              v377 = __ROR4__(v373, 8);
                                                              *(v334 - 9) = v377;
                                                              v378 = __ROR4__(v376, 8);
                                                              *(v334 - 14) = v378;
                                                              v379 = __ROR4__(v377, 8);
                                                              *(v334 - 10) = v379;
                                                              v380 = __ROR4__(v378, 8);
                                                              v381 = __ROR4__(v379, 8);
                                                              *(v334 - 15) = v380;
                                                              *(v334 - 11) = v381;
                                                              v335 = __ROR4__(v381, 8);
                                                              v327 = __ROR4__(v380, 8);
                                                              --v340;
                                                            }
                                                            while ( v340 );
                                                            LOBYTE(v310) = v816;
                                                            v9 = (void *)v827;
                                                            v1 = (void *)v823;
                                                            v35 = (void *)v820;
                                                            v80 = (wchar_t *)v817;
                                                            v312 = v826;
                                                            v309 = (UINT *)v834;
                                                          }
                                                          for ( j = 0LL; j < *(_QWORD *)puResult; ++j )
                                                          {
                                                            LOBYTE(v310) = *((_BYTE *)v309 + j) ^ v310;
                                                          }
                                                          dwBytes = *(_QWORD *)v818;
                                                          v820 = (ULONGLONG)v813;
                                                          psz = v80;
                                                          ullAddend = (ULONGLONG)v815;
                                                          v826 = v312;
                                                          if ( (unsigned __int8)v310 != *(_QWORD *)(*(_QWORD *)puResult
                                                                                                  + v843) )
                                                          {
                                                            MemoryFree(v309);
                                                            goto LABEL_400;
                                                          }
                                                          v827 = (ULONGLONG)v309;
                                                          v814[0] = 0;
                                                          if ( puResult[0] < 4 )
                                                          {
                                                            v383 = STATUS_DATA_ERROR;
                                                            *(_QWORD *)v818 = dwBytes;
                                                            v836 = v309;
                                                            v826 = v312;
                                                            goto LABEL_380;
                                                          }
                                                          v831[0] = *v309;
                                                          v383 = RtlULongLongAdd((ULONGLONG)v309, 4uLL, &v827);
                                                          *(_QWORD *)v818 = dwBytes;
                                                          v836 = v384;
                                                          v826 = v385;
                                                          v815 = (LPVOID)ullAddend;
                                                          v813 = (LPVOID)v820;
                                                          if ( v383 < 0 )
                                                          {
                                                            goto LABEL_380;
                                                          }
                                                          v383 = RtlUIntAdd(0, 4u, v814);
                                                          v813 = (LPVOID)v820;
                                                          v836 = v388;
                                                          v826 = v386;
                                                          v815 = v387;
                                                          *(_QWORD *)v818 = dwBytes;
                                                          if ( v383 < 0 )
                                                          {
                                                            goto LABEL_380;
                                                          }
                                                          if ( puResult[0] - v814[0] < 4 )
                                                          {
                                                            v815 = v387;
                                                            *(_QWORD *)v818 = dwBytes;
LABEL_412:
                                                            v383 = STATUS_DATA_ERROR;
                                                            v813 = (LPVOID)v820;
                                                            v826 = v386;
                                                            v836 = v388;
                                                            goto LABEL_380;
                                                          }
                                                          v821 = *(_DWORD *)v827;
                                                          v383 = RtlULongLongAdd(v827, 4uLL, &v827);
                                                          v836 = v389;
                                                          *(_QWORD *)v818 = dwBytes;
                                                          v813 = (LPVOID)v820;
                                                          v826 = v390;
                                                          v815 = v391;
                                                          if ( v383 < 0 )
                                                          {
                                                            goto LABEL_380;
                                                          }
                                                          v383 = RtlUIntAdd(v814[0], 4u, v814);
                                                          v813 = (LPVOID)v820;
                                                          v836 = v388;
                                                          v826 = v386;
                                                          v815 = v392;
                                                          *(_QWORD *)v818 = dwBytes;
                                                          if ( v383 < 0 )
                                                          {
                                                            goto LABEL_380;
                                                          }
                                                          if ( puResult[0] - v814[0] < v821 )
                                                          {
                                                            v815 = v392;
                                                            *(_QWORD *)v818 = dwBytes;
                                                          }
                                                          else
                                                          {
                                                            v383 = RtlUIntAdd(v814[0], v821, v814);
                                                            v80 = (wchar_t *)psz;
                                                            v813 = (LPVOID)v820;
                                                            v836 = v388;
                                                            v826 = v386;
                                                            v815 = v393;
                                                            *(_QWORD *)v818 = dwBytes;
                                                            if ( v383 < 0 )
                                                            {
                                                              goto LABEL_380;
                                                            }
                                                            if ( (unsigned __int64)v388 + puResult[0] >= v821 + v827
                                                              && (unsigned __int64)v388 + puResult[0] - v827 - v821 < 8 )
                                                            {
                                                              v80 = (wchar_t *)psz;
                                                              v383 = 0;
                                                              v815 = (LPVOID)ullAddend;
                                                              v813 = (LPVOID)v820;
                                                              *(_QWORD *)v814 = 0LL;
                                                              puResult[0] = 0;
                                                              v836 = v388;
                                                              v826 = v386;
                                                              *(_QWORD *)v818 = dwBytes;
                                                              v817 = (LPVOID)psz;
                                                              if ( v827 )
                                                              {
                                                                v819 = v827;
                                                                v383 = RtlULongLongAdd(v827, v821, (ULONGLONG *)uAddend);
                                                                v817 = (LPVOID)psz;
                                                                v813 = (LPVOID)v820;
                                                                v836 = v395;
                                                                v826 = v394;
                                                                v815 = (LPVOID)ullAddend;
                                                                *(_QWORD *)v818 = dwBytes;
                                                                if ( v383 < 0 )
                                                                {
LABEL_379:
                                                                  v80 = (wchar_t *)v817;
LABEL_380:
                                                                  v8 = v383 | 0x10000000;
                                                                  goto LABEL_381;
                                                                }
                                                                v80 = (wchar_t *)psz;
                                                                v813 = (LPVOID)v820;
                                                                v836 = v395;
                                                                v826 = v394;
                                                                v815 = (LPVOID)ullAddend;
                                                                *(_QWORD *)v818 = dwBytes;
                                                                v817 = (LPVOID)psz;
                                                                if ( v819 < *(_QWORD *)uAddend )
                                                                {
                                                                  v815 = (LPVOID)ullAddend;
                                                                  v396 = (wchar_t *)v394;
                                                                  v836 = v395;
                                                                  v397 = dwBytes;
                                                                  v398 = ullAddend;
                                                                  v826 = v396;
                                                                  v399 = v820;
                                                                  v813 = (LPVOID)v820;
                                                                  v400 = v819;
                                                                  *(_QWORD *)v818 = dwBytes;
                                                                  v817 = (LPVOID)psz;
                                                                  while ( 1 )
                                                                  {
                                                                    psz = v396;
                                                                    v843 = v399;
                                                                    v820 = v397;
                                                                    dwBytes = (ULONGLONG)v836;
                                                                    v872 = (void *)v398;
                                                                    v383 = RtlULongLongAdd(v400, 4uLL, &v834);
                                                                    if ( v383 < 0 )
                                                                    {
                                                                      goto LABEL_379;
                                                                    }
                                                                    if ( v834 > *(_QWORD *)uAddend )
                                                                    {
                                                                      goto LABEL_431;
                                                                    }
                                                                    v383 = RtlUIntAdd(4u, *v401, (UINT *)&ullAddend);
                                                                    if ( v383 < 0 )
                                                                    {
                                                                      goto LABEL_380;
                                                                    }
                                                                    v383 = RtlULongLongAdd(
                                                                             v819,
                                                                             (unsigned int)ullAddend,
                                                                             &Size);
                                                                    v826 = v402;
                                                                    v815 = v403;
                                                                    *(_QWORD *)v818 = v404;
                                                                    v836 = (LPVOID)dwBytes;
                                                                    v817 = v80;
                                                                    v813 = (LPVOID)v843;
                                                                    if ( v383 < 0 )
                                                                    {
                                                                      goto LABEL_379;
                                                                    }
                                                                    v400 = Size;
                                                                    v405 = *(_QWORD *)uAddend;
                                                                    v819 = Size;
                                                                    v813 = (LPVOID)v843;
                                                                    v836 = (LPVOID)dwBytes;
                                                                    if ( Size > *(_QWORD *)uAddend )
                                                                    {
                                                                      v383 = STATUS_INVALID_PARAMETER;
                                                                      v815 = v872;
                                                                      *(_QWORD *)v818 = v820;
                                                                      v826 = (LPVOID)psz;
                                                                      goto LABEL_380;
                                                                    }
                                                                    ++puResult[0];
                                                                    v399 = v843;
                                                                    v396 = (wchar_t *)psz;
                                                                    v398 = (ULONGLONG)v872;
                                                                    v397 = v820;
                                                                    v826 = (LPVOID)psz;
                                                                    v815 = v872;
                                                                    *(_QWORD *)v818 = v820;
                                                                    v817 = v80;
                                                                    if ( Size >= *(_QWORD *)uAddend )
                                                                    {
                                                                      v836 = (LPVOID)dwBytes;
                                                                      v826 = (LPVOID)psz;
                                                                      v815 = v872;
                                                                      *(_QWORD *)v818 = v820;
                                                                      v817 = v80;
                                                                      v813 = (LPVOID)v843;
                                                                      goto LABEL_433;
                                                                    }
                                                                  }
                                                                }
                                                                v400 = v819;
                                                                v405 = *(_QWORD *)uAddend;
LABEL_433:
                                                                if ( v400 != v405 )
                                                                {
LABEL_431:
                                                                  v383 = STATUS_INVALID_PARAMETER;
                                                                  goto LABEL_380;
                                                                }
                                                              }
                                                              v406 = v821;
                                                              if ( v821 )
                                                              {
                                                                v407 = GetProcessHeap();
                                                                v383 = 0;
                                                                *(_QWORD *)v814 = HeapAlloc(v407, 8u, v821);
                                                                v408 = *(void **)v814;
                                                                if ( !*(_QWORD *)v814 )
                                                                {
                                                                  v383 = STATUS_NO_MEMORY;
                                                                  goto LABEL_380;
                                                                }
                                                                v406 = v821;
                                                              }
                                                              else
                                                              {
                                                                v408 = *(void **)v814;
                                                              }
                                                              if ( v827 )
                                                              {
                                                                memcpy_0(v408, (const void *)v827, v406);
                                                              }
                                                              v847[1] = *(_QWORD *)v814;
                                                              LODWORD(v847[0]) = puResult[0];
                                                              v80 = (wchar_t *)v817;
                                                              if ( v831[0] != puResult[0] )
                                                              {
                                                                v383 = STATUS_DATA_ERROR;
                                                              }
                                                              goto LABEL_380;
                                                            }
                                                            v815 = (LPVOID)ullAddend;
                                                            *(_QWORD *)v818 = dwBytes;
                                                          }
                                                          v80 = (wchar_t *)psz;
                                                          goto LABEL_412;
                                                        }
                                                        v826 = v272;
LABEL_360:
                                                        v307 = v272;
                                                        goto LABEL_361;
                                                      }
                                                    }
LABEL_314:
                                                    *(_QWORD *)v818 = ullAddend;
                                                    goto LABEL_315;
                                                  }
                                                }
                                                *(_QWORD *)v818 = ullAddend;
                                                goto LABEL_317;
                                              }
LABEL_258:
                                              v80 = (wchar_t *)v817;
                                              v8 = -805306345;
                                              LODWORD(v810) = -805306345;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_259:
                            if ( !v80 )
                            {
                              goto LABEL_261;
                            }
                            goto LABEL_260;
                          }
                          v171 = puResult[0];
                          *(_DWORD *)v168 = dwBytes;
                          uAugend[0] = v171;
                          v172 = GetProcessHeap();
                          v173 = HeapAlloc(v172, 8u, (unsigned int)dwBytes);
                          if ( v173 )
                          {
                            v175 = psz;
                            *((_QWORD *)psz + 1) = v173;
                            v176 = (void *)*((_QWORD *)v175 + 1);
                            psz = v175;
                            memcpy_0(v176, Src, (unsigned int)dwBytes);
                            puResult[0] = v171;
                            v177 = psz;
                            v820 = (ULONGLONG)v80;
                            *((_DWORD *)psz + 4) = 160;
                            v178 = GetProcessHeap();
                            v179 = HeapAlloc(v178, 8u, 0xA0uLL);
                            if ( !v179 )
                            {
LABEL_194:
                              v169 = -1073741801;
                              v183 = psz;
                              pcchLength = *((_QWORD *)psz + 1);
                              if ( pcchLength )
                              {
                                v184 = GetProcessHeap();
                                HeapFree(v184, 0, (LPVOID)pcchLength);
                                v183 = psz;
                                *((_QWORD *)psz + 1) = 0LL;
                              }
                              pcchLength = *((_QWORD *)v183 + 3);
                              if ( pcchLength )
                              {
                                v185 = GetProcessHeap();
                                HeapFree(v185, 0, (LPVOID)pcchLength);
                                v183 = psz;
                                *((_QWORD *)psz + 3) = 0LL;
                              }
                              pcchLength = *((_QWORD *)v183 + 5);
                              if ( pcchLength )
                              {
                                v186 = GetProcessHeap();
                                HeapFree(v186, 0, (LPVOID)pcchLength);
                                *((_QWORD *)psz + 5) = 0LL;
                              }
                              v187 = GetProcessHeap();
                              HeapFree(v187, 0, (LPVOID)psz);
                              v170 = lpMem;
                              goto LABEL_202;
                            }
                            *((_QWORD *)v177 + 3) = v179;
                            v180 = (_OWORD *)*((_QWORD *)v177 + 3);
                            uAugend[0] = puResult[0];
                            *v180 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v180[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v180[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v180[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v180[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v180[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v180[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v180[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v180[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v180[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            *((_DWORD *)v177 + 8) = 8;
                            v181 = GetProcessHeap();
                            v182 = HeapAlloc(v181, 8u, 8uLL);
                            if ( v182 )
                            {
                              *((_QWORD *)v177 + 5) = v182;
                              v188 = psz;
                              v169 = 0;
                              **((_QWORD **)psz + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v170 = (LPVOID)v188;
                              lpMem = 0LL;
                              goto LABEL_202;
                            }
                            v174 = puResult[0];
                            v80 = (wchar_t *)v820;
                            psz = v177;
                          }
                          else
                          {
                            v174 = v171;
                          }
                          uAugend[0] = v174;
                          goto LABEL_194;
                        }
                      }
                      ++v832[0];
                      v80 = 0LL;
                      goto LABEL_126;
                    }
                    if ( (unsigned __int64)(v77 + 2) <= ullAugend + v832[1] )
                    {
                      v78 = (_DWORD *)pullResult;
                      *v77 = 4;
                      *v78 = 0;
                      v73 = ++v832[0];
                      goto LABEL_122;
                    }
LABEL_95:
                    v8 = -1073741789;
                    LODWORD(v810) = -1073741789;
                    goto LABEL_96;
                  }
LABEL_39:
                  v6 = uAugend[1];
                  goto LABEL_512;
                }
LABEL_97:
                v8 = -1073741762;
                goto LABEL_38;
              }
              if ( (unsigned __int64)(v64 + 3) > ullAugend + v832[1] )
              {
                goto LABEL_95;
              }
              v59 = (_QWORD *)pullResult;
              v60 = v837;
              *v64 = 8;
              *v59 = v60;
              v56 = v832[0];
            }
            else
            {
              LODWORD(v810) = RtlUIntAdd(4u, 8u, puResult);
              v8 = v810;
              if ( (v810 & 0x80000000) != 0LL )
              {
                goto LABEL_96;
              }
              v54 = RtlUIntAdd(v832[1], puResult[0], &v832[1]);
              v56 = v832[0];
              v8 = v54;
              LODWORD(v810) = v54;
              if ( v54 < 0 )
              {
                goto LABEL_78;
              }
            }
            v832[0] = v56 + 1;
            goto LABEL_79;
          }
        }
      }
    }
    v6 = v16;
    goto LABEL_512;
  }
  v4 = -2147024809;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v857);
  if ( v4 < 0 || !v2 )
  {
    return 0;
  }
  return v3;
}
