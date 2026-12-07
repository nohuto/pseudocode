/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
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

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  int v6; // esi
  char v7; // di
  CTryHarderFactory *v8; // r12
  int Instance; // ebx
  int v10; // r13d
  void *v11; // rbx
  int v12; // r14d
  void *v13; // r15
  void *v14; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v16; // rax
  HANDLE v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // r13
  NTSTATUS v20; // eax
  int v21; // r9d
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  int v24; // r11d
  NTSTATUS v25; // eax
  int v26; // r11d
  NTSTATUS v27; // eax
  size_t v28; // rdx
  HRESULT v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  int v32; // r11d
  NTSTATUS v33; // eax
  int v34; // r11d
  UINT v35; // esi
  HANDLE v36; // rax
  void *v37; // rax
  void *v38; // rsi
  HANDLE v39; // rax
  void *v40; // rsi
  HANDLE v41; // rax
  HANDLE v42; // rax
  HANDLE v43; // rax
  void *v44; // r15
  void *v45; // r12
  HANDLE v46; // rax
  _OWORD *v47; // rax
  HANDLE v48; // rax
  _QWORD *v49; // rax
  void *v50; // r13
  NTSTATUS v51; // eax
  int v52; // r10d
  NTSTATUS v53; // eax
  int v54; // r10d
  NTSTATUS v55; // eax
  int v56; // r10d
  UINT v57; // esi
  HANDLE v58; // rax
  LPVOID v59; // rsi
  UINT v60; // r10d
  _DWORD *v61; // r11
  _DWORD *v62; // rax
  UINT v63; // r11d
  void *v64; // r13
  UINT v65; // r9d
  int v66; // r10d
  _DWORD *v67; // r11
  _DWORD *v68; // rax
  int v69; // r10d
  NTSTATUS v70; // eax
  int v71; // r10d
  UINT *v72; // r11
  ULONGLONG v73; // r11
  NTSTATUS v74; // eax
  UINT v75; // r10d
  int v76; // ecx
  unsigned int v77; // r9d
  unsigned int *v78; // r11
  ULONGLONG v79; // r11
  int v80; // r10d
  UINT *v81; // r9
  ULONGLONG v82; // r9
  UINT v83; // r10d
  _DWORD *v84; // r9
  NTSTATUS v85; // eax
  size_t v86; // rdx
  int v87; // r10d
  UINT *v88; // r9
  ULONGLONG v89; // r9
  UINT v90; // r10d
  _DWORD *v91; // r9
  _QWORD *v92; // rax
  ULONGLONG v93; // rcx
  int v94; // r10d
  NTSTATUS v95; // eax
  UINT *v96; // r9
  int v97; // esi
  ULONGLONG v98; // r9
  unsigned int v99; // r10d
  _DWORD *v100; // r9
  __int64 v101; // r11
  void *v102; // rcx
  NTSTATUS v103; // eax
  ULONGLONG v104; // r11
  int v105; // r10d
  UINT *v106; // r9
  ULONGLONG v107; // r9
  UINT v108; // r10d
  _DWORD *v109; // r9
  _DWORD *v110; // rax
  UINT v111; // r11d
  UINT *v112; // r9
  ULONGLONG v113; // r9
  UINT v114; // r10d
  UINT *v115; // r9
  _DWORD *v116; // rax
  UINT v117; // ecx
  UINT v118; // r9d
  UINT v119; // r11d
  UINT v120; // r11d
  UINT v121; // r11d
  UINT v122; // r11d
  UINT v123; // r9d
  _DWORD *v124; // rsi
  UINT v125; // r9d
  UINT v126; // r11d
  NTSTATUS v127; // r14d
  UINT v128; // ecx
  UINT v129; // esi
  HANDLE v130; // rax
  ULONGLONG v131; // rcx
  NTSTATUS v132; // eax
  UINT v133; // r11d
  HANDLE v134; // rax
  unsigned __int64 v135; // r14
  unsigned __int8 v136; // al
  unsigned __int64 v137; // rcx
  size_t v138; // rcx
  int v139; // r11d
  unsigned __int8 *v140; // r9
  UINT v141; // r10d
  unsigned int v142; // r8d
  int v143; // r11d
  UINT v144; // ecx
  char v145; // di
  int v146; // r14d
  _BYTE *v147; // rdx
  unsigned int v148; // r11d
  UINT v149; // ecx
  unsigned int v150; // r14d
  int v151; // ebx
  char v152; // si
  ULONGLONG v153; // r14
  _BYTE *v154; // r12
  int v155; // r13d
  unsigned __int8 *v156; // r15
  size_t v157; // rdi
  int v158; // esi
  UINT v159; // r14d
  int v160; // r9d
  int v161; // r8d
  int v162; // ecx
  int v163; // r9d
  int v164; // r8d
  int v165; // r11d
  int v166; // r10d
  int v167; // edx
  int v168; // r10d
  int v169; // r11d
  int v170; // r10d
  int v171; // r11d
  unsigned int v172; // r10d
  int v173; // r11d
  int v174; // r10d
  int v175; // r11d
  int v176; // r10d
  UINT v177; // r11d
  int v178; // r10d
  unsigned int v179; // r11d
  unsigned int v180; // r10d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  int v187; // r11d
  int v188; // r10d
  unsigned int v189; // r11d
  int v190; // r10d
  unsigned int v191; // ecx
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  int v199; // r11d
  HANDLE v200; // rax
  _DWORD *v201; // rax
  int v202; // r14d
  ULONGLONG v203; // rax
  UINT v204; // r14d
  HANDLE v205; // rax
  LPVOID v206; // rdx
  UINT v207; // eax
  ULONGLONG v208; // rax
  void *v209; // rcx
  ULONGLONG v210; // r14
  HANDLE v211; // rax
  LPVOID v212; // rax
  _OWORD *v213; // rcx
  HANDLE v214; // rax
  LPVOID v215; // rax
  ULONGLONG v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  ULONGLONG v221; // rdx
  HANDLE v222; // rax
  ULONGLONG v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  UINT *v228; // r9
  UINT v229; // edx
  UINT v230; // ecx
  UINT v231; // r11d
  NTSTATUS v232; // r14d
  __int64 v233; // r9
  __int64 v234; // r9
  UINT v235; // esi
  HANDLE v236; // rax
  _DWORD *v237; // rax
  NTSTATUS v238; // eax
  const void **v239; // r9
  __int64 v240; // rcx
  __int64 v241; // r9
  ULONGLONG v242; // rcx
  __int64 v243; // r9
  __int64 v244; // r10
  __int64 v245; // r9
  ULONGLONG v246; // rcx
  __int64 v247; // r9
  __int64 v248; // r10
  HANDLE v249; // rax
  NTSTATUS v250; // eax
  UINT v251; // ecx
  __int64 v252; // r9
  void *v253; // r10
  UINT v254; // eax
  __int64 v255; // r9
  void *v256; // r10
  UINT *v257; // rcx
  int v258; // r11d
  UINT *v259; // rcx
  int v260; // r11d
  UINT v261; // ecx
  ULONGLONG v262; // r9
  ULONGLONG v263; // r10
  UINT v264; // r11d
  UINT v265; // r14d
  HANDLE v266; // rax
  void *v267; // rax
  HANDLE v268; // rax
  _QWORD *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  _QWORD *v278; // rsi
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  void *v285; // r11
  void *v286; // rax
  signed int v287; // eax
  UINT v288; // edx
  ULONGLONG v289; // r11
  void *v290; // r10
  FARPROC v291; // rax
  int v292; // eax
  void *v293; // r9
  void *v294; // rcx
  void *v295; // rax
  ULONGLONG v296; // r8
  void *v297; // r10
  size_t v298; // r14
  ULONGLONG v299; // r9
  __int64 v300; // rcx
  UINT *v301; // r8
  UINT v302; // eax
  UINT v303; // ecx
  unsigned __int64 v304; // rax
  UINT v305; // r8d
  UINT v306; // ecx
  UINT v307; // eax
  HANDLE v308; // rax
  _DWORD *v309; // r8
  int v310; // r14d
  HANDLE v311; // rax
  void *v312; // rcx
  ULONGLONG v313; // r9
  HANDLE v314; // rax
  void *v315; // rcx
  void *v316; // rdx
  ULONGLONG v317; // rax
  void *v318; // rcx
  size_t v319; // rax
  unsigned int v320; // r14d
  HANDLE v321; // rax
  void *v322; // rcx
  _QWORD *v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  HANDLE v327; // rax
  unsigned int *v328; // r9
  _QWORD *v329; // rsi
  void *v330; // r14
  HANDLE v331; // rax
  void *v332; // r14
  HANDLE v333; // rax
  void *v334; // r14
  HANDLE v335; // rax
  HANDLE v336; // rax
  char v337; // r14
  void *v338; // rdx
  DirectUI *v339; // r11
  SIZE_T v340; // r9
  void *v341; // r10
  size_t v342; // rcx
  UINT v343; // edx
  UINT v344; // r11d
  unsigned __int8 *v345; // rdi
  UINT v346; // ecx
  UINT v347; // ecx
  UINT v348; // ecx
  unsigned int v349; // r14d
  int v350; // ecx
  int v351; // r9d
  unsigned int v352; // ebx
  unsigned int v353; // r8d
  _BYTE *v354; // rax
  char v355; // r10
  _BYTE *v356; // r12
  UINT v357; // ebx
  unsigned __int8 *v358; // r15
  UINT v359; // r11d
  size_t v360; // r10
  int v361; // esi
  unsigned int v362; // r13d
  int v363; // r9d
  int v364; // r8d
  int v365; // eax
  unsigned int v366; // r9d
  int v367; // r14d
  int v368; // r8d
  int v369; // ebx
  UINT v370; // r14d
  unsigned int v371; // ebx
  UINT v372; // r14d
  int v373; // ebx
  unsigned int v374; // r14d
  UINT v375; // ebx
  int v376; // r14d
  int v377; // ebx
  UINT v378; // r14d
  int v379; // ebx
  int v380; // r14d
  unsigned int v381; // ebx
  UINT v382; // r14d
  int v383; // ebx
  UINT v384; // r14d
  int v385; // ebx
  int v386; // r14d
  UINT v387; // ebx
  int v388; // r14d
  int v389; // ebx
  UINT v390; // r14d
  int v391; // ebx
  int v392; // ecx
  int v393; // eax
  int v394; // ebx
  unsigned int v395; // ecx
  int v396; // r14d
  int v397; // r14d
  int v398; // ebx
  int v399; // r14d
  int v400; // ebx
  int v401; // r14d
  int v402; // ebx
  ULONGLONG j; // rax
  NTSTATUS v404; // r14d
  void *v405; // r11
  void *v406; // r9
  void *v407; // r9
  void *v408; // r10
  void *v409; // r11
  void *v410; // r11
  void *v411; // r9
  void *v412; // r10
  void *v413; // r10
  void *v414; // r10
  void *v415; // r9
  void *v416; // r11
  void *v417; // rax
  ULONGLONG v418; // r9
  ULONGLONG v419; // r11
  SIZE_T v420; // r10
  ULONGLONG v421; // rcx
  UINT *v422; // rcx
  void *v423; // r10
  void *v424; // r11
  __int64 v425; // r9
  SIZE_T v426; // rdx
  UINT v427; // edx
  HANDLE v428; // rax
  void *v429; // rcx
  _DWORD *v430; // rsi
  ULONGLONG v431; // r11
  int *v432; // rax
  ULONGLONG v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  ULONGLONG v437; // r11
  size_t *v438; // rax
  ULONGLONG v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r9d
  ULONGLONG v443; // r11
  UINT *v444; // rax
  ULONGLONG v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r11d
  ULONGLONG v449; // rax
  ULONGLONG v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r9d
  UINT *v454; // rax
  UINT *v455; // rcx
  int v456; // r10d
  NTSTATUS v457; // eax
  int v458; // r10d
  size_t v459; // r11
  int *v460; // rax
  UINT *v461; // r9
  ULONGLONG v462; // r9
  UINT v463; // r11d
  unsigned int *v464; // r9
  unsigned int v465; // r10d
  UINT v466; // r9d
  UINT *v467; // r10
  ULONGLONG v468; // r10
  UINT v469; // r9d
  _DWORD *v470; // r10
  UINT v471; // r9d
  UINT *v472; // r10
  unsigned int v473; // r13d
  ULONGLONG v474; // r10
  unsigned int v475; // r9d
  _DWORD *v476; // r10
  _QWORD *v477; // rax
  size_t v478; // rcx
  UINT v479; // ecx
  UINT v480; // r9d
  unsigned __int8 *v481; // r13
  NTSTATUS v482; // esi
  UINT v483; // r9d
  UINT v484; // ecx
  UINT v485; // esi
  HANDLE v486; // rax
  _DWORD *v487; // rax
  NTSTATUS v488; // eax
  ULONGLONG v489; // r9
  ULONGLONG v490; // rcx
  NTSTATUS v491; // eax
  ULONGLONG v492; // r9
  HANDLE v493; // rax
  int v494; // esi
  ULONGLONG v495; // rsi
  unsigned __int8 v496; // al
  ULONGLONG v497; // rcx
  ULONGLONG v498; // rcx
  int v499; // r11d
  unsigned __int8 *v500; // r8
  UINT v501; // r10d
  unsigned int v502; // edx
  UINT v503; // ecx
  UINT v504; // r11d
  char v505; // bl
  int v506; // r9d
  _BYTE *v507; // rdi
  unsigned int v508; // r11d
  int v509; // esi
  UINT v510; // ecx
  unsigned int v511; // r9d
  char v512; // r8
  ULONGLONG v513; // rdx
  UINT v514; // esi
  _BYTE *v515; // r12
  int v516; // r14d
  unsigned __int8 *v517; // r15
  ULONGLONG v518; // rdi
  UINT v519; // eax
  int v520; // r9d
  int v521; // r8d
  int v522; // ecx
  int v523; // r9d
  int v524; // r8d
  int v525; // r11d
  int v526; // edx
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  unsigned int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  UINT v535; // r11d
  int v536; // r10d
  unsigned int v537; // r11d
  unsigned int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  UINT v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  unsigned int v547; // r11d
  int v548; // r10d
  unsigned int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // esi
  HANDLE v559; // rax
  unsigned int *v560; // rax
  unsigned int *v561; // rbx
  int v562; // esi
  HANDLE v563; // rax
  ULONGLONG v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  UINT v569; // edx
  NTSTATUS v570; // esi
  UINT v571; // r10d
  UINT v572; // r10d
  HANDLE v573; // rax
  void *v574; // rax
  HANDLE v575; // rax
  _OWORD *v576; // rax
  HANDLE v577; // rax
  _QWORD *v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  UINT v583; // ebx
  HANDLE v584; // rax
  _DWORD *v585; // rax
  NTSTATUS v586; // eax
  const void **v587; // r9
  void *v588; // rcx
  ULONGLONG v589; // rcx
  NTSTATUS v590; // eax
  void *v591; // r10
  ULONGLONG v592; // rcx
  NTSTATUS v593; // eax
  void *v594; // r10
  HANDLE v595; // rax
  NTSTATUS v596; // eax
  UINT v597; // ecx
  void *v598; // r10
  UINT v599; // eax
  HANDLE v600; // rax
  _QWORD *v601; // rbx
  void *v602; // rdi
  HANDLE v603; // rax
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  _QWORD *v613; // rbx
  void *v614; // rdi
  HANDLE v615; // rax
  void *v616; // rdi
  HANDLE v617; // rax
  void *v618; // rdi
  HANDLE v619; // rax
  HANDLE v620; // rax
  void *v621; // r13
  HANDLE v622; // rax
  _DWORD *v623; // rbx
  ULONGLONG v624; // rcx
  int *v625; // rax
  unsigned int v626; // r9d
  int v627; // r11d
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  HANDLE v631; // rax
  HANDLE v632; // rax
  UINT v633; // ebx
  void *v634; // r10
  ULONGLONG v635; // rcx
  unsigned int v636; // r11d
  int v637; // r10d
  ULONGLONG v638; // rcx
  unsigned int v639; // r11d
  int v640; // r10d
  UINT v641; // ecx
  UINT v642; // r10d
  SIZE_T v643; // r9
  UINT v644; // esi
  HANDLE v645; // rax
  void *v646; // rax
  void *v647; // rbx
  signed int LastError; // eax
  UINT v649; // edx
  FARPROC ProcAddress; // rax
  int v651; // eax
  unsigned __int8 *v652; // r8
  ULONGLONG v653; // r11
  void *v654; // rcx
  void *v655; // r9
  SIZE_T v656; // rsi
  void *v657; // r9
  void *v658; // rbx
  ULONGLONG v659; // r11
  SIZE_T v660; // rcx
  UINT v661; // eax
  UINT v662; // r8d
  UINT v663; // ecx
  HANDLE v664; // rax
  _DWORD *v665; // rdx
  int v666; // esi
  HANDLE v667; // rax
  void *v668; // rcx
  ULONGLONG v669; // r8
  HANDLE v670; // rax
  void *v671; // rcx
  void *v672; // rcx
  void *v673; // rax
  ULONGLONG v674; // rax
  unsigned int v675; // esi
  HANDLE v676; // rax
  void *v677; // rcx
  ULONGLONG v678; // rax
  HANDLE v679; // rax
  HANDLE v680; // rax
  HANDLE v681; // rax
  HANDLE v682; // rax
  unsigned int *v683; // r11
  _QWORD *v684; // rbx
  void *v685; // rsi
  HANDLE v686; // rax
  void *v687; // rsi
  HANDLE v688; // rax
  void *v689; // rsi
  HANDLE v690; // rax
  HANDLE v691; // rax
  char v692; // si
  DirectUI *v693; // rax
  unsigned __int64 v694; // rdx
  DirectUI *v695; // r9
  ULONGLONG v696; // r10
  void *v697; // r11
  int v698; // r14d
  unsigned __int8 *v699; // rdi
  int v700; // esi
  UINT v701; // ecx
  unsigned int v702; // esi
  UINT v703; // r10d
  int v704; // ecx
  unsigned int v705; // r8d
  UINT v706; // r9d
  _BYTE *v707; // rax
  char v708; // bl
  UINT v709; // ecx
  unsigned __int8 *v710; // r12
  unsigned int v711; // r14d
  ULONGLONG v712; // rbx
  _BYTE *v713; // r13
  int v714; // r11d
  int v715; // r15d
  int v716; // r10d
  int v717; // r9d
  int v718; // eax
  unsigned int v719; // r10d
  int v720; // esi
  UINT v721; // r9d
  int v722; // r8d
  int v723; // esi
  unsigned int v724; // r8d
  int v725; // esi
  int v726; // r8d
  unsigned int v727; // esi
  UINT v728; // r8d
  int v729; // esi
  int v730; // r8d
  unsigned int v731; // esi
  int v732; // r8d
  int v733; // esi
  unsigned int v734; // r8d
  int v735; // esi
  int v736; // r8d
  int v737; // esi
  UINT v738; // r8d
  UINT v739; // esi
  int v740; // r8d
  int v741; // esi
  unsigned int v742; // r8d
  UINT v743; // ecx
  unsigned int v744; // esi
  int v745; // esi
  int v746; // ecx
  int v747; // esi
  int v748; // ecx
  int v749; // esi
  int v750; // ecx
  unsigned __int64 i; // rax
  void *v752; // r10
  void *v753; // rdi
  NTSTATUS v754; // esi
  void *v755; // r9
  void *v756; // r10
  NTSTATUS v757; // eax
  void *v758; // r8
  void *v759; // r9
  void *v760; // r10
  NTSTATUS v761; // eax
  void *v762; // r9
  void *v763; // r10
  ULONGLONG v764; // r11
  UINT *v765; // rdi
  void *v766; // r9
  void *v767; // r10
  void *v768; // r11
  HANDLE v769; // rax
  size_t v770; // rbx
  void *v771; // rdi
  CTryHarderFactory *v772; // rcx
  int v774; // [rsp+30h] [rbp-D0h]
  int v775; // [rsp+30h] [rbp-D0h]
  UINT *v776; // [rsp+30h] [rbp-D0h]
  int v777; // [rsp+30h] [rbp-D0h]
  void *v778; // [rsp+30h] [rbp-D0h]
  int v779; // [rsp+38h] [rbp-C8h]
  int v780; // [rsp+38h] [rbp-C8h]
  ULONGLONG v781; // [rsp+40h] [rbp-C0h] BYREF
  UINT puResult; // [rsp+48h] [rbp-B8h] BYREF
  UINT uAugend[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v784; // [rsp+58h] [rbp-A8h]
  ULONGLONG ullAugend; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v786; // [rsp+68h] [rbp-98h]
  LPVOID v787; // [rsp+70h] [rbp-90h]
  SIZE_T v788; // [rsp+78h] [rbp-88h]
  unsigned __int8 v789; // [rsp+80h] [rbp-80h]
  UINT dwBytes[3]; // [rsp+84h] [rbp-7Ch] BYREF
  ULONGLONG v791; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG v792; // [rsp+98h] [rbp-68h] BYREF
  ULONGLONG v793; // [rsp+A0h] [rbp-60h] BYREF
  UINT v794[2]; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG v796; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v797; // [rsp+C0h] [rbp-40h]
  ULONGLONG v798; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v799; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+D8h] [rbp-28h]
  SIZE_T v801; // [rsp+E0h] [rbp-20h]
  ULONGLONG v802; // [rsp+E8h] [rbp-18h] BYREF
  ULONGLONG pullResult; // [rsp+F0h] [rbp-10h] BYREF
  UINT v804[2]; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG v805; // [rsp+100h] [rbp+0h] BYREF
  SIZE_T Size; // [rsp+108h] [rbp+8h]
  UINT v807[2]; // [rsp+110h] [rbp+10h] BYREF
  UINT v808; // [rsp+118h] [rbp+18h] BYREF
  void *Src; // [rsp+120h] [rbp+20h]
  UINT v810[2]; // [rsp+128h] [rbp+28h] BYREF
  ULONGLONG v811; // [rsp+130h] [rbp+30h]
  ULONGLONG v812; // [rsp+138h] [rbp+38h] BYREF
  int v813; // [rsp+140h] [rbp+40h]
  int v814; // [rsp+144h] [rbp+44h]
  UINT v815; // [rsp+148h] [rbp+48h] BYREF
  UINT v816; // [rsp+14Ch] [rbp+4Ch] BYREF
  ULONGLONG v817[2]; // [rsp+150h] [rbp+50h]
  UINT v818; // [rsp+160h] [rbp+60h] BYREF
  UINT v819; // [rsp+164h] [rbp+64h] BYREF
  ULONGLONG v820[2]; // [rsp+168h] [rbp+68h]
  int v821; // [rsp+178h] [rbp+78h]
  UINT v822; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v823; // [rsp+180h] [rbp+80h] BYREF
  UINT v824; // [rsp+184h] [rbp+84h]
  void *v825; // [rsp+188h] [rbp+88h]
  int *v826; // [rsp+190h] [rbp+90h] BYREF
  CTryHarderFactory *v827; // [rsp+198h] [rbp+98h]
  _QWORD *v828; // [rsp+1A0h] [rbp+A0h]
  HMODULE phModule; // [rsp+1B0h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v831; // [rsp+1C0h] [rbp+C0h]
  UINT v832; // [rsp+1D0h] [rbp+D0h]
  _QWORD v833[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v834; // [rsp+1E8h] [rbp+E8h]
  UINT v835; // [rsp+1ECh] [rbp+ECh]
  int v836; // [rsp+1F0h] [rbp+F0h]
  _QWORD v837[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v838; // [rsp+208h] [rbp+108h]
  UINT v839; // [rsp+20Ch] [rbp+10Ch]
  int v840; // [rsp+210h] [rbp+110h]
  __int64 v841; // [rsp+230h] [rbp+130h]
  __int64 v842; // [rsp+248h] [rbp+148h]
  struct IObjectCollection *v843; // [rsp+258h] [rbp+158h] BYREF
  ULONGLONG v844; // [rsp+260h] [rbp+160h] BYREF
  LPVOID v845; // [rsp+268h] [rbp+168h]
  LPVOID v846; // [rsp+270h] [rbp+170h]
  int v847; // [rsp+278h] [rbp+178h]

  v5 = a5;
  v6 = a3;
  v821 = a3;
  v831 = a4;
  v7 = (char)a2;
  v827 = a1;
  *a5 = 0LL;
  v8 = a1;
  v828 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v843);
  if ( Instance >= 0 )
  {
    if ( (v7 & 1) == 0 )
    {
LABEL_876:
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v843->lpVtbl->QueryInterface)(
                   v843,
                   v831,
                   v5);
LABEL_877:
      ((void (__fastcall *)(struct IObjectCollection *))v843->lpVtbl->Release)(v843);
      return (unsigned int)Instance;
    }
    v826 = 0LL;
    v10 = 0;
    v814 = 0;
    v824 = 0;
    v805 = 0LL;
    v825 = LocalAlloc(0x40u, 4uLL);
    v11 = v825;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v805);
    if ( !v11 )
    {
      v805 = 0LL;
      v12 = -2147024882;
LABEL_858:
      v633 = dwBytes[1];
LABEL_859:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v805);
      if ( v12 >= 0 )
      {
        if ( v633 == 4 )
        {
          v847 = *v826;
          goto LABEL_871;
        }
      }
      else
      {
        switch ( v12 )
        {
          case -805306316:
            v814 = -1073418222;
LABEL_871:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v826);
            if ( v814 >= 0 )
            {
              if ( v847 )
              {
                Instance = CTryHarderFactory::_AddTryHarderPinnedLibrary(v8, v843, v6, (int *)&dwBytes[1]);
                if ( Instance < 0 )
                {
                  goto LABEL_877;
                }
                if ( (int)dwBytes[1] < v6 )
                {
                  Instance = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v772, v843, v6, dwBytes[1]);
                  if ( Instance < 0 )
                  {
                    goto LABEL_877;
                  }
                }
              }
            }
            goto LABEL_876;
          case -805306139:
          case -1073425151:
            v814 = -1073418201;
            goto LABEL_871;
          case -805306306:
            v814 = -1073418200;
            goto LABEL_871;
        }
        v814 = v12;
        if ( v12 != -2147024774 )
        {
          goto LABEL_871;
        }
      }
      v814 = -1073418210;
      goto LABEL_871;
    }
    v805 = (ULONGLONG)v11;
    *(_OWORD *)v817 = 0LL;
    v13 = 0LL;
    lpMem = 0LL;
    v14 = 0LL;
    ProcessHeap = GetProcessHeap();
    v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v808 = -1;
    v813 = 56;
    if ( !v16 )
    {
      v12 = -1073741801;
      v774 = -1073741801;
      goto LABEL_30;
    }
    v13 = v16;
    *v16 = xmmword_180824B30[0];
    v16[1] = *((_OWORD *)&_ImageBase + 533684);
    v16[2] = *((_OWORD *)&_ImageBase + 533685);
    v16[3] = *((_OWORD *)&_ImageBase + 533686);
    v16[4] = *((_OWORD *)&_ImageBase + 533687);
    v16[5] = *((_OWORD *)&_ImageBase + 533688);
    v16[6] = *((_OWORD *)&_ImageBase + 533689);
    v16[7] = *((_OWORD *)&_ImageBase + 533690);
    v16[8] = xmmword_180824B30[8];
    v16[9] = xmmword_180824B30[9];
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 8uLL);
    v19 = v18;
    if ( !v18 )
    {
      v12 = -1073741801;
      v10 = 0;
      v774 = -1073741801;
      goto LABEL_30;
    }
    *v18 = qword_180824B20;
    v802 = __rdtsc();
    uAugend[0] = 0;
    v20 = RtlUIntAdd(4u, 4u, &puResult);
    v21 = 0;
    v774 = v20;
    v12 = v20;
    if ( v20 < 0 )
    {
      v14 = v19;
      goto LABEL_19;
    }
    v22 = RtlUIntAdd(0, puResult, uAugend);
    v12 = v22 | 0x10000000;
    v14 = v19;
    v774 = v22 | 0x10000000;
    if ( v22 < 0 )
    {
      goto LABEL_29;
    }
    v774 = RtlUIntAdd(4u, 0xA0u, &puResult);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_19;
    }
    v23 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v12 = v24 | v23;
    v774 = v24 | v23;
    if ( (v24 | v23) < 0 )
    {
      goto LABEL_29;
    }
    v774 = RtlUIntAdd(4u, 8u, &puResult);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_19;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v12 = v26 | v25;
    v774 = v26 | v25;
    if ( (v26 | v25) < 0 )
    {
      goto LABEL_29;
    }
    v774 = RtlUIntAdd(4u, 8u, &puResult);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_19;
    }
    v27 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v12 = v27 | 0x10000000;
    v774 = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_29;
    }
    v29 = StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v28, &pcchLength);
    v21 = 0;
    if ( v29 < 0 )
    {
      v12 = -1073741762;
      v774 = -1073741762;
LABEL_19:
      v10 = v21;
      goto LABEL_30;
    }
    v774 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_29;
    }
    v30 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v12 = v30 | 0x10000000;
    v774 = v30 | 0x10000000;
    if ( v30 < 0 )
    {
      goto LABEL_29;
    }
    v774 = RtlUIntAdd(4u, 4u, &puResult);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_19;
    }
    v31 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v12 = v32 | v31;
    v774 = v32 | v31;
    if ( (v32 | v31) < 0 )
    {
      goto LABEL_29;
    }
    v774 = RtlUIntAdd(4u, 4u, &puResult);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_19;
    }
    v33 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v12 = v34 | v33;
    v774 = v34 | v33;
    if ( (v34 | v33) < 0 )
    {
      goto LABEL_29;
    }
    HIDWORD(v799) = uAugend[0];
    v35 = uAugend[0];
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, v35);
    if ( !v37 )
    {
      v12 = -1073741801;
LABEL_28:
      v774 = v12;
      goto LABEL_29;
    }
    lpMem = v37;
    LODWORD(v799) = 0;
    v788 = (SIZE_T)v19;
    ullAugend = (ULONGLONG)v37;
    v64 = v825;
    v792 = (ULONGLONG)v13;
    v844 = (ULONGLONG)v825;
    v774 = RtlULongLongAdd((ULONGLONG)v37, 4uLL, &v796);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_29;
    }
    if ( v67 + 2 > (_DWORD *)((char *)v67 + HIDWORD(v799)) )
    {
      v12 = -1073741789;
      v10 = v66;
      v774 = -1073741789;
      goto LABEL_30;
    }
    v68 = (_DWORD *)v796;
    *v67 = 4;
    *v68 = 0;
    v69 = v799 + 1;
    LODWORD(v799) = v799 + 1;
    if ( !v65 )
    {
      goto LABEL_457;
    }
    if ( !lpMem )
    {
      v70 = RtlUIntAdd(4u, v65, &puResult);
      v21 = 0;
      v774 = v70;
      v12 = v70;
      if ( v70 >= 0 )
      {
        v12 = RtlUIntAdd(HIDWORD(v799), puResult, (UINT *)&v799 + 1);
        v774 = v12;
        if ( v12 >= 0 )
        {
          v71 = v799 + 1;
          LODWORD(v799) = v799 + 1;
          goto LABEL_75;
        }
        goto LABEL_29;
      }
      goto LABEL_19;
    }
    v72 = (UINT *)lpMem;
    ullAugend = (ULONGLONG)lpMem;
    v794[0] = 0;
    if ( !v69 )
    {
      goto LABEL_70;
    }
    do
    {
      v774 = RtlUIntAdd(4u, *v72, &puResult);
      v12 = v774;
      if ( v774 < 0 )
      {
        goto LABEL_29;
      }
      v74 = RtlULongLongAdd(v73, puResult, &ullAugend);
      v76 = 0;
      v774 = v74;
      v12 = v74;
      if ( v74 < 0 )
      {
LABEL_516:
        v10 = v76;
        goto LABEL_30;
      }
      v72 = (UINT *)ullAugend;
      ++v794[0];
    }
    while ( v794[0] < v75 );
    v788 = (SIZE_T)v14;
    v792 = (ULONGLONG)v13;
    v844 = (ULONGLONG)v64;
