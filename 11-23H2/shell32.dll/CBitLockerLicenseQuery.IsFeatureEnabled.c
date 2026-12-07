/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z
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
 *     WPP_SF_d
 *     WPP_SF_Sl
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  void *v2; // r12
  bool *v3; // r14
  const wchar_t *v4; // rdi
  void *v5; // r15
  int v6; // esi
  int v7; // ebx
  UINT v8; // r13d
  void *v9; // rbx
  signed int v10; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  HANDLE v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r13
  NTSTATUS v16; // eax
  UINT v17; // r9d
  NTSTATUS v18; // eax
  UINT v19; // r11d
  NTSTATUS v20; // eax
  UINT v21; // r11d
  NTSTATUS v22; // eax
  UINT v23; // r11d
  NTSTATUS v24; // eax
  size_t v25; // rdx
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  UINT v28; // r11d
  int v29; // r9d
  NTSTATUS v30; // eax
  int v31; // r9d
  UINT v32; // esi
  HANDLE v33; // rax
  LPVOID v34; // rax
  void *v35; // r13
  UINT v36; // r10d
  UINT v37; // r11d
  _DWORD *v38; // rax
  UINT v39; // r10d
  void *v40; // rsi
  HANDLE v41; // rax
  void *v42; // rsi
  HANDLE v43; // rax
  HANDLE v44; // rax
  HANDLE v45; // rax
  void *v46; // r12
  void *v47; // r15
  HANDLE v48; // rax
  _OWORD *v49; // rax
  HANDLE v50; // rax
  _QWORD *v51; // rax
  void *v52; // r13
  NTSTATUS v53; // eax
  int v54; // r10d
  NTSTATUS v55; // eax
  int v56; // r10d
  NTSTATUS v57; // eax
  int v58; // r10d
  UINT v59; // esi
  HANDLE v60; // rax
  void *v61; // rax
  UINT v62; // r10d
  _DWORD *v63; // r11
  _DWORD *v64; // rax
  UINT v65; // r11d
  __int64 v66; // r11
  UINT v67; // r9d
  NTSTATUS v68; // eax
  UINT v69; // r11d
  UINT v70; // r10d
  UINT *v71; // rax
  UINT v72; // edx
  UINT v73; // r9d
  UINT v74; // r10d
  unsigned int v75; // r11d
  NTSTATUS v76; // eax
  NTSTATUS v77; // eax
  __int64 v78; // r11
  UINT v79; // r10d
  UINT *v80; // r11
  ULONGLONG v81; // r11
  NTSTATUS v82; // eax
  UINT v83; // r10d
  UINT v84; // ecx
  unsigned int v85; // r9d
  unsigned int *v86; // r11
  NTSTATUS v87; // eax
  size_t v88; // rdx
  UINT v89; // r10d
  UINT *v90; // r9
  ULONGLONG v91; // r9
  UINT v92; // r10d
  _DWORD *v93; // r9
  _QWORD *v94; // rax
  ULONGLONG v95; // rcx
  UINT v96; // r10d
  __int64 v97; // r11
  NTSTATUS v98; // eax
  NTSTATUS v99; // eax
  UINT *v100; // r9
  ULONGLONG v101; // r9
  _DWORD *v102; // r9
  __int64 v103; // r11
  STRSAFE_PCNZWCH v104; // rdx
  void *v105; // rcx
  NTSTATUS v106; // eax
  __int64 v107; // r11
  UINT v108; // r10d
  UINT *v109; // r9
  ULONGLONG v110; // r9
  UINT v111; // r10d
  _DWORD *v112; // r9
  _DWORD *v113; // rax
  _DWORD *v114; // rsi
  UINT *v115; // r9
  ULONGLONG v116; // r9
  UINT v117; // r10d
  _DWORD *v118; // r9
  _DWORD *v119; // rax
  UINT v120; // ecx
  UINT v121; // r9d
  UINT v122; // r11d
  UINT v123; // r11d
  UINT v124; // r11d
  UINT v125; // r11d
  UINT v126; // r9d
  UINT v127; // r9d
  NTSTATUS v128; // r14d
  UINT v129; // ecx
  UINT v130; // esi
  HANDLE v131; // rax
  ULONGLONG v132; // rcx
  NTSTATUS v133; // eax
  UINT v134; // r11d
  HANDLE v135; // rax
  unsigned __int64 v136; // r14
  void *v137; // rax
  UINT v138; // r11d
  ULONGLONG v139; // rdx
  unsigned __int8 v140; // al
  unsigned __int64 v141; // rcx
  size_t v142; // rcx
  int v143; // r14d
  unsigned __int8 *v144; // r9
  int v145; // r8d
  int v146; // r14d
  char v147; // bl
  unsigned int v148; // eax
  UINT v149; // edx
  UINT v150; // ecx
  _BYTE *v151; // rdx
  unsigned int v152; // r14d
  UINT v153; // ecx
  int v154; // esi
  unsigned int v155; // edi
  char v156; // r9
  UINT v157; // r8d
  size_t v158; // rdi
  _BYTE *v159; // r15
  UINT v160; // esi
  unsigned __int8 *v161; // rdx
  int v162; // r12d
  int v163; // eax
  int v164; // r9d
  int v165; // r8d
  int v166; // r14d
  int v167; // r11d
  int v168; // edx
  int v169; // r11d
  int v170; // r14d
  int v171; // r11d
  int v172; // r14d
  unsigned int v173; // r11d
  int v174; // r14d
  int v175; // r11d
  int v176; // r14d
  int v177; // r11d
  UINT v178; // r14d
  int v179; // r11d
  unsigned int v180; // r14d
  unsigned int v181; // r11d
  int v182; // r14d
  int v183; // r11d
  int v184; // r14d
  int v185; // r11d
  int v186; // r14d
  int v187; // r11d
  int v188; // r14d
  int v189; // r11d
  unsigned int v190; // r14d
  int v191; // r11d
  unsigned int v192; // ecx
  int v193; // r11d
  int v194; // r14d
  int v195; // r11d
  int v196; // r14d
  int v197; // r11d
  int v198; // r14d
  int v199; // r11d
  int v200; // r14d
  HANDLE v201; // rax
  _DWORD *v202; // rax
  int v203; // r14d
  void *v204; // rax
  UINT v205; // r14d
  HANDLE v206; // rax
  LPVOID v207; // rdx
  UINT v208; // eax
  ULONGLONG v209; // rax
  void *v210; // rcx
  ULONGLONG v211; // r14
  HANDLE v212; // rax
  LPVOID v213; // rax
  _OWORD *v214; // rcx
  HANDLE v215; // rax
  LPVOID v216; // rax
  ULONGLONG v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  ULONGLONG v222; // rdx
  HANDLE v223; // rax
  ULONGLONG v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  _DWORD *v229; // r9
  UINT v230; // edx
  UINT v231; // ecx
  UINT v232; // r11d
  NTSTATUS v233; // r14d
  __int64 v234; // r9
  __int64 v235; // r9
  UINT v236; // esi
  HANDLE v237; // rax
  _DWORD *v238; // rax
  NTSTATUS v239; // eax
  const void **v240; // r9
  __int64 v241; // rcx
  _DWORD *v242; // r9
  ULONGLONG v243; // rcx
  __int64 v244; // r9
  __int64 v245; // r10
  _DWORD *v246; // r9
  ULONGLONG v247; // rcx
  __int64 v248; // r9
  __int64 v249; // r10
  HANDLE v250; // rax
  NTSTATUS v251; // eax
  UINT v252; // ecx
  void *v253; // r9
  void *v254; // r10
  UINT v255; // eax
  void *v256; // r9
  void *v257; // r10
  UINT *v258; // rcx
  UINT v259; // r11d
  UINT *v260; // rcx
  int v261; // r11d
  UINT v262; // ecx
  UINT v263; // r11d
  ULONGLONG v264; // r9
  ULONGLONG v265; // r10
  UINT v266; // r14d
  HANDLE v267; // rax
  void *v268; // rax
  HANDLE v269; // rax
  _QWORD *v270; // rsi
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  void *v275; // rsi
  HANDLE v276; // rax
  void *v277; // rsi
  HANDLE v278; // rax
  _QWORD *v279; // rsi
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  void *v284; // rsi
  HANDLE v285; // rax
  void *v286; // r11
  void *v287; // rax
  signed int LastError; // eax
  unsigned int v289; // edx
  void *v290; // r11
  void *v291; // r10
  FARPROC ProcAddress; // rax
  int v293; // eax
  void *v294; // r9
  void *v295; // rcx
  void *v296; // rax
  ULONGLONG v297; // r8
  void *v298; // r10
  size_t v299; // r14
  void *v300; // r9
  __int64 v301; // rcx
  char *v302; // r8
  UINT v303; // ecx
  unsigned __int64 v304; // rax
  unsigned int v305; // r8d
  HANDLE v306; // rax
  _DWORD *v307; // r8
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
  _QWORD *v321; // rax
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
  DirectUI *v336; // r11
  int v337; // eax
  SIZE_T v338; // r9
  void *v339; // r10
  size_t v340; // rcx
  UINT v341; // r11d
  unsigned __int8 *v342; // rdi
  int v343; // ecx
  UINT v344; // ecx
  UINT v345; // ecx
  unsigned int v346; // r14d
  int v347; // ecx
  int v348; // r9d
  unsigned int v349; // ebx
  unsigned int v350; // r8d
  _BYTE *v351; // rdx
  char v352; // r10
  unsigned int v353; // edx
  _BYTE *v354; // r13
  int v355; // ebx
  unsigned __int8 *v356; // r12
  size_t v357; // r11
  int v358; // r10d
  int v359; // r15d
  UINT v360; // eax
  unsigned int v361; // esi
  int v362; // r9d
  int v363; // r8d
  int v364; // ecx
  int v365; // r9d
  int v366; // r14d
  int v367; // r8d
  int v368; // r14d
  UINT v369; // r14d
  unsigned int v370; // ecx
  unsigned int v371; // r14d
  UINT v372; // r14d
  unsigned int v373; // ecx
  unsigned int v374; // r14d
  UINT v375; // r14d
  unsigned int v376; // r14d
  UINT v377; // r14d
  unsigned int v378; // r14d
  UINT v379; // r14d
  unsigned int v380; // r14d
  UINT v381; // edx
  int v382; // r14d
  int v383; // edx
  int v384; // edx
  int v385; // r14d
  int v386; // edx
  int v387; // r14d
  int v388; // edx
  int v389; // r14d
  int v390; // edx
  ULONGLONG i; // rcx
  NTSTATUS v392; // r14d
  void *v393; // r11
  void *v394; // r9
  void *v395; // r9
  void *v396; // r10
  void *v397; // r11
  void *v398; // r11
  void *v399; // r9
  void *v400; // r10
  void *v401; // r10
  void *v402; // r10
  void *v403; // r9
  void *v404; // r11
  void *v405; // rax
  ULONGLONG v406; // r9
  ULONGLONG v407; // r11
  SIZE_T v408; // r10
  ULONGLONG v409; // rcx
  UINT *v410; // rcx
  void *v411; // r10
  void *v412; // r11
  void *v413; // r9
  SIZE_T v414; // rdx
  unsigned int v415; // edx
  HANDLE v416; // rax
  void *v417; // rcx
  int v418; // r9d
  ULONGLONG v419; // r11
  signed int *v420; // rax
  LPVOID v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  ULONGLONG v425; // r11
  size_t *v426; // rax
  LPVOID v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r9d
  ULONGLONG v431; // r11
  UINT *v432; // rax
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  ULONGLONG v437; // r11
  ULONGLONG v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r9d
  int v443; // r11d
  UINT *v444; // rax
  UINT *v445; // rcx
  int v446; // r11d
  NTSTATUS v447; // eax
  int v448; // r11d
  unsigned int *v449; // rax
  UINT *v450; // r9
  ULONGLONG v451; // r9
  UINT v452; // r11d
  unsigned int *v453; // r9
  unsigned int v454; // r10d
  UINT *v455; // r10
  ULONGLONG v456; // r10
  UINT v457; // r9d
  _DWORD *v458; // r10
  UINT v459; // r9d
  UINT *v460; // r10
  ULONGLONG v461; // r10
  UINT v462; // r9d
  _DWORD *v463; // r10
  _QWORD *v464; // rax
  ULONGLONG v465; // rcx
  UINT v466; // ecx
  UINT v467; // r9d
  unsigned __int8 *v468; // r13
  NTSTATUS v469; // esi
  UINT v470; // r9d
  UINT v471; // ecx
  UINT v472; // esi
  HANDLE v473; // rax
  _DWORD *v474; // rax
  NTSTATUS v475; // eax
  ULONGLONG v476; // r9
  ULONGLONG v477; // rcx
  NTSTATUS v478; // eax
  ULONGLONG v479; // r9
  HANDLE v480; // rax
  int v481; // esi
  unsigned __int64 v482; // rsi
  unsigned __int8 v483; // al
  unsigned __int64 v484; // rcx
  SIZE_T v485; // rcx
  int v486; // esi
  unsigned __int8 *v487; // r8
  UINT v488; // r11d
  int v489; // edx
  unsigned int v490; // ecx
  UINT v491; // esi
  char v492; // bl
  int v493; // r9d
  _BYTE *v494; // rdi
  unsigned int v495; // esi
  int v496; // r8d
  UINT v497; // ecx
  unsigned int v498; // r9d
  char v499; // al
  _BYTE *v500; // r15
  ULONGLONG v501; // rdi
  unsigned __int8 *v502; // rdx
  UINT v503; // r13d
  int v504; // r12d
  UINT v505; // eax
  int v506; // r9d
  int v507; // r8d
  int v508; // esi
  int v509; // r11d
  int v510; // esi
  int v511; // r11d
  int v512; // esi
  unsigned int v513; // r11d
  int v514; // esi
  int v515; // r11d
  int v516; // esi
  int v517; // r11d
  UINT v518; // esi
  int v519; // r11d
  unsigned int v520; // esi
  unsigned int v521; // r11d
  int v522; // esi
  int v523; // r11d
  int v524; // esi
  int v525; // r11d
  int v526; // esi
  int v527; // r11d
  int v528; // esi
  int v529; // r11d
  unsigned int v530; // esi
  int v531; // r11d
  unsigned int v532; // ecx
  int v533; // r11d
  int v534; // ecx
  int v535; // esi
  int v536; // r11d
  int v537; // esi
  int v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  const void *v542; // rsi
  HANDLE v543; // rax
  unsigned int *v544; // rbx
  int v545; // esi
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  _QWORD *v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  ULONGLONG v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  UINT v562; // edx
  NTSTATUS v563; // esi
  UINT v564; // r10d
  UINT v565; // r10d
  UINT v566; // ebx
  HANDLE v567; // rax
  _DWORD *v568; // rax
  NTSTATUS v569; // eax
  const void **v570; // r9
  void *v571; // rcx
  ULONGLONG v572; // rcx
  NTSTATUS v573; // eax
  void *v574; // r10
  ULONGLONG v575; // rcx
  NTSTATUS v576; // eax
  void *v577; // r10
  HANDLE v578; // rax
  NTSTATUS v579; // eax
  UINT v580; // ecx
  void *v581; // r10
  UINT v582; // eax
  HANDLE v583; // rax
  _QWORD *v584; // rbx
  void *v585; // rdi
  HANDLE v586; // rax
  void *v587; // rdi
  HANDLE v588; // rax
  void *v589; // rdi
  HANDLE v590; // rax
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  _QWORD *v596; // rbx
  void *v597; // rdi
  HANDLE v598; // rax
  void *v599; // rdi
  HANDLE v600; // rax
  void *v601; // rdi
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // r13
  HANDLE v605; // rax
  _DWORD *v606; // rbx
  unsigned int v607; // r9d
  void *v608; // r10
  int *v609; // rax
  void *v610; // r10
  UINT *v611; // rcx
  unsigned int v612; // r10d
  int v613; // r11d
  UINT *v614; // rcx
  int v615; // r10d
  int v616; // r11d
  UINT v617; // ecx
  UINT v618; // r10d
  void *v619; // r9
  UINT v620; // esi
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // rbx
  signed int v624; // eax
  unsigned int v625; // edx
  FARPROC v626; // rax
  int v627; // eax
  unsigned __int8 *v628; // r8
  ULONGLONG v629; // r11
  void *v630; // rcx
  void *v631; // r9
  SIZE_T v632; // rsi
  void *v633; // r9
  void *v634; // rbx
  ULONGLONG v635; // r11
  char *v636; // rcx
  UINT v637; // eax
  unsigned int v638; // r8d
  UINT v639; // ecx
  HANDLE v640; // rax
  _DWORD *v641; // rdx
  int v642; // esi
  HANDLE v643; // rax
  void *v644; // rcx
  ULONGLONG v645; // r8
  HANDLE v646; // rax
  void *v647; // rcx
  void *v648; // rcx
  void *v649; // rax
  ULONGLONG v650; // rax
  unsigned int v651; // esi
  HANDLE v652; // rax
  void *v653; // rcx
  ULONGLONG v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  HANDLE v657; // rax
  HANDLE v658; // rax
  unsigned int *v659; // r11
  _QWORD *v660; // rbx
  void *v661; // rsi
  HANDLE v662; // rax
  void *v663; // rsi
  HANDLE v664; // rax
  void *v665; // rsi
  HANDLE v666; // rax
  HANDLE v667; // rax
  char v668; // si
  DirectUI *v669; // rax
  unsigned int v670; // r11d
  DirectUI *v671; // r9
  size_t v672; // rdx
  void *v673; // r10
  int v674; // ecx
  unsigned __int8 v675; // al
  ULONGLONG v676; // r8
  UINT v677; // esi
  int v678; // eax
  int v679; // r14d
  unsigned __int8 *v680; // rsi
  int v681; // r11d
  int v682; // ecx
  unsigned int v683; // ecx
  int v684; // edi
  UINT v685; // esi
  int v686; // r8d
  _BYTE *v687; // rdx
  UINT v688; // r9d
  char v689; // bl
  _BYTE *v690; // r13
  ULONGLONG v691; // rbx
  unsigned __int8 *v692; // r12
  int v693; // r10d
  int v694; // r15d
  int v695; // eax
  unsigned int v696; // r14d
  int v697; // r9d
  int v698; // r8d
  int v699; // ecx
  int v700; // r9d
  int v701; // r11d
  UINT v702; // r8d
  unsigned int v703; // esi
  int v704; // r11d
  unsigned int v705; // esi
  UINT v706; // r11d
  int v707; // esi
  unsigned int v708; // r11d
  UINT v709; // esi
  UINT v710; // r11d
  int v711; // esi
  unsigned int v712; // r11d
  int v713; // esi
  UINT v714; // r11d
  unsigned int v715; // esi
  int v716; // r11d
  int v717; // esi
  UINT v718; // r11d
  int v719; // esi
  int v720; // r11d
  int v721; // esi
  UINT v722; // r11d
  int v723; // esi
  unsigned int v724; // r11d
  UINT v725; // esi
  int v726; // edx
  UINT v727; // ecx
  UINT v728; // esi
  UINT v729; // edx
  int v730; // r11d
  int v731; // r11d
  int v732; // esi
  int v733; // r11d
  int v734; // esi
  int v735; // r11d
  int v736; // esi
  unsigned __int64 v737; // rcx
  void *v738; // r11
  void *v739; // rdi
  NTSTATUS v740; // esi
  void *v741; // r9
  void *v742; // r11
  NTSTATUS v743; // eax
  void *v744; // r8
  void *v745; // r9
  void *v746; // r11
  NTSTATUS v747; // eax
  void *v748; // r9
  void *v749; // r11
  void *v750; // r10
  UINT *v751; // rdi
  NTSTATUS v752; // eax
  void *v753; // r9
  void *v754; // r11
  void *v755; // r10
  HANDLE v756; // rax
  size_t v757; // rbx
  void *v758; // rdi
  ULONGLONG v759; // rcx
  unsigned int v760; // ebx
  unsigned int v761; // r10d
  unsigned int v762; // r9d
  void *v763; // rsi
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  HANDLE v767; // rax
  HANDLE v768; // rax
  UINT v769; // ebx
  __int64 v770; // rdx
  __int64 v771; // r8
  UINT puResult; // [rsp+30h] [rbp-D0h] BYREF
  void *v774; // [rsp+38h] [rbp-C8h]
  ULONGLONG v775; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v776; // [rsp+48h] [rbp-B8h]
  UINT uAugend[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v778; // [rsp+58h] [rbp-A8h]
  LPVOID v779; // [rsp+60h] [rbp-A0h]
  ULONGLONG v780; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG dwBytes; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v782; // [rsp+78h] [rbp-88h]
  unsigned __int8 v783; // [rsp+80h] [rbp-80h]
  void *v784; // [rsp+88h] [rbp-78h]
  SIZE_T ullAddend; // [rsp+90h] [rbp-70h]
  UINT uAddend[2]; // [rsp+98h] [rbp-68h] BYREF
  ULONGLONG Size; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG v788; // [rsp+A8h] [rbp-58h] BYREF
  ULONGLONG v789; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG v790; // [rsp+B8h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG pullResult; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v793; // [rsp+D0h] [rbp-30h]
  UINT v794; // [rsp+D8h] [rbp-28h]
  UINT v795[2]; // [rsp+E0h] [rbp-20h] BYREF
  UINT v796[2]; // [rsp+E8h] [rbp-18h] BYREF
  ULONGLONG ullAugend; // [rsp+F0h] [rbp-10h]
  void *Src; // [rsp+F8h] [rbp-8h]
  ULONGLONG v799; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v800; // [rsp+108h] [rbp+8h] BYREF
  UINT v801[2]; // [rsp+110h] [rbp+10h]
  SIZE_T v802; // [rsp+118h] [rbp+18h]
  UINT v803; // [rsp+120h] [rbp+20h] BYREF
  ULONGLONG v804; // [rsp+128h] [rbp+28h] BYREF
  ULONGLONG v805; // [rsp+130h] [rbp+30h] BYREF
  UINT v806[2]; // [rsp+138h] [rbp+38h] BYREF
  ULONGLONG v807; // [rsp+140h] [rbp+40h]
  void *v808; // [rsp+148h] [rbp+48h]
  int v809; // [rsp+150h] [rbp+50h]
  UINT v810; // [rsp+154h] [rbp+54h] BYREF
  UINT v811; // [rsp+158h] [rbp+58h] BYREF
  LPVOID lpMem[2]; // [rsp+160h] [rbp+60h]
  UINT v813; // [rsp+170h] [rbp+70h] BYREF
  UINT v814; // [rsp+174h] [rbp+74h] BYREF
  ULONGLONG v815[2]; // [rsp+178h] [rbp+78h]
  STRSAFE_PCNZWCH psz; // [rsp+188h] [rbp+88h]
  int v817; // [rsp+190h] [rbp+90h]
  UINT v818; // [rsp+194h] [rbp+94h]
  UINT v819; // [rsp+198h] [rbp+98h] BYREF
  UINT v820; // [rsp+19Ch] [rbp+9Ch] BYREF
  bool *v821; // [rsp+1A0h] [rbp+A0h]
  void *v822; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v823; // [rsp+1B0h] [rbp+B0h] BYREF
  int v824; // [rsp+1B8h] [rbp+B8h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C8h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v827[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v828; // [rsp+1F8h] [rbp+F8h]
  UINT v829; // [rsp+1FCh] [rbp+FCh]
  int v830; // [rsp+200h] [rbp+100h]
  _QWORD v831[2]; // [rsp+208h] [rbp+108h] BYREF
  UINT v832; // [rsp+218h] [rbp+118h]
  UINT v833; // [rsp+21Ch] [rbp+11Ch]
  int v834; // [rsp+220h] [rbp+120h]
  __int64 v835; // [rsp+238h] [rbp+138h]
  __int64 v836; // [rsp+240h] [rbp+140h]
  __int64 v837; // [rsp+258h] [rbp+158h]
  LPVOID v838; // [rsp+268h] [rbp+168h]
  LPVOID v839; // [rsp+270h] [rbp+170h]
  LPVOID v840; // [rsp+278h] [rbp+178h]

  v2 = 0LL;
  v821 = a2;
  psz = a1;
  v3 = a2;
  v817 = 0;
  v4 = a1;
  v823 = 0LL;
  v5 = 0LL;
  v824 = 0;
  v6 = 1;
  if ( a1 )
  {
    v818 = 0;
    v8 = 0;
    v804 = 0LL;
    v776 = 0;
    v822 = LocalAlloc(0x40u, 4uLL);
    v9 = v822;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v804);
    if ( !v9 )
    {
      v804 = 0LL;
      v10 = -2147024882;
LABEL_867:
      v769 = uAddend[0];
LABEL_868:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v804);
      if ( v10 >= 0 )
      {
        if ( v769 == 4 )
        {
          v7 = v824;
          LODWORD(v5) = *v823;
          goto LABEL_880;
        }
      }
      else
      {
        switch ( v10 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_880:
            v3 = v821;
            v6 = 1;
            goto LABEL_881;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            goto LABEL_880;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_880;
        }
        v7 = v10;
        if ( v10 != -2147024774 )
        {
          goto LABEL_880;
        }
      }
      v7 = -1073418210;
      goto LABEL_880;
    }
    v804 = (ULONGLONG)v9;
    ullAugend = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v803 = -1;
    v809 = 56;
    if ( !v12 )
    {
      v10 = -1073741801;
      LODWORD(v774) = -1073741801;
      goto LABEL_34;
    }
    v5 = v12;
    *v12 = xmmword_180824B30[0];
    v12[1] = *((_OWORD *)&_ImageBase + 533684);
    v12[2] = *((_OWORD *)&_ImageBase + 533685);
    v12[3] = *((_OWORD *)&_ImageBase + 533686);
    v12[4] = *((_OWORD *)&_ImageBase + 533687);
    v12[5] = *((_OWORD *)&_ImageBase + 533688);
    v12[6] = *((_OWORD *)&_ImageBase + 533689);
    v12[7] = *((_OWORD *)&_ImageBase + 533690);
    v12[8] = *((_OWORD *)&_ImageBase + 533691);
    v12[9] = *((_OWORD *)&_ImageBase + 533692);
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      v10 = -1073741801;
      v8 = 0;
      LODWORD(v774) = -1073741801;
      goto LABEL_34;
    }
    *v14 = qword_180824B20;
    v799 = __rdtsc();
    uAugend[0] = 0;
    v16 = RtlUIntAdd(4u, 4u, &puResult);
    v17 = 0;
    LODWORD(v774) = v16;
    v10 = v16;
    if ( v16 < 0 )
    {
      v2 = v15;
    }
    else
    {
      v18 = RtlUIntAdd(0, puResult, uAugend);
      v2 = v15;
      v10 = v18 | 0x10000000;
      LODWORD(v774) = v18 | 0x10000000;
      if ( v18 < 0 )
      {
        goto LABEL_33;
      }
      LODWORD(v774) = RtlUIntAdd(v19, 0xA0u, &puResult);
      v10 = (int)v774;
      if ( (int)v774 >= 0 )
      {
        v20 = RtlUIntAdd(uAugend[0], puResult, uAugend);
        v10 = v20 | 0x10000000;
        LODWORD(v774) = v20 | 0x10000000;
        if ( v20 < 0 )
        {
          goto LABEL_33;
        }
        LODWORD(v774) = RtlUIntAdd(v21, v21 + 4, &puResult);
        v10 = (int)v774;
        if ( (int)v774 >= 0 )
        {
          v22 = RtlUIntAdd(uAugend[0], puResult, uAugend);
          v10 = v22 | 0x10000000;
          LODWORD(v774) = v22 | 0x10000000;
          if ( v22 < 0 )
          {
            goto LABEL_33;
          }
          LODWORD(v774) = RtlUIntAdd(v23, v23 + 4, &puResult);
          v10 = (int)v774;
          if ( (int)v774 >= 0 )
          {
            v24 = RtlUIntAdd(uAugend[0], puResult, uAugend);
            v10 = v24 | 0x10000000;
            LODWORD(v774) = v24 | 0x10000000;
            if ( v24 < 0 )
            {
              goto LABEL_33;
            }
            if ( StringCchLengthW(psz, v25, &pcchLength) < 0 )
            {
              goto LABEL_18;
            }
            LODWORD(v774) = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
              goto LABEL_33;
            }
            v26 = RtlUIntAdd(uAugend[0], puResult, uAugend);
            v10 = v26 | 0x10000000;
            LODWORD(v774) = v26 | 0x10000000;
            if ( v26 < 0 )
            {
              goto LABEL_33;
            }
            LODWORD(v774) = RtlUIntAdd(4u, 4u, &puResult);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
              goto LABEL_525;
            }
            v27 = RtlUIntAdd(uAugend[0], puResult, uAugend);
            v10 = v29 | v27;
            LODWORD(v774) = v29 | v27;
            if ( (v29 | v27) < 0 )
            {
              goto LABEL_33;
            }
            LODWORD(v774) = RtlUIntAdd(v28, v28, &puResult);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
LABEL_525:
              v8 = 0;
              goto LABEL_34;
            }
            v30 = RtlUIntAdd(uAugend[0], puResult, uAugend);
            v10 = v31 | v30;
            LODWORD(v774) = v31 | v30;
            if ( (v31 | v30) < 0 )
            {
              goto LABEL_33;
            }
            v796[1] = uAugend[0];
            v32 = uAugend[0];
            v33 = GetProcessHeap();
            v34 = HeapAlloc(v33, 8u, v32);
            if ( !v34 )
            {
              v10 = -1073741801;
              goto LABEL_32;
            }
            ullAugend = (ULONGLONG)v34;
            v796[0] = 0;
            v784 = v15;
            v775 = (ULONGLONG)v34;
            v35 = v822;
            dwBytes = (ULONGLONG)v34;
            uAugend[0] = 8;
            v789 = (ULONGLONG)v5;
            v780 = (ULONGLONG)v822;
            LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v34, 4uLL, &pullResult);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
              goto LABEL_33;
            }
            if ( v775 + 8 > ullAugend + v796[1] )
            {
              v10 = -1073741789;
              v8 = v36;
              LODWORD(v774) = -1073741789;
              goto LABEL_34;
            }
            v38 = (_DWORD *)pullResult;
            *(_DWORD *)v775 = 4;
            *v38 = 0;
            v39 = ++v796[0];
            if ( !v37 )
            {
              goto LABEL_31;
            }
            if ( !ullAugend )
            {
              v68 = RtlUIntAdd(4u, v37, &puResult);
              v69 = 0;
              LODWORD(v774) = v68;
              v10 = v68;
              if ( v68 < 0 )
              {
                goto LABEL_174;
              }
              v10 = RtlUIntAdd(v796[1], puResult, &v796[1]);
              LODWORD(v774) = v10;
              if ( v10 >= 0 )
              {
                v70 = ++v796[0];
                goto LABEL_78;
              }
              goto LABEL_33;
            }
            v71 = (UINT *)ullAugend;
            v788 = ullAugend;
            dwBytes = ullAugend;
            puResult = 0;
            if ( !v39 )
            {
              goto LABEL_72;
            }
            while ( 1 )
            {
              v72 = *v71;
              Src = v5;
              v10 = RtlUIntAdd(4u, v72, v795);
              LODWORD(v774) = v10;
              if ( v10 < 0 )
              {
LABEL_155:
                v8 = 0;
                goto LABEL_34;
              }
              LODWORD(v774) = RtlULongLongAdd(v788, v795[0], &dwBytes);
              v10 = (int)v774;
              if ( (int)v774 < 0 )
              {
                v5 = Src;
                goto LABEL_33;
              }
              if ( ++puResult >= v74 )
              {
                break;
              }
              v71 = (UINT *)dwBytes;
              v788 = dwBytes;
            }
            v789 = (ULONGLONG)v5;
            v71 = (UINT *)dwBytes;
            v788 = dwBytes;
            v784 = v2;
            uAugend[0] = v73;
            v780 = (ULONGLONG)v35;
