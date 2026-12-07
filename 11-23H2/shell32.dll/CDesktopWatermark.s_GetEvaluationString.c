/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  void *v1; // rsi
  void *v2; // r15
  UINT v3; // r13d
  LPWSTR v4; // r12
  void *v5; // rbx
  char v6; // r14
  bool v7; // bl
  unsigned int v8; // edi
  int v9; // r14d
  void *v10; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  HANDLE v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r13
  NTSTATUS v16; // eax
  UINT v17; // r9d
  NTSTATUS v18; // eax
  UINT v19; // r9d
  int v20; // r11d
  NTSTATUS v21; // eax
  UINT v22; // r9d
  int v23; // r11d
  NTSTATUS v24; // eax
  size_t v25; // rdx
  NTSTATUS v26; // eax
  UINT v27; // r9d
  NTSTATUS v28; // eax
  UINT v29; // r9d
  int v30; // r11d
  NTSTATUS v31; // eax
  int v32; // r11d
  UINT v33; // esi
  HANDLE v34; // rax
  LPVOID v35; // rax
  void *v36; // r13
  UINT v37; // r9d
  UINT v38; // r10d
  _DWORD *v39; // r11
  _DWORD *v40; // rax
  UINT v41; // r10d
  NTSTATUS v42; // eax
  __int64 v43; // r11
  UINT v44; // r10d
  UINT *v45; // r11
  ULONGLONG v46; // r11
  UINT v47; // r10d
  unsigned int v48; // r9d
  unsigned int *v49; // r11
  DirectUI *v50; // rsi
  NTSTATUS v51; // eax
  UINT v52; // r10d
  UINT *v53; // r9
  ULONGLONG v54; // r9
  UINT v55; // r10d
  _DWORD *v56; // r9
  NTSTATUS v57; // eax
  size_t v58; // rdx
  UINT v59; // r10d
  _QWORD *v60; // rax
  ULONGLONG v61; // rcx
  UINT *v62; // r9
  ULONGLONG v63; // r9
  UINT v64; // r10d
  _DWORD *v65; // r9
  UINT v66; // r10d
  NTSTATUS v67; // eax
  UINT *v68; // r9
  ULONGLONG v69; // r9
  _DWORD *v70; // r9
  __int64 v71; // r11
  void *v72; // rcx
  NTSTATUS v73; // eax
  ULONGLONG v74; // r11
  UINT v75; // r10d
  UINT v76; // r11d
  UINT v77; // ecx
  UINT v78; // r9d
  UINT v79; // r11d
  UINT v80; // r11d
  UINT v81; // r11d
  UINT v82; // r11d
  UINT v83; // r9d
  _DWORD *v84; // rax
  UINT *v85; // r9
  ULONGLONG v86; // r9
  UINT v87; // r10d
  _DWORD *v88; // r9
  _DWORD *v89; // rax
  UINT *v90; // r9
  ULONGLONG v91; // r9
  UINT v92; // r10d
  UINT *v93; // r9
  UINT v94; // r9d
  UINT v95; // r11d
  NTSTATUS v96; // r14d
  UINT v97; // ecx
  UINT v98; // esi
  HANDLE v99; // rax
  ULONGLONG v100; // rcx
  NTSTATUS v101; // eax
  UINT v102; // r11d
  HANDLE v103; // rax
  unsigned __int64 v104; // r14
  unsigned __int8 v105; // al
  unsigned __int64 v106; // rcx
  size_t v107; // rcx
  int v108; // r11d
  DirectUI *v109; // r9
  UINT v110; // r10d
  unsigned int v111; // r8d
  int v112; // r11d
  UINT v113; // ecx
  char v114; // di
  int v115; // r14d
  _BYTE *v116; // rdx
  unsigned int v117; // r11d
  UINT v118; // ecx
  unsigned int v119; // r14d
  int v120; // ebx
  char v121; // si
  ULONGLONG v122; // r14
  _BYTE *v123; // r12
  int v124; // r13d
  unsigned __int8 *v125; // r15
  size_t v126; // rdi
  int v127; // esi
  UINT v128; // r14d
  int v129; // r9d
  int v130; // r8d
  int v131; // ecx
  int v132; // r9d
  int v133; // r8d
  int v134; // r11d
  int v135; // r10d
  int v136; // edx
  int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  unsigned int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  UINT v146; // r11d
  int v147; // r10d
  unsigned int v148; // r11d
  unsigned int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  unsigned int v158; // r11d
  int v159; // r10d
  unsigned int v160; // ecx
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  int v165; // r10d
  int v166; // r11d
  int v167; // r10d
  int v168; // r11d
  HANDLE v169; // rax
  _DWORD *v170; // rax
  int v171; // r14d
  void *v172; // rax
  HANDLE v173; // rax
  ULONGLONG v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  _DWORD *v179; // r9
  UINT v180; // r14d
  HANDLE v181; // rax
  LPVOID v182; // rdx
  UINT v183; // eax
  ULONGLONG v184; // rax
  void *v185; // rcx
  ULONGLONG v186; // r14
  HANDLE v187; // rax
  LPVOID v188; // rax
  _OWORD *v189; // rcx
  HANDLE v190; // rax
  LPVOID v191; // rax
  ULONGLONG v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  HANDLE v196; // rax
  ULONGLONG v197; // rdx
  UINT v198; // edx
  UINT v199; // ecx
  UINT v200; // r11d
  NTSTATUS v201; // r14d
  __int64 v202; // r9
  __int64 v203; // r9
  UINT v204; // esi
  HANDLE v205; // rax
  _DWORD *v206; // rax
  NTSTATUS v207; // eax
  const void **v208; // r9
  __int64 v209; // rcx
  _DWORD *v210; // r9
  ULONGLONG v211; // rcx
  __int64 v212; // r9
  __int64 v213; // r10
  _DWORD *v214; // r9
  ULONGLONG v215; // rcx
  __int64 v216; // r9
  __int64 v217; // r10
  HANDLE v218; // rax
  NTSTATUS v219; // eax
  UINT v220; // ecx
  void *v221; // r9
  void *v222; // r10
  UINT v223; // eax
  void *v224; // r9
  void *v225; // r10
  UINT *v226; // rcx
  int v227; // r11d
  UINT *v228; // rcx
  int v229; // r11d
  UINT v230; // ecx
  UINT v231; // r11d
  ULONGLONG v232; // r9
  ULONGLONG v233; // r10
  UINT v234; // r14d
  HANDLE v235; // rax
  void *v236; // rax
  void *v237; // r11
  void *v238; // rax
  HANDLE v239; // rax
  _QWORD *v240; // rsi
  HANDLE v241; // rax
  HANDLE v242; // rax
  HANDLE v243; // rax
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  _QWORD *v249; // rsi
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  FARPROC ProcAddress; // rax
  int v257; // eax
  UINT v258; // edx
  void *v259; // r9
  void *v260; // rcx
  void *v261; // rax
  ULONGLONG v262; // r8
  void *v263; // r10
  void *v264; // r11
  signed int LastError; // eax
  void *v266; // r10
  size_t v267; // r14
  void *v268; // r9
  __int64 v269; // rcx
  UINT *v270; // r8
  UINT v271; // eax
  UINT v272; // ecx
  unsigned __int64 v273; // rax
  UINT v274; // r8d
  UINT v275; // ecx
  UINT v276; // eax
  HANDLE v277; // rax
  _DWORD *v278; // r8
  int v279; // r14d
  HANDLE v280; // rax
  void *v281; // rcx
  ULONGLONG v282; // r9
  HANDLE v283; // rax
  void *v284; // rcx
  void *v285; // rdx
  void *v286; // rax
  void *v287; // rcx
  size_t v288; // rax
  unsigned int v289; // r14d
  HANDLE v290; // rax
  void *v291; // rcx
  _QWORD *v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  unsigned int *v297; // r9
  _QWORD *v298; // rsi
  void *v299; // r14
  HANDLE v300; // rax
  void *v301; // r14
  HANDLE v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  HANDLE v305; // rax
  char v306; // r14
  void *v307; // rdx
  DirectUI *v308; // r11
  void *v309; // r10
  SIZE_T v310; // rax
  size_t v311; // r9
  UINT v312; // edx
  UINT v313; // r11d
  unsigned __int8 *v314; // rdi
  UINT v315; // ecx
  UINT v316; // ecx
  UINT v317; // ecx
  unsigned int v318; // r14d
  int v319; // ecx
  int v320; // r9d
  unsigned int v321; // ebx
  unsigned int v322; // r8d
  _BYTE *v323; // rax
  char v324; // r10
  unsigned int v325; // ecx
  _BYTE *v326; // r13
  UINT v327; // ebx
  unsigned __int8 *v328; // r12
  size_t v329; // r11
  int v330; // r10d
  int v331; // r15d
  unsigned int v332; // esi
  int v333; // r9d
  int v334; // r8d
  int v335; // eax
  int v336; // r9d
  int v337; // r14d
  unsigned int v338; // r8d
  int v339; // r14d
  UINT v340; // r14d
  int v341; // eax
  unsigned int v342; // r14d
  UINT v343; // r14d
  int v344; // eax
  unsigned int v345; // r14d
  UINT v346; // r14d
  int v347; // r14d
  UINT v348; // r14d
  int v349; // r14d
  UINT v350; // r14d
  unsigned int v351; // r14d
  UINT v352; // ecx
  int v353; // r14d
  unsigned int v354; // ecx
  int v355; // r14d
  int v356; // ecx
  int v357; // r14d
  int v358; // ecx
  int v359; // r14d
  int v360; // ecx
  ULONGLONG i; // rax
  NTSTATUS v362; // r14d
  void *v363; // r11
  void *v364; // r9
  void *v365; // r9
  void *v366; // r10
  void *v367; // r11
  void *v368; // r11
  void *v369; // r9
  void *v370; // r10
  void *v371; // r10
  void *v372; // r10
  void *v373; // r9
  void *v374; // r11
  void *v375; // rax
  ULONGLONG v376; // r9
  ULONGLONG v377; // r11
  SIZE_T v378; // r10
  ULONGLONG v379; // rcx
  UINT *v380; // rcx
  void *v381; // r10
  void *v382; // r11
  void *v383; // r9
  SIZE_T v384; // rdx
  UINT v385; // edx
  HANDLE v386; // rax
  void *v387; // rcx
  _DWORD *v388; // rsi
  NTSTATUS v389; // eax
  ULONGLONG v390; // r11
  UINT v391; // ecx
  int *v392; // rax
  ULONGLONG v393; // rcx
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  ULONGLONG v397; // r11
  size_t *v398; // rax
  ULONGLONG v399; // rcx
  unsigned int v400; // r10d
  int v401; // r9d
  int v402; // r9d
  ULONGLONG v403; // r11
  UINT *v404; // rax
  ULONGLONG v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r11d
  ULONGLONG v409; // rax
  ULONGLONG v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r9d
  UINT *v414; // rax
  UINT *v415; // rcx
  int v416; // r10d
  NTSTATUS v417; // eax
  int v418; // r10d
  size_t v419; // r11
  UINT *v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  void *v426; // r15
  void *v427; // r12
  HANDLE v428; // rax
  _OWORD *v429; // rax
  HANDLE v430; // rax
  _QWORD *v431; // rax
  void *v432; // r13
  NTSTATUS v433; // eax
  int v434; // r10d
  NTSTATUS v435; // eax
  int v436; // r10d
  NTSTATUS v437; // eax
  int v438; // r10d
  UINT v439; // esi
  HANDLE v440; // rax
  void *v441; // rsi
  UINT v442; // r10d
  _DWORD *v443; // r11
  _DWORD *v444; // rax
  UINT v445; // r11d
  UINT *v446; // r9
  ULONGLONG v447; // r9
  UINT v448; // r11d
  unsigned int *v449; // r9
  unsigned int v450; // r10d
  UINT v451; // r9d
  UINT *v452; // r10
  ULONGLONG v453; // r10
  UINT v454; // r9d
  _DWORD *v455; // r10
  UINT v456; // r9d
  UINT *v457; // r10
  unsigned int v458; // r13d
  ULONGLONG v459; // r10
  unsigned int v460; // r9d
  _DWORD *v461; // r10
  _QWORD *v462; // rax
  size_t v463; // rcx
  UINT v464; // ecx
  UINT v465; // r9d
  unsigned __int8 *v466; // r13
  NTSTATUS v467; // esi
  UINT v468; // r9d
  UINT v469; // ecx
  UINT v470; // esi
  HANDLE v471; // rax
  _DWORD *v472; // rax
  NTSTATUS v473; // eax
  ULONGLONG v474; // r9
  ULONGLONG v475; // rcx
  NTSTATUS v476; // eax
  ULONGLONG v477; // r9
  HANDLE v478; // rax
  int v479; // esi
  ULONGLONG v480; // rsi
  unsigned __int8 v481; // al
  ULONGLONG v482; // rcx
  size_t v483; // rcx
  int v484; // r11d
  unsigned __int8 *v485; // r8
  UINT v486; // r10d
  unsigned int v487; // edx
  UINT v488; // ecx
  UINT v489; // r11d
  char v490; // bl
  int v491; // r9d
  _BYTE *v492; // rdi
  unsigned int v493; // r11d
  int v494; // esi
  UINT v495; // ecx
  unsigned int v496; // r9d
  char v497; // r8
  ULONGLONG v498; // rdx
  _BYTE *v499; // r12
  UINT v500; // esi
  unsigned __int8 *v501; // r15
  int v502; // r14d
  ULONGLONG v503; // rdi
  UINT v504; // eax
  int v505; // r9d
  int v506; // r8d
  int v507; // ecx
  int v508; // r9d
  int v509; // r8d
  int v510; // r11d
  int v511; // r10d
  int v512; // r11d
  int v513; // r10d
  int v514; // r11d
  unsigned int v515; // r10d
  int v516; // r11d
  int v517; // r10d
  int v518; // r11d
  int v519; // r10d
  UINT v520; // r11d
  int v521; // r10d
  unsigned int v522; // r11d
  unsigned int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  int v533; // r10d
  unsigned int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  unsigned int v544; // esi
  HANDLE v545; // rax
  unsigned int *v546; // rax
  unsigned int *v547; // rbx
  int v548; // esi
  HANDLE v549; // rax
  ULONGLONG v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  UINT v555; // edx
  NTSTATUS v556; // esi
  UINT v557; // r10d
  UINT v558; // r10d
  HANDLE v559; // rax
  void *v560; // rax
  HANDLE v561; // rax
  _OWORD *v562; // rax
  HANDLE v563; // rax
  _QWORD *v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  UINT v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rax
  NTSTATUS v572; // eax
  const void **v573; // r9
  void *v574; // rcx
  ULONGLONG v575; // rcx
  NTSTATUS v576; // eax
  void *v577; // r10
  ULONGLONG v578; // rcx
  NTSTATUS v579; // eax
  void *v580; // r10
  HANDLE v581; // rax
  NTSTATUS v582; // eax
  UINT v583; // ecx
  void *v584; // r10
  UINT v585; // eax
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
  void *v597; // rbx
  HANDLE v598; // rax
  _QWORD *v599; // rbx
  void *v600; // rdi
  HANDLE v601; // rax
  void *v602; // rdi
  HANDLE v603; // rax
  void *v604; // rdi
  HANDLE v605; // rax
  HANDLE v606; // rax
  void *v607; // r13
  HANDLE v608; // rax
  _DWORD *v609; // rbx
  ULONGLONG v610; // rcx
  int *v611; // rax
  unsigned int v612; // r9d
  int v613; // r11d
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  HANDLE v617; // rax
  HANDLE v618; // rax
  UINT v619; // ebx
  void *v620; // r10
  ULONGLONG v621; // rcx
  unsigned int v622; // r11d
  int v623; // r10d
  ULONGLONG v624; // rcx
  unsigned int v625; // r11d
  int v626; // r10d
  UINT v627; // ecx
  UINT v628; // r10d
  void *v629; // r9
  UINT v630; // esi
  HANDLE v631; // rax
  void *v632; // rax
  void *v633; // rbx
  FARPROC v634; // rax
  int v635; // eax
  UINT v636; // edx
  unsigned __int8 *v637; // r8
  ULONGLONG v638; // r11
  void *v639; // rcx
  void *v640; // r9
  signed int v641; // eax
  SIZE_T v642; // rsi
  void *v643; // r9
  void *v644; // rbx
  UINT *v645; // rdi
  ULONGLONG v646; // r11
  UINT *v647; // rcx
  UINT v648; // eax
  UINT v649; // r8d
  UINT v650; // ecx
  UINT v651; // eax
  HANDLE v652; // rax
  _QWORD *v653; // rdx
  int v654; // esi
  HANDLE v655; // rax
  void *v656; // rcx
  ULONGLONG v657; // r8
  HANDLE v658; // rax
  void *v659; // rcx
  void *v660; // rcx
  void *v661; // rax
  ULONGLONG v662; // rax
  unsigned int v663; // esi
  HANDLE v664; // rax
  void *v665; // rcx
  ULONGLONG v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  unsigned int *v671; // r11
  _QWORD *v672; // rbx
  void *v673; // rsi
  HANDLE v674; // rax
  void *v675; // rsi
  HANDLE v676; // rax
  void *v677; // rsi
  HANDLE v678; // rax
  HANDLE v679; // rax
  char v680; // si
  DirectUI *v681; // rax
  unsigned __int64 v682; // rdx
  unsigned int v683; // r11d
  DirectUI *v684; // r9
  ULONGLONG v685; // r8
  void *v686; // r10
  unsigned int v687; // eax
  UINT v688; // esi
  int v689; // r14d
  unsigned __int8 *v690; // rdi
  int v691; // esi
  UINT v692; // ecx
  UINT v693; // esi
  int v694; // ecx
  _BYTE *v695; // r8
  UINT v696; // r9d
  char v697; // bl
  ULONGLONG v698; // rcx
  _BYTE *v699; // r13
  ULONGLONG v700; // rbx
  unsigned __int8 *v701; // r12
  int v702; // r10d
  int v703; // r15d
  unsigned int v704; // r14d
  int v705; // r9d
  int v706; // r8d
  int v707; // eax
  unsigned int v708; // r9d
  int v709; // r11d
  UINT v710; // r8d
  int v711; // esi
  int v712; // r11d
  unsigned int v713; // esi
  UINT v714; // r11d
  int v715; // esi
  unsigned int v716; // r11d
  int v717; // esi
  UINT v718; // r11d
  int v719; // esi
  unsigned int v720; // r11d
  int v721; // esi
  UINT v722; // r11d
  unsigned int v723; // esi
  int v724; // r11d
  int v725; // esi
  UINT v726; // r11d
  int v727; // esi
  int v728; // r11d
  int v729; // esi
  UINT v730; // r11d
  int v731; // esi
  unsigned int v732; // r11d
  UINT v733; // esi
  int v734; // ecx
  UINT v735; // eax
  UINT v736; // esi
  unsigned int v737; // ecx
  int v738; // r11d
  int v739; // r11d
  int v740; // esi
  int v741; // r11d
  int v742; // esi
  int v743; // r11d
  int v744; // esi
  unsigned __int64 j; // rax
  void *v746; // r11
  void *v747; // rdi
  NTSTATUS v748; // esi
  void *v749; // r9
  void *v750; // r11
  NTSTATUS v751; // eax
  void *v752; // r8
  void *v753; // r9
  void *v754; // r11
  NTSTATUS v755; // eax
  void *v756; // r9
  void *v757; // r11
  void *v758; // r10
  UINT *v759; // rdi
  NTSTATUS v760; // eax
  void *v761; // r9
  void *v762; // r11
  void *v763; // r10
  HANDLE v764; // rax
  LPVOID v765; // rbx
  void *v766; // rdi
  BOOL v767; // ecx
  unsigned int v768; // ebx
  NTSTATUS v769; // [rsp+38h] [rbp-D0h]
  int v770; // [rsp+38h] [rbp-D0h]
  UINT *v771; // [rsp+38h] [rbp-D0h]
  unsigned int v772; // [rsp+38h] [rbp-D0h]
  unsigned int v773; // [rsp+38h] [rbp-D0h]
  unsigned int v774; // [rsp+38h] [rbp-D0h]
  unsigned int v775; // [rsp+38h] [rbp-D0h]
  UINT v776; // [rsp+38h] [rbp-D0h]
  int v777; // [rsp+38h] [rbp-D0h]
  UINT v778; // [rsp+38h] [rbp-D0h]
  int v779; // [rsp+38h] [rbp-D0h]
  int v780; // [rsp+38h] [rbp-D0h]
  UINT v781; // [rsp+38h] [rbp-D0h]
  int v782; // [rsp+38h] [rbp-D0h]
  UINT v783; // [rsp+38h] [rbp-D0h]
  void *v784; // [rsp+38h] [rbp-D0h]
  ULONGLONG v785; // [rsp+40h] [rbp-C8h] BYREF
  UINT v786; // [rsp+48h] [rbp-C0h]
  UINT puResult[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v788; // [rsp+58h] [rbp-B0h]
  UINT uAugend[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v790; // [rsp+68h] [rbp-A0h]
  ULONGLONG dwBytes; // [rsp+70h] [rbp-98h] BYREF
  ULONGLONG v792; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v793; // [rsp+80h] [rbp-88h]
  void *v794; // [rsp+88h] [rbp-80h]
  unsigned __int8 v795; // [rsp+90h] [rbp-78h]
  UINT ullAddend[3]; // [rsp+94h] [rbp-74h] BYREF
  ULONGLONG v797; // [rsp+A0h] [rbp-68h] BYREF
  ULONGLONG v798; // [rsp+A8h] [rbp-60h] BYREF
  UINT v799[2]; // [rsp+B0h] [rbp-58h] BYREF
  UINT v800; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG pullResult; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v803; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v804; // [rsp+D8h] [rbp-30h]
  UINT uAddend[2]; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG ullAugend; // [rsp+E8h] [rbp-20h]
  ULONGLONG v807; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG v808; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v809; // [rsp+100h] [rbp-8h]
  ULONGLONG v810; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T Size; // [rsp+110h] [rbp+8h]
  UINT v812[2]; // [rsp+118h] [rbp+10h] BYREF
  UINT v813; // [rsp+120h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+128h] [rbp+20h]
  UINT v815[2]; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v816; // [rsp+138h] [rbp+30h]
  ULONGLONG v817; // [rsp+140h] [rbp+38h] BYREF
  int v818; // [rsp+148h] [rbp+40h]
  int v819; // [rsp+14Ch] [rbp+44h]
  UINT v820; // [rsp+150h] [rbp+48h] BYREF
  UINT v821; // [rsp+154h] [rbp+4Ch] BYREF
  ULONGLONG v822[2]; // [rsp+158h] [rbp+50h]
  UINT v823; // [rsp+168h] [rbp+60h]
  UINT v824; // [rsp+16Ch] [rbp+64h] BYREF
  UINT v825; // [rsp+170h] [rbp+68h] BYREF
  ULONGLONG v826[2]; // [rsp+178h] [rbp+70h]
  UINT v827; // [rsp+188h] [rbp+80h] BYREF
  UINT v828; // [rsp+18Ch] [rbp+84h] BYREF
  UINT v829; // [rsp+190h] [rbp+88h]
  _DWORD *v830; // [rsp+198h] [rbp+90h] BYREF
  void *v831; // [rsp+1A0h] [rbp+98h]
  LPWSTR lpBuffer; // [rsp+1A8h] [rbp+A0h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v835[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v836; // [rsp+1F0h] [rbp+E8h]
  UINT v837; // [rsp+1F4h] [rbp+ECh]
  int v838; // [rsp+1F8h] [rbp+F0h]
  _QWORD v839[2]; // [rsp+200h] [rbp+F8h] BYREF
  UINT v840; // [rsp+210h] [rbp+108h]
  UINT v841; // [rsp+214h] [rbp+10Ch]
  int v842; // [rsp+218h] [rbp+110h]
  __int64 v843; // [rsp+238h] [rbp+130h]
  __int64 v844; // [rsp+250h] [rbp+148h]
  LPVOID v845; // [rsp+260h] [rbp+158h]
  LPVOID v846; // [rsp+268h] [rbp+160h]
  unsigned __int64 v847; // [rsp+270h] [rbp+168h]
  unsigned int v848[4]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR v849[128]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR Buffer[128]; // [rsp+388h] [rbp+280h] BYREF

  LODWORD(v1) = 0;
  lpBuffer = a1;
  v2 = 0LL;
  v823 = 0;
  v830 = 0LL;
  v3 = 0;
  v819 = 0;
  v4 = a1;
  v829 = 0;
  v810 = 0LL;
  v786 = 0;
  v831 = LocalAlloc(0x40u, 4uLL);
  v5 = v831;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v810);
  if ( !v5 )
  {
    v810 = 0LL;
    v9 = -2147024882;
    goto LABEL_880;
  }
  v810 = (ULONGLONG)v5;
  *(_OWORD *)v822 = 0LL;
  v10 = 0LL;
  ullAugend = 0LL;
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v813 = -1;
  v818 = 56;
  if ( v12 )
  {
    v2 = v12;
    *v12 = xmmword_180824B30[0];
    v12[1] = xmmword_180824B30[1];
    v12[2] = xmmword_180824B30[2];
    v12[3] = xmmword_180824B30[3];
    v12[4] = xmmword_180824B30[4];
    v12[5] = xmmword_180824B30[5];
    v12[6] = xmmword_180824B30[6];
    v12[7] = xmmword_180824B30[7];
    v12[8] = xmmword_180824B30[8];
    v12[9] = xmmword_180824B30[9];
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      v9 = -1073741801;
LABEL_441:
      v769 = v9;
      goto LABEL_443;
    }
    *v14 = qword_180824B20;
    v807 = __rdtsc();
    uAugend[0] = 0;
    v769 = RtlUIntAdd(4u, 4u, puResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      v10 = v15;
      goto LABEL_443;
    }
    v16 = RtlUIntAdd(0, puResult[0], uAugend);
    v9 = v16 | 0x10000000;
    v10 = v15;
    v769 = v16 | 0x10000000;
    if ( v16 < 0 )
    {
      goto LABEL_443;
    }
    v769 = RtlUIntAdd(v17, 0xA0u, puResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      goto LABEL_443;
    }
    v18 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v9 = v20 | v18;
    v769 = v20 | v18;
    if ( (v20 | v18) < 0 )
    {
      goto LABEL_443;
    }
    v769 = RtlUIntAdd(v19, v19 + 4, puResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      goto LABEL_443;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v9 = v23 | v21;
    v769 = v23 | v21;
    if ( (v23 | v21) < 0 )
    {
      goto LABEL_443;
    }
    v769 = RtlUIntAdd(v22, v22 + 4, puResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      goto LABEL_443;
    }
    v24 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v9 = v24 | 0x10000000;
    v769 = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_443;
    }
    if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v25, &pcchLength) < 0 )
    {
      v9 = -1073741762;
      goto LABEL_441;
    }
    v769 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      goto LABEL_443;
    }
    v26 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v9 = v26 | 0x10000000;
    v769 = v26 | 0x10000000;
    if ( v26 < 0 )
    {
      goto LABEL_443;
    }
    v769 = RtlUIntAdd(v27, v27, puResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      goto LABEL_443;
    }
    v28 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v9 = v30 | v28;
    v769 = v30 | v28;
    if ( (v30 | v28) < 0 )
    {
      goto LABEL_443;
    }
    v769 = RtlUIntAdd(v29, v29, puResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      goto LABEL_443;
    }
    v31 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v9 = v32 | v31;
    v769 = v32 | v31;
    if ( (v32 | v31) < 0 )
    {
      goto LABEL_443;
    }
    uAddend[1] = uAugend[0];
    v33 = uAugend[0];
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 8u, v33);
    if ( !v35 )
    {
      v9 = -1073741801;
      v3 = 0;
      v769 = STATUS_NO_MEMORY;
      goto LABEL_514;
    }
    ullAugend = (ULONGLONG)v35;
    uAddend[0] = 0;
    v794 = v15;
    dwBytes = (ULONGLONG)v35;
    v36 = v831;
    v797 = (ULONGLONG)v2;
    v792 = (ULONGLONG)v831;
    v769 = RtlULongLongAdd((ULONGLONG)v35, 4uLL, &pullResult);
    v9 = v769;
    if ( v769 < 0 )
    {
      goto LABEL_507;
    }
    if ( v39 + 2 > (_DWORD *)((char *)v39 + uAddend[1]) )
    {
      v9 = -1073741789;
      v769 = STATUS_BUFFER_TOO_SMALL;
      v3 = v38;
      goto LABEL_514;
    }
    v40 = (_DWORD *)pullResult;
    *v39 = 4;
    *v40 = 0;
    v41 = ++uAddend[0];
    if ( !v37 )
    {
      goto LABEL_43;
    }
    if ( ullAugend )
    {
      v45 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v799[0] = 0;
      if ( v41 )
      {
        do
        {
          v9 = RtlUIntAdd(4u, *v45, puResult);
          v769 = v9;
          if ( v9 < 0 )
          {
            goto LABEL_147;
          }
          v9 = RtlULongLongAdd(v46, puResult[0], &dwBytes);
          v769 = v9;
          if ( v9 < 0 )
          {
            goto LABEL_147;
          }
          v45 = (UINT *)dwBytes;
          ++v799[0];
        }
        while ( v799[0] < v47 );
        v794 = v10;
        v797 = (ULONGLONG)v2;
        v792 = (ULONGLONG)v36;
      }
      v769 = RtlULongLongAdd((ULONGLONG)v45, 4uLL, &pullResult);
      v9 = v769;
      if ( v769 >= 0 )
      {
        if ( (unsigned __int64)v49 + v48 + 4 > ullAugend + uAddend[1] )
        {
          goto LABEL_89;
        }
        *v49 = v48;
        memcpy_0((void *)pullResult, v2, v48);
        v43 = 0LL;
        v44 = uAddend[0];
        goto LABEL_48;
      }
      v43 = 0LL;
    }
    else
    {
      v769 = RtlUIntAdd(4u, v37, puResult);
      v9 = v769;
      if ( v769 < 0 )
      {
        goto LABEL_507;
      }
      v42 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
      v44 = uAddend[0];
      v9 = v42;
      v769 = v42;
      if ( v42 >= 0 )
      {
LABEL_48:
        uAddend[0] = ++v44;
        goto LABEL_59;
      }
    }
    if ( v9 < 0 )
    {
      goto LABEL_507;
    }