LABEL_70:
    v774 = RtlULongLongAdd((ULONGLONG)v72, 4uLL, &v796);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_29;
    }
    if ( (char *)v78 + v77 + 4 > (char *)lpMem + HIDWORD(v799) )
    {
      goto LABEL_72;
    }
    *v78 = v77;
    memcpy_0((void *)v796, v13, v77);
    v71 = v799 + 1;
    LODWORD(v799) = v799 + 1;
LABEL_75:
    if ( !v14 )
    {
      goto LABEL_457;
    }
    if ( !lpMem )
    {
      v774 = RtlUIntAdd(4u, 8u, &puResult);
      v12 = v774;
      if ( v774 >= 0 )
      {
        v12 = RtlUIntAdd(HIDWORD(v799), puResult, (UINT *)&v799 + 1);
        v774 = v12;
        if ( v12 >= 0 )
        {
          v80 = v799 + 1;
          LODWORD(v799) = v799 + 1;
          goto LABEL_89;
        }
LABEL_29:
        v10 = 0;
LABEL_30:
        v799 = 0LL;
        v38 = lpMem;
        if ( lpMem )
        {
          v39 = GetProcessHeap();
          HeapFree(v39, 0, v38);
          lpMem = 0LL;
        }
        v817[0] = 0LL;
        v40 = (void *)v817[1];
        if ( v817[1] )
        {
          v41 = GetProcessHeap();
          HeapFree(v41, 0, v40);
          v40 = 0LL;
          v817[1] = 0LL;
        }
        if ( v13 )
        {
          v42 = GetProcessHeap();
          HeapFree(v42, 0, v13);
        }
        if ( v14 )
        {
          v43 = GetProcessHeap();
          HeapFree(v43, 0, v14);
        }
        if ( v12 < 0 )
        {
          v6 = v821;
          v5 = v828;
          v8 = v827;
          goto LABEL_858;
        }
        if ( !v10 )
        {
LABEL_680:
          v633 = v824;
          v5 = v828;
          v8 = v827;
          v805 = (ULONGLONG)v40;
          v6 = v821;
          v826 = (int *)v825;
          goto LABEL_859;
        }
        v811 = (ULONGLONG)v40;
        *(_OWORD *)v820 = 0LL;
        v44 = v40;
        v45 = v40;
        v46 = GetProcessHeap();
        v47 = HeapAlloc(v46, 8u, 0xA0uLL);
        if ( !v47 )
        {
          goto LABEL_672;
        }
        v44 = v47;
        *v47 = xmmword_180824B30[0];
        v47[1] = xmmword_180824B30[1];
        v47[2] = xmmword_180824B30[2];
        v47[3] = xmmword_180824B30[3];
        v47[4] = xmmword_180824B30[4];
        v47[5] = xmmword_180824B30[5];
        v47[6] = xmmword_180824B30[6];
        v47[7] = xmmword_180824B30[7];
        v47[8] = xmmword_180824B30[8];
        v47[9] = xmmword_180824B30[9];
        v48 = GetProcessHeap();
        v49 = HeapAlloc(v48, 8u, 8uLL);
        v50 = v49;
        if ( !v49 )
        {
          goto LABEL_672;
        }
        *v49 = qword_180824B20;
        pcchLength = __rdtsc();
        uAugend[0] = (unsigned int)v40;
        v45 = v50;
        if ( RtlUIntAdd(4u, 4u, &puResult) < 0 )
        {
          goto LABEL_672;
        }
        if ( RtlUIntAdd(0, puResult, uAugend) < 0 )
        {
          goto LABEL_672;
        }
        if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 )
        {
          goto LABEL_672;
        }
        v51 = RtlUIntAdd(uAugend[0], puResult, uAugend);
        if ( (v52 | v51) < 0 )
        {
          goto LABEL_672;
        }
        if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
        {
          goto LABEL_672;
        }
        v53 = RtlUIntAdd(uAugend[0], puResult, uAugend);
        if ( (v54 | v53) < 0 )
        {
          goto LABEL_672;
        }
        if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
        {
          goto LABEL_672;
        }
        v55 = RtlUIntAdd(uAugend[0], puResult, uAugend);
        if ( (v56 | v55) < 0 )
        {
          goto LABEL_672;
        }
        v810[1] = uAugend[0];
        v57 = uAugend[0];
        v58 = GetProcessHeap();
        v59 = HeapAlloc(v58, 8u, v57);
        if ( !v59 )
        {
          goto LABEL_672;
        }
        v811 = (ULONGLONG)v59;
        v810[0] = 0;
        v801 = (SIZE_T)v59;
        v792 = (ULONGLONG)v50;
        v788 = (SIZE_T)v44;
        if ( RtlULongLongAdd((ULONGLONG)v59, 4uLL, &pullResult) < 0 || v61 + 2 > (_DWORD *)((char *)v61 + v810[1]) )
        {
          goto LABEL_672;
        }
        v62 = (_DWORD *)pullResult;
        *v61 = 4;
        *v62 = 4;
        v63 = ++v810[0];
        if ( v811 )
        {
          v461 = (UINT *)v811;
          v791 = v811;
          puResult = 0;
          if ( v63 )
          {
            while ( RtlUIntAdd(4u, *v461, v804) >= 0 && RtlULongLongAdd(v462, v804[0], &v791) >= 0 )
            {
              v461 = (UINT *)v791;
              ++puResult;
              v792 = (ULONGLONG)v50;
              v788 = (SIZE_T)v44;
              if ( puResult >= v463 )
              {
                goto LABEL_527;
              }
            }
            goto LABEL_672;
          }
LABEL_527:
          if ( RtlULongLongAdd((ULONGLONG)v461, 4uLL, &pullResult) < 0
            || (unsigned __int64)v464 + v465 + 4 > v811 + v810[1] )
          {
            goto LABEL_672;
          }
          *v464 = v465;
          memcpy_0((void *)pullResult, v44, v465);
        }
        else if ( RtlUIntAdd(4u, v60, &puResult) < 0 || RtlUIntAdd(v810[1], puResult, &v810[1]) < 0 )
        {
          goto LABEL_672;
        }
        v466 = ++v810[0];
        if ( !v50 )
        {
          goto LABEL_672;
        }
        if ( v811 )
        {
          v467 = (UINT *)v811;
          v791 = v811;
          puResult = 0;
          if ( v466 )
          {
            while ( RtlUIntAdd(4u, *v467, v804) >= 0 && RtlULongLongAdd(v468, v804[0], &v791) >= 0 )
            {
              v467 = (UINT *)v791;
              ++puResult;
              v792 = (ULONGLONG)v50;
              v788 = (SIZE_T)v44;
              if ( puResult >= v469 )
              {
                goto LABEL_539;
              }
            }
            goto LABEL_672;
          }
LABEL_539:
          if ( RtlULongLongAdd((ULONGLONG)v467, 4uLL, &pullResult) < 0 || (unsigned __int64)(v470 + 3) > v811 + v810[1] )
          {
            goto LABEL_672;
          }
          *v470 = 8;
          memcpy_0((void *)pullResult, v50, 8uLL);
        }
        else if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v810[1], puResult, &v810[1]) < 0 )
        {
          goto LABEL_672;
        }
        v471 = ++v810[0];
        if ( v811 )
        {
          v472 = (UINT *)v811;
          v473 = 0;
          v791 = v811;
          if ( v471 )
          {
            while ( RtlUIntAdd(4u, *v472, &puResult) >= 0 && RtlULongLongAdd(v474, puResult, &v791) >= 0 )
            {
              v472 = (UINT *)v791;
              ++v473;
              v792 = (ULONGLONG)v45;
              v788 = (SIZE_T)v44;
              if ( v473 >= v475 )
              {
                goto LABEL_550;
              }
            }
            goto LABEL_672;
          }
LABEL_550:
          if ( RtlULongLongAdd((ULONGLONG)v472, 4uLL, &pullResult) < 0 || (unsigned __int64)(v476 + 3) > v811 + v810[1] )
          {
            goto LABEL_672;
          }
          v477 = (_QWORD *)pullResult;
          v478 = pcchLength;
          *v476 = 8;
          *v477 = v478;
        }
        else if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v810[1], puResult, &v810[1]) < 0 )
        {
          goto LABEL_672;
        }
        ++v810[0];
        if ( RtlUIntAdd(4u, 4u, &puResult) < 0
          || RtlUIntAdd(v479, v479 + 4, v794) < 0
          || RtlUIntAdd(v480, v794[0], &puResult) < 0 )
        {
          goto LABEL_672;
        }
        v481 = 0LL;
        dwBytes[1] = puResult;
        v846 = 0LL;
        v784 = 0LL;
        v786 = 0LL;
        v804[0] = 0;
        v787 = 0LL;
        dwBytes[0] = 0;
        v797 = 0LL;
        v845 = 0LL;
        Size = __rdtsc();
        v815 = 8;
        v482 = RtlUIntAdd(8u, v810[1], &v815);
        if ( v482 >= 0 )
        {
          v484 = (v815 + 7) & 0xFFFFFFF8;
          if ( v484 < v815 )
          {
            goto LABEL_672;
          }
          v815 = (v815 + 7) & 0xFFFFFFF8;
          v485 = v484;
          v486 = GetProcessHeap();
          v487 = HeapAlloc(v486, 8u, v485);
          v812 = (ULONGLONG)v487;
          if ( !v487 )
          {
            goto LABEL_672;
          }
          ullAugend = (ULONGLONG)v487;
          *v487 = v810[0];
          v488 = RtlULongLongAdd((ULONGLONG)v487, 4uLL, &ullAugend);
          v798 = v489;
          v482 = v488;
          v792 = (ULONGLONG)v45;
          v788 = (SIZE_T)v44;
          if ( v488 < 0
            || (v490 = ullAugend,
                *(_DWORD *)ullAugend = v810[1],
                v491 = RtlULongLongAdd(v490, 4uLL, &ullAugend),
                v798 = v492,
                v482 = v491,
                v792 = (ULONGLONG)v45,
                v788 = (SIZE_T)v44,
                v491 < 0) )
          {
            v493 = GetProcessHeap();
            HeapFree(v493, 0, (LPVOID)v798);
            v483 = 0;
          }
          else
          {
            *(_QWORD *)(v815 + v492 - 8) = Size;
            memcpy_0((void *)ullAugend, (const void *)v811, v810[1]);
            v481 = (unsigned __int8 *)v812;
            v483 = v815;
            v846 = (LPVOID)v812;
            v792 = (ULONGLONG)v45;
            v788 = (SIZE_T)v44;
          }
        }
        v494 = v482 | 0x10000000;
        if ( v494 < 0 )
        {
          goto LABEL_633;
        }
        v781 = 0LL;
        if ( v481 )
        {
          v495 = v483;
          v802 = v483;
          if ( !v483 || (Size = v483 + 8LL, (v791 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
          {
            v494 = -805306367;
LABEL_634:
            v600 = GetProcessHeap();
            HeapFree(v600, 0, v481);
LABEL_635:
            v601 = v784;
            if ( v784 )
            {
              v602 = (void *)*((_QWORD *)v784 + 1);
              if ( v602 )
              {
                v603 = GetProcessHeap();
                HeapFree(v603, 0, v602);
                v601[1] = 0LL;
              }
              v604 = (void *)v601[3];
              if ( v604 )
              {
                v605 = GetProcessHeap();
                HeapFree(v605, 0, v604);
                v601[3] = 0LL;
              }
              v606 = (void *)v601[5];
              if ( v606 )
              {
                v607 = GetProcessHeap();
                HeapFree(v607, 0, v606);
                v601[5] = 0LL;
              }
              v608 = GetProcessHeap();
              HeapFree(v608, 0, v601);
            }
            v609 = v786;
            if ( v786 )
            {
              v610 = GetProcessHeap();
              HeapFree(v610, 0, v609);
            }
            v611 = v787;
            if ( v787 )
            {
              v612 = GetProcessHeap();
              HeapFree(v612, 0, v611);
            }
            v613 = v797;
            if ( v797 )
            {
              v614 = (void *)*((_QWORD *)v797 + 1);
              if ( v614 )
              {
                v615 = GetProcessHeap();
                HeapFree(v615, 0, v614);
                v613[1] = 0LL;
              }
              v616 = (void *)v613[3];
              if ( v616 )
              {
                v617 = GetProcessHeap();
                HeapFree(v617, 0, v616);
                v613[3] = 0LL;
              }
              v618 = (void *)v613[5];
              if ( v618 )
              {
                v619 = GetProcessHeap();
                HeapFree(v619, 0, v618);
                v613[5] = 0LL;
              }
              v620 = GetProcessHeap();
              HeapFree(v620, 0, v613);
            }
            v621 = v845;
            if ( v845 )
            {
              v622 = GetProcessHeap();
              HeapFree(v622, 0, v621);
            }
            if ( v494 >= 0 )
            {
              if ( LODWORD(v820[0]) )
              {
                v623 = (_DWORD *)v820[1];
                if ( v820[1] )
                {
                  v802 = v820[1];
                  if ( RtlULongLongAdd(v820[1], 4uLL, &v802) >= 0 )
                  {
                    v625 = (int *)v802;
                    if ( !*v623 )
                    {
                      v625 = 0LL;
                    }
                    if ( *v623 == 4 && *v625 >= 0 && v623 && LODWORD(v820[0]) > 1 )
                    {
                      v781 = (ULONGLONG)v623;
                      while ( RtlULongLongAdd(v624, 4uLL, &v781) >= 0 && RtlULongLongAdd(v781, v626, &v781) >= 0 )
                      {
                        v624 = v781;
                        if ( v627 != -1 )
                        {
                          RtlULongLongAdd(v781, 4uLL, &v781);
                          goto LABEL_672;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_672;
          }
          v496 = 0;
          v497 = 0LL;
          v789 = 0;
          if ( v495 )
          {
            do
            {
              v496 ^= v481[v497++];
            }
            while ( v497 < v495 );
            v789 = v496;
          }
          v498 = v791;
          ullAugend = v791;
          v844 = 0xC81ECB17B1B54A58uLL;
          v499 = -1;
          v794[0] = 0;
          v807[0] = 0;
          v500 = v481;
          v501 = 0;
          v502 = v495 & 7;
          if ( (v495 & 7) != 0 )
          {
            v503 = 0;
            v504 = 0;
            puResult = 0;
            v505 = 56;
            do
            {
              v506 = *v500++;
              if ( v503 >= 4 )
              {
                v504 |= v506 << v505;
              }
              else
              {
                v501 |= v506 << (v505 - 32);
              }
              v505 -= 8;
              v503 = puResult + 1;
              v794[0] = v504;
              v807[0] = v501;
              puResult = v503;
            }
            while ( (int)v503 < (int)v502 );
            v507 = (_BYTE *)ullAugend;
            v501 ^= 0xB17A307A;
            v508 = v504 ^ 0x42F6B18D;
            v798 = (ULONGLONG)v500;
            v792 = (ULONGLONG)v45;
            v509 = 0;
            v788 = (SIZE_T)v44;
            v510 = v501;
            v846 = v481;
            v511 = v508;
            do
            {
              pcchLength = (size_t)(v507 + 1);
              if ( v509 >= 4 )
              {
                v511 = __ROL4__(v511, 8);
                v512 = v511;
              }
              else
              {
                v510 = __ROL4__(v510, 8);
                v512 = v510;
              }
              *v507 = v512;
              ++v509;
              v507 = (_BYTE *)pcchLength;
            }
            while ( v509 < (int)v502 );
            v495 = v802;
            v498 = pcchLength;
            v500 = (unsigned __int8 *)v798;
            ullAugend = pcchLength;
            if ( v502 <= 4 )
            {
              v499 = 0;
              if ( v502 >= 4 )
              {
                goto LABEL_586;
              }
              v501 = v501 >> (8 * (4 - v502)) << (8 * (4 - v502));
            }
            else
            {
              v499 = v508 >> (8 * (8 - v502)) << (8 * (8 - v502));
            }
            v498 = ullAugend;
          }
LABEL_586:
          v513 = v495 >> 3;
          if ( v495 >> 3 )
          {
            v514 = v794[0];
            v515 = (_BYTE *)(v498 + 7);
            v516 = WORD2(v844);
            v517 = v500 + 2;
            v518 = v513;
            uAugend[0] = 19032;
            puResult = WORD1(v844);
            v780 = HIWORD(v844);
            v519 = v807[0];
            do
            {
              v520 = *(v517 - 1) | (*(v517 - 2) << 8);
              v521 = v517[2] << 8;
              v522 = *v517;
              v517 += 8;
              v523 = *(v517 - 7) | ((v522 | (v520 << 8)) << 8);
              v524 = *(v517 - 3) | ((*(v517 - 4) | ((*(v517 - 5) | v521) << 8)) << 8);
              v525 = v524 ^ v499;
              v526 = v501 ^ v523 ^ (v525 - 19032);
              v527 = (__ROR4__(v526 ^ HIDWORD(v844), 7) + WORD1(v844) * __ROR4__(v526, 15)) ^ v525;
              v528 = (v516 * __ROR4__(v527 - 1313519016, 9) - __ROR4__(v527, 10)) ^ v526 ^ HIDWORD(v844);
              v529 = (__ROL4__(v528, 5) + HIWORD(v844) * __ROL4__(v516 ^ v528, 4)) ^ v527;
              v530 = (HIDWORD(v844) - (v529 ^ 0xB1B54A58)) ^ v528;
              v531 = (WORD1(v844) * (v530 - 19032) - (v530 >> 6)) ^ v529;
              v532 = (19032 * (v516 ^ __ROR4__(v531, 15))) ^ v530;
              v533 = (v516 * (HIWORD(v844) + __ROR4__(~v532, 3))) ^ v531;
              v534 = (v533 - 19032 - HIDWORD(v844)) ^ v532;
              v535 = (puResult * (v780 ^ v534)) ^ __ROR4__(v534, 10) ^ v533;
              v536 = __ROR4__(v535, 3) ^ (v516 * __ROL4__(v535 ^ 0x4A58, 6)) ^ v534;
              v537 = (19032 * (__ROR4__(v536, 15) - HIWORD(v844))) ^ v535;
              v538 = (v537 >> 15) ^ (19032 * __ROL4__(v537 - v516, 3)) ^ (v537 >> 1) ^ (19032 * (HIWORD(v844) ^ v537)) ^ v536;
              v539 = (WORD1(v844) * (v538 - v516) - (v538 >> 13)) ^ v537;
              v540 = __ROR4__(v539, 11) ^ (v516 * __ROR4__(-1313519016 - v539, 9)) ^ v538;
              v541 = (v540 + 1313519016 - HIWORD(v844)) ^ v539;
              v542 = (19032 * (puResult ^ v541) - __ROR4__(v541, 7)) ^ v540;
              v543 = (WORD1(v844) * __ROL4__(HIWORD(v844) ^ v542, 4) - __ROR4__(v542, 16)) ^ v541;
              v544 = (__ROR4__(v543, 4) + v516 * __ROR4__(-1313519016 - v543, 10)) ^ v542;
              v545 = __ROR4__(v544, 9) ^ (HIWORD(v844) * __ROR4__(v544 + 1313519016, 4)) ^ v543;
              v546 = (19032 * __ROL4__(v545 ^ HIDWORD(v844), 8) - __ROL4__(v545, 2)) ^ v544;
              v547 = (WORD1(v844) * __ROR4__(HIDWORD(v844) - v546, 11) - __ROR4__(v546, 12)) ^ v545;
              v548 = (v547 >> 8) ^ (v516 * (WORD1(v844) ^ v547)) ^ v546;
              v549 = v548 ^ HIDWORD(v844) ^ v547 ^ 0xB1B54A58;
              v550 = v519 ^ v548;
              *(v515 - 4) = v550;
              v551 = v514 ^ v549;
              *v515 = v551;
              v519 = v523;
              v552 = __ROR4__(v550, 8);
              v514 = v524;
              *(v515 - 5) = v552;
              v515 += 8;
              v553 = __ROR4__(v551, 8);
              *(v515 - 9) = v553;
              v554 = __ROR4__(v552, 8);
              *(v515 - 14) = v554;
              v555 = __ROR4__(v553, 8);
              *(v515 - 10) = v555;
              v556 = __ROR4__(v554, 8);
              v557 = __ROR4__(v555, 8);
              *(v515 - 15) = v556;
              *(v515 - 11) = v557;
              v499 = __ROR4__(v557, 8);
              v501 = __ROR4__(v556, 8);
              --v518;
            }
            while ( v518 );
            v496 = v789;
            v12 = v774;
            v44 = (void *)v788;
            v45 = (void *)v792;
            v481 = (unsigned __int8 *)v846;
            v495 = v802;
          }
          *(_QWORD *)(v791 + v495) = v496;
          v558 = Size;
          v842 = 160LL;
          v559 = GetProcessHeap();
          v560 = (unsigned int *)HeapAlloc(v559, 8u, 0x30uLL);
          v561 = v560;
          if ( v560 )
          {
            *v560 = v558;
            v573 = GetProcessHeap();
            v574 = HeapAlloc(v573, 8u, v558);
            if ( v574 )
            {
              *((_QWORD *)v561 + 1) = v574;
              memcpy_0(v574, (const void *)v791, v558);
              v561[4] = 160;
              v575 = GetProcessHeap();
              v576 = HeapAlloc(v575, 8u, 0xA0uLL);
              if ( v576 )
              {
                *((_QWORD *)v561 + 3) = v576;
                *v576 = xmmword_180824A80[0];
                v576[1] = xmmword_180824A80[1];
                v576[2] = xmmword_180824A80[2];
                v576[3] = xmmword_180824A80[3];
                v576[4] = xmmword_180824A80[4];
                v576[5] = xmmword_180824A80[5];
                v576[6] = xmmword_180824A80[6];
                v576[7] = xmmword_180824A80[7];
                v576[8] = xmmword_180824A80[8];
                v576[9] = xmmword_180824A80[9];
                v561[8] = 8;
                v577 = GetProcessHeap();
                v578 = HeapAlloc(v577, 8u, 8uLL);
                v562 = 0;
                if ( v578 )
                {
                  *((_QWORD *)v561 + 5) = v578;
                  *v578 = qword_180824B28;
                  v781 = 0LL;
                  goto LABEL_593;
                }
              }
            }
            v562 = -1073741801;
            v802 = *((_QWORD *)v561 + 1);
            if ( v802 )
            {
              v579 = GetProcessHeap();
              HeapFree(v579, 0, (LPVOID)v802);
              *((_QWORD *)v561 + 1) = 0LL;
            }
            v802 = *((_QWORD *)v561 + 3);
            if ( v802 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, (LPVOID)v802);
              *((_QWORD *)v561 + 3) = 0LL;
            }
            v802 = *((_QWORD *)v561 + 5);
            if ( v802 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, (LPVOID)v802);
              *((_QWORD *)v561 + 5) = 0LL;
            }
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v561);
          }
          else
          {
            v562 = -1073741801;
          }
          v561 = (unsigned int *)v784;
LABEL_593:
          v784 = v561;
          v563 = GetProcessHeap();
          HeapFree(v563, 0, (LPVOID)v791);
          v564 = v781;
          if ( v781 )
          {
            v802 = *(_QWORD *)(v781 + 8);
            if ( v802 )
            {
              v565 = GetProcessHeap();
              HeapFree(v565, 0, (LPVOID)v802);
              v564 = v781;
              *(_QWORD *)(v781 + 8) = 0LL;
            }
            v802 = *(_QWORD *)(v564 + 24);
            if ( v802 )
            {
              v566 = GetProcessHeap();
              HeapFree(v566, 0, (LPVOID)v802);
              v564 = v781;
              *(_QWORD *)(v781 + 24) = 0LL;
            }
            v802 = *(_QWORD *)(v564 + 40);
            if ( v802 )
            {
              v567 = GetProcessHeap();
              HeapFree(v567, 0, (LPVOID)v802);
              *(_QWORD *)(v781 + 40) = 0LL;
            }
            v568 = GetProcessHeap();
            HeapFree(v568, 0, (LPVOID)v781);
            v784 = v561;
          }
          v494 = v562 | 0x10000000;
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v569 = *v561;
          ullAugend = (ULONGLONG)v561;
          uAugend[0] = 4;
          v570 = RtlUIntAdd(4u, v569, uAugend);
          if ( v570 >= 0 )
          {
            v570 = RtlUIntAdd(uAugend[0], v571, uAugend);
            if ( v570 >= 0 )
            {
              v570 = RtlUIntAdd(uAugend[0], v561[4], uAugend);
              if ( v570 >= 0 )
              {
                v570 = RtlUIntAdd(uAugend[0], v572, uAugend);
                if ( v570 >= 0 )
                {
                  v570 = RtlUIntAdd(uAugend[0], v561[8], uAugend);
                  if ( v570 >= 0 )
                  {
                    puResult = uAugend[0];
                    v583 = uAugend[0];
                    v584 = GetProcessHeap();
                    v585 = HeapAlloc(v584, 8u, v583);
                    v791 = (ULONGLONG)v585;
                    if ( !v585 )
                    {
LABEL_708:
                      v494 = -805306345;
                      goto LABEL_633;
                    }
                    v844 = (ULONGLONG)v585;
                    *v585 = *(_DWORD *)ullAugend;
                    v586 = RtlULongLongAdd((ULONGLONG)v585, 4uLL, &v844);
                    v846 = v588;
                    v561 = (unsigned int *)v587;
                    v784 = v587;
                    v570 = v586;
                    if ( v586 < 0 )
                    {
                      goto LABEL_628;
                    }
                    memcpy_0((void *)v844, v587[1], *(unsigned int *)v587);
                    v570 = RtlULongLongAdd(v844, *v561, &v844);
                    v846 = (LPVOID)v791;
                    v784 = v561;
                    if ( v570 < 0 )
                    {
                      goto LABEL_628;
                    }
                    v589 = v844;
                    *(_DWORD *)v844 = v561[4];
                    v590 = RtlULongLongAdd(v589, 4uLL, &v844);
                    v846 = v591;
                    v570 = v590;
                    v784 = v561;
                    if ( v590 < 0 )
                    {
                      goto LABEL_628;
                    }
                    memcpy_0((void *)v844, *((const void **)v561 + 3), v561[4]);
                    v570 = RtlULongLongAdd(v844, v561[4], &v844);
                    v846 = (LPVOID)v791;
                    v784 = v561;
                    if ( v570 < 0 )
                    {
                      goto LABEL_628;
                    }
                    v592 = v844;
                    *(_DWORD *)v844 = v561[8];
                    v593 = RtlULongLongAdd(v592, 4uLL, &v844);
                    v846 = v594;
                    v570 = v593;
                    v784 = v561;
                    if ( v593 < 0
                      || (memcpy_0((void *)v844, *((const void **)v561 + 5), v561[8]),
                          v570 = RtlULongLongAdd(v844, v561[8], &v844),
                          v784 = v561,
                          v846 = (LPVOID)v791,
                          v570 < 0) )
                    {
LABEL_628:
                      v595 = GetProcessHeap();
                      HeapFree(v595, 0, v846);
                    }
                    else
                    {
                      v786 = (LPVOID)v791;
                      v804[0] = puResult;
                      v784 = v561;
                    }
                  }
                }
              }
            }
          }
          v494 = v570 | 0x10000000;
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v818 = 8;
          v596 = RtlUIntAdd(8u, dwBytes[1], &v818);
          v494 = v596 | 0x10000000;
          if ( v596 < 0 )
          {
            goto LABEL_633;
          }
          v599 = (v818 + 7) & 0xFFFFFFF8;
          if ( v599 < v818 )
          {
            v494 = -1073741675;
            goto LABEL_633;
          }
          v822 = (v818 + 7) & 0xFFFFFFF8;
          v786 = v598;
          v784 = v561;
          v494 = RtlUIntAdd(v599, v597, &v822);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v784 = v561;
          v786 = v634;
          if ( !v811 )
          {
            goto LABEL_684;
          }
          v784 = v561;
          v786 = v634;
          if ( v810[0] <= 1 )
          {
            goto LABEL_684;
          }
          v635 = v811;
          v781 = v811;
          do
          {
            v494 = RtlULongLongAdd(v635, 4uLL, &v781);
            if ( v494 < 0 )
            {
              goto LABEL_633;
            }
            v494 = RtlULongLongAdd(v781, v636, &v781);
            if ( v494 < 0 )
            {
              goto LABEL_633;
            }
            v635 = v781;
          }
          while ( v637 == -1 );
          dwBytes[1] = *(_DWORD *)v781;
          v494 = RtlULongLongAdd(v781, 4uLL, &v781);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          if ( !v811 || v810[0] <= 2 )
          {
LABEL_684:
            v494 = -1073741811;
            goto LABEL_633;
          }
          v638 = v811;
          v781 = v811;
          do
          {
            v494 = RtlULongLongAdd(v638, 4uLL, &v781);
            if ( v494 < 0 )
            {
              goto LABEL_633;
            }
            v494 = RtlULongLongAdd(v781, v639, &v781);
            if ( v494 < 0 )
            {
              goto LABEL_633;
            }
            v638 = v781;
          }
          while ( (unsigned int)(v640 + 1) < 2 );
          v494 = RtlULongLongAdd(v781, 4uLL, &v781);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          uAugend[0] = 4;
          v494 = RtlUIntAdd(4u, v822, uAugend);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v494 = RtlUIntAdd(uAugend[0], v641, uAugend);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v494 = RtlUIntAdd(uAugend[0], dwBytes[1], uAugend);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v494 = RtlUIntAdd(uAugend[0], 4u, uAugend);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v494 = RtlUIntAdd(uAugend[0], v642, uAugend);
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
          v644 = uAugend[0];
          dwBytes[0] = uAugend[0];
          if ( uAugend[0] > 0x400000 )
          {
            v494 = -2147418113;
            goto LABEL_633;
          }
          v788 = v643;
          ullAugend = (ULONGLONG)v44;
          v793 = (ULONGLONG)v45;
          v781 = (ULONGLONG)v561;
          v645 = GetProcessHeap();
          v646 = HeapAlloc(v645, 8u, v644);
          if ( !v646 )
          {
            goto LABEL_708;
          }
          v787 = v646;
          v647 = (void *)v788;
          if ( !v788 )
          {
            v44 = (void *)ullAugend;
            v494 = -2147024809;
            v787 = v646;
            v784 = (LPVOID)v781;
LABEL_725:
            v786 = v647;
            goto LABEL_633;
          }
          v834 = v804[0];
          v833[0] = v788;
          v833[1] = v646;
          v835 = v644;
          v836 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v651 = ProcAddress(134LL, v833);
            v649 = dwBytes[0];
            v494 = v651 | 0x10000000;
            if ( v651 >= 0 )
            {
              v649 = v835;
              v652 = v481;
              v653 = ullAugend;
              v654 = v45;
              v655 = (void *)v781;
              goto LABEL_722;
            }
          }
          else
          {
            LastError = GetLastError();
            v494 = LastError;
            if ( LastError > 0 )
            {
              v494 = (unsigned __int16)LastError | 0x80070000;
            }
            v649 = dwBytes[0];
            if ( v494 >= 0 )
            {
              v494 = -2147467259;
            }
          }
          v786 = v647;
          if ( v494 == -805306333 )
          {
            v494 = -2147024774;
            v44 = (void *)ullAugend;
            v784 = (LPVOID)v781;
            goto LABEL_633;
          }
          v655 = (void *)v781;
          v654 = v45;
          v653 = ullAugend;
          v652 = v481;
          v784 = (LPVOID)v781;
          v44 = (void *)ullAugend;
          if ( v494 < 0 )
          {
            goto LABEL_633;
          }
LABEL_722:
          Src = 0LL;
          v44 = (void *)v653;
          v481 = v652;
          if ( v649 < 4 )
          {
            v494 = -805306306;
            v45 = (void *)v793;
LABEL_724:
            v784 = v655;
            goto LABEL_725;
          }
          v45 = v654;
          v656 = *(unsigned int *)v787;
          v794[0] = *(_DWORD *)v787;
          v791 = (ULONGLONG)v787 + 4;
          if ( (char *)v787 + 4 < v787 )
          {
            v494 = -805306219;
            goto LABEL_724;
          }
          v657 = v647;
          v786 = v647;
          v658 = (void *)v781;
          v784 = (LPVOID)v781;
          if ( v649 - 4 < (unsigned int)v656 )
          {
            v494 = -805306306;
LABEL_729:
            v784 = v658;
LABEL_730:
            v786 = v657;
            goto LABEL_633;
          }
          Size = v656;
          v801 = v791 + v656;
          if ( v791 + v656 >= v791 && (unsigned int)v656 < 0xFFFFFFFC )
          {
            if ( v649 - ((_DWORD)v656 + 4) < 4 )
            {
LABEL_734:
              v494 = -805306306;
              goto LABEL_633;
            }
            v786 = v657;
            v784 = (LPVOID)v781;
            v659 = *(unsigned int *)v801;
            v660 = v801 + 4;
            v804[0] = *(_DWORD *)v801;
            if ( v801 + 4 < v801 )
            {
              goto LABEL_853;
            }
            puResult = v656 + 8;
            if ( (int)v656 + 8 < (unsigned int)(v656 + 4) )
            {
              goto LABEL_854;
            }
            if ( v649 - puResult < (unsigned int)v659 )
            {
              goto LABEL_734;
            }
            v812 = v659;
            v786 = v657;
            v784 = (LPVOID)v781;
            if ( v660 + v659 < v660 )
            {
              goto LABEL_853;
            }
            v661 = puResult;
            puResult += v659;
            if ( puResult < v661 )
            {
              goto LABEL_854;
            }
            if ( v649 - puResult < 4 )
            {
              goto LABEL_734;
            }
            v662 = *(_DWORD *)(v660 + v659);
            dwBytes[0] = v662;
            v781 = v660 + v659 + 4;
            v786 = v657;
            v784 = v658;
            if ( v781 < v660 + v659 )
            {
LABEL_853:
              v494 = -805306219;
              goto LABEL_633;
            }
            v663 = puResult;
            puResult += 4;
            if ( puResult >= v663 )
            {
              ullAugend = (ULONGLONG)v787;
              v798 = (ULONGLONG)v657;
              if ( v649 - puResult < v662 )
              {
                goto LABEL_734;
              }
              v784 = v658;
              dwBytes[1] = puResult + v662;
              if ( puResult + v662 < puResult )
              {
                v494 = -805306219;
                goto LABEL_730;
              }
              v787 = (LPVOID)ullAugend;
              v786 = v657;
              v846 = v481;
              v788 = (SIZE_T)v44;
              v792 = (ULONGLONG)v45;
              if ( v649 != dwBytes[1] )
              {
                v494 = -805306306;
                v787 = (LPVOID)ullAugend;
                v784 = v658;
                v786 = v657;
                goto LABEL_633;
              }
              if ( v662 + (_DWORD)v659 + (_DWORD)v656 + 12LL != v649 )
              {
                v494 = -805306306;
LABEL_749:
                v787 = (LPVOID)ullAugend;
                v786 = (LPVOID)v798;
                v784 = v658;
                goto LABEL_633;
              }
              v664 = GetProcessHeap();
              v665 = HeapAlloc(v664, 8u, 0x30uLL);
              v844 = (ULONGLONG)v665;
              if ( !v665 )
              {
                v494 = -805306345;
                goto LABEL_749;
              }
              v666 = 0;
              if ( v791 )
              {
                *v665 = v794[0];
                v667 = GetProcessHeap();
                v668 = HeapAlloc(v667, 8u, Size);
                if ( !v668 )
                {
                  goto LABEL_762;
                }
                *(_QWORD *)(v844 + 8) = v668;
                memcpy_0(v668, (const void *)v791, Size);
                v665 = (_DWORD *)v844;
                v669 = v781;
              }
              else
              {
                v669 = v781;
                *v665 = 0;
                v781 = v669;
                *((_QWORD *)v665 + 1) = 0LL;
              }
              v846 = v481;
              v788 = (SIZE_T)v44;
              v792 = (ULONGLONG)v45;
              v784 = v658;
              v844 = (ULONGLONG)v665;
              if ( v801 == -4LL )
              {
                v673 = v786;
                v672 = v787;
                v665[4] = 0;
                *((_QWORD *)v665 + 3) = 0LL;
LABEL_760:
                if ( v669 )
                {
                  v674 = dwBytes[0];
                  v665[8] = dwBytes[0];
                  v675 = v674;
                  v802 = v674;
                  v676 = GetProcessHeap();
                  v677 = HeapAlloc(v676, 8u, v675);
                  if ( !v677 )
                  {
                    goto LABEL_762;
                  }
                  *(_QWORD *)(v844 + 40) = v677;
                  v666 = 0;
                  memcpy_0(v677, (const void *)v781, v802);
                  v672 = v787;
                  v673 = v786;
                  v665 = (_DWORD *)v844;
                  v784 = v658;
                  v792 = (ULONGLONG)v45;
                  v788 = (SIZE_T)v44;
                  v846 = v481;
                }
                else
                {
                  v665[8] = 0;
                  *((_QWORD *)v665 + 5) = 0LL;
                }
                Src = v665;
                goto LABEL_772;
              }
              v665[4] = v804[0];
              v670 = GetProcessHeap();
              v671 = HeapAlloc(v670, 8u, v812);
              if ( v671 )
              {
                *(_QWORD *)(v844 + 24) = v671;
                v666 = 0;
                memcpy_0(v671, (const void *)(v801 + 4), v812);
                v665 = (_DWORD *)v844;
                v669 = v781;
                v672 = v787;
                v673 = v786;
                v784 = v658;
                v792 = (ULONGLONG)v45;
                v788 = (SIZE_T)v44;
                v846 = v481;
                goto LABEL_760;
              }
LABEL_762:
              v666 = -1073741801;
              v678 = v844;
              v802 = *(_QWORD *)(v844 + 8);
              if ( v802 )
              {
                v679 = GetProcessHeap();
                HeapFree(v679, 0, (LPVOID)v802);
                v678 = v844;
                *(_QWORD *)(v844 + 8) = 0LL;
              }
              v802 = *(_QWORD *)(v678 + 24);
              if ( v802 )
              {
                v680 = GetProcessHeap();
                HeapFree(v680, 0, (LPVOID)v802);
                v678 = v844;
                *(_QWORD *)(v844 + 24) = 0LL;
              }
              v802 = *(_QWORD *)(v678 + 40);
              if ( v802 )
              {
                v681 = GetProcessHeap();
                HeapFree(v681, 0, (LPVOID)v802);
                *(_QWORD *)(v844 + 40) = 0LL;
              }
              v682 = GetProcessHeap();
              HeapFree(v682, 0, (LPVOID)v844);
              v673 = v786;
              v672 = v787;
              v665 = Src;
LABEL_772:
              v791 = (ULONGLONG)v673;
              Size = (SIZE_T)v44;
              v802 = (ULONGLONG)v658;
              pcchLength = (size_t)v672;
              v683 = 0LL;
              puResult = v666;
              if ( v666 < 0 )
              {
                v797 = 0LL;
                v787 = v672;
                v784 = v658;
                v792 = (ULONGLONG)v45;
                v788 = (SIZE_T)v44;
                v846 = v481;
                v786 = v673;
                if ( v665 )
                {
                  v684 = Src;
                  v685 = (void *)*((_QWORD *)Src + 1);
                  if ( v685 )
                  {
                    v686 = GetProcessHeap();
                    HeapFree(v686, 0, v685);
                    v684[1] = 0LL;
                  }
                  v687 = (void *)v684[3];
                  if ( v687 )
                  {
                    v688 = GetProcessHeap();
                    HeapFree(v688, 0, v687);
                    v684[3] = 0LL;
                  }
                  v689 = (void *)v684[5];
                  if ( v689 )
                  {
                    v690 = GetProcessHeap();
                    HeapFree(v690, 0, v689);
                    v684[5] = 0LL;
                  }
                  v691 = GetProcessHeap();
                  HeapFree(v691, 0, v684);
                  v683 = 0LL;
                  v658 = (void *)v802;
                  v666 = puResult;
                  v787 = (LPVOID)pcchLength;
                  v797 = 0LL;
                  v44 = (void *)Size;
                  v786 = (LPVOID)v791;
                  v784 = (LPVOID)v802;
                  v792 = (ULONGLONG)v45;
                  v788 = Size;
                  v846 = v481;
                }
              }
              else
              {
                v683 = v665;
                v797 = v665;
              }
              v494 = v666 | 0x10000000;
              if ( v494 >= 0 )
              {
                if ( !v683 || (v798 = *((_QWORD *)v683 + 1)) == 0 || !*v683 )
                {
                  v494 = -805306355;
                  goto LABEL_633;
                }
                *(_QWORD *)v804 = *v683 - 8LL;
                v692 = v804[0];
                v693 = (DirectUI *)DirectUI::HAlloc(*(DirectUI **)v804);
                pcchLength = (size_t)v693;
                v695 = v693;
                if ( !v693 )
                {
                  goto LABEL_810;
                }
                v696 = v798;
                LOBYTE(v694) = 0;
                v845 = (LPVOID)0x7F1137FAB69605ELL;
                v697 = v797;
                v802 = v692 & 7;
                v789 = 0;
                v793 = v798;
                v791 = (ULONGLONG)v693;
                if ( (v692 & 7) != 0 )
                {
                  v808 = 0;
                  dwBytes[0] = 0;
                  v698 = 0;
                  v699 = (unsigned __int8 *)v793;
                  do
                  {
                    v700 = *v699++;
                    if ( (unsigned int)v698 >= 4 )
                    {
                      v808 |= v700 << v813;
                      v701 = dwBytes[0];
                    }
                    else
                    {
                      v701 = (v700 << (v813 - 32)) | dwBytes[0];
                      dwBytes[0] = v701;
                    }
                    v813 -= 8;
                    ++v698;
                  }
                  while ( v698 < (int)v802 );
                  v12 = v774;
                  v702 = v701 ^ 0x92F65A5;
                  v703 = v808 ^ 0x699A899C;
                  v793 = (ULONGLONG)v699;
                  v704 = v701 ^ 0x92F65A5;
                  v705 = v802;
                  v706 = v808 ^ 0x699A899C;
                  LODWORD(v694) = 0;
                  v707 = (_BYTE *)v791;
                  v784 = v658;
                  v792 = (ULONGLONG)v45;
                  v788 = (SIZE_T)v44;
                  v846 = v481;
                  do
                  {
                    v802 = (ULONGLONG)(v707 + 1);
                    if ( (int)v694 >= 4 )
                    {
                      v706 = __ROL4__(v706, 8);
                      v708 = v706;
                    }
                    else
                    {
                      v704 = __ROL4__(v704, 8);
                      v708 = v704;
                    }
                    *v707 = v708;
                    v694 = (unsigned int)(v694 + 1);
                    v707 = (_BYTE *)v802;
                  }
                  while ( (int)v694 < (int)v705 );
                  LOBYTE(v694) = v789;
                  v695 = (DirectUI *)pcchLength;
                  v791 = v802;
                  v658 = v784;
                  if ( v705 > 4 )
                  {
                    uAugend[0] = v703 >> (8 * (8 - v705)) << (8 * (8 - v705));
                    v709 = uAugend[0];
LABEL_801:
                    v696 = v793;
                    goto LABEL_802;
                  }
                  uAugend[0] = 0;
                  v709 = 0;
                  if ( v705 >= 4 )
                  {
                    goto LABEL_801;
                  }
                  v696 = v793;
                  v702 = v702 >> (8 * (4 - v705)) << (8 * (4 - v705));
                  v709 = uAugend[0];
                }
                else
                {
                  v702 = 0;
                  dwBytes[0] = 0;
                  v709 = 0;
                }
LABEL_802:
                v802 = *(_QWORD *)v804 >> 3;
                if ( *(_QWORD *)v804 >> 3 )
                {
                  v710 = (unsigned __int8 *)(v696 + 2);
                  LODWORD(v694) = dwBytes[0];
                  v711 = HIDWORD(v845) ^ 0xAB69605E;
                  v712 = v802;
                  v713 = (_BYTE *)(v791 + 7);
                  v714 = HIDWORD(v845);
                  dwBytes[1] = WORD2(v845);
                  v715 = WORD2(v845);
                  puResult = WORD1(v845);
                  do
                  {
                    v716 = *(v710 - 1) | (*(v710 - 2) << 8);
                    v717 = v710[2] << 8;
                    v718 = *v710;
                    v710 += 8;
                    v719 = *(v710 - 7) | ((v718 | (v716 << 8)) << 8);
                    v720 = v719 ^ v702;
                    v721 = *(v710 - 3) | ((*(v710 - 4) | ((*(v710 - 5) | v717) << 8)) << 8);
                    v722 = v711 ^ v720 ^ v721 ^ v709;
                    v723 = (__ROL4__(v722, 10) + v715 * __ROL4__(v722 + 1419157410, 5)) ^ v720;
                    v724 = (WORD1(v845) * __ROR4__(v714 + v723, 9) - __ROL4__(v723, 2)) ^ v722;
                    v725 = (24670 * (v724 - v715) - (v724 >> 13)) ^ v723;
                    v726 = (HIWORD(v845) * __ROL4__(v725 ^ WORD1(v845), 6) - __ROL4__(v725, 2)) ^ v724;
                    v727 = (v714 - (v726 ^ 0xAB69605E)) ^ v725;
                    v728 = (puResult * (v727 ^ v715)) ^ __ROR4__(v727, 6) ^ v726;
                    v729 = (__ROL4__(v728, 2) + 24670 * __ROR4__(v714 + v728, 15)) ^ v727;
                    v730 = (HIWORD(v845) * __ROR4__(v729 + 1419157410, 14) - __ROL4__(v729, 8)) ^ v728;
                    v731 = __ROR4__(v730, 10) ^ (v715 * __ROR4__(v730 ^ 0xAB69605E, 12)) ^ v729;
                    v732 = (v731 >> 10) ^ (WORD1(v845) * (v731 ^ HIWORD(v845))) ^ v730;
                    v733 = (HIWORD(v845) * (__ROR4__(~v732, 5) + 24670)) ^ v731;
                    v734 = v732 ^ (v733 - HIWORD(v845)) ^ 0xAB69605E;
                    v735 = ((v734 >> 2) + v715 * __ROL4__(HIWORD(v845) ^ v734, 2)) ^ v733;
                    v736 = (__ROL4__(v735, 7) + WORD1(v845) * __ROR4__(v735 - v714, 6)) ^ v734;
                    v737 = (24670 * (v715 ^ v736) + __ROR4__(v736, 9)) ^ v735;
                    uAugend[0] = (__ROL4__(v737, 7) + HIWORD(v845) * __ROL4__(WORD1(v845) ^ v737, 5)) ^ v736;
                    v738 = v714 ^ v737 ^ uAugend[0] ^ 0xAB69605E;
                    v739 = (v715 * (__ROR4__(v738, 3) - WORD1(v845))) ^ uAugend[0];
                    v740 = (24670 * __ROR4__(v739 - v714, 1) - __ROR4__(v739, 6)) ^ v738;
                    v741 = (__ROL4__(v740, 14) + HIWORD(v845) * __ROL4__(v740 - 1419157410, 3)) ^ v739;
                    v742 = (v715 * __ROL4__(v741 - 1419157410, 15) - __ROR4__(v741, 14)) ^ v740;
                    uAugend[0] = (v742 >> 3) ^ (WORD1(v845) * (v742 ^ 0x605E)) ^ v741;
                    v743 = v808 ^ uAugend[0];
                    v808 = v721;
                    v744 = v694 ^ v742 ^ __ROL4__(uAugend[0], 2) ^ (24670 * __ROL4__(v714 ^ uAugend[0], 4));
                    v694 = v719;
                    *(v713 - 4) = v744;
                    *v713 = v743;
                    v713 += 8;
                    v745 = __ROR4__(v744, 8);
                    *(v713 - 13) = v745;
                    v746 = __ROR4__(v743, 8);
                    *(v713 - 9) = v746;
                    v747 = __ROR4__(v745, 8);
                    *(v713 - 14) = v747;
                    v748 = __ROR4__(v746, 8);
                    *(v713 - 10) = v748;
                    v749 = __ROR4__(v747, 8);
                    v750 = __ROR4__(v748, 8);
                    *(v713 - 15) = v749;
                    *(v713 - 11) = v750;
                    v709 = __ROR4__(v750, 8);
                    v702 = __ROR4__(v749, 8);
                    --v712;
                  }
                  while ( v712 );
                  LOBYTE(v694) = v789;
                  v12 = v774;
                  v44 = (void *)v788;
                  v45 = (void *)v792;
                  v481 = (unsigned __int8 *)v846;
                  v658 = v784;
                  v697 = v797;
                  v695 = (DirectUI *)pcchLength;
                }
                for ( i = 0LL; i < *(_QWORD *)v804; ++i )
                {
                  LOBYTE(v694) = *((_BYTE *)v695 + i) ^ v694;
                }
                v752 = v697;
                v753 = v787;
                v844 = (ULONGLONG)v786;
                v784 = v658;
                v797 = v697;
                if ( (unsigned __int8)v694 != *(_QWORD *)(*(_QWORD *)v804 + v798) )
                {
                  DirectUI::HFree(v695, (void *)v694);
LABEL_810:
                  v494 = -805306367;
                  v845 = 0LL;
                  goto LABEL_633;
                }
                v792 = (ULONGLONG)v695;
                v808 = 0;
                if ( v804[0] >= 4 )
                {
                  puResult = *(_DWORD *)v695;
                  v754 = RtlULongLongAdd((ULONGLONG)v695, 4uLL, &v792);
                  v845 = v755;
                  v786 = (LPVOID)v844;
                  v797 = v756;
                  v787 = v753;
                  v784 = v658;
                  if ( v754 < 0 )
                  {
                    goto LABEL_851;
                  }
                  v757 = RtlUIntAdd(0, 4u, &v808);
                  v758 = (void *)v844;
                  v754 = v757;
                  v786 = (LPVOID)v844;
                  v845 = v695;
                  v797 = v752;
                  v787 = v753;
                  v784 = v658;
                  if ( v757 < 0 )
                  {
                    goto LABEL_851;
                  }
                  if ( v804[0] - v808 < 4 )
                  {
                    goto LABEL_818;
                  }
                  v794[0] = *(_DWORD *)v792;
                  v754 = RtlULongLongAdd(v792, 4uLL, &v792);
                  v845 = v759;
                  v786 = (LPVOID)v844;
                  v797 = v760;
                  v787 = v753;
                  v784 = v658;
                  if ( v754 < 0 )
                  {
                    goto LABEL_851;
                  }
                  v761 = RtlUIntAdd(v808, 4u, &v808);
                  v758 = (void *)v844;
                  v754 = v761;
                  v786 = (LPVOID)v844;
                  v845 = v695;
                  v797 = v752;
                  v787 = v753;
                  v784 = v658;
                  if ( v761 < 0 )
                  {
                    goto LABEL_851;
                  }
                  if ( v804[0] - v808 < v794[0] )
                  {
LABEL_818:
                    v786 = v758;
LABEL_849:
                    v845 = v695;
                    v797 = v752;
                    v787 = v753;
                    v784 = v658;
                    goto LABEL_850;
                  }
                  v754 = RtlUIntAdd(v808, v794[0], &v808);
                  v845 = v695;
                  v786 = (LPVOID)v844;
                  v797 = v752;
                  v787 = v753;
                  v784 = v658;
                  if ( v754 < 0 )
                  {
                    goto LABEL_851;
                  }
                  v801 = v794[0];
                  if ( (unsigned __int64)v695 + v804[0] >= v794[0] + v792
                    && (unsigned __int64)v695 + v804[0] - v792 - v794[0] < 8 )
                  {
                    v845 = v695;
                    v846 = 0LL;
                    v754 = 0;
                    v813 = 0;
                    v786 = (LPVOID)v844;
                    v797 = v752;
                    v787 = v753;
                    v784 = v658;
                    if ( !v792 )
                    {
LABEL_840:
                      if ( v794[0] )
                      {
                        v769 = GetProcessHeap();
                        v770 = v801;
                        v754 = 0;
                        v771 = HeapAlloc(v769, 8u, v801);
                        if ( !v771 )
                        {
                          v754 = STATUS_NO_MEMORY;
                          goto LABEL_851;
                        }
                      }
                      else
                      {
                        v770 = v801;
                        v771 = v846;
                      }
                      if ( v792 )
                      {
                        memcpy_0(v771, (const void *)v792, v770);
                      }
                      LODWORD(v820[0]) = v813;
                      v820[1] = (ULONGLONG)v771;
                      if ( puResult == v813 )
                      {
                        goto LABEL_851;
                      }
LABEL_850:
                      v754 = STATUS_DATA_ERROR;
                      goto LABEL_851;
                    }
                    v791 = v792;
                    v754 = RtlULongLongAdd(v792, v794[0], &v805);
                    v845 = v762;
                    v786 = (LPVOID)v844;
                    v797 = v763;
                    v787 = v753;
                    v784 = v658;
                    if ( v754 >= 0 )
                    {
                      v845 = v762;
                      v797 = v763;
                      v787 = v753;
                      v784 = v658;
                      v786 = (LPVOID)v844;
                      if ( v791 < v805 )
                      {
                        v764 = (ULONGLONG)v763;
                        v797 = v763;
                        v845 = v762;
                        v787 = v753;
                        v765 = (UINT *)v791;
                        v784 = v658;
                        v786 = (LPVOID)v844;
                        while ( 1 )
                        {
                          ullAugend = (ULONGLONG)v845;
                          v791 = v764;
                          v754 = RtlULongLongAdd((ULONGLONG)v765, 4uLL, &v802);
                          if ( v754 < 0 )
                          {
                            goto LABEL_851;
                          }
                          if ( v802 > v805 )
                          {
                            goto LABEL_837;
                          }
                          v754 = RtlUIntAdd(4u, *v765, &dwBytes[1]);
                          if ( v754 < 0 )
                          {
                            goto LABEL_851;
                          }
                          v754 = RtlULongLongAdd((ULONGLONG)v765, dwBytes[1], &v812);
                          v797 = v768;
                          v845 = (LPVOID)ullAugend;
                          v787 = v767;
                          v784 = v658;
                          v786 = v766;
                          if ( v754 < 0 )
                          {
                            goto LABEL_851;
                          }
                          v765 = (UINT *)v812;
                          v787 = v767;
                          v784 = v658;
                          v786 = v766;
                          if ( v812 > v805 )
                          {
                            v754 = STATUS_INVALID_PARAMETER;
                            v845 = (LPVOID)ullAugend;
                            v797 = v768;
                            goto LABEL_851;
                          }
                          ++v813;
                          v845 = (LPVOID)ullAugend;
                          v764 = v791;
                          v797 = (LPVOID)v791;
                          if ( v812 >= v805 )
                          {
                            v845 = (LPVOID)ullAugend;
                            v797 = (LPVOID)v791;
                            v787 = v767;
                            v784 = v658;
                            v786 = v766;
                            goto LABEL_839;
                          }
                        }
                      }
                      v765 = (UINT *)v791;
LABEL_839:
                      if ( v765 == (UINT *)v805 )
                      {
                        goto LABEL_840;
                      }
LABEL_837:
                      v754 = STATUS_INVALID_PARAMETER;
                    }
LABEL_851:
                    v494 = v754 | 0x10000000;
                    goto LABEL_633;
                  }
                }
                v786 = (LPVOID)v844;
                goto LABEL_849;
              }
LABEL_633:
              if ( !v481 )
              {
                goto LABEL_635;
              }
              goto LABEL_634;
            }
          }
LABEL_854:
          v494 = -805306219;
          goto LABEL_729;
        }
LABEL_672:
        *(_QWORD *)v810 = 0LL;
        v40 = (void *)v811;
        if ( v811 )
        {
          v628 = GetProcessHeap();
          HeapFree(v628, 0, v40);
          v40 = 0LL;
          v811 = 0LL;
        }
        v820[0] = 0LL;
        v629 = (void *)v820[1];
        if ( v820[1] )
        {
          v630 = GetProcessHeap();
          HeapFree(v630, 0, v629);
          v820[1] = (ULONGLONG)v40;
        }
        if ( v44 )
        {
          v631 = GetProcessHeap();
          HeapFree(v631, 0, v44);
        }
        if ( v45 )
        {
          v632 = GetProcessHeap();
          HeapFree(v632, 0, v45);
        }
        goto LABEL_680;
      }
LABEL_147:
      v10 = 0;
      goto LABEL_30;
    }
    v81 = (UINT *)lpMem;
    ullAugend = (ULONGLONG)lpMem;
    v794[0] = 0;
    if ( v71 )
    {
      do
      {
        v774 = RtlUIntAdd(4u, *v81, &puResult);
        v12 = v774;
        if ( v774 < 0 )
        {
          goto LABEL_29;
        }
        v774 = RtlULongLongAdd(v82, puResult, &ullAugend);
        v12 = v774;
        if ( v774 < 0 )
        {
          goto LABEL_29;
        }
        v81 = (UINT *)ullAugend;
        ++v794[0];
      }
      while ( v794[0] < v83 );
      v788 = (SIZE_T)v14;
      v792 = (ULONGLONG)v13;
      v844 = (ULONGLONG)v64;
    }
    v774 = RtlULongLongAdd((ULONGLONG)v81, 4uLL, &v796);
    v12 = v774;
    if ( v774 < 0 )
    {
      goto LABEL_29;
    }
    if ( v84 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
    {
      goto LABEL_72;
    }
    *v84 = 8;
    memcpy_0((void *)v796, v14, 8uLL);
    v79 = 4LL;
    v80 = v799 + 1;
    LODWORD(v799) = v799 + 1;
LABEL_89:
    if ( lpMem )
    {
      v88 = (UINT *)lpMem;
      ullAugend = (ULONGLONG)lpMem;
      v794[0] = 0;
      if ( v80 )
      {
        do
        {
          v774 = RtlUIntAdd(4u, *v88, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlULongLongAdd(v89, puResult, &ullAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v88 = (UINT *)ullAugend;
          ++v794[0];
        }
        while ( v794[0] < v90 );
        v788 = (SIZE_T)v14;
        v79 = 4LL;
        v792 = (ULONGLONG)v13;
        v844 = (ULONGLONG)v64;
      }
      v774 = RtlULongLongAdd((ULONGLONG)v88, v79, &v796);
      v12 = v774;
      if ( v774 >= 0 )
      {
        if ( v91 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
        {
          goto LABEL_145;
        }
        v92 = (_QWORD *)v796;
        v93 = v802;
        *v91 = 8;
        *v92 = v93;
        v87 = v799;
        goto LABEL_92;
      }
    }
    else
    {
      v774 = RtlUIntAdd(v79, 8u, &puResult);
      v12 = v774;
      if ( v774 < 0 )
      {
        goto LABEL_147;
      }
      v85 = RtlUIntAdd(HIDWORD(v799), puResult, (UINT *)&v799 + 1);
      v87 = v799;
      v12 = v85;
      v774 = v85;
      if ( v85 >= 0 )
      {
LABEL_92:
        LODWORD(v799) = v87 + 1;
        goto LABEL_102;
      }
    }
    if ( v12 < 0 )
    {
      goto LABEL_29;
    }
LABEL_102:
    if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v86, &ullAugend) < 0 )
    {
      v12 = -1073741762;
      goto LABEL_28;
    }
    v774 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    v12 = v774;
    if ( v774 >= 0 )
    {
      if ( !(2 * (_DWORD)ullAugend) )
      {
        v12 = -1073741811;
LABEL_119:
        v774 = v12;
        goto LABEL_120;
      }
      if ( !lpMem )
      {
        v774 = RtlUIntAdd(4u, 2 * ullAugend, &puResult);
        v12 = v774;
        if ( v774 >= 0 )
        {
          v95 = RtlUIntAdd(HIDWORD(v799), puResult, (UINT *)&v799 + 1);
          v94 = v799;
          v12 = v95;
          v774 = v95;
          if ( v95 >= 0 )
          {
            v94 = v799 + 1;
            v774 = 0;
            LODWORD(v799) = v799 + 1;
            v12 = 0;
          }
        }
        goto LABEL_120;
      }
      v96 = (UINT *)lpMem;
      v97 = 0;
      ullAugend = (ULONGLONG)lpMem;
      if ( v94 )
      {
        do
        {
          v774 = RtlUIntAdd(4u, *v96, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlULongLongAdd(v98, puResult, &ullAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v96 = (UINT *)ullAugend;
        }
        while ( ++v97 < v99 );
      }
      v774 = RtlULongLongAdd((ULONGLONG)v96, 4uLL, &v796);
      v12 = v774;
      if ( v774 >= 0 )
      {
        if ( (char *)v100 + v101 + 4 <= (char *)lpMem + HIDWORD(v799) )
        {
          v102 = (void *)v796;
          *v100 = v101;
          memcpy_0(v102, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v101);
          v94 = v799 + 1;
          LODWORD(v799) = v799 + 1;
          goto LABEL_120;
        }
        v12 = -1073741789;
        goto LABEL_119;
      }
    }
LABEL_120:
    if ( v12 < 0 )
    {
      goto LABEL_29;
    }
    if ( lpMem )
    {
      v106 = (UINT *)lpMem;
      ullAugend = (ULONGLONG)lpMem;
      v794[0] = 0;
      if ( v94 )
      {
        do
        {
          v774 = RtlUIntAdd(4u, *v106, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlULongLongAdd(v107, puResult, &ullAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v106 = (UINT *)ullAugend;
          ++v794[0];
        }
        while ( v794[0] < v108 );
        v788 = (SIZE_T)v14;
        v792 = (ULONGLONG)v13;
        v844 = (ULONGLONG)v64;
      }
      v774 = RtlULongLongAdd((ULONGLONG)v106, 4uLL, &v796);
      v12 = v774;
      if ( v774 >= 0 )
      {
        if ( v109 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
        {
          goto LABEL_145;
        }
        v110 = (_DWORD *)v796;
        *v109 = v104;
        *v110 = 0;
        v105 = v799 + 1;
        LODWORD(v799) = v799 + 1;
        goto LABEL_134;
      }
    }
    else
    {
      v774 = RtlUIntAdd(4u, 4u, &puResult);
      v12 = v774;
      if ( v774 < 0 )
      {
        goto LABEL_147;
      }
      v103 = RtlUIntAdd(HIDWORD(v799), puResult, (UINT *)&v799 + 1);
      v105 = v799;
      v12 = v103;
      v774 = v103;
      if ( v103 >= 0 )
      {
        v105 = v799 + 1;
        LODWORD(v799) = v799 + 1;
LABEL_134:
        if ( !lpMem )
        {
          v774 = RtlUIntAdd(v104, v104, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_147;
          }
          v774 = RtlUIntAdd(HIDWORD(v799), puResult, (UINT *)&v799 + 1);
          v12 = v774;
          if ( v774 >= 0 )
          {
            goto LABEL_137;
          }
LABEL_149:
          if ( v12 < 0 )
          {
            goto LABEL_29;
          }
LABEL_150:
          v774 = RtlUIntAdd(v111, v111, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          uAugend[0] = puResult;
          v774 = RtlUIntAdd(v117, 8u, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlUIntAdd(v118, puResult, uAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_162;
          }
          v774 = RtlUIntAdd(v119, v119, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlUIntAdd(uAugend[0], puResult, uAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_162;
          }
          v774 = RtlUIntAdd(v120, v120, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlUIntAdd(uAugend[0], puResult, uAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_162;
          }
          v774 = RtlUIntAdd(v121, v121, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlUIntAdd(uAugend[0], puResult, uAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_162;
          }
          v774 = RtlUIntAdd(v122, v122, &puResult);
          v12 = v774;
          if ( v774 < 0 )
          {
            goto LABEL_29;
          }
          v774 = RtlUIntAdd(uAugend[0], puResult, uAugend);
          v12 = v774;
          if ( v774 < 0 )
          {
LABEL_162:
            if ( v12 < 0 )
            {
              goto LABEL_29;
            }
            v123 = puResult;
          }
          else
          {
            v123 = uAugend[0];
          }
          uAugend[0] = v123;
          v124 = 0LL;
          v787 = 0LL;
          v807[0] = 0;
          v784 = 0LL;
          v804[0] = 0;
          v786 = 0LL;
          memset(dwBytes, 0, sizeof(dwBytes));
          v797 = 0LL;
          v845 = 0LL;
          pcchLength = __rdtsc();
          v816 = 8;
          v127 = RtlUIntAdd(8u, HIDWORD(v799), &v816);
          if ( v127 >= 0 )
          {
            v128 = (v816 + 7) & 0xFFFFFFF8;
            if ( v128 < v816 )
            {
              v12 = -805306219;
              goto LABEL_146;
            }
            v816 = (v816 + 7) & 0xFFFFFFF8;
            v794[0] = v125;
            v129 = v128;
            v130 = GetProcessHeap();
            v124 = HeapAlloc(v130, 8u, v129);
            if ( !v124 )
            {
              v12 = -805306345;
              goto LABEL_28;
            }
            *v124 = v799;
            v793 = (ULONGLONG)v124;
            v127 = RtlULongLongAdd((ULONGLONG)v124, 4uLL, &v793);
            ullAugend = (ULONGLONG)v124;
            uAugend[0] = v794[0];
            v788 = (SIZE_T)v14;
            v792 = (ULONGLONG)v13;
            v844 = (ULONGLONG)v64;
            if ( v127 < 0 )
            {
              goto LABEL_172;
            }
            v131 = v793;
            *(_DWORD *)v793 = HIDWORD(v799);
            v132 = RtlULongLongAdd(v131, 4uLL, &v793);
            ullAugend = (ULONGLONG)v124;
            v127 = v132;
            uAugend[0] = v133;
            v788 = (SIZE_T)v14;
            v792 = (ULONGLONG)v13;
            v844 = (ULONGLONG)v64;
            if ( v132 < 0 )
            {
LABEL_172:
              v134 = GetProcessHeap();
              HeapFree(v134, 0, (LPVOID)ullAugend);
              v124 = v787;
              v126 = (unsigned int)v787;
            }
            else
            {
              *(_QWORD *)((char *)v124 + v816 - 8) = pcchLength;
              memcpy_0((void *)v793, lpMem, HIDWORD(v799));
              v126 = v816;
              v807[0] = v816;
              uAugend[0] = v794[0];
              v787 = v124;
              v788 = (SIZE_T)v14;
              v792 = (ULONGLONG)v13;
              v844 = (ULONGLONG)v64;
            }
          }
          v12 = v127 | 0x10000000;
          v774 = v12;
          if ( v12 < 0 )
          {
            goto LABEL_274;
          }
          v781 = 0LL;
          if ( !v124 )
          {
            v12 = -805306355;
            goto LABEL_28;
          }
          v135 = v126;
          v798 = v126;
          if ( !v126 || (ullAugend = v126 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)ullAugend)) == 0LL) )
          {
            v12 = -805306367;
            v774 = -805306367;
            goto LABEL_275;
          }
          v136 = 0;
          v137 = 0LL;
          v789 = 0;
          if ( v135 )
          {
            do
            {
              v136 ^= *((_BYTE *)v124 + v137++);
            }
            while ( v137 < v135 );
            v789 = v136;
          }
          v138 = (size_t)Src;
          v793 = (ULONGLONG)Src;
          v846 = (LPVOID)0xC81ECB17B1B54A58LL;
          v139 = -1;
          v775 = 0;
          v794[0] = 0;
          v140 = (unsigned __int8 *)v124;
          v141 = 0;
          v142 = v135 & 7;
          if ( (v135 & 7) != 0 )
          {
            puResult = 0;
            v143 = 0;
            v144 = 0;
            v145 = 56;
            do
            {
              v146 = *v140++;
              if ( v144 >= 4 )
              {
                v143 |= v146 << v145;
              }
              else
              {
                v141 |= v146 << (v145 - 32);
              }
              v145 -= 8;
              v144 = puResult + 1;
              v775 = v143;
              v794[0] = v141;
              puResult = v144;
            }
            while ( (int)v144 < (int)v142 );
            v141 ^= 0xB17A307A;
            v147 = (_BYTE *)v793;
            v148 = v143 ^ 0x42F6B18D;
            v149 = v141;
            v788 = (SIZE_T)v14;
            v150 = v148;
            v792 = (ULONGLONG)v13;
            v151 = 0;
            v844 = (ULONGLONG)v64;
            v787 = v124;
            do
            {
              pcchLength = (size_t)(v147 + 1);
              if ( v151 >= 4 )
              {
                v150 = __ROL4__(v150, 8);
                v152 = v150;
              }
              else
              {
                v149 = __ROL4__(v149, 8);
                v152 = v149;
              }
              *v147 = v152;
              ++v151;
              v147 = (_BYTE *)pcchLength;
            }
            while ( v151 < (int)v142 );
            v138 = pcchLength;
            v124 = v787;
            v793 = pcchLength;
            if ( v142 <= 4 )
            {
              v139 = 0;
              if ( v142 < 4 )
              {
                v141 = v141 >> (8 * (4 - v142)) << (8 * (4 - v142));
                v138 = v793;
              }
            }
            else
            {
              v139 = v148 >> (8 * (8 - v142)) << (8 * (8 - v142));
              v138 = pcchLength;
            }
          }
          v153 = v807[0];
          pcchLength = (unsigned __int64)v807[0] >> 3;
          if ( pcchLength )
          {
            v154 = (_BYTE *)(v138 + 7);
            v155 = WORD2(v846);
            v156 = v140 + 2;
            v157 = pcchLength;
            v158 = v775;
            v159 = v794[0];
            puResult = WORD1(v846);
            do
            {
              v160 = *(v156 - 1) | (*(v156 - 2) << 8);
              v161 = v156[2] << 8;
              v162 = *v156;
              v156 += 8;
              v163 = *(v156 - 7) | ((v162 | (v160 << 8)) << 8);
              v164 = *(v156 - 3) | ((*(v156 - 4) | ((*(v156 - 5) | v161) << 8)) << 8);
              v165 = v164 ^ v139;
              v166 = v141 ^ v163 ^ (v165 - 19032);
              v167 = __ROR4__(v166, 15);
              v168 = HIDWORD(v846) ^ v166;
              v169 = (__ROR4__(v168, 7) + WORD1(v846) * v167) ^ v165;
              v170 = (v155 * __ROR4__(v169 - 1313519016, 9) - __ROR4__(v169, 10)) ^ v168;
              v171 = (__ROL4__(v170, 5) + HIWORD(v846) * __ROL4__(v170 ^ v155, 4)) ^ v169;
              v172 = (HIDWORD(v846) - (v171 ^ 0xB1B54A58)) ^ v170;
              v173 = (WORD1(v846) * (v172 - 19032) - (v172 >> 6)) ^ v171;
              v174 = (19032 * (v155 ^ __ROR4__(v173, 15))) ^ v172;
              v175 = (v155 * (HIWORD(v846) + __ROR4__(~v174, 3))) ^ v173;
              v176 = (v175 - 19032 - HIDWORD(v846)) ^ v174;
              v177 = (puResult * (v176 ^ HIWORD(v846))) ^ __ROR4__(v176, 10) ^ v175;
              v178 = __ROR4__(v177, 3) ^ (v155 * __ROL4__(v177 ^ 0x4A58, 6)) ^ v176;
              v179 = (19032 * (__ROR4__(v178, 15) - HIWORD(v846))) ^ v177;
              v180 = (v179 >> 15) ^ (19032 * __ROL4__(v179 - v155, 3)) ^ (v179 >> 1) ^ (19032 * (v179 ^ HIWORD(v846))) ^ v178;
              v181 = (WORD1(v846) * (v180 - v155) - (v180 >> 13)) ^ v179;
              v182 = __ROR4__(v181, 11) ^ (v155 * __ROR4__(-1313519016 - v181, 9)) ^ v180;
              v183 = (v182 + 1313519016 - HIWORD(v846)) ^ v181;
              v184 = (19032 * (v183 ^ WORD1(v846)) - __ROR4__(v183, 7)) ^ v182;
              v185 = (WORD1(v846) * __ROL4__(v184 ^ HIWORD(v846), 4) - __ROR4__(v184, 16)) ^ v183;
              v186 = (__ROR4__(v185, 4) + v155 * __ROR4__(-1313519016 - v185, 10)) ^ v184;
              v187 = __ROR4__(v186, 9) ^ (HIWORD(v846) * __ROR4__(v186 + 1313519016, 4)) ^ v185;
              v188 = (19032 * __ROL4__(HIDWORD(v846) ^ v187, 8) - __ROL4__(v187, 2)) ^ v186;
              v189 = (WORD1(v846) * __ROR4__(HIDWORD(v846) - v188, 11) - __ROR4__(v188, 12)) ^ v187;
              v190 = (v189 >> 8) ^ (v155 * (v189 ^ WORD1(v846))) ^ v188;
              v191 = v190 ^ 0xB1B54A58;
              v192 = v159 ^ v190;
              *(v154 - 4) = v192;
              v159 = v163;
              v193 = v158 ^ HIDWORD(v846) ^ v191 ^ v189;
              v194 = __ROR4__(v192, 8);
              *v154 = v193;
              v158 = v164;
              *(v154 - 5) = v194;
              v154 += 8;
              v195 = __ROR4__(v193, 8);
              *(v154 - 9) = v195;
              v196 = __ROR4__(v194, 8);
              *(v154 - 14) = v196;
              v197 = __ROR4__(v195, 8);
              *(v154 - 10) = v197;
              v198 = __ROR4__(v196, 8);
              v199 = __ROR4__(v197, 8);
              *(v154 - 15) = v198;
              *(v154 - 11) = v199;
              v139 = __ROR4__(v199, 8);
              v141 = __ROR4__(v198, 8);
              --v157;
            }
            while ( v157 );
            v136 = v789;
            v13 = (void *)v792;
            v14 = (void *)v788;
            v64 = (void *)v844;
            v124 = v787;
            v153 = v798;
          }
          puResult = uAugend[0];
          *(_QWORD *)((char *)Src + v153) = v136;
          v841 = 160LL;
          v200 = GetProcessHeap();
          v201 = HeapAlloc(v200, 8u, 0x30uLL);
          v844 = (ULONGLONG)v201;
          if ( !v201 )
          {
            v202 = -1073741801;
            v203 = 0LL;
LABEL_216:
            v787 = v124;
            *(_QWORD *)&dwBytes[1] = v203;
            v222 = GetProcessHeap();
            HeapFree(v222, 0, Src);
            v223 = v781;
            if ( v781 )
            {
              pcchLength = *(_QWORD *)(v781 + 8);
              if ( pcchLength )
              {
                v224 = GetProcessHeap();
                HeapFree(v224, 0, (LPVOID)pcchLength);
                v223 = v781;
                *(_QWORD *)(v781 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v223 + 24);
              if ( pcchLength )
              {
                v225 = GetProcessHeap();
                HeapFree(v225, 0, (LPVOID)pcchLength);
                v223 = v781;
                *(_QWORD *)(v781 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v223 + 40);
              if ( pcchLength )
              {
                v226 = GetProcessHeap();
                HeapFree(v226, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v781 + 40) = 0LL;
              }
              v227 = GetProcessHeap();
              HeapFree(v227, 0, (LPVOID)v781);
              v228 = *(UINT **)&dwBytes[1];
              v787 = v124;
            }
            else
            {
              v228 = *(UINT **)&dwBytes[1];
            }
            v12 = v202 | 0x10000000;
            ullAugend = (ULONGLONG)v124;
            v774 = v12;
            v807[0] = uAugend[0];
            v788 = (SIZE_T)v228;
            if ( v12 < 0 )
            {
              goto LABEL_274;
            }
            v229 = *v228;
            v793 = (ULONGLONG)v228;
            uAugend[0] = 4;
            v232 = RtlUIntAdd(4u, v229, uAugend);
            if ( v232 >= 0 )
            {
              v232 = RtlUIntAdd(uAugend[0], v230, uAugend);
              if ( v232 >= 0 )
              {
                v232 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v233 + 16), uAugend);
                if ( v232 >= 0 )
                {
                  v232 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v232 >= 0 )
                  {
                    v232 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v234 + 32), uAugend);
                    if ( v232 >= 0 )
                    {
                      puResult = uAugend[0];
                      v235 = uAugend[0];
                      v236 = GetProcessHeap();
                      v237 = HeapAlloc(v236, 8u, v235);
                      Src = v237;
                      if ( !v237 )
                      {
                        goto LABEL_273;
                      }
                      v844 = (ULONGLONG)v237;
                      *v237 = *(_DWORD *)v793;
                      v238 = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &v844);
                      v124 = (_DWORD *)ullAugend;
                      v232 = v238;
                      *(_QWORD *)v794 = v240;
                      *(_QWORD *)&dwBytes[1] = v239;
                      uAugend[0] = v807[0];
                      v787 = (LPVOID)ullAugend;
                      if ( v238 < 0 )
                      {
                        goto LABEL_240;
                      }
                      memcpy_0((void *)v844, v239[1], *(unsigned int *)v239);
                      v232 = RtlULongLongAdd(v844, *(unsigned int *)v793, &v844);
                      *(_QWORD *)v794 = Src;
                      *(_QWORD *)&dwBytes[1] = v241;
                      uAugend[0] = v807[0];
                      v787 = v124;
                      if ( v232 < 0 )
                      {
                        goto LABEL_240;
                      }
                      v242 = v844;
                      *(_DWORD *)v844 = *(_DWORD *)(v241 + 16);
                      v232 = RtlULongLongAdd(v242, 4uLL, &v844);
                      *(_QWORD *)v794 = v244;
                      *(_QWORD *)&dwBytes[1] = v243;
                      uAugend[0] = v807[0];
                      v787 = v124;
                      if ( v232 < 0 )
                      {
                        goto LABEL_240;
                      }
                      memcpy_0((void *)v844, *(const void **)(v243 + 24), *(unsigned int *)(v243 + 16));
                      v232 = RtlULongLongAdd(v844, *(unsigned int *)(v793 + 16), &v844);
                      *(_QWORD *)v794 = Src;
                      *(_QWORD *)&dwBytes[1] = v245;
                      uAugend[0] = v807[0];
                      v787 = v124;
                      if ( v232 < 0 )
                      {
                        goto LABEL_240;
                      }
                      v246 = v844;
                      *(_DWORD *)v844 = *(_DWORD *)(v245 + 32);
                      v232 = RtlULongLongAdd(v246, 4uLL, &v844);
                      *(_QWORD *)v794 = v248;
                      *(_QWORD *)&dwBytes[1] = v247;
                      uAugend[0] = v807[0];
                      v787 = v124;
                      if ( v232 < 0
                        || (memcpy_0((void *)v844, *(const void **)(v247 + 40), *(unsigned int *)(v247 + 32)),
                            v232 = RtlULongLongAdd(v844, *(unsigned int *)(v793 + 32), &v844),
                            v231 = v807[0],
                            *(_QWORD *)v794 = Src,
                            *(_QWORD *)&dwBytes[1] = v788,
                            uAugend[0] = v807[0],
                            v787 = v124,
                            v232 < 0) )
                      {
LABEL_240:
                        v249 = GetProcessHeap();
                        HeapFree(v249, 0, *(LPVOID *)v794);
                        v231 = uAugend[0];
                      }
                      else
                      {
                        v784 = Src;
                        v804[0] = puResult;
                        *(_QWORD *)&dwBytes[1] = v788;
                        v787 = v124;
                      }
                    }
                  }
                }
              }
            }
            v12 = v232 | 0x10000000;
            v774 = v12;
            if ( v12 < 0 )
            {
              goto LABEL_274;
            }
            v819 = 8;
            v250 = RtlUIntAdd(8u, v231, &v819);
            v12 = v250 | 0x10000000;
            v774 = v250 | 0x10000000;
            if ( v250 < 0 )
            {
              goto LABEL_274;
            }
            v254 = (v819 + 7) & 0xFFFFFFF8;
            if ( v254 < v819 )
            {
              v12 = -1073741675;
LABEL_379:
              v774 = v12;
              goto LABEL_274;
            }
            v823 = (v819 + 7) & 0xFFFFFFF8;
            v784 = v253;
            *(_QWORD *)&dwBytes[1] = v252;
            v774 = RtlUIntAdd(v254, v251, &v823);
            v12 = v774;
            if ( v774 < 0 )
            {
              goto LABEL_274;
            }
            *(_QWORD *)&dwBytes[1] = v255;
            v784 = v256;
            if ( !lpMem || (*(_QWORD *)&dwBytes[1] = v255, v784 = v256, (unsigned int)v799 <= 1) )
            {
LABEL_248:
              v12 = -1073741811;
              goto LABEL_379;
            }
            v257 = (UINT *)lpMem;
            v781 = (ULONGLONG)lpMem;
            v787 = v124;
            do
            {
              puResult = *v257;
              v774 = RtlULongLongAdd((ULONGLONG)v257, 4uLL, &v781);
              v12 = v774;
              if ( v774 < 0 )
              {
                goto LABEL_274;
              }
              v774 = RtlULongLongAdd(v781, puResult, &v781);
              v12 = v774;
              if ( v774 < 0 )
              {
                goto LABEL_274;
              }
              v257 = (UINT *)v781;
            }
            while ( v258 == -1 );
            v794[0] = *(_DWORD *)v781;
            v774 = RtlULongLongAdd(v781, 4uLL, &v781);
            v12 = v774;
            if ( v774 < 0 )
            {
              goto LABEL_274;
            }
            if ( !lpMem || (unsigned int)v799 <= 2 )
            {
              goto LABEL_248;
            }
            v259 = (UINT *)lpMem;
            v781 = (ULONGLONG)lpMem;
            do
            {
              puResult = *v259;
              v774 = RtlULongLongAdd((ULONGLONG)v259, 4uLL, &v781);
              v12 = v774;
              if ( v774 < 0 )
              {
                goto LABEL_274;
              }
              v774 = RtlULongLongAdd(v781, puResult, &v781);
              v12 = v774;
              if ( v774 < 0 )
              {
                goto LABEL_274;
              }
              v259 = (UINT *)v781;
            }
            while ( (unsigned int)(v260 + 1) < 2 );
            v774 = RtlULongLongAdd(v781, 4uLL, &v781);
            v12 = v774;
            if ( v774 < 0 )
            {
              goto LABEL_274;
            }
            uAugend[0] = 4;
            v774 = RtlUIntAdd(4u, v823, uAugend);
            v12 = v774;
            if ( v774 < 0 )
            {
              goto LABEL_267;
            }
            v774 = RtlUIntAdd(uAugend[0], v261, uAugend);
            v12 = v774;
            if ( v774 < 0
              || (v774 = RtlUIntAdd(uAugend[0], v794[0], uAugend), v12 = v774, v774 < 0)
              || (v774 = RtlUIntAdd(uAugend[0], 4u, uAugend), v12 = v774, v774 < 0)
              || (v774 = RtlUIntAdd(uAugend[0], v264, uAugend), v12 = v774, v774 < 0) )
            {
LABEL_267:
              if ( v12 < 0 )
              {
                goto LABEL_274;
              }
              v265 = v832;
            }
            else
            {
              v265 = uAugend[0];
            }
            dwBytes[0] = v265;
            if ( v265 > 0x400000 )
            {
              v12 = -2147418113;
              goto LABEL_379;
            }
            v793 = v263;
            ullAugend = (ULONGLONG)v124;
            v792 = (ULONGLONG)v64;
            v788 = (SIZE_T)v13;
            v844 = (ULONGLONG)v14;
            v781 = v262;
            v266 = GetProcessHeap();
            v267 = HeapAlloc(v266, 8u, v265);
            if ( !v267 )
            {
LABEL_273:
              v124 = v787;
              v12 = -805306345;
              v774 = -805306345;
              goto LABEL_274;
            }
            v285 = v267;
            v786 = v267;
            v286 = (void *)v793;
            if ( !v793 )
            {
              v124 = (_DWORD *)ullAugend;
              v12 = -2147024809;
              v786 = v285;
              *(_QWORD *)&dwBytes[1] = v781;
LABEL_343:
              v774 = v12;
              v784 = v286;
              goto LABEL_274;
            }
            v837[0] = v793;
            v838 = v804[0];
            v837[1] = v285;
            v839 = v265;
            v840 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v291 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v292 = v291(134LL, v837);
              v288 = dwBytes[0];
              v12 = v292 | 0x10000000;
              v774 = v292 | 0x10000000;
              if ( v292 >= 0 )
              {
                v288 = v839;
                v293 = v64;
                v294 = (void *)v793;
                v295 = v13;
                v296 = ullAugend;
                v297 = v14;
                v289 = v781;
                goto LABEL_316;
              }
            }
            else
            {
              v287 = GetLastError();
              v12 = v287;
              if ( v287 > 0 )
              {
                v12 = (unsigned __int16)v287 | 0x80070000;
              }
              v288 = dwBytes[0];
              if ( v12 >= 0 )
              {
                v12 = -2147467259;
              }
              v774 = v12;
            }
            v289 = v781;
            *(_QWORD *)&dwBytes[1] = v781;
            if ( v12 == -805306333 )
            {
              v12 = -2147024774;
              v124 = (_DWORD *)ullAugend;
              v290 = (void *)v793;
LABEL_311:
              v774 = v12;
              v784 = v290;
              goto LABEL_274;
            }
            v296 = ullAugend;
            v297 = v14;
            v294 = (void *)v793;
            v124 = (_DWORD *)ullAugend;
            v784 = (LPVOID)v793;
            v295 = v13;
            v293 = v64;
            if ( v12 < 0 )
            {
              goto LABEL_274;
            }
LABEL_316:
            v801 = 0LL;
            v64 = v293;
            if ( v288 < 4 )
            {
              v12 = -805306306;
              v14 = v297;
              *(_QWORD *)&dwBytes[1] = v289;
              v124 = (_DWORD *)v296;
LABEL_318:
              v13 = (void *)v788;
LABEL_319:
              v774 = v12;
              v784 = v294;
              goto LABEL_274;
            }
            v13 = v295;
            v298 = *(unsigned int *)v786;
            Src = (char *)v786 + 4;
            v124 = (_DWORD *)v296;
            v804[0] = v298;
            if ( (char *)v786 + 4 < v786 )
            {
              v12 = -805306219;
              *(_QWORD *)&dwBytes[1] = v781;
              v14 = v297;
              goto LABEL_319;
            }
            v299 = v781;
            v14 = (void *)v844;
            v290 = v294;
            v784 = v294;
            *(_QWORD *)&dwBytes[1] = v781;
            if ( v288 - 4 < (unsigned int)v298 )
            {
              v12 = -805306306;
LABEL_323:
              v64 = (void *)v792;
              *(_QWORD *)&dwBytes[1] = v781;
              goto LABEL_318;
            }
            pcchLength = v298;
            v776 = (UINT *)((char *)Src + v298);
            if ( (char *)Src + v298 < Src )
            {
              v12 = -805306219;
              goto LABEL_323;
            }
            if ( (unsigned int)v298 < 0xFFFFFFFC )
            {
              if ( v288 - ((_DWORD)v298 + 4) < 4 )
              {
LABEL_327:
                v12 = -805306306;
                goto LABEL_379;
              }
              v784 = v294;
              *(_QWORD *)&dwBytes[1] = v781;
              v300 = *v776;
              v301 = v776 + 1;
              v794[0] = *v776;
              if ( v776 + 1 < v776 )
              {
                goto LABEL_451;
              }
              puResult = v298 + 8;
              if ( (int)v298 + 8 >= (unsigned int)(v298 + 4) )
              {
                if ( v288 - puResult < (unsigned int)v300 )
                {
                  goto LABEL_327;
                }
                *(_QWORD *)uAugend = v300;
                v784 = v290;
                *(_QWORD *)&dwBytes[1] = v781;
                if ( (UINT *)((char *)v301 + (unsigned int)v300) < v301 )
                {
                  goto LABEL_451;
                }
                v302 = puResult;
                v303 = puResult + v300;
                puResult = v303;
                if ( v303 >= v302 )
                {
                  if ( v288 - v303 < 4 )
                  {
                    goto LABEL_327;
                  }
                  v304 = (unsigned __int64)v301 + *(_QWORD *)uAugend;
                  v784 = v290;
                  *(_QWORD *)&dwBytes[1] = v781;
                  v305 = *(UINT *)((char *)v301 + *(_QWORD *)uAugend);
                  dwBytes[0] = v305;
                  v781 = v304 + 4;
                  if ( v304 + 4 >= v304 )
                  {
                    v306 = puResult;
                    puResult += 4;
                    if ( puResult >= v306 )
                    {
                      v793 = v299;
                      v294 = v290;
                      v798 = (ULONGLONG)v290;
                      ullAugend = (ULONGLONG)v786;
                      if ( v288 - puResult < v305 )
                      {
                        goto LABEL_327;
                      }
                      v307 = puResult;
                      puResult += v305;
                      if ( puResult >= v307 )
                      {
                        *(_QWORD *)&dwBytes[1] = v793;
                        v786 = (LPVOID)ullAugend;
                        v784 = v290;
                        v787 = v124;
                        v844 = (ULONGLONG)v64;
                        v792 = (ULONGLONG)v13;
                        v788 = (SIZE_T)v14;
                        if ( v288 != puResult )
                        {
                          v786 = (LPVOID)ullAugend;
                          v12 = -805306306;
                          *(_QWORD *)&dwBytes[1] = v793;
                          goto LABEL_319;
                        }
                        if ( (unsigned int)v298 + v305 + v794[0] + 12LL != v288 )
                        {
                          v12 = -805306306;
LABEL_342:
                          v786 = (LPVOID)ullAugend;
                          *(_QWORD *)&dwBytes[1] = v793;
                          v286 = (void *)v798;
                          goto LABEL_343;
                        }
                        v308 = GetProcessHeap();
                        v309 = HeapAlloc(v308, 8u, 0x30uLL);
                        v846 = v309;
                        if ( !v309 )
                        {
                          v12 = -805306345;
                          goto LABEL_342;
                        }
                        v310 = 0;
                        if ( Src )
                        {
                          *v309 = v804[0];
                          v311 = GetProcessHeap();
                          v312 = HeapAlloc(v311, 8u, pcchLength);
                          if ( !v312 )
                          {
                            goto LABEL_356;
                          }
                          *((_QWORD *)v846 + 1) = v312;
                          memcpy_0(v312, Src, pcchLength);
                          v309 = v846;
                          v313 = v781;
                        }
                        else
                        {
                          v313 = v781;
                          *v309 = 0;
                          v781 = v313;
                          *((_QWORD *)v309 + 1) = 0LL;
                        }
                        v787 = v124;
                        v844 = (ULONGLONG)v64;
                        v792 = (ULONGLONG)v13;
                        v788 = (SIZE_T)v14;
                        v846 = v309;
                        if ( v776 == (UINT *)-4LL )
                        {
                          v317 = *(_QWORD *)&dwBytes[1];
                          v318 = v784;
                          v316 = v786;
                          v309[4] = 0;
                          *((_QWORD *)v309 + 3) = 0LL;
LABEL_354:
                          if ( v313 )
                          {
                            v319 = dwBytes[0];
                            v309[8] = dwBytes[0];
                            v320 = v319;
                            pcchLength = v319;
                            v321 = GetProcessHeap();
                            v322 = HeapAlloc(v321, 8u, v320);
                            if ( !v322 )
                            {
                              goto LABEL_356;
                            }
                            *((_QWORD *)v846 + 5) = v322;
                            v310 = 0;
                            memcpy_0(v322, (const void *)v781, pcchLength);
                            v316 = v786;
                            v317 = *(_QWORD *)&dwBytes[1];
                            v318 = v784;
                            v309 = v846;
                            v788 = (SIZE_T)v14;
                            v792 = (ULONGLONG)v13;
                            v844 = (ULONGLONG)v64;
                            v787 = v124;
                          }
                          else
                          {
                            v309[8] = 0;
                            *((_QWORD *)v309 + 5) = 0LL;
                          }
                          v801 = (SIZE_T)v309;
                          goto LABEL_366;
                        }
                        v309[4] = v794[0];
                        v314 = GetProcessHeap();
                        v315 = HeapAlloc(v314, 8u, *(SIZE_T *)uAugend);
                        if ( v315 )
                        {
                          *((_QWORD *)v846 + 3) = v315;
                          v310 = 0;
                          memcpy_0(v315, v776 + 1, *(size_t *)uAugend);
                          v309 = v846;
                          v313 = v781;
                          v316 = v786;
                          v317 = *(_QWORD *)&dwBytes[1];
                          v318 = v784;
                          v788 = (SIZE_T)v14;
                          v792 = (ULONGLONG)v13;
                          v844 = (ULONGLONG)v64;
                          v787 = v124;
                          goto LABEL_354;
                        }
LABEL_356:
                        v310 = -1073741801;
                        v323 = v846;
                        pcchLength = *((_QWORD *)v846 + 1);
                        if ( pcchLength )
                        {
                          v324 = GetProcessHeap();
                          HeapFree(v324, 0, (LPVOID)pcchLength);
                          v323 = v846;
                          *((_QWORD *)v846 + 1) = 0LL;
                        }
                        pcchLength = v323[3];
                        if ( pcchLength )
                        {
                          v325 = GetProcessHeap();
                          HeapFree(v325, 0, (LPVOID)pcchLength);
                          v323 = v846;
                          *((_QWORD *)v846 + 3) = 0LL;
                        }
                        pcchLength = v323[5];
                        if ( pcchLength )
                        {
                          v326 = GetProcessHeap();
                          HeapFree(v326, 0, (LPVOID)pcchLength);
                          *((_QWORD *)v846 + 5) = 0LL;
                        }
                        v327 = GetProcessHeap();
                        HeapFree(v327, 0, v846);
                        v317 = *(_QWORD *)&dwBytes[1];
                        v318 = v784;
                        v316 = v786;
                        v309 = (_DWORD *)v801;
LABEL_366:
                        ullAugend = (ULONGLONG)v318;
                        Src = v124;
                        v798 = (ULONGLONG)v13;
                        v812 = v317;
                        Size = (SIZE_T)v316;
                        v328 = 0LL;
                        puResult = v310;
                        if ( v310 < 0 )
                        {
                          v797 = 0LL;
                          v786 = v316;
                          *(_QWORD *)&dwBytes[1] = v317;
                          v788 = (SIZE_T)v14;
                          v792 = (ULONGLONG)v13;
                          v844 = (ULONGLONG)v64;
                          v787 = v124;
                          v784 = v318;
                          if ( v309 )
                          {
                            v329 = (_QWORD *)v801;
                            v330 = *(void **)(v801 + 8);
                            if ( v330 )
                            {
                              v331 = GetProcessHeap();
                              HeapFree(v331, 0, v330);
                              v329[1] = 0LL;
                            }
                            v332 = (void *)v329[3];
                            if ( v332 )
                            {
                              v333 = GetProcessHeap();
                              HeapFree(v333, 0, v332);
                              v329[3] = 0LL;
                            }
                            v334 = (void *)v329[5];
                            if ( v334 )
                            {
                              v335 = GetProcessHeap();
                              HeapFree(v335, 0, v334);
                              v329[5] = 0LL;
                            }
                            v336 = GetProcessHeap();
                            HeapFree(v336, 0, v329);
                            v328 = 0LL;
                            v124 = Src;
                            v310 = puResult;
                            v786 = (LPVOID)Size;
                            *(_QWORD *)&dwBytes[1] = v812;
                            v797 = 0LL;
                            v13 = (void *)v798;
                            v784 = (LPVOID)ullAugend;
                            v788 = (SIZE_T)v14;
                            v792 = v798;
                            v844 = (ULONGLONG)v64;
                            v787 = Src;
                          }
                        }
                        else
                        {
                          v328 = v309;
                          v797 = v309;
                        }
                        v12 = v310 | 0x10000000;
                        v774 = v12;
                        if ( v12 >= 0 )
                        {
                          if ( !v328 || (Size = *((_QWORD *)v328 + 1)) == 0 || !*v328 )
                          {
                            v12 = -805306355;
                            goto LABEL_379;
                          }
                          v793 = *v328 - 8LL;
                          v337 = v793;
                          v339 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v793);
                          v798 = (ULONGLONG)v339;
                          if ( !v339 )
                          {
LABEL_405:
                            v845 = 0LL;
                            v12 = -805306367;
                            goto LABEL_379;
                          }
                          v340 = Size;
                          v341 = v797;
                          v342 = (size_t)v339;
                          pcchLength = v337 & 7;
                          LOBYTE(v338) = 0;
                          v789 = 0;
                          v845 = (LPVOID)0x7F1137FAB69605ELL;
                          v781 = Size;
                          v801 = (SIZE_T)v339;
                          if ( (v337 & 7) != 0 )
                          {
                            v777 = 0;
                            v343 = 0;
                            v344 = 0;
                            v345 = (unsigned __int8 *)v781;
                            uAugend[0] = 56;
                            do
                            {
                              v346 = *v345++;
                              dwBytes[0] = v346;
                              v347 = uAugend[0];
                              if ( (unsigned int)v777 >= 4 )
                              {
                                dwBytes[0] <<= SLOBYTE(uAugend[0]);
                                v344 |= dwBytes[0];
                              }
                              else
                              {
                                dwBytes[0] <<= LOBYTE(uAugend[0]) - 32;
                                v343 |= dwBytes[0];
                                v347 = uAugend[0];
                              }
                              ++v777;
                              uAugend[0] = v347 - 8;
                            }
                            while ( v777 < (int)pcchLength );
                            v804[0] = v344;
                            v348 = v344;
                            v807[0] = v343;
                            v339 = (DirectUI *)v798;
                            v349 = v343 ^ 0x92F65A5;
                            v350 = v348 ^ 0x699A899C;
                            v781 = (ULONGLONG)v345;
                            v338 = 0LL;
                            v351 = 0;
                            v352 = v349;
                            v353 = pcchLength;
                            puResult = 0;
                            v354 = (_BYTE *)v798;
                            dwBytes[0] = v350;
                            v788 = (SIZE_T)v14;
                            v792 = (ULONGLONG)v13;
                            v844 = (ULONGLONG)v64;
                            v787 = v124;
                            do
                            {
                              pcchLength = (size_t)(v354 + 1);
                              if ( v351 >= 4 )
                              {
                                v350 = __ROL4__(v350, 8);
                                v355 = v350;
                              }
                              else
                              {
                                v352 = __ROL4__(v352, 8);
                                v355 = v352;
                              }
                              *v354 = v355;
                              ++v351;
                              v354 = (_BYTE *)pcchLength;
                            }
                            while ( v351 < (int)v353 );
                            v342 = pcchLength;
                            v341 = v797;
                            v801 = pcchLength;
                            if ( v353 > 4 )
                            {
                              v342 = v801;
                              dwBytes[0] = dwBytes[0] >> (8 * (8 - v353)) << (8 * (8 - v353));
LABEL_396:
                              v340 = v781;
                              goto LABEL_397;
                            }
                            dwBytes[0] = 0;
                            if ( v353 >= 4 )
                            {
                              goto LABEL_396;
                            }
                            v340 = v781;
                            v349 = v349 >> (8 * (4 - v353)) << (8 * (4 - v353));
                            v342 = v801;
                          }
                          else
                          {
                            v349 = 0;
                            v807[0] = 0;
                            v804[0] = -1;
                            dwBytes[0] = 0;
                          }
LABEL_397:
                          pcchLength = v793 >> 3;
                          if ( v793 >> 3 )
                          {
                            v356 = (_BYTE *)(v342 + 7);
                            v357 = dwBytes[0];
                            v358 = (unsigned __int8 *)(v340 + 2);
                            v359 = v804[0];
                            v360 = pcchLength;
                            v361 = HIDWORD(v845);
                            uAugend[0] = WORD2(v845);
                            puResult = HIDWORD(v845) ^ 0xAB69605E;
                            LODWORD(v338) = v807[0];
                            v362 = HIDWORD(v845) ^ 0xAB69605E;
                            v794[0] = WORD1(v845);
                            do
                            {
                              v363 = *(v358 - 1) | (*(v358 - 2) << 8);
                              v364 = v358[2] << 8;
                              v365 = *v358;
                              v358 += 8;
                              v366 = *(v358 - 7) | ((v365 | (v363 << 8)) << 8);
                              v367 = v366 ^ v349;
                              v368 = *(v358 - 3) | ((*(v358 - 4) | ((*(v358 - 5) | v364) << 8)) << 8);
                              v369 = v362 ^ v367 ^ v368 ^ v357;
                              v370 = (__ROL4__(v369, 10) + uAugend[0] * __ROL4__(v369 + 1419157410, 5)) ^ v367;
                              v371 = (WORD1(v845) * __ROR4__(v361 + v370, 9) - __ROL4__(v370, 2)) ^ v369;
                              v372 = (24670 * (v371 - uAugend[0]) - (v371 >> 13)) ^ v370;
                              v373 = (HIWORD(v845) * __ROL4__(WORD1(v845) ^ v372, 6) - __ROL4__(v372, 2)) ^ v371;
                              v374 = (v361 - (v373 ^ 0xAB69605E)) ^ v372;
                              v375 = (v794[0] * (uAugend[0] ^ v374)) ^ __ROR4__(v374, 6) ^ v373;
                              v376 = (__ROL4__(v375, 2) + 24670 * __ROR4__(v361 + v375, 15)) ^ v374;
                              v377 = (HIWORD(v845) * __ROR4__(v376 + 1419157410, 14) - __ROL4__(v376, 8)) ^ v375;
                              v378 = __ROR4__(v377, 10) ^ (uAugend[0] * __ROR4__(v377 ^ 0xAB69605E, 12)) ^ v376;
                              v379 = (v378 >> 10) ^ (WORD1(v845) * (HIWORD(v845) ^ v378)) ^ v377;
                              v380 = (HIWORD(v845) * (__ROR4__(~v379, 5) + 24670)) ^ v378;
                              v381 = (v380 - HIWORD(v845)) ^ 0xAB69605E ^ v379;
                              v382 = ((v381 >> 2) + uAugend[0] * __ROL4__(HIWORD(v845) ^ v381, 2)) ^ v380;
                              v383 = (__ROL4__(v382, 7) + WORD1(v845) * __ROR4__(v382 - v361, 6)) ^ v381;
                              v384 = (24670 * (uAugend[0] ^ v383) + __ROR4__(v383, 9)) ^ v382;
                              v385 = (__ROL4__(v384, 7) + HIWORD(v845) * __ROL4__(WORD1(v845) ^ v384, 5)) ^ v383;
                              v386 = v362 ^ v385 ^ v384;
                              v387 = (uAugend[0] * (__ROR4__(v386, 3) - WORD1(v845))) ^ v385;
                              v388 = (24670 * __ROR4__(v387 - v361, 1) - __ROR4__(v387, 6)) ^ v386;
                              v389 = (__ROL4__(v388, 14) + HIWORD(v845) * __ROL4__(v388 - 1419157410, 3)) ^ v387;
                              v390 = (uAugend[0] * __ROL4__(v389 - 1419157410, 15) - __ROR4__(v389, 14)) ^ v388;
                              v391 = (v390 >> 3) ^ (WORD1(v845) * (v390 ^ 0x605E)) ^ v389;
                              v392 = v391 ^ v361;
                              v393 = v391;
                              v394 = v359 ^ v391;
                              v359 = v368;
                              v395 = (unsigned int)v338 ^ __ROL4__(v393, 2) ^ (24670 * __ROL4__(v392, 4));
                              v338 = (void *)v366;
                              v396 = v395 ^ v390;
                              *(v356 - 4) = v396;
                              *v356 = v394;
                              v356 += 8;
                              v397 = __ROR4__(v396, 8);
                              *(v356 - 13) = v397;
                              v398 = __ROR4__(v394, 8);
                              *(v356 - 9) = v398;
                              v399 = __ROR4__(v397, 8);
                              *(v356 - 14) = v399;
                              v400 = __ROR4__(v398, 8);
                              *(v356 - 10) = v400;
                              v401 = __ROR4__(v399, 8);
                              v402 = __ROR4__(v400, 8);
                              *(v356 - 15) = v401;
                              *(v356 - 11) = v402;
                              v357 = __ROR4__(v402, 8);
                              v349 = __ROR4__(v401, 8);
                              --v360;
                            }
                            while ( v360 );
                            LOBYTE(v338) = v789;
                            v13 = (void *)v792;
                            v14 = (void *)v788;
                            v64 = (void *)v844;
                            v124 = v787;
                            v341 = v797;
                            v339 = (DirectUI *)v798;
                          }
                          for ( j = 0LL; j < v793; ++j )
                          {
                            LOBYTE(v338) = *((_BYTE *)v339 + j) ^ (unsigned __int8)v338;
                          }
                          v792 = (ULONGLONG)v784;
                          v781 = *(_QWORD *)&dwBytes[1];
                          v844 = (ULONGLONG)v124;
                          v778 = v786;
                          v797 = v341;
                          if ( (unsigned __int8)v338 != *(_QWORD *)(v793 + Size) )
                          {
                            DirectUI::HFree(v339, v338);
                            goto LABEL_405;
                          }
                          *(_QWORD *)v807 = v339;
                          uAugend[0] = 0;
                          if ( (unsigned int)v793 < 4 )
                          {
                            v404 = STATUS_DATA_ERROR;
                            *(_QWORD *)&dwBytes[1] = v781;
                            v784 = (LPVOID)v792;
                            v845 = v339;
                            v797 = v341;
LABEL_450:
                            v12 = v404 | 0x10000000;
                            goto LABEL_379;
                          }
                          v804[0] = *(_DWORD *)v339;
                          v404 = RtlULongLongAdd((ULONGLONG)v339, 4uLL, (ULONGLONG *)v807);
                          *(_QWORD *)&dwBytes[1] = v781;
                          v845 = v405;
                          v797 = v406;
                          v786 = v778;
                          v784 = (LPVOID)v792;
                          if ( v404 < 0 )
                          {
                            goto LABEL_450;
                          }
                          v404 = RtlUIntAdd(0, 4u, uAugend);
                          v784 = (LPVOID)v792;
                          v845 = v409;
                          v797 = v407;
                          v786 = v408;
                          *(_QWORD *)&dwBytes[1] = v781;
                          if ( v404 < 0 )
                          {
                            goto LABEL_450;
                          }
                          if ( (unsigned int)(v793 - uAugend[0]) < 4 )
                          {
                            v786 = v408;
                            *(_QWORD *)&dwBytes[1] = v781;
LABEL_415:
                            v404 = STATUS_DATA_ERROR;
                            v784 = (LPVOID)v792;
                            v797 = v407;
                            v845 = v409;
                            goto LABEL_450;
                          }
                          dwBytes[0] = **(_DWORD **)v807;
                          v404 = RtlULongLongAdd(*(ULONGLONG *)v807, 4uLL, (ULONGLONG *)v807);
                          v845 = v410;
                          *(_QWORD *)&dwBytes[1] = v781;
                          v784 = (LPVOID)v792;
                          v797 = v411;
                          v786 = v412;
                          if ( v404 < 0 )
                          {
                            goto LABEL_450;
                          }
                          v404 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          v784 = (LPVOID)v792;
                          v845 = v409;
                          v797 = v407;
                          v786 = v413;
                          *(_QWORD *)&dwBytes[1] = v781;
                          if ( v404 < 0 )
                          {
                            goto LABEL_450;
                          }
                          if ( (unsigned int)(v793 - uAugend[0]) < dwBytes[0] )
                          {
                            v786 = v413;
                            *(_QWORD *)&dwBytes[1] = v781;
LABEL_420:
                            v124 = (_DWORD *)v844;
                            goto LABEL_415;
                          }
                          v404 = RtlUIntAdd(uAugend[0], dwBytes[0], uAugend);
                          v124 = (_DWORD *)v844;
                          v784 = (LPVOID)v792;
                          v845 = v409;
                          v797 = v407;
                          v786 = v414;
                          *(_QWORD *)&dwBytes[1] = v781;
                          if ( v404 < 0 )
                          {
                            goto LABEL_450;
                          }
                          if ( (unsigned __int64)v409 + (unsigned int)v793 < (unsigned __int64)dwBytes[0]
                                                                           + *(_QWORD *)v807
                            || (unsigned __int64)v409 + (unsigned int)v793 - *(_QWORD *)v807 - dwBytes[0] >= 8 )
                          {
                            v786 = v778;
                            *(_QWORD *)&dwBytes[1] = v781;
                            goto LABEL_420;
                          }
                          v124 = (_DWORD *)v844;
                          v404 = 0;
                          v786 = v778;
                          v784 = (LPVOID)v792;
                          v791 = 0LL;
                          v794[0] = 0;
                          v845 = v409;
                          v797 = v407;
                          *(_QWORD *)&dwBytes[1] = v781;
                          v787 = (LPVOID)v844;
                          if ( *(_QWORD *)v807 )
                          {
                            v793 = *(_QWORD *)v807;
                            v404 = RtlULongLongAdd(*(ULONGLONG *)v807, dwBytes[0], (ULONGLONG *)uAugend);
                            v787 = (LPVOID)v844;
                            v784 = (LPVOID)v792;
                            v845 = v416;
                            v797 = v415;
                            v786 = v778;
                            *(_QWORD *)&dwBytes[1] = v781;
                            if ( v404 < 0 )
                            {
LABEL_449:
                              v124 = v787;
                              goto LABEL_450;
                            }
                            v124 = (_DWORD *)v844;
                            v784 = (LPVOID)v792;
                            v845 = v416;
                            v797 = v415;
                            v786 = v778;
                            *(_QWORD *)&dwBytes[1] = v781;
                            v787 = (LPVOID)v844;
                            if ( v793 < *(_QWORD *)uAugend )
                            {
                              v786 = v778;
                              v417 = v415;
                              v845 = v416;
                              v418 = v781;
                              v419 = (ULONGLONG)v778;
                              v797 = v417;
                              v420 = v792;
                              v784 = (LPVOID)v792;
                              v421 = v793;
                              *(_QWORD *)&dwBytes[1] = v781;
                              v787 = (LPVOID)v844;
                              while ( 1 )
                              {
                                v781 = (ULONGLONG)v417;
                                Size = v420;
                                v788 = v418;
                                ullAugend = (ULONGLONG)v845;
                                v844 = v419;
                                v404 = RtlULongLongAdd(v421, 4uLL, &v798);
                                if ( v404 < 0 )
                                {
                                  goto LABEL_449;
                                }
                                if ( v798 > *(_QWORD *)uAugend )
                                {
                                  goto LABEL_436;
                                }
                                v404 = RtlUIntAdd(4u, *v422, &puResult);
                                if ( v404 < 0 )
                                {
                                  goto LABEL_450;
                                }
                                v404 = RtlULongLongAdd(v793, puResult, &v812);
                                v797 = v423;
                                v786 = v424;
                                *(_QWORD *)&dwBytes[1] = v425;
                                v845 = (LPVOID)ullAugend;
                                v787 = v124;
                                v784 = (LPVOID)Size;
                                if ( v404 < 0 )
                                {
                                  goto LABEL_449;
                                }
                                v421 = v812;
                                v426 = *(_QWORD *)uAugend;
                                v793 = v812;
                                v784 = (LPVOID)Size;
                                v845 = (LPVOID)ullAugend;
                                if ( v812 > *(_QWORD *)uAugend )
                                {
                                  v404 = STATUS_INVALID_PARAMETER;
                                  v786 = (LPVOID)v844;
                                  *(_QWORD *)&dwBytes[1] = v788;
                                  v797 = (LPVOID)v781;
                                  goto LABEL_450;
                                }
                                ++v794[0];
                                v420 = Size;
                                v417 = (void *)v781;
                                v419 = v844;
                                v418 = v788;
                                v797 = (LPVOID)v781;
                                v786 = (LPVOID)v844;
                                *(_QWORD *)&dwBytes[1] = v788;
                                v787 = v124;
                                if ( v812 >= *(_QWORD *)uAugend )
                                {
                                  v845 = (LPVOID)ullAugend;
                                  v797 = (LPVOID)v781;
                                  v786 = (LPVOID)v844;
                                  *(_QWORD *)&dwBytes[1] = v788;
                                  v787 = v124;
                                  v784 = (LPVOID)Size;
                                  goto LABEL_438;
                                }
                              }
                            }
                            v421 = v793;
                            v426 = *(_QWORD *)uAugend;
LABEL_438:
                            if ( v421 != v426 )
                            {
LABEL_436:
                              v404 = STATUS_INVALID_PARAMETER;
                              goto LABEL_450;
                            }
                          }
                          v427 = dwBytes[0];
                          if ( dwBytes[0] )
                          {
                            v428 = GetProcessHeap();
                            v404 = 0;
                            v791 = (ULONGLONG)HeapAlloc(v428, 8u, dwBytes[0]);
                            v429 = (void *)v791;
                            if ( !v791 )
                            {
                              v404 = STATUS_NO_MEMORY;
                              goto LABEL_450;
                            }
                            v427 = dwBytes[0];
                          }
                          else
                          {
                            v429 = (void *)v791;
                          }
                          if ( *(_QWORD *)v807 )
                          {
                            memcpy_0(v429, *(const void **)v807, v427);
                          }
                          v817[1] = v791;
                          LODWORD(v817[0]) = v794[0];
                          v124 = v787;
                          if ( v804[0] != v794[0] )
                          {
                            v404 = STATUS_DATA_ERROR;
                          }
                          goto LABEL_450;
                        }
LABEL_274:
                        if ( !v124 )
                        {
LABEL_276:
                          v269 = *(_QWORD **)&dwBytes[1];
                          if ( *(_QWORD *)&dwBytes[1] )
                          {
                            pcchLength = *(_QWORD *)(*(_QWORD *)&dwBytes[1] + 8LL);
                            if ( pcchLength )
                            {
                              v270 = GetProcessHeap();
                              HeapFree(v270, 0, (LPVOID)pcchLength);
                              v269[1] = 0LL;
                            }
                            pcchLength = v269[3];
                            if ( pcchLength )
                            {
                              v271 = GetProcessHeap();
                              HeapFree(v271, 0, (LPVOID)pcchLength);
                              v269[3] = 0LL;
                            }
                            pcchLength = v269[5];
                            if ( pcchLength )
                            {
                              v272 = GetProcessHeap();
                              HeapFree(v272, 0, (LPVOID)pcchLength);
                              v269[5] = 0LL;
                            }
                            v273 = GetProcessHeap();
                            HeapFree(v273, 0, v269);
                          }
                          v274 = v784;
                          if ( v784 )
                          {
                            v275 = GetProcessHeap();
                            HeapFree(v275, 0, v274);
                          }
                          v276 = v786;
                          if ( v786 )
                          {
                            v277 = GetProcessHeap();
                            HeapFree(v277, 0, v276);
                          }
                          v278 = v797;
                          if ( v797 )
                          {
                            pcchLength = *((_QWORD *)v797 + 1);
                            if ( pcchLength )
                            {
                              v279 = GetProcessHeap();
                              HeapFree(v279, 0, (LPVOID)pcchLength);
                              v278[1] = 0LL;
                            }
                            pcchLength = v278[3];
                            if ( pcchLength )
                            {
                              v280 = GetProcessHeap();
                              HeapFree(v280, 0, (LPVOID)pcchLength);
                              v278[3] = 0LL;
                            }
                            pcchLength = v278[5];
                            if ( pcchLength )
                            {
                              v281 = GetProcessHeap();
                              HeapFree(v281, 0, (LPVOID)pcchLength);
                              v278[5] = 0LL;
                            }
                            v282 = GetProcessHeap();
                            HeapFree(v282, 0, v278);
                          }
                          v283 = v845;
                          if ( v845 )
                          {
                            v284 = GetProcessHeap();
                            HeapFree(v284, 0, v283);
                          }
                          if ( v12 < 0 )
                          {
                            goto LABEL_29;
                          }
                          if ( !LODWORD(v817[0]) )
                          {
                            goto LABEL_300;
                          }
                          if ( !v817[1] )
                          {
                            goto LABEL_457;
                          }
                          v430 = (_DWORD *)v817[1];
                          pcchLength = v817[1];
                          v774 = RtlULongLongAdd(v817[1], 4uLL, &pcchLength);
                          v12 = v774;
                          if ( v774 < 0 )
                          {
                            goto LABEL_29;
                          }
                          v432 = (int *)pcchLength;
                          if ( !*v430 )
                          {
                            v432 = 0LL;
                          }
                          if ( *v430 == (_DWORD)v431 )
                          {
                            v12 = *v432;
                            v774 = *v432;
                            if ( *v432 == -805306333 )
                            {
                              v794[0] = -2147024774;
                            }
                            else
                            {
                              v794[0] = *v432;
                              if ( v12 != -2147024774 )
                              {
                                v794[0] = v12;
                                if ( v12 < 0 )
                                {
                                  goto LABEL_29;
                                }
                              }
                            }
                            if ( LODWORD(v817[0]) != 6 )
                            {
LABEL_300:
                              v12 = -1073425151;
                              goto LABEL_28;
                            }
                            if ( v817[1] )
                            {
                              v433 = v817[1];
                              v781 = v817[1];
                              while ( 1 )
                              {
                                v774 = RtlULongLongAdd(v433, v431, &v781);
                                v12 = v774;
                                if ( v774 < 0 )
                                {
                                  goto LABEL_29;
                                }
                                v774 = RtlULongLongAdd(v781, v434, &v781);
                                v12 = v774;
                                if ( v774 < 0 )
                                {
                                  goto LABEL_29;
                                }
                                v433 = v781;
                                if ( v435 != -1 )
                                {
                                  v774 = RtlULongLongAdd(v781, v431, &v781);
                                  v12 = v774;
                                  if ( v774 < 0 )
                                  {
                                    goto LABEL_29;
                                  }
                                  v438 = (size_t *)v781;
                                  if ( !v436 )
                                  {
                                    v438 = 0LL;
                                  }
                                  if ( v436 != 8 )
                                  {
                                    goto LABEL_72;
                                  }
                                  pcchLength = *v438;
                                  if ( !v817[1] )
                                  {
                                    break;
                                  }
                                  v439 = v817[1];
                                  v781 = v817[1];
                                  while ( 1 )
                                  {
                                    v774 = RtlULongLongAdd(v439, v437, &v781);
                                    v12 = v774;
                                    if ( v774 < 0 )
                                    {
                                      goto LABEL_29;
                                    }
                                    v774 = RtlULongLongAdd(v781, v440, &v781);
                                    v12 = v774;
                                    if ( v774 < 0 )
                                    {
                                      goto LABEL_29;
                                    }
                                    v439 = v781;
                                    if ( (unsigned int)(v441 + 1) >= 2 )
                                    {
                                      v774 = RtlULongLongAdd(v781, v437, &v781);
                                      v12 = v774;
                                      if ( v774 < 0 )
                                      {
                                        goto LABEL_29;
                                      }
                                      v444 = (UINT *)v781;
                                      if ( !v442 )
                                      {
                                        v444 = 0LL;
                                      }
                                      if ( v442 != (_DWORD)v443 )
                                      {
                                        goto LABEL_72;
                                      }
                                      v804[0] = *v444;
                                      if ( !v817[1] )
                                      {
                                        goto LABEL_457;
                                      }
                                      v445 = v817[1];
                                      v781 = v817[1];
                                      while ( 1 )
                                      {
                                        v774 = RtlULongLongAdd(v445, v443, &v781);
                                        v12 = v774;
                                        if ( v774 < 0 )
                                        {
                                          goto LABEL_29;
                                        }
                                        v774 = RtlULongLongAdd(v781, v446, &v781);
                                        v12 = v774;
                                        if ( v774 < 0 )
                                        {
                                          goto LABEL_29;
                                        }
                                        v445 = v781;
                                        if ( (unsigned int)(v447 + 1) >= 3 )
                                        {
                                          v774 = RtlULongLongAdd(v781, 4uLL, &v781);
                                          v12 = v774;
                                          if ( v774 < 0 )
                                          {
                                            goto LABEL_29;
                                          }
                                          v449 = v781;
                                          if ( !v448 )
                                          {
                                            v449 = 0LL;
                                          }
                                          v798 = v449;
                                          if ( v817[1] )
                                          {
                                            v450 = v817[1];
                                            v781 = v817[1];
                                            while ( 1 )
                                            {
                                              v774 = RtlULongLongAdd(v450, 4uLL, &v781);
                                              v12 = v774;
                                              if ( v774 < 0 )
                                              {
                                                goto LABEL_29;
                                              }
                                              v774 = RtlULongLongAdd(v781, v451, &v781);
                                              v12 = v774;
                                              if ( v774 < 0 )
                                              {
                                                goto LABEL_29;
                                              }
                                              v450 = v781;
                                              if ( (unsigned int)(v452 + 1) >= 4 )
                                              {
                                                v774 = RtlULongLongAdd(v781, 4uLL, &v781);
                                                v12 = v774;
                                                if ( v774 < 0 )
                                                {
                                                  goto LABEL_29;
                                                }
                                                v454 = (UINT *)v781;
                                                if ( !v453 )
                                                {
                                                  v454 = 0LL;
                                                }
                                                if ( v453 != 4 )
                                                {
                                                  goto LABEL_72;
                                                }
                                                dwBytes[0] = *v454;
                                                if ( !v817[1] )
                                                {
                                                  goto LABEL_457;
                                                }
                                                v455 = (UINT *)v817[1];
                                                v781 = v817[1];
                                                do
                                                {
                                                  puResult = *v455;
                                                  v12 = RtlULongLongAdd((ULONGLONG)v455, 4uLL, &v781);
                                                  v774 = v12;
                                                  if ( v12 < 0
                                                    || (v12 = RtlULongLongAdd(v781, puResult, &v781), v774 = v12, v12 < 0) )
                                                  {
                                                    v10 = 0;
                                                    goto LABEL_30;
                                                  }
                                                  v455 = (UINT *)v781;
                                                }
                                                while ( (unsigned int)(v456 + 1) < 5 );
                                                v457 = RtlULongLongAdd(v781, 4uLL, &v781);
                                                v76 = 0;
                                                v774 = v457;
                                                v12 = v457;
                                                if ( v457 < 0 )
                                                {
                                                  v774 = v457;
                                                  goto LABEL_516;
                                                }
                                                v460 = (int *)v781;
                                                if ( !v458 )
                                                {
                                                  v460 = 0LL;
                                                }
                                                if ( v458 != 4 )
                                                {
                                                  v12 = -1073741789;
LABEL_515:
                                                  v774 = v12;
                                                  goto LABEL_516;
                                                }
                                                if ( v802 != pcchLength )
                                                {
                                                  goto LABEL_300;
                                                }
                                                v76 = *v460;
                                                v824 = v804[0];
                                                v779 = v76;
                                                if ( dwBytes[0] > 4 || (unsigned int)v459 > 4 )
                                                {
                                                  v12 = -2147024774;
                                                  goto LABEL_515;
                                                }
                                                memcpy_0(v64, (const void *)v798, v459);
                                                v10 = v779;
                                                if ( v794[0] )
                                                {
                                                  v12 = v794[0];
                                                  v774 = v794[0];
                                                }
                                                goto LABEL_30;
                                              }
                                            }
                                          }
                                          goto LABEL_457;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_457:
                            v12 = -1073741811;
                            goto LABEL_28;
                          }
LABEL_72:
                          v12 = -1073741789;
                          goto LABEL_28;
                        }
LABEL_275:
                        v268 = GetProcessHeap();
                        HeapFree(v268, 0, v124);
                        goto LABEL_276;
                      }
                    }
                    goto LABEL_452;
                  }
LABEL_451:
                  v12 = -805306219;
                  goto LABEL_379;
                }
              }
            }
LABEL_452:
            v12 = -805306219;
            *(_QWORD *)&dwBytes[1] = v299;
            goto LABEL_311;
          }
          v204 = puResult;
          *v201 = ullAugend;
          uAugend[0] = v204;
          v205 = GetProcessHeap();
          v206 = HeapAlloc(v205, 8u, (unsigned int)ullAugend);
          if ( v206 )
          {
            v208 = v844;
            *(_QWORD *)(v844 + 8) = v206;
            v209 = *(void **)(v208 + 8);
            v844 = v208;
            memcpy_0(v209, Src, (unsigned int)ullAugend);
            puResult = v204;
            v210 = v844;
            v793 = (ULONGLONG)v124;
            *(_DWORD *)(v844 + 16) = 160;
            v211 = GetProcessHeap();
            v212 = HeapAlloc(v211, 8u, 0xA0uLL);
            if ( !v212 )
            {
LABEL_208:
              v202 = -1073741801;
              v216 = v844;
              pcchLength = *(_QWORD *)(v844 + 8);
              if ( pcchLength )
              {
                v217 = GetProcessHeap();
                HeapFree(v217, 0, (LPVOID)pcchLength);
                v216 = v844;
                *(_QWORD *)(v844 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v216 + 24);
              if ( pcchLength )
              {
                v218 = GetProcessHeap();
                HeapFree(v218, 0, (LPVOID)pcchLength);
                v216 = v844;
                *(_QWORD *)(v844 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v216 + 40);
              if ( pcchLength )
              {
                v219 = GetProcessHeap();
                HeapFree(v219, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v844 + 40) = 0LL;
              }
              v220 = GetProcessHeap();
              HeapFree(v220, 0, (LPVOID)v844);
              v203 = v781;
              goto LABEL_216;
            }
            *(_QWORD *)(v210 + 24) = v212;
            v213 = *(_OWORD **)(v210 + 24);
            uAugend[0] = puResult;
            *v213 = xmmword_180824A80[0];
            v213[1] = xmmword_180824A80[1];
            v213[2] = xmmword_180824A80[2];
            v213[3] = xmmword_180824A80[3];
            v213[4] = xmmword_180824A80[4];
            v213[5] = xmmword_180824A80[5];
            v213[6] = xmmword_180824A80[6];
            v213[7] = xmmword_180824A80[7];
            v213[8] = xmmword_180824A80[8];
            v213[9] = xmmword_180824A80[9];
            *(_DWORD *)(v210 + 32) = 8;
            v214 = GetProcessHeap();
            v215 = HeapAlloc(v214, 8u, 8uLL);
            if ( v215 )
            {
              *(_QWORD *)(v210 + 40) = v215;
              v221 = v844;
              v202 = 0;
              **(_QWORD **)(v844 + 40) = qword_180824B28;
              v203 = v221;
              v781 = 0LL;
              goto LABEL_216;
            }
            v207 = puResult;
            v124 = (_DWORD *)v793;
            v844 = v210;
          }
          else
          {
            v207 = v204;
          }
          uAugend[0] = v207;
          goto LABEL_208;
        }
        v112 = (UINT *)lpMem;
        ullAugend = (ULONGLONG)lpMem;
        v794[0] = 0;
        if ( v105 )
        {
          do
          {
            v774 = RtlUIntAdd(4u, *v112, &puResult);
            v12 = v774;
            if ( v774 < 0 )
            {
              goto LABEL_29;
            }
            v774 = RtlULongLongAdd(v113, puResult, &ullAugend);
            v12 = v774;
            if ( v774 < 0 )
            {
              goto LABEL_29;
            }
            v112 = (UINT *)ullAugend;
            ++v794[0];
          }
          while ( v794[0] < v114 );
          v788 = (SIZE_T)v14;
          v104 = 4LL;
          v792 = (ULONGLONG)v13;
          v844 = (ULONGLONG)v64;
        }
        v774 = RtlULongLongAdd((ULONGLONG)v112, v104, &v796);
        v12 = v774;
        if ( v774 < 0 )
        {
          goto LABEL_149;
        }
        if ( v115 + 2 <= (UINT *)((char *)lpMem + HIDWORD(v799)) )
        {
          v116 = (_DWORD *)v796;
          *v115 = v111;
          *v116 = v111;
LABEL_137:
          LODWORD(v799) = v799 + 1;
          goto LABEL_150;
        }
LABEL_145:
        v12 = -1073741789;
LABEL_146:
        v774 = v12;
        goto LABEL_147;
      }
    }
    if ( v12 < 0 )
    {
      goto LABEL_29;
    }
    goto LABEL_134;
  }
  return (unsigned int)Instance;
}