LABEL_72:
            LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v71, 4uLL, &pullResult);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
              goto LABEL_33;
            }
            if ( v75 + v788 + 4 > ullAugend + v796[1] )
            {
              goto LABEL_74;
            }
            *(_DWORD *)v788 = v75;
            memcpy_0((void *)pullResult, v5, v75);
            v70 = ++v796[0];
LABEL_78:
            if ( v2 )
            {
              if ( !uAugend[0] )
              {
                goto LABEL_31;
              }
            }
            else if ( uAugend[0] )
            {
              goto LABEL_31;
            }
            if ( ullAugend )
            {
              v80 = (UINT *)ullAugend;
              dwBytes = ullAugend;
              puResult = 0;
              if ( v70 )
              {
                do
                {
                  v10 = RtlUIntAdd(4u, *v80, v795);
                  LODWORD(v774) = v10;
                  if ( v10 < 0 )
                  {
                    goto LABEL_155;
                  }
                  v82 = RtlULongLongAdd(v81, v795[0], &dwBytes);
                  v84 = 0;
                  LODWORD(v774) = v82;
                  v10 = v82;
                  if ( v82 < 0 )
                  {
                    goto LABEL_520;
                  }
                  v80 = (UINT *)dwBytes;
                  ++puResult;
                }
                while ( puResult < v83 );
                v784 = v2;
                v789 = (ULONGLONG)v5;
                v780 = (ULONGLONG)v35;
              }
              LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v80, 4uLL, &pullResult);
              v10 = (int)v774;
              if ( (int)v774 < 0 )
              {
                v78 = 0LL;
                goto LABEL_97;
              }
              if ( (unsigned __int64)v86 + v85 + 4 <= ullAugend + v796[1] )
              {
                *v86 = v85;
                v78 = 0LL;
                if ( v2 )
                {
                  memcpy_0((void *)pullResult, v2, v85);
                  v78 = 0LL;
                }
                v79 = v796[0];
LABEL_85:
                v796[0] = ++v79;
                goto LABEL_98;
              }
              goto LABEL_74;
            }
            v76 = RtlUIntAdd(4u, uAugend[0], &puResult);
            v69 = 0;
            LODWORD(v774) = v76;
            v10 = v76;
            if ( v76 < 0 )
            {
              goto LABEL_174;
            }
            v77 = RtlUIntAdd(v796[1], puResult, &v796[1]);
            v79 = v796[0];
            v10 = v77;
            LODWORD(v774) = v77;
            if ( v77 >= 0 )
            {
              goto LABEL_85;
            }
LABEL_97:
            if ( v10 < 0 )
            {
              goto LABEL_33;
            }
LABEL_98:
            if ( ullAugend != v78 )
            {
              v90 = (UINT *)ullAugend;
              dwBytes = ullAugend;
              puResult = v78;
              if ( v79 )
              {
                do
                {
                  v10 = RtlUIntAdd(4u, *v90, v795);
                  LODWORD(v774) = v10;
                  if ( v10 < 0 )
                  {
                    goto LABEL_155;
                  }
                  LODWORD(v774) = RtlULongLongAdd(v91, v795[0], &dwBytes);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                  {
                    goto LABEL_33;
                  }
                  v90 = (UINT *)dwBytes;
                  ++puResult;
                }
                while ( puResult < v92 );
                v784 = v2;
                v789 = (ULONGLONG)v5;
                v780 = (ULONGLONG)v35;
              }
              LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v90, 4uLL, &pullResult);
              v10 = (int)v774;
              if ( (int)v774 < 0 )
              {
                goto LABEL_110;
              }
              if ( (unsigned __int64)(v93 + 3) <= ullAugend + v796[1] )
              {
                v94 = (_QWORD *)pullResult;
                v95 = v799;
                *v93 = 8;
                *v94 = v95;
                v89 = v796[0];
LABEL_101:
                v796[0] = v89 + 1;
                goto LABEL_111;
              }
              goto LABEL_74;
            }
            LODWORD(v774) = RtlUIntAdd(4u, 8u, &puResult);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
              goto LABEL_33;
            }
            v87 = RtlUIntAdd(v796[1], puResult, &v796[1]);
            v89 = v796[0];
            v10 = v87;
            LODWORD(v774) = v87;
            if ( v87 >= 0 )
            {
              goto LABEL_101;
            }
LABEL_110:
            if ( v10 < 0 )
            {
              goto LABEL_33;
            }
