/*
 * XREFs of ??R_lambda_cb59e4c85f894ce28dd09636182d7590_@@QEBA@XZ
 * Callers:
 *     ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GamingOverlayExperienceManagerOptional@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

char __fastcall _lambda_cb59e4c85f894ce28dd09636182d7590_::operator()(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // r14d
  int v5; // edi
  void *v6; // rbx
  int v8; // r15d
  unsigned __int8 *v9; // r12
  void *v10; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v12; // rax
  HANDLE v13; // rax
  _QWORD *v14; // rax
  void *v15; // r11
  NTSTATUS v16; // eax
  UINT v17; // r9d
  void *v18; // r11
  NTSTATUS v19; // eax
  UINT v20; // r9d
  int v21; // r10d
  NTSTATUS v22; // eax
  UINT v23; // r9d
  int v24; // r10d
  NTSTATUS v25; // eax
  size_t v26; // rdx
  int v27; // r10d
  NTSTATUS v28; // eax
  UINT v29; // r9d
  NTSTATUS v30; // eax
  UINT v31; // r9d
  int v32; // r10d
  NTSTATUS v33; // eax
  int v34; // r10d
  UINT v35; // esi
  HANDLE v36; // rax
  void *v37; // rax
  void *v38; // rsi
  UINT v39; // r10d
  _DWORD *v40; // rax
  UINT v41; // r11d
  NTSTATUS v42; // eax
  UINT v43; // r11d
  UINT *v44; // rax
  UINT v45; // r9d
  UINT v46; // r11d
  unsigned int v47; // r10d
  NTSTATUS v48; // eax
  UINT v49; // r11d
  NTSTATUS v50; // eax
  size_t v51; // rdx
  UINT v52; // r11d
  UINT v53; // r11d
  NTSTATUS v54; // eax
  UINT *v55; // r10
  ULONGLONG v56; // r10
  UINT v57; // r11d
  unsigned int v58; // r9d
  unsigned int *v59; // r10
  _QWORD *v60; // rax
  ULONGLONG v61; // rcx
  UINT *v62; // r9
  ULONGLONG v63; // r9
  UINT v64; // r11d
  _DWORD *v65; // r9
  UINT *v66; // r9
  ULONGLONG v67; // r9
  _DWORD *v68; // r9
  __int64 v69; // r10
  void *v70; // rcx
  NTSTATUS v71; // eax
  UINT v72; // r11d
  UINT v73; // r11d
  UINT v74; // ecx
  UINT v75; // r9d
  UINT v76; // r11d
  UINT v77; // r11d
  UINT v78; // r11d
  UINT v79; // r11d
  UINT v80; // r9d
  _DWORD *v81; // rax
  UINT *v82; // r9
  ULONGLONG v83; // r9
  UINT v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rax
  UINT *v87; // r9
  ULONGLONG v88; // r9
  UINT v89; // r11d
  UINT *v90; // r9
  UINT v91; // r9d
  UINT v92; // r10d
  NTSTATUS v93; // r15d
  UINT v94; // ecx
  UINT v95; // esi
  HANDLE v96; // rax
  size_t v97; // r9
  void *v98; // r9
  ULONGLONG v99; // rcx
  char *v100; // r9
  void *v101; // r10
  HANDLE v102; // rax
  unsigned __int8 *v103; // r15
  unsigned __int8 v104; // al
  unsigned __int64 v105; // rcx
  int v106; // r11d
  unsigned __int8 *v107; // r9
  UINT v108; // r10d
  int v109; // r8d
  UINT v110; // r11d
  char v111; // bl
  UINT v112; // ecx
  _BYTE *v113; // rdx
  unsigned int v114; // r11d
  int v115; // r15d
  UINT v116; // ecx
  unsigned int v117; // edi
  char v118; // r14
  unsigned __int8 *v119; // r12
  size_t v120; // rdi
  _BYTE *v121; // r13
  UINT v122; // r15d
  UINT v123; // r14d
  int v124; // esi
  int v125; // r9d
  int v126; // r8d
  int v127; // ecx
  int v128; // r9d
  int v129; // r8d
  int v130; // r11d
  int v131; // r10d
  int v132; // edx
  int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  int v136; // r11d
  unsigned int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  unsigned int v144; // r11d
  unsigned int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  unsigned int v154; // r11d
  int v155; // r10d
  unsigned int v156; // ecx
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  HANDLE v165; // rax
  _DWORD *v166; // rax
  int v167; // r15d
  HANDLE v168; // rax
  LPVOID v169; // rdx
  void *v170; // rax
  ULONGLONG v171; // rax
  void *v172; // rcx
  ULONGLONG v173; // r15
  HANDLE v174; // rax
  LPVOID v175; // rax
  _OWORD *v176; // rcx
  HANDLE v177; // rax
  LPVOID v178; // rax
  ULONGLONG v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  void *v184; // rdx
  HANDLE v185; // rax
  _QWORD *v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  UINT *v191; // r10
  void *v192; // r9
  UINT v193; // eax
  UINT v194; // edx
  UINT v195; // r11d
  NTSTATUS v196; // r15d
  __int64 v197; // r10
  UINT v198; // r11d
  __int64 v199; // r10
  UINT v200; // esi
  HANDLE v201; // rax
  _DWORD *v202; // rax
  NTSTATUS v203; // eax
  const void **v204; // r9
  ULONGLONG v205; // rcx
  _DWORD *v206; // r9
  ULONGLONG v207; // rcx
  __int64 v208; // r9
  ULONGLONG v209; // r10
  void *v210; // r11
  _DWORD *v211; // r9
  ULONGLONG v212; // rcx
  __int64 v213; // r9
  ULONGLONG v214; // r10
  void *v215; // r11
  UINT v216; // eax
  HANDLE v217; // rax
  _QWORD *v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  int v231; // r9d
  ULONGLONG v232; // r11
  int *v233; // rax
  HANDLE v234; // rax
  NTSTATUS v235; // eax
  UINT v236; // ecx
  void *v237; // r10
  void *v238; // r11
  UINT v239; // eax
  void *v240; // r10
  void *v241; // r11
  _DWORD *v242; // rcx
  _DWORD *v243; // rcx
  UINT v244; // ecx
  ULONGLONG v245; // r10
  ULONGLONG v246; // r11
  UINT v247; // eax
  ULONGLONG v248; // r15
  UINT v249; // esi
  HANDLE v250; // rax
  UINT *v251; // rax
  UINT *v252; // rsi
  UINT v253; // r12d
  signed int v254; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v257; // eax
  UINT *v258; // r10
  void *v259; // r11
  void *v260; // r8
  LPVOID v261; // rcx
  unsigned __int8 *v262; // rdx
  void *v263; // rax
  NTSTATUS v264; // eax
  NTSTATUS v265; // r15d
  void *v266; // r10
  void *v267; // r11
  void *v268; // rcx
  void *v269; // r10
  void *v270; // r11
  void *v271; // r10
  void *v272; // r11
  void *v273; // r10
  void *v274; // r11
  void *v275; // r10
  void *v276; // r11
  HANDLE v277; // rax
  _QWORD *v278; // r8
  void *v279; // rcx
  void *v280; // rdx
  HANDLE v281; // rax
  void *v282; // rcx
  _QWORD *v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  unsigned int *v288; // rax
  void *v289; // rax
  HANDLE v290; // rax
  void *v291; // rcx
  size_t v292; // rax
  unsigned int v293; // r15d
  HANDLE v294; // rax
  void *v295; // rcx
  unsigned int *v296; // r10
  _QWORD *v297; // rsi
  void *v298; // r15
  HANDLE v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  HANDLE v304; // rax
  char v305; // r15
  LPVOID v306; // rax
  unsigned __int64 v307; // rdx
  SIZE_T v308; // r8
  ULONGLONG v309; // rcx
  unsigned __int8 *v310; // rdi
  UINT v311; // ecx
  UINT v312; // ecx
  int v313; // r15d
  unsigned int v314; // r15d
  int v315; // ecx
  _BYTE *v316; // r8
  unsigned int v317; // ebx
  unsigned int v318; // eax
  int v319; // r9d
  ULONGLONG v320; // r11
  char v321; // r10
  UINT v322; // r10d
  UINT v323; // r11d
  _BYTE *v324; // r13
  UINT v325; // ebx
  unsigned __int8 *v326; // r12
  int v327; // r14d
  size_t v328; // rdx
  unsigned int v329; // esi
  int v330; // r9d
  int v331; // r8d
  int v332; // eax
  int v333; // r9d
  int v334; // r15d
  int v335; // r8d
  int v336; // r10d
  UINT v337; // r15d
  unsigned int v338; // r10d
  UINT v339; // r15d
  int v340; // r10d
  unsigned int v341; // r15d
  UINT v342; // r10d
  UINT v343; // r15d
  int v344; // r10d
  UINT v345; // r15d
  int v346; // r10d
  UINT v347; // r15d
  unsigned int v348; // r10d
  UINT v349; // r15d
  int v350; // r10d
  UINT v351; // r15d
  int v352; // r10d
  int v353; // r15d
  UINT v354; // r10d
  UINT v355; // r15d
  int v356; // r10d
  UINT v357; // r15d
  UINT v358; // r10d
  int v359; // ecx
  UINT v360; // eax
  int v361; // r10d
  UINT v362; // ecx
  int v363; // r15d
  int v364; // r15d
  int v365; // r10d
  int v366; // r15d
  int v367; // r10d
  int v368; // r15d
  int v369; // r10d
  unsigned __int64 i; // rax
  NTSTATUS v371; // r15d
  void *v372; // r9
  void *v373; // r11
  void *v374; // r10
  void *v375; // r10
  void *v376; // r11
  void *v377; // r11
  void *v378; // r10
  void *v379; // r10
  void *v380; // r11
  void *v381; // rcx
  ULONGLONG v382; // rax
  void *v383; // r10
  UINT *v384; // r10
  ULONGLONG v385; // r10
  void *v386; // r11
  ULONGLONG v387; // rdx
  DirectUI *v388; // r8
  UINT v389; // edx
  HANDLE v390; // rax
  void *v391; // rcx
  ULONGLONG v392; // rcx
  unsigned int v393; // r10d
  int v394; // r9d
  int v395; // r9d
  ULONGLONG v396; // r11
  size_t *v397; // rax
  ULONGLONG v398; // rcx
  unsigned int v399; // r10d
  int v400; // r9d
  int v401; // r9d
  ULONGLONG v402; // r11
  UINT *v403; // rax
  ULONGLONG v404; // rcx
  unsigned int v405; // r10d
  int v406; // r9d
  int v407; // r9d
  ULONGLONG v408; // r11
  size_t v409; // rax
  ULONGLONG v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r9d
  int v414; // r11d
  UINT *v415; // rax
  _DWORD *v416; // rcx
  int v417; // r11d
  NTSTATUS v418; // eax
  int v419; // r11d
  UINT *v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // r12
  void *v428; // r13
  HANDLE v429; // rax
  _OWORD *v430; // rax
  HANDLE v431; // rax
  _QWORD *v432; // rax
  NTSTATUS v433; // eax
  void *v434; // r9
  NTSTATUS v435; // eax
  int v436; // r11d
  NTSTATUS v437; // eax
  int v438; // r11d
  NTSTATUS v439; // eax
  int v440; // r11d
  UINT v441; // esi
  HANDLE v442; // rax
  LPVOID v443; // rax
  UINT v444; // r10d
  UINT v445; // r11d
  _DWORD *v446; // rax
  UINT v447; // eax
  UINT *v448; // r10
  ULONGLONG v449; // r10
  UINT v450; // r9d
  unsigned int *v451; // r10
  unsigned int v452; // r11d
  UINT v453; // r9d
  UINT *v454; // r10
  ULONGLONG v455; // r10
  UINT v456; // r9d
  _DWORD *v457; // r10
  UINT v458; // r9d
  UINT *v459; // r10
  ULONGLONG v460; // r10
  UINT v461; // r9d
  _DWORD *v462; // r10
  _QWORD *v463; // rax
  size_t v464; // rcx
  UINT v465; // ecx
  UINT v466; // r9d
  NTSTATUS v467; // esi
  UINT v468; // r9d
  UINT v469; // ecx
  UINT v470; // esi
  HANDLE v471; // rax
  _DWORD *v472; // rax
  NTSTATUS v473; // eax
  size_t v474; // r9
  ULONGLONG v475; // rcx
  NTSTATUS v476; // eax
  size_t v477; // r9
  HANDLE v478; // rax
  int v479; // esi
  unsigned __int8 *v480; // rsi
  unsigned __int8 v481; // al
  unsigned __int64 v482; // rcx
  int v483; // r11d
  ULONGLONG v484; // rcx
  unsigned __int8 *v485; // r8
  UINT v486; // r10d
  int v487; // edx
  UINT v488; // ecx
  UINT v489; // r11d
  char v490; // di
  int v491; // r9d
  _BYTE *v492; // rsi
  unsigned int v493; // r11d
  unsigned int v494; // r9d
  UINT v495; // ecx
  int v496; // ebx
  char v497; // r14
  size_t v498; // rsi
  _BYTE *v499; // r13
  int v500; // r15d
  unsigned __int8 *v501; // r12
  ULONGLONG v502; // rdi
  UINT v503; // r14d
  UINT v504; // esi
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
  int v520; // r11d
  int v521; // r10d
  unsigned int v522; // r11d
  unsigned int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  UINT v527; // r10d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  int v533; // r10d
  unsigned int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  int v542; // r11d
  void *v543; // rbx
  HANDLE v544; // rax
  ULONGLONG v545; // rsi
  int v546; // esi
  void *v547; // rax
  HANDLE v548; // rax
  void *v549; // rax
  HANDLE v550; // rax
  _OWORD *v551; // rax
  HANDLE v552; // rax
  LPVOID v553; // rax
  ULONGLONG v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  ULONGLONG v559; // rdx
  HANDLE v560; // rax
  _QWORD *v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  UINT *v566; // r9
  UINT v567; // edx
  NTSTATUS v568; // esi
  UINT v569; // r10d
  __int64 v570; // r9
  UINT v571; // r10d
  __int64 v572; // r9
  UINT v573; // ebx
  HANDLE v574; // rax
  _DWORD *v575; // rax
  NTSTATUS v576; // eax
  const void **v577; // r9
  ULONGLONG v578; // rcx
  _DWORD *v579; // r9
  ULONGLONG v580; // rcx
  NTSTATUS v581; // eax
  __int64 v582; // r9
  ULONGLONG v583; // r10
  _DWORD *v584; // r9
  ULONGLONG v585; // rcx
  NTSTATUS v586; // eax
  __int64 v587; // r9
  ULONGLONG v588; // r10
  HANDLE v589; // rax
  _QWORD *v590; // rbx
  void *v591; // rdi
  HANDLE v592; // rax
  void *v593; // rdi
  HANDLE v594; // rax
  void *v595; // rdi
  HANDLE v596; // rax
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  _QWORD *v602; // rbx
  void *v603; // rdi
  HANDLE v604; // rax
  void *v605; // rdi
  HANDLE v606; // rax
  void *v607; // rdi
  HANDLE v608; // rax
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  _DWORD *v612; // rbx
  ULONGLONG v613; // rcx
  int *v614; // rax
  ULONGLONG v615; // r10
  unsigned int v616; // r9d
  int v617; // r11d
  void *v618; // rsi
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  HANDLE v622; // rax
  HANDLE v623; // rax
  int v624; // ebx
  HANDLE v625; // rax
  NTSTATUS v626; // eax
  UINT v627; // ecx
  void *v628; // r9
  void *v629; // r11
  UINT v630; // eax
  void *v631; // r9
  void *v632; // r11
  _DWORD *v633; // rcx
  int v634; // r11d
  _DWORD *v635; // rcx
  int v636; // r11d
  UINT v637; // ecx
  UINT v638; // r11d
  unsigned __int8 *v639; // r9
  __int64 v640; // r10
  __int64 v641; // rsi
  UINT v642; // ebx
  HANDLE v643; // rax
  UINT *v644; // rax
  UINT *v645; // rbx
  signed int v646; // eax
  UINT v647; // r8d
  FARPROC v648; // rax
  signed int v649; // eax
  int v650; // eax
  UINT *v651; // r9
  void *v652; // r10
  void *v653; // rax
  void *v654; // r11
  void *v655; // rcx
  unsigned __int8 *v656; // rdx
  NTSTATUS v657; // eax
  signed int v658; // esi
  void *v659; // r11
  void *v660; // r9
  void *v661; // r10
  NTSTATUS v662; // eax
  unsigned __int8 *v663; // r8
  void *v664; // r9
  void *v665; // r11
  void *v666; // r10
  NTSTATUS v667; // eax
  unsigned __int8 *v668; // r8
  void *v669; // r9
  void *v670; // r10
  NTSTATUS v671; // eax
  void *v672; // r9
  void *v673; // r11
  void *v674; // r10
  NTSTATUS v675; // eax
  void *v676; // r9
  void *v677; // r10
  NTSTATUS v678; // eax
  NTSTATUS v679; // eax
  HANDLE v680; // rax
  _DWORD *v681; // rdx
  void *v682; // rax
  void *v683; // rcx
  unsigned __int8 *v684; // r11
  HANDLE v685; // rax
  void *v686; // rcx
  _QWORD *v687; // rax
  HANDLE v688; // rax
  HANDLE v689; // rax
  HANDLE v690; // rax
  HANDLE v691; // rax
  unsigned int *v692; // rcx
  HANDLE v693; // rax
  void *v694; // rcx
  ULONGLONG v695; // rax
  unsigned int v696; // esi
  HANDLE v697; // rax
  void *v698; // rcx
  unsigned int *v699; // r9
  _QWORD *v700; // rbx
  void *v701; // rsi
  HANDLE v702; // rax
  void *v703; // rsi
  HANDLE v704; // rax
  void *v705; // rsi
  HANDLE v706; // rax
  HANDLE v707; // rax
  char v708; // si
  LPVOID v709; // rax
  size_t v710; // r8
  ULONGLONG v711; // r9
  void *v712; // r10
  unsigned __int8 v713; // dl
  int v714; // r15d
  unsigned __int8 *v715; // rdi
  int v716; // esi
  UINT v717; // ecx
  int v718; // esi
  unsigned int v719; // r11d
  unsigned int v720; // esi
  unsigned int v721; // eax
  int v722; // r9d
  int v723; // ecx
  _BYTE *v724; // r8
  unsigned int v725; // edx
  char v726; // r10
  unsigned int v727; // esi
  _BYTE *v728; // r13
  UINT v729; // edx
  unsigned __int8 *v730; // r12
  ULONGLONG v731; // r10
  int v732; // r14d
  unsigned int v733; // ebx
  int v734; // r15d
  int v735; // r9d
  int v736; // r8d
  int v737; // eax
  int v738; // r9d
  int v739; // r11d
  int v740; // r8d
  int v741; // esi
  int v742; // r11d
  unsigned int v743; // esi
  UINT v744; // r11d
  int v745; // esi
  unsigned int v746; // r11d
  UINT v747; // esi
  UINT v748; // r11d
  int v749; // esi
  unsigned int v750; // r11d
  int v751; // esi
  UINT v752; // r11d
  unsigned int v753; // esi
  int v754; // r11d
  int v755; // esi
  UINT v756; // r11d
  int v757; // esi
  int v758; // r11d
  int v759; // esi
  UINT v760; // r11d
  int v761; // esi
  unsigned int v762; // r11d
  UINT v763; // esi
  int v764; // ecx
  UINT v765; // eax
  int v766; // esi
  UINT v767; // ecx
  int v768; // r11d
  int v769; // r11d
  int v770; // esi
  int v771; // r11d
  int v772; // esi
  int v773; // r11d
  int v774; // esi
  unsigned __int64 v775; // rax
  void *v776; // r9
  void *v777; // r11
  void *v778; // r8
  void *v779; // rdi
  NTSTATUS v780; // esi
  void *v781; // r9
  void *v782; // r11
  void *v783; // r10
  void *v784; // r9
  void *v785; // r11
  void *v786; // r10
  void *v787; // r10
  NTSTATUS v788; // eax
  void *v789; // r10
  void *v790; // rcx
  void *v791; // r9
  void *v792; // r11
  ULONGLONG v793; // rcx
  ULONGLONG v794; // r10
  void *v795; // rdi
  ULONGLONG v796; // r9
  UINT *v797; // rcx
  void *v798; // r10
  void *v799; // r11
  void *v800; // r9
  ULONGLONG v801; // rax
  HANDLE v802; // rax
  size_t v803; // rdi
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  UINT v805[2]; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v806; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v807; // [rsp+50h] [rbp-B8h]
  ULONGLONG ullAddend; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v809; // [rsp+60h] [rbp-A8h]
  LPVOID v810; // [rsp+68h] [rbp-A0h]
  LPVOID lpMem; // [rsp+70h] [rbp-98h] BYREF
  UINT uAugend[2]; // [rsp+78h] [rbp-90h] BYREF
  UINT v813[2]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG dwBytes; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v815; // [rsp+90h] [rbp-78h]
  ULONGLONG v816; // [rsp+98h] [rbp-70h] BYREF
  UINT v817[2]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int8 v818; // [rsp+A8h] [rbp-60h]
  ULONGLONG v819; // [rsp+B0h] [rbp-58h]
  void *Src; // [rsp+B8h] [rbp-50h] BYREF
  UINT uAddend[2]; // [rsp+C0h] [rbp-48h] BYREF
  UINT v822; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v823; // [rsp+D0h] [rbp-38h]
  UINT v824[2]; // [rsp+D8h] [rbp-30h]
  size_t pcchLength; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG pullResult; // [rsp+E8h] [rbp-20h] BYREF
  size_t v827; // [rsp+F0h] [rbp-18h] BYREF
  UINT v828[2]; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG ullAugend; // [rsp+100h] [rbp-8h]
  ULONGLONG v830; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v831; // [rsp+110h] [rbp+8h]
  ULONGLONG v832; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v833; // [rsp+120h] [rbp+18h] BYREF
  UINT v834[2]; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v835; // [rsp+130h] [rbp+28h]
  SIZE_T Size; // [rsp+138h] [rbp+30h]
  UINT v837; // [rsp+140h] [rbp+38h]
  ULONGLONG v838; // [rsp+148h] [rbp+40h] BYREF
  int v839; // [rsp+150h] [rbp+48h]
  UINT v840; // [rsp+154h] [rbp+4Ch] BYREF
  int v841; // [rsp+158h] [rbp+50h]
  UINT v842; // [rsp+15Ch] [rbp+54h] BYREF
  ULONGLONG v843[2]; // [rsp+160h] [rbp+58h]
  UINT v844; // [rsp+170h] [rbp+68h] BYREF
  UINT v845; // [rsp+174h] [rbp+6Ch] BYREF
  ULONGLONG v846[2]; // [rsp+178h] [rbp+70h]
  int v847; // [rsp+188h] [rbp+80h]
  UINT v848; // [rsp+18Ch] [rbp+84h]
  UINT v849; // [rsp+190h] [rbp+88h] BYREF
  UINT v850; // [rsp+194h] [rbp+8Ch] BYREF
  void *v851; // [rsp+198h] [rbp+90h]
  int *v852; // [rsp+1A0h] [rbp+98h] BYREF
  UINT v853; // [rsp+1B8h] [rbp+B0h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v856[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v857; // [rsp+1E8h] [rbp+E0h]
  UINT v858; // [rsp+1ECh] [rbp+E4h]
  int v859; // [rsp+1F0h] [rbp+E8h]
  _QWORD v860[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v861; // [rsp+208h] [rbp+100h]
  UINT v862; // [rsp+20Ch] [rbp+104h]
  int v863; // [rsp+210h] [rbp+108h]
  __int64 v864; // [rsp+228h] [rbp+120h]
  __int64 v865; // [rsp+230h] [rbp+128h]
  __int64 v866; // [rsp+240h] [rbp+138h]
  __int64 v867; // [rsp+248h] [rbp+140h]
  ULONGLONG v868; // [rsp+258h] [rbp+150h] BYREF
  LPVOID v869; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v870; // [rsp+268h] [rbp+160h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamingOverlayExperienceManagerOptional>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GamingOverlayExperienceManagerOptional>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v4 = 0;
  v5 = 0;
  v847 = 0;
  v852 = 0LL;
  v839 = 0;
  v848 = 0;
  v830 = 0LL;
  v822 = 0;
  v851 = LocalAlloc(0x40u, 4uLL);
  v6 = v851;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v830);
  if ( !v6 )
  {
    v830 = 0LL;
    v8 = -2147024882;
    goto LABEL_874;
  }
  v830 = (ULONGLONG)v6;
  *(_OWORD *)v843 = 0LL;
  v9 = 0LL;
  ullAugend = 0LL;
  v10 = 0LL;
  ProcessHeap = GetProcessHeap();
  v12 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v841 = -1;
  v837 = 56;
  v8 = -1073741801;
  if ( !v12 )
  {
    goto LABEL_35;
  }
  v9 = v12;
  *(_OWORD *)v12 = xmmword_180549C80[0];
  *((_OWORD *)v12 + 1) = *((_OWORD *)&_ImageBase + 346569);
  *((_OWORD *)v12 + 2) = *((_OWORD *)&_ImageBase + 346570);
  *((_OWORD *)v12 + 3) = *((_OWORD *)&_ImageBase + 346571);
  *((_OWORD *)v12 + 4) = *((_OWORD *)&_ImageBase + 346572);
  *((_OWORD *)v12 + 5) = *((_OWORD *)&_ImageBase + 346573);
  *((_OWORD *)v12 + 6) = *((_OWORD *)&_ImageBase + 346574);
  *((_OWORD *)v12 + 7) = *((_OWORD *)&_ImageBase + 346575);
  *((_OWORD *)v12 + 8) = xmmword_180549C80[8];
  *((_OWORD *)v12 + 9) = xmmword_180549C80[9];
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  if ( !v14 )
  {
    goto LABEL_35;
  }
  *v14 = qword_180549BD8;
  v832 = __rdtsc();
  uAugend[0] = 0;
  v805[0] = RtlUIntAdd(4u, 4u, puResult);
  v8 = v805[0];
  if ( (v805[0] & 0x80000000) != 0 )
  {
    v10 = v15;
    goto LABEL_503;
  }
  v16 = RtlUIntAdd(0, puResult[0], uAugend);
  v8 = v16 | 0x10000000;
  v10 = v18;
  v805[0] = v16 | 0x10000000;
  if ( v16 < 0 )
  {
    goto LABEL_503;
  }
  v805[0] = RtlUIntAdd(v17, 0xA0u, puResult);
  v8 = v805[0];
  if ( (v805[0] & 0x80000000) != 0 )
  {
    goto LABEL_503;
  }
  v19 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v8 = v21 | v19;
  v805[0] = v21 | v19;
  if ( (v21 | v19) < 0 )
  {
    goto LABEL_503;
  }
  v805[0] = RtlUIntAdd(v20, v20 + 4, puResult);
  v8 = v805[0];
  if ( (v805[0] & 0x80000000) != 0 )
  {
    goto LABEL_503;
  }
  v22 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v8 = v24 | v22;
  v805[0] = v24 | v22;
  if ( (v24 | v22) < 0 )
  {
    goto LABEL_503;
  }
  v805[0] = RtlUIntAdd(v23, v23 + 4, puResult);
  v8 = v805[0];
  if ( (v805[0] & 0x80000000) != 0 )
  {
    goto LABEL_503;
  }
  v25 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v8 = v27 | v25;
  v805[0] = v27 | v25;
  if ( (v27 | v25) < 0 )
  {
    goto LABEL_503;
  }
  if ( StringCchLengthW(L"Shell-GamingOverlayExperienceManager-Enabled", v26, &pcchLength) < 0 )
  {
    goto LABEL_91;
  }
  v8 = RtlUIntAdd(4u, 2 * (pcchLength + 1), uAddend);
  v805[0] = v8;
  if ( v8 < 0 )
  {
    goto LABEL_503;
  }
  v28 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
  v8 = v28 | 0x10000000;
  v805[0] = v28 | 0x10000000;
  if ( v28 < 0 )
  {
    goto LABEL_503;
  }
  v805[0] = RtlUIntAdd(v29, v29, puResult);
  v8 = v805[0];
  if ( (v805[0] & 0x80000000) != 0 )
  {
    goto LABEL_503;
  }
  v30 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v8 = v32 | v30;
  v805[0] = v32 | v30;
  if ( (v32 | v30) < 0 )
  {
    goto LABEL_503;
  }
  v805[0] = RtlUIntAdd(v31, v31, puResult);
  v8 = v805[0];
  if ( (v805[0] & 0x80000000) != 0 )
  {
    goto LABEL_503;
  }
  v33 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v8 = v34 | v33;
  v805[0] = v34 | v33;
  if ( (v34 | v33) < 0 )
  {
    goto LABEL_503;
  }
  v828[1] = uAugend[0];
  v35 = uAugend[0];
  v36 = GetProcessHeap();
  v37 = HeapAlloc(v36, 8u, v35);
  if ( v37 )
  {
    ullAugend = (ULONGLONG)v37;
    v828[0] = 0;
    v815 = v851;
    v819 = (ULONGLONG)v9;
    v38 = v851;
    v868 = (ULONGLONG)v37;
    lpMem = v37;
    v816 = (ULONGLONG)v10;
    v817[0] = 8;
    v805[0] = RtlULongLongAdd((ULONGLONG)v37, 4uLL, &pullResult);
    v8 = v805[0];
    if ( (v805[0] & 0x80000000) != 0 )
    {
      goto LABEL_503;
    }
    if ( v868 + 8 > ullAugend + v828[1] )
    {
      goto LABEL_90;
    }
    v40 = (_DWORD *)pullResult;
    *(_DWORD *)v868 = 4;
    *v40 = 0;
    v41 = ++v828[0];
    if ( !v39 )
    {
      goto LABEL_34;
    }
    if ( ullAugend )
    {
      v44 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v806 = ullAugend;
      puResult[0] = 0;
      if ( v41 )
      {
        while ( 1 )
        {
          v805[0] = RtlUIntAdd(4u, *v44, uAddend);
          v8 = v805[0];
          if ( (v805[0] & 0x80000000) != 0 )
          {
            goto LABEL_503;
          }
          v805[0] = RtlULongLongAdd(dwBytes, uAddend[0], &v806);
          v8 = v805[0];
          if ( (v805[0] & 0x80000000) != 0 )
          {
            goto LABEL_503;
          }
          if ( ++puResult[0] >= v46 )
          {
            break;
          }
          v44 = (UINT *)v806;
          dwBytes = v806;
        }
        v819 = (ULONGLONG)v9;
        v44 = (UINT *)v806;
        dwBytes = v806;
        v816 = (ULONGLONG)v10;
        v817[0] = v45;
        v815 = v38;
      }
      v805[0] = RtlULongLongAdd((ULONGLONG)v44, 4uLL, &pullResult);
      v8 = v805[0];
      if ( (v805[0] & 0x80000000) != 0 )
      {
LABEL_40:
        if ( v8 < 0 )
        {
          goto LABEL_503;
        }
LABEL_41:
        if ( v10 )
        {
          if ( !v817[0] )
          {
            goto LABEL_34;
          }
        }
        else if ( v817[0] )
        {
          goto LABEL_34;
        }
        if ( ullAugend )
        {
          v55 = (UINT *)ullAugend;
          dwBytes = ullAugend;
          puResult[0] = 0;
          if ( v43 )
          {
            do
            {
              v805[0] = RtlUIntAdd(4u, *v55, uAddend);
              v8 = v805[0];
              if ( (v805[0] & 0x80000000) != 0 )
              {
                goto LABEL_503;
              }
              v805[0] = RtlULongLongAdd(v56, uAddend[0], &dwBytes);
              v8 = v805[0];
              if ( (v805[0] & 0x80000000) != 0 )
              {
                goto LABEL_503;
              }
              v55 = (UINT *)dwBytes;
              ++puResult[0];
            }
            while ( puResult[0] < v57 );
            v816 = (ULONGLONG)v10;
            v819 = (ULONGLONG)v9;
            v815 = v38;
          }
          v805[0] = RtlULongLongAdd((ULONGLONG)v55, 4uLL, &pullResult);
          v8 = v805[0];
          if ( (v805[0] & 0x80000000) != 0 )
          {
LABEL_58:
            if ( v8 < 0 )
            {
              goto LABEL_503;
            }
LABEL_59:
            if ( ullAugend )
            {
              v62 = (UINT *)ullAugend;
              dwBytes = ullAugend;
              puResult[0] = 0;
              if ( v49 )
              {
                do
                {
                  v805[0] = RtlUIntAdd(4u, *v62, uAddend);
                  v8 = v805[0];
                  if ( (v805[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_503;
                  }
                  v805[0] = RtlULongLongAdd(v63, uAddend[0], &dwBytes);
                  v8 = v805[0];
                  if ( (v805[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_503;
                  }
                  v62 = (UINT *)dwBytes;
                  ++puResult[0];
                }
                while ( puResult[0] < v64 );
                v816 = (ULONGLONG)v10;
                v819 = (ULONGLONG)v9;
                v815 = v38;
              }
              v805[0] = RtlULongLongAdd((ULONGLONG)v62, 4uLL, &pullResult);
              v8 = v805[0];
              if ( (v805[0] & 0x80000000) != 0 )
              {
LABEL_62:
                if ( v8 < 0 )
                {
                  goto LABEL_503;
                }
LABEL_63:
                if ( StringCchLengthW(L"Shell-GamingOverlayExperienceManager-Enabled", v51, &dwBytes) >= 0 )
                {
                  v805[0] = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
                  v8 = v805[0];
                  if ( (v805[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_102;
                  }
                  if ( 2 * (_DWORD)dwBytes )
                  {
                    if ( !ullAugend )
                    {
                      v805[0] = RtlUIntAdd(4u, 2 * dwBytes, puResult);
                      v8 = v805[0];
                      if ( (v805[0] & 0x80000000) == 0 )
                      {
                        v54 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
                        v53 = v828[0];
                        v8 = v54;
                        v805[0] = v54;
                        if ( v54 >= 0 )
                        {
                          v53 = v828[0] + 1;
                          v805[0] = 0;
                          ++v828[0];
                          v8 = 0;
                        }
                      }
                      goto LABEL_102;
                    }
                    v66 = (UINT *)ullAugend;
                    dwBytes = ullAugend;
                    puResult[0] = 0;
                    if ( v53 )
                    {
                      while ( 1 )
                      {
                        v805[0] = RtlUIntAdd(4u, *v66, uAddend);
                        v8 = v805[0];
                        if ( (v805[0] & 0x80000000) != 0 )
                        {
                          break;
                        }
                        v805[0] = RtlULongLongAdd(v67, uAddend[0], &dwBytes);
                        v8 = v805[0];
                        if ( (v805[0] & 0x80000000) != 0 )
                        {
                          break;
                        }
                        v66 = (UINT *)dwBytes;
                        if ( ++puResult[0] >= v53 )
                        {
                          goto LABEL_96;
                        }
                      }
LABEL_102:
                      if ( v8 < 0 )
                      {
                        goto LABEL_503;
                      }
                      if ( ullAugend )
                      {
                        v82 = (UINT *)ullAugend;
                        dwBytes = ullAugend;
                        puResult[0] = 0;
                        if ( v53 )
                        {
                          do
                          {
                            v805[0] = RtlUIntAdd(4u, *v82, uAddend);
                            v8 = v805[0];
                            if ( (v805[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_503;
                            }
                            v805[0] = RtlULongLongAdd(v83, uAddend[0], &dwBytes);
                            v8 = v805[0];
                            if ( (v805[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_503;
                            }
                            v82 = (UINT *)dwBytes;
                            ++puResult[0];
                          }
                          while ( puResult[0] < v84 );
                          v816 = (ULONGLONG)v10;
                          v819 = (ULONGLONG)v9;
                          v815 = v38;
                        }
                        v805[0] = RtlULongLongAdd((ULONGLONG)v82, 4uLL, &pullResult);
                        v8 = v805[0];
                        if ( (v805[0] & 0x80000000) != 0 )
                        {
LABEL_106:
                          if ( v8 < 0 )
                          {
                            goto LABEL_503;
                          }
LABEL_107:
                          if ( ullAugend )
                          {
                            v87 = (UINT *)ullAugend;
                            dwBytes = ullAugend;
                            puResult[0] = 0;
                            if ( v72 )
                            {
                              do
                              {
                                v805[0] = RtlUIntAdd(4u, *v87, uAddend);
                                v8 = v805[0];
                                if ( (v805[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_503;
                                }
                                v805[0] = RtlULongLongAdd(v88, uAddend[0], &dwBytes);
                                v8 = v805[0];
                                if ( (v805[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_503;
                                }
                                v87 = (UINT *)dwBytes;
                                ++puResult[0];
                              }
                              while ( puResult[0] < v89 );
                              v816 = (ULONGLONG)v10;
                              v819 = (ULONGLONG)v9;
                              v815 = v38;
                            }
                            v805[0] = RtlULongLongAdd((ULONGLONG)v87, 4uLL, &pullResult);
                            v8 = v805[0];
                            if ( (v805[0] & 0x80000000) != 0 )
                            {
LABEL_110:
                              if ( v8 < 0 )
                              {
                                goto LABEL_503;
                              }
LABEL_111:
                              v805[0] = RtlUIntAdd(v73, v73, puResult);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_503;
                              }
                              uAugend[0] = puResult[0];
                              v805[0] = RtlUIntAdd(v74, 8u, puResult);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_503;
                              }
                              v805[0] = RtlUIntAdd(v75, puResult[0], uAugend);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_141;
                              }
                              v805[0] = RtlUIntAdd(v76, v76, puResult);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_503;
                              }
                              v805[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_141;
                              }
                              v805[0] = RtlUIntAdd(v77, v77, puResult);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_503;
                              }
                              v805[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_141;
                              }
                              v805[0] = RtlUIntAdd(v78, v78, puResult);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_503;
                              }
                              v805[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_141;
                              }
                              v805[0] = RtlUIntAdd(v79, v79, puResult);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_503;
                              }
                              v805[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                              v8 = v805[0];
                              if ( (v805[0] & 0x80000000) != 0 )
                              {
LABEL_141:
                                if ( v8 < 0 )
                                {
                                  goto LABEL_503;
                                }
                                v80 = ullAddend;
                              }
                              else
                              {
                                v80 = uAugend[0];
                              }
                              v813[0] = v80;
                              v810 = 0LL;
                              uAddend[0] = 0;
                              v869 = 0LL;
                              v807 = 0LL;
                              puResult[0] = 0;
                              v809 = 0LL;
                              uAugend[0] = 0;
                              v823 = 0LL;
                              v831 = 0LL;
                              pcchLength = __rdtsc();
                              v842 = 8;
                              v93 = RtlUIntAdd(8u, v828[1], &v842);
                              if ( v93 >= 0 )
                              {
                                v94 = (v842 + 7) & 0xFFFFFFF8;
                                if ( v94 < v842 )
                                {
                                  v8 = -805306219;
                                  goto LABEL_35;
                                }
                                v842 = (v842 + 7) & 0xFFFFFFF8;
                                v868 = (ULONGLONG)v38;
                                v95 = v94;
                                v817[0] = v91;
                                v96 = GetProcessHeap();
                                v827 = (size_t)HeapAlloc(v96, 8u, v95);
                                v97 = v827;
                                if ( !v827 )
                                {
                                  v8 = -805306345;
                                  goto LABEL_35;
                                }
                                *(_DWORD *)v827 = v828[0];
                                dwBytes = v97;
                                v93 = RtlULongLongAdd(v97, 4uLL, &dwBytes);
                                lpMem = v98;
                                v38 = (void *)v868;
                                v813[0] = v817[0];
                                v816 = (ULONGLONG)v10;
                                v819 = (ULONGLONG)v9;
                                v815 = (LPVOID)v868;
                                if ( v93 < 0 )
                                {
                                  goto LABEL_151;
                                }
                                v99 = dwBytes;
                                *(_DWORD *)dwBytes = v828[1];
                                v93 = RtlULongLongAdd(v99, 4uLL, &dwBytes);
                                lpMem = v100;
                                v813[0] = v817[0];
                                v816 = (ULONGLONG)v10;
                                v819 = (ULONGLONG)v9;
                                v815 = v101;
                                if ( v93 < 0 )
                                {
LABEL_151:
                                  v102 = GetProcessHeap();
                                  HeapFree(v102, 0, lpMem);
                                  v92 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v100[v842 - 8] = pcchLength;
                                  memcpy_0((void *)dwBytes, (const void *)ullAugend, v828[1]);
                                  v92 = v842;
                                  v810 = (LPVOID)v827;
                                  uAddend[0] = v842;
                                  v813[0] = v817[0];
                                  v816 = (ULONGLONG)v10;
                                  v819 = (ULONGLONG)v9;
                                  v815 = v38;
                                }
                              }
                              v8 = v93 | 0x10000000;
                              v805[0] = v8;
                              if ( v8 < 0 )
                              {
                                goto LABEL_220;
                              }
                              v103 = (unsigned __int8 *)v810;
                              lpMem = 0LL;
                              if ( !v810 )
                              {
                                v8 = -805306355;
                                goto LABEL_35;
                              }
                              if ( !v92 || (dwBytes = v92 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
                              {
                                v8 = -805306367;
                                v805[0] = -805306367;
LABEL_222:
                                v217 = GetProcessHeap();
                                HeapFree(v217, 0, v810);
LABEL_223:
                                v218 = v869;
                                if ( v869 )
                                {
                                  pcchLength = *((_QWORD *)v869 + 1);
                                  if ( pcchLength )
                                  {
                                    v219 = GetProcessHeap();
                                    HeapFree(v219, 0, (LPVOID)pcchLength);
                                    v218 = v869;
                                    *((_QWORD *)v869 + 1) = 0LL;
                                  }
                                  pcchLength = v218[3];
                                  if ( pcchLength )
                                  {
                                    v220 = GetProcessHeap();
                                    HeapFree(v220, 0, (LPVOID)pcchLength);
                                    v218 = v869;
                                    *((_QWORD *)v869 + 3) = 0LL;
                                  }
                                  pcchLength = v218[5];
                                  if ( pcchLength )
                                  {
                                    v221 = GetProcessHeap();
                                    HeapFree(v221, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v869 + 5) = 0LL;
                                  }
                                  v222 = GetProcessHeap();
                                  HeapFree(v222, 0, v869);
                                }
                                if ( v807 )
                                {
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, v807);
                                }
                                if ( v809 )
                                {
                                  v224 = GetProcessHeap();
                                  HeapFree(v224, 0, v809);
                                }
                                v225 = v823;
                                if ( v823 )
                                {
                                  pcchLength = *((_QWORD *)v823 + 1);
                                  if ( pcchLength )
                                  {
                                    v226 = GetProcessHeap();
                                    HeapFree(v226, 0, (LPVOID)pcchLength);
                                    v225 = v823;
                                    *((_QWORD *)v823 + 1) = 0LL;
                                  }
                                  pcchLength = v225[3];
                                  if ( pcchLength )
                                  {
                                    v227 = GetProcessHeap();
                                    HeapFree(v227, 0, (LPVOID)pcchLength);
                                    v225 = v823;
                                    *((_QWORD *)v823 + 3) = 0LL;
                                  }
                                  pcchLength = v225[5];
                                  if ( pcchLength )
                                  {
                                    v228 = GetProcessHeap();
                                    HeapFree(v228, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v823 + 5) = 0LL;
                                  }
                                  v229 = GetProcessHeap();
                                  HeapFree(v229, 0, v823);
                                }
                                if ( v831 )
                                {
                                  v230 = GetProcessHeap();
                                  HeapFree(v230, 0, v831);
                                }
                                if ( v8 < 0 )
                                {
                                  goto LABEL_503;
                                }
                                if ( !LODWORD(v843[0]) )
                                {
                                  goto LABEL_447;
                                }
                                if ( v843[1] )
                                {
                                  pcchLength = v843[1];
                                  v805[0] = RtlULongLongAdd(v843[1], 4uLL, &pcchLength);
                                  v8 = v805[0];
                                  if ( (v805[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_503;
                                  }
                                  v233 = (int *)pcchLength;
                                  if ( !v231 )
                                  {
                                    v233 = 0LL;
                                  }
                                  if ( v231 == (_DWORD)v232 )
                                  {
                                    v8 = *v233;
                                    v805[0] = v8;
                                    if ( v8 == -805306333 )
                                    {
                                      puResult[0] = -2147024774;
                                    }
                                    else
                                    {
                                      puResult[0] = v8;
                                      if ( v8 != -2147024774 )
                                      {
                                        puResult[0] = v8;
                                        if ( v8 < 0 )
                                        {
                                          goto LABEL_503;
                                        }
                                      }
                                    }
                                    if ( LODWORD(v843[0]) == 6 )
                                    {
                                      if ( v843[1] )
                                      {
                                        v392 = v843[1];
                                        v806 = v843[1];
                                        while ( 1 )
                                        {
                                          v805[0] = RtlULongLongAdd(v392, v232, &v806);
                                          v8 = v805[0];
                                          if ( (v805[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_503;
                                          }
                                          v805[0] = RtlULongLongAdd(v806, v393, &v806);
                                          v8 = v805[0];
                                          if ( (v805[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_503;
                                          }
                                          v392 = v806;
                                          if ( v394 != -1 )
                                          {
                                            v805[0] = RtlULongLongAdd(v806, v232, &v806);
                                            v8 = v805[0];
                                            if ( (v805[0] & 0x80000000) != 0 )
                                            {
                                              goto LABEL_503;
                                            }
                                            v397 = (size_t *)v806;
                                            if ( !v395 )
                                            {
                                              v397 = 0LL;
                                            }
                                            if ( v395 != 8 )
                                            {
                                              goto LABEL_90;
                                            }
                                            pcchLength = *v397;
                                            if ( !v843[1] )
                                            {
                                              goto LABEL_34;
                                            }
                                            v398 = v843[1];
                                            v806 = v843[1];
                                            while ( 1 )
                                            {
                                              v805[0] = RtlULongLongAdd(v398, v396, &v806);
                                              v8 = v805[0];
                                              if ( (v805[0] & 0x80000000) != 0 )
                                              {
                                                goto LABEL_503;
                                              }
                                              v805[0] = RtlULongLongAdd(v806, v399, &v806);
                                              v8 = v805[0];
                                              if ( (v805[0] & 0x80000000) != 0 )
                                              {
                                                goto LABEL_503;
                                              }
                                              v398 = v806;
                                              if ( (unsigned int)(v400 + 1) >= 2 )
                                              {
                                                v805[0] = RtlULongLongAdd(v806, v396, &v806);
                                                v8 = v805[0];
                                                if ( (v805[0] & 0x80000000) != 0 )
                                                {
                                                  goto LABEL_503;
                                                }
                                                v403 = (UINT *)v806;
                                                if ( !v401 )
                                                {
                                                  v403 = 0LL;
                                                }
                                                if ( v401 != (_DWORD)v402 )
                                                {
                                                  goto LABEL_90;
                                                }
                                                v824[0] = *v403;
                                                if ( !v843[1] )
                                                {
                                                  goto LABEL_34;
                                                }
                                                v404 = v843[1];
                                                v806 = v843[1];
                                                while ( 1 )
                                                {
                                                  v805[0] = RtlULongLongAdd(v404, v402, &v806);
                                                  v8 = v805[0];
                                                  if ( (v805[0] & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_503;
                                                  }
                                                  v805[0] = RtlULongLongAdd(v806, v405, &v806);
                                                  v8 = v805[0];
                                                  if ( (v805[0] & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_503;
                                                  }
                                                  v404 = v806;
                                                  if ( (unsigned int)(v406 + 1) >= 3 )
                                                  {
                                                    v817[0] = *(_DWORD *)v806;
                                                    v805[0] = RtlULongLongAdd(v806, v402, &v806);
                                                    v8 = v805[0];
                                                    if ( (v805[0] & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_503;
                                                    }
                                                    v409 = v806;
                                                    if ( !v407 )
                                                    {
                                                      v409 = 0LL;
                                                    }
                                                    v827 = v409;
                                                    if ( v843[1] )
                                                    {
                                                      v410 = v843[1];
                                                      v806 = v843[1];
                                                      while ( 1 )
                                                      {
                                                        v805[0] = RtlULongLongAdd(v410, v408, &v806);
                                                        v8 = v805[0];
                                                        if ( (v805[0] & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_503;
                                                        }
                                                        v805[0] = RtlULongLongAdd(v806, v411, &v806);
                                                        v8 = v805[0];
                                                        if ( (v805[0] & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_503;
                                                        }
                                                        v410 = v806;
                                                        if ( v412 + 1 >= (unsigned int)v408 )
                                                        {
                                                          v805[0] = RtlULongLongAdd(v806, v408, &v806);
                                                          v8 = v805[0];
                                                          if ( (v805[0] & 0x80000000) != 0 )
                                                          {
                                                            goto LABEL_503;
                                                          }
                                                          v415 = (UINT *)v806;
                                                          if ( !v413 )
                                                          {
                                                            v415 = 0LL;
                                                          }
                                                          if ( v413 != v414 )
                                                          {
                                                            goto LABEL_90;
                                                          }
                                                          uAddend[0] = *v415;
                                                          if ( !v843[1] )
                                                          {
                                                            goto LABEL_34;
                                                          }
                                                          v416 = (_DWORD *)v843[1];
                                                          v806 = v843[1];
                                                          while ( 1 )
                                                          {
                                                            LODWORD(ullAddend) = *v416;
                                                            v805[0] = RtlULongLongAdd((ULONGLONG)v416, 4uLL, &v806);
                                                            v8 = v805[0];
                                                            if ( (v805[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_503;
                                                            }
                                                            v805[0] = RtlULongLongAdd(
                                                                        v806,
                                                                        (unsigned int)ullAddend,
                                                                        &v806);
                                                            v8 = v805[0];
                                                            if ( (v805[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_503;
                                                            }
                                                            v416 = (_DWORD *)v806;
                                                            if ( (unsigned int)(v417 + 1) >= 5 )
                                                            {
                                                              v418 = RtlULongLongAdd(v806, 4uLL, &v806);
                                                              v805[0] = v418;
                                                              v8 = v418;
                                                              if ( v418 < 0 )
                                                              {
                                                                v805[0] = v418;
                                                                goto LABEL_503;
                                                              }
                                                              v420 = (UINT *)v806;
                                                              if ( !v419 )
                                                              {
                                                                v420 = 0LL;
                                                              }
                                                              if ( v419 == 4 )
                                                              {
                                                                if ( v832 != pcchLength )
                                                                {
                                                                  goto LABEL_447;
                                                                }
                                                                v822 = *v420;
                                                                v848 = v824[0];
                                                                if ( uAddend[0] > 4 || v817[0] > 4 )
                                                                {
                                                                  v8 = -2147024774;
                                                                  goto LABEL_35;
                                                                }
                                                                memcpy_0(v38, (const void *)v827, v817[0]);
                                                                if ( puResult[0] )
                                                                {
                                                                  v8 = puResult[0];
                                                                  v805[0] = puResult[0];
                                                                }
                                                                goto LABEL_503;
                                                              }
                                                              goto LABEL_90;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_34;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_34;
                                    }
LABEL_447:
                                    v8 = -1073425151;
                                    goto LABEL_35;
                                  }
LABEL_90:
                                  v8 = -1073741789;
                                  goto LABEL_35;
                                }
LABEL_34:
                                v8 = -1073741811;
                                goto LABEL_35;
                              }
                              v104 = 0;
                              v818 = 0;
                              v105 = 0LL;
                              if ( uAddend[0] )
                              {
                                do
                                {
                                  v104 ^= v103[v105++];
                                }
                                while ( v105 < uAddend[0] );
                                v818 = v104;
                              }
                              v806 = (ULONGLONG)Src;
                              v106 = -1;
                              v870 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
                              v817[0] = 0;
                              v107 = v103;
                              v805[0] = 0;
                              v108 = 0;
                              v109 = uAddend[0] & 7;
                              if ( (uAddend[0] & 7) != 0 )
                              {
                                v110 = 0;
                                v111 = 56;
                                do
                                {
                                  v112 = *v107++;
                                  v817[0] = v112;
                                  if ( (unsigned int)v4 >= 4 )
                                  {
                                    v817[0] <<= v111;
                                    v110 |= v817[0];
                                  }
                                  else
                                  {
                                    v817[0] <<= v111 - 32;
                                    v108 |= v817[0];
                                  }
                                  ++v4;
                                  v817[0] = v110;
                                  v111 -= 8;
                                  v805[0] = v108;
                                }
                                while ( v4 < v109 );
                                v108 ^= 0xB17A307A;
                                v113 = (_BYTE *)v806;
                                v114 = v110 ^ 0x42F6B18D;
                                v810 = v103;
                                v115 = 0;
                                v816 = (ULONGLONG)v10;
                                v116 = v108;
                                v819 = (ULONGLONG)v9;
                                v117 = v114;
                                v815 = v38;
                                do
                                {
                                  pcchLength = (size_t)(v113 + 1);
                                  if ( v115 >= 4 )
                                  {
                                    v117 = __ROL4__(v117, 8);
                                    v118 = v117;
                                  }
                                  else
                                  {
                                    v116 = __ROL4__(v116, 8);
                                    v118 = v116;
                                  }
                                  *v113 = v118;
                                  ++v115;
                                  v113 = (_BYTE *)pcchLength;
                                }
                                while ( v115 < v109 );
                                v103 = (unsigned __int8 *)v810;
                                v806 = pcchLength;
                                v4 = 0;
                                if ( (unsigned int)v109 <= 4 )
                                {
                                  v106 = 0;
                                  if ( (unsigned int)v109 < 4 )
                                  {
                                    v108 = v108 >> (8 * (4 - v109)) << (8 * (4 - v109));
                                  }
                                }
                                else
                                {
                                  v106 = v114 >> (8 * (8 - v109)) << (8 * (8 - v109));
                                }
                              }
                              pcchLength = (unsigned __int64)uAddend[0] >> 3;
                              if ( pcchLength )
                              {
                                v119 = v107 + 2;
                                v120 = pcchLength;
                                v121 = (_BYTE *)(v806 + 7);
                                v122 = v817[0];
                                v123 = v805[0];
                                v124 = WORD2(v870);
                                LODWORD(ullAddend) = WORD1(v870);
                                do
                                {
                                  v125 = *(v119 - 1) | (*(v119 - 2) << 8);
                                  v126 = v119[2] << 8;
                                  v127 = *v119;
                                  v119 += 8;
                                  v128 = *(v119 - 7) | ((v127 | (v125 << 8)) << 8);
                                  v129 = *(v119 - 3) | ((*(v119 - 4) | ((*(v119 - 5) | v126) << 8)) << 8);
                                  v130 = v129 ^ v106;
                                  v131 = v108 ^ v128 ^ (v130 - 19032);
                                  v132 = __ROR4__(v131, 15);
                                  v133 = HIDWORD(v870) ^ v131;
                                  v134 = (__ROR4__(v133, 7) + WORD1(v870) * v132) ^ v130;
                                  v135 = (v124 * __ROR4__(v134 - 1313519016, 9) - __ROR4__(v134, 10)) ^ v133;
                                  v136 = (__ROL4__(v135, 5) + HIWORD(v870) * __ROL4__(v135 ^ v124, 4)) ^ v134;
                                  v137 = (HIDWORD(v870) - (v136 ^ 0xB1B54A58)) ^ v135;
                                  v138 = (WORD1(v870) * (v137 - 19032) - (v137 >> 6)) ^ v136;
                                  v139 = (19032 * (v124 ^ __ROR4__(v138, 15))) ^ v137;
                                  v140 = (v124 * (HIWORD(v870) + __ROR4__(~v139, 3))) ^ v138;
                                  v141 = (v140 - 19032 - HIDWORD(v870)) ^ v139;
                                  v142 = (ullAddend * (v141 ^ HIWORD(v870))) ^ __ROR4__(v141, 10) ^ v140;
                                  v143 = __ROR4__(v142, 3) ^ (v124 * __ROL4__(v142 ^ 0x4A58, 6)) ^ v141;
                                  v144 = (19032 * (__ROR4__(v143, 15) - HIWORD(v870))) ^ v142;
                                  v145 = (v144 >> 15) ^ (19032 * __ROL4__(v144 - v124, 3)) ^ (v144 >> 1) ^ (19032 * (v144 ^ HIWORD(v870))) ^ v143;
                                  v146 = (WORD1(v870) * (v145 - v124) - (v145 >> 13)) ^ v144;
                                  v147 = __ROR4__(v146, 11) ^ (v124 * __ROR4__(-1313519016 - v146, 9)) ^ v145;
                                  v148 = (v147 + 1313519016 - HIWORD(v870)) ^ v146;
                                  v149 = (19032 * (v148 ^ WORD1(v870)) - __ROR4__(v148, 7)) ^ v147;
                                  v150 = (WORD1(v870) * __ROL4__(v149 ^ HIWORD(v870), 4) - __ROR4__(v149, 16)) ^ v148;
                                  v151 = (__ROR4__(v150, 4) + v124 * __ROR4__(-1313519016 - v150, 10)) ^ v149;
                                  v152 = __ROR4__(v151, 9) ^ (HIWORD(v870) * __ROR4__(v151 + 1313519016, 4)) ^ v150;
                                  v153 = (19032 * __ROL4__(HIDWORD(v870) ^ v152, 8) - __ROL4__(v152, 2)) ^ v151;
                                  v154 = (WORD1(v870) * __ROR4__(HIDWORD(v870) - v153, 11) - __ROR4__(v153, 12)) ^ v152;
                                  v155 = (v154 >> 8) ^ (v124 * (v154 ^ WORD1(v870))) ^ v153;
                                  v156 = v155 ^ HIDWORD(v870) ^ 0xB1B54A58;
                                  v157 = v123 ^ v155;
                                  *(v121 - 4) = v157;
                                  v158 = v122 ^ v156 ^ v154;
                                  v159 = __ROR4__(v157, 8);
                                  *v121 = v158;
                                  v123 = v128;
                                  *(v121 - 5) = v159;
                                  v121 += 8;
                                  v160 = __ROR4__(v158, 8);
                                  v122 = v129;
                                  *(v121 - 9) = v160;
                                  v161 = __ROR4__(v159, 8);
                                  *(v121 - 14) = v161;
                                  v162 = __ROR4__(v160, 8);
                                  *(v121 - 10) = v162;
                                  v163 = __ROR4__(v161, 8);
                                  v164 = __ROR4__(v162, 8);
                                  *(v121 - 15) = v163;
                                  *(v121 - 11) = v164;
                                  v106 = __ROR4__(v164, 8);
                                  v108 = __ROR4__(v163, 8);
                                  --v120;
                                }
                                while ( v120 );
                                v104 = v818;
                                v9 = (unsigned __int8 *)v819;
                                v4 = 0;
                                v10 = (void *)v816;
                                v38 = v815;
                                v103 = (unsigned __int8 *)v810;
                              }
                              v817[0] = v813[0];
                              pcchLength = (size_t)v103;
                              *(_QWORD *)((char *)Src + uAddend[0]) = v104;
                              v864 = 8LL;
                              v865 = 160LL;
                              v165 = GetProcessHeap();
                              v166 = HeapAlloc(v165, 8u, 0x30uLL);
                              v868 = (ULONGLONG)v166;
                              if ( !v166 )
                              {
                                v167 = -1073741801;
                                goto LABEL_195;
                              }
                              v813[0] = v817[0];
                              *v166 = dwBytes;
                              v810 = v103;
                              v168 = GetProcessHeap();
                              v169 = HeapAlloc(v168, 8u, (unsigned int)dwBytes);
                              if ( v169 )
                              {
                                v171 = v868;
                                *(_QWORD *)(v868 + 8) = v169;
                                v172 = *(void **)(v171 + 8);
                                v868 = v171;
                                memcpy_0(v172, Src, (unsigned int)dwBytes);
                                v870 = v103;
                                v173 = v868;
                                lpMem = v38;
                                uAddend[0] = v813[0];
                                *(_DWORD *)(v868 + 16) = 160;
                                v174 = GetProcessHeap();
                                v175 = HeapAlloc(v174, 8u, 0xA0uLL);
                                if ( !v175 )
                                {
LABEL_187:
                                  v167 = -1073741801;
                                  v179 = v868;
                                  lpMem = 0LL;
                                  pcchLength = *(_QWORD *)(v868 + 8);
                                  if ( pcchLength )
                                  {
                                    v180 = GetProcessHeap();
                                    HeapFree(v180, 0, (LPVOID)pcchLength);
                                    v179 = v868;
                                    *(_QWORD *)(v868 + 8) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v179 + 24);
                                  if ( pcchLength )
                                  {
                                    v181 = GetProcessHeap();
                                    HeapFree(v181, 0, (LPVOID)pcchLength);
                                    v179 = v868;
                                    *(_QWORD *)(v868 + 24) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v179 + 40);
                                  if ( pcchLength )
                                  {
                                    v182 = GetProcessHeap();
                                    HeapFree(v182, 0, (LPVOID)pcchLength);
                                    *(_QWORD *)(v868 + 40) = 0LL;
                                  }
                                  v183 = GetProcessHeap();
                                  HeapFree(v183, 0, (LPVOID)v868);
LABEL_195:
                                  v815 = v38;
                                  v185 = GetProcessHeap();
                                  HeapFree(v185, 0, Src);
                                  v186 = lpMem;
                                  if ( lpMem )
                                  {
                                    pcchLength = *((_QWORD *)lpMem + 1);
                                    if ( pcchLength )
                                    {
                                      v187 = GetProcessHeap();
                                      HeapFree(v187, 0, (LPVOID)pcchLength);
                                      v186 = lpMem;
                                      *((_QWORD *)lpMem + 1) = 0LL;
                                    }
                                    pcchLength = v186[3];
                                    if ( pcchLength )
                                    {
                                      v188 = GetProcessHeap();
                                      HeapFree(v188, 0, (LPVOID)pcchLength);
                                      v186 = lpMem;
                                      *((_QWORD *)lpMem + 3) = 0LL;
                                    }
                                    pcchLength = v186[5];
                                    if ( pcchLength )
                                    {
                                      v189 = GetProcessHeap();
                                      HeapFree(v189, 0, (LPVOID)pcchLength);
                                      *((_QWORD *)lpMem + 5) = 0LL;
                                    }
                                    v190 = GetProcessHeap();
                                    HeapFree(v190, 0, lpMem);
                                    v191 = (UINT *)v869;
                                    v192 = v810;
                                    v193 = v813[0];
                                    v815 = v38;
                                  }
                                  else
                                  {
                                    v192 = v810;
                                    v191 = (UINT *)v869;
                                    v193 = v813[0];
                                  }
                                  v8 = v167 | 0x10000000;
                                  ullAddend = (ULONGLONG)v192;
                                  v805[0] = v8;
                                  v816 = (ULONGLONG)v38;
                                  v817[0] = v193;
                                  v806 = (ULONGLONG)v191;
                                  if ( v8 < 0 )
                                  {
                                    goto LABEL_221;
                                  }
                                  v194 = *v191;
                                  dwBytes = (ULONGLONG)v191;
                                  v805[0] = 4;
                                  v196 = RtlUIntAdd(4u, v194, v805);
                                  if ( v196 >= 0 )
                                  {
                                    v196 = RtlUIntAdd(v805[0], v195, v805);
                                    if ( v196 >= 0 )
                                    {
                                      v196 = RtlUIntAdd(v805[0], *(_DWORD *)(v197 + 16), v805);
                                      if ( v196 >= 0 )
                                      {
                                        v196 = RtlUIntAdd(v805[0], v198, v805);
                                        if ( v196 >= 0 )
                                        {
                                          v196 = RtlUIntAdd(v805[0], *(_DWORD *)(v199 + 32), v805);
                                          if ( v196 >= 0 )
                                          {
                                            uAddend[0] = v805[0];
                                            v200 = v805[0];
                                            v201 = GetProcessHeap();
                                            v202 = HeapAlloc(v201, 8u, v200);
                                            Src = v202;
                                            if ( !v202 )
                                            {
                                              goto LABEL_219;
                                            }
                                            v868 = (ULONGLONG)v202;
                                            *v202 = *(_DWORD *)dwBytes;
                                            v203 = RtlULongLongAdd((ULONGLONG)v202, 4uLL, &v868);
                                            v38 = (void *)v816;
                                            v196 = v203;
                                            v819 = v205;
                                            v810 = (LPVOID)ullAddend;
                                            v869 = v204;
                                            v813[0] = v817[0];
                                            v815 = (LPVOID)v816;
                                            if ( v203 >= 0 )
                                            {
                                              memcpy_0((void *)v868, v204[1], *(unsigned int *)v204);
                                              v196 = RtlULongLongAdd(v868, *(unsigned int *)dwBytes, &v868);
                                              v819 = (ULONGLONG)Src;
                                              v869 = v206;
                                              v813[0] = v817[0];
                                              v815 = v38;
                                              v810 = (LPVOID)ullAddend;
                                              if ( v196 >= 0 )
                                              {
                                                v207 = v868;
                                                *(_DWORD *)v868 = v206[4];
                                                v196 = RtlULongLongAdd(v207, 4uLL, &v868);
                                                v819 = v209;
                                                v869 = (LPVOID)v208;
                                                v813[0] = v817[0];
                                                v815 = v38;
                                                v810 = v210;
                                                if ( v196 >= 0 )
                                                {
                                                  memcpy_0(
                                                    (void *)v868,
                                                    *(const void **)(v208 + 24),
                                                    *(unsigned int *)(v208 + 16));
                                                  v196 = RtlULongLongAdd(v868, *(unsigned int *)(dwBytes + 16), &v868);
                                                  v819 = (ULONGLONG)Src;
                                                  v869 = v211;
                                                  v813[0] = v817[0];
                                                  v815 = v38;
                                                  v810 = (LPVOID)ullAddend;
                                                  if ( v196 >= 0 )
                                                  {
                                                    v212 = v868;
                                                    *(_DWORD *)v868 = v211[8];
                                                    v196 = RtlULongLongAdd(v212, 4uLL, &v868);
                                                    v819 = v214;
                                                    v869 = (LPVOID)v213;
                                                    v813[0] = v817[0];
                                                    v815 = v38;
                                                    v810 = v215;
                                                    if ( v196 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        (void *)v868,
                                                        *(const void **)(v213 + 40),
                                                        *(unsigned int *)(v213 + 32));
                                                      v196 = RtlULongLongAdd(
                                                               v868,
                                                               *(unsigned int *)(dwBytes + 32),
                                                               &v868);
                                                      v813[0] = v817[0];
                                                      v819 = (ULONGLONG)Src;
                                                      v810 = (LPVOID)ullAddend;
                                                      v869 = (LPVOID)v806;
                                                      v815 = v38;
                                                      if ( v196 >= 0 )
                                                      {
                                                        v807 = Src;
                                                        v192 = (void *)ullAddend;
                                                        puResult[0] = uAddend[0];
                                                        v216 = v817[0];
                                                        v869 = (LPVOID)v806;
                                                        v815 = v38;
                                                        v810 = (LPVOID)ullAddend;
LABEL_256:
                                                        v8 = v196 | 0x10000000;
                                                        v805[0] = v8;
                                                        if ( v8 >= 0 )
                                                        {
                                                          v845 = 8;
                                                          v235 = RtlUIntAdd(8u, v216, &v845);
                                                          v8 = v235 | 0x10000000;
                                                          v805[0] = v235 | 0x10000000;
                                                          if ( v235 >= 0 )
                                                          {
                                                            v239 = (v845 + 7) & 0xFFFFFFF8;
                                                            if ( v239 < v845 )
                                                            {
                                                              v8 = -1073741675;
LABEL_380:
                                                              v805[0] = v8;
                                                              goto LABEL_221;
                                                            }
                                                            v850 = (v845 + 7) & 0xFFFFFFF8;
                                                            v807 = v238;
                                                            v810 = v192;
                                                            v869 = v237;
                                                            v805[0] = RtlUIntAdd(v239, v236, &v850);
                                                            v8 = v805[0];
                                                            if ( (v805[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_221;
                                                            }
                                                            v869 = v240;
                                                            v810 = v192;
                                                            v807 = v241;
                                                            if ( !ullAugend )
                                                            {
                                                              goto LABEL_281;
                                                            }
                                                            v869 = v240;
                                                            v810 = v192;
                                                            v807 = v241;
                                                            if ( v828[0] <= 1 )
                                                            {
                                                              goto LABEL_281;
                                                            }
                                                            v242 = (_DWORD *)ullAugend;
                                                            v806 = ullAugend;
                                                            uAddend[0] = 0;
                                                            v815 = v38;
                                                            do
                                                            {
                                                              LODWORD(ullAddend) = *v242;
                                                              v805[0] = RtlULongLongAdd((ULONGLONG)v242, 4uLL, &v806);
                                                              v8 = v805[0];
                                                              if ( (v805[0] & 0x80000000) != 0 )
                                                              {
                                                                goto LABEL_221;
                                                              }
                                                              v805[0] = RtlULongLongAdd(
                                                                          v806,
                                                                          (unsigned int)ullAddend,
                                                                          &v806);
                                                              v8 = v805[0];
                                                              if ( (v805[0] & 0x80000000) != 0 )
                                                              {
                                                                goto LABEL_221;
                                                              }
                                                              v242 = (_DWORD *)v806;
                                                              ++uAddend[0];
                                                            }
                                                            while ( !uAddend[0] );
                                                            v824[0] = *(_DWORD *)v806;
                                                            v805[0] = RtlULongLongAdd(v806, 4uLL, &v806);
                                                            v8 = v805[0];
                                                            if ( (v805[0] & 0x80000000) == 0 )
                                                            {
                                                              if ( ullAugend && v828[0] > 2 )
                                                              {
                                                                v243 = (_DWORD *)ullAugend;
                                                                v806 = ullAugend;
                                                                uAddend[0] = 0;
                                                                do
                                                                {
                                                                  LODWORD(ullAddend) = *v243;
                                                                  v805[0] = RtlULongLongAdd(
                                                                              (ULONGLONG)v243,
                                                                              4uLL,
                                                                              &v806);
                                                                  v8 = v805[0];
                                                                  if ( (v805[0] & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_221;
                                                                  }
                                                                  v805[0] = RtlULongLongAdd(
                                                                              v806,
                                                                              (unsigned int)ullAddend,
                                                                              &v806);
                                                                  v8 = v805[0];
                                                                  if ( (v805[0] & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_221;
                                                                  }
                                                                  v243 = (_DWORD *)v806;
                                                                  ++uAddend[0];
                                                                }
                                                                while ( uAddend[0] < 2 );
                                                                LODWORD(ullAddend) = *(_DWORD *)v806;
                                                                v805[0] = RtlULongLongAdd(v806, 4uLL, &v806);
                                                                v8 = v805[0];
                                                                if ( (v805[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_221;
                                                                }
                                                                v813[0] = 4;
                                                                v805[0] = RtlUIntAdd(4u, v850, v813);
                                                                v8 = v805[0];
                                                                if ( (v805[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_282;
                                                                }
                                                                v805[0] = RtlUIntAdd(v813[0], v244, v813);
                                                                v8 = v805[0];
                                                                if ( (v805[0] & 0x80000000) != 0
                                                                  || (v805[0] = RtlUIntAdd(v813[0], v824[0], v813),
                                                                      v8 = v805[0],
                                                                      (v805[0] & 0x80000000) != 0)
                                                                  || (v805[0] = RtlUIntAdd(v813[0], 4u, v813),
                                                                      v8 = v805[0],
                                                                      (v805[0] & 0x80000000) != 0)
                                                                  || (v805[0] = RtlUIntAdd(v813[0], ullAddend, v813),
                                                                      v8 = v805[0],
                                                                      (v805[0] & 0x80000000) != 0) )
                                                                {
LABEL_282:
                                                                  if ( v8 < 0 )
                                                                  {
                                                                    goto LABEL_221;
                                                                  }
                                                                  v247 = v853;
                                                                }
                                                                else
                                                                {
                                                                  v247 = v813[0];
                                                                }
                                                                uAugend[0] = v247;
                                                                if ( v247 > 0x400000 )
                                                                {
                                                                  v8 = -2147418113;
                                                                  goto LABEL_380;
                                                                }
                                                                lpMem = v38;
                                                                v248 = v246;
                                                                v249 = v247;
                                                                v806 = v246;
                                                                v868 = (ULONGLONG)v192;
                                                                v870 = v9;
                                                                *(_QWORD *)v824 = v10;
                                                                ullAddend = v245;
                                                                v250 = GetProcessHeap();
                                                                v251 = (UINT *)HeapAlloc(v250, 8u, v249);
                                                                dwBytes = (ULONGLONG)v251;
                                                                v252 = v251;
                                                                if ( v251 )
                                                                {
                                                                  if ( !v248 )
                                                                  {
                                                                    v8 = -2147024809;
                                                                    v809 = v251;
LABEL_298:
                                                                    v38 = lpMem;
                                                                    v869 = (LPVOID)ullAddend;
LABEL_308:
                                                                    v192 = (void *)v868;
                                                                    v810 = (LPVOID)v868;
                                                                    v807 = (LPVOID)v806;
                                                                    v805[0] = v8;
                                                                    goto LABEL_221;
                                                                  }
                                                                  v253 = uAugend[0];
                                                                  v861 = puResult[0];
                                                                  v862 = uAugend[0];
                                                                  v860[0] = v248;
                                                                  v860[1] = v251;
                                                                  v863 = 0;
                                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                                                  {
                                                                    ProcAddress = GetProcAddress(
                                                                                    phModule,
                                                                                    "NtQuerySystemInformation");
                                                                    if ( ProcAddress )
                                                                    {
                                                                      v257 = ProcAddress(134LL, v860);
                                                                      uAugend[0] = v253;
                                                                      v8 = v257 | 0x10000000;
                                                                      v805[0] = v257 | 0x10000000;
                                                                      if ( v257 >= 0 )
                                                                      {
                                                                        v258 = v252;
                                                                        v259 = (void *)v806;
                                                                        v260 = v10;
                                                                        v261 = lpMem;
                                                                        v262 = v870;
                                                                        uAugend[0] = v862;
                                                                        v263 = (void *)v868;
                                                                        goto LABEL_310;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      LastError = GetLastError();
                                                                      v8 = LastError;
                                                                      if ( LastError > 0 )
                                                                      {
                                                                        v8 = (unsigned __int16)LastError | 0x80070000;
                                                                      }
                                                                      uAugend[0] = v253;
                                                                      if ( v8 >= 0 )
                                                                      {
                                                                        v8 = -2147467259;
                                                                      }
                                                                      v805[0] = v8;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v254 = GetLastError();
                                                                    v8 = v254;
                                                                    if ( v254 > 0 )
                                                                    {
                                                                      v8 = (unsigned __int16)v254 | 0x80070000;
                                                                    }
                                                                    if ( v8 >= 0 )
                                                                    {
                                                                      v8 = -2147467259;
                                                                    }
                                                                    v805[0] = v8;
                                                                  }
                                                                  v809 = v252;
                                                                  if ( v8 == -805306333 )
                                                                  {
                                                                    v9 = v870;
                                                                    v8 = -2147024774;
                                                                    goto LABEL_298;
                                                                  }
                                                                  v258 = v252;
                                                                  v262 = v870;
                                                                  v260 = v10;
                                                                  v261 = lpMem;
                                                                  v9 = v870;
                                                                  v259 = (void *)v806;
                                                                  v38 = lpMem;
                                                                  v869 = (LPVOID)ullAddend;
                                                                  v263 = (void *)v868;
                                                                  v810 = (LPVOID)v868;
                                                                  v192 = (void *)v868;
                                                                  v807 = (LPVOID)v806;
                                                                  if ( v8 < 0 )
                                                                  {
                                                                    goto LABEL_221;
                                                                  }
LABEL_310:
                                                                  pcchLength = 0LL;
                                                                  v813[0] = 0;
                                                                  *(_QWORD *)v805 = v258;
                                                                  if ( uAugend[0] < 4 )
                                                                  {
                                                                    v10 = v260;
                                                                    v869 = (LPVOID)ullAddend;
                                                                    v9 = v262;
                                                                    v192 = v263;
                                                                    v810 = v263;
                                                                    v38 = v261;
LABEL_314:
                                                                    v8 = -805306306;
                                                                    v809 = v258;
                                                                    v805[0] = -805306306;
                                                                    v807 = v259;
                                                                    goto LABEL_221;
                                                                  }
                                                                  puResult[0] = *v258;
                                                                  v264 = RtlULongLongAdd(
                                                                           (ULONGLONG)v258,
                                                                           4uLL,
                                                                           (ULONGLONG *)v805);
                                                                  v10 = *(void **)v824;
                                                                  v265 = v264;
                                                                  v9 = v870;
                                                                  v38 = lpMem;
                                                                  v869 = (LPVOID)ullAddend;
                                                                  v810 = (LPVOID)v868;
                                                                  v192 = (void *)v868;
                                                                  v809 = v266;
                                                                  v816 = *(_QWORD *)v824;
                                                                  v819 = (ULONGLONG)v870;
                                                                  v815 = lpMem;
                                                                  v807 = v267;
                                                                  if ( v264 < 0 )
                                                                  {
                                                                    goto LABEL_366;
                                                                  }
                                                                  v265 = RtlUIntAdd(0, 4u, v813);
                                                                  v809 = v258;
                                                                  v869 = (LPVOID)ullAddend;
                                                                  v268 = v192;
                                                                  v816 = (ULONGLONG)v10;
                                                                  v819 = (ULONGLONG)v9;
                                                                  v815 = v38;
                                                                  v810 = v192;
                                                                  v807 = v259;
                                                                  if ( v265 < 0 )
                                                                  {
                                                                    goto LABEL_366;
                                                                  }
                                                                  if ( uAugend[0] - v813[0] >= puResult[0] )
                                                                  {
                                                                    v838 = *(_QWORD *)v805;
                                                                    Src = (void *)puResult[0];
                                                                    v265 = RtlULongLongAdd(
                                                                             *(ULONGLONG *)v805,
                                                                             puResult[0],
                                                                             (ULONGLONG *)v805);
                                                                    v809 = v269;
                                                                    v869 = (LPVOID)ullAddend;
                                                                    v810 = (LPVOID)v868;
                                                                    v192 = (void *)v868;
                                                                    v816 = (ULONGLONG)v10;
                                                                    v819 = (ULONGLONG)v9;
                                                                    v815 = v38;
                                                                    v807 = v270;
                                                                    if ( v265 < 0 )
                                                                    {
                                                                      goto LABEL_366;
                                                                    }
                                                                    v265 = RtlUIntAdd(v813[0], puResult[0], v813);
                                                                    v809 = v258;
                                                                    v869 = (LPVOID)ullAddend;
                                                                    v268 = v192;
                                                                    v816 = (ULONGLONG)v10;
                                                                    v819 = (ULONGLONG)v9;
                                                                    v815 = v38;
                                                                    v810 = v192;
                                                                    v807 = v259;
                                                                    if ( v265 < 0 )
                                                                    {
                                                                      goto LABEL_366;
                                                                    }
                                                                    if ( uAugend[0] - v813[0] < 4 )
                                                                    {
                                                                      goto LABEL_313;
                                                                    }
                                                                    uAddend[0] = **(_DWORD **)v805;
                                                                    v265 = RtlULongLongAdd(
                                                                             *(ULONGLONG *)v805,
                                                                             4uLL,
                                                                             (ULONGLONG *)v805);
                                                                    v809 = v271;
                                                                    v869 = (LPVOID)ullAddend;
                                                                    v810 = v192;
                                                                    v816 = (ULONGLONG)v10;
                                                                    v819 = (ULONGLONG)v9;
                                                                    v815 = v38;
                                                                    v807 = v272;
                                                                    if ( v265 < 0 )
                                                                    {
                                                                      goto LABEL_366;
                                                                    }
                                                                    v265 = RtlUIntAdd(v813[0], 4u, v813);
                                                                    v809 = v258;
                                                                    v869 = (LPVOID)ullAddend;
                                                                    v268 = v192;
                                                                    v816 = (ULONGLONG)v10;
                                                                    v819 = (ULONGLONG)v9;
                                                                    v815 = v38;
                                                                    v810 = v192;
                                                                    v807 = v259;
                                                                    if ( v265 < 0 )
                                                                    {
                                                                      goto LABEL_366;
                                                                    }
                                                                    if ( uAugend[0] - v813[0] >= uAddend[0] )
                                                                    {
                                                                      v827 = *(_QWORD *)v805;
                                                                      Size = uAddend[0];
                                                                      v265 = RtlULongLongAdd(
                                                                               *(ULONGLONG *)v805,
                                                                               uAddend[0],
                                                                               (ULONGLONG *)v805);
                                                                      v809 = v273;
                                                                      v869 = (LPVOID)ullAddend;
                                                                      v810 = (LPVOID)v868;
                                                                      v192 = (void *)v868;
                                                                      v816 = (ULONGLONG)v10;
                                                                      v819 = (ULONGLONG)v9;
                                                                      v815 = v38;
                                                                      v807 = v274;
                                                                      if ( v265 < 0 )
                                                                      {
                                                                        goto LABEL_366;
                                                                      }
                                                                      v265 = RtlUIntAdd(v813[0], uAddend[0], v813);
                                                                      v809 = v258;
                                                                      v869 = (LPVOID)ullAddend;
                                                                      v268 = v192;
                                                                      v816 = (ULONGLONG)v10;
                                                                      v819 = (ULONGLONG)v9;
                                                                      v815 = v38;
                                                                      v810 = v192;
                                                                      v807 = v259;
                                                                      if ( v265 < 0 )
                                                                      {
                                                                        goto LABEL_366;
                                                                      }
                                                                      if ( uAugend[0] - v813[0] >= 4 )
                                                                      {
                                                                        v817[0] = **(_DWORD **)v805;
                                                                        v265 = RtlULongLongAdd(
                                                                                 *(ULONGLONG *)v805,
                                                                                 4uLL,
                                                                                 (ULONGLONG *)v805);
                                                                        v809 = v275;
                                                                        v869 = (LPVOID)ullAddend;
                                                                        v810 = v192;
                                                                        v816 = (ULONGLONG)v10;
                                                                        v819 = (ULONGLONG)v9;
                                                                        v815 = v38;
                                                                        v807 = v276;
                                                                        if ( v265 < 0 )
                                                                        {
                                                                          goto LABEL_366;
                                                                        }
                                                                        v265 = RtlUIntAdd(v813[0], 4u, v813);
                                                                        v809 = v258;
                                                                        v869 = (LPVOID)ullAddend;
                                                                        v268 = v192;
                                                                        v816 = (ULONGLONG)v10;
                                                                        v819 = (ULONGLONG)v9;
                                                                        v815 = v38;
                                                                        v810 = v192;
                                                                        v807 = v259;
                                                                        if ( v265 < 0 )
                                                                        {
                                                                          goto LABEL_366;
                                                                        }
                                                                        if ( uAugend[0] - v813[0] >= v817[0] )
                                                                        {
                                                                          v265 = RtlUIntAdd(v813[0], v817[0], v813);
                                                                          v869 = (LPVOID)ullAddend;
                                                                          v809 = v258;
                                                                          v192 = (void *)v868;
                                                                          v816 = (ULONGLONG)v10;
                                                                          v819 = (ULONGLONG)v9;
                                                                          v815 = v38;
                                                                          v810 = (LPVOID)v868;
                                                                          v807 = v259;
                                                                          if ( v265 < 0 )
                                                                          {
                                                                            goto LABEL_366;
                                                                          }
                                                                          if ( uAugend[0] != v813[0]
                                                                            || puResult[0] + v817[0] + uAddend[0] + 12LL != uAugend[0] )
                                                                          {
                                                                            v869 = (LPVOID)ullAddend;
                                                                            v192 = (void *)v868;
                                                                            v810 = (LPVOID)v868;
                                                                            goto LABEL_314;
                                                                          }
                                                                          v277 = GetProcessHeap();
                                                                          *(_QWORD *)uAugend = HeapAlloc(
                                                                                                 v277,
                                                                                                 8u,
                                                                                                 0x30uLL);
                                                                          v278 = *(_QWORD **)uAugend;
                                                                          if ( !*(_QWORD *)uAugend )
                                                                          {
                                                                            v8 = -805306345;
                                                                            v809 = (LPVOID)dwBytes;
                                                                            v869 = (LPVOID)ullAddend;
                                                                            goto LABEL_308;
                                                                          }
                                                                          v265 = 0;
                                                                          v279 = (void *)v806;
                                                                          v280 = (void *)v868;
                                                                          v869 = (LPVOID)ullAddend;
                                                                          v809 = (LPVOID)dwBytes;
                                                                          v807 = (LPVOID)v806;
                                                                          v810 = (LPVOID)v868;
                                                                          v815 = v38;
                                                                          v819 = (ULONGLONG)v9;
                                                                          v816 = (ULONGLONG)v10;
                                                                          if ( v838 )
                                                                          {
                                                                            **(_DWORD **)uAugend = puResult[0];
                                                                            v281 = GetProcessHeap();
                                                                            v282 = HeapAlloc(v281, 8u, (SIZE_T)Src);
                                                                            if ( !v282 )
                                                                            {
                                                                              v809 = (LPVOID)dwBytes;
                                                                              v869 = (LPVOID)ullAddend;
                                                                              v810 = (LPVOID)v868;
                                                                              v807 = (LPVOID)v806;
                                                                              v816 = (ULONGLONG)v10;
                                                                              v819 = (ULONGLONG)v9;
                                                                              v815 = v38;
LABEL_337:
                                                                              v265 = STATUS_NO_MEMORY;
                                                                              v283 = *(_QWORD **)uAugend;
                                                                              v827 = *(_QWORD *)(*(_QWORD *)uAugend + 8LL);
                                                                              if ( v827 )
                                                                              {
                                                                                v284 = GetProcessHeap();
                                                                                HeapFree(v284, 0, (LPVOID)v827);
                                                                                v283 = *(_QWORD **)uAugend;
                                                                                *(_QWORD *)(*(_QWORD *)uAugend + 8LL) = 0LL;
                                                                              }
                                                                              v827 = v283[3];
                                                                              if ( v827 )
                                                                              {
                                                                                v285 = GetProcessHeap();
                                                                                HeapFree(v285, 0, (LPVOID)v827);
                                                                                v283 = *(_QWORD **)uAugend;
                                                                                *(_QWORD *)(*(_QWORD *)uAugend + 24LL) = 0LL;
                                                                              }
                                                                              v827 = v283[5];
                                                                              if ( v827 )
                                                                              {
                                                                                v286 = GetProcessHeap();
                                                                                HeapFree(v286, 0, (LPVOID)v827);
                                                                                *(_QWORD *)(*(_QWORD *)uAugend + 40LL) = 0LL;
                                                                              }
                                                                              v287 = GetProcessHeap();
                                                                              HeapFree(v287, 0, *(LPVOID *)uAugend);
                                                                              v288 = 0LL;
                                                                              goto LABEL_356;
                                                                            }
                                                                            *(_QWORD *)(*(_QWORD *)uAugend + 8LL) = v282;
                                                                            memcpy_0(
                                                                              v282,
                                                                              (const void *)v838,
                                                                              (size_t)Src);
                                                                            v278 = *(_QWORD **)uAugend;
                                                                          }
                                                                          else
                                                                          {
                                                                            v809 = (LPVOID)dwBytes;
                                                                            v289 = (void *)ullAddend;
                                                                            **(_DWORD **)uAugend = 0;
                                                                            v869 = v289;
                                                                            v278[1] = 0LL;
                                                                            v816 = (ULONGLONG)v10;
                                                                            v819 = (ULONGLONG)v9;
                                                                            v815 = v38;
                                                                            v810 = v280;
                                                                            v807 = v279;
                                                                          }
                                                                          *(_QWORD *)uAugend = v278;
                                                                          if ( v827 )
                                                                          {
                                                                            *((_DWORD *)v278 + 4) = uAddend[0];
                                                                            v290 = GetProcessHeap();
                                                                            v291 = HeapAlloc(v290, 8u, Size);
                                                                            if ( !v291 )
                                                                            {
                                                                              goto LABEL_337;
                                                                            }
                                                                            *(_QWORD *)(*(_QWORD *)uAugend + 24LL) = v291;
                                                                            v265 = 0;
                                                                            memcpy_0(v291, (const void *)v827, Size);
                                                                            v278 = *(_QWORD **)uAugend;
                                                                            v816 = (ULONGLONG)v10;
                                                                            v819 = (ULONGLONG)v9;
                                                                            v815 = v38;
                                                                          }
                                                                          else
                                                                          {
                                                                            *((_DWORD *)v278 + 4) = 0;
                                                                            v278[3] = 0LL;
                                                                          }
                                                                          if ( *(_QWORD *)v805 )
                                                                          {
                                                                            v292 = v817[0];
                                                                            *((_DWORD *)v278 + 8) = v817[0];
                                                                            v293 = v292;
                                                                            v827 = v292;
                                                                            v294 = GetProcessHeap();
                                                                            v295 = HeapAlloc(v294, 8u, v293);
                                                                            if ( !v295 )
                                                                            {
                                                                              goto LABEL_337;
                                                                            }
                                                                            *(_QWORD *)(*(_QWORD *)uAugend + 40LL) = v295;
                                                                            v265 = 0;
                                                                            memcpy_0(v295, *(const void **)v805, v827);
                                                                            v278 = *(_QWORD **)uAugend;
                                                                            v816 = (ULONGLONG)v10;
                                                                            v819 = (ULONGLONG)v9;
                                                                            v815 = v38;
                                                                          }
                                                                          else
                                                                          {
                                                                            *((_DWORD *)v278 + 8) = 0;
                                                                            v278[5] = 0LL;
                                                                          }
                                                                          v288 = (unsigned int *)v278;
                                                                          pcchLength = (size_t)v278;
LABEL_356:
                                                                          v192 = v810;
                                                                          Size = (SIZE_T)v869;
                                                                          v827 = (size_t)v809;
                                                                          v868 = (ULONGLONG)v807;
                                                                          v806 = (ULONGLONG)v810;
                                                                          dwBytes = (ULONGLONG)v38;
                                                                          puResult[0] = v265;
                                                                          if ( v265 >= 0 )
                                                                          {
                                                                            v296 = v288;
                                                                            v823 = v288;
                                                                            goto LABEL_367;
                                                                          }
                                                                          v296 = 0LL;
                                                                          v809 = (LPVOID)v827;
                                                                          v869 = (LPVOID)Size;
                                                                          v192 = v810;
                                                                          v823 = 0LL;
                                                                          v816 = (ULONGLONG)v10;
                                                                          v819 = (ULONGLONG)v9;
                                                                          v815 = v38;
                                                                          if ( !v288 )
                                                                          {
LABEL_367:
                                                                            v8 = v265 | 0x10000000;
                                                                            v805[0] = v8;
                                                                            if ( v8 < 0 )
                                                                            {
                                                                              goto LABEL_221;
                                                                            }
                                                                            if ( !v296
                                                                              || (Size = *((_QWORD *)v296 + 1)) == 0
                                                                              || !*v296 )
                                                                            {
                                                                              v8 = -805306355;
                                                                              goto LABEL_380;
                                                                            }
                                                                            *(_QWORD *)v813 = *v296 - 8LL;
                                                                            v305 = v813[0];
                                                                            v306 = DirectUI::HAlloc(*(DirectUI **)v813);
                                                                            v827 = (size_t)v306;
                                                                            if ( !v306 )
                                                                            {
                                                                              goto LABEL_400;
                                                                            }
                                                                            v308 = Size;
                                                                            v309 = (ULONGLONG)v306;
                                                                            v806 = (ULONGLONG)v306;
                                                                            LOBYTE(v307) = 0;
                                                                            v818 = 0;
                                                                            v868 = 0x7F1137FAB69605ELL;
                                                                            pcchLength = v305 & 7;
                                                                            dwBytes = Size;
                                                                            if ( (v305 & 7) == 0 )
                                                                            {
                                                                              v323 = 0;
                                                                              uAddend[0] = -1;
                                                                              v322 = 0;
                                                                              v314 = 0;
LABEL_392:
                                                                              pcchLength = *(_QWORD *)v813 >> 3;
                                                                              if ( *(_QWORD *)v813 >> 3 )
                                                                              {
                                                                                v324 = (_BYTE *)(v309 + 7);
                                                                                v325 = uAddend[0];
                                                                                v326 = (unsigned __int8 *)(v308 + 2);
                                                                                v327 = HIDWORD(v868);
                                                                                uAugend[0] = WORD2(v868);
                                                                                LODWORD(ullAddend) = HIDWORD(v868) ^ 0xAB69605E;
                                                                                v328 = pcchLength;
                                                                                v329 = HIDWORD(v868) ^ 0xAB69605E;
                                                                                v824[0] = WORD1(v868);
                                                                                v817[0] = 24670;
                                                                                do
                                                                                {
                                                                                  v330 = *(v326 - 1) | (*(v326 - 2) << 8);
                                                                                  v331 = v326[2] << 8;
                                                                                  v332 = *v326;
                                                                                  v326 += 8;
                                                                                  v333 = *(v326 - 7) | ((v332 | (v330 << 8)) << 8);
                                                                                  v334 = v333 ^ v314;
                                                                                  v335 = *(v326 - 3) | ((*(v326 - 4) | ((*(v326 - 5) | v331) << 8)) << 8);
                                                                                  v336 = v329 ^ v334 ^ v335 ^ v322;
                                                                                  v337 = (__ROL4__(v336, 10)
                                                                                        + uAugend[0]
                                                                                        * __ROL4__(v336 + 1419157410, 5)) ^ v334;
                                                                                  v338 = (WORD1(v868)
                                                                                        * __ROR4__(v327 + v337, 9)
                                                                                        - __ROL4__(v337, 2)) ^ v336;
                                                                                  v339 = (v817[0] * (v338 - uAugend[0])
                                                                                        - (v338 >> 13)) ^ v337;
                                                                                  v340 = (HIWORD(v868)
                                                                                        * __ROL4__(
                                                                                            WORD1(v868) ^ v339,
                                                                                            6)
                                                                                        - __ROL4__(v339, 2)) ^ v338;
                                                                                  v341 = (v327 - (v340 ^ 0xAB69605E)) ^ v339;
                                                                                  v342 = (v824[0] * (uAugend[0] ^ v341)) ^ __ROR4__(v341, 6) ^ v340;
                                                                                  v343 = (__ROL4__(v342, 2)
                                                                                        + v817[0]
                                                                                        * __ROR4__(v327 + v342, 15)) ^ v341;
                                                                                  v344 = (HIWORD(v868)
                                                                                        * __ROR4__(
                                                                                            v343 + 1419157410,
                                                                                            14)
                                                                                        - __ROL4__(v343, 8)) ^ v342;
                                                                                  v345 = __ROR4__(v344, 10) ^ (uAugend[0] * __ROR4__(v344 ^ 0xAB69605E, 12)) ^ v343;
                                                                                  v346 = (v345 >> 10) ^ (WORD1(v868) * (HIWORD(v868) ^ v345)) ^ v344;
                                                                                  v347 = (HIWORD(v868)
                                                                                        * (v817[0] + __ROR4__(~v346, 5))) ^ v345;
                                                                                  v348 = (v347 - HIWORD(v868)) ^ 0xAB69605E ^ v346;
                                                                                  v349 = ((v348 >> 2)
                                                                                        + uAugend[0]
                                                                                        * __ROL4__(
                                                                                            HIWORD(v868) ^ v348,
                                                                                            2)) ^ v347;
                                                                                  v350 = (__ROL4__(v349, 7)
                                                                                        + WORD1(v868)
                                                                                        * __ROR4__(v349 - v327, 6)) ^ v348;
                                                                                  v351 = (v817[0] * (uAugend[0] ^ v350)
                                                                                        + __ROR4__(v350, 9)) ^ v349;
                                                                                  v352 = (__ROL4__(v351, 7)
                                                                                        + HIWORD(v868)
                                                                                        * __ROL4__(
                                                                                            WORD1(v868) ^ v351,
                                                                                            5)) ^ v350;
                                                                                  v353 = v329 ^ v352 ^ v351;
                                                                                  v354 = (uAugend[0]
                                                                                        * (__ROR4__(v353, 3)
                                                                                         - WORD1(v868))) ^ v352;
                                                                                  v355 = (v817[0]
                                                                                        * __ROR4__(v354 - v327, 1)
                                                                                        - __ROR4__(v354, 6)) ^ v353;
                                                                                  v356 = (__ROL4__(v355, 14)
                                                                                        + HIWORD(v868)
                                                                                        * __ROL4__(v355 - 1419157410, 3)) ^ v354;
                                                                                  v357 = (uAugend[0]
                                                                                        * __ROL4__(
                                                                                            v356 - 1419157410,
                                                                                            15)
                                                                                        - __ROR4__(v356, 14)) ^ v355;
                                                                                  v358 = (v357 >> 3) ^ (WORD1(v868) * (v817[0] ^ v357)) ^ v356;
                                                                                  v359 = v358 ^ v327;
                                                                                  v360 = v358;
                                                                                  v361 = v325 ^ v358;
                                                                                  v325 = v335;
                                                                                  v362 = v323 ^ __ROL4__(v360, 2) ^ (v817[0] * __ROL4__(v359, 4));
                                                                                  v323 = v333;
                                                                                  v363 = v362 ^ v357;
                                                                                  *(v324 - 4) = v363;
                                                                                  *v324 = v361;
                                                                                  v324 += 8;
                                                                                  v364 = __ROR4__(v363, 8);
                                                                                  *(v324 - 13) = v364;
                                                                                  v365 = __ROR4__(v361, 8);
                                                                                  *(v324 - 9) = v365;
                                                                                  v366 = __ROR4__(v364, 8);
                                                                                  *(v324 - 14) = v366;
                                                                                  v367 = __ROR4__(v365, 8);
                                                                                  *(v324 - 10) = v367;
                                                                                  v368 = __ROR4__(v366, 8);
                                                                                  v369 = __ROR4__(v367, 8);
                                                                                  *(v324 - 15) = v368;
                                                                                  *(v324 - 11) = v369;
                                                                                  v322 = __ROR4__(v369, 8);
                                                                                  v314 = __ROR4__(v368, 8);
                                                                                  --v328;
                                                                                }
                                                                                while ( v328 );
                                                                                v307 = v818;
                                                                                v9 = (unsigned __int8 *)v819;
                                                                                v4 = 0;
                                                                                v10 = (void *)v816;
                                                                                v38 = v815;
                                                                              }
                                                                              for ( i = 0LL; i < *(_QWORD *)v813; ++i )
                                                                              {
                                                                                LOBYTE(v307) = *(_BYTE *)(i + v827) ^ v307;
                                                                              }
                                                                              ullAddend = (ULONGLONG)v869;
                                                                              v816 = (ULONGLONG)v810;
                                                                              v868 = (ULONGLONG)v807;
                                                                              v870 = (unsigned __int8 *)v38;
                                                                              v806 = (ULONGLONG)v809;
                                                                              if ( (unsigned __int8)v307 != *(_QWORD *)(*(_QWORD *)v813 + Size) )
                                                                              {
                                                                                DirectUI::HFree(
                                                                                  (DirectUI *)v827,
                                                                                  (void *)v307);
LABEL_400:
                                                                                v8 = -805306367;
                                                                                v831 = 0LL;
                                                                                v805[0] = -805306367;
                                                                                goto LABEL_220;
                                                                              }
                                                                              v817[0] = 0;
                                                                              *(_QWORD *)uAddend = v827;
                                                                              if ( v813[0] < 4 )
                                                                              {
                                                                                v371 = STATUS_DATA_ERROR;
                                                                                v192 = (void *)v816;
                                                                                v810 = (LPVOID)v816;
                                                                                v831 = (LPVOID)v827;
                                                                                v869 = (LPVOID)ullAddend;
                                                                                goto LABEL_379;
                                                                              }
                                                                              v824[0] = *(_DWORD *)v827;
                                                                              v371 = RtlULongLongAdd(
                                                                                       v827,
                                                                                       4uLL,
                                                                                       (ULONGLONG *)uAddend);
                                                                              v809 = v372;
                                                                              v192 = (void *)v816;
                                                                              v869 = (LPVOID)ullAddend;
                                                                              v807 = (LPVOID)v868;
                                                                              v831 = v373;
                                                                              v823 = v374;
                                                                              v810 = (LPVOID)v816;
                                                                              if ( v371 < 0 )
                                                                              {
                                                                                goto LABEL_379;
                                                                              }
                                                                              v371 = RtlUIntAdd(0, 4u, v817);
                                                                              v807 = (LPVOID)v868;
                                                                              v831 = v376;
                                                                              v823 = v375;
                                                                              v809 = (LPVOID)v806;
                                                                              v869 = (LPVOID)ullAddend;
                                                                              v810 = v192;
                                                                              if ( v371 < 0 )
                                                                              {
                                                                                goto LABEL_379;
                                                                              }
                                                                              if ( v813[0] - v817[0] < 4 )
                                                                              {
                                                                                v809 = (LPVOID)v806;
                                                                                v869 = (LPVOID)ullAddend;
LABEL_412:
                                                                                v371 = STATUS_DATA_ERROR;
                                                                                v807 = (LPVOID)v868;
                                                                                v823 = v375;
                                                                                v831 = v376;
                                                                                v810 = v192;
                                                                                goto LABEL_379;
                                                                              }
                                                                              uAugend[0] = **(_DWORD **)uAddend;
                                                                              v371 = RtlULongLongAdd(
                                                                                       *(ULONGLONG *)uAddend,
                                                                                       4uLL,
                                                                                       (ULONGLONG *)uAddend);
                                                                              v831 = v377;
                                                                              v809 = (LPVOID)v806;
                                                                              v869 = (LPVOID)ullAddend;
                                                                              v807 = (LPVOID)v868;
                                                                              v823 = v378;
                                                                              v810 = v192;
                                                                              if ( v371 < 0 )
                                                                              {
                                                                                goto LABEL_379;
                                                                              }
                                                                              v371 = RtlUIntAdd(v817[0], 4u, v817);
                                                                              v807 = (LPVOID)v868;
                                                                              v831 = v376;
                                                                              v823 = v375;
                                                                              v809 = (LPVOID)v806;
                                                                              v869 = (LPVOID)ullAddend;
                                                                              v810 = v192;
                                                                              if ( v371 < 0 )
                                                                              {
                                                                                goto LABEL_379;
                                                                              }
                                                                              if ( v813[0] - v817[0] < uAugend[0] )
                                                                              {
                                                                                v809 = (LPVOID)v806;
                                                                                v869 = (LPVOID)ullAddend;
                                                                              }
                                                                              else
                                                                              {
                                                                                v371 = RtlUIntAdd(
                                                                                         v817[0],
                                                                                         uAugend[0],
                                                                                         v817);
                                                                                v192 = (void *)v816;
                                                                                v807 = (LPVOID)v868;
                                                                                v831 = v376;
                                                                                v823 = v375;
                                                                                v809 = (LPVOID)v806;
                                                                                v869 = (LPVOID)ullAddend;
                                                                                v810 = (LPVOID)v816;
                                                                                if ( v371 < 0 )
                                                                                {
                                                                                  goto LABEL_379;
                                                                                }
                                                                                if ( (unsigned __int64)v376 + v813[0] >= (unsigned __int64)uAugend[0] + *(_QWORD *)uAddend
                                                                                  && (unsigned __int64)v376
                                                                                   + v813[0]
                                                                                   - *(_QWORD *)uAddend
                                                                                   - uAugend[0] < 8 )
                                                                                {
                                                                                  v371 = 0;
                                                                                  v38 = v870;
                                                                                  v810 = (LPVOID)v816;
                                                                                  v807 = (LPVOID)v868;
                                                                                  Size = 0LL;
                                                                                  puResult[0] = 0;
                                                                                  v831 = v376;
                                                                                  v823 = v375;
                                                                                  v809 = (LPVOID)v806;
                                                                                  v869 = (LPVOID)ullAddend;
                                                                                  v815 = v870;
                                                                                  if ( *(_QWORD *)uAddend )
                                                                                  {
                                                                                    *(_QWORD *)v817 = *(_QWORD *)uAddend;
                                                                                    v371 = RtlULongLongAdd(
                                                                                             *(ULONGLONG *)uAddend,
                                                                                             uAugend[0],
                                                                                             (ULONGLONG *)v813);
                                                                                    v807 = (LPVOID)v868;
                                                                                    v810 = (LPVOID)v816;
                                                                                    v831 = v380;
                                                                                    v823 = v379;
                                                                                    v809 = (LPVOID)v806;
                                                                                    v869 = (LPVOID)ullAddend;
                                                                                    v815 = v38;
                                                                                    if ( v371 < 0 )
                                                                                    {
LABEL_377:
                                                                                      v38 = v815;
LABEL_378:
                                                                                      v192 = v810;
LABEL_379:
                                                                                      v8 = v371 | 0x10000000;
                                                                                      goto LABEL_380;
                                                                                    }
                                                                                    v192 = (void *)v816;
                                                                                    v810 = (LPVOID)v816;
                                                                                    v807 = (LPVOID)v868;
                                                                                    v831 = v380;
                                                                                    v823 = v379;
                                                                                    v809 = (LPVOID)v806;
                                                                                    v869 = (LPVOID)ullAddend;
                                                                                    v815 = v38;
                                                                                    if ( *(_QWORD *)v817 < *(_QWORD *)v813 )
                                                                                    {
                                                                                      v381 = v379;
                                                                                      v831 = v380;
                                                                                      v382 = v806;
                                                                                      v807 = (LPVOID)v868;
                                                                                      v383 = (void *)ullAddend;
                                                                                      v823 = v381;
                                                                                      v809 = (LPVOID)v806;
                                                                                      v869 = (LPVOID)ullAddend;
                                                                                      v815 = v38;
                                                                                      v810 = (LPVOID)v816;
                                                                                      while ( 1 )
                                                                                      {
                                                                                        v868 = v382;
                                                                                        lpMem = v383;
                                                                                        v806 = (ULONGLONG)v381;
                                                                                        dwBytes = (ULONGLONG)v831;
                                                                                        v371 = RtlULongLongAdd(
                                                                                                 *(ULONGLONG *)v817,
                                                                                                 4uLL,
                                                                                                 &v838);
                                                                                        if ( v371 < 0 )
                                                                                        {
                                                                                          break;
                                                                                        }
                                                                                        if ( v838 > *(_QWORD *)v813 )
                                                                                        {
                                                                                          goto LABEL_431;
                                                                                        }
                                                                                        v371 = RtlUIntAdd(
                                                                                                 4u,
                                                                                                 *v384,
                                                                                                 (UINT *)&ullAddend);
                                                                                        if ( v371 < 0 )
                                                                                        {
                                                                                          goto LABEL_379;
                                                                                        }
                                                                                        v371 = RtlULongLongAdd(
                                                                                                 v385,
                                                                                                 (unsigned int)ullAddend,
                                                                                                 &v816);
                                                                                        v815 = v38;
                                                                                        v831 = (LPVOID)dwBytes;
                                                                                        v823 = (LPVOID)v806;
                                                                                        v809 = (LPVOID)v868;
                                                                                        v869 = lpMem;
                                                                                        v810 = v192;
                                                                                        v807 = v386;
                                                                                        if ( v371 < 0 )
                                                                                        {
                                                                                          goto LABEL_377;
                                                                                        }
                                                                                        v387 = v816;
                                                                                        v388 = *(DirectUI **)v813;
                                                                                        *(_QWORD *)v817 = v816;
                                                                                        v810 = v192;
                                                                                        v807 = v386;
                                                                                        v831 = (LPVOID)dwBytes;
                                                                                        if ( v816 > *(_QWORD *)v813 )
                                                                                        {
                                                                                          v371 = STATUS_INVALID_PARAMETER;
                                                                                          v823 = (LPVOID)v806;
                                                                                          v809 = (LPVOID)v868;
                                                                                          v869 = lpMem;
                                                                                          goto LABEL_379;
                                                                                        }
                                                                                        ++puResult[0];
                                                                                        v381 = (void *)v806;
                                                                                        v382 = v868;
                                                                                        v383 = lpMem;
                                                                                        v823 = (LPVOID)v806;
                                                                                        v809 = (LPVOID)v868;
                                                                                        v869 = lpMem;
                                                                                        v815 = v38;
                                                                                        if ( v816 >= *(_QWORD *)v813 )
                                                                                        {
                                                                                          v831 = (LPVOID)dwBytes;
                                                                                          v809 = (LPVOID)v868;
                                                                                          v823 = (LPVOID)v806;
                                                                                          v869 = lpMem;
                                                                                          v815 = v38;
                                                                                          v810 = v192;
                                                                                          v807 = v386;
                                                                                          goto LABEL_433;
                                                                                        }
                                                                                      }
LABEL_442:
                                                                                      if ( v371 >= 0 )
                                                                                      {
                                                                                        v38 = v815;
                                                                                        if ( v824[0] != LODWORD(v843[0]) )
                                                                                        {
                                                                                          v371 = STATUS_DATA_ERROR;
                                                                                        }
                                                                                        goto LABEL_378;
                                                                                      }
                                                                                      goto LABEL_377;
                                                                                    }
                                                                                    v387 = *(_QWORD *)v817;
                                                                                    v388 = *(DirectUI **)v813;
LABEL_433:
                                                                                    if ( (DirectUI *)v387 != v388 )
                                                                                    {
LABEL_431:
                                                                                      v371 = STATUS_INVALID_PARAMETER;
                                                                                      goto LABEL_379;
                                                                                    }
                                                                                  }
                                                                                  v389 = uAugend[0];
                                                                                  if ( uAugend[0] )
                                                                                  {
                                                                                    v390 = GetProcessHeap();
                                                                                    Size = (SIZE_T)HeapAlloc(
                                                                                                     v390,
                                                                                                     8u,
                                                                                                     uAugend[0]);
                                                                                    v391 = (void *)Size;
                                                                                    if ( !Size )
                                                                                    {
                                                                                      v371 = STATUS_NO_MEMORY;
                                                                                      goto LABEL_378;
                                                                                    }
                                                                                    v389 = uAugend[0];
                                                                                    v371 = 0;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v391 = 0LL;
                                                                                  }
                                                                                  if ( *(_QWORD *)uAddend )
                                                                                  {
                                                                                    memcpy_0(
                                                                                      v391,
                                                                                      *(const void **)uAddend,
                                                                                      v389);
                                                                                  }
                                                                                  v843[1] = Size;
                                                                                  LODWORD(v843[0]) = puResult[0];
                                                                                  goto LABEL_442;
                                                                                }
                                                                                v38 = v870;
                                                                                v809 = (LPVOID)v806;
                                                                                v869 = (LPVOID)ullAddend;
                                                                              }
                                                                              v192 = (void *)v816;
                                                                              goto LABEL_412;
                                                                            }
                                                                            uAugend[0] = 0;
                                                                            v307 = 0LL;
                                                                            v310 = (unsigned __int8 *)dwBytes;
                                                                            puResult[0] = 56;
                                                                            do
                                                                            {
                                                                              v311 = *v310++;
                                                                              v817[0] = v311;
                                                                              v312 = puResult[0];
                                                                              if ( uAugend[0] >= 4 )
                                                                              {
                                                                                v817[0] <<= SLOBYTE(puResult[0]);
                                                                                v4 |= v817[0];
                                                                              }
                                                                              else
                                                                              {
                                                                                v817[0] <<= LOBYTE(puResult[0]) - 32;
                                                                                v307 = v817[0] | (unsigned int)v307;
                                                                                v312 = puResult[0];
                                                                              }
                                                                              ++uAugend[0];
                                                                              puResult[0] = v312 - 8;
                                                                            }
                                                                            while ( (int)uAugend[0] < (int)pcchLength );
                                                                            v313 = v307;
                                                                            uAddend[0] = v4;
                                                                            v817[0] = v307;
                                                                            LOBYTE(v307) = v818;
                                                                            v314 = v313 ^ 0x92F65A5;
                                                                            v315 = v4 ^ 0x699A899C;
                                                                            dwBytes = (ULONGLONG)v310;
                                                                            v4 = 0;
                                                                            v316 = (_BYTE *)v806;
                                                                            v317 = v314;
                                                                            v318 = pcchLength;
                                                                            v319 = 0;
                                                                            v824[0] = v315;
                                                                            v816 = (ULONGLONG)v10;
                                                                            v819 = (ULONGLONG)v9;
                                                                            v815 = v38;
                                                                            do
                                                                            {
                                                                              v320 = (ULONGLONG)(v316 + 1);
                                                                              if ( v319 >= 4 )
                                                                              {
                                                                                v315 = __ROL4__(v315, 8);
                                                                                v321 = v315;
                                                                              }
                                                                              else
                                                                              {
                                                                                v317 = __ROL4__(v317, 8);
                                                                                v321 = v317;
                                                                              }
                                                                              ++v319;
                                                                              *v316++ = v321;
                                                                            }
                                                                            while ( v319 < (int)v318 );
                                                                            v309 = v320;
                                                                            v806 = v320;
                                                                            if ( v318 <= 4 )
                                                                            {
                                                                              v322 = 0;
                                                                              if ( v318 < 4 )
                                                                              {
                                                                                v308 = dwBytes;
                                                                                v314 = v314 >> (8 * (4 - v318)) << (8 * (4 - v318));
                                                                                v309 = v806;
                                                                                goto LABEL_391;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v322 = v824[0] >> (8 * (8 - v318)) << (8 * (8 - v318));
                                                                              v309 = v320;
                                                                            }
                                                                            v308 = dwBytes;
LABEL_391:
                                                                            v323 = v817[0];
                                                                            goto LABEL_392;
                                                                          }
                                                                          v297 = (_QWORD *)pcchLength;
                                                                          v298 = *(void **)(pcchLength + 8);
                                                                          if ( v298 )
                                                                          {
                                                                            v299 = GetProcessHeap();
                                                                            HeapFree(v299, 0, v298);
                                                                            v297[1] = 0LL;
                                                                          }
                                                                          v300 = (void *)v297[3];
                                                                          if ( v300 )
                                                                          {
                                                                            v301 = GetProcessHeap();
                                                                            HeapFree(v301, 0, v300);
                                                                            v297[3] = 0LL;
                                                                          }
                                                                          v302 = (void *)v297[5];
                                                                          if ( v302 )
                                                                          {
                                                                            v303 = GetProcessHeap();
                                                                            HeapFree(v303, 0, v302);
                                                                            v297[5] = 0LL;
                                                                          }
                                                                          v304 = GetProcessHeap();
                                                                          HeapFree(v304, 0, v297);
                                                                          v38 = (void *)dwBytes;
                                                                          v192 = (void *)v806;
                                                                          v265 = puResult[0];
                                                                          v809 = (LPVOID)v827;
                                                                          v869 = (LPVOID)Size;
                                                                          v807 = (LPVOID)v868;
                                                                          v823 = 0LL;
                                                                          v816 = (ULONGLONG)v10;
                                                                          v819 = (ULONGLONG)v9;
                                                                          v815 = (LPVOID)dwBytes;
                                                                          v810 = (LPVOID)v806;
LABEL_366:
                                                                          v296 = 0LL;
                                                                          goto LABEL_367;
                                                                        }
                                                                        goto LABEL_312;
                                                                      }
LABEL_313:
                                                                      v869 = (LPVOID)ullAddend;
                                                                      v810 = v268;
                                                                      goto LABEL_314;
                                                                    }
                                                                  }
LABEL_312:
                                                                  v192 = v268;
                                                                  goto LABEL_313;
                                                                }
LABEL_219:
                                                                v38 = v815;
                                                                v8 = -805306345;
                                                                v805[0] = -805306345;
LABEL_220:
                                                                v192 = v810;
                                                                goto LABEL_221;
                                                              }
LABEL_281:
                                                              v8 = -1073741811;
                                                              goto LABEL_380;
                                                            }
                                                          }
                                                        }
LABEL_221:
                                                        if ( !v192 )
                                                        {
                                                          goto LABEL_223;
                                                        }
                                                        goto LABEL_222;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v234 = GetProcessHeap();
                                            HeapFree(v234, 0, (LPVOID)v819);
                                            v192 = v810;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v216 = v813[0];
                                  goto LABEL_256;
                                }
                                *(_QWORD *)(v173 + 24) = v175;
                                v176 = *(_OWORD **)(v173 + 24);
                                v813[0] = uAddend[0];
                                v810 = v870;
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
                                *(_DWORD *)(v173 + 32) = 8;
                                v177 = GetProcessHeap();
                                v178 = HeapAlloc(v177, 8u, 8uLL);
                                if ( v178 )
                                {
                                  *(_QWORD *)(v173 + 40) = v178;
                                  v184 = (void *)v868;
                                  v167 = 0;
                                  **(_QWORD **)(v868 + 40) = qword_180549BD0;
                                  v869 = v184;
                                  lpMem = 0LL;
                                  goto LABEL_195;
                                }
                                v38 = lpMem;
                                v813[0] = uAddend[0];
                                v170 = v870;
                                v868 = v173;
                              }
                              else
                              {
                                v813[0] = v817[0];
                                v170 = (void *)pcchLength;
                              }
                              v810 = v170;
                              goto LABEL_187;
                            }
                            if ( (unsigned __int64)(v90 + 2) > ullAugend + v828[1] )
                            {
                              goto LABEL_90;
                            }
                            v86 = (_DWORD *)pullResult;
                            *v90 = v73;
                            *v86 = v73;
                          }
                          else
                          {
                            v805[0] = RtlUIntAdd(4u, 4u, puResult);
                            v8 = v805[0];
                            if ( (v805[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_503;
                            }
                            v805[0] = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
                            v8 = v805[0];
                            if ( (v805[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_110;
                            }
                          }
                          ++v828[0];
                          goto LABEL_111;
                        }
                        if ( (unsigned __int64)(v85 + 2) > ullAugend + v828[1] )
                        {
                          goto LABEL_90;
                        }
                        v81 = (_DWORD *)pullResult;
                        *v85 = 4;
                        *v81 = 0;
                        v72 = v828[0];
                      }
                      else
                      {
                        v805[0] = RtlUIntAdd(4u, 4u, puResult);
                        v8 = v805[0];
                        if ( (v805[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_503;
                        }
                        v71 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
                        v72 = v828[0];
                        v8 = v71;
                        v805[0] = v71;
                        if ( v71 < 0 )
                        {
                          goto LABEL_106;
                        }
                      }
                      v828[0] = ++v72;
                      goto LABEL_107;
                    }
LABEL_96:
                    v805[0] = RtlULongLongAdd((ULONGLONG)v66, 4uLL, &pullResult);
                    v8 = v805[0];
                    if ( (v805[0] & 0x80000000) != 0 )
                    {
                      goto LABEL_102;
                    }
                    if ( (unsigned __int64)v68 + v69 + 4 <= ullAugend + v828[1] )
                    {
                      v70 = (void *)pullResult;
                      *v68 = v69;
                      memcpy_0(v70, L"Shell-GamingOverlayExperienceManager-Enabled", (unsigned int)v69);
                      v53 = ++v828[0];
                      goto LABEL_102;
                    }
                    v8 = -1073741789;
                  }
                  else
                  {
                    v8 = -1073741811;
                  }
                  v805[0] = v8;
                  goto LABEL_102;
                }
LABEL_91:
                v8 = -1073741762;
                goto LABEL_35;
              }
              if ( (unsigned __int64)(v65 + 3) > ullAugend + v828[1] )
              {
                goto LABEL_90;
              }
              v60 = (_QWORD *)pullResult;
              v61 = v832;
              *v65 = 8;
              *v60 = v61;
              v52 = v828[0];
            }
            else
            {
              v805[0] = RtlUIntAdd(4u, 8u, puResult);
              v8 = v805[0];
              if ( (v805[0] & 0x80000000) != 0 )
              {
                goto LABEL_503;
              }
              v50 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
              v52 = v828[0];
              v8 = v50;
              v805[0] = v50;
              if ( v50 < 0 )
              {
                goto LABEL_62;
              }
            }
            v828[0] = v52 + 1;
            goto LABEL_63;
          }
          if ( (unsigned __int64)v59 + v58 + 4 > ullAugend + v828[1] )
          {
            goto LABEL_90;
          }
          *v59 = v58;
          if ( v10 )
          {
            memcpy_0((void *)pullResult, v10, v58);
          }
          v49 = v828[0];
        }
        else
        {
          v805[0] = RtlUIntAdd(4u, v817[0], puResult);
          v8 = v805[0];
          if ( (v805[0] & 0x80000000) != 0 )
          {
            goto LABEL_503;
          }
          v48 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
          v49 = v828[0];
          v8 = v48;
          v805[0] = v48;
          if ( v48 < 0 )
          {
            goto LABEL_58;
          }
        }
        v828[0] = ++v49;
        goto LABEL_59;
      }
      if ( v47 + dwBytes + 4 > ullAugend + v828[1] )
      {
        goto LABEL_90;
      }
      *(_DWORD *)dwBytes = v47;
      memcpy_0((void *)pullResult, v9, v47);
      v43 = v828[0];
    }
    else
    {
      v805[0] = RtlUIntAdd(4u, v39, puResult);
      v8 = v805[0];
      if ( (v805[0] & 0x80000000) != 0 )
      {
        goto LABEL_503;
      }
      v42 = RtlUIntAdd(v828[1], puResult[0], &v828[1]);
      v43 = v828[0];
      v8 = v42;
      v805[0] = v42;
      if ( v42 < 0 )
      {
        goto LABEL_40;
      }
    }
    v828[0] = ++v43;
    goto LABEL_41;
  }
  v8 = -1073741801;
LABEL_35:
  v805[0] = v8;
LABEL_503:
  *(_QWORD *)v828 = 0LL;
  v421 = (void *)ullAugend;
  if ( ullAugend )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    ullAugend = 0LL;
  }
  v843[0] = 0LL;
  v423 = (void *)v843[1];
  if ( v843[1] )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v843[1] = 0LL;
  }
  if ( v9 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v9);
  }
  if ( v10 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v10);
  }
  if ( v8 >= 0 )
  {
    if ( !v822 )
    {
LABEL_683:
      v624 = v848;
      v5 = v847;
      v852 = (int *)v851;
      v830 = 0LL;
      goto LABEL_875;
    }
    v835 = 0LL;
    *(_OWORD *)v846 = 0LL;
    v427 = 0LL;
    v428 = 0LL;
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, 0xA0uLL);
    if ( !v430 )
    {
      goto LABEL_675;
    }
    v427 = v430;
    *v430 = xmmword_180549C80[0];
    v430[1] = xmmword_180549C80[1];
    v430[2] = xmmword_180549C80[2];
    v430[3] = xmmword_180549C80[3];
    v430[4] = xmmword_180549C80[4];
    v430[5] = xmmword_180549C80[5];
    v430[6] = xmmword_180549C80[6];
    v430[7] = xmmword_180549C80[7];
    v430[8] = xmmword_180549C80[8];
    v430[9] = xmmword_180549C80[9];
    v431 = GetProcessHeap();
    v432 = HeapAlloc(v431, 8u, 8uLL);
    if ( !v432 )
    {
      goto LABEL_675;
    }
    *v432 = qword_180549BD8;
    v827 = __rdtsc();
    uAugend[0] = 0;
    v433 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
    v428 = v434;
    if ( v433 < 0 )
    {
      goto LABEL_675;
    }
    if ( RtlUIntAdd(0, ullAddend, uAugend) < 0 )
    {
      goto LABEL_675;
    }
    if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_675;
    }
    v435 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
    if ( (v436 | v435) < 0 )
    {
      goto LABEL_675;
    }
    if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_675;
    }
    v437 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
    if ( (v438 | v437) < 0 )
    {
      goto LABEL_675;
    }
    if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_675;
    }
    v439 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
    if ( (v440 | v439) < 0 )
    {
      goto LABEL_675;
    }
    v834[1] = uAugend[0];
    v441 = uAugend[0];
    v442 = GetProcessHeap();
    v443 = HeapAlloc(v442, 8u, v441);
    if ( !v443 )
    {
      goto LABEL_675;
    }
    v835 = (ULONGLONG)v443;
    v834[0] = 0;
    v830 = (ULONGLONG)v443;
    v806 = (ULONGLONG)v443;
    v819 = (ULONGLONG)v428;
    v816 = (ULONGLONG)v427;
    if ( RtlULongLongAdd((ULONGLONG)v443, 4uLL, &v833) < 0 || v830 + 8 > v835 + v834[1] )
    {
      goto LABEL_675;
    }
    v446 = (_DWORD *)v833;
    *(_DWORD *)v830 = v444;
    *v446 = v444;
    v447 = ++v834[0];
    if ( v835 )
    {
      v448 = (UINT *)v835;
      Src = (void *)v835;
      v822 = 0;
      if ( v447 )
      {
        while ( RtlUIntAdd(4u, *v448, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v449, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v448 = (UINT *)Src;
          ++v822;
          v819 = (ULONGLONG)v428;
          v816 = (ULONGLONG)v427;
          if ( v822 >= v450 )
          {
            goto LABEL_534;
          }
        }
        goto LABEL_675;
      }
LABEL_534:
      if ( RtlULongLongAdd((ULONGLONG)v448, 4uLL, &v833) < 0 || (unsigned __int64)v451 + v452 + 4 > v835 + v834[1] )
      {
        goto LABEL_675;
      }
      *v451 = v452;
      memcpy_0((void *)v833, v427, v452);
    }
    else if ( RtlUIntAdd(v444, v445, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v834[1], ullAddend, &v834[1]) < 0 )
    {
      goto LABEL_675;
    }
    v453 = ++v834[0];
    if ( !v428 )
    {
      goto LABEL_675;
    }
    if ( v835 )
    {
      v454 = (UINT *)v835;
      Src = (void *)v835;
      v822 = 0;
      if ( v453 )
      {
        while ( RtlUIntAdd(4u, *v454, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v455, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v454 = (UINT *)Src;
          ++v822;
          v819 = (ULONGLONG)v428;
          v816 = (ULONGLONG)v427;
          if ( v822 >= v456 )
          {
            goto LABEL_546;
          }
        }
        goto LABEL_675;
      }
LABEL_546:
      if ( RtlULongLongAdd((ULONGLONG)v454, 4uLL, &v833) < 0 || (unsigned __int64)(v457 + 3) > v835 + v834[1] )
      {
        goto LABEL_675;
      }
      *v457 = 8;
      memcpy_0((void *)v833, v428, 8uLL);
    }
    else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v834[1], ullAddend, &v834[1]) < 0 )
    {
      goto LABEL_675;
    }
    v458 = ++v834[0];
    if ( v835 )
    {
      v459 = (UINT *)v835;
      Src = (void *)v835;
      v822 = 0;
      if ( v458 )
      {
        while ( RtlUIntAdd(4u, *v459, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v460, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v459 = (UINT *)Src;
          ++v822;
          v819 = (ULONGLONG)v428;
          v816 = (ULONGLONG)v427;
          if ( v822 >= v461 )
          {
            goto LABEL_557;
          }
        }
        goto LABEL_675;
      }
LABEL_557:
      if ( RtlULongLongAdd((ULONGLONG)v459, 4uLL, &v833) < 0 || (unsigned __int64)(v462 + 3) > v835 + v834[1] )
      {
        goto LABEL_675;
      }
      v463 = (_QWORD *)v833;
      v464 = v827;
      *v462 = 8;
      *v463 = v464;
    }
    else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v834[1], ullAddend, &v834[1]) < 0 )
    {
      goto LABEL_675;
    }
    ++v834[0];
    if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_675;
    }
    v822 = ullAddend;
    if ( RtlUIntAdd(v465, v465 + 4, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v466, ullAddend, &v822) < 0 )
    {
      goto LABEL_675;
    }
    v824[0] = v822;
    v815 = 0LL;
    puResult[0] = 0;
    v869 = 0LL;
    v807 = 0LL;
    uAddend[0] = 0;
    v809 = 0LL;
    uAugend[0] = 0;
    v823 = 0LL;
    v831 = 0LL;
    Size = __rdtsc();
    v840 = 8;
    v467 = RtlUIntAdd(8u, v834[1], &v840);
    if ( v467 >= 0 )
    {
      v469 = (v840 + 7) & 0xFFFFFFF8;
      if ( v469 < v840 )
      {
        goto LABEL_675;
      }
      v840 = (v840 + 7) & 0xFFFFFFF8;
      v470 = v469;
      v471 = GetProcessHeap();
      v472 = HeapAlloc(v471, 8u, v470);
      v838 = (ULONGLONG)v472;
      if ( !v472 )
      {
        goto LABEL_675;
      }
      v830 = (ULONGLONG)v472;
      *v472 = v834[0];
      v473 = RtlULongLongAdd((ULONGLONG)v472, 4uLL, &v830);
      v827 = v474;
      v467 = v473;
      v819 = (ULONGLONG)v428;
      v816 = (ULONGLONG)v427;
      if ( v473 < 0
        || (v475 = v830,
            *(_DWORD *)v830 = v834[1],
            v476 = RtlULongLongAdd(v475, 4uLL, &v830),
            v827 = v477,
            v467 = v476,
            v819 = (ULONGLONG)v428,
            v816 = (ULONGLONG)v427,
            v476 < 0) )
      {
        v478 = GetProcessHeap();
        HeapFree(v478, 0, (LPVOID)v827);
        v468 = 0;
      }
      else
      {
        *(_QWORD *)(v840 + v477 - 8) = Size;
        memcpy_0((void *)v830, (const void *)v835, v834[1]);
        v468 = v840;
        v815 = (LPVOID)v838;
        puResult[0] = v840;
        v819 = (ULONGLONG)v428;
        v816 = (ULONGLONG)v427;
      }
    }
    v479 = v467 | 0x10000000;
    if ( v479 < 0 )
    {
LABEL_635:
      v543 = v815;
      goto LABEL_636;
    }
    v480 = (unsigned __int8 *)v815;
    lpMem = 0LL;
    if ( v815 )
    {
      pcchLength = v468;
      if ( !v468 || (Src = (void *)(v468 + 8LL), (dwBytes = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
      {
        v543 = v815;
        v479 = -805306367;
LABEL_637:
        v589 = GetProcessHeap();
        HeapFree(v589, 0, v543);
LABEL_638:
        v590 = v869;
        if ( v869 )
        {
          v591 = (void *)*((_QWORD *)v869 + 1);
          if ( v591 )
          {
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v591);
            v590[1] = 0LL;
          }
          v593 = (void *)v590[3];
          if ( v593 )
          {
            v594 = GetProcessHeap();
            HeapFree(v594, 0, v593);
            v590[3] = 0LL;
          }
          v595 = (void *)v590[5];
          if ( v595 )
          {
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v595);
            v590[5] = 0LL;
          }
          v597 = GetProcessHeap();
          HeapFree(v597, 0, v590);
        }
        v598 = v807;
        if ( v807 )
        {
          v599 = GetProcessHeap();
          HeapFree(v599, 0, v598);
        }
        v600 = v809;
        if ( v809 )
        {
          v601 = GetProcessHeap();
          HeapFree(v601, 0, v600);
        }
        v602 = v823;
        if ( v823 )
        {
          v603 = (void *)*((_QWORD *)v823 + 1);
          if ( v603 )
          {
            v604 = GetProcessHeap();
            HeapFree(v604, 0, v603);
            v602[1] = 0LL;
          }
          v605 = (void *)v602[3];
          if ( v605 )
          {
            v606 = GetProcessHeap();
            HeapFree(v606, 0, v605);
            v602[3] = 0LL;
          }
          v607 = (void *)v602[5];
          if ( v607 )
          {
            v608 = GetProcessHeap();
            HeapFree(v608, 0, v607);
            v602[5] = 0LL;
          }
          v609 = GetProcessHeap();
          HeapFree(v609, 0, v602);
        }
        v610 = v831;
        if ( v831 )
        {
          v611 = GetProcessHeap();
          HeapFree(v611, 0, v610);
        }
        if ( v479 >= 0 )
        {
          if ( LODWORD(v846[0]) )
          {
            v612 = (_DWORD *)v846[1];
            if ( v846[1] )
            {
              v832 = v846[1];
              if ( RtlULongLongAdd(v846[1], 4uLL, &v832) >= 0 )
              {
                v614 = (int *)v832;
                if ( !*v612 )
                {
                  v614 = 0LL;
                }
                if ( *v612 == 4 && *v614 >= 0 && v612 && LODWORD(v846[0]) > 1 )
                {
                  v806 = (ULONGLONG)v612;
                  v615 = 4LL;
                  while ( RtlULongLongAdd(v613, v615, &v806) >= 0 && RtlULongLongAdd(v806, v616, &v806) >= 0 )
                  {
                    v613 = v806;
                    if ( v617 != -1 )
                    {
                      RtlULongLongAdd(v806, v615, &v806);
                      goto LABEL_675;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_675;
      }
      v481 = 0;
      v818 = 0;
      v482 = 0LL;
      if ( puResult[0] )
      {
        do
        {
          v481 ^= v480[v482++];
        }
        while ( v482 < puResult[0] );
        v818 = v481;
      }
      v483 = -1;
      v869 = (LPVOID)0xC81ECB17B1B54A58LL;
      v817[0] = 0;
      v484 = dwBytes;
      v830 = dwBytes;
      v485 = v480;
      v813[0] = 0;
      v486 = 0;
      v487 = puResult[0] & 7;
      if ( (puResult[0] & 7) != 0 )
      {
        v488 = 0;
        v489 = 0;
        v822 = 0;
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
          v488 = v822 + 1;
          v817[0] = v489;
          v813[0] = v486;
          v822 = v488;
        }
        while ( (int)v488 < v487 );
        v486 ^= 0xB17A307A;
        v815 = v480;
        v492 = (_BYTE *)v830;
        v493 = v489 ^ 0x42F6B18D;
        v494 = v493;
        v819 = (ULONGLONG)v428;
        v495 = v486;
        v816 = (ULONGLONG)v427;
        v496 = 0;
        do
        {
          v832 = (ULONGLONG)(v492 + 1);
          if ( v496 >= 4 )
          {
            v494 = __ROL4__(v494, 8);
            v497 = v494;
          }
          else
          {
            v495 = __ROL4__(v495, 8);
            v497 = v495;
          }
          *v492 = v497;
          ++v496;
          v492 = (_BYTE *)v832;
        }
        while ( v496 < v487 );
        v484 = v832;
        v830 = v832;
        v4 = 0;
        if ( (unsigned int)v487 <= 4 )
        {
          v483 = 0;
          if ( (unsigned int)v487 < 4 )
          {
            v486 = v486 >> (8 * (4 - v487)) << (8 * (4 - v487));
            v484 = v830;
          }
        }
        else
        {
          v483 = v493 >> (8 * (8 - v487)) << (8 * (8 - v487));
          v484 = v832;
        }
      }
      v498 = puResult[0];
      v832 = (unsigned __int64)puResult[0] >> 3;
      if ( v832 )
      {
        v499 = (_BYTE *)(v484 + 7);
        v500 = WORD2(v869);
        v501 = v485 + 2;
        v502 = v832;
        v503 = v817[0];
        v504 = v813[0];
        v822 = WORD1(v869);
        LODWORD(ullAddend) = HIWORD(v869);
        do
        {
          v505 = *(v501 - 1) | (*(v501 - 2) << 8);
          v506 = v501[2] << 8;
          v507 = *v501;
          v501 += 8;
          v508 = *(v501 - 7) | ((v507 | (v505 << 8)) << 8);
          v509 = *(v501 - 3) | ((*(v501 - 4) | ((*(v501 - 5) | v506) << 8)) << 8);
          v510 = v509 ^ v483;
          v511 = v508 ^ HIDWORD(v869) ^ (v510 - 19032) ^ v486;
          v512 = (__ROR4__(v511, 7) + WORD1(v869) * __ROR4__(HIDWORD(v869) ^ v511, 15)) ^ v510;
          v513 = (v500 * __ROR4__(v512 - 1313519016, 9) - __ROR4__(v512, 10)) ^ v511;
          v514 = (__ROL4__(v513, 5) + HIWORD(v869) * __ROL4__(v500 ^ v513, 4)) ^ v512;
          v515 = (HIDWORD(v869) - (v514 ^ 0xB1B54A58)) ^ v513;
          v516 = (WORD1(v869) * (v515 - 19032) - (v515 >> 6)) ^ v514;
          v517 = (19032 * (v500 ^ __ROR4__(v516, 15))) ^ v515;
          v518 = (v500 * (HIWORD(v869) + __ROR4__(~v517, 3))) ^ v516;
          v519 = (v518 - 19032 - HIDWORD(v869)) ^ v517;
          v520 = (v822 * (ullAddend ^ v519)) ^ __ROR4__(v519, 10) ^ v518;
          v521 = __ROR4__(v520, 3) ^ (v500 * __ROL4__(v520 ^ 0x4A58, 6)) ^ v519;
          v522 = (19032 * (__ROR4__(v521, 15) - HIWORD(v869))) ^ v520;
          v523 = (v522 >> 15) ^ (19032 * __ROL4__(v522 - v500, 3)) ^ (v522 >> 1) ^ (19032 * (HIWORD(v869) ^ v522)) ^ v521;
          v524 = (WORD1(v869) * (v523 - v500) - (v523 >> 13)) ^ v522;
          v525 = __ROR4__(v524, 11) ^ (v500 * __ROR4__(-1313519016 - v524, 9)) ^ v523;
          v526 = (v525 + 1313519016 - HIWORD(v869)) ^ v524;
          v527 = (19032 * (v822 ^ v526) - __ROR4__(v526, 7)) ^ v525;
          v528 = (WORD1(v869) * __ROL4__(HIWORD(v869) ^ v527, 4) - __ROR4__(v527, 16)) ^ v526;
          v529 = (__ROR4__(v528, 4) + v500 * __ROR4__(-1313519016 - v528, 10)) ^ v527;
          v530 = __ROR4__(v529, 9) ^ (HIWORD(v869) * __ROR4__(v529 + 1313519016, 4)) ^ v528;
          v531 = (19032 * __ROL4__(v530 ^ HIDWORD(v869), 8) - __ROL4__(v530, 2)) ^ v529;
          v532 = (WORD1(v869) * __ROR4__(HIDWORD(v869) - v531, 11) - __ROR4__(v531, 12)) ^ v530;
          v533 = (v532 >> 8) ^ (v500 * (WORD1(v869) ^ v532)) ^ v531;
          v534 = v533 ^ HIDWORD(v869) ^ v532 ^ 0xB1B54A58;
          v535 = v504 ^ v533;
          *(v499 - 4) = v535;
          v536 = v503 ^ v534;
          *v499 = v536;
          v504 = v508;
          v537 = __ROR4__(v535, 8);
          v503 = v509;
          *(v499 - 5) = v537;
          v499 += 8;
          v538 = __ROR4__(v536, 8);
          *(v499 - 9) = v538;
          v539 = __ROR4__(v537, 8);
          *(v499 - 14) = v539;
          v540 = __ROR4__(v538, 8);
          *(v499 - 10) = v540;
          v541 = __ROR4__(v539, 8);
          v542 = __ROR4__(v540, 8);
          *(v499 - 15) = v541;
          *(v499 - 11) = v542;
          v483 = __ROR4__(v542, 8);
          v486 = __ROR4__(v541, 8);
          --v502;
        }
        while ( v502 );
        v481 = v818;
        v8 = v805[0];
        v4 = 0;
        v427 = (void *)v816;
        v428 = (void *)v819;
        v498 = pcchLength;
      }
      v543 = v815;
      *(_QWORD *)(dwBytes + v498) = v481;
      v866 = 8LL;
      v867 = 160LL;
      v544 = GetProcessHeap();
      v868 = (ULONGLONG)HeapAlloc(v544, 8u, 0x30uLL);
      v545 = v868;
      if ( !v868 )
      {
        v546 = -1073741801;
        v547 = 0LL;
        goto LABEL_610;
      }
      *(_DWORD *)v868 = (_DWORD)Src;
      v548 = GetProcessHeap();
      v549 = HeapAlloc(v548, 8u, (unsigned int)Src);
      if ( v549 )
      {
        *(_QWORD *)(v545 + 8) = v549;
        v868 = v545;
        memcpy_0(v549, (const void *)dwBytes, (unsigned int)Src);
        v827 = (size_t)v543;
        *(_DWORD *)(v545 + 16) = 160;
        v550 = GetProcessHeap();
        v551 = HeapAlloc(v550, 8u, 0xA0uLL);
        if ( v551 )
        {
          *(_QWORD *)(v545 + 24) = v551;
          *v551 = xmmword_180549BE0[0];
          v551[1] = xmmword_180549BE0[1];
          v551[2] = xmmword_180549BE0[2];
          v551[3] = xmmword_180549BE0[3];
          v551[4] = xmmword_180549BE0[4];
          v551[5] = xmmword_180549BE0[5];
          v551[6] = xmmword_180549BE0[6];
          v551[7] = xmmword_180549BE0[7];
          v551[8] = xmmword_180549BE0[8];
          v551[9] = xmmword_180549BE0[9];
          *(_DWORD *)(v545 + 32) = 8;
          v552 = GetProcessHeap();
          v553 = HeapAlloc(v552, 8u, 8uLL);
          if ( v553 )
          {
            *(_QWORD *)(v545 + 40) = v553;
            v559 = v868;
            v546 = 0;
            **(_QWORD **)(v868 + 40) = qword_180549BD0;
            v547 = (void *)v559;
            lpMem = 0LL;
            goto LABEL_610;
          }
          v868 = v545;
          v543 = (void *)v827;
        }
      }
      v546 = -1073741801;
      v554 = v868;
      lpMem = 0LL;
      v832 = *(_QWORD *)(v868 + 8);
      if ( v832 )
      {
        v555 = GetProcessHeap();
        HeapFree(v555, 0, (LPVOID)v832);
        v554 = v868;
        *(_QWORD *)(v868 + 8) = 0LL;
      }
      v832 = *(_QWORD *)(v554 + 24);
      if ( v832 )
      {
        v556 = GetProcessHeap();
        HeapFree(v556, 0, (LPVOID)v832);
        v554 = v868;
        *(_QWORD *)(v868 + 24) = 0LL;
      }
      v832 = *(_QWORD *)(v554 + 40);
      if ( v832 )
      {
        v557 = GetProcessHeap();
        HeapFree(v557, 0, (LPVOID)v832);
        *(_QWORD *)(v868 + 40) = 0LL;
      }
      v558 = GetProcessHeap();
      HeapFree(v558, 0, (LPVOID)v868);
      v547 = 0LL;
LABEL_610:
      v815 = v543;
      v869 = v547;
      v560 = GetProcessHeap();
      HeapFree(v560, 0, (LPVOID)dwBytes);
      v561 = lpMem;
      if ( lpMem )
      {
        v832 = *((_QWORD *)lpMem + 1);
        if ( v832 )
        {
          v562 = GetProcessHeap();
          HeapFree(v562, 0, (LPVOID)v832);
          v561 = lpMem;
          *((_QWORD *)lpMem + 1) = 0LL;
        }
        v832 = v561[3];
        if ( v832 )
        {
          v563 = GetProcessHeap();
          HeapFree(v563, 0, (LPVOID)v832);
          v561 = lpMem;
          *((_QWORD *)lpMem + 3) = 0LL;
        }
        v832 = v561[5];
        if ( v832 )
        {
          v564 = GetProcessHeap();
          HeapFree(v564, 0, (LPVOID)v832);
          *((_QWORD *)lpMem + 5) = 0LL;
        }
        v565 = GetProcessHeap();
        HeapFree(v565, 0, lpMem);
        v566 = (UINT *)v869;
        v815 = v543;
      }
      else
      {
        v566 = (UINT *)v869;
      }
      v479 = v546 | 0x10000000;
      dwBytes = (ULONGLONG)v543;
      v806 = (ULONGLONG)v566;
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v567 = *v566;
      v830 = (ULONGLONG)v566;
      v813[0] = 4;
      v568 = RtlUIntAdd(4u, v567, v813);
      if ( v568 >= 0 )
      {
        v568 = RtlUIntAdd(v813[0], v569, v813);
        if ( v568 >= 0 )
        {
          v568 = RtlUIntAdd(v813[0], *(_DWORD *)(v570 + 16), v813);
          if ( v568 >= 0 )
          {
            v568 = RtlUIntAdd(v813[0], v571, v813);
            if ( v568 >= 0 )
            {
              v568 = RtlUIntAdd(v813[0], *(_DWORD *)(v572 + 32), v813);
              if ( v568 >= 0 )
              {
                v822 = v813[0];
                v573 = v813[0];
                v574 = GetProcessHeap();
                v575 = HeapAlloc(v574, 8u, v573);
                Src = v575;
                if ( !v575 )
                {
LABEL_634:
                  v479 = -805306345;
                  goto LABEL_635;
                }
                v868 = (ULONGLONG)v575;
                *v575 = *(_DWORD *)v830;
                v576 = RtlULongLongAdd((ULONGLONG)v575, 4uLL, &v868);
                v543 = (void *)dwBytes;
                v568 = v576;
                v815 = (LPVOID)dwBytes;
                v816 = v578;
                v869 = v577;
                if ( v576 < 0 )
                {
                  goto LABEL_684;
                }
                memcpy_0((void *)v868, v577[1], *(unsigned int *)v577);
                v568 = RtlULongLongAdd(v868, *(unsigned int *)v830, &v868);
                v816 = (ULONGLONG)Src;
                v869 = v579;
                v815 = v543;
                if ( v568 < 0 )
                {
                  goto LABEL_684;
                }
                v580 = v868;
                *(_DWORD *)v868 = v579[4];
                v581 = RtlULongLongAdd(v580, 4uLL, &v868);
                v816 = v583;
                v568 = v581;
                v869 = (LPVOID)v582;
                v815 = v543;
                if ( v581 < 0 )
                {
                  goto LABEL_684;
                }
                memcpy_0((void *)v868, *(const void **)(v582 + 24), *(unsigned int *)(v582 + 16));
                v568 = RtlULongLongAdd(v868, *(unsigned int *)(v830 + 16), &v868);
                v816 = (ULONGLONG)Src;
                v869 = v584;
                v815 = v543;
                if ( v568 < 0 )
                {
                  goto LABEL_684;
                }
                v585 = v868;
                *(_DWORD *)v868 = v584[8];
                v586 = RtlULongLongAdd(v585, 4uLL, &v868);
                v816 = v588;
                v568 = v586;
                v869 = (LPVOID)v587;
                v815 = v543;
                if ( v586 < 0
                  || (memcpy_0((void *)v868, *(const void **)(v587 + 40), *(unsigned int *)(v587 + 32)),
                      v568 = RtlULongLongAdd(v868, *(unsigned int *)(v830 + 32), &v868),
                      v816 = (ULONGLONG)Src,
                      v869 = (LPVOID)v806,
                      v815 = v543,
                      v568 < 0) )
                {
LABEL_684:
                  v625 = GetProcessHeap();
                  HeapFree(v625, 0, (LPVOID)v816);
                }
                else
                {
                  v807 = Src;
                  uAddend[0] = v822;
                  v869 = (LPVOID)v806;
                  v815 = v543;
                }
              }
            }
          }
        }
      }
      v479 = v568 | 0x10000000;
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v844 = 8;
      v626 = RtlUIntAdd(8u, v824[0], &v844);
      v479 = v626 | 0x10000000;
      if ( v626 < 0 )
      {
        goto LABEL_636;
      }
      v630 = (v844 + 7) & 0xFFFFFFF8;
      if ( v630 < v844 )
      {
        v479 = -1073741675;
        goto LABEL_636;
      }
      v849 = (v844 + 7) & 0xFFFFFFF8;
      v807 = v629;
      v869 = v628;
      v479 = RtlUIntAdd(v630, v627, &v849);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v869 = v631;
      v807 = v632;
      if ( !v835 )
      {
        goto LABEL_710;
      }
      v869 = v631;
      v807 = v632;
      if ( v834[0] <= 1 )
      {
        goto LABEL_710;
      }
      v633 = (_DWORD *)v835;
      v806 = v835;
      v815 = v543;
      do
      {
        LODWORD(ullAddend) = *v633;
        v479 = RtlULongLongAdd((ULONGLONG)v633, 4uLL, &v806);
        if ( v479 < 0 )
        {
          goto LABEL_636;
        }
        v479 = RtlULongLongAdd(v806, (unsigned int)ullAddend, &v806);
        if ( v479 < 0 )
        {
          goto LABEL_636;
        }
        v633 = (_DWORD *)v806;
      }
      while ( v634 == -1 );
      v824[0] = *(_DWORD *)v806;
      v479 = RtlULongLongAdd(v806, 4uLL, &v806);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      if ( !v835 || v834[0] <= 2 )
      {
LABEL_710:
        v479 = -1073741811;
        goto LABEL_636;
      }
      v635 = (_DWORD *)v835;
      v806 = v835;
      do
      {
        LODWORD(ullAddend) = *v635;
        v479 = RtlULongLongAdd((ULONGLONG)v635, 4uLL, &v806);
        if ( v479 < 0 )
        {
          goto LABEL_636;
        }
        v479 = RtlULongLongAdd(v806, (unsigned int)ullAddend, &v806);
        if ( v479 < 0 )
        {
          goto LABEL_636;
        }
        v635 = (_DWORD *)v806;
      }
      while ( (unsigned int)(v636 + 1) < 2 );
      v479 = RtlULongLongAdd(v806, 4uLL, &v806);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v813[0] = 4;
      v479 = RtlUIntAdd(4u, v849, v813);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v479 = RtlUIntAdd(v813[0], v637, v813);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v479 = RtlUIntAdd(v813[0], v824[0], v813);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v479 = RtlUIntAdd(v813[0], 4u, v813);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      v479 = RtlUIntAdd(v813[0], v638, v813);
      if ( v479 < 0 )
      {
        goto LABEL_636;
      }
      uAugend[0] = v813[0];
      if ( v813[0] > 0x400000 )
      {
        v479 = -2147418113;
        goto LABEL_636;
      }
      v806 = (ULONGLONG)v543;
      v641 = v640;
      v642 = v813[0];
      *(_QWORD *)v824 = v640;
      lpMem = v427;
      v868 = (ULONGLONG)v428;
      v870 = v639;
      v643 = GetProcessHeap();
      v644 = (UINT *)HeapAlloc(v643, 8u, v642);
      dwBytes = (ULONGLONG)v644;
      v645 = v644;
      if ( v644 )
      {
        if ( !v641 )
        {
          v479 = -2147024809;
          v809 = v644;
LABEL_734:
          v543 = (void *)v806;
          v869 = v870;
          v807 = *(LPVOID *)v824;
          goto LABEL_636;
        }
        v857 = uAddend[0];
        v858 = uAugend[0];
        v856[0] = v641;
        v856[1] = v644;
        v859 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
        {
          v648 = GetProcAddress(hModule, "NtQuerySystemInformation");
          if ( v648 )
          {
            v650 = v648(134LL, v856);
            v647 = uAugend[0];
            v479 = v650 | 0x10000000;
            if ( v650 >= 0 )
            {
              v647 = v858;
              v651 = v645;
              v652 = *(void **)v824;
              v653 = v427;
              v654 = (void *)v806;
              v655 = v428;
              v656 = v870;
              uAugend[0] = v858;
              goto LABEL_736;
            }
          }
          else
          {
            v649 = GetLastError();
            v479 = v649;
            if ( v649 > 0 )
            {
              v479 = (unsigned __int16)v649 | 0x80070000;
            }
            v647 = uAugend[0];
            if ( v479 >= 0 )
            {
              v479 = -2147467259;
            }
          }
        }
        else
        {
          v646 = GetLastError();
          v479 = v646;
          if ( v646 > 0 )
          {
            v479 = (unsigned __int16)v646 | 0x80070000;
          }
          v647 = uAugend[0];
          if ( v479 >= 0 )
          {
            v479 = -2147467259;
          }
        }
        v809 = v645;
        if ( v479 == -805306333 )
        {
          v479 = -2147024774;
          goto LABEL_734;
        }
        v656 = v870;
        v651 = v645;
        v654 = (void *)v806;
        v655 = v428;
        v652 = *(void **)v824;
        v543 = (void *)v806;
        v869 = v870;
        v653 = v427;
        v807 = *(LPVOID *)v824;
        if ( v479 >= 0 )
        {
LABEL_736:
          v838 = 0LL;
          v813[0] = 0;
          ullAddend = (ULONGLONG)v651;
          if ( v647 < 4 )
          {
            v869 = v656;
            v428 = v655;
            v427 = v653;
LABEL_739:
            v543 = v654;
LABEL_741:
            v479 = -805306306;
            v809 = v651;
            v807 = v652;
            goto LABEL_636;
          }
          puResult[0] = *v651;
          v657 = RtlULongLongAdd((ULONGLONG)v651, 4uLL, &ullAddend);
          v428 = (void *)v868;
          v658 = v657;
          v543 = v659;
          v427 = lpMem;
          v869 = v870;
          v809 = v660;
          v819 = v868;
          v816 = (ULONGLONG)lpMem;
          v815 = v659;
          v807 = v661;
          if ( v657 < 0 )
          {
            goto LABEL_794;
          }
          v662 = RtlUIntAdd(0, 4u, v813);
          v663 = v870;
          v819 = (ULONGLONG)v428;
          v809 = v651;
          v658 = v662;
          v869 = v870;
          v816 = (ULONGLONG)v427;
          v815 = v543;
          v807 = v652;
          if ( v662 < 0 )
          {
            goto LABEL_794;
          }
          if ( uAugend[0] - v813[0] < puResult[0] )
          {
            goto LABEL_760;
          }
          pcchLength = ullAddend;
          v832 = puResult[0];
          v658 = RtlULongLongAdd(ullAddend, puResult[0], &ullAddend);
          v809 = v664;
          v543 = v665;
          v869 = v870;
          v819 = (ULONGLONG)v428;
          v816 = (ULONGLONG)v427;
          v815 = v665;
          v807 = v666;
          if ( v658 < 0 )
          {
            goto LABEL_794;
          }
          v667 = RtlUIntAdd(v813[0], puResult[0], v813);
          v668 = v870;
          v819 = (ULONGLONG)v428;
          v809 = v651;
          v658 = v667;
          v869 = v870;
          v816 = (ULONGLONG)v427;
          v815 = v543;
          v807 = v652;
          if ( v667 < 0 )
          {
            goto LABEL_794;
          }
          if ( uAugend[0] - v813[0] >= 4 )
          {
            uAddend[0] = *(_DWORD *)ullAddend;
            v658 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
            v809 = v669;
            v869 = v870;
            v819 = (ULONGLONG)v428;
            v816 = (ULONGLONG)v427;
            v815 = v543;
            v807 = v670;
            if ( v658 < 0 )
            {
              goto LABEL_794;
            }
            v671 = RtlUIntAdd(v813[0], 4u, v813);
            v663 = v870;
            v819 = (ULONGLONG)v428;
            v809 = v651;
            v658 = v671;
            v869 = v870;
            v816 = (ULONGLONG)v427;
            v815 = v543;
            v807 = v652;
            if ( v671 < 0 )
            {
              goto LABEL_794;
            }
            if ( uAugend[0] - v813[0] < uAddend[0] )
            {
              goto LABEL_760;
            }
            Size = ullAddend;
            v827 = uAddend[0];
            v658 = RtlULongLongAdd(ullAddend, uAddend[0], &ullAddend);
            v809 = v672;
            v543 = v673;
            v869 = v870;
            v819 = (ULONGLONG)v428;
            v816 = (ULONGLONG)v427;
            v815 = v673;
            v807 = v674;
            if ( v658 < 0 )
            {
              goto LABEL_794;
            }
            v675 = RtlUIntAdd(v813[0], uAddend[0], v813);
            v668 = v870;
            v819 = (ULONGLONG)v428;
            v809 = v651;
            v658 = v675;
            v869 = v870;
            v816 = (ULONGLONG)v427;
            v815 = v543;
            v807 = v652;
            if ( v675 < 0 )
            {
              goto LABEL_794;
            }
            if ( uAugend[0] - v813[0] >= 4 )
            {
              v817[0] = *(_DWORD *)ullAddend;
              v658 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
              v809 = v676;
              v869 = v870;
              v819 = (ULONGLONG)v428;
              v816 = (ULONGLONG)v427;
              v815 = v543;
              v807 = v677;
              if ( v658 < 0 )
              {
                goto LABEL_794;
              }
              v678 = RtlUIntAdd(v813[0], 4u, v813);
              v663 = v870;
              v819 = (ULONGLONG)v428;
              v809 = v651;
              v658 = v678;
              v869 = v870;
              v816 = (ULONGLONG)v427;
              v815 = v543;
              v807 = v652;
              if ( v678 < 0 )
              {
                goto LABEL_794;
              }
              if ( uAugend[0] - v813[0] >= v817[0] )
              {
                v679 = RtlUIntAdd(v813[0], v817[0], v813);
                v816 = (ULONGLONG)v427;
                v543 = v654;
                v809 = v651;
                v658 = v679;
                v869 = v870;
                v819 = (ULONGLONG)v428;
                v815 = v654;
                v807 = v652;
                if ( v679 < 0 )
                {
                  goto LABEL_794;
                }
                if ( uAugend[0] != v813[0] )
                {
                  v869 = v870;
                  goto LABEL_739;
                }
                if ( v817[0] + uAddend[0] + puResult[0] + 12LL != uAugend[0] )
                {
                  v869 = v870;
                  goto LABEL_739;
                }
                v680 = GetProcessHeap();
                v681 = HeapAlloc(v680, 8u, 0x30uLL);
                v810 = v681;
                v682 = (void *)dwBytes;
                v809 = (LPVOID)dwBytes;
                if ( !v681 )
                {
                  v479 = -805306345;
                  goto LABEL_734;
                }
                v658 = 0;
                v543 = (void *)v806;
                v683 = *(void **)v824;
                v684 = v870;
                v815 = (LPVOID)v806;
                v807 = *(LPVOID *)v824;
                v816 = (ULONGLONG)v427;
                v819 = (ULONGLONG)v428;
                v869 = v870;
                if ( pcchLength )
                {
                  *v681 = puResult[0];
                  v685 = GetProcessHeap();
                  v686 = HeapAlloc(v685, 8u, v832);
                  if ( !v686 )
                  {
                    v809 = (LPVOID)dwBytes;
                    v869 = v870;
                    v807 = *(LPVOID *)v824;
                    v819 = (ULONGLONG)v428;
                    v816 = (ULONGLONG)v427;
                    v815 = v543;
LABEL_766:
                    v658 = -1073741801;
                    v687 = v810;
                    v832 = *((_QWORD *)v810 + 1);
                    if ( v832 )
                    {
                      v688 = GetProcessHeap();
                      HeapFree(v688, 0, (LPVOID)v832);
                      v687 = v810;
                      *((_QWORD *)v810 + 1) = 0LL;
                    }
                    v832 = v687[3];
                    if ( v832 )
                    {
                      v689 = GetProcessHeap();
                      HeapFree(v689, 0, (LPVOID)v832);
                      v687 = v810;
                      *((_QWORD *)v810 + 3) = 0LL;
                    }
                    v832 = v687[5];
                    if ( v832 )
                    {
                      v690 = GetProcessHeap();
                      HeapFree(v690, 0, (LPVOID)v832);
                      *((_QWORD *)v810 + 5) = 0LL;
                    }
                    v691 = GetProcessHeap();
                    HeapFree(v691, 0, v810);
                    v692 = 0LL;
                    goto LABEL_784;
                  }
                  *((_QWORD *)v810 + 1) = v686;
                  memcpy_0(v686, (const void *)pcchLength, v832);
                  v681 = v810;
                }
                else
                {
                  *v681 = 0;
                  *((_QWORD *)v681 + 1) = 0LL;
                  v809 = v682;
                  v869 = v684;
                  v819 = (ULONGLONG)v428;
                  v816 = (ULONGLONG)v427;
                  v815 = v543;
                  v807 = v683;
                }
                v810 = v681;
                if ( Size )
                {
                  v681[4] = uAddend[0];
                  v693 = GetProcessHeap();
                  v694 = HeapAlloc(v693, 8u, v827);
                  if ( !v694 )
                  {
                    goto LABEL_766;
                  }
                  *((_QWORD *)v810 + 3) = v694;
                  v658 = 0;
                  memcpy_0(v694, (const void *)Size, v827);
                  v681 = v810;
                  v819 = (ULONGLONG)v428;
                  v816 = (ULONGLONG)v427;
                  v815 = v543;
                }
                else
                {
                  v681[4] = 0;
                  *((_QWORD *)v681 + 3) = 0LL;
                }
                if ( ullAddend )
                {
                  v695 = v817[0];
                  v681[8] = v817[0];
                  v696 = v695;
                  v832 = v695;
                  v697 = GetProcessHeap();
                  v698 = HeapAlloc(v697, 8u, v696);
                  if ( !v698 )
                  {
                    goto LABEL_766;
                  }
                  *((_QWORD *)v810 + 5) = v698;
                  v658 = 0;
                  memcpy_0(v698, (const void *)ullAddend, v832);
                  v681 = v810;
                  v819 = (ULONGLONG)v428;
                  v816 = (ULONGLONG)v427;
                  v815 = v543;
                }
                else
                {
                  v681[8] = 0;
                  *((_QWORD *)v681 + 5) = 0LL;
                }
                v692 = v681;
                v838 = (ULONGLONG)v681;
LABEL_784:
                v830 = (ULONGLONG)v807;
                pcchLength = (size_t)v869;
                v832 = (ULONGLONG)v809;
                Src = v543;
                v822 = v658;
                if ( v658 >= 0 )
                {
                  v699 = v692;
                  v823 = v692;
                  goto LABEL_795;
                }
                v699 = 0LL;
                v809 = (LPVOID)v832;
                v815 = v543;
                v823 = 0LL;
                v819 = (ULONGLONG)v428;
                v816 = (ULONGLONG)v427;
                if ( !v692 )
                {
LABEL_795:
                  v479 = v658 | 0x10000000;
                  if ( v479 < 0 )
                  {
                    goto LABEL_636;
                  }
                  if ( !v699 || (v827 = *((_QWORD *)v699 + 1)) == 0 || !*v699 )
                  {
                    v479 = -805306355;
                    goto LABEL_636;
                  }
                  v810 = (LPVOID)(*v699 - 8LL);
                  v708 = (char)v810;
                  v709 = DirectUI::HAlloc((DirectUI *)v810);
                  pcchLength = (size_t)v709;
                  if ( !v709 )
                  {
                    goto LABEL_823;
                  }
                  v710 = v827;
                  v711 = (ULONGLONG)v709;
                  v712 = v823;
                  v713 = 0;
                  Size = (SIZE_T)v709;
                  v818 = 0;
                  v832 = v708 & 7;
                  v868 = 0x7F1137FAB69605ELL;
                  dwBytes = v827;
                  uAugend[0] = 0;
                  if ( (v708 & 7) != 0 )
                  {
                    v714 = 0;
                    v715 = (unsigned __int8 *)dwBytes;
                    do
                    {
                      v716 = *v715++;
                      if ( (unsigned int)v4 >= 4 )
                      {
                        v717 = uAugend[0];
                        v714 |= v716 << v837;
                      }
                      else
                      {
                        v717 = (v716 << (v837 - 32)) | uAugend[0];
                        uAugend[0] = v717;
                      }
                      v837 -= 8;
                      ++v4;
                    }
                    while ( v4 < (int)v832 );
                    v841 = v714;
                    v718 = v714;
                    dwBytes = (ULONGLONG)v715;
                    v8 = v805[0];
                    v719 = v717 ^ 0x92F65A5;
                    v720 = v718 ^ 0x699A899C;
                    LOBYTE(v4) = 0;
                    v721 = v832;
                    v722 = 0;
                    v723 = v717 ^ 0x92F65A5;
                    v724 = (_BYTE *)Size;
                    v725 = v720;
                    v819 = (ULONGLONG)v428;
                    v816 = (ULONGLONG)v427;
                    v815 = v543;
                    do
                    {
                      v832 = (ULONGLONG)(v724 + 1);
                      if ( v722 >= 4 )
                      {
                        v725 = __ROL4__(v725, 8);
                        v726 = v725;
                      }
                      else
                      {
                        v723 = __ROL4__(v723, 8);
                        v726 = v723;
                      }
                      *v724 = v726;
                      ++v722;
                      v724 = (_BYTE *)v832;
                    }
                    while ( v722 < (int)v721 );
                    v713 = v818;
                    v711 = v832;
                    v712 = v823;
                    if ( v721 > 4 )
                    {
                      v727 = v720 >> (8 * (8 - v721)) << (8 * (8 - v721));
LABEL_814:
                      v710 = dwBytes;
                      goto LABEL_815;
                    }
                    v727 = 0;
                    if ( v721 >= 4 )
                    {
                      goto LABEL_814;
                    }
                    v710 = dwBytes;
                    v719 = v719 >> (8 * (4 - v721)) << (8 * (4 - v721));
                  }
                  else
                  {
                    v727 = 0;
                    v719 = 0;
                  }
LABEL_815:
                  v832 = (unsigned __int64)v810 >> 3;
                  if ( (unsigned __int64)v810 >> 3 )
                  {
                    v728 = (_BYTE *)(v711 + 7);
                    v729 = uAugend[0];
                    v730 = (unsigned __int8 *)(v710 + 2);
                    v731 = v832;
                    v732 = HIDWORD(v868);
                    v733 = HIDWORD(v868) ^ 0xAB69605E;
                    LODWORD(ullAddend) = WORD2(v868);
                    v734 = WORD2(v868);
                    v824[0] = WORD1(v868);
                    v817[0] = 24670;
                    do
                    {
                      v735 = *(v730 - 1) | (*(v730 - 2) << 8);
                      v736 = v730[2] << 8;
                      v737 = *v730;
                      v730 += 8;
                      v738 = *(v730 - 7) | ((v737 | (v735 << 8)) << 8);
                      v739 = v738 ^ v719;
                      v740 = *(v730 - 3) | ((*(v730 - 4) | ((*(v730 - 5) | v736) << 8)) << 8);
                      v741 = v739 ^ v733 ^ v740 ^ v727;
                      v742 = (__ROL4__(v741, 10) + v734 * __ROL4__(v741 + 1419157410, 5)) ^ v739;
                      v743 = (WORD1(v868) * __ROR4__(v732 + v742, 9) - __ROL4__(v742, 2)) ^ v741;
                      v744 = (v817[0] * (v743 - v734) - (v743 >> 13)) ^ v742;
                      v745 = (HIWORD(v868) * __ROL4__(v744 ^ WORD1(v868), 6) - __ROL4__(v744, 2)) ^ v743;
                      v746 = (v732 - (v745 ^ 0xAB69605E)) ^ v744;
                      v747 = (v824[0] * (v746 ^ v734)) ^ __ROR4__(v746, 6) ^ v745;
                      v748 = (__ROL4__(v747, 2) + v817[0] * __ROR4__(v732 + v747, 15)) ^ v746;
                      v749 = (HIWORD(v868) * __ROR4__(v748 + 1419157410, 14) - __ROL4__(v748, 8)) ^ v747;
                      v750 = __ROR4__(v749, 10) ^ (v734 * __ROR4__(v749 ^ 0xAB69605E, 12)) ^ v748;
                      v751 = (v750 >> 10) ^ (WORD1(v868) * (v750 ^ HIWORD(v868))) ^ v749;
                      v752 = (HIWORD(v868) * (v817[0] + __ROR4__(~v751, 5))) ^ v750;
                      v753 = (v752 - HIWORD(v868)) ^ 0xAB69605E ^ v751;
                      v754 = ((v753 >> 2) + v734 * __ROL4__(v753 ^ HIWORD(v868), 2)) ^ v752;
                      v755 = (__ROL4__(v754, 7) + WORD1(v868) * __ROR4__(v754 - v732, 6)) ^ v753;
                      v756 = (v817[0] * (v755 ^ v734) + __ROR4__(v755, 9)) ^ v754;
                      v757 = (__ROL4__(v756, 7) + HIWORD(v868) * __ROL4__(v756 ^ WORD1(v868), 5)) ^ v755;
                      v758 = v757 ^ v733 ^ v756;
                      v759 = (v734 * (__ROR4__(v758, 3) - WORD1(v868))) ^ v757;
                      v760 = (v817[0] * __ROR4__(v759 - v732, 1) - __ROR4__(v759, 6)) ^ v758;
                      v761 = (__ROL4__(v760, 14) + HIWORD(v868) * __ROL4__(v760 - 1419157410, 3)) ^ v759;
                      v762 = (v734 * __ROL4__(v761 - 1419157410, 15) - __ROR4__(v761, 14)) ^ v760;
                      v763 = (v762 >> 3) ^ (WORD1(v868) * (v762 ^ v817[0])) ^ v761;
                      v764 = v763 ^ v732;
                      v765 = v763;
                      v766 = v841 ^ v763;
                      v841 = v740;
                      v767 = v729 ^ __ROL4__(v765, 2) ^ (v817[0] * __ROL4__(v764, 4));
                      v729 = v738;
                      v768 = v767 ^ v762;
                      *(v728 - 4) = v768;
                      *v728 = v766;
                      v728 += 8;
                      v769 = __ROR4__(v768, 8);
                      *(v728 - 13) = v769;
                      v770 = __ROR4__(v766, 8);
                      *(v728 - 9) = v770;
                      v771 = __ROR4__(v769, 8);
                      *(v728 - 14) = v771;
                      v772 = __ROR4__(v770, 8);
                      *(v728 - 10) = v772;
                      v773 = __ROR4__(v771, 8);
                      v774 = __ROR4__(v772, 8);
                      *(v728 - 15) = v773;
                      *(v728 - 11) = v774;
                      v727 = __ROR4__(v774, 8);
                      v719 = __ROR4__(v773, 8);
                      --v731;
                    }
                    while ( v731 );
                    v713 = v818;
                    LOBYTE(v4) = 0;
                    v8 = v805[0];
                    v427 = (void *)v816;
                    v428 = (void *)v819;
                    v543 = v815;
                    v712 = v823;
                  }
                  v775 = 0LL;
                  v776 = (void *)pcchLength;
                  if ( v810 )
                  {
                    do
                    {
                      v713 ^= *(_BYTE *)(v775 + pcchLength);
                      ++v775;
                    }
                    while ( v775 < (unsigned __int64)v810 );
                  }
                  v777 = v712;
                  v778 = v869;
                  v868 = (ULONGLONG)v807;
                  Src = v869;
                  v779 = v809;
                  v870 = (unsigned __int8 *)v543;
                  v832 = (ULONGLONG)v809;
                  v823 = v712;
                  if ( v713 != *(_QWORD *)((char *)v810 + v827) )
                  {
                    DirectUI::HFree((DirectUI *)pcchLength, (void *)v827);
LABEL_823:
                    v479 = -805306367;
                    v831 = 0LL;
                    goto LABEL_636;
                  }
                  v817[0] = 0;
                  v816 = pcchLength;
                  if ( (unsigned int)v810 < 4 )
                  {
                    goto LABEL_830;
                  }
                  v824[0] = *(_DWORD *)pcchLength;
                  v780 = RtlULongLongAdd(pcchLength, 4uLL, &v816);
                  v807 = (LPVOID)v868;
                  v831 = v781;
                  v823 = v782;
                  v809 = v779;
                  v869 = Src;
                  if ( v780 < 0 )
                  {
                    goto LABEL_871;
                  }
                  v780 = RtlUIntAdd(0, 4u, v817);
                  v831 = v776;
                  v807 = (LPVOID)v868;
                  v823 = v777;
                  v809 = v779;
                  v869 = v783;
                  if ( v780 < 0 )
                  {
                    goto LABEL_871;
                  }
                  if ( (unsigned int)v810 - v817[0] < 4 )
                  {
                    v809 = v779;
                    v869 = v783;
                    goto LABEL_832;
                  }
                  v837 = *(_DWORD *)v816;
                  v780 = RtlULongLongAdd(v816, 4uLL, &v816);
                  v831 = v784;
                  v807 = (LPVOID)v868;
                  v823 = v785;
                  v809 = v779;
                  v869 = v786;
                  if ( v780 < 0 )
                  {
                    goto LABEL_871;
                  }
                  v780 = RtlUIntAdd(v817[0], 4u, v817);
                  v831 = v776;
                  v807 = (LPVOID)v868;
                  v823 = v777;
                  v809 = v779;
                  v869 = v787;
                  if ( v780 < 0 )
                  {
                    goto LABEL_871;
                  }
                  if ( (int)v810 - v817[0] < v837 )
                  {
                    v809 = v779;
                    v869 = v787;
                    goto LABEL_832;
                  }
                  v788 = RtlUIntAdd(v817[0], v837, v817);
                  v543 = v870;
                  v780 = v788;
                  v778 = v789;
                  v807 = (LPVOID)v868;
                  v831 = v776;
                  v823 = v777;
                  v809 = v779;
                  v869 = v789;
                  if ( v788 < 0 )
                  {
                    goto LABEL_871;
                  }
                  v819 = v837;
                  if ( (unsigned __int64)v776 + (unsigned int)v810 < v837 + v816
                    || (unsigned __int64)v776 + (unsigned int)v810 - v816 - v837 >= 8 )
                  {
                    v543 = v870;
                    v809 = v779;
LABEL_830:
                    v869 = v778;
LABEL_832:
                    v780 = STATUS_DATA_ERROR;
                    v807 = (LPVOID)v868;
                    v823 = v777;
                    v831 = v776;
LABEL_871:
                    v479 = v780 | 0x10000000;
                    goto LABEL_636;
                  }
                  v790 = 0LL;
                  v543 = v870;
                  v780 = 0;
                  v807 = (LPVOID)v868;
                  pcchLength = 0LL;
                  puResult[0] = 0;
                  v831 = v776;
                  v823 = v777;
                  v809 = v779;
                  v869 = v789;
                  v815 = v870;
                  if ( v816 )
                  {
                    v830 = v816;
                    v780 = RtlULongLongAdd(v816, v819, &dwBytes);
                    v807 = (LPVOID)v868;
                    v831 = v791;
                    v823 = v792;
                    v809 = v779;
                    v869 = Src;
                    v815 = v543;
                    if ( v780 < 0 )
                    {
LABEL_870:
                      v543 = v815;
                      goto LABEL_871;
                    }
                    v793 = v830;
                    v794 = v868;
                    v831 = v791;
                    v823 = v792;
                    v809 = v779;
                    v869 = Src;
                    v815 = v543;
                    v807 = (LPVOID)v868;
                    if ( v830 < dwBytes )
                    {
                      v795 = v792;
                      v823 = v792;
                      v831 = v791;
                      v796 = (ULONGLONG)Src;
                      v809 = (LPVOID)v832;
                      v869 = Src;
                      v815 = v543;
                      v807 = (LPVOID)v868;
                      while ( 1 )
                      {
                        v838 = v794;
                        v806 = (ULONGLONG)v831;
                        Size = (SIZE_T)v543;
                        v868 = v796;
                        v780 = RtlULongLongAdd(v793, 4uLL, &v827);
                        if ( v780 < 0 )
                        {
                          break;
                        }
                        if ( v827 > dwBytes )
                        {
                          goto LABEL_855;
                        }
                        v780 = RtlUIntAdd(4u, *v797, (UINT *)&ullAddend);
                        if ( v780 < 0 )
                        {
                          goto LABEL_871;
                        }
                        v780 = RtlULongLongAdd(v830, (unsigned int)ullAddend, (ULONGLONG *)&lpMem);
                        v869 = v800;
                        v807 = (LPVOID)v838;
                        v831 = v798;
                        v823 = v795;
                        v809 = v799;
                        v815 = (LPVOID)Size;
                        if ( v780 < 0 )
                        {
                          break;
                        }
                        v793 = (ULONGLONG)lpMem;
                        v543 = (void *)Size;
                        v801 = dwBytes;
                        v830 = (ULONGLONG)lpMem;
                        v831 = v798;
                        v823 = v795;
                        v809 = v799;
                        v807 = (LPVOID)v838;
                        if ( (unsigned __int64)lpMem > dwBytes )
                        {
                          v780 = STATUS_INVALID_PARAMETER;
                          v869 = (LPVOID)v868;
                          goto LABEL_871;
                        }
                        ++puResult[0];
                        v794 = v838;
                        v796 = v868;
                        v869 = (LPVOID)v868;
                        v815 = (LPVOID)Size;
                        if ( (unsigned __int64)lpMem >= dwBytes )
                        {
                          v831 = (LPVOID)v806;
                          v869 = (LPVOID)v868;
                          v823 = v795;
                          v809 = v799;
                          v815 = (LPVOID)Size;
                          v807 = (LPVOID)v838;
                          goto LABEL_857;
                        }
                      }
LABEL_867:
                      if ( v780 >= 0 )
                      {
                        v543 = v815;
                        if ( v824[0] != LODWORD(v846[0]) )
                        {
                          v780 = STATUS_DATA_ERROR;
                        }
                        goto LABEL_871;
                      }
                      goto LABEL_870;
                    }
                    v801 = dwBytes;
LABEL_857:
                    if ( v793 != v801 )
                    {
LABEL_855:
                      v780 = STATUS_INVALID_PARAMETER;
                      goto LABEL_871;
                    }
                    v790 = 0LL;
                  }
                  if ( v837 )
                  {
                    v802 = GetProcessHeap();
                    v803 = v819;
                    pcchLength = (size_t)HeapAlloc(v802, 8u, v819);
                    v790 = (void *)pcchLength;
                    if ( !pcchLength )
                    {
                      v780 = STATUS_NO_MEMORY;
                      goto LABEL_871;
                    }
                    v780 = 0;
                  }
                  else
                  {
                    v803 = v819;
                  }
                  if ( v816 )
                  {
                    memcpy_0(v790, (const void *)v816, v803);
                    v790 = (void *)pcchLength;
                  }
                  LODWORD(v846[0]) = puResult[0];
                  v846[1] = (ULONGLONG)v790;
                  goto LABEL_867;
                }
                v700 = (_QWORD *)v838;
                v701 = *(void **)(v838 + 8);
                if ( v701 )
                {
                  v702 = GetProcessHeap();
                  HeapFree(v702, 0, v701);
                  v700[1] = 0LL;
                }
                v703 = (void *)v700[3];
                if ( v703 )
                {
                  v704 = GetProcessHeap();
                  HeapFree(v704, 0, v703);
                  v700[3] = 0LL;
                }
                v705 = (void *)v700[5];
                if ( v705 )
                {
                  v706 = GetProcessHeap();
                  HeapFree(v706, 0, v705);
                  v700[5] = 0LL;
                }
                v707 = GetProcessHeap();
                HeapFree(v707, 0, v700);
                v543 = Src;
                v658 = v822;
                v809 = (LPVOID)v832;
                v869 = (LPVOID)pcchLength;
                v807 = (LPVOID)v830;
                v823 = 0LL;
                v819 = (ULONGLONG)v428;
                v816 = (ULONGLONG)v427;
                v815 = Src;
LABEL_794:
                v699 = 0LL;
                goto LABEL_795;
              }
LABEL_760:
              v869 = v663;
              goto LABEL_739;
            }
          }
          v869 = v668;
          goto LABEL_741;
        }
LABEL_636:
        if ( !v543 )
        {
          goto LABEL_638;
        }
        goto LABEL_637;
      }
      goto LABEL_634;
    }
LABEL_675:
    *(_QWORD *)v834 = 0LL;
    v618 = (void *)v835;
    if ( v835 )
    {
      v619 = GetProcessHeap();
      HeapFree(v619, 0, v618);
      v835 = 0LL;
    }
    v846[0] = 0LL;
    v620 = (void *)v846[1];
    if ( v846[1] )
    {
      v621 = GetProcessHeap();
      HeapFree(v621, 0, v620);
      v846[1] = 0LL;
    }
    if ( v427 )
    {
      v622 = GetProcessHeap();
      HeapFree(v622, 0, v427);
    }
    if ( v428 )
    {
      v623 = GetProcessHeap();
      HeapFree(v623, 0, v428);
    }
    goto LABEL_683;
  }
  v5 = v847;
LABEL_874:
  v624 = ullAddend;
LABEL_875:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v830);
  if ( v8 < 0 )
  {
    switch ( v8 )
    {
      case -805306316:
        v839 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v839 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v839 = -1073418200;
        goto LABEL_5;
    }
    v839 = v8;
    if ( v8 != -2147024774 )
    {
      goto LABEL_5;
    }
    goto LABEL_9;
  }
  if ( v624 != 4 )
  {
LABEL_9:
    v839 = -1073418210;
    goto LABEL_5;
  }
  v5 = *v852;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v852);
  if ( v839 < 0 || v5 )
  {
    LOBYTE(v4) = 1;
  }
  return v4;
}
