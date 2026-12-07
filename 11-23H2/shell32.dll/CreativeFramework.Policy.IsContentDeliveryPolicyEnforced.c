/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ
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
  signed int v3; // r15d
  int v4; // ebx
  __int64 v5; // r8
  int *v6; // r9
  void *v8; // r12
  void *v9; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
  void *v14; // r10
  NTSTATUS v15; // eax
  void *v16; // r10
  NTSTATUS v17; // eax
  int v18; // r9d
  NTSTATUS v19; // eax
  int v20; // r9d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  int v23; // r9d
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  int v26; // r9d
  NTSTATUS v27; // eax
  int v28; // r9d
  UINT v29; // esi
  HANDLE v30; // rax
  void *v31; // rax
  void *v32; // rsi
  UINT v33; // r11d
  _DWORD *v34; // rax
  UINT v35; // r10d
  NTSTATUS v36; // eax
  UINT v37; // r10d
  UINT *v38; // rax
  UINT v39; // r9d
  UINT v40; // r10d
  unsigned int v41; // r11d
  NTSTATUS v42; // eax
  UINT v43; // r10d
  NTSTATUS v44; // eax
  size_t v45; // rdx
  UINT v46; // r10d
  UINT v47; // r10d
  NTSTATUS v48; // eax
  UINT *v49; // r11
  ULONGLONG v50; // r11
  UINT v51; // r10d
  unsigned int v52; // r9d
  unsigned int *v53; // r11
  _QWORD *v54; // rax
  ULONGLONG v55; // rcx
  UINT *v56; // r9
  ULONGLONG v57; // r9
  UINT v58; // r10d
  _DWORD *v59; // r9
  UINT *v60; // r9
  ULONGLONG v61; // r9
  _DWORD *v62; // r9
  __int64 v63; // r11
  void *v64; // rcx
  NTSTATUS v65; // eax
  ULONGLONG v66; // r11
  UINT v67; // r10d
  UINT v68; // r11d
  UINT v69; // ecx
  UINT v70; // r9d
  UINT v71; // r11d
  UINT v72; // r11d
  UINT v73; // r11d
  UINT v74; // r11d
  UINT v75; // r9d
  _DWORD *v76; // rax
  UINT *v77; // r9
  ULONGLONG v78; // r9
  UINT v79; // r10d
  _DWORD *v80; // r9
  _DWORD *v81; // rax
  UINT *v82; // r9
  ULONGLONG v83; // r9
  UINT v84; // r10d
  UINT *v85; // r9
  UINT v86; // r9d
  UINT v87; // r10d
  NTSTATUS v88; // r15d
  UINT v89; // ecx
  UINT v90; // esi
  HANDLE v91; // rax
  SIZE_T v92; // r9
  void *v93; // r9
  ULONGLONG v94; // rcx
  char *v95; // r9
  void *v96; // r10
  HANDLE v97; // rax
  ULONGLONG v98; // r15
  unsigned __int8 v99; // al
  unsigned __int64 v100; // rcx
  int v101; // r11d
  unsigned __int8 *v102; // r9
  UINT v103; // r10d
  int v104; // r8d
  UINT v105; // r11d
  char v106; // bl
  UINT v107; // ecx
  _BYTE *v108; // rdx
  unsigned int v109; // r11d
  int v110; // r15d
  UINT v111; // ecx
  unsigned int v112; // edi
  char v113; // r14
  unsigned __int8 *v114; // r12
  size_t v115; // rdi
  _BYTE *v116; // r13
  UINT v117; // r15d
  UINT v118; // r14d
  int v119; // esi
  int v120; // r9d
  int v121; // r8d
  int v122; // ecx
  int v123; // r9d
  int v124; // r8d
  int v125; // r11d
  int v126; // r10d
  int v127; // edx
  int v128; // r10d
  int v129; // r11d
  int v130; // r10d
  int v131; // r11d
  unsigned int v132; // r10d
  int v133; // r11d
  int v134; // r10d
  int v135; // r11d
  int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  unsigned int v139; // r11d
  unsigned int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  unsigned int v149; // r11d
  int v150; // r10d
  unsigned int v151; // ecx
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  HANDLE v160; // rax
  _DWORD *v161; // rax
  int v162; // r15d
  HANDLE v163; // rax
  LPVOID v164; // rdx
  size_t v165; // rax
  ULONGLONG v166; // rax
  void *v167; // rcx
  ULONGLONG v168; // r15
  HANDLE v169; // rax
  LPVOID v170; // rax
  _OWORD *v171; // rcx
  HANDLE v172; // rax
  LPVOID v173; // rax
  ULONGLONG v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  void *v179; // rdx
  HANDLE v180; // rax
  ULONGLONG v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  UINT *v186; // r10
  void *v187; // r9
  UINT v188; // eax
  UINT v189; // edx
  UINT v190; // r11d
  NTSTATUS v191; // r15d
  __int64 v192; // r10
  UINT v193; // r11d
  __int64 v194; // r10
  UINT v195; // esi
  HANDLE v196; // rax
  _DWORD *v197; // rax
  NTSTATUS v198; // eax
  const void **v199; // r9
  __int64 v200; // rcx
  _DWORD *v201; // r9
  ULONGLONG v202; // rcx
  __int64 v203; // r9
  __int64 v204; // r10
  ULONGLONG v205; // r11
  _DWORD *v206; // r9
  ULONGLONG v207; // rcx
  __int64 v208; // r9
  __int64 v209; // r10
  ULONGLONG v210; // r11
  UINT v211; // eax
  HANDLE v212; // rax
  _QWORD *v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  int v226; // r9d
  ULONGLONG v227; // r11
  signed int *v228; // rax
  HANDLE v229; // rax
  NTSTATUS v230; // eax
  UINT v231; // ecx
  void *v232; // r10
  void *v233; // r11
  UINT v234; // eax
  void *v235; // r10
  void *v236; // r11
  _DWORD *v237; // rcx
  _DWORD *v238; // rcx
  UINT v239; // ecx
  ULONGLONG v240; // r10
  void *v241; // r11
  UINT v242; // r15d
  HANDLE v243; // rax
  void *v244; // rax
  void *v245; // rcx
  void *v246; // rax
  FARPROC v247; // rax
  int v248; // eax
  UINT v249; // edx
  void *v250; // r10
  void *v251; // r8
  void *v252; // r11
  ULONGLONG v253; // rax
  void *v254; // rcx
  signed int v255; // eax
  void *v256; // r11
  SIZE_T v257; // r15
  void *v258; // r10
  UINT *v259; // rdi
  SIZE_T v260; // r8
  UINT v261; // eax
  UINT v262; // r8d
  UINT v263; // r8d
  void *v264; // rax
  HANDLE v265; // rax
  _QWORD *v266; // rax
  unsigned int *v267; // r8
  int v268; // r15d
  HANDLE v269; // rax
  void *v270; // rcx
  ULONGLONG v271; // r9
  HANDLE v272; // rax
  void *v273; // rcx
  void *v274; // rdx
  void *v275; // rcx
  void *v276; // rax
  SIZE_T v277; // rax
  unsigned int v278; // r15d
  HANDLE v279; // rax
  void *v280; // rcx
  _QWORD *v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  unsigned int *v286; // r10
  _QWORD *v287; // rsi
  void *v288; // r15
  HANDLE v289; // rax
  void *v290; // r15
  HANDLE v291; // rax
  void *v292; // r15
  HANDLE v293; // rax
  HANDLE v294; // rax
  char v295; // r15
  char *v296; // rax
  unsigned __int64 v297; // rdx
  SIZE_T v298; // r8
  char *v299; // rcx
  unsigned __int8 *v300; // rdi
  UINT v301; // ecx
  UINT v302; // ecx
  int v303; // r15d
  unsigned int v304; // r15d
  UINT v305; // ecx
  _BYTE *v306; // r8
  unsigned int v307; // ebx
  unsigned int v308; // eax
  int v309; // r9d
  char *v310; // r11
  char v311; // r10
  UINT v312; // r10d
  UINT v313; // r11d
  _BYTE *v314; // r13
  UINT v315; // ebx
  unsigned __int8 *v316; // r12
  int v317; // r14d
  size_t v318; // rdx
  unsigned int v319; // esi
  int v320; // r9d
  int v321; // r8d
  int v322; // eax
  int v323; // r9d
  int v324; // r15d
  int v325; // r8d
  int v326; // r10d
  UINT v327; // r15d
  unsigned int v328; // r10d
  UINT v329; // r15d
  int v330; // r10d
  unsigned int v331; // r15d
  UINT v332; // r10d
  UINT v333; // r15d
  int v334; // r10d
  UINT v335; // r15d
  int v336; // r10d
  UINT v337; // r15d
  unsigned int v338; // r10d
  UINT v339; // r15d
  int v340; // r10d
  UINT v341; // r15d
  int v342; // r10d
  int v343; // r15d
  UINT v344; // r10d
  UINT v345; // r15d
  int v346; // r10d
  UINT v347; // r15d
  UINT v348; // r10d
  int v349; // ecx
  UINT v350; // eax
  int v351; // r10d
  UINT v352; // ecx
  int v353; // r15d
  int v354; // r15d
  int v355; // r10d
  int v356; // r15d
  int v357; // r10d
  int v358; // r15d
  int v359; // r10d
  ULONGLONG j; // rax
  NTSTATUS v361; // r15d
  void *v362; // r9
  void *v363; // r11
  void *v364; // r10
  void *v365; // r10
  void *v366; // r11
  void *v367; // r11
  void *v368; // r10
  void *v369; // r10
  void *v370; // r11
  void *v371; // rcx
  ULONGLONG v372; // rax
  ULONGLONG v373; // r10
  UINT *v374; // r10
  ULONGLONG v375; // r10
  void *v376; // r11
  ULONGLONG v377; // rdx
  ULONGLONG v378; // r8
  UINT v379; // edx
  HANDLE v380; // rax
  void *v381; // rcx
  ULONGLONG v382; // rcx
  unsigned int v383; // r10d
  int v384; // r9d
  int v385; // r9d
  ULONGLONG v386; // r11
  size_t *v387; // rax
  ULONGLONG v388; // rcx
  unsigned int v389; // r10d
  int v390; // r9d
  int v391; // r9d
  ULONGLONG v392; // r11
  UINT *v393; // rax
  ULONGLONG v394; // rcx
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  ULONGLONG v398; // r11
  SIZE_T v399; // rax
  ULONGLONG v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  int v404; // r11d
  UINT *v405; // rax
  _DWORD *v406; // rcx
  int v407; // r11d
  NTSTATUS v408; // eax
  int v409; // r11d
  UINT *v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // r12
  void *v418; // r13
  HANDLE v419; // rax
  _OWORD *v420; // rax
  HANDLE v421; // rax
  _QWORD *v422; // rax
  NTSTATUS v423; // eax
  void *v424; // r9
  UINT v425; // r11d
  UINT v426; // r11d
  UINT v427; // r11d
  UINT v428; // esi
  HANDLE v429; // rax
  LPVOID v430; // rax
  UINT v431; // r11d
  _DWORD *v432; // rax
  UINT v433; // eax
  UINT *v434; // r10
  ULONGLONG v435; // r10
  UINT v436; // r9d
  unsigned int *v437; // r10
  unsigned int v438; // r11d
  UINT v439; // r9d
  UINT *v440; // r10
  ULONGLONG v441; // r10
  UINT v442; // r9d
  _DWORD *v443; // r10
  UINT v444; // r9d
  UINT *v445; // r10
  ULONGLONG v446; // r10
  UINT v447; // r9d
  _DWORD *v448; // r10
  _QWORD *v449; // rax
  SIZE_T v450; // rcx
  UINT v451; // ecx
  UINT v452; // r9d
  NTSTATUS v453; // esi
  UINT v454; // r9d
  UINT v455; // ecx
  UINT v456; // esi
  HANDLE v457; // rax
  _DWORD *v458; // rax
  NTSTATUS v459; // eax
  SIZE_T v460; // r9
  ULONGLONG v461; // rcx
  NTSTATUS v462; // eax
  SIZE_T v463; // r9
  HANDLE v464; // rax
  int v465; // esi
  unsigned __int8 *v466; // rsi
  unsigned __int8 v467; // al
  unsigned __int64 v468; // rcx
  int v469; // r11d
  ULONGLONG v470; // rcx
  unsigned __int8 *v471; // r8
  UINT v472; // r10d
  UINT v473; // edx
  UINT v474; // ecx
  UINT v475; // r11d
  char v476; // di
  int v477; // r9d
  _BYTE *v478; // rsi
  unsigned int v479; // r11d
  unsigned int v480; // r9d
  UINT v481; // ecx
  int v482; // ebx
  char v483; // r14
  size_t v484; // rsi
  _BYTE *v485; // r13
  int v486; // r15d
  unsigned __int8 *v487; // r12
  ULONGLONG v488; // rdi
  UINT v489; // r14d
  UINT v490; // esi
  int v491; // r9d
  int v492; // r8d
  int v493; // ecx
  int v494; // r9d
  int v495; // r8d
  int v496; // r11d
  int v497; // edx
  int v498; // r11d
  int v499; // r10d
  int v500; // r11d
  unsigned int v501; // r10d
  int v502; // r11d
  int v503; // r10d
  int v504; // r11d
  int v505; // r10d
  int v506; // r11d
  int v507; // r10d
  unsigned int v508; // r11d
  unsigned int v509; // r10d
  int v510; // r11d
  int v511; // r10d
  int v512; // r11d
  UINT v513; // r10d
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  int v517; // r10d
  unsigned int v518; // r11d
  int v519; // r10d
  unsigned int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  void *v530; // rbx
  HANDLE v531; // rax
  ULONGLONG v532; // rsi
  int v533; // esi
  void *v534; // rax
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  LPVOID v540; // rax
  ULONGLONG v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  ULONGLONG v546; // rdx
  HANDLE v547; // rax
  ULONGLONG v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  UINT *v553; // r9
  UINT v554; // edx
  NTSTATUS v555; // esi
  UINT v556; // r10d
  __int64 v557; // r9
  UINT v558; // r10d
  __int64 v559; // r9
  UINT v560; // ebx
  HANDLE v561; // rax
  _DWORD *v562; // rax
  NTSTATUS v563; // eax
  const void **v564; // r9
  ULONGLONG v565; // rcx
  _DWORD *v566; // r9
  ULONGLONG v567; // rcx
  NTSTATUS v568; // eax
  __int64 v569; // r9
  ULONGLONG v570; // r10
  _DWORD *v571; // r9
  ULONGLONG v572; // rcx
  NTSTATUS v573; // eax
  __int64 v574; // r9
  ULONGLONG v575; // r10
  HANDLE v576; // rax
  _QWORD *v577; // rbx
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  void *v582; // rdi
  HANDLE v583; // rax
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  _QWORD *v589; // rbx
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  void *v594; // rdi
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  _DWORD *v599; // rbx
  ULONGLONG v600; // rcx
  int *v601; // rax
  unsigned int v602; // r9d
  int v603; // r11d
  void *v604; // rsi
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  HANDLE v610; // rax
  NTSTATUS v611; // eax
  UINT v612; // ecx
  void *v613; // r9
  void *v614; // r11
  UINT v615; // eax
  void *v616; // r9
  void *v617; // r11
  _DWORD *v618; // rcx
  int v619; // r11d
  _DWORD *v620; // rcx
  int v621; // r11d
  UINT v622; // ecx
  UINT v623; // r11d
  ULONGLONG v624; // r9
  void *v625; // r10
  UINT v626; // esi
  HANDLE v627; // rax
  void *v628; // rax
  void *v629; // r11
  void *v630; // rax
  FARPROC ProcAddress; // rax
  int v632; // eax
  UINT v633; // edx
  void *v634; // r8
  void *v635; // rcx
  void *v636; // r9
  void *v637; // r10
  void *v638; // rax
  signed int LastError; // eax
  void *v640; // r9
  void *v641; // r10
  ULONGLONG v642; // rsi
  UINT *v643; // rdi
  ULONGLONG v644; // rcx
  UINT *v645; // r8
  unsigned int v646; // edi
  unsigned int v647; // ecx
  unsigned __int64 v648; // rax
  UINT v649; // r8d
  HANDLE v650; // rax
  _QWORD *v651; // rax
  ULONGLONG v652; // r8
  int v653; // esi
  HANDLE v654; // rax
  void *v655; // rcx
  ULONGLONG v656; // r9
  HANDLE v657; // rax
  void *v658; // rcx
  void *v659; // rdx
  void *v660; // rax
  void *v661; // rcx
  ULONGLONG v662; // rax
  unsigned int v663; // esi
  HANDLE v664; // rax
  void *v665; // rcx
  ULONGLONG v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  unsigned int *v671; // r9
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
  DirectUI *v683; // r10
  SIZE_T v684; // r9
  void *v685; // r11
  ULONGLONG v686; // rcx
  UINT v687; // r10d
  int v688; // r15d
  unsigned __int8 *v689; // rdi
  UINT v690; // ecx
  UINT v691; // ecx
  UINT v692; // esi
  int v693; // ecx
  unsigned int v694; // esi
  UINT v695; // ecx
  int v696; // r9d
  unsigned int v697; // r8d
  _BYTE *v698; // rax
  char v699; // r11
  int v700; // ebx
  _BYTE *v701; // r12
  unsigned __int8 *v702; // r15
  UINT v703; // r11d
  unsigned int v704; // r13d
  int v705; // r10d
  int v706; // r9d
  int v707; // eax
  int v708; // r10d
  int v709; // esi
  int v710; // r9d
  unsigned int v711; // r8d
  UINT v712; // esi
  unsigned int v713; // r8d
  UINT v714; // esi
  int v715; // r8d
  unsigned int v716; // esi
  int v717; // r8d
  UINT v718; // esi
  int v719; // r8d
  UINT v720; // esi
  int v721; // r8d
  UINT v722; // esi
  unsigned int v723; // edx
  UINT v724; // esi
  int v725; // edx
  UINT v726; // esi
  int v727; // edx
  unsigned int v728; // esi
  UINT v729; // edx
  UINT v730; // esi
  int v731; // edx
  UINT v732; // esi
  UINT v733; // eax
  int v734; // edx
  UINT v735; // ecx
  int v736; // esi
  int v737; // esi
  int v738; // edx
  int v739; // esi
  int v740; // edx
  int v741; // esi
  int v742; // edx
  unsigned __int64 i; // rax
  void *v744; // rdi
  NTSTATUS v745; // esi
  void *v746; // r10
  void *v747; // r9
  void *v748; // r9
  void *v749; // r10
  void *v750; // r11
  void *v751; // r10
  void *v752; // r9
  void *v753; // r11
  NTSTATUS v754; // eax
  void *v755; // r11
  __int64 v756; // rbx
  void *v757; // r9
  void *v758; // r10
  void *v759; // r11
  void *v760; // rdi
  void *v761; // r9
  ULONGLONG v762; // rcx
  UINT *v763; // rcx
  void *v764; // r10
  void *v765; // r11
  void *v766; // rax
  HANDLE v767; // rax
  DirectUI *v768; // rdi
  void *v769; // rcx
  UINT v770[2]; // [rsp+38h] [rbp-D0h] BYREF
  ULONGLONG v771; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v772; // [rsp+48h] [rbp-C0h]
  ULONGLONG v773; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v774; // [rsp+58h] [rbp-B0h]
  LPVOID v775; // [rsp+60h] [rbp-A8h]
  UINT uAugend[2]; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG v777; // [rsp+70h] [rbp-98h] BYREF
  void *v778; // [rsp+78h] [rbp-90h]
  UINT v779; // [rsp+80h] [rbp-88h]
  UINT puResult; // [rsp+88h] [rbp-80h] BYREF
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG ullAddend; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v783; // [rsp+A0h] [rbp-68h]
  ULONGLONG dwBytes; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v785; // [rsp+B0h] [rbp-58h]
  UINT uAddend[2]; // [rsp+B8h] [rbp-50h] BYREF
  UINT v787[2]; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v788; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v789; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+E0h] [rbp-28h] BYREF
  UINT v792[2]; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG ullAugend; // [rsp+F0h] [rbp-18h]
  UINT v794[2]; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v795; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v796; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T Size; // [rsp+110h] [rbp+8h]
  UINT v798[2]; // [rsp+118h] [rbp+10h]
  UINT v799[2]; // [rsp+120h] [rbp+18h] BYREF
  ULONGLONG v800; // [rsp+128h] [rbp+20h]
  void *v801; // [rsp+130h] [rbp+28h]
  ULONGLONG v802; // [rsp+138h] [rbp+30h] BYREF
  UINT v803; // [rsp+140h] [rbp+38h]
  void *v804; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG v805; // [rsp+150h] [rbp+48h] BYREF
  UINT v806; // [rsp+158h] [rbp+50h] BYREF
  UINT v807; // [rsp+15Ch] [rbp+54h] BYREF
  int v808; // [rsp+160h] [rbp+58h]
  ULONGLONG v809[2]; // [rsp+168h] [rbp+60h]
  UINT v810; // [rsp+178h] [rbp+70h] BYREF
  UINT v811; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v812[2]; // [rsp+180h] [rbp+78h]
  UINT v813; // [rsp+190h] [rbp+88h]
  UINT v814; // [rsp+194h] [rbp+8Ch] BYREF
  UINT v815; // [rsp+198h] [rbp+90h] BYREF
  _DWORD *v816; // [rsp+1A0h] [rbp+98h] BYREF
  void *v817; // [rsp+1A8h] [rbp+A0h]
  UINT v818; // [rsp+1B8h] [rbp+B0h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v821[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v822; // [rsp+1F0h] [rbp+E8h]
  UINT v823; // [rsp+1F4h] [rbp+ECh]
  int v824; // [rsp+1F8h] [rbp+F0h]
  _QWORD v825[2]; // [rsp+200h] [rbp+F8h] BYREF
  UINT v826; // [rsp+210h] [rbp+108h]
  UINT v827; // [rsp+214h] [rbp+10Ch]
  int v828; // [rsp+218h] [rbp+110h]
  __int64 v829; // [rsp+230h] [rbp+128h]
  __int64 v830; // [rsp+238h] [rbp+130h]
  __int64 v831; // [rsp+248h] [rbp+140h]
  __int64 v832; // [rsp+250h] [rbp+148h]
  ULONGLONG v833; // [rsp+260h] [rbp+158h] BYREF
  LPVOID lpMem; // [rsp+268h] [rbp+160h]
  LPVOID v835; // [rsp+270h] [rbp+168h]

  LODWORD(v1) = 0;
  v816 = 0LL;
  v813 = 0;
  v804 = 0LL;
  v794[0] = 0;
  v817 = LocalAlloc(0x40u, 4uLL);
  v2 = v817;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v804);
  if ( v2 )
  {
    v804 = v2;
    *(_OWORD *)v809 = 0LL;
    v8 = 0LL;
    ullAugend = 0LL;
    v9 = 0LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v808 = -1;
    v803 = 56;
    v3 = -1073741801;
    if ( !v11 )
    {
      goto LABEL_32;
    }
    v8 = v11;
    *v11 = xmmword_180824B30[0];
    v11[1] = *((_OWORD *)&_ImageBase + 533684);
    v11[2] = *((_OWORD *)&_ImageBase + 533685);
    v11[3] = *((_OWORD *)&_ImageBase + 533686);
    v11[4] = *((_OWORD *)&_ImageBase + 533687);
    v11[5] = *((_OWORD *)&_ImageBase + 533688);
    v11[6] = *((_OWORD *)&_ImageBase + 533689);
    v11[7] = *((_OWORD *)&_ImageBase + 533690);
    v11[8] = xmmword_180824B30[8];
    v11[9] = xmmword_180824B30[9];
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    if ( !v13 )
    {
      goto LABEL_32;
    }
    *v13 = qword_180824B20;
    v795 = __rdtsc();
    uAugend[0] = 0;
    v770[0] = RtlUIntAdd(4u, 4u, &puResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
      v9 = v14;
      goto LABEL_501;
    }
    v15 = RtlUIntAdd(0, puResult, uAugend);
    v3 = v15 | 0x10000000;
    v9 = v16;
    v770[0] = v15 | 0x10000000;
    if ( v15 < 0 )
    {
      goto LABEL_501;
    }
    v770[0] = RtlUIntAdd(4u, 0xA0u, &puResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
      goto LABEL_501;
    }
    v17 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v3 = v18 | v17;
    v770[0] = v18 | v17;
    if ( (v18 | v17) < 0 )
    {
      goto LABEL_501;
    }
    v770[0] = RtlUIntAdd(4u, 8u, &puResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
      goto LABEL_501;
    }
    v19 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v3 = v20 | v19;
    v770[0] = v20 | v19;
    if ( (v20 | v19) < 0 )
    {
      goto LABEL_501;
    }
    v770[0] = RtlUIntAdd(4u, 8u, &puResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
      goto LABEL_501;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v3 = v23 | v21;
    v770[0] = v23 | v21;
    if ( (v23 | v21) < 0 )
    {
      goto LABEL_501;
    }
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v22, &pcchLength) < 0 )
    {
      goto LABEL_88;
    }
    v770[0] = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
      goto LABEL_501;
    }
    v24 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v3 = v24 | 0x10000000;
    v770[0] = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_501;
    }
    v770[0] = RtlUIntAdd(4u, 4u, &puResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
      goto LABEL_501;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v3 = v26 | v25;
    v770[0] = v26 | v25;
    if ( (v26 | v25) < 0 )
    {
      goto LABEL_501;
    }
    v770[0] = RtlUIntAdd(4u, 4u, &puResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
      goto LABEL_501;
    }
    v27 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v3 = v28 | v27;
    v770[0] = v28 | v27;
    if ( (v28 | v27) < 0 )
    {
      goto LABEL_501;
    }
    v792[1] = uAugend[0];
    v29 = uAugend[0];
    v30 = GetProcessHeap();
    v31 = HeapAlloc(v30, 8u, v29);
    if ( !v31 )
    {
      v3 = -1073741801;
LABEL_32:
      v770[0] = v3;
      goto LABEL_501;
    }
    ullAugend = (ULONGLONG)v31;
    v792[0] = 0;
    v785 = v817;
    v778 = v8;
    v32 = v817;
    v835 = v31;
    v773 = (ULONGLONG)v31;
    v833 = (ULONGLONG)v9;
    uAddend[0] = 8;
    v770[0] = RtlULongLongAdd((ULONGLONG)v31, 4uLL, &pullResult);
    v3 = v770[0];
    if ( (v770[0] & 0x80000000) != 0 )
    {
LABEL_501:
      *(_QWORD *)v792 = 0LL;
      v411 = (void *)ullAugend;
      if ( ullAugend )
      {
        v412 = GetProcessHeap();
        HeapFree(v412, 0, v411);
        ullAugend = 0LL;
      }
      v809[0] = 0LL;
      v413 = (void *)v809[1];
      if ( v809[1] )
      {
        v414 = GetProcessHeap();
        HeapFree(v414, 0, v413);
        v809[1] = 0LL;
      }
      if ( v8 )
      {
        v415 = GetProcessHeap();
        HeapFree(v415, 0, v8);
      }
      if ( v9 )
      {
        v416 = GetProcessHeap();
        HeapFree(v416, 0, v9);
      }
      if ( v3 < 0 )
      {
        goto LABEL_3;
      }
      if ( !v794[0] )
      {
LABEL_681:
        v4 = v813;
        v816 = v817;
        v804 = 0LL;
        goto LABEL_4;
      }
      v800 = 0LL;
      *(_OWORD *)v812 = 0LL;
      v417 = 0LL;
      v418 = 0LL;
      v419 = GetProcessHeap();
      v420 = HeapAlloc(v419, 8u, 0xA0uLL);
      if ( !v420 )
      {
        goto LABEL_673;
      }
      v417 = v420;
      *v420 = xmmword_180824B30[0];
      v420[1] = xmmword_180824B30[1];
      v420[2] = xmmword_180824B30[2];
      v420[3] = xmmword_180824B30[3];
      v420[4] = xmmword_180824B30[4];
      v420[5] = xmmword_180824B30[5];
      v420[6] = xmmword_180824B30[6];
      v420[7] = xmmword_180824B30[7];
      v420[8] = xmmword_180824B30[8];
      v420[9] = xmmword_180824B30[9];
      v421 = GetProcessHeap();
      v422 = HeapAlloc(v421, 8u, 8uLL);
      if ( !v422 )
      {
        goto LABEL_673;
      }
      *v422 = qword_180824B20;
      v788 = __rdtsc();
      uAugend[0] = 0;
      v423 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
      v418 = v424;
      if ( v423 < 0 )
      {
        goto LABEL_673;
      }
      if ( RtlUIntAdd(0, ullAddend, uAugend) < 0 )
      {
        goto LABEL_673;
      }
      if ( RtlUIntAdd(v425, 0xA0u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_673;
      }
      if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
      {
        goto LABEL_673;
      }
      if ( RtlUIntAdd(v426, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_673;
      }
      if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
      {
        goto LABEL_673;
      }
      if ( RtlUIntAdd(v427, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_673;
      }
      if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
      {
        goto LABEL_673;
      }
      v799[1] = uAugend[0];
      v428 = uAugend[0];
      v429 = GetProcessHeap();
      v430 = HeapAlloc(v429, 8u, v428);
      if ( !v430 )
      {
        goto LABEL_673;
      }
      v800 = (ULONGLONG)v430;
      v799[0] = 0;
      v773 = (ULONGLONG)v430;
      dwBytes = (ULONGLONG)v430;
      lpMem = v418;
      v778 = v417;
      if ( RtlULongLongAdd((ULONGLONG)v430, 4uLL, &v796) < 0 || v773 + 8 > v800 + v799[1] )
      {
        goto LABEL_673;
      }
      v432 = (_DWORD *)v796;
      *(_DWORD *)v773 = 4;
      *v432 = 4;
      v433 = ++v799[0];
      if ( v800 )
      {
        v434 = (UINT *)v800;
        Src = (void *)v800;
        v794[0] = 0;
        if ( v433 )
        {
          while ( RtlUIntAdd(4u, *v434, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v435, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v434 = (UINT *)Src;
            ++v794[0];
            lpMem = v418;
            v778 = v417;
            if ( v794[0] >= v436 )
            {
              goto LABEL_532;
            }
          }
          goto LABEL_673;
        }
LABEL_532:
        if ( RtlULongLongAdd((ULONGLONG)v434, 4uLL, &v796) < 0 || (unsigned __int64)v437 + v438 + 4 > v800 + v799[1] )
        {
          goto LABEL_673;
        }
        *v437 = v438;
        memcpy_0((void *)v796, v417, v438);
      }
      else if ( RtlUIntAdd(4u, v431, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v799[1], ullAddend, &v799[1]) < 0 )
      {
        goto LABEL_673;
      }
      v439 = ++v799[0];
      if ( !v418 )
      {
        goto LABEL_673;
      }
      if ( v800 )
      {
        v440 = (UINT *)v800;
        Src = (void *)v800;
        v794[0] = 0;
        if ( v439 )
        {
          while ( RtlUIntAdd(4u, *v440, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v441, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v440 = (UINT *)Src;
            ++v794[0];
            lpMem = v418;
            v778 = v417;
            if ( v794[0] >= v442 )
            {
              goto LABEL_544;
            }
          }
          goto LABEL_673;
        }
LABEL_544:
        if ( RtlULongLongAdd((ULONGLONG)v440, 4uLL, &v796) < 0 || (unsigned __int64)(v443 + 3) > v800 + v799[1] )
        {
          goto LABEL_673;
        }
        *v443 = 8;
        memcpy_0((void *)v796, v418, 8uLL);
      }
      else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v799[1], ullAddend, &v799[1]) < 0 )
      {
        goto LABEL_673;
      }
      v444 = ++v799[0];
      if ( v800 )
      {
        v445 = (UINT *)v800;
        Src = (void *)v800;
        v794[0] = 0;
        if ( v444 )
        {
          while ( RtlUIntAdd(4u, *v445, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v446, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
          {
            v445 = (UINT *)Src;
            ++v794[0];
            lpMem = v418;
            v778 = v417;
            if ( v794[0] >= v447 )
            {
              goto LABEL_555;
            }
          }
          goto LABEL_673;
        }
LABEL_555:
        if ( RtlULongLongAdd((ULONGLONG)v445, 4uLL, &v796) < 0 || (unsigned __int64)(v448 + 3) > v800 + v799[1] )
        {
          goto LABEL_673;
        }
        v449 = (_QWORD *)v796;
        v450 = v788;
        *v448 = 8;
        *v449 = v450;
      }
      else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v799[1], ullAddend, &v799[1]) < 0 )
      {
        goto LABEL_673;
      }
      ++v799[0];
      if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_673;
      }
      v794[0] = ullAddend;
      if ( RtlUIntAdd(v451, v451 + 4, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v452, ullAddend, v794) < 0 )
      {
        goto LABEL_673;
      }
      v798[0] = v794[0];
      v785 = 0LL;
      puResult = 0;
      v772 = 0LL;
      v774 = 0LL;
      v787[0] = 0;
      v775 = 0LL;
      v779 = 0;
      v789 = 0LL;
      v835 = 0LL;
      Size = __rdtsc();
      v807 = 8;
      v453 = RtlUIntAdd(8u, v799[1], &v807);
      if ( v453 >= 0 )
      {
        v455 = (v807 + 7) & 0xFFFFFFF8;
        if ( v455 < v807 )
        {
          goto LABEL_673;
        }
        v807 = (v807 + 7) & 0xFFFFFFF8;
        v456 = v455;
        v457 = GetProcessHeap();
        v458 = HeapAlloc(v457, 8u, v456);
        v802 = (ULONGLONG)v458;
        if ( !v458 )
        {
          goto LABEL_673;
        }
        v773 = (ULONGLONG)v458;
        *v458 = v799[0];
        v459 = RtlULongLongAdd((ULONGLONG)v458, 4uLL, &v773);
        v788 = v460;
        v453 = v459;
        lpMem = v418;
        v778 = v417;
        if ( v459 < 0
          || (v461 = v773,
              *(_DWORD *)v773 = v799[1],
              v462 = RtlULongLongAdd(v461, 4uLL, &v773),
              v788 = v463,
              v453 = v462,
              lpMem = v418,
              v778 = v417,
              v462 < 0) )
        {
          v464 = GetProcessHeap();
          HeapFree(v464, 0, (LPVOID)v788);
          v454 = 0;
        }
        else
        {
          *(_QWORD *)(v807 + v463 - 8) = Size;
          memcpy_0((void *)v773, (const void *)v800, v799[1]);
          v454 = v807;
          v785 = (LPVOID)v802;
          puResult = v807;
          lpMem = v418;
          v778 = v417;
        }
      }
      v465 = v453 | 0x10000000;
      if ( v465 < 0 )
      {
LABEL_633:
        v530 = v785;
        goto LABEL_634;
      }
      v466 = (unsigned __int8 *)v785;
      v777 = 0LL;
      if ( v785 )
      {
        pcchLength = v454;
        if ( !v454 || (Src = (void *)(v454 + 8LL), (v804 = DirectUI::HAlloc((DirectUI *)Src)) == 0LL) )
        {
          v530 = v785;
          v465 = -805306367;
LABEL_635:
          v576 = GetProcessHeap();
          HeapFree(v576, 0, v530);
LABEL_636:
          v577 = v772;
          if ( v772 )
          {
            v578 = (void *)*((_QWORD *)v772 + 1);
            if ( v578 )
            {
              v579 = GetProcessHeap();
              HeapFree(v579, 0, v578);
              v577[1] = 0LL;
            }
            v580 = (void *)v577[3];
            if ( v580 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v580);
              v577[3] = 0LL;
            }
            v582 = (void *)v577[5];
            if ( v582 )
            {
              v583 = GetProcessHeap();
              HeapFree(v583, 0, v582);
              v577[5] = 0LL;
            }
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v577);
          }
          v585 = v774;
          if ( v774 )
          {
            v586 = GetProcessHeap();
            HeapFree(v586, 0, v585);
          }
          v587 = v775;
          if ( v775 )
          {
            v588 = GetProcessHeap();
            HeapFree(v588, 0, v587);
          }
          v589 = v789;
          if ( v789 )
          {
            v590 = (void *)*((_QWORD *)v789 + 1);
            if ( v590 )
            {
              v591 = GetProcessHeap();
              HeapFree(v591, 0, v590);
              v589[1] = 0LL;
            }
            v592 = (void *)v589[3];
            if ( v592 )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v592);
              v589[3] = 0LL;
            }
            v594 = (void *)v589[5];
            if ( v594 )
            {
              v595 = GetProcessHeap();
              HeapFree(v595, 0, v594);
              v589[5] = 0LL;
            }
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v589);
          }
          v597 = v835;
          if ( v835 )
          {
            v598 = GetProcessHeap();
            HeapFree(v598, 0, v597);
          }
          if ( v465 >= 0 )
          {
            if ( LODWORD(v812[0]) )
            {
              v599 = (_DWORD *)v812[1];
              if ( v812[1] )
              {
                v795 = v812[1];
                if ( RtlULongLongAdd(v812[1], 4uLL, &v795) >= 0 )
                {
                  v601 = (int *)v795;
                  if ( !*v599 )
                  {
                    v601 = 0LL;
                  }
                  if ( *v599 == 4 && *v601 >= 0 && v599 && LODWORD(v812[0]) > 1 )
                  {
                    v771 = (ULONGLONG)v599;
                    while ( RtlULongLongAdd(v600, 4uLL, &v771) >= 0 && RtlULongLongAdd(v771, v602, &v771) >= 0 )
                    {
                      v600 = v771;
                      if ( v603 != -1 )
                      {
                        RtlULongLongAdd(v771, 4uLL, &v771);
                        goto LABEL_673;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_673;
        }
        v467 = 0;
        v783 = 0;
        v468 = 0LL;
        if ( puResult )
        {
          do
          {
            v467 ^= v466[v468++];
          }
          while ( v468 < puResult );
          v783 = v467;
        }
        v469 = -1;
        v833 = 0xC81ECB17B1B54A58uLL;
        uAddend[0] = 0;
        v470 = (ULONGLONG)v804;
        v773 = (ULONGLONG)v804;
        v471 = v466;
        uAugend[0] = 0;
        v472 = 0;
        v473 = puResult & 7;
        if ( (puResult & 7) != 0 )
        {
          v474 = 0;
          v475 = 0;
          v794[0] = 0;
          v476 = 56;
          do
          {
            v477 = *v471++;
            if ( v474 >= 4 )
            {
              v475 |= v477 << v476;
            }
            else
            {
              v472 |= v477 << (v476 - 32);
            }
            v476 -= 8;
            v474 = v794[0] + 1;
            uAddend[0] = v475;
            uAugend[0] = v472;
            v794[0] = v474;
          }
          while ( (int)v474 < (int)v473 );
          v472 ^= 0xB17A307A;
          v785 = v466;
          v478 = (_BYTE *)v773;
          v479 = v475 ^ 0x42F6B18D;
          v480 = v479;
          lpMem = v418;
          v481 = v472;
          v778 = v417;
          v482 = 0;
          do
          {
            v795 = (ULONGLONG)(v478 + 1);
            if ( v482 >= 4 )
            {
              v480 = __ROL4__(v480, 8);
              v483 = v480;
            }
            else
            {
              v481 = __ROL4__(v481, 8);
              v483 = v481;
            }
            *v478 = v483;
            ++v482;
            v478 = (_BYTE *)v795;
          }
          while ( v482 < (int)v473 );
          v470 = v795;
          v773 = v795;
          LODWORD(v1) = 0;
          if ( v473 <= 4 )
          {
            v469 = 0;
            if ( v473 < 4 )
            {
              v472 = v472 >> (8 * (4 - v473)) << (8 * (4 - v473));
              v470 = v773;
            }
          }
          else
          {
            v469 = v479 >> (8 * (8 - v473)) << (8 * (8 - v473));
            v470 = v795;
          }
        }
        v484 = puResult;
        v795 = (unsigned __int64)puResult >> 3;
        if ( v795 )
        {
          v485 = (_BYTE *)(v470 + 7);
          v486 = WORD2(v833);
          v487 = v471 + 2;
          v488 = v795;
          v489 = uAddend[0];
          v490 = uAugend[0];
          v794[0] = WORD1(v833);
          LODWORD(ullAddend) = HIWORD(v833);
          do
          {
            v491 = *(v487 - 1) | (*(v487 - 2) << 8);
            v492 = v487[2] << 8;
            v493 = *v487;
            v487 += 8;
            v494 = *(v487 - 7) | ((v493 | (v491 << 8)) << 8);
            v495 = *(v487 - 3) | ((*(v487 - 4) | ((*(v487 - 5) | v492) << 8)) << 8);
            v496 = v495 ^ v469;
            v497 = v472 ^ v494 ^ (v496 - 19032);
            v498 = (__ROR4__(v497 ^ HIDWORD(v833), 7) + WORD1(v833) * __ROR4__(v497, 15)) ^ v496;
            v499 = (v486 * __ROR4__(v498 - 1313519016, 9) - __ROR4__(v498, 10)) ^ v497 ^ HIDWORD(v833);
            v500 = (__ROL4__(v499, 5) + HIWORD(v833) * __ROL4__(v486 ^ v499, 4)) ^ v498;
            v501 = (HIDWORD(v833) - (v500 ^ 0xB1B54A58)) ^ v499;
            v502 = (WORD1(v833) * (v501 - 19032) - (v501 >> 6)) ^ v500;
            v503 = (19032 * (v486 ^ __ROR4__(v502, 15))) ^ v501;
            v504 = (v486 * (HIWORD(v833) + __ROR4__(~v503, 3))) ^ v502;
            v505 = (v504 - 19032 - HIDWORD(v833)) ^ v503;
            v506 = (v794[0] * (ullAddend ^ v505)) ^ __ROR4__(v505, 10) ^ v504;
            v507 = __ROR4__(v506, 3) ^ (v486 * __ROL4__(v506 ^ 0x4A58, 6)) ^ v505;
            v508 = (19032 * (__ROR4__(v507, 15) - HIWORD(v833))) ^ v506;
            v509 = (v508 >> 15) ^ (19032 * __ROL4__(v508 - v486, 3)) ^ (v508 >> 1) ^ (19032 * (HIWORD(v833) ^ v508)) ^ v507;
            v510 = (WORD1(v833) * (v509 - v486) - (v509 >> 13)) ^ v508;
            v511 = __ROR4__(v510, 11) ^ (v486 * __ROR4__(-1313519016 - v510, 9)) ^ v509;
            v512 = (v511 + 1313519016 - HIWORD(v833)) ^ v510;
            v513 = (19032 * (v794[0] ^ v512) - __ROR4__(v512, 7)) ^ v511;
            v514 = (WORD1(v833) * __ROL4__(HIWORD(v833) ^ v513, 4) - __ROR4__(v513, 16)) ^ v512;
            v515 = (__ROR4__(v514, 4) + v486 * __ROR4__(-1313519016 - v514, 10)) ^ v513;
            v516 = __ROR4__(v515, 9) ^ (HIWORD(v833) * __ROR4__(v515 + 1313519016, 4)) ^ v514;
            v517 = (19032 * __ROL4__(v516 ^ HIDWORD(v833), 8) - __ROL4__(v516, 2)) ^ v515;
            v518 = (WORD1(v833) * __ROR4__(HIDWORD(v833) - v517, 11) - __ROR4__(v517, 12)) ^ v516;
            v519 = (v518 >> 8) ^ (v486 * (WORD1(v833) ^ v518)) ^ v517;
            v520 = v519 ^ v518 ^ 0xB1B54A58;
            v521 = v490 ^ v519;
            v522 = HIDWORD(v833) ^ v520;
            v490 = v494;
            *(v485 - 4) = v521;
            v523 = v489 ^ v522;
            *v485 = v523;
            v489 = v495;
            v524 = __ROR4__(v521, 8);
            *(v485 - 5) = v524;
            v485 += 8;
            v525 = __ROR4__(v523, 8);
            *(v485 - 9) = v525;
            v526 = __ROR4__(v524, 8);
            *(v485 - 14) = v526;
            v527 = __ROR4__(v525, 8);
            *(v485 - 10) = v527;
            v528 = __ROR4__(v526, 8);
            v529 = __ROR4__(v527, 8);
            *(v485 - 15) = v528;
            *(v485 - 11) = v529;
            v469 = __ROR4__(v529, 8);
            v472 = __ROR4__(v528, 8);
            --v488;
          }
          while ( v488 );
          v467 = v783;
          LODWORD(v1) = 0;
          v3 = v770[0];
          v417 = v778;
          v418 = lpMem;
          v484 = pcchLength;
        }
        v530 = v785;
        *(_QWORD *)((char *)v804 + v484) = v467;
        v831 = 8LL;
        v832 = 160LL;
        v531 = GetProcessHeap();
        v771 = (ULONGLONG)HeapAlloc(v531, 8u, 0x30uLL);
        v532 = v771;
        if ( !v771 )
        {
          v533 = -1073741801;
          v534 = 0LL;
          goto LABEL_608;
        }
        *(_DWORD *)v771 = (_DWORD)Src;
        v535 = GetProcessHeap();
        v536 = HeapAlloc(v535, 8u, (unsigned int)Src);
        if ( v536 )
        {
          *(_QWORD *)(v532 + 8) = v536;
          v771 = v532;
          memcpy_0(v536, v804, (unsigned int)Src);
          v788 = (SIZE_T)v530;
          *(_DWORD *)(v532 + 16) = 160;
          v537 = GetProcessHeap();
          v538 = HeapAlloc(v537, 8u, 0xA0uLL);
          if ( v538 )
          {
            *(_QWORD *)(v532 + 24) = v538;
            *v538 = xmmword_180824A80[0];
            v538[1] = xmmword_180824A80[1];
            v538[2] = xmmword_180824A80[2];
            v538[3] = xmmword_180824A80[3];
            v538[4] = xmmword_180824A80[4];
            v538[5] = xmmword_180824A80[5];
            v538[6] = xmmword_180824A80[6];
            v538[7] = xmmword_180824A80[7];
            v538[8] = xmmword_180824A80[8];
            v538[9] = xmmword_180824A80[9];
            *(_DWORD *)(v532 + 32) = 8;
            v539 = GetProcessHeap();
            v540 = HeapAlloc(v539, 8u, 8uLL);
            if ( v540 )
            {
              *(_QWORD *)(v532 + 40) = v540;
              v546 = v771;
              v533 = 0;
              **(_QWORD **)(v771 + 40) = qword_180824B28;
              v534 = (void *)v546;
              v777 = 0LL;
              goto LABEL_608;
            }
            v771 = v532;
            v530 = (void *)v788;
          }
        }
        v533 = -1073741801;
        v541 = v771;
        v777 = 0LL;
        v795 = *(_QWORD *)(v771 + 8);
        if ( v795 )
        {
          v542 = GetProcessHeap();
          HeapFree(v542, 0, (LPVOID)v795);
          v541 = v771;
          *(_QWORD *)(v771 + 8) = 0LL;
        }
        v795 = *(_QWORD *)(v541 + 24);
        if ( v795 )
        {
          v543 = GetProcessHeap();
          HeapFree(v543, 0, (LPVOID)v795);
          v541 = v771;
          *(_QWORD *)(v771 + 24) = 0LL;
        }
        v795 = *(_QWORD *)(v541 + 40);
        if ( v795 )
        {
          v544 = GetProcessHeap();
          HeapFree(v544, 0, (LPVOID)v795);
          *(_QWORD *)(v771 + 40) = 0LL;
        }
        v545 = GetProcessHeap();
        HeapFree(v545, 0, (LPVOID)v771);
        v534 = 0LL;
LABEL_608:
        v785 = v530;
        v772 = v534;
        v547 = GetProcessHeap();
        HeapFree(v547, 0, v804);
        v548 = v777;
        if ( v777 )
        {
          v795 = *(_QWORD *)(v777 + 8);
          if ( v795 )
          {
            v549 = GetProcessHeap();
            HeapFree(v549, 0, (LPVOID)v795);
            v548 = v777;
            *(_QWORD *)(v777 + 8) = 0LL;
          }
          v795 = *(_QWORD *)(v548 + 24);
          if ( v795 )
          {
            v550 = GetProcessHeap();
            HeapFree(v550, 0, (LPVOID)v795);
            v548 = v777;
            *(_QWORD *)(v777 + 24) = 0LL;
          }
          v795 = *(_QWORD *)(v548 + 40);
          if ( v795 )
          {
            v551 = GetProcessHeap();
            HeapFree(v551, 0, (LPVOID)v795);
            *(_QWORD *)(v777 + 40) = 0LL;
          }
          v552 = GetProcessHeap();
          HeapFree(v552, 0, (LPVOID)v777);
          v553 = (UINT *)v772;
          v785 = v530;
        }
        else
        {
          v553 = (UINT *)v772;
        }
        v465 = v533 | 0x10000000;
        Src = v530;
        v771 = (ULONGLONG)v553;
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v554 = *v553;
        v773 = (ULONGLONG)v553;
        uAugend[0] = 4;
        v555 = RtlUIntAdd(4u, v554, uAugend);
        if ( v555 >= 0 )
        {
          v555 = RtlUIntAdd(uAugend[0], v556, uAugend);
          if ( v555 >= 0 )
          {
            v555 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v557 + 16), uAugend);
            if ( v555 >= 0 )
            {
              v555 = RtlUIntAdd(uAugend[0], v558, uAugend);
              if ( v555 >= 0 )
              {
                v555 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v559 + 32), uAugend);
                if ( v555 >= 0 )
                {
                  v794[0] = uAugend[0];
                  v560 = uAugend[0];
                  v561 = GetProcessHeap();
                  v562 = HeapAlloc(v561, 8u, v560);
                  v804 = v562;
                  if ( !v562 )
                  {
LABEL_632:
                    v465 = -805306345;
                    goto LABEL_633;
                  }
                  v833 = (ULONGLONG)v562;
                  *v562 = *(_DWORD *)v773;
                  v563 = RtlULongLongAdd((ULONGLONG)v562, 4uLL, &v833);
                  v530 = Src;
                  v555 = v563;
                  v785 = Src;
                  v777 = v565;
                  v772 = v564;
                  if ( v563 < 0 )
                  {
                    goto LABEL_682;
                  }
                  memcpy_0((void *)v833, v564[1], *(unsigned int *)v564);
                  v555 = RtlULongLongAdd(v833, *(unsigned int *)v773, &v833);
                  v777 = (ULONGLONG)v804;
                  v772 = v566;
                  v785 = v530;
                  if ( v555 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v567 = v833;
                  *(_DWORD *)v833 = v566[4];
                  v568 = RtlULongLongAdd(v567, 4uLL, &v833);
                  v777 = v570;
                  v555 = v568;
                  v772 = (LPVOID)v569;
                  v785 = v530;
                  if ( v568 < 0 )
                  {
                    goto LABEL_682;
                  }
                  memcpy_0((void *)v833, *(const void **)(v569 + 24), *(unsigned int *)(v569 + 16));
                  v555 = RtlULongLongAdd(v833, *(unsigned int *)(v773 + 16), &v833);
                  v777 = (ULONGLONG)v804;
                  v772 = v571;
                  v785 = v530;
                  if ( v555 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v572 = v833;
                  *(_DWORD *)v833 = v571[8];
                  v573 = RtlULongLongAdd(v572, 4uLL, &v833);
                  v777 = v575;
                  v555 = v573;
                  v772 = (LPVOID)v574;
                  v785 = v530;
                  if ( v573 < 0
                    || (memcpy_0((void *)v833, *(const void **)(v574 + 40), *(unsigned int *)(v574 + 32)),
                        v555 = RtlULongLongAdd(v833, *(unsigned int *)(v773 + 32), &v833),
                        v777 = (ULONGLONG)v804,
                        v772 = (LPVOID)v771,
                        v785 = v530,
                        v555 < 0) )
                  {
LABEL_682:
                    v610 = GetProcessHeap();
                    HeapFree(v610, 0, (LPVOID)v777);
                  }
                  else
                  {
                    v774 = v804;
                    v787[0] = v794[0];
                    v772 = (LPVOID)v771;
                    v785 = v530;
                  }
                }
              }
            }
          }
        }
        v465 = v555 | 0x10000000;
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v811 = 8;
        v611 = RtlUIntAdd(8u, v798[0], &v811);
        v465 = v611 | 0x10000000;
        if ( v611 < 0 )
        {
          goto LABEL_634;
        }
        v615 = (v811 + 7) & 0xFFFFFFF8;
        if ( v615 < v811 )
        {
          v465 = -1073741675;
          goto LABEL_634;
        }
        v814 = (v811 + 7) & 0xFFFFFFF8;
        v774 = v614;
        v772 = v613;
        v465 = RtlUIntAdd(v615, v612, &v814);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v772 = v616;
        v774 = v617;
        if ( !v800 )
        {
          goto LABEL_708;
        }
        v772 = v616;
        v774 = v617;
        if ( v799[0] <= 1 )
        {
          goto LABEL_708;
        }
        v618 = (_DWORD *)v800;
        v771 = v800;
        v785 = v530;
        do
        {
          LODWORD(ullAddend) = *v618;
          v465 = RtlULongLongAdd((ULONGLONG)v618, 4uLL, &v771);
          if ( v465 < 0 )
          {
            goto LABEL_634;
          }
          v465 = RtlULongLongAdd(v771, (unsigned int)ullAddend, &v771);
          if ( v465 < 0 )
          {
            goto LABEL_634;
          }
          v618 = (_DWORD *)v771;
        }
        while ( v619 == -1 );
        v798[0] = *(_DWORD *)v771;
        v465 = RtlULongLongAdd(v771, 4uLL, &v771);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        if ( !v800 || v799[0] <= 2 )
        {
LABEL_708:
          v465 = -1073741811;
          goto LABEL_634;
        }
        v620 = (_DWORD *)v800;
        v771 = v800;
        do
        {
          LODWORD(ullAddend) = *v620;
          v465 = RtlULongLongAdd((ULONGLONG)v620, 4uLL, &v771);
          if ( v465 < 0 )
          {
            goto LABEL_634;
          }
          v465 = RtlULongLongAdd(v771, (unsigned int)ullAddend, &v771);
          if ( v465 < 0 )
          {
            goto LABEL_634;
          }
          v620 = (_DWORD *)v771;
        }
        while ( (unsigned int)(v621 + 1) < 2 );
        v465 = RtlULongLongAdd(v771, 4uLL, &v771);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        uAugend[0] = 4;
        v465 = RtlUIntAdd(4u, v814, uAugend);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v465 = RtlUIntAdd(uAugend[0], v622, uAugend);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v465 = RtlUIntAdd(uAugend[0], v798[0], uAugend);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v465 = RtlUIntAdd(uAugend[0], 4u, uAugend);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v465 = RtlUIntAdd(uAugend[0], v623, uAugend);
        if ( v465 < 0 )
        {
          goto LABEL_634;
        }
        v626 = uAugend[0];
        v779 = uAugend[0];
        if ( uAugend[0] > 0x400000 )
        {
          v465 = -2147418113;
          goto LABEL_634;
        }
        Src = v625;
        v778 = v417;
        v833 = (ULONGLONG)v418;
        v771 = v624;
        v627 = GetProcessHeap();
        v628 = HeapAlloc(v627, 8u, v626);
        if ( v628 )
        {
          v629 = v628;
          v775 = v628;
          v630 = Src;
          if ( !Src )
          {
            v465 = -2147024809;
            v772 = (LPVOID)v771;
            v775 = v629;
LABEL_758:
            v774 = v630;
            goto LABEL_634;
          }
          v821[0] = Src;
          v822 = v787[0];
          v821[1] = v629;
          v823 = v626;
          v824 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v632 = ProcAddress(134LL, v821);
            v633 = v779;
            v465 = v632 | 0x10000000;
            if ( v632 >= 0 )
            {
              v633 = v823;
              v634 = v530;
              v635 = Src;
              v636 = v417;
              v637 = (void *)v771;
              v638 = v418;
              goto LABEL_729;
            }
          }
          else
          {
            LastError = GetLastError();
            v465 = LastError;
            if ( LastError > 0 )
            {
              v465 = (unsigned __int16)LastError | 0x80070000;
            }
            v633 = v779;
            if ( v465 >= 0 )
            {
              v465 = -2147467259;
            }
          }
          if ( v465 == -805306333 )
          {
            v465 = -2147024774;
            v640 = (void *)v771;
            v641 = Src;
LABEL_727:
            v772 = v640;
            v774 = v641;
            goto LABEL_634;
          }
          v637 = (void *)v771;
          v638 = v418;
          v635 = Src;
          v636 = v417;
          v772 = (LPVOID)v771;
          v634 = v530;
          v774 = Src;
          if ( v465 < 0 )
          {
            goto LABEL_634;
          }
LABEL_729:
          v805 = 0LL;
          v417 = v636;
          if ( v633 < 4 )
          {
            v465 = -805306306;
            v530 = v634;
            v772 = v637;
LABEL_733:
            v418 = (void *)v833;
LABEL_735:
            v774 = v635;
            goto LABEL_634;
          }
          v418 = v638;
          v642 = *(unsigned int *)v775;
          v804 = (char *)v775 + 4;
          v530 = v634;
          v798[0] = v642;
          if ( (char *)v775 + 4 < v775 )
          {
            v465 = -805306219;
            v772 = v637;
            goto LABEL_735;
          }
          v640 = (void *)v771;
          v774 = v635;
          v641 = v635;
          v772 = (LPVOID)v771;
          if ( v633 - 4 < (unsigned int)v642 )
          {
            v465 = -805306306;
          }
          else
          {
            v802 = v642;
            v643 = (UINT *)((char *)v804 + (unsigned int)v642);
            v777 = (ULONGLONG)v643;
            if ( v643 >= v804 )
            {
              if ( (unsigned int)v642 < 0xFFFFFFFC )
              {
                if ( v633 - ((_DWORD)v642 + 4) < 4 )
                {
                  goto LABEL_753;
                }
                v774 = v635;
                v772 = (LPVOID)v771;
                v644 = *v643;
                v645 = v643 + 1;
                puResult = *v643;
                if ( v643 + 1 < v643 )
                {
                  goto LABEL_864;
                }
                v646 = v642 + 8;
                v794[0] = v642 + 8;
                if ( (int)v642 + 8 < (unsigned int)(v642 + 4) )
                {
                  goto LABEL_726;
                }
                if ( v633 - v646 < (unsigned int)v644 )
                {
                  goto LABEL_753;
                }
                dwBytes = v644;
                v774 = v641;
                v772 = (LPVOID)v771;
                if ( (UINT *)((char *)v645 + (unsigned int)v644) < v645 )
                {
                  goto LABEL_864;
                }
                v647 = v646 + v644;
                LODWORD(ullAddend) = v647;
                if ( v647 < v646 )
                {
                  goto LABEL_726;
                }
                if ( v633 - v647 < 4 )
                {
                  goto LABEL_753;
                }
                v648 = (unsigned __int64)v645 + dwBytes;
                v774 = v641;
                v772 = (LPVOID)v771;
                v649 = *(UINT *)((char *)v645 + dwBytes);
                v787[0] = v649;
                v771 = v648 + 4;
                if ( v648 + 4 < v648 )
                {
LABEL_864:
                  v465 = -805306219;
                  goto LABEL_634;
                }
                v794[0] = ullAddend + 4;
                if ( (int)ullAddend + 4 >= (unsigned int)ullAddend )
                {
                  Src = v640;
                  v635 = v641;
                  Size = (SIZE_T)v641;
                  v773 = (ULONGLONG)v775;
                  if ( v633 - v794[0] >= v649 )
                  {
                    LODWORD(ullAddend) = v794[0] + v649;
                    if ( v794[0] + v649 >= v794[0] )
                    {
                      v772 = Src;
                      v775 = (LPVOID)v773;
                      v774 = v641;
                      v785 = v530;
                      v778 = v417;
                      lpMem = v418;
                      if ( v633 != (_DWORD)ullAddend )
                      {
                        v775 = (LPVOID)v773;
                        v465 = -805306306;
                        v772 = Src;
                        goto LABEL_735;
                      }
                      if ( v649 + (_DWORD)v642 + puResult + 12LL != v633 )
                      {
                        v465 = -805306306;
LABEL_757:
                        v775 = (LPVOID)v773;
                        v772 = Src;
                        v630 = (void *)Size;
                        goto LABEL_758;
                      }
                      v650 = GetProcessHeap();
                      v651 = HeapAlloc(v650, 8u, 0x30uLL);
                      v833 = (ULONGLONG)v651;
                      v652 = (ULONGLONG)v651;
                      if ( !v651 )
                      {
                        v465 = -805306345;
                        goto LABEL_757;
                      }
                      v653 = 0;
                      if ( v804 )
                      {
                        *(_DWORD *)v651 = v798[0];
                        v654 = GetProcessHeap();
                        v655 = HeapAlloc(v654, 8u, v802);
                        if ( !v655 )
                        {
                          goto LABEL_771;
                        }
                        *(_QWORD *)(v833 + 8) = v655;
                        memcpy_0(v655, v804, v802);
                        v652 = v833;
                        v656 = v771;
                      }
                      else
                      {
                        v656 = v771;
                        *(_DWORD *)v651 = 0;
                        v771 = v656;
                        v651[1] = 0LL;
                      }
                      v785 = v530;
                      v778 = v417;
                      lpMem = v418;
                      v833 = v652;
                      if ( v777 == -4LL )
                      {
                        v660 = v772;
                        v661 = v774;
                        v659 = v775;
                        *(_DWORD *)(v652 + 16) = 0;
                        *(_QWORD *)(v652 + 24) = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)(v652 + 16) = puResult;
                        v657 = GetProcessHeap();
                        v658 = HeapAlloc(v657, 8u, dwBytes);
                        if ( !v658 )
                        {
                          goto LABEL_771;
                        }
                        *(_QWORD *)(v833 + 24) = v658;
                        v653 = 0;
                        memcpy_0(v658, (const void *)(v777 + 4), dwBytes);
                        v652 = v833;
                        v656 = v771;
                        v659 = v775;
                        v660 = v772;
                        v661 = v774;
                        lpMem = v418;
                        v778 = v417;
                        v785 = v530;
                      }
                      if ( !v656 )
                      {
                        *(_DWORD *)(v652 + 32) = 0;
                        *(_QWORD *)(v652 + 40) = 0LL;
                        goto LABEL_779;
                      }
                      v662 = v787[0];
                      *(_DWORD *)(v652 + 32) = v787[0];
                      v663 = v662;
                      v795 = v662;
                      v664 = GetProcessHeap();
                      v665 = HeapAlloc(v664, 8u, v663);
                      if ( v665 )
                      {
                        *(_QWORD *)(v833 + 40) = v665;
                        v653 = 0;
                        memcpy_0(v665, (const void *)v771, v795);
                        v659 = v775;
                        v660 = v772;
                        v661 = v774;
                        v652 = v833;
                        lpMem = v418;
                        v778 = v417;
                        v785 = v530;
LABEL_779:
                        v805 = v652;
                        goto LABEL_780;
                      }
LABEL_771:
                      v653 = -1073741801;
                      v666 = v833;
                      v795 = *(_QWORD *)(v833 + 8);
                      if ( v795 )
                      {
                        v667 = GetProcessHeap();
                        HeapFree(v667, 0, (LPVOID)v795);
                        v666 = v833;
                        *(_QWORD *)(v833 + 8) = 0LL;
                      }
                      v795 = *(_QWORD *)(v666 + 24);
                      if ( v795 )
                      {
                        v668 = GetProcessHeap();
                        HeapFree(v668, 0, (LPVOID)v795);
                        v666 = v833;
                        *(_QWORD *)(v833 + 24) = 0LL;
                      }
                      v795 = *(_QWORD *)(v666 + 40);
                      if ( v795 )
                      {
                        v669 = GetProcessHeap();
                        HeapFree(v669, 0, (LPVOID)v795);
                        *(_QWORD *)(v833 + 40) = 0LL;
                      }
                      v670 = GetProcessHeap();
                      HeapFree(v670, 0, (LPVOID)v833);
                      v660 = v772;
                      v652 = 0LL;
                      v661 = v774;
                      v659 = v775;
LABEL_780:
                      v801 = v661;
                      v802 = (ULONGLONG)v530;
                      v788 = (SIZE_T)v660;
                      pcchLength = (size_t)v659;
                      v794[0] = v653;
                      if ( v653 < 0 )
                      {
                        v789 = 0LL;
                        v671 = 0LL;
                        v775 = v659;
                        v772 = v660;
                        lpMem = v418;
                        v778 = v417;
                        v785 = v530;
                        v774 = v661;
                        if ( v652 )
                        {
                          v672 = (_QWORD *)v805;
                          v673 = *(void **)(v805 + 8);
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
                          v530 = (void *)v802;
                          v653 = v794[0];
                          v775 = (LPVOID)pcchLength;
                          v772 = (LPVOID)v788;
                          v774 = v801;
                          v789 = 0LL;
                          lpMem = v418;
                          v778 = v417;
                          v785 = (LPVOID)v802;
                        }
                      }
                      else
                      {
                        v671 = (unsigned int *)v652;
                        v789 = (LPVOID)v652;
                      }
                      v465 = v653 | 0x10000000;
                      if ( v465 >= 0 )
                      {
                        if ( !v671 || (v788 = *((_QWORD *)v671 + 1)) == 0 || !*v671 )
                        {
                          v465 = -805306355;
                          goto LABEL_634;
                        }
                        *(_QWORD *)v794 = *v671 - 8LL;
                        v680 = v794[0];
                        v681 = (DirectUI *)DirectUI::HAlloc(*(DirectUI **)v794);
                        pcchLength = (size_t)v681;
                        v683 = v681;
                        if ( !v681 )
                        {
                          goto LABEL_818;
                        }
                        v684 = v788;
                        v685 = v789;
                        LOBYTE(v682) = 0;
                        v795 = v680 & 7;
                        v783 = 0;
                        v686 = (ULONGLONG)v681;
                        v835 = (LPVOID)0x7F1137FAB69605ELL;
                        dwBytes = v788;
                        v773 = (ULONGLONG)v681;
                        if ( (v680 & 7) != 0 )
                        {
                          v687 = 0;
                          v688 = 0;
                          v689 = (unsigned __int8 *)dwBytes;
                          do
                          {
                            v690 = *v689++;
                            v779 = v690;
                            v691 = v803;
                            if ( (unsigned int)v1 >= 4 )
                            {
                              v779 <<= v803;
                              v688 |= v779;
                            }
                            else
                            {
                              v779 <<= v803 - 32;
                              v687 |= v779;
                              v691 = v803;
                            }
                            LODWORD(v1) = v1 + 1;
                            v803 = v691 - 8;
                          }
                          while ( (int)v1 < (int)v795 );
                          v692 = v687;
                          v787[0] = v687;
                          v683 = (DirectUI *)pcchLength;
                          v693 = v688;
                          v694 = v692 ^ 0x92F65A5;
                          v808 = v688;
                          v3 = v770[0];
                          v695 = v693 ^ 0x699A899C;
                          LODWORD(v1) = 0;
                          dwBytes = (ULONGLONG)v689;
                          v682 = v694;
                          v696 = 0;
                          v697 = v795;
                          v698 = (_BYTE *)pcchLength;
                          v779 = v695;
                          lpMem = v418;
                          v778 = v417;
                          v785 = v530;
                          do
                          {
                            v795 = (ULONGLONG)(v698 + 1);
                            if ( v696 >= 4 )
                            {
                              v695 = __ROL4__(v695, 8);
                              v699 = v695;
                            }
                            else
                            {
                              v682 = (unsigned int)__ROL4__(v682, 8);
                              v699 = v682;
                            }
                            *v698 = v699;
                            ++v696;
                            v698 = (_BYTE *)v795;
                          }
                          while ( v696 < (int)v697 );
                          LOBYTE(v682) = v783;
                          v686 = v795;
                          v685 = v789;
                          v773 = v795;
                          if ( v697 > 4 )
                          {
                            v686 = v773;
                            v779 = v779 >> (8 * (8 - v697)) << (8 * (8 - v697));
LABEL_809:
                            v684 = dwBytes;
                            goto LABEL_810;
                          }
                          v779 = 0;
                          if ( v697 >= 4 )
                          {
                            goto LABEL_809;
                          }
                          v684 = dwBytes;
                          v694 = v694 >> (8 * (4 - v697)) << (8 * (4 - v697));
                          v686 = v773;
                        }
                        else
                        {
                          v787[0] = 0;
                          v694 = 0;
                          v779 = 0;
                        }
LABEL_810:
                        v795 = *(_QWORD *)v794 >> 3;
                        if ( *(_QWORD *)v794 >> 3 )
                        {
                          v700 = HIDWORD(v835);
                          v701 = (_BYTE *)(v686 + 7);
                          LODWORD(v682) = v779;
                          v702 = (unsigned __int8 *)(v684 + 2);
                          v703 = v787[0];
                          v1 = v795;
                          v704 = HIDWORD(v835) ^ 0xAB69605E;
                          v803 = WORD2(v835);
                          LODWORD(ullAddend) = WORD1(v835);
                          uAddend[0] = 24670;
                          do
                          {
                            v705 = *(v702 - 1) | (*(v702 - 2) << 8);
                            v706 = v702[2] << 8;
                            v707 = *v702;
                            v702 += 8;
                            v708 = *(v702 - 7) | ((v707 | (v705 << 8)) << 8);
                            v709 = v708 ^ v694;
                            v710 = *(v702 - 3) | ((*(v702 - 4) | ((*(v702 - 5) | v706) << 8)) << 8);
                            v711 = v704 ^ v709 ^ v710 ^ v682;
                            v712 = (__ROL4__(v711, 10) + v803 * __ROL4__(v711 + 1419157410, 5)) ^ v709;
                            v713 = (WORD1(v835) * __ROR4__(v700 + v712, 9) - __ROL4__(v712, 2)) ^ v711;
                            v714 = (uAddend[0] * (v713 - v803) - (v713 >> 13)) ^ v712;
                            v715 = (HIWORD(v835) * __ROL4__(v714 ^ WORD1(v835), 6) - __ROL4__(v714, 2)) ^ v713;
                            v716 = (v700 - (v715 ^ 0xAB69605E)) ^ v714;
                            v717 = (ullAddend * (v716 ^ v803)) ^ __ROR4__(v716, 6) ^ v715;
                            v718 = (__ROL4__(v717, 2) + uAddend[0] * __ROR4__(v700 + v717, 15)) ^ v716;
                            v719 = (HIWORD(v835) * __ROR4__(v718 + 1419157410, 14) - __ROL4__(v718, 8)) ^ v717;
                            v720 = __ROR4__(v719, 10) ^ (v803 * __ROR4__(v719 ^ 0xAB69605E, 12)) ^ v718;
                            v721 = (v720 >> 10) ^ (WORD1(v835) * (v720 ^ HIWORD(v835))) ^ v719;
                            v722 = (HIWORD(v835) * (uAddend[0] + __ROR4__(~v721, 5))) ^ v720;
                            v723 = v721 ^ (v722 - HIWORD(v835)) ^ 0xAB69605E;
                            v724 = ((v723 >> 2) + v803 * __ROL4__(HIWORD(v835) ^ v723, 2)) ^ v722;
                            v725 = (__ROL4__(v724, 7) + WORD1(v835) * __ROR4__(v724 - v700, 6)) ^ v723;
                            v726 = (uAddend[0] * (v803 ^ v725) + __ROR4__(v725, 9)) ^ v724;
                            v727 = (__ROL4__(v726, 7) + HIWORD(v835) * __ROL4__(WORD1(v835) ^ v726, 5)) ^ v725;
                            v728 = v700 ^ v727 ^ v726 ^ 0xAB69605E;
                            v729 = (v803 * (__ROR4__(v728, 3) - WORD1(v835))) ^ v727;
                            v730 = (uAddend[0] * __ROR4__(v729 - v700, 1) - __ROR4__(v729, 6)) ^ v728;
                            v731 = (__ROL4__(v730, 14) + HIWORD(v835) * __ROL4__(v730 - 1419157410, 3)) ^ v729;
                            v732 = (v803 * __ROL4__(v731 - 1419157410, 15) - __ROR4__(v731, 14)) ^ v730;
                            v733 = (v732 >> 3) ^ (WORD1(v835) * (uAddend[0] ^ v732)) ^ v731;
                            v734 = v808 ^ v733;
                            v808 = v710;
                            v735 = v703 ^ __ROL4__(v733, 2) ^ (uAddend[0] * __ROL4__(v700 ^ v733, 4));
                            v703 = v708;
                            v736 = v735 ^ v732;
                            *(v701 - 4) = v736;
                            *v701 = v734;
                            v701 += 8;
                            v737 = __ROR4__(v736, 8);
                            *(v701 - 13) = v737;
                            v738 = __ROR4__(v734, 8);
                            *(v701 - 9) = v738;
                            v739 = __ROR4__(v737, 8);
                            *(v701 - 14) = v739;
                            v740 = __ROR4__(v738, 8);
                            *(v701 - 10) = v740;
                            v741 = __ROR4__(v739, 8);
                            v742 = __ROR4__(v740, 8);
                            *(v701 - 15) = v741;
                            *(v701 - 11) = v742;
                            v682 = (unsigned int)__ROR4__(v742, 8);
                            v694 = __ROR4__(v741, 8);
                            --v1;
                          }
                          while ( v1 );
                          LOBYTE(v682) = v783;
                          v3 = v770[0];
                          v417 = v778;
                          v418 = lpMem;
                          v530 = v785;
                          v685 = v789;
                          v683 = (DirectUI *)pcchLength;
                        }
                        for ( i = 0LL; i < *(_QWORD *)v794; ++i )
                        {
                          LOBYTE(v682) = *((_BYTE *)v683 + i) ^ v682;
                        }
                        v833 = (ULONGLONG)v774;
                        v744 = v775;
                        v773 = (ULONGLONG)v772;
                        v778 = v530;
                        v795 = (ULONGLONG)v775;
                        v789 = v685;
                        if ( (unsigned __int8)v682 != *(_QWORD *)(*(_QWORD *)v794 + v788) )
                        {
                          DirectUI::HFree(v683, (void *)v682);
LABEL_818:
                          v465 = -805306367;
                          v835 = 0LL;
                          goto LABEL_634;
                        }
                        uAddend[0] = 0;
                        v777 = (ULONGLONG)v683;
                        if ( v794[0] < 4 )
                        {
                          v745 = STATUS_DATA_ERROR;
                          v772 = (LPVOID)v773;
                          v774 = (LPVOID)v833;
                          v835 = v683;
                          v789 = v685;
LABEL_863:
                          v465 = v745 | 0x10000000;
                          goto LABEL_634;
                        }
                        v798[0] = *(_DWORD *)v683;
                        v745 = RtlULongLongAdd((ULONGLONG)v683, 4uLL, &v777);
                        v774 = (LPVOID)v833;
                        v835 = v746;
                        v789 = v747;
                        v775 = v744;
                        v772 = (LPVOID)v773;
                        if ( v745 < 0 )
                        {
                          goto LABEL_863;
                        }
                        v745 = RtlUIntAdd(0, 4u, uAddend);
                        v835 = v749;
                        v774 = (LPVOID)v833;
                        v789 = v748;
                        v775 = v744;
                        v772 = v750;
                        if ( v745 < 0 )
                        {
                          goto LABEL_863;
                        }
                        if ( v794[0] - uAddend[0] < 4 )
                        {
                          goto LABEL_830;
                        }
                        v803 = *(_DWORD *)v777;
                        v745 = RtlULongLongAdd(v777, 4uLL, &v777);
                        v835 = v751;
                        v774 = (LPVOID)v833;
                        v789 = v752;
                        v775 = v744;
                        v772 = v753;
                        if ( v745 < 0 )
                        {
                          goto LABEL_863;
                        }
                        v745 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                        v835 = v749;
                        v774 = (LPVOID)v833;
                        v789 = v748;
                        v775 = v744;
                        v772 = v750;
                        if ( v745 < 0 )
                        {
                          goto LABEL_863;
                        }
                        if ( v794[0] - uAddend[0] < v803 )
                        {
LABEL_830:
                          v772 = v750;
LABEL_832:
                          v745 = STATUS_DATA_ERROR;
                          v774 = (LPVOID)v833;
                          v835 = v749;
                          v789 = v748;
                          v775 = v744;
                          goto LABEL_863;
                        }
                        v754 = RtlUIntAdd(uAddend[0], v803, uAddend);
                        v530 = v778;
                        v745 = v754;
                        v774 = (LPVOID)v833;
                        v835 = v749;
                        v789 = v748;
                        v775 = v744;
                        v772 = v755;
                        if ( v754 < 0 )
                        {
                          goto LABEL_863;
                        }
                        v756 = v794[0];
                        *(_QWORD *)v794 = v803;
                        if ( (unsigned __int64)v749 + v756 < v803 + v777
                          || (unsigned __int64)v749 + v756 - v777 - v803 >= 8 )
                        {
                          v530 = v778;
                          v772 = v755;
                          goto LABEL_832;
                        }
                        v530 = v778;
                        v745 = 0;
                        v785 = v778;
                        v774 = (LPVOID)v833;
                        pcchLength = 0LL;
                        puResult = 0;
                        v835 = v749;
                        v789 = v748;
                        v775 = v744;
                        v772 = v755;
                        if ( v777 )
                        {
                          dwBytes = v777;
                          v745 = RtlULongLongAdd(v777, v803, (ULONGLONG *)&Src);
                          v774 = (LPVOID)v833;
                          v835 = v758;
                          v789 = v757;
                          v775 = v744;
                          v772 = (LPVOID)v773;
                          v785 = v530;
                          if ( v745 < 0 )
                          {
LABEL_862:
                            v530 = v785;
                            goto LABEL_863;
                          }
                          v774 = (LPVOID)v833;
                          v835 = v758;
                          v789 = v757;
                          v775 = v744;
                          v772 = (LPVOID)v773;
                          v785 = v530;
                          if ( dwBytes < (unsigned __int64)Src )
                          {
                            v759 = (void *)v795;
                            v760 = v757;
                            v835 = v758;
                            v789 = v757;
                            v761 = (void *)v773;
                            v772 = (LPVOID)v773;
                            v762 = dwBytes;
                            v774 = (LPVOID)v833;
                            v775 = (LPVOID)v795;
                            v785 = v530;
                            while ( 1 )
                            {
                              v804 = v759;
                              v773 = (ULONGLONG)v835;
                              v802 = (ULONGLONG)v530;
                              v771 = (ULONGLONG)v761;
                              v745 = RtlULongLongAdd(v762, 4uLL, &v788);
                              if ( v745 < 0 )
                              {
                                break;
                              }
                              if ( v788 > (unsigned __int64)Src )
                              {
                                goto LABEL_848;
                              }
                              v745 = RtlUIntAdd(4u, *v763, (UINT *)&ullAddend);
                              if ( v745 < 0 )
                              {
                                goto LABEL_863;
                              }
                              v745 = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &v805);
                              v835 = v765;
                              v759 = v804;
                              v775 = v804;
                              v785 = (LPVOID)v802;
                              v789 = v760;
                              v772 = v761;
                              v774 = v764;
                              if ( v745 < 0 )
                              {
                                break;
                              }
                              v762 = v805;
                              v530 = (void *)v802;
                              v766 = Src;
                              dwBytes = v805;
                              v789 = v760;
                              v775 = v804;
                              v772 = v761;
                              v774 = v764;
                              if ( v805 > (unsigned __int64)Src )
                              {
                                v745 = STATUS_INVALID_PARAMETER;
                                v835 = (LPVOID)v773;
                                goto LABEL_863;
                              }
                              ++puResult;
                              v835 = (LPVOID)v773;
                              v785 = (LPVOID)v802;
                              if ( v805 >= (unsigned __int64)Src )
                              {
                                v835 = (LPVOID)v773;
                                v772 = (LPVOID)v771;
                                v789 = v760;
                                v775 = v804;
                                v785 = (LPVOID)v802;
                                v774 = v764;
                                goto LABEL_850;
                              }
                            }
LABEL_859:
                            if ( v745 >= 0 )
                            {
                              v530 = v785;
                              if ( v798[0] != LODWORD(v812[0]) )
                              {
                                v745 = STATUS_DATA_ERROR;
                              }
                              goto LABEL_863;
                            }
                            goto LABEL_862;
                          }
                          v762 = dwBytes;
                          v766 = Src;
LABEL_850:
                          if ( (void *)v762 != v766 )
                          {
LABEL_848:
                            v745 = STATUS_INVALID_PARAMETER;
                            goto LABEL_863;
                          }
                        }
                        if ( v803 )
                        {
                          v767 = GetProcessHeap();
                          v768 = *(DirectUI **)v794;
                          pcchLength = (size_t)HeapAlloc(v767, 8u, *(SIZE_T *)v794);
                          v769 = (void *)pcchLength;
                          if ( !pcchLength )
                          {
                            v745 = STATUS_NO_MEMORY;
                            goto LABEL_863;
                          }
                          v745 = 0;
                        }
                        else
                        {
                          v768 = *(DirectUI **)v794;
                          v769 = 0LL;
                        }
                        if ( v777 )
                        {
                          memcpy_0(v769, (const void *)v777, (size_t)v768);
                        }
                        v812[1] = pcchLength;
                        LODWORD(v812[0]) = puResult;
                        goto LABEL_859;
                      }
LABEL_634:
                      if ( !v530 )
                      {
                        goto LABEL_636;
                      }
                      goto LABEL_635;
                    }
                    goto LABEL_726;
                  }
LABEL_753:
                  v465 = -805306306;
                  goto LABEL_634;
                }
              }
LABEL_726:
              v465 = -805306219;
              goto LABEL_727;
            }
            v465 = -805306219;
          }
          v417 = v778;
          v772 = (LPVOID)v771;
          goto LABEL_733;
        }
        goto LABEL_632;
      }
LABEL_673:
      *(_QWORD *)v799 = 0LL;
      v604 = (void *)v800;
      if ( v800 )
      {
        v605 = GetProcessHeap();
        HeapFree(v605, 0, v604);
        v800 = 0LL;
      }
      v812[0] = 0LL;
      v606 = (void *)v812[1];
      if ( v812[1] )
      {
        v607 = GetProcessHeap();
        HeapFree(v607, 0, v606);
        v812[1] = 0LL;
      }
      if ( v417 )
      {
        v608 = GetProcessHeap();
        HeapFree(v608, 0, v417);
      }
      if ( v418 )
      {
        v609 = GetProcessHeap();
        HeapFree(v609, 0, v418);
      }
      goto LABEL_681;
    }
    if ( (unsigned __int64)v835 + 8 > ullAugend + v792[1] )
    {
      goto LABEL_87;
    }
    v34 = (_DWORD *)pullResult;
    *(_DWORD *)v835 = 4;
    *v34 = 0;
    v35 = ++v792[0];
    if ( !v33 )
    {
      goto LABEL_31;
    }
    if ( ullAugend )
    {
      v38 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v773 = ullAugend;
      puResult = 0;
      if ( v35 )
      {
        while ( 1 )
        {
          v770[0] = RtlUIntAdd(4u, *v38, v787);
          v3 = v770[0];
          if ( (v770[0] & 0x80000000) != 0 )
          {
            goto LABEL_501;
          }
          v770[0] = RtlULongLongAdd(dwBytes, v787[0], &v773);
          v3 = v770[0];
          if ( (v770[0] & 0x80000000) != 0 )
          {
            goto LABEL_501;
          }
          if ( ++puResult >= v40 )
          {
            break;
          }
          v38 = (UINT *)v773;
          dwBytes = v773;
        }
        v778 = v8;
        v38 = (UINT *)v773;
        dwBytes = v773;
        v833 = (ULONGLONG)v9;
        uAddend[0] = v39;
        v785 = v32;
      }
      v770[0] = RtlULongLongAdd((ULONGLONG)v38, 4uLL, &pullResult);
      v3 = v770[0];
      if ( (v770[0] & 0x80000000) != 0 )
      {
        goto LABEL_37;
      }
      if ( v41 + dwBytes + 4 > ullAugend + v792[1] )
      {
        goto LABEL_87;
      }
      *(_DWORD *)dwBytes = v41;
      memcpy_0((void *)pullResult, v8, v41);
      v37 = v792[0];
    }
    else
    {
      v770[0] = RtlUIntAdd(4u, v33, &puResult);
      v3 = v770[0];
      if ( (v770[0] & 0x80000000) != 0 )
      {
        goto LABEL_501;
      }
      v36 = RtlUIntAdd(v792[1], puResult, &v792[1]);
      v37 = v792[0];
      v3 = v36;
      v770[0] = v36;
      if ( v36 < 0 )
      {
LABEL_37:
        if ( v3 < 0 )
        {
          goto LABEL_501;
        }
LABEL_38:
        if ( v9 )
        {
          if ( !uAddend[0] )
          {
            goto LABEL_31;
          }
        }
        else if ( uAddend[0] )
        {
          goto LABEL_31;
        }
        if ( ullAugend )
        {
          v49 = (UINT *)ullAugend;
          v773 = ullAugend;
          puResult = 0;
          if ( v37 )
          {
            do
            {
              v770[0] = RtlUIntAdd(4u, *v49, v787);
              v3 = v770[0];
              if ( (v770[0] & 0x80000000) != 0 )
              {
                goto LABEL_501;
              }
              v770[0] = RtlULongLongAdd(v50, v787[0], &v773);
              v3 = v770[0];
              if ( (v770[0] & 0x80000000) != 0 )
              {
                goto LABEL_501;
              }
              v49 = (UINT *)v773;
              ++puResult;
            }
            while ( puResult < v51 );
            v833 = (ULONGLONG)v9;
            v778 = v8;
            v785 = v32;
          }
          v770[0] = RtlULongLongAdd((ULONGLONG)v49, 4uLL, &pullResult);
          v3 = v770[0];
          if ( (v770[0] & 0x80000000) != 0 )
          {
            goto LABEL_55;
          }
          if ( (unsigned __int64)v53 + v52 + 4 > ullAugend + v792[1] )
          {
            goto LABEL_87;
          }
          *v53 = v52;
          if ( v9 )
          {
            memcpy_0((void *)pullResult, v9, v52);
          }
          v43 = v792[0];
        }
        else
        {
          v770[0] = RtlUIntAdd(4u, uAddend[0], &puResult);
          v3 = v770[0];
          if ( (v770[0] & 0x80000000) != 0 )
          {
            goto LABEL_501;
          }
          v42 = RtlUIntAdd(v792[1], puResult, &v792[1]);
          v43 = v792[0];
          v3 = v42;
          v770[0] = v42;
          if ( v42 < 0 )
          {
LABEL_55:
            if ( v3 < 0 )
            {
              goto LABEL_501;
            }
LABEL_56:
            if ( ullAugend )
            {
              v56 = (UINT *)ullAugend;
              v773 = ullAugend;
              puResult = 0;
              if ( v43 )
              {
                do
                {
                  v770[0] = RtlUIntAdd(4u, *v56, v787);
                  v3 = v770[0];
                  if ( (v770[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_501;
                  }
                  v770[0] = RtlULongLongAdd(v57, v787[0], &v773);
                  v3 = v770[0];
                  if ( (v770[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_501;
                  }
                  v56 = (UINT *)v773;
                  ++puResult;
                }
                while ( puResult < v58 );
                v833 = (ULONGLONG)v9;
                v778 = v8;
                v785 = v32;
              }
              v770[0] = RtlULongLongAdd((ULONGLONG)v56, 4uLL, &pullResult);
              v3 = v770[0];
              if ( (v770[0] & 0x80000000) != 0 )
              {
                goto LABEL_59;
              }
              if ( (unsigned __int64)(v59 + 3) > ullAugend + v792[1] )
              {
                goto LABEL_87;
              }
              v54 = (_QWORD *)pullResult;
              v55 = v795;
              *v59 = 8;
              *v54 = v55;
              v46 = v792[0];
            }
            else
            {
              v770[0] = RtlUIntAdd(4u, 8u, &puResult);
              v3 = v770[0];
              if ( (v770[0] & 0x80000000) != 0 )
              {
                goto LABEL_501;
              }
              v44 = RtlUIntAdd(v792[1], puResult, &v792[1]);
              v46 = v792[0];
              v3 = v44;
              v770[0] = v44;
              if ( v44 < 0 )
              {
LABEL_59:
                if ( v3 < 0 )
                {
                  goto LABEL_501;
                }
LABEL_60:
                if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v45, &v773) >= 0 )
                {
                  v770[0] = RtlULongLongAdd(v773, 1uLL, &v773);
                  v3 = v770[0];
                  if ( (v770[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_99;
                  }
                  if ( 2 * (_DWORD)v773 )
                  {
                    if ( !ullAugend )
                    {
                      v770[0] = RtlUIntAdd(4u, 2 * v773, &puResult);
                      v3 = v770[0];
                      if ( (v770[0] & 0x80000000) == 0 )
                      {
                        v48 = RtlUIntAdd(v792[1], puResult, &v792[1]);
                        v47 = v792[0];
                        v3 = v48;
                        v770[0] = v48;
                        if ( v48 >= 0 )
                        {
                          v47 = v792[0] + 1;
                          v770[0] = 0;
                          ++v792[0];
                          v3 = 0;
                        }
                      }
                      goto LABEL_99;
                    }
                    v60 = (UINT *)ullAugend;
                    v773 = ullAugend;
                    puResult = 0;
                    if ( v47 )
                    {
                      while ( 1 )
                      {
                        v770[0] = RtlUIntAdd(4u, *v60, v787);
                        v3 = v770[0];
                        if ( (v770[0] & 0x80000000) != 0 )
                        {
                          break;
                        }
                        v770[0] = RtlULongLongAdd(v61, v787[0], &v773);
                        v3 = v770[0];
                        if ( (v770[0] & 0x80000000) != 0 )
                        {
                          break;
                        }
                        v60 = (UINT *)v773;
                        if ( ++puResult >= v47 )
                        {
                          goto LABEL_93;
                        }
                      }
LABEL_99:
                      if ( v3 < 0 )
                      {
                        goto LABEL_501;
                      }
                      if ( ullAugend )
                      {
                        v77 = (UINT *)ullAugend;
                        v773 = ullAugend;
                        puResult = 0;
                        if ( v47 )
                        {
                          do
                          {
                            v770[0] = RtlUIntAdd(4u, *v77, v787);
                            v3 = v770[0];
                            if ( (v770[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_501;
                            }
                            v770[0] = RtlULongLongAdd(v78, v787[0], &v773);
                            v3 = v770[0];
                            if ( (v770[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_501;
                            }
                            v77 = (UINT *)v773;
                            ++puResult;
                          }
                          while ( puResult < v79 );
                          v833 = (ULONGLONG)v9;
                          v778 = v8;
                          v785 = v32;
                        }
                        v770[0] = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &pullResult);
                        v3 = v770[0];
                        if ( (v770[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_103;
                        }
                        if ( (unsigned __int64)(v80 + 2) > ullAugend + v792[1] )
                        {
                          goto LABEL_87;
                        }
                        v76 = (_DWORD *)pullResult;
                        *v80 = v66;
                        *v76 = 0;
                        v67 = v792[0];
                      }
                      else
                      {
                        v770[0] = RtlUIntAdd(4u, 4u, &puResult);
                        v3 = v770[0];
                        if ( (v770[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_501;
                        }
                        v65 = RtlUIntAdd(v792[1], puResult, &v792[1]);
                        v67 = v792[0];
                        v3 = v65;
                        v770[0] = v65;
                        if ( v65 < 0 )
                        {
LABEL_103:
                          if ( v3 < 0 )
                          {
                            goto LABEL_501;
                          }
LABEL_104:
                          if ( ullAugend )
                          {
                            v82 = (UINT *)ullAugend;
                            v773 = ullAugend;
                            puResult = 0;
                            if ( v67 )
                            {
                              do
                              {
                                v770[0] = RtlUIntAdd(4u, *v82, v787);
                                v3 = v770[0];
                                if ( (v770[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_501;
                                }
                                v770[0] = RtlULongLongAdd(v83, v787[0], &v773);
                                v3 = v770[0];
                                if ( (v770[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_501;
                                }
                                v82 = (UINT *)v773;
                                ++puResult;
                              }
                              while ( puResult < v84 );
                              v833 = (ULONGLONG)v9;
                              v66 = 4LL;
                              v778 = v8;
                              v785 = v32;
                            }
                            v770[0] = RtlULongLongAdd((ULONGLONG)v82, v66, &pullResult);
                            v3 = v770[0];
                            if ( (v770[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_107;
                            }
                            if ( (unsigned __int64)(v85 + 2) > ullAugend + v792[1] )
                            {
                              goto LABEL_87;
                            }
                            v81 = (_DWORD *)pullResult;
                            *v85 = v68;
                            *v81 = v68;
                          }
                          else
                          {
                            v770[0] = RtlUIntAdd(v66, v66, &puResult);
                            v3 = v770[0];
                            if ( (v770[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_501;
                            }
                            v770[0] = RtlUIntAdd(v792[1], puResult, &v792[1]);
                            v3 = v770[0];
                            if ( (v770[0] & 0x80000000) != 0 )
                            {
LABEL_107:
                              if ( v3 < 0 )
                              {
                                goto LABEL_501;
                              }
LABEL_108:
                              v770[0] = RtlUIntAdd(v68, v68, &puResult);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_501;
                              }
                              uAugend[0] = puResult;
                              v770[0] = RtlUIntAdd(v69, 8u, &puResult);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_501;
                              }
                              v770[0] = RtlUIntAdd(v70, puResult, uAugend);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_138;
                              }
                              v770[0] = RtlUIntAdd(v71, v71, &puResult);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_501;
                              }
                              v770[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_138;
                              }
                              v770[0] = RtlUIntAdd(v72, v72, &puResult);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_501;
                              }
                              v770[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_138;
                              }
                              v770[0] = RtlUIntAdd(v73, v73, &puResult);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_501;
                              }
                              v770[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_138;
                              }
                              v770[0] = RtlUIntAdd(v74, v74, &puResult);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_501;
                              }
                              v770[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v3 = v770[0];
                              if ( (v770[0] & 0x80000000) != 0 )
                              {
LABEL_138:
                                if ( v3 < 0 )
                                {
                                  goto LABEL_501;
                                }
                                v75 = ullAddend;
                              }
                              else
                              {
                                v75 = uAugend[0];
                              }
                              uAugend[0] = v75;
                              v777 = 0LL;
                              v787[0] = 0;
                              v772 = 0LL;
                              v774 = 0LL;
                              puResult = 0;
                              v775 = 0LL;
                              v779 = 0;
                              v789 = 0LL;
                              v835 = 0LL;
                              pcchLength = __rdtsc();
                              v806 = 8;
                              v88 = RtlUIntAdd(8u, v792[1], &v806);
                              if ( v88 >= 0 )
                              {
                                v89 = (v806 + 7) & 0xFFFFFFF8;
                                if ( v89 < v806 )
                                {
                                  v3 = -805306219;
                                  goto LABEL_32;
                                }
                                v806 = (v806 + 7) & 0xFFFFFFF8;
                                v771 = (ULONGLONG)v32;
                                v90 = v89;
                                uAddend[0] = v86;
                                v91 = GetProcessHeap();
                                v788 = (SIZE_T)HeapAlloc(v91, 8u, v90);
                                v92 = v788;
                                if ( !v788 )
                                {
                                  v3 = -805306345;
                                  goto LABEL_32;
                                }
                                *(_DWORD *)v788 = v792[0];
                                dwBytes = v92;
                                v88 = RtlULongLongAdd(v92, 4uLL, &dwBytes);
                                lpMem = v93;
                                v32 = (void *)v771;
                                uAugend[0] = uAddend[0];
                                v833 = (ULONGLONG)v9;
                                v778 = v8;
                                v785 = (LPVOID)v771;
                                if ( v88 < 0 )
                                {
                                  goto LABEL_148;
                                }
                                v94 = dwBytes;
                                *(_DWORD *)dwBytes = v792[1];
                                v88 = RtlULongLongAdd(v94, 4uLL, &dwBytes);
                                lpMem = v95;
                                uAugend[0] = uAddend[0];
                                v833 = (ULONGLONG)v9;
                                v778 = v8;
                                v785 = v96;
                                if ( v88 < 0 )
                                {
LABEL_148:
                                  v97 = GetProcessHeap();
                                  HeapFree(v97, 0, lpMem);
                                  v87 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v95[v806 - 8] = pcchLength;
                                  memcpy_0((void *)dwBytes, (const void *)ullAugend, v792[1]);
                                  v87 = v806;
                                  v777 = v788;
                                  v787[0] = v806;
                                  uAugend[0] = uAddend[0];
                                  v833 = (ULONGLONG)v9;
                                  v778 = v8;
                                  v785 = v32;
                                }
                              }
                              v3 = v88 | 0x10000000;
                              v770[0] = v3;
                              if ( v3 < 0 )
                              {
                                goto LABEL_217;
                              }
                              v98 = v777;
                              v771 = 0LL;
                              if ( !v777 )
                              {
                                v3 = -805306355;
                                goto LABEL_32;
                              }
                              if ( !v87 || (dwBytes = v87 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
                              {
                                v3 = -805306367;
                                v770[0] = -805306367;
                                goto LABEL_219;
                              }
                              v99 = 0;
                              v783 = 0;
                              v100 = 0LL;
                              if ( v787[0] )
                              {
                                do
                                {
                                  v99 ^= *(_BYTE *)(v100 + v98);
                                  ++v100;
                                }
                                while ( v100 < v787[0] );
                                v783 = v99;
                              }
                              v773 = (ULONGLONG)Src;
                              v101 = -1;
                              lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
                              uAddend[0] = 0;
                              v102 = (unsigned __int8 *)v98;
                              v770[0] = 0;
                              v103 = 0;
                              v104 = v787[0] & 7;
                              if ( (v787[0] & 7) != 0 )
                              {
                                v105 = 0;
                                v106 = 56;
                                do
                                {
                                  v107 = *v102++;
                                  uAddend[0] = v107;
                                  if ( (unsigned int)v1 >= 4 )
                                  {
                                    uAddend[0] <<= v106;
                                    v105 |= uAddend[0];
                                  }
                                  else
                                  {
                                    uAddend[0] <<= v106 - 32;
                                    v103 |= uAddend[0];
                                  }
                                  LODWORD(v1) = v1 + 1;
                                  uAddend[0] = v105;
                                  v106 -= 8;
                                  v770[0] = v103;
                                }
                                while ( (int)v1 < v104 );
                                v103 ^= 0xB17A307A;
                                v108 = (_BYTE *)v773;
                                v109 = v105 ^ 0x42F6B18D;
                                v777 = v98;
                                v110 = 0;
                                v833 = (ULONGLONG)v9;
                                v111 = v103;
                                v778 = v8;
                                v112 = v109;
                                v785 = v32;
                                do
                                {
                                  pcchLength = (size_t)(v108 + 1);
                                  if ( v110 >= 4 )
                                  {
                                    v112 = __ROL4__(v112, 8);
                                    v113 = v112;
                                  }
                                  else
                                  {
                                    v111 = __ROL4__(v111, 8);
                                    v113 = v111;
                                  }
                                  *v108 = v113;
                                  ++v110;
                                  v108 = (_BYTE *)pcchLength;
                                }
                                while ( v110 < v104 );
                                v98 = v777;
                                v773 = pcchLength;
                                LODWORD(v1) = 0;
                                if ( (unsigned int)v104 <= 4 )
                                {
                                  v101 = 0;
                                  if ( (unsigned int)v104 < 4 )
                                  {
                                    v103 = v103 >> (8 * (4 - v104)) << (8 * (4 - v104));
                                  }
                                }
                                else
                                {
                                  v101 = v109 >> (8 * (8 - v104)) << (8 * (8 - v104));
                                }
                              }
                              pcchLength = (unsigned __int64)v787[0] >> 3;
                              if ( pcchLength )
                              {
                                v114 = v102 + 2;
                                v115 = pcchLength;
                                v116 = (_BYTE *)(v773 + 7);
                                v117 = uAddend[0];
                                v118 = v770[0];
                                v119 = WORD2(lpMem);
                                LODWORD(ullAddend) = WORD1(lpMem);
                                do
                                {
                                  v120 = *(v114 - 1) | (*(v114 - 2) << 8);
                                  v121 = v114[2] << 8;
                                  v122 = *v114;
                                  v114 += 8;
                                  v123 = *(v114 - 7) | ((v122 | (v120 << 8)) << 8);
                                  v124 = *(v114 - 3) | ((*(v114 - 4) | ((*(v114 - 5) | v121) << 8)) << 8);
                                  v125 = v124 ^ v101;
                                  v126 = v103 ^ v123 ^ (v125 - 19032);
                                  v127 = __ROR4__(v126, 15);
                                  v128 = HIDWORD(lpMem) ^ v126;
                                  v129 = (__ROR4__(v128, 7) + WORD1(lpMem) * v127) ^ v125;
                                  v130 = (v119 * __ROR4__(v129 - 1313519016, 9) - __ROR4__(v129, 10)) ^ v128;
                                  v131 = (__ROL4__(v130, 5) + HIWORD(lpMem) * __ROL4__(v130 ^ v119, 4)) ^ v129;
                                  v132 = (HIDWORD(lpMem) - (v131 ^ 0xB1B54A58)) ^ v130;
                                  v133 = (WORD1(lpMem) * (v132 - 19032) - (v132 >> 6)) ^ v131;
                                  v134 = (19032 * (v119 ^ __ROR4__(v133, 15))) ^ v132;
                                  v135 = (v119 * (HIWORD(lpMem) + __ROR4__(~v134, 3))) ^ v133;
                                  v136 = (v135 - 19032 - HIDWORD(lpMem)) ^ v134;
                                  v137 = (ullAddend * (v136 ^ HIWORD(lpMem))) ^ __ROR4__(v136, 10) ^ v135;
                                  v138 = __ROR4__(v137, 3) ^ (v119 * __ROL4__(v137 ^ 0x4A58, 6)) ^ v136;
                                  v139 = (19032 * (__ROR4__(v138, 15) - HIWORD(lpMem))) ^ v137;
                                  v140 = (v139 >> 15) ^ (19032 * __ROL4__(v139 - v119, 3)) ^ (v139 >> 1) ^ (19032 * (v139 ^ HIWORD(lpMem))) ^ v138;
                                  v141 = (WORD1(lpMem) * (v140 - v119) - (v140 >> 13)) ^ v139;
                                  v142 = __ROR4__(v141, 11) ^ (v119 * __ROR4__(-1313519016 - v141, 9)) ^ v140;
                                  v143 = (v142 + 1313519016 - HIWORD(lpMem)) ^ v141;
                                  v144 = (19032 * (v143 ^ WORD1(lpMem)) - __ROR4__(v143, 7)) ^ v142;
                                  v145 = (WORD1(lpMem) * __ROL4__(v144 ^ HIWORD(lpMem), 4) - __ROR4__(v144, 16)) ^ v143;
                                  v146 = (__ROR4__(v145, 4) + v119 * __ROR4__(-1313519016 - v145, 10)) ^ v144;
                                  v147 = __ROR4__(v146, 9) ^ (HIWORD(lpMem) * __ROR4__(v146 + 1313519016, 4)) ^ v145;
                                  v148 = (19032 * __ROL4__(HIDWORD(lpMem) ^ v147, 8) - __ROL4__(v147, 2)) ^ v146;
                                  v149 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v148, 11) - __ROR4__(v148, 12)) ^ v147;
                                  v150 = (v149 >> 8) ^ (v119 * (v149 ^ WORD1(lpMem))) ^ v148;
                                  v151 = v150 ^ HIDWORD(lpMem) ^ 0xB1B54A58;
                                  v152 = v118 ^ v150;
                                  *(v116 - 4) = v152;
                                  v153 = v117 ^ v151 ^ v149;
                                  v154 = __ROR4__(v152, 8);
                                  *v116 = v153;
                                  v118 = v123;
                                  *(v116 - 5) = v154;
                                  v116 += 8;
                                  v155 = __ROR4__(v153, 8);
                                  v117 = v124;
                                  *(v116 - 9) = v155;
                                  v156 = __ROR4__(v154, 8);
                                  *(v116 - 14) = v156;
                                  v157 = __ROR4__(v155, 8);
                                  *(v116 - 10) = v157;
                                  v158 = __ROR4__(v156, 8);
                                  v159 = __ROR4__(v157, 8);
                                  *(v116 - 15) = v158;
                                  *(v116 - 11) = v159;
                                  v101 = __ROR4__(v159, 8);
                                  v103 = __ROR4__(v158, 8);
                                  --v115;
                                }
                                while ( v115 );
                                v99 = v783;
                                LODWORD(v1) = 0;
                                v8 = v778;
                                v9 = (void *)v833;
                                v32 = v785;
                                v98 = v777;
                              }
                              uAddend[0] = uAugend[0];
                              pcchLength = v98;
                              *(_QWORD *)((char *)Src + v787[0]) = v99;
                              v829 = 8LL;
                              v830 = 160LL;
                              v160 = GetProcessHeap();
                              v161 = HeapAlloc(v160, 8u, 0x30uLL);
                              v833 = (ULONGLONG)v161;
                              if ( !v161 )
                              {
                                v162 = -1073741801;
                                goto LABEL_192;
                              }
                              uAugend[0] = uAddend[0];
                              *v161 = dwBytes;
                              v777 = v98;
                              v163 = GetProcessHeap();
                              v164 = HeapAlloc(v163, 8u, (unsigned int)dwBytes);
                              if ( v164 )
                              {
                                v166 = v833;
                                *(_QWORD *)(v833 + 8) = v164;
                                v167 = *(void **)(v166 + 8);
                                v833 = v166;
                                memcpy_0(v167, Src, (unsigned int)dwBytes);
                                v778 = (void *)v98;
                                v168 = v833;
                                v771 = (ULONGLONG)v32;
                                v787[0] = uAugend[0];
                                *(_DWORD *)(v833 + 16) = 160;
                                v169 = GetProcessHeap();
                                v170 = HeapAlloc(v169, 8u, 0xA0uLL);
                                if ( !v170 )
                                {
LABEL_184:
                                  v162 = -1073741801;
                                  v174 = v833;
                                  v771 = 0LL;
                                  pcchLength = *(_QWORD *)(v833 + 8);
                                  if ( pcchLength )
                                  {
                                    v175 = GetProcessHeap();
                                    HeapFree(v175, 0, (LPVOID)pcchLength);
                                    v174 = v833;
                                    *(_QWORD *)(v833 + 8) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v174 + 24);
                                  if ( pcchLength )
                                  {
                                    v176 = GetProcessHeap();
                                    HeapFree(v176, 0, (LPVOID)pcchLength);
                                    v174 = v833;
                                    *(_QWORD *)(v833 + 24) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v174 + 40);
                                  if ( pcchLength )
                                  {
                                    v177 = GetProcessHeap();
                                    HeapFree(v177, 0, (LPVOID)pcchLength);
                                    *(_QWORD *)(v833 + 40) = 0LL;
                                  }
                                  v178 = GetProcessHeap();
                                  HeapFree(v178, 0, (LPVOID)v833);
LABEL_192:
                                  v785 = v32;
                                  v180 = GetProcessHeap();
                                  HeapFree(v180, 0, Src);
                                  v181 = v771;
                                  if ( v771 )
                                  {
                                    pcchLength = *(_QWORD *)(v771 + 8);
                                    if ( pcchLength )
                                    {
                                      v182 = GetProcessHeap();
                                      HeapFree(v182, 0, (LPVOID)pcchLength);
                                      v181 = v771;
                                      *(_QWORD *)(v771 + 8) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v181 + 24);
                                    if ( pcchLength )
                                    {
                                      v183 = GetProcessHeap();
                                      HeapFree(v183, 0, (LPVOID)pcchLength);
                                      v181 = v771;
                                      *(_QWORD *)(v771 + 24) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v181 + 40);
                                    if ( pcchLength )
                                    {
                                      v184 = GetProcessHeap();
                                      HeapFree(v184, 0, (LPVOID)pcchLength);
                                      *(_QWORD *)(v771 + 40) = 0LL;
                                    }
                                    v185 = GetProcessHeap();
                                    HeapFree(v185, 0, (LPVOID)v771);
                                    v186 = (UINT *)v772;
                                    v187 = (void *)v777;
                                    v188 = uAugend[0];
                                    v785 = v32;
                                  }
                                  else
                                  {
                                    v187 = (void *)v777;
                                    v186 = (UINT *)v772;
                                    v188 = uAugend[0];
                                  }
                                  v3 = v162 | 0x10000000;
                                  Src = v187;
                                  v770[0] = v3;
                                  ullAddend = (ULONGLONG)v32;
                                  uAddend[0] = v188;
                                  v771 = (ULONGLONG)v186;
                                  if ( v3 < 0 )
                                  {
                                    goto LABEL_218;
                                  }
                                  v189 = *v186;
                                  dwBytes = (ULONGLONG)v186;
                                  v770[0] = 4;
                                  v191 = RtlUIntAdd(4u, v189, v770);
                                  if ( v191 >= 0 )
                                  {
                                    v191 = RtlUIntAdd(v770[0], v190, v770);
                                    if ( v191 >= 0 )
                                    {
                                      v191 = RtlUIntAdd(v770[0], *(_DWORD *)(v192 + 16), v770);
                                      if ( v191 >= 0 )
                                      {
                                        v191 = RtlUIntAdd(v770[0], v193, v770);
                                        if ( v191 >= 0 )
                                        {
                                          v191 = RtlUIntAdd(v770[0], *(_DWORD *)(v194 + 32), v770);
                                          if ( v191 >= 0 )
                                          {
                                            v787[0] = v770[0];
                                            v195 = v770[0];
                                            v196 = GetProcessHeap();
                                            v197 = HeapAlloc(v196, 8u, v195);
                                            v773 = (ULONGLONG)v197;
                                            if ( !v197 )
                                            {
                                              goto LABEL_216;
                                            }
                                            v833 = (ULONGLONG)v197;
                                            *v197 = *(_DWORD *)dwBytes;
                                            v198 = RtlULongLongAdd((ULONGLONG)v197, 4uLL, &v833);
                                            v32 = (void *)ullAddend;
                                            v191 = v198;
                                            *(_QWORD *)v798 = v200;
                                            v777 = (ULONGLONG)Src;
                                            v772 = v199;
                                            uAugend[0] = uAddend[0];
                                            v785 = (LPVOID)ullAddend;
                                            if ( v198 >= 0 )
                                            {
                                              memcpy_0((void *)v833, v199[1], *(unsigned int *)v199);
                                              v191 = RtlULongLongAdd(v833, *(unsigned int *)dwBytes, &v833);
                                              *(_QWORD *)v798 = v773;
                                              v772 = v201;
                                              uAugend[0] = uAddend[0];
                                              v785 = v32;
                                              v777 = (ULONGLONG)Src;
                                              if ( v191 >= 0 )
                                              {
                                                v202 = v833;
                                                *(_DWORD *)v833 = v201[4];
                                                v191 = RtlULongLongAdd(v202, 4uLL, &v833);
                                                *(_QWORD *)v798 = v204;
                                                v772 = (LPVOID)v203;
                                                uAugend[0] = uAddend[0];
                                                v785 = v32;
                                                v777 = v205;
                                                if ( v191 >= 0 )
                                                {
                                                  memcpy_0(
                                                    (void *)v833,
                                                    *(const void **)(v203 + 24),
                                                    *(unsigned int *)(v203 + 16));
                                                  v191 = RtlULongLongAdd(v833, *(unsigned int *)(dwBytes + 16), &v833);
                                                  *(_QWORD *)v798 = v773;
                                                  v772 = v206;
                                                  uAugend[0] = uAddend[0];
                                                  v785 = v32;
                                                  v777 = (ULONGLONG)Src;
                                                  if ( v191 >= 0 )
                                                  {
                                                    v207 = v833;
                                                    *(_DWORD *)v833 = v206[8];
                                                    v191 = RtlULongLongAdd(v207, 4uLL, &v833);
                                                    *(_QWORD *)v798 = v209;
                                                    v772 = (LPVOID)v208;
                                                    uAugend[0] = uAddend[0];
                                                    v785 = v32;
                                                    v777 = v210;
                                                    if ( v191 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        (void *)v833,
                                                        *(const void **)(v208 + 40),
                                                        *(unsigned int *)(v208 + 32));
                                                      v191 = RtlULongLongAdd(
                                                               v833,
                                                               *(unsigned int *)(dwBytes + 32),
                                                               &v833);
                                                      uAugend[0] = uAddend[0];
                                                      *(_QWORD *)v798 = v773;
                                                      v777 = (ULONGLONG)Src;
                                                      v772 = (LPVOID)v771;
                                                      v785 = v32;
                                                      if ( v191 >= 0 )
                                                      {
                                                        v774 = (LPVOID)v773;
                                                        v187 = Src;
                                                        puResult = v787[0];
                                                        v211 = uAddend[0];
                                                        v772 = (LPVOID)v771;
                                                        v785 = v32;
                                                        v777 = (ULONGLONG)Src;
                                                        goto LABEL_253;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v229 = GetProcessHeap();
                                            HeapFree(v229, 0, *(LPVOID *)v798);
                                            v187 = (void *)v777;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v211 = uAugend[0];
LABEL_253:
                                  v3 = v191 | 0x10000000;
                                  v770[0] = v3;
                                  if ( v3 < 0 )
                                  {
                                    goto LABEL_218;
                                  }
                                  v810 = 8;
                                  v230 = RtlUIntAdd(8u, v211, &v810);
                                  v3 = v230 | 0x10000000;
                                  v770[0] = v230 | 0x10000000;
                                  if ( v230 < 0 )
                                  {
                                    goto LABEL_218;
                                  }
                                  v234 = (v810 + 7) & 0xFFFFFFF8;
                                  if ( v234 < v810 )
                                  {
                                    v3 = -1073741675;
LABEL_376:
                                    v770[0] = v3;
                                    goto LABEL_218;
                                  }
                                  v815 = (v810 + 7) & 0xFFFFFFF8;
                                  v774 = v233;
                                  v777 = (ULONGLONG)v187;
                                  v772 = v232;
                                  v770[0] = RtlUIntAdd(v234, v231, &v815);
                                  v3 = v770[0];
                                  if ( (v770[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_218;
                                  }
                                  v772 = v235;
                                  v777 = (ULONGLONG)v187;
                                  v774 = v236;
                                  if ( !ullAugend )
                                  {
                                    goto LABEL_278;
                                  }
                                  v772 = v235;
                                  v777 = (ULONGLONG)v187;
                                  v774 = v236;
                                  if ( v792[0] <= 1 )
                                  {
                                    goto LABEL_278;
                                  }
                                  v237 = (_DWORD *)ullAugend;
                                  v771 = ullAugend;
                                  v787[0] = 0;
                                  v785 = v32;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v237;
                                    v770[0] = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &v771);
                                    v3 = v770[0];
                                    if ( (v770[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_218;
                                    }
                                    v770[0] = RtlULongLongAdd(v771, (unsigned int)ullAddend, &v771);
                                    v3 = v770[0];
                                    if ( (v770[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_218;
                                    }
                                    v237 = (_DWORD *)v771;
                                    ++v787[0];
                                  }
                                  while ( !v787[0] );
                                  v798[0] = *(_DWORD *)v771;
                                  v770[0] = RtlULongLongAdd(v771, 4uLL, &v771);
                                  v3 = v770[0];
                                  if ( (v770[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_218;
                                  }
                                  if ( !ullAugend || v792[0] <= 2 )
                                  {
LABEL_278:
                                    v3 = -1073741811;
                                    goto LABEL_376;
                                  }
                                  v238 = (_DWORD *)ullAugend;
                                  v771 = ullAugend;
                                  v787[0] = 0;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v238;
                                    v770[0] = RtlULongLongAdd((ULONGLONG)v238, 4uLL, &v771);
                                    v3 = v770[0];
                                    if ( (v770[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_218;
                                    }
                                    v770[0] = RtlULongLongAdd(v771, (unsigned int)ullAddend, &v771);
                                    v3 = v770[0];
                                    if ( (v770[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_218;
                                    }
                                    v238 = (_DWORD *)v771;
                                    ++v787[0];
                                  }
                                  while ( v787[0] < 2 );
                                  LODWORD(ullAddend) = *(_DWORD *)v771;
                                  v770[0] = RtlULongLongAdd(v771, 4uLL, &v771);
                                  v3 = v770[0];
                                  if ( (v770[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_218;
                                  }
                                  uAugend[0] = 4;
                                  v770[0] = RtlUIntAdd(4u, v815, uAugend);
                                  v3 = v770[0];
                                  if ( (v770[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_279;
                                  }
                                  v770[0] = RtlUIntAdd(uAugend[0], v239, uAugend);
                                  v3 = v770[0];
                                  if ( (v770[0] & 0x80000000) != 0
                                    || (v770[0] = RtlUIntAdd(uAugend[0], v798[0], uAugend),
                                        v3 = v770[0],
                                        (v770[0] & 0x80000000) != 0)
                                    || (v770[0] = RtlUIntAdd(uAugend[0], 4u, uAugend),
                                        v3 = v770[0],
                                        (v770[0] & 0x80000000) != 0)
                                    || (v770[0] = RtlUIntAdd(uAugend[0], ullAddend, uAugend),
                                        v3 = v770[0],
                                        (v770[0] & 0x80000000) != 0) )
                                  {
LABEL_279:
                                    if ( v3 < 0 )
                                    {
                                      goto LABEL_218;
                                    }
                                    v242 = v818;
                                  }
                                  else
                                  {
                                    v242 = uAugend[0];
                                  }
                                  v779 = v242;
                                  if ( v242 > 0x400000 )
                                  {
                                    v3 = -2147418113;
                                    goto LABEL_376;
                                  }
                                  Src = v241;
                                  ullAddend = (ULONGLONG)v187;
                                  lpMem = v32;
                                  v778 = v8;
                                  v833 = (ULONGLONG)v9;
                                  v771 = v240;
                                  v243 = GetProcessHeap();
                                  v244 = HeapAlloc(v243, 8u, v242);
                                  if ( v244 )
                                  {
                                    v245 = v244;
                                    v775 = v244;
                                    v246 = Src;
                                    if ( !Src )
                                    {
                                      v3 = -2147024809;
                                      v187 = (void *)ullAddend;
                                      v772 = (LPVOID)v771;
                                      v777 = ullAddend;
                                      v775 = v245;
LABEL_288:
                                      v770[0] = v3;
                                      v774 = v246;
                                      goto LABEL_218;
                                    }
                                    v825[0] = Src;
                                    v825[1] = v245;
                                    v826 = puResult;
                                    v827 = v242;
                                    v828 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (v247 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v248 = v247(134LL, v825);
                                      v249 = v779;
                                      v3 = v248 | 0x10000000;
                                      v770[0] = v248 | 0x10000000;
                                      if ( v248 >= 0 )
                                      {
                                        v249 = v827;
                                        v250 = v32;
                                        v251 = Src;
                                        v252 = v8;
                                        v253 = ullAddend;
                                        v254 = v9;
                                        goto LABEL_305;
                                      }
                                    }
                                    else
                                    {
                                      v255 = GetLastError();
                                      v3 = v255;
                                      if ( v255 > 0 )
                                      {
                                        v3 = (unsigned __int16)v255 | 0x80070000;
                                      }
                                      v249 = v779;
                                      if ( v3 >= 0 )
                                      {
                                        v3 = -2147467259;
                                      }
                                      v770[0] = v3;
                                    }
                                    if ( v3 == -805306333 )
                                    {
                                      v3 = -2147024774;
                                      v187 = (void *)ullAddend;
                                      v256 = Src;
                                      v772 = (LPVOID)v771;
LABEL_301:
                                      v777 = (ULONGLONG)v187;
                                      goto LABEL_303;
                                    }
                                    v254 = v9;
                                    v251 = Src;
                                    v252 = v8;
                                    v772 = (LPVOID)v771;
                                    v250 = v32;
                                    v253 = ullAddend;
                                    v777 = ullAddend;
                                    v187 = (void *)ullAddend;
                                    v774 = Src;
                                    if ( v3 < 0 )
                                    {
                                      goto LABEL_218;
                                    }
LABEL_305:
                                    pcchLength = 0LL;
                                    if ( v249 < 4 )
                                    {
                                      v3 = -805306306;
                                      v32 = lpMem;
                                      v9 = v254;
                                      v187 = (void *)v253;
LABEL_308:
                                      v8 = v252;
                                      v772 = (LPVOID)v771;
                                      v777 = v253;
LABEL_311:
                                      v770[0] = v3;
                                      v774 = v251;
                                      goto LABEL_218;
                                    }
                                    v32 = v250;
                                    v9 = (void *)v833;
                                    v257 = *(unsigned int *)v775;
                                    *(_QWORD *)v770 = (char *)v775 + 4;
                                    v187 = (void *)v253;
                                    v798[0] = v257;
                                    if ( (char *)v775 + 4 < v775 )
                                    {
                                      v3 = -805306219;
                                      goto LABEL_308;
                                    }
                                    v258 = (void *)v771;
                                    v256 = v251;
                                    v8 = v778;
                                    v777 = v253;
                                    v774 = v251;
                                    v772 = (LPVOID)v771;
                                    if ( v249 - 4 < (unsigned int)v257 )
                                    {
                                      v3 = -805306306;
                                    }
                                    else
                                    {
                                      Size = v257;
                                      v259 = (UINT *)(*(_QWORD *)v770 + (unsigned int)v257);
                                      *(_QWORD *)uAugend = v259;
                                      if ( (unsigned __int64)v259 >= *(_QWORD *)v770 )
                                      {
                                        if ( (unsigned int)v257 < 0xFFFFFFFC )
                                        {
                                          if ( v249 - ((_DWORD)v257 + 4) < 4 )
                                          {
                                            goto LABEL_331;
                                          }
                                          v774 = v251;
                                          v777 = v253;
                                          v772 = (LPVOID)v771;
                                          v260 = *v259;
                                          v779 = *v259;
                                          if ( v259 + 1 < v259 )
                                          {
                                            goto LABEL_442;
                                          }
                                          puResult = v257 + 8;
                                          if ( (int)v257 + 8 >= (unsigned int)(v257 + 4) )
                                          {
                                            if ( v249 - puResult < (unsigned int)v260 )
                                            {
                                              goto LABEL_331;
                                            }
                                            v788 = v260;
                                            v774 = v256;
                                            v777 = v253;
                                            v772 = (LPVOID)v771;
                                            v773 = *(_QWORD *)uAugend + 4LL + v260;
                                            if ( v773 < *(_QWORD *)uAugend + 4LL )
                                            {
                                              goto LABEL_442;
                                            }
                                            v261 = puResult;
                                            v262 = puResult + v260;
                                            puResult = v262;
                                            if ( v262 >= v261 )
                                            {
                                              if ( v249 - v262 < 4 )
                                              {
                                                goto LABEL_331;
                                              }
                                              v774 = v256;
                                              v777 = (ULONGLONG)v187;
                                              v772 = (LPVOID)v771;
                                              v263 = *(_DWORD *)v773;
                                              uAddend[0] = *(_DWORD *)v773;
                                              v771 = v773 + 4;
                                              if ( v773 + 4 >= v773 )
                                              {
                                                v787[0] = puResult + 4;
                                                if ( puResult + 4 >= puResult )
                                                {
                                                  v802 = (ULONGLONG)v256;
                                                  v805 = (ULONGLONG)v187;
                                                  dwBytes = (ULONGLONG)v258;
                                                  Src = v775;
                                                  if ( v249 - v787[0] >= v263 )
                                                  {
                                                    v777 = (ULONGLONG)v187;
                                                    LODWORD(ullAddend) = v787[0] + v263;
                                                    if ( v787[0] + v263 >= v787[0] )
                                                    {
                                                      v772 = (LPVOID)dwBytes;
                                                      v264 = Src;
                                                      v774 = v256;
                                                      v775 = Src;
                                                      v785 = v32;
                                                      if ( v249 != (_DWORD)ullAddend )
                                                      {
LABEL_330:
                                                        v775 = v264;
                                                        v3 = -805306306;
                                                        v772 = (LPVOID)dwBytes;
                                                        v770[0] = -805306306;
                                                        v777 = (ULONGLONG)v187;
                                                        v774 = v256;
                                                        goto LABEL_218;
                                                      }
                                                      if ( (unsigned int)v257 + v263 + v779 + 12LL != v249 )
                                                      {
                                                        v264 = Src;
                                                        goto LABEL_330;
                                                      }
                                                      v265 = GetProcessHeap();
                                                      v266 = HeapAlloc(v265, 8u, 0x30uLL);
                                                      lpMem = v266;
                                                      v267 = (unsigned int *)v266;
                                                      if ( !v266 )
                                                      {
                                                        v3 = -805306345;
                                                        v775 = Src;
                                                        v772 = (LPVOID)dwBytes;
                                                        v187 = (void *)v805;
                                                        v777 = v805;
                                                        v246 = (void *)v802;
                                                        goto LABEL_288;
                                                      }
                                                      v268 = 0;
                                                      if ( *(_QWORD *)v770 )
                                                      {
                                                        *(_DWORD *)v266 = v798[0];
                                                        v269 = GetProcessHeap();
                                                        v270 = HeapAlloc(v269, 8u, Size);
                                                        if ( !v270 )
                                                        {
                                                          goto LABEL_344;
                                                        }
                                                        *((_QWORD *)lpMem + 1) = v270;
                                                        memcpy_0(v270, *(const void **)v770, Size);
                                                        v267 = (unsigned int *)lpMem;
                                                        v271 = v771;
                                                      }
                                                      else
                                                      {
                                                        v271 = v771;
                                                        *(_DWORD *)v266 = 0;
                                                        v771 = v271;
                                                        v266[1] = 0LL;
                                                      }
                                                      v785 = v32;
                                                      v778 = v8;
                                                      v833 = (ULONGLONG)v9;
                                                      lpMem = v267;
                                                      if ( *(_QWORD *)uAugend == -4LL )
                                                      {
                                                        v275 = v772;
                                                        v276 = v774;
                                                        v274 = v775;
                                                        v267[4] = 0;
                                                        *((_QWORD *)v267 + 3) = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v267[4] = v779;
                                                        v272 = GetProcessHeap();
                                                        v273 = HeapAlloc(v272, 8u, v788);
                                                        if ( !v273 )
                                                        {
                                                          goto LABEL_344;
                                                        }
                                                        *((_QWORD *)lpMem + 3) = v273;
                                                        v268 = 0;
                                                        memcpy_0(v273, (const void *)(*(_QWORD *)uAugend + 4LL), v788);
                                                        v267 = (unsigned int *)lpMem;
                                                        v271 = v771;
                                                        v274 = v775;
                                                        v275 = v772;
                                                        v276 = v774;
                                                        v833 = (ULONGLONG)v9;
                                                        v778 = v8;
                                                        v785 = v32;
                                                      }
                                                      if ( !v271 )
                                                      {
                                                        v267[8] = 0;
                                                        *((_QWORD *)v267 + 5) = 0LL;
                                                        goto LABEL_352;
                                                      }
                                                      v277 = uAddend[0];
                                                      v267[8] = uAddend[0];
                                                      v278 = v277;
                                                      v788 = v277;
                                                      v279 = GetProcessHeap();
                                                      v280 = HeapAlloc(v279, 8u, v278);
                                                      if ( v280 )
                                                      {
                                                        *((_QWORD *)lpMem + 5) = v280;
                                                        v268 = 0;
                                                        memcpy_0(v280, (const void *)v771, v788);
                                                        v274 = v775;
                                                        v275 = v772;
                                                        v267 = (unsigned int *)lpMem;
                                                        v276 = v774;
                                                        v833 = (ULONGLONG)v9;
                                                        v778 = v8;
                                                        v785 = v32;
LABEL_352:
                                                        pcchLength = (size_t)v267;
                                                        goto LABEL_353;
                                                      }
LABEL_344:
                                                      v268 = -1073741801;
                                                      v281 = lpMem;
                                                      v788 = *((_QWORD *)lpMem + 1);
                                                      if ( v788 )
                                                      {
                                                        v282 = GetProcessHeap();
                                                        HeapFree(v282, 0, (LPVOID)v788);
                                                        v281 = lpMem;
                                                        *((_QWORD *)lpMem + 1) = 0LL;
                                                      }
                                                      v788 = v281[3];
                                                      if ( v788 )
                                                      {
                                                        v283 = GetProcessHeap();
                                                        HeapFree(v283, 0, (LPVOID)v788);
                                                        v281 = lpMem;
                                                        *((_QWORD *)lpMem + 3) = 0LL;
                                                      }
                                                      v788 = v281[5];
                                                      if ( v788 )
                                                      {
                                                        v284 = GetProcessHeap();
                                                        HeapFree(v284, 0, (LPVOID)v788);
                                                        *((_QWORD *)lpMem + 5) = 0LL;
                                                      }
                                                      v285 = GetProcessHeap();
                                                      HeapFree(v285, 0, lpMem);
                                                      v275 = v772;
                                                      v267 = 0LL;
                                                      v276 = v774;
                                                      v274 = v775;
LABEL_353:
                                                      v187 = (void *)v777;
                                                      v773 = v777;
                                                      Src = v276;
                                                      v802 = (ULONGLONG)v32;
                                                      v801 = v275;
                                                      v805 = (ULONGLONG)v274;
                                                      puResult = v268;
                                                      if ( v268 < 0 )
                                                      {
                                                        v789 = 0LL;
                                                        v286 = 0LL;
                                                        v775 = v274;
                                                        v772 = v275;
                                                        v833 = (ULONGLONG)v9;
                                                        v778 = v8;
                                                        v785 = v32;
                                                        v774 = v276;
                                                        if ( v267 )
                                                        {
                                                          v287 = (_QWORD *)pcchLength;
                                                          v288 = *(void **)(pcchLength + 8);
                                                          if ( v288 )
                                                          {
                                                            v289 = GetProcessHeap();
                                                            HeapFree(v289, 0, v288);
                                                            v287[1] = 0LL;
                                                          }
                                                          v290 = (void *)v287[3];
                                                          if ( v290 )
                                                          {
                                                            v291 = GetProcessHeap();
                                                            HeapFree(v291, 0, v290);
                                                            v287[3] = 0LL;
                                                          }
                                                          v292 = (void *)v287[5];
                                                          if ( v292 )
                                                          {
                                                            v293 = GetProcessHeap();
                                                            HeapFree(v293, 0, v292);
                                                            v287[5] = 0LL;
                                                          }
                                                          v294 = GetProcessHeap();
                                                          HeapFree(v294, 0, v287);
                                                          v286 = 0LL;
                                                          v32 = (void *)v802;
                                                          v187 = (void *)v773;
                                                          v268 = puResult;
                                                          v775 = (LPVOID)v805;
                                                          v772 = v801;
                                                          v774 = Src;
                                                          v789 = 0LL;
                                                          v833 = (ULONGLONG)v9;
                                                          v778 = v8;
                                                          v785 = (LPVOID)v802;
                                                          v777 = v773;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v286 = v267;
                                                        v789 = v267;
                                                      }
                                                      v3 = v268 | 0x10000000;
                                                      v770[0] = v3;
                                                      if ( v3 >= 0 )
                                                      {
                                                        if ( !v286 || (Size = *((_QWORD *)v286 + 1)) == 0 || !*v286 )
                                                        {
                                                          v3 = -805306355;
                                                          goto LABEL_376;
                                                        }
                                                        dwBytes = *v286 - 8LL;
                                                        v295 = dwBytes;
                                                        v296 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes);
                                                        v788 = (SIZE_T)v296;
                                                        if ( !v296 )
                                                        {
                                                          goto LABEL_396;
                                                        }
                                                        v298 = Size;
                                                        v299 = v296;
                                                        Src = v296;
                                                        LOBYTE(v297) = 0;
                                                        v783 = 0;
                                                        v835 = (LPVOID)0x7F1137FAB69605ELL;
                                                        pcchLength = v295 & 7;
                                                        v771 = Size;
                                                        if ( (v295 & 7) == 0 )
                                                        {
                                                          v313 = 0;
                                                          v787[0] = -1;
                                                          v312 = 0;
                                                          v304 = 0;
LABEL_388:
                                                          pcchLength = dwBytes >> 3;
                                                          if ( dwBytes >> 3 )
                                                          {
                                                            v314 = v299 + 7;
                                                            v315 = v787[0];
                                                            v316 = (unsigned __int8 *)(v298 + 2);
                                                            v317 = HIDWORD(v835);
                                                            uAugend[0] = WORD2(v835);
                                                            LODWORD(ullAddend) = HIDWORD(v835) ^ 0xAB69605E;
                                                            v318 = pcchLength;
                                                            v319 = HIDWORD(v835) ^ 0xAB69605E;
                                                            v798[0] = WORD1(v835);
                                                            uAddend[0] = 24670;
                                                            do
                                                            {
                                                              v320 = *(v316 - 1) | (*(v316 - 2) << 8);
                                                              v321 = v316[2] << 8;
                                                              v322 = *v316;
                                                              v316 += 8;
                                                              v323 = *(v316 - 7) | ((v322 | (v320 << 8)) << 8);
                                                              v324 = v323 ^ v304;
                                                              v325 = *(v316 - 3) | ((*(v316 - 4) | ((*(v316 - 5) | v321) << 8)) << 8);
                                                              v326 = v319 ^ v324 ^ v325 ^ v312;
                                                              v327 = (__ROL4__(v326, 10)
                                                                    + uAugend[0] * __ROL4__(v326 + 1419157410, 5)) ^ v324;
                                                              v328 = (WORD1(v835) * __ROR4__(v317 + v327, 9)
                                                                    - __ROL4__(v327, 2)) ^ v326;
                                                              v329 = (uAddend[0] * (v328 - uAugend[0]) - (v328 >> 13)) ^ v327;
                                                              v330 = (HIWORD(v835) * __ROL4__(WORD1(v835) ^ v329, 6)
                                                                    - __ROL4__(v329, 2)) ^ v328;
                                                              v331 = (v317 - (v330 ^ 0xAB69605E)) ^ v329;
                                                              v332 = (v798[0] * (uAugend[0] ^ v331)) ^ __ROR4__(v331, 6) ^ v330;
                                                              v333 = (__ROL4__(v332, 2)
                                                                    + uAddend[0] * __ROR4__(v317 + v332, 15)) ^ v331;
                                                              v334 = (HIWORD(v835) * __ROR4__(v333 + 1419157410, 14)
                                                                    - __ROL4__(v333, 8)) ^ v332;
                                                              v335 = __ROR4__(v334, 10) ^ (uAugend[0]
                                                                                         * __ROR4__(
                                                                                             v334 ^ 0xAB69605E,
                                                                                             12)) ^ v333;
                                                              v336 = (v335 >> 10) ^ (WORD1(v835) * (HIWORD(v835) ^ v335)) ^ v334;
                                                              v337 = (HIWORD(v835) * (uAddend[0] + __ROR4__(~v336, 5))) ^ v335;
                                                              v338 = (v337 - HIWORD(v835)) ^ 0xAB69605E ^ v336;
                                                              v339 = ((v338 >> 2)
                                                                    + uAugend[0] * __ROL4__(HIWORD(v835) ^ v338, 2)) ^ v337;
                                                              v340 = (__ROL4__(v339, 7)
                                                                    + WORD1(v835) * __ROR4__(v339 - v317, 6)) ^ v338;
                                                              v341 = (uAddend[0] * (uAugend[0] ^ v340)
                                                                    + __ROR4__(v340, 9)) ^ v339;
                                                              v342 = (__ROL4__(v341, 7)
                                                                    + HIWORD(v835) * __ROL4__(WORD1(v835) ^ v341, 5)) ^ v340;
                                                              v343 = v319 ^ v342 ^ v341;
                                                              v344 = (uAugend[0] * (__ROR4__(v343, 3) - WORD1(v835))) ^ v342;
                                                              v345 = (uAddend[0] * __ROR4__(v344 - v317, 1)
                                                                    - __ROR4__(v344, 6)) ^ v343;
                                                              v346 = (__ROL4__(v345, 14)
                                                                    + HIWORD(v835) * __ROL4__(v345 - 1419157410, 3)) ^ v344;
                                                              v347 = (uAugend[0] * __ROL4__(v346 - 1419157410, 15)
                                                                    - __ROR4__(v346, 14)) ^ v345;
                                                              v348 = (v347 >> 3) ^ (WORD1(v835) * (uAddend[0] ^ v347)) ^ v346;
                                                              v349 = v348 ^ v317;
                                                              v350 = v348;
                                                              v351 = v315 ^ v348;
                                                              v315 = v325;
                                                              v352 = v313 ^ __ROL4__(v350, 2) ^ (uAddend[0]
                                                                                               * __ROL4__(v349, 4));
                                                              v313 = v323;
                                                              v353 = v352 ^ v347;
                                                              *(v314 - 4) = v353;
                                                              *v314 = v351;
                                                              v314 += 8;
                                                              v354 = __ROR4__(v353, 8);
                                                              *(v314 - 13) = v354;
                                                              v355 = __ROR4__(v351, 8);
                                                              *(v314 - 9) = v355;
                                                              v356 = __ROR4__(v354, 8);
                                                              *(v314 - 14) = v356;
                                                              v357 = __ROR4__(v355, 8);
                                                              *(v314 - 10) = v357;
                                                              v358 = __ROR4__(v356, 8);
                                                              v359 = __ROR4__(v357, 8);
                                                              *(v314 - 15) = v358;
                                                              *(v314 - 11) = v359;
                                                              v312 = __ROR4__(v359, 8);
                                                              v304 = __ROR4__(v358, 8);
                                                              --v318;
                                                            }
                                                            while ( v318 );
                                                            v297 = v783;
                                                            v8 = v778;
                                                            LODWORD(v1) = 0;
                                                            v9 = (void *)v833;
                                                            v32 = v785;
                                                          }
                                                          for ( j = 0LL; j < dwBytes; ++j )
                                                          {
                                                            LOBYTE(v297) = *(_BYTE *)(j + v788) ^ v297;
                                                          }
                                                          *(_QWORD *)uAugend = v772;
                                                          ullAddend = v777;
                                                          v833 = (ULONGLONG)v774;
                                                          lpMem = v32;
                                                          *(_QWORD *)v787 = v775;
                                                          if ( (unsigned __int8)v297 != *(_QWORD *)(dwBytes + Size) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v788, (void *)v297);
LABEL_396:
                                                            v3 = -805306367;
                                                            v835 = 0LL;
                                                            v770[0] = -805306367;
                                                            goto LABEL_217;
                                                          }
                                                          uAddend[0] = 0;
                                                          *(_QWORD *)v770 = v788;
                                                          if ( (unsigned int)dwBytes < 4 )
                                                          {
                                                            v361 = STATUS_DATA_ERROR;
                                                            v187 = (void *)ullAddend;
                                                            v777 = ullAddend;
                                                            v835 = (LPVOID)v788;
                                                            v772 = *(LPVOID *)uAugend;
                                                            goto LABEL_375;
                                                          }
                                                          v798[0] = *(_DWORD *)v788;
                                                          v361 = RtlULongLongAdd(v788, 4uLL, (ULONGLONG *)v770);
                                                          v775 = v362;
                                                          v187 = (void *)ullAddend;
                                                          v772 = *(LPVOID *)uAugend;
                                                          v774 = (LPVOID)v833;
                                                          v835 = v363;
                                                          v789 = v364;
                                                          v777 = ullAddend;
                                                          if ( v361 < 0 )
                                                          {
                                                            goto LABEL_375;
                                                          }
                                                          v361 = RtlUIntAdd(0, 4u, uAddend);
                                                          v774 = (LPVOID)v833;
                                                          v835 = v366;
                                                          v789 = v365;
                                                          v775 = *(LPVOID *)v787;
                                                          v772 = *(LPVOID *)uAugend;
                                                          v777 = (ULONGLONG)v187;
                                                          if ( v361 < 0 )
                                                          {
                                                            goto LABEL_375;
                                                          }
                                                          if ( (unsigned int)(dwBytes - uAddend[0]) < 4 )
                                                          {
                                                            v775 = *(LPVOID *)v787;
                                                            v772 = *(LPVOID *)uAugend;
LABEL_408:
                                                            v361 = STATUS_DATA_ERROR;
                                                            v774 = (LPVOID)v833;
                                                            v789 = v365;
                                                            v835 = v366;
                                                            v777 = (ULONGLONG)v187;
                                                            goto LABEL_375;
                                                          }
                                                          v779 = **(_DWORD **)v770;
                                                          v361 = RtlULongLongAdd(
                                                                   *(ULONGLONG *)v770,
                                                                   4uLL,
                                                                   (ULONGLONG *)v770);
                                                          v835 = v367;
                                                          v775 = *(LPVOID *)v787;
                                                          v772 = *(LPVOID *)uAugend;
                                                          v774 = (LPVOID)v833;
                                                          v789 = v368;
                                                          v777 = (ULONGLONG)v187;
                                                          if ( v361 < 0 )
                                                          {
                                                            goto LABEL_375;
                                                          }
                                                          v361 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                                                          v774 = (LPVOID)v833;
                                                          v835 = v366;
                                                          v789 = v365;
                                                          v775 = *(LPVOID *)v787;
                                                          v772 = *(LPVOID *)uAugend;
                                                          v777 = (ULONGLONG)v187;
                                                          if ( v361 < 0 )
                                                          {
                                                            goto LABEL_375;
                                                          }
                                                          if ( (int)dwBytes - uAddend[0] < v779 )
                                                          {
                                                            v775 = *(LPVOID *)v787;
                                                            v772 = *(LPVOID *)uAugend;
                                                          }
                                                          else
                                                          {
                                                            v361 = RtlUIntAdd(uAddend[0], v779, uAddend);
                                                            v187 = (void *)ullAddend;
                                                            v774 = (LPVOID)v833;
                                                            v835 = v366;
                                                            v789 = v365;
                                                            v775 = *(LPVOID *)v787;
                                                            v772 = *(LPVOID *)uAugend;
                                                            v777 = ullAddend;
                                                            if ( v361 < 0 )
                                                            {
                                                              goto LABEL_375;
                                                            }
                                                            if ( (unsigned __int64)v366 + (unsigned int)dwBytes >= (unsigned __int64)v779 + *(_QWORD *)v770
                                                              && (unsigned __int64)v366
                                                               + (unsigned int)dwBytes
                                                               - *(_QWORD *)v770
                                                               - v779 < 8 )
                                                            {
                                                              v361 = 0;
                                                              v32 = lpMem;
                                                              v777 = ullAddend;
                                                              v774 = (LPVOID)v833;
                                                              Size = 0LL;
                                                              puResult = 0;
                                                              v835 = v366;
                                                              v789 = v365;
                                                              v775 = *(LPVOID *)v787;
                                                              v772 = *(LPVOID *)uAugend;
                                                              v785 = lpMem;
                                                              if ( *(_QWORD *)v770 )
                                                              {
                                                                *(_QWORD *)uAddend = *(_QWORD *)v770;
                                                                v361 = RtlULongLongAdd(*(ULONGLONG *)v770, v779, &v773);
                                                                v774 = (LPVOID)v833;
                                                                v777 = ullAddend;
                                                                v835 = v370;
                                                                v789 = v369;
                                                                v775 = *(LPVOID *)v787;
                                                                v772 = *(LPVOID *)uAugend;
                                                                v785 = v32;
                                                                if ( v361 < 0 )
                                                                {
LABEL_373:
                                                                  v32 = v785;
LABEL_374:
                                                                  v187 = (void *)v777;
LABEL_375:
                                                                  v3 = v361 | 0x10000000;
                                                                  goto LABEL_376;
                                                                }
                                                                v187 = (void *)ullAddend;
                                                                v777 = ullAddend;
                                                                v774 = (LPVOID)v833;
                                                                v835 = v370;
                                                                v789 = v369;
                                                                v775 = *(LPVOID *)v787;
                                                                v772 = *(LPVOID *)uAugend;
                                                                v785 = v32;
                                                                if ( *(_QWORD *)uAddend < v773 )
                                                                {
                                                                  v371 = v369;
                                                                  v835 = v370;
                                                                  v372 = *(_QWORD *)v787;
                                                                  v774 = (LPVOID)v833;
                                                                  v373 = *(_QWORD *)uAugend;
                                                                  v789 = v371;
                                                                  v775 = *(LPVOID *)v787;
                                                                  v772 = *(LPVOID *)uAugend;
                                                                  v785 = v32;
                                                                  v777 = ullAddend;
                                                                  while ( 1 )
                                                                  {
                                                                    v771 = v372;
                                                                    v833 = v373;
                                                                    dwBytes = (ULONGLONG)v371;
                                                                    Src = v835;
                                                                    v361 = RtlULongLongAdd(
                                                                             *(ULONGLONG *)uAddend,
                                                                             4uLL,
                                                                             &v802);
                                                                    if ( v361 < 0 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    if ( v802 > v773 )
                                                                    {
                                                                      goto LABEL_427;
                                                                    }
                                                                    v361 = RtlUIntAdd(4u, *v374, (UINT *)&ullAddend);
                                                                    if ( v361 < 0 )
                                                                    {
                                                                      goto LABEL_375;
                                                                    }
                                                                    v361 = RtlULongLongAdd(
                                                                             v375,
                                                                             (unsigned int)ullAddend,
                                                                             &v805);
                                                                    v785 = v32;
                                                                    v835 = Src;
                                                                    v789 = (LPVOID)dwBytes;
                                                                    v775 = (LPVOID)v771;
                                                                    v772 = (LPVOID)v833;
                                                                    v777 = (ULONGLONG)v187;
                                                                    v774 = v376;
                                                                    if ( v361 < 0 )
                                                                    {
                                                                      goto LABEL_373;
                                                                    }
                                                                    v377 = v805;
                                                                    v378 = v773;
                                                                    *(_QWORD *)uAddend = v805;
                                                                    v777 = (ULONGLONG)v187;
                                                                    v774 = v376;
                                                                    v835 = Src;
                                                                    if ( v805 > v773 )
                                                                    {
                                                                      v361 = STATUS_INVALID_PARAMETER;
                                                                      v789 = (LPVOID)dwBytes;
                                                                      v775 = (LPVOID)v771;
                                                                      v772 = (LPVOID)v833;
                                                                      goto LABEL_375;
                                                                    }
                                                                    ++puResult;
                                                                    v371 = (void *)dwBytes;
                                                                    v372 = v771;
                                                                    v373 = v833;
                                                                    v789 = (LPVOID)dwBytes;
                                                                    v775 = (LPVOID)v771;
                                                                    v772 = (LPVOID)v833;
                                                                    v785 = v32;
                                                                    if ( v805 >= v773 )
                                                                    {
                                                                      v835 = Src;
                                                                      v775 = (LPVOID)v771;
                                                                      v789 = (LPVOID)dwBytes;
                                                                      v772 = (LPVOID)v833;
                                                                      v785 = v32;
                                                                      v777 = (ULONGLONG)v187;
                                                                      v774 = v376;
                                                                      goto LABEL_429;
                                                                    }
                                                                  }
LABEL_438:
                                                                  if ( v361 >= 0 )
                                                                  {
                                                                    v32 = v785;
                                                                    if ( v798[0] != LODWORD(v809[0]) )
                                                                    {
                                                                      v361 = STATUS_DATA_ERROR;
                                                                    }
                                                                    goto LABEL_374;
                                                                  }
                                                                  goto LABEL_373;
                                                                }
                                                                v377 = *(_QWORD *)uAddend;
                                                                v378 = v773;
LABEL_429:
                                                                if ( v377 != v378 )
                                                                {
LABEL_427:
                                                                  v361 = STATUS_INVALID_PARAMETER;
                                                                  goto LABEL_375;
                                                                }
                                                              }
                                                              v379 = v779;
                                                              if ( v779 )
                                                              {
                                                                v380 = GetProcessHeap();
                                                                Size = (SIZE_T)HeapAlloc(v380, 8u, v779);
                                                                v381 = (void *)Size;
                                                                if ( !Size )
                                                                {
                                                                  v361 = STATUS_NO_MEMORY;
                                                                  goto LABEL_374;
                                                                }
                                                                v379 = v779;
                                                                v361 = 0;
                                                              }
                                                              else
                                                              {
                                                                v381 = 0LL;
                                                              }
                                                              if ( *(_QWORD *)v770 )
                                                              {
                                                                memcpy_0(v381, *(const void **)v770, v379);
                                                              }
                                                              v809[1] = Size;
                                                              LODWORD(v809[0]) = puResult;
                                                              goto LABEL_438;
                                                            }
                                                            v32 = lpMem;
                                                            v775 = *(LPVOID *)v787;
                                                            v772 = *(LPVOID *)uAugend;
                                                          }
                                                          v187 = (void *)ullAddend;
                                                          goto LABEL_408;
                                                        }
                                                        uAddend[0] = 0;
                                                        v297 = 0LL;
                                                        v300 = (unsigned __int8 *)v771;
                                                        puResult = 56;
                                                        do
                                                        {
                                                          v301 = *v300++;
                                                          v779 = v301;
                                                          v302 = puResult;
                                                          if ( uAddend[0] >= 4 )
                                                          {
                                                            v779 <<= puResult;
                                                            LODWORD(v1) = v779 | v1;
                                                          }
                                                          else
                                                          {
                                                            v779 <<= puResult - 32;
                                                            v297 = v779 | (unsigned int)v297;
                                                            v302 = puResult;
                                                          }
                                                          ++uAddend[0];
                                                          puResult = v302 - 8;
                                                        }
                                                        while ( (int)uAddend[0] < (int)pcchLength );
                                                        v303 = v297;
                                                        v787[0] = v1;
                                                        v779 = v297;
                                                        LOBYTE(v297) = v783;
                                                        v304 = v303 ^ 0x92F65A5;
                                                        v305 = v1 ^ 0x699A899C;
                                                        v771 = (ULONGLONG)v300;
                                                        LODWORD(v1) = 0;
                                                        v306 = Src;
                                                        v307 = v304;
                                                        v308 = pcchLength;
                                                        v309 = 0;
                                                        v798[0] = v305;
                                                        v833 = (ULONGLONG)v9;
                                                        v778 = v8;
                                                        v785 = v32;
                                                        do
                                                        {
                                                          v310 = v306 + 1;
                                                          if ( v309 >= 4 )
                                                          {
                                                            v305 = __ROL4__(v305, 8);
                                                            v311 = v305;
                                                          }
                                                          else
                                                          {
                                                            v307 = __ROL4__(v307, 8);
                                                            v311 = v307;
                                                          }
                                                          ++v309;
                                                          *v306++ = v311;
                                                        }
                                                        while ( v309 < (int)v308 );
                                                        v299 = v310;
                                                        Src = v310;
                                                        if ( v308 <= 4 )
                                                        {
                                                          v312 = 0;
                                                          if ( v308 < 4 )
                                                          {
                                                            v298 = v771;
                                                            v304 = v304 >> (8 * (4 - v308)) << (8 * (4 - v308));
                                                            v299 = (char *)Src;
                                                            goto LABEL_387;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v312 = v798[0] >> (8 * (8 - v308)) << (8 * (8 - v308));
                                                          v299 = v310;
                                                        }
                                                        v298 = v771;
LABEL_387:
                                                        v313 = v779;
                                                        goto LABEL_388;
                                                      }
LABEL_218:
                                                      if ( !v187 )
                                                      {
LABEL_220:
                                                        v213 = v772;
                                                        if ( v772 )
                                                        {
                                                          pcchLength = *((_QWORD *)v772 + 1);
                                                          if ( pcchLength )
                                                          {
                                                            v214 = GetProcessHeap();
                                                            HeapFree(v214, 0, (LPVOID)pcchLength);
                                                            v213 = v772;
                                                            *((_QWORD *)v772 + 1) = 0LL;
                                                          }
                                                          pcchLength = v213[3];
                                                          if ( pcchLength )
                                                          {
                                                            v215 = GetProcessHeap();
                                                            HeapFree(v215, 0, (LPVOID)pcchLength);
                                                            v213 = v772;
                                                            *((_QWORD *)v772 + 3) = 0LL;
                                                          }
                                                          pcchLength = v213[5];
                                                          if ( pcchLength )
                                                          {
                                                            v216 = GetProcessHeap();
                                                            HeapFree(v216, 0, (LPVOID)pcchLength);
                                                            *((_QWORD *)v772 + 5) = 0LL;
                                                          }
                                                          v217 = GetProcessHeap();
                                                          HeapFree(v217, 0, v772);
                                                        }
                                                        if ( v774 )
                                                        {
                                                          v218 = GetProcessHeap();
                                                          HeapFree(v218, 0, v774);
                                                        }
                                                        if ( v775 )
                                                        {
                                                          v219 = GetProcessHeap();
                                                          HeapFree(v219, 0, v775);
                                                        }
                                                        v220 = v789;
                                                        if ( v789 )
                                                        {
                                                          pcchLength = *((_QWORD *)v789 + 1);
                                                          if ( pcchLength )
                                                          {
                                                            v221 = GetProcessHeap();
                                                            HeapFree(v221, 0, (LPVOID)pcchLength);
                                                            v220 = v789;
                                                            *((_QWORD *)v789 + 1) = 0LL;
                                                          }
                                                          pcchLength = v220[3];
                                                          if ( pcchLength )
                                                          {
                                                            v222 = GetProcessHeap();
                                                            HeapFree(v222, 0, (LPVOID)pcchLength);
                                                            v220 = v789;
                                                            *((_QWORD *)v789 + 3) = 0LL;
                                                          }
                                                          pcchLength = v220[5];
                                                          if ( pcchLength )
                                                          {
                                                            v223 = GetProcessHeap();
                                                            HeapFree(v223, 0, (LPVOID)pcchLength);
                                                            *((_QWORD *)v789 + 5) = 0LL;
                                                          }
                                                          v224 = GetProcessHeap();
                                                          HeapFree(v224, 0, v789);
                                                        }
                                                        if ( v835 )
                                                        {
                                                          v225 = GetProcessHeap();
                                                          HeapFree(v225, 0, v835);
                                                        }
                                                        if ( v3 < 0 )
                                                        {
                                                          goto LABEL_501;
                                                        }
                                                        if ( !LODWORD(v809[0]) )
                                                        {
                                                          goto LABEL_445;
                                                        }
                                                        if ( !v809[1] )
                                                        {
                                                          goto LABEL_31;
                                                        }
                                                        pcchLength = v809[1];
                                                        v770[0] = RtlULongLongAdd(v809[1], 4uLL, &pcchLength);
                                                        v3 = v770[0];
                                                        if ( (v770[0] & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_501;
                                                        }
                                                        v228 = (signed int *)pcchLength;
                                                        if ( !v226 )
                                                        {
                                                          v228 = 0LL;
                                                        }
                                                        if ( v226 == (_DWORD)v227 )
                                                        {
                                                          v3 = *v228;
                                                          v770[0] = v3;
                                                          if ( v3 == -805306333 )
                                                          {
                                                            puResult = -2147024774;
                                                          }
                                                          else
                                                          {
                                                            puResult = v3;
                                                            if ( v3 != -2147024774 )
                                                            {
                                                              puResult = v3;
                                                              if ( v3 < 0 )
                                                              {
                                                                goto LABEL_501;
                                                              }
                                                            }
                                                          }
                                                          if ( LODWORD(v809[0]) == 6 )
                                                          {
                                                            if ( v809[1] )
                                                            {
                                                              v382 = v809[1];
                                                              v771 = v809[1];
                                                              while ( 1 )
                                                              {
                                                                v770[0] = RtlULongLongAdd(v382, v227, &v771);
                                                                v3 = v770[0];
                                                                if ( (v770[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_501;
                                                                }
                                                                v770[0] = RtlULongLongAdd(v771, v383, &v771);
                                                                v3 = v770[0];
                                                                if ( (v770[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_501;
                                                                }
                                                                v382 = v771;
                                                                if ( v384 != -1 )
                                                                {
                                                                  v770[0] = RtlULongLongAdd(v771, v227, &v771);
                                                                  v3 = v770[0];
                                                                  if ( (v770[0] & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_501;
                                                                  }
                                                                  v387 = (size_t *)v771;
                                                                  if ( !v385 )
                                                                  {
                                                                    v387 = 0LL;
                                                                  }
                                                                  if ( v385 != 8 )
                                                                  {
                                                                    goto LABEL_87;
                                                                  }
                                                                  pcchLength = *v387;
                                                                  if ( !v809[1] )
                                                                  {
                                                                    break;
                                                                  }
                                                                  v388 = v809[1];
                                                                  v771 = v809[1];
                                                                  while ( 1 )
                                                                  {
                                                                    v770[0] = RtlULongLongAdd(v388, v386, &v771);
                                                                    v3 = v770[0];
                                                                    if ( (v770[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_501;
                                                                    }
                                                                    v770[0] = RtlULongLongAdd(v771, v389, &v771);
                                                                    v3 = v770[0];
                                                                    if ( (v770[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_501;
                                                                    }
                                                                    v388 = v771;
                                                                    if ( (unsigned int)(v390 + 1) >= 2 )
                                                                    {
                                                                      v770[0] = RtlULongLongAdd(v771, v386, &v771);
                                                                      v3 = v770[0];
                                                                      if ( (v770[0] & 0x80000000) != 0 )
                                                                      {
                                                                        goto LABEL_501;
                                                                      }
                                                                      v393 = (UINT *)v771;
                                                                      if ( !v391 )
                                                                      {
                                                                        v393 = 0LL;
                                                                      }
                                                                      if ( v391 != (_DWORD)v392 )
                                                                      {
                                                                        goto LABEL_87;
                                                                      }
                                                                      v798[0] = *v393;
                                                                      if ( !v809[1] )
                                                                      {
                                                                        goto LABEL_31;
                                                                      }
                                                                      v394 = v809[1];
                                                                      v771 = v809[1];
                                                                      while ( 1 )
                                                                      {
                                                                        v770[0] = RtlULongLongAdd(v394, v392, &v771);
                                                                        v3 = v770[0];
                                                                        if ( (v770[0] & 0x80000000) != 0 )
                                                                        {
                                                                          goto LABEL_501;
                                                                        }
                                                                        v770[0] = RtlULongLongAdd(v771, v395, &v771);
                                                                        v3 = v770[0];
                                                                        if ( (v770[0] & 0x80000000) != 0 )
                                                                        {
                                                                          goto LABEL_501;
                                                                        }
                                                                        v394 = v771;
                                                                        if ( (unsigned int)(v396 + 1) >= 3 )
                                                                        {
                                                                          v779 = *(_DWORD *)v771;
                                                                          v770[0] = RtlULongLongAdd(v771, v392, &v771);
                                                                          v3 = v770[0];
                                                                          if ( (v770[0] & 0x80000000) != 0 )
                                                                          {
                                                                            goto LABEL_501;
                                                                          }
                                                                          v399 = v771;
                                                                          if ( !v397 )
                                                                          {
                                                                            v399 = 0LL;
                                                                          }
                                                                          v788 = v399;
                                                                          if ( v809[1] )
                                                                          {
                                                                            v400 = v809[1];
                                                                            v771 = v809[1];
                                                                            while ( 1 )
                                                                            {
                                                                              v770[0] = RtlULongLongAdd(
                                                                                          v400,
                                                                                          v398,
                                                                                          &v771);
                                                                              v3 = v770[0];
                                                                              if ( (v770[0] & 0x80000000) != 0 )
                                                                              {
                                                                                goto LABEL_501;
                                                                              }
                                                                              v770[0] = RtlULongLongAdd(
                                                                                          v771,
                                                                                          v401,
                                                                                          &v771);
                                                                              v3 = v770[0];
                                                                              if ( (v770[0] & 0x80000000) != 0 )
                                                                              {
                                                                                goto LABEL_501;
                                                                              }
                                                                              v400 = v771;
                                                                              if ( v402 + 1 >= (unsigned int)v398 )
                                                                              {
                                                                                v770[0] = RtlULongLongAdd(
                                                                                            v771,
                                                                                            v398,
                                                                                            &v771);
                                                                                v3 = v770[0];
                                                                                if ( (v770[0] & 0x80000000) != 0 )
                                                                                {
                                                                                  goto LABEL_501;
                                                                                }
                                                                                v405 = (UINT *)v771;
                                                                                if ( !v403 )
                                                                                {
                                                                                  v405 = 0LL;
                                                                                }
                                                                                if ( v403 != v404 )
                                                                                {
                                                                                  goto LABEL_87;
                                                                                }
                                                                                v787[0] = *v405;
                                                                                if ( !v809[1] )
                                                                                {
                                                                                  goto LABEL_31;
                                                                                }
                                                                                v406 = (_DWORD *)v809[1];
                                                                                v771 = v809[1];
                                                                                while ( 1 )
                                                                                {
                                                                                  LODWORD(ullAddend) = *v406;
                                                                                  v770[0] = RtlULongLongAdd(
                                                                                              (ULONGLONG)v406,
                                                                                              4uLL,
                                                                                              &v771);
                                                                                  v3 = v770[0];
                                                                                  if ( (v770[0] & 0x80000000) != 0 )
                                                                                  {
                                                                                    goto LABEL_501;
                                                                                  }
                                                                                  v770[0] = RtlULongLongAdd(
                                                                                              v771,
                                                                                              (unsigned int)ullAddend,
                                                                                              &v771);
                                                                                  v3 = v770[0];
                                                                                  if ( (v770[0] & 0x80000000) != 0 )
                                                                                  {
                                                                                    goto LABEL_501;
                                                                                  }
                                                                                  v406 = (_DWORD *)v771;
                                                                                  if ( (unsigned int)(v407 + 1) >= 5 )
                                                                                  {
                                                                                    v408 = RtlULongLongAdd(
                                                                                             v771,
                                                                                             4uLL,
                                                                                             &v771);
                                                                                    v770[0] = v408;
                                                                                    v3 = v408;
                                                                                    if ( v408 < 0 )
                                                                                    {
                                                                                      v770[0] = v408;
                                                                                      goto LABEL_501;
                                                                                    }
                                                                                    v410 = (UINT *)v771;
                                                                                    if ( !v409 )
                                                                                    {
                                                                                      v410 = 0LL;
                                                                                    }
                                                                                    if ( v409 == 4 )
                                                                                    {
                                                                                      if ( v795 != pcchLength )
                                                                                      {
                                                                                        goto LABEL_445;
                                                                                      }
                                                                                      v794[0] = *v410;
                                                                                      v813 = v798[0];
                                                                                      if ( v787[0] > 4 || v779 > 4 )
                                                                                      {
                                                                                        v3 = -2147024774;
                                                                                        goto LABEL_32;
                                                                                      }
                                                                                      memcpy_0(
                                                                                        v32,
                                                                                        (const void *)v788,
                                                                                        v779);
                                                                                      if ( puResult )
                                                                                      {
                                                                                        v3 = puResult;
                                                                                        v770[0] = puResult;
                                                                                      }
                                                                                      goto LABEL_501;
                                                                                    }
                                                                                    goto LABEL_87;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                          goto LABEL_31;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
LABEL_31:
                                                            v3 = -1073741811;
                                                            goto LABEL_32;
                                                          }
LABEL_445:
                                                          v3 = -1073425151;
                                                          goto LABEL_32;
                                                        }
LABEL_87:
                                                        v3 = -1073741789;
                                                        goto LABEL_32;
                                                      }
LABEL_219:
                                                      v212 = GetProcessHeap();
                                                      HeapFree(v212, 0, (LPVOID)v777);
                                                      goto LABEL_220;
                                                    }
                                                    v3 = -805306219;
                                                    v772 = v258;
LABEL_303:
                                                    v770[0] = v3;
                                                    v774 = v256;
                                                    goto LABEL_218;
                                                  }
LABEL_331:
                                                  v3 = -805306306;
                                                  goto LABEL_376;
                                                }
                                                goto LABEL_300;
                                              }
LABEL_442:
                                              v3 = -805306219;
                                              goto LABEL_376;
                                            }
                                          }
                                        }
LABEL_300:
                                        v3 = -805306219;
                                        v772 = v258;
                                        goto LABEL_301;
                                      }
                                      v3 = -805306219;
                                    }
                                    v187 = (void *)ullAddend;
                                    v32 = lpMem;
                                    v777 = ullAddend;
                                    v772 = (LPVOID)v771;
                                    goto LABEL_311;
                                  }
LABEL_216:
                                  v32 = v785;
                                  v3 = -805306345;
                                  v770[0] = -805306345;
LABEL_217:
                                  v187 = (void *)v777;
                                  goto LABEL_218;
                                }
                                *(_QWORD *)(v168 + 24) = v170;
                                v171 = *(_OWORD **)(v168 + 24);
                                uAugend[0] = v787[0];
                                v777 = (ULONGLONG)v778;
                                *v171 = xmmword_180824A80[0];
                                v171[1] = xmmword_180824A80[1];
                                v171[2] = xmmword_180824A80[2];
                                v171[3] = xmmword_180824A80[3];
                                v171[4] = xmmword_180824A80[4];
                                v171[5] = xmmword_180824A80[5];
                                v171[6] = xmmword_180824A80[6];
                                v171[7] = xmmword_180824A80[7];
                                v171[8] = xmmword_180824A80[8];
                                v171[9] = xmmword_180824A80[9];
                                *(_DWORD *)(v168 + 32) = 8;
                                v172 = GetProcessHeap();
                                v173 = HeapAlloc(v172, 8u, 8uLL);
                                if ( v173 )
                                {
                                  *(_QWORD *)(v168 + 40) = v173;
                                  v179 = (void *)v833;
                                  v162 = 0;
                                  **(_QWORD **)(v833 + 40) = qword_180824B28;
                                  v772 = v179;
                                  v771 = 0LL;
                                  goto LABEL_192;
                                }
                                v32 = (void *)v771;
                                uAugend[0] = v787[0];
                                v165 = (size_t)v778;
                                v833 = v168;
                              }
                              else
                              {
                                uAugend[0] = uAddend[0];
                                v165 = pcchLength;
                              }
                              v777 = v165;
                              goto LABEL_184;
                            }
                          }
                          ++v792[0];
                          goto LABEL_108;
                        }
                      }
                      v792[0] = ++v67;
                      goto LABEL_104;
                    }
LABEL_93:
                    v770[0] = RtlULongLongAdd((ULONGLONG)v60, 4uLL, &pullResult);
                    v3 = v770[0];
                    if ( (v770[0] & 0x80000000) != 0 )
                    {
                      goto LABEL_99;
                    }
                    if ( (unsigned __int64)v62 + v63 + 4 <= ullAugend + v792[1] )
                    {
                      v64 = (void *)pullResult;
                      *v62 = v63;
                      memcpy_0(v64, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v63);
                      v47 = ++v792[0];
                      goto LABEL_99;
                    }
                    v3 = -1073741789;
                  }
                  else
                  {
                    v3 = -1073741811;
                  }
                  v770[0] = v3;
                  goto LABEL_99;
                }
LABEL_88:
                v3 = -1073741762;
                goto LABEL_32;
              }
            }
            v792[0] = v46 + 1;
            goto LABEL_60;
          }
        }
        v792[0] = ++v43;
        goto LABEL_56;
      }
    }
    v792[0] = ++v37;
    goto LABEL_38;
  }
  v804 = 0LL;
  v3 = -2147024882;
LABEL_3:
  v4 = ullAddend;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v804);
  if ( v3 >= 0 && v4 == 4 )
  {
    LODWORD(v1) = *v816;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v816);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  return (unsigned int)(v1 - 3) > 2;
}