LABEL_111:
            if ( StringCchLengthW(psz, v88, &dwBytes) < 0 )
            {
LABEL_18:
              v10 = -1073741762;
              goto LABEL_32;
            }
            LODWORD(v774) = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
            v10 = (int)v774;
            if ( (int)v774 < 0 )
            {
              goto LABEL_129;
            }
            if ( 2 * (_DWORD)dwBytes )
            {
              if ( !ullAugend )
              {
                v98 = RtlUIntAdd(4u, 2 * dwBytes, &puResult);
                v97 = 0LL;
                LODWORD(v774) = v98;
                v10 = v98;
                if ( v98 >= 0 )
                {
                  v99 = RtlUIntAdd(v796[1], puResult, &v796[1]);
                  v96 = v796[0];
                  v10 = v99;
                  LODWORD(v774) = v99;
                  if ( v99 >= 0 )
                  {
                    v96 = v796[0] + 1;
                    LODWORD(v774) = v97;
                    ++v796[0];
                    v10 = v97;
                  }
                }
LABEL_129:
                if ( v10 < 0 )
                {
                  goto LABEL_33;
                }
                if ( ullAugend != v97 )
                {
                  v109 = (UINT *)ullAugend;
                  dwBytes = ullAugend;
                  puResult = v97;
                  if ( v96 )
                  {
                    do
                    {
                      v10 = RtlUIntAdd(4u, *v109, v795);
                      LODWORD(v774) = v10;
                      if ( v10 < 0 )
                      {
                        goto LABEL_155;
                      }
                      LODWORD(v774) = RtlULongLongAdd(v110, v795[0], &dwBytes);
                      v10 = (int)v774;
                      if ( (int)v774 < 0 )
                      {
                        goto LABEL_33;
                      }
                      v109 = (UINT *)dwBytes;
                      ++puResult;
                    }
                    while ( puResult < v111 );
                    v784 = v2;
                    v789 = (ULONGLONG)v5;
                    v780 = (ULONGLONG)v35;
                  }
                  LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v109, 4uLL, &pullResult);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                  {
                    goto LABEL_142;
                  }
                  if ( (unsigned __int64)(v112 + 2) <= ullAugend + v796[1] )
                  {
                    v113 = (_DWORD *)pullResult;
                    *v112 = 4;
                    *v113 = v107;
                    v108 = v796[0];
LABEL_133:
                    v796[0] = ++v108;
                    goto LABEL_143;
                  }
                  goto LABEL_74;
                }
                LODWORD(v774) = RtlUIntAdd(4u, 4u, &puResult);
                v10 = (int)v774;
                if ( (int)v774 < 0 )
                {
                  goto LABEL_33;
                }
                v106 = RtlUIntAdd(v796[1], puResult, &v796[1]);
                v108 = v796[0];
                v10 = v106;
                LODWORD(v774) = v106;
                if ( v106 >= 0 )
                {
                  goto LABEL_133;
                }
LABEL_142:
                if ( v10 < 0 )
                {
                  goto LABEL_33;
                }
LABEL_143:
                if ( ullAugend == v107 )
                {
                  LODWORD(v774) = RtlUIntAdd(4u, 4u, &puResult);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                  {
                    goto LABEL_33;
                  }
                  LODWORD(v774) = RtlUIntAdd(v796[1], puResult, &v796[1]);
                  v10 = (int)v774;
                  if ( (int)v774 >= 0 )
                  {
                    ++v796[0];
                    v114 = 0LL;
LABEL_157:
                    LODWORD(v774) = RtlUIntAdd(4u, 4u, &puResult);
                    v10 = (int)v774;
                    if ( (int)v774 >= 0 )
                    {
                      uAugend[0] = puResult;
                      LODWORD(v774) = RtlUIntAdd(v120, 8u, &puResult);
                      v10 = (int)v774;
                      if ( (int)v774 >= 0 )
                      {
                        LODWORD(v774) = RtlUIntAdd(v121, puResult, uAugend);
                        v10 = (int)v774;
                        if ( (int)v774 < 0 )
                        {
                          goto LABEL_169;
                        }
                        LODWORD(v774) = RtlUIntAdd(v122, v122, &puResult);
                        v10 = (int)v774;
                        if ( (int)v774 >= 0 )
                        {
                          LODWORD(v774) = RtlUIntAdd(uAugend[0], puResult, uAugend);
                          v10 = (int)v774;
                          if ( (int)v774 < 0 )
                          {
                            goto LABEL_169;
                          }
                          LODWORD(v774) = RtlUIntAdd(v123, v123, &puResult);
                          v10 = (int)v774;
                          if ( (int)v774 >= 0 )
                          {
                            LODWORD(v774) = RtlUIntAdd(uAugend[0], puResult, uAugend);
                            v10 = (int)v774;
                            if ( (int)v774 < 0 )
                            {
                              goto LABEL_169;
                            }
                            LODWORD(v774) = RtlUIntAdd(v124, v124, &puResult);
                            v10 = (int)v774;
                            if ( (int)v774 >= 0 )
                            {
                              LODWORD(v774) = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v10 = (int)v774;
                              if ( (int)v774 < 0 )
                              {
                                goto LABEL_169;
                              }
                              LODWORD(v774) = RtlUIntAdd(v125, v125, &puResult);
                              v10 = (int)v774;
                              if ( (int)v774 >= 0 )
                              {
                                LODWORD(v774) = RtlUIntAdd(uAugend[0], puResult, uAugend);
                                v10 = (int)v774;
                                if ( (int)v774 >= 0 )
                                {
                                  v126 = uAugend[0];
                                  goto LABEL_171;
                                }
LABEL_169:
                                if ( v10 >= 0 )
                                {
                                  v126 = uAddend[0];
LABEL_171:
                                  uAugend[0] = v126;
                                  v801[0] = 0;
                                  v778 = 0LL;
                                  v779 = 0LL;
                                  v795[0] = 0;
                                  v782 = 0LL;
                                  LODWORD(ullAddend) = 0;
                                  v793 = 0LL;
                                  v839 = 0LL;
                                  v840 = 0LL;
                                  pcchLength = __rdtsc();
                                  v811 = 8;
                                  v128 = RtlUIntAdd(8u, v796[1], &v811);
                                  if ( v128 >= 0 )
                                  {
                                    v129 = (v811 + 7) & 0xFFFFFFF8;
                                    if ( v129 < v811 )
                                    {
                                      v10 = -805306219;
                                      LODWORD(v774) = -805306219;
LABEL_174:
                                      v8 = v69;
                                      goto LABEL_34;
                                    }
                                    v811 = (v811 + 7) & 0xFFFFFFF8;
                                    puResult = v127;
                                    v130 = v129;
                                    v131 = GetProcessHeap();
                                    v114 = HeapAlloc(v131, 8u, v130);
                                    if ( !v114 )
                                    {
                                      v10 = -805306345;
                                      goto LABEL_32;
                                    }
                                    *v114 = v796[0];
                                    v788 = (ULONGLONG)v114;
                                    v128 = RtlULongLongAdd((ULONGLONG)v114, 4uLL, &v788);
                                    v775 = (ULONGLONG)v114;
                                    uAugend[0] = puResult;
                                    v784 = v2;
                                    v789 = (ULONGLONG)v5;
                                    v780 = (ULONGLONG)v35;
                                    if ( v128 < 0 )
                                    {
                                      goto LABEL_180;
                                    }
                                    v132 = v788;
                                    *(_DWORD *)v788 = v796[1];
                                    v133 = RtlULongLongAdd(v132, 4uLL, &v788);
                                    v775 = (ULONGLONG)v114;
                                    v128 = v133;
                                    uAugend[0] = v134;
                                    v784 = v2;
                                    v789 = (ULONGLONG)v5;
                                    v780 = (ULONGLONG)v35;
                                    if ( v133 < 0 )
                                    {
LABEL_180:
                                      v135 = GetProcessHeap();
                                      HeapFree(v135, 0, (LPVOID)v775);
                                      v69 = v801[0];
                                      v114 = v840;
                                    }
                                    else
                                    {
                                      *(_QWORD *)((char *)v114 + v811 - 8) = pcchLength;
                                      memcpy_0((void *)v788, (const void *)ullAugend, v796[1]);
                                      v69 = v811;
                                      v801[0] = v811;
                                      uAugend[0] = puResult;
                                      v840 = v114;
                                      v784 = v2;
                                      v789 = (ULONGLONG)v5;
                                      v780 = (ULONGLONG)v35;
                                    }
                                  }
                                  v10 = v128 | 0x10000000;
                                  LODWORD(v774) = v10;
                                  if ( v10 < 0 )
                                  {
                                    goto LABEL_279;
                                  }
                                  v775 = 0LL;
                                  if ( !v114 )
                                  {
                                    v10 = -805306355;
                                    goto LABEL_32;
                                  }
                                  v136 = v69;
                                  if ( !v69
                                    || (dwBytes = v69 + 8LL,
                                        v137 = DirectUI::HAlloc((DirectUI *)dwBytes),
                                        v138 = 0,
                                        Src = v137,
                                        (v139 = (ULONGLONG)v137) == 0) )
                                  {
                                    v10 = -805306367;
                                    LODWORD(v774) = -805306367;
                                    goto LABEL_280;
                                  }
                                  v140 = 0;
                                  v783 = 0;
                                  v141 = 0LL;
                                  if ( v136 )
                                  {
                                    do
                                    {
                                      v140 ^= *((_BYTE *)v114 + v141++);
                                    }
                                    while ( v141 < v136 );
                                    v783 = v140;
                                  }
                                  v142 = v139;
                                  v788 = v139;
                                  v143 = -1;
                                  v838 = (LPVOID)0xC81ECB17B1B54A58LL;
                                  LODWORD(v774) = 0;
                                  v144 = (unsigned __int8 *)v114;
                                  puResult = 0;
                                  v145 = v801[0] & 7;
                                  if ( (v801[0] & 7) != 0 )
                                  {
                                    v146 = 0;
                                    v147 = 56;
                                    v148 = 0;
                                    v149 = uAugend[0];
                                    do
                                    {
                                      v150 = *v144++;
                                      uAugend[0] = v150;
                                      if ( v148 >= 4 )
                                      {
                                        uAugend[0] <<= v147;
                                        v146 |= uAugend[0];
                                      }
                                      else
                                      {
                                        uAugend[0] <<= v147 - 32;
                                        v138 |= uAugend[0];
                                      }
                                      ++v148;
                                      LODWORD(v774) = v146;
                                      v147 -= 8;
                                      puResult = v138;
                                    }
                                    while ( (int)v148 < v145 );
                                    v138 ^= 0xB17A307A;
                                    uAugend[0] = v149;
                                    v151 = (_BYTE *)v788;
                                    v152 = v146 ^ 0x42F6B18D;
                                    v840 = v114;
                                    v794 = 0;
                                    v153 = v138;
                                    v154 = 0;
                                    v155 = v152;
                                    v140 = v783;
                                    v790 = (ULONGLONG)v144;
                                    v784 = v2;
                                    v789 = (ULONGLONG)v5;
                                    v780 = (ULONGLONG)v35;
                                    do
                                    {
                                      pcchLength = (size_t)(v151 + 1);
                                      if ( v154 >= 4 )
                                      {
                                        v155 = __ROL4__(v155, 8);
                                        v156 = v155;
                                      }
                                      else
                                      {
                                        v153 = __ROL4__(v153, 8);
                                        v156 = v153;
                                      }
                                      *v151 = v156;
                                      ++v154;
                                      v151 = (_BYTE *)pcchLength;
                                    }
                                    while ( v154 < v145 );
                                    v114 = v840;
                                    v142 = pcchLength;
                                    v144 = (unsigned __int8 *)v790;
                                    v788 = pcchLength;
                                    if ( (unsigned int)v145 <= 4 )
                                    {
                                      v143 = 0;
                                      if ( (unsigned int)v145 < 4 )
                                      {
                                        v138 = v138 >> (8 * (4 - v145)) << (8 * (4 - v145));
                                        v142 = v788;
                                      }
                                    }
                                    else
                                    {
                                      v143 = v152 >> (8 * (8 - v145)) << (8 * (8 - v145));
                                      v142 = pcchLength;
                                    }
                                  }
                                  v157 = v801[0];
                                  pcchLength = (unsigned __int64)v801[0] >> 3;
                                  if ( pcchLength )
                                  {
                                    v158 = pcchLength;
                                    v159 = (_BYTE *)(v142 + 7);
                                    v160 = puResult;
                                    v161 = v144 + 2;
                                    v162 = WORD2(v838);
                                    v794 = 19032;
                                    uAddend[0] = WORD1(v838);
                                    v163 = (int)v774;
                                    do
                                    {
                                      v164 = v161[1] | ((*v161 | ((*(v161 - 1) | (*(v161 - 2) << 8)) << 8)) << 8);
                                      v165 = v161[5] | ((v161[4] | ((v161[3] | (v161[2] << 8)) << 8)) << 8);
                                      pcchLength = (size_t)(v161 + 8);
                                      v166 = v165 ^ v143;
                                      v167 = v138 ^ v164 ^ (v166 - 19032);
                                      v168 = __ROR4__(v167, 15);
                                      v169 = HIDWORD(v838) ^ v167;
                                      v170 = (__ROR4__(v169, 7) + WORD1(v838) * v168) ^ v166;
                                      v171 = (v162 * __ROR4__(v170 - 1313519016, 9) - __ROR4__(v170, 10)) ^ v169;
                                      v172 = (__ROL4__(v171, 5) + HIWORD(v838) * __ROL4__(v171 ^ v162, 4)) ^ v170;
                                      v173 = (HIDWORD(v838) - (v172 ^ 0xB1B54A58)) ^ v171;
                                      v174 = (WORD1(v838) * (v173 - 19032) - (v173 >> 6)) ^ v172;
                                      v175 = (19032 * (v162 ^ __ROR4__(v174, 15))) ^ v173;
                                      v176 = (v162 * (HIWORD(v838) + __ROR4__(~v175, 3))) ^ v174;
                                      v177 = (v176 - 19032 - HIDWORD(v838)) ^ v175;
                                      v178 = (uAddend[0] * (v177 ^ HIWORD(v838))) ^ __ROR4__(v177, 10) ^ v176;
                                      v179 = __ROR4__(v178, 3) ^ (v162 * __ROL4__(v178 ^ 0x4A58, 6)) ^ v177;
                                      v180 = (19032 * (__ROR4__(v179, 15) - HIWORD(v838))) ^ v178;
                                      v181 = (v180 >> 15) ^ (19032 * __ROL4__(v180 - v162, 3)) ^ (v180 >> 1) ^ (19032 * (v180 ^ HIWORD(v838))) ^ v179;
                                      v182 = (WORD1(v838) * (v181 - v162) - (v181 >> 13)) ^ v180;
                                      v183 = __ROR4__(v182, 11) ^ (v162 * __ROR4__(-1313519016 - v182, 9)) ^ v181;
                                      v184 = (v183 + 1313519016 - HIWORD(v838)) ^ v182;
                                      v185 = (19032 * (v184 ^ WORD1(v838)) - __ROR4__(v184, 7)) ^ v183;
                                      v186 = (WORD1(v838) * __ROL4__(v185 ^ HIWORD(v838), 4) - __ROR4__(v185, 16)) ^ v184;
                                      v187 = (__ROR4__(v186, 4) + v162 * __ROR4__(-1313519016 - v186, 10)) ^ v185;
                                      v188 = __ROR4__(v187, 9) ^ (HIWORD(v838) * __ROR4__(v187 + 1313519016, 4)) ^ v186;
                                      v189 = (19032 * __ROL4__(HIDWORD(v838) ^ v188, 8) - __ROL4__(v188, 2)) ^ v187;
                                      v190 = (WORD1(v838) * __ROR4__(HIDWORD(v838) - v189, 11) - __ROR4__(v189, 12)) ^ v188;
                                      v191 = (v190 >> 8) ^ (v162 * (v190 ^ WORD1(v838))) ^ v189;
                                      v161 = (unsigned __int8 *)pcchLength;
                                      v192 = v191 ^ 0xB1B54A58;
                                      v193 = v160 ^ v191;
                                      *(v159 - 4) = v193;
                                      v160 = v164;
                                      v194 = v163 ^ HIDWORD(v838) ^ v192 ^ v190;
                                      v195 = __ROR4__(v193, 8);
                                      *v159 = v194;
                                      v163 = v165;
                                      *(v159 - 5) = v195;
                                      v159 += 8;
                                      v196 = __ROR4__(v194, 8);
                                      *(v159 - 9) = v196;
                                      v197 = __ROR4__(v195, 8);
                                      *(v159 - 14) = v197;
                                      v198 = __ROR4__(v196, 8);
                                      *(v159 - 10) = v198;
                                      v199 = __ROR4__(v197, 8);
                                      v200 = __ROR4__(v198, 8);
                                      *(v159 - 15) = v199;
                                      *(v159 - 11) = v200;
                                      v143 = __ROR4__(v200, 8);
                                      v138 = __ROR4__(v199, 8);
                                      --v158;
                                    }
                                    while ( v158 );
                                    v140 = v783;
                                    v5 = (void *)v789;
                                    v2 = v784;
                                    v35 = (void *)v780;
                                    v114 = v840;
                                    v157 = v801[0];
                                  }
                                  puResult = uAugend[0];
                                  *(_QWORD *)((char *)Src + v157) = v140;
                                  v835 = 8LL;
                                  v836 = 160LL;
                                  v201 = GetProcessHeap();
                                  v202 = HeapAlloc(v201, 8u, 0x30uLL);
                                  v780 = (ULONGLONG)v202;
                                  if ( !v202 )
                                  {
                                    v203 = -1073741801;
                                    v204 = 0LL;
                                    goto LABEL_224;
                                  }
                                  v205 = puResult;
                                  *v202 = dwBytes;
                                  uAugend[0] = v205;
                                  v206 = GetProcessHeap();
                                  v207 = HeapAlloc(v206, 8u, (unsigned int)dwBytes);
                                  if ( !v207 )
                                  {
                                    v208 = v205;
                                    goto LABEL_215;
                                  }
                                  v209 = v780;
                                  *(_QWORD *)(v780 + 8) = v207;
                                  v210 = *(void **)(v209 + 8);
                                  v780 = v209;
                                  memcpy_0(v210, Src, (unsigned int)dwBytes);
                                  puResult = v205;
                                  v211 = v780;
                                  v784 = v114;
                                  *(_DWORD *)(v780 + 16) = 160;
                                  v212 = GetProcessHeap();
                                  v213 = HeapAlloc(v212, 8u, 0xA0uLL);
                                  if ( v213 )
                                  {
                                    *(_QWORD *)(v211 + 24) = v213;
                                    v214 = *(_OWORD **)(v211 + 24);
                                    uAugend[0] = puResult;
                                    *v214 = xmmword_180824A80[0];
                                    v214[1] = xmmword_180824A80[1];
                                    v214[2] = xmmword_180824A80[2];
                                    v214[3] = xmmword_180824A80[3];
                                    v214[4] = xmmword_180824A80[4];
                                    v214[5] = xmmword_180824A80[5];
                                    v214[6] = xmmword_180824A80[6];
                                    v214[7] = xmmword_180824A80[7];
                                    v214[8] = xmmword_180824A80[8];
                                    v214[9] = xmmword_180824A80[9];
                                    *(_DWORD *)(v211 + 32) = 8;
                                    v215 = GetProcessHeap();
                                    v216 = HeapAlloc(v215, 8u, 8uLL);
                                    if ( !v216 )
                                    {
                                      v208 = puResult;
                                      v114 = v784;
                                      v780 = v211;
LABEL_215:
                                      uAugend[0] = v208;
                                      goto LABEL_216;
                                    }
                                    *(_QWORD *)(v211 + 40) = v216;
                                    v222 = v780;
                                    v203 = 0;
                                    **(_QWORD **)(v780 + 40) = qword_180824B28;
                                    v204 = (void *)v222;
                                    v775 = 0LL;
                                  }
                                  else
                                  {
LABEL_216:
                                    v203 = -1073741801;
                                    v217 = v780;
                                    pcchLength = *(_QWORD *)(v780 + 8);
                                    if ( pcchLength )
                                    {
                                      v218 = GetProcessHeap();
                                      HeapFree(v218, 0, (LPVOID)pcchLength);
                                      v217 = v780;
                                      *(_QWORD *)(v780 + 8) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v217 + 24);
                                    if ( pcchLength )
                                    {
                                      v219 = GetProcessHeap();
                                      HeapFree(v219, 0, (LPVOID)pcchLength);
                                      v217 = v780;
                                      *(_QWORD *)(v780 + 24) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v217 + 40);
                                    if ( pcchLength )
                                    {
                                      v220 = GetProcessHeap();
                                      HeapFree(v220, 0, (LPVOID)pcchLength);
                                      *(_QWORD *)(v780 + 40) = 0LL;
                                    }
                                    v221 = GetProcessHeap();
                                    HeapFree(v221, 0, (LPVOID)v780);
                                    v204 = (void *)v775;
                                  }
LABEL_224:
                                  v840 = v114;
                                  v778 = v204;
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, Src);
                                  v224 = v775;
                                  if ( v775 )
                                  {
                                    pcchLength = *(_QWORD *)(v775 + 8);
                                    if ( pcchLength )
                                    {
                                      v225 = GetProcessHeap();
                                      HeapFree(v225, 0, (LPVOID)pcchLength);
                                      v224 = v775;
                                      *(_QWORD *)(v775 + 8) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v224 + 24);
                                    if ( pcchLength )
                                    {
                                      v226 = GetProcessHeap();
                                      HeapFree(v226, 0, (LPVOID)pcchLength);
                                      v224 = v775;
                                      *(_QWORD *)(v775 + 24) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v224 + 40);
                                    if ( pcchLength )
                                    {
                                      v227 = GetProcessHeap();
                                      HeapFree(v227, 0, (LPVOID)pcchLength);
                                      *(_QWORD *)(v775 + 40) = 0LL;
                                    }
                                    v228 = GetProcessHeap();
                                    HeapFree(v228, 0, (LPVOID)v775);
                                    v229 = v778;
                                    v840 = v114;
                                  }
                                  else
                                  {
                                    v229 = v778;
                                  }
                                  v10 = v203 | 0x10000000;
                                  v788 = (ULONGLONG)v114;
                                  LODWORD(v774) = v10;
                                  v801[0] = uAugend[0];
                                  v784 = v229;
                                  if ( v10 >= 0 )
                                  {
                                    v230 = *v229;
                                    dwBytes = (ULONGLONG)v229;
                                    uAugend[0] = 4;
                                    v233 = RtlUIntAdd(4u, v230, uAugend);
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_249;
                                    }
                                    v233 = RtlUIntAdd(uAugend[0], v231, uAugend);
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_249;
                                    }
                                    v233 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v234 + 16), uAugend);
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_249;
                                    }
                                    v233 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_249;
                                    }
                                    v233 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v235 + 32), uAugend);
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_249;
                                    }
                                    puResult = uAugend[0];
                                    v236 = uAugend[0];
                                    v237 = GetProcessHeap();
                                    v238 = HeapAlloc(v237, 8u, v236);
                                    Src = v238;
                                    if ( !v238 )
                                    {
LABEL_278:
                                      v114 = v840;
                                      v10 = -805306345;
                                      LODWORD(v774) = -805306345;
                                      goto LABEL_279;
                                    }
                                    v780 = (ULONGLONG)v238;
                                    *v238 = *(_DWORD *)dwBytes;
                                    v239 = RtlULongLongAdd((ULONGLONG)v238, 4uLL, &v780);
                                    v114 = (_DWORD *)v788;
                                    v233 = v239;
                                    *(_QWORD *)uAddend = v241;
                                    v778 = v240;
                                    uAugend[0] = v801[0];
                                    v840 = (LPVOID)v788;
                                    if ( v239 < 0 )
                                    {
                                      goto LABEL_248;
                                    }
                                    memcpy_0((void *)v780, v240[1], *(unsigned int *)v240);
                                    v233 = RtlULongLongAdd(v780, *(unsigned int *)dwBytes, &v780);
                                    *(_QWORD *)uAddend = Src;
                                    v778 = v242;
                                    uAugend[0] = v801[0];
                                    v840 = v114;
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_248;
                                    }
                                    v243 = v780;
                                    *(_DWORD *)v780 = v242[4];
                                    v233 = RtlULongLongAdd(v243, 4uLL, &v780);
                                    *(_QWORD *)uAddend = v245;
                                    v778 = (LPVOID)v244;
                                    uAugend[0] = v801[0];
                                    v840 = v114;
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_248;
                                    }
                                    memcpy_0((void *)v780, *(const void **)(v244 + 24), *(unsigned int *)(v244 + 16));
                                    v233 = RtlULongLongAdd(v780, *(unsigned int *)(dwBytes + 16), &v780);
                                    *(_QWORD *)uAddend = Src;
                                    v778 = v246;
                                    uAugend[0] = v801[0];
                                    v840 = v114;
                                    if ( v233 < 0 )
                                    {
                                      goto LABEL_248;
                                    }
                                    v247 = v780;
                                    *(_DWORD *)v780 = v246[8];
                                    v233 = RtlULongLongAdd(v247, 4uLL, &v780);
                                    *(_QWORD *)uAddend = v249;
                                    v778 = (LPVOID)v248;
                                    uAugend[0] = v801[0];
                                    v840 = v114;
                                    if ( v233 < 0
                                      || (memcpy_0(
                                            (void *)v780,
                                            *(const void **)(v248 + 40),
                                            *(unsigned int *)(v248 + 32)),
                                          v233 = RtlULongLongAdd(v780, *(unsigned int *)(dwBytes + 32), &v780),
                                          v232 = v801[0],
                                          *(_QWORD *)uAddend = Src,
                                          v778 = v784,
                                          uAugend[0] = v801[0],
                                          v840 = v114,
                                          v233 < 0) )
                                    {
LABEL_248:
                                      v250 = GetProcessHeap();
                                      HeapFree(v250, 0, *(LPVOID *)uAddend);
                                      v232 = uAugend[0];
                                    }
                                    else
                                    {
                                      v779 = Src;
                                      v795[0] = puResult;
                                      v778 = v784;
                                      v840 = v114;
                                    }
                                    v10 = v233 | 0x10000000;
