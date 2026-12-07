/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  ULONGLONG v1; // r14
  void *v2; // rbx
  int v3; // r15d
  int v4; // ebx
  __int64 v5; // r8
  int *v6; // r9
  void *v8; // r12
  void *v9; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
  void *v14; // r11
  NTSTATUS v15; // eax
  UINT v16; // r9d
  void *v17; // r11
  NTSTATUS v18; // eax
  UINT v19; // r9d
  int v20; // r10d
  NTSTATUS v21; // eax
  UINT v22; // r9d
  int v23; // r10d
  NTSTATUS v24; // eax
  size_t v25; // rdx
  int v26; // r10d
  NTSTATUS v27; // eax
  UINT v28; // r9d
  NTSTATUS v29; // eax
  UINT v30; // r9d
  int v31; // r10d
  NTSTATUS v32; // eax
  int v33; // r10d
  UINT v34; // esi
  HANDLE v35; // rax
  void *v36; // rax
  void *v37; // rsi
  UINT v38; // r10d
  _DWORD *v39; // rax
  UINT v40; // r11d
  NTSTATUS v41; // eax
  UINT v42; // r11d
  UINT *v43; // rax
  UINT v44; // r9d
  UINT v45; // r11d
  unsigned int v46; // r10d
  NTSTATUS v47; // eax
  UINT v48; // r11d
  UINT *v49; // r10
  ULONGLONG v50; // r10
  UINT v51; // r11d
  unsigned int v52; // r9d
  unsigned int *v53; // r10
  NTSTATUS v54; // eax
  size_t v55; // rdx
  UINT v56; // r11d
  UINT *v57; // r9
  ULONGLONG v58; // r9
  UINT v59; // r11d
  _DWORD *v60; // r9
  _QWORD *v61; // rax
  ULONGLONG v62; // rcx
  UINT v63; // r11d
  NTSTATUS v64; // eax
  UINT *v65; // r9
  ULONGLONG v66; // r9
  _DWORD *v67; // r9
  __int64 v68; // r10
  void *v69; // rcx
  NTSTATUS v70; // eax
  UINT v71; // r11d
  UINT *v72; // r9
  ULONGLONG v73; // r9
  UINT v74; // r11d
  _DWORD *v75; // r9
  _DWORD *v76; // rax
  UINT v77; // r11d
  UINT *v78; // r9
  ULONGLONG v79; // r9
  UINT v80; // r11d
  UINT *v81; // r9
  _DWORD *v82; // rax
  UINT v83; // ecx
  UINT v84; // r9d
  UINT v85; // r11d
  UINT v86; // r11d
  UINT v87; // r11d
  UINT v88; // r11d
  UINT v89; // r9d
  UINT v90; // r9d
  UINT v91; // r10d
  NTSTATUS v92; // r15d
  UINT v93; // ecx
  UINT v94; // esi
  HANDLE v95; // rax
  size_t v96; // r9
  void *v97; // r9
  ULONGLONG v98; // rcx
  char *v99; // r9
  void *v100; // r10
  HANDLE v101; // rax
  unsigned __int8 *v102; // r15
  unsigned __int8 v103; // al
  unsigned __int64 v104; // rcx
  int v105; // r11d
  unsigned __int8 *v106; // r9
  UINT v107; // r10d
  int v108; // r8d
  UINT v109; // r11d
  char v110; // bl
  UINT v111; // ecx
  _BYTE *v112; // rdx
  unsigned int v113; // r11d
  int v114; // r15d
  UINT v115; // ecx
  unsigned int v116; // edi
  char v117; // r14
  unsigned __int8 *v118; // r12
  size_t v119; // rdi
  _BYTE *v120; // r13
  UINT v121; // r15d
  UINT v122; // r14d
  int v123; // esi
  int v124; // r9d
  int v125; // r8d
  int v126; // ecx
  int v127; // r9d
  int v128; // r8d
  int v129; // r11d
  int v130; // r10d
  int v131; // edx
  int v132; // r10d
  int v133; // r11d
  int v134; // r10d
  int v135; // r11d
  unsigned int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  unsigned int v143; // r11d
  unsigned int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  unsigned int v153; // r11d
  int v154; // r10d
  unsigned int v155; // ecx
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  int v162; // r10d
  int v163; // r11d
  HANDLE v164; // rax
  _DWORD *v165; // rax
  int v166; // r15d
  HANDLE v167; // rax
  LPVOID v168; // rdx
  void *v169; // rax
  ULONGLONG v170; // rax
  void *v171; // rcx
  ULONGLONG v172; // r15
  HANDLE v173; // rax
  LPVOID v174; // rax
  _OWORD *v175; // rcx
  HANDLE v176; // rax
  LPVOID v177; // rax
  ULONGLONG v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  void *v183; // rdx
  HANDLE v184; // rax
  _QWORD *v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  UINT *v190; // r10
  void *v191; // r9
  UINT v192; // eax
  UINT v193; // edx
  UINT v194; // r11d
  NTSTATUS v195; // r15d
  __int64 v196; // r10
  UINT v197; // r11d
  __int64 v198; // r10
  UINT v199; // esi
  HANDLE v200; // rax
  _DWORD *v201; // rax
  HANDLE v202; // rax
  _QWORD *v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  _QWORD *v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  NTSTATUS v216; // eax
  const void **v217; // r9
  ULONGLONG v218; // rcx
  _DWORD *v219; // r9
  ULONGLONG v220; // rcx
  __int64 v221; // r9
  ULONGLONG v222; // r10
  void *v223; // r11
  _DWORD *v224; // r9
  ULONGLONG v225; // rcx
  __int64 v226; // r9
  ULONGLONG v227; // r10
  void *v228; // r11
  UINT v229; // eax
  HANDLE v230; // rax
  NTSTATUS v231; // eax
  UINT v232; // ecx
  void *v233; // r10
  void *v234; // r11
  UINT v235; // eax
  void *v236; // r10
  void *v237; // r11
  _DWORD *v238; // rcx
  _DWORD *v239; // rcx
  UINT v240; // ecx
  ULONGLONG v241; // r10
  ULONGLONG v242; // r11
  UINT v243; // eax
  ULONGLONG v244; // r15
  UINT v245; // esi
  HANDLE v246; // rax
  UINT *v247; // rax
  UINT *v248; // rsi
  UINT v249; // r12d
  signed int v250; // eax
  FARPROC v251; // rax
  signed int v252; // eax
  int v253; // eax
  UINT *v254; // r10
  void *v255; // r11
  void *v256; // r8
  LPVOID v257; // rcx
  unsigned __int8 *v258; // rdx
  void *v259; // rax
  NTSTATUS v260; // eax
  NTSTATUS v261; // r15d
  void *v262; // r10
  void *v263; // r11
  void *v264; // rcx
  void *v265; // r10
  void *v266; // r11
  void *v267; // r10
  void *v268; // r11
  void *v269; // r10
  void *v270; // r11
  void *v271; // r10
  void *v272; // r11
  HANDLE v273; // rax
  _QWORD *v274; // r8
  void *v275; // rcx
  void *v276; // rdx
  HANDLE v277; // rax
  void *v278; // rcx
  void *v279; // rax
  HANDLE v280; // rax
  void *v281; // rcx
  size_t v282; // rax
  unsigned int v283; // r15d
  HANDLE v284; // rax
  void *v285; // rcx
  _QWORD *v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  unsigned int *v291; // rax
  unsigned int *v292; // r10
  _QWORD *v293; // rsi
  void *v294; // r15
  HANDLE v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  HANDLE v300; // rax
  char v301; // r15
  LPVOID v302; // rax
  unsigned __int64 v303; // rdx
  SIZE_T v304; // r8
  ULONGLONG v305; // rcx
  unsigned __int8 *v306; // rbx
  UINT v307; // ecx
  UINT v308; // ecx
  int v309; // r15d
  unsigned int v310; // r15d
  UINT v311; // ecx
  _BYTE *v312; // r8
  unsigned int v313; // edi
  unsigned int v314; // eax
  int v315; // r9d
  ULONGLONG v316; // r11
  char v317; // r10
  UINT v318; // r10d
  UINT v319; // r11d
  _BYTE *v320; // r13
  UINT v321; // ebx
  unsigned __int8 *v322; // r12
  int v323; // r14d
  size_t v324; // rdx
  unsigned int v325; // esi
  int v326; // r9d
  int v327; // r8d
  int v328; // eax
  int v329; // r9d
  int v330; // r15d
  int v331; // r8d
  int v332; // r10d
  UINT v333; // r15d
  unsigned int v334; // r10d
  UINT v335; // r15d
  int v336; // r10d
  unsigned int v337; // r15d
  UINT v338; // r10d
  UINT v339; // r15d
  int v340; // r10d
  UINT v341; // r15d
  int v342; // r10d
  UINT v343; // r15d
  unsigned int v344; // r10d
  UINT v345; // r15d
  int v346; // r10d
  UINT v347; // r15d
  int v348; // r10d
  int v349; // r15d
  UINT v350; // r10d
  UINT v351; // r15d
  int v352; // r10d
  UINT v353; // r15d
  UINT v354; // r10d
  int v355; // ecx
  UINT v356; // eax
  int v357; // r10d
  UINT v358; // ecx
  int v359; // r15d
  int v360; // r15d
  int v361; // r10d
  int v362; // r15d
  int v363; // r10d
  int v364; // r15d
  int v365; // r10d
  unsigned __int64 i; // rax
  NTSTATUS v367; // r15d
  void *v368; // r9
  void *v369; // r11
  void *v370; // r10
  void *v371; // r10
  void *v372; // r11
  void *v373; // r11
  void *v374; // r10
  void *v375; // r10
  void *v376; // r11
  void *v377; // rcx
  ULONGLONG v378; // rax
  void *v379; // r10
  UINT *v380; // r10
  ULONGLONG v381; // r10
  void *v382; // r11
  ULONGLONG v383; // rdx
  DirectUI *v384; // r8
  UINT v385; // edx
  HANDLE v386; // rax
  void *v387; // rcx
  int v388; // r9d
  ULONGLONG v389; // r11
  int *v390; // rax
  ULONGLONG v391; // rcx
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  ULONGLONG v395; // r11
  size_t *v396; // rax
  ULONGLONG v397; // rcx
  unsigned int v398; // r10d
  int v399; // r9d
  int v400; // r9d
  ULONGLONG v401; // r11
  UINT *v402; // rax
  ULONGLONG v403; // rcx
  unsigned int v404; // r10d
  int v405; // r9d
  int v406; // r9d
  ULONGLONG v407; // r11
  size_t v408; // rax
  ULONGLONG v409; // rcx
  unsigned int v410; // r10d
  int v411; // r9d
  int v412; // r9d
  int v413; // r11d
  UINT *v414; // rax
  _DWORD *v415; // rcx
  int v416; // r11d
  NTSTATUS v417; // eax
  int v418; // r11d
  UINT *v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  void *v426; // r12
  void *v427; // r13
  HANDLE v428; // rax
  _OWORD *v429; // rax
  HANDLE v430; // rax
  _QWORD *v431; // rax
  NTSTATUS v432; // eax
  void *v433; // r9
  NTSTATUS v434; // eax
  int v435; // r11d
  NTSTATUS v436; // eax
  int v437; // r11d
  NTSTATUS v438; // eax
  int v439; // r11d
  UINT v440; // esi
  HANDLE v441; // rax
  LPVOID v442; // rax
  UINT v443; // r10d
  UINT v444; // r11d
  _DWORD *v445; // rax
  UINT v446; // eax
  UINT *v447; // r10
  ULONGLONG v448; // r10
  UINT v449; // r9d
  unsigned int *v450; // r10
  unsigned int v451; // r11d
  UINT v452; // r9d
  UINT *v453; // r10
  ULONGLONG v454; // r10
  UINT v455; // r9d
  _DWORD *v456; // r10
  UINT v457; // r9d
  UINT *v458; // r10
  ULONGLONG v459; // r10
  UINT v460; // r9d
  _DWORD *v461; // r10
  _QWORD *v462; // rax
  size_t v463; // rcx
  UINT v464; // ecx
  UINT v465; // r9d
  NTSTATUS v466; // esi
  UINT v467; // r9d
  UINT v468; // ecx
  UINT v469; // esi
  HANDLE v470; // rax
  _DWORD *v471; // rax
  NTSTATUS v472; // eax
  size_t v473; // r9
  ULONGLONG v474; // rcx
  NTSTATUS v475; // eax
  size_t v476; // r9
  HANDLE v477; // rax
  int v478; // esi
  unsigned __int8 *v479; // rsi
  unsigned __int8 v480; // al
  unsigned __int64 v481; // rcx
  int v482; // r11d
  ULONGLONG v483; // rcx
  unsigned __int8 *v484; // r8
  UINT v485; // r10d
  int v486; // edx
  UINT v487; // ecx
  UINT v488; // r11d
  char v489; // di
  int v490; // r9d
  _BYTE *v491; // rsi
  unsigned int v492; // r11d
  unsigned int v493; // r9d
  UINT v494; // ecx
  int v495; // ebx
  char v496; // r14
  size_t v497; // rsi
  _BYTE *v498; // r13
  int v499; // r15d
  unsigned __int8 *v500; // r12
  ULONGLONG v501; // rdi
  UINT v502; // r14d
  UINT v503; // esi
  int v504; // r9d
  int v505; // r8d
  int v506; // ecx
  int v507; // r9d
  int v508; // r8d
  int v509; // r11d
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  unsigned int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  int v520; // r10d
  unsigned int v521; // r11d
  unsigned int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  UINT v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  unsigned int v531; // r11d
  int v532; // r10d
  unsigned int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  void *v542; // rbx
  HANDLE v543; // rax
  ULONGLONG v544; // rsi
  int v545; // esi
  void *v546; // rax
  HANDLE v547; // rax
  void *v548; // rax
  HANDLE v549; // rax
  _OWORD *v550; // rax
  HANDLE v551; // rax
  LPVOID v552; // rax
  ULONGLONG v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  ULONGLONG v558; // rdx
  HANDLE v559; // rax
  _QWORD *v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  UINT *v565; // r9
  UINT v566; // edx
  NTSTATUS v567; // esi
  UINT v568; // r10d
  __int64 v569; // r9
  UINT v570; // r10d
  __int64 v571; // r9
  UINT v572; // ebx
  HANDLE v573; // rax
  _DWORD *v574; // rax
  HANDLE v575; // rax
  _QWORD *v576; // rbx
  void *v577; // rdi
  HANDLE v578; // rax
  void *v579; // rdi
  HANDLE v580; // rax
  void *v581; // rdi
  HANDLE v582; // rax
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  _QWORD *v588; // rbx
  void *v589; // rdi
  HANDLE v590; // rax
  void *v591; // rdi
  HANDLE v592; // rax
  void *v593; // rdi
  HANDLE v594; // rax
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  _DWORD *v598; // rbx
  ULONGLONG v599; // rcx
  int *v600; // rax
  ULONGLONG v601; // r10
  unsigned int v602; // r9d
  int v603; // r11d
  void *v604; // rsi
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  NTSTATUS v610; // eax
  const void **v611; // r9
  ULONGLONG v612; // rcx
  _DWORD *v613; // r9
  ULONGLONG v614; // rcx
  NTSTATUS v615; // eax
  __int64 v616; // r9
  ULONGLONG v617; // r10
  _DWORD *v618; // r9
  ULONGLONG v619; // rcx
  NTSTATUS v620; // eax
  __int64 v621; // r9
  ULONGLONG v622; // r10
  HANDLE v623; // rax
  NTSTATUS v624; // eax
  UINT v625; // ecx
  void *v626; // r9
  void *v627; // r11
  UINT v628; // eax
  void *v629; // r9
  void *v630; // r11
  _DWORD *v631; // rcx
  int v632; // r11d
  _DWORD *v633; // rcx
  int v634; // r11d
  UINT v635; // ecx
  UINT v636; // r11d
  unsigned __int8 *v637; // r9
  __int64 v638; // r10
  __int64 v639; // rsi
  UINT v640; // ebx
  HANDLE v641; // rax
  UINT *v642; // rax
  UINT *v643; // rbx
  signed int v644; // eax
  UINT v645; // r8d
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v648; // eax
  UINT *v649; // r9
  void *v650; // r10
  void *v651; // rax
  void *v652; // r11
  void *v653; // rcx
  unsigned __int8 *v654; // rdx
  NTSTATUS v655; // eax
  signed int v656; // esi
  void *v657; // r11
  void *v658; // r9
  void *v659; // r10
  NTSTATUS v660; // eax
  unsigned __int8 *v661; // r8
  void *v662; // r9
  void *v663; // r11
  void *v664; // r10
  NTSTATUS v665; // eax
  unsigned __int8 *v666; // r8
  void *v667; // r9
  void *v668; // r10
  NTSTATUS v669; // eax
  void *v670; // r9
  void *v671; // r11
  void *v672; // r10
  NTSTATUS v673; // eax
  void *v674; // r9
  void *v675; // r10
  NTSTATUS v676; // eax
  NTSTATUS v677; // eax
  HANDLE v678; // rax
  _DWORD *v679; // rdx
  void *v680; // rax
  void *v681; // rcx
  unsigned __int8 *v682; // r11
  HANDLE v683; // rax
  void *v684; // rcx
  HANDLE v685; // rax
  void *v686; // rcx
  ULONGLONG v687; // rax
  unsigned int v688; // esi
  HANDLE v689; // rax
  void *v690; // rcx
  _QWORD *v691; // rax
  HANDLE v692; // rax
  HANDLE v693; // rax
  HANDLE v694; // rax
  HANDLE v695; // rax
  unsigned int *v696; // rcx
  unsigned int *v697; // r9
  _QWORD *v698; // rbx
  void *v699; // rsi
  HANDLE v700; // rax
  void *v701; // rsi
  HANDLE v702; // rax
  void *v703; // rsi
  HANDLE v704; // rax
  HANDLE v705; // rax
  char v706; // si
  DirectUI *v707; // rax
  DirectUI *v708; // r10
  size_t v709; // r9
  void *v710; // r11
  unsigned __int8 v711; // dl
  ULONGLONG v712; // rcx
  UINT v713; // r10d
  int v714; // r15d
  unsigned __int8 *v715; // rdi
  UINT v716; // ecx
  UINT v717; // ecx
  UINT v718; // esi
  int v719; // ecx
  unsigned int v720; // esi
  int v721; // ecx
  unsigned int v722; // edx
  int v723; // r9d
  unsigned int v724; // r8d
  _BYTE *v725; // rax
  char v726; // r11
  int v727; // ebx
  _BYTE *v728; // r12
  UINT v729; // edx
  unsigned __int8 *v730; // r15
  UINT v731; // r11d
  unsigned int v732; // r13d
  int v733; // r10d
  int v734; // r9d
  int v735; // eax
  int v736; // r10d
  int v737; // esi
  int v738; // r9d
  int v739; // r8d
  UINT v740; // esi
  unsigned int v741; // r8d
  UINT v742; // esi
  int v743; // r8d
  unsigned int v744; // esi
  int v745; // r8d
  UINT v746; // esi
  int v747; // r8d
  UINT v748; // esi
  int v749; // r8d
  UINT v750; // esi
  unsigned int v751; // edx
  UINT v752; // esi
  int v753; // edx
  UINT v754; // esi
  int v755; // edx
  unsigned int v756; // esi
  UINT v757; // edx
  UINT v758; // esi
  int v759; // edx
  UINT v760; // esi
  UINT v761; // eax
  int v762; // edx
  UINT v763; // ecx
  int v764; // esi
  int v765; // esi
  int v766; // edx
  int v767; // esi
  int v768; // edx
  int v769; // esi
  int v770; // edx
  unsigned __int64 v771; // rax
  void *v772; // rdi
  NTSTATUS v773; // esi
  void *v774; // r10
  void *v775; // r9
  void *v776; // r9
  void *v777; // r10
  void *v778; // r11
  void *v779; // r10
  void *v780; // r9
  void *v781; // r11
  NTSTATUS v782; // eax
  void *v783; // r11
  void *v784; // rcx
  void *v785; // r9
  void *v786; // r10
  ULONGLONG v787; // r11
  ULONGLONG v788; // rcx
  ULONGLONG v789; // r11
  void *v790; // rdi
  unsigned __int8 *v791; // r9
  UINT *v792; // rcx
  void *v793; // r10
  void *v794; // r11
  ULONGLONG v795; // rax
  HANDLE v796; // rax
  size_t v797; // rdi
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  UINT v799[2]; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v800; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v801; // [rsp+50h] [rbp-B8h]
  ULONGLONG ullAddend; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v803; // [rsp+60h] [rbp-A8h]
  LPVOID v804; // [rsp+68h] [rbp-A0h]
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  UINT uAugend[2]; // [rsp+78h] [rbp-90h] BYREF
  UINT v807[2]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG dwBytes; // [rsp+88h] [rbp-80h] BYREF
  UINT v809[2]; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v810; // [rsp+98h] [rbp-70h]
  ULONGLONG v811; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int8 v812; // [rsp+A8h] [rbp-60h]
  ULONGLONG v813; // [rsp+B0h] [rbp-58h]
  void *Src; // [rsp+B8h] [rbp-50h] BYREF
  UINT uAddend[2]; // [rsp+C0h] [rbp-48h] BYREF
  UINT v816; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v817; // [rsp+D0h] [rbp-38h]
  UINT v818[2]; // [rsp+D8h] [rbp-30h]
  size_t pcchLength; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG pullResult; // [rsp+E8h] [rbp-20h] BYREF
  size_t v821; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG v822; // [rsp+F8h] [rbp-10h] BYREF
  UINT v823[2]; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG ullAugend; // [rsp+108h] [rbp+0h]
  LPVOID v825; // [rsp+110h] [rbp+8h]
  ULONGLONG v826; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v827; // [rsp+120h] [rbp+18h] BYREF
  UINT v828[2]; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v829; // [rsp+130h] [rbp+28h]
  UINT v830; // [rsp+138h] [rbp+30h]
  SIZE_T Size; // [rsp+140h] [rbp+38h]
  ULONGLONG v832; // [rsp+148h] [rbp+40h] BYREF
  UINT v833; // [rsp+150h] [rbp+48h] BYREF
  int v834; // [rsp+154h] [rbp+4Ch]
  UINT v835; // [rsp+158h] [rbp+50h] BYREF
  ULONGLONG v836[2]; // [rsp+160h] [rbp+58h]
  UINT v837; // [rsp+170h] [rbp+68h] BYREF
  UINT v838; // [rsp+174h] [rbp+6Ch] BYREF
  ULONGLONG v839[2]; // [rsp+178h] [rbp+70h]
  UINT v840; // [rsp+188h] [rbp+80h] BYREF
  UINT v841; // [rsp+18Ch] [rbp+84h] BYREF
  UINT v842; // [rsp+190h] [rbp+88h]
  _DWORD *v843; // [rsp+198h] [rbp+90h] BYREF
  void *v844; // [rsp+1A0h] [rbp+98h]
  UINT v845; // [rsp+1ACh] [rbp+A4h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v848[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v849; // [rsp+1E8h] [rbp+E0h]
  UINT v850; // [rsp+1ECh] [rbp+E4h]
  int v851; // [rsp+1F0h] [rbp+E8h]
  _QWORD v852[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v853; // [rsp+208h] [rbp+100h]
  UINT v854; // [rsp+20Ch] [rbp+104h]
  int v855; // [rsp+210h] [rbp+108h]
  __int64 v856; // [rsp+228h] [rbp+120h]
  __int64 v857; // [rsp+230h] [rbp+128h]
  __int64 v858; // [rsp+240h] [rbp+138h]
  __int64 v859; // [rsp+248h] [rbp+140h]
  ULONGLONG v860; // [rsp+258h] [rbp+150h] BYREF
  LPVOID v861; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v862; // [rsp+268h] [rbp+160h]

  LODWORD(v1) = 0;
  v843 = 0LL;
  v842 = 0;
  v822 = 0LL;
  v816 = 0;
  v844 = LocalAlloc(0x40u, 4uLL);
  v2 = v844;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v2 )
  {
    v822 = (ULONGLONG)v2;
    *(_OWORD *)v836 = 0LL;
    v8 = 0LL;
    ullAugend = 0LL;
    v9 = 0LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v834 = -1;
    v830 = 56;
    v3 = -1073741801;
    if ( !v11 )
    {
      goto LABEL_235;
    }
    v8 = v11;
    *v11 = xmmword_180549C80[0];
    v11[1] = *((_OWORD *)&_ImageBase + 346569);
    v11[2] = *((_OWORD *)&_ImageBase + 346570);
    v11[3] = *((_OWORD *)&_ImageBase + 346571);
    v11[4] = *((_OWORD *)&_ImageBase + 346572);
    v11[5] = *((_OWORD *)&_ImageBase + 346573);
    v11[6] = *((_OWORD *)&_ImageBase + 346574);
    v11[7] = *((_OWORD *)&_ImageBase + 346575);
    v11[8] = xmmword_180549C80[8];
    v11[9] = xmmword_180549C80[9];
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    if ( !v13 )
    {
      goto LABEL_235;
    }
    *v13 = qword_180549BD8;
    v826 = __rdtsc();
    uAugend[0] = 0;
    v799[0] = RtlUIntAdd(4u, 4u, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      v9 = v14;
      goto LABEL_500;
    }
    v15 = RtlUIntAdd(0, puResult[0], uAugend);
    v3 = v15 | 0x10000000;
    v9 = v17;
    v799[0] = v15 | 0x10000000;
    if ( v15 < 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(v16, 0xA0u, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v18 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v20 | v18;
    v799[0] = v20 | v18;
    if ( (v20 | v18) < 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(v19, v19 + 4, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v23 | v21;
    v799[0] = v23 | v21;
    if ( (v23 | v21) < 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(v22, v22 + 4, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v24 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v26 | v24;
    v799[0] = v26 | v24;
    if ( (v26 | v24) < 0 )
    {
      goto LABEL_500;
    }
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v25, &pcchLength) < 0 )
    {
LABEL_79:
      v3 = -1073741762;
      goto LABEL_235;
    }
    v3 = RtlUIntAdd(4u, 2 * (pcchLength + 1), uAddend);
    v799[0] = v3;
    if ( v3 < 0 )
    {
      goto LABEL_500;
    }
    v27 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    v3 = v27 | 0x10000000;
    v799[0] = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(v28, v28, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v29 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v31 | v29;
    v799[0] = v31 | v29;
    if ( (v31 | v29) < 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(v30, v30, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v32 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v33 | v32;
    v799[0] = v33 | v32;
    if ( (v33 | v32) < 0 )
    {
      goto LABEL_500;
    }
    v823[1] = uAugend[0];
    v34 = uAugend[0];
    v35 = GetProcessHeap();
    v36 = HeapAlloc(v35, 8u, v34);
    if ( !v36 )
    {
      v3 = -1073741801;
LABEL_235:
      v799[0] = v3;
      goto LABEL_500;
    }
    ullAugend = (ULONGLONG)v36;
    v823[0] = 0;
    v810 = v844;
    v813 = (ULONGLONG)v8;
    v37 = v844;
    v860 = (ULONGLONG)v36;
    lpMem = v36;
    v811 = (ULONGLONG)v9;
    v809[0] = 8;
    v799[0] = RtlULongLongAdd((ULONGLONG)v36, 4uLL, &pullResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
LABEL_500:
      *(_QWORD *)v823 = 0LL;
      v420 = (void *)ullAugend;
      if ( ullAugend )
      {
        v421 = GetProcessHeap();
        HeapFree(v421, 0, v420);
        ullAugend = 0LL;
      }
      v836[0] = 0LL;
      v422 = (void *)v836[1];
      if ( v836[1] )
      {
        v423 = GetProcessHeap();
        HeapFree(v423, 0, v422);
        v836[1] = 0LL;
      }
      if ( v8 )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v8);
      }
      if ( v9 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v9);
      }
      if ( v3 < 0 )
      {
        goto LABEL_3;
      }
      if ( !v816 )
      {
LABEL_673:
        v4 = v842;
        v843 = v844;
        v822 = 0LL;
        goto LABEL_4;
      }
      v829 = 0LL;
      *(_OWORD *)v839 = 0LL;
      v426 = 0LL;
      v427 = 0LL;
      v428 = GetProcessHeap();
      v429 = HeapAlloc(v428, 8u, 0xA0uLL);
      if ( !v429 )
      {
        goto LABEL_665;
      }
      v426 = v429;
      *v429 = xmmword_180549C80[0];
      v429[1] = xmmword_180549C80[1];
      v429[2] = xmmword_180549C80[2];
      v429[3] = xmmword_180549C80[3];
      v429[4] = xmmword_180549C80[4];
      v429[5] = xmmword_180549C80[5];
      v429[6] = xmmword_180549C80[6];
      v429[7] = xmmword_180549C80[7];
      v429[8] = xmmword_180549C80[8];
      v429[9] = xmmword_180549C80[9];
      v430 = GetProcessHeap();
      v431 = HeapAlloc(v430, 8u, 8uLL);
      if ( !v431 )
      {
        goto LABEL_665;
      }
      *v431 = qword_180549BD8;
      v821 = __rdtsc();
      uAugend[0] = 0;
      v432 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
      v427 = v433;
      if ( v432 < 0 )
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
      v434 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v435 | v434) < 0 )
      {
        goto LABEL_665;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_665;
      }
      v436 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v437 | v436) < 0 )
      {
        goto LABEL_665;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_665;
      }
      v438 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v439 | v438) < 0 )
      {
        goto LABEL_665;
      }
      v828[1] = uAugend[0];
      v440 = uAugend[0];
      v441 = GetProcessHeap();
      v442 = HeapAlloc(v441, 8u, v440);
      if ( !v442 )
      {
        goto LABEL_665;
      }
      v829 = (ULONGLONG)v442;
      v828[0] = 0;
      v822 = (ULONGLONG)v442;
      v800 = (ULONGLONG)v442;
      v813 = (ULONGLONG)v427;
      v811 = (ULONGLONG)v426;
      if ( RtlULongLongAdd((ULONGLONG)v442, 4uLL, &v827) < 0 || v822 + 8 > v829 + v828[1] )
      {
        goto LABEL_665;
      }
      v445 = (_DWORD *)v827;
      *(_DWORD *)v822 = v443;
      *v445 = v443;
      v446 = ++v828[0];
      if ( v829 )
      {
        v447 = (UINT *)v829;
        Src = (void *)v829;
        v816 = 0;
        if ( v446 )
        {
          while ( RtlUIntAdd(4u, *v447, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v448, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v447 = (UINT *)Src;
            ++v816;
            v813 = (ULONGLONG)v427;
            v811 = (ULONGLONG)v426;
            if ( v816 >= v449 )
            {
              goto LABEL_531;
            }
          }
          goto LABEL_665;
        }
LABEL_531:
        if ( RtlULongLongAdd((ULONGLONG)v447, 4uLL, &v827) < 0 || (unsigned __int64)v450 + v451 + 4 > v829 + v828[1] )
        {
          goto LABEL_665;
        }
        *v450 = v451;
        memcpy_0((void *)v827, v426, v451);
      }
      else if ( RtlUIntAdd(v443, v444, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v828[1], ullAddend, &v828[1]) < 0 )
      {
        goto LABEL_665;
      }
      v452 = ++v828[0];
      if ( !v427 )
      {
        goto LABEL_665;
      }
      if ( v829 )
      {
        v453 = (UINT *)v829;
        Src = (void *)v829;
        v816 = 0;
        if ( v452 )
        {
          while ( RtlUIntAdd(4u, *v453, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v454, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v453 = (UINT *)Src;
            ++v816;
            v813 = (ULONGLONG)v427;
            v811 = (ULONGLONG)v426;
            if ( v816 >= v455 )
            {
              goto LABEL_543;
            }
          }
          goto LABEL_665;
        }
LABEL_543:
        if ( RtlULongLongAdd((ULONGLONG)v453, 4uLL, &v827) < 0 || (unsigned __int64)(v456 + 3) > v829 + v828[1] )
        {
          goto LABEL_665;
        }
        *v456 = 8;
        memcpy_0((void *)v827, v427, 8uLL);
      }
      else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v828[1], ullAddend, &v828[1]) < 0 )
      {
        goto LABEL_665;
      }
      v457 = ++v828[0];
      if ( v829 )
      {
        v458 = (UINT *)v829;
        Src = (void *)v829;
        v816 = 0;
        if ( v457 )
        {
          while ( RtlUIntAdd(4u, *v458, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v459, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v458 = (UINT *)Src;
            ++v816;
            v813 = (ULONGLONG)v427;
            v811 = (ULONGLONG)v426;
            if ( v816 >= v460 )
            {
              goto LABEL_554;
            }
          }
          goto LABEL_665;
        }
LABEL_554:
        if ( RtlULongLongAdd((ULONGLONG)v458, 4uLL, &v827) < 0 || (unsigned __int64)(v461 + 3) > v829 + v828[1] )
        {
          goto LABEL_665;
        }
        v462 = (_QWORD *)v827;
        v463 = v821;
        *v461 = 8;
        *v462 = v463;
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
      if ( RtlUIntAdd(v464, v464 + 4, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v465, ullAddend, &v816) < 0 )
      {
        goto LABEL_665;
      }
      v818[0] = v816;
      v810 = 0LL;
      puResult[0] = 0;
      v861 = 0LL;
      v801 = 0LL;
      uAddend[0] = 0;
      v804 = 0LL;
      uAugend[0] = 0;
      v817 = 0LL;
      v825 = 0LL;
      Size = __rdtsc();
      v833 = 8;
      v466 = RtlUIntAdd(8u, v828[1], &v833);
      if ( v466 >= 0 )
      {
        v468 = (v833 + 7) & 0xFFFFFFF8;
        if ( v468 < v833 )
        {
          goto LABEL_665;
        }
        v833 = (v833 + 7) & 0xFFFFFFF8;
        v469 = v468;
        v470 = GetProcessHeap();
        v471 = HeapAlloc(v470, 8u, v469);
        v832 = (ULONGLONG)v471;
        if ( !v471 )
        {
          goto LABEL_665;
        }
        v822 = (ULONGLONG)v471;
        *v471 = v828[0];
        v472 = RtlULongLongAdd((ULONGLONG)v471, 4uLL, &v822);
        v821 = v473;
        v466 = v472;
        v813 = (ULONGLONG)v427;
        v811 = (ULONGLONG)v426;
        if ( v472 < 0
          || (v474 = v822,
              *(_DWORD *)v822 = v828[1],
              v475 = RtlULongLongAdd(v474, 4uLL, &v822),
              v821 = v476,
              v466 = v475,
              v813 = (ULONGLONG)v427,
              v811 = (ULONGLONG)v426,
              v475 < 0) )
        {
          v477 = GetProcessHeap();
          HeapFree(v477, 0, (LPVOID)v821);
          v467 = 0;
        }
        else
        {
          *(_QWORD *)(v833 + v476 - 8) = Size;
          memcpy_0((void *)v822, (const void *)v829, v828[1]);
          v467 = v833;
          v810 = (LPVOID)v832;
          puResult[0] = v833;
          v813 = (ULONGLONG)v427;
          v811 = (ULONGLONG)v426;
        }
      }
      v478 = v466 | 0x10000000;
      if ( v478 < 0 )
      {
LABEL_625:
        v542 = v810;
        goto LABEL_626;
      }
      v479 = (unsigned __int8 *)v810;
      lpMem = 0LL;
      if ( v810 )
      {
        pcchLength = v467;
        if ( !v467 || (Src = (void *)(v467 + 8LL), (dwBytes = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
        {
          v542 = v810;
          v478 = -805306367;
LABEL_627:
          v575 = GetProcessHeap();
          HeapFree(v575, 0, v542);
LABEL_628:
          v576 = v861;
          if ( v861 )
          {
            v577 = (void *)*((_QWORD *)v861 + 1);
            if ( v577 )
            {
              v578 = GetProcessHeap();
              HeapFree(v578, 0, v577);
              v576[1] = 0LL;
            }
            v579 = (void *)v576[3];
            if ( v579 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v579);
              v576[3] = 0LL;
            }
            v581 = (void *)v576[5];
            if ( v581 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v581);
              v576[5] = 0LL;
            }
            v583 = GetProcessHeap();
            HeapFree(v583, 0, v576);
          }
          v584 = v801;
          if ( v801 )
          {
            v585 = GetProcessHeap();
            HeapFree(v585, 0, v584);
          }
          v586 = v804;
          if ( v804 )
          {
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v586);
          }
          v588 = v817;
          if ( v817 )
          {
            v589 = (void *)*((_QWORD *)v817 + 1);
            if ( v589 )
            {
              v590 = GetProcessHeap();
              HeapFree(v590, 0, v589);
              v588[1] = 0LL;
            }
            v591 = (void *)v588[3];
            if ( v591 )
            {
              v592 = GetProcessHeap();
              HeapFree(v592, 0, v591);
              v588[3] = 0LL;
            }
            v593 = (void *)v588[5];
            if ( v593 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v593);
              v588[5] = 0LL;
            }
            v595 = GetProcessHeap();
            HeapFree(v595, 0, v588);
          }
          v596 = v825;
          if ( v825 )
          {
            v597 = GetProcessHeap();
            HeapFree(v597, 0, v596);
          }
          if ( v478 >= 0 )
          {
            if ( LODWORD(v839[0]) )
            {
              v598 = (_DWORD *)v839[1];
              if ( v839[1] )
              {
                v826 = v839[1];
                if ( RtlULongLongAdd(v839[1], 4uLL, &v826) >= 0 )
                {
                  v600 = (int *)v826;
                  if ( !*v598 )
                  {
                    v600 = 0LL;
                  }
                  if ( *v598 == 4 && *v600 >= 0 && v598 && LODWORD(v839[0]) > 1 )
                  {
                    v800 = (ULONGLONG)v598;
                    v601 = 4LL;
                    while ( RtlULongLongAdd(v599, v601, &v800) >= 0 && RtlULongLongAdd(v800, v602, &v800) >= 0 )
                    {
                      v599 = v800;
                      if ( v603 != -1 )
                      {
                        RtlULongLongAdd(v800, v601, &v800);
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
        v480 = 0;
        v812 = 0;
        v481 = 0LL;
        if ( puResult[0] )
        {
          do
          {
            v480 ^= v479[v481++];
          }
          while ( v481 < puResult[0] );
          v812 = v480;
        }
        v482 = -1;
        v861 = (LPVOID)0xC81ECB17B1B54A58LL;
        v809[0] = 0;
        v483 = dwBytes;
        v822 = dwBytes;
        v484 = v479;
        v807[0] = 0;
        v485 = 0;
        v486 = puResult[0] & 7;
        if ( (puResult[0] & 7) != 0 )
        {
          v487 = 0;
          v488 = 0;
          v816 = 0;
          v489 = 56;
          do
          {
            v490 = *v484++;
            if ( v487 >= 4 )
            {
              v488 |= v490 << v489;
            }
            else
            {
              v485 |= v490 << (v489 - 32);
            }
            v489 -= 8;
            v487 = v816 + 1;
            v809[0] = v488;
            v807[0] = v485;
            v816 = v487;
          }
          while ( (int)v487 < v486 );
          v485 ^= 0xB17A307A;
          v810 = v479;
          v491 = (_BYTE *)v822;
          v492 = v488 ^ 0x42F6B18D;
          v493 = v492;
          v813 = (ULONGLONG)v427;
          v494 = v485;
          v811 = (ULONGLONG)v426;
          v495 = 0;
          do
          {
            v826 = (ULONGLONG)(v491 + 1);
            if ( v495 >= 4 )
            {
              v493 = __ROL4__(v493, 8);
              v496 = v493;
            }
            else
            {
              v494 = __ROL4__(v494, 8);
              v496 = v494;
            }
            *v491 = v496;
            ++v495;
            v491 = (_BYTE *)v826;
          }
          while ( v495 < v486 );
          v483 = v826;
          v822 = v826;
          LODWORD(v1) = 0;
          if ( (unsigned int)v486 <= 4 )
          {
            v482 = 0;
            if ( (unsigned int)v486 < 4 )
            {
              v485 = v485 >> (8 * (4 - v486)) << (8 * (4 - v486));
              v483 = v822;
            }
          }
          else
          {
            v482 = v492 >> (8 * (8 - v486)) << (8 * (8 - v486));
            v483 = v826;
          }
        }
        v497 = puResult[0];
        v826 = (unsigned __int64)puResult[0] >> 3;
        if ( v826 )
        {
          v498 = (_BYTE *)(v483 + 7);
          v499 = WORD2(v861);
          v500 = v484 + 2;
          v501 = v826;
          v502 = v809[0];
          v503 = v807[0];
          v816 = WORD1(v861);
          LODWORD(ullAddend) = HIWORD(v861);
          do
          {
            v504 = *(v500 - 1) | (*(v500 - 2) << 8);
            v505 = v500[2] << 8;
            v506 = *v500;
            v500 += 8;
            v507 = *(v500 - 7) | ((v506 | (v504 << 8)) << 8);
            v508 = *(v500 - 3) | ((*(v500 - 4) | ((*(v500 - 5) | v505) << 8)) << 8);
            v509 = v508 ^ v482;
            v510 = v507 ^ HIDWORD(v861) ^ (v509 - 19032) ^ v485;
            v511 = (__ROR4__(v510, 7) + WORD1(v861) * __ROR4__(HIDWORD(v861) ^ v510, 15)) ^ v509;
            v512 = (v499 * __ROR4__(v511 - 1313519016, 9) - __ROR4__(v511, 10)) ^ v510;
            v513 = (__ROL4__(v512, 5) + HIWORD(v861) * __ROL4__(v499 ^ v512, 4)) ^ v511;
            v514 = (HIDWORD(v861) - (v513 ^ 0xB1B54A58)) ^ v512;
            v515 = (WORD1(v861) * (v514 - 19032) - (v514 >> 6)) ^ v513;
            v516 = (19032 * (v499 ^ __ROR4__(v515, 15))) ^ v514;
            v517 = (v499 * (HIWORD(v861) + __ROR4__(~v516, 3))) ^ v515;
            v518 = (v517 - 19032 - HIDWORD(v861)) ^ v516;
            v519 = (v816 * (ullAddend ^ v518)) ^ __ROR4__(v518, 10) ^ v517;
            v520 = __ROR4__(v519, 3) ^ (v499 * __ROL4__(v519 ^ 0x4A58, 6)) ^ v518;
            v521 = (19032 * (__ROR4__(v520, 15) - HIWORD(v861))) ^ v519;
            v522 = (v521 >> 15) ^ (19032 * __ROL4__(v521 - v499, 3)) ^ (v521 >> 1) ^ (19032 * (HIWORD(v861) ^ v521)) ^ v520;
            v523 = (WORD1(v861) * (v522 - v499) - (v522 >> 13)) ^ v521;
            v524 = __ROR4__(v523, 11) ^ (v499 * __ROR4__(-1313519016 - v523, 9)) ^ v522;
            v525 = (v524 + 1313519016 - HIWORD(v861)) ^ v523;
            v526 = (19032 * (v816 ^ v525) - __ROR4__(v525, 7)) ^ v524;
            v527 = (WORD1(v861) * __ROL4__(HIWORD(v861) ^ v526, 4) - __ROR4__(v526, 16)) ^ v525;
            v528 = (__ROR4__(v527, 4) + v499 * __ROR4__(-1313519016 - v527, 10)) ^ v526;
            v529 = __ROR4__(v528, 9) ^ (HIWORD(v861) * __ROR4__(v528 + 1313519016, 4)) ^ v527;
            v530 = (19032 * __ROL4__(v529 ^ HIDWORD(v861), 8) - __ROL4__(v529, 2)) ^ v528;
            v531 = (WORD1(v861) * __ROR4__(HIDWORD(v861) - v530, 11) - __ROR4__(v530, 12)) ^ v529;
            v532 = (v531 >> 8) ^ (v499 * (WORD1(v861) ^ v531)) ^ v530;
            v533 = v532 ^ HIDWORD(v861) ^ v531 ^ 0xB1B54A58;
            v534 = v503 ^ v532;
            *(v498 - 4) = v534;
            v535 = v502 ^ v533;
            *v498 = v535;
            v503 = v507;
            v536 = __ROR4__(v534, 8);
            v502 = v508;
            *(v498 - 5) = v536;
            v498 += 8;
            v537 = __ROR4__(v535, 8);
            *(v498 - 9) = v537;
            v538 = __ROR4__(v536, 8);
            *(v498 - 14) = v538;
            v539 = __ROR4__(v537, 8);
            *(v498 - 10) = v539;
            v540 = __ROR4__(v538, 8);
            v541 = __ROR4__(v539, 8);
            *(v498 - 15) = v540;
            *(v498 - 11) = v541;
            v482 = __ROR4__(v541, 8);
            v485 = __ROR4__(v540, 8);
            --v501;
          }
          while ( v501 );
          v480 = v812;
          v3 = v799[0];
          LODWORD(v1) = 0;
          v426 = (void *)v811;
          v427 = (void *)v813;
          v497 = pcchLength;
        }
        v542 = v810;
        *(_QWORD *)(dwBytes + v497) = v480;
        v858 = 8LL;
        v859 = 160LL;
        v543 = GetProcessHeap();
        v860 = (ULONGLONG)HeapAlloc(v543, 8u, 0x30uLL);
        v544 = v860;
        if ( !v860 )
        {
          v545 = -1073741801;
          v546 = 0LL;
          goto LABEL_607;
        }
        *(_DWORD *)v860 = (_DWORD)Src;
        v547 = GetProcessHeap();
        v548 = HeapAlloc(v547, 8u, (unsigned int)Src);
        if ( v548 )
        {
          *(_QWORD *)(v544 + 8) = v548;
          v860 = v544;
          memcpy_0(v548, (const void *)dwBytes, (unsigned int)Src);
          v821 = (size_t)v542;
          *(_DWORD *)(v544 + 16) = 160;
          v549 = GetProcessHeap();
          v550 = HeapAlloc(v549, 8u, 0xA0uLL);
          if ( v550 )
          {
            *(_QWORD *)(v544 + 24) = v550;
            *v550 = xmmword_180549BE0[0];
            v550[1] = xmmword_180549BE0[1];
            v550[2] = xmmword_180549BE0[2];
            v550[3] = xmmword_180549BE0[3];
            v550[4] = xmmword_180549BE0[4];
            v550[5] = xmmword_180549BE0[5];
            v550[6] = xmmword_180549BE0[6];
            v550[7] = xmmword_180549BE0[7];
            v550[8] = xmmword_180549BE0[8];
            v550[9] = xmmword_180549BE0[9];
            *(_DWORD *)(v544 + 32) = 8;
            v551 = GetProcessHeap();
            v552 = HeapAlloc(v551, 8u, 8uLL);
            if ( v552 )
            {
              *(_QWORD *)(v544 + 40) = v552;
              v558 = v860;
              v545 = 0;
              **(_QWORD **)(v860 + 40) = qword_180549BD0;
              v546 = (void *)v558;
              lpMem = 0LL;
              goto LABEL_607;
            }
            v860 = v544;
            v542 = (void *)v821;
          }
        }
        v545 = -1073741801;
        v553 = v860;
        lpMem = 0LL;
        v826 = *(_QWORD *)(v860 + 8);
        if ( v826 )
        {
          v554 = GetProcessHeap();
          HeapFree(v554, 0, (LPVOID)v826);
          v553 = v860;
          *(_QWORD *)(v860 + 8) = 0LL;
        }
        v826 = *(_QWORD *)(v553 + 24);
        if ( v826 )
        {
          v555 = GetProcessHeap();
          HeapFree(v555, 0, (LPVOID)v826);
          v553 = v860;
          *(_QWORD *)(v860 + 24) = 0LL;
        }
        v826 = *(_QWORD *)(v553 + 40);
        if ( v826 )
        {
          v556 = GetProcessHeap();
          HeapFree(v556, 0, (LPVOID)v826);
          *(_QWORD *)(v860 + 40) = 0LL;
        }
        v557 = GetProcessHeap();
        HeapFree(v557, 0, (LPVOID)v860);
        v546 = 0LL;
LABEL_607:
        v810 = v542;
        v861 = v546;
        v559 = GetProcessHeap();
        HeapFree(v559, 0, (LPVOID)dwBytes);
        v560 = lpMem;
        if ( lpMem )
        {
          v826 = *((_QWORD *)lpMem + 1);
          if ( v826 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, (LPVOID)v826);
            v560 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v826 = v560[3];
          if ( v826 )
          {
            v562 = GetProcessHeap();
            HeapFree(v562, 0, (LPVOID)v826);
            v560 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v826 = v560[5];
          if ( v826 )
          {
            v563 = GetProcessHeap();
            HeapFree(v563, 0, (LPVOID)v826);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v564 = GetProcessHeap();
          HeapFree(v564, 0, lpMem);
          v565 = (UINT *)v861;
          v810 = v542;
        }
        else
        {
          v565 = (UINT *)v861;
        }
        v478 = v545 | 0x10000000;
        dwBytes = (ULONGLONG)v542;
        v800 = (ULONGLONG)v565;
        if ( v478 < 0 )
        {
          goto LABEL_626;
        }
        v566 = *v565;
        v822 = (ULONGLONG)v565;
        v807[0] = 4;
        v567 = RtlUIntAdd(4u, v566, v807);
        if ( v567 >= 0 )
        {
          v567 = RtlUIntAdd(v807[0], v568, v807);
          if ( v567 >= 0 )
          {
            v567 = RtlUIntAdd(v807[0], *(_DWORD *)(v569 + 16), v807);
            if ( v567 >= 0 )
            {
              v567 = RtlUIntAdd(v807[0], v570, v807);
              if ( v567 >= 0 )
              {
                v567 = RtlUIntAdd(v807[0], *(_DWORD *)(v571 + 32), v807);
                if ( v567 >= 0 )
                {
                  v816 = v807[0];
                  v572 = v807[0];
                  v573 = GetProcessHeap();
                  v574 = HeapAlloc(v573, 8u, v572);
                  Src = v574;
                  if ( !v574 )
                  {
LABEL_624:
                    v478 = -805306345;
                    goto LABEL_625;
                  }
                  v860 = (ULONGLONG)v574;
                  *v574 = *(_DWORD *)v822;
                  v610 = RtlULongLongAdd((ULONGLONG)v574, 4uLL, &v860);
                  v542 = (void *)dwBytes;
                  v567 = v610;
                  v810 = (LPVOID)dwBytes;
                  v811 = v612;
                  v861 = v611;
                  if ( v610 < 0 )
                  {
                    goto LABEL_681;
                  }
                  memcpy_0((void *)v860, v611[1], *(unsigned int *)v611);
                  v567 = RtlULongLongAdd(v860, *(unsigned int *)v822, &v860);
                  v811 = (ULONGLONG)Src;
                  v861 = v613;
                  v810 = v542;
                  if ( v567 < 0 )
                  {
                    goto LABEL_681;
                  }
                  v614 = v860;
                  *(_DWORD *)v860 = v613[4];
                  v615 = RtlULongLongAdd(v614, 4uLL, &v860);
                  v811 = v617;
                  v567 = v615;
                  v861 = (LPVOID)v616;
                  v810 = v542;
                  if ( v615 < 0 )
                  {
                    goto LABEL_681;
                  }
                  memcpy_0((void *)v860, *(const void **)(v616 + 24), *(unsigned int *)(v616 + 16));
                  v567 = RtlULongLongAdd(v860, *(unsigned int *)(v822 + 16), &v860);
                  v811 = (ULONGLONG)Src;
                  v861 = v618;
                  v810 = v542;
                  if ( v567 < 0 )
                  {
                    goto LABEL_681;
                  }
                  v619 = v860;
                  *(_DWORD *)v860 = v618[8];
                  v620 = RtlULongLongAdd(v619, 4uLL, &v860);
                  v811 = v622;
                  v567 = v620;
                  v861 = (LPVOID)v621;
                  v810 = v542;
                  if ( v620 < 0
                    || (memcpy_0((void *)v860, *(const void **)(v621 + 40), *(unsigned int *)(v621 + 32)),
                        v567 = RtlULongLongAdd(v860, *(unsigned int *)(v822 + 32), &v860),
                        v811 = (ULONGLONG)Src,
                        v861 = (LPVOID)v800,
                        v810 = v542,
                        v567 < 0) )
                  {
LABEL_681:
                    v623 = GetProcessHeap();
                    HeapFree(v623, 0, (LPVOID)v811);
                  }
                  else
                  {
                    v801 = Src;
                    uAddend[0] = v816;
                    v861 = (LPVOID)v800;
                    v810 = v542;
                  }
                }
              }
            }
          }
        }
        v478 = v567 | 0x10000000;
        if ( v478 < 0 )
        {
          goto LABEL_626;
        }
        v838 = 8;
        v624 = RtlUIntAdd(8u, v818[0], &v838);
        v478 = v624 | 0x10000000;
        if ( v624 < 0 )
        {
          goto LABEL_626;
        }
        v628 = (v838 + 7) & 0xFFFFFFF8;
        if ( v628 < v838 )
        {
          v478 = -1073741675;
          goto LABEL_626;
        }
        v841 = (v838 + 7) & 0xFFFFFFF8;
        v801 = v627;
        v861 = v626;
        v478 = RtlUIntAdd(v628, v625, &v841);
        if ( v478 < 0 )
        {
          goto LABEL_626;
        }
        v861 = v629;
        v801 = v630;
        if ( !v829 )
        {
          goto LABEL_689;
        }
        v861 = v629;
        v801 = v630;
        if ( v828[0] <= 1 )
        {
          goto LABEL_689;
        }
        v631 = (_DWORD *)v829;
        v800 = v829;
        v810 = v542;
        do
        {
          LODWORD(ullAddend) = *v631;
          v478 = RtlULongLongAdd((ULONGLONG)v631, 4uLL, &v800);
          if ( v478 < 0 )
          {
            goto LABEL_626;
          }
          v478 = RtlULongLongAdd(v800, (unsigned int)ullAddend, &v800);
          if ( v478 < 0 )
          {
            goto LABEL_626;
          }
          v631 = (_DWORD *)v800;
        }
        while ( v632 == -1 );
        v818[0] = *(_DWORD *)v800;
        v478 = RtlULongLongAdd(v800, 4uLL, &v800);
        if ( v478 < 0 )
        {
          goto LABEL_626;
        }
        if ( !v829 || v828[0] <= 2 )
        {
LABEL_689:
          v478 = -1073741811;
          goto LABEL_626;
        }
        v633 = (_DWORD *)v829;
        v800 = v829;
        do
        {
          LODWORD(ullAddend) = *v633;
          v478 = RtlULongLongAdd((ULONGLONG)v633, 4uLL, &v800);
          if ( v478 < 0 )
          {
            goto LABEL_626;
          }
          v478 = RtlULongLongAdd(v800, (unsigned int)ullAddend, &v800);
          if ( v478 < 0 )
          {
            goto LABEL_626;
          }
          v633 = (_DWORD *)v800;
        }
        while ( (unsigned int)(v634 + 1) < 2 );
        v478 = RtlULongLongAdd(v800, 4uLL, &v800);
        if ( v478 < 0
          || (v807[0] = 4, v478 = RtlUIntAdd(4u, v841, v807), v478 < 0)
          || (v478 = RtlUIntAdd(v807[0], v635, v807), v478 < 0)
          || (v478 = RtlUIntAdd(v807[0], v818[0], v807), v478 < 0)
          || (v478 = RtlUIntAdd(v807[0], 4u, v807), v478 < 0)
          || (v478 = RtlUIntAdd(v807[0], v636, v807), v478 < 0) )
        {
LABEL_626:
          if ( !v542 )
          {
            goto LABEL_628;
          }
          goto LABEL_627;
        }
        uAugend[0] = v807[0];
        if ( v807[0] > 0x400000 )
        {
          v478 = -2147418113;
          goto LABEL_626;
        }
        v800 = (ULONGLONG)v542;
        v639 = v638;
        v640 = v807[0];
        *(_QWORD *)v818 = v638;
        lpMem = v426;
        v860 = (ULONGLONG)v427;
        v862 = v637;
        v641 = GetProcessHeap();
        v642 = (UINT *)HeapAlloc(v641, 8u, v640);
        dwBytes = (ULONGLONG)v642;
        v643 = v642;
        if ( v642 )
        {
          if ( !v639 )
          {
            v478 = -2147024809;
            v804 = v642;
LABEL_721:
            v542 = (void *)v800;
            v861 = v862;
            v801 = *(LPVOID *)v818;
            goto LABEL_626;
          }
          v849 = uAddend[0];
          v850 = uAugend[0];
          v848[0] = v639;
          v848[1] = v642;
          v851 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
          {
            ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
            if ( ProcAddress )
            {
              v648 = ProcAddress(134LL, v848);
              v645 = uAugend[0];
              v478 = v648 | 0x10000000;
              if ( v648 >= 0 )
              {
                v645 = v850;
                v649 = v643;
                v650 = *(void **)v818;
                v651 = v426;
                v652 = (void *)v800;
                v653 = v427;
                v654 = v862;
                uAugend[0] = v850;
                goto LABEL_731;
              }
            }
            else
            {
              LastError = GetLastError();
              v478 = LastError;
              if ( LastError > 0 )
              {
                v478 = (unsigned __int16)LastError | 0x80070000;
              }
              v645 = uAugend[0];
              if ( v478 >= 0 )
              {
                v478 = -2147467259;
              }
            }
          }
          else
          {
            v644 = GetLastError();
            v478 = v644;
            if ( v644 > 0 )
            {
              v478 = (unsigned __int16)v644 | 0x80070000;
            }
            v645 = uAugend[0];
            if ( v478 >= 0 )
            {
              v478 = -2147467259;
            }
          }
          v804 = v643;
          if ( v478 == -805306333 )
          {
            v478 = -2147024774;
            goto LABEL_721;
          }
          v654 = v862;
          v649 = v643;
          v652 = (void *)v800;
          v653 = v427;
          v650 = *(void **)v818;
          v542 = (void *)v800;
          v861 = v862;
          v651 = v426;
          v801 = *(LPVOID *)v818;
          if ( v478 < 0 )
          {
            goto LABEL_626;
          }
LABEL_731:
          v832 = 0LL;
          v807[0] = 0;
          ullAddend = (ULONGLONG)v649;
          if ( v645 < 4 )
          {
            v861 = v654;
            v427 = v653;
            v426 = v651;
LABEL_733:
            v542 = v652;
LABEL_734:
            v478 = -805306306;
            v804 = v649;
            v801 = v650;
            goto LABEL_626;
          }
          puResult[0] = *v649;
          v655 = RtlULongLongAdd((ULONGLONG)v649, 4uLL, &ullAddend);
          v427 = (void *)v860;
          v656 = v655;
          v542 = v657;
          v426 = lpMem;
          v861 = v862;
          v804 = v658;
          v813 = v860;
          v811 = (ULONGLONG)lpMem;
          v810 = v657;
          v801 = v659;
          if ( v655 < 0 )
          {
            goto LABEL_790;
          }
          v660 = RtlUIntAdd(0, 4u, v807);
          v661 = v862;
          v813 = (ULONGLONG)v427;
          v804 = v649;
          v656 = v660;
          v861 = v862;
          v811 = (ULONGLONG)v426;
          v810 = v542;
          v801 = v650;
          if ( v660 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < puResult[0] )
          {
LABEL_738:
            v861 = v661;
            goto LABEL_733;
          }
          pcchLength = ullAddend;
          v826 = puResult[0];
          v656 = RtlULongLongAdd(ullAddend, puResult[0], &ullAddend);
          v804 = v662;
          v542 = v663;
          v861 = v862;
          v813 = (ULONGLONG)v427;
          v811 = (ULONGLONG)v426;
          v810 = v663;
          v801 = v664;
          if ( v656 < 0 )
          {
            goto LABEL_790;
          }
          v665 = RtlUIntAdd(v807[0], puResult[0], v807);
          v666 = v862;
          v813 = (ULONGLONG)v427;
          v804 = v649;
          v656 = v665;
          v861 = v862;
          v811 = (ULONGLONG)v426;
          v810 = v542;
          v801 = v650;
          if ( v665 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < 4 )
          {
LABEL_742:
            v861 = v666;
            goto LABEL_734;
          }
          uAddend[0] = *(_DWORD *)ullAddend;
          v656 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
          v804 = v667;
          v861 = v862;
          v813 = (ULONGLONG)v427;
          v811 = (ULONGLONG)v426;
          v810 = v542;
          v801 = v668;
          if ( v656 < 0 )
          {
            goto LABEL_790;
          }
          v669 = RtlUIntAdd(v807[0], 4u, v807);
          v661 = v862;
          v813 = (ULONGLONG)v427;
          v804 = v649;
          v656 = v669;
          v861 = v862;
          v811 = (ULONGLONG)v426;
          v810 = v542;
          v801 = v650;
          if ( v669 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < uAddend[0] )
          {
            goto LABEL_738;
          }
          Size = ullAddend;
          v821 = uAddend[0];
          v656 = RtlULongLongAdd(ullAddend, uAddend[0], &ullAddend);
          v804 = v670;
          v542 = v671;
          v861 = v862;
          v813 = (ULONGLONG)v427;
          v811 = (ULONGLONG)v426;
          v810 = v671;
          v801 = v672;
          if ( v656 < 0 )
          {
            goto LABEL_790;
          }
          v673 = RtlUIntAdd(v807[0], uAddend[0], v807);
          v666 = v862;
          v813 = (ULONGLONG)v427;
          v804 = v649;
          v656 = v673;
          v861 = v862;
          v811 = (ULONGLONG)v426;
          v810 = v542;
          v801 = v650;
          if ( v673 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < 4 )
          {
            goto LABEL_742;
          }
          v809[0] = *(_DWORD *)ullAddend;
          v656 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
          v804 = v674;
          v861 = v862;
          v813 = (ULONGLONG)v427;
          v811 = (ULONGLONG)v426;
          v810 = v542;
          v801 = v675;
          if ( v656 < 0 )
          {
            goto LABEL_790;
          }
          v676 = RtlUIntAdd(v807[0], 4u, v807);
          v661 = v862;
          v813 = (ULONGLONG)v427;
          v804 = v649;
          v656 = v676;
          v861 = v862;
          v811 = (ULONGLONG)v426;
          v810 = v542;
          v801 = v650;
          if ( v676 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] - v807[0] < v809[0] )
          {
            goto LABEL_738;
          }
          v677 = RtlUIntAdd(v807[0], v809[0], v807);
          v811 = (ULONGLONG)v426;
          v542 = v652;
          v804 = v649;
          v656 = v677;
          v861 = v862;
          v813 = (ULONGLONG)v427;
          v810 = v652;
          v801 = v650;
          if ( v677 < 0 )
          {
            goto LABEL_790;
          }
          if ( uAugend[0] != v807[0] )
          {
            v861 = v862;
            goto LABEL_733;
          }
          if ( v809[0] + uAddend[0] + puResult[0] + 12LL != uAugend[0] )
          {
            v861 = v862;
            goto LABEL_733;
          }
          v678 = GetProcessHeap();
          v679 = HeapAlloc(v678, 8u, 0x30uLL);
          v803 = v679;
          v680 = (void *)dwBytes;
          v804 = (LPVOID)dwBytes;
          if ( !v679 )
          {
            v478 = -805306345;
            goto LABEL_721;
          }
          v656 = 0;
          v542 = (void *)v800;
          v681 = *(void **)v818;
          v682 = v862;
          v810 = (LPVOID)v800;
          v801 = *(LPVOID *)v818;
          v811 = (ULONGLONG)v426;
          v813 = (ULONGLONG)v427;
          v861 = v862;
          if ( pcchLength )
          {
            *v679 = puResult[0];
            v683 = GetProcessHeap();
            v684 = HeapAlloc(v683, 8u, v826);
            if ( !v684 )
            {
              v804 = (LPVOID)dwBytes;
              v861 = v862;
              v801 = *(LPVOID *)v818;
              v813 = (ULONGLONG)v427;
              v811 = (ULONGLONG)v426;
              v810 = v542;
LABEL_770:
              v656 = -1073741801;
              v691 = v803;
              v826 = *((_QWORD *)v803 + 1);
              if ( v826 )
              {
                v692 = GetProcessHeap();
                HeapFree(v692, 0, (LPVOID)v826);
                v691 = v803;
                *((_QWORD *)v803 + 1) = 0LL;
              }
              v826 = v691[3];
              if ( v826 )
              {
                v693 = GetProcessHeap();
                HeapFree(v693, 0, (LPVOID)v826);
                v691 = v803;
                *((_QWORD *)v803 + 3) = 0LL;
              }
              v826 = v691[5];
              if ( v826 )
              {
                v694 = GetProcessHeap();
                HeapFree(v694, 0, (LPVOID)v826);
                *((_QWORD *)v803 + 5) = 0LL;
              }
              v695 = GetProcessHeap();
              HeapFree(v695, 0, v803);
              v696 = 0LL;
              goto LABEL_780;
            }
            *((_QWORD *)v803 + 1) = v684;
            memcpy_0(v684, (const void *)pcchLength, v826);
            v679 = v803;
          }
          else
          {
            *v679 = 0;
            *((_QWORD *)v679 + 1) = 0LL;
            v804 = v680;
            v861 = v682;
            v813 = (ULONGLONG)v427;
            v811 = (ULONGLONG)v426;
            v810 = v542;
            v801 = v681;
          }
          v803 = v679;
          if ( Size )
          {
            v679[4] = uAddend[0];
            v685 = GetProcessHeap();
            v686 = HeapAlloc(v685, 8u, v821);
            if ( !v686 )
            {
              goto LABEL_770;
            }
            *((_QWORD *)v803 + 3) = v686;
            v656 = 0;
            memcpy_0(v686, (const void *)Size, v821);
            v679 = v803;
            v813 = (ULONGLONG)v427;
            v811 = (ULONGLONG)v426;
            v810 = v542;
          }
          else
          {
            v679[4] = 0;
            *((_QWORD *)v679 + 3) = 0LL;
          }
          if ( ullAddend )
          {
            v687 = v809[0];
            v679[8] = v809[0];
            v688 = v687;
            v826 = v687;
            v689 = GetProcessHeap();
            v690 = HeapAlloc(v689, 8u, v688);
            if ( !v690 )
            {
              goto LABEL_770;
            }
            *((_QWORD *)v803 + 5) = v690;
            v656 = 0;
            memcpy_0(v690, (const void *)ullAddend, v826);
            v679 = v803;
            v813 = (ULONGLONG)v427;
            v811 = (ULONGLONG)v426;
            v810 = v542;
          }
          else
          {
            v679[8] = 0;
            *((_QWORD *)v679 + 5) = 0LL;
          }
          v696 = v679;
          v832 = (ULONGLONG)v679;
LABEL_780:
          v822 = (ULONGLONG)v801;
          pcchLength = (size_t)v861;
          v826 = (ULONGLONG)v804;
          Src = v542;
          v816 = v656;
          if ( v656 >= 0 )
          {
            v697 = v696;
            v817 = v696;
            goto LABEL_791;
          }
          v697 = 0LL;
          v804 = (LPVOID)v826;
          v810 = v542;
          v817 = 0LL;
          v813 = (ULONGLONG)v427;
          v811 = (ULONGLONG)v426;
          if ( !v696 )
          {
LABEL_791:
            v478 = v656 | 0x10000000;
            if ( v478 < 0 )
            {
              goto LABEL_626;
            }
            if ( !v697 || (v821 = *((_QWORD *)v697 + 1)) == 0 || !*v697 )
            {
              v478 = -805306355;
              goto LABEL_626;
            }
            v803 = (LPVOID)(*v697 - 8LL);
            v706 = (char)v803;
            v707 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v803);
            pcchLength = (size_t)v707;
            v708 = v707;
            if ( !v707 )
            {
              goto LABEL_819;
            }
            v709 = v821;
            v710 = v817;
            v711 = 0;
            v826 = v706 & 7;
            v812 = 0;
            v712 = (ULONGLONG)v707;
            v860 = 0x7F1137FAB69605ELL;
            dwBytes = v821;
            v822 = (ULONGLONG)v707;
            if ( (v706 & 7) != 0 )
            {
              v713 = 0;
              v714 = 0;
              v715 = (unsigned __int8 *)dwBytes;
              do
              {
                v716 = *v715++;
                v809[0] = v716;
                v717 = v830;
                if ( (unsigned int)v1 >= 4 )
                {
                  v809[0] <<= v830;
                  v714 |= v809[0];
                }
                else
                {
                  v809[0] <<= v830 - 32;
                  v713 |= v809[0];
                  v717 = v830;
                }
                LODWORD(v1) = v1 + 1;
                v830 = v717 - 8;
              }
              while ( (int)v1 < (int)v826 );
              v718 = v713;
              uAddend[0] = v713;
              v708 = (DirectUI *)pcchLength;
              v719 = v714;
              v720 = v718 ^ 0x92F65A5;
              v834 = v714;
              v3 = v799[0];
              v721 = v719 ^ 0x699A899C;
              LODWORD(v1) = 0;
              dwBytes = (ULONGLONG)v715;
              v722 = v720;
              v723 = 0;
              v724 = v826;
              v725 = (_BYTE *)pcchLength;
              v809[0] = v721;
              v813 = (ULONGLONG)v427;
              v811 = (ULONGLONG)v426;
              v810 = v542;
              do
              {
                v826 = (ULONGLONG)(v725 + 1);
                if ( v723 >= 4 )
                {
                  v721 = __ROL4__(v721, 8);
                  v726 = v721;
                }
                else
                {
                  v722 = __ROL4__(v722, 8);
                  v726 = v722;
                }
                *v725 = v726;
                ++v723;
                v725 = (_BYTE *)v826;
              }
              while ( v723 < (int)v724 );
              v711 = v812;
              v712 = v826;
              v710 = v817;
              v822 = v826;
              if ( v724 > 4 )
              {
                v712 = v822;
                v809[0] = v809[0] >> (8 * (8 - v724)) << (8 * (8 - v724));
LABEL_810:
                v709 = dwBytes;
                goto LABEL_811;
              }
              v809[0] = 0;
              if ( v724 >= 4 )
              {
                goto LABEL_810;
              }
              v709 = dwBytes;
              v720 = v720 >> (8 * (4 - v724)) << (8 * (4 - v724));
              v712 = v822;
            }
            else
            {
              uAddend[0] = 0;
              v720 = 0;
              v809[0] = 0;
            }
LABEL_811:
            v826 = (unsigned __int64)v803 >> 3;
            if ( (unsigned __int64)v803 >> 3 )
            {
              v727 = HIDWORD(v860);
              v728 = (_BYTE *)(v712 + 7);
              v729 = v809[0];
              v730 = (unsigned __int8 *)(v709 + 2);
              v731 = uAddend[0];
              v1 = v826;
              v732 = HIDWORD(v860) ^ 0xAB69605E;
              v830 = WORD2(v860);
              LODWORD(ullAddend) = WORD1(v860);
              uAugend[0] = 24670;
              do
              {
                v733 = *(v730 - 1) | (*(v730 - 2) << 8);
                v734 = v730[2] << 8;
                v735 = *v730;
                v730 += 8;
                v736 = *(v730 - 7) | ((v735 | (v733 << 8)) << 8);
                v737 = v736 ^ v720;
                v738 = *(v730 - 3) | ((*(v730 - 4) | ((*(v730 - 5) | v734) << 8)) << 8);
                v739 = v732 ^ v737 ^ v738 ^ v729;
                v740 = (__ROL4__(v739, 10) + v830 * __ROL4__(v739 + 1419157410, 5)) ^ v737;
                v741 = (WORD1(v860) * __ROR4__(v740 + v727, 9) - __ROL4__(v740, 2)) ^ v739;
                v742 = (uAugend[0] * (v741 - v830) - (v741 >> 13)) ^ v740;
                v743 = (HIWORD(v860) * __ROL4__(WORD1(v860) ^ v742, 6) - __ROL4__(v742, 2)) ^ v741;
                v744 = (v727 - (v743 ^ 0xAB69605E)) ^ v742;
                v745 = (ullAddend * (v830 ^ v744)) ^ __ROR4__(v744, 6) ^ v743;
                v746 = (__ROL4__(v745, 2) + uAugend[0] * __ROR4__(v745 + v727, 15)) ^ v744;
                v747 = (HIWORD(v860) * __ROR4__(v746 + 1419157410, 14) - __ROL4__(v746, 8)) ^ v745;
                v748 = __ROR4__(v747, 10) ^ (v830 * __ROR4__(v747 ^ 0xAB69605E, 12)) ^ v746;
                v749 = (v748 >> 10) ^ (WORD1(v860) * (v748 ^ HIWORD(v860))) ^ v747;
                v750 = (HIWORD(v860) * (uAugend[0] + __ROR4__(~v749, 5))) ^ v748;
                v751 = v749 ^ (v750 - HIWORD(v860)) ^ 0xAB69605E;
                v752 = ((v751 >> 2) + v830 * __ROL4__(HIWORD(v860) ^ v751, 2)) ^ v750;
                v753 = (__ROL4__(v752, 7) + WORD1(v860) * __ROR4__(v752 - v727, 6)) ^ v751;
                v754 = (uAugend[0] * (v830 ^ v753) + __ROR4__(v753, 9)) ^ v752;
                v755 = (__ROL4__(v754, 7) + HIWORD(v860) * __ROL4__(WORD1(v860) ^ v754, 5)) ^ v753;
                v756 = v727 ^ v755 ^ v754 ^ 0xAB69605E;
                v757 = (v830 * (__ROR4__(v756, 3) - WORD1(v860))) ^ v755;
                v758 = (uAugend[0] * __ROR4__(v757 - v727, 1) - __ROR4__(v757, 6)) ^ v756;
                v759 = (__ROL4__(v758, 14) + HIWORD(v860) * __ROL4__(v758 - 1419157410, 3)) ^ v757;
                v760 = (v830 * __ROL4__(v759 - 1419157410, 15) - __ROR4__(v759, 14)) ^ v758;
                v761 = (v760 >> 3) ^ (WORD1(v860) * (uAugend[0] ^ v760)) ^ v759;
                v762 = v834 ^ v761;
                v834 = v738;
                v763 = v731 ^ __ROL4__(v761, 2) ^ (uAugend[0] * __ROL4__(v727 ^ v761, 4));
                v731 = v736;
                v764 = v763 ^ v760;
                *(v728 - 4) = v764;
                *v728 = v762;
                v728 += 8;
                v765 = __ROR4__(v764, 8);
                *(v728 - 13) = v765;
                v766 = __ROR4__(v762, 8);
                *(v728 - 9) = v766;
                v767 = __ROR4__(v765, 8);
                *(v728 - 14) = v767;
                v768 = __ROR4__(v766, 8);
                *(v728 - 10) = v768;
                v769 = __ROR4__(v767, 8);
                v770 = __ROR4__(v768, 8);
                *(v728 - 15) = v769;
                *(v728 - 11) = v770;
                v729 = __ROR4__(v770, 8);
                v720 = __ROR4__(v769, 8);
                --v1;
              }
              while ( v1 );
              v711 = v812;
              v3 = v799[0];
              v426 = (void *)v811;
              v427 = (void *)v813;
              v542 = v810;
              v710 = v817;
              v708 = (DirectUI *)pcchLength;
            }
            v771 = 0LL;
            if ( v803 )
            {
              do
              {
                v711 ^= *((_BYTE *)v708 + v771++);
              }
              while ( v771 < (unsigned __int64)v803 );
            }
            v860 = (ULONGLONG)v801;
            Src = v861;
            v772 = v804;
            v862 = (unsigned __int8 *)v542;
            v826 = (ULONGLONG)v804;
            v817 = v710;
            if ( v711 != *(_QWORD *)((char *)v803 + v821) )
            {
              DirectUI::HFree(v708, (void *)v821);
LABEL_819:
              v478 = -805306367;
              v825 = 0LL;
              goto LABEL_626;
            }
            v809[0] = 0;
            v811 = (ULONGLONG)v708;
            if ( (unsigned int)v803 < 4 )
            {
              v773 = STATUS_DATA_ERROR;
              v801 = (LPVOID)v860;
              v825 = v708;
              v817 = v710;
LABEL_865:
              v478 = v773 | 0x10000000;
              goto LABEL_626;
            }
            v818[0] = *(_DWORD *)v708;
            v773 = RtlULongLongAdd((ULONGLONG)v708, 4uLL, &v811);
            v861 = Src;
            v801 = (LPVOID)v860;
            v825 = v774;
            v817 = v775;
            v804 = v772;
            if ( v773 < 0 )
            {
              goto LABEL_865;
            }
            v773 = RtlUIntAdd(0, 4u, v809);
            v825 = v777;
            v801 = (LPVOID)v860;
            v817 = v776;
            v804 = v772;
            v861 = v778;
            if ( v773 < 0 )
            {
              goto LABEL_865;
            }
            if ( (unsigned int)v803 - v809[0] < 4 )
            {
              goto LABEL_828;
            }
            v830 = *(_DWORD *)v811;
            v773 = RtlULongLongAdd(v811, 4uLL, &v811);
            v825 = v779;
            v801 = (LPVOID)v860;
            v817 = v780;
            v804 = v772;
            v861 = v781;
            if ( v773 < 0 )
            {
              goto LABEL_865;
            }
            v773 = RtlUIntAdd(v809[0], 4u, v809);
            v825 = v777;
            v801 = (LPVOID)v860;
            v817 = v776;
            v804 = v772;
            v861 = v778;
            if ( v773 < 0 )
            {
              goto LABEL_865;
            }
            if ( (int)v803 - v809[0] < v830 )
            {
LABEL_828:
              v861 = v778;
            }
            else
            {
              v782 = RtlUIntAdd(v809[0], v830, v809);
              v542 = v862;
              v773 = v782;
              v801 = (LPVOID)v860;
              v825 = v777;
              v817 = v776;
              v804 = v772;
              v861 = v783;
              if ( v782 < 0 )
              {
                goto LABEL_865;
              }
              v813 = v830;
              if ( (unsigned __int64)v777 + (unsigned int)v803 >= v830 + v811
                && (unsigned __int64)v777 + (unsigned int)v803 - v811 - v830 < 8 )
              {
                v784 = 0LL;
                v542 = v862;
                v773 = 0;
                v801 = (LPVOID)v860;
                pcchLength = 0LL;
                puResult[0] = 0;
                v825 = v777;
                v817 = v776;
                v804 = v772;
                v861 = v783;
                v810 = v862;
                if ( v811 )
                {
                  v822 = v811;
                  v773 = RtlULongLongAdd(v811, v813, &dwBytes);
                  v801 = (LPVOID)v860;
                  v825 = v786;
                  v817 = v785;
                  v804 = v772;
                  v861 = Src;
                  v810 = v542;
                  if ( v773 < 0 )
                  {
LABEL_864:
                    v542 = v810;
                    goto LABEL_865;
                  }
                  v801 = (LPVOID)v860;
                  v788 = v787;
                  v825 = v786;
                  v817 = v785;
                  v804 = v772;
                  v861 = Src;
                  v810 = v542;
                  if ( v787 < dwBytes )
                  {
                    v789 = v826;
                    v790 = v785;
                    v825 = v786;
                    v817 = v785;
                    v791 = (unsigned __int8 *)Src;
                    v801 = (LPVOID)v860;
                    v804 = (LPVOID)v826;
                    v861 = Src;
                    v810 = v542;
                    while ( 1 )
                    {
                      v800 = v789;
                      Src = v825;
                      v832 = (ULONGLONG)v542;
                      v862 = v791;
                      v773 = RtlULongLongAdd(v788, 4uLL, &v821);
                      if ( v773 < 0 )
                      {
                        break;
                      }
                      if ( v821 > dwBytes )
                      {
                        goto LABEL_848;
                      }
                      v773 = RtlUIntAdd(4u, *v792, (UINT *)&ullAddend);
                      if ( v773 < 0 )
                      {
                        goto LABEL_865;
                      }
                      v773 = RtlULongLongAdd(v822, (unsigned int)ullAddend, &v860);
                      v825 = v794;
                      v789 = v800;
                      v804 = (LPVOID)v800;
                      v810 = (LPVOID)v832;
                      v817 = v790;
                      v861 = v791;
                      v801 = v793;
                      if ( v773 < 0 )
                      {
                        break;
                      }
                      v788 = v860;
                      v542 = (void *)v832;
                      v795 = dwBytes;
                      v822 = v860;
                      v817 = v790;
                      v804 = (LPVOID)v800;
                      v861 = v791;
                      v801 = v793;
                      if ( v860 > dwBytes )
                      {
                        v773 = STATUS_INVALID_PARAMETER;
                        v825 = Src;
                        goto LABEL_865;
                      }
                      ++puResult[0];
                      v825 = Src;
                      v810 = (LPVOID)v832;
                      if ( v860 >= dwBytes )
                      {
                        v825 = Src;
                        v861 = v862;
                        v817 = v790;
                        v804 = (LPVOID)v800;
                        v810 = (LPVOID)v832;
                        v801 = v793;
                        goto LABEL_850;
                      }
                    }
LABEL_860:
                    if ( v773 >= 0 )
                    {
                      v542 = v810;
                      if ( v818[0] != LODWORD(v839[0]) )
                      {
                        v773 = STATUS_DATA_ERROR;
                      }
                      goto LABEL_865;
                    }
                    goto LABEL_864;
                  }
                  v795 = dwBytes;
LABEL_850:
                  if ( v788 != v795 )
                  {
LABEL_848:
                    v773 = STATUS_INVALID_PARAMETER;
                    goto LABEL_865;
                  }
                  v784 = 0LL;
                }
                if ( v830 )
                {
                  v796 = GetProcessHeap();
                  v797 = v813;
                  pcchLength = (size_t)HeapAlloc(v796, 8u, v813);
                  v784 = (void *)pcchLength;
                  if ( !pcchLength )
                  {
                    v773 = STATUS_NO_MEMORY;
                    goto LABEL_865;
                  }
                  v773 = 0;
                }
                else
                {
                  v797 = v813;
                }
                if ( v811 )
                {
                  memcpy_0(v784, (const void *)v811, v797);
                  v784 = (void *)pcchLength;
                }
                LODWORD(v839[0]) = puResult[0];
                v839[1] = (ULONGLONG)v784;
                goto LABEL_860;
              }
              v542 = v862;
              v861 = v783;
            }
            v773 = STATUS_DATA_ERROR;
            v801 = (LPVOID)v860;
            v825 = v777;
            v817 = v776;
            v804 = v772;
            goto LABEL_865;
          }
          v698 = (_QWORD *)v832;
          v699 = *(void **)(v832 + 8);
          if ( v699 )
          {
            v700 = GetProcessHeap();
            HeapFree(v700, 0, v699);
            v698[1] = 0LL;
          }
          v701 = (void *)v698[3];
          if ( v701 )
          {
            v702 = GetProcessHeap();
            HeapFree(v702, 0, v701);
            v698[3] = 0LL;
          }
          v703 = (void *)v698[5];
          if ( v703 )
          {
            v704 = GetProcessHeap();
            HeapFree(v704, 0, v703);
            v698[5] = 0LL;
          }
          v705 = GetProcessHeap();
          HeapFree(v705, 0, v698);
          v542 = Src;
          v656 = v816;
          v804 = (LPVOID)v826;
          v861 = (LPVOID)pcchLength;
          v801 = (LPVOID)v822;
          v817 = 0LL;
          v813 = (ULONGLONG)v427;
          v811 = (ULONGLONG)v426;
          v810 = Src;
LABEL_790:
          v697 = 0LL;
          goto LABEL_791;
        }
        goto LABEL_624;
      }
LABEL_665:
      *(_QWORD *)v828 = 0LL;
      v604 = (void *)v829;
      if ( v829 )
      {
        v605 = GetProcessHeap();
        HeapFree(v605, 0, v604);
        v829 = 0LL;
      }
      v839[0] = 0LL;
      v606 = (void *)v839[1];
      if ( v839[1] )
      {
        v607 = GetProcessHeap();
        HeapFree(v607, 0, v606);
        v839[1] = 0LL;
      }
      if ( v426 )
      {
        v608 = GetProcessHeap();
        HeapFree(v608, 0, v426);
      }
      if ( v427 )
      {
        v609 = GetProcessHeap();
        HeapFree(v609, 0, v427);
      }
      goto LABEL_673;
    }
    if ( v860 + 8 > ullAugend + v823[1] )
    {
      goto LABEL_491;
    }
    v39 = (_DWORD *)pullResult;
    *(_DWORD *)v860 = 4;
    *v39 = 0;
    v40 = ++v823[0];
    if ( !v38 )
    {
      goto LABEL_465;
    }
    if ( ullAugend )
    {
      v43 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v800 = ullAugend;
      puResult[0] = 0;
      if ( v40 )
      {
        while ( 1 )
        {
          v799[0] = RtlUIntAdd(4u, *v43, uAddend);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v799[0] = RtlULongLongAdd(dwBytes, uAddend[0], &v800);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          if ( ++puResult[0] >= v45 )
          {
            break;
          }
          v43 = (UINT *)v800;
          dwBytes = v800;
        }
        v813 = (ULONGLONG)v8;
        v43 = (UINT *)v800;
        dwBytes = v800;
        v811 = (ULONGLONG)v9;
        v809[0] = v44;
        v810 = v37;
      }
      v799[0] = RtlULongLongAdd((ULONGLONG)v43, 4uLL, &pullResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) == 0 )
      {
        if ( v46 + dwBytes + 4 > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        *(_DWORD *)dwBytes = v46;
        memcpy_0((void *)pullResult, v8, v46);
        v42 = v823[0];
        goto LABEL_35;
      }
    }
    else
    {
      v799[0] = RtlUIntAdd(4u, v38, puResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v41 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v42 = v823[0];
      v3 = v41;
      v799[0] = v41;
      if ( v41 >= 0 )
      {
LABEL_35:
        v823[0] = ++v42;
        goto LABEL_46;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_500;
    }
LABEL_46:
    if ( v9 )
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
      v49 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v42 )
      {
        do
        {
          v799[0] = RtlUIntAdd(4u, *v49, uAddend);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v799[0] = RtlULongLongAdd(v50, uAddend[0], &dwBytes);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v49 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v51 );
        v811 = (ULONGLONG)v9;
        v813 = (ULONGLONG)v8;
        v810 = v37;
      }
      v799[0] = RtlULongLongAdd((ULONGLONG)v49, 4uLL, &pullResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)v53 + v52 + 4 > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        *v53 = v52;
        if ( v9 )
        {
          memcpy_0((void *)pullResult, v9, v52);
        }
        v48 = v823[0];
        goto LABEL_53;
      }
    }
    else
    {
      v799[0] = RtlUIntAdd(4u, v809[0], puResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v47 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v48 = v823[0];
      v3 = v47;
      v799[0] = v47;
      if ( v47 >= 0 )
      {
LABEL_53:
        v823[0] = ++v48;
        goto LABEL_65;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_500;
    }
LABEL_65:
    if ( ullAugend )
    {
      v57 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v48 )
      {
        do
        {
          v799[0] = RtlUIntAdd(4u, *v57, uAddend);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v799[0] = RtlULongLongAdd(v58, uAddend[0], &dwBytes);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v57 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v59 );
        v811 = (ULONGLONG)v9;
        v813 = (ULONGLONG)v8;
        v810 = v37;
      }
      v799[0] = RtlULongLongAdd((ULONGLONG)v57, 4uLL, &pullResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v60 + 3) > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        v61 = (_QWORD *)pullResult;
        v62 = v826;
        *v60 = 8;
        *v61 = v62;
        v56 = v823[0];
        goto LABEL_68;
      }
    }
    else
    {
      v799[0] = RtlUIntAdd(4u, 8u, puResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v54 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v56 = v823[0];
      v3 = v54;
      v799[0] = v54;
      if ( v54 >= 0 )
      {
LABEL_68:
        v823[0] = v56 + 1;
        goto LABEL_78;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_500;
    }
LABEL_78:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v55, &dwBytes) < 0 )
    {
      goto LABEL_79;
    }
    v799[0] = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) == 0 )
    {
      if ( 2 * (_DWORD)dwBytes )
      {
        if ( !ullAugend )
        {
          v799[0] = RtlUIntAdd(4u, 2 * dwBytes, puResult);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) == 0 )
          {
            v64 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
            v63 = v823[0];
            v3 = v64;
            v799[0] = v64;
            if ( v64 >= 0 )
            {
              v63 = v823[0] + 1;
              v799[0] = 0;
              ++v823[0];
              v3 = 0;
            }
          }
          goto LABEL_96;
        }
        v65 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        puResult[0] = 0;
        if ( v63 )
        {
          do
          {
            v799[0] = RtlUIntAdd(4u, *v65, uAddend);
            v3 = v799[0];
            if ( (v799[0] & 0x80000000) != 0 )
            {
              goto LABEL_96;
            }
            v799[0] = RtlULongLongAdd(v66, uAddend[0], &dwBytes);
            v3 = v799[0];
            if ( (v799[0] & 0x80000000) != 0 )
            {
              goto LABEL_96;
            }
            v65 = (UINT *)dwBytes;
          }
          while ( ++puResult[0] < v63 );
        }
        v799[0] = RtlULongLongAdd((ULONGLONG)v65, 4uLL, &pullResult);
        v3 = v799[0];
        if ( (v799[0] & 0x80000000) != 0 )
        {
          goto LABEL_96;
        }
        if ( (unsigned __int64)v67 + v68 + 4 <= ullAugend + v823[1] )
        {
          v69 = (void *)pullResult;
          *v67 = v68;
          memcpy_0(v69, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v68);
          v63 = ++v823[0];
          goto LABEL_96;
        }
        v3 = -1073741789;
      }
      else
      {
        v3 = -1073741811;
      }
      v799[0] = v3;
    }
LABEL_96:
    if ( v3 < 0 )
    {
      goto LABEL_500;
    }
    if ( ullAugend )
    {
      v72 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v63 )
      {
        do
        {
          v799[0] = RtlUIntAdd(4u, *v72, uAddend);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v799[0] = RtlULongLongAdd(v73, uAddend[0], &dwBytes);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v72 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v74 );
        v811 = (ULONGLONG)v9;
        v813 = (ULONGLONG)v8;
        v810 = v37;
      }
      v799[0] = RtlULongLongAdd((ULONGLONG)v72, 4uLL, &pullResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v75 + 2) > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        v76 = (_DWORD *)pullResult;
        *v75 = 4;
        *v76 = 0;
        v71 = v823[0];
        goto LABEL_100;
      }
    }
    else
    {
      v799[0] = RtlUIntAdd(4u, 4u, puResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v70 = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v71 = v823[0];
      v3 = v70;
      v799[0] = v70;
      if ( v70 >= 0 )
      {
LABEL_100:
        v823[0] = ++v71;
        goto LABEL_110;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_500;
    }
LABEL_110:
    if ( ullAugend )
    {
      v78 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      puResult[0] = 0;
      if ( v71 )
      {
        do
        {
          v799[0] = RtlUIntAdd(4u, *v78, uAddend);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v799[0] = RtlULongLongAdd(v79, uAddend[0], &dwBytes);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v78 = (UINT *)dwBytes;
          ++puResult[0];
        }
        while ( puResult[0] < v80 );
        v811 = (ULONGLONG)v9;
        v813 = (ULONGLONG)v8;
        v810 = v37;
      }
      v799[0] = RtlULongLongAdd((ULONGLONG)v78, 4uLL, &pullResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v81 + 2) > ullAugend + v823[1] )
        {
          goto LABEL_491;
        }
        v82 = (_DWORD *)pullResult;
        *v81 = v77;
        *v82 = v77;
        goto LABEL_113;
      }
    }
    else
    {
      v799[0] = RtlUIntAdd(4u, 4u, puResult);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v799[0] = RtlUIntAdd(v823[1], puResult[0], &v823[1]);
      v3 = v799[0];
      if ( (v799[0] & 0x80000000) == 0 )
      {
LABEL_113:
        ++v823[0];
        goto LABEL_123;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_500;
    }
LABEL_123:
    v799[0] = RtlUIntAdd(v77, v77, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    uAugend[0] = puResult[0];
    v799[0] = RtlUIntAdd(v83, 8u, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(v84, puResult[0], uAugend);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v799[0] = RtlUIntAdd(v85, v85, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v799[0] = RtlUIntAdd(v86, v86, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v799[0] = RtlUIntAdd(v87, v87, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_135;
    }
    v799[0] = RtlUIntAdd(v88, v88, puResult);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v799[0] = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v3 = v799[0];
    if ( (v799[0] & 0x80000000) != 0 )
    {
LABEL_135:
      if ( v3 < 0 )
      {
        goto LABEL_500;
      }
      v89 = ullAddend;
    }
    else
    {
      v89 = uAugend[0];
    }
    v807[0] = v89;
    v803 = 0LL;
    uAddend[0] = 0;
    v861 = 0LL;
    v801 = 0LL;
    puResult[0] = 0;
    v804 = 0LL;
    uAugend[0] = 0;
    v817 = 0LL;
    v825 = 0LL;
    pcchLength = __rdtsc();
    v835 = 8;
    v92 = RtlUIntAdd(8u, v823[1], &v835);
    if ( v92 >= 0 )
    {
      v93 = (v835 + 7) & 0xFFFFFFF8;
      if ( v93 < v835 )
      {
        v3 = -805306219;
        goto LABEL_235;
      }
      v835 = (v835 + 7) & 0xFFFFFFF8;
      v860 = (ULONGLONG)v37;
      v94 = v93;
      v809[0] = v90;
      v95 = GetProcessHeap();
      v821 = (size_t)HeapAlloc(v95, 8u, v94);
      v96 = v821;
      if ( !v821 )
      {
        v3 = -805306345;
        goto LABEL_235;
      }
      *(_DWORD *)v821 = v823[0];
      dwBytes = v96;
      v92 = RtlULongLongAdd(v96, 4uLL, &dwBytes);
      lpMem = v97;
      v37 = (void *)v860;
      v807[0] = v809[0];
      v811 = (ULONGLONG)v9;
      v813 = (ULONGLONG)v8;
      v810 = (LPVOID)v860;
      if ( v92 < 0 )
      {
        goto LABEL_145;
      }
      v98 = dwBytes;
      *(_DWORD *)dwBytes = v823[1];
      v92 = RtlULongLongAdd(v98, 4uLL, &dwBytes);
      lpMem = v99;
      v807[0] = v809[0];
      v811 = (ULONGLONG)v9;
      v813 = (ULONGLONG)v8;
      v810 = v100;
      if ( v92 < 0 )
      {
LABEL_145:
        v101 = GetProcessHeap();
        HeapFree(v101, 0, lpMem);
        v91 = 0;
      }
      else
      {
        *(_QWORD *)&v99[v835 - 8] = pcchLength;
        memcpy_0((void *)dwBytes, (const void *)ullAugend, v823[1]);
        v91 = v835;
        v803 = (LPVOID)v821;
        uAddend[0] = v835;
        v807[0] = v809[0];
        v811 = (ULONGLONG)v9;
        v813 = (ULONGLONG)v8;
        v810 = v37;
      }
    }
    v3 = v92 | 0x10000000;
    v799[0] = v3;
    if ( v3 < 0 )
    {
      goto LABEL_207;
    }
    v102 = (unsigned __int8 *)v803;
    lpMem = 0LL;
    if ( !v803 )
    {
      v3 = -805306355;
      goto LABEL_235;
    }
    if ( !v91 || (dwBytes = v91 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
    {
      v3 = -805306367;
      v799[0] = -805306367;
      goto LABEL_209;
    }
    v103 = 0;
    v812 = 0;
    v104 = 0LL;
    if ( uAddend[0] )
    {
      do
      {
        v103 ^= v102[v104++];
      }
      while ( v104 < uAddend[0] );
      v812 = v103;
    }
    v800 = (ULONGLONG)Src;
    v105 = -1;
    v862 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
    v809[0] = 0;
    v106 = v102;
    v799[0] = 0;
    v107 = 0;
    v108 = uAddend[0] & 7;
    if ( (uAddend[0] & 7) != 0 )
    {
      v109 = 0;
      v110 = 56;
      do
      {
        v111 = *v106++;
        v809[0] = v111;
        if ( (unsigned int)v1 >= 4 )
        {
          v809[0] <<= v110;
          v109 |= v809[0];
        }
        else
        {
          v809[0] <<= v110 - 32;
          v107 |= v809[0];
        }
        LODWORD(v1) = v1 + 1;
        v809[0] = v109;
        v110 -= 8;
        v799[0] = v107;
      }
      while ( (int)v1 < v108 );
      v107 ^= 0xB17A307A;
      v112 = (_BYTE *)v800;
      v113 = v109 ^ 0x42F6B18D;
      v803 = v102;
      v114 = 0;
      v811 = (ULONGLONG)v9;
      v115 = v107;
      v813 = (ULONGLONG)v8;
      v116 = v113;
      v810 = v37;
      do
      {
        pcchLength = (size_t)(v112 + 1);
        if ( v114 >= 4 )
        {
          v116 = __ROL4__(v116, 8);
          v117 = v116;
        }
        else
        {
          v115 = __ROL4__(v115, 8);
          v117 = v115;
        }
        *v112 = v117;
        ++v114;
        v112 = (_BYTE *)pcchLength;
      }
      while ( v114 < v108 );
      v102 = (unsigned __int8 *)v803;
      v800 = pcchLength;
      LODWORD(v1) = 0;
      if ( (unsigned int)v108 <= 4 )
      {
        v105 = 0;
        if ( (unsigned int)v108 < 4 )
        {
          v107 = v107 >> (8 * (4 - v108)) << (8 * (4 - v108));
        }
      }
      else
      {
        v105 = v113 >> (8 * (8 - v108)) << (8 * (8 - v108));
      }
    }
    pcchLength = (unsigned __int64)uAddend[0] >> 3;
    if ( pcchLength )
    {
      v118 = v106 + 2;
      v119 = pcchLength;
      v120 = (_BYTE *)(v800 + 7);
      v121 = v809[0];
      v122 = v799[0];
      v123 = WORD2(v862);
      LODWORD(ullAddend) = WORD1(v862);
      do
      {
        v124 = *(v118 - 1) | (*(v118 - 2) << 8);
        v125 = v118[2] << 8;
        v126 = *v118;
        v118 += 8;
        v127 = *(v118 - 7) | ((v126 | (v124 << 8)) << 8);
        v128 = *(v118 - 3) | ((*(v118 - 4) | ((*(v118 - 5) | v125) << 8)) << 8);
        v129 = v128 ^ v105;
        v130 = v107 ^ v127 ^ (v129 - 19032);
        v131 = __ROR4__(v130, 15);
        v132 = HIDWORD(v862) ^ v130;
        v133 = (__ROR4__(v132, 7) + WORD1(v862) * v131) ^ v129;
        v134 = (v123 * __ROR4__(v133 - 1313519016, 9) - __ROR4__(v133, 10)) ^ v132;
        v135 = (__ROL4__(v134, 5) + HIWORD(v862) * __ROL4__(v134 ^ v123, 4)) ^ v133;
        v136 = (HIDWORD(v862) - (v135 ^ 0xB1B54A58)) ^ v134;
        v137 = (WORD1(v862) * (v136 - 19032) - (v136 >> 6)) ^ v135;
        v138 = (19032 * (v123 ^ __ROR4__(v137, 15))) ^ v136;
        v139 = (v123 * (HIWORD(v862) + __ROR4__(~v138, 3))) ^ v137;
        v140 = (v139 - 19032 - HIDWORD(v862)) ^ v138;
        v141 = (ullAddend * (v140 ^ HIWORD(v862))) ^ __ROR4__(v140, 10) ^ v139;
        v142 = __ROR4__(v141, 3) ^ (v123 * __ROL4__(v141 ^ 0x4A58, 6)) ^ v140;
        v143 = (19032 * (__ROR4__(v142, 15) - HIWORD(v862))) ^ v141;
        v144 = (v143 >> 15) ^ (19032 * __ROL4__(v143 - v123, 3)) ^ (v143 >> 1) ^ (19032 * (v143 ^ HIWORD(v862))) ^ v142;
        v145 = (WORD1(v862) * (v144 - v123) - (v144 >> 13)) ^ v143;
        v146 = __ROR4__(v145, 11) ^ (v123 * __ROR4__(-1313519016 - v145, 9)) ^ v144;
        v147 = (v146 + 1313519016 - HIWORD(v862)) ^ v145;
        v148 = (19032 * (v147 ^ WORD1(v862)) - __ROR4__(v147, 7)) ^ v146;
        v149 = (WORD1(v862) * __ROL4__(v148 ^ HIWORD(v862), 4) - __ROR4__(v148, 16)) ^ v147;
        v150 = (__ROR4__(v149, 4) + v123 * __ROR4__(-1313519016 - v149, 10)) ^ v148;
        v151 = __ROR4__(v150, 9) ^ (HIWORD(v862) * __ROR4__(v150 + 1313519016, 4)) ^ v149;
        v152 = (19032 * __ROL4__(HIDWORD(v862) ^ v151, 8) - __ROL4__(v151, 2)) ^ v150;
        v153 = (WORD1(v862) * __ROR4__(HIDWORD(v862) - v152, 11) - __ROR4__(v152, 12)) ^ v151;
        v154 = (v153 >> 8) ^ (v123 * (v153 ^ WORD1(v862))) ^ v152;
        v155 = v154 ^ 0xB1B54A58;
        v156 = v122 ^ v154;
        *(v120 - 4) = v156;
        v122 = v127;
        v157 = v121 ^ HIDWORD(v862) ^ v155 ^ v153;
        v158 = __ROR4__(v156, 8);
        *v120 = v157;
        v121 = v128;
        *(v120 - 5) = v158;
        v120 += 8;
        v159 = __ROR4__(v157, 8);
        *(v120 - 9) = v159;
        v160 = __ROR4__(v158, 8);
        *(v120 - 14) = v160;
        v161 = __ROR4__(v159, 8);
        *(v120 - 10) = v161;
        v162 = __ROR4__(v160, 8);
        v163 = __ROR4__(v161, 8);
        *(v120 - 15) = v162;
        *(v120 - 11) = v163;
        v105 = __ROR4__(v163, 8);
        v107 = __ROR4__(v162, 8);
        --v119;
      }
      while ( v119 );
      v103 = v812;
      v8 = (void *)v813;
      LODWORD(v1) = 0;
      v9 = (void *)v811;
      v37 = v810;
      v102 = (unsigned __int8 *)v803;
    }
    v809[0] = v807[0];
    pcchLength = (size_t)v102;
    *(_QWORD *)((char *)Src + uAddend[0]) = v103;
    v856 = 8LL;
    v857 = 160LL;
    v164 = GetProcessHeap();
    v165 = HeapAlloc(v164, 8u, 0x30uLL);
    v860 = (ULONGLONG)v165;
    if ( !v165 )
    {
      v166 = -1073741801;
      goto LABEL_189;
    }
    v807[0] = v809[0];
    *v165 = dwBytes;
    v803 = v102;
    v167 = GetProcessHeap();
    v168 = HeapAlloc(v167, 8u, (unsigned int)dwBytes);
    if ( v168 )
    {
      v170 = v860;
      *(_QWORD *)(v860 + 8) = v168;
      v171 = *(void **)(v170 + 8);
      v860 = v170;
      memcpy_0(v171, Src, (unsigned int)dwBytes);
      v862 = v102;
      v172 = v860;
      lpMem = v37;
      uAddend[0] = v807[0];
      *(_DWORD *)(v860 + 16) = 160;
      v173 = GetProcessHeap();
      v174 = HeapAlloc(v173, 8u, 0xA0uLL);
      if ( !v174 )
      {
LABEL_181:
        v166 = -1073741801;
        v178 = v860;
        lpMem = 0LL;
        pcchLength = *(_QWORD *)(v860 + 8);
        if ( pcchLength )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, (LPVOID)pcchLength);
          v178 = v860;
          *(_QWORD *)(v860 + 8) = 0LL;
        }
        pcchLength = *(_QWORD *)(v178 + 24);
        if ( pcchLength )
        {
          v180 = GetProcessHeap();
          HeapFree(v180, 0, (LPVOID)pcchLength);
          v178 = v860;
          *(_QWORD *)(v860 + 24) = 0LL;
        }
        pcchLength = *(_QWORD *)(v178 + 40);
        if ( pcchLength )
        {
          v181 = GetProcessHeap();
          HeapFree(v181, 0, (LPVOID)pcchLength);
          *(_QWORD *)(v860 + 40) = 0LL;
        }
        v182 = GetProcessHeap();
        HeapFree(v182, 0, (LPVOID)v860);
LABEL_189:
        v810 = v37;
        v184 = GetProcessHeap();
        HeapFree(v184, 0, Src);
        v185 = lpMem;
        if ( lpMem )
        {
          pcchLength = *((_QWORD *)lpMem + 1);
          if ( pcchLength )
          {
            v186 = GetProcessHeap();
            HeapFree(v186, 0, (LPVOID)pcchLength);
            v185 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          pcchLength = v185[3];
          if ( pcchLength )
          {
            v187 = GetProcessHeap();
            HeapFree(v187, 0, (LPVOID)pcchLength);
            v185 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          pcchLength = v185[5];
          if ( pcchLength )
          {
            v188 = GetProcessHeap();
            HeapFree(v188, 0, (LPVOID)pcchLength);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v189 = GetProcessHeap();
          HeapFree(v189, 0, lpMem);
          v190 = (UINT *)v861;
          v191 = v803;
          v192 = v807[0];
          v810 = v37;
        }
        else
        {
          v191 = v803;
          v190 = (UINT *)v861;
          v192 = v807[0];
        }
        v3 = v166 | 0x10000000;
        ullAddend = (ULONGLONG)v191;
        v799[0] = v3;
        v811 = (ULONGLONG)v37;
        v809[0] = v192;
        v800 = (ULONGLONG)v190;
        if ( v3 < 0 )
        {
          goto LABEL_208;
        }
        v193 = *v190;
        dwBytes = (ULONGLONG)v190;
        v799[0] = 4;
        v195 = RtlUIntAdd(4u, v193, v799);
        if ( v195 >= 0 )
        {
          v195 = RtlUIntAdd(v799[0], v194, v799);
          if ( v195 >= 0 )
          {
            v195 = RtlUIntAdd(v799[0], *(_DWORD *)(v196 + 16), v799);
            if ( v195 >= 0 )
            {
              v195 = RtlUIntAdd(v799[0], v197, v799);
              if ( v195 >= 0 )
              {
                v195 = RtlUIntAdd(v799[0], *(_DWORD *)(v198 + 32), v799);
                if ( v195 >= 0 )
                {
                  uAddend[0] = v799[0];
                  v199 = v799[0];
                  v200 = GetProcessHeap();
                  v201 = HeapAlloc(v200, 8u, v199);
                  Src = v201;
                  if ( !v201 )
                  {
                    goto LABEL_206;
                  }
                  v860 = (ULONGLONG)v201;
                  *v201 = *(_DWORD *)dwBytes;
                  v216 = RtlULongLongAdd((ULONGLONG)v201, 4uLL, &v860);
                  v37 = (void *)v811;
                  v195 = v216;
                  v813 = v218;
                  v803 = (LPVOID)ullAddend;
                  v861 = v217;
                  v807[0] = v809[0];
                  v810 = (LPVOID)v811;
                  if ( v216 >= 0 )
                  {
                    memcpy_0((void *)v860, v217[1], *(unsigned int *)v217);
                    v195 = RtlULongLongAdd(v860, *(unsigned int *)dwBytes, &v860);
                    v813 = (ULONGLONG)Src;
                    v861 = v219;
                    v807[0] = v809[0];
                    v810 = v37;
                    v803 = (LPVOID)ullAddend;
                    if ( v195 >= 0 )
                    {
                      v220 = v860;
                      *(_DWORD *)v860 = v219[4];
                      v195 = RtlULongLongAdd(v220, 4uLL, &v860);
                      v813 = v222;
                      v861 = (LPVOID)v221;
                      v807[0] = v809[0];
                      v810 = v37;
                      v803 = v223;
                      if ( v195 >= 0 )
                      {
                        memcpy_0((void *)v860, *(const void **)(v221 + 24), *(unsigned int *)(v221 + 16));
                        v195 = RtlULongLongAdd(v860, *(unsigned int *)(dwBytes + 16), &v860);
                        v813 = (ULONGLONG)Src;
                        v861 = v224;
                        v807[0] = v809[0];
                        v810 = v37;
                        v803 = (LPVOID)ullAddend;
                        if ( v195 >= 0 )
                        {
                          v225 = v860;
                          *(_DWORD *)v860 = v224[8];
                          v195 = RtlULongLongAdd(v225, 4uLL, &v860);
                          v813 = v227;
                          v861 = (LPVOID)v226;
                          v807[0] = v809[0];
                          v810 = v37;
                          v803 = v228;
                          if ( v195 >= 0 )
                          {
                            memcpy_0((void *)v860, *(const void **)(v226 + 40), *(unsigned int *)(v226 + 32));
                            v195 = RtlULongLongAdd(v860, *(unsigned int *)(dwBytes + 32), &v860);
                            v807[0] = v809[0];
                            v813 = (ULONGLONG)Src;
                            v803 = (LPVOID)ullAddend;
                            v861 = (LPVOID)v800;
                            v810 = v37;
                            if ( v195 >= 0 )
                            {
                              v801 = Src;
                              v191 = (void *)ullAddend;
                              puResult[0] = uAddend[0];
                              v229 = v809[0];
                              v861 = (LPVOID)v800;
                              v810 = v37;
                              v803 = (LPVOID)ullAddend;
                              goto LABEL_245;
                            }
                          }
                        }
                      }
                    }
                  }
                  v230 = GetProcessHeap();
                  HeapFree(v230, 0, (LPVOID)v813);
                  v191 = v803;
                }
              }
            }
          }
        }
        v229 = v807[0];
LABEL_245:
        v3 = v195 | 0x10000000;
        v799[0] = v3;
        if ( v3 >= 0 )
        {
          v837 = 8;
          v231 = RtlUIntAdd(8u, v229, &v837);
          v3 = v231 | 0x10000000;
          v799[0] = v231 | 0x10000000;
          if ( v231 >= 0 )
          {
            v235 = (v837 + 7) & 0xFFFFFFF8;
            if ( v235 < v837 )
            {
              v3 = -1073741675;
LABEL_359:
              v799[0] = v3;
              goto LABEL_208;
            }
            v840 = (v837 + 7) & 0xFFFFFFF8;
            v801 = v234;
            v803 = v191;
            v861 = v233;
            v799[0] = RtlUIntAdd(v235, v232, &v840);
            v3 = v799[0];
            if ( (v799[0] & 0x80000000) != 0 )
            {
              goto LABEL_208;
            }
            v861 = v236;
            v803 = v191;
            v801 = v237;
            if ( !ullAugend || (v861 = v236, v803 = v191, v801 = v237, v823[0] <= 1) )
            {
LABEL_252:
              v3 = -1073741811;
              goto LABEL_359;
            }
            v238 = (_DWORD *)ullAugend;
            v800 = ullAugend;
            uAddend[0] = 0;
            v810 = v37;
            do
            {
              LODWORD(ullAddend) = *v238;
              v799[0] = RtlULongLongAdd((ULONGLONG)v238, 4uLL, &v800);
              v3 = v799[0];
              if ( (v799[0] & 0x80000000) != 0 )
              {
                goto LABEL_208;
              }
              v799[0] = RtlULongLongAdd(v800, (unsigned int)ullAddend, &v800);
              v3 = v799[0];
              if ( (v799[0] & 0x80000000) != 0 )
              {
                goto LABEL_208;
              }
              v238 = (_DWORD *)v800;
              ++uAddend[0];
            }
            while ( !uAddend[0] );
            v818[0] = *(_DWORD *)v800;
            v799[0] = RtlULongLongAdd(v800, 4uLL, &v800);
            v3 = v799[0];
            if ( (v799[0] & 0x80000000) == 0 )
            {
              if ( !ullAugend || v823[0] <= 2 )
              {
                goto LABEL_252;
              }
              v239 = (_DWORD *)ullAugend;
              v800 = ullAugend;
              uAddend[0] = 0;
              do
              {
                LODWORD(ullAddend) = *v239;
                v799[0] = RtlULongLongAdd((ULONGLONG)v239, 4uLL, &v800);
                v3 = v799[0];
                if ( (v799[0] & 0x80000000) != 0 )
                {
                  goto LABEL_208;
                }
                v799[0] = RtlULongLongAdd(v800, (unsigned int)ullAddend, &v800);
                v3 = v799[0];
                if ( (v799[0] & 0x80000000) != 0 )
                {
                  goto LABEL_208;
                }
                v239 = (_DWORD *)v800;
                ++uAddend[0];
              }
              while ( uAddend[0] < 2 );
              LODWORD(ullAddend) = *(_DWORD *)v800;
              v799[0] = RtlULongLongAdd(v800, 4uLL, &v800);
              v3 = v799[0];
              if ( (v799[0] & 0x80000000) != 0 )
              {
                goto LABEL_208;
              }
              v807[0] = 4;
              v799[0] = RtlUIntAdd(4u, v840, v807);
              v3 = v799[0];
              if ( (v799[0] & 0x80000000) != 0 )
              {
                goto LABEL_271;
              }
              v799[0] = RtlUIntAdd(v807[0], v240, v807);
              v3 = v799[0];
              if ( (v799[0] & 0x80000000) != 0
                || (v799[0] = RtlUIntAdd(v807[0], v818[0], v807), v3 = v799[0], (v799[0] & 0x80000000) != 0)
                || (v799[0] = RtlUIntAdd(v807[0], 4u, v807), v3 = v799[0], (v799[0] & 0x80000000) != 0)
                || (v799[0] = RtlUIntAdd(v807[0], ullAddend, v807), v3 = v799[0], (v799[0] & 0x80000000) != 0) )
              {
LABEL_271:
                if ( v3 < 0 )
                {
                  goto LABEL_208;
                }
                v243 = v845;
              }
              else
              {
                v243 = v807[0];
              }
              uAugend[0] = v243;
              if ( v243 > 0x400000 )
              {
                v3 = -2147418113;
                goto LABEL_359;
              }
              lpMem = v37;
              v244 = v242;
              v245 = v243;
              v800 = v242;
              v860 = (ULONGLONG)v191;
              v862 = (unsigned __int8 *)v8;
              *(_QWORD *)v818 = v9;
              ullAddend = v241;
              v246 = GetProcessHeap();
              v247 = (UINT *)HeapAlloc(v246, 8u, v245);
              dwBytes = (ULONGLONG)v247;
              v248 = v247;
              if ( v247 )
              {
                if ( !v244 )
                {
                  v3 = -2147024809;
                  v804 = v247;
LABEL_287:
                  v37 = lpMem;
                  v861 = (LPVOID)ullAddend;
LABEL_288:
                  v191 = (void *)v860;
                  v803 = (LPVOID)v860;
                  v801 = (LPVOID)v800;
                  v799[0] = v3;
                  goto LABEL_208;
                }
                v249 = uAugend[0];
                v853 = puResult[0];
                v854 = uAugend[0];
                v852[0] = v244;
                v852[1] = v247;
                v855 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                {
                  v251 = GetProcAddress(phModule, "NtQuerySystemInformation");
                  if ( v251 )
                  {
                    v253 = v251(134LL, v852);
                    uAugend[0] = v249;
                    v3 = v253 | 0x10000000;
                    v799[0] = v253 | 0x10000000;
                    if ( v253 >= 0 )
                    {
                      v254 = v248;
                      v255 = (void *)v800;
                      v256 = v9;
                      v257 = lpMem;
                      v258 = v862;
                      uAugend[0] = v854;
                      v259 = (void *)v860;
LABEL_298:
                      pcchLength = 0LL;
                      v807[0] = 0;
                      *(_QWORD *)v799 = v254;
                      if ( uAugend[0] < 4 )
                      {
                        v9 = v256;
                        v861 = (LPVOID)ullAddend;
                        v8 = v258;
                        v191 = v259;
                        v803 = v259;
                        v37 = v257;
LABEL_300:
                        v3 = -805306306;
                        v804 = v254;
                        v799[0] = -805306306;
                        v801 = v255;
                        goto LABEL_208;
                      }
                      puResult[0] = *v254;
                      v260 = RtlULongLongAdd((ULONGLONG)v254, 4uLL, (ULONGLONG *)v799);
                      v9 = *(void **)v818;
                      v261 = v260;
                      v8 = v862;
                      v37 = lpMem;
                      v861 = (LPVOID)ullAddend;
                      v803 = (LPVOID)v860;
                      v191 = (void *)v860;
                      v804 = v262;
                      v811 = *(_QWORD *)v818;
                      v813 = (ULONGLONG)v862;
                      v810 = lpMem;
                      v801 = v263;
                      if ( v260 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v261 = RtlUIntAdd(0, 4u, v807);
                      v804 = v254;
                      v861 = (LPVOID)ullAddend;
                      v264 = v191;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v803 = v191;
                      v801 = v255;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < puResult[0] )
                      {
LABEL_304:
                        v191 = v264;
LABEL_305:
                        v861 = (LPVOID)ullAddend;
                        v803 = v264;
                        goto LABEL_300;
                      }
                      v832 = *(_QWORD *)v799;
                      Src = (void *)puResult[0];
                      v261 = RtlULongLongAdd(*(ULONGLONG *)v799, puResult[0], (ULONGLONG *)v799);
                      v804 = v265;
                      v861 = (LPVOID)ullAddend;
                      v803 = (LPVOID)v860;
                      v191 = (void *)v860;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v801 = v266;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v261 = RtlUIntAdd(v807[0], puResult[0], v807);
                      v804 = v254;
                      v861 = (LPVOID)ullAddend;
                      v264 = v191;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v803 = v191;
                      v801 = v255;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < 4 )
                      {
                        goto LABEL_305;
                      }
                      uAddend[0] = **(_DWORD **)v799;
                      v261 = RtlULongLongAdd(*(ULONGLONG *)v799, 4uLL, (ULONGLONG *)v799);
                      v804 = v267;
                      v861 = (LPVOID)ullAddend;
                      v803 = v191;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v801 = v268;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v261 = RtlUIntAdd(v807[0], 4u, v807);
                      v804 = v254;
                      v861 = (LPVOID)ullAddend;
                      v264 = v191;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v803 = v191;
                      v801 = v255;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < uAddend[0] )
                      {
                        goto LABEL_304;
                      }
                      v821 = *(_QWORD *)v799;
                      Size = uAddend[0];
                      v261 = RtlULongLongAdd(*(ULONGLONG *)v799, uAddend[0], (ULONGLONG *)v799);
                      v804 = v269;
                      v861 = (LPVOID)ullAddend;
                      v803 = (LPVOID)v860;
                      v191 = (void *)v860;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v801 = v270;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v261 = RtlUIntAdd(v807[0], uAddend[0], v807);
                      v804 = v254;
                      v861 = (LPVOID)ullAddend;
                      v264 = v191;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v803 = v191;
                      v801 = v255;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < 4 )
                      {
                        goto LABEL_305;
                      }
                      v809[0] = **(_DWORD **)v799;
                      v261 = RtlULongLongAdd(*(ULONGLONG *)v799, 4uLL, (ULONGLONG *)v799);
                      v804 = v271;
                      v861 = (LPVOID)ullAddend;
                      v803 = v191;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v801 = v272;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      v261 = RtlUIntAdd(v807[0], 4u, v807);
                      v804 = v254;
                      v861 = (LPVOID)ullAddend;
                      v264 = v191;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v803 = v191;
                      v801 = v255;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] - v807[0] < v809[0] )
                      {
                        goto LABEL_304;
                      }
                      v261 = RtlUIntAdd(v807[0], v809[0], v807);
                      v861 = (LPVOID)ullAddend;
                      v804 = v254;
                      v191 = (void *)v860;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      v803 = (LPVOID)v860;
                      v801 = v255;
                      if ( v261 < 0 )
                      {
                        goto LABEL_355;
                      }
                      if ( uAugend[0] != v807[0] || puResult[0] + v809[0] + uAddend[0] + 12LL != uAugend[0] )
                      {
                        v861 = (LPVOID)ullAddend;
                        v191 = (void *)v860;
                        v803 = (LPVOID)v860;
                        goto LABEL_300;
                      }
                      v273 = GetProcessHeap();
                      *(_QWORD *)uAugend = HeapAlloc(v273, 8u, 0x30uLL);
                      v274 = *(_QWORD **)uAugend;
                      if ( !*(_QWORD *)uAugend )
                      {
                        v3 = -805306345;
                        v804 = (LPVOID)dwBytes;
                        v861 = (LPVOID)ullAddend;
                        goto LABEL_288;
                      }
                      v261 = 0;
                      v275 = (void *)v800;
                      v276 = (void *)v860;
                      v861 = (LPVOID)ullAddend;
                      v804 = (LPVOID)dwBytes;
                      v801 = (LPVOID)v800;
                      v803 = (LPVOID)v860;
                      v810 = v37;
                      v813 = (ULONGLONG)v8;
                      v811 = (ULONGLONG)v9;
                      if ( v832 )
                      {
                        **(_DWORD **)uAugend = puResult[0];
                        v277 = GetProcessHeap();
                        v278 = HeapAlloc(v277, 8u, (SIZE_T)Src);
                        if ( !v278 )
                        {
                          v804 = (LPVOID)dwBytes;
                          v861 = (LPVOID)ullAddend;
                          v803 = (LPVOID)v860;
                          v801 = (LPVOID)v800;
                          v811 = (ULONGLONG)v9;
                          v813 = (ULONGLONG)v8;
                          v810 = v37;
LABEL_335:
                          v261 = STATUS_NO_MEMORY;
                          v286 = *(_QWORD **)uAugend;
                          v821 = *(_QWORD *)(*(_QWORD *)uAugend + 8LL);
                          if ( v821 )
                          {
                            v287 = GetProcessHeap();
                            HeapFree(v287, 0, (LPVOID)v821);
                            v286 = *(_QWORD **)uAugend;
                            *(_QWORD *)(*(_QWORD *)uAugend + 8LL) = 0LL;
                          }
                          v821 = v286[3];
                          if ( v821 )
                          {
                            v288 = GetProcessHeap();
                            HeapFree(v288, 0, (LPVOID)v821);
                            v286 = *(_QWORD **)uAugend;
                            *(_QWORD *)(*(_QWORD *)uAugend + 24LL) = 0LL;
                          }
                          v821 = v286[5];
                          if ( v821 )
                          {
                            v289 = GetProcessHeap();
                            HeapFree(v289, 0, (LPVOID)v821);
                            *(_QWORD *)(*(_QWORD *)uAugend + 40LL) = 0LL;
                          }
                          v290 = GetProcessHeap();
                          HeapFree(v290, 0, *(LPVOID *)uAugend);
                          v291 = 0LL;
                          goto LABEL_345;
                        }
                        *(_QWORD *)(*(_QWORD *)uAugend + 8LL) = v278;
                        memcpy_0(v278, (const void *)v832, (size_t)Src);
                        v274 = *(_QWORD **)uAugend;
                      }
                      else
                      {
                        v804 = (LPVOID)dwBytes;
                        v279 = (void *)ullAddend;
                        **(_DWORD **)uAugend = 0;
                        v861 = v279;
                        v274[1] = 0LL;
                        v811 = (ULONGLONG)v9;
                        v813 = (ULONGLONG)v8;
                        v810 = v37;
                        v803 = v276;
                        v801 = v275;
                      }
                      *(_QWORD *)uAugend = v274;
                      if ( v821 )
                      {
                        *((_DWORD *)v274 + 4) = uAddend[0];
                        v280 = GetProcessHeap();
                        v281 = HeapAlloc(v280, 8u, Size);
                        if ( !v281 )
                        {
                          goto LABEL_335;
                        }
                        *(_QWORD *)(*(_QWORD *)uAugend + 24LL) = v281;
                        v261 = 0;
                        memcpy_0(v281, (const void *)v821, Size);
                        v274 = *(_QWORD **)uAugend;
                        v811 = (ULONGLONG)v9;
                        v813 = (ULONGLONG)v8;
                        v810 = v37;
                      }
                      else
                      {
                        *((_DWORD *)v274 + 4) = 0;
                        v274[3] = 0LL;
                      }
                      if ( *(_QWORD *)v799 )
                      {
                        v282 = v809[0];
                        *((_DWORD *)v274 + 8) = v809[0];
                        v283 = v282;
                        v821 = v282;
                        v284 = GetProcessHeap();
                        v285 = HeapAlloc(v284, 8u, v283);
                        if ( !v285 )
                        {
                          goto LABEL_335;
                        }
                        *(_QWORD *)(*(_QWORD *)uAugend + 40LL) = v285;
                        v261 = 0;
                        memcpy_0(v285, *(const void **)v799, v821);
                        v274 = *(_QWORD **)uAugend;
                        v811 = (ULONGLONG)v9;
                        v813 = (ULONGLONG)v8;
                        v810 = v37;
                      }
                      else
                      {
                        *((_DWORD *)v274 + 8) = 0;
                        v274[5] = 0LL;
                      }
                      v291 = (unsigned int *)v274;
                      pcchLength = (size_t)v274;
LABEL_345:
                      v191 = v803;
                      Size = (SIZE_T)v861;
                      v821 = (size_t)v804;
                      v860 = (ULONGLONG)v801;
                      v800 = (ULONGLONG)v803;
                      dwBytes = (ULONGLONG)v37;
                      puResult[0] = v261;
                      if ( v261 >= 0 )
                      {
                        v292 = v291;
                        v817 = v291;
                        goto LABEL_356;
                      }
                      v292 = 0LL;
                      v804 = (LPVOID)v821;
                      v861 = (LPVOID)Size;
                      v191 = v803;
                      v817 = 0LL;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = v37;
                      if ( !v291 )
                      {
LABEL_356:
                        v3 = v261 | 0x10000000;
                        v799[0] = v3;
                        if ( v3 < 0 )
                        {
                          goto LABEL_208;
                        }
                        if ( !v292 || (Size = *((_QWORD *)v292 + 1)) == 0 || !*v292 )
                        {
                          v3 = -805306355;
                          goto LABEL_359;
                        }
                        *(_QWORD *)v807 = *v292 - 8LL;
                        v301 = v807[0];
                        v302 = DirectUI::HAlloc(*(DirectUI **)v807);
                        v821 = (size_t)v302;
                        if ( !v302 )
                        {
                          goto LABEL_386;
                        }
                        v304 = Size;
                        v305 = (ULONGLONG)v302;
                        v800 = (ULONGLONG)v302;
                        LOBYTE(v303) = 0;
                        v812 = 0;
                        v860 = 0x7F1137FAB69605ELL;
                        pcchLength = v301 & 7;
                        dwBytes = Size;
                        if ( (v301 & 7) == 0 )
                        {
                          v319 = 0;
                          uAddend[0] = -1;
                          v318 = 0;
                          v310 = 0;
LABEL_378:
                          pcchLength = *(_QWORD *)v807 >> 3;
                          if ( *(_QWORD *)v807 >> 3 )
                          {
                            v320 = (_BYTE *)(v305 + 7);
                            v321 = uAddend[0];
                            v322 = (unsigned __int8 *)(v304 + 2);
                            v323 = HIDWORD(v860);
                            uAugend[0] = WORD2(v860);
                            LODWORD(ullAddend) = HIDWORD(v860) ^ 0xAB69605E;
                            v324 = pcchLength;
                            v325 = HIDWORD(v860) ^ 0xAB69605E;
                            v818[0] = WORD1(v860);
                            v809[0] = 24670;
                            do
                            {
                              v326 = *(v322 - 1) | (*(v322 - 2) << 8);
                              v327 = v322[2] << 8;
                              v328 = *v322;
                              v322 += 8;
                              v329 = *(v322 - 7) | ((v328 | (v326 << 8)) << 8);
                              v330 = v329 ^ v310;
                              v331 = *(v322 - 3) | ((*(v322 - 4) | ((*(v322 - 5) | v327) << 8)) << 8);
                              v332 = v325 ^ v330 ^ v331 ^ v318;
                              v333 = (__ROL4__(v332, 10) + uAugend[0] * __ROL4__(v332 + 1419157410, 5)) ^ v330;
                              v334 = (WORD1(v860) * __ROR4__(v323 + v333, 9) - __ROL4__(v333, 2)) ^ v332;
                              v335 = (v809[0] * (v334 - uAugend[0]) - (v334 >> 13)) ^ v333;
                              v336 = (HIWORD(v860) * __ROL4__(WORD1(v860) ^ v335, 6) - __ROL4__(v335, 2)) ^ v334;
                              v337 = (v323 - (v336 ^ 0xAB69605E)) ^ v335;
                              v338 = (v818[0] * (uAugend[0] ^ v337)) ^ __ROR4__(v337, 6) ^ v336;
                              v339 = (__ROL4__(v338, 2) + v809[0] * __ROR4__(v323 + v338, 15)) ^ v337;
                              v340 = (HIWORD(v860) * __ROR4__(v339 + 1419157410, 14) - __ROL4__(v339, 8)) ^ v338;
                              v341 = __ROR4__(v340, 10) ^ (uAugend[0] * __ROR4__(v340 ^ 0xAB69605E, 12)) ^ v339;
                              v342 = (v341 >> 10) ^ (WORD1(v860) * (HIWORD(v860) ^ v341)) ^ v340;
                              v343 = (HIWORD(v860) * (v809[0] + __ROR4__(~v342, 5))) ^ v341;
                              v344 = (v343 - HIWORD(v860)) ^ 0xAB69605E ^ v342;
                              v345 = ((v344 >> 2) + uAugend[0] * __ROL4__(HIWORD(v860) ^ v344, 2)) ^ v343;
                              v346 = (__ROL4__(v345, 7) + WORD1(v860) * __ROR4__(v345 - v323, 6)) ^ v344;
                              v347 = (v809[0] * (uAugend[0] ^ v346) + __ROR4__(v346, 9)) ^ v345;
                              v348 = (__ROL4__(v347, 7) + HIWORD(v860) * __ROL4__(WORD1(v860) ^ v347, 5)) ^ v346;
                              v349 = v325 ^ v348 ^ v347;
                              v350 = (uAugend[0] * (__ROR4__(v349, 3) - WORD1(v860))) ^ v348;
                              v351 = (v809[0] * __ROR4__(v350 - v323, 1) - __ROR4__(v350, 6)) ^ v349;
                              v352 = (__ROL4__(v351, 14) + HIWORD(v860) * __ROL4__(v351 - 1419157410, 3)) ^ v350;
                              v353 = (uAugend[0] * __ROL4__(v352 - 1419157410, 15) - __ROR4__(v352, 14)) ^ v351;
                              v354 = (v353 >> 3) ^ (WORD1(v860) * (v809[0] ^ v353)) ^ v352;
                              v355 = v354 ^ v323;
                              v356 = v354;
                              v357 = v321 ^ v354;
                              v321 = v331;
                              v358 = v319 ^ __ROL4__(v356, 2) ^ (v809[0] * __ROL4__(v355, 4));
                              v319 = v329;
                              v359 = v358 ^ v353;
                              *(v320 - 4) = v359;
                              *v320 = v357;
                              v320 += 8;
                              v360 = __ROR4__(v359, 8);
                              *(v320 - 13) = v360;
                              v361 = __ROR4__(v357, 8);
                              *(v320 - 9) = v361;
                              v362 = __ROR4__(v360, 8);
                              *(v320 - 14) = v362;
                              v363 = __ROR4__(v361, 8);
                              *(v320 - 10) = v363;
                              v364 = __ROR4__(v362, 8);
                              v365 = __ROR4__(v363, 8);
                              *(v320 - 15) = v364;
                              *(v320 - 11) = v365;
                              v318 = __ROR4__(v365, 8);
                              v310 = __ROR4__(v364, 8);
                              --v324;
                            }
                            while ( v324 );
                            v303 = v812;
                            v8 = (void *)v813;
                            LODWORD(v1) = 0;
                            v9 = (void *)v811;
                            v37 = v810;
                          }
                          for ( i = 0LL; i < *(_QWORD *)v807; ++i )
                          {
                            LOBYTE(v303) = *(_BYTE *)(i + v821) ^ v303;
                          }
                          ullAddend = (ULONGLONG)v861;
                          v811 = (ULONGLONG)v803;
                          v860 = (ULONGLONG)v801;
                          v862 = (unsigned __int8 *)v37;
                          v800 = (ULONGLONG)v804;
                          if ( (unsigned __int8)v303 != *(_QWORD *)(*(_QWORD *)v807 + Size) )
                          {
                            DirectUI::HFree((DirectUI *)v821, (void *)v303);
LABEL_386:
                            v3 = -805306367;
                            v825 = 0LL;
                            v799[0] = -805306367;
                            goto LABEL_207;
                          }
                          v809[0] = 0;
                          *(_QWORD *)uAddend = v821;
                          if ( v807[0] < 4 )
                          {
                            v367 = STATUS_DATA_ERROR;
                            v191 = (void *)v811;
                            v803 = (LPVOID)v811;
                            v825 = (LPVOID)v821;
                            v861 = (LPVOID)ullAddend;
LABEL_434:
                            v3 = v367 | 0x10000000;
                            goto LABEL_359;
                          }
                          v818[0] = *(_DWORD *)v821;
                          v367 = RtlULongLongAdd(v821, 4uLL, (ULONGLONG *)uAddend);
                          v804 = v368;
                          v191 = (void *)v811;
                          v861 = (LPVOID)ullAddend;
                          v801 = (LPVOID)v860;
                          v825 = v369;
                          v817 = v370;
                          v803 = (LPVOID)v811;
                          if ( v367 < 0 )
                          {
                            goto LABEL_434;
                          }
                          v367 = RtlUIntAdd(0, 4u, v809);
                          v801 = (LPVOID)v860;
                          v825 = v372;
                          v817 = v371;
                          v804 = (LPVOID)v800;
                          v861 = (LPVOID)ullAddend;
                          v803 = v191;
                          if ( v367 < 0 )
                          {
                            goto LABEL_434;
                          }
                          if ( v807[0] - v809[0] < 4 )
                          {
                            v804 = (LPVOID)v800;
                            v861 = (LPVOID)ullAddend;
LABEL_396:
                            v367 = STATUS_DATA_ERROR;
                            v801 = (LPVOID)v860;
                            v817 = v371;
                            v825 = v372;
                            v803 = v191;
                            goto LABEL_434;
                          }
                          uAugend[0] = **(_DWORD **)uAddend;
                          v367 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                          v825 = v373;
                          v804 = (LPVOID)v800;
                          v861 = (LPVOID)ullAddend;
                          v801 = (LPVOID)v860;
                          v817 = v374;
                          v803 = v191;
                          if ( v367 < 0 )
                          {
                            goto LABEL_434;
                          }
                          v367 = RtlUIntAdd(v809[0], 4u, v809);
                          v801 = (LPVOID)v860;
                          v825 = v372;
                          v817 = v371;
                          v804 = (LPVOID)v800;
                          v861 = (LPVOID)ullAddend;
                          v803 = v191;
                          if ( v367 < 0 )
                          {
                            goto LABEL_434;
                          }
                          if ( v807[0] - v809[0] < uAugend[0] )
                          {
                            v804 = (LPVOID)v800;
                            v861 = (LPVOID)ullAddend;
LABEL_401:
                            v191 = (void *)v811;
                            goto LABEL_396;
                          }
                          v367 = RtlUIntAdd(v809[0], uAugend[0], v809);
                          v191 = (void *)v811;
                          v801 = (LPVOID)v860;
                          v825 = v372;
                          v817 = v371;
                          v804 = (LPVOID)v800;
                          v861 = (LPVOID)ullAddend;
                          v803 = (LPVOID)v811;
                          if ( v367 < 0 )
                          {
                            goto LABEL_434;
                          }
                          if ( (unsigned __int64)v372 + v807[0] < (unsigned __int64)uAugend[0] + *(_QWORD *)uAddend
                            || (unsigned __int64)v372 + v807[0] - *(_QWORD *)uAddend - uAugend[0] >= 8 )
                          {
                            v37 = v862;
                            v804 = (LPVOID)v800;
                            v861 = (LPVOID)ullAddend;
                            goto LABEL_401;
                          }
                          v367 = 0;
                          v37 = v862;
                          v803 = (LPVOID)v811;
                          v801 = (LPVOID)v860;
                          Size = 0LL;
                          puResult[0] = 0;
                          v825 = v372;
                          v817 = v371;
                          v804 = (LPVOID)v800;
                          v861 = (LPVOID)ullAddend;
                          v810 = v862;
                          if ( *(_QWORD *)uAddend )
                          {
                            *(_QWORD *)v809 = *(_QWORD *)uAddend;
                            v367 = RtlULongLongAdd(*(ULONGLONG *)uAddend, uAugend[0], (ULONGLONG *)v807);
                            v801 = (LPVOID)v860;
                            v803 = (LPVOID)v811;
                            v825 = v376;
                            v817 = v375;
                            v804 = (LPVOID)v800;
                            v861 = (LPVOID)ullAddend;
                            v810 = v37;
                            if ( v367 < 0 )
                            {
LABEL_432:
                              v37 = v810;
                              goto LABEL_433;
                            }
                            v191 = (void *)v811;
                            v803 = (LPVOID)v811;
                            v801 = (LPVOID)v860;
                            v825 = v376;
                            v817 = v375;
                            v804 = (LPVOID)v800;
                            v861 = (LPVOID)ullAddend;
                            v810 = v37;
                            if ( *(_QWORD *)v809 < *(_QWORD *)v807 )
                            {
                              v377 = v375;
                              v825 = v376;
                              v378 = v800;
                              v801 = (LPVOID)v860;
                              v379 = (void *)ullAddend;
                              v817 = v377;
                              v804 = (LPVOID)v800;
                              v861 = (LPVOID)ullAddend;
                              v810 = v37;
                              v803 = (LPVOID)v811;
                              while ( 1 )
                              {
                                v860 = v378;
                                lpMem = v379;
                                v800 = (ULONGLONG)v377;
                                dwBytes = (ULONGLONG)v825;
                                v367 = RtlULongLongAdd(*(ULONGLONG *)v809, 4uLL, &v832);
                                if ( v367 < 0 )
                                {
                                  break;
                                }
                                if ( v832 > *(_QWORD *)v807 )
                                {
                                  goto LABEL_417;
                                }
                                v367 = RtlUIntAdd(4u, *v380, (UINT *)&ullAddend);
                                if ( v367 < 0 )
                                {
                                  goto LABEL_434;
                                }
                                v367 = RtlULongLongAdd(v381, (unsigned int)ullAddend, &v811);
                                v810 = v37;
                                v825 = (LPVOID)dwBytes;
                                v817 = (LPVOID)v800;
                                v804 = (LPVOID)v860;
                                v861 = lpMem;
                                v803 = v191;
                                v801 = v382;
                                if ( v367 < 0 )
                                {
                                  goto LABEL_432;
                                }
                                v383 = v811;
                                v384 = *(DirectUI **)v807;
                                *(_QWORD *)v809 = v811;
                                v803 = v191;
                                v801 = v382;
                                v825 = (LPVOID)dwBytes;
                                if ( v811 > *(_QWORD *)v807 )
                                {
                                  v367 = STATUS_INVALID_PARAMETER;
                                  v817 = (LPVOID)v800;
                                  v804 = (LPVOID)v860;
                                  v861 = lpMem;
                                  goto LABEL_434;
                                }
                                ++puResult[0];
                                v377 = (void *)v800;
                                v378 = v860;
                                v379 = lpMem;
                                v817 = (LPVOID)v800;
                                v804 = (LPVOID)v860;
                                v861 = lpMem;
                                v810 = v37;
                                if ( v811 >= *(_QWORD *)v807 )
                                {
                                  v825 = (LPVOID)dwBytes;
                                  v804 = (LPVOID)v860;
                                  v817 = (LPVOID)v800;
                                  v861 = lpMem;
                                  v810 = v37;
                                  v803 = v191;
                                  v801 = v382;
                                  goto LABEL_419;
                                }
                              }
LABEL_428:
                              if ( v367 >= 0 )
                              {
                                v37 = v810;
                                if ( v818[0] != LODWORD(v836[0]) )
                                {
                                  v367 = STATUS_DATA_ERROR;
                                }
                                goto LABEL_433;
                              }
                              goto LABEL_432;
                            }
                            v383 = *(_QWORD *)v809;
                            v384 = *(DirectUI **)v807;
LABEL_419:
                            if ( (DirectUI *)v383 != v384 )
                            {
LABEL_417:
                              v367 = STATUS_INVALID_PARAMETER;
                              goto LABEL_434;
                            }
                          }
                          v385 = uAugend[0];
                          if ( uAugend[0] )
                          {
                            v386 = GetProcessHeap();
                            Size = (SIZE_T)HeapAlloc(v386, 8u, uAugend[0]);
                            v387 = (void *)Size;
                            if ( !Size )
                            {
                              v367 = STATUS_NO_MEMORY;
LABEL_433:
                              v191 = v803;
                              goto LABEL_434;
                            }
                            v385 = uAugend[0];
                            v367 = 0;
                          }
                          else
                          {
                            v387 = 0LL;
                          }
                          if ( *(_QWORD *)uAddend )
                          {
                            memcpy_0(v387, *(const void **)uAddend, v385);
                          }
                          v836[1] = Size;
                          LODWORD(v836[0]) = puResult[0];
                          goto LABEL_428;
                        }
                        uAugend[0] = 0;
                        v303 = 0LL;
                        v306 = (unsigned __int8 *)dwBytes;
                        puResult[0] = 56;
                        do
                        {
                          v307 = *v306++;
                          v809[0] = v307;
                          v308 = puResult[0];
                          if ( uAugend[0] >= 4 )
                          {
                            v809[0] <<= SLOBYTE(puResult[0]);
                            LODWORD(v1) = v809[0] | v1;
                          }
                          else
                          {
                            v809[0] <<= LOBYTE(puResult[0]) - 32;
                            v303 = v809[0] | (unsigned int)v303;
                            v308 = puResult[0];
                          }
                          ++uAugend[0];
                          puResult[0] = v308 - 8;
                        }
                        while ( (int)uAugend[0] < (int)pcchLength );
                        v309 = v303;
                        uAddend[0] = v1;
                        v809[0] = v303;
                        LOBYTE(v303) = v812;
                        v310 = v309 ^ 0x92F65A5;
                        v311 = v1 ^ 0x699A899C;
                        dwBytes = (ULONGLONG)v306;
                        LODWORD(v1) = 0;
                        v312 = (_BYTE *)v800;
                        v313 = v310;
                        v314 = pcchLength;
                        v315 = 0;
                        v818[0] = v311;
                        v811 = (ULONGLONG)v9;
                        v813 = (ULONGLONG)v8;
                        v810 = v37;
                        do
                        {
                          v316 = (ULONGLONG)(v312 + 1);
                          if ( v315 >= 4 )
                          {
                            v311 = __ROL4__(v311, 8);
                            v317 = v311;
                          }
                          else
                          {
                            v313 = __ROL4__(v313, 8);
                            v317 = v313;
                          }
                          ++v315;
                          *v312++ = v317;
                        }
                        while ( v315 < (int)v314 );
                        v305 = v316;
                        v800 = v316;
                        if ( v314 <= 4 )
                        {
                          v318 = 0;
                          if ( v314 < 4 )
                          {
                            v304 = dwBytes;
                            v310 = v310 >> (8 * (4 - v314)) << (8 * (4 - v314));
                            v305 = v800;
                            goto LABEL_377;
                          }
                        }
                        else
                        {
                          v318 = v818[0] >> (8 * (8 - v314)) << (8 * (8 - v314));
                          v305 = v316;
                        }
                        v304 = dwBytes;
LABEL_377:
                        v319 = v809[0];
                        goto LABEL_378;
                      }
                      v293 = (_QWORD *)pcchLength;
                      v294 = *(void **)(pcchLength + 8);
                      if ( v294 )
                      {
                        v295 = GetProcessHeap();
                        HeapFree(v295, 0, v294);
                        v293[1] = 0LL;
                      }
                      v296 = (void *)v293[3];
                      if ( v296 )
                      {
                        v297 = GetProcessHeap();
                        HeapFree(v297, 0, v296);
                        v293[3] = 0LL;
                      }
                      v298 = (void *)v293[5];
                      if ( v298 )
                      {
                        v299 = GetProcessHeap();
                        HeapFree(v299, 0, v298);
                        v293[5] = 0LL;
                      }
                      v300 = GetProcessHeap();
                      HeapFree(v300, 0, v293);
                      v37 = (void *)dwBytes;
                      v191 = (void *)v800;
                      v261 = puResult[0];
                      v804 = (LPVOID)v821;
                      v861 = (LPVOID)Size;
                      v801 = (LPVOID)v860;
                      v817 = 0LL;
                      v811 = (ULONGLONG)v9;
                      v813 = (ULONGLONG)v8;
                      v810 = (LPVOID)dwBytes;
                      v803 = (LPVOID)v800;
LABEL_355:
                      v292 = 0LL;
                      goto LABEL_356;
                    }
                  }
                  else
                  {
                    v252 = GetLastError();
                    v3 = v252;
                    if ( v252 > 0 )
                    {
                      v3 = (unsigned __int16)v252 | 0x80070000;
                    }
                    uAugend[0] = v249;
                    if ( v3 >= 0 )
                    {
                      v3 = -2147467259;
                    }
                    v799[0] = v3;
                  }
                }
                else
                {
                  v250 = GetLastError();
                  v3 = v250;
                  if ( v250 > 0 )
                  {
                    v3 = (unsigned __int16)v250 | 0x80070000;
                  }
                  if ( v3 >= 0 )
                  {
                    v3 = -2147467259;
                  }
                  v799[0] = v3;
                }
                v804 = v248;
                if ( v3 == -805306333 )
                {
                  v8 = v862;
                  v3 = -2147024774;
                  goto LABEL_287;
                }
                v254 = v248;
                v258 = v862;
                v256 = v9;
                v257 = lpMem;
                v8 = v862;
                v255 = (void *)v800;
                v37 = lpMem;
                v861 = (LPVOID)ullAddend;
                v259 = (void *)v860;
                v803 = (LPVOID)v860;
                v191 = (void *)v860;
                v801 = (LPVOID)v800;
                if ( v3 < 0 )
                {
                  goto LABEL_208;
                }
                goto LABEL_298;
              }
LABEL_206:
              v37 = v810;
              v3 = -805306345;
              v799[0] = -805306345;
LABEL_207:
              v191 = v803;
            }
          }
        }
LABEL_208:
        if ( !v191 )
        {
LABEL_210:
          v203 = v861;
          if ( v861 )
          {
            pcchLength = *((_QWORD *)v861 + 1);
            if ( pcchLength )
            {
              v204 = GetProcessHeap();
              HeapFree(v204, 0, (LPVOID)pcchLength);
              v203 = v861;
              *((_QWORD *)v861 + 1) = 0LL;
            }
            pcchLength = v203[3];
            if ( pcchLength )
            {
              v205 = GetProcessHeap();
              HeapFree(v205, 0, (LPVOID)pcchLength);
              v203 = v861;
              *((_QWORD *)v861 + 3) = 0LL;
            }
            pcchLength = v203[5];
            if ( pcchLength )
            {
              v206 = GetProcessHeap();
              HeapFree(v206, 0, (LPVOID)pcchLength);
              *((_QWORD *)v861 + 5) = 0LL;
            }
            v207 = GetProcessHeap();
            HeapFree(v207, 0, v861);
          }
          if ( v801 )
          {
            v208 = GetProcessHeap();
            HeapFree(v208, 0, v801);
          }
          if ( v804 )
          {
            v209 = GetProcessHeap();
            HeapFree(v209, 0, v804);
          }
          v210 = v817;
          if ( v817 )
          {
            pcchLength = *((_QWORD *)v817 + 1);
            if ( pcchLength )
            {
              v211 = GetProcessHeap();
              HeapFree(v211, 0, (LPVOID)pcchLength);
              v210 = v817;
              *((_QWORD *)v817 + 1) = 0LL;
            }
            pcchLength = v210[3];
            if ( pcchLength )
            {
              v212 = GetProcessHeap();
              HeapFree(v212, 0, (LPVOID)pcchLength);
              v210 = v817;
              *((_QWORD *)v817 + 3) = 0LL;
            }
            pcchLength = v210[5];
            if ( pcchLength )
            {
              v213 = GetProcessHeap();
              HeapFree(v213, 0, (LPVOID)pcchLength);
              *((_QWORD *)v817 + 5) = 0LL;
            }
            v214 = GetProcessHeap();
            HeapFree(v214, 0, v817);
          }
          if ( v825 )
          {
            v215 = GetProcessHeap();
            HeapFree(v215, 0, v825);
          }
          if ( v3 < 0 )
          {
            goto LABEL_500;
          }
          if ( !LODWORD(v836[0]) )
          {
LABEL_234:
            v3 = -1073425151;
            goto LABEL_235;
          }
          if ( !v836[1] )
          {
            goto LABEL_465;
          }
          pcchLength = v836[1];
          v799[0] = RtlULongLongAdd(v836[1], 4uLL, &pcchLength);
          v3 = v799[0];
          if ( (v799[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v390 = (int *)pcchLength;
          if ( !v388 )
          {
            v390 = 0LL;
          }
          if ( v388 == (_DWORD)v389 )
          {
            v3 = *v390;
            v799[0] = v3;
            if ( v3 == -805306333 )
            {
              puResult[0] = -2147024774;
            }
            else
            {
              puResult[0] = v3;
              if ( v3 != -2147024774 )
              {
                puResult[0] = v3;
                if ( v3 < 0 )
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
              v391 = v836[1];
              v800 = v836[1];
              while ( 1 )
              {
                v799[0] = RtlULongLongAdd(v391, v389, &v800);
                v3 = v799[0];
                if ( (v799[0] & 0x80000000) != 0 )
                {
                  goto LABEL_500;
                }
                v799[0] = RtlULongLongAdd(v800, v392, &v800);
                v3 = v799[0];
                if ( (v799[0] & 0x80000000) != 0 )
                {
                  goto LABEL_500;
                }
                v391 = v800;
                if ( v393 != -1 )
                {
                  v799[0] = RtlULongLongAdd(v800, v389, &v800);
                  v3 = v799[0];
                  if ( (v799[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_500;
                  }
                  v396 = (size_t *)v800;
                  if ( !v394 )
                  {
                    v396 = 0LL;
                  }
                  if ( v394 != 8 )
                  {
                    goto LABEL_491;
                  }
                  pcchLength = *v396;
                  if ( !v836[1] )
                  {
                    break;
                  }
                  v397 = v836[1];
                  v800 = v836[1];
                  while ( 1 )
                  {
                    v799[0] = RtlULongLongAdd(v397, v395, &v800);
                    v3 = v799[0];
                    if ( (v799[0] & 0x80000000) != 0 )
                    {
                      goto LABEL_500;
                    }
                    v799[0] = RtlULongLongAdd(v800, v398, &v800);
                    v3 = v799[0];
                    if ( (v799[0] & 0x80000000) != 0 )
                    {
                      goto LABEL_500;
                    }
                    v397 = v800;
                    if ( (unsigned int)(v399 + 1) >= 2 )
                    {
                      v799[0] = RtlULongLongAdd(v800, v395, &v800);
                      v3 = v799[0];
                      if ( (v799[0] & 0x80000000) != 0 )
                      {
                        goto LABEL_500;
                      }
                      v402 = (UINT *)v800;
                      if ( !v400 )
                      {
                        v402 = 0LL;
                      }
                      if ( v400 != (_DWORD)v401 )
                      {
                        goto LABEL_491;
                      }
                      v818[0] = *v402;
                      if ( !v836[1] )
                      {
                        goto LABEL_465;
                      }
                      v403 = v836[1];
                      v800 = v836[1];
                      while ( 1 )
                      {
                        v799[0] = RtlULongLongAdd(v403, v401, &v800);
                        v3 = v799[0];
                        if ( (v799[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_500;
                        }
                        v799[0] = RtlULongLongAdd(v800, v404, &v800);
                        v3 = v799[0];
                        if ( (v799[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_500;
                        }
                        v403 = v800;
                        if ( (unsigned int)(v405 + 1) >= 3 )
                        {
                          v809[0] = *(_DWORD *)v800;
                          v799[0] = RtlULongLongAdd(v800, v401, &v800);
                          v3 = v799[0];
                          if ( (v799[0] & 0x80000000) != 0 )
                          {
                            goto LABEL_500;
                          }
                          v408 = v800;
                          if ( !v406 )
                          {
                            v408 = 0LL;
                          }
                          v821 = v408;
                          if ( v836[1] )
                          {
                            v409 = v836[1];
                            v800 = v836[1];
                            while ( 1 )
                            {
                              v799[0] = RtlULongLongAdd(v409, v407, &v800);
                              v3 = v799[0];
                              if ( (v799[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v799[0] = RtlULongLongAdd(v800, v410, &v800);
                              v3 = v799[0];
                              if ( (v799[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v409 = v800;
                              if ( v411 + 1 >= (unsigned int)v407 )
                              {
                                v799[0] = RtlULongLongAdd(v800, v407, &v800);
                                v3 = v799[0];
                                if ( (v799[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v414 = (UINT *)v800;
                                if ( !v412 )
                                {
                                  v414 = 0LL;
                                }
                                if ( v412 != v413 )
                                {
                                  goto LABEL_491;
                                }
                                uAddend[0] = *v414;
                                if ( !v836[1] )
                                {
                                  goto LABEL_465;
                                }
                                v415 = (_DWORD *)v836[1];
                                v800 = v836[1];
                                while ( 1 )
                                {
                                  LODWORD(ullAddend) = *v415;
                                  v799[0] = RtlULongLongAdd((ULONGLONG)v415, 4uLL, &v800);
                                  v3 = v799[0];
                                  if ( (v799[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_500;
                                  }
                                  v799[0] = RtlULongLongAdd(v800, (unsigned int)ullAddend, &v800);
                                  v3 = v799[0];
                                  if ( (v799[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_500;
                                  }
                                  v415 = (_DWORD *)v800;
                                  if ( (unsigned int)(v416 + 1) >= 5 )
                                  {
                                    v417 = RtlULongLongAdd(v800, 4uLL, &v800);
                                    v799[0] = v417;
                                    v3 = v417;
                                    if ( v417 < 0 )
                                    {
                                      v799[0] = v417;
                                      goto LABEL_500;
                                    }
                                    v419 = (UINT *)v800;
                                    if ( !v418 )
                                    {
                                      v419 = 0LL;
                                    }
                                    if ( v418 == 4 )
                                    {
                                      if ( v826 != pcchLength )
                                      {
                                        goto LABEL_234;
                                      }
                                      v816 = *v419;
                                      v842 = v818[0];
                                      if ( uAddend[0] > 4 || v809[0] > 4 )
                                      {
                                        v3 = -2147024774;
                                        goto LABEL_235;
                                      }
                                      memcpy_0(v37, (const void *)v821, v809[0]);
                                      if ( puResult[0] )
                                      {
                                        v3 = puResult[0];
                                        v799[0] = puResult[0];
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
            v3 = -1073741811;
            goto LABEL_235;
          }
LABEL_491:
          v3 = -1073741789;
          goto LABEL_235;
        }
LABEL_209:
        v202 = GetProcessHeap();
        HeapFree(v202, 0, v803);
        goto LABEL_210;
      }
      *(_QWORD *)(v172 + 24) = v174;
      v175 = *(_OWORD **)(v172 + 24);
      v807[0] = uAddend[0];
      v803 = v862;
      *v175 = xmmword_180549BE0[0];
      v175[1] = xmmword_180549BE0[1];
      v175[2] = xmmword_180549BE0[2];
      v175[3] = xmmword_180549BE0[3];
      v175[4] = xmmword_180549BE0[4];
      v175[5] = xmmword_180549BE0[5];
      v175[6] = xmmword_180549BE0[6];
      v175[7] = xmmword_180549BE0[7];
      v175[8] = xmmword_180549BE0[8];
      v175[9] = xmmword_180549BE0[9];
      *(_DWORD *)(v172 + 32) = 8;
      v176 = GetProcessHeap();
      v177 = HeapAlloc(v176, 8u, 8uLL);
      if ( v177 )
      {
        *(_QWORD *)(v172 + 40) = v177;
        v183 = (void *)v860;
        v166 = 0;
        **(_QWORD **)(v860 + 40) = qword_180549BD0;
        v861 = v183;
        lpMem = 0LL;
        goto LABEL_189;
      }
      v37 = lpMem;
      v807[0] = uAddend[0];
      v169 = v862;
      v860 = v172;
    }
    else
    {
      v807[0] = v809[0];
      v169 = (void *)pcchLength;
    }
    v803 = v169;
    goto LABEL_181;
  }
  v822 = 0LL;
  v3 = -2147024882;
LABEL_3:
  v4 = ullAddend;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v3 >= 0 && v4 == 4 )
  {
    LODWORD(v1) = *v843;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v843);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  return (unsigned int)(v1 - 3) > 2;
}