LABEL_59:
    if ( v10 )
    {
      if ( ullAugend == v43 )
      {
        v50 = 0LL;
        v769 = RtlUIntAdd(4u, 8u, puResult);
        v9 = v769;
        if ( v769 < 0 )
        {
LABEL_443:
          v3 = 0;
          goto LABEL_514;
        }
        v51 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
        v52 = uAddend[0];
        v9 = v51;
        v769 = v51;
        if ( v51 >= 0 )
        {
LABEL_63:
          uAddend[0] = ++v52;
          goto LABEL_74;
        }
      }
      else
      {
        v53 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v799[0] = v43;
        if ( v44 )
        {
          do
          {
            v9 = RtlUIntAdd(4u, *v53, puResult);
            v769 = v9;
            if ( v9 < 0 )
            {
              goto LABEL_147;
            }
            v9 = RtlULongLongAdd(v54, puResult[0], &dwBytes);
            v769 = v9;
            if ( v9 < 0 )
            {
              goto LABEL_147;
            }
            v53 = (UINT *)dwBytes;
            ++v799[0];
          }
          while ( v799[0] < v55 );
          v794 = v10;
          v797 = (ULONGLONG)v2;
          v792 = (ULONGLONG)v36;
        }
        v769 = RtlULongLongAdd((ULONGLONG)v53, 4uLL, &pullResult);
        v9 = v769;
        if ( v769 >= 0 )
        {
          if ( (unsigned __int64)(v56 + 3) > ullAugend + uAddend[1] )
          {
            goto LABEL_89;
          }
          *v56 = 8;
          v50 = 0LL;
          memcpy_0((void *)pullResult, v10, 8uLL);
          v52 = uAddend[0];
          goto LABEL_63;
        }
        v50 = 0LL;
      }
      if ( v9 < 0 )
      {
        goto LABEL_507;
      }
LABEL_74:
      if ( ullAugend )
      {
        v62 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v799[0] = 0;
        if ( v52 )
        {
          do
          {
            v9 = RtlUIntAdd(4u, *v62, puResult);
            v769 = v9;
            if ( v9 < 0 )
            {
              goto LABEL_147;
            }
            v9 = RtlULongLongAdd(v63, puResult[0], &dwBytes);
            v769 = v9;
            if ( v9 < 0 )
            {
              goto LABEL_147;
            }
            v62 = (UINT *)dwBytes;
            ++v799[0];
          }
          while ( v799[0] < v64 );
          v794 = v10;
          v50 = 0LL;
          v797 = (ULONGLONG)v2;
          v792 = (ULONGLONG)v36;
        }
        v769 = RtlULongLongAdd((ULONGLONG)v62, 4uLL, &pullResult);
        v9 = v769;
        if ( v769 < 0 )
        {
LABEL_77:
          if ( v9 < 0 )
          {
            goto LABEL_507;
          }
LABEL_78:
          if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v58, &dwBytes) < 0 )
          {
            v9 = -1073741762;
            goto LABEL_506;
          }
          v769 = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
          v9 = v769;
          if ( v769 >= 0 )
          {
            if ( 2 * (_DWORD)dwBytes )
            {
              if ( !ullAugend )
              {
                v769 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
                v9 = v769;
                if ( v769 >= 0 )
                {
                  v67 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
                  v66 = uAddend[0];
                  v9 = v67;
                  v769 = v67;
                  if ( v67 >= 0 )
                  {
                    v66 = uAddend[0] + 1;
                    v769 = 0;
                    ++uAddend[0];
                    v9 = 0;
                  }
                }
                goto LABEL_107;
              }
              v68 = (UINT *)ullAugend;
              dwBytes = ullAugend;
              if ( v66 )
              {
                while ( 1 )
                {
                  v769 = RtlUIntAdd(4u, *v68, puResult);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    break;
                  }
                  v769 = RtlULongLongAdd(v69, puResult[0], &dwBytes);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    break;
                  }
                  v68 = (UINT *)dwBytes;
                  LODWORD(v50) = (_DWORD)v50 + 1;
                  if ( (unsigned int)v50 >= v66 )
                  {
                    goto LABEL_100;
                  }
                }
                v50 = 0LL;
                goto LABEL_107;
              }
LABEL_100:
              v50 = 0LL;
              v769 = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &pullResult);
              v9 = v769;
              if ( v769 < 0 )
              {
                goto LABEL_107;
              }
              if ( (unsigned __int64)v70 + v71 + 4 <= ullAugend + uAddend[1] )
              {
                v72 = (void *)pullResult;
                *v70 = v71;
                memcpy_0(v72, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v71);
                v66 = ++uAddend[0];
                goto LABEL_107;
              }
              v9 = -1073741789;
            }
            else
            {
              v9 = -1073741811;
            }
            v769 = v9;
          }
LABEL_107:
          if ( v9 < 0 )
          {
            goto LABEL_507;
          }
          if ( ullAugend )
          {
            v85 = (UINT *)ullAugend;
            dwBytes = ullAugend;
            v799[0] = 0;
            if ( v66 )
            {
              do
              {
                v9 = RtlUIntAdd(4u, *v85, puResult);
                v769 = v9;
                if ( v9 < 0 )
                {
                  goto LABEL_147;
                }
                v9 = RtlULongLongAdd(v86, puResult[0], &dwBytes);
                v769 = v9;
                if ( v9 < 0 )
                {
                  goto LABEL_147;
                }
                v85 = (UINT *)dwBytes;
                ++v799[0];
              }
              while ( v799[0] < v87 );
              v794 = v10;
              v50 = 0LL;
              v797 = (ULONGLONG)v2;
              v792 = (ULONGLONG)v36;
            }
            v769 = RtlULongLongAdd((ULONGLONG)v85, 4uLL, &pullResult);
            v9 = v769;
            if ( v769 < 0 )
            {
LABEL_111:
              if ( v9 < 0 )
              {
                goto LABEL_507;
              }
              goto LABEL_112;
            }
            if ( (unsigned __int64)(v88 + 2) > ullAugend + uAddend[1] )
            {
              goto LABEL_89;
            }
            v84 = (_DWORD *)pullResult;
            *v88 = v74;
            *v84 = 0;
            v75 = uAddend[0];
          }
          else
          {
            v769 = RtlUIntAdd(4u, 4u, puResult);
            v9 = v769;
            if ( v769 < 0 )
            {
              goto LABEL_507;
            }
            v73 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
            v75 = uAddend[0];
            v9 = v73;
            v769 = v73;
            if ( v73 < 0 )
            {
              goto LABEL_111;
            }
          }
          uAddend[0] = ++v75;