LABEL_249:
                                    LODWORD(v774) = v10;
                                    if ( v10 >= 0 )
                                    {
                                      v814 = 8;
                                      v251 = RtlUIntAdd(8u, v232, &v814);
                                      v10 = v251 | 0x10000000;
                                      LODWORD(v774) = v251 | 0x10000000;
                                      if ( v251 >= 0 )
                                      {
                                        v255 = (v814 + 7) & 0xFFFFFFF8;
                                        if ( v255 < v814 )
                                        {
                                          v10 = -1073741675;
                                          goto LABEL_384;
                                        }
                                        v820 = (v814 + 7) & 0xFFFFFFF8;
                                        v779 = v254;
                                        v778 = v253;
                                        LODWORD(v774) = RtlUIntAdd(v255, v252, &v820);
                                        v10 = (int)v774;
                                        if ( (int)v774 >= 0 )
                                        {
                                          v778 = v256;
                                          v779 = v257;
                                          if ( !ullAugend || (v778 = v256, v779 = v257, v796[0] <= 1) )
                                          {
LABEL_256:
                                            v10 = -1073741811;
                                            goto LABEL_384;
                                          }
                                          v258 = (UINT *)ullAugend;
                                          v775 = ullAugend;
                                          puResult = 0;
                                          v840 = v114;
                                          do
                                          {
                                            uAddend[0] = *v258;
                                            LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v258, 4uLL, &v775);
                                            v10 = (int)v774;
                                            if ( (int)v774 < 0 )
                                            {
                                              goto LABEL_279;
                                            }
                                            LODWORD(v774) = RtlULongLongAdd(v775, uAddend[0], &v775);
                                            v10 = (int)v774;
                                            if ( (int)v774 < 0 )
                                            {
                                              goto LABEL_279;
                                            }
                                            v258 = (UINT *)v775;
                                            puResult += v259;
                                          }
                                          while ( puResult < v259 );
                                          v794 = *(_DWORD *)v775;
                                          LODWORD(v774) = RtlULongLongAdd(v775, 4uLL, &v775);
                                          v10 = (int)v774;
                                          if ( (int)v774 >= 0 )
                                          {
                                            if ( !ullAugend || v796[0] <= 2 )
                                            {
                                              goto LABEL_256;
                                            }
                                            v260 = (UINT *)ullAugend;
                                            v775 = ullAugend;
                                            for ( puResult = 0; puResult < 2; puResult += v261 )
                                            {
                                              uAddend[0] = *v260;
                                              LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v260, 4uLL, &v775);
                                              v10 = (int)v774;
                                              if ( (int)v774 < 0 )
                                              {
                                                goto LABEL_279;
                                              }
                                              LODWORD(v774) = RtlULongLongAdd(v775, uAddend[0], &v775);
                                              v10 = (int)v774;
                                              if ( (int)v774 < 0 )
                                              {
                                                goto LABEL_279;
                                              }
                                              v260 = (UINT *)v775;
                                            }
                                            LODWORD(v774) = RtlULongLongAdd(v775, 4uLL, &v775);
                                            v10 = (int)v774;
                                            if ( (int)v774 >= 0 )
                                            {
                                              uAugend[0] = 4;
                                              LODWORD(v774) = RtlUIntAdd(4u, v820, uAugend);
                                              v10 = (int)v774;
                                              if ( (int)v774 >= 0 )
                                              {
                                                LODWORD(v774) = RtlUIntAdd(uAugend[0], v262, uAugend);
                                                v10 = (int)v774;
                                                if ( (int)v774 >= 0 )
                                                {
                                                  LODWORD(v774) = RtlUIntAdd(uAugend[0], v794, uAugend);
                                                  v10 = (int)v774;
                                                  if ( (int)v774 >= 0 )
                                                  {
                                                    LODWORD(v774) = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                    v10 = (int)v774;
                                                    if ( (int)v774 >= 0 )
                                                    {
                                                      LODWORD(v774) = RtlUIntAdd(uAugend[0], v263, uAugend);
                                                      v10 = (int)v774;
                                                      if ( (int)v774 >= 0 )
                                                      {
                                                        v266 = uAugend[0];
                                                        LODWORD(ullAddend) = uAugend[0];
                                                        if ( uAugend[0] > 0x400000 )
                                                        {
                                                          v10 = -2147418113;
                                                          goto LABEL_384;
                                                        }
                                                        v788 = v265;
                                                        dwBytes = (ULONGLONG)v114;
                                                        v789 = (ULONGLONG)v35;
                                                        v784 = v5;
                                                        v780 = (ULONGLONG)v2;
                                                        v775 = v264;
                                                        v267 = GetProcessHeap();
                                                        v268 = HeapAlloc(v267, 8u, v266);
                                                        if ( !v268 )
                                                        {
                                                          goto LABEL_278;
                                                        }
                                                        v286 = v268;
                                                        v782 = v268;
                                                        v287 = (void *)v788;
                                                        if ( !v788 )
                                                        {
                                                          v114 = (_DWORD *)dwBytes;
                                                          v10 = -2147024809;
                                                          v782 = v286;
                                                          v778 = (LPVOID)v775;
                                                          goto LABEL_348;
                                                        }
                                                        v831[0] = v788;
                                                        v832 = v795[0];
                                                        v831[1] = v286;
                                                        v833 = v266;
                                                        v834 = 0;
                                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                          && (ProcAddress = GetProcAddress(
                                                                              phModule,
                                                                              "NtQuerySystemInformation")) != 0LL )
                                                        {
                                                          v293 = ProcAddress(134LL, v831);
                                                          v289 = ullAddend;
                                                          v10 = v293 | 0x10000000;
                                                          LODWORD(v774) = v293 | 0x10000000;
                                                          if ( v293 >= 0 )
                                                          {
                                                            v289 = v833;
                                                            v294 = v35;
                                                            v295 = (void *)v788;
                                                            v296 = v5;
                                                            v297 = dwBytes;
                                                            v298 = v2;
                                                            v290 = (void *)v775;
                                                            goto LABEL_321;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          LastError = GetLastError();
                                                          v10 = LastError;
                                                          if ( LastError > 0 )
                                                          {
                                                            v10 = (unsigned __int16)LastError | 0x80070000;
                                                          }
                                                          v289 = ullAddend;
                                                          if ( v10 >= 0 )
                                                          {
                                                            v10 = -2147467259;
                                                          }
                                                          LODWORD(v774) = v10;
                                                        }
                                                        v290 = (void *)v775;
                                                        v778 = (LPVOID)v775;
                                                        if ( v10 == -805306333 )
                                                        {
                                                          v10 = -2147024774;
                                                          v114 = (_DWORD *)dwBytes;
                                                          v291 = (void *)v788;
LABEL_316:
                                                          LODWORD(v774) = v10;
                                                          v779 = v291;
                                                          goto LABEL_279;
                                                        }
                                                        v297 = dwBytes;
                                                        v298 = v2;
                                                        v295 = (void *)v788;
                                                        v114 = (_DWORD *)dwBytes;
                                                        v779 = (LPVOID)v788;
                                                        v296 = v5;
                                                        v294 = v35;
                                                        if ( v10 >= 0 )
                                                        {
LABEL_321:
                                                          Size = 0LL;
                                                          v35 = v294;
                                                          if ( v289 < 4 )
                                                          {
                                                            v10 = -805306306;
                                                            v2 = v298;
                                                            v778 = v290;
                                                            v114 = (_DWORD *)v297;
                                                            goto LABEL_323;
                                                          }
                                                          v5 = v296;
                                                          v299 = *(unsigned int *)v782;
                                                          Src = (char *)v782 + 4;
                                                          v114 = (_DWORD *)v297;
                                                          v794 = v299;
                                                          if ( (char *)v782 + 4 < v782 )
                                                          {
                                                            v10 = -805306219;
                                                            v778 = (LPVOID)v775;
                                                            v2 = v298;
                                                            goto LABEL_324;
                                                          }
                                                          v300 = (void *)v775;
                                                          v2 = (void *)v780;
                                                          v291 = v295;
                                                          v779 = v295;
                                                          v778 = (LPVOID)v775;
                                                          if ( v289 - 4 < (unsigned int)v299 )
                                                          {
                                                            v10 = -805306306;
LABEL_328:
                                                            v35 = (void *)v789;
                                                            v778 = (LPVOID)v775;
LABEL_323:
                                                            v5 = v784;
LABEL_324:
                                                            LODWORD(v774) = v10;
                                                            v779 = v295;
                                                            goto LABEL_279;
                                                          }
                                                          pcchLength = v299;
                                                          v774 = (char *)Src + v299;
                                                          if ( (char *)Src + v299 < Src )
                                                          {
                                                            v10 = -805306219;
                                                            goto LABEL_328;
                                                          }
                                                          if ( (unsigned int)v299 >= 0xFFFFFFFC )
                                                          {
                                                            goto LABEL_457;
                                                          }
                                                          if ( v289 - ((_DWORD)v299 + 4) < 4 )
                                                          {
                                                            goto LABEL_332;
                                                          }
                                                          v779 = v295;
                                                          v778 = (LPVOID)v775;
                                                          v301 = *(unsigned int *)v774;
                                                          v302 = (char *)v774 + 4;
                                                          v795[0] = *(_DWORD *)v774;
                                                          if ( (char *)v774 + 4 >= v774 )
                                                          {
                                                            puResult = v299 + 8;
                                                            if ( (int)v299 + 8 < (unsigned int)(v299 + 4) )
                                                            {
                                                              goto LABEL_457;
                                                            }
                                                            if ( v289 - puResult < (unsigned int)v301 )
                                                            {
                                                              goto LABEL_332;
                                                            }
                                                            *(_QWORD *)uAugend = v301;
                                                            v779 = v291;
                                                            v778 = (LPVOID)v775;
                                                            if ( &v302[(unsigned int)v301] >= v302 )
                                                            {
                                                              v303 = puResult + v301;
                                                              uAddend[0] = v303;
                                                              if ( v303 < puResult )
                                                              {
                                                                goto LABEL_457;
                                                              }
                                                              if ( v289 - v303 < 4 )
                                                              {
                                                                goto LABEL_332;
                                                              }
                                                              v304 = (unsigned __int64)&v302[*(_QWORD *)uAugend];
                                                              v779 = v291;
                                                              v778 = (LPVOID)v775;
                                                              v305 = *(_DWORD *)&v302[*(_QWORD *)uAugend];
                                                              LODWORD(ullAddend) = v305;
                                                              v775 = v304 + 4;
                                                              if ( v304 + 4 >= v304 )
                                                              {
                                                                puResult = uAddend[0] + 4;
                                                                if ( uAddend[0] + 4 < uAddend[0] )
                                                                {
                                                                  goto LABEL_457;
                                                                }
                                                                v788 = (ULONGLONG)v300;
                                                                v295 = v291;
                                                                v790 = (ULONGLONG)v291;
                                                                dwBytes = (ULONGLONG)v782;
                                                                if ( v289 - puResult >= v305 )
                                                                {
                                                                  uAddend[0] = puResult + v305;
                                                                  if ( puResult + v305 >= puResult )
                                                                  {
                                                                    v778 = (LPVOID)v788;
                                                                    v782 = (LPVOID)dwBytes;
                                                                    v779 = v291;
                                                                    v840 = v114;
                                                                    v780 = (ULONGLONG)v35;
                                                                    v789 = (ULONGLONG)v5;
                                                                    v784 = v2;
                                                                    if ( v289 != uAddend[0] )
                                                                    {
                                                                      v782 = (LPVOID)dwBytes;
                                                                      v10 = -805306306;
                                                                      v778 = (LPVOID)v788;
                                                                      goto LABEL_324;
                                                                    }
                                                                    if ( (unsigned int)v299 + v305 + v795[0] + 12LL != v289 )
                                                                    {
                                                                      v10 = -805306306;
                                                                      goto LABEL_347;
                                                                    }
                                                                    v306 = GetProcessHeap();
                                                                    v307 = HeapAlloc(v306, 8u, 0x30uLL);
                                                                    v838 = v307;
                                                                    if ( !v307 )
                                                                    {
                                                                      v10 = -805306345;
LABEL_347:
                                                                      v782 = (LPVOID)dwBytes;
                                                                      v778 = (LPVOID)v788;
                                                                      v287 = (void *)v790;
LABEL_348:
                                                                      LODWORD(v774) = v10;
                                                                      v779 = v287;
                                                                      goto LABEL_279;
                                                                    }
                                                                    v308 = 0;
                                                                    if ( Src )
                                                                    {
                                                                      *v307 = v794;
                                                                      v309 = GetProcessHeap();
                                                                      v310 = HeapAlloc(v309, 8u, pcchLength);
                                                                      if ( v310 )
                                                                      {
                                                                        *((_QWORD *)v838 + 1) = v310;
                                                                        memcpy_0(v310, Src, pcchLength);
                                                                        v307 = v838;
                                                                        v311 = v775;
                                                                        goto LABEL_355;
                                                                      }
LABEL_361:
                                                                      v308 = -1073741801;
                                                                      v321 = v838;
                                                                      pcchLength = *((_QWORD *)v838 + 1);
                                                                      if ( pcchLength )
                                                                      {
                                                                        v322 = GetProcessHeap();
                                                                        HeapFree(v322, 0, (LPVOID)pcchLength);
                                                                        v321 = v838;
                                                                        *((_QWORD *)v838 + 1) = 0LL;
                                                                      }
                                                                      pcchLength = v321[3];
                                                                      if ( pcchLength )
                                                                      {
                                                                        v323 = GetProcessHeap();
                                                                        HeapFree(v323, 0, (LPVOID)pcchLength);
                                                                        v321 = v838;
                                                                        *((_QWORD *)v838 + 3) = 0LL;
                                                                      }
                                                                      pcchLength = v321[5];
                                                                      if ( pcchLength )
                                                                      {
                                                                        v324 = GetProcessHeap();
                                                                        HeapFree(v324, 0, (LPVOID)pcchLength);
                                                                        *((_QWORD *)v838 + 5) = 0LL;
                                                                      }
                                                                      v325 = GetProcessHeap();
                                                                      HeapFree(v325, 0, v838);
                                                                      v315 = v778;
                                                                      v316 = v779;
                                                                      v314 = v782;
                                                                      v307 = (_DWORD *)Size;
                                                                    }
                                                                    else
                                                                    {
                                                                      v311 = v775;
                                                                      *v307 = 0;
                                                                      v775 = v311;
                                                                      *((_QWORD *)v307 + 1) = 0LL;
LABEL_355:
                                                                      v840 = v114;
                                                                      v780 = (ULONGLONG)v35;
                                                                      v789 = (ULONGLONG)v5;
                                                                      v784 = v2;
                                                                      v838 = v307;
                                                                      if ( v774 == (void *)-4LL )
                                                                      {
                                                                        v315 = v778;
                                                                        v316 = v779;
                                                                        v314 = v782;
                                                                        v307[4] = 0;
                                                                        *((_QWORD *)v307 + 3) = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        v307[4] = v795[0];
                                                                        v312 = GetProcessHeap();
                                                                        v313 = HeapAlloc(v312, 8u, *(SIZE_T *)uAugend);
                                                                        if ( !v313 )
                                                                        {
                                                                          goto LABEL_361;
                                                                        }
                                                                        *((_QWORD *)v838 + 3) = v313;
                                                                        v308 = 0;
                                                                        memcpy_0(
                                                                          v313,
                                                                          (char *)v774 + 4,
                                                                          *(size_t *)uAugend);
                                                                        v307 = v838;
                                                                        v311 = v775;
                                                                        v314 = v782;
                                                                        v315 = v778;
                                                                        v316 = v779;
                                                                        v784 = v2;
                                                                        v789 = (ULONGLONG)v5;
                                                                        v780 = (ULONGLONG)v35;
                                                                        v840 = v114;
                                                                      }
                                                                      if ( v311 )
                                                                      {
                                                                        v317 = (unsigned int)ullAddend;
                                                                        v307[8] = ullAddend;
                                                                        v318 = v317;
                                                                        pcchLength = v317;
                                                                        v319 = GetProcessHeap();
                                                                        v320 = HeapAlloc(v319, 8u, v318);
                                                                        if ( !v320 )
                                                                        {
                                                                          goto LABEL_361;
                                                                        }
                                                                        *((_QWORD *)v838 + 5) = v320;
                                                                        v308 = 0;
                                                                        memcpy_0(v320, (const void *)v775, pcchLength);
                                                                        v314 = v782;
                                                                        v315 = v778;
                                                                        v316 = v779;
                                                                        v307 = v838;
                                                                        v784 = v2;
                                                                        v789 = (ULONGLONG)v5;
                                                                        v780 = (ULONGLONG)v35;
                                                                        v840 = v114;
                                                                      }
                                                                      else
                                                                      {
                                                                        v307[8] = 0;
                                                                        *((_QWORD *)v307 + 5) = 0LL;
                                                                      }
                                                                      Size = (ULONGLONG)v307;
                                                                    }
                                                                    dwBytes = (ULONGLONG)v316;
                                                                    Src = v114;
                                                                    v790 = (ULONGLONG)v5;
                                                                    v805 = (ULONGLONG)v315;
                                                                    v802 = (SIZE_T)v314;
                                                                    v326 = 0LL;
                                                                    puResult = v308;
                                                                    if ( v308 < 0 )
                                                                    {
                                                                      v793 = 0LL;
                                                                      v782 = v314;
                                                                      v778 = v315;
                                                                      v784 = v2;
                                                                      v789 = (ULONGLONG)v5;
                                                                      v780 = (ULONGLONG)v35;
                                                                      v840 = v114;
                                                                      v779 = v316;
                                                                      if ( v307 )
                                                                      {
                                                                        v327 = (_QWORD *)Size;
                                                                        v328 = *(void **)(Size + 8);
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
                                                                        v114 = Src;
                                                                        v308 = puResult;
                                                                        v782 = (LPVOID)v802;
                                                                        v778 = (LPVOID)v805;
                                                                        v793 = 0LL;
                                                                        v5 = (void *)v790;
                                                                        v779 = (LPVOID)dwBytes;
                                                                        v784 = v2;
                                                                        v789 = v790;
                                                                        v780 = (ULONGLONG)v35;
                                                                        v840 = Src;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v326 = v307;
                                                                      v793 = v307;
                                                                    }
                                                                    v10 = v308 | 0x10000000;
                                                                    LODWORD(v774) = v10;
                                                                    if ( v10 < 0 )
                                                                    {
                                                                      goto LABEL_279;
                                                                    }
                                                                    if ( !v326
                                                                      || (v802 = *((_QWORD *)v326 + 1)) == 0
                                                                      || !*v326 )
                                                                    {
                                                                      v10 = -805306355;
                                                                      goto LABEL_384;
                                                                    }
                                                                    v788 = *v326 - 8LL;
                                                                    v335 = v788;
                                                                    v336 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v788);
                                                                    v790 = (ULONGLONG)v336;
                                                                    v337 = 0;
                                                                    if ( !v336 )
                                                                    {
                                                                      goto LABEL_410;
                                                                    }
                                                                    v338 = v802;
                                                                    v339 = v793;
                                                                    v340 = (size_t)v336;
                                                                    pcchLength = v335 & 7;
                                                                    v783 = 0;
                                                                    v839 = (LPVOID)0x7F1137FAB69605ELL;
                                                                    v775 = v802;
                                                                    Size = (ULONGLONG)v336;
                                                                    if ( (v335 & 7) != 0 )
                                                                    {
                                                                      uAugend[0] = 0;
                                                                      v341 = 0;
                                                                      v342 = (unsigned __int8 *)v775;
                                                                      v795[0] = 56;
                                                                      do
                                                                      {
                                                                        v343 = *v342++;
                                                                        LODWORD(ullAddend) = v343;
                                                                        v344 = v795[0];
                                                                        if ( uAugend[0] >= 4 )
                                                                        {
                                                                          LODWORD(ullAddend) = (_DWORD)ullAddend << SLOBYTE(v795[0]);
                                                                          v341 |= ullAddend;
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(ullAddend) = (_DWORD)ullAddend << (LOBYTE(v795[0]) - 32);
                                                                          v337 |= ullAddend;
                                                                          v344 = v795[0];
                                                                        }
                                                                        ++uAugend[0];
                                                                        v795[0] = v344 - 8;
                                                                      }
                                                                      while ( (int)uAugend[0] < (int)pcchLength );
                                                                      v801[0] = v341;
                                                                      v345 = v341;
                                                                      LODWORD(ullAddend) = v337;
                                                                      v336 = (DirectUI *)v790;
                                                                      v346 = v337 ^ 0x92F65A5;
                                                                      v347 = v345 ^ 0x699A899C;
                                                                      v775 = (ULONGLONG)v342;
                                                                      LOBYTE(v337) = 0;
                                                                      v348 = 0;
                                                                      v349 = v346;
                                                                      v350 = pcchLength;
                                                                      uAddend[0] = 0;
                                                                      v351 = (_BYTE *)v790;
                                                                      LODWORD(v774) = v347;
                                                                      v784 = v2;
                                                                      v789 = (ULONGLONG)v5;
                                                                      v780 = (ULONGLONG)v35;
                                                                      v840 = v114;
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
                                                                      v339 = v793;
                                                                      Size = pcchLength;
                                                                      if ( v350 > 4 )
                                                                      {
                                                                        v353 = (unsigned int)v774 >> (8 * (8 - v350)) << (8 * (8 - v350));
                                                                        v340 = Size;
                                                                        goto LABEL_401;
                                                                      }
                                                                      v353 = 0;
                                                                      if ( v350 >= 4 )
                                                                      {
LABEL_401:
                                                                        v338 = v775;
                                                                      }
                                                                      else
                                                                      {
                                                                        v338 = v775;
                                                                        v346 = v346 >> (8 * (4 - v350)) << (8 * (4 - v350));
                                                                        v340 = Size;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      LODWORD(ullAddend) = 0;
                                                                      v801[0] = -1;
                                                                      v346 = 0;
                                                                      v353 = 0;
                                                                    }
                                                                    pcchLength = v788 >> 3;
                                                                    if ( v788 >> 3 )
                                                                    {
                                                                      v354 = (_BYTE *)(v340 + 7);
                                                                      v355 = ullAddend;
                                                                      v356 = (unsigned __int8 *)(v338 + 2);
                                                                      v357 = pcchLength;
                                                                      v358 = HIDWORD(v839);
                                                                      v794 = WORD2(v839);
                                                                      v359 = WORD2(v839);
                                                                      v795[0] = WORD1(v839);
                                                                      uAddend[0] = HIDWORD(v839) ^ 0xAB69605E;
                                                                      v360 = v801[0];
                                                                      v361 = HIDWORD(v839) ^ 0xAB69605E;
                                                                      uAugend[0] = 24670;
                                                                      puResult = HIWORD(v839);
                                                                      do
                                                                      {
                                                                        v362 = *(v356 - 1) | (*(v356 - 2) << 8);
                                                                        v363 = v356[2] << 8;
                                                                        v364 = *v356;
                                                                        v356 += 8;
                                                                        v365 = *(v356 - 7) | ((v364 | (v362 << 8)) << 8);
                                                                        v366 = v365 ^ v346;
                                                                        v367 = *(v356 - 3) | ((*(v356 - 4) | ((*(v356 - 5) | v363) << 8)) << 8);
                                                                        LODWORD(v774) = v358 ^ v366 ^ v367 ^ v353 ^ 0xAB69605E;
                                                                        v368 = (__ROL4__((_DWORD)v774, 10)
                                                                              + v359
                                                                              * __ROL4__((_DWORD)v774 + 1419157410, 5)) ^ v366;
                                                                        LODWORD(v774) = (WORD1(v839)
                                                                                       * __ROR4__(v358 + v368, 9)
                                                                                       - __ROL4__(v368, 2)) ^ (unsigned int)v774;
                                                                        v369 = (uAugend[0] * ((_DWORD)v774 - v359)
                                                                              - ((unsigned int)v774 >> 13)) ^ v368;
                                                                        v370 = (HIWORD(v839)
                                                                              * __ROL4__(WORD1(v839) ^ v369, 6)
                                                                              - __ROL4__(v369, 2)) ^ (unsigned int)v774;
                                                                        v371 = (v358 - (v370 ^ 0xAB69605E)) ^ v369;
                                                                        LODWORD(v774) = (v795[0] * (v359 ^ v371)) ^ __ROR4__(v371, 6) ^ v370;
                                                                        v372 = (__ROL4__((_DWORD)v774, 2)
                                                                              + uAugend[0]
                                                                              * __ROR4__(v358 + (_DWORD)v774, 15)) ^ v371;
                                                                        v373 = (HIWORD(v839)
                                                                              * __ROR4__(v372 + 1419157410, 14)
                                                                              - __ROL4__(v372, 8)) ^ (unsigned int)v774;
                                                                        v374 = __ROR4__(v373, 10) ^ (v359 * __ROR4__(v373 ^ 0xAB69605E, 12)) ^ v372;
                                                                        LODWORD(v774) = (v374 >> 10) ^ (WORD1(v839) * (HIWORD(v839) ^ v374)) ^ v373;
                                                                        v375 = (puResult
                                                                              * (uAugend[0] + __ROR4__(~(_DWORD)v774, 5))) ^ v374;
                                                                        LODWORD(v774) = (v375 - puResult) ^ 0xAB69605E ^ (unsigned int)v774;
                                                                        v376 = (((unsigned int)v774 >> 2)
                                                                              + v359
                                                                              * __ROL4__(
                                                                                  HIWORD(v839) ^ (unsigned int)v774,
                                                                                  2)) ^ v375;
                                                                        LODWORD(v774) = (__ROL4__(v376, 7)
                                                                                       + WORD1(v839)
                                                                                       * __ROR4__(v376 - v358, 6)) ^ (unsigned int)v774;
                                                                        v377 = (uAugend[0] * (v359 ^ (unsigned int)v774)
                                                                              + __ROR4__((_DWORD)v774, 9)) ^ v376;
                                                                        LODWORD(v774) = (__ROL4__(v377, 7)
                                                                                       + HIWORD(v839)
                                                                                       * __ROL4__(WORD1(v839) ^ v377, 5)) ^ (unsigned int)v774;
                                                                        v378 = v361 ^ (unsigned int)v774 ^ v377;
                                                                        LODWORD(v774) = (v359
                                                                                       * (__ROR4__(v378, 3) - v795[0])) ^ (unsigned int)v774;
                                                                        v379 = (uAugend[0]
                                                                              * __ROR4__((_DWORD)v774 - v358, 1)
                                                                              - __ROR4__((_DWORD)v774, 6)) ^ v378;
                                                                        LODWORD(v774) = (__ROL4__(v379, 14)
                                                                                       + HIWORD(v839)
                                                                                       * __ROL4__(v379 - 1419157410, 3)) ^ (unsigned int)v774;
                                                                        v380 = (v359
                                                                              * __ROL4__((_DWORD)v774 - 1419157410, 15)
                                                                              - __ROR4__((_DWORD)v774, 14)) ^ v379;
                                                                        LODWORD(v774) = (v380 >> 3) ^ (WORD1(v839) * (uAugend[0] ^ v380)) ^ (unsigned int)v774;
                                                                        v381 = v355 ^ __ROL4__((_DWORD)v774, 2) ^ (uAugend[0] * __ROL4__((unsigned int)v774 ^ v358, 4));
                                                                        v355 = v365;
                                                                        v382 = v381 ^ v380;
                                                                        v383 = (int)v774;
                                                                        *(v354 - 4) = v382;
                                                                        v384 = v360 ^ v383;
                                                                        *v354 = v384;
                                                                        v360 = v367;
                                                                        v385 = __ROR4__(v382, 8);
                                                                        *(v354 - 5) = v385;
                                                                        v354 += 8;
                                                                        v386 = __ROR4__(v384, 8);
                                                                        *(v354 - 9) = v386;
                                                                        v387 = __ROR4__(v385, 8);
                                                                        *(v354 - 14) = v387;
                                                                        v388 = __ROR4__(v386, 8);
                                                                        *(v354 - 10) = v388;
                                                                        v389 = __ROR4__(v387, 8);
                                                                        v390 = __ROR4__(v388, 8);
                                                                        *(v354 - 15) = v389;
                                                                        *(v354 - 11) = v390;
                                                                        v353 = __ROR4__(v390, 8);
                                                                        v346 = __ROR4__(v389, 8);
                                                                        --v357;
                                                                      }
                                                                      while ( v357 );
                                                                      LOBYTE(v337) = v783;
                                                                      v5 = (void *)v789;
                                                                      v2 = v784;
                                                                      v35 = (void *)v780;
                                                                      v114 = v840;
                                                                      v339 = v793;
                                                                      v336 = (DirectUI *)v790;
                                                                    }
                                                                    for ( i = 0LL; i < v788; ++i )
                                                                    {
                                                                      LOBYTE(v337) = *((_BYTE *)v336 + i) ^ v337;
                                                                    }
                                                                    v775 = (ULONGLONG)v778;
                                                                    v789 = (ULONGLONG)v779;
                                                                    v780 = (ULONGLONG)v114;
                                                                    *(_QWORD *)v801 = v782;
                                                                    v793 = v339;
                                                                    if ( (unsigned __int8)v337 != *(_QWORD *)(v788 + v802) )
                                                                    {
                                                                      DirectUI::HFree(v336, v779);
LABEL_410:
                                                                      v839 = 0LL;
                                                                      v10 = -805306367;
LABEL_384:
                                                                      LODWORD(v774) = v10;
                                                                      goto LABEL_279;
                                                                    }
                                                                    *(_QWORD *)v795 = v336;
                                                                    uAugend[0] = 0;
                                                                    if ( (unsigned int)v788 < 4 )
                                                                    {
                                                                      v392 = STATUS_DATA_ERROR;
                                                                      v778 = (LPVOID)v775;
                                                                      v839 = v336;
                                                                      v793 = v339;
LABEL_455:
                                                                      v10 = v392 | 0x10000000;
                                                                      goto LABEL_384;
                                                                    }
                                                                    v794 = *(_DWORD *)v336;
                                                                    v392 = RtlULongLongAdd(
                                                                             (ULONGLONG)v336,
                                                                             4uLL,
                                                                             (ULONGLONG *)v795);
                                                                    v778 = (LPVOID)v775;
                                                                    v839 = v393;
                                                                    v793 = v394;
                                                                    v782 = *(LPVOID *)v801;
                                                                    v779 = (LPVOID)v789;
                                                                    if ( v392 < 0 )
                                                                    {
                                                                      goto LABEL_455;
                                                                    }
                                                                    v392 = RtlUIntAdd(0, 4u, uAugend);
                                                                    v779 = (LPVOID)v789;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v782 = v396;
                                                                    v778 = (LPVOID)v775;
                                                                    if ( v392 < 0 )
                                                                    {
                                                                      goto LABEL_455;
                                                                    }
                                                                    if ( (unsigned int)(v788 - uAugend[0]) < 4 )
                                                                    {
                                                                      v782 = v396;
                                                                      v778 = (LPVOID)v775;
LABEL_420:
                                                                      v392 = STATUS_DATA_ERROR;
                                                                      v779 = (LPVOID)v789;
                                                                      v793 = v395;
                                                                      v839 = v397;
                                                                      goto LABEL_455;
                                                                    }
                                                                    LODWORD(ullAddend) = **(_DWORD **)v795;
                                                                    v392 = RtlULongLongAdd(
                                                                             *(ULONGLONG *)v795,
                                                                             4uLL,
                                                                             (ULONGLONG *)v795);
                                                                    v839 = v398;
                                                                    v778 = (LPVOID)v775;
                                                                    v779 = (LPVOID)v789;
                                                                    v793 = v399;
                                                                    v782 = v400;
                                                                    if ( v392 < 0 )
                                                                    {
                                                                      goto LABEL_455;
                                                                    }
                                                                    v392 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                                    v779 = (LPVOID)v789;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v782 = v401;
                                                                    v778 = (LPVOID)v775;
                                                                    if ( v392 < 0 )
                                                                    {
                                                                      goto LABEL_455;
                                                                    }
                                                                    if ( (int)v788 - uAugend[0] < (unsigned int)ullAddend )
                                                                    {
                                                                      v782 = v401;
                                                                      v778 = (LPVOID)v775;
LABEL_425:
                                                                      v114 = (_DWORD *)v780;
                                                                      goto LABEL_420;
                                                                    }
                                                                    v392 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
                                                                    v114 = (_DWORD *)v780;
                                                                    v779 = (LPVOID)v789;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v782 = v402;
                                                                    v778 = (LPVOID)v775;
                                                                    if ( v392 < 0 )
                                                                    {
                                                                      goto LABEL_455;
                                                                    }
                                                                    if ( (unsigned __int64)v397 + (unsigned int)v788 < (unsigned __int64)(unsigned int)ullAddend + *(_QWORD *)v795
                                                                      || (unsigned __int64)v397
                                                                       + (unsigned int)v788
                                                                       - *(_QWORD *)v795
                                                                       - (unsigned int)ullAddend >= 8 )
                                                                    {
                                                                      v782 = *(LPVOID *)v801;
                                                                      v778 = (LPVOID)v775;
                                                                      goto LABEL_425;
                                                                    }
                                                                    v114 = (_DWORD *)v780;
                                                                    v392 = 0;
                                                                    v782 = *(LPVOID *)v801;
                                                                    v779 = (LPVOID)v789;
                                                                    v774 = 0LL;
                                                                    puResult = 0;
                                                                    v839 = v397;
                                                                    v793 = v395;
                                                                    v778 = (LPVOID)v775;
                                                                    v840 = (LPVOID)v780;
                                                                    if ( *(_QWORD *)v795 )
                                                                    {
                                                                      v788 = *(_QWORD *)v795;
                                                                      v392 = RtlULongLongAdd(
                                                                               *(ULONGLONG *)v795,
                                                                               (unsigned int)ullAddend,
                                                                               (ULONGLONG *)uAugend);
                                                                      v840 = (LPVOID)v780;
                                                                      v779 = (LPVOID)v789;
                                                                      v839 = v404;
                                                                      v793 = v403;
                                                                      v782 = *(LPVOID *)v801;
                                                                      v778 = (LPVOID)v775;
                                                                      if ( v392 < 0 )
                                                                      {
LABEL_454:
                                                                        v114 = v840;
                                                                        goto LABEL_455;
                                                                      }
                                                                      v114 = (_DWORD *)v780;
                                                                      v779 = (LPVOID)v789;
                                                                      v839 = v404;
                                                                      v793 = v403;
                                                                      v782 = *(LPVOID *)v801;
                                                                      v778 = (LPVOID)v775;
                                                                      v840 = (LPVOID)v780;
                                                                      if ( v788 < *(_QWORD *)uAugend )
                                                                      {
                                                                        v782 = *(LPVOID *)v801;
                                                                        v405 = v403;
                                                                        v839 = v404;
                                                                        v406 = v775;
                                                                        v407 = *(_QWORD *)v801;
                                                                        v793 = v405;
                                                                        v408 = v789;
                                                                        v779 = (LPVOID)v789;
                                                                        v409 = v788;
                                                                        v778 = (LPVOID)v775;
                                                                        v840 = (LPVOID)v780;
                                                                        while ( 1 )
                                                                        {
                                                                          v775 = (ULONGLONG)v405;
                                                                          v802 = v408;
                                                                          v784 = (void *)v406;
                                                                          dwBytes = (ULONGLONG)v839;
                                                                          v780 = v407;
                                                                          v392 = RtlULongLongAdd(v409, 4uLL, &v790);
                                                                          if ( v392 < 0 )
                                                                          {
                                                                            goto LABEL_454;
                                                                          }
                                                                          if ( v790 > *(_QWORD *)uAugend )
                                                                          {
                                                                            goto LABEL_441;
                                                                          }
                                                                          v392 = RtlUIntAdd(4u, *v410, uAddend);
                                                                          if ( v392 < 0 )
                                                                          {
                                                                            goto LABEL_455;
                                                                          }
                                                                          v392 = RtlULongLongAdd(
                                                                                   v788,
                                                                                   uAddend[0],
                                                                                   &v805);
                                                                          v793 = v411;
                                                                          v782 = v412;
                                                                          v778 = v413;
                                                                          v839 = (LPVOID)dwBytes;
                                                                          v840 = v114;
                                                                          v779 = (LPVOID)v802;
                                                                          if ( v392 < 0 )
                                                                          {
                                                                            goto LABEL_454;
                                                                          }
                                                                          v409 = v805;
                                                                          v414 = *(_QWORD *)uAugend;
                                                                          v788 = v805;
                                                                          v779 = (LPVOID)v802;
                                                                          v839 = (LPVOID)dwBytes;
                                                                          if ( v805 > *(_QWORD *)uAugend )
                                                                          {
                                                                            v392 = STATUS_INVALID_PARAMETER;
                                                                            v782 = (LPVOID)v780;
                                                                            v778 = v784;
                                                                            v793 = (LPVOID)v775;
                                                                            goto LABEL_455;
                                                                          }
                                                                          ++puResult;
                                                                          v408 = v802;
                                                                          v405 = (void *)v775;
                                                                          v407 = v780;
                                                                          v406 = (ULONGLONG)v784;
                                                                          v793 = (LPVOID)v775;
                                                                          v782 = (LPVOID)v780;
                                                                          v778 = v784;
                                                                          v840 = v114;
                                                                          if ( v805 >= *(_QWORD *)uAugend )
                                                                          {
                                                                            v839 = (LPVOID)dwBytes;
                                                                            v793 = (LPVOID)v775;
                                                                            v782 = (LPVOID)v780;
                                                                            v778 = v784;
                                                                            v840 = v114;
                                                                            v779 = (LPVOID)v802;
                                                                            goto LABEL_443;
                                                                          }
                                                                        }
                                                                      }
                                                                      v409 = v788;
                                                                      v414 = *(_QWORD *)uAugend;
LABEL_443:
                                                                      if ( v409 != v414 )
                                                                      {
LABEL_441:
                                                                        v392 = STATUS_INVALID_PARAMETER;
                                                                        goto LABEL_455;
                                                                      }
                                                                    }
                                                                    v415 = ullAddend;
                                                                    if ( (_DWORD)ullAddend )
                                                                    {
                                                                      v416 = GetProcessHeap();
                                                                      v392 = 0;
                                                                      v774 = HeapAlloc(
                                                                               v416,
                                                                               8u,
                                                                               (unsigned int)ullAddend);
                                                                      v417 = v774;
                                                                      if ( !v774 )
                                                                      {
                                                                        v392 = STATUS_NO_MEMORY;
                                                                        goto LABEL_455;
                                                                      }
                                                                      v415 = ullAddend;
                                                                    }
                                                                    else
                                                                    {
                                                                      v417 = v774;
                                                                    }
                                                                    if ( *(_QWORD *)v795 )
                                                                    {
                                                                      memcpy_0(v417, *(const void **)v795, v415);
                                                                    }
                                                                    lpMem[1] = v774;
                                                                    LODWORD(lpMem[0]) = puResult;
                                                                    v114 = v840;
                                                                    if ( v794 != puResult )
                                                                    {
                                                                      v392 = STATUS_DATA_ERROR;
                                                                    }
                                                                    goto LABEL_455;
                                                                  }
LABEL_457:
                                                                  v10 = -805306219;
                                                                  v778 = v300;
                                                                  goto LABEL_316;
                                                                }
LABEL_332:
                                                                v10 = -805306306;
                                                                goto LABEL_384;
                                                              }
                                                            }
                                                          }
                                                          v10 = -805306219;
                                                          goto LABEL_384;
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
LABEL_279:
                                  if ( v114 )
                                  {
LABEL_280:
                                    v269 = GetProcessHeap();
                                    HeapFree(v269, 0, v114);
                                  }
                                  v270 = v778;
                                  if ( v778 )
                                  {
                                    pcchLength = *((_QWORD *)v778 + 1);
                                    if ( pcchLength )
                                    {
                                      v271 = GetProcessHeap();
                                      HeapFree(v271, 0, (LPVOID)pcchLength);
                                      v270[1] = 0LL;
                                    }
                                    pcchLength = v270[3];
                                    if ( pcchLength )
                                    {
                                      v272 = GetProcessHeap();
                                      HeapFree(v272, 0, (LPVOID)pcchLength);
                                      v270[3] = 0LL;
                                    }
                                    pcchLength = v270[5];
                                    if ( pcchLength )
                                    {
                                      v273 = GetProcessHeap();
                                      HeapFree(v273, 0, (LPVOID)pcchLength);
                                      v270[5] = 0LL;
                                    }
                                    v274 = GetProcessHeap();
                                    HeapFree(v274, 0, v270);
                                  }
                                  v275 = v779;
                                  if ( v779 )
                                  {
                                    v276 = GetProcessHeap();
                                    HeapFree(v276, 0, v275);
                                  }
                                  v277 = v782;
                                  if ( v782 )
                                  {
                                    v278 = GetProcessHeap();
                                    HeapFree(v278, 0, v277);
                                  }
                                  v279 = v793;
                                  if ( v793 )
                                  {
                                    pcchLength = *((_QWORD *)v793 + 1);
                                    if ( pcchLength )
                                    {
                                      v280 = GetProcessHeap();
                                      HeapFree(v280, 0, (LPVOID)pcchLength);
                                      v279[1] = 0LL;
                                    }
                                    pcchLength = v279[3];
                                    if ( pcchLength )
                                    {
                                      v281 = GetProcessHeap();
                                      HeapFree(v281, 0, (LPVOID)pcchLength);
                                      v279[3] = 0LL;
                                    }
                                    pcchLength = v279[5];
                                    if ( pcchLength )
                                    {
                                      v282 = GetProcessHeap();
                                      HeapFree(v282, 0, (LPVOID)pcchLength);
                                      v279[5] = 0LL;
                                    }
                                    v283 = GetProcessHeap();
                                    HeapFree(v283, 0, v279);
                                  }
                                  v284 = v839;
                                  if ( v839 )
                                  {
                                    v285 = GetProcessHeap();
                                    HeapFree(v285, 0, v284);
                                  }
                                  if ( v10 >= 0 )
                                  {
                                    if ( !LODWORD(lpMem[0]) )
                                    {
LABEL_305:
                                      v10 = -1073425151;
LABEL_32:
                                      LODWORD(v774) = v10;
                                      goto LABEL_33;
                                    }
                                    if ( !lpMem[1] )
                                    {
                                      goto LABEL_31;
                                    }
                                    pcchLength = (size_t)lpMem[1];
                                    LODWORD(v774) = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                                    v10 = (int)v774;
                                    if ( (int)v774 < 0 )
                                    {
                                      goto LABEL_33;
                                    }
                                    v420 = (signed int *)pcchLength;
                                    if ( !v418 )
                                    {
                                      v420 = 0LL;
                                    }
                                    if ( v418 != (_DWORD)v419 )
                                    {
                                      goto LABEL_74;
                                    }
                                    v10 = *v420;
                                    LODWORD(v774) = v10;
                                    if ( v10 == -805306333 )
                                    {
                                      puResult = -2147024774;
                                    }
                                    else
                                    {
                                      puResult = v10;
                                      if ( v10 != -2147024774 )
                                      {
                                        puResult = v10;
                                        if ( v10 < 0 )
                                        {
                                          goto LABEL_33;
                                        }
                                      }
                                    }
                                    if ( LODWORD(lpMem[0]) != 6 )
                                    {
                                      goto LABEL_305;
                                    }
                                    if ( !lpMem[1] )
                                    {
                                      goto LABEL_31;
                                    }
                                    v421 = lpMem[1];
                                    v775 = (ULONGLONG)lpMem[1];
                                    do
                                    {
                                      v10 = RtlULongLongAdd((ULONGLONG)v421, v419, &v775);
                                      LODWORD(v774) = v10;
                                      if ( v10 < 0 )
                                      {
                                        goto LABEL_155;
                                      }
                                      LODWORD(v774) = RtlULongLongAdd(v775, v422, &v775);
                                      v10 = (int)v774;
                                      if ( (int)v774 < 0 )
                                      {
                                        goto LABEL_33;
                                      }
                                      v421 = (LPVOID)v775;
                                    }
                                    while ( v423 == -1 );
                                    LODWORD(v774) = RtlULongLongAdd(v775, v419, &v775);
                                    v10 = (int)v774;
                                    if ( (int)v774 >= 0 )
                                    {
                                      v426 = (size_t *)v775;
                                      if ( !v424 )
                                      {
                                        v426 = 0LL;
                                      }
                                      if ( v424 != 8 )
                                      {
                                        goto LABEL_74;
                                      }
                                      pcchLength = *v426;
                                      if ( !lpMem[1] )
                                      {
                                        goto LABEL_31;
                                      }
                                      v427 = lpMem[1];
                                      v775 = (ULONGLONG)lpMem[1];
                                      do
                                      {
                                        v10 = RtlULongLongAdd((ULONGLONG)v427, v425, &v775);
                                        LODWORD(v774) = v10;
                                        if ( v10 < 0 )
                                        {
                                          goto LABEL_155;
                                        }
                                        LODWORD(v774) = RtlULongLongAdd(v775, v428, &v775);
                                        v10 = (int)v774;
                                        if ( (int)v774 < 0 )
                                        {
                                          goto LABEL_33;
                                        }
                                        v427 = (LPVOID)v775;
                                      }
                                      while ( (unsigned int)(v429 + 1) < 2 );
                                      LODWORD(v774) = RtlULongLongAdd(v775, v425, &v775);
                                      v10 = (int)v774;
                                      if ( (int)v774 < 0 )
                                      {
                                        goto LABEL_33;
                                      }
                                      v432 = (UINT *)v775;
                                      if ( !v430 )
                                      {
                                        v432 = 0LL;
                                      }
                                      if ( v430 != (_DWORD)v431 )
                                      {
                                        goto LABEL_74;
                                      }
                                      v794 = *v432;
                                      if ( !lpMem[1] )
                                      {
                                        goto LABEL_31;
                                      }
                                      v433 = lpMem[1];
                                      v775 = (ULONGLONG)lpMem[1];
                                      do
                                      {
                                        v10 = RtlULongLongAdd((ULONGLONG)v433, v431, &v775);
                                        LODWORD(v774) = v10;
                                        if ( v10 < 0 )
                                        {
                                          goto LABEL_155;
                                        }
                                        LODWORD(v774) = RtlULongLongAdd(v775, v434, &v775);
                                        v10 = (int)v774;
                                        if ( (int)v774 < 0 )
                                        {
                                          goto LABEL_33;
                                        }
                                        v433 = (LPVOID)v775;
                                      }
                                      while ( (unsigned int)(v435 + 1) < 3 );
                                      LODWORD(ullAddend) = *(_DWORD *)v775;
                                      LODWORD(v774) = RtlULongLongAdd(v775, v431, &v775);
                                      v10 = (int)v774;
                                      if ( (int)v774 < 0 )
                                      {
                                        goto LABEL_33;
                                      }
                                      v438 = v775;
                                      if ( !v436 )
                                      {
                                        v438 = 0LL;
                                      }
                                      v790 = v438;
                                      if ( lpMem[1] )
                                      {
                                        v439 = lpMem[1];
                                        v775 = (ULONGLONG)lpMem[1];
                                        do
                                        {
                                          v10 = RtlULongLongAdd((ULONGLONG)v439, v437, &v775);
                                          LODWORD(v774) = v10;
                                          if ( v10 < 0 )
                                          {
                                            goto LABEL_155;
                                          }
                                          LODWORD(v774) = RtlULongLongAdd(v775, v440, &v775);
                                          v10 = (int)v774;
                                          if ( (int)v774 < 0 )
                                          {
                                            goto LABEL_33;
                                          }
                                          v439 = (LPVOID)v775;
                                        }
                                        while ( v441 + 1 < (unsigned int)v437 );
                                        LODWORD(v774) = RtlULongLongAdd(v775, v437, &v775);
                                        v10 = (int)v774;
                                        if ( (int)v774 < 0 )
                                        {
                                          goto LABEL_33;
                                        }
                                        v444 = (UINT *)v775;
                                        if ( !v442 )
                                        {
                                          v444 = 0LL;
                                        }
                                        if ( v442 == v443 )
                                        {
                                          v795[0] = *v444;
                                          if ( !lpMem[1] )
                                          {
                                            goto LABEL_31;
                                          }
                                          v445 = (UINT *)lpMem[1];
                                          v775 = (ULONGLONG)lpMem[1];
                                          do
                                          {
                                            uAddend[0] = *v445;
                                            v10 = RtlULongLongAdd((ULONGLONG)v445, 4uLL, &v775);
                                            LODWORD(v774) = v10;
                                            if ( v10 < 0 )
                                            {
                                              goto LABEL_155;
                                            }
                                            v10 = RtlULongLongAdd(v775, uAddend[0], &v775);
                                            LODWORD(v774) = v10;
                                            if ( v10 < 0 )
                                            {
                                              goto LABEL_155;
                                            }
                                            v445 = (UINT *)v775;
                                          }
                                          while ( (unsigned int)(v446 + 1) < 5 );
                                          v447 = RtlULongLongAdd(v775, 4uLL, &v775);
                                          v84 = 0;
                                          LODWORD(v774) = v447;
                                          v10 = v447;
                                          if ( v447 >= 0 )
                                          {
                                            v449 = (unsigned int *)v775;
                                            if ( !v448 )
                                            {
                                              v449 = 0LL;
                                            }
                                            if ( v448 == 4 )
                                            {
                                              if ( v799 != pcchLength )
                                              {
                                                goto LABEL_305;
                                              }
                                              v84 = *v449;
                                              v776 = *v449;
                                              v818 = v794;
                                              if ( v795[0] <= 4 && (unsigned int)ullAddend <= 4 )
                                              {
                                                memcpy_0(v35, (const void *)v790, (unsigned int)ullAddend);
                                                v8 = v776;
                                                if ( puResult )
                                                {
                                                  v10 = puResult;
                                                  LODWORD(v774) = puResult;
                                                }
                                                goto LABEL_34;
                                              }
                                              v10 = -2147024774;
                                            }
                                            else
                                            {
                                              v10 = -1073741789;
                                            }
                                            LODWORD(v774) = v10;
                                            goto LABEL_520;
                                          }
                                          LODWORD(v774) = v447;
LABEL_520:
                                          v8 = v84;
LABEL_34:
                                          *(_QWORD *)v796 = 0LL;
                                          v40 = (void *)ullAugend;
                                          if ( ullAugend )
                                          {
                                            v41 = GetProcessHeap();
                                            HeapFree(v41, 0, v40);
                                            ullAugend = 0LL;
                                          }
                                          lpMem[0] = 0LL;
                                          v42 = lpMem[1];
                                          if ( lpMem[1] )
                                          {
                                            v43 = GetProcessHeap();
                                            HeapFree(v43, 0, v42);
                                            lpMem[1] = 0LL;
                                          }
                                          if ( v5 )
                                          {
                                            v44 = GetProcessHeap();
                                            HeapFree(v44, 0, v5);
                                          }
                                          if ( v2 )
                                          {
                                            v45 = GetProcessHeap();
                                            HeapFree(v45, 0, v2);
                                          }
                                          v46 = 0LL;
                                          if ( v10 < 0 )
                                          {
                                            v4 = psz;
                                            LODWORD(v5) = 0;
                                            goto LABEL_867;
                                          }
                                          if ( !v8 )
                                          {
LABEL_865:
                                            v769 = v818;
                                            v4 = psz;
                                            LODWORD(v5) = v817;
                                            v823 = v822;
                                            v804 = 0LL;
                                            goto LABEL_868;
                                          }
                                          v807 = 0LL;
                                          v47 = 0LL;
                                          *(_OWORD *)v815 = 0LL;
                                          v48 = GetProcessHeap();
                                          v49 = HeapAlloc(v48, 8u, 0xA0uLL);
                                          if ( !v49 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v47 = v49;
                                          *v49 = xmmword_180824B30[0];
                                          v49[1] = xmmword_180824B30[1];
                                          v49[2] = xmmword_180824B30[2];
                                          v49[3] = xmmword_180824B30[3];
                                          v49[4] = xmmword_180824B30[4];
                                          v49[5] = xmmword_180824B30[5];
                                          v49[6] = xmmword_180824B30[6];
                                          v49[7] = xmmword_180824B30[7];
                                          v49[8] = xmmword_180824B30[8];
                                          v49[9] = xmmword_180824B30[9];
                                          v50 = GetProcessHeap();
                                          v51 = HeapAlloc(v50, 8u, 8uLL);
                                          v52 = v51;
                                          if ( !v51 )
                                          {
                                            goto LABEL_857;
                                          }
                                          *v51 = qword_180824B20;
                                          v790 = __rdtsc();
                                          uAugend[0] = 0;
                                          v46 = v52;
                                          if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          if ( RtlUIntAdd(0, uAddend[0], uAugend) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          if ( RtlUIntAdd(4u, 0xA0u, uAddend) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v53 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                                          if ( (v54 | v53) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v55 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                                          if ( (v56 | v55) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v57 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                                          if ( (v58 | v57) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v806[1] = uAugend[0];
                                          v59 = uAugend[0];
                                          v60 = GetProcessHeap();
                                          v61 = HeapAlloc(v60, 8u, v59);
                                          if ( !v61 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v807 = (ULONGLONG)v61;
                                          v806[0] = 0;
                                          v784 = v52;
                                          uAddend[0] = 8;
                                          Src = v61;
                                          v780 = (ULONGLONG)v47;
                                          if ( RtlULongLongAdd((ULONGLONG)v61, 4uLL, &v800) < 0
                                            || v63 + 2 > (_DWORD *)((char *)v63 + v806[1]) )
                                          {
                                            goto LABEL_857;
                                          }
                                          v64 = (_DWORD *)v800;
                                          *v63 = 4;
                                          *v64 = 4;
                                          v65 = ++v806[0];
                                          if ( v807 )
                                          {
                                            v450 = (UINT *)v807;
                                            Size = v807;
                                            puResult = 0;
                                            if ( v65 )
                                            {
                                              while ( RtlUIntAdd(4u, *v450, uAddend) >= 0
                                                   && RtlULongLongAdd(v451, uAddend[0], &Size) >= 0 )
                                              {
                                                v450 = (UINT *)Size;
                                                ++puResult;
                                                v784 = v52;
                                                v780 = (ULONGLONG)v47;
                                                if ( puResult >= v452 )
                                                {
                                                  goto LABEL_532;
                                                }
                                              }
                                              goto LABEL_857;
                                            }
LABEL_532:
                                            if ( RtlULongLongAdd((ULONGLONG)v450, 4uLL, &v800) < 0
                                              || (unsigned __int64)v453 + v454 + 4 > v807 + v806[1] )
                                            {
                                              goto LABEL_857;
                                            }
                                            *v453 = v454;
                                            memcpy_0((void *)v800, v47, v454);
                                            v67 = v806[0] + 1;
                                            v66 = 0LL;
                                          }
                                          else
                                          {
                                            if ( RtlUIntAdd(4u, v62, uAddend) < 0
                                              || RtlUIntAdd(v806[1], uAddend[0], &v806[1]) < 0 )
                                            {
                                              goto LABEL_857;
                                            }
                                            v67 = v806[0] + 1;
                                          }
                                          v806[0] = v67;
                                          if ( !v52 )
                                          {
                                            goto LABEL_857;
                                          }
                                          if ( v807 == v66 )
                                          {
                                            if ( RtlUIntAdd(4u, 8u, uAddend) < 0
                                              || RtlUIntAdd(v806[1], uAddend[0], &v806[1]) < 0 )
                                            {
                                              goto LABEL_857;
                                            }
                                          }
                                          else
                                          {
                                            v455 = (UINT *)v807;
                                            Size = v807;
                                            puResult = v66;
                                            if ( v67 )
                                            {
                                              while ( RtlUIntAdd(4u, *v455, uAddend) >= 0
                                                   && RtlULongLongAdd(v456, uAddend[0], &Size) >= 0 )
                                              {
                                                v455 = (UINT *)Size;
                                                ++puResult;
                                                v784 = v52;
                                                v780 = (ULONGLONG)v47;
                                                if ( puResult >= v457 )
                                                {
                                                  goto LABEL_544;
                                                }
                                              }
                                              goto LABEL_857;
                                            }
LABEL_544:
                                            if ( RtlULongLongAdd((ULONGLONG)v455, 4uLL, &v800) < 0
                                              || (unsigned __int64)(v458 + 3) > v807 + v806[1] )
                                            {
                                              goto LABEL_857;
                                            }
                                            *v458 = 8;
                                            memcpy_0((void *)v800, v52, 8uLL);
                                          }
                                          v459 = ++v806[0];
                                          if ( v807 )
                                          {
                                            v460 = (UINT *)v807;
                                            Size = v807;
                                            puResult = 0;
                                            if ( v459 )
                                            {
                                              while ( RtlUIntAdd(4u, *v460, uAddend) >= 0
                                                   && RtlULongLongAdd(v461, uAddend[0], &Size) >= 0 )
                                              {
                                                v460 = (UINT *)Size;
                                                ++puResult;
                                                v784 = v52;
                                                v780 = (ULONGLONG)v47;
                                                if ( puResult >= v462 )
                                                {
                                                  goto LABEL_555;
                                                }
                                              }
                                              goto LABEL_857;
                                            }
LABEL_555:
                                            if ( RtlULongLongAdd((ULONGLONG)v460, 4uLL, &v800) < 0
                                              || (unsigned __int64)(v463 + 3) > v807 + v806[1] )
                                            {
                                              goto LABEL_857;
                                            }
                                            v464 = (_QWORD *)v800;
                                            v465 = v790;
                                            *v463 = 8;
                                            *v464 = v465;
                                          }
                                          else if ( RtlUIntAdd(4u, 8u, uAddend) < 0
                                                 || RtlUIntAdd(v806[1], uAddend[0], &v806[1]) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          ++v806[0];
                                          if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          puResult = uAddend[0];
                                          if ( RtlUIntAdd(v466, v466 + 4, uAddend) < 0
                                            || RtlUIntAdd(v467, uAddend[0], &puResult) < 0 )
                                          {
                                            goto LABEL_857;
                                          }
                                          v794 = puResult;
                                          v468 = 0LL;
                                          v838 = 0LL;
                                          v801[0] = 0;
                                          v778 = 0LL;
                                          v779 = 0LL;
                                          v795[0] = 0;
                                          v782 = 0LL;
                                          LODWORD(ullAddend) = 0;
                                          v793 = 0LL;
                                          v839 = 0LL;
                                          v802 = __rdtsc();
                                          v810 = 8;
                                          v469 = RtlUIntAdd(8u, v806[1], &v810);
                                          if ( v469 >= 0 )
                                          {
                                            v471 = (v810 + 7) & 0xFFFFFFF8;
                                            if ( v471 < v810 )
                                            {
                                              goto LABEL_857;
                                            }
                                            v810 = (v810 + 7) & 0xFFFFFFF8;
                                            v472 = v471;
                                            v473 = GetProcessHeap();
                                            v474 = HeapAlloc(v473, 8u, v472);
                                            v805 = (ULONGLONG)v474;
                                            if ( !v474 )
                                            {
                                              goto LABEL_857;
                                            }
                                            dwBytes = (ULONGLONG)v474;
                                            *v474 = v806[0];
                                            v475 = RtlULongLongAdd((ULONGLONG)v474, 4uLL, &dwBytes);
                                            v790 = v476;
                                            v469 = v475;
                                            v784 = v46;
                                            v780 = (ULONGLONG)v47;
                                            if ( v475 < 0
                                              || (v477 = dwBytes,
                                                  *(_DWORD *)dwBytes = v806[1],
                                                  v478 = RtlULongLongAdd(v477, 4uLL, &dwBytes),
                                                  v790 = v479,
                                                  v469 = v478,
                                                  v784 = v46,
                                                  v780 = (ULONGLONG)v47,
                                                  v478 < 0) )
                                            {
                                              v480 = GetProcessHeap();
                                              HeapFree(v480, 0, (LPVOID)v790);
                                              v470 = 0;
                                            }
                                            else
                                            {
                                              *(_QWORD *)(v810 + v479 - 8) = v802;
                                              memcpy_0((void *)dwBytes, (const void *)v807, v806[1]);
                                              v468 = (unsigned __int8 *)v805;
                                              v470 = v810;
                                              v838 = (LPVOID)v805;
                                              v801[0] = v810;
                                              v784 = v46;
                                              v780 = (ULONGLONG)v47;
                                            }
                                          }
                                          v481 = v469 | 0x10000000;
                                          if ( v481 < 0 )
                                          {
                                            goto LABEL_637;
                                          }
                                          v775 = 0LL;
                                          if ( v468 )
                                          {
                                            v482 = v470;
                                            if ( !v470
                                              || (Size = v470 + 8LL,
                                                  (v802 = (SIZE_T)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                                            {
                                              v481 = -805306367;
LABEL_638:
                                              v583 = GetProcessHeap();
                                              HeapFree(v583, 0, v468);
LABEL_639:
                                              v584 = v778;
                                              if ( v778 )
                                              {
                                                v585 = (void *)*((_QWORD *)v778 + 1);
                                                if ( v585 )
                                                {
                                                  v586 = GetProcessHeap();
                                                  HeapFree(v586, 0, v585);
                                                  v584[1] = 0LL;
                                                }
                                                v587 = (void *)v584[3];
                                                if ( v587 )
                                                {
                                                  v588 = GetProcessHeap();
                                                  HeapFree(v588, 0, v587);
                                                  v584[3] = 0LL;
                                                }
                                                v589 = (void *)v584[5];
                                                if ( v589 )
                                                {
                                                  v590 = GetProcessHeap();
                                                  HeapFree(v590, 0, v589);
                                                  v584[5] = 0LL;
                                                }
                                                v591 = GetProcessHeap();
                                                HeapFree(v591, 0, v584);
                                              }
                                              v592 = v779;
                                              if ( v779 )
                                              {
                                                v593 = GetProcessHeap();
                                                HeapFree(v593, 0, v592);
                                              }
                                              v594 = v782;
                                              if ( v782 )
                                              {
                                                v595 = GetProcessHeap();
                                                HeapFree(v595, 0, v594);
                                              }
                                              v596 = v793;
                                              if ( v793 )
                                              {
                                                v597 = (void *)*((_QWORD *)v793 + 1);
                                                if ( v597 )
                                                {
                                                  v598 = GetProcessHeap();
                                                  HeapFree(v598, 0, v597);
                                                  v596[1] = 0LL;
                                                }
                                                v599 = (void *)v596[3];
                                                if ( v599 )
                                                {
                                                  v600 = GetProcessHeap();
                                                  HeapFree(v600, 0, v599);
                                                  v596[3] = 0LL;
                                                }
                                                v601 = (void *)v596[5];
                                                if ( v601 )
                                                {
                                                  v602 = GetProcessHeap();
                                                  HeapFree(v602, 0, v601);
                                                  v596[5] = 0LL;
                                                }
                                                v603 = GetProcessHeap();
                                                HeapFree(v603, 0, v596);
                                              }
                                              v604 = v839;
                                              if ( v839 )
                                              {
                                                v605 = GetProcessHeap();
                                                HeapFree(v605, 0, v604);
                                              }
                                              if ( v481 >= 0 )
                                              {
                                                if ( LODWORD(v815[0]) )
                                                {
                                                  v606 = (_DWORD *)v815[1];
                                                  if ( v815[1] )
                                                  {
                                                    v799 = v815[1];
                                                    if ( RtlULongLongAdd(v815[1], 4uLL, &v799) >= 0 )
                                                    {
                                                      v609 = (int *)v799;
                                                      if ( !*v606 )
                                                      {
                                                        v609 = 0LL;
                                                      }
                                                      v47 = v608;
                                                      if ( *v606 == 4 && *v609 >= 0 )
                                                      {
                                                        if ( v606 && LODWORD(v815[0]) > v607 )
                                                        {
                                                          v759 = v815[1];
                                                          v760 = 0;
                                                          v775 = v815[1];
                                                          v47 = v608;
                                                          while ( RtlULongLongAdd(v759, 4uLL, &v775) >= 0
                                                               && RtlULongLongAdd(v775, v761, &v775) >= 0 )
                                                          {
                                                            v759 = v775;
                                                            v760 += v762;
                                                            if ( v760 >= v762 )
                                                            {
                                                              RtlULongLongAdd(v775, 4uLL, &v775);
                                                              goto LABEL_857;
                                                            }
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v47 = v608;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_857;
                                            }
                                            v483 = 0;
                                            v783 = 0;
                                            v484 = 0LL;
                                            if ( v482 )
                                            {
                                              do
                                              {
                                                v483 ^= v468[v484++];
                                              }
                                              while ( v484 < v482 );
                                              v783 = v483;
                                            }
                                            v485 = v802;
                                            dwBytes = v802;
                                            v840 = (LPVOID)0xC81ECB17B1B54A58LL;
                                            uAugend[0] = 0;
                                            v486 = -1;
                                            v487 = v468;
                                            puResult = 0;
                                            v488 = 0;
                                            v489 = v801[0] & 7;
                                            if ( (v801[0] & 7) == 0 )
                                            {
                                              goto LABEL_591;
                                            }
                                            v490 = 0;
                                            v491 = 0;
                                            v776 = 0;
                                            v492 = 56;
                                            do
                                            {
                                              v493 = *v487++;
                                              if ( v490 >= 4 )
                                              {
                                                v491 |= v493 << v492;
                                              }
                                              else
                                              {
                                                v488 |= v493 << (v492 - 32);
                                              }
                                              v492 -= 8;
                                              v490 = v776 + 1;
                                              puResult = v491;
                                              uAugend[0] = v488;
                                              v776 = v490;
                                            }
                                            while ( (int)v490 < v489 );
                                            v494 = (_BYTE *)dwBytes;
                                            v488 ^= 0xB17A307A;
                                            v495 = v491 ^ 0x42F6B18D;
                                            pcchLength = (size_t)v487;
                                            v784 = v46;
                                            v496 = 0;
                                            v780 = (ULONGLONG)v47;
                                            v497 = v488;
                                            v838 = v468;
                                            v498 = v495;
                                            do
                                            {
                                              v799 = (ULONGLONG)(v494 + 1);
                                              if ( v496 >= 4 )
                                              {
                                                v498 = __ROL4__(v498, 8);
                                                v499 = v498;
                                              }
                                              else
                                              {
                                                v497 = __ROL4__(v497, 8);
                                                v499 = v497;
                                              }
                                              *v494 = v499;
                                              ++v496;
                                              v494 = (_BYTE *)v799;
                                            }
                                            while ( v496 < v489 );
                                            v487 = (unsigned __int8 *)pcchLength;
                                            v485 = v799;
                                            dwBytes = v799;
                                            v483 = v783;
                                            if ( (unsigned int)v489 <= 4 )
                                            {
                                              v486 = 0;
                                              if ( (unsigned int)v489 >= 4 )
                                              {
LABEL_591:
                                                v799 = (unsigned __int64)v801[0] >> 3;
                                                if ( v799 )
                                                {
                                                  v500 = (_BYTE *)(v485 + 7);
                                                  v501 = v799;
                                                  v502 = v487 + 2;
                                                  v503 = uAugend[0];
                                                  v504 = WORD2(v840);
                                                  uAddend[0] = WORD1(v840);
                                                  v505 = puResult;
                                                  do
                                                  {
                                                    v506 = v502[1] | ((*v502 | ((*(v502 - 1) | (*(v502 - 2) << 8)) << 8)) << 8);
                                                    v507 = v502[5] | ((v502[4] | ((v502[3] | (v502[2] << 8)) << 8)) << 8);
                                                    v799 = (ULONGLONG)(v502 + 8);
                                                    v508 = v507 ^ v486;
                                                    v509 = v506 ^ HIDWORD(v840) ^ (v508 - 19032) ^ v488;
                                                    v510 = (__ROR4__(v509, 7)
                                                          + WORD1(v840) * __ROR4__(v509 ^ HIDWORD(v840), 15)) ^ v508;
                                                    v511 = (v504 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
                                                    v512 = (__ROL4__(v511, 5) + HIWORD(v840) * __ROL4__(v511 ^ v504, 4)) ^ v510;
                                                    v513 = (HIDWORD(v840) - (v512 ^ 0xB1B54A58)) ^ v511;
                                                    v514 = (WORD1(v840) * (v513 - 19032) - (v513 >> 6)) ^ v512;
                                                    v515 = (19032 * (v504 ^ __ROR4__(v514, 15))) ^ v513;
                                                    v516 = (v504 * (HIWORD(v840) + __ROR4__(~v515, 3))) ^ v514;
                                                    v517 = (v516 - 19032 - HIDWORD(v840)) ^ v515;
                                                    v518 = (uAddend[0] * (v517 ^ HIWORD(v840))) ^ __ROR4__(v517, 10) ^ v516;
                                                    v519 = __ROR4__(v518, 3) ^ (v504 * __ROL4__(v518 ^ 0x4A58, 6)) ^ v517;
                                                    v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v840))) ^ v518;
                                                    v521 = (v520 >> 15) ^ (19032 * __ROL4__(v520 - v504, 3)) ^ (v520 >> 1) ^ (19032 * (v520 ^ HIWORD(v840))) ^ v519;
                                                    v522 = (WORD1(v840) * (v521 - v504) - (v521 >> 13)) ^ v520;
                                                    v523 = __ROR4__(v522, 11) ^ (v504 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
                                                    v524 = (v523 + 1313519016 - HIWORD(v840)) ^ v522;
                                                    v525 = (19032 * (v524 ^ WORD1(v840)) - __ROR4__(v524, 7)) ^ v523;
                                                    v526 = (WORD1(v840) * __ROL4__(v525 ^ HIWORD(v840), 4)
                                                          - __ROR4__(v525, 16)) ^ v524;
                                                    v527 = (__ROR4__(v526, 4) + v504 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
                                                    v528 = __ROR4__(v527, 9) ^ (HIWORD(v840)
                                                                              * __ROR4__(v527 + 1313519016, 4)) ^ v526;
                                                    v529 = (19032 * __ROL4__(v528 ^ HIDWORD(v840), 8) - __ROL4__(v528, 2)) ^ v527;
                                                    v530 = (WORD1(v840) * __ROR4__(HIDWORD(v840) - v529, 11)
                                                          - __ROR4__(v529, 12)) ^ v528;
                                                    v531 = (v530 >> 8) ^ (v504 * (WORD1(v840) ^ v530)) ^ v529;
                                                    v502 += 8;
                                                    v532 = v531 ^ 0xB1B54A58;
                                                    v533 = v503 ^ v531;
                                                    v534 = HIDWORD(v840) ^ v532;
                                                    v503 = v506;
                                                    *(v500 - 4) = v533;
                                                    v535 = v505 ^ v534 ^ v530;
                                                    v536 = __ROR4__(v533, 8);
                                                    *v500 = v535;
                                                    v505 = v507;
                                                    *(v500 - 5) = v536;
                                                    v500 += 8;
                                                    v537 = __ROR4__(v535, 8);
                                                    *(v500 - 9) = v537;
                                                    v538 = __ROR4__(v536, 8);
                                                    *(v500 - 14) = v538;
                                                    v539 = __ROR4__(v537, 8);
                                                    *(v500 - 10) = v539;
                                                    v540 = __ROR4__(v538, 8);
                                                    v541 = __ROR4__(v539, 8);
                                                    *(v500 - 15) = v540;
                                                    *(v500 - 11) = v541;
                                                    v486 = __ROR4__(v541, 8);
                                                    v488 = __ROR4__(v540, 8);
                                                    --v501;
                                                  }
                                                  while ( v501 );
                                                  v483 = v783;
                                                  v10 = (int)v774;
                                                  v47 = (void *)v780;
                                                  v46 = v784;
                                                  v468 = (unsigned __int8 *)v838;
                                                }
                                                v542 = (const void *)v802;
                                                *(_QWORD *)(v802 + v801[0]) = v483;
                                                v837 = 160LL;
                                                v543 = GetProcessHeap();
                                                v544 = (unsigned int *)HeapAlloc(v543, 8u, 0x30uLL);
                                                if ( v544 )
                                                {
                                                  *v544 = Size;
                                                  v546 = GetProcessHeap();
                                                  v547 = HeapAlloc(v546, 8u, (unsigned int)Size);
                                                  if ( !v547 )
                                                  {
                                                    goto LABEL_600;
                                                  }
                                                  *((_QWORD *)v544 + 1) = v547;
                                                  memcpy_0(v547, v542, (unsigned int)Size);
                                                  v544[4] = 160;
                                                  v548 = GetProcessHeap();
                                                  v549 = HeapAlloc(v548, 8u, 0xA0uLL);
                                                  if ( !v549 )
                                                  {
                                                    goto LABEL_600;
                                                  }
                                                  *((_QWORD *)v544 + 3) = v549;
                                                  *v549 = xmmword_180824A80[0];
                                                  v549[1] = xmmword_180824A80[1];
                                                  v549[2] = xmmword_180824A80[2];
                                                  v549[3] = xmmword_180824A80[3];
                                                  v549[4] = xmmword_180824A80[4];
                                                  v549[5] = xmmword_180824A80[5];
                                                  v549[6] = xmmword_180824A80[6];
                                                  v549[7] = xmmword_180824A80[7];
                                                  v549[8] = xmmword_180824A80[8];
                                                  v549[9] = xmmword_180824A80[9];
                                                  v544[8] = 8;
                                                  v550 = GetProcessHeap();
                                                  v551 = HeapAlloc(v550, 8u, 8uLL);
                                                  v545 = 0;
                                                  if ( v551 )
                                                  {
                                                    *((_QWORD *)v544 + 5) = v551;
                                                    *v551 = qword_180824B28;
                                                    v775 = 0LL;
                                                  }
                                                  else
                                                  {
LABEL_600:
                                                    v545 = -1073741801;
                                                    v799 = *((_QWORD *)v544 + 1);
                                                    if ( v799 )
                                                    {
                                                      v552 = GetProcessHeap();
                                                      HeapFree(v552, 0, (LPVOID)v799);
                                                      *((_QWORD *)v544 + 1) = 0LL;
                                                    }
                                                    v799 = *((_QWORD *)v544 + 3);
                                                    if ( v799 )
                                                    {
                                                      v553 = GetProcessHeap();
                                                      HeapFree(v553, 0, (LPVOID)v799);
                                                      *((_QWORD *)v544 + 3) = 0LL;
                                                    }
                                                    v799 = *((_QWORD *)v544 + 5);
                                                    if ( v799 )
                                                    {
                                                      v554 = GetProcessHeap();
                                                      HeapFree(v554, 0, (LPVOID)v799);
                                                      *((_QWORD *)v544 + 5) = 0LL;
                                                    }
                                                    v555 = GetProcessHeap();
                                                    HeapFree(v555, 0, v544);
                                                    v544 = 0LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v545 = -1073741801;
                                                  v544 = 0LL;
                                                }
                                                v778 = v544;
                                                v556 = GetProcessHeap();
                                                HeapFree(v556, 0, (LPVOID)v802);
                                                v557 = v775;
                                                if ( v775 )
                                                {
                                                  v799 = *(_QWORD *)(v775 + 8);
                                                  if ( v799 )
                                                  {
                                                    v558 = GetProcessHeap();
                                                    HeapFree(v558, 0, (LPVOID)v799);
                                                    v557 = v775;
                                                    *(_QWORD *)(v775 + 8) = 0LL;
                                                  }
                                                  v799 = *(_QWORD *)(v557 + 24);
                                                  if ( v799 )
                                                  {
                                                    v559 = GetProcessHeap();
                                                    HeapFree(v559, 0, (LPVOID)v799);
                                                    v557 = v775;
                                                    *(_QWORD *)(v775 + 24) = 0LL;
                                                  }
                                                  v799 = *(_QWORD *)(v557 + 40);
                                                  if ( v799 )
                                                  {
                                                    v560 = GetProcessHeap();
                                                    HeapFree(v560, 0, (LPVOID)v799);
                                                    *(_QWORD *)(v775 + 40) = 0LL;
                                                  }
                                                  v561 = GetProcessHeap();
                                                  HeapFree(v561, 0, (LPVOID)v775);
                                                  v778 = v544;
                                                }
                                                v481 = v545 | 0x10000000;
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v562 = *v544;
                                                dwBytes = (ULONGLONG)v544;
                                                uAugend[0] = 4;
                                                v563 = RtlUIntAdd(4u, v562, uAugend);
                                                if ( v563 >= 0 )
                                                {
                                                  v563 = RtlUIntAdd(uAugend[0], v564, uAugend);
                                                  if ( v563 >= 0 )
                                                  {
                                                    v563 = RtlUIntAdd(uAugend[0], v544[4], uAugend);
                                                    if ( v563 >= 0 )
                                                    {
                                                      v563 = RtlUIntAdd(uAugend[0], v565, uAugend);
                                                      if ( v563 >= 0 )
                                                      {
                                                        v563 = RtlUIntAdd(uAugend[0], v544[8], uAugend);
                                                        if ( v563 >= 0 )
                                                        {
                                                          puResult = uAugend[0];
                                                          v566 = uAugend[0];
                                                          v567 = GetProcessHeap();
                                                          v568 = HeapAlloc(v567, 8u, v566);
                                                          Size = (ULONGLONG)v568;
                                                          if ( !v568 )
                                                          {
LABEL_698:
                                                            v481 = -805306345;
                                                            goto LABEL_637;
                                                          }
                                                          v780 = (ULONGLONG)v568;
                                                          *v568 = *(_DWORD *)dwBytes;
                                                          v569 = RtlULongLongAdd((ULONGLONG)v568, 4uLL, &v780);
                                                          v838 = v571;
                                                          v544 = (unsigned int *)v570;
                                                          v778 = v570;
                                                          v563 = v569;
                                                          if ( v569 < 0 )
                                                          {
                                                            goto LABEL_632;
                                                          }
                                                          memcpy_0((void *)v780, v570[1], *(unsigned int *)v570);
                                                          v563 = RtlULongLongAdd(v780, *v544, &v780);
                                                          v838 = (LPVOID)Size;
                                                          v778 = v544;
                                                          if ( v563 < 0 )
                                                          {
                                                            goto LABEL_632;
                                                          }
                                                          v572 = v780;
                                                          *(_DWORD *)v780 = v544[4];
                                                          v573 = RtlULongLongAdd(v572, 4uLL, &v780);
                                                          v838 = v574;
                                                          v563 = v573;
                                                          v778 = v544;
                                                          if ( v573 < 0 )
                                                          {
                                                            goto LABEL_632;
                                                          }
                                                          memcpy_0((void *)v780, *((const void **)v544 + 3), v544[4]);
                                                          v563 = RtlULongLongAdd(v780, v544[4], &v780);
                                                          v838 = (LPVOID)Size;
                                                          v778 = v544;
                                                          if ( v563 < 0 )
                                                          {
                                                            goto LABEL_632;
                                                          }
                                                          v575 = v780;
                                                          *(_DWORD *)v780 = v544[8];
                                                          v576 = RtlULongLongAdd(v575, 4uLL, &v780);
                                                          v838 = v577;
                                                          v563 = v576;
                                                          v778 = v544;
                                                          if ( v576 < 0
                                                            || (memcpy_0(
                                                                  (void *)v780,
                                                                  *((const void **)v544 + 5),
                                                                  v544[8]),
                                                                v563 = RtlULongLongAdd(v780, v544[8], &v780),
                                                                v778 = v544,
                                                                v838 = (LPVOID)Size,
                                                                v563 < 0) )
                                                          {
LABEL_632:
                                                            v578 = GetProcessHeap();
                                                            HeapFree(v578, 0, v838);
                                                          }
                                                          else
                                                          {
                                                            v779 = (LPVOID)Size;
                                                            v795[0] = puResult;
                                                            v778 = v544;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                v481 = v563 | 0x10000000;
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v813 = 8;
                                                v579 = RtlUIntAdd(8u, v794, &v813);
                                                v481 = v579 | 0x10000000;
                                                if ( v579 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v582 = (v813 + 7) & 0xFFFFFFF8;
                                                if ( v582 < v813 )
                                                {
                                                  v481 = -1073741675;
                                                  goto LABEL_637;
                                                }
                                                v819 = (v813 + 7) & 0xFFFFFFF8;
                                                v779 = v581;
                                                v778 = v544;
                                                v481 = RtlUIntAdd(v582, v580, &v819);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v778 = v544;
                                                v779 = v610;
                                                if ( !v807 )
                                                {
                                                  goto LABEL_674;
                                                }
                                                v778 = v544;
                                                v779 = v610;
                                                if ( v806[0] <= 1 )
                                                {
                                                  goto LABEL_674;
                                                }
                                                v611 = (UINT *)v807;
                                                v775 = v807;
                                                do
                                                {
                                                  uAddend[0] = *v611;
                                                  v481 = RtlULongLongAdd((ULONGLONG)v611, 4uLL, &v775);
                                                  if ( v481 < 0 )
                                                  {
                                                    goto LABEL_637;
                                                  }
                                                  v481 = RtlULongLongAdd(v775, uAddend[0], &v775);
                                                  if ( v481 < 0 )
                                                  {
                                                    goto LABEL_637;
                                                  }
                                                  v611 = (UINT *)v775;
                                                }
                                                while ( v612 + v613 < v612 );
                                                v794 = *(_DWORD *)v775;
                                                v481 = RtlULongLongAdd(v775, 4uLL, &v775);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                if ( !v807 || v806[0] <= 2 )
                                                {
LABEL_674:
                                                  v481 = -1073741811;
                                                  goto LABEL_637;
                                                }
                                                v614 = (UINT *)v807;
                                                v775 = v807;
                                                do
                                                {
                                                  uAddend[0] = *v614;
                                                  v481 = RtlULongLongAdd((ULONGLONG)v614, 4uLL, &v775);
                                                  if ( v481 < 0 )
                                                  {
                                                    goto LABEL_637;
                                                  }
                                                  v481 = RtlULongLongAdd(v775, uAddend[0], &v775);
                                                  if ( v481 < 0 )
                                                  {
                                                    goto LABEL_637;
                                                  }
                                                  v614 = (UINT *)v775;
                                                }
                                                while ( (unsigned int)(v615 + v616) < 2 );
                                                v481 = RtlULongLongAdd(v775, 4uLL, &v775);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                uAugend[0] = 4;
                                                v481 = RtlUIntAdd(4u, v819, uAugend);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v481 = RtlUIntAdd(uAugend[0], v617, uAugend);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v481 = RtlUIntAdd(uAugend[0], v794, uAugend);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v481 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v481 = RtlUIntAdd(uAugend[0], v618, uAugend);
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
                                                v620 = uAugend[0];
                                                LODWORD(ullAddend) = uAugend[0];
                                                if ( uAugend[0] > 0x400000 )
                                                {
                                                  v481 = -2147418113;
                                                  goto LABEL_637;
                                                }
                                                v784 = v619;
                                                dwBytes = (ULONGLONG)v47;
                                                v788 = (ULONGLONG)v46;
                                                v775 = (ULONGLONG)v544;
                                                v621 = GetProcessHeap();
                                                v622 = HeapAlloc(v621, 8u, v620);
                                                if ( !v622 )
                                                {
                                                  goto LABEL_698;
                                                }
                                                v782 = v622;
                                                v623 = v784;
                                                if ( !v784 )
                                                {
                                                  v47 = (void *)dwBytes;
                                                  v481 = -2147024809;
                                                  v782 = v622;
                                                  v778 = (LPVOID)v775;
LABEL_715:
                                                  v779 = v623;
                                                  goto LABEL_637;
                                                }
                                                v828 = v795[0];
                                                v827[0] = v784;
                                                v827[1] = v622;
                                                v829 = v620;
                                                v830 = 0;
                                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                  && (v626 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                                {
                                                  v627 = v626(134LL, v827);
                                                  v625 = ullAddend;
                                                  v481 = v627 | 0x10000000;
                                                  if ( v627 >= 0 )
                                                  {
                                                    v625 = v829;
                                                    v628 = v468;
                                                    v629 = dwBytes;
                                                    v630 = v46;
                                                    v631 = (void *)v775;
                                                    goto LABEL_712;
                                                  }
                                                }
                                                else
                                                {
                                                  v624 = GetLastError();
                                                  v481 = v624;
                                                  if ( v624 > 0 )
                                                  {
                                                    v481 = (unsigned __int16)v624 | 0x80070000;
                                                  }
                                                  v625 = ullAddend;
                                                  if ( v481 >= 0 )
                                                  {
                                                    v481 = -2147467259;
                                                  }
                                                }
                                                v779 = v623;
                                                if ( v481 == -805306333 )
                                                {
                                                  v481 = -2147024774;
                                                  v47 = (void *)dwBytes;
                                                  v778 = (LPVOID)v775;
                                                  goto LABEL_637;
                                                }
                                                v631 = (void *)v775;
                                                v630 = v46;
                                                v629 = dwBytes;
                                                v628 = v468;
                                                v778 = (LPVOID)v775;
                                                v47 = (void *)dwBytes;
                                                if ( v481 < 0 )
                                                {
                                                  goto LABEL_637;
                                                }
LABEL_712:
                                                v840 = 0LL;
                                                v47 = (void *)v629;
                                                v468 = v628;
                                                if ( v625 < 4 )
                                                {
                                                  v481 = -805306306;
                                                  v46 = (void *)v788;
LABEL_714:
                                                  v778 = v631;
                                                  goto LABEL_715;
                                                }
                                                v46 = v630;
                                                v632 = *(unsigned int *)v782;
                                                v794 = *(_DWORD *)v782;
                                                Size = (ULONGLONG)v782 + 4;
                                                if ( (char *)v782 + 4 < v782 )
                                                {
                                                  v481 = -805306219;
                                                  goto LABEL_714;
                                                }
                                                v633 = v623;
                                                v779 = v623;
                                                v634 = (void *)v775;
                                                v778 = (LPVOID)v775;
                                                if ( v625 - 4 < (unsigned int)v632 )
                                                {
                                                  v481 = -805306306;
LABEL_719:
                                                  v778 = v634;
LABEL_720:
                                                  v779 = v633;
                                                  goto LABEL_637;
                                                }
                                                v802 = v632;
                                                Src = (void *)(Size + v632);
                                                if ( Size + v632 >= Size && (unsigned int)v632 < 0xFFFFFFFC )
                                                {
                                                  if ( v625 - ((_DWORD)v632 + 4) < 4 )
                                                  {
LABEL_724:
                                                    v481 = -805306306;
                                                    goto LABEL_637;
                                                  }
                                                  v779 = v633;
                                                  v778 = (LPVOID)v775;
                                                  v635 = *(unsigned int *)Src;
                                                  v636 = (char *)Src + 4;
                                                  v795[0] = *(_DWORD *)Src;
                                                  if ( (char *)Src + 4 < Src )
                                                  {
                                                    goto LABEL_847;
                                                  }
                                                  puResult = v632 + 8;
                                                  if ( (int)v632 + 8 < (unsigned int)(v632 + 4) )
                                                  {
                                                    goto LABEL_848;
                                                  }
                                                  if ( v625 - puResult < (unsigned int)v635 )
                                                  {
                                                    goto LABEL_724;
                                                  }
                                                  v805 = v635;
                                                  v779 = v633;
                                                  v778 = (LPVOID)v775;
                                                  if ( &v636[v635] < v636 )
                                                  {
                                                    goto LABEL_847;
                                                  }
                                                  v637 = puResult;
                                                  puResult += v635;
                                                  if ( puResult < v637 )
                                                  {
                                                    goto LABEL_848;
                                                  }
                                                  if ( v625 - puResult < 4 )
                                                  {
                                                    goto LABEL_724;
                                                  }
                                                  v638 = *(_DWORD *)&v636[v635];
                                                  LODWORD(ullAddend) = v638;
                                                  v775 = (ULONGLONG)&v636[v635 + 4];
                                                  v779 = v633;
                                                  v778 = v634;
                                                  if ( v775 < (unsigned __int64)&v636[v635] )
                                                  {
LABEL_847:
                                                    v481 = -805306219;
                                                    goto LABEL_637;
                                                  }
                                                  v639 = puResult;
                                                  puResult += 4;
                                                  if ( puResult >= v639 )
                                                  {
                                                    dwBytes = (ULONGLONG)v782;
                                                    v790 = (ULONGLONG)v633;
                                                    if ( v625 - puResult < v638 )
                                                    {
                                                      goto LABEL_724;
                                                    }
                                                    v778 = v634;
                                                    uAddend[0] = puResult + v638;
                                                    if ( puResult + v638 < puResult )
                                                    {
                                                      v481 = -805306219;
                                                      goto LABEL_720;
                                                    }
                                                    v782 = (LPVOID)dwBytes;
                                                    v779 = v633;
                                                    v838 = v468;
                                                    v780 = (ULONGLONG)v47;
                                                    v784 = v46;
                                                    if ( v625 != uAddend[0] )
                                                    {
                                                      v481 = -805306306;
                                                      v782 = (LPVOID)dwBytes;
                                                      v778 = v634;
                                                      v779 = v633;
                                                      goto LABEL_637;
                                                    }
                                                    if ( v638 + (_DWORD)v635 + (_DWORD)v632 + 12LL != v625 )
                                                    {
                                                      v481 = -805306306;
LABEL_739:
                                                      v782 = (LPVOID)dwBytes;
                                                      v779 = (LPVOID)v790;
                                                      v778 = v634;
                                                      goto LABEL_637;
                                                    }
                                                    v640 = GetProcessHeap();
                                                    v641 = HeapAlloc(v640, 8u, 0x30uLL);
                                                    v789 = (ULONGLONG)v641;
                                                    if ( !v641 )
                                                    {
                                                      v481 = -805306345;
                                                      goto LABEL_739;
                                                    }
                                                    v642 = 0;
                                                    if ( Size )
                                                    {
                                                      *v641 = v794;
                                                      v643 = GetProcessHeap();
                                                      v644 = HeapAlloc(v643, 8u, v802);
                                                      if ( !v644 )
                                                      {
                                                        goto LABEL_752;
                                                      }
                                                      *(_QWORD *)(v789 + 8) = v644;
                                                      memcpy_0(v644, (const void *)Size, v802);
                                                      v641 = (_DWORD *)v789;
                                                      v645 = v775;
                                                    }
                                                    else
                                                    {
                                                      v645 = v775;
                                                      *v641 = 0;
                                                      v775 = v645;
                                                      *((_QWORD *)v641 + 1) = 0LL;
                                                    }
                                                    v838 = v468;
                                                    v780 = (ULONGLONG)v47;
                                                    v784 = v46;
                                                    v778 = v634;
                                                    v789 = (ULONGLONG)v641;
                                                    if ( Src == (void *)-4LL )
                                                    {
                                                      v649 = v779;
                                                      v648 = v782;
                                                      v641[4] = 0;
                                                      *((_QWORD *)v641 + 3) = 0LL;
LABEL_750:
                                                      if ( v645 )
                                                      {
                                                        v650 = (unsigned int)ullAddend;
                                                        v641[8] = ullAddend;
                                                        v651 = v650;
                                                        v799 = v650;
                                                        v652 = GetProcessHeap();
                                                        v653 = HeapAlloc(v652, 8u, v651);
                                                        if ( !v653 )
                                                        {
                                                          goto LABEL_752;
                                                        }
                                                        *(_QWORD *)(v789 + 40) = v653;
                                                        v642 = 0;
                                                        memcpy_0(v653, (const void *)v775, v799);
                                                        v648 = v782;
                                                        v649 = v779;
                                                        v641 = (_DWORD *)v789;
                                                        v778 = v634;
                                                        v784 = v46;
                                                        v780 = (ULONGLONG)v47;
                                                        v838 = v468;
                                                      }
                                                      else
                                                      {
                                                        v641[8] = 0;
                                                        *((_QWORD *)v641 + 5) = 0LL;
                                                      }
                                                      v840 = v641;
                                                      goto LABEL_762;
                                                    }
                                                    v641[4] = v795[0];
                                                    v646 = GetProcessHeap();
                                                    v647 = HeapAlloc(v646, 8u, v805);
                                                    if ( v647 )
                                                    {
                                                      *(_QWORD *)(v789 + 24) = v647;
                                                      v642 = 0;
                                                      memcpy_0(v647, (char *)Src + 4, v805);
                                                      v641 = (_DWORD *)v789;
                                                      v645 = v775;
                                                      v648 = v782;
                                                      v649 = v779;
                                                      v778 = v634;
                                                      v784 = v46;
                                                      v780 = (ULONGLONG)v47;
                                                      v838 = v468;
                                                      goto LABEL_750;
                                                    }
LABEL_752:
                                                    v642 = -1073741801;
                                                    v654 = v789;
                                                    v799 = *(_QWORD *)(v789 + 8);
                                                    if ( v799 )
                                                    {
                                                      v655 = GetProcessHeap();
                                                      HeapFree(v655, 0, (LPVOID)v799);
                                                      v654 = v789;
                                                      *(_QWORD *)(v789 + 8) = 0LL;
                                                    }
                                                    v799 = *(_QWORD *)(v654 + 24);
                                                    if ( v799 )
                                                    {
                                                      v656 = GetProcessHeap();
                                                      HeapFree(v656, 0, (LPVOID)v799);
                                                      v654 = v789;
                                                      *(_QWORD *)(v789 + 24) = 0LL;
                                                    }
                                                    v799 = *(_QWORD *)(v654 + 40);
                                                    if ( v799 )
                                                    {
                                                      v657 = GetProcessHeap();
                                                      HeapFree(v657, 0, (LPVOID)v799);
                                                      *(_QWORD *)(v789 + 40) = 0LL;
                                                    }
                                                    v658 = GetProcessHeap();
                                                    HeapFree(v658, 0, (LPVOID)v789);
                                                    v649 = v779;
                                                    v648 = v782;
                                                    v641 = v840;
LABEL_762:
                                                    v808 = v649;
                                                    v802 = (SIZE_T)v47;
                                                    v799 = (ULONGLONG)v634;
                                                    pcchLength = (size_t)v648;
                                                    v659 = 0LL;
                                                    puResult = v642;
                                                    if ( v642 < 0 )
                                                    {
                                                      v793 = 0LL;
                                                      v782 = v648;
                                                      v778 = v634;
                                                      v784 = v46;
                                                      v780 = (ULONGLONG)v47;
                                                      v838 = v468;
                                                      v779 = v649;
                                                      if ( v641 )
                                                      {
                                                        v660 = v840;
                                                        v661 = (void *)*((_QWORD *)v840 + 1);
                                                        if ( v661 )
                                                        {
                                                          v662 = GetProcessHeap();
                                                          HeapFree(v662, 0, v661);
                                                          v660[1] = 0LL;
                                                        }
                                                        v663 = (void *)v660[3];
                                                        if ( v663 )
                                                        {
                                                          v664 = GetProcessHeap();
                                                          HeapFree(v664, 0, v663);
                                                          v660[3] = 0LL;
                                                        }
                                                        v665 = (void *)v660[5];
                                                        if ( v665 )
                                                        {
                                                          v666 = GetProcessHeap();
                                                          HeapFree(v666, 0, v665);
                                                          v660[5] = 0LL;
                                                        }
                                                        v667 = GetProcessHeap();
                                                        HeapFree(v667, 0, v660);
                                                        v659 = 0LL;
                                                        v634 = (void *)v799;
                                                        v642 = puResult;
                                                        v782 = (LPVOID)pcchLength;
                                                        v793 = 0LL;
                                                        v47 = (void *)v802;
                                                        v779 = v808;
                                                        v778 = (LPVOID)v799;
                                                        v784 = v46;
                                                        v780 = v802;
                                                        v838 = v468;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v659 = v641;
                                                      v793 = v641;
                                                    }
                                                    v481 = v642 | 0x10000000;
                                                    if ( v481 >= 0 )
                                                    {
                                                      if ( !v659 || (pcchLength = *((_QWORD *)v659 + 1)) == 0 || !*v659 )
                                                      {
                                                        v481 = -805306355;
                                                        goto LABEL_637;
                                                      }
                                                      v840 = (LPVOID)(*v659 - 8LL);
                                                      v668 = (char)v840;
                                                      v669 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v840);
                                                      v670 = 0;
                                                      v799 = (ULONGLONG)v669;
                                                      v671 = v669;
                                                      if ( !v669 )
                                                      {
                                                        goto LABEL_801;
                                                      }
                                                      v672 = pcchLength;
                                                      v673 = v793;
                                                      v674 = v668 & 7;
                                                      v675 = 0;
                                                      Size = v668 & 7;
                                                      v783 = 0;
                                                      v676 = (ULONGLONG)v671;
                                                      v839 = (LPVOID)0x7F1137FAB69605ELL;
                                                      v788 = pcchLength;
                                                      v790 = (ULONGLONG)v671;
                                                      if ( (v668 & 7) != 0 )
                                                      {
                                                        v677 = 0;
                                                        v803 = 0;
                                                        if ( v674 )
                                                        {
                                                          v678 = 0;
                                                          v679 = 0;
                                                          v680 = (unsigned __int8 *)v788;
                                                          do
                                                          {
                                                            v681 = *v680++;
                                                            v682 = v809;
                                                            if ( (unsigned int)v679 >= 4 )
                                                            {
                                                              v803 |= v681 << v809;
                                                            }
                                                            else
                                                            {
                                                              v682 = v809;
                                                              v678 |= v681 << (v809 - 32);
                                                            }
                                                            ++v679;
                                                            v809 = v682 - 8;
                                                            v683 = Size;
                                                          }
                                                          while ( v679 < (int)Size );
                                                          v10 = (int)v774;
                                                          v788 = (ULONGLONG)v680;
                                                          v670 = v678 ^ 0x92F65A5;
                                                          v684 = v678 ^ 0x92F65A5;
                                                          v685 = v803 ^ 0x699A899C;
                                                          LODWORD(ullAddend) = v678;
                                                          v675 = 0;
                                                          v686 = 0;
                                                          v687 = (_BYTE *)v790;
                                                          v688 = v803 ^ 0x699A899C;
                                                          uAddend[0] = 0;
                                                          v778 = v634;
                                                          v784 = v46;
                                                          v780 = (ULONGLONG)v47;
                                                          v838 = v468;
                                                          do
                                                          {
                                                            v790 = (ULONGLONG)(v687 + 1);
                                                            if ( v686 >= 4 )
                                                            {
                                                              v688 = __ROL4__(v688, 8);
                                                              v689 = v688;
                                                            }
                                                            else
                                                            {
                                                              v684 = __ROL4__(v684, 8);
                                                              v689 = v684;
                                                            }
                                                            *v687 = v689;
                                                            ++v686;
                                                            v687 = (_BYTE *)v790;
                                                          }
                                                          while ( v686 < (int)v683 );
                                                          v671 = (DirectUI *)v799;
                                                          v676 = v790;
                                                          v634 = v778;
                                                          if ( v683 > 4 )
                                                          {
                                                            v677 = v685 >> (8 * (8 - Size)) << (8 * (8 - Size));
LABEL_792:
                                                            v672 = v788;
                                                            goto LABEL_793;
                                                          }
                                                          v677 = 0;
                                                          if ( v683 >= 4 )
                                                          {
                                                            goto LABEL_792;
                                                          }
                                                          v672 = v788;
                                                        }
                                                        else
                                                        {
                                                          v670 = 154101157;
                                                          LODWORD(ullAddend) = 0;
                                                          v803 = 0;
                                                        }
                                                        v670 = v670 >> (8 * (4 - Size)) << (8 * (4 - Size));
                                                      }
                                                      else
                                                      {
                                                        LODWORD(ullAddend) = 0;
                                                        v677 = 0;
                                                      }
LABEL_793:
                                                      v790 = (unsigned __int64)v840 >> 3;
                                                      if ( (unsigned __int64)v840 >> 3 )
                                                      {
                                                        v690 = (_BYTE *)(v676 + 7);
                                                        v691 = v790;
                                                        v692 = (unsigned __int8 *)(v672 + 2);
                                                        v693 = HIDWORD(v839);
                                                        v794 = WORD2(v839);
                                                        v694 = WORD2(v839);
                                                        puResult = WORD1(v839);
                                                        uAugend[0] = 24670;
                                                        v695 = ullAddend;
                                                        v696 = HIDWORD(v839) ^ 0xAB69605E;
                                                        do
                                                        {
                                                          v697 = *(v692 - 1) | (*(v692 - 2) << 8);
                                                          v698 = v692[2] << 8;
                                                          v699 = *v692;
                                                          v692 += 8;
                                                          v700 = *(v692 - 7) | ((v699 | (v697 << 8)) << 8);
                                                          v701 = v700 ^ v670;
                                                          v702 = *(v692 - 3) | ((*(v692 - 4) | ((*(v692 - 5) | v698) << 8)) << 8);
                                                          v703 = v701 ^ v693 ^ 0xAB69605E ^ v702 ^ v677;
                                                          v704 = (__ROL4__(v703, 10)
                                                                + v694 * __ROL4__(v703 + 1419157410, 5)) ^ v701;
                                                          v705 = (WORD1(v839) * __ROR4__(v693 + v704, 9)
                                                                - __ROL4__(v704, 2)) ^ v703;
                                                          v706 = (uAugend[0] * (v705 - v694) - (v705 >> 13)) ^ v704;
                                                          v707 = (HIWORD(v839) * __ROL4__(v706 ^ WORD1(v839), 6)
                                                                - __ROL4__(v706, 2)) ^ v705;
                                                          v708 = (v693 - (v707 ^ 0xAB69605E)) ^ v706;
                                                          v709 = (puResult * (v708 ^ v694)) ^ __ROR4__(v708, 6) ^ v707;
                                                          v710 = (__ROL4__(v709, 2)
                                                                + uAugend[0] * __ROR4__(v693 + v709, 15)) ^ v708;
                                                          v711 = (HIWORD(v839) * __ROR4__(v710 + 1419157410, 14)
                                                                - __ROL4__(v710, 8)) ^ v709;
                                                          v712 = __ROR4__(v711, 10) ^ (v694
                                                                                     * __ROR4__(v711 ^ 0xAB69605E, 12)) ^ v710;
                                                          v713 = (v712 >> 10) ^ (WORD1(v839) * (v712 ^ HIWORD(v839))) ^ v711;
                                                          v714 = (HIWORD(v839) * (uAugend[0] + __ROR4__(~v713, 5))) ^ v712;
                                                          v715 = (v714 - HIWORD(v839)) ^ 0xAB69605E ^ v713;
                                                          v716 = ((v715 >> 2) + v694 * __ROL4__(v715 ^ HIWORD(v839), 2)) ^ v714;
                                                          v717 = (__ROL4__(v716, 7)
                                                                + WORD1(v839) * __ROR4__(v716 - v693, 6)) ^ v715;
                                                          v718 = (uAugend[0] * (v717 ^ v694) + __ROR4__(v717, 9)) ^ v716;
                                                          v719 = (__ROL4__(v718, 7)
                                                                + HIWORD(v839) * __ROL4__(v718 ^ WORD1(v839), 5)) ^ v717;
                                                          v720 = v719 ^ v696 ^ v718;
                                                          v721 = (v694 * (__ROR4__(v720, 3) - WORD1(v839))) ^ v719;
                                                          v722 = (uAugend[0] * __ROR4__(v721 - v693, 1)
                                                                - __ROR4__(v721, 6)) ^ v720;
                                                          v723 = (__ROL4__(v722, 14)
                                                                + HIWORD(v839) * __ROL4__(v722 - 1419157410, 3)) ^ v721;
                                                          v724 = (v694 * __ROL4__(v723 - 1419157410, 15)
                                                                - __ROR4__(v723, 14)) ^ v722;
                                                          v725 = (v724 >> 3) ^ (WORD1(v839) * (v724 ^ uAugend[0])) ^ v723;
                                                          v726 = v725 ^ v693;
                                                          v727 = v725;
                                                          v728 = v803 ^ v725;
                                                          v803 = v702;
                                                          v729 = v695 ^ __ROL4__(v727, 2) ^ (uAugend[0]
                                                                                           * __ROL4__(v726, 4));
                                                          v695 = v700;
                                                          v730 = v729 ^ v724;
                                                          *(v690 - 4) = v730;
                                                          *v690 = v728;
                                                          v690 += 8;
                                                          v731 = __ROR4__(v730, 8);
                                                          *(v690 - 13) = v731;
                                                          v732 = __ROR4__(v728, 8);
                                                          *(v690 - 9) = v732;
                                                          v733 = __ROR4__(v731, 8);
                                                          *(v690 - 14) = v733;
                                                          v734 = __ROR4__(v732, 8);
                                                          *(v690 - 10) = v734;
                                                          v735 = __ROR4__(v733, 8);
                                                          v736 = __ROR4__(v734, 8);
                                                          *(v690 - 15) = v735;
                                                          *(v690 - 11) = v736;
                                                          v677 = __ROR4__(v736, 8);
                                                          v670 = __ROR4__(v735, 8);
                                                          --v691;
                                                        }
                                                        while ( v691 );
                                                        v675 = v783;
                                                        v10 = (int)v774;
                                                        v47 = (void *)v780;
                                                        v46 = v784;
                                                        v468 = (unsigned __int8 *)v838;
                                                        v634 = v778;
                                                        v673 = v793;
                                                        v671 = (DirectUI *)v799;
                                                      }
                                                      v737 = 0LL;
                                                      if ( v840 )
                                                      {
                                                        do
                                                        {
                                                          v675 ^= *((_BYTE *)v671 + v737++);
                                                        }
                                                        while ( v737 < (unsigned __int64)v840 );
                                                      }
                                                      v738 = v673;
                                                      v780 = (ULONGLONG)v779;
                                                      v739 = v782;
                                                      v778 = v634;
                                                      v793 = v673;
                                                      if ( v675 != *(_QWORD *)((char *)v840 + pcchLength) )
                                                      {
                                                        DirectUI::HFree(v671, v782);
LABEL_801:
                                                        v481 = -805306367;
                                                        v839 = 0LL;
                                                        goto LABEL_637;
                                                      }
                                                      v789 = (ULONGLONG)v671;
                                                      v803 = 0;
                                                      if ( (unsigned int)v840 >= 4 )
                                                      {
                                                        v794 = *(_DWORD *)v671;
                                                        v740 = RtlULongLongAdd((ULONGLONG)v671, 4uLL, &v789);
                                                        v839 = v741;
                                                        v779 = (LPVOID)v780;
                                                        v793 = v742;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v740 < 0 )
                                                        {
                                                          goto LABEL_845;
                                                        }
                                                        v743 = RtlUIntAdd(0, 4u, &v803);
                                                        v744 = (void *)v780;
                                                        v740 = v743;
                                                        v779 = (LPVOID)v780;
                                                        v839 = v671;
                                                        v793 = v738;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v743 < 0 )
                                                        {
                                                          goto LABEL_845;
                                                        }
                                                        if ( (unsigned int)v840 - v803 < 4 )
                                                        {
                                                          goto LABEL_811;
                                                        }
                                                        puResult = *(_DWORD *)v789;
                                                        v740 = RtlULongLongAdd(v789, 4uLL, &v789);
                                                        v839 = v745;
                                                        v779 = (LPVOID)v780;
                                                        v793 = v746;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v740 < 0 )
                                                        {
                                                          goto LABEL_845;
                                                        }
                                                        v747 = RtlUIntAdd(v803, 4u, &v803);
                                                        v744 = (void *)v780;
                                                        v740 = v747;
                                                        v779 = (LPVOID)v780;
                                                        v839 = v671;
                                                        v793 = v738;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v747 < 0 )
                                                        {
                                                          goto LABEL_845;
                                                        }
                                                        if ( (unsigned int)v840 - v803 < puResult )
                                                        {
LABEL_811:
                                                          v779 = v744;
LABEL_843:
                                                          v778 = v634;
                                                          v782 = v739;
                                                          v793 = v738;
                                                          v839 = v671;
                                                          goto LABEL_844;
                                                        }
                                                        v740 = RtlUIntAdd(v803, puResult, &v803);
                                                        v839 = v671;
                                                        v779 = (LPVOID)v780;
                                                        v793 = v738;
                                                        v782 = v739;
                                                        v778 = v634;
                                                        if ( v740 < 0 )
                                                        {
                                                          goto LABEL_845;
                                                        }
                                                        v788 = puResult;
                                                        if ( (unsigned __int64)v671 + (unsigned int)v840 >= puResult + v789
                                                          && (unsigned __int64)v671
                                                           + (unsigned int)v840
                                                           - v789
                                                           - puResult < 8 )
                                                        {
                                                          v839 = v671;
                                                          v838 = 0LL;
                                                          v740 = 0;
                                                          v809 = 0;
                                                          v779 = (LPVOID)v780;
                                                          v793 = v738;
                                                          v782 = v739;
                                                          v778 = v634;
                                                          if ( !v789 )
                                                          {
LABEL_833:
                                                            if ( puResult )
                                                            {
                                                              v756 = GetProcessHeap();
                                                              v757 = v788;
                                                              v740 = 0;
                                                              v758 = HeapAlloc(v756, 8u, v788);
                                                              if ( !v758 )
                                                              {
                                                                v740 = STATUS_NO_MEMORY;
                                                                goto LABEL_845;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v757 = v788;
                                                              v758 = v838;
                                                            }
                                                            if ( v789 )
                                                            {
                                                              memcpy_0(v758, (const void *)v789, v757);
                                                            }
                                                            LODWORD(v815[0]) = v809;
                                                            v815[1] = (ULONGLONG)v758;
                                                            if ( v740 < 0 || v794 == LODWORD(v815[0]) )
                                                            {
                                                              goto LABEL_845;
                                                            }
LABEL_844:
                                                            v740 = STATUS_DATA_ERROR;
                                                            goto LABEL_845;
                                                          }
                                                          Size = v789;
                                                          v740 = RtlULongLongAdd(v789, puResult, &v804);
                                                          v839 = v748;
                                                          v779 = (LPVOID)v780;
                                                          v793 = v749;
                                                          v782 = v739;
                                                          v778 = v634;
                                                          if ( v740 >= 0 )
                                                          {
                                                            v839 = v748;
                                                            v793 = v749;
                                                            v782 = v739;
                                                            v778 = v634;
                                                            v779 = (LPVOID)v780;
                                                            if ( Size < v804 )
                                                            {
                                                              v839 = v748;
                                                              v750 = v739;
                                                              v782 = v739;
                                                              v751 = (UINT *)Size;
                                                              v793 = v749;
                                                              v778 = v634;
                                                              v779 = (LPVOID)v780;
                                                              while ( 1 )
                                                              {
                                                                Src = v750;
                                                                Size = (ULONGLONG)v839;
                                                                v740 = RtlULongLongAdd((ULONGLONG)v751, 4uLL, &v799);
                                                                if ( v740 < 0 )
                                                                {
                                                                  goto LABEL_845;
                                                                }
                                                                if ( v799 > v804 )
                                                                {
                                                                  goto LABEL_830;
                                                                }
                                                                v740 = RtlUIntAdd(4u, *v751, uAddend);
                                                                if ( v740 < 0 )
                                                                {
                                                                  goto LABEL_845;
                                                                }
                                                                v752 = RtlULongLongAdd(
                                                                         (ULONGLONG)v751,
                                                                         uAddend[0],
                                                                         &v805);
                                                                v839 = v755;
                                                                v740 = v752;
                                                                v750 = Src;
                                                                v782 = Src;
                                                                v793 = v754;
                                                                v778 = v634;
                                                                v779 = v753;
                                                                if ( v752 < 0 )
                                                                {
                                                                  goto LABEL_845;
                                                                }
                                                                v751 = (UINT *)v805;
                                                                v793 = v754;
                                                                v782 = Src;
                                                                v778 = v634;
                                                                v779 = v753;
                                                                if ( v805 > v804 )
                                                                {
                                                                  v740 = STATUS_INVALID_PARAMETER;
                                                                  v839 = (LPVOID)Size;
                                                                  goto LABEL_845;
                                                                }
                                                                ++v809;
                                                                v839 = (LPVOID)Size;
                                                                if ( v805 >= v804 )
                                                                {
                                                                  v839 = (LPVOID)Size;
                                                                  v782 = Src;
                                                                  v793 = v754;
                                                                  v778 = v634;
                                                                  v779 = v753;
                                                                  goto LABEL_832;
                                                                }
                                                              }
                                                            }
                                                            v751 = (UINT *)Size;
LABEL_832:
                                                            if ( v751 == (UINT *)v804 )
                                                            {
                                                              goto LABEL_833;
                                                            }
LABEL_830:
                                                            v740 = STATUS_INVALID_PARAMETER;
                                                          }
LABEL_845:
                                                          v481 = v740 | 0x10000000;
                                                          goto LABEL_637;
                                                        }
                                                      }
                                                      v779 = (LPVOID)v780;
                                                      goto LABEL_843;
                                                    }
LABEL_637:
                                                    if ( !v468 )
                                                    {
                                                      goto LABEL_639;
                                                    }
                                                    goto LABEL_638;
                                                  }
                                                }
LABEL_848:
                                                v481 = -805306219;
                                                goto LABEL_719;
                                              }
                                              v488 = v488 >> (8 * (4 - v489)) << (8 * (4 - v489));
                                            }
                                            else
                                            {
                                              v486 = v495 >> (8 * (8 - v489)) << (8 * (8 - v489));
                                            }
                                            v485 = dwBytes;
                                            goto LABEL_591;
                                          }
LABEL_857:
                                          *(_QWORD *)v806 = 0LL;
                                          v763 = (void *)v807;
                                          if ( v807 )
                                          {
                                            v764 = GetProcessHeap();
                                            HeapFree(v764, 0, v763);
                                            v763 = 0LL;
                                            v807 = 0LL;
                                          }
                                          v815[0] = 0LL;
                                          v765 = (void *)v815[1];
                                          if ( v815[1] )
                                          {
                                            v766 = GetProcessHeap();
                                            HeapFree(v766, 0, v765);
                                            v815[1] = (ULONGLONG)v763;
                                          }
                                          if ( v47 )
                                          {
                                            v767 = GetProcessHeap();
                                            HeapFree(v767, 0, v47);
                                          }
                                          if ( v46 )
                                          {
                                            v768 = GetProcessHeap();
                                            HeapFree(v768, 0, v46);
                                          }
                                          goto LABEL_865;
                                        }
LABEL_74:
                                        v10 = -1073741789;
                                        goto LABEL_32;
                                      }
LABEL_31:
                                      v10 = -1073741811;
                                      goto LABEL_32;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_33:
                    v8 = v776;
                    goto LABEL_34;
                  }
                }
                else
                {
                  v115 = (UINT *)ullAugend;
                  dwBytes = ullAugend;
                  puResult = v107;
                  if ( v108 )
                  {
                    do
                    {
                      v10 = RtlUIntAdd(4u, *v115, v795);
                      LODWORD(v774) = v10;
                      if ( v10 < 0 )
                      {
                        goto LABEL_155;
                      }
                      LODWORD(v774) = RtlULongLongAdd(v116, v795[0], &dwBytes);
                      v10 = (int)v774;
                      if ( (int)v774 < 0 )
                      {
                        goto LABEL_33;
                      }
                      v115 = (UINT *)dwBytes;
                      ++puResult;
                    }
                    while ( puResult < v117 );
                    v784 = v2;
                    v789 = (ULONGLONG)v5;
                    v780 = (ULONGLONG)v35;
                  }
                  LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v115, 4uLL, &pullResult);
                  v10 = (int)v774;
                  if ( (int)v774 >= 0 )
                  {
                    if ( (unsigned __int64)(v118 + 2) <= ullAugend + v796[1] )
                    {
                      v119 = (_DWORD *)pullResult;
                      *v118 = 4;
                      *v119 = 4;
                      ++v796[0];
                      v114 = 0LL;
                      goto LABEL_157;
                    }
                    goto LABEL_74;
                  }
                }
                v114 = 0LL;
                if ( v10 >= 0 )
                {
                  goto LABEL_157;
                }
                goto LABEL_33;
              }
              v100 = (UINT *)ullAugend;
              dwBytes = ullAugend;
              puResult = 0;
              if ( v96 )
              {
                do
                {
                  LODWORD(v774) = RtlUIntAdd(4u, *v100, v795);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                  {
                    goto LABEL_128;
                  }
                  LODWORD(v774) = RtlULongLongAdd(v101, v795[0], &dwBytes);
                  v10 = (int)v774;
                  if ( (int)v774 < 0 )
                  {
                    goto LABEL_128;
                  }
                  v100 = (UINT *)dwBytes;
                }
                while ( ++puResult < v96 );
              }
              LODWORD(v774) = RtlULongLongAdd((ULONGLONG)v100, 4uLL, &pullResult);
              v10 = (int)v774;
              if ( (int)v774 >= 0 )
              {
                if ( (unsigned __int64)v102 + v103 + 4 > ullAugend + v796[1] )
                {
                  v10 = -1073741789;
LABEL_127:
                  LODWORD(v774) = v10;
                  goto LABEL_128;
                }
                v104 = psz;
                v105 = (void *)pullResult;
                *v102 = v103;
                memcpy_0(v105, v104, (unsigned int)v103);
                v96 = ++v796[0];
              }
LABEL_128:
              v97 = 0LL;
              goto LABEL_129;
            }
            v10 = -1073741811;
            goto LABEL_127;
          }
        }
      }
    }
    v8 = v17;
    goto LABEL_34;
  }
  v7 = -2147024809;
LABEL_881:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v823);
  if ( v7 >= 0 && (_DWORD)v5 )
  {
    *v3 = 1;
LABEL_885:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v770, v771, v4, v6);
    }
    return (unsigned int)v7;
  }
  *v3 = 0;
  v6 = 0;
  if ( v7 >= 0 )
  {
    goto LABEL_885;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids, v7);
  }
  return (unsigned int)v7;
}
