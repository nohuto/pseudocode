/*
 * XREFs of ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 * Callers:
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator()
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

char OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku(void)
{
  int v0; // edi
  UINT v1; // r13d
  void *v2; // rbx
  void *v3; // rsi
  int v4; // r14d
  void *v5; // r15
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  SIZE_T v11; // r13
  NTSTATUS v12; // eax
  UINT v13; // r9d
  NTSTATUS v14; // eax
  UINT v15; // r10d
  NTSTATUS v16; // eax
  UINT v17; // r10d
  NTSTATUS v18; // eax
  UINT v19; // r10d
  NTSTATUS v20; // eax
  size_t v21; // rdx
  HRESULT v22; // eax
  NTSTATUS v23; // eax
  UINT v24; // r10d
  NTSTATUS v25; // eax
  UINT v26; // r10d
  NTSTATUS v27; // eax
  UINT v28; // esi
  HANDLE v29; // rax
  LPVOID v30; // rax
  void *v31; // r13
  UINT v32; // r10d
  UINT v33; // r11d
  _DWORD *v34; // rax
  UINT v35; // r11d
  UINT v36; // r11d
  UINT *v37; // rax
  UINT v38; // edx
  UINT v39; // r9d
  UINT v40; // r11d
  unsigned int v41; // r10d
  UINT v42; // r11d
  UINT *v43; // r10
  ULONGLONG v44; // r10
  NTSTATUS v45; // eax
  UINT v46; // r11d
  UINT v47; // ecx
  unsigned int v48; // r9d
  unsigned int *v49; // r10
  NTSTATUS v50; // eax
  size_t v51; // rdx
  UINT v52; // r11d
  UINT *v53; // r9
  ULONGLONG v54; // r9
  UINT v55; // r11d
  _DWORD *v56; // r9
  _QWORD *v57; // rax
  ULONGLONG v58; // rcx
  UINT v59; // r11d
  NTSTATUS v60; // eax
  int v61; // r10d
  UINT *v62; // r9
  ULONGLONG v63; // r9
  UINT v64; // r11d
  _DWORD *v65; // r9
  __int64 v66; // r10
  void *v67; // rcx
  NTSTATUS v68; // eax
  UINT v69; // r11d
  UINT *v70; // r9
  ULONGLONG v71; // r9
  UINT v72; // r11d
  _DWORD *v73; // r9
  _DWORD *v74; // rax
  UINT v75; // r10d
  _DWORD *v76; // rsi
  UINT *v77; // r9
  ULONGLONG v78; // r9
  UINT v79; // r11d
  UINT *v80; // r9
  _DWORD *v81; // rax
  UINT v82; // ecx
  UINT v83; // r9d
  UINT v84; // r10d
  UINT v85; // r10d
  UINT v86; // r10d
  UINT v87; // r10d
  UINT v88; // r9d
  UINT v89; // r9d
  NTSTATUS v90; // r14d
  UINT v91; // ecx
  UINT v92; // esi
  HANDLE v93; // rax
  ULONGLONG v94; // rcx
  NTSTATUS v95; // eax
  UINT v96; // r11d
  HANDLE v97; // rax
  unsigned __int64 v98; // r14
  void *v99; // rax
  UINT v100; // r11d
  ULONGLONG v101; // rdx
  unsigned __int8 v102; // al
  unsigned __int64 v103; // rcx
  size_t v104; // rcx
  int v105; // r14d
  unsigned __int8 *v106; // r9
  UINT v107; // r8d
  int v108; // r14d
  char v109; // bl
  unsigned int v110; // eax
  UINT v111; // edx
  UINT v112; // ecx
  _BYTE *v113; // rdx
  unsigned int v114; // r14d
  UINT v115; // ecx
  unsigned int v116; // edi
  int v117; // esi
  char v118; // r9
  UINT v119; // r8d
  size_t v120; // rdi
  _BYTE *v121; // r15
  UINT v122; // esi
  unsigned __int8 *v123; // rdx
  int v124; // r12d
  int v125; // eax
  int v126; // r9d
  int v127; // r8d
  int v128; // r14d
  int v129; // r11d
  int v130; // edx
  int v131; // r11d
  int v132; // r14d
  int v133; // r11d
  int v134; // r14d
  unsigned int v135; // r11d
  int v136; // r14d
  int v137; // r11d
  int v138; // r14d
  int v139; // r11d
  int v140; // r14d
  int v141; // r11d
  unsigned int v142; // r14d
  unsigned int v143; // r11d
  int v144; // r14d
  int v145; // r11d
  int v146; // r14d
  int v147; // r11d
  int v148; // r14d
  int v149; // r11d
  int v150; // r14d
  int v151; // r11d
  unsigned int v152; // r14d
  int v153; // r11d
  unsigned int v154; // ecx
  int v155; // r11d
  int v156; // r14d
  int v157; // r11d
  int v158; // r14d
  int v159; // r11d
  int v160; // r14d
  int v161; // r11d
  int v162; // r14d
  HANDLE v163; // rax
  _DWORD *v164; // rax
  int v165; // r14d
  ULONGLONG v166; // rax
  UINT v167; // r14d
  HANDLE v168; // rax
  LPVOID v169; // rdx
  UINT v170; // eax
  _QWORD *v171; // rax
  void *v172; // rcx
  _QWORD *v173; // r14
  HANDLE v174; // rax
  LPVOID v175; // rax
  _OWORD *v176; // rcx
  HANDLE v177; // rax
  LPVOID v178; // rax
  _QWORD *v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  LPVOID v184; // rdx
  HANDLE v185; // rax
  ULONGLONG v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  UINT *v191; // r9
  UINT v192; // edx
  UINT v193; // ecx
  UINT v194; // r11d
  NTSTATUS v195; // r14d
  __int64 v196; // r9
  __int64 v197; // r9
  UINT v198; // esi
  HANDLE v199; // rax
  _DWORD *v200; // rax
  NTSTATUS v201; // eax
  const void **v202; // r9
  SIZE_T v203; // rcx
  __int64 v204; // r9
  LPVOID v205; // rcx
  __int64 v206; // r9
  SIZE_T v207; // r10
  __int64 v208; // r9
  LPVOID v209; // rcx
  __int64 v210; // r9
  SIZE_T v211; // r10
  HANDLE v212; // rax
  NTSTATUS v213; // eax
  UINT v214; // ecx
  __int64 v215; // r9
  void *v216; // r10
  UINT v217; // eax
  __int64 v218; // r9
  void *v219; // r10
  _DWORD *v220; // rcx
  UINT v221; // r11d
  _DWORD *v222; // rcx
  int v223; // r11d
  UINT v224; // ecx
  UINT v225; // r11d
  ULONGLONG v226; // r9
  ULONGLONG v227; // r10
  ULONGLONG v228; // r14
  UINT v229; // esi
  HANDLE v230; // rax
  UINT *v231; // rax
  UINT *v232; // rsi
  HANDLE v233; // rax
  _QWORD *v234; // rsi
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  _QWORD *v243; // rsi
  HANDLE v244; // rax
  HANDLE v245; // rax
  HANDLE v246; // rax
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  UINT v250; // r15d
  signed int v251; // eax
  FARPROC v252; // rax
  signed int v253; // eax
  int v254; // eax
  UINT *v255; // r9
  void *v256; // r10
  _DWORD *v257; // r11
  size_t v258; // rcx
  void *v259; // rdx
  ULONGLONG v260; // r8
  void *v261; // rax
  NTSTATUS v262; // eax
  NTSTATUS v263; // r14d
  _DWORD *v264; // r11
  unsigned int *v265; // rax
  void *v266; // r9
  void *v267; // r10
  void *v268; // r9
  _DWORD *v269; // r11
  void *v270; // r10
  void *v271; // r11
  void *v272; // r9
  void *v273; // r11
  void *v274; // r10
  void *v275; // r9
  _DWORD *v276; // r11
  void *v277; // r10
  void *v278; // r11
  void *v279; // r9
  void *v280; // r11
  void *v281; // r10
  HANDLE v282; // rax
  _QWORD *v283; // rdx
  _DWORD *v284; // r8
  void *v285; // rcx
  HANDLE v286; // rax
  void *v287; // rcx
  ULONGLONG v288; // rax
  HANDLE v289; // rax
  void *v290; // rcx
  size_t v291; // rax
  unsigned int v292; // r14d
  HANDLE v293; // rax
  void *v294; // rcx
  __int64 v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  unsigned int *v300; // r9
  _QWORD *v301; // rsi
  void *v302; // r14
  HANDLE v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // r14
  HANDLE v307; // rax
  HANDLE v308; // rax
  char v309; // r14
  UINT *v310; // r11
  int v311; // eax
  ULONGLONG v312; // r9
  void *v313; // r10
  size_t v314; // rcx
  UINT v315; // r11d
  unsigned __int8 *v316; // rdi
  UINT v317; // ecx
  UINT v318; // ecx
  UINT v319; // ecx
  unsigned int v320; // r14d
  UINT v321; // ecx
  int v322; // r9d
  unsigned int v323; // ebx
  unsigned int v324; // r8d
  _BYTE *v325; // rdx
  char v326; // r10
  _BYTE *v327; // r12
  UINT v328; // ebx
  unsigned __int8 *v329; // r15
  UINT v330; // r11d
  int v331; // esi
  unsigned int v332; // r13d
  __int64 v333; // r10
  int v334; // eax
  int v335; // r9d
  int v336; // r8d
  int v337; // ecx
  int v338; // r9d
  int v339; // r14d
  int v340; // r8d
  int v341; // ebx
  UINT v342; // r14d
  unsigned int v343; // ebx
  UINT v344; // r14d
  int v345; // ebx
  unsigned int v346; // r14d
  int v347; // ebx
  UINT v348; // r14d
  int v349; // ebx
  UINT v350; // r14d
  int v351; // ebx
  UINT v352; // r14d
  unsigned int v353; // ebx
  UINT v354; // r14d
  int v355; // ebx
  UINT v356; // r14d
  int v357; // ebx
  int v358; // r14d
  UINT v359; // ebx
  UINT v360; // r14d
  int v361; // ebx
  UINT v362; // r14d
  UINT v363; // ebx
  int v364; // edx
  UINT v365; // ecx
  int v366; // ebx
  UINT v367; // edx
  int v368; // r14d
  int v369; // r14d
  int v370; // ebx
  int v371; // r14d
  int v372; // ebx
  int v373; // r14d
  int v374; // ebx
  unsigned __int64 j; // rcx
  NTSTATUS v376; // r14d
  void *v377; // r11
  void *v378; // r9
  void *v379; // r9
  void *v380; // r10
  void *v381; // r11
  void *v382; // r11
  void *v383; // r9
  void *v384; // r10
  void *v385; // r10
  void *v386; // r10
  void *v387; // r9
  void *v388; // r11
  void *v389; // rax
  ULONGLONG v390; // r9
  ULONGLONG v391; // r11
  ULONGLONG v392; // r10
  ULONGLONG v393; // rcx
  UINT *v394; // rcx
  void *v395; // r10
  void *v396; // r11
  __int64 v397; // r9
  __int64 v398; // rdx
  UINT v399; // edx
  HANDLE v400; // rax
  void *v401; // rcx
  int v402; // r9d
  int v403; // r10d
  int *v404; // rax
  ULONGLONG v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r9d
  size_t *v409; // rax
  ULONGLONG v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r9d
  int v414; // r10d
  UINT *v415; // rax
  ULONGLONG v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  SIZE_T v420; // rax
  ULONGLONG v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  ULONGLONG v425; // r10
  UINT *v426; // rax
  _DWORD *v427; // rcx
  int v428; // r11d
  NTSTATUS v429; // eax
  UINT v430; // r10d
  int v431; // r11d
  UINT *v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  HANDLE v437; // rax
  void *v438; // r15
  void *v439; // r12
  HANDLE v440; // rax
  _OWORD *v441; // rax
  HANDLE v442; // rax
  _QWORD *v443; // rax
  void *v444; // r13
  NTSTATUS v445; // eax
  int v446; // r10d
  NTSTATUS v447; // eax
  int v448; // r10d
  NTSTATUS v449; // eax
  int v450; // r10d
  UINT v451; // esi
  HANDLE v452; // rax
  LPVOID v453; // rsi
  UINT v454; // r10d
  _DWORD *v455; // r11
  _DWORD *v456; // rax
  UINT v457; // r11d
  __int64 v458; // r11
  UINT *v459; // r9
  ULONGLONG v460; // r9
  UINT v461; // r11d
  unsigned int *v462; // r9
  unsigned int v463; // r10d
  UINT v464; // r9d
  __int64 v465; // r11
  UINT *v466; // r10
  ULONGLONG v467; // r10
  UINT v468; // r9d
  _DWORD *v469; // r10
  UINT v470; // r9d
  UINT *v471; // r10
  ULONGLONG v472; // r10
  UINT v473; // r9d
  _DWORD *v474; // r10
  _QWORD *v475; // rax
  SIZE_T v476; // rcx
  UINT v477; // ecx
  UINT v478; // r9d
  unsigned __int8 *v479; // r13
  NTSTATUS v480; // esi
  UINT v481; // r9d
  UINT v482; // ecx
  UINT v483; // esi
  HANDLE v484; // rax
  _DWORD *v485; // rax
  NTSTATUS v486; // eax
  SIZE_T v487; // r9
  ULONGLONG v488; // rcx
  NTSTATUS v489; // eax
  SIZE_T v490; // r9
  HANDLE v491; // rax
  int v492; // esi
  unsigned __int64 v493; // rsi
  unsigned __int8 v494; // al
  unsigned __int64 v495; // rcx
  ULONGLONG v496; // rcx
  int v497; // esi
  unsigned __int8 *v498; // r8
  UINT v499; // r11d
  int v500; // edx
  UINT v501; // ecx
  UINT v502; // esi
  char v503; // bl
  int v504; // r9d
  _BYTE *v505; // rdi
  unsigned int v506; // esi
  int v507; // r8d
  UINT v508; // ecx
  unsigned int v509; // r9d
  char v510; // al
  ULONGLONG v511; // rdi
  _BYTE *v512; // r15
  UINT v513; // r13d
  unsigned __int8 *v514; // rdx
  int v515; // r12d
  UINT v516; // eax
  int v517; // r9d
  int v518; // r8d
  int v519; // esi
  int v520; // r11d
  int v521; // edx
  int v522; // r11d
  int v523; // esi
  int v524; // r11d
  int v525; // esi
  unsigned int v526; // r11d
  int v527; // esi
  int v528; // r11d
  int v529; // esi
  int v530; // r11d
  UINT v531; // esi
  int v532; // r11d
  unsigned int v533; // esi
  unsigned int v534; // r11d
  int v535; // esi
  int v536; // r11d
  int v537; // esi
  UINT v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  int v542; // r11d
  unsigned int v543; // esi
  int v544; // r11d
  unsigned int v545; // esi
  int v546; // r11d
  int v547; // esi
  int v548; // r11d
  int v549; // esi
  int v550; // r11d
  int v551; // esi
  int v552; // r11d
  int v553; // esi
  const void *v554; // rsi
  HANDLE v555; // rax
  unsigned int *v556; // rbx
  ULONGLONG v557; // rax
  int v558; // esi
  HANDLE v559; // rax
  ULONGLONG v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  UINT v565; // edx
  NTSTATUS v566; // esi
  UINT v567; // r10d
  UINT v568; // r10d
  HANDLE v569; // rax
  void *v570; // rax
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  UINT v579; // ebx
  HANDLE v580; // rax
  _DWORD *v581; // rax
  NTSTATUS v582; // eax
  const void **v583; // r9
  ULONGLONG v584; // rcx
  LPVOID v585; // rcx
  NTSTATUS v586; // eax
  ULONGLONG v587; // r10
  LPVOID v588; // rcx
  NTSTATUS v589; // eax
  ULONGLONG v590; // r10
  HANDLE v591; // rax
  NTSTATUS v592; // eax
  UINT v593; // ecx
  void *v594; // r10
  UINT v595; // eax
  HANDLE v596; // rax
  _QWORD *v597; // rbx
  void *v598; // rdi
  HANDLE v599; // rax
  void *v600; // rdi
  HANDLE v601; // rax
  void *v602; // rdi
  HANDLE v603; // rax
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  _QWORD *v609; // rbx
  void *v610; // rdi
  HANDLE v611; // rax
  void *v612; // rdi
  HANDLE v613; // rax
  void *v614; // rdi
  HANDLE v615; // rax
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  _DWORD *v619; // rbx
  ULONGLONG v620; // rcx
  unsigned int v621; // r9d
  int *v622; // rax
  unsigned int v623; // ebx
  unsigned int v624; // r10d
  unsigned int v625; // r9d
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  HANDLE v629; // rax
  HANDLE v630; // rax
  UINT v631; // ebx
  void *v632; // r10
  UINT *v633; // rcx
  unsigned int v634; // r10d
  int v635; // r11d
  UINT *v636; // rcx
  int v637; // r10d
  int v638; // r11d
  UINT v639; // ecx
  UINT v640; // r10d
  ULONGLONG v641; // r9
  ULONGLONG v642; // rsi
  UINT v643; // ebx
  HANDLE v644; // rax
  UINT *v645; // rax
  UINT *v646; // rbx
  signed int v647; // eax
  UINT v648; // edx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v651; // eax
  UINT *v652; // r9
  void *v653; // rbx
  unsigned __int8 *v654; // r11
  void *v655; // r10
  void *v656; // rcx
  ULONGLONG v657; // rax
  NTSTATUS v658; // eax
  NTSTATUS v659; // esi
  unsigned int *v660; // rax
  void *v661; // r9
  ULONGLONG v662; // r11
  void *v663; // r10
  NTSTATUS v664; // eax
  void *v665; // r8
  ULONGLONG v666; // r11
  NTSTATUS v667; // eax
  void *v668; // r9
  ULONGLONG v669; // r11
  void *v670; // r10
  ULONGLONG v671; // r11
  void *v672; // r9
  ULONGLONG v673; // r11
  void *v674; // r10
  ULONGLONG v675; // r11
  NTSTATUS v676; // eax
  void *v677; // r9
  ULONGLONG v678; // r11
  void *v679; // r10
  ULONGLONG v680; // r11
  void *v681; // r9
  ULONGLONG v682; // r11
  void *v683; // r10
  ULONGLONG v684; // r11
  ULONGLONG v685; // r11
  HANDLE v686; // rax
  _QWORD *v687; // rdx
  void *v688; // r11
  void *v689; // rcx
  HANDLE v690; // rax
  void *v691; // rcx
  HANDLE v692; // rax
  void *v693; // rcx
  ULONGLONG v694; // rax
  unsigned int v695; // esi
  HANDLE v696; // rax
  void *v697; // rcx
  ULONGLONG v698; // rax
  HANDLE v699; // rax
  HANDLE v700; // rax
  HANDLE v701; // rax
  HANDLE v702; // rax
  unsigned int *v703; // r11
  _QWORD *v704; // rbx
  void *v705; // rsi
  HANDLE v706; // rax
  void *v707; // rsi
  HANDLE v708; // rax
  void *v709; // rsi
  HANDLE v710; // rax
  HANDLE v711; // rax
  char v712; // si
  DirectUI *v713; // r9
  size_t v714; // rdx
  unsigned __int8 v715; // al
  void *v716; // r11
  ULONGLONG v717; // r8
  UINT v718; // r9d
  int v719; // r14d
  unsigned __int8 *v720; // rsi
  int v721; // r10d
  int v722; // ecx
  unsigned int v723; // ecx
  UINT v724; // r10d
  UINT v725; // eax
  unsigned int v726; // esi
  int v727; // edi
  int v728; // r8d
  _BYTE *v729; // rdx
  char v730; // bl
  int v731; // r14d
  _BYTE *v732; // r13
  UINT v733; // ebx
  unsigned __int8 *v734; // r12
  __int64 v735; // r11
  int v736; // eax
  int v737; // r15d
  int v738; // r10d
  int v739; // r9d
  int v740; // ecx
  int v741; // r10d
  int v742; // esi
  UINT v743; // r9d
  unsigned int v744; // r8d
  int v745; // esi
  unsigned int v746; // r8d
  UINT v747; // esi
  int v748; // r8d
  unsigned int v749; // esi
  int v750; // r8d
  UINT v751; // esi
  int v752; // r8d
  unsigned int v753; // esi
  int v754; // r8d
  UINT v755; // esi
  unsigned int v756; // eax
  int v757; // esi
  int v758; // eax
  UINT v759; // esi
  int v760; // eax
  unsigned int v761; // esi
  int v762; // eax
  UINT v763; // esi
  int v764; // eax
  unsigned int v765; // esi
  UINT v766; // ecx
  UINT v767; // eax
  UINT v768; // edx
  int v769; // esi
  int v770; // esi
  int v771; // eax
  int v772; // esi
  int v773; // eax
  int v774; // esi
  int v775; // eax
  unsigned __int64 i; // rcx
  void *v777; // r8
  void *v778; // r10
  void *v779; // rbx
  NTSTATUS v780; // eax
  void *v781; // rdi
  NTSTATUS v782; // esi
  void *v783; // r9
  void *v784; // r10
  NTSTATUS v785; // eax
  void *v786; // r8
  void *v787; // r9
  void *v788; // r10
  NTSTATUS v789; // eax
  void *v790; // r9
  void *v791; // r10
  ULONGLONG v792; // rcx
  ULONGLONG v793; // r10
  void *v794; // rdi
  void *v795; // rbx
  UINT *v796; // rcx
  NTSTATUS v797; // eax
  void *v798; // r9
  void *v799; // r11
  void *v800; // r10
  HANDLE v801; // rax
  SIZE_T v802; // rbx
  void *v803; // rdi
  UINT uAugend[2]; // [rsp+38h] [rbp-D0h] BYREF
  ULONGLONG v806; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG dwBytes; // [rsp+48h] [rbp-C0h] BYREF
  UINT puResult[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v809; // [rsp+58h] [rbp-B0h]
  UINT v810[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v811; // [rsp+68h] [rbp-A0h]
  __int64 v812; // [rsp+70h] [rbp-98h]
  LPVOID v813; // [rsp+78h] [rbp-90h]
  UINT v814[2]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v815; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v816; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG ullAddend; // [rsp+98h] [rbp-70h] BYREF
  UINT v818; // [rsp+A0h] [rbp-68h]
  SIZE_T v819; // [rsp+A8h] [rbp-60h]
  void *Src; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v821; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v822; // [rsp+C0h] [rbp-48h]
  ULONGLONG v823; // [rsp+C8h] [rbp-40h] BYREF
  UINT uAddend[2]; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+E0h] [rbp-28h] BYREF
  UINT v827[2]; // [rsp+E8h] [rbp-20h] BYREF
  UINT v828[2]; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG ullAugend; // [rsp+F8h] [rbp-10h]
  SIZE_T v830; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v831; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v832; // [rsp+110h] [rbp+8h]
  ULONGLONG v833; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v834; // [rsp+120h] [rbp+18h] BYREF
  UINT v835; // [rsp+128h] [rbp+20h] BYREF
  UINT v836[2]; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v837; // [rsp+138h] [rbp+30h]
  int v838; // [rsp+140h] [rbp+38h]
  ULONGLONG v839; // [rsp+148h] [rbp+40h] BYREF
  int v840; // [rsp+150h] [rbp+48h]
  SIZE_T Size; // [rsp+158h] [rbp+50h] BYREF
  UINT v842; // [rsp+160h] [rbp+58h] BYREF
  UINT v843; // [rsp+164h] [rbp+5Ch] BYREF
  ULONGLONG v844[2]; // [rsp+168h] [rbp+60h]
  UINT v845; // [rsp+178h] [rbp+70h] BYREF
  UINT v846; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v847[2]; // [rsp+180h] [rbp+78h]
  UINT v848; // [rsp+190h] [rbp+88h] BYREF
  UINT v849; // [rsp+194h] [rbp+8Ch] BYREF
  UINT v850; // [rsp+198h] [rbp+90h]
  int v851; // [rsp+19Ch] [rbp+94h]
  void *v852; // [rsp+1A0h] [rbp+98h]
  int *v853; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v856[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v857; // [rsp+1F0h] [rbp+E8h]
  UINT v858; // [rsp+1F4h] [rbp+ECh]
  int v859; // [rsp+1F8h] [rbp+F0h]
  _QWORD v860[2]; // [rsp+200h] [rbp+F8h] BYREF
  UINT v861; // [rsp+210h] [rbp+108h]
  UINT v862; // [rsp+214h] [rbp+10Ch]
  int v863; // [rsp+218h] [rbp+110h]
  __int64 v864; // [rsp+220h] [rbp+118h]
  __int64 v865; // [rsp+238h] [rbp+130h]
  __int64 v866; // [rsp+240h] [rbp+138h]
  LPVOID lpMem; // [rsp+260h] [rbp+158h] BYREF
  void *v868; // [rsp+268h] [rbp+160h]

  LOBYTE(v0) = 0;
  v851 = 0;
  v853 = 0LL;
  v1 = 0;
  v840 = 0;
  v850 = 0;
  v831 = 0LL;
  uAugend[1] = 0;
  v852 = LocalAlloc(0x40u, 4uLL);
  v2 = v852;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v831);
  if ( v2 )
  {
    v831 = (ULONGLONG)v2;
    *(_OWORD *)v844 = 0LL;
    v5 = 0LL;
    ullAugend = 0LL;
    v6 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v835 = -1;
    v838 = 56;
    if ( !v8 )
    {
      v4 = -1073741801;
      LODWORD(v806) = -1073741801;
      goto LABEL_504;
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
    v8[8] = *((_OWORD *)&_ImageBase + 346576);
    v8[9] = *((_OWORD *)&_ImageBase + 346577);
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = (SIZE_T)v10;
    if ( !v10 )
    {
      v4 = -1073741801;
      v1 = 0;
      LODWORD(v806) = -1073741801;
      goto LABEL_504;
    }
    *v10 = qword_180549BD8;
    v833 = __rdtsc();
    uAugend[0] = 0;
    v12 = RtlUIntAdd(4u, 4u, puResult);
    v13 = 0;
    LODWORD(v806) = v12;
    v4 = v12;
    if ( v12 < 0 )
    {
      v6 = (void *)v11;
      goto LABEL_17;
    }
    v14 = RtlUIntAdd(0, puResult[0], uAugend);
    v6 = (void *)v11;
    v4 = v14 | 0x10000000;
    LODWORD(v806) = v14 | 0x10000000;
    if ( v14 < 0 )
    {
      goto LABEL_275;
    }
    LODWORD(v806) = RtlUIntAdd(v15, 0xA0u, puResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v16 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v16 | 0x10000000;
    LODWORD(v806) = v16 | 0x10000000;
    if ( v16 < 0 )
    {
      goto LABEL_275;
    }
    LODWORD(v806) = RtlUIntAdd(v17, v17 + 4, puResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v18 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v18 | 0x10000000;
    LODWORD(v806) = v18 | 0x10000000;
    if ( v18 < 0 )
    {
      goto LABEL_275;
    }
    LODWORD(v806) = RtlUIntAdd(v19, v19 + 4, puResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v20 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v20 | 0x10000000;
    LODWORD(v806) = v20 | 0x10000000;
    if ( v20 < 0 )
    {
      goto LABEL_275;
    }
    v22 = StringCchLengthW(L"WorkstationService-DomainJoinEnabled", v21, &pcchLength);
    v13 = 0;
    if ( v22 < 0 )
    {
      v4 = -1073741762;
      LODWORD(v806) = -1073741762;
LABEL_17:
      v1 = v13;
      goto LABEL_504;
    }
    v4 = RtlUIntAdd(4u, 2 * (pcchLength + 1), uAddend);
    LODWORD(v806) = v4;
    if ( v4 < 0 )
    {
      goto LABEL_275;
    }
    v23 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    v4 = v23 | 0x10000000;
    LODWORD(v806) = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_275;
    }
    LODWORD(v806) = RtlUIntAdd(v24, v24, puResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v25 | 0x10000000;
    LODWORD(v806) = v25 | 0x10000000;
    if ( v25 < 0 )
    {
      goto LABEL_275;
    }
    LODWORD(v806) = RtlUIntAdd(v26, v26, puResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v27 | 0x10000000;
    LODWORD(v806) = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_275;
    }
    v828[1] = uAugend[0];
    v28 = uAugend[0];
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      v4 = -1073741801;
LABEL_274:
      LODWORD(v806) = v4;
      goto LABEL_275;
    }
    ullAugend = (ULONGLONG)v30;
    v828[0] = 0;
    v819 = v11;
    dwBytes = (ULONGLONG)v30;
    v31 = v852;
    v821 = (ULONGLONG)v30;
    v810[0] = 8;
    v823 = (ULONGLONG)v5;
    v816 = (ULONGLONG)v852;
    LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v30, 4uLL, &pullResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_275;
    }
    if ( dwBytes + 8 > ullAugend + v828[1] )
    {
      goto LABEL_478;
    }
    v34 = (_DWORD *)pullResult;
    *(_DWORD *)dwBytes = 4;
    *v34 = 0;
    v35 = ++v828[0];
    if ( !v32 )
    {
LABEL_29:
      v4 = -1073741811;
      goto LABEL_274;
    }
    if ( !ullAugend )
    {
      LODWORD(v806) = RtlUIntAdd(4u, v32, puResult);
      v4 = v806;
      if ( (v806 & 0x80000000) == 0LL )
      {
        v4 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
        LODWORD(v806) = v4;
        if ( v4 >= 0 )
        {
          v36 = ++v828[0];
          goto LABEL_46;
        }
        goto LABEL_275;
      }
LABEL_110:
      v1 = 0;
      goto LABEL_504;
    }
    v37 = (UINT *)ullAugend;
    v815 = ullAugend;
    dwBytes = ullAugend;
    puResult[0] = 0;
    if ( !v35 )
    {
      goto LABEL_41;
    }
    while ( 1 )
    {
      v38 = *v37;
      v821 = (ULONGLONG)v5;
      v4 = RtlUIntAdd(4u, v38, uAddend);
      LODWORD(v806) = v4;
      if ( v4 < 0 )
      {
        goto LABEL_503;
      }
      LODWORD(v806) = RtlULongLongAdd(v815, uAddend[0], &dwBytes);
      v4 = v806;
      if ( (v806 & 0x80000000) != 0LL )
      {
        v5 = (void *)v821;
        goto LABEL_275;
      }
      if ( ++puResult[0] >= v40 )
      {
        break;
      }
      v37 = (UINT *)dwBytes;
      v815 = dwBytes;
    }
    v823 = (ULONGLONG)v5;
    v37 = (UINT *)dwBytes;
    v815 = dwBytes;
    v819 = (SIZE_T)v6;
    v810[0] = v39;
    v816 = (ULONGLONG)v31;
LABEL_41:
    LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v37, 4uLL, &pullResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_275;
    }
    if ( v41 + v815 + 4 > ullAugend + v828[1] )
    {
      goto LABEL_436;
    }
    *(_DWORD *)v815 = v41;
    memcpy_0((void *)pullResult, v5, v41);
    v36 = ++v828[0];
LABEL_46:
    if ( v6 )
    {
      if ( !v810[0] )
      {
        goto LABEL_29;
      }
    }
    else if ( v810[0] )
    {
      goto LABEL_29;
    }
    if ( !ullAugend )
    {
      LODWORD(v806) = RtlUIntAdd(4u, v810[0], puResult);
      v4 = v806;
      if ( (v806 & 0x80000000) == 0LL )
      {
        v4 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
        LODWORD(v806) = v4;
        if ( v4 >= 0 )
        {
          v42 = ++v828[0];
          goto LABEL_65;
        }
        goto LABEL_275;
      }
      goto LABEL_110;
    }
    v43 = (UINT *)ullAugend;
    v815 = ullAugend;
    puResult[0] = 0;
    if ( v36 )
    {
      do
      {
        v4 = RtlUIntAdd(4u, *v43, uAddend);
        LODWORD(v806) = v4;
        if ( v4 < 0 )
        {
          goto LABEL_503;
        }
        v45 = RtlULongLongAdd(v44, uAddend[0], &v815);
        v47 = 0;
        LODWORD(v806) = v45;
        v4 = v45;
        if ( v45 < 0 )
        {
          goto LABEL_497;
        }
        v43 = (UINT *)v815;
        ++puResult[0];
      }
      while ( puResult[0] < v46 );
      v819 = (SIZE_T)v6;
      v823 = (ULONGLONG)v5;
      v816 = (ULONGLONG)v31;
    }
    LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v43, 4uLL, &pullResult);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_275;
    }
    if ( (unsigned __int64)v49 + v48 + 4 > ullAugend + v828[1] )
    {
      goto LABEL_436;
    }
    *v49 = v48;
    if ( v6 )
    {
      memcpy_0((void *)pullResult, v6, v48);
    }
    v42 = ++v828[0];
LABEL_65:
    if ( ullAugend )
    {
      v53 = (UINT *)ullAugend;
      v815 = ullAugend;
      puResult[0] = 0;
      if ( v42 )
      {
        do
        {
          v4 = RtlUIntAdd(4u, *v53, uAddend);
          LODWORD(v806) = v4;
          if ( v4 < 0 )
          {
            goto LABEL_503;
          }
          LODWORD(v806) = RtlULongLongAdd(v54, uAddend[0], &v815);
          v4 = v806;
          if ( (v806 & 0x80000000) != 0LL )
          {
            goto LABEL_275;
          }
          v53 = (UINT *)v815;
          ++puResult[0];
        }
        while ( puResult[0] < v55 );
        v819 = (SIZE_T)v6;
        v823 = (ULONGLONG)v5;
        v816 = (ULONGLONG)v31;
      }
      LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v53, 4uLL, &pullResult);
      v4 = v806;
      if ( (v806 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v56 + 3) > ullAugend + v828[1] )
        {
          goto LABEL_108;
        }
        v57 = (_QWORD *)pullResult;
        v58 = v833;
        *v56 = 8;
        *v57 = v58;
        v52 = v828[0];
        goto LABEL_68;
      }
    }
    else
    {
      LODWORD(v806) = RtlUIntAdd(4u, 8u, puResult);
      v4 = v806;
      if ( (v806 & 0x80000000) != 0LL )
      {
        goto LABEL_110;
      }
      v50 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
      v52 = v828[0];
      v4 = v50;
      LODWORD(v806) = v50;
      if ( v50 >= 0 )
      {
LABEL_68:
        v828[0] = v52 + 1;
        goto LABEL_78;
      }
    }
    if ( v4 < 0 )
    {
      goto LABEL_275;
    }
LABEL_78:
    if ( StringCchLengthW(L"WorkstationService-DomainJoinEnabled", v51, &v815) < 0 )
    {
      v4 = -1073741762;
LABEL_109:
      LODWORD(v806) = v4;
      goto LABEL_110;
    }
    LODWORD(v806) = RtlULongLongAdd(v815, 1uLL, &v815);
    v4 = v806;
    if ( (v806 & 0x80000000) != 0LL )
    {
      goto LABEL_96;
    }
    if ( 2 * (_DWORD)v815 )
    {
      if ( !ullAugend )
      {
        LODWORD(v806) = RtlUIntAdd(4u, 2 * v815, puResult);
        v4 = v806;
        if ( (v806 & 0x80000000) == 0LL )
        {
          v60 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
          v59 = v828[0];
          v4 = v60;
          LODWORD(v806) = v60;
          if ( v60 >= 0 )
          {
            v59 = v828[0] + 1;
            LODWORD(v806) = v61;
            ++v828[0];
            v4 = v61;
          }
        }
        goto LABEL_96;
      }
      v62 = (UINT *)ullAugend;
      v815 = ullAugend;
      puResult[0] = 0;
      if ( v59 )
      {
        do
        {
          LODWORD(v806) = RtlUIntAdd(4u, *v62, uAddend);
          v4 = v806;
          if ( (v806 & 0x80000000) != 0LL )
          {
            goto LABEL_275;
          }
          LODWORD(v806) = RtlULongLongAdd(v63, uAddend[0], &v815);
          v4 = v806;
          if ( (v806 & 0x80000000) != 0LL )
          {
            goto LABEL_275;
          }
          v62 = (UINT *)v815;
        }
        while ( ++puResult[0] < v64 );
      }
      LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v62, 4uLL, &pullResult);
      v4 = v806;
      if ( (v806 & 0x80000000) != 0LL )
      {
        goto LABEL_275;
      }
      if ( (unsigned __int64)v65 + v66 + 4 <= ullAugend + v828[1] )
      {
        v67 = (void *)pullResult;
        *v65 = v66;
        memcpy_0(v67, L"WorkstationService-DomainJoinEnabled", (unsigned int)v66);
        v59 = ++v828[0];
LABEL_96:
        if ( v4 < 0 )
        {
          goto LABEL_275;
        }
        if ( !ullAugend )
        {
          LODWORD(v806) = RtlUIntAdd(4u, 4u, puResult);
          v4 = v806;
          if ( (v806 & 0x80000000) != 0LL )
          {
            goto LABEL_110;
          }
          v68 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
          v69 = v828[0];
          v4 = v68;
          LODWORD(v806) = v68;
          if ( v68 >= 0 )
          {
            v69 = ++v828[0];
LABEL_113:
            if ( !ullAugend )
            {
              v4 = RtlUIntAdd(4u, 4u, puResult);
              LODWORD(v806) = v4;
              if ( v4 < 0 )
              {
                goto LABEL_503;
              }
              LODWORD(v806) = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
              v4 = v806;
              if ( (v806 & 0x80000000) == 0LL )
              {
                goto LABEL_116;
              }
LABEL_125:
              v76 = 0LL;
              if ( v4 < 0 )
              {
                goto LABEL_275;
              }
              goto LABEL_126;
            }
            v77 = (UINT *)ullAugend;
            v815 = ullAugend;
            puResult[0] = 0;
            if ( v69 )
            {
              do
              {
                v4 = RtlUIntAdd(4u, *v77, uAddend);
                LODWORD(v806) = v4;
                if ( v4 < 0 )
                {
                  goto LABEL_503;
                }
                LODWORD(v806) = RtlULongLongAdd(v78, uAddend[0], &v815);
                v4 = v806;
                if ( (v806 & 0x80000000) != 0LL )
                {
                  goto LABEL_275;
                }
                v77 = (UINT *)v815;
                ++puResult[0];
              }
              while ( puResult[0] < v79 );
              v819 = (SIZE_T)v6;
              v823 = (ULONGLONG)v5;
              v816 = (ULONGLONG)v31;
            }
            LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &pullResult);
            v4 = v806;
            if ( (v806 & 0x80000000) != 0LL )
            {
              goto LABEL_125;
            }
            if ( (unsigned __int64)(v80 + 2) <= ullAugend + v828[1] )
            {
              v81 = (_DWORD *)pullResult;
              *v80 = v75;
              *v81 = v75;
LABEL_116:
              ++v828[0];
              v76 = 0LL;
LABEL_126:
              LODWORD(v806) = RtlUIntAdd(v75, v75, puResult);
              v4 = v806;
              if ( (v806 & 0x80000000) != 0LL )
              {
                goto LABEL_275;
              }
              v810[0] = puResult[0];
              LODWORD(v806) = RtlUIntAdd(v82, 8u, puResult);
              v4 = v806;
              if ( (v806 & 0x80000000) != 0LL )
              {
                goto LABEL_275;
              }
              LODWORD(v806) = RtlUIntAdd(v83, puResult[0], v810);
              v4 = v806;
              if ( (v806 & 0x80000000) == 0LL )
              {
                LODWORD(v806) = RtlUIntAdd(v84, v84, puResult);
                v4 = v806;
                if ( (v806 & 0x80000000) != 0LL )
                {
                  goto LABEL_275;
                }
                LODWORD(v806) = RtlUIntAdd(v810[0], puResult[0], v810);
                v4 = v806;
                if ( (v806 & 0x80000000) == 0LL )
                {
                  LODWORD(v806) = RtlUIntAdd(v85, v85, puResult);
                  v4 = v806;
                  if ( (v806 & 0x80000000) != 0LL )
                  {
                    goto LABEL_275;
                  }
                  LODWORD(v806) = RtlUIntAdd(v810[0], puResult[0], v810);
                  v4 = v806;
                  if ( (v806 & 0x80000000) == 0LL )
                  {
                    LODWORD(v806) = RtlUIntAdd(v86, v86, puResult);
                    v4 = v806;
                    if ( (v806 & 0x80000000) != 0LL )
                    {
                      goto LABEL_275;
                    }
                    LODWORD(v806) = RtlUIntAdd(v810[0], puResult[0], v810);
                    v4 = v806;
                    if ( (v806 & 0x80000000) == 0LL )
                    {
                      LODWORD(v806) = RtlUIntAdd(v87, v87, puResult);
                      v4 = v806;
                      if ( (v806 & 0x80000000) != 0LL )
                      {
                        goto LABEL_275;
                      }
                      LODWORD(v806) = RtlUIntAdd(v810[0], puResult[0], v810);
                      v4 = v806;
                      if ( (v806 & 0x80000000) == 0LL )
                      {
                        v88 = v810[0];
                        goto LABEL_140;
                      }
                    }
                  }
                }
              }
              if ( v4 >= 0 )
              {
                v88 = ullAddend;
LABEL_140:
                uAugend[0] = v88;
                v818 = 0;
                *(_QWORD *)v814 = 0LL;
                v809 = 0LL;
                uAddend[0] = 0;
                v811 = 0LL;
                v810[0] = 0;
                v822 = 0LL;
                v832 = 0LL;
                v813 = 0LL;
                pcchLength = __rdtsc();
                v842 = 8;
                v90 = RtlUIntAdd(8u, v828[1], &v842);
                if ( v90 >= 0 )
                {
                  v91 = (v842 + 7) & 0xFFFFFFF8;
                  if ( v91 < v842 )
                  {
                    v4 = -805306219;
LABEL_479:
                    LODWORD(v806) = v4;
LABEL_480:
                    v1 = v33;
                    goto LABEL_504;
                  }
                  v842 = (v842 + 7) & 0xFFFFFFF8;
                  puResult[0] = v89;
                  v92 = v91;
                  v93 = GetProcessHeap();
                  v76 = HeapAlloc(v93, 8u, v92);
                  if ( !v76 )
                  {
                    v4 = -805306345;
                    goto LABEL_274;
                  }
                  *v76 = v828[0];
                  v815 = (ULONGLONG)v76;
                  v90 = RtlULongLongAdd((ULONGLONG)v76, 4uLL, &v815);
                  lpMem = v76;
                  uAugend[0] = puResult[0];
                  v819 = (SIZE_T)v6;
                  v823 = (ULONGLONG)v5;
                  v816 = (ULONGLONG)v31;
                  if ( v90 < 0 )
                  {
                    goto LABEL_148;
                  }
                  v94 = v815;
                  *(_DWORD *)v815 = v828[1];
                  v95 = RtlULongLongAdd(v94, 4uLL, &v815);
                  lpMem = v76;
                  v90 = v95;
                  uAugend[0] = v96;
                  v819 = (SIZE_T)v6;
                  v823 = (ULONGLONG)v5;
                  v816 = (ULONGLONG)v31;
                  if ( v95 < 0 )
                  {
LABEL_148:
                    v97 = GetProcessHeap();
                    HeapFree(v97, 0, lpMem);
                    v33 = v818;
                    v76 = v813;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v76 + v842 - 8) = pcchLength;
                    memcpy_0((void *)v815, (const void *)ullAugend, v828[1]);
                    v33 = v842;
                    v818 = v842;
                    uAugend[0] = puResult[0];
                    v813 = v76;
                    v819 = (SIZE_T)v6;
                    v823 = (ULONGLONG)v5;
                    v816 = (ULONGLONG)v31;
                  }
                }
                v4 = v90 | 0x10000000;
                LODWORD(v806) = v4;
                if ( v4 < 0 )
                {
                  goto LABEL_247;
                }
                v821 = 0LL;
                if ( !v76 )
                {
                  v4 = -805306355;
                  goto LABEL_274;
                }
                v98 = v33;
                if ( !v33
                  || (dwBytes = v33 + 8LL,
                      v99 = DirectUI::HAlloc((DirectUI *)dwBytes),
                      v100 = 0,
                      Src = v99,
                      (v101 = (ULONGLONG)v99) == 0) )
                {
                  v4 = -805306367;
                  LODWORD(v806) = -805306367;
LABEL_248:
                  v233 = GetProcessHeap();
                  HeapFree(v233, 0, v76);
LABEL_249:
                  v234 = *(_QWORD **)v814;
                  if ( *(_QWORD *)v814 )
                  {
                    pcchLength = *(_QWORD *)(*(_QWORD *)v814 + 8LL);
                    if ( pcchLength )
                    {
                      v235 = GetProcessHeap();
                      HeapFree(v235, 0, (LPVOID)pcchLength);
                      v234[1] = 0LL;
                    }
                    pcchLength = v234[3];
                    if ( pcchLength )
                    {
                      v236 = GetProcessHeap();
                      HeapFree(v236, 0, (LPVOID)pcchLength);
                      v234[3] = 0LL;
                    }
                    pcchLength = v234[5];
                    if ( pcchLength )
                    {
                      v237 = GetProcessHeap();
                      HeapFree(v237, 0, (LPVOID)pcchLength);
                      v234[5] = 0LL;
                    }
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, v234);
                  }
                  v239 = v809;
                  if ( v809 )
                  {
                    v240 = GetProcessHeap();
                    HeapFree(v240, 0, v239);
                  }
                  v241 = v811;
                  if ( v811 )
                  {
                    v242 = GetProcessHeap();
                    HeapFree(v242, 0, v241);
                  }
                  v243 = v822;
                  if ( v822 )
                  {
                    pcchLength = *((_QWORD *)v822 + 1);
                    if ( pcchLength )
                    {
                      v244 = GetProcessHeap();
                      HeapFree(v244, 0, (LPVOID)pcchLength);
                      v243[1] = 0LL;
                    }
                    pcchLength = v243[3];
                    if ( pcchLength )
                    {
                      v245 = GetProcessHeap();
                      HeapFree(v245, 0, (LPVOID)pcchLength);
                      v243[3] = 0LL;
                    }
                    pcchLength = v243[5];
                    if ( pcchLength )
                    {
                      v246 = GetProcessHeap();
                      HeapFree(v246, 0, (LPVOID)pcchLength);
                      v243[5] = 0LL;
                    }
                    v247 = GetProcessHeap();
                    HeapFree(v247, 0, v243);
                  }
                  v248 = v832;
                  if ( v832 )
                  {
                    v249 = GetProcessHeap();
                    HeapFree(v249, 0, v248);
                  }
                  if ( v4 < 0 )
                  {
                    goto LABEL_275;
                  }
                  if ( !LODWORD(v844[0]) )
                  {
                    goto LABEL_273;
                  }
                  if ( !v844[1] )
                  {
                    goto LABEL_29;
                  }
                  pcchLength = v844[1];
                  v4 = RtlULongLongAdd(v844[1], 4uLL, &pcchLength);
                  LODWORD(v806) = v4;
                  if ( v4 >= 0 )
                  {
                    v404 = (int *)pcchLength;
                    if ( !v402 )
                    {
                      v404 = 0LL;
                    }
                    if ( v402 != v403 )
                    {
                      goto LABEL_436;
                    }
                    v4 = *v404;
                    LODWORD(v806) = v4;
                    if ( v4 == -805306333 )
                    {
                      puResult[0] = -2147024774;
                      goto LABEL_441;
                    }
                    puResult[0] = v4;
                    if ( v4 == -2147024774 || (puResult[0] = v4, v4 >= 0) )
                    {
LABEL_441:
                      if ( LODWORD(v844[0]) != 6 )
                      {
LABEL_273:
                        v4 = -1073425151;
                        goto LABEL_274;
                      }
                      if ( !v844[1] )
                      {
                        goto LABEL_29;
                      }
                      v405 = v844[1];
                      dwBytes = v844[1];
                      do
                      {
                        LODWORD(v806) = RtlULongLongAdd(v405, 4uLL, &dwBytes);
                        v4 = v806;
                        if ( (v806 & 0x80000000) != 0LL )
                        {
                          goto LABEL_480;
                        }
                        LODWORD(v806) = RtlULongLongAdd(dwBytes, v406, &dwBytes);
                        v4 = v806;
                        if ( (v806 & 0x80000000) != 0LL )
                        {
                          goto LABEL_480;
                        }
                        v405 = dwBytes;
                      }
                      while ( v407 == -1 );
                      LODWORD(v806) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                      v4 = v806;
                      if ( (v806 & 0x80000000) != 0LL )
                      {
                        goto LABEL_480;
                      }
                      v409 = (size_t *)dwBytes;
                      if ( !v408 )
                      {
                        v409 = 0LL;
                      }
                      if ( v408 == 8 )
                      {
                        pcchLength = *v409;
                        if ( !v844[1] )
                        {
                          goto LABEL_461;
                        }
                        v410 = v844[1];
                        dwBytes = v844[1];
                        do
                        {
                          LODWORD(v806) = RtlULongLongAdd(v410, 4uLL, &dwBytes);
                          v4 = v806;
                          if ( (v806 & 0x80000000) != 0LL )
                          {
                            goto LABEL_480;
                          }
                          LODWORD(v806) = RtlULongLongAdd(dwBytes, v411, &dwBytes);
                          v4 = v806;
                          if ( (v806 & 0x80000000) != 0LL )
                          {
                            goto LABEL_480;
                          }
                          v410 = dwBytes;
                        }
                        while ( (unsigned int)(v412 + 1) < 2 );
                        LODWORD(v806) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                        v4 = v806;
                        if ( (v806 & 0x80000000) != 0LL )
                        {
                          goto LABEL_480;
                        }
                        v415 = (UINT *)dwBytes;
                        if ( !v413 )
                        {
                          v415 = 0LL;
                        }
                        if ( v413 == v414 )
                        {
                          v827[0] = *v415;
                          if ( v844[1] )
                          {
                            v416 = v844[1];
                            dwBytes = v844[1];
                            do
                            {
                              LODWORD(v806) = RtlULongLongAdd(v416, 4uLL, &dwBytes);
                              v4 = v806;
                              if ( (v806 & 0x80000000) != 0LL )
                              {
                                goto LABEL_480;
                              }
                              LODWORD(v806) = RtlULongLongAdd(dwBytes, v417, &dwBytes);
                              v4 = v806;
                              if ( (v806 & 0x80000000) != 0LL )
                              {
                                goto LABEL_480;
                              }
                              v416 = dwBytes;
                            }
                            while ( (unsigned int)(v418 + 1) < 3 );
                            v818 = *(_DWORD *)dwBytes;
                            LODWORD(v806) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                            v4 = v806;
                            if ( (v806 & 0x80000000) != 0LL )
                            {
                              goto LABEL_480;
                            }
                            v420 = dwBytes;
                            if ( !v419 )
                            {
                              v420 = 0LL;
                            }
                            v830 = v420;
                            if ( v844[1] )
                            {
                              v421 = v844[1];
                              dwBytes = v844[1];
                              do
                              {
                                LODWORD(v806) = RtlULongLongAdd(v421, 4uLL, &dwBytes);
                                v4 = v806;
                                if ( (v806 & 0x80000000) != 0LL )
                                {
                                  goto LABEL_480;
                                }
                                LODWORD(v806) = RtlULongLongAdd(dwBytes, v422, &dwBytes);
                                v4 = v806;
                                if ( (v806 & 0x80000000) != 0LL )
                                {
                                  goto LABEL_480;
                                }
                                v421 = dwBytes;
                              }
                              while ( (unsigned int)(v423 + 1) < 4 );
                              LODWORD(v806) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                              v4 = v806;
                              if ( (v806 & 0x80000000) != 0LL )
                              {
                                goto LABEL_480;
                              }
                              v426 = (UINT *)dwBytes;
                              if ( !v424 )
                              {
                                v426 = 0LL;
                              }
                              if ( v424 != (_DWORD)v425 )
                              {
                                goto LABEL_478;
                              }
                              uAddend[0] = *v426;
                              if ( v844[1] )
                              {
                                v427 = (_DWORD *)v844[1];
                                dwBytes = v844[1];
                                do
                                {
                                  LODWORD(ullAddend) = *v427;
                                  v4 = RtlULongLongAdd((ULONGLONG)v427, v425, &dwBytes);
                                  LODWORD(v806) = v4;
                                  if ( v4 < 0 )
                                  {
                                    goto LABEL_503;
                                  }
                                  v4 = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &dwBytes);
                                  LODWORD(v806) = v4;
                                  if ( v4 < 0 )
                                  {
                                    goto LABEL_503;
                                  }
                                  v427 = (_DWORD *)dwBytes;
                                }
                                while ( (unsigned int)(v428 + 1) < 5 );
                                v429 = RtlULongLongAdd(dwBytes, v425, &dwBytes);
                                LODWORD(v806) = v429;
                                v4 = v429;
                                if ( v429 < 0 )
                                {
                                  LODWORD(v806) = v429;
                                  goto LABEL_494;
                                }
                                v432 = (UINT *)dwBytes;
                                if ( !v431 )
                                {
                                  v432 = 0LL;
                                }
                                if ( v431 != v430 )
                                {
                                  v4 = -1073741789;
LABEL_493:
                                  LODWORD(v806) = v4;
LABEL_494:
                                  v1 = 0;
                                  goto LABEL_504;
                                }
                                if ( v833 != pcchLength )
                                {
                                  v4 = -1073425151;
                                  goto LABEL_493;
                                }
                                v47 = *v432;
                                v850 = v827[0];
                                uAugend[1] = v47;
                                if ( uAddend[0] > v430 || v818 > v430 )
                                {
                                  v4 = -2147024774;
                                  LODWORD(v806) = -2147024774;
LABEL_497:
                                  v1 = v47;
                                }
                                else
                                {
                                  memcpy_0(v31, (const void *)v830, v818);
                                  v1 = uAugend[1];
                                  if ( puResult[0] )
                                  {
                                    v4 = puResult[0];
                                    LODWORD(v806) = puResult[0];
                                  }
                                }
LABEL_504:
                                *(_QWORD *)v828 = 0LL;
                                v433 = (void *)ullAugend;
                                if ( ullAugend )
                                {
                                  v434 = GetProcessHeap();
                                  HeapFree(v434, 0, v433);
                                  ullAugend = 0LL;
                                }
                                v844[0] = 0LL;
                                v3 = (void *)v844[1];
                                if ( v844[1] )
                                {
                                  v435 = GetProcessHeap();
                                  HeapFree(v435, 0, v3);
                                  v3 = 0LL;
                                  v844[1] = 0LL;
                                }
                                if ( v5 )
                                {
                                  v436 = GetProcessHeap();
                                  HeapFree(v436, 0, v5);
                                }
                                if ( v6 )
                                {
                                  v437 = GetProcessHeap();
                                  HeapFree(v437, 0, v6);
                                }
                                if ( v4 < 0 )
                                {
                                  LOBYTE(v0) = v851;
                                  goto LABEL_869;
                                }
                                if ( !v1 )
                                {
LABEL_688:
                                  v631 = v850;
                                  LOBYTE(v0) = v851;
                                  v853 = (int *)v852;
                                  v831 = (ULONGLONG)v3;
                                  goto LABEL_870;
                                }
                                v837 = (ULONGLONG)v3;
                                *(_OWORD *)v847 = 0LL;
                                v438 = v3;
                                v439 = v3;
                                v440 = GetProcessHeap();
                                v441 = HeapAlloc(v440, 8u, 0xA0uLL);
                                if ( !v441 )
                                {
                                  goto LABEL_680;
                                }
                                v438 = v441;
                                *v441 = xmmword_180549C80[0];
                                v441[1] = xmmword_180549C80[1];
                                v441[2] = xmmword_180549C80[2];
                                v441[3] = xmmword_180549C80[3];
                                v441[4] = xmmword_180549C80[4];
                                v441[5] = xmmword_180549C80[5];
                                v441[6] = xmmword_180549C80[6];
                                v441[7] = xmmword_180549C80[7];
                                v441[8] = xmmword_180549C80[8];
                                v441[9] = xmmword_180549C80[9];
                                v442 = GetProcessHeap();
                                v443 = HeapAlloc(v442, 8u, 8uLL);
                                v444 = v443;
                                if ( !v443 )
                                {
                                  goto LABEL_680;
                                }
                                *v443 = qword_180549BD8;
                                v830 = __rdtsc();
                                v810[0] = (unsigned int)v3;
                                v439 = v444;
                                if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                if ( RtlUIntAdd(0, ullAddend, v810) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v445 = RtlUIntAdd(v810[0], ullAddend, v810);
                                if ( (v446 | v445) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v447 = RtlUIntAdd(v810[0], ullAddend, v810);
                                if ( (v448 | v447) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v449 = RtlUIntAdd(v810[0], ullAddend, v810);
                                if ( (v450 | v449) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v836[1] = v810[0];
                                v451 = v810[0];
                                v452 = GetProcessHeap();
                                v453 = HeapAlloc(v452, 8u, v451);
                                if ( !v453 )
                                {
                                  goto LABEL_680;
                                }
                                v837 = (ULONGLONG)v453;
                                v836[0] = 0;
                                v815 = (ULONGLONG)v453;
                                v819 = (SIZE_T)v444;
                                LODWORD(ullAddend) = 8;
                                v816 = (ULONGLONG)v438;
                                if ( RtlULongLongAdd((ULONGLONG)v453, 4uLL, &v834) < 0
                                  || v455 + 2 > (_DWORD *)((char *)v455 + v836[1]) )
                                {
                                  goto LABEL_680;
                                }
                                v456 = (_DWORD *)v834;
                                *v455 = 4;
                                *v456 = 4;
                                v457 = ++v836[0];
                                if ( v837 )
                                {
                                  v459 = (UINT *)v837;
                                  Src = (void *)v837;
                                  puResult[0] = 0;
                                  if ( v457 )
                                  {
                                    while ( RtlUIntAdd(4u, *v459, (UINT *)&ullAddend) >= 0
                                         && RtlULongLongAdd(v460, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
                                    {
                                      v459 = (UINT *)Src;
                                      ++puResult[0];
                                      v819 = (SIZE_T)v444;
                                      v816 = (ULONGLONG)v438;
                                      if ( puResult[0] >= v461 )
                                      {
                                        goto LABEL_535;
                                      }
                                    }
                                    goto LABEL_680;
                                  }
LABEL_535:
                                  if ( RtlULongLongAdd((ULONGLONG)v459, 4uLL, &v834) < 0
                                    || (unsigned __int64)v462 + v463 + 4 > v837 + v836[1] )
                                  {
                                    goto LABEL_680;
                                  }
                                  *v462 = v463;
                                  memcpy_0((void *)v834, v438, v463);
                                  v458 = 0LL;
                                }
                                else if ( RtlUIntAdd(4u, v454, (UINT *)&ullAddend) < 0
                                       || RtlUIntAdd(v836[1], ullAddend, &v836[1]) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v464 = ++v836[0];
                                if ( !v444 )
                                {
                                  goto LABEL_680;
                                }
                                if ( v837 == v458 )
                                {
                                  if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                    || RtlUIntAdd(v836[1], ullAddend, &v836[1]) < 0 )
                                  {
                                    goto LABEL_680;
                                  }
                                }
                                else
                                {
                                  v466 = (UINT *)v837;
                                  Src = (void *)v837;
                                  puResult[0] = v458;
                                  if ( v464 )
                                  {
                                    while ( RtlUIntAdd(4u, *v466, (UINT *)&ullAddend) >= 0
                                         && RtlULongLongAdd(v467, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
                                    {
                                      v466 = (UINT *)Src;
                                      ++puResult[0];
                                      v819 = (SIZE_T)v444;
                                      v816 = (ULONGLONG)v438;
                                      if ( puResult[0] >= v468 )
                                      {
                                        goto LABEL_547;
                                      }
                                    }
                                    goto LABEL_680;
                                  }
LABEL_547:
                                  if ( RtlULongLongAdd((ULONGLONG)v466, 4uLL, &v834) < 0
                                    || (unsigned __int64)(v469 + 3) > v837 + v836[1] )
                                  {
                                    goto LABEL_680;
                                  }
                                  *v469 = 8;
                                  memcpy_0((void *)v834, v444, 8uLL);
                                  v465 = 0LL;
                                }
                                v470 = ++v836[0];
                                if ( v837 == v465 )
                                {
                                  if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                    || RtlUIntAdd(v836[1], ullAddend, &v836[1]) < 0 )
                                  {
                                    goto LABEL_680;
                                  }
                                }
                                else
                                {
                                  v471 = (UINT *)v837;
                                  Src = (void *)v837;
                                  puResult[0] = v465;
                                  if ( v470 )
                                  {
                                    while ( RtlUIntAdd(4u, *v471, (UINT *)&ullAddend) >= 0
                                         && RtlULongLongAdd(v472, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
                                    {
                                      v471 = (UINT *)Src;
                                      ++puResult[0];
                                      v819 = (SIZE_T)v444;
                                      v816 = (ULONGLONG)v438;
                                      if ( puResult[0] >= v473 )
                                      {
                                        goto LABEL_558;
                                      }
                                    }
                                    goto LABEL_680;
                                  }
LABEL_558:
                                  if ( RtlULongLongAdd((ULONGLONG)v471, 4uLL, &v834) < 0
                                    || (unsigned __int64)(v474 + 3) > v837 + v836[1] )
                                  {
                                    goto LABEL_680;
                                  }
                                  v475 = (_QWORD *)v834;
                                  v476 = v830;
                                  *v474 = 8;
                                  *v475 = v476;
                                }
                                ++v836[0];
                                if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                puResult[0] = ullAddend;
                                if ( RtlUIntAdd(v477, v477 + 4, (UINT *)&ullAddend) < 0
                                  || RtlUIntAdd(v478, ullAddend, puResult) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v479 = 0LL;
                                v814[0] = puResult[0];
                                v823 = 0LL;
                                uAddend[0] = 0;
                                v809 = 0LL;
                                v813 = 0LL;
                                v818 = 0;
                                v811 = 0LL;
                                uAugend[1] = 0;
                                v822 = 0LL;
                                v832 = 0LL;
                                v839 = __rdtsc();
                                v843 = 8;
                                v480 = RtlUIntAdd(8u, v836[1], &v843);
                                if ( v480 >= 0 )
                                {
                                  v482 = (v843 + 7) & 0xFFFFFFF8;
                                  if ( v482 < v843 )
                                  {
                                    goto LABEL_680;
                                  }
                                  v843 = (v843 + 7) & 0xFFFFFFF8;
                                  v483 = v482;
                                  v484 = GetProcessHeap();
                                  v485 = HeapAlloc(v484, 8u, v483);
                                  Size = (SIZE_T)v485;
                                  if ( !v485 )
                                  {
                                    goto LABEL_680;
                                  }
                                  v831 = (ULONGLONG)v485;
                                  *v485 = v836[0];
                                  v486 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &v831);
                                  v830 = v487;
                                  v480 = v486;
                                  v819 = (SIZE_T)v439;
                                  v816 = (ULONGLONG)v438;
                                  if ( v486 < 0
                                    || (v488 = v831,
                                        *(_DWORD *)v831 = v836[1],
                                        v489 = RtlULongLongAdd(v488, 4uLL, &v831),
                                        v830 = v490,
                                        v480 = v489,
                                        v819 = (SIZE_T)v439,
                                        v816 = (ULONGLONG)v438,
                                        v489 < 0) )
                                  {
                                    v491 = GetProcessHeap();
                                    HeapFree(v491, 0, (LPVOID)v830);
                                    v481 = 0;
                                  }
                                  else
                                  {
                                    *(_QWORD *)(v843 + v490 - 8) = v839;
                                    memcpy_0((void *)v831, (const void *)v837, v836[1]);
                                    v479 = (unsigned __int8 *)Size;
                                    v481 = v843;
                                    v823 = Size;
                                    uAddend[0] = v843;
                                    v819 = (SIZE_T)v439;
                                    v816 = (ULONGLONG)v438;
                                  }
                                }
                                v492 = v480 | 0x10000000;
                                if ( v492 < 0 )
                                {
                                  goto LABEL_641;
                                }
                                v821 = 0LL;
                                if ( v479 )
                                {
                                  v493 = v481;
                                  if ( !v481
                                    || (Src = (void *)(v481 + 8LL),
                                        (v839 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
                                  {
                                    v492 = -805306367;
LABEL_642:
                                    v596 = GetProcessHeap();
                                    HeapFree(v596, 0, v479);
LABEL_643:
                                    v597 = v809;
                                    if ( v809 )
                                    {
                                      v598 = (void *)*((_QWORD *)v809 + 1);
                                      if ( v598 )
                                      {
                                        v599 = GetProcessHeap();
                                        HeapFree(v599, 0, v598);
                                        v597[1] = 0LL;
                                      }
                                      v600 = (void *)v597[3];
                                      if ( v600 )
                                      {
                                        v601 = GetProcessHeap();
                                        HeapFree(v601, 0, v600);
                                        v597[3] = 0LL;
                                      }
                                      v602 = (void *)v597[5];
                                      if ( v602 )
                                      {
                                        v603 = GetProcessHeap();
                                        HeapFree(v603, 0, v602);
                                        v597[5] = 0LL;
                                      }
                                      v604 = GetProcessHeap();
                                      HeapFree(v604, 0, v597);
                                    }
                                    v605 = v813;
                                    if ( v813 )
                                    {
                                      v606 = GetProcessHeap();
                                      HeapFree(v606, 0, v605);
                                    }
                                    v607 = v811;
                                    if ( v811 )
                                    {
                                      v608 = GetProcessHeap();
                                      HeapFree(v608, 0, v607);
                                    }
                                    v609 = v822;
                                    if ( v822 )
                                    {
                                      v610 = (void *)*((_QWORD *)v822 + 1);
                                      if ( v610 )
                                      {
                                        v611 = GetProcessHeap();
                                        HeapFree(v611, 0, v610);
                                        v609[1] = 0LL;
                                      }
                                      v612 = (void *)v609[3];
                                      if ( v612 )
                                      {
                                        v613 = GetProcessHeap();
                                        HeapFree(v613, 0, v612);
                                        v609[3] = 0LL;
                                      }
                                      v614 = (void *)v609[5];
                                      if ( v614 )
                                      {
                                        v615 = GetProcessHeap();
                                        HeapFree(v615, 0, v614);
                                        v609[5] = 0LL;
                                      }
                                      v616 = GetProcessHeap();
                                      HeapFree(v616, 0, v609);
                                    }
                                    v617 = v832;
                                    if ( v832 )
                                    {
                                      v618 = GetProcessHeap();
                                      HeapFree(v618, 0, v617);
                                    }
                                    if ( v492 >= 0 )
                                    {
                                      if ( LODWORD(v847[0]) )
                                      {
                                        v619 = (_DWORD *)v847[1];
                                        if ( v847[1] )
                                        {
                                          v833 = v847[1];
                                          if ( RtlULongLongAdd(v847[1], 4uLL, &v833) >= 0 )
                                          {
                                            v622 = (int *)v833;
                                            if ( !*v619 )
                                            {
                                              v622 = 0LL;
                                            }
                                            if ( *v619 == 4 && *v622 >= 0 && v619 && LODWORD(v847[0]) > v621 )
                                            {
                                              dwBytes = (ULONGLONG)v619;
                                              v623 = 0;
                                              while ( RtlULongLongAdd(v620, 4uLL, &dwBytes) >= 0
                                                   && RtlULongLongAdd(dwBytes, v624, &dwBytes) >= 0 )
                                              {
                                                v620 = dwBytes;
                                                v623 += v625;
                                                if ( v623 >= v625 )
                                                {
                                                  RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                                  goto LABEL_680;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_680;
                                  }
                                  v494 = 0;
                                  LOBYTE(v812) = 0;
                                  v495 = 0LL;
                                  if ( v493 )
                                  {
                                    do
                                    {
                                      v494 ^= v479[v495++];
                                    }
                                    while ( v495 < v493 );
                                    LOBYTE(v812) = v494;
                                  }
                                  v496 = v839;
                                  v831 = v839;
                                  v868 = (void *)0xC81ECB17B1B54A58LL;
                                  v810[0] = 0;
                                  v497 = -1;
                                  v498 = v479;
                                  puResult[0] = 0;
                                  v499 = 0;
                                  v500 = uAddend[0] & 7;
                                  if ( (uAddend[0] & 7) != 0 )
                                  {
                                    v501 = 0;
                                    v502 = 0;
                                    uAugend[0] = 0;
                                    v503 = 56;
                                    do
                                    {
                                      v504 = *v498++;
                                      if ( v501 >= 4 )
                                      {
                                        v502 |= v504 << v503;
                                      }
                                      else
                                      {
                                        v499 |= v504 << (v503 - 32);
                                      }
                                      v503 -= 8;
                                      v501 = uAugend[0] + 1;
                                      puResult[0] = v502;
                                      v810[0] = v499;
                                      uAugend[0] = v501;
                                    }
                                    while ( (int)v501 < v500 );
                                    v505 = (_BYTE *)v831;
                                    v499 ^= 0xB17A307A;
                                    v506 = v502 ^ 0x42F6B18D;
                                    pcchLength = (size_t)v498;
                                    v819 = (SIZE_T)v439;
                                    v507 = 0;
                                    v816 = (ULONGLONG)v438;
                                    v508 = v499;
                                    v823 = (ULONGLONG)v479;
                                    v509 = v506;
                                    do
                                    {
                                      v833 = (ULONGLONG)(v505 + 1);
                                      if ( v507 >= 4 )
                                      {
                                        v509 = __ROL4__(v509, 8);
                                        v510 = v509;
                                      }
                                      else
                                      {
                                        v508 = __ROL4__(v508, 8);
                                        v510 = v508;
                                      }
                                      *v505 = v510;
                                      ++v507;
                                      v505 = (_BYTE *)v833;
                                    }
                                    while ( v507 < v500 );
                                    v498 = (unsigned __int8 *)pcchLength;
                                    v496 = v833;
                                    v831 = v833;
                                    v494 = v812;
                                    if ( (unsigned int)v500 <= 4 )
                                    {
                                      v497 = 0;
                                      if ( (unsigned int)v500 >= 4 )
                                      {
                                        goto LABEL_594;
                                      }
                                      v499 = v499 >> (8 * (4 - v500)) << (8 * (4 - v500));
                                    }
                                    else
                                    {
                                      v497 = v506 >> (8 * (8 - v500)) << (8 * (8 - v500));
                                    }
                                    v496 = v831;
                                  }
LABEL_594:
                                  v833 = (unsigned __int64)uAddend[0] >> 3;
                                  if ( v833 )
                                  {
                                    v511 = v833;
                                    v512 = (_BYTE *)(v496 + 7);
                                    v513 = v810[0];
                                    v514 = v498 + 2;
                                    v515 = WORD2(v868);
                                    LODWORD(ullAddend) = 19032;
                                    uAugend[0] = WORD1(v868);
                                    v827[0] = HIWORD(v868);
                                    v516 = puResult[0];
                                    do
                                    {
                                      v517 = v514[1] | ((*v514 | ((*(v514 - 1) | (*(v514 - 2) << 8)) << 8)) << 8);
                                      v518 = v514[5] | ((v514[4] | ((v514[3] | (v514[2] << 8)) << 8)) << 8);
                                      v833 = (ULONGLONG)(v514 + 8);
                                      v519 = v518 ^ v497;
                                      v520 = v499 ^ v517 ^ (v519 - 19032);
                                      v521 = __ROR4__(v520, 15);
                                      v522 = HIDWORD(v868) ^ v520;
                                      v523 = (__ROR4__(v522, 7) + WORD1(v868) * v521) ^ v519;
                                      v524 = (v515 * __ROR4__(v523 - 1313519016, 9) - __ROR4__(v523, 10)) ^ v522;
                                      v525 = (__ROL4__(v524, 5) + HIWORD(v868) * __ROL4__(v515 ^ v524, 4)) ^ v523;
                                      v526 = (HIDWORD(v868) - (v525 ^ 0xB1B54A58)) ^ v524;
                                      v527 = (WORD1(v868) * (v526 - 19032) - (v526 >> 6)) ^ v525;
                                      v528 = (19032 * (v515 ^ __ROR4__(v527, 15))) ^ v526;
                                      v529 = (v515 * (HIWORD(v868) + __ROR4__(~v528, 3))) ^ v527;
                                      v530 = (v529 - 19032 - HIDWORD(v868)) ^ v528;
                                      v531 = (uAugend[0] * (v827[0] ^ v530)) ^ __ROR4__(v530, 10) ^ v529;
                                      v532 = __ROR4__(v531, 3) ^ (v515 * __ROL4__(v531 ^ 0x4A58, 6)) ^ v530;
                                      v533 = (19032 * (__ROR4__(v532, 15) - HIWORD(v868))) ^ v531;
                                      v534 = (v533 >> 15) ^ (19032 * __ROL4__(v533 - v515, 3)) ^ (v533 >> 1) ^ (19032 * (HIWORD(v868) ^ v533)) ^ v532;
                                      v535 = (WORD1(v868) * (v534 - v515) - (v534 >> 13)) ^ v533;
                                      v536 = __ROR4__(v535, 11) ^ (v515 * __ROR4__(-1313519016 - v535, 9)) ^ v534;
                                      v537 = (v536 + 1313519016 - HIWORD(v868)) ^ v535;
                                      v538 = (19032 * (uAugend[0] ^ v537) - __ROR4__(v537, 7)) ^ v536;
                                      v539 = (WORD1(v868) * __ROL4__(HIWORD(v868) ^ v538, 4) - __ROR4__(v538, 16)) ^ v537;
                                      v540 = (__ROR4__(v539, 4) + v515 * __ROR4__(-1313519016 - v539, 10)) ^ v538;
                                      v541 = __ROR4__(v540, 9) ^ (HIWORD(v868) * __ROR4__(v540 + 1313519016, 4)) ^ v539;
                                      v542 = (19032 * __ROL4__(v541 ^ HIDWORD(v868), 8) - __ROL4__(v541, 2)) ^ v540;
                                      v543 = (WORD1(v868) * __ROR4__(HIDWORD(v868) - v542, 11) - __ROR4__(v542, 12)) ^ v541;
                                      v544 = (v543 >> 8) ^ (v515 * (WORD1(v868) ^ v543)) ^ v542;
                                      v514 = (unsigned __int8 *)v833;
                                      v545 = v544 ^ HIDWORD(v868) ^ v543 ^ 0xB1B54A58;
                                      v546 = v513 ^ v544;
                                      *(v512 - 4) = v546;
                                      v547 = v516 ^ v545;
                                      *v512 = v547;
                                      v513 = v517;
                                      v548 = __ROR4__(v546, 8);
                                      v516 = v518;
                                      *(v512 - 5) = v548;
                                      v512 += 8;
                                      v549 = __ROR4__(v547, 8);
                                      *(v512 - 9) = v549;
                                      v550 = __ROR4__(v548, 8);
                                      *(v512 - 14) = v550;
                                      v551 = __ROR4__(v549, 8);
                                      *(v512 - 10) = v551;
                                      v552 = __ROR4__(v550, 8);
                                      v553 = __ROR4__(v551, 8);
                                      *(v512 - 15) = v552;
                                      *(v512 - 11) = v553;
                                      v497 = __ROR4__(v553, 8);
                                      v499 = __ROR4__(v552, 8);
                                      --v511;
                                    }
                                    while ( v511 );
                                    v494 = v812;
                                    v4 = v806;
                                    v438 = (void *)v816;
                                    v439 = (void *)v819;
                                    v479 = (unsigned __int8 *)v823;
                                  }
                                  v554 = (const void *)v839;
                                  *(_QWORD *)(v839 + uAddend[0]) = v494;
                                  v865 = 160LL;
                                  v555 = GetProcessHeap();
                                  v556 = (unsigned int *)HeapAlloc(v555, 8u, 0x30uLL);
                                  v557 = 0LL;
                                  if ( v556 )
                                  {
                                    *v556 = (unsigned int)Src;
                                    v569 = GetProcessHeap();
                                    v570 = HeapAlloc(v569, 8u, (unsigned int)Src);
                                    if ( v570 )
                                    {
                                      *((_QWORD *)v556 + 1) = v570;
                                      memcpy_0(v570, v554, (unsigned int)Src);
                                      v556[4] = 160;
                                      v571 = GetProcessHeap();
                                      v572 = HeapAlloc(v571, 8u, 0xA0uLL);
                                      if ( v572 )
                                      {
                                        *((_QWORD *)v556 + 3) = v572;
                                        *v572 = xmmword_180549BE0[0];
                                        v572[1] = xmmword_180549BE0[1];
                                        v572[2] = xmmword_180549BE0[2];
                                        v572[3] = xmmword_180549BE0[3];
                                        v572[4] = xmmword_180549BE0[4];
                                        v572[5] = xmmword_180549BE0[5];
                                        v572[6] = xmmword_180549BE0[6];
                                        v572[7] = xmmword_180549BE0[7];
                                        v572[8] = xmmword_180549BE0[8];
                                        v572[9] = xmmword_180549BE0[9];
                                        v556[8] = 8;
                                        v573 = GetProcessHeap();
                                        v574 = HeapAlloc(v573, 8u, 8uLL);
                                        v558 = 0;
                                        if ( v574 )
                                        {
                                          *((_QWORD *)v556 + 5) = v574;
                                          *v574 = qword_180549BD0;
                                          v821 = 0LL;
LABEL_601:
                                          v809 = v556;
                                          v559 = GetProcessHeap();
                                          HeapFree(v559, 0, (LPVOID)v839);
                                          v560 = v821;
                                          if ( v821 )
                                          {
                                            v833 = *(_QWORD *)(v821 + 8);
                                            if ( v833 )
                                            {
                                              v561 = GetProcessHeap();
                                              HeapFree(v561, 0, (LPVOID)v833);
                                              v560 = v821;
                                              *(_QWORD *)(v821 + 8) = 0LL;
                                            }
                                            v833 = *(_QWORD *)(v560 + 24);
                                            if ( v833 )
                                            {
                                              v562 = GetProcessHeap();
                                              HeapFree(v562, 0, (LPVOID)v833);
                                              v560 = v821;
                                              *(_QWORD *)(v821 + 24) = 0LL;
                                            }
                                            v833 = *(_QWORD *)(v560 + 40);
                                            if ( v833 )
                                            {
                                              v563 = GetProcessHeap();
                                              HeapFree(v563, 0, (LPVOID)v833);
                                              *(_QWORD *)(v821 + 40) = 0LL;
                                            }
                                            v564 = GetProcessHeap();
                                            HeapFree(v564, 0, (LPVOID)v821);
                                            v809 = v556;
                                          }
                                          v492 = v558 | 0x10000000;
                                          if ( v492 < 0 )
                                          {
                                            goto LABEL_641;
                                          }
                                          v565 = *v556;
                                          v831 = (ULONGLONG)v556;
                                          v810[0] = 4;
                                          v566 = RtlUIntAdd(4u, v565, v810);
                                          if ( v566 >= 0 )
                                          {
                                            v566 = RtlUIntAdd(v810[0], v567, v810);
                                            if ( v566 >= 0 )
                                            {
                                              v566 = RtlUIntAdd(v810[0], v556[4], v810);
                                              if ( v566 >= 0 )
                                              {
                                                v566 = RtlUIntAdd(v810[0], v568, v810);
                                                if ( v566 >= 0 )
                                                {
                                                  v566 = RtlUIntAdd(v810[0], v556[8], v810);
                                                  if ( v566 >= 0 )
                                                  {
                                                    puResult[0] = v810[0];
                                                    v579 = v810[0];
                                                    v580 = GetProcessHeap();
                                                    v581 = HeapAlloc(v580, 8u, v579);
                                                    Src = v581;
                                                    if ( !v581 )
                                                    {
                                                      goto LABEL_715;
                                                    }
                                                    lpMem = v581;
                                                    *v581 = *(_DWORD *)v831;
                                                    v582 = RtlULongLongAdd((ULONGLONG)v581, 4uLL, (ULONGLONG *)&lpMem);
                                                    v816 = v584;
                                                    v556 = (unsigned int *)v583;
                                                    v809 = v583;
                                                    v566 = v582;
                                                    if ( v582 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    memcpy_0(lpMem, v583[1], *(unsigned int *)v583);
                                                    v566 = RtlULongLongAdd((ULONGLONG)lpMem, *v556, (ULONGLONG *)&lpMem);
                                                    v816 = (ULONGLONG)Src;
                                                    v809 = v556;
                                                    if ( v566 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v585 = lpMem;
                                                    *(_DWORD *)lpMem = v556[4];
                                                    v586 = RtlULongLongAdd((ULONGLONG)v585, 4uLL, (ULONGLONG *)&lpMem);
                                                    v816 = v587;
                                                    v566 = v586;
                                                    v809 = v556;
                                                    if ( v586 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    memcpy_0(lpMem, *((const void **)v556 + 3), v556[4]);
                                                    v566 = RtlULongLongAdd(
                                                             (ULONGLONG)lpMem,
                                                             v556[4],
                                                             (ULONGLONG *)&lpMem);
                                                    v816 = (ULONGLONG)Src;
                                                    v809 = v556;
                                                    if ( v566 < 0 )
                                                    {
                                                      goto LABEL_636;
                                                    }
                                                    v588 = lpMem;
                                                    *(_DWORD *)lpMem = v556[8];
                                                    v589 = RtlULongLongAdd((ULONGLONG)v588, 4uLL, (ULONGLONG *)&lpMem);
                                                    v816 = v590;
                                                    v566 = v589;
                                                    v809 = v556;
                                                    if ( v589 < 0
                                                      || (memcpy_0(lpMem, *((const void **)v556 + 5), v556[8]),
                                                          v566 = RtlULongLongAdd(
                                                                   (ULONGLONG)lpMem,
                                                                   v556[8],
                                                                   (ULONGLONG *)&lpMem),
                                                          v809 = v556,
                                                          v816 = (ULONGLONG)Src,
                                                          v566 < 0) )
                                                    {
LABEL_636:
                                                      v591 = GetProcessHeap();
                                                      HeapFree(v591, 0, (LPVOID)v816);
                                                    }
                                                    else
                                                    {
                                                      v813 = Src;
                                                      v818 = puResult[0];
                                                      v809 = v556;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v492 = v566 | 0x10000000;
                                          if ( v492 < 0 )
                                          {
                                            goto LABEL_641;
                                          }
                                          v846 = 8;
                                          v592 = RtlUIntAdd(8u, v814[0], &v846);
                                          v492 = v592 | 0x10000000;
                                          if ( v592 < 0 )
                                          {
                                            goto LABEL_641;
                                          }
                                          v595 = (v846 + 7) & 0xFFFFFFF8;
                                          if ( v595 < v846 )
                                          {
                                            v492 = -1073741675;
                                            goto LABEL_641;
                                          }
                                          v849 = (v846 + 7) & 0xFFFFFFF8;
                                          v813 = v594;
                                          v809 = v556;
                                          v492 = RtlUIntAdd(v595, v593, &v849);
                                          if ( v492 < 0 )
                                          {
                                            goto LABEL_641;
                                          }
                                          v809 = v556;
                                          v813 = v632;
                                          if ( !v837 )
                                          {
                                            goto LABEL_692;
                                          }
                                          v809 = v556;
                                          v813 = v632;
                                          if ( v836[0] <= 1 )
                                          {
                                            goto LABEL_692;
                                          }
                                          v633 = (UINT *)v837;
                                          dwBytes = v837;
                                          do
                                          {
                                            v814[0] = *v633;
                                            v492 = RtlULongLongAdd((ULONGLONG)v633, 4uLL, &dwBytes);
                                            if ( v492 < 0 )
                                            {
                                              goto LABEL_641;
                                            }
                                            v492 = RtlULongLongAdd(dwBytes, v814[0], &dwBytes);
                                            if ( v492 < 0 )
                                            {
                                              goto LABEL_641;
                                            }
                                            v633 = (UINT *)dwBytes;
                                          }
                                          while ( v634 + v635 < v634 );
                                          LODWORD(ullAddend) = *(_DWORD *)dwBytes;
                                          v492 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                          if ( v492 < 0 )
                                          {
                                            goto LABEL_641;
                                          }
                                          if ( !v837 || v836[0] <= 2 )
                                          {
LABEL_692:
                                            v492 = -1073741811;
                                            goto LABEL_641;
                                          }
                                          v636 = (UINT *)v837;
                                          dwBytes = v837;
                                          do
                                          {
                                            v814[0] = *v636;
                                            v492 = RtlULongLongAdd((ULONGLONG)v636, 4uLL, &dwBytes);
                                            if ( v492 < 0 )
                                            {
                                              goto LABEL_641;
                                            }
                                            v492 = RtlULongLongAdd(dwBytes, v814[0], &dwBytes);
                                            if ( v492 < 0 )
                                            {
                                              goto LABEL_641;
                                            }
                                            v636 = (UINT *)dwBytes;
                                          }
                                          while ( (unsigned int)(v637 + v638) < 2 );
                                          v492 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                          if ( v492 < 0
                                            || (v810[0] = 4, v492 = RtlUIntAdd(4u, v849, v810), v492 < 0)
                                            || (v492 = RtlUIntAdd(v810[0], v639, v810), v492 < 0)
                                            || (v492 = RtlUIntAdd(v810[0], ullAddend, v810), v492 < 0)
                                            || (v492 = RtlUIntAdd(v810[0], 4u, v810), v492 < 0)
                                            || (v492 = RtlUIntAdd(v810[0], v640, v810), v492 < 0) )
                                          {
LABEL_641:
                                            if ( !v479 )
                                            {
                                              goto LABEL_643;
                                            }
                                            goto LABEL_642;
                                          }
                                          uAugend[1] = v810[0];
                                          if ( v810[0] > 0x400000 )
                                          {
                                            v492 = -2147418113;
                                            goto LABEL_641;
                                          }
                                          lpMem = v556;
                                          v642 = v641;
                                          v643 = v810[0];
                                          v821 = v641;
                                          dwBytes = (ULONGLONG)v479;
                                          *(_QWORD *)v814 = v438;
                                          v868 = v439;
                                          v644 = GetProcessHeap();
                                          v645 = (UINT *)HeapAlloc(v644, 8u, v643);
                                          v815 = (ULONGLONG)v645;
                                          v646 = v645;
                                          if ( !v645 )
                                          {
LABEL_715:
                                            v492 = -805306345;
                                            goto LABEL_641;
                                          }
                                          if ( !v642 )
                                          {
                                            v492 = -2147024809;
                                            v811 = v645;
LABEL_725:
                                            v438 = *(void **)v814;
LABEL_726:
                                            v809 = lpMem;
                                            v813 = (LPVOID)v821;
                                            goto LABEL_641;
                                          }
                                          v857 = v818;
                                          v858 = uAugend[1];
                                          v856[0] = v642;
                                          v856[1] = v645;
                                          v859 = 0;
                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                          {
                                            ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                                            if ( ProcAddress )
                                            {
                                              v651 = ProcAddress(134LL, v856);
                                              v648 = uAugend[1];
                                              v492 = v651 | 0x10000000;
                                              if ( v651 >= 0 )
                                              {
                                                v648 = v858;
                                                v652 = v646;
                                                v653 = lpMem;
                                                v654 = v479;
                                                v655 = (void *)v821;
                                                v656 = v439;
                                                v657 = *(_QWORD *)v814;
                                                uAugend[1] = v858;
LABEL_736:
                                                Src = 0LL;
                                                uAugend[0] = 0;
                                                *(_QWORD *)v827 = v652;
                                                if ( v648 < 4 )
                                                {
                                                  v439 = v656;
                                                  v438 = (void *)v657;
                                                  v479 = v654;
LABEL_738:
                                                  v809 = v653;
LABEL_739:
                                                  v811 = v652;
                                                  v492 = -805306306;
                                                  v813 = v655;
                                                  goto LABEL_641;
                                                }
                                                uAddend[0] = *v652;
                                                v658 = RtlULongLongAdd((ULONGLONG)v652, 4uLL, (ULONGLONG *)v827);
                                                v439 = v868;
                                                v659 = v658;
                                                v438 = *(void **)v814;
                                                v660 = 0LL;
                                                v811 = v661;
                                                v479 = (unsigned __int8 *)v662;
                                                v809 = v653;
                                                v819 = (SIZE_T)v868;
                                                v816 = *(_QWORD *)v814;
                                                v823 = v662;
                                                v813 = v663;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                v664 = RtlUIntAdd(0, 4u, uAugend);
                                                v665 = lpMem;
                                                v659 = v664;
                                                v660 = 0LL;
                                                v811 = v652;
                                                v823 = v666;
                                                v653 = lpMem;
                                                v809 = lpMem;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v813 = v655;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                if ( uAugend[1] - uAugend[0] < uAddend[0] )
                                                {
LABEL_743:
                                                  v809 = v665;
                                                  goto LABEL_739;
                                                }
                                                pcchLength = *(_QWORD *)v827;
                                                v833 = uAddend[0];
                                                v667 = RtlULongLongAdd(
                                                         *(ULONGLONG *)v827,
                                                         uAddend[0],
                                                         (ULONGLONG *)v827);
                                                v653 = lpMem;
                                                v659 = v667;
                                                v660 = 0LL;
                                                v811 = v668;
                                                v809 = lpMem;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v823 = v669;
                                                v813 = v670;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                v659 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                                                v811 = v652;
                                                v660 = 0LL;
                                                v809 = v653;
                                                v823 = v671;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v665 = v653;
                                                v813 = v655;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                if ( uAugend[1] - uAugend[0] < 4 )
                                                {
                                                  goto LABEL_743;
                                                }
                                                v818 = **(_DWORD **)v827;
                                                v659 = RtlULongLongAdd(*(ULONGLONG *)v827, 4uLL, (ULONGLONG *)v827);
                                                v811 = v672;
                                                v660 = 0LL;
                                                v809 = v653;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v823 = v673;
                                                v813 = v674;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                v659 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                v811 = v652;
                                                v660 = 0LL;
                                                v809 = v653;
                                                v823 = v675;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v665 = v653;
                                                v813 = v655;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                if ( uAugend[1] - uAugend[0] < v818 )
                                                {
                                                  goto LABEL_743;
                                                }
                                                v839 = *(_QWORD *)v827;
                                                v830 = v818;
                                                v676 = RtlULongLongAdd(*(ULONGLONG *)v827, v818, (ULONGLONG *)v827);
                                                v653 = lpMem;
                                                v659 = v676;
                                                v660 = 0LL;
                                                v811 = v677;
                                                v809 = lpMem;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v823 = v678;
                                                v813 = v679;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                v659 = RtlUIntAdd(uAugend[0], v818, uAugend);
                                                v811 = v652;
                                                v660 = 0LL;
                                                v809 = v653;
                                                v823 = v680;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v665 = v653;
                                                v813 = v655;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                if ( uAugend[1] - uAugend[0] < 4 )
                                                {
                                                  goto LABEL_743;
                                                }
                                                puResult[0] = **(_DWORD **)v827;
                                                v659 = RtlULongLongAdd(*(ULONGLONG *)v827, 4uLL, (ULONGLONG *)v827);
                                                v811 = v681;
                                                v660 = 0LL;
                                                v809 = v653;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v823 = v682;
                                                v813 = v683;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                v659 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                v811 = v652;
                                                v660 = 0LL;
                                                v809 = v653;
                                                v823 = v684;
                                                v819 = (SIZE_T)v439;
                                                v816 = (ULONGLONG)v438;
                                                v665 = v653;
                                                v813 = v655;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                if ( uAugend[1] - uAugend[0] < puResult[0] )
                                                {
                                                  goto LABEL_743;
                                                }
                                                v659 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                                v660 = 0LL;
                                                v811 = v652;
                                                v809 = lpMem;
                                                v819 = (SIZE_T)v439;
                                                v653 = lpMem;
                                                v816 = (ULONGLONG)v438;
                                                v823 = v685;
                                                v813 = v655;
                                                if ( v659 < 0 )
                                                {
                                                  goto LABEL_786;
                                                }
                                                if ( uAugend[1] != uAugend[0] )
                                                {
                                                  v809 = lpMem;
                                                  goto LABEL_739;
                                                }
                                                if ( puResult[0] + v818 + uAddend[0] + 12LL != uAugend[1] )
                                                {
                                                  v653 = lpMem;
                                                  goto LABEL_738;
                                                }
                                                v686 = GetProcessHeap();
                                                v687 = HeapAlloc(v686, 8u, 0x30uLL);
                                                ullAddend = (ULONGLONG)v687;
                                                if ( !v687 )
                                                {
                                                  v492 = -805306345;
                                                  v479 = (unsigned __int8 *)dwBytes;
                                                  v811 = (LPVOID)v815;
                                                  goto LABEL_726;
                                                }
                                                v659 = 0;
                                                v479 = (unsigned __int8 *)dwBytes;
                                                v688 = lpMem;
                                                v653 = lpMem;
                                                v689 = (void *)v821;
                                                v809 = lpMem;
                                                v813 = (LPVOID)v821;
                                                v823 = dwBytes;
                                                v816 = (ULONGLONG)v438;
                                                v819 = (SIZE_T)v439;
                                                v811 = (LPVOID)v815;
                                                if ( pcchLength )
                                                {
                                                  *(_DWORD *)v687 = uAddend[0];
                                                  v690 = GetProcessHeap();
                                                  v691 = HeapAlloc(v690, 8u, v833);
                                                  if ( !v691 )
                                                  {
                                                    v811 = (LPVOID)v815;
                                                    v813 = (LPVOID)v821;
                                                    v809 = v653;
                                                    v819 = (SIZE_T)v439;
                                                    v816 = (ULONGLONG)v438;
                                                    v823 = (ULONGLONG)v479;
LABEL_774:
                                                    v659 = STATUS_NO_MEMORY;
                                                    v698 = ullAddend;
                                                    v833 = *(_QWORD *)(ullAddend + 8);
                                                    if ( v833 )
                                                    {
                                                      v699 = GetProcessHeap();
                                                      HeapFree(v699, 0, (LPVOID)v833);
                                                      v698 = ullAddend;
                                                      *(_QWORD *)(ullAddend + 8) = 0LL;
                                                    }
                                                    v833 = *(_QWORD *)(v698 + 24);
                                                    if ( v833 )
                                                    {
                                                      v700 = GetProcessHeap();
                                                      HeapFree(v700, 0, (LPVOID)v833);
                                                      v698 = ullAddend;
                                                      *(_QWORD *)(ullAddend + 24) = 0LL;
                                                    }
                                                    v833 = *(_QWORD *)(v698 + 40);
                                                    if ( v833 )
                                                    {
                                                      v701 = GetProcessHeap();
                                                      HeapFree(v701, 0, (LPVOID)v833);
                                                      *(_QWORD *)(ullAddend + 40) = 0LL;
                                                    }
                                                    v702 = GetProcessHeap();
                                                    HeapFree(v702, 0, (LPVOID)ullAddend);
                                                    v660 = (unsigned int *)Src;
                                                    goto LABEL_784;
                                                  }
                                                  *(_QWORD *)(ullAddend + 8) = v691;
                                                  memcpy_0(v691, (const void *)pcchLength, v833);
                                                  v687 = (_QWORD *)ullAddend;
                                                }
                                                else
                                                {
                                                  v811 = (LPVOID)v815;
                                                  *(_DWORD *)v687 = 0;
                                                  v687[1] = 0LL;
                                                  v653 = v688;
                                                  v809 = v688;
                                                  v819 = (SIZE_T)v439;
                                                  v816 = (ULONGLONG)v438;
                                                  v823 = (ULONGLONG)v479;
                                                  v813 = v689;
                                                }
                                                ullAddend = (ULONGLONG)v687;
                                                if ( v839 )
                                                {
                                                  *((_DWORD *)v687 + 4) = v818;
                                                  v692 = GetProcessHeap();
                                                  v693 = HeapAlloc(v692, 8u, v830);
                                                  if ( !v693 )
                                                  {
                                                    goto LABEL_774;
                                                  }
                                                  *(_QWORD *)(ullAddend + 24) = v693;
                                                  v659 = 0;
                                                  memcpy_0(v693, (const void *)v839, v830);
                                                  v687 = (_QWORD *)ullAddend;
                                                  v809 = v653;
                                                  v819 = (SIZE_T)v439;
                                                  v816 = (ULONGLONG)v438;
                                                  v823 = (ULONGLONG)v479;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v687 + 4) = 0;
                                                  v687[3] = 0LL;
                                                }
                                                if ( *(_QWORD *)v827 )
                                                {
                                                  v694 = puResult[0];
                                                  *((_DWORD *)v687 + 8) = puResult[0];
                                                  v695 = v694;
                                                  v833 = v694;
                                                  v696 = GetProcessHeap();
                                                  v697 = HeapAlloc(v696, 8u, v695);
                                                  if ( !v697 )
                                                  {
                                                    goto LABEL_774;
                                                  }
                                                  *(_QWORD *)(ullAddend + 40) = v697;
                                                  v659 = 0;
                                                  memcpy_0(v697, *(const void **)v827, v833);
                                                  v687 = (_QWORD *)ullAddend;
                                                  v809 = v653;
                                                  v819 = (SIZE_T)v439;
                                                  v816 = (ULONGLONG)v438;
                                                  v823 = (ULONGLONG)v479;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v687 + 8) = 0;
                                                  v687[5] = 0LL;
                                                }
                                                v660 = (unsigned int *)v687;
                                                Src = v687;
LABEL_784:
                                                v831 = (ULONGLONG)v813;
                                                v833 = (ULONGLONG)v811;
                                                v839 = (ULONGLONG)v438;
                                                pcchLength = (size_t)v653;
                                                v703 = 0LL;
                                                puResult[0] = v659;
                                                if ( v659 < 0 )
                                                {
                                                  v811 = (LPVOID)v833;
                                                  v809 = v653;
                                                  v822 = 0LL;
                                                  v819 = (SIZE_T)v439;
                                                  v816 = (ULONGLONG)v438;
                                                  v823 = (ULONGLONG)v479;
                                                  if ( v660 )
                                                  {
                                                    v704 = Src;
                                                    v705 = (void *)*((_QWORD *)Src + 1);
                                                    if ( v705 )
                                                    {
                                                      v706 = GetProcessHeap();
                                                      HeapFree(v706, 0, v705);
                                                      v704[1] = 0LL;
                                                    }
                                                    v707 = (void *)v704[3];
                                                    if ( v707 )
                                                    {
                                                      v708 = GetProcessHeap();
                                                      HeapFree(v708, 0, v707);
                                                      v704[3] = 0LL;
                                                    }
                                                    v709 = (void *)v704[5];
                                                    if ( v709 )
                                                    {
                                                      v710 = GetProcessHeap();
                                                      HeapFree(v710, 0, v709);
                                                      v704[5] = 0LL;
                                                    }
                                                    v711 = GetProcessHeap();
                                                    HeapFree(v711, 0, v704);
                                                    v703 = 0LL;
                                                    v653 = (void *)pcchLength;
                                                    v659 = puResult[0];
                                                    v811 = (LPVOID)v833;
                                                    v822 = 0LL;
                                                    v438 = (void *)v839;
                                                    v813 = (LPVOID)v831;
                                                    v809 = (LPVOID)pcchLength;
                                                    v819 = (SIZE_T)v439;
                                                    v816 = v839;
                                                    v823 = (ULONGLONG)v479;
                                                  }
LABEL_787:
                                                  v492 = v659 | 0x10000000;
                                                  if ( v492 < 0 )
                                                  {
                                                    goto LABEL_641;
                                                  }
                                                  if ( !v703 || (pcchLength = *((_QWORD *)v703 + 1)) == 0 || !*v703 )
                                                  {
                                                    v492 = -805306355;
                                                    goto LABEL_641;
                                                  }
                                                  *(_QWORD *)v827 = *v703 - 8LL;
                                                  v712 = v827[0];
                                                  v833 = (ULONGLONG)DirectUI::HAlloc(*(DirectUI **)v827);
                                                  v713 = (DirectUI *)v833;
                                                  if ( !v833 )
                                                  {
                                                    goto LABEL_823;
                                                  }
                                                  v714 = pcchLength;
                                                  v715 = 0;
                                                  lpMem = (LPVOID)0x7F1137FAB69605ELL;
                                                  v716 = v822;
                                                  Src = (void *)(v712 & 7);
                                                  v717 = v833;
                                                  LOBYTE(v812) = 0;
                                                  v815 = pcchLength;
                                                  if ( (v712 & 7) != 0 )
                                                  {
                                                    v835 = 0;
                                                    uAddend[0] = 0;
                                                    v718 = 0;
                                                    v719 = 0;
                                                    v720 = (unsigned __int8 *)v815;
                                                    do
                                                    {
                                                      v721 = *v720++;
                                                      v722 = v838;
                                                      if ( (unsigned int)v719 >= 4 )
                                                      {
                                                        v835 |= v721 << v838;
                                                      }
                                                      else
                                                      {
                                                        v722 = v838;
                                                        v718 |= v721 << (v838 - 32);
                                                      }
                                                      ++v719;
                                                      v838 = v722 - 8;
                                                      v723 = (unsigned int)Src;
                                                    }
                                                    while ( v719 < (int)Src );
                                                    v4 = v806;
                                                    v724 = v835 ^ 0x699A899C;
                                                    v815 = (ULONGLONG)v720;
                                                    v725 = v835 ^ 0x699A899C;
                                                    uAddend[0] = v718;
                                                    v726 = v718 ^ 0x92F65A5;
                                                    v814[0] = 0;
                                                    v727 = v718 ^ 0x92F65A5;
                                                    v713 = (DirectUI *)v833;
                                                    v728 = 0;
                                                    v729 = (_BYTE *)v833;
                                                    v809 = v653;
                                                    v819 = (SIZE_T)v439;
                                                    v816 = (ULONGLONG)v438;
                                                    v823 = (ULONGLONG)v479;
                                                    do
                                                    {
                                                      v830 = (SIZE_T)(v729 + 1);
                                                      if ( v728 >= 4 )
                                                      {
                                                        v725 = __ROL4__(v725, 8);
                                                        v730 = v725;
                                                      }
                                                      else
                                                      {
                                                        v727 = __ROL4__(v727, 8);
                                                        v730 = v727;
                                                      }
                                                      *v729 = v730;
                                                      ++v728;
                                                      v729 = (_BYTE *)v830;
                                                    }
                                                    while ( v728 < (int)v723 );
                                                    v715 = v812;
                                                    v717 = v830;
                                                    v653 = v809;
                                                    if ( v723 > 4 )
                                                    {
                                                      v838 = v724 >> (8 * (8 - (_BYTE)Src)) << (8 * (8 - (_BYTE)Src));
LABEL_814:
                                                      v714 = v815;
                                                      goto LABEL_815;
                                                    }
                                                    v838 = 0;
                                                    if ( v723 >= 4 )
                                                    {
                                                      goto LABEL_814;
                                                    }
                                                    v714 = v815;
                                                    v726 = v726 >> (8 * (4 - (_BYTE)Src)) << (8 * (4 - (_BYTE)Src));
                                                  }
                                                  else
                                                  {
                                                    uAddend[0] = 0;
                                                    v726 = 0;
                                                    v838 = 0;
                                                  }
LABEL_815:
                                                  if ( *(_QWORD *)v827 >> 3 )
                                                  {
                                                    v731 = HIDWORD(lpMem);
                                                    v732 = (_BYTE *)(v717 + 7);
                                                    v733 = uAddend[0];
                                                    v734 = (unsigned __int8 *)(v714 + 2);
                                                    v735 = *(_QWORD *)v827 >> 3;
                                                    v810[0] = 24670;
                                                    v736 = v838;
                                                    v737 = WORD2(lpMem);
                                                    do
                                                    {
                                                      v738 = *(v734 - 1) | (*(v734 - 2) << 8);
                                                      v739 = v734[2] << 8;
                                                      v740 = *v734;
                                                      v734 += 8;
                                                      v741 = *(v734 - 7) | ((v740 | (v738 << 8)) << 8);
                                                      v742 = v741 ^ v726;
                                                      v743 = *(v734 - 3) | ((*(v734 - 4) | ((*(v734 - 5) | v739) << 8)) << 8);
                                                      v744 = v731 ^ v742 ^ v743 ^ v736 ^ 0xAB69605E;
                                                      v745 = (__ROL4__(v744, 10) + v737 * __ROL4__(v744 + 1419157410, 5)) ^ v742;
                                                      v746 = (WORD1(lpMem) * __ROR4__(v745 + v731, 9) - __ROL4__(v745, 2)) ^ v744;
                                                      v747 = (v810[0] * (v746 - v737) - (v746 >> 13)) ^ v745;
                                                      v748 = (HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v747, 6)
                                                            - __ROL4__(v747, 2)) ^ v746;
                                                      v749 = (v731 - (v748 ^ 0xAB69605E)) ^ v747;
                                                      v750 = (WORD1(lpMem) * (v737 ^ v749)) ^ __ROR4__(v749, 6) ^ v748;
                                                      v751 = (__ROL4__(v750, 2) + v810[0] * __ROR4__(v750 + v731, 15)) ^ v749;
                                                      v752 = (HIWORD(lpMem) * __ROR4__(v751 + 1419157410, 14)
                                                            - __ROL4__(v751, 8)) ^ v750;
                                                      v753 = __ROR4__(v752, 10) ^ (v737 * __ROR4__(
                                                                                            v752 ^ 0xAB69605E,
                                                                                            12)) ^ v751;
                                                      v754 = (v753 >> 10) ^ (WORD1(lpMem) * (v753 ^ HIWORD(lpMem))) ^ v752;
                                                      v755 = (HIWORD(lpMem) * (v810[0] + __ROR4__(~v754, 5))) ^ v753;
                                                      v756 = v754 ^ (v755 - HIWORD(lpMem)) ^ 0xAB69605E;
                                                      v757 = ((v756 >> 2) + v737 * __ROL4__(HIWORD(lpMem) ^ v756, 2)) ^ v755;
                                                      v758 = (__ROL4__(v757, 7) + WORD1(lpMem)
                                                                                * __ROR4__(v757 - v731, 6)) ^ v756;
                                                      v759 = (v810[0] * (v737 ^ v758) + __ROR4__(v758, 9)) ^ v757;
                                                      v760 = (__ROL4__(v759, 7)
                                                            + HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v759, 5)) ^ v758;
                                                      v761 = v731 ^ v760 ^ v759 ^ 0xAB69605E;
                                                      v762 = (v737 * (__ROR4__(v761, 3) - WORD1(lpMem))) ^ v760;
                                                      v763 = (v810[0] * __ROR4__(v762 - v731, 1) - __ROR4__(v762, 6)) ^ v761;
                                                      v764 = (__ROL4__(v763, 14)
                                                            + HIWORD(lpMem) * __ROL4__(v763 - 1419157410, 3)) ^ v762;
                                                      v765 = (v737 * __ROL4__(v764 - 1419157410, 15) - __ROR4__(v764, 14)) ^ v763;
                                                      v766 = (v765 >> 3) ^ (WORD1(lpMem) * (v810[0] ^ v765)) ^ v764;
                                                      v767 = v835 ^ v766;
                                                      v835 = v743;
                                                      v768 = v733 ^ __ROL4__(v766, 2) ^ (v810[0]
                                                                                       * __ROL4__(v731 ^ v766, 4));
                                                      v733 = v741;
                                                      v769 = v768 ^ v765;
                                                      *(v732 - 4) = v769;
                                                      *v732 = v767;
                                                      v732 += 8;
                                                      v770 = __ROR4__(v769, 8);
                                                      *(v732 - 13) = v770;
                                                      v771 = __ROR4__(v767, 8);
                                                      *(v732 - 9) = v771;
                                                      v772 = __ROR4__(v770, 8);
                                                      *(v732 - 14) = v772;
                                                      v773 = __ROR4__(v771, 8);
                                                      *(v732 - 10) = v773;
                                                      v774 = __ROR4__(v772, 8);
                                                      v775 = __ROR4__(v773, 8);
                                                      *(v732 - 15) = v774;
                                                      *(v732 - 11) = v775;
                                                      v736 = __ROR4__(v775, 8);
                                                      v726 = __ROR4__(v774, 8);
                                                      --v735;
                                                    }
                                                    while ( v735 );
                                                    v715 = v812;
                                                    v4 = v806;
                                                    v438 = (void *)v816;
                                                    v439 = (void *)v819;
                                                    v479 = (unsigned __int8 *)v823;
                                                    v653 = v809;
                                                    v716 = v822;
                                                    v713 = (DirectUI *)v833;
                                                  }
                                                  for ( i = 0LL; i < *(_QWORD *)v827; ++i )
                                                  {
                                                    v715 ^= *((_BYTE *)v713 + i);
                                                  }
                                                  v777 = v653;
                                                  v778 = v716;
                                                  v833 = (ULONGLONG)v653;
                                                  v809 = v653;
                                                  v779 = v811;
                                                  v868 = v813;
                                                  v822 = v716;
                                                  if ( v715 != *(_QWORD *)(*(_QWORD *)v827 + pcchLength) )
                                                  {
                                                    DirectUI::HFree(v713, v811);
LABEL_823:
                                                    v492 = -805306367;
                                                    v832 = 0LL;
                                                    goto LABEL_641;
                                                  }
                                                  v821 = (ULONGLONG)v713;
                                                  v835 = 0;
                                                  if ( v827[0] < 4 )
                                                  {
                                                    v809 = v777;
LABEL_864:
                                                    v832 = v713;
                                                    v822 = v778;
LABEL_865:
                                                    v782 = STATUS_DATA_ERROR;
                                                    goto LABEL_866;
                                                  }
                                                  LODWORD(ullAddend) = *(_DWORD *)v713;
                                                  v780 = RtlULongLongAdd((ULONGLONG)v713, 4uLL, &v821);
                                                  v781 = (void *)v833;
                                                  v782 = v780;
                                                  v813 = v868;
                                                  v832 = v783;
                                                  v822 = v784;
                                                  v811 = v779;
                                                  v809 = (LPVOID)v833;
                                                  if ( v780 < 0 )
                                                  {
                                                    goto LABEL_866;
                                                  }
                                                  v785 = RtlUIntAdd(0, 4u, &v835);
                                                  v786 = v868;
                                                  v782 = v785;
                                                  v813 = v868;
                                                  v832 = v713;
                                                  v822 = v778;
                                                  v811 = v779;
                                                  v809 = v781;
                                                  if ( v785 < 0 )
                                                  {
                                                    goto LABEL_866;
                                                  }
                                                  if ( v827[0] - v835 < 4 )
                                                  {
                                                    goto LABEL_832;
                                                  }
                                                  puResult[0] = *(_DWORD *)v821;
                                                  v782 = RtlULongLongAdd(v821, 4uLL, &v821);
                                                  v832 = v787;
                                                  v813 = v868;
                                                  v822 = v788;
                                                  v811 = v779;
                                                  v809 = v781;
                                                  if ( v782 < 0 )
                                                  {
                                                    goto LABEL_866;
                                                  }
                                                  v789 = RtlUIntAdd(v835, 4u, &v835);
                                                  v786 = v868;
                                                  v782 = v789;
                                                  v813 = v868;
                                                  v832 = v713;
                                                  v822 = v778;
                                                  v811 = v779;
                                                  v809 = v781;
                                                  if ( v789 < 0 )
                                                  {
                                                    goto LABEL_866;
                                                  }
                                                  if ( v827[0] - v835 < puResult[0] )
                                                  {
LABEL_832:
                                                    v813 = v786;
                                                  }
                                                  else
                                                  {
                                                    v782 = RtlUIntAdd(v835, puResult[0], &v835);
                                                    v832 = v713;
                                                    v813 = v868;
                                                    v822 = v778;
                                                    v811 = v779;
                                                    v809 = v781;
                                                    if ( v782 < 0 )
                                                    {
                                                      goto LABEL_866;
                                                    }
                                                    v819 = puResult[0];
                                                    if ( (unsigned __int64)v713 + v827[0] >= puResult[0] + v821
                                                      && (unsigned __int64)v713 + v827[0] - v821 - puResult[0] < 8 )
                                                    {
                                                      v832 = v713;
                                                      v823 = 0LL;
                                                      v782 = 0;
                                                      v838 = 0;
                                                      v813 = v868;
                                                      v822 = v778;
                                                      v811 = v779;
                                                      v809 = v781;
                                                      if ( !v821 )
                                                      {
                                                        goto LABEL_851;
                                                      }
                                                      v815 = v821;
                                                      v782 = RtlULongLongAdd(v821, puResult[0], &v816);
                                                      v813 = v868;
                                                      v832 = v790;
                                                      v822 = v791;
                                                      v811 = v779;
                                                      v809 = v781;
                                                      if ( v782 >= 0 )
                                                      {
                                                        v792 = v815;
                                                        v813 = v868;
                                                        v832 = v790;
                                                        v822 = v791;
                                                        v811 = v779;
                                                        v809 = v781;
                                                        if ( v815 < v816 )
                                                        {
                                                          v822 = v791;
                                                          v793 = (ULONGLONG)v779;
                                                          v832 = v790;
                                                          v794 = v790;
                                                          v811 = v779;
                                                          v795 = (void *)v833;
                                                          v809 = (LPVOID)v833;
                                                          v813 = v868;
                                                          while ( 1 )
                                                          {
                                                            dwBytes = v793;
                                                            v782 = RtlULongLongAdd(v792, 4uLL, &v833);
                                                            if ( v782 < 0 )
                                                            {
                                                              goto LABEL_866;
                                                            }
                                                            if ( v833 > v816 )
                                                            {
                                                              goto LABEL_855;
                                                            }
                                                            v782 = RtlUIntAdd(4u, *v796, v814);
                                                            if ( v782 < 0 )
                                                            {
                                                              goto LABEL_866;
                                                            }
                                                            v797 = RtlULongLongAdd(v815, v814[0], &v839);
                                                            v811 = v800;
                                                            v782 = v797;
                                                            v832 = v794;
                                                            v822 = v799;
                                                            v809 = v795;
                                                            v813 = v798;
                                                            if ( v797 < 0 )
                                                            {
                                                              goto LABEL_866;
                                                            }
                                                            v792 = v839;
                                                            v815 = v839;
                                                            v832 = v794;
                                                            v822 = v799;
                                                            v809 = v795;
                                                            v813 = v798;
                                                            if ( v839 > v816 )
                                                            {
                                                              v782 = STATUS_INVALID_PARAMETER;
                                                              v811 = (LPVOID)dwBytes;
                                                              goto LABEL_866;
                                                            }
                                                            ++v838;
                                                            v793 = dwBytes;
                                                            v811 = (LPVOID)dwBytes;
                                                            if ( v839 >= v816 )
                                                            {
                                                              v832 = v794;
                                                              v822 = v799;
                                                              v811 = (LPVOID)dwBytes;
                                                              v809 = v795;
                                                              v813 = v798;
                                                              break;
                                                            }
                                                          }
                                                        }
                                                        if ( v792 != v816 )
                                                        {
LABEL_855:
                                                          v782 = STATUS_INVALID_PARAMETER;
                                                          goto LABEL_866;
                                                        }
LABEL_851:
                                                        if ( puResult[0] )
                                                        {
                                                          v801 = GetProcessHeap();
                                                          v802 = v819;
                                                          v782 = 0;
                                                          v803 = HeapAlloc(v801, 8u, v819);
                                                          if ( !v803 )
                                                          {
                                                            v782 = STATUS_NO_MEMORY;
                                                            goto LABEL_866;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v802 = v819;
                                                          v803 = (void *)v823;
                                                        }
                                                        if ( v821 )
                                                        {
                                                          memcpy_0(v803, (const void *)v821, v802);
                                                        }
                                                        LODWORD(v847[0]) = v838;
                                                        v847[1] = (ULONGLONG)v803;
                                                        if ( v782 < 0 || (_DWORD)ullAddend == LODWORD(v847[0]) )
                                                        {
                                                          goto LABEL_866;
                                                        }
                                                        goto LABEL_865;
                                                      }
LABEL_866:
                                                      v492 = v782 | 0x10000000;
                                                      goto LABEL_641;
                                                    }
                                                    v813 = v868;
                                                  }
                                                  v809 = v781;
                                                  v811 = v779;
                                                  goto LABEL_864;
                                                }
                                                v822 = v660;
LABEL_786:
                                                v703 = v660;
                                                goto LABEL_787;
                                              }
                                            }
                                            else
                                            {
                                              LastError = GetLastError();
                                              v492 = LastError;
                                              if ( LastError > 0 )
                                              {
                                                v492 = (unsigned __int16)LastError | 0x80070000;
                                              }
                                              v648 = uAugend[1];
                                              if ( v492 >= 0 )
                                              {
                                                v492 = -2147467259;
                                              }
                                            }
                                          }
                                          else
                                          {
                                            v647 = GetLastError();
                                            v492 = v647;
                                            if ( v647 > 0 )
                                            {
                                              v492 = (unsigned __int16)v647 | 0x80070000;
                                            }
                                            v648 = uAugend[1];
                                            if ( v492 >= 0 )
                                            {
                                              v492 = -2147467259;
                                            }
                                          }
                                          v811 = v646;
                                          if ( v492 == -805306333 )
                                          {
                                            v492 = -2147024774;
                                            goto LABEL_725;
                                          }
                                          v657 = *(_QWORD *)v814;
                                          v652 = v646;
                                          v653 = lpMem;
                                          v656 = v439;
                                          v655 = (void *)v821;
                                          v438 = *(void **)v814;
                                          v809 = lpMem;
                                          v654 = v479;
                                          v813 = (LPVOID)v821;
                                          if ( v492 < 0 )
                                          {
                                            goto LABEL_641;
                                          }
                                          goto LABEL_736;
                                        }
                                      }
                                    }
                                    v558 = -1073741801;
                                    v833 = *((_QWORD *)v556 + 1);
                                    if ( v833 )
                                    {
                                      v575 = GetProcessHeap();
                                      HeapFree(v575, 0, (LPVOID)v833);
                                      *((_QWORD *)v556 + 1) = 0LL;
                                    }
                                    v833 = *((_QWORD *)v556 + 3);
                                    if ( v833 )
                                    {
                                      v576 = GetProcessHeap();
                                      HeapFree(v576, 0, (LPVOID)v833);
                                      *((_QWORD *)v556 + 3) = 0LL;
                                    }
                                    v833 = *((_QWORD *)v556 + 5);
                                    if ( v833 )
                                    {
                                      v577 = GetProcessHeap();
                                      HeapFree(v577, 0, (LPVOID)v833);
                                      *((_QWORD *)v556 + 5) = 0LL;
                                    }
                                    v578 = GetProcessHeap();
                                    HeapFree(v578, 0, v556);
                                    v557 = v821;
                                  }
                                  else
                                  {
                                    v558 = -1073741801;
                                  }
                                  v556 = (unsigned int *)v557;
                                  goto LABEL_601;
                                }
LABEL_680:
                                *(_QWORD *)v836 = 0LL;
                                v3 = (void *)v837;
                                if ( v837 )
                                {
                                  v626 = GetProcessHeap();
                                  HeapFree(v626, 0, v3);
                                  v3 = 0LL;
                                  v837 = 0LL;
                                }
                                v847[0] = 0LL;
                                v627 = (void *)v847[1];
                                if ( v847[1] )
                                {
                                  v628 = GetProcessHeap();
                                  HeapFree(v628, 0, v627);
                                  v847[1] = (ULONGLONG)v3;
                                }
                                if ( v438 )
                                {
                                  v629 = GetProcessHeap();
                                  HeapFree(v629, 0, v438);
                                }
                                if ( v439 )
                                {
                                  v630 = GetProcessHeap();
                                  HeapFree(v630, 0, v439);
                                }
                                goto LABEL_688;
                              }
                            }
                          }
LABEL_461:
                          v4 = -1073741811;
                          goto LABEL_479;
                        }
                      }
LABEL_478:
                      v4 = -1073741789;
                      goto LABEL_479;
                    }
                  }
LABEL_503:
                  v1 = 0;
                  goto LABEL_504;
                }
                v102 = 0;
                LOBYTE(v812) = 0;
                v103 = 0LL;
                if ( v98 )
                {
                  do
                  {
                    v102 ^= *((_BYTE *)v76 + v103++);
                  }
                  while ( v103 < v98 );
                  LOBYTE(v812) = v102;
                }
                v104 = v101;
                v815 = v101;
                v105 = -1;
                v868 = (void *)0xC81ECB17B1B54A58LL;
                LODWORD(v806) = 0;
                v106 = (unsigned __int8 *)v76;
                puResult[0] = 0;
                v107 = v818 & 7;
                if ( (v818 & 7) != 0 )
                {
                  v108 = 0;
                  v109 = 56;
                  v110 = 0;
                  v111 = uAugend[0];
                  do
                  {
                    v112 = *v106++;
                    uAugend[0] = v112;
                    if ( v110 >= 4 )
                    {
                      uAugend[0] <<= v109;
                      v108 |= uAugend[0];
                    }
                    else
                    {
                      uAugend[0] <<= v109 - 32;
                      v100 |= uAugend[0];
                    }
                    ++v110;
                    LODWORD(v806) = v108;
                    v109 -= 8;
                    puResult[0] = v100;
                  }
                  while ( (int)v110 < (int)v107 );
                  v100 ^= 0xB17A307A;
                  uAugend[0] = v111;
                  v113 = (_BYTE *)v815;
                  v114 = v108 ^ 0x42F6B18D;
                  v813 = v76;
                  v827[0] = 0;
                  v115 = v100;
                  v102 = v812;
                  v116 = v114;
                  v117 = 0;
                  v830 = (SIZE_T)v106;
                  v819 = (SIZE_T)v6;
                  v823 = (ULONGLONG)v5;
                  v816 = (ULONGLONG)v31;
                  do
                  {
                    pcchLength = (size_t)(v113 + 1);
                    if ( v117 >= 4 )
                    {
                      v116 = __ROL4__(v116, 8);
                      v118 = v116;
                    }
                    else
                    {
                      v115 = __ROL4__(v115, 8);
                      v118 = v115;
                    }
                    *v113 = v118;
                    ++v117;
                    v113 = (_BYTE *)pcchLength;
                  }
                  while ( v117 < (int)v107 );
                  v76 = v813;
                  v104 = pcchLength;
                  v106 = (unsigned __int8 *)v830;
                  v815 = pcchLength;
                  if ( v107 <= 4 )
                  {
                    v105 = 0;
                    if ( v107 < 4 )
                    {
                      v100 = v100 >> (8 * (4 - v107)) << (8 * (4 - v107));
                      v104 = v815;
                    }
                  }
                  else
                  {
                    v105 = v114 >> (8 * (8 - v107)) << (8 * (8 - v107));
                    v104 = pcchLength;
                  }
                }
                v119 = v818;
                pcchLength = (unsigned __int64)v818 >> 3;
                if ( pcchLength )
                {
                  v120 = pcchLength;
                  v121 = (_BYTE *)(v104 + 7);
                  v122 = puResult[0];
                  v123 = v106 + 2;
                  v124 = WORD2(v868);
                  v827[0] = 19032;
                  LODWORD(ullAddend) = WORD1(v868);
                  v125 = v806;
                  do
                  {
                    v126 = v123[1] | ((*v123 | ((*(v123 - 1) | (*(v123 - 2) << 8)) << 8)) << 8);
                    v127 = v123[5] | ((v123[4] | ((v123[3] | (v123[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v123 + 8);
                    v128 = v127 ^ v105;
                    v129 = v100 ^ v126 ^ (v128 - 19032);
                    v130 = __ROR4__(v129, 15);
                    v131 = HIDWORD(v868) ^ v129;
                    v132 = (__ROR4__(v131, 7) + WORD1(v868) * v130) ^ v128;
                    v133 = (v124 * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10)) ^ v131;
                    v134 = (__ROL4__(v133, 5) + HIWORD(v868) * __ROL4__(v133 ^ v124, 4)) ^ v132;
                    v135 = (HIDWORD(v868) - (v134 ^ 0xB1B54A58)) ^ v133;
                    v136 = (WORD1(v868) * (v135 - 19032) - (v135 >> 6)) ^ v134;
                    v137 = (19032 * (v124 ^ __ROR4__(v136, 15))) ^ v135;
                    v138 = (v124 * (HIWORD(v868) + __ROR4__(~v137, 3))) ^ v136;
                    v139 = (v138 - 19032 - HIDWORD(v868)) ^ v137;
                    v140 = (ullAddend * (v139 ^ HIWORD(v868))) ^ __ROR4__(v139, 10) ^ v138;
                    v141 = __ROR4__(v140, 3) ^ (v124 * __ROL4__(v140 ^ 0x4A58, 6)) ^ v139;
                    v142 = (19032 * (__ROR4__(v141, 15) - HIWORD(v868))) ^ v140;
                    v143 = (v142 >> 15) ^ (19032 * __ROL4__(v142 - v124, 3)) ^ (v142 >> 1) ^ (19032
                                                                                            * (v142 ^ HIWORD(v868))) ^ v141;
                    v144 = (WORD1(v868) * (v143 - v124) - (v143 >> 13)) ^ v142;
                    v145 = __ROR4__(v144, 11) ^ (v124 * __ROR4__(-1313519016 - v144, 9)) ^ v143;
                    v146 = (v145 + 1313519016 - HIWORD(v868)) ^ v144;
                    v147 = (19032 * (v146 ^ WORD1(v868)) - __ROR4__(v146, 7)) ^ v145;
                    v148 = (WORD1(v868) * __ROL4__(v147 ^ HIWORD(v868), 4) - __ROR4__(v147, 16)) ^ v146;
                    v149 = (__ROR4__(v148, 4) + v124 * __ROR4__(-1313519016 - v148, 10)) ^ v147;
                    v150 = __ROR4__(v149, 9) ^ (HIWORD(v868) * __ROR4__(v149 + 1313519016, 4)) ^ v148;
                    v151 = (19032 * __ROL4__(HIDWORD(v868) ^ v150, 8) - __ROL4__(v150, 2)) ^ v149;
                    v152 = (WORD1(v868) * __ROR4__(HIDWORD(v868) - v151, 11) - __ROR4__(v151, 12)) ^ v150;
                    v153 = (v152 >> 8) ^ (v124 * (v152 ^ WORD1(v868))) ^ v151;
                    v123 = (unsigned __int8 *)pcchLength;
                    v154 = v153 ^ 0xB1B54A58;
                    v155 = v122 ^ v153;
                    *(v121 - 4) = v155;
                    v122 = v126;
                    v156 = v125 ^ HIDWORD(v868) ^ v154 ^ v152;
                    v157 = __ROR4__(v155, 8);
                    *v121 = v156;
                    v125 = v127;
                    *(v121 - 5) = v157;
                    v121 += 8;
                    v158 = __ROR4__(v156, 8);
                    *(v121 - 9) = v158;
                    v159 = __ROR4__(v157, 8);
                    *(v121 - 14) = v159;
                    v160 = __ROR4__(v158, 8);
                    *(v121 - 10) = v160;
                    v161 = __ROR4__(v159, 8);
                    v162 = __ROR4__(v160, 8);
                    *(v121 - 15) = v161;
                    *(v121 - 11) = v162;
                    v105 = __ROR4__(v162, 8);
                    v100 = __ROR4__(v161, 8);
                    --v120;
                  }
                  while ( v120 );
                  v102 = v812;
                  v5 = (void *)v823;
                  v6 = (void *)v819;
                  v31 = (void *)v816;
                  v76 = v813;
                  v119 = v818;
                }
                puResult[0] = uAugend[0];
                *(_QWORD *)((char *)Src + v119) = v102;
                v864 = 8LL;
                v866 = 160LL;
                v163 = GetProcessHeap();
                v164 = HeapAlloc(v163, 8u, 0x30uLL);
                lpMem = v164;
                if ( !v164 )
                {
                  v165 = -1073741801;
                  v166 = 0LL;
LABEL_192:
                  v813 = v76;
                  *(_QWORD *)v814 = v166;
                  v185 = GetProcessHeap();
                  HeapFree(v185, 0, Src);
                  v186 = v821;
                  if ( v821 )
                  {
                    pcchLength = *(_QWORD *)(v821 + 8);
                    if ( pcchLength )
                    {
                      v187 = GetProcessHeap();
                      HeapFree(v187, 0, (LPVOID)pcchLength);
                      v186 = v821;
                      *(_QWORD *)(v821 + 8) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v186 + 24);
                    if ( pcchLength )
                    {
                      v188 = GetProcessHeap();
                      HeapFree(v188, 0, (LPVOID)pcchLength);
                      v186 = v821;
                      *(_QWORD *)(v821 + 24) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v186 + 40);
                    if ( pcchLength )
                    {
                      v189 = GetProcessHeap();
                      HeapFree(v189, 0, (LPVOID)pcchLength);
                      *(_QWORD *)(v821 + 40) = 0LL;
                    }
                    v190 = GetProcessHeap();
                    HeapFree(v190, 0, (LPVOID)v821);
                    v191 = *(UINT **)v814;
                    v813 = v76;
                  }
                  else
                  {
                    v191 = *(UINT **)v814;
                  }
                  v4 = v165 | 0x10000000;
                  v823 = (ULONGLONG)v76;
                  LODWORD(v806) = v4;
                  v818 = uAugend[0];
                  dwBytes = (ULONGLONG)v191;
                  if ( v4 >= 0 )
                  {
                    v192 = *v191;
                    v815 = (ULONGLONG)v191;
                    uAugend[0] = 4;
                    v195 = RtlUIntAdd(4u, v192, uAugend);
                    if ( v195 >= 0 )
                    {
                      v195 = RtlUIntAdd(uAugend[0], v193, uAugend);
                      if ( v195 >= 0 )
                      {
                        v195 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v196 + 16), uAugend);
                        if ( v195 >= 0 )
                        {
                          v195 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          if ( v195 >= 0 )
                          {
                            v195 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v197 + 32), uAugend);
                            if ( v195 >= 0 )
                            {
                              puResult[0] = uAugend[0];
                              v198 = uAugend[0];
                              v199 = GetProcessHeap();
                              v200 = HeapAlloc(v199, 8u, v198);
                              Src = v200;
                              if ( !v200 )
                              {
LABEL_246:
                                v76 = v813;
                                v4 = -805306345;
                                LODWORD(v806) = -805306345;
                                goto LABEL_247;
                              }
                              lpMem = v200;
                              *v200 = *(_DWORD *)v815;
                              v201 = RtlULongLongAdd((ULONGLONG)v200, 4uLL, (ULONGLONG *)&lpMem);
                              v76 = (_DWORD *)v823;
                              v195 = v201;
                              v819 = v203;
                              *(_QWORD *)v814 = v202;
                              uAugend[0] = v818;
                              v813 = (LPVOID)v823;
                              if ( v201 < 0 )
                              {
                                goto LABEL_216;
                              }
                              memcpy_0(lpMem, v202[1], *(unsigned int *)v202);
                              v195 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)v815, (ULONGLONG *)&lpMem);
                              v819 = (SIZE_T)Src;
                              *(_QWORD *)v814 = v204;
                              uAugend[0] = v818;
                              v813 = v76;
                              if ( v195 < 0 )
                              {
                                goto LABEL_216;
                              }
                              v205 = lpMem;
                              *(_DWORD *)lpMem = *(_DWORD *)(v204 + 16);
                              v195 = RtlULongLongAdd((ULONGLONG)v205, 4uLL, (ULONGLONG *)&lpMem);
                              v819 = v207;
                              *(_QWORD *)v814 = v206;
                              uAugend[0] = v818;
                              v813 = v76;
                              if ( v195 < 0 )
                              {
                                goto LABEL_216;
                              }
                              memcpy_0(lpMem, *(const void **)(v206 + 24), *(unsigned int *)(v206 + 16));
                              v195 = RtlULongLongAdd(
                                       (ULONGLONG)lpMem,
                                       *(unsigned int *)(v815 + 16),
                                       (ULONGLONG *)&lpMem);
                              v819 = (SIZE_T)Src;
                              *(_QWORD *)v814 = v208;
                              uAugend[0] = v818;
                              v813 = v76;
                              if ( v195 < 0 )
                              {
                                goto LABEL_216;
                              }
                              v209 = lpMem;
                              *(_DWORD *)lpMem = *(_DWORD *)(v208 + 32);
                              v195 = RtlULongLongAdd((ULONGLONG)v209, 4uLL, (ULONGLONG *)&lpMem);
                              v819 = v211;
                              *(_QWORD *)v814 = v210;
                              uAugend[0] = v818;
                              v813 = v76;
                              if ( v195 < 0
                                || (memcpy_0(lpMem, *(const void **)(v210 + 40), *(unsigned int *)(v210 + 32)),
                                    v195 = RtlULongLongAdd(
                                             (ULONGLONG)lpMem,
                                             *(unsigned int *)(v815 + 32),
                                             (ULONGLONG *)&lpMem),
                                    v194 = v818,
                                    v819 = (SIZE_T)Src,
                                    *(_QWORD *)v814 = dwBytes,
                                    uAugend[0] = v818,
                                    v813 = v76,
                                    v195 < 0) )
                              {
LABEL_216:
                                v212 = GetProcessHeap();
                                HeapFree(v212, 0, (LPVOID)v819);
                                v194 = uAugend[0];
                              }
                              else
                              {
                                v809 = Src;
                                uAddend[0] = puResult[0];
                                *(_QWORD *)v814 = dwBytes;
                                v813 = v76;
                              }
                            }
                          }
                        }
                      }
                    }
                    v4 = v195 | 0x10000000;
                    LODWORD(v806) = v4;
                    if ( v4 >= 0 )
                    {
                      v845 = 8;
                      v213 = RtlUIntAdd(8u, v194, &v845);
                      v4 = v213 | 0x10000000;
                      LODWORD(v806) = v213 | 0x10000000;
                      if ( v213 >= 0 )
                      {
                        v217 = (v845 + 7) & 0xFFFFFFF8;
                        if ( v217 < v845 )
                        {
                          v4 = -1073741675;
LABEL_350:
                          LODWORD(v806) = v4;
                          goto LABEL_247;
                        }
                        v848 = (v845 + 7) & 0xFFFFFFF8;
                        v809 = v216;
                        *(_QWORD *)v814 = v215;
                        LODWORD(v806) = RtlUIntAdd(v217, v214, &v848);
                        v4 = v806;
                        if ( (v806 & 0x80000000) != 0LL )
                        {
                          goto LABEL_247;
                        }
                        *(_QWORD *)v814 = v218;
                        v809 = v219;
                        if ( !ullAugend || (*(_QWORD *)v814 = v218, v809 = v219, v828[0] <= 1) )
                        {
LABEL_224:
                          v4 = -1073741811;
                          goto LABEL_350;
                        }
                        v220 = (_DWORD *)ullAugend;
                        dwBytes = ullAugend;
                        puResult[0] = 0;
                        v813 = v76;
                        do
                        {
                          LODWORD(ullAddend) = *v220;
                          LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v220, 4uLL, &dwBytes);
                          v4 = v806;
                          if ( (v806 & 0x80000000) != 0LL )
                          {
                            goto LABEL_247;
                          }
                          LODWORD(v806) = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &dwBytes);
                          v4 = v806;
                          if ( (v806 & 0x80000000) != 0LL )
                          {
                            goto LABEL_247;
                          }
                          v220 = (_DWORD *)dwBytes;
                          puResult[0] += v221;
                        }
                        while ( puResult[0] < v221 );
                        v827[0] = *(_DWORD *)dwBytes;
                        LODWORD(v806) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                        v4 = v806;
                        if ( (v806 & 0x80000000) == 0LL )
                        {
                          if ( !ullAugend || v828[0] <= 2 )
                          {
                            goto LABEL_224;
                          }
                          v222 = (_DWORD *)ullAugend;
                          dwBytes = ullAugend;
                          puResult[0] = 0;
                          do
                          {
                            LODWORD(ullAddend) = *v222;
                            LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v222, 4uLL, &dwBytes);
                            v4 = v806;
                            if ( (v806 & 0x80000000) != 0LL )
                            {
                              goto LABEL_247;
                            }
                            LODWORD(v806) = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &dwBytes);
                            v4 = v806;
                            if ( (v806 & 0x80000000) != 0LL )
                            {
                              goto LABEL_247;
                            }
                            v222 = (_DWORD *)dwBytes;
                            puResult[0] += v223;
                          }
                          while ( puResult[0] < 2 );
                          LODWORD(v806) = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                          v4 = v806;
                          if ( (v806 & 0x80000000) == 0LL )
                          {
                            uAugend[0] = 4;
                            LODWORD(v806) = RtlUIntAdd(4u, v848, uAugend);
                            v4 = v806;
                            if ( (v806 & 0x80000000) == 0LL )
                            {
                              LODWORD(v806) = RtlUIntAdd(uAugend[0], v224, uAugend);
                              v4 = v806;
                              if ( (v806 & 0x80000000) == 0LL )
                              {
                                LODWORD(v806) = RtlUIntAdd(uAugend[0], v827[0], uAugend);
                                v4 = v806;
                                if ( (v806 & 0x80000000) == 0LL )
                                {
                                  LODWORD(v806) = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                  v4 = v806;
                                  if ( (v806 & 0x80000000) == 0LL )
                                  {
                                    LODWORD(v806) = RtlUIntAdd(uAugend[0], v225, uAugend);
                                    v4 = v806;
                                    if ( (v806 & 0x80000000) == 0LL )
                                    {
                                      v810[0] = uAugend[0];
                                      if ( uAugend[0] > 0x400000 )
                                      {
                                        v4 = -2147418113;
                                        goto LABEL_350;
                                      }
                                      v821 = (ULONGLONG)v76;
                                      v228 = v227;
                                      v229 = uAugend[0];
                                      dwBytes = v227;
                                      lpMem = v31;
                                      *(_QWORD *)v827 = v5;
                                      v868 = v6;
                                      ullAddend = v226;
                                      v230 = GetProcessHeap();
                                      v231 = (UINT *)HeapAlloc(v230, 8u, v229);
                                      v815 = (ULONGLONG)v231;
                                      v232 = v231;
                                      if ( !v231 )
                                      {
                                        goto LABEL_246;
                                      }
                                      if ( !v228 )
                                      {
                                        v4 = -2147024809;
                                        v811 = v231;
LABEL_286:
                                        v6 = v868;
LABEL_287:
                                        v76 = (_DWORD *)v821;
                                        *(_QWORD *)v814 = ullAddend;
                                        v809 = (LPVOID)dwBytes;
                                        LODWORD(v806) = v4;
                                        goto LABEL_247;
                                      }
                                      v250 = v810[0];
                                      v861 = uAddend[0];
                                      v862 = v810[0];
                                      v860[0] = v228;
                                      v860[1] = v231;
                                      v863 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                      {
                                        v252 = GetProcAddress(phModule, "NtQuerySystemInformation");
                                        if ( v252 )
                                        {
                                          v254 = v252(134LL, v860);
                                          v810[0] = v250;
                                          v4 = v254 | 0x10000000;
                                          LODWORD(v806) = v254 | 0x10000000;
                                          if ( v254 >= 0 )
                                          {
                                            v255 = v232;
                                            v256 = (void *)dwBytes;
                                            v257 = (_DWORD *)v821;
                                            v258 = *(_QWORD *)v827;
                                            v259 = v868;
                                            v260 = ullAddend;
                                            v810[0] = v862;
                                            v261 = v31;
                                            goto LABEL_297;
                                          }
                                        }
                                        else
                                        {
                                          v253 = GetLastError();
                                          v4 = v253;
                                          if ( v253 > 0 )
                                          {
                                            v4 = (unsigned __int16)v253 | 0x80070000;
                                          }
                                          v810[0] = v250;
                                          if ( v4 >= 0 )
                                          {
                                            v4 = -2147467259;
                                          }
                                          LODWORD(v806) = v4;
                                        }
                                      }
                                      else
                                      {
                                        v251 = GetLastError();
                                        v4 = v251;
                                        if ( v251 > 0 )
                                        {
                                          v4 = (unsigned __int16)v251 | 0x80070000;
                                        }
                                        if ( v4 >= 0 )
                                        {
                                          v4 = -2147467259;
                                        }
                                        LODWORD(v806) = v4;
                                      }
                                      v811 = v232;
                                      if ( v4 == -805306333 )
                                      {
                                        v5 = *(void **)v827;
                                        v4 = -2147024774;
                                        goto LABEL_286;
                                      }
                                      v260 = ullAddend;
                                      v255 = v232;
                                      v259 = v868;
                                      v261 = v31;
                                      v258 = *(_QWORD *)v827;
                                      v6 = v868;
                                      v257 = (_DWORD *)v821;
                                      v5 = *(void **)v827;
                                      v256 = (void *)dwBytes;
                                      v76 = (_DWORD *)v821;
                                      *(_QWORD *)v814 = ullAddend;
                                      v809 = (LPVOID)dwBytes;
                                      if ( v4 < 0 )
                                      {
                                        goto LABEL_247;
                                      }
LABEL_297:
                                      Src = 0LL;
                                      uAugend[0] = 0;
                                      v806 = (ULONGLONG)v255;
                                      if ( v810[0] < 4 )
                                      {
                                        *(_QWORD *)v814 = v260;
                                        v6 = v259;
                                        v5 = (void *)v258;
                                        v31 = v261;
LABEL_299:
                                        v76 = v257;
LABEL_300:
                                        v4 = -805306306;
                                        v811 = v255;
                                        LODWORD(v806) = -805306306;
                                        v809 = v256;
                                        goto LABEL_247;
                                      }
                                      uAddend[0] = *v255;
                                      v262 = RtlULongLongAdd((ULONGLONG)v255, 4uLL, &v806);
                                      v6 = v868;
                                      v263 = v262;
                                      v76 = v264;
                                      v5 = *(void **)v827;
                                      v31 = lpMem;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v811 = v266;
                                      v819 = (SIZE_T)v868;
                                      v823 = *(_QWORD *)v827;
                                      v816 = (ULONGLONG)lpMem;
                                      v813 = v264;
                                      v809 = v267;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      v263 = RtlUIntAdd(0, 4u, uAugend);
                                      v811 = v255;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v257;
                                      v809 = v256;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      if ( v810[0] - uAugend[0] < uAddend[0] )
                                      {
LABEL_304:
                                        *(_QWORD *)v814 = ullAddend;
                                        goto LABEL_299;
                                      }
                                      v839 = v806;
                                      Size = uAddend[0];
                                      v263 = RtlULongLongAdd(v806, uAddend[0], &v806);
                                      v811 = v268;
                                      v76 = v269;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v269;
                                      v809 = v270;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      v263 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                                      v811 = v255;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v271;
                                      v809 = v256;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      if ( v810[0] - uAugend[0] < 4 )
                                      {
LABEL_308:
                                        *(_QWORD *)v814 = ullAddend;
                                        goto LABEL_300;
                                      }
                                      v818 = *(_DWORD *)v806;
                                      v263 = RtlULongLongAdd(v806, 4uLL, &v806);
                                      v811 = v272;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v273;
                                      v809 = v274;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      v263 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                      v811 = v255;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v257;
                                      v809 = v256;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      if ( v810[0] - uAugend[0] < v818 )
                                      {
                                        goto LABEL_304;
                                      }
                                      pcchLength = v806;
                                      v830 = v818;
                                      v263 = RtlULongLongAdd(v806, v818, &v806);
                                      v811 = v275;
                                      v76 = v276;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v276;
                                      v809 = v277;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      v263 = RtlUIntAdd(uAugend[0], v818, uAugend);
                                      v811 = v255;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v278;
                                      v809 = v256;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      if ( v810[0] - uAugend[0] < 4 )
                                      {
                                        goto LABEL_308;
                                      }
                                      puResult[0] = *(_DWORD *)v806;
                                      v263 = RtlULongLongAdd(v806, 4uLL, &v806);
                                      v811 = v279;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v280;
                                      v809 = v281;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      v263 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                      v811 = v255;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v813 = v257;
                                      v809 = v256;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      if ( v810[0] - uAugend[0] < puResult[0] )
                                      {
                                        goto LABEL_304;
                                      }
                                      v263 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                      v811 = v255;
                                      *(_QWORD *)v814 = ullAddend;
                                      v265 = 0LL;
                                      v819 = (SIZE_T)v6;
                                      v823 = (ULONGLONG)v5;
                                      v816 = (ULONGLONG)v31;
                                      v76 = v257;
                                      v813 = v257;
                                      v809 = v256;
                                      if ( v263 < 0 )
                                      {
                                        goto LABEL_346;
                                      }
                                      if ( v810[0] != uAugend[0] || puResult[0] + v818 + uAddend[0] + 12LL != v810[0] )
                                      {
                                        goto LABEL_304;
                                      }
                                      v282 = GetProcessHeap();
                                      v283 = HeapAlloc(v282, 8u, 0x30uLL);
                                      *(_QWORD *)v810 = v283;
                                      if ( !v283 )
                                      {
                                        v4 = -805306345;
                                        v811 = (LPVOID)v815;
                                        goto LABEL_287;
                                      }
                                      v284 = (_DWORD *)v821;
                                      v263 = 0;
                                      v76 = (_DWORD *)v821;
                                      v285 = (void *)dwBytes;
                                      *(_QWORD *)v814 = ullAddend;
                                      v811 = (LPVOID)v815;
                                      v809 = (LPVOID)dwBytes;
                                      v813 = (LPVOID)v821;
                                      v816 = (ULONGLONG)v31;
                                      v823 = (ULONGLONG)v5;
                                      v819 = (SIZE_T)v6;
                                      if ( v839 )
                                      {
                                        *(_DWORD *)v283 = uAddend[0];
                                        v286 = GetProcessHeap();
                                        v287 = HeapAlloc(v286, 8u, Size);
                                        if ( !v287 )
                                        {
                                          v811 = (LPVOID)v815;
                                          *(_QWORD *)v814 = ullAddend;
                                          v809 = (LPVOID)dwBytes;
                                          v819 = (SIZE_T)v6;
                                          v823 = (ULONGLONG)v5;
                                          v816 = (ULONGLONG)v31;
                                          v813 = v76;
LABEL_334:
                                          v263 = STATUS_NO_MEMORY;
                                          v295 = *(_QWORD *)v810;
                                          pcchLength = *(_QWORD *)(*(_QWORD *)v810 + 8LL);
                                          if ( pcchLength )
                                          {
                                            v296 = GetProcessHeap();
                                            HeapFree(v296, 0, (LPVOID)pcchLength);
                                            v295 = *(_QWORD *)v810;
                                            *(_QWORD *)(*(_QWORD *)v810 + 8LL) = 0LL;
                                          }
                                          pcchLength = *(_QWORD *)(v295 + 24);
                                          if ( pcchLength )
                                          {
                                            v297 = GetProcessHeap();
                                            HeapFree(v297, 0, (LPVOID)pcchLength);
                                            v295 = *(_QWORD *)v810;
                                            *(_QWORD *)(*(_QWORD *)v810 + 24LL) = 0LL;
                                          }
                                          pcchLength = *(_QWORD *)(v295 + 40);
                                          if ( pcchLength )
                                          {
                                            v298 = GetProcessHeap();
                                            HeapFree(v298, 0, (LPVOID)pcchLength);
                                            *(_QWORD *)(*(_QWORD *)v810 + 40LL) = 0LL;
                                          }
                                          v299 = GetProcessHeap();
                                          HeapFree(v299, 0, *(LPVOID *)v810);
                                          v265 = (unsigned int *)Src;
                                          goto LABEL_344;
                                        }
                                        *(_QWORD *)(*(_QWORD *)v810 + 8LL) = v287;
                                        memcpy_0(v287, (const void *)v839, Size);
                                        v283 = *(_QWORD **)v810;
                                      }
                                      else
                                      {
                                        v811 = (LPVOID)v815;
                                        v288 = ullAddend;
                                        *(_DWORD *)v283 = 0;
                                        v283[1] = 0LL;
                                        v76 = v284;
                                        *(_QWORD *)v814 = v288;
                                        v819 = (SIZE_T)v6;
                                        v823 = (ULONGLONG)v5;
                                        v816 = (ULONGLONG)v31;
                                        v813 = v284;
                                        v809 = v285;
                                      }
                                      *(_QWORD *)v810 = v283;
                                      if ( pcchLength )
                                      {
                                        *((_DWORD *)v283 + 4) = v818;
                                        v289 = GetProcessHeap();
                                        v290 = HeapAlloc(v289, 8u, v830);
                                        if ( !v290 )
                                        {
                                          goto LABEL_334;
                                        }
                                        *(_QWORD *)(*(_QWORD *)v810 + 24LL) = v290;
                                        v263 = 0;
                                        memcpy_0(v290, (const void *)pcchLength, v830);
                                        v283 = *(_QWORD **)v810;
                                        v819 = (SIZE_T)v6;
                                        v823 = (ULONGLONG)v5;
                                        v816 = (ULONGLONG)v31;
                                        v813 = v76;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v283 + 4) = 0;
                                        v283[3] = 0LL;
                                      }
                                      if ( v806 )
                                      {
                                        v291 = puResult[0];
                                        *((_DWORD *)v283 + 8) = puResult[0];
                                        v292 = v291;
                                        pcchLength = v291;
                                        v293 = GetProcessHeap();
                                        v294 = HeapAlloc(v293, 8u, v292);
                                        if ( !v294 )
                                        {
                                          goto LABEL_334;
                                        }
                                        *(_QWORD *)(*(_QWORD *)v810 + 40LL) = v294;
                                        v263 = 0;
                                        memcpy_0(v294, (const void *)v806, pcchLength);
                                        v283 = *(_QWORD **)v810;
                                        v819 = (SIZE_T)v6;
                                        v823 = (ULONGLONG)v5;
                                        v816 = (ULONGLONG)v31;
                                        v813 = v76;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v283 + 8) = 0;
                                        v283[5] = 0LL;
                                      }
                                      v265 = (unsigned int *)v283;
                                      Src = v283;
LABEL_344:
                                      v830 = *(_QWORD *)v814;
                                      pcchLength = (size_t)v811;
                                      v821 = (ULONGLONG)v809;
                                      dwBytes = (ULONGLONG)v76;
                                      Size = (SIZE_T)v5;
                                      v300 = 0LL;
                                      puResult[0] = v263;
                                      if ( v263 < 0 )
                                      {
                                        v811 = (LPVOID)pcchLength;
                                        *(_QWORD *)v814 = v830;
                                        v822 = 0LL;
                                        v819 = (SIZE_T)v6;
                                        v823 = (ULONGLONG)v5;
                                        v816 = (ULONGLONG)v31;
                                        v813 = v76;
                                        if ( v265 )
                                        {
                                          v301 = Src;
                                          v302 = (void *)*((_QWORD *)Src + 1);
                                          if ( v302 )
                                          {
                                            v303 = GetProcessHeap();
                                            HeapFree(v303, 0, v302);
                                            v301[1] = 0LL;
                                          }
                                          v304 = (void *)v301[3];
                                          if ( v304 )
                                          {
                                            v305 = GetProcessHeap();
                                            HeapFree(v305, 0, v304);
                                            v301[3] = 0LL;
                                          }
                                          v306 = (void *)v301[5];
                                          if ( v306 )
                                          {
                                            v307 = GetProcessHeap();
                                            HeapFree(v307, 0, v306);
                                            v301[5] = 0LL;
                                          }
                                          v308 = GetProcessHeap();
                                          HeapFree(v308, 0, v301);
                                          v300 = 0LL;
                                          v76 = (_DWORD *)dwBytes;
                                          v263 = puResult[0];
                                          v811 = (LPVOID)pcchLength;
                                          *(_QWORD *)v814 = v830;
                                          v822 = 0LL;
                                          v5 = (void *)Size;
                                          v809 = (LPVOID)v821;
                                          v819 = (SIZE_T)v6;
                                          v823 = Size;
                                          v816 = (ULONGLONG)v31;
                                          v813 = (LPVOID)dwBytes;
                                        }
LABEL_347:
                                        v4 = v263 | 0x10000000;
                                        LODWORD(v806) = v4;
                                        if ( v4 < 0 )
                                        {
                                          goto LABEL_247;
                                        }
                                        if ( !v300 || (v839 = *((_QWORD *)v300 + 1)) == 0 || !*v300 )
                                        {
                                          v4 = -805306355;
                                          goto LABEL_350;
                                        }
                                        *(_QWORD *)puResult = *v300 - 8LL;
                                        v309 = puResult[0];
                                        v310 = (UINT *)DirectUI::HAlloc(*(DirectUI **)puResult);
                                        v830 = (SIZE_T)v310;
                                        v311 = 0;
                                        if ( !v310 )
                                        {
LABEL_384:
                                          v832 = 0LL;
                                          v4 = -805306367;
                                          goto LABEL_350;
                                        }
                                        v312 = v839;
                                        v313 = v822;
                                        v314 = (size_t)v310;
                                        pcchLength = v309 & 7;
                                        LOBYTE(v812) = 0;
                                        lpMem = (LPVOID)0x7F1137FAB69605ELL;
                                        v815 = v839;
                                        Src = v310;
                                        if ( (v309 & 7) != 0 )
                                        {
                                          uAugend[0] = 0;
                                          v315 = 0;
                                          v316 = (unsigned __int8 *)v815;
                                          v810[0] = 56;
                                          do
                                          {
                                            v317 = *v316++;
                                            v818 = v317;
                                            v318 = v810[0];
                                            if ( uAugend[0] >= 4 )
                                            {
                                              v818 <<= SLOBYTE(v810[0]);
                                              v315 |= v818;
                                            }
                                            else
                                            {
                                              v818 <<= LOBYTE(v810[0]) - 32;
                                              v311 |= v818;
                                              v318 = v810[0];
                                            }
                                            ++uAugend[0];
                                            v810[0] = v318 - 8;
                                          }
                                          while ( (int)uAugend[0] < (int)pcchLength );
                                          uAddend[0] = v315;
                                          v319 = v315;
                                          LODWORD(v806) = v311;
                                          v310 = (UINT *)v830;
                                          v320 = v311 ^ 0x92F65A5;
                                          v321 = v319 ^ 0x699A899C;
                                          v815 = (ULONGLONG)v316;
                                          LOBYTE(v311) = 0;
                                          v322 = 0;
                                          v323 = v320;
                                          v324 = pcchLength;
                                          LODWORD(ullAddend) = 0;
                                          v325 = (_BYTE *)v830;
                                          v818 = v321;
                                          v819 = (SIZE_T)v6;
                                          v823 = (ULONGLONG)v5;
                                          v816 = (ULONGLONG)v31;
                                          v813 = v76;
                                          do
                                          {
                                            pcchLength = (size_t)(v325 + 1);
                                            if ( v322 >= 4 )
                                            {
                                              v321 = __ROL4__(v321, 8);
                                              v326 = v321;
                                            }
                                            else
                                            {
                                              v323 = __ROL4__(v323, 8);
                                              v326 = v323;
                                            }
                                            *v325 = v326;
                                            ++v322;
                                            v325 = (_BYTE *)pcchLength;
                                          }
                                          while ( v322 < (int)v324 );
                                          v314 = pcchLength;
                                          v313 = v822;
                                          Src = (void *)pcchLength;
                                          if ( v324 > 4 )
                                          {
                                            v314 = (size_t)Src;
                                            v818 = v818 >> (8 * (8 - v324)) << (8 * (8 - v324));
LABEL_375:
                                            v312 = v815;
                                            goto LABEL_376;
                                          }
                                          v818 = 0;
                                          if ( v324 >= 4 )
                                          {
                                            goto LABEL_375;
                                          }
                                          v312 = v815;
                                          v320 = v320 >> (8 * (4 - v324)) << (8 * (4 - v324));
                                          v314 = (size_t)Src;
                                        }
                                        else
                                        {
                                          v320 = 0;
                                          LODWORD(v806) = 0;
                                          uAddend[0] = -1;
                                          v818 = 0;
                                        }
LABEL_376:
                                        if ( *(_QWORD *)puResult >> 3 )
                                        {
                                          v327 = (_BYTE *)(v314 + 7);
                                          v328 = v818;
                                          v329 = (unsigned __int8 *)(v312 + 2);
                                          v330 = uAddend[0];
                                          v331 = HIDWORD(lpMem);
                                          v332 = HIDWORD(lpMem) ^ 0xAB69605E;
                                          v333 = *(_QWORD *)puResult >> 3;
                                          v810[0] = WORD2(lpMem);
                                          LODWORD(ullAddend) = WORD1(lpMem);
                                          uAugend[0] = 24670;
                                          v334 = v806;
                                          do
                                          {
                                            v335 = *(v329 - 1) | (*(v329 - 2) << 8);
                                            v336 = v329[2] << 8;
                                            v337 = *v329;
                                            v329 += 8;
                                            v338 = *(v329 - 7) | ((v337 | (v335 << 8)) << 8);
                                            v339 = v338 ^ v320;
                                            v340 = *(v329 - 3) | ((*(v329 - 4) | ((*(v329 - 5) | v336) << 8)) << 8);
                                            v341 = v332 ^ v339 ^ v340 ^ v328;
                                            v342 = (__ROL4__(v341, 10) + v810[0] * __ROL4__(v341 + 1419157410, 5)) ^ v339;
                                            v343 = (WORD1(lpMem) * __ROR4__(v331 + v342, 9) - __ROL4__(v342, 2)) ^ v341;
                                            v344 = (uAugend[0] * (v343 - v810[0]) - (v343 >> 13)) ^ v342;
                                            v345 = (HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v344, 6) - __ROL4__(v344, 2)) ^ v343;
                                            v346 = (v331 - (v345 ^ 0xAB69605E)) ^ v344;
                                            v347 = (ullAddend * (v810[0] ^ v346)) ^ __ROR4__(v346, 6) ^ v345;
                                            v348 = (__ROL4__(v347, 2) + uAugend[0] * __ROR4__(v331 + v347, 15)) ^ v346;
                                            v349 = (HIWORD(lpMem) * __ROR4__(v348 + 1419157410, 14) - __ROL4__(v348, 8)) ^ v347;
                                            v350 = __ROR4__(v349, 10) ^ (v810[0] * __ROR4__(v349 ^ 0xAB69605E, 12)) ^ v348;
                                            v351 = (v350 >> 10) ^ (WORD1(lpMem) * (HIWORD(lpMem) ^ v350)) ^ v349;
                                            v352 = (HIWORD(lpMem) * (uAugend[0] + __ROR4__(~v351, 5))) ^ v350;
                                            v353 = (v352 - HIWORD(lpMem)) ^ 0xAB69605E ^ v351;
                                            v354 = ((v353 >> 2) + v810[0] * __ROL4__(HIWORD(lpMem) ^ v353, 2)) ^ v352;
                                            v355 = (__ROL4__(v354, 7) + WORD1(lpMem) * __ROR4__(v354 - v331, 6)) ^ v353;
                                            v356 = (uAugend[0] * (v810[0] ^ v355) + __ROR4__(v355, 9)) ^ v354;
                                            v357 = (__ROL4__(v356, 7) + HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v356, 5)) ^ v355;
                                            v358 = v332 ^ v357 ^ v356;
                                            v359 = (v810[0] * (__ROR4__(v358, 3) - WORD1(lpMem))) ^ v357;
                                            v360 = (uAugend[0] * __ROR4__(v359 - v331, 1) - __ROR4__(v359, 6)) ^ v358;
                                            v361 = (__ROL4__(v360, 14) + HIWORD(lpMem) * __ROL4__(v360 - 1419157410, 3)) ^ v359;
                                            v362 = (v810[0] * __ROL4__(v361 - 1419157410, 15) - __ROR4__(v361, 14)) ^ v360;
                                            v363 = (v362 >> 3) ^ (WORD1(lpMem) * (uAugend[0] ^ v362)) ^ v361;
                                            v364 = v363 ^ v331;
                                            v365 = v363;
                                            v366 = v330 ^ v363;
                                            v330 = v340;
                                            v367 = v334 ^ __ROL4__(v365, 2) ^ (uAugend[0] * __ROL4__(v364, 4));
                                            v334 = v338;
                                            v368 = v367 ^ v362;
                                            *(v327 - 4) = v368;
                                            *v327 = v366;
                                            v327 += 8;
                                            v369 = __ROR4__(v368, 8);
                                            *(v327 - 13) = v369;
                                            v370 = __ROR4__(v366, 8);
                                            *(v327 - 9) = v370;
                                            v371 = __ROR4__(v369, 8);
                                            *(v327 - 14) = v371;
                                            v372 = __ROR4__(v370, 8);
                                            *(v327 - 10) = v372;
                                            v373 = __ROR4__(v371, 8);
                                            v374 = __ROR4__(v372, 8);
                                            *(v327 - 15) = v373;
                                            *(v327 - 11) = v374;
                                            v328 = __ROR4__(v374, 8);
                                            v320 = __ROR4__(v373, 8);
                                            --v333;
                                          }
                                          while ( v333 );
                                          LOBYTE(v311) = v812;
                                          v5 = (void *)v823;
                                          v6 = (void *)v819;
                                          v31 = (void *)v816;
                                          v76 = v813;
                                          v313 = v822;
                                          v310 = (UINT *)v830;
                                        }
                                        for ( j = 0LL; j < *(_QWORD *)puResult; ++j )
                                        {
                                          LOBYTE(v311) = *((_BYTE *)v310 + j) ^ v311;
                                        }
                                        dwBytes = *(_QWORD *)v814;
                                        v816 = (ULONGLONG)v809;
                                        lpMem = v76;
                                        ullAddend = (ULONGLONG)v811;
                                        v822 = v313;
                                        if ( (unsigned __int8)v311 != *(_QWORD *)(*(_QWORD *)puResult + v839) )
                                        {
                                          DirectUI::HFree((DirectUI *)v310, v809);
                                          goto LABEL_384;
                                        }
                                        v823 = (ULONGLONG)v310;
                                        v810[0] = 0;
                                        if ( puResult[0] < 4 )
                                        {
                                          v376 = STATUS_DATA_ERROR;
                                          *(_QWORD *)v814 = dwBytes;
                                          v832 = v310;
                                          v822 = v313;
LABEL_429:
                                          v4 = v376 | 0x10000000;
                                          goto LABEL_350;
                                        }
                                        v827[0] = *v310;
                                        v376 = RtlULongLongAdd((ULONGLONG)v310, 4uLL, &v823);
                                        *(_QWORD *)v814 = dwBytes;
                                        v832 = v377;
                                        v822 = v378;
                                        v811 = (LPVOID)ullAddend;
                                        v809 = (LPVOID)v816;
                                        if ( v376 < 0 )
                                        {
                                          goto LABEL_429;
                                        }
                                        v376 = RtlUIntAdd(0, 4u, v810);
                                        v809 = (LPVOID)v816;
                                        v832 = v381;
                                        v822 = v379;
                                        v811 = v380;
                                        *(_QWORD *)v814 = dwBytes;
                                        if ( v376 < 0 )
                                        {
                                          goto LABEL_429;
                                        }
                                        if ( puResult[0] - v810[0] < 4 )
                                        {
                                          v811 = v380;
                                          *(_QWORD *)v814 = dwBytes;
LABEL_394:
                                          v376 = STATUS_DATA_ERROR;
                                          v809 = (LPVOID)v816;
                                          v822 = v379;
                                          v832 = v381;
                                          goto LABEL_429;
                                        }
                                        v818 = *(_DWORD *)v823;
                                        v376 = RtlULongLongAdd(v823, 4uLL, &v823);
                                        v832 = v382;
                                        *(_QWORD *)v814 = dwBytes;
                                        v809 = (LPVOID)v816;
                                        v822 = v383;
                                        v811 = v384;
                                        if ( v376 < 0 )
                                        {
                                          goto LABEL_429;
                                        }
                                        v376 = RtlUIntAdd(v810[0], 4u, v810);
                                        v809 = (LPVOID)v816;
                                        v832 = v381;
                                        v822 = v379;
                                        v811 = v385;
                                        *(_QWORD *)v814 = dwBytes;
                                        if ( v376 < 0 )
                                        {
                                          goto LABEL_429;
                                        }
                                        if ( puResult[0] - v810[0] < v818 )
                                        {
                                          v811 = v385;
                                          *(_QWORD *)v814 = dwBytes;
LABEL_399:
                                          v76 = lpMem;
                                          goto LABEL_394;
                                        }
                                        v376 = RtlUIntAdd(v810[0], v818, v810);
                                        v76 = lpMem;
                                        v809 = (LPVOID)v816;
                                        v832 = v381;
                                        v822 = v379;
                                        v811 = v386;
                                        *(_QWORD *)v814 = dwBytes;
                                        if ( v376 < 0 )
                                        {
                                          goto LABEL_429;
                                        }
                                        if ( (unsigned __int64)v381 + puResult[0] < v818 + v823
                                          || (unsigned __int64)v381 + puResult[0] - v823 - v818 >= 8 )
                                        {
                                          v811 = (LPVOID)ullAddend;
                                          *(_QWORD *)v814 = dwBytes;
                                          goto LABEL_399;
                                        }
                                        v76 = lpMem;
                                        v376 = 0;
                                        v811 = (LPVOID)ullAddend;
                                        v809 = (LPVOID)v816;
                                        *(_QWORD *)v810 = 0LL;
                                        puResult[0] = 0;
                                        v832 = v381;
                                        v822 = v379;
                                        *(_QWORD *)v814 = dwBytes;
                                        v813 = lpMem;
                                        if ( v823 )
                                        {
                                          v815 = v823;
                                          v376 = RtlULongLongAdd(v823, v818, (ULONGLONG *)uAddend);
                                          v813 = lpMem;
                                          v809 = (LPVOID)v816;
                                          v832 = v388;
                                          v822 = v387;
                                          v811 = (LPVOID)ullAddend;
                                          *(_QWORD *)v814 = dwBytes;
                                          if ( v376 < 0 )
                                          {
LABEL_428:
                                            v76 = v813;
                                            goto LABEL_429;
                                          }
                                          v76 = lpMem;
                                          v809 = (LPVOID)v816;
                                          v832 = v388;
                                          v822 = v387;
                                          v811 = (LPVOID)ullAddend;
                                          *(_QWORD *)v814 = dwBytes;
                                          v813 = lpMem;
                                          if ( v815 < *(_QWORD *)uAddend )
                                          {
                                            v811 = (LPVOID)ullAddend;
                                            v389 = v387;
                                            v832 = v388;
                                            v390 = dwBytes;
                                            v391 = ullAddend;
                                            v822 = v389;
                                            v392 = v816;
                                            v809 = (LPVOID)v816;
                                            v393 = v815;
                                            *(_QWORD *)v814 = dwBytes;
                                            v813 = lpMem;
                                            while ( 1 )
                                            {
                                              lpMem = v389;
                                              v839 = v392;
                                              v816 = v390;
                                              dwBytes = (ULONGLONG)v832;
                                              v868 = (void *)v391;
                                              v376 = RtlULongLongAdd(v393, 4uLL, &v830);
                                              if ( v376 < 0 )
                                              {
                                                goto LABEL_428;
                                              }
                                              if ( v830 > *(_QWORD *)uAddend )
                                              {
                                                goto LABEL_415;
                                              }
                                              v376 = RtlUIntAdd(4u, *v394, (UINT *)&ullAddend);
                                              if ( v376 < 0 )
                                              {
                                                goto LABEL_429;
                                              }
                                              v376 = RtlULongLongAdd(v815, (unsigned int)ullAddend, &Size);
                                              v822 = v395;
                                              v811 = v396;
                                              *(_QWORD *)v814 = v397;
                                              v832 = (LPVOID)dwBytes;
                                              v813 = v76;
                                              v809 = (LPVOID)v839;
                                              if ( v376 < 0 )
                                              {
                                                goto LABEL_428;
                                              }
                                              v393 = Size;
                                              v398 = *(_QWORD *)uAddend;
                                              v815 = Size;
                                              v809 = (LPVOID)v839;
                                              v832 = (LPVOID)dwBytes;
                                              if ( Size > *(_QWORD *)uAddend )
                                              {
                                                v376 = STATUS_INVALID_PARAMETER;
                                                v811 = v868;
                                                *(_QWORD *)v814 = v816;
                                                v822 = lpMem;
                                                goto LABEL_429;
                                              }
                                              ++puResult[0];
                                              v392 = v839;
                                              v389 = lpMem;
                                              v391 = (ULONGLONG)v868;
                                              v390 = v816;
                                              v822 = lpMem;
                                              v811 = v868;
                                              *(_QWORD *)v814 = v816;
                                              v813 = v76;
                                              if ( Size >= *(_QWORD *)uAddend )
                                              {
                                                v832 = (LPVOID)dwBytes;
                                                v822 = lpMem;
                                                v811 = v868;
                                                *(_QWORD *)v814 = v816;
                                                v813 = v76;
                                                v809 = (LPVOID)v839;
                                                goto LABEL_417;
                                              }
                                            }
                                          }
                                          v393 = v815;
                                          v398 = *(_QWORD *)uAddend;
LABEL_417:
                                          if ( v393 != v398 )
                                          {
LABEL_415:
                                            v376 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_429;
                                          }
                                        }
                                        v399 = v818;
                                        if ( v818 )
                                        {
                                          v400 = GetProcessHeap();
                                          v376 = 0;
                                          *(_QWORD *)v810 = HeapAlloc(v400, 8u, v818);
                                          v401 = *(void **)v810;
                                          if ( !*(_QWORD *)v810 )
                                          {
                                            v376 = STATUS_NO_MEMORY;
                                            goto LABEL_429;
                                          }
                                          v399 = v818;
                                        }
                                        else
                                        {
                                          v401 = *(void **)v810;
                                        }
                                        if ( v823 )
                                        {
                                          memcpy_0(v401, (const void *)v823, v399);
                                        }
                                        v844[1] = *(_QWORD *)v810;
                                        LODWORD(v844[0]) = puResult[0];
                                        v76 = v813;
                                        if ( v827[0] != puResult[0] )
                                        {
                                          v376 = STATUS_DATA_ERROR;
                                        }
                                        goto LABEL_429;
                                      }
                                      v822 = v265;
LABEL_346:
                                      v300 = v265;
                                      goto LABEL_347;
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
LABEL_247:
                  if ( !v76 )
                  {
                    goto LABEL_249;
                  }
                  goto LABEL_248;
                }
                v167 = puResult[0];
                *v164 = dwBytes;
                uAugend[0] = v167;
                v168 = GetProcessHeap();
                v169 = HeapAlloc(v168, 8u, (unsigned int)dwBytes);
                if ( v169 )
                {
                  v171 = lpMem;
                  *((_QWORD *)lpMem + 1) = v169;
                  v172 = (void *)v171[1];
                  lpMem = v171;
                  memcpy_0(v172, Src, (unsigned int)dwBytes);
                  puResult[0] = v167;
                  v173 = lpMem;
                  v816 = (ULONGLONG)v76;
                  *((_DWORD *)lpMem + 4) = 160;
                  v174 = GetProcessHeap();
                  v175 = HeapAlloc(v174, 8u, 0xA0uLL);
                  if ( !v175 )
                  {
LABEL_184:
                    v165 = -1073741801;
                    v179 = lpMem;
                    pcchLength = *((_QWORD *)lpMem + 1);
                    if ( pcchLength )
                    {
                      v180 = GetProcessHeap();
                      HeapFree(v180, 0, (LPVOID)pcchLength);
                      v179 = lpMem;
                      *((_QWORD *)lpMem + 1) = 0LL;
                    }
                    pcchLength = v179[3];
                    if ( pcchLength )
                    {
                      v181 = GetProcessHeap();
                      HeapFree(v181, 0, (LPVOID)pcchLength);
                      v179 = lpMem;
                      *((_QWORD *)lpMem + 3) = 0LL;
                    }
                    pcchLength = v179[5];
                    if ( pcchLength )
                    {
                      v182 = GetProcessHeap();
                      HeapFree(v182, 0, (LPVOID)pcchLength);
                      *((_QWORD *)lpMem + 5) = 0LL;
                    }
                    v183 = GetProcessHeap();
                    HeapFree(v183, 0, lpMem);
                    v166 = v821;
                    goto LABEL_192;
                  }
                  v173[3] = v175;
                  v176 = (_OWORD *)v173[3];
                  uAugend[0] = puResult[0];
                  *v176 = xmmword_180549BE0[0];
                  v176[1] = xmmword_180549BE0[1];
                  v176[2] = xmmword_180549BE0[2];
                  v176[3] = xmmword_180549BE0[3];
                  v176[4] = xmmword_180549BE0[4];
                  v176[5] = xmmword_180549BE0[5];
                  v176[6] = xmmword_180549BE0[6];
                  v176[7] = xmmword_180549BE0[7];
                  v176[8] = xmmword_180549BE0[8];
                  v176[9] = xmmword_180549BE0[9];
                  *((_DWORD *)v173 + 8) = 8;
                  v177 = GetProcessHeap();
                  v178 = HeapAlloc(v177, 8u, 8uLL);
                  if ( v178 )
                  {
                    v173[5] = v178;
                    v184 = lpMem;
                    v165 = 0;
                    **((_QWORD **)lpMem + 5) = qword_180549BD0;
                    v166 = (ULONGLONG)v184;
                    v821 = 0LL;
                    goto LABEL_192;
                  }
                  v170 = puResult[0];
                  v76 = (_DWORD *)v816;
                  lpMem = v173;
                }
                else
                {
                  v170 = v167;
                }
                uAugend[0] = v170;
                goto LABEL_184;
              }
LABEL_275:
              v1 = uAugend[1];
              goto LABEL_504;
            }
LABEL_436:
            v4 = -1073741789;
            goto LABEL_274;
          }
LABEL_112:
          if ( v4 < 0 )
          {
            goto LABEL_275;
          }
          goto LABEL_113;
        }
        v70 = (UINT *)ullAugend;
        v815 = ullAugend;
        puResult[0] = 0;
        if ( v59 )
        {
          do
          {
            v4 = RtlUIntAdd(4u, *v70, uAddend);
            LODWORD(v806) = v4;
            if ( v4 < 0 )
            {
              goto LABEL_503;
            }
            LODWORD(v806) = RtlULongLongAdd(v71, uAddend[0], &v815);
            v4 = v806;
            if ( (v806 & 0x80000000) != 0LL )
            {
              goto LABEL_275;
            }
            v70 = (UINT *)v815;
            ++puResult[0];
          }
          while ( puResult[0] < v72 );
          v819 = (SIZE_T)v6;
          v823 = (ULONGLONG)v5;
          v816 = (ULONGLONG)v31;
        }
        LODWORD(v806) = RtlULongLongAdd((ULONGLONG)v70, 4uLL, &pullResult);
        v4 = v806;
        if ( (v806 & 0x80000000) != 0LL )
        {
          goto LABEL_112;
        }
        if ( (unsigned __int64)(v73 + 2) <= ullAugend + v828[1] )
        {
          v74 = (_DWORD *)pullResult;
          *v73 = 4;
          *v74 = 0;
          v69 = ++v828[0];
          goto LABEL_113;
        }
LABEL_108:
        v4 = -1073741789;
        goto LABEL_109;
      }
      v4 = -1073741789;
    }
    else
    {
      v4 = -1073741811;
    }
    LODWORD(v806) = v4;
    goto LABEL_96;
  }
  v831 = 0LL;
  LODWORD(v3) = 0;
  v4 = -2147024882;
LABEL_869:
  v631 = v814[0];
LABEL_870:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v831);
  if ( v4 >= 0 )
  {
    if ( v631 == 4 )
    {
      v0 = *v853;
      goto LABEL_882;
    }
    goto LABEL_878;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v840 = -1073418201;
      goto LABEL_882;
    }
    if ( v4 == -805306306 )
    {
      v840 = -1073418200;
      goto LABEL_882;
    }
    v840 = v4;
    if ( v4 != -2147024774 )
    {
      goto LABEL_882;
    }
LABEL_878:
    v840 = -1073418210;
    goto LABEL_882;
  }
  v840 = -1073418222;
LABEL_882:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v853);
  if ( v840 >= (int)v3 && (v0 & 2) != 0 )
  {
    return 1;
  }
  else
  {
    return (char)v3;
  }
}