LABEL_112:
          if ( !ullAugend )
          {
            v769 = RtlUIntAdd(v74, v74, puResult);
            v9 = v769;
            if ( v769 < 0 )
            {
              goto LABEL_507;
            }
            v769 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
            v9 = v769;
            if ( v769 < 0 )
            {
              goto LABEL_115;
            }
LABEL_137:
            ++uAddend[0];
LABEL_116:
            v769 = RtlUIntAdd(v76, v76, puResult);
            v9 = v769;
            if ( v769 < 0 )
            {
              goto LABEL_507;
            }
            uAugend[0] = puResult[0];
            v769 = RtlUIntAdd(v77, 8u, puResult);
            v9 = v769;
            if ( v769 < 0 )
            {
              goto LABEL_507;
            }
            v769 = RtlUIntAdd(v78, puResult[0], uAugend);
            v9 = v769;
            if ( v769 >= 0 )
            {
              v769 = RtlUIntAdd(v79, v79, puResult);
              v9 = v769;
              if ( v769 < 0 )
              {
                goto LABEL_507;
              }
              v769 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
              v9 = v769;
              if ( v769 >= 0 )
              {
                v769 = RtlUIntAdd(v80, v80, puResult);
                v9 = v769;
                if ( v769 < 0 )
                {
                  goto LABEL_507;
                }
                v769 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v9 = v769;
                if ( v769 >= 0 )
                {
                  v769 = RtlUIntAdd(v81, v81, puResult);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_507;
                  }
                  v769 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  v9 = v769;
                  if ( v769 >= 0 )
                  {
                    v769 = RtlUIntAdd(v82, v82, puResult);
                    v9 = v769;
                    if ( v769 < 0 )
                    {
                      goto LABEL_507;
                    }
                    v769 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                    v9 = v769;
                    if ( v769 >= 0 )
                    {
                      v83 = uAugend[0];
                      goto LABEL_150;
                    }
                  }
                }
              }
            }
            if ( v9 >= 0 )
            {
              v83 = puResult[0];
LABEL_150:
              uAugend[0] = v83;
              v812[0] = 0;
              v788 = 0LL;
              v790 = 0LL;
              v800 = 0;
              v793 = 0LL;
              ullAddend[0] = 0;
              v804 = 0LL;
              v846 = 0LL;
              v847 = 0LL;
              pcchLength = __rdtsc();
              v820 = 8;
              v96 = RtlUIntAdd(8u, uAddend[1], &v820);
              if ( v96 >= 0 )
              {
                v97 = (v820 + 7) & 0xFFFFFFF8;
                if ( v97 < v820 )
                {
                  v9 = -805306219;
                  v3 = 0;
                  v769 = -805306219;
                  goto LABEL_514;
                }
                v820 = (v820 + 7) & 0xFFFFFFF8;
                v799[0] = v94;
                v98 = v97;
                v99 = GetProcessHeap();
                v50 = (DirectUI *)HeapAlloc(v99, 8u, v98);
                if ( !v50 )
                {
                  v9 = -805306345;
                  v769 = -805306345;
LABEL_147:
                  v3 = 0;
                  goto LABEL_514;
                }
                *(_DWORD *)v50 = uAddend[0];
                v798 = (ULONGLONG)v50;
                v96 = RtlULongLongAdd((ULONGLONG)v50, 4uLL, &v798);
                dwBytes = (ULONGLONG)v50;
                uAugend[0] = v799[0];
                v794 = v10;
                v797 = (ULONGLONG)v2;
                v792 = (ULONGLONG)v36;
                if ( v96 < 0 )
                {
                  goto LABEL_157;
                }
                v100 = v798;
                *(_DWORD *)v798 = uAddend[1];
                v101 = RtlULongLongAdd(v100, 4uLL, &v798);
                dwBytes = (ULONGLONG)v50;
                v96 = v101;
                uAugend[0] = v102;
                v794 = v10;
                v797 = (ULONGLONG)v2;
                v792 = (ULONGLONG)v36;
                if ( v101 < 0 )
                {
LABEL_157:
                  v103 = GetProcessHeap();
                  HeapFree(v103, 0, (LPVOID)dwBytes);
                  v95 = v812[0];
                  v50 = (DirectUI *)v847;
                }
                else
                {
                  *(_QWORD *)((char *)v50 + v820 - 8) = pcchLength;
                  memcpy_0((void *)v798, (const void *)ullAugend, uAddend[1]);
                  v95 = v820;
                  v812[0] = v820;
                  uAugend[0] = v799[0];
                  v847 = (unsigned __int64)v50;
                  v794 = v10;
                  v797 = (ULONGLONG)v2;
                  v792 = (ULONGLONG)v36;
                }
              }
              v9 = v96 | 0x10000000;
              v769 = v9;
              if ( v9 < 0 )
              {
                goto LABEL_259;
              }
              v785 = 0LL;
              if ( !v50 )
              {
                v9 = -805306355;
                goto LABEL_506;
              }
              v104 = v95;
              v803 = v95;
              if ( !v95 || (dwBytes = v95 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
              {
                v9 = -805306367;
                v769 = -805306367;
LABEL_260:
                v239 = GetProcessHeap();
                HeapFree(v239, 0, v50);
LABEL_261:
                v240 = v788;
                if ( v788 )
                {
                  pcchLength = *((_QWORD *)v788 + 1);
                  if ( pcchLength )
                  {
                    v241 = GetProcessHeap();
                    HeapFree(v241, 0, (LPVOID)pcchLength);
                    v240[1] = 0LL;
                  }
                  pcchLength = v240[3];
                  if ( pcchLength )
                  {
                    v242 = GetProcessHeap();
                    HeapFree(v242, 0, (LPVOID)pcchLength);
                    v240[3] = 0LL;
                  }
                  pcchLength = v240[5];
                  if ( pcchLength )
                  {
                    v243 = GetProcessHeap();
                    HeapFree(v243, 0, (LPVOID)pcchLength);
                    v240[5] = 0LL;
                  }
                  v244 = GetProcessHeap();
                  HeapFree(v244, 0, v240);
                }
                v245 = v790;
                if ( v790 )
                {
                  v246 = GetProcessHeap();
                  HeapFree(v246, 0, v245);
                }
                v247 = v793;
                if ( v793 )
                {
                  v248 = GetProcessHeap();
                  HeapFree(v248, 0, v247);
                }
                v249 = v804;
                if ( v804 )
                {
                  pcchLength = *((_QWORD *)v804 + 1);
                  if ( pcchLength )
                  {
                    v250 = GetProcessHeap();
                    HeapFree(v250, 0, (LPVOID)pcchLength);
                    v249[1] = 0LL;
                  }
                  pcchLength = v249[3];
                  if ( pcchLength )
                  {
                    v251 = GetProcessHeap();
                    HeapFree(v251, 0, (LPVOID)pcchLength);
                    v249[3] = 0LL;
                  }
                  pcchLength = v249[5];
                  if ( pcchLength )
                  {
                    v252 = GetProcessHeap();
                    HeapFree(v252, 0, (LPVOID)pcchLength);
                    v249[5] = 0LL;
                  }
                  v253 = GetProcessHeap();
                  HeapFree(v253, 0, v249);
                }
                v254 = v846;
                if ( v846 )
                {
                  v255 = GetProcessHeap();
                  HeapFree(v255, 0, v254);
                }
                if ( v9 < 0 )
                {
                  goto LABEL_443;
                }
                if ( !LODWORD(v822[0]) )
                {
                  v9 = -1073425151;
                  goto LABEL_441;
                }
                if ( !v822[1] )
                {
                  v9 = -1073741811;
                  goto LABEL_441;
                }
                v388 = (_DWORD *)v822[1];
                pcchLength = v822[1];
                v389 = RtlULongLongAdd(v822[1], 4uLL, &pcchLength);
                v391 = 0;
                v769 = v389;
                v9 = v389;
                if ( v389 >= 0 )
                {
                  v392 = (int *)pcchLength;
                  if ( !*v388 )
                  {
                    v392 = 0LL;
                  }
                  if ( *v388 == (_DWORD)v390 )
                  {
                    v9 = *v392;
                    v769 = *v392;
                    if ( *v392 == -805306333 )
                    {
                      v799[0] = -2147024774;
                    }
                    else
                    {
                      v799[0] = *v392;
                      if ( v9 != -2147024774 )
                      {
                        v799[0] = v9;
                        if ( v9 < 0 )
                        {
                          goto LABEL_513;
                        }
                      }
                    }
                    if ( LODWORD(v822[0]) == 6 )
                    {
                      if ( v822[1] )
                      {
                        v393 = v822[1];
                        v785 = v822[1];
                        while ( 1 )
                        {
                          v769 = RtlULongLongAdd(v393, v390, &v785);
                          v9 = v769;
                          if ( v769 < 0 )
                          {
                            goto LABEL_507;
                          }
                          v769 = RtlULongLongAdd(v785, v394, &v785);
                          v9 = v769;
                          if ( v769 < 0 )
                          {
                            goto LABEL_507;
                          }
                          v393 = v785;
                          if ( v395 != -1 )
                          {
                            v769 = RtlULongLongAdd(v785, v390, &v785);
                            v9 = v769;
                            if ( v769 < 0 )
                            {
                              goto LABEL_507;
                            }
                            v398 = (size_t *)v785;
                            if ( !v396 )
                            {
                              v398 = 0LL;
                            }
                            if ( v396 != 8 )
                            {
                              goto LABEL_89;
                            }
                            pcchLength = *v398;
                            if ( !v822[1] )
                            {
                              goto LABEL_43;
                            }
                            v399 = v822[1];
                            v785 = v822[1];
                            while ( 1 )
                            {
                              v769 = RtlULongLongAdd(v399, v397, &v785);
                              v9 = v769;
                              if ( v769 < 0 )
                              {
                                goto LABEL_507;
                              }
                              v769 = RtlULongLongAdd(v785, v400, &v785);
                              v9 = v769;
                              if ( v769 < 0 )
                              {
                                goto LABEL_507;
                              }
                              v399 = v785;
                              if ( (unsigned int)(v401 + 1) >= 2 )
                              {
                                v769 = RtlULongLongAdd(v785, v397, &v785);
                                v9 = v769;
                                if ( v769 < 0 )
                                {
                                  goto LABEL_507;
                                }
                                v404 = (UINT *)v785;
                                if ( !v402 )
                                {
                                  v404 = 0LL;
                                }
                                if ( v402 != (_DWORD)v403 )
                                {
                                  goto LABEL_89;
                                }
                                v800 = *v404;
                                if ( !v822[1] )
                                {
                                  goto LABEL_43;
                                }
                                v405 = v822[1];
                                v785 = v822[1];
                                while ( 1 )
                                {
                                  v769 = RtlULongLongAdd(v405, v403, &v785);
                                  v9 = v769;
                                  if ( v769 < 0 )
                                  {
                                    goto LABEL_507;
                                  }
                                  v769 = RtlULongLongAdd(v785, v406, &v785);
                                  v9 = v769;
                                  if ( v769 < 0 )
                                  {
                                    goto LABEL_507;
                                  }
                                  v405 = v785;
                                  if ( (unsigned int)(v407 + 1) >= 3 )
                                  {
                                    v769 = RtlULongLongAdd(v785, 4uLL, &v785);
                                    v9 = v769;
                                    if ( v769 < 0 )
                                    {
                                      goto LABEL_507;
                                    }
                                    v409 = v785;
                                    if ( !v408 )
                                    {
                                      v409 = 0LL;
                                    }
                                    v803 = v409;
                                    if ( v822[1] )
                                    {
                                      v410 = v822[1];
                                      v785 = v822[1];
                                      while ( 1 )
                                      {
                                        v769 = RtlULongLongAdd(v410, 4uLL, &v785);
                                        v9 = v769;
                                        if ( v769 < 0 )
                                        {
                                          goto LABEL_507;
                                        }
                                        v769 = RtlULongLongAdd(v785, v411, &v785);
                                        v9 = v769;
                                        if ( v769 < 0 )
                                        {
                                          goto LABEL_507;
                                        }
                                        v410 = v785;
                                        if ( (unsigned int)(v412 + 1) >= 4 )
                                        {
                                          v769 = RtlULongLongAdd(v785, 4uLL, &v785);
                                          v9 = v769;
                                          if ( v769 < 0 )
                                          {
                                            goto LABEL_507;
                                          }
                                          v414 = (UINT *)v785;
                                          if ( !v413 )
                                          {
                                            v414 = 0LL;
                                          }
                                          if ( v413 != 4 )
                                          {
                                            goto LABEL_89;
                                          }
                                          ullAddend[0] = *v414;
                                          if ( !v822[1] )
                                          {
                                            goto LABEL_43;
                                          }
                                          v415 = (UINT *)v822[1];
                                          v785 = v822[1];
                                          while ( 1 )
                                          {
                                            puResult[0] = *v415;
                                            v9 = RtlULongLongAdd((ULONGLONG)v415, 4uLL, &v785);
                                            v769 = v9;
                                            if ( v9 < 0 )
                                            {
                                              goto LABEL_147;
                                            }
                                            v9 = RtlULongLongAdd(v785, puResult[0], &v785);
                                            v769 = v9;
                                            if ( v9 < 0 )
                                            {
                                              goto LABEL_147;
                                            }
                                            v415 = (UINT *)v785;
                                            if ( (unsigned int)(v416 + 1) >= 5 )
                                            {
                                              v417 = RtlULongLongAdd(v785, 4uLL, &v785);
                                              v391 = 0;
                                              v769 = v417;
                                              v9 = v417;
                                              if ( v417 < 0 )
                                              {
                                                v769 = v417;
                                                goto LABEL_513;
                                              }
                                              v420 = (UINT *)v785;
                                              if ( !v418 )
                                              {
                                                v420 = 0LL;
                                              }
                                              if ( v418 == 4 )
                                              {
                                                if ( v807 != pcchLength )
                                                {
                                                  v9 = -1073425151;
                                                  goto LABEL_506;
                                                }
                                                v391 = *v420;
                                                v829 = v800;
                                                v786 = v391;
                                                if ( ullAddend[0] > 4 || (unsigned int)v419 > 4 )
                                                {
                                                  v9 = -2147024774;
                                                  goto LABEL_455;
                                                }
                                                memcpy_0(v36, (const void *)v803, v419);
                                                v3 = v786;
                                                if ( v799[0] )
                                                {
                                                  v9 = v799[0];
                                                  v769 = v799[0];
                                                }
                                                goto LABEL_514;
                                              }
                                              goto LABEL_453;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_43;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v9 = -1073741811;
                    }
                    else
                    {
                      v9 = -1073425151;
                    }
                  }
                  else
                  {
LABEL_453:
                    v9 = -1073741789;
                  }
LABEL_455:
                  v769 = v9;
                }
LABEL_513:
                v3 = v391;
                goto LABEL_514;
              }
              v105 = 0;
              v106 = 0LL;
              v795 = 0;
              if ( v104 )
              {
                do
                {
                  v105 ^= *((_BYTE *)v50 + v106++);
                }
                while ( v106 < v104 );
                v795 = v105;
              }
              v107 = (size_t)lpMem;
              v798 = (ULONGLONG)lpMem;
              v845 = (LPVOID)0xC81ECB17B1B54A58LL;
              v108 = -1;
              v770 = 0;
              v799[0] = 0;
              v109 = v50;
              v110 = 0;
              v111 = v104 & 7;
              if ( (v104 & 7) != 0 )
              {
                puResult[0] = 0;
                v112 = 0;
                v113 = 0;
                v114 = 56;
                do
                {
                  v115 = *(unsigned __int8 *)v109;
                  v109 = (DirectUI *)((char *)v109 + 1);
                  if ( v113 >= 4 )
                  {
                    v112 |= v115 << v114;
                  }
                  else
                  {
                    v110 |= v115 << (v114 - 32);
                  }
                  v114 -= 8;
                  v113 = puResult[0] + 1;
                  v770 = v112;
                  v799[0] = v110;
                  puResult[0] = v113;
                }
                while ( (int)v113 < (int)v111 );
                v110 ^= 0xB17A307A;
                v116 = (_BYTE *)v798;
                v117 = v112 ^ 0x42F6B18D;
                v118 = v110;
                v794 = v10;
                v119 = v117;
                v797 = (ULONGLONG)v2;
                v120 = 0;
                v792 = (ULONGLONG)v36;
                v847 = (unsigned __int64)v50;
                do
                {
                  pcchLength = (size_t)(v116 + 1);
                  if ( v120 >= 4 )
                  {
                    v119 = __ROL4__(v119, 8);
                    v121 = v119;
                  }
                  else
                  {
                    v118 = __ROL4__(v118, 8);
                    v121 = v118;
                  }
                  *v116 = v121;
                  ++v120;
                  v116 = (_BYTE *)pcchLength;
                }
                while ( v120 < (int)v111 );
                v107 = pcchLength;
                v50 = (DirectUI *)v847;
                v798 = pcchLength;
                if ( v111 <= 4 )
                {
                  v108 = 0;
                  if ( v111 < 4 )
                  {
                    v110 = v110 >> (8 * (4 - v111)) << (8 * (4 - v111));
                    v107 = v798;
                  }
                }
                else
                {
                  v108 = v117 >> (8 * (8 - v111)) << (8 * (8 - v111));
                  v107 = pcchLength;
                }
              }
              v122 = v812[0];
              pcchLength = (unsigned __int64)v812[0] >> 3;
              if ( pcchLength )
              {
                v123 = (_BYTE *)(v107 + 7);
                v124 = WORD2(v845);
                v125 = (unsigned __int8 *)v109 + 2;
                v126 = pcchLength;
                v127 = v770;
                v128 = v799[0];
                puResult[0] = WORD1(v845);
                do
                {
                  v129 = *(v125 - 1) | (*(v125 - 2) << 8);
                  v130 = v125[2] << 8;
                  v131 = *v125;
                  v125 += 8;
                  v132 = *(v125 - 7) | ((v131 | (v129 << 8)) << 8);
                  v133 = *(v125 - 3) | ((*(v125 - 4) | ((*(v125 - 5) | v130) << 8)) << 8);
                  v134 = v133 ^ v108;
                  v135 = v110 ^ v132 ^ (v134 - 19032);
                  v136 = __ROR4__(v135, 15);
                  v137 = HIDWORD(v845) ^ v135;
                  v138 = (__ROR4__(v137, 7) + WORD1(v845) * v136) ^ v134;
                  v139 = (v124 * __ROR4__(v138 - 1313519016, 9) - __ROR4__(v138, 10)) ^ v137;
                  v140 = (__ROL4__(v139, 5) + HIWORD(v845) * __ROL4__(v139 ^ v124, 4)) ^ v138;
                  v141 = (HIDWORD(v845) - (v140 ^ 0xB1B54A58)) ^ v139;
                  v142 = (WORD1(v845) * (v141 - 19032) - (v141 >> 6)) ^ v140;
                  v143 = (19032 * (v124 ^ __ROR4__(v142, 15))) ^ v141;
                  v144 = (v124 * (HIWORD(v845) + __ROR4__(~v143, 3))) ^ v142;
                  v145 = (v144 - 19032 - HIDWORD(v845)) ^ v143;
                  v146 = (puResult[0] * (v145 ^ HIWORD(v845))) ^ __ROR4__(v145, 10) ^ v144;
                  v147 = __ROR4__(v146, 3) ^ (v124 * __ROL4__(v146 ^ 0x4A58, 6)) ^ v145;
                  v148 = (19032 * (__ROR4__(v147, 15) - HIWORD(v845))) ^ v146;
                  v149 = (v148 >> 15) ^ (19032 * __ROL4__(v148 - v124, 3)) ^ (v148 >> 1) ^ (19032 * (v148 ^ HIWORD(v845))) ^ v147;
                  v150 = (WORD1(v845) * (v149 - v124) - (v149 >> 13)) ^ v148;
                  v151 = __ROR4__(v150, 11) ^ (v124 * __ROR4__(-1313519016 - v150, 9)) ^ v149;
                  v152 = (v151 + 1313519016 - HIWORD(v845)) ^ v150;
                  v153 = (19032 * (v152 ^ WORD1(v845)) - __ROR4__(v152, 7)) ^ v151;
                  v154 = (WORD1(v845) * __ROL4__(v153 ^ HIWORD(v845), 4) - __ROR4__(v153, 16)) ^ v152;
                  v155 = (__ROR4__(v154, 4) + v124 * __ROR4__(-1313519016 - v154, 10)) ^ v153;
                  v156 = __ROR4__(v155, 9) ^ (HIWORD(v845) * __ROR4__(v155 + 1313519016, 4)) ^ v154;
                  v157 = (19032 * __ROL4__(HIDWORD(v845) ^ v156, 8) - __ROL4__(v156, 2)) ^ v155;
                  v158 = (WORD1(v845) * __ROR4__(HIDWORD(v845) - v157, 11) - __ROR4__(v157, 12)) ^ v156;
                  v159 = (v158 >> 8) ^ (v124 * (WORD1(v845) ^ v158)) ^ v157;
                  v160 = v159 ^ 0xB1B54A58;
                  v161 = v128 ^ v159;
                  *(v123 - 4) = v161;
                  v128 = v132;
                  v162 = v127 ^ HIDWORD(v845) ^ v160 ^ v158;
                  v163 = __ROR4__(v161, 8);
                  *v123 = v162;
                  v127 = v133;
                  *(v123 - 5) = v163;
                  v123 += 8;
                  v164 = __ROR4__(v162, 8);
                  *(v123 - 9) = v164;
                  v165 = __ROR4__(v163, 8);
                  *(v123 - 14) = v165;
                  v166 = __ROR4__(v164, 8);
                  *(v123 - 10) = v166;
                  v167 = __ROR4__(v165, 8);
                  v168 = __ROR4__(v166, 8);
                  *(v123 - 15) = v167;
                  *(v123 - 11) = v168;
                  v108 = __ROR4__(v168, 8);
                  v110 = __ROR4__(v167, 8);
                  --v126;
                }
                while ( v126 );
                v105 = v795;
                v2 = (void *)v797;
                v10 = v794;
                v36 = (void *)v792;
                v50 = (DirectUI *)v847;
                v122 = v803;
              }
              puResult[0] = uAugend[0];
              *(_QWORD *)((char *)lpMem + v122) = v105;
              v843 = 160LL;
              v169 = GetProcessHeap();
              v170 = HeapAlloc(v169, 8u, 0x30uLL);
              v792 = (ULONGLONG)v170;
              if ( !v170 )
              {
                v171 = -1073741801;
LABEL_187:
                v172 = 0LL;
                goto LABEL_188;
              }
              v180 = puResult[0];
              *v170 = dwBytes;
              uAugend[0] = v180;
              v181 = GetProcessHeap();
              v182 = HeapAlloc(v181, 8u, (unsigned int)dwBytes);
              if ( v182 )
              {
                v184 = v792;
                *(_QWORD *)(v792 + 8) = v182;
                v185 = *(void **)(v184 + 8);
                v792 = v184;
                memcpy_0(v185, lpMem, (unsigned int)dwBytes);
                puResult[0] = v180;
                v186 = v792;
                v798 = (ULONGLONG)v50;
                *(_DWORD *)(v792 + 16) = 160;
                v187 = GetProcessHeap();
                v188 = HeapAlloc(v187, 8u, 0xA0uLL);
                if ( !v188 )
                {
LABEL_202:
                  v171 = -1073741801;
                  v192 = v792;
                  pcchLength = *(_QWORD *)(v792 + 8);
                  if ( pcchLength )
                  {
                    v193 = GetProcessHeap();
                    HeapFree(v193, 0, (LPVOID)pcchLength);
                    v192 = v792;
                    *(_QWORD *)(v792 + 8) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v192 + 24);
                  if ( pcchLength )
                  {
                    v194 = GetProcessHeap();
                    HeapFree(v194, 0, (LPVOID)pcchLength);
                    v192 = v792;
                    *(_QWORD *)(v792 + 24) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v192 + 40);
                  if ( pcchLength )
                  {
                    v195 = GetProcessHeap();
                    HeapFree(v195, 0, (LPVOID)pcchLength);
                    *(_QWORD *)(v792 + 40) = 0LL;
                  }
                  v196 = GetProcessHeap();
                  HeapFree(v196, 0, (LPVOID)v792);
                  goto LABEL_187;
                }
                *(_QWORD *)(v186 + 24) = v188;
                v189 = *(_OWORD **)(v186 + 24);
                uAugend[0] = puResult[0];
                *v189 = xmmword_180824A80[0];
                v189[1] = xmmword_180824A80[1];
                v189[2] = xmmword_180824A80[2];
                v189[3] = xmmword_180824A80[3];
                v189[4] = xmmword_180824A80[4];
                v189[5] = xmmword_180824A80[5];
                v189[6] = xmmword_180824A80[6];
                v189[7] = xmmword_180824A80[7];
                v189[8] = xmmword_180824A80[8];
                v189[9] = xmmword_180824A80[9];
                *(_DWORD *)(v186 + 32) = 8;
                v190 = GetProcessHeap();
                v191 = HeapAlloc(v190, 8u, 8uLL);
                if ( v191 )
                {
                  *(_QWORD *)(v186 + 40) = v191;
                  v197 = v792;
                  v171 = 0;
                  **(_QWORD **)(v792 + 40) = qword_180824B28;
                  v172 = (void *)v197;
                  v785 = 0LL;
LABEL_188:
                  v847 = (unsigned __int64)v50;
                  v788 = v172;
                  v173 = GetProcessHeap();
                  HeapFree(v173, 0, lpMem);
                  v174 = v785;
                  if ( v785 )
                  {
                    pcchLength = *(_QWORD *)(v785 + 8);
                    if ( pcchLength )
                    {
                      v175 = GetProcessHeap();
                      HeapFree(v175, 0, (LPVOID)pcchLength);
                      v174 = v785;
                      *(_QWORD *)(v785 + 8) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v174 + 24);
                    if ( pcchLength )
                    {
                      v176 = GetProcessHeap();
                      HeapFree(v176, 0, (LPVOID)pcchLength);
                      v174 = v785;
                      *(_QWORD *)(v785 + 24) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v174 + 40);
                    if ( pcchLength )
                    {
                      v177 = GetProcessHeap();
                      HeapFree(v177, 0, (LPVOID)pcchLength);
                      *(_QWORD *)(v785 + 40) = 0LL;
                    }
                    v178 = GetProcessHeap();
                    HeapFree(v178, 0, (LPVOID)v785);
                    v179 = v788;
                    v847 = (unsigned __int64)v50;
                  }
                  else
                  {
                    v179 = v788;
                  }
                  v9 = v171 | 0x10000000;
                  dwBytes = (ULONGLONG)v50;
                  v769 = v9;
                  v812[0] = uAugend[0];
                  v794 = v179;
                  if ( v9 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v198 = *v179;
                  v798 = (ULONGLONG)v179;
                  uAugend[0] = 4;
                  v201 = RtlUIntAdd(4u, v198, uAugend);
                  if ( v201 >= 0 )
                  {
                    v201 = RtlUIntAdd(uAugend[0], v199, uAugend);
                    if ( v201 >= 0 )
                    {
                      v201 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v202 + 16), uAugend);
                      if ( v201 >= 0 )
                      {
                        v201 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                        if ( v201 >= 0 )
                        {
                          v201 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v203 + 32), uAugend);
                          if ( v201 >= 0 )
                          {
                            puResult[0] = uAugend[0];
                            v204 = uAugend[0];
                            v205 = GetProcessHeap();
                            v206 = HeapAlloc(v205, 8u, v204);
                            lpMem = v206;
                            if ( !v206 )
                            {
                              goto LABEL_258;
                            }
                            v792 = (ULONGLONG)v206;
                            *v206 = *(_DWORD *)v798;
                            v207 = RtlULongLongAdd((ULONGLONG)v206, 4uLL, &v792);
                            v50 = (DirectUI *)dwBytes;
                            v201 = v207;
                            *(_QWORD *)v799 = v209;
                            v788 = v208;
                            uAugend[0] = v812[0];
                            v847 = dwBytes;
                            if ( v207 < 0 )
                            {
                              goto LABEL_226;
                            }
                            memcpy_0((void *)v792, v208[1], *(unsigned int *)v208);
                            v201 = RtlULongLongAdd(v792, *(unsigned int *)v798, &v792);
                            *(_QWORD *)v799 = lpMem;
                            v788 = v210;
                            uAugend[0] = v812[0];
                            v847 = (unsigned __int64)v50;
                            if ( v201 < 0 )
                            {
                              goto LABEL_226;
                            }
                            v211 = v792;
                            *(_DWORD *)v792 = v210[4];
                            v201 = RtlULongLongAdd(v211, 4uLL, &v792);
                            *(_QWORD *)v799 = v213;
                            v788 = (LPVOID)v212;
                            uAugend[0] = v812[0];
                            v847 = (unsigned __int64)v50;
                            if ( v201 < 0 )
                            {
                              goto LABEL_226;
                            }
                            memcpy_0((void *)v792, *(const void **)(v212 + 24), *(unsigned int *)(v212 + 16));
                            v201 = RtlULongLongAdd(v792, *(unsigned int *)(v798 + 16), &v792);
                            *(_QWORD *)v799 = lpMem;
                            v788 = v214;
                            uAugend[0] = v812[0];
                            v847 = (unsigned __int64)v50;
                            if ( v201 < 0 )
                            {
                              goto LABEL_226;
                            }
                            v215 = v792;
                            *(_DWORD *)v792 = v214[8];
                            v201 = RtlULongLongAdd(v215, 4uLL, &v792);
                            *(_QWORD *)v799 = v217;
                            v788 = (LPVOID)v216;
                            uAugend[0] = v812[0];
                            v847 = (unsigned __int64)v50;
                            if ( v201 < 0
                              || (memcpy_0((void *)v792, *(const void **)(v216 + 40), *(unsigned int *)(v216 + 32)),
                                  v201 = RtlULongLongAdd(v792, *(unsigned int *)(v798 + 32), &v792),
                                  v200 = v812[0],
                                  *(_QWORD *)v799 = lpMem,
                                  v788 = v794,
                                  uAugend[0] = v812[0],
                                  v847 = (unsigned __int64)v50,
                                  v201 < 0) )
                            {
LABEL_226:
                              v218 = GetProcessHeap();
                              HeapFree(v218, 0, *(LPVOID *)v799);
                              v200 = uAugend[0];
                            }
                            else
                            {
                              v790 = lpMem;
                              v800 = puResult[0];
                              v788 = v794;
                              v847 = (unsigned __int64)v50;
                            }
                          }
                        }
                      }
                    }
                  }
                  v9 = v201 | 0x10000000;
                  v769 = v9;
                  if ( v9 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v824 = 8;
                  v219 = RtlUIntAdd(8u, v200, &v824);
                  v9 = v219 | 0x10000000;
                  v769 = v219 | 0x10000000;
                  if ( v219 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v223 = (v824 + 7) & 0xFFFFFFF8;
                  if ( v223 < v824 )
                  {
                    v9 = -1073741675;
LABEL_373:
                    v769 = v9;
                    goto LABEL_259;
                  }
                  v827 = (v824 + 7) & 0xFFFFFFF8;
                  v790 = v222;
                  v788 = v221;
                  v769 = RtlUIntAdd(v223, v220, &v827);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v788 = v224;
                  v790 = v225;
                  if ( !ullAugend )
                  {
                    goto LABEL_253;
                  }
                  v788 = v224;
                  v790 = v225;
                  if ( uAddend[0] <= 1 )
                  {
                    goto LABEL_253;
                  }
                  v226 = (UINT *)ullAugend;
                  v785 = ullAugend;
                  v847 = (unsigned __int64)v50;
                  do
                  {
                    puResult[0] = *v226;
                    v769 = RtlULongLongAdd((ULONGLONG)v226, 4uLL, &v785);
                    v9 = v769;
                    if ( v769 < 0 )
                    {
                      goto LABEL_259;
                    }
                    v769 = RtlULongLongAdd(v785, puResult[0], &v785);
                    v9 = v769;
                    if ( v769 < 0 )
                    {
                      goto LABEL_259;
                    }
                    v226 = (UINT *)v785;
                  }
                  while ( v227 == -1 );
                  v799[0] = *(_DWORD *)v785;
                  v769 = RtlULongLongAdd(v785, 4uLL, &v785);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  if ( !ullAugend || uAddend[0] <= 2 )
                  {
LABEL_253:
                    v9 = -1073741811;
                    goto LABEL_373;
                  }
                  v228 = (UINT *)ullAugend;
                  v785 = ullAugend;
                  do
                  {
                    puResult[0] = *v228;
                    v769 = RtlULongLongAdd((ULONGLONG)v228, 4uLL, &v785);
                    v9 = v769;
                    if ( v769 < 0 )
                    {
                      goto LABEL_259;
                    }
                    v769 = RtlULongLongAdd(v785, puResult[0], &v785);
                    v9 = v769;
                    if ( v769 < 0 )
                    {
                      goto LABEL_259;
                    }
                    v228 = (UINT *)v785;
                  }
                  while ( (unsigned int)(v229 + 1) < 2 );
                  v769 = RtlULongLongAdd(v785, 4uLL, &v785);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  uAugend[0] = 4;
                  v769 = RtlUIntAdd(4u, v827, uAugend);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v769 = RtlUIntAdd(uAugend[0], v230, uAugend);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v769 = RtlUIntAdd(uAugend[0], v799[0], uAugend);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v769 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v769 = RtlUIntAdd(uAugend[0], v231, uAugend);
                  v9 = v769;
                  if ( v769 < 0 )
                  {
                    goto LABEL_259;
                  }
                  v234 = uAugend[0];
                  ullAddend[0] = uAugend[0];
                  if ( uAugend[0] > 0x400000 )
                  {
                    v9 = -2147418113;
                    goto LABEL_373;
                  }
                  v798 = v233;
                  dwBytes = (ULONGLONG)v50;
                  v797 = (ULONGLONG)v36;
                  v794 = v2;
                  v792 = (ULONGLONG)v10;
                  v785 = v232;
                  v235 = GetProcessHeap();
                  v236 = HeapAlloc(v235, 8u, v234);
                  if ( v236 )
                  {
                    v237 = v236;
                    v793 = v236;
                    v238 = (void *)v798;
                    if ( !v798 )
                    {
                      v50 = (DirectUI *)dwBytes;
                      v9 = -2147024809;
                      v793 = v237;
                      v788 = (LPVOID)v785;
LABEL_329:
                      v769 = v9;
                      v790 = v238;
                      goto LABEL_259;
                    }
                    v835[0] = v798;
                    v836 = v800;
                    v835[1] = v237;
                    v837 = v234;
                    v838 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v257 = ProcAddress(134LL, v835);
                      v258 = ullAddend[0];
                      v9 = v257 | 0x10000000;
                      v769 = v257 | 0x10000000;
                      if ( v257 >= 0 )
                      {
                        v258 = v837;
                        v259 = v36;
                        v260 = (void *)v798;
                        v261 = v2;
                        v262 = dwBytes;
                        v263 = v10;
                        v264 = (void *)v785;
                        goto LABEL_300;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v9 = LastError;
                      if ( LastError > 0 )
                      {
                        v9 = (unsigned __int16)LastError | 0x80070000;
                      }
                      v258 = ullAddend[0];
                      if ( v9 >= 0 )
                      {
                        v9 = -2147467259;
                      }
                      v769 = v9;
                    }
                    v264 = (void *)v785;
                    v788 = (LPVOID)v785;
                    if ( v9 == -805306333 )
                    {
                      v9 = -2147024774;
                      v50 = (DirectUI *)dwBytes;
                      v266 = (void *)v798;
LABEL_298:
                      v769 = v9;
                      v790 = v266;
                      goto LABEL_259;
                    }
                    v262 = dwBytes;
                    v263 = v10;
                    v260 = (void *)v798;
                    v50 = (DirectUI *)dwBytes;
                    v790 = (LPVOID)v798;
                    v261 = v2;
                    v259 = v36;
                    if ( v9 < 0 )
                    {
                      goto LABEL_259;
                    }
LABEL_300:
                    v809 = 0LL;
                    v36 = v259;
                    if ( v258 < 4 )
                    {
                      v9 = -805306306;
                      v10 = v263;
                      v788 = v264;
                      v50 = (DirectUI *)v262;
LABEL_304:
                      v2 = v794;
LABEL_306:
                      v769 = v9;
                      v790 = v260;
                      goto LABEL_259;
                    }
                    v2 = v261;
                    v267 = *(unsigned int *)v793;
                    lpMem = (char *)v793 + 4;
                    v50 = (DirectUI *)v262;
                    v800 = v267;
                    if ( (char *)v793 + 4 < v793 )
                    {
                      v9 = -805306219;
                      v788 = (LPVOID)v785;
                      v10 = v263;
                      goto LABEL_306;
                    }
                    v268 = (void *)v785;
                    v10 = (void *)v792;
                    v266 = v260;
                    v790 = v260;
                    v788 = (LPVOID)v785;
                    if ( v258 - 4 < (unsigned int)v267 )
                    {
                      v9 = -805306306;
                    }
                    else
                    {
                      pcchLength = v267;
                      v771 = (UINT *)((char *)lpMem + (unsigned int)v267);
                      if ( v771 >= lpMem )
                      {
                        if ( (unsigned int)v267 < 0xFFFFFFFC )
                        {
                          if ( v258 - ((_DWORD)v267 + 4) < 4 )
                          {
                            goto LABEL_324;
                          }
                          v790 = v260;
                          v788 = (LPVOID)v785;
                          v269 = *v771;
                          v270 = v771 + 1;
                          v799[0] = *v771;
                          if ( v771 + 1 < v771 )
                          {
                            goto LABEL_437;
                          }
                          puResult[0] = v267 + 8;
                          if ( (int)v267 + 8 < (unsigned int)(v267 + 4) )
                          {
                            goto LABEL_297;
                          }
                          if ( v258 - puResult[0] < (unsigned int)v269 )
                          {
                            goto LABEL_324;
                          }
                          *(_QWORD *)uAugend = v269;
                          v790 = v266;
                          v788 = (LPVOID)v785;
                          if ( (UINT *)((char *)v270 + (unsigned int)v269) < v270 )
                          {
                            goto LABEL_437;
                          }
                          v271 = puResult[0];
                          v272 = puResult[0] + v269;
                          puResult[0] = v272;
                          if ( v272 < v271 )
                          {
                            goto LABEL_297;
                          }
                          if ( v258 - v272 < 4 )
                          {
                            goto LABEL_324;
                          }
                          v273 = (unsigned __int64)v270 + *(_QWORD *)uAugend;
                          v790 = v266;
                          v788 = (LPVOID)v785;
                          v274 = *(UINT *)((char *)v270 + *(_QWORD *)uAugend);
                          ullAddend[0] = v274;
                          v785 = v273 + 4;
                          if ( v273 + 4 < v273 )
                          {
LABEL_437:
                            v9 = -805306219;
                            goto LABEL_373;
                          }
                          v275 = puResult[0];
                          puResult[0] += 4;
                          if ( puResult[0] >= v275 )
                          {
                            v798 = (ULONGLONG)v268;
                            v260 = v266;
                            v803 = (ULONGLONG)v266;
                            dwBytes = (ULONGLONG)v793;
                            if ( v258 - puResult[0] >= v274 )
                            {
                              v276 = puResult[0];
                              puResult[0] += v274;
                              if ( puResult[0] >= v276 )
                              {
                                v788 = (LPVOID)v798;
                                v793 = (LPVOID)dwBytes;
                                v790 = v266;
                                v847 = (unsigned __int64)v50;
                                v792 = (ULONGLONG)v36;
                                v797 = (ULONGLONG)v2;
                                v794 = v10;
                                if ( v258 != puResult[0] )
                                {
                                  v793 = (LPVOID)dwBytes;
                                  v9 = -805306306;
                                  v788 = (LPVOID)v798;
                                  goto LABEL_306;
                                }
                                if ( (unsigned int)v267 + v274 + v799[0] + 12LL != v258 )
                                {
                                  v9 = -805306306;
LABEL_328:
                                  v793 = (LPVOID)dwBytes;
                                  v788 = (LPVOID)v798;
                                  v238 = (void *)v803;
                                  goto LABEL_329;
                                }
                                v277 = GetProcessHeap();
                                v278 = HeapAlloc(v277, 8u, 0x30uLL);
                                v845 = v278;
                                if ( !v278 )
                                {
                                  v9 = -805306345;
                                  goto LABEL_328;
                                }
                                v279 = 0;
                                if ( lpMem )
                                {
                                  *v278 = v800;
                                  v280 = GetProcessHeap();
                                  v281 = HeapAlloc(v280, 8u, pcchLength);
                                  if ( !v281 )
                                  {
                                    goto LABEL_342;
                                  }
                                  *((_QWORD *)v845 + 1) = v281;
                                  memcpy_0(v281, lpMem, pcchLength);
                                  v278 = v845;
                                  v282 = v785;
                                }
                                else
                                {
                                  v282 = v785;
                                  *v278 = 0;
                                  v785 = v282;
                                  *((_QWORD *)v278 + 1) = 0LL;
                                }
                                v847 = (unsigned __int64)v50;
                                v792 = (ULONGLONG)v36;
                                v797 = (ULONGLONG)v2;
                                v794 = v10;
                                v845 = v278;
                                if ( v771 == (UINT *)-4LL )
                                {
                                  v286 = v788;
                                  v287 = v790;
                                  v285 = v793;
                                  v278[4] = 0;
                                  *((_QWORD *)v278 + 3) = 0LL;
                                }
                                else
                                {
                                  v278[4] = v799[0];
                                  v283 = GetProcessHeap();
                                  v284 = HeapAlloc(v283, 8u, *(SIZE_T *)uAugend);
                                  if ( !v284 )
                                  {
                                    goto LABEL_342;
                                  }
                                  *((_QWORD *)v845 + 3) = v284;
                                  v279 = 0;
                                  memcpy_0(v284, v771 + 1, *(size_t *)uAugend);
                                  v278 = v845;
                                  v282 = v785;
                                  v285 = v793;
                                  v286 = v788;
                                  v287 = v790;
                                  v794 = v10;
                                  v797 = (ULONGLONG)v2;
                                  v792 = (ULONGLONG)v36;
                                  v847 = (unsigned __int64)v50;
                                }
                                if ( !v282 )
                                {
                                  v278[8] = 0;
                                  *((_QWORD *)v278 + 5) = 0LL;
                                  goto LABEL_350;
                                }
                                v288 = ullAddend[0];
                                v278[8] = ullAddend[0];
                                v289 = v288;
                                pcchLength = v288;
                                v290 = GetProcessHeap();
                                v291 = HeapAlloc(v290, 8u, v289);
                                if ( v291 )
                                {
                                  *((_QWORD *)v845 + 5) = v291;
                                  v279 = 0;
                                  memcpy_0(v291, (const void *)v785, pcchLength);
                                  v285 = v793;
                                  v286 = v788;
                                  v287 = v790;
                                  v278 = v845;
                                  v794 = v10;
                                  v797 = (ULONGLONG)v2;
                                  v792 = (ULONGLONG)v36;
                                  v847 = (unsigned __int64)v50;
LABEL_350:
                                  v809 = v278;
                                  goto LABEL_351;
                                }
LABEL_342:
                                v279 = -1073741801;
                                v292 = v845;
                                pcchLength = *((_QWORD *)v845 + 1);
                                if ( pcchLength )
                                {
                                  v293 = GetProcessHeap();
                                  HeapFree(v293, 0, (LPVOID)pcchLength);
                                  v292 = v845;
                                  *((_QWORD *)v845 + 1) = 0LL;
                                }
                                pcchLength = v292[3];
                                if ( pcchLength )
                                {
                                  v294 = GetProcessHeap();
                                  HeapFree(v294, 0, (LPVOID)pcchLength);
                                  v292 = v845;
                                  *((_QWORD *)v845 + 3) = 0LL;
                                }
                                pcchLength = v292[5];
                                if ( pcchLength )
                                {
                                  v295 = GetProcessHeap();
                                  HeapFree(v295, 0, (LPVOID)pcchLength);
                                  *((_QWORD *)v845 + 5) = 0LL;
                                }
                                v296 = GetProcessHeap();
                                HeapFree(v296, 0, v845);
                                v286 = v788;
                                v287 = v790;
                                v285 = v793;
                                v278 = v809;
LABEL_351:
                                dwBytes = (ULONGLONG)v287;
                                lpMem = v50;
                                v803 = (ULONGLONG)v2;
                                v817 = (ULONGLONG)v286;
                                Size = (SIZE_T)v285;
                                v297 = 0LL;
                                puResult[0] = v279;
                                if ( v279 < 0 )
                                {
                                  v804 = 0LL;
                                  v793 = v285;
                                  v788 = v286;
                                  v794 = v10;
                                  v797 = (ULONGLONG)v2;
                                  v792 = (ULONGLONG)v36;
                                  v847 = (unsigned __int64)v50;
                                  v790 = v287;
                                  if ( v278 )
                                  {
                                    v298 = v809;
                                    v299 = (void *)*((_QWORD *)v809 + 1);
                                    if ( v299 )
                                    {
                                      v300 = GetProcessHeap();
                                      HeapFree(v300, 0, v299);
                                      v298[1] = 0LL;
                                    }
                                    v301 = (void *)v298[3];
                                    if ( v301 )
                                    {
                                      v302 = GetProcessHeap();
                                      HeapFree(v302, 0, v301);
                                      v298[3] = 0LL;
                                    }
                                    v303 = (void *)v298[5];
                                    if ( v303 )
                                    {
                                      v304 = GetProcessHeap();
                                      HeapFree(v304, 0, v303);
                                      v298[5] = 0LL;
                                    }
                                    v305 = GetProcessHeap();
                                    HeapFree(v305, 0, v298);
                                    v297 = 0LL;
                                    v50 = (DirectUI *)lpMem;
                                    v279 = puResult[0];
                                    v793 = (LPVOID)Size;
                                    v788 = (LPVOID)v817;
                                    v804 = 0LL;
                                    v2 = (void *)v803;
                                    v790 = (LPVOID)dwBytes;
                                    v794 = v10;
                                    v797 = v803;
                                    v792 = (ULONGLONG)v36;
                                    v847 = (unsigned __int64)lpMem;
                                  }
                                }
                                else
                                {
                                  v297 = v278;
                                  v804 = v278;
                                }
                                v9 = v279 | 0x10000000;
                                v769 = v9;
                                if ( v9 >= 0 )
                                {
                                  if ( !v297 || (Size = *((_QWORD *)v297 + 1)) == 0 || !*v297 )
                                  {
                                    v9 = -805306355;
                                    goto LABEL_373;
                                  }
                                  v798 = *v297 - 8LL;
                                  v306 = v798;
                                  v308 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v798);
                                  v803 = (ULONGLONG)v308;
                                  if ( !v308 )
                                  {
LABEL_393:
                                    v846 = 0LL;
                                    v9 = -805306367;
                                    goto LABEL_373;
                                  }
                                  v309 = v804;
                                  LOBYTE(v307) = 0;
                                  v795 = 0;
                                  v310 = Size;
                                  pcchLength = v306 & 7;
                                  v311 = (size_t)v308;
                                  v846 = (LPVOID)0x7F1137FAB69605ELL;
                                  v785 = Size;
                                  if ( (v306 & 7) == 0 )
                                  {
                                    v812[0] = -1;
                                    v325 = 0;
                                    ullAddend[0] = 0;
                                    v318 = 0;
LABEL_385:
                                    pcchLength = v798 >> 3;
                                    if ( v798 >> 3 )
                                    {
                                      v326 = (_BYTE *)(v311 + 7);
                                      v327 = ullAddend[0];
                                      v328 = (unsigned __int8 *)(v310 + 2);
                                      v329 = pcchLength;
                                      v330 = HIDWORD(v846);
                                      v331 = WORD2(v846);
                                      v799[0] = WORD1(v846);
                                      uAugend[0] = 24670;
                                      puResult[0] = HIWORD(v846);
                                      LODWORD(v307) = v812[0];
                                      v332 = HIDWORD(v846) ^ 0xAB69605E;
                                      do
                                      {
                                        v333 = *(v328 - 1) | (*(v328 - 2) << 8);
                                        v334 = v328[2] << 8;
                                        v335 = *v328;
                                        v328 += 8;
                                        v336 = *(v328 - 7) | ((v335 | (v333 << 8)) << 8);
                                        v337 = v336 ^ v318;
                                        v338 = *(v328 - 3) | ((*(v328 - 4) | ((*(v328 - 5) | v334) << 8)) << 8);
                                        v774 = v330 ^ v337 ^ v338 ^ v325 ^ 0xAB69605E;
                                        v339 = (__ROL4__(v774, 10) + v331 * __ROL4__(v774 + 1419157410, 5)) ^ v337;
                                        v775 = (WORD1(v846) * __ROR4__(v330 + v339, 9) - __ROL4__(v339, 2)) ^ v774;
                                        v340 = (uAugend[0] * (v775 - v331) - (v775 >> 13)) ^ v339;
                                        v341 = (HIWORD(v846) * __ROL4__(WORD1(v846) ^ v340, 6) - __ROL4__(v340, 2)) ^ v775;
                                        v342 = (v330 - (v341 ^ 0xAB69605E)) ^ v340;
                                        v776 = (v799[0] * (v331 ^ v342)) ^ __ROR4__(v342, 6) ^ v341;
                                        v343 = (__ROL4__(v776, 2) + uAugend[0] * __ROR4__(v330 + v776, 15)) ^ v342;
                                        v344 = (HIWORD(v846) * __ROR4__(v343 + 1419157410, 14) - __ROL4__(v343, 8)) ^ v776;
                                        v345 = __ROR4__(v344, 10) ^ (v331 * __ROR4__(v344 ^ 0xAB69605E, 12)) ^ v343;
                                        v777 = (v345 >> 10) ^ (WORD1(v846) * (HIWORD(v846) ^ v345)) ^ v344;
                                        v346 = (puResult[0] * (uAugend[0] + __ROR4__(~v777, 5))) ^ v345;
                                        v778 = (v346 - puResult[0]) ^ 0xAB69605E ^ v777;
                                        v347 = ((v778 >> 2) + v331 * __ROL4__(HIWORD(v846) ^ v778, 2)) ^ v346;
                                        v779 = (__ROL4__(v347, 7) + WORD1(v846) * __ROR4__(v347 - v330, 6)) ^ v778;
                                        v348 = (uAugend[0] * (v331 ^ v779) + __ROR4__(v779, 9)) ^ v347;
                                        v780 = (__ROL4__(v348, 7) + HIWORD(v846) * __ROL4__(WORD1(v846) ^ v348, 5)) ^ v779;
                                        v349 = v332 ^ v780 ^ v348;
                                        v781 = (v331 * (__ROR4__(v349, 3) - v799[0])) ^ v780;
                                        v350 = (uAugend[0] * __ROR4__(v781 - v330, 1) - __ROR4__(v781, 6)) ^ v349;
                                        v782 = (__ROL4__(v350, 14) + HIWORD(v846) * __ROL4__(v350 - 1419157410, 3)) ^ v781;
                                        v351 = (v331 * __ROL4__(v782 - 1419157410, 15) - __ROR4__(v782, 14)) ^ v350;
                                        v783 = (v351 >> 3) ^ (WORD1(v846) * (uAugend[0] ^ v351)) ^ v782;
                                        v352 = v327 ^ __ROL4__(v783, 2) ^ (uAugend[0] * __ROL4__(v783 ^ v330, 4));
                                        v327 = v336;
                                        v353 = v352 ^ v351;
                                        *(v326 - 4) = v353;
                                        v354 = (unsigned int)v307 ^ v783;
                                        *v326 = (unsigned __int8)v307 ^ v783;
                                        v307 = (void *)v338;
                                        v355 = __ROR4__(v353, 8);
                                        *(v326 - 5) = v355;
                                        v326 += 8;
                                        v356 = __ROR4__(v354, 8);
                                        *(v326 - 9) = v356;
                                        v357 = __ROR4__(v355, 8);
                                        *(v326 - 14) = v357;
                                        v358 = __ROR4__(v356, 8);
                                        *(v326 - 10) = v358;
                                        v359 = __ROR4__(v357, 8);
                                        v360 = __ROR4__(v358, 8);
                                        *(v326 - 15) = v359;
                                        *(v326 - 11) = v360;
                                        v325 = __ROR4__(v360, 8);
                                        v318 = __ROR4__(v359, 8);
                                        --v329;
                                      }
                                      while ( v329 );
                                      LOBYTE(v307) = v795;
                                      v2 = (void *)v797;
                                      v10 = v794;
                                      v36 = (void *)v792;
                                      v50 = (DirectUI *)v847;
                                      v309 = v804;
                                      v308 = (DirectUI *)v803;
                                    }
                                    for ( i = 0LL; i < v798; ++i )
                                    {
                                      LOBYTE(v307) = *((_BYTE *)v308 + i) ^ (unsigned __int8)v307;
                                    }
                                    v797 = (ULONGLONG)v790;
                                    v785 = (ULONGLONG)v788;
                                    v792 = (ULONGLONG)v50;
                                    v784 = v793;
                                    v804 = v309;
                                    if ( (unsigned __int8)v307 != *(_QWORD *)(v798 + Size) )
                                    {
                                      DirectUI::HFree(v308, v307);
                                      goto LABEL_393;
                                    }
                                    *(_QWORD *)v812 = v308;
                                    uAugend[0] = 0;
                                    if ( (unsigned int)v798 < 4 )
                                    {
                                      v362 = STATUS_DATA_ERROR;
                                      v788 = (LPVOID)v785;
                                      v790 = (LPVOID)v797;
                                      v846 = v308;
                                      v804 = v309;
                                      goto LABEL_372;
                                    }
                                    v800 = *(_DWORD *)v308;
                                    v362 = RtlULongLongAdd((ULONGLONG)v308, 4uLL, (ULONGLONG *)v812);
                                    v788 = (LPVOID)v785;
                                    v846 = v363;
                                    v804 = v364;
                                    v793 = v784;
                                    v790 = (LPVOID)v797;
                                    if ( v362 < 0 )
                                    {
                                      goto LABEL_372;
                                    }
                                    v362 = RtlUIntAdd(0, 4u, uAugend);
                                    v790 = (LPVOID)v797;
                                    v846 = v367;
                                    v804 = v365;
                                    v793 = v366;
                                    v788 = (LPVOID)v785;
                                    if ( v362 < 0 )
                                    {
                                      goto LABEL_372;
                                    }
                                    if ( (unsigned int)(v798 - uAugend[0]) < 4 )
                                    {
                                      v793 = v366;
                                      v788 = (LPVOID)v785;
LABEL_405:
                                      v362 = STATUS_DATA_ERROR;
                                      v790 = (LPVOID)v797;
                                      v804 = v365;
                                      v846 = v367;
                                      goto LABEL_372;
                                    }
                                    ullAddend[0] = **(_DWORD **)v812;
                                    v362 = RtlULongLongAdd(*(ULONGLONG *)v812, 4uLL, (ULONGLONG *)v812);
                                    v846 = v368;
                                    v788 = (LPVOID)v785;
                                    v790 = (LPVOID)v797;
                                    v804 = v369;
                                    v793 = v370;
                                    if ( v362 < 0 )
                                    {
                                      goto LABEL_372;
                                    }
                                    v362 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                    v790 = (LPVOID)v797;
                                    v846 = v367;
                                    v804 = v365;
                                    v793 = v371;
                                    v788 = (LPVOID)v785;
                                    if ( v362 < 0 )
                                    {
                                      goto LABEL_372;
                                    }
                                    if ( (unsigned int)(v798 - uAugend[0]) < ullAddend[0] )
                                    {
                                      v793 = v371;
                                      v788 = (LPVOID)v785;
                                    }
                                    else
                                    {
                                      v362 = RtlUIntAdd(uAugend[0], ullAddend[0], uAugend);
                                      v50 = (DirectUI *)v792;
                                      v790 = (LPVOID)v797;
                                      v846 = v367;
                                      v804 = v365;
                                      v793 = v372;
                                      v788 = (LPVOID)v785;
                                      if ( v362 < 0 )
                                      {
                                        goto LABEL_372;
                                      }
                                      if ( (unsigned __int64)v367 + (unsigned int)v798 >= (unsigned __int64)ullAddend[0]
                                                                                        + *(_QWORD *)v812
                                        && (unsigned __int64)v367 + (unsigned int)v798 - *(_QWORD *)v812 - ullAddend[0] < 8 )
                                      {
                                        v50 = (DirectUI *)v792;
                                        v362 = 0;
                                        v793 = v784;
                                        v790 = (LPVOID)v797;
                                        *(_QWORD *)&ullAddend[1] = 0LL;
                                        v799[0] = 0;
                                        v846 = v367;
                                        v804 = v365;
                                        v788 = (LPVOID)v785;
                                        v847 = v792;
                                        if ( *(_QWORD *)v812 )
                                        {
                                          v798 = *(_QWORD *)v812;
                                          v362 = RtlULongLongAdd(*(ULONGLONG *)v812, ullAddend[0], (ULONGLONG *)uAugend);
                                          v847 = v792;
                                          v790 = (LPVOID)v797;
                                          v846 = v374;
                                          v804 = v373;
                                          v793 = v784;
                                          v788 = (LPVOID)v785;
                                          if ( v362 < 0 )
                                          {
LABEL_371:
                                            v50 = (DirectUI *)v847;
LABEL_372:
                                            v9 = v362 | 0x10000000;
                                            goto LABEL_373;
                                          }
                                          v50 = (DirectUI *)v792;
                                          v790 = (LPVOID)v797;
                                          v846 = v374;
                                          v804 = v373;
                                          v793 = v784;
                                          v788 = (LPVOID)v785;
                                          v847 = v792;
                                          if ( v798 < *(_QWORD *)uAugend )
                                          {
                                            v793 = v784;
                                            v375 = v373;
                                            v846 = v374;
                                            v376 = v785;
                                            v377 = (ULONGLONG)v784;
                                            v804 = v375;
                                            v378 = v797;
                                            v790 = (LPVOID)v797;
                                            v379 = v798;
                                            v788 = (LPVOID)v785;
                                            v847 = v792;
                                            while ( 1 )
                                            {
                                              v785 = (ULONGLONG)v375;
                                              Size = v378;
                                              v794 = (void *)v376;
                                              dwBytes = (ULONGLONG)v846;
                                              v792 = v377;
                                              v362 = RtlULongLongAdd(v379, 4uLL, &v803);
                                              if ( v362 < 0 )
                                              {
                                                goto LABEL_371;
                                              }
                                              if ( v803 > *(_QWORD *)uAugend )
                                              {
                                                goto LABEL_424;
                                              }
                                              v362 = RtlUIntAdd(4u, *v380, puResult);
                                              if ( v362 < 0 )
                                              {
                                                goto LABEL_372;
                                              }
                                              v362 = RtlULongLongAdd(v798, puResult[0], &v817);
                                              v804 = v381;
                                              v793 = v382;
                                              v788 = v383;
                                              v846 = (LPVOID)dwBytes;
                                              v847 = (unsigned __int64)v50;
                                              v790 = (LPVOID)Size;
                                              if ( v362 < 0 )
                                              {
                                                goto LABEL_371;
                                              }
                                              v379 = v817;
                                              v384 = *(_QWORD *)uAugend;
                                              v798 = v817;
                                              v790 = (LPVOID)Size;
                                              v846 = (LPVOID)dwBytes;
                                              if ( v817 > *(_QWORD *)uAugend )
                                              {
                                                v362 = STATUS_INVALID_PARAMETER;
                                                v793 = (LPVOID)v792;
                                                v788 = v794;
                                                v804 = (LPVOID)v785;
                                                goto LABEL_372;
                                              }
                                              ++v799[0];
                                              v378 = Size;
                                              v375 = (void *)v785;
                                              v377 = v792;
                                              v376 = (ULONGLONG)v794;
                                              v804 = (LPVOID)v785;
                                              v793 = (LPVOID)v792;
                                              v788 = v794;
                                              v847 = (unsigned __int64)v50;
                                              if ( v817 >= *(_QWORD *)uAugend )
                                              {
                                                v846 = (LPVOID)dwBytes;
                                                v804 = (LPVOID)v785;
                                                v793 = (LPVOID)v792;
                                                v788 = v794;
                                                v847 = (unsigned __int64)v50;
                                                v790 = (LPVOID)Size;
                                                goto LABEL_426;
                                              }
                                            }
                                          }
                                          v379 = v798;
                                          v384 = *(_QWORD *)uAugend;
LABEL_426:
                                          if ( v379 != v384 )
                                          {
LABEL_424:
                                            v362 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_372;
                                          }
                                        }
                                        v385 = ullAddend[0];
                                        if ( ullAddend[0] )
                                        {
                                          v386 = GetProcessHeap();
                                          v362 = 0;
                                          *(_QWORD *)&ullAddend[1] = HeapAlloc(v386, 8u, ullAddend[0]);
                                          v387 = *(void **)&ullAddend[1];
                                          if ( !*(_QWORD *)&ullAddend[1] )
                                          {
                                            v362 = STATUS_NO_MEMORY;
                                            goto LABEL_372;
                                          }
                                          v385 = ullAddend[0];
                                        }
                                        else
                                        {
                                          v387 = *(void **)&ullAddend[1];
                                        }
                                        if ( *(_QWORD *)v812 )
                                        {
                                          memcpy_0(v387, *(const void **)v812, v385);
                                        }
                                        v822[1] = *(_QWORD *)&ullAddend[1];
                                        LODWORD(v822[0]) = v799[0];
                                        v50 = (DirectUI *)v847;
                                        if ( v800 != v799[0] )
                                        {
                                          v362 = STATUS_DATA_ERROR;
                                        }
                                        goto LABEL_372;
                                      }
                                      v793 = v784;
                                      v788 = (LPVOID)v785;
                                    }
                                    v50 = (DirectUI *)v792;
                                    goto LABEL_405;
                                  }
                                  ullAddend[0] = 0;
                                  uAugend[0] = 0;
                                  v312 = 0;
                                  v313 = 0;
                                  v314 = (unsigned __int8 *)v785;
                                  v800 = 56;
                                  do
                                  {
                                    v315 = *v314++;
                                    ullAddend[0] = v315;
                                    v316 = v800;
                                    if ( uAugend[0] >= 4 )
                                    {
                                      ullAddend[0] <<= v800;
                                      v313 |= ullAddend[0];
                                    }
                                    else
                                    {
                                      ullAddend[0] <<= v800 - 32;
                                      v312 |= ullAddend[0];
                                      v316 = v800;
                                    }
                                    ++uAugend[0];
                                    v800 = v316 - 8;
                                  }
                                  while ( (int)uAugend[0] < (int)pcchLength );
                                  v812[0] = v313;
                                  v317 = v313;
                                  ullAddend[0] = v312;
                                  v308 = (DirectUI *)v803;
                                  v318 = v312 ^ 0x92F65A5;
                                  v319 = v317 ^ 0x699A899C;
                                  v785 = (ULONGLONG)v314;
                                  v307 = 0LL;
                                  v320 = 0;
                                  v321 = v318;
                                  v322 = pcchLength;
                                  puResult[0] = 0;
                                  v323 = (_BYTE *)v803;
                                  v772 = v319;
                                  v794 = v10;
                                  v797 = (ULONGLONG)v2;
                                  v792 = (ULONGLONG)v36;
                                  v847 = (unsigned __int64)v50;
                                  do
                                  {
                                    pcchLength = (size_t)(v323 + 1);
                                    if ( v320 >= 4 )
                                    {
                                      v319 = __ROL4__(v319, 8);
                                      v324 = v319;
                                    }
                                    else
                                    {
                                      v321 = __ROL4__(v321, 8);
                                      v324 = v321;
                                    }
                                    *v323 = v324;
                                    ++v320;
                                    v323 = (_BYTE *)pcchLength;
                                  }
                                  while ( v320 < (int)v322 );
                                  v311 = pcchLength;
                                  v309 = v804;
                                  if ( v322 <= 4 )
                                  {
                                    v773 = 0;
                                    v325 = 0;
                                    if ( v322 >= 4 )
                                    {
                                      goto LABEL_384;
                                    }
                                    v318 = v318 >> (8 * (4 - v322)) << (8 * (4 - v322));
                                  }
                                  else
                                  {
                                    v773 = v772 >> (8 * (8 - v322)) << (8 * (8 - v322));
                                  }
                                  v325 = v773;
LABEL_384:
                                  v310 = v785;
                                  goto LABEL_385;
                                }
LABEL_259:
                                if ( !v50 )
                                {
                                  goto LABEL_261;
                                }
                                goto LABEL_260;
                              }
                              goto LABEL_297;
                            }
LABEL_324:
                            v9 = -805306306;
                            goto LABEL_373;
                          }
                        }
LABEL_297:
                        v9 = -805306219;
                        v788 = v268;
                        goto LABEL_298;
                      }
                      v9 = -805306219;
                    }
                    v36 = (void *)v797;
                    v788 = (LPVOID)v785;
                    goto LABEL_304;
                  }
LABEL_258:
                  v50 = (DirectUI *)v847;
                  v9 = -805306345;
                  v769 = -805306345;
                  goto LABEL_259;
                }
                v183 = puResult[0];
                v50 = (DirectUI *)v798;
                v792 = v186;
              }
              else
              {
                v183 = v180;
              }
              uAugend[0] = v183;
              goto LABEL_202;
            }
LABEL_507:
            v3 = v786;
            goto LABEL_514;
          }
          v90 = (UINT *)ullAugend;
          dwBytes = ullAugend;
          v799[0] = 0;
          if ( v75 )
          {
            do
            {
              v9 = RtlUIntAdd(4u, *v90, puResult);
              v769 = v9;
              if ( v9 < 0 )
              {
                goto LABEL_147;
              }
              v9 = RtlULongLongAdd(v91, puResult[0], &dwBytes);
              v769 = v9;
              if ( v9 < 0 )
              {
                goto LABEL_147;
              }
              v90 = (UINT *)dwBytes;
              ++v799[0];
            }
            while ( v799[0] < v92 );
            v50 = 0LL;
            v794 = v10;
            v797 = (ULONGLONG)v2;
            v792 = (ULONGLONG)v36;
            v74 = 4LL;
          }
          v769 = RtlULongLongAdd((ULONGLONG)v90, v74, &pullResult);
          v9 = v769;
          if ( v769 < 0 )
          {
LABEL_115:
            if ( v9 < 0 )
            {
              goto LABEL_507;
            }
            goto LABEL_116;
          }
          if ( (unsigned __int64)(v93 + 2) <= ullAugend + uAddend[1] )
          {
            v89 = (_DWORD *)pullResult;
            *v93 = v76;
            *v89 = v76;
            goto LABEL_137;
          }
LABEL_89:
          v9 = -1073741789;
          goto LABEL_506;
        }
        if ( (unsigned __int64)(v65 + 3) > ullAugend + uAddend[1] )
        {
          goto LABEL_89;
        }
        v60 = (_QWORD *)pullResult;
        v61 = v807;
        *v65 = 8;
        *v60 = v61;
        v59 = uAddend[0];
      }
      else
      {
        v769 = RtlUIntAdd(4u, 8u, puResult);
        v9 = v769;
        if ( v769 < 0 )
        {
          goto LABEL_507;
        }
        v57 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
        v59 = uAddend[0];
        v9 = v57;
        v769 = v57;
        if ( v57 < 0 )
        {
          goto LABEL_77;
        }
      }
      uAddend[0] = v59 + 1;
      goto LABEL_78;
    }
LABEL_43:
    v9 = -1073741811;
LABEL_506:
    v769 = v9;
    goto LABEL_507;
  }
  v9 = -1073741801;
  v769 = STATUS_NO_MEMORY;
LABEL_514:
  *(_QWORD *)uAddend = 0LL;
  v421 = (void *)ullAugend;
  if ( ullAugend )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    ullAugend = 0LL;
  }
  v822[0] = 0LL;
  v1 = (void *)v822[1];
  if ( v822[1] )
  {
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v1);
    v1 = 0LL;
    v822[1] = 0LL;
  }
  if ( v2 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v2);
  }
  if ( v10 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v10);
  }
  if ( v9 >= 0 )
  {
    if ( !v3 )
    {
LABEL_698:
      LODWORD(v2) = v823;
      v619 = v829;
      v4 = lpBuffer;
      v830 = v831;
      v810 = (ULONGLONG)v1;
      goto LABEL_13;
    }
    v816 = (ULONGLONG)v1;
    *(_OWORD *)v826 = 0LL;
    v426 = v1;
    v427 = v1;
    v428 = GetProcessHeap();
    v429 = HeapAlloc(v428, 8u, 0xA0uLL);
    if ( !v429 )
    {
      goto LABEL_690;
    }
    v426 = v429;
    *v429 = xmmword_180824B30[0];
    v429[1] = xmmword_180824B30[1];
    v429[2] = xmmword_180824B30[2];
    v429[3] = xmmword_180824B30[3];
    v429[4] = xmmword_180824B30[4];
    v429[5] = xmmword_180824B30[5];
    v429[6] = xmmword_180824B30[6];
    v429[7] = xmmword_180824B30[7];
    v429[8] = xmmword_180824B30[8];
    v429[9] = xmmword_180824B30[9];
    v430 = GetProcessHeap();
    v431 = HeapAlloc(v430, 8u, 8uLL);
    v432 = v431;
    if ( !v431 )
    {
      goto LABEL_690;
    }
    *v431 = qword_180824B20;
    pcchLength = __rdtsc();
    uAugend[0] = (unsigned int)v1;
    v427 = v432;
    if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
    {
      goto LABEL_690;
    }
    if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
    {
      goto LABEL_690;
    }
    if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 )
    {
      goto LABEL_690;
    }
    v433 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    if ( (v434 | v433) < 0 )
    {
      goto LABEL_690;
    }
    if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
    {
      goto LABEL_690;
    }
    v435 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    if ( (v436 | v435) < 0 )
    {
      goto LABEL_690;
    }
    if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
    {
      goto LABEL_690;
    }
    v437 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    if ( (v438 | v437) < 0 )
    {
      goto LABEL_690;
    }
    v815[1] = uAugend[0];
    v439 = uAugend[0];
    v440 = GetProcessHeap();
    v441 = HeapAlloc(v440, 8u, v439);
    if ( !v441 )
    {
      goto LABEL_690;
    }
    v816 = (ULONGLONG)v441;
    v815[0] = 0;
    v809 = v441;
    v794 = v432;
    v792 = (ULONGLONG)v426;
    if ( RtlULongLongAdd((ULONGLONG)v441, 4uLL, &v808) < 0 || v443 + 2 > (_DWORD *)((char *)v443 + v815[1]) )
    {
      goto LABEL_690;
    }
    v444 = (_DWORD *)v808;
    *v443 = 4;
    *v444 = 4;
    v445 = ++v815[0];
    if ( v816 )
    {
      v446 = (UINT *)v816;
      *(_QWORD *)&ullAddend[1] = v816;
      puResult[0] = 0;
      if ( v445 )
      {
        while ( RtlUIntAdd(4u, *v446, &v800) >= 0 && RtlULongLongAdd(v447, v800, (ULONGLONG *)&ullAddend[1]) >= 0 )
        {
          v446 = *(UINT **)&ullAddend[1];
          ++puResult[0];
          v794 = v432;
          v792 = (ULONGLONG)v426;
          if ( puResult[0] >= v448 )
          {
            goto LABEL_545;
          }
        }
        goto LABEL_690;
      }
LABEL_545:
      if ( RtlULongLongAdd((ULONGLONG)v446, 4uLL, &v808) < 0 || (unsigned __int64)v449 + v450 + 4 > v816 + v815[1] )
      {
        goto LABEL_690;
      }
      *v449 = v450;
      memcpy_0((void *)v808, v426, v450);
    }
    else if ( RtlUIntAdd(4u, v442, puResult) < 0 || RtlUIntAdd(v815[1], puResult[0], &v815[1]) < 0 )
    {
      goto LABEL_690;
    }
    v451 = ++v815[0];
    if ( !v432 )
    {
      goto LABEL_690;
    }
    if ( v816 )
    {
      v452 = (UINT *)v816;
      *(_QWORD *)&ullAddend[1] = v816;
      puResult[0] = 0;
      if ( v451 )
      {
        while ( RtlUIntAdd(4u, *v452, &v800) >= 0 && RtlULongLongAdd(v453, v800, (ULONGLONG *)&ullAddend[1]) >= 0 )
        {
          v452 = *(UINT **)&ullAddend[1];
          ++puResult[0];
          v794 = v432;
          v792 = (ULONGLONG)v426;
          if ( puResult[0] >= v454 )
          {
            goto LABEL_557;
          }
        }
        goto LABEL_690;
      }
LABEL_557:
      if ( RtlULongLongAdd((ULONGLONG)v452, 4uLL, &v808) < 0 || (unsigned __int64)(v455 + 3) > v816 + v815[1] )
      {
        goto LABEL_690;
      }
      *v455 = 8;
      memcpy_0((void *)v808, v432, 8uLL);
    }
    else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v815[1], puResult[0], &v815[1]) < 0 )
    {
      goto LABEL_690;
    }
    v456 = ++v815[0];
    if ( v816 )
    {
      v457 = (UINT *)v816;
      v458 = 0;
      *(_QWORD *)&ullAddend[1] = v816;
      if ( v456 )
      {
        while ( RtlUIntAdd(4u, *v457, puResult) >= 0
             && RtlULongLongAdd(v459, puResult[0], (ULONGLONG *)&ullAddend[1]) >= 0 )
        {
          v457 = *(UINT **)&ullAddend[1];
          ++v458;
          v794 = v427;
          v792 = (ULONGLONG)v426;
          if ( v458 >= v460 )
          {
            goto LABEL_568;
          }
        }
        goto LABEL_690;
      }
LABEL_568:
      if ( RtlULongLongAdd((ULONGLONG)v457, 4uLL, &v808) < 0 || (unsigned __int64)(v461 + 3) > v816 + v815[1] )
      {
        goto LABEL_690;
      }
      v462 = (_QWORD *)v808;
      v463 = pcchLength;
      *v461 = 8;
      *v462 = v463;
    }
    else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v815[1], puResult[0], &v815[1]) < 0 )
    {
      goto LABEL_690;
    }
    ++v815[0];
    if ( RtlUIntAdd(4u, 4u, puResult) < 0
      || RtlUIntAdd(v464, v464 + 4, v799) < 0
      || RtlUIntAdd(v465, v799[0], puResult) < 0 )
    {
      goto LABEL_690;
    }
    v466 = 0LL;
    v786 = puResult[0];
    v845 = 0LL;
    v788 = 0LL;
    v790 = 0LL;
    v800 = 0;
    v793 = 0LL;
    ullAddend[0] = 0;
    v804 = 0LL;
    v846 = 0LL;
    Size = __rdtsc();
    v821 = 8;
    v467 = RtlUIntAdd(8u, v815[1], &v821);
    if ( v467 >= 0 )
    {
      v469 = (v821 + 7) & 0xFFFFFFF8;
      if ( v469 < v821 )
      {
        goto LABEL_690;
      }
      v821 = (v821 + 7) & 0xFFFFFFF8;
      v470 = v469;
      v471 = GetProcessHeap();
      v472 = HeapAlloc(v471, 8u, v470);
      v817 = (ULONGLONG)v472;
      if ( !v472 )
      {
        goto LABEL_690;
      }
      dwBytes = (ULONGLONG)v472;
      *v472 = v815[0];
      v473 = RtlULongLongAdd((ULONGLONG)v472, 4uLL, &dwBytes);
      v803 = v474;
      v467 = v473;
      v794 = v427;
      v792 = (ULONGLONG)v426;
      if ( v473 < 0
        || (v475 = dwBytes,
            *(_DWORD *)dwBytes = v815[1],
            v476 = RtlULongLongAdd(v475, 4uLL, &dwBytes),
            v803 = v477,
            v467 = v476,
            v794 = v427,
            v792 = (ULONGLONG)v426,
            v476 < 0) )
      {
        v478 = GetProcessHeap();
        HeapFree(v478, 0, (LPVOID)v803);
        v468 = 0;
      }
      else
      {
        *(_QWORD *)(v821 + v477 - 8) = Size;
        memcpy_0((void *)dwBytes, (const void *)v816, v815[1]);
        v466 = (unsigned __int8 *)v817;
        v468 = v821;
        v845 = (LPVOID)v817;
        v794 = v427;
        v792 = (ULONGLONG)v426;
      }
    }
    v479 = v467 | 0x10000000;
    if ( v479 < 0 )
    {
      goto LABEL_651;
    }
    v785 = 0LL;
    if ( v466 )
    {
      v480 = v468;
      v807 = v468;
      if ( !v468 || (Size = v468 + 8LL, (*(_QWORD *)&ullAddend[1] = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
      {
        v479 = -805306367;
LABEL_652:
        v586 = GetProcessHeap();
        HeapFree(v586, 0, v466);
LABEL_653:
        v587 = v788;
        if ( v788 )
        {
          v588 = (void *)*((_QWORD *)v788 + 1);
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
        v595 = v790;
        if ( v790 )
        {
          v596 = GetProcessHeap();
          HeapFree(v596, 0, v595);
        }
        v597 = v793;
        if ( v793 )
        {
          v598 = GetProcessHeap();
          HeapFree(v598, 0, v597);
        }
        v599 = v804;
        if ( v804 )
        {
          v600 = (void *)*((_QWORD *)v804 + 1);
          if ( v600 )
          {
            v601 = GetProcessHeap();
            HeapFree(v601, 0, v600);
            v599[1] = 0LL;
          }
          v602 = (void *)v599[3];
          if ( v602 )
          {
            v603 = GetProcessHeap();
            HeapFree(v603, 0, v602);
            v599[3] = 0LL;
          }
          v604 = (void *)v599[5];
          if ( v604 )
          {
            v605 = GetProcessHeap();
            HeapFree(v605, 0, v604);
            v599[5] = 0LL;
          }
          v606 = GetProcessHeap();
          HeapFree(v606, 0, v599);
        }
        v607 = v846;
        if ( v846 )
        {
          v608 = GetProcessHeap();
          HeapFree(v608, 0, v607);
        }
        if ( v479 >= 0 )
        {
          if ( LODWORD(v826[0]) )
          {
            v609 = (_DWORD *)v826[1];
            if ( v826[1] )
            {
              v807 = v826[1];
              if ( RtlULongLongAdd(v826[1], 4uLL, &v807) >= 0 )
              {
                v611 = (int *)v807;
                if ( !*v609 )
                {
                  v611 = 0LL;
                }
                if ( *v609 == 4 && *v611 >= 0 && v609 && LODWORD(v826[0]) > 1 )
                {
                  v785 = (ULONGLONG)v609;
                  while ( RtlULongLongAdd(v610, 4uLL, &v785) >= 0 && RtlULongLongAdd(v785, v612, &v785) >= 0 )
                  {
                    v610 = v785;
                    if ( v613 != -1 )
                    {
                      RtlULongLongAdd(v785, 4uLL, &v785);
                      goto LABEL_690;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_690;
      }
      v481 = 0;
      v482 = 0LL;
      v795 = 0;
      if ( v480 )
      {
        do
        {
          v481 ^= v466[v482++];
        }
        while ( v482 < v480 );
        v795 = v481;
      }
      v483 = *(_QWORD *)&ullAddend[1];
      dwBytes = *(_QWORD *)&ullAddend[1];
      v847 = 0xC81ECB17B1B54A58uLL;
      v484 = -1;
      v799[0] = 0;
      v812[0] = 0;
      v485 = v466;
      v486 = 0;
      v487 = v480 & 7;
      if ( (v480 & 7) != 0 )
      {
        v488 = 0;
        v489 = 0;
        puResult[0] = 0;
        v490 = 56;
        do
        {
          v491 = *v485++;
          if ( v488 >= 4 )
          {
            v489 |= v491 << v490;
          }
          else
          {
            v486 |= v491 << (v490 - 32);
          }
          v490 -= 8;
          v488 = puResult[0] + 1;
          v799[0] = v489;
          v812[0] = v486;
          puResult[0] = v488;
        }
        while ( (int)v488 < (int)v487 );
        v492 = (_BYTE *)dwBytes;
        v486 ^= 0xB17A307A;
        v493 = v489 ^ 0x42F6B18D;
        v803 = (ULONGLONG)v485;
        v794 = v427;
        v494 = 0;
        v792 = (ULONGLONG)v426;
        v495 = v486;
        v845 = v466;
        v496 = v493;
        do
        {
          pcchLength = (size_t)(v492 + 1);
          if ( v494 >= 4 )
          {
            v496 = __ROL4__(v496, 8);
            v497 = v496;
          }
          else
          {
            v495 = __ROL4__(v495, 8);
            v497 = v495;
          }
          *v492 = v497;
          ++v494;
          v492 = (_BYTE *)pcchLength;
        }
        while ( v494 < (int)v487 );
        v480 = v807;
        v483 = pcchLength;
        v485 = (unsigned __int8 *)v803;
        dwBytes = pcchLength;
        if ( v487 <= 4 )
        {
          v484 = 0;
          if ( v487 >= 4 )
          {
            goto LABEL_604;
          }
          v486 = v486 >> (8 * (4 - v487)) << (8 * (4 - v487));
        }
        else
        {
          v484 = v493 >> (8 * (8 - v487)) << (8 * (8 - v487));
        }
        v483 = dwBytes;
      }
LABEL_604:
      v498 = v480 >> 3;
      if ( v480 >> 3 )
      {
        v499 = (_BYTE *)(v483 + 7);
        v500 = v799[0];
        v501 = v485 + 2;
        v502 = WORD2(v847);
        v503 = v498;
        uAugend[0] = WORD1(v847);
        puResult[0] = HIWORD(v847);
        v504 = v812[0];
        do
        {
          v505 = *(v501 - 1) | (*(v501 - 2) << 8);
          v506 = v501[2] << 8;
          v507 = *v501;
          v501 += 8;
          v508 = *(v501 - 7) | ((v507 | (v505 << 8)) << 8);
          v509 = *(v501 - 3) | ((*(v501 - 4) | ((*(v501 - 5) | v506) << 8)) << 8);
          v510 = v509 ^ v484;
          v511 = v508 ^ HIDWORD(v847) ^ (v510 - 19032) ^ v486;
          v512 = (__ROR4__(v511, 7) + WORD1(v847) * __ROR4__(HIDWORD(v847) ^ v511, 15)) ^ v510;
          v513 = (v502 * __ROR4__(v512 - 1313519016, 9) - __ROR4__(v512, 10)) ^ v511;
          v514 = (__ROL4__(v513, 5) + HIWORD(v847) * __ROL4__(v502 ^ v513, 4)) ^ v512;
          v515 = (HIDWORD(v847) - (v514 ^ 0xB1B54A58)) ^ v513;
          v516 = (WORD1(v847) * (v515 - 19032) - (v515 >> 6)) ^ v514;
          v517 = (19032 * (v502 ^ __ROR4__(v516, 15))) ^ v515;
          v518 = (v502 * (HIWORD(v847) + __ROR4__(~v517, 3))) ^ v516;
          v519 = (v518 - 19032 - HIDWORD(v847)) ^ v517;
          v520 = (uAugend[0] * (puResult[0] ^ v519)) ^ __ROR4__(v519, 10) ^ v518;
          v521 = __ROR4__(v520, 3) ^ (v502 * __ROL4__(v520 ^ 0x4A58, 6)) ^ v519;
          v522 = (19032 * (__ROR4__(v521, 15) - HIWORD(v847))) ^ v520;
          v523 = (v522 >> 15) ^ (19032 * __ROL4__(v522 - v502, 3)) ^ (v522 >> 1) ^ (19032 * (HIWORD(v847) ^ v522)) ^ v521;
          v524 = (WORD1(v847) * (v523 - v502) - (v523 >> 13)) ^ v522;
          v525 = __ROR4__(v524, 11) ^ (v502 * __ROR4__(-1313519016 - v524, 9)) ^ v523;
          v526 = (v525 + 1313519016 - HIWORD(v847)) ^ v524;
          v527 = (19032 * (v526 ^ WORD1(v847)) - __ROR4__(v526, 7)) ^ v525;
          v528 = (WORD1(v847) * __ROL4__(v527 ^ HIWORD(v847), 4) - __ROR4__(v527, 16)) ^ v526;
          v529 = (__ROR4__(v528, 4) + v502 * __ROR4__(-1313519016 - v528, 10)) ^ v527;
          v530 = __ROR4__(v529, 9) ^ (HIWORD(v847) * __ROR4__(v529 + 1313519016, 4)) ^ v528;
          v531 = (19032 * __ROL4__(v530 ^ HIDWORD(v847), 8) - __ROL4__(v530, 2)) ^ v529;
          v532 = (WORD1(v847) * __ROR4__(HIDWORD(v847) - v531, 11) - __ROR4__(v531, 12)) ^ v530;
          v533 = (v532 >> 8) ^ (v502 * (WORD1(v847) ^ v532)) ^ v531;
          v534 = v533 ^ v532 ^ 0xB1B54A58;
          v535 = v504 ^ v533;
          v536 = HIDWORD(v847) ^ v534;
          v504 = v508;
          *(v499 - 4) = v535;
          v537 = v500 ^ v536;
          *v499 = v537;
          v500 = v509;
          v538 = __ROR4__(v535, 8);
          *(v499 - 5) = v538;
          v499 += 8;
          v539 = __ROR4__(v537, 8);
          *(v499 - 9) = v539;
          v540 = __ROR4__(v538, 8);
          *(v499 - 14) = v540;
          v541 = __ROR4__(v539, 8);
          *(v499 - 10) = v541;
          v542 = __ROR4__(v540, 8);
          v543 = __ROR4__(v541, 8);
          *(v499 - 15) = v542;
          *(v499 - 11) = v543;
          v484 = __ROR4__(v543, 8);
          v486 = __ROR4__(v542, 8);
          --v503;
        }
        while ( v503 );
        v481 = v795;
        v9 = v769;
        v426 = (void *)v792;
        v427 = v794;
        v466 = (unsigned __int8 *)v845;
        v480 = v807;
      }
      *(_QWORD *)(*(_QWORD *)&ullAddend[1] + v480) = v481;
      v544 = Size;
      v844 = 160LL;
      v545 = GetProcessHeap();
      v546 = (unsigned int *)HeapAlloc(v545, 8u, 0x30uLL);
      v547 = v546;
      if ( v546 )
      {
        *v546 = v544;
        v559 = GetProcessHeap();
        v560 = HeapAlloc(v559, 8u, v544);
        if ( v560 )
        {
          *((_QWORD *)v547 + 1) = v560;
          memcpy_0(v560, *(const void **)&ullAddend[1], v544);
          v547[4] = 160;
          v561 = GetProcessHeap();
          v562 = HeapAlloc(v561, 8u, 0xA0uLL);
          if ( v562 )
          {
            *((_QWORD *)v547 + 3) = v562;
            *v562 = xmmword_180824A80[0];
            v562[1] = xmmword_180824A80[1];
            v562[2] = xmmword_180824A80[2];
            v562[3] = xmmword_180824A80[3];
            v562[4] = xmmword_180824A80[4];
            v562[5] = xmmword_180824A80[5];
            v562[6] = xmmword_180824A80[6];
            v562[7] = xmmword_180824A80[7];
            v562[8] = xmmword_180824A80[8];
            v562[9] = xmmword_180824A80[9];
            v547[8] = 8;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, 8uLL);
            v548 = 0;
            if ( v564 )
            {
              *((_QWORD *)v547 + 5) = v564;
              *v564 = qword_180824B28;
              v785 = 0LL;
LABEL_611:
              v788 = v547;
              v549 = GetProcessHeap();
              HeapFree(v549, 0, *(LPVOID *)&ullAddend[1]);
              v550 = v785;
              if ( v785 )
              {
                v807 = *(_QWORD *)(v785 + 8);
                if ( v807 )
                {
                  v551 = GetProcessHeap();
                  HeapFree(v551, 0, (LPVOID)v807);
                  v550 = v785;
                  *(_QWORD *)(v785 + 8) = 0LL;
                }
                v807 = *(_QWORD *)(v550 + 24);
                if ( v807 )
                {
                  v552 = GetProcessHeap();
                  HeapFree(v552, 0, (LPVOID)v807);
                  v550 = v785;
                  *(_QWORD *)(v785 + 24) = 0LL;
                }
                v807 = *(_QWORD *)(v550 + 40);
                if ( v807 )
                {
                  v553 = GetProcessHeap();
                  HeapFree(v553, 0, (LPVOID)v807);
                  *(_QWORD *)(v785 + 40) = 0LL;
                }
                v554 = GetProcessHeap();
                HeapFree(v554, 0, (LPVOID)v785);
                v788 = v547;
              }
              v479 = v548 | 0x10000000;
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v555 = *v547;
              dwBytes = (ULONGLONG)v547;
              uAugend[0] = 4;
              v556 = RtlUIntAdd(4u, v555, uAugend);
              if ( v556 >= 0 )
              {
                v556 = RtlUIntAdd(uAugend[0], v557, uAugend);
                if ( v556 >= 0 )
                {
                  v556 = RtlUIntAdd(uAugend[0], v547[4], uAugend);
                  if ( v556 >= 0 )
                  {
                    v556 = RtlUIntAdd(uAugend[0], v558, uAugend);
                    if ( v556 >= 0 )
                    {
                      v556 = RtlUIntAdd(uAugend[0], v547[8], uAugend);
                      if ( v556 >= 0 )
                      {
                        puResult[0] = uAugend[0];
                        v569 = uAugend[0];
                        v570 = GetProcessHeap();
                        v571 = HeapAlloc(v570, 8u, v569);
                        *(_QWORD *)&ullAddend[1] = v571;
                        if ( !v571 )
                        {
                          goto LABEL_728;
                        }
                        v792 = (ULONGLONG)v571;
                        *v571 = *(_DWORD *)dwBytes;
                        v572 = RtlULongLongAdd((ULONGLONG)v571, 4uLL, &v792);
                        v845 = v574;
                        v547 = (unsigned int *)v573;
                        v788 = v573;
                        v556 = v572;
                        if ( v572 < 0 )
                        {
                          goto LABEL_646;
                        }
                        memcpy_0((void *)v792, v573[1], *(unsigned int *)v573);
                        v556 = RtlULongLongAdd(v792, *v547, &v792);
                        v845 = *(LPVOID *)&ullAddend[1];
                        v788 = v547;
                        if ( v556 < 0 )
                        {
                          goto LABEL_646;
                        }
                        v575 = v792;
                        *(_DWORD *)v792 = v547[4];
                        v576 = RtlULongLongAdd(v575, 4uLL, &v792);
                        v845 = v577;
                        v556 = v576;
                        v788 = v547;
                        if ( v576 < 0 )
                        {
                          goto LABEL_646;
                        }
                        memcpy_0((void *)v792, *((const void **)v547 + 3), v547[4]);
                        v556 = RtlULongLongAdd(v792, v547[4], &v792);
                        v845 = *(LPVOID *)&ullAddend[1];
                        v788 = v547;
                        if ( v556 < 0 )
                        {
                          goto LABEL_646;
                        }
                        v578 = v792;
                        *(_DWORD *)v792 = v547[8];
                        v579 = RtlULongLongAdd(v578, 4uLL, &v792);
                        v845 = v580;
                        v556 = v579;
                        v788 = v547;
                        if ( v579 < 0
                          || (memcpy_0((void *)v792, *((const void **)v547 + 5), v547[8]),
                              v556 = RtlULongLongAdd(v792, v547[8], &v792),
                              v788 = v547,
                              v845 = *(LPVOID *)&ullAddend[1],
                              v556 < 0) )
                        {
LABEL_646:
                          v581 = GetProcessHeap();
                          HeapFree(v581, 0, v845);
                        }
                        else
                        {
                          v790 = *(LPVOID *)&ullAddend[1];
                          v800 = puResult[0];
                          v788 = v547;
                        }
                      }
                    }
                  }
                }
              }
              v479 = v556 | 0x10000000;
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v825 = 8;
              v582 = RtlUIntAdd(8u, v786, &v825);
              v479 = v582 | 0x10000000;
              if ( v582 < 0 )
              {
                goto LABEL_651;
              }
              v585 = (v825 + 7) & 0xFFFFFFF8;
              if ( v585 < v825 )
              {
                v479 = -1073741675;
                goto LABEL_651;
              }
              v828 = (v825 + 7) & 0xFFFFFFF8;
              v790 = v584;
              v788 = v547;
              v479 = RtlUIntAdd(v585, v583, &v828);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v788 = v547;
              v790 = v620;
              if ( !v816 )
              {
                goto LABEL_720;
              }
              v788 = v547;
              v790 = v620;
              if ( v815[0] <= 1 )
              {
                goto LABEL_720;
              }
              v621 = v816;
              v785 = v816;
              do
              {
                v479 = RtlULongLongAdd(v621, 4uLL, &v785);
                if ( v479 < 0 )
                {
                  goto LABEL_651;
                }
                v479 = RtlULongLongAdd(v785, v622, &v785);
                if ( v479 < 0 )
                {
                  goto LABEL_651;
                }
                v621 = v785;
              }
              while ( v623 == -1 );
              puResult[0] = *(_DWORD *)v785;
              v479 = RtlULongLongAdd(v785, 4uLL, &v785);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              if ( !v816 || v815[0] <= 2 )
              {
LABEL_720:
                v479 = -1073741811;
                goto LABEL_651;
              }
              v624 = v816;
              v785 = v816;
              do
              {
                v479 = RtlULongLongAdd(v624, 4uLL, &v785);
                if ( v479 < 0 )
                {
                  goto LABEL_651;
                }
                v479 = RtlULongLongAdd(v785, v625, &v785);
                if ( v479 < 0 )
                {
                  goto LABEL_651;
                }
                v624 = v785;
              }
              while ( (unsigned int)(v626 + 1) < 2 );
              v479 = RtlULongLongAdd(v785, 4uLL, &v785);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              uAugend[0] = 4;
              v479 = RtlUIntAdd(4u, v828, uAugend);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v479 = RtlUIntAdd(uAugend[0], v627, uAugend);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v479 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v479 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v479 = RtlUIntAdd(uAugend[0], v628, uAugend);
              if ( v479 < 0 )
              {
                goto LABEL_651;
              }
              v630 = uAugend[0];
              ullAddend[0] = uAugend[0];
              if ( uAugend[0] > 0x400000 )
              {
                v479 = -2147418113;
                goto LABEL_651;
              }
              v794 = v629;
              dwBytes = (ULONGLONG)v426;
              v798 = (ULONGLONG)v427;
              v785 = (ULONGLONG)v547;
              v631 = GetProcessHeap();
              v632 = HeapAlloc(v631, 8u, v630);
              if ( v632 )
              {
                v793 = v632;
                v633 = v794;
                if ( !v794 )
                {
                  v426 = (void *)dwBytes;
                  v479 = -2147024809;
                  v793 = v632;
                  v788 = (LPVOID)v785;
LABEL_744:
                  v790 = v633;
                  goto LABEL_651;
                }
                v840 = v800;
                v839[0] = v794;
                v839[1] = v632;
                v841 = v630;
                v842 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v634 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v635 = v634(134LL, v839);
                  v636 = ullAddend[0];
                  v479 = v635 | 0x10000000;
                  if ( v635 >= 0 )
                  {
                    v636 = v841;
                    v637 = v466;
                    v638 = dwBytes;
                    v639 = v427;
                    v640 = (void *)v785;
                    goto LABEL_740;
                  }
                }
                else
                {
                  v641 = GetLastError();
                  v479 = v641;
                  if ( v641 > 0 )
                  {
                    v479 = (unsigned __int16)v641 | 0x80070000;
                  }
                  v636 = ullAddend[0];
                  if ( v479 >= 0 )
                  {
                    v479 = -2147467259;
                  }
                }
                v790 = v633;
                if ( v479 == -805306333 )
                {
                  v479 = -2147024774;
                  v426 = (void *)dwBytes;
                  v788 = (LPVOID)v785;
                  goto LABEL_651;
                }
                v640 = (void *)v785;
                v639 = v427;
                v638 = dwBytes;
                v637 = v466;
                v788 = (LPVOID)v785;
                v426 = (void *)dwBytes;
                if ( v479 < 0 )
                {
                  goto LABEL_651;
                }
LABEL_740:
                lpMem = 0LL;
                v426 = (void *)v638;
                v466 = v637;
                if ( v636 < 4 )
                {
                  v479 = -805306306;
                  v427 = (void *)v798;
LABEL_743:
                  v788 = v640;
                  goto LABEL_744;
                }
                v427 = v639;
                v642 = *(unsigned int *)v793;
                v799[0] = *(_DWORD *)v793;
                *(_QWORD *)&ullAddend[1] = (char *)v793 + 4;
                if ( (char *)v793 + 4 < v793 )
                {
                  v479 = -805306219;
                  goto LABEL_743;
                }
                v643 = v633;
                v790 = v633;
                v644 = (void *)v785;
                v788 = (LPVOID)v785;
                if ( v636 - 4 < (unsigned int)v642 )
                {
                  v479 = -805306306;
LABEL_749:
                  v788 = v644;
LABEL_751:
                  v790 = v643;
                  goto LABEL_651;
                }
                Size = v642;
                v645 = (UINT *)(*(_QWORD *)&ullAddend[1] + v642);
                v809 = (LPVOID)(*(_QWORD *)&ullAddend[1] + v642);
                if ( *(_QWORD *)&ullAddend[1] + v642 >= *(_QWORD *)&ullAddend[1] && (unsigned int)v642 < 0xFFFFFFFC )
                {
                  if ( v636 - ((_DWORD)v642 + 4) < 4 )
                  {
                    goto LABEL_767;
                  }
                  v790 = v643;
                  v788 = (LPVOID)v785;
                  v646 = *v645;
                  v647 = v645 + 1;
                  v800 = *v645;
                  if ( v645 + 1 < v645 )
                  {
                    goto LABEL_877;
                  }
                  puResult[0] = v642 + 8;
                  if ( (int)v642 + 8 < (unsigned int)(v642 + 4) )
                  {
                    goto LABEL_748;
                  }
                  if ( v636 - puResult[0] < (unsigned int)v646 )
                  {
                    goto LABEL_767;
                  }
                  v817 = v646;
                  v790 = v643;
                  v788 = (LPVOID)v785;
                  if ( (UINT *)((char *)v647 + v646) < v647 )
                  {
                    goto LABEL_877;
                  }
                  v648 = puResult[0];
                  puResult[0] += v646;
                  if ( puResult[0] < v648 )
                  {
                    goto LABEL_748;
                  }
                  if ( v636 - puResult[0] < 4 )
                  {
                    goto LABEL_767;
                  }
                  v649 = *(UINT *)((char *)v647 + v646);
                  ullAddend[0] = v649;
                  v785 = (ULONGLONG)v647 + v646 + 4;
                  v790 = v643;
                  v788 = v644;
                  if ( v785 < (unsigned __int64)v647 + v646 )
                  {
LABEL_877:
                    v479 = -805306219;
                    goto LABEL_651;
                  }
                  v650 = puResult[0];
                  puResult[0] += 4;
                  if ( puResult[0] >= v650 )
                  {
                    dwBytes = (ULONGLONG)v793;
                    v803 = (ULONGLONG)v643;
                    if ( v636 - puResult[0] >= v649 )
                    {
                      v651 = puResult[0];
                      v788 = v644;
                      puResult[0] += v649;
                      if ( puResult[0] < v651 )
                      {
                        v479 = -805306219;
                        goto LABEL_751;
                      }
                      v793 = (LPVOID)dwBytes;
                      v790 = v643;
                      v845 = v466;
                      v792 = (ULONGLONG)v426;
                      v794 = v427;
                      if ( v636 != puResult[0] )
                      {
                        v479 = -805306306;
                        v793 = (LPVOID)dwBytes;
                        v788 = v644;
                        v790 = v643;
                        goto LABEL_651;
                      }
                      if ( v649 + (_DWORD)v646 + (_DWORD)v642 + 12LL != v636 )
                      {
                        v479 = -805306306;
LABEL_771:
                        v793 = (LPVOID)dwBytes;
                        v790 = (LPVOID)v803;
                        v788 = v644;
                        goto LABEL_651;
                      }
                      v652 = GetProcessHeap();
                      v653 = HeapAlloc(v652, 8u, 0x30uLL);
                      v797 = (ULONGLONG)v653;
                      if ( !v653 )
                      {
                        v479 = -805306345;
                        goto LABEL_771;
                      }
                      v654 = 0;
                      if ( *(_QWORD *)&ullAddend[1] )
                      {
                        *(_DWORD *)v653 = v799[0];
                        v655 = GetProcessHeap();
                        v656 = HeapAlloc(v655, 8u, Size);
                        if ( !v656 )
                        {
                          goto LABEL_784;
                        }
                        *(_QWORD *)(v797 + 8) = v656;
                        memcpy_0(v656, *(const void **)&ullAddend[1], Size);
                        v653 = (_QWORD *)v797;
                        v657 = v785;
                      }
                      else
                      {
                        v657 = v785;
                        *(_DWORD *)v653 = 0;
                        v785 = v657;
                        v653[1] = 0LL;
                      }
                      v845 = v466;
                      v792 = (ULONGLONG)v426;
                      v794 = v427;
                      v788 = v644;
                      v797 = (ULONGLONG)v653;
                      if ( v809 == (LPVOID)-4LL )
                      {
                        v661 = v790;
                        v660 = v793;
                        *((_DWORD *)v653 + 4) = 0;
                        v653[3] = 0LL;
                      }
                      else
                      {
                        *((_DWORD *)v653 + 4) = v800;
                        v658 = GetProcessHeap();
                        v659 = HeapAlloc(v658, 8u, v817);
                        if ( !v659 )
                        {
                          goto LABEL_784;
                        }
                        *(_QWORD *)(v797 + 24) = v659;
                        v654 = 0;
                        memcpy_0(v659, (char *)v809 + 4, v817);
                        v653 = (_QWORD *)v797;
                        v657 = v785;
                        v660 = v793;
                        v661 = v790;
                        v788 = v644;
                        v794 = v427;
                        v792 = (ULONGLONG)v426;
                        v845 = v466;
                      }
                      if ( !v657 )
                      {
                        *((_DWORD *)v653 + 8) = 0;
                        v653[5] = 0LL;
                        goto LABEL_792;
                      }
                      v662 = ullAddend[0];
                      *((_DWORD *)v653 + 8) = ullAddend[0];
                      v663 = v662;
                      v807 = v662;
                      v664 = GetProcessHeap();
                      v665 = HeapAlloc(v664, 8u, v663);
                      if ( v665 )
                      {
                        *(_QWORD *)(v797 + 40) = v665;
                        v654 = 0;
                        memcpy_0(v665, (const void *)v785, v807);
                        v660 = v793;
                        v661 = v790;
                        v653 = (_QWORD *)v797;
                        v788 = v644;
                        v794 = v427;
                        v792 = (ULONGLONG)v426;
                        v845 = v466;
LABEL_792:
                        lpMem = v653;
                        goto LABEL_793;
                      }
LABEL_784:
                      v654 = -1073741801;
                      v666 = v797;
                      v807 = *(_QWORD *)(v797 + 8);
                      if ( v807 )
                      {
                        v667 = GetProcessHeap();
                        HeapFree(v667, 0, (LPVOID)v807);
                        v666 = v797;
                        *(_QWORD *)(v797 + 8) = 0LL;
                      }
                      v807 = *(_QWORD *)(v666 + 24);
                      if ( v807 )
                      {
                        v668 = GetProcessHeap();
                        HeapFree(v668, 0, (LPVOID)v807);
                        v666 = v797;
                        *(_QWORD *)(v797 + 24) = 0LL;
                      }
                      v807 = *(_QWORD *)(v666 + 40);
                      if ( v807 )
                      {
                        v669 = GetProcessHeap();
                        HeapFree(v669, 0, (LPVOID)v807);
                        *(_QWORD *)(v797 + 40) = 0LL;
                      }
                      v670 = GetProcessHeap();
                      HeapFree(v670, 0, (LPVOID)v797);
                      v661 = v790;
                      v660 = v793;
                      v653 = lpMem;
LABEL_793:
                      *(_QWORD *)&ullAddend[1] = v661;
                      Size = (SIZE_T)v426;
                      v807 = (ULONGLONG)v644;
                      pcchLength = (size_t)v660;
                      v671 = 0LL;
                      puResult[0] = v654;
                      if ( v654 < 0 )
                      {
                        v804 = 0LL;
                        v793 = v660;
                        v788 = v644;
                        v794 = v427;
                        v792 = (ULONGLONG)v426;
                        v845 = v466;
                        v790 = v661;
                        if ( v653 )
                        {
                          v672 = lpMem;
                          v673 = (void *)*((_QWORD *)lpMem + 1);
                          if ( v673 )
                          {
                            v674 = GetProcessHeap();
                            HeapFree(v674, 0, v673);
                            v672[1] = 0LL;
                          }
                          v675 = (void *)v672[3];
                          if ( v675 )
                          {
                            v676 = GetProcessHeap();
                            HeapFree(v676, 0, v675);
                            v672[3] = 0LL;
                          }
                          v677 = (void *)v672[5];
                          if ( v677 )
                          {
                            v678 = GetProcessHeap();
                            HeapFree(v678, 0, v677);
                            v672[5] = 0LL;
                          }
                          v679 = GetProcessHeap();
                          HeapFree(v679, 0, v672);
                          v671 = 0LL;
                          v644 = (void *)v807;
                          v654 = puResult[0];
                          v793 = (LPVOID)pcchLength;
                          v804 = 0LL;
                          v426 = (void *)Size;
                          v790 = *(LPVOID *)&ullAddend[1];
                          v788 = (LPVOID)v807;
                          v794 = v427;
                          v792 = Size;
                          v845 = v466;
                        }
                      }
                      else
                      {
                        v671 = (unsigned int *)v653;
                        v804 = v653;
                      }
                      v479 = v654 | 0x10000000;
                      if ( v479 >= 0 )
                      {
                        if ( !v671 || (v803 = *((_QWORD *)v671 + 1)) == 0 || !*v671 )
                        {
                          v479 = -805306355;
                          goto LABEL_651;
                        }
                        v847 = *v671 - 8LL;
                        v680 = v847;
                        v681 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v847);
                        v683 = 0;
                        pcchLength = (size_t)v681;
                        v684 = v681;
                        if ( !v681 )
                        {
                          goto LABEL_832;
                        }
                        v685 = v803;
                        LOBYTE(v682) = 0;
                        v686 = v804;
                        dwBytes = (ULONGLONG)v681;
                        v687 = v680 & 7;
                        v795 = 0;
                        v807 = v680 & 7;
                        v846 = (LPVOID)0x7F1137FAB69605ELL;
                        v798 = v803;
                        if ( (v680 & 7) != 0 )
                        {
                          v688 = 0;
                          v813 = 0;
                          ullAddend[0] = 0;
                          if ( v687 )
                          {
                            v689 = 0;
                            v690 = (unsigned __int8 *)v798;
                            do
                            {
                              v691 = *v690++;
                              if ( (unsigned int)v689 >= 4 )
                              {
                                v813 |= v691 << v818;
                                v692 = ullAddend[0];
                              }
                              else
                              {
                                v692 = (v691 << (v818 - 32)) | ullAddend[0];
                                ullAddend[0] = v692;
                              }
                              v818 -= 8;
                              ++v689;
                            }
                            while ( v689 < (int)v807 );
                            v9 = v769;
                            v683 = v692 ^ 0x92F65A5;
                            v693 = v813 ^ 0x699A899C;
                            v798 = (ULONGLONG)v690;
                            v694 = v692 ^ 0x92F65A5;
                            v695 = (_BYTE *)dwBytes;
                            v696 = v813 ^ 0x699A899C;
                            LODWORD(v682) = 0;
                            v687 = v807;
                            v788 = v644;
                            v794 = v427;
                            v792 = (ULONGLONG)v426;
                            v845 = v466;
                            do
                            {
                              v807 = (ULONGLONG)(v695 + 1);
                              if ( (int)v682 >= 4 )
                              {
                                v696 = __ROL4__(v696, 8);
                                v697 = v696;
                              }
                              else
                              {
                                v694 = __ROL4__(v694, 8);
                                v697 = v694;
                              }
                              *v695 = v697;
                              v682 = (unsigned int)(v682 + 1);
                              v695 = (_BYTE *)v807;
                            }
                            while ( (int)v682 < (int)v687 );
                            LOBYTE(v682) = v795;
                            v698 = v807;
                            v684 = (DirectUI *)pcchLength;
                            dwBytes = v807;
                            v644 = v788;
                            if ( v687 > 4 )
                            {
                              v688 = v693 >> (8 * (8 - v687)) << (8 * (8 - v687));
                              v698 = v807;
LABEL_823:
                              v685 = v798;
                              goto LABEL_824;
                            }
                            v688 = 0;
                            if ( v687 >= 4 )
                            {
                              goto LABEL_823;
                            }
                            v685 = v798;
                          }
                          else
                          {
                            v683 = 154101157;
                            ullAddend[0] = 0;
                            v813 = 0;
                          }
                          v683 = v683 >> (8 * (4 - v687)) << (8 * (4 - v687));
                          v698 = dwBytes;
                        }
                        else
                        {
                          v698 = (ULONGLONG)v684;
                          ullAddend[0] = 0;
                          v688 = 0;
                        }
LABEL_824:
                        v807 = v847 >> 3;
                        if ( v847 >> 3 )
                        {
                          v699 = (_BYTE *)(v698 + 7);
                          v700 = v807;
                          v701 = (unsigned __int8 *)(v685 + 2);
                          v702 = HIDWORD(v846);
                          v799[0] = WORD2(v846);
                          v703 = WORD2(v846);
                          puResult[0] = HIDWORD(v846) ^ 0xAB69605E;
                          LODWORD(v682) = ullAddend[0];
                          v704 = HIDWORD(v846) ^ 0xAB69605E;
                          v818 = WORD1(v846);
                          uAugend[0] = 24670;
                          do
                          {
                            v705 = *(v701 - 1) | (*(v701 - 2) << 8);
                            v706 = v701[2] << 8;
                            v707 = *v701;
                            v701 += 8;
                            v708 = *(v701 - 7) | ((v707 | (v705 << 8)) << 8);
                            v709 = v708 ^ v683;
                            v710 = *(v701 - 3) | ((*(v701 - 4) | ((*(v701 - 5) | v706) << 8)) << 8);
                            v711 = v709 ^ v704 ^ v710 ^ v688;
                            v712 = (__ROL4__(v711, 10) + v703 * __ROL4__(v711 + 1419157410, 5)) ^ v709;
                            v713 = (WORD1(v846) * __ROR4__(v702 + v712, 9) - __ROL4__(v712, 2)) ^ v711;
                            v714 = (uAugend[0] * (v713 - v703) - (v713 >> 13)) ^ v712;
                            v715 = (HIWORD(v846) * __ROL4__(v714 ^ WORD1(v846), 6) - __ROL4__(v714, 2)) ^ v713;
                            v716 = (v702 - (v715 ^ 0xAB69605E)) ^ v714;
                            v717 = (v818 * (v716 ^ v703)) ^ __ROR4__(v716, 6) ^ v715;
                            v718 = (__ROL4__(v717, 2) + uAugend[0] * __ROR4__(v702 + v717, 15)) ^ v716;
                            v719 = (HIWORD(v846) * __ROR4__(v718 + 1419157410, 14) - __ROL4__(v718, 8)) ^ v717;
                            v720 = __ROR4__(v719, 10) ^ (v703 * __ROR4__(v719 ^ 0xAB69605E, 12)) ^ v718;
                            v721 = (v720 >> 10) ^ (WORD1(v846) * (v720 ^ HIWORD(v846))) ^ v719;
                            v722 = (HIWORD(v846) * (uAugend[0] + __ROR4__(~v721, 5))) ^ v720;
                            v723 = (v722 - HIWORD(v846)) ^ 0xAB69605E ^ v721;
                            v724 = ((v723 >> 2) + v703 * __ROL4__(v723 ^ HIWORD(v846), 2)) ^ v722;
                            v725 = (__ROL4__(v724, 7) + WORD1(v846) * __ROR4__(v724 - v702, 6)) ^ v723;
                            v726 = (uAugend[0] * (v725 ^ v703) + __ROR4__(v725, 9)) ^ v724;
                            v727 = (__ROL4__(v726, 7) + HIWORD(v846) * __ROL4__(v726 ^ WORD1(v846), 5)) ^ v725;
                            v728 = v727 ^ v704 ^ v726;
                            v729 = (v703 * (__ROR4__(v728, 3) - WORD1(v846))) ^ v727;
                            v730 = (uAugend[0] * __ROR4__(v729 - v702, 1) - __ROR4__(v729, 6)) ^ v728;
                            v731 = (__ROL4__(v730, 14) + HIWORD(v846) * __ROL4__(v730 - 1419157410, 3)) ^ v729;
                            v732 = (v703 * __ROL4__(v731 - 1419157410, 15) - __ROR4__(v731, 14)) ^ v730;
                            v733 = (v732 >> 3) ^ (WORD1(v846) * (v732 ^ uAugend[0])) ^ v731;
                            v734 = v733 ^ v702;
                            v735 = v733;
                            v736 = v813 ^ v733;
                            v813 = v710;
                            v737 = v682 ^ __ROL4__(v735, 2) ^ (uAugend[0] * __ROL4__(v734, 4));
                            v682 = v708;
                            v738 = v737 ^ v732;
                            *(v699 - 4) = v738;
                            *v699 = v736;
                            v699 += 8;
                            v739 = __ROR4__(v738, 8);
                            *(v699 - 13) = v739;
                            v740 = __ROR4__(v736, 8);
                            *(v699 - 9) = v740;
                            v741 = __ROR4__(v739, 8);
                            *(v699 - 14) = v741;
                            v742 = __ROR4__(v740, 8);
                            *(v699 - 10) = v742;
                            v743 = __ROR4__(v741, 8);
                            v744 = __ROR4__(v742, 8);
                            *(v699 - 15) = v743;
                            *(v699 - 11) = v744;
                            v688 = __ROR4__(v744, 8);
                            v683 = __ROR4__(v743, 8);
                            --v700;
                          }
                          while ( v700 );
                          LOBYTE(v682) = v795;
                          v9 = v769;
                          v426 = (void *)v792;
                          v427 = v794;
                          v466 = (unsigned __int8 *)v845;
                          v644 = v788;
                          v686 = v804;
                          v684 = (DirectUI *)pcchLength;
                        }
                        for ( j = 0LL; j < v847; ++j )
                        {
                          LOBYTE(v682) = *((_BYTE *)v684 + j) ^ v682;
                        }
                        v746 = v686;
                        v747 = v793;
                        v792 = (ULONGLONG)v790;
                        v788 = v644;
                        v804 = v686;
                        if ( (unsigned __int8)v682 != *(_QWORD *)(v847 + v803) )
                        {
                          DirectUI::HFree(v684, (void *)v682);
LABEL_832:
                          v479 = -805306367;
                          v846 = 0LL;
                          goto LABEL_651;
                        }
                        v797 = (ULONGLONG)v684;
                        v813 = 0;
                        if ( (unsigned int)v847 >= 4 )
                        {
                          v800 = *(_DWORD *)v684;
                          v748 = RtlULongLongAdd((ULONGLONG)v684, 4uLL, &v797);
                          v846 = v749;
                          v790 = (LPVOID)v792;
                          v804 = v750;
                          v793 = v747;
                          v788 = v644;
                          if ( v748 < 0 )
                          {
                            goto LABEL_876;
                          }
                          v751 = RtlUIntAdd(0, 4u, &v813);
                          v752 = (void *)v792;
                          v748 = v751;
                          v790 = (LPVOID)v792;
                          v846 = v684;
                          v804 = v746;
                          v793 = v747;
                          v788 = v644;
                          if ( v751 < 0 )
                          {
                            goto LABEL_876;
                          }
                          if ( (unsigned int)v847 - v813 < 4 )
                          {
                            goto LABEL_859;
                          }
                          v799[0] = *(_DWORD *)v797;
                          v748 = RtlULongLongAdd(v797, 4uLL, &v797);
                          v846 = v753;
                          v790 = (LPVOID)v792;
                          v804 = v754;
                          v793 = v747;
                          v788 = v644;
                          if ( v748 < 0 )
                          {
                            goto LABEL_876;
                          }
                          v755 = RtlUIntAdd(v813, 4u, &v813);
                          v752 = (void *)v792;
                          v748 = v755;
                          v790 = (LPVOID)v792;
                          v846 = v684;
                          v804 = v746;
                          v793 = v747;
                          v788 = v644;
                          if ( v755 < 0 )
                          {
                            goto LABEL_876;
                          }
                          if ( (unsigned int)v847 - v813 < v799[0] )
                          {
LABEL_859:
                            v790 = v752;
LABEL_874:
                            v788 = v644;
                            v793 = v747;
                            v804 = v746;
                            v846 = v684;
                            goto LABEL_875;
                          }
                          v748 = RtlUIntAdd(v813, v799[0], &v813);
                          v846 = v684;
                          v790 = (LPVOID)v792;
                          v804 = v746;
                          v793 = v747;
                          v788 = v644;
                          if ( v748 < 0 )
                          {
                            goto LABEL_876;
                          }
                          lpMem = (LPVOID)v799[0];
                          if ( (unsigned __int64)v684 + (unsigned int)v847 >= v799[0] + v797
                            && (unsigned __int64)v684 + (unsigned int)v847 - v797 - v799[0] < 8 )
                          {
                            v846 = v684;
                            v845 = 0LL;
                            v748 = 0;
                            v818 = 0;
                            v790 = (LPVOID)v792;
                            v804 = v746;
                            v793 = v747;
                            v788 = v644;
                            if ( !v797 )
                            {
LABEL_864:
                              if ( v799[0] )
                              {
                                v764 = GetProcessHeap();
                                v765 = lpMem;
                                v748 = 0;
                                v766 = HeapAlloc(v764, 8u, (SIZE_T)lpMem);
                                if ( !v766 )
                                {
                                  v748 = STATUS_NO_MEMORY;
                                  goto LABEL_876;
                                }
                              }
                              else
                              {
                                v765 = lpMem;
                                v766 = v845;
                              }
                              if ( v797 )
                              {
                                memcpy_0(v766, (const void *)v797, (size_t)v765);
                              }
                              LODWORD(v826[0]) = v818;
                              v826[1] = (ULONGLONG)v766;
                              if ( v748 < 0 || v800 == LODWORD(v826[0]) )
                              {
                                goto LABEL_876;
                              }
LABEL_875:
                              v748 = STATUS_DATA_ERROR;
                              goto LABEL_876;
                            }
                            *(_QWORD *)&ullAddend[1] = v797;
                            v748 = RtlULongLongAdd(v797, v799[0], &v810);
                            v846 = v756;
                            v790 = (LPVOID)v792;
                            v804 = v757;
                            v793 = v747;
                            v788 = v644;
                            if ( v748 >= 0 )
                            {
                              v846 = v756;
                              v804 = v757;
                              v793 = v747;
                              v788 = v644;
                              v790 = (LPVOID)v792;
                              if ( *(_QWORD *)&ullAddend[1] < v810 )
                              {
                                v846 = v756;
                                v758 = v747;
                                v793 = v747;
                                v759 = *(UINT **)&ullAddend[1];
                                v804 = v757;
                                v788 = v644;
                                v790 = (LPVOID)v792;
                                while ( 1 )
                                {
                                  v809 = v758;
                                  *(_QWORD *)&ullAddend[1] = v846;
                                  v748 = RtlULongLongAdd((ULONGLONG)v759, 4uLL, &v807);
                                  if ( v748 < 0 )
                                  {
                                    goto LABEL_876;
                                  }
                                  if ( v807 > v810 )
                                  {
                                    goto LABEL_861;
                                  }
                                  v748 = RtlUIntAdd(4u, *v759, puResult);
                                  if ( v748 < 0 )
                                  {
                                    goto LABEL_876;
                                  }
                                  v760 = RtlULongLongAdd((ULONGLONG)v759, puResult[0], &v817);
                                  v846 = v763;
                                  v748 = v760;
                                  v758 = v809;
                                  v793 = v809;
                                  v804 = v762;
                                  v788 = v644;
                                  v790 = v761;
                                  if ( v760 < 0 )
                                  {
                                    goto LABEL_876;
                                  }
                                  v759 = (UINT *)v817;
                                  v804 = v762;
                                  v793 = v809;
                                  v788 = v644;
                                  v790 = v761;
                                  if ( v817 > v810 )
                                  {
                                    v748 = STATUS_INVALID_PARAMETER;
                                    v846 = *(LPVOID *)&ullAddend[1];
                                    goto LABEL_876;
                                  }
                                  ++v818;
                                  v846 = *(LPVOID *)&ullAddend[1];
                                  if ( v817 >= v810 )
                                  {
                                    v846 = *(LPVOID *)&ullAddend[1];
                                    v793 = v809;
                                    v804 = v762;
                                    v788 = v644;
                                    v790 = v761;
                                    goto LABEL_863;
                                  }
                                }
                              }
                              v759 = *(UINT **)&ullAddend[1];
LABEL_863:
                              if ( v759 == (UINT *)v810 )
                              {
                                goto LABEL_864;
                              }
LABEL_861:
                              v748 = STATUS_INVALID_PARAMETER;
                            }
LABEL_876:
                            v479 = v748 | 0x10000000;
                            goto LABEL_651;
                          }
                        }
                        v790 = (LPVOID)v792;
                        goto LABEL_874;
                      }
LABEL_651:
                      if ( !v466 )
                      {
                        goto LABEL_653;
                      }
                      goto LABEL_652;
                    }
LABEL_767:
                    v479 = -805306306;
                    goto LABEL_651;
                  }
                }
LABEL_748:
                v479 = -805306219;
                goto LABEL_749;
              }
LABEL_728:
              v479 = -805306345;
              goto LABEL_651;
            }
          }
        }
        v548 = -1073741801;
        v807 = *((_QWORD *)v547 + 1);
        if ( v807 )
        {
          v565 = GetProcessHeap();
          HeapFree(v565, 0, (LPVOID)v807);
          *((_QWORD *)v547 + 1) = 0LL;
        }
        v807 = *((_QWORD *)v547 + 3);
        if ( v807 )
        {
          v566 = GetProcessHeap();
          HeapFree(v566, 0, (LPVOID)v807);
          *((_QWORD *)v547 + 3) = 0LL;
        }
        v807 = *((_QWORD *)v547 + 5);
        if ( v807 )
        {
          v567 = GetProcessHeap();
          HeapFree(v567, 0, (LPVOID)v807);
          *((_QWORD *)v547 + 5) = 0LL;
        }
        v568 = GetProcessHeap();
        HeapFree(v568, 0, v547);
      }
      else
      {
        v548 = -1073741801;
      }
      v547 = (unsigned int *)v788;
      goto LABEL_611;
    }
LABEL_690:
    *(_QWORD *)v815 = 0LL;
    v1 = (void *)v816;
    if ( v816 )
    {
      v614 = GetProcessHeap();
      HeapFree(v614, 0, v1);
      v1 = 0LL;
      v816 = 0LL;
    }
    v826[0] = 0LL;
    v615 = (void *)v826[1];
    if ( v826[1] )
    {
      v616 = GetProcessHeap();
      HeapFree(v616, 0, v615);
      v826[1] = (ULONGLONG)v1;
    }
    if ( v426 )
    {
      v617 = GetProcessHeap();
      HeapFree(v617, 0, v426);
    }
    if ( v427 )
    {
      v618 = GetProcessHeap();
      HeapFree(v618, 0, v427);
    }
    goto LABEL_698;
  }
  LODWORD(v2) = v823;
  v4 = lpBuffer;
LABEL_880:
  v619 = v823;
LABEL_13:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v810);
  if ( v9 >= 0 )
  {
    if ( v619 == 4 )
    {
      LODWORD(v2) = *v830;
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( v9 == -805306316 )
  {
    v819 = -1073418222;
    goto LABEL_4;
  }
  if ( v9 != -805306139 && v9 != -1073425151 )
  {
    if ( v9 == -805306306 )
    {
      v819 = -1073418200;
      goto LABEL_4;
    }
    v819 = v9;
    if ( v9 != -2147024774 )
    {
      goto LABEL_4;
    }
LABEL_3:
    v819 = -1073418210;
    goto LABEL_4;
  }
  v819 = -1073418201;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v830);
  if ( v819 < (int)v1 )
  {
    *v4 = (unsigned __int16)v1;
  }
  else
  {
    v848[0] = (unsigned int)v2;
    if ( (unsigned int)((_DWORD)v2 - 1) <= 2 || (v6 = 1, v7 = 0, v8 = 0, (_DWORD)v2 == 4) )
    {
      LOBYTE(v1) = 1;
      v6 = 1;
      v7 = 0;
      v8 = 0;
      if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(v848, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
      {
        if ( v848[0] )
        {
          v8 = v848[0];
          if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(v848, L"Security-SPP-Reserved-TBLState") >= 0 )
          {
            v7 = v848[0] == 3;
            LOBYTE(v1) = v848[0] != 1;
          }
          v6 = 0;
        }
      }
    }
    *v4 = 0;
    if ( (_BYTE)v1 )
    {
      if ( v6 )
      {
        LoadStringW(g_hinst, 0x8158u, v4, 128);
      }
      else
      {
        v767 = v7;
        if ( v8 >= 0x5A0 )
        {
          v768 = (v8 + 720) / 0x5A0;
        }
        else
        {
          v768 = v8 / 0x3C;
        }
        Buffer[0] = 0;
        LoadStringW(g_hinst, v767 + 33115, Buffer, 128);
        v849[0] = 0;
        LoadStringW(g_hinst, (v8 < 0x5A0) + 33113, v849, 128);
        StringCchPrintfW(v4, 128LL, Buffer, v768, v849);
      }
    }
  }
}
