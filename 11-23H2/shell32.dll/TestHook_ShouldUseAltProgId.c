/*
 * XREFs of TestHook_ShouldUseAltProgId
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z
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

char TestHook_ShouldUseAltProgId()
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
  void *v11; // r13
  NTSTATUS v12; // eax
  UINT v13; // r9d
  NTSTATUS v14; // eax
  UINT v15; // r11d
  NTSTATUS v16; // eax
  UINT v17; // r11d
  NTSTATUS v18; // eax
  UINT v19; // r11d
  NTSTATUS v20; // eax
  size_t v21; // rdx
  HRESULT v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  UINT v25; // r11d
  NTSTATUS v26; // eax
  UINT v27; // esi
  HANDLE v28; // rax
  LPVOID v29; // rax
  void *v30; // r13
  UINT v31; // r10d
  UINT v32; // r11d
  _DWORD *v33; // rax
  UINT v34; // r10d
  void *v35; // rsi
  HANDLE v36; // rax
  HANDLE v37; // rax
  HANDLE v38; // rax
  HANDLE v39; // rax
  void *v40; // r15
  void *v41; // r12
  HANDLE v42; // rax
  _OWORD *v43; // rax
  HANDLE v44; // rax
  _QWORD *v45; // rax
  void *v46; // r13
  NTSTATUS v47; // eax
  int v48; // r10d
  NTSTATUS v49; // eax
  int v50; // r10d
  NTSTATUS v51; // eax
  int v52; // r10d
  UINT v53; // esi
  HANDLE v54; // rax
  void *v55; // rsi
  UINT v56; // r10d
  _DWORD *v57; // r11
  _DWORD *v58; // rax
  UINT v59; // r11d
  __int64 v60; // r11
  NTSTATUS v61; // eax
  UINT v62; // r11d
  UINT v63; // r10d
  UINT *v64; // rax
  UINT v65; // edx
  UINT v66; // r9d
  UINT v67; // r10d
  unsigned int v68; // r11d
  NTSTATUS v69; // eax
  NTSTATUS v70; // eax
  __int64 v71; // r11
  UINT v72; // r10d
  UINT *v73; // r11
  ULONGLONG v74; // r11
  NTSTATUS v75; // eax
  UINT v76; // r10d
  UINT v77; // ecx
  unsigned int v78; // r9d
  unsigned int *v79; // r11
  NTSTATUS v80; // eax
  size_t v81; // rdx
  UINT v82; // r10d
  UINT *v83; // r9
  ULONGLONG v84; // r9
  UINT v85; // r10d
  _DWORD *v86; // r9
  _QWORD *v87; // rax
  ULONGLONG v88; // rcx
  UINT v89; // r10d
  __int64 v90; // r11
  NTSTATUS v91; // eax
  NTSTATUS v92; // eax
  UINT *v93; // r9
  ULONGLONG v94; // r9
  _DWORD *v95; // r9
  __int64 v96; // r11
  void *v97; // rcx
  NTSTATUS v98; // eax
  __int64 v99; // r11
  UINT v100; // r10d
  UINT *v101; // r9
  ULONGLONG v102; // r9
  UINT v103; // r10d
  _DWORD *v104; // r9
  _DWORD *v105; // rax
  DirectUI *v106; // rsi
  UINT *v107; // r9
  ULONGLONG v108; // r9
  UINT v109; // r10d
  _DWORD *v110; // r9
  _DWORD *v111; // rax
  UINT v112; // ecx
  UINT v113; // r9d
  UINT v114; // r11d
  UINT v115; // r11d
  UINT v116; // r11d
  UINT v117; // r11d
  UINT v118; // r9d
  UINT v119; // r9d
  NTSTATUS v120; // r14d
  UINT v121; // ecx
  UINT v122; // esi
  HANDLE v123; // rax
  ULONGLONG v124; // rcx
  NTSTATUS v125; // eax
  UINT v126; // r11d
  HANDLE v127; // rax
  unsigned __int64 v128; // r14
  void *v129; // rax
  UINT v130; // r11d
  size_t v131; // rdx
  unsigned __int8 v132; // al
  unsigned __int64 v133; // rcx
  size_t v134; // rcx
  int v135; // r14d
  unsigned __int8 *v136; // r9
  int v137; // r8d
  int v138; // r14d
  char v139; // bl
  unsigned int v140; // eax
  UINT v141; // edx
  UINT v142; // ecx
  _BYTE *v143; // rdx
  unsigned int v144; // r14d
  UINT v145; // ecx
  unsigned int v146; // edi
  int v147; // esi
  char v148; // r9
  UINT v149; // r8d
  size_t v150; // rdi
  _BYTE *v151; // r15
  UINT v152; // esi
  unsigned __int8 *v153; // rdx
  int v154; // r12d
  int v155; // eax
  int v156; // r9d
  int v157; // r8d
  int v158; // r14d
  int v159; // r11d
  int v160; // edx
  int v161; // r11d
  int v162; // r14d
  int v163; // r11d
  int v164; // r14d
  unsigned int v165; // r11d
  int v166; // r14d
  int v167; // r11d
  int v168; // r14d
  int v169; // r11d
  UINT v170; // r14d
  int v171; // r11d
  unsigned int v172; // r14d
  unsigned int v173; // r11d
  int v174; // r14d
  int v175; // r11d
  int v176; // r14d
  UINT v177; // r11d
  int v178; // r14d
  int v179; // r11d
  int v180; // r14d
  int v181; // r11d
  unsigned int v182; // r14d
  int v183; // r11d
  unsigned int v184; // ecx
  int v185; // r11d
  int v186; // r14d
  int v187; // r11d
  int v188; // r14d
  int v189; // r11d
  int v190; // r14d
  int v191; // r11d
  int v192; // r14d
  HANDLE v193; // rax
  _DWORD *v194; // rax
  int v195; // r14d
  void *v196; // rax
  UINT v197; // r14d
  HANDLE v198; // rax
  LPVOID v199; // rdx
  UINT v200; // eax
  ULONGLONG v201; // rax
  void *v202; // rcx
  ULONGLONG v203; // r14
  HANDLE v204; // rax
  LPVOID v205; // rax
  _OWORD *v206; // rcx
  HANDLE v207; // rax
  LPVOID v208; // rax
  ULONGLONG v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  ULONGLONG v214; // rdx
  HANDLE v215; // rax
  ULONGLONG v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  UINT *v221; // r9
  UINT v222; // edx
  UINT v223; // ecx
  UINT v224; // r11d
  NTSTATUS v225; // r14d
  __int64 v226; // r9
  __int64 v227; // r9
  UINT v228; // esi
  HANDLE v229; // rax
  _DWORD *v230; // rax
  NTSTATUS v231; // eax
  const void **v232; // r9
  __int64 v233; // rcx
  _DWORD *v234; // r9
  ULONGLONG v235; // rcx
  __int64 v236; // r9
  __int64 v237; // r10
  _DWORD *v238; // r9
  ULONGLONG v239; // rcx
  __int64 v240; // r9
  __int64 v241; // r10
  HANDLE v242; // rax
  NTSTATUS v243; // eax
  UINT v244; // ecx
  void *v245; // r9
  void *v246; // r10
  UINT v247; // eax
  void *v248; // r9
  void *v249; // r10
  UINT *v250; // rcx
  UINT v251; // r11d
  UINT *v252; // rcx
  int v253; // r11d
  UINT v254; // ecx
  ULONGLONG v255; // r9
  ULONGLONG v256; // r10
  UINT v257; // r11d
  UINT v258; // r14d
  HANDLE v259; // rax
  void *v260; // rax
  HANDLE v261; // rax
  _QWORD *v262; // rsi
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  _QWORD *v271; // rsi
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // r11
  void *v279; // rax
  signed int LastError; // eax
  unsigned int v281; // edx
  void *v282; // r11
  void *v283; // r10
  FARPROC ProcAddress; // rax
  int v285; // eax
  void *v286; // r9
  void *v287; // rcx
  void *v288; // rax
  ULONGLONG v289; // r8
  void *v290; // r10
  size_t v291; // r14
  void *v292; // r9
  SIZE_T v293; // rcx
  char *v294; // r8
  UINT v295; // ecx
  unsigned __int64 v296; // rax
  unsigned int v297; // r8d
  HANDLE v298; // rax
  _DWORD *v299; // r8
  int v300; // r14d
  HANDLE v301; // rax
  void *v302; // rcx
  ULONGLONG v303; // r9
  HANDLE v304; // rax
  void *v305; // rcx
  void *v306; // rdx
  void *v307; // rax
  void *v308; // rcx
  size_t v309; // rax
  unsigned int v310; // r14d
  HANDLE v311; // rax
  void *v312; // rcx
  ULONGLONG v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  unsigned int *v318; // r9
  _QWORD *v319; // rsi
  void *v320; // r14
  HANDLE v321; // rax
  void *v322; // r14
  HANDLE v323; // rax
  void *v324; // r14
  HANDLE v325; // rax
  HANDLE v326; // rax
  char v327; // r14
  UINT *v328; // r11
  UINT v329; // eax
  SIZE_T v330; // r9
  void *v331; // r10
  size_t v332; // rcx
  int v333; // r11d
  unsigned __int8 *v334; // rdi
  int v335; // ecx
  UINT v336; // ecx
  int v337; // ecx
  unsigned int v338; // r14d
  int v339; // ecx
  int v340; // r9d
  unsigned int v341; // ebx
  unsigned int v342; // r8d
  _BYTE *v343; // rdx
  char v344; // r10
  _BYTE *v345; // r12
  int v346; // ebx
  unsigned __int8 *v347; // r15
  int v348; // r11d
  int v349; // esi
  unsigned int v350; // r13d
  __int64 v351; // r10
  UINT v352; // eax
  int v353; // r9d
  int v354; // r8d
  int v355; // ecx
  int v356; // r9d
  int v357; // r14d
  int v358; // r8d
  int v359; // ebx
  UINT v360; // r14d
  unsigned int v361; // ebx
  int v362; // r14d
  int v363; // ebx
  unsigned int v364; // r14d
  UINT v365; // ebx
  int v366; // r14d
  int v367; // ebx
  UINT v368; // r14d
  int v369; // ebx
  int v370; // r14d
  unsigned int v371; // ebx
  UINT v372; // r14d
  int v373; // ebx
  int v374; // r14d
  int v375; // ebx
  int v376; // r14d
  UINT v377; // ebx
  int v378; // r14d
  int v379; // ebx
  UINT v380; // r14d
  int v381; // ebx
  int v382; // edx
  int v383; // ecx
  int v384; // ebx
  int v385; // edx
  int v386; // r14d
  int v387; // r14d
  int v388; // ebx
  int v389; // r14d
  int v390; // ebx
  int v391; // r14d
  int v392; // ebx
  unsigned __int64 i; // rcx
  NTSTATUS v394; // r14d
  ULONGLONG v395; // r11
  void *v396; // r9
  void *v397; // r9
  void *v398; // r10
  ULONGLONG v399; // r11
  ULONGLONG v400; // r11
  void *v401; // r9
  void *v402; // r10
  void *v403; // r10
  void *v404; // r10
  void *v405; // r9
  ULONGLONG v406; // r11
  void *v407; // rax
  ULONGLONG v408; // r9
  SIZE_T v409; // r11
  SIZE_T v410; // r10
  LPVOID v411; // rcx
  UINT *v412; // rcx
  void *v413; // r10
  void *v414; // r11
  void *v415; // r9
  LPVOID v416; // rdx
  unsigned int v417; // edx
  HANDLE v418; // rax
  void *v419; // rcx
  int v420; // r9d
  ULONGLONG v421; // r11
  int *v422; // rax
  LPVOID v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  ULONGLONG v427; // r11
  size_t *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  ULONGLONG v433; // r11
  UINT *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r9d
  ULONGLONG v439; // r11
  ULONGLONG v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r10d
  int v443; // r9d
  int v444; // r9d
  int v445; // r11d
  _DWORD *v446; // rax
  UINT *v447; // rcx
  int v448; // r11d
  NTSTATUS v449; // eax
  int v450; // r11d
  UINT *v451; // rax
  UINT *v452; // r9
  ULONGLONG v453; // r9
  UINT v454; // r11d
  unsigned int *v455; // r9
  unsigned int v456; // r10d
  UINT v457; // r9d
  __int64 v458; // r11
  UINT *v459; // r10
  ULONGLONG v460; // r10
  UINT v461; // r9d
  _DWORD *v462; // r10
  UINT v463; // r9d
  UINT *v464; // r10
  ULONGLONG v465; // r10
  UINT v466; // r9d
  _DWORD *v467; // r10
  _QWORD *v468; // rax
  ULONGLONG v469; // rcx
  UINT v470; // ecx
  UINT v471; // r9d
  unsigned __int8 *v472; // r13
  NTSTATUS v473; // esi
  UINT v474; // r9d
  UINT v475; // ecx
  UINT v476; // esi
  HANDLE v477; // rax
  _DWORD *v478; // rax
  NTSTATUS v479; // eax
  ULONGLONG v480; // r9
  ULONGLONG v481; // rcx
  NTSTATUS v482; // eax
  ULONGLONG v483; // r9
  HANDLE v484; // rax
  int v485; // esi
  unsigned __int64 v486; // rsi
  unsigned __int8 v487; // al
  unsigned __int64 v488; // rcx
  SIZE_T v489; // rcx
  int v490; // esi
  unsigned __int8 *v491; // r8
  UINT v492; // r11d
  unsigned int v493; // edx
  UINT v494; // ecx
  UINT v495; // esi
  char v496; // bl
  int v497; // r9d
  _BYTE *v498; // rdi
  unsigned int v499; // esi
  int v500; // r8d
  UINT v501; // ecx
  unsigned int v502; // r9d
  char v503; // al
  ULONGLONG v504; // rdi
  _BYTE *v505; // r15
  UINT v506; // r13d
  unsigned __int8 *v507; // rdx
  int v508; // r12d
  UINT v509; // eax
  int v510; // r9d
  int v511; // r8d
  int v512; // esi
  int v513; // edx
  int v514; // esi
  int v515; // r11d
  int v516; // esi
  unsigned int v517; // r11d
  int v518; // esi
  int v519; // r11d
  int v520; // esi
  int v521; // r11d
  UINT v522; // esi
  int v523; // r11d
  unsigned int v524; // esi
  unsigned int v525; // r11d
  int v526; // esi
  int v527; // r11d
  int v528; // esi
  UINT v529; // r11d
  int v530; // esi
  int v531; // r11d
  int v532; // esi
  int v533; // r11d
  unsigned int v534; // esi
  int v535; // r11d
  unsigned int v536; // esi
  int v537; // r11d
  int v538; // esi
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  int v542; // r11d
  int v543; // esi
  int v544; // r11d
  int v545; // esi
  const void *v546; // rsi
  HANDLE v547; // rax
  unsigned int *v548; // rbx
  ULONGLONG v549; // rax
  int v550; // esi
  HANDLE v551; // rax
  ULONGLONG v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  UINT v557; // edx
  NTSTATUS v558; // esi
  UINT v559; // r10d
  UINT v560; // r10d
  HANDLE v561; // rax
  void *v562; // rax
  HANDLE v563; // rax
  _OWORD *v564; // rax
  HANDLE v565; // rax
  _QWORD *v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  UINT v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rax
  NTSTATUS v574; // eax
  const void **v575; // r9
  ULONGLONG v576; // rcx
  ULONGLONG v577; // rcx
  NTSTATUS v578; // eax
  ULONGLONG v579; // r10
  ULONGLONG v580; // rcx
  NTSTATUS v581; // eax
  ULONGLONG v582; // r10
  HANDLE v583; // rax
  NTSTATUS v584; // eax
  UINT v585; // ecx
  void *v586; // r10
  UINT v587; // eax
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
  void *v599; // rbx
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
  _DWORD *v611; // rbx
  ULONGLONG v612; // rcx
  unsigned int v613; // r9d
  int *v614; // rax
  unsigned int v615; // ebx
  unsigned int v616; // r10d
  unsigned int v617; // r9d
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  HANDLE v621; // rax
  HANDLE v622; // rax
  UINT v623; // ebx
  void *v624; // r10
  UINT *v625; // rcx
  unsigned int v626; // r10d
  int v627; // r11d
  UINT *v628; // rcx
  int v629; // r10d
  int v630; // r11d
  UINT v631; // ecx
  UINT v632; // r10d
  ULONGLONG v633; // r9
  UINT v634; // esi
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // rbx
  signed int v638; // eax
  unsigned int v639; // edx
  FARPROC v640; // rax
  int v641; // eax
  unsigned __int8 *v642; // r8
  ULONGLONG v643; // r11
  void *v644; // rcx
  void *v645; // r9
  SIZE_T v646; // rsi
  void *v647; // r9
  void *v648; // rbx
  ULONGLONG v649; // r11
  char *v650; // rcx
  UINT v651; // eax
  unsigned int v652; // r8d
  UINT v653; // ecx
  HANDLE v654; // rax
  _DWORD *v655; // rdx
  int v656; // esi
  HANDLE v657; // rax
  void *v658; // rcx
  ULONGLONG v659; // r8
  HANDLE v660; // rax
  void *v661; // rcx
  void *v662; // rcx
  void *v663; // rax
  ULONGLONG v664; // rax
  unsigned int v665; // esi
  HANDLE v666; // rax
  void *v667; // rcx
  ULONGLONG v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  unsigned int *v673; // r11
  _QWORD *v674; // rbx
  void *v675; // rsi
  HANDLE v676; // rax
  void *v677; // rsi
  HANDLE v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  HANDLE v681; // rax
  char v682; // si
  DirectUI *v683; // r9
  size_t v684; // rdx
  unsigned __int8 v685; // al
  void *v686; // r11
  ULONGLONG v687; // r8
  int v688; // r9d
  int v689; // r14d
  unsigned __int8 *v690; // rsi
  int v691; // r10d
  int v692; // ecx
  unsigned int v693; // ecx
  UINT v694; // r10d
  UINT v695; // eax
  unsigned int v696; // esi
  int v697; // edi
  int v698; // r8d
  _BYTE *v699; // rdx
  char v700; // bl
  int v701; // r14d
  _BYTE *v702; // r13
  int v703; // ebx
  unsigned __int8 *v704; // r12
  unsigned __int64 v705; // r11
  int v706; // eax
  int v707; // r15d
  int v708; // r10d
  int v709; // r9d
  int v710; // ecx
  int v711; // r10d
  int v712; // esi
  UINT v713; // r9d
  unsigned int v714; // r8d
  int v715; // esi
  unsigned int v716; // r8d
  UINT v717; // esi
  int v718; // r8d
  unsigned int v719; // esi
  int v720; // r8d
  UINT v721; // esi
  int v722; // r8d
  unsigned int v723; // esi
  int v724; // r8d
  UINT v725; // esi
  unsigned int v726; // eax
  int v727; // esi
  int v728; // eax
  UINT v729; // esi
  int v730; // eax
  unsigned int v731; // esi
  int v732; // eax
  UINT v733; // esi
  int v734; // eax
  unsigned int v735; // esi
  UINT v736; // ecx
  UINT v737; // eax
  UINT v738; // edx
  int v739; // esi
  int v740; // esi
  int v741; // eax
  int v742; // esi
  int v743; // eax
  int v744; // esi
  int v745; // eax
  unsigned __int64 j; // rcx
  void *v747; // r10
  void *v748; // rdi
  NTSTATUS v749; // esi
  void *v750; // r9
  void *v751; // r10
  NTSTATUS v752; // eax
  void *v753; // r8
  void *v754; // r9
  void *v755; // r10
  NTSTATUS v756; // eax
  void *v757; // r9
  void *v758; // r10
  ULONGLONG v759; // rcx
  void *v760; // r10
  void *v761; // rdi
  UINT *v762; // rcx
  NTSTATUS v763; // eax
  void *v764; // r9
  void *v765; // r11
  void *v766; // r10
  HANDLE v767; // rax
  LPVOID v768; // rbx
  DirectUI *v769; // rdi
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T Size; // [rsp+40h] [rbp-C8h]
  ULONGLONG v773; // [rsp+48h] [rbp-C0h] BYREF
  UINT v774[2]; // [rsp+50h] [rbp-B8h]
  UINT uAugend[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v776; // [rsp+60h] [rbp-A8h]
  LPVOID v777; // [rsp+68h] [rbp-A0h]
  LPVOID v778; // [rsp+70h] [rbp-98h]
  ULONGLONG dwBytes; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int8 v780; // [rsp+80h] [rbp-88h]
  ULONGLONG v781; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v782; // [rsp+90h] [rbp-78h] BYREF
  UINT uAddend[2]; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T ullAddend; // [rsp+A0h] [rbp-68h]
  ULONGLONG v785; // [rsp+A8h] [rbp-60h]
  LPVOID v786; // [rsp+B0h] [rbp-58h]
  UINT v787[2]; // [rsp+B8h] [rbp-50h]
  ULONGLONG v788; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG pullResult; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v791; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v792; // [rsp+E0h] [rbp-28h]
  UINT v793[2]; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG ullAugend; // [rsp+F0h] [rbp-18h]
  LPVOID v795; // [rsp+F8h] [rbp-10h]
  ULONGLONG v796; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v797; // [rsp+108h] [rbp+0h] BYREF
  LPVOID Src; // [rsp+110h] [rbp+8h]
  ULONGLONG v799; // [rsp+118h] [rbp+10h] BYREF
  UINT v800[2]; // [rsp+120h] [rbp+18h]
  SIZE_T v801; // [rsp+128h] [rbp+20h] BYREF
  UINT v802; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v803; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v804; // [rsp+140h] [rbp+38h]
  ULONGLONG v805; // [rsp+148h] [rbp+40h] BYREF
  UINT v806[2]; // [rsp+150h] [rbp+48h] BYREF
  ULONGLONG v807; // [rsp+158h] [rbp+50h]
  int v808; // [rsp+160h] [rbp+58h]
  int v809; // [rsp+164h] [rbp+5Ch]
  UINT v810; // [rsp+168h] [rbp+60h] BYREF
  UINT v811; // [rsp+16Ch] [rbp+64h] BYREF
  LPVOID lpMem[2]; // [rsp+170h] [rbp+68h]
  UINT v813; // [rsp+180h] [rbp+78h] BYREF
  UINT v814; // [rsp+184h] [rbp+7Ch] BYREF
  ULONGLONG v815[2]; // [rsp+188h] [rbp+80h]
  UINT v816; // [rsp+198h] [rbp+90h] BYREF
  UINT v817; // [rsp+19Ch] [rbp+94h] BYREF
  int v818; // [rsp+1A0h] [rbp+98h]
  UINT v819; // [rsp+1A4h] [rbp+9Ch]
  int *v820; // [rsp+1A8h] [rbp+A0h] BYREF
  void *v821; // [rsp+1B0h] [rbp+A8h]
  UINT v822; // [rsp+1B8h] [rbp+B0h]
  HMODULE phModule; // [rsp+1D0h] [rbp+C8h] BYREF
  HMODULE hModule; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v825[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  UINT v826; // [rsp+1F8h] [rbp+F0h]
  UINT v827; // [rsp+1FCh] [rbp+F4h]
  int v828; // [rsp+200h] [rbp+F8h]
  _QWORD v829[2]; // [rsp+208h] [rbp+100h] BYREF
  int v830; // [rsp+218h] [rbp+110h]
  UINT v831; // [rsp+21Ch] [rbp+114h]
  int v832; // [rsp+220h] [rbp+118h]
  __int64 v833; // [rsp+238h] [rbp+130h]
  __int64 v834; // [rsp+240h] [rbp+138h]
  __int64 v835; // [rsp+258h] [rbp+150h]
  ULONGLONG v836; // [rsp+268h] [rbp+160h] BYREF
  ULONGLONG v837[2]; // [rsp+270h] [rbp+168h] BYREF

  v0 = 0;
  v818 = 0;
  v820 = 0LL;
  v1 = 0;
  v809 = 0;
  v819 = 0;
  v803 = 0LL;
  v774[0] = 0;
  v821 = LocalAlloc(0x40u, 4uLL);
  v2 = v821;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v803);
  if ( v2 )
  {
    v803 = (ULONGLONG)v2;
    *(_OWORD *)lpMem = 0LL;
    v5 = 0LL;
    ullAugend = 0LL;
    v6 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v802 = -1;
    v808 = 56;
    if ( !v8 )
    {
      v4 = -1073741801;
      LODWORD(Size) = -1073741801;
      goto LABEL_33;
    }
    v5 = v8;
    *v8 = xmmword_180824B30[0];
    v8[1] = *((_OWORD *)&_ImageBase + 533684);
    v8[2] = *((_OWORD *)&_ImageBase + 533685);
    v8[3] = *((_OWORD *)&_ImageBase + 533686);
    v8[4] = *((_OWORD *)&_ImageBase + 533687);
    v8[5] = *((_OWORD *)&_ImageBase + 533688);
    v8[6] = *((_OWORD *)&_ImageBase + 533689);
    v8[7] = *((_OWORD *)&_ImageBase + 533690);
    v8[8] = *((_OWORD *)&_ImageBase + 533691);
    v8[9] = *((_OWORD *)&_ImageBase + 533692);
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v4 = -1073741801;
      v1 = 0;
      LODWORD(Size) = -1073741801;
      goto LABEL_33;
    }
    *v10 = qword_180824B20;
    v796 = __rdtsc();
    uAugend[0] = 0;
    v12 = RtlUIntAdd(4u, 4u, puResult);
    v13 = 0;
    LODWORD(Size) = v12;
    v4 = v12;
    if ( v12 < 0 )
    {
      v6 = v11;
      goto LABEL_17;
    }
    v14 = RtlUIntAdd(0, puResult[0], uAugend);
    v6 = v11;
    v4 = v14 | 0x10000000;
    LODWORD(Size) = v14 | 0x10000000;
    if ( v14 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v15, 0xA0u, puResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v16 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v16 | 0x10000000;
    LODWORD(Size) = v16 | 0x10000000;
    if ( v16 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v17, v17 + 4, puResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v18 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v18 | 0x10000000;
    LODWORD(Size) = v18 | 0x10000000;
    if ( v18 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v19, v19 + 4, puResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v20 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v20 | 0x10000000;
    LODWORD(Size) = v20 | 0x10000000;
    if ( v20 < 0 )
    {
      goto LABEL_32;
    }
    v22 = StringCchLengthW(L"AppDefaults-UseAlternateProgIds", v21, &pcchLength);
    v13 = 0;
    if ( v22 < 0 )
    {
      v4 = -1073741762;
      LODWORD(Size) = -1073741762;
      goto LABEL_17;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    v23 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v23 | 0x10000000;
    LODWORD(Size) = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
LABEL_17:
      v1 = v13;
      goto LABEL_33;
    }
    v24 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v24 | 0x10000000;
    LODWORD(Size) = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v25, v25, puResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v26 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v4 = v26 | 0x10000000;
    LODWORD(Size) = v26 | 0x10000000;
    if ( v26 < 0 )
    {
      goto LABEL_32;
    }
    v793[1] = uAugend[0];
    v27 = uAugend[0];
    v28 = GetProcessHeap();
    v29 = HeapAlloc(v28, 8u, v27);
    if ( !v29 )
    {
      v4 = -1073741801;
      goto LABEL_31;
    }
    ullAugend = (ULONGLONG)v29;
    v793[0] = 0;
    v786 = v11;
    v837[0] = (ULONGLONG)v29;
    v30 = v821;
    dwBytes = (ULONGLONG)v29;
    uAugend[0] = 8;
    v785 = (ULONGLONG)v5;
    v782 = (ULONGLONG)v821;
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v29, 4uLL, &pullResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    if ( v837[0] + 8 > ullAugend + v793[1] )
    {
      v4 = -1073741789;
      v1 = v31;
      LODWORD(Size) = -1073741789;
      goto LABEL_33;
    }
    v33 = (_DWORD *)pullResult;
    *(_DWORD *)v837[0] = 4;
    *v33 = 0;
    v34 = ++v793[0];
    if ( !v32 )
    {
      goto LABEL_30;
    }
    if ( !ullAugend )
    {
      v61 = RtlUIntAdd(4u, v32, puResult);
      v62 = 0;
      LODWORD(Size) = v61;
      v4 = v61;
      if ( v61 < 0 )
      {
        goto LABEL_173;
      }
      v4 = RtlUIntAdd(v793[1], puResult[0], &v793[1]);
      LODWORD(Size) = v4;
      if ( v4 >= 0 )
      {
        v63 = ++v793[0];
        goto LABEL_77;
      }
      goto LABEL_32;
    }
    v64 = (UINT *)ullAugend;
    v773 = ullAugend;
    dwBytes = ullAugend;
    v787[0] = 0;
    if ( !v34 )
    {
      goto LABEL_71;
    }
    while ( 1 )
    {
      v65 = *v64;
      v795 = v5;
      LODWORD(Size) = RtlUIntAdd(4u, v65, puResult);
      v4 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_32;
      }
      LODWORD(Size) = RtlULongLongAdd(v773, puResult[0], &dwBytes);
      v4 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        v5 = v795;
        goto LABEL_32;
      }
      if ( ++v787[0] >= v67 )
      {
        break;
      }
      v64 = (UINT *)dwBytes;
      v773 = dwBytes;
    }
    v785 = (ULONGLONG)v5;
    v64 = (UINT *)dwBytes;
    v773 = dwBytes;
    v786 = v6;
    uAugend[0] = v66;
    v782 = (ULONGLONG)v30;
LABEL_71:
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v64, 4uLL, &pullResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    if ( v68 + v773 + 4 > ullAugend + v793[1] )
    {
      goto LABEL_73;
    }
    *(_DWORD *)v773 = v68;
    memcpy_0((void *)pullResult, v5, v68);
    v63 = ++v793[0];
LABEL_77:
    if ( v6 )
    {
      if ( uAugend[0] )
      {
        goto LABEL_81;
      }
      goto LABEL_30;
    }
    if ( uAugend[0] )
    {
      goto LABEL_30;
    }
LABEL_81:
    if ( !ullAugend )
    {
      v69 = RtlUIntAdd(4u, uAugend[0], puResult);
      v62 = 0;
      LODWORD(Size) = v69;
      v4 = v69;
      if ( v69 < 0 )
      {
        goto LABEL_173;
      }
      v70 = RtlUIntAdd(v793[1], puResult[0], &v793[1]);
      v72 = v793[0];
      v4 = v70;
      LODWORD(Size) = v70;
      if ( v70 >= 0 )
      {
        goto LABEL_84;
      }
LABEL_96:
      if ( v4 >= 0 )
      {
        goto LABEL_97;
      }
      goto LABEL_32;
    }
    v73 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v787[0] = 0;
    if ( !v63 )
    {
      goto LABEL_90;
    }
    do
    {
      LODWORD(Size) = RtlUIntAdd(4u, *v73, puResult);
      v4 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_32;
      }
      v75 = RtlULongLongAdd(v74, puResult[0], &dwBytes);
      v77 = 0;
      LODWORD(Size) = v75;
      v4 = v75;
      if ( v75 < 0 )
      {
LABEL_522:
        v1 = v77;
        goto LABEL_33;
      }
      v73 = (UINT *)dwBytes;
      ++v787[0];
    }
    while ( v787[0] < v76 );
    v786 = v6;
    v785 = (ULONGLONG)v5;
    v782 = (ULONGLONG)v30;
LABEL_90:
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v73, 4uLL, &pullResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      v71 = 0LL;
      goto LABEL_96;
    }
    if ( (unsigned __int64)v79 + v78 + 4 > ullAugend + v793[1] )
    {
      goto LABEL_73;
    }
    *v79 = v78;
    v71 = 0LL;
    if ( v6 )
    {
      memcpy_0((void *)pullResult, v6, v78);
      v71 = 0LL;
    }
    v72 = v793[0];
LABEL_84:
    v793[0] = ++v72;
LABEL_97:
    if ( ullAugend != v71 )
    {
      v83 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v787[0] = v71;
      if ( v72 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v83, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlULongLongAdd(v84, puResult[0], &dwBytes);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          v83 = (UINT *)dwBytes;
          ++v787[0];
        }
        while ( v787[0] < v85 );
        v786 = v6;
        v785 = (ULONGLONG)v5;
        v782 = (ULONGLONG)v30;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v83, 4uLL, &pullResult);
      v4 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_109;
      }
      if ( (unsigned __int64)(v86 + 3) <= ullAugend + v793[1] )
      {
        v87 = (_QWORD *)pullResult;
        v88 = v796;
        *v86 = 8;
        *v87 = v88;
        v82 = v793[0];
LABEL_100:
        v793[0] = v82 + 1;
        goto LABEL_110;
      }
      goto LABEL_73;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 8u, puResult);
    v4 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    v80 = RtlUIntAdd(v793[1], puResult[0], &v793[1]);
    v82 = v793[0];
    v4 = v80;
    LODWORD(Size) = v80;
    if ( v80 >= 0 )
    {
      goto LABEL_100;
    }
LABEL_109:
    if ( v4 < 0 )
    {
LABEL_32:
      v1 = v774[0];
      goto LABEL_33;
    }
LABEL_110:
    if ( StringCchLengthW(L"AppDefaults-UseAlternateProgIds", v81, &dwBytes) < 0 )
    {
      v4 = -1073741762;
      goto LABEL_31;
    }
    LODWORD(Size) = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
    v4 = Size;
    if ( (Size & 0x80000000) == 0LL )
    {
      if ( 2 * (_DWORD)dwBytes )
      {
        if ( !ullAugend )
        {
          v91 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
          v90 = 0LL;
          LODWORD(Size) = v91;
          v4 = v91;
          if ( v91 >= 0 )
          {
            v92 = RtlUIntAdd(v793[1], puResult[0], &v793[1]);
            v89 = v793[0];
            v4 = v92;
            LODWORD(Size) = v92;
            if ( v92 >= 0 )
            {
              v89 = v793[0] + 1;
              LODWORD(Size) = v90;
              ++v793[0];
              v4 = v90;
            }
          }
          goto LABEL_129;
        }
        v93 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v787[0] = 0;
        if ( v89 )
        {
          do
          {
            LODWORD(Size) = RtlUIntAdd(4u, *v93, puResult);
            v4 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_128;
            }
            LODWORD(Size) = RtlULongLongAdd(v94, puResult[0], &dwBytes);
            v4 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_128;
            }
            v93 = (UINT *)dwBytes;
          }
          while ( ++v787[0] < v89 );
        }
        LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v93, 4uLL, &pullResult);
        v4 = Size;
        if ( (Size & 0x80000000) == 0LL )
        {
          if ( (unsigned __int64)v95 + v96 + 4 > ullAugend + v793[1] )
          {
            v4 = -1073741789;
            goto LABEL_127;
          }
          v97 = (void *)pullResult;
          *v95 = v96;
          memcpy_0(v97, L"AppDefaults-UseAlternateProgIds", (unsigned int)v96);
          v89 = ++v793[0];
        }
      }
      else
      {
        v4 = -1073741811;
LABEL_127:
        LODWORD(Size) = v4;
      }
LABEL_128:
      v90 = 0LL;
    }
LABEL_129:
    if ( v4 < 0 )
    {
      goto LABEL_32;
    }
    if ( ullAugend == v90 )
    {
      LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
      v4 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_32;
      }
      v98 = RtlUIntAdd(v793[1], puResult[0], &v793[1]);
      v100 = v793[0];
      v4 = v98;
      LODWORD(Size) = v98;
      if ( v98 >= 0 )
      {
        goto LABEL_133;
      }
LABEL_142:
      if ( v4 < 0 )
      {
        goto LABEL_32;
      }
LABEL_143:
      if ( ullAugend == v99 )
      {
        LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
        v4 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_32;
        }
        LODWORD(Size) = RtlUIntAdd(v793[1], puResult[0], &v793[1]);
        v4 = Size;
        if ( (Size & 0x80000000) == 0LL )
        {
          ++v793[0];
          v106 = 0LL;
LABEL_156:
          LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          uAugend[0] = puResult[0];
          LODWORD(Size) = RtlUIntAdd(v112, 8u, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(v113, puResult[0], uAugend);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v114, v114, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v115, v115, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v116, v116, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v117, v117, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v4 = Size;
          if ( (Size & 0x80000000) == 0LL )
          {
            v118 = uAugend[0];
            goto LABEL_170;
          }
LABEL_168:
          if ( v4 < 0 )
          {
            goto LABEL_32;
          }
          v118 = uAddend[0];
LABEL_170:
          uAugend[0] = v118;
          v800[0] = 0;
          v776 = 0LL;
          v777 = 0LL;
          LODWORD(v799) = 0;
          v778 = 0LL;
          LODWORD(ullAddend) = 0;
          v791 = 0LL;
          v837[0] = 0LL;
          v792 = 0LL;
          pcchLength = __rdtsc();
          v810 = 8;
          v120 = RtlUIntAdd(8u, v793[1], &v810);
          if ( v120 >= 0 )
          {
            v121 = (v810 + 7) & 0xFFFFFFF8;
            if ( v121 < v810 )
            {
              v4 = -805306219;
              LODWORD(Size) = -805306219;
LABEL_173:
              v1 = v62;
              goto LABEL_33;
            }
            v810 = (v810 + 7) & 0xFFFFFFF8;
            v787[0] = v119;
            v122 = v121;
            v123 = GetProcessHeap();
            v106 = (DirectUI *)HeapAlloc(v123, 8u, v122);
            if ( !v106 )
            {
              v4 = -805306345;
LABEL_31:
              LODWORD(Size) = v4;
              goto LABEL_32;
            }
            *(_DWORD *)v106 = v793[0];
            v773 = (ULONGLONG)v106;
            v120 = RtlULongLongAdd((ULONGLONG)v106, 4uLL, &v773);
            Src = v106;
            uAugend[0] = v787[0];
            v786 = v6;
            v785 = (ULONGLONG)v5;
            v782 = (ULONGLONG)v30;
            if ( v120 < 0 )
            {
              goto LABEL_179;
            }
            v124 = v773;
            *(_DWORD *)v773 = v793[1];
            v125 = RtlULongLongAdd(v124, 4uLL, &v773);
            Src = v106;
            v120 = v125;
            uAugend[0] = v126;
            v786 = v6;
            v785 = (ULONGLONG)v5;
            v782 = (ULONGLONG)v30;
            if ( v125 < 0 )
            {
LABEL_179:
              v127 = GetProcessHeap();
              HeapFree(v127, 0, Src);
              v62 = v800[0];
              v106 = (DirectUI *)v792;
            }
            else
            {
              *(_QWORD *)((char *)v106 + v810 - 8) = pcchLength;
              memcpy_0((void *)v773, (const void *)ullAugend, v793[1]);
              v62 = v810;
              v800[0] = v810;
              uAugend[0] = v787[0];
              v792 = (unsigned __int64)v106;
              v786 = v6;
              v785 = (ULONGLONG)v5;
              v782 = (ULONGLONG)v30;
            }
          }
          v4 = v120 | 0x10000000;
          LODWORD(Size) = v4;
          if ( v4 < 0 )
          {
            goto LABEL_281;
          }
          v773 = 0LL;
          if ( !v106 )
          {
            v4 = -805306355;
            goto LABEL_31;
          }
          v128 = v62;
          if ( !v62
            || (dwBytes = v62 + 8LL,
                v129 = DirectUI::HAlloc((DirectUI *)dwBytes),
                v130 = 0,
                Src = v129,
                (v131 = (size_t)v129) == 0) )
          {
            v4 = -805306367;
            LODWORD(Size) = -805306367;
            goto LABEL_282;
          }
          v132 = 0;
          v780 = 0;
          v133 = 0LL;
          if ( v128 )
          {
            do
            {
              v132 ^= *((_BYTE *)v106 + v133++);
            }
            while ( v133 < v128 );
            v780 = v132;
          }
          v134 = v131;
          *(_QWORD *)uAddend = v131;
          v135 = -1;
          v836 = 0xC81ECB17B1B54A58uLL;
          LODWORD(Size) = 0;
          v136 = (unsigned __int8 *)v106;
          v787[0] = 0;
          v137 = v800[0] & 7;
          if ( (v800[0] & 7) != 0 )
          {
            v138 = 0;
            v139 = 56;
            v140 = 0;
            v141 = uAugend[0];
            do
            {
              v142 = *v136++;
              uAugend[0] = v142;
              if ( v140 >= 4 )
              {
                uAugend[0] <<= v139;
                v138 |= uAugend[0];
              }
              else
              {
                uAugend[0] <<= v139 - 32;
                v130 |= uAugend[0];
              }
              ++v140;
              LODWORD(Size) = v138;
              v139 -= 8;
              v787[0] = v130;
            }
            while ( (int)v140 < v137 );
            v130 ^= 0xB17A307A;
            uAugend[0] = v141;
            v143 = *(_BYTE **)uAddend;
            v144 = v138 ^ 0x42F6B18D;
            v792 = (unsigned __int64)v106;
            puResult[0] = 0;
            v145 = v130;
            v132 = v780;
            v146 = v144;
            v147 = 0;
            v788 = (ULONGLONG)v136;
            v786 = v6;
            v785 = (ULONGLONG)v5;
            v782 = (ULONGLONG)v30;
            do
            {
              pcchLength = (size_t)(v143 + 1);
              if ( v147 >= 4 )
              {
                v146 = __ROL4__(v146, 8);
                v148 = v146;
              }
              else
              {
                v145 = __ROL4__(v145, 8);
                v148 = v145;
              }
              *v143 = v148;
              ++v147;
              v143 = (_BYTE *)pcchLength;
            }
            while ( v147 < v137 );
            v106 = (DirectUI *)v792;
            v134 = pcchLength;
            v136 = (unsigned __int8 *)v788;
            *(_QWORD *)uAddend = pcchLength;
            if ( (unsigned int)v137 <= 4 )
            {
              v135 = 0;
              if ( (unsigned int)v137 < 4 )
              {
                v130 = v130 >> (8 * (4 - v137)) << (8 * (4 - v137));
                v134 = *(_QWORD *)uAddend;
              }
            }
            else
            {
              v135 = v144 >> (8 * (8 - v137)) << (8 * (8 - v137));
              v134 = pcchLength;
            }
          }
          v149 = v800[0];
          pcchLength = (unsigned __int64)v800[0] >> 3;
          if ( pcchLength )
          {
            v150 = pcchLength;
            v151 = (_BYTE *)(v134 + 7);
            v152 = v787[0];
            v153 = v136 + 2;
            v154 = WORD2(v836);
            uAddend[0] = 19032;
            puResult[0] = WORD1(v836);
            v155 = Size;
            do
            {
              v156 = v153[1] | ((*v153 | ((*(v153 - 1) | (*(v153 - 2) << 8)) << 8)) << 8);
              v157 = v153[5] | ((v153[4] | ((v153[3] | (v153[2] << 8)) << 8)) << 8);
              pcchLength = (size_t)(v153 + 8);
              v158 = v157 ^ v135;
              v159 = v130 ^ v156 ^ (v158 - 19032);
              v160 = __ROR4__(v159, 15);
              v161 = HIDWORD(v836) ^ v159;
              v162 = (__ROR4__(v161, 7) + WORD1(v836) * v160) ^ v158;
              v163 = (v154 * __ROR4__(v162 - 1313519016, 9) - __ROR4__(v162, 10)) ^ v161;
              v164 = (__ROL4__(v163, 5) + HIWORD(v836) * __ROL4__(v163 ^ v154, 4)) ^ v162;
              v165 = (HIDWORD(v836) - (v164 ^ 0xB1B54A58)) ^ v163;
              v166 = (WORD1(v836) * (v165 - 19032) - (v165 >> 6)) ^ v164;
              v167 = (19032 * (v154 ^ __ROR4__(v166, 15))) ^ v165;
              v168 = (v154 * (HIWORD(v836) + __ROR4__(~v167, 3))) ^ v166;
              v169 = (v168 - 19032 - HIDWORD(v836)) ^ v167;
              v170 = (puResult[0] * (v169 ^ HIWORD(v836))) ^ __ROR4__(v169, 10) ^ v168;
              v171 = __ROR4__(v170, 3) ^ (v154 * __ROL4__(v170 ^ 0x4A58, 6)) ^ v169;
              v172 = (19032 * (__ROR4__(v171, 15) - HIWORD(v836))) ^ v170;
              v173 = (v172 >> 15) ^ (19032 * __ROL4__(v172 - v154, 3)) ^ (v172 >> 1) ^ (19032 * (v172 ^ HIWORD(v836))) ^ v171;
              v174 = (WORD1(v836) * (v173 - v154) - (v173 >> 13)) ^ v172;
              v175 = __ROR4__(v174, 11) ^ (v154 * __ROR4__(-1313519016 - v174, 9)) ^ v173;
              v176 = (v175 + 1313519016 - HIWORD(v836)) ^ v174;
              v177 = (19032 * (puResult[0] ^ v176) - __ROR4__(v176, 7)) ^ v175;
              v178 = (WORD1(v836) * __ROL4__(v177 ^ HIWORD(v836), 4) - __ROR4__(v177, 16)) ^ v176;
              v179 = (__ROR4__(v178, 4) + v154 * __ROR4__(-1313519016 - v178, 10)) ^ v177;
              v180 = __ROR4__(v179, 9) ^ (HIWORD(v836) * __ROR4__(v179 + 1313519016, 4)) ^ v178;
              v181 = (19032 * __ROL4__(HIDWORD(v836) ^ v180, 8) - __ROL4__(v180, 2)) ^ v179;
              v182 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v181, 11) - __ROR4__(v181, 12)) ^ v180;
              v183 = (v182 >> 8) ^ (v154 * (WORD1(v836) ^ v182)) ^ v181;
              v153 = (unsigned __int8 *)pcchLength;
              v184 = v183 ^ HIDWORD(v836) ^ 0xB1B54A58;
              v185 = v152 ^ v183;
              *(v151 - 4) = v185;
              v186 = v155 ^ v184 ^ v182;
              *v151 = v186;
              v152 = v156;
              v187 = __ROR4__(v185, 8);
              v155 = v157;
              *(v151 - 5) = v187;
              v151 += 8;
              v188 = __ROR4__(v186, 8);
              *(v151 - 9) = v188;
              v189 = __ROR4__(v187, 8);
              *(v151 - 14) = v189;
              v190 = __ROR4__(v188, 8);
              *(v151 - 10) = v190;
              v191 = __ROR4__(v189, 8);
              v192 = __ROR4__(v190, 8);
              *(v151 - 15) = v191;
              *(v151 - 11) = v192;
              v135 = __ROR4__(v192, 8);
              v130 = __ROR4__(v191, 8);
              --v150;
            }
            while ( v150 );
            v132 = v780;
            v5 = (void *)v785;
            v6 = v786;
            v30 = (void *)v782;
            v106 = (DirectUI *)v792;
            v149 = v800[0];
          }
          puResult[0] = uAugend[0];
          *(_QWORD *)((char *)Src + v149) = v132;
          v833 = 8LL;
          v834 = 160LL;
          v193 = GetProcessHeap();
          v194 = HeapAlloc(v193, 8u, 0x30uLL);
          v836 = (ULONGLONG)v194;
          if ( !v194 )
          {
            v195 = -1073741801;
            v196 = 0LL;
LABEL_223:
            v792 = (unsigned __int64)v106;
            v776 = v196;
            v215 = GetProcessHeap();
            HeapFree(v215, 0, Src);
            v216 = v773;
            if ( v773 )
            {
              pcchLength = *(_QWORD *)(v773 + 8);
              if ( pcchLength )
              {
                v217 = GetProcessHeap();
                HeapFree(v217, 0, (LPVOID)pcchLength);
                v216 = v773;
                *(_QWORD *)(v773 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v216 + 24);
              if ( pcchLength )
              {
                v218 = GetProcessHeap();
                HeapFree(v218, 0, (LPVOID)pcchLength);
                v216 = v773;
                *(_QWORD *)(v773 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v216 + 40);
              if ( pcchLength )
              {
                v219 = GetProcessHeap();
                HeapFree(v219, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v773 + 40) = 0LL;
              }
              v220 = GetProcessHeap();
              HeapFree(v220, 0, (LPVOID)v773);
              v221 = (UINT *)v776;
              v792 = (unsigned __int64)v106;
            }
            else
            {
              v221 = (UINT *)v776;
            }
            v4 = v195 | 0x10000000;
            *(_QWORD *)v787 = v106;
            LODWORD(Size) = v4;
            v800[0] = uAugend[0];
            v782 = (ULONGLONG)v221;
            if ( v4 < 0 )
            {
              goto LABEL_281;
            }
            v222 = *v221;
            dwBytes = (ULONGLONG)v221;
            uAugend[0] = 4;
            v225 = RtlUIntAdd(4u, v222, uAugend);
            if ( v225 >= 0 )
            {
              v225 = RtlUIntAdd(uAugend[0], v223, uAugend);
              if ( v225 >= 0 )
              {
                v225 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v226 + 16), uAugend);
                if ( v225 >= 0 )
                {
                  v225 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v225 >= 0 )
                  {
                    v225 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v227 + 32), uAugend);
                    if ( v225 >= 0 )
                    {
                      puResult[0] = uAugend[0];
                      v228 = uAugend[0];
                      v229 = GetProcessHeap();
                      v230 = HeapAlloc(v229, 8u, v228);
                      Src = v230;
                      if ( !v230 )
                      {
                        goto LABEL_280;
                      }
                      v836 = (ULONGLONG)v230;
                      *v230 = *(_DWORD *)dwBytes;
                      v231 = RtlULongLongAdd((ULONGLONG)v230, 4uLL, &v836);
                      v106 = *(DirectUI **)v787;
                      v225 = v231;
                      *(_QWORD *)uAddend = v233;
                      v776 = v232;
                      uAugend[0] = v800[0];
                      v792 = *(_QWORD *)v787;
                      if ( v231 < 0 )
                      {
                        goto LABEL_247;
                      }
                      memcpy_0((void *)v836, v232[1], *(unsigned int *)v232);
                      v225 = RtlULongLongAdd(v836, *(unsigned int *)dwBytes, &v836);
                      *(_QWORD *)uAddend = Src;
                      v776 = v234;
                      uAugend[0] = v800[0];
                      v792 = (unsigned __int64)v106;
                      if ( v225 < 0 )
                      {
                        goto LABEL_247;
                      }
                      v235 = v836;
                      *(_DWORD *)v836 = v234[4];
                      v225 = RtlULongLongAdd(v235, 4uLL, &v836);
                      *(_QWORD *)uAddend = v237;
                      v776 = (LPVOID)v236;
                      uAugend[0] = v800[0];
                      v792 = (unsigned __int64)v106;
                      if ( v225 < 0 )
                      {
                        goto LABEL_247;
                      }
                      memcpy_0((void *)v836, *(const void **)(v236 + 24), *(unsigned int *)(v236 + 16));
                      v225 = RtlULongLongAdd(v836, *(unsigned int *)(dwBytes + 16), &v836);
                      *(_QWORD *)uAddend = Src;
                      v776 = v238;
                      uAugend[0] = v800[0];
                      v792 = (unsigned __int64)v106;
                      if ( v225 < 0 )
                      {
                        goto LABEL_247;
                      }
                      v239 = v836;
                      *(_DWORD *)v836 = v238[8];
                      v225 = RtlULongLongAdd(v239, 4uLL, &v836);
                      *(_QWORD *)uAddend = v241;
                      v776 = (LPVOID)v240;
                      uAugend[0] = v800[0];
                      v792 = (unsigned __int64)v106;
                      if ( v225 < 0
                        || (memcpy_0((void *)v836, *(const void **)(v240 + 40), *(unsigned int *)(v240 + 32)),
                            v225 = RtlULongLongAdd(v836, *(unsigned int *)(dwBytes + 32), &v836),
                            v224 = v800[0],
                            *(_QWORD *)uAddend = Src,
                            v776 = (LPVOID)v782,
                            uAugend[0] = v800[0],
                            v792 = (unsigned __int64)v106,
                            v225 < 0) )
                      {
LABEL_247:
                        v242 = GetProcessHeap();
                        HeapFree(v242, 0, *(LPVOID *)uAddend);
                        v224 = uAugend[0];
                      }
                      else
                      {
                        v777 = Src;
                        LODWORD(v799) = puResult[0];
                        v776 = (LPVOID)v782;
                        v792 = (unsigned __int64)v106;
                      }
                    }
                  }
                }
              }
            }
            v4 = v225 | 0x10000000;
            LODWORD(Size) = v4;
            if ( v4 < 0 )
            {
              goto LABEL_281;
            }
            v813 = 8;
            v243 = RtlUIntAdd(8u, v224, &v813);
            v4 = v243 | 0x10000000;
            LODWORD(Size) = v243 | 0x10000000;
            if ( v243 < 0 )
            {
              goto LABEL_281;
            }
            v247 = (v813 + 7) & 0xFFFFFFF8;
            if ( v247 < v813 )
            {
              v4 = -1073741675;
LABEL_386:
              LODWORD(Size) = v4;
              goto LABEL_281;
            }
            v817 = (v813 + 7) & 0xFFFFFFF8;
            v777 = v246;
            v776 = v245;
            LODWORD(Size) = RtlUIntAdd(v247, v244, &v817);
            v4 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_281;
            }
            v776 = v248;
            v777 = v249;
            if ( !ullAugend || (v776 = v248, v777 = v249, v793[0] <= 1) )
            {
LABEL_255:
              v4 = -1073741811;
              goto LABEL_386;
            }
            v250 = (UINT *)ullAugend;
            v773 = ullAugend;
            puResult[0] = 0;
            v792 = (unsigned __int64)v106;
            do
            {
              uAddend[0] = *v250;
              LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v250, 4uLL, &v773);
              v4 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, uAddend[0], &v773);
              v4 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              v250 = (UINT *)v773;
              puResult[0] += v251;
            }
            while ( puResult[0] < v251 );
            v787[0] = *(_DWORD *)v773;
            LODWORD(Size) = RtlULongLongAdd(v773, 4uLL, &v773);
            v4 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_281;
            }
            if ( !ullAugend || v793[0] <= 2 )
            {
              goto LABEL_255;
            }
            v252 = (UINT *)ullAugend;
            v773 = ullAugend;
            puResult[0] = 0;
            do
            {
              uAddend[0] = *v252;
              LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v252, 4uLL, &v773);
              v4 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, uAddend[0], &v773);
              v4 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              v252 = (UINT *)v773;
              puResult[0] += v253;
            }
            while ( puResult[0] < 2 );
            LODWORD(Size) = RtlULongLongAdd(v773, 4uLL, &v773);
            v4 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_281;
            }
            uAugend[0] = 4;
            LODWORD(Size) = RtlUIntAdd(4u, v817, uAugend);
            v4 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_274;
            }
            LODWORD(Size) = RtlUIntAdd(uAugend[0], v254, uAugend);
            v4 = Size;
            if ( (Size & 0x80000000) != 0LL
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], v787[0], uAugend), v4 = Size, (Size & 0x80000000) != 0LL)
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], 4u, uAugend), v4 = Size, (Size & 0x80000000) != 0LL)
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], v257, uAugend), v4 = Size, (Size & 0x80000000) != 0LL) )
            {
LABEL_274:
              if ( v4 < 0 )
              {
                goto LABEL_281;
              }
              v258 = v822;
            }
            else
            {
              v258 = uAugend[0];
            }
            LODWORD(ullAddend) = v258;
            if ( v258 > 0x400000 )
            {
              v4 = -2147418113;
              goto LABEL_386;
            }
            v785 = v256;
            dwBytes = (ULONGLONG)v106;
            v786 = v30;
            v782 = (ULONGLONG)v5;
            v836 = (ULONGLONG)v6;
            v773 = v255;
            v259 = GetProcessHeap();
            v260 = HeapAlloc(v259, 8u, v258);
            if ( !v260 )
            {
LABEL_280:
              v106 = (DirectUI *)v792;
              v4 = -805306345;
              LODWORD(Size) = -805306345;
              goto LABEL_281;
            }
            v278 = v260;
            v778 = v260;
            v279 = (void *)v785;
            if ( !v785 )
            {
              v106 = (DirectUI *)dwBytes;
              v4 = -2147024809;
              v778 = v278;
              v776 = (LPVOID)v773;
LABEL_350:
              LODWORD(Size) = v4;
              v777 = v279;
              goto LABEL_281;
            }
            v829[0] = v785;
            v830 = v799;
            v829[1] = v278;
            v831 = v258;
            v832 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v285 = ProcAddress(134LL, v829);
              v281 = ullAddend;
              v4 = v285 | 0x10000000;
              LODWORD(Size) = v285 | 0x10000000;
              if ( v285 >= 0 )
              {
                v281 = v831;
                v286 = v30;
                v287 = (void *)v785;
                v288 = v5;
                v289 = dwBytes;
                v290 = v6;
                v282 = (void *)v773;
                goto LABEL_323;
              }
            }
            else
            {
              LastError = GetLastError();
              v4 = LastError;
              if ( LastError > 0 )
              {
                v4 = (unsigned __int16)LastError | 0x80070000;
              }
              v281 = ullAddend;
              if ( v4 >= 0 )
              {
                v4 = -2147467259;
              }
              LODWORD(Size) = v4;
            }
            v282 = (void *)v773;
            v776 = (LPVOID)v773;
            if ( v4 == -805306333 )
            {
              v4 = -2147024774;
              v106 = (DirectUI *)dwBytes;
              v283 = (void *)v785;
LABEL_318:
              LODWORD(Size) = v4;
              v777 = v283;
              goto LABEL_281;
            }
            v289 = dwBytes;
            v290 = v6;
            v287 = (void *)v785;
            v106 = (DirectUI *)dwBytes;
            v777 = (LPVOID)v785;
            v288 = v5;
            v286 = v30;
            if ( v4 < 0 )
            {
              goto LABEL_281;
            }
LABEL_323:
            v795 = 0LL;
            v30 = v286;
            if ( v281 < 4 )
            {
              v4 = -805306306;
              v6 = v290;
              v776 = v282;
              v106 = (DirectUI *)v289;
LABEL_325:
              v5 = (void *)v782;
LABEL_326:
              LODWORD(Size) = v4;
              v777 = v287;
              goto LABEL_281;
            }
            v5 = v288;
            v291 = *(unsigned int *)v778;
            Src = (char *)v778 + 4;
            v106 = (DirectUI *)v289;
            LODWORD(v799) = v291;
            if ( (char *)v778 + 4 < v778 )
            {
              v4 = -805306219;
              v776 = (LPVOID)v773;
              v6 = v290;
              goto LABEL_326;
            }
            v292 = (void *)v773;
            v6 = (void *)v836;
            v283 = v287;
            v777 = v287;
            v776 = (LPVOID)v773;
            if ( v281 - 4 < (unsigned int)v291 )
            {
              v4 = -805306306;
LABEL_330:
              v30 = v786;
              v776 = (LPVOID)v773;
              goto LABEL_325;
            }
            pcchLength = v291;
            v804 = (char *)Src + v291;
            if ( (char *)Src + v291 < Src )
            {
              v4 = -805306219;
              goto LABEL_330;
            }
            if ( (unsigned int)v291 < 0xFFFFFFFC )
            {
              if ( v281 - ((_DWORD)v291 + 4) < 4 )
              {
LABEL_334:
                v4 = -805306306;
                goto LABEL_386;
              }
              v777 = v287;
              v776 = (LPVOID)v773;
              v293 = *(unsigned int *)v804;
              v294 = (char *)v804 + 4;
              v787[0] = *(_DWORD *)v804;
              if ( (char *)v804 + 4 < v804 )
              {
                goto LABEL_458;
              }
              puResult[0] = v291 + 8;
              if ( (int)v291 + 8 >= (unsigned int)(v291 + 4) )
              {
                if ( v281 - puResult[0] < (unsigned int)v293 )
                {
                  goto LABEL_334;
                }
                Size = v293;
                v777 = v283;
                v776 = (LPVOID)v773;
                if ( &v294[(unsigned int)v293] < v294 )
                {
                  goto LABEL_458;
                }
                v295 = puResult[0] + v293;
                uAddend[0] = v295;
                if ( v295 >= puResult[0] )
                {
                  if ( v281 - v295 < 4 )
                  {
                    goto LABEL_334;
                  }
                  v296 = (unsigned __int64)&v294[Size];
                  v777 = v283;
                  v776 = (LPVOID)v773;
                  v297 = *(_DWORD *)&v294[Size];
                  LODWORD(ullAddend) = v297;
                  v773 = v296 + 4;
                  if ( v296 + 4 >= v296 )
                  {
                    puResult[0] = uAddend[0] + 4;
                    if ( uAddend[0] + 4 >= uAddend[0] )
                    {
                      *(_QWORD *)v800 = v292;
                      v287 = v283;
                      v788 = (ULONGLONG)v283;
                      dwBytes = (ULONGLONG)v778;
                      if ( v281 - puResult[0] < v297 )
                      {
                        goto LABEL_334;
                      }
                      uAddend[0] = puResult[0] + v297;
                      if ( puResult[0] + v297 >= puResult[0] )
                      {
                        v776 = *(LPVOID *)v800;
                        v778 = (LPVOID)dwBytes;
                        v777 = v283;
                        v792 = (unsigned __int64)v106;
                        v782 = (ULONGLONG)v30;
                        v785 = (ULONGLONG)v5;
                        v786 = (LPVOID)v836;
                        if ( v281 != uAddend[0] )
                        {
                          v778 = (LPVOID)dwBytes;
                          v4 = -805306306;
                          v776 = *(LPVOID *)v800;
                          goto LABEL_326;
                        }
                        if ( (unsigned int)v291 + v297 + v787[0] + 12LL != v281 )
                        {
                          v4 = -805306306;
LABEL_349:
                          v778 = (LPVOID)dwBytes;
                          v776 = *(LPVOID *)v800;
                          v279 = (void *)v788;
                          goto LABEL_350;
                        }
                        v298 = GetProcessHeap();
                        v299 = HeapAlloc(v298, 8u, 0x30uLL);
                        v836 = (ULONGLONG)v299;
                        if ( !v299 )
                        {
                          v4 = -805306345;
                          goto LABEL_349;
                        }
                        v300 = 0;
                        if ( Src )
                        {
                          *v299 = v799;
                          v301 = GetProcessHeap();
                          v302 = HeapAlloc(v301, 8u, pcchLength);
                          if ( !v302 )
                          {
                            goto LABEL_363;
                          }
                          *(_QWORD *)(v836 + 8) = v302;
                          memcpy_0(v302, Src, pcchLength);
                          v299 = (_DWORD *)v836;
                          v303 = v773;
                        }
                        else
                        {
                          v303 = v773;
                          *v299 = 0;
                          v773 = v303;
                          *((_QWORD *)v299 + 1) = 0LL;
                        }
                        v792 = (unsigned __int64)v106;
                        v782 = (ULONGLONG)v30;
                        v785 = (ULONGLONG)v5;
                        v786 = v6;
                        v836 = (ULONGLONG)v299;
                        if ( v804 == (LPVOID)-4LL )
                        {
                          v307 = v776;
                          v308 = v777;
                          v306 = v778;
                          v299[4] = 0;
                          *((_QWORD *)v299 + 3) = 0LL;
LABEL_361:
                          if ( v303 )
                          {
                            v309 = (unsigned int)ullAddend;
                            v299[8] = ullAddend;
                            v310 = v309;
                            pcchLength = v309;
                            v311 = GetProcessHeap();
                            v312 = HeapAlloc(v311, 8u, v310);
                            if ( !v312 )
                            {
                              goto LABEL_363;
                            }
                            *(_QWORD *)(v836 + 40) = v312;
                            v300 = 0;
                            memcpy_0(v312, (const void *)v773, pcchLength);
                            v306 = v778;
                            v307 = v776;
                            v308 = v777;
                            v299 = (_DWORD *)v836;
                            v786 = v6;
                            v785 = (ULONGLONG)v5;
                            v782 = (ULONGLONG)v30;
                            v792 = (unsigned __int64)v106;
                          }
                          else
                          {
                            v299[8] = 0;
                            *((_QWORD *)v299 + 5) = 0LL;
                          }
                          v795 = v299;
                          goto LABEL_373;
                        }
                        v299[4] = v787[0];
                        v304 = GetProcessHeap();
                        v305 = HeapAlloc(v304, 8u, Size);
                        if ( v305 )
                        {
                          *(_QWORD *)(v836 + 24) = v305;
                          v300 = 0;
                          memcpy_0(v305, (char *)v804 + 4, Size);
                          v299 = (_DWORD *)v836;
                          v303 = v773;
                          v306 = v778;
                          v307 = v776;
                          v308 = v777;
                          v786 = v6;
                          v785 = (ULONGLONG)v5;
                          v782 = (ULONGLONG)v30;
                          v792 = (unsigned __int64)v106;
                          goto LABEL_361;
                        }
LABEL_363:
                        v300 = -1073741801;
                        v313 = v836;
                        pcchLength = *(_QWORD *)(v836 + 8);
                        if ( pcchLength )
                        {
                          v314 = GetProcessHeap();
                          HeapFree(v314, 0, (LPVOID)pcchLength);
                          v313 = v836;
                          *(_QWORD *)(v836 + 8) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v313 + 24);
                        if ( pcchLength )
                        {
                          v315 = GetProcessHeap();
                          HeapFree(v315, 0, (LPVOID)pcchLength);
                          v313 = v836;
                          *(_QWORD *)(v836 + 24) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v313 + 40);
                        if ( pcchLength )
                        {
                          v316 = GetProcessHeap();
                          HeapFree(v316, 0, (LPVOID)pcchLength);
                          *(_QWORD *)(v836 + 40) = 0LL;
                        }
                        v317 = GetProcessHeap();
                        HeapFree(v317, 0, (LPVOID)v836);
                        v307 = v776;
                        v308 = v777;
                        v306 = v778;
                        v299 = v795;
LABEL_373:
                        Src = v308;
                        v804 = v106;
                        v788 = (ULONGLONG)v5;
                        v805 = (ULONGLONG)v307;
                        v801 = (SIZE_T)v306;
                        v318 = 0LL;
                        puResult[0] = v300;
                        if ( v300 < 0 )
                        {
                          v791 = 0LL;
                          v778 = v306;
                          v776 = v307;
                          v786 = v6;
                          v785 = (ULONGLONG)v5;
                          v782 = (ULONGLONG)v30;
                          v792 = (unsigned __int64)v106;
                          v777 = v308;
                          if ( v299 )
                          {
                            v319 = v795;
                            v320 = (void *)*((_QWORD *)v795 + 1);
                            if ( v320 )
                            {
                              v321 = GetProcessHeap();
                              HeapFree(v321, 0, v320);
                              v319[1] = 0LL;
                            }
                            v322 = (void *)v319[3];
                            if ( v322 )
                            {
                              v323 = GetProcessHeap();
                              HeapFree(v323, 0, v322);
                              v319[3] = 0LL;
                            }
                            v324 = (void *)v319[5];
                            if ( v324 )
                            {
                              v325 = GetProcessHeap();
                              HeapFree(v325, 0, v324);
                              v319[5] = 0LL;
                            }
                            v326 = GetProcessHeap();
                            HeapFree(v326, 0, v319);
                            v318 = 0LL;
                            v106 = (DirectUI *)v804;
                            v300 = puResult[0];
                            v778 = (LPVOID)v801;
                            v776 = (LPVOID)v805;
                            v791 = 0LL;
                            v5 = (void *)v788;
                            v777 = Src;
                            v786 = v6;
                            v785 = v788;
                            v782 = (ULONGLONG)v30;
                            v792 = (unsigned __int64)v804;
                          }
                        }
                        else
                        {
                          v318 = v299;
                          v791 = v299;
                        }
                        v4 = v300 | 0x10000000;
                        LODWORD(Size) = v4;
                        if ( v4 >= 0 )
                        {
                          if ( !v318 || (v801 = *((_QWORD *)v318 + 1)) == 0 || !*v318 )
                          {
                            v4 = -805306355;
                            goto LABEL_386;
                          }
                          *(_QWORD *)v787 = *v318 - 8LL;
                          v327 = v787[0];
                          v328 = (UINT *)DirectUI::HAlloc(*(DirectUI **)v787);
                          v788 = (ULONGLONG)v328;
                          v329 = 0;
                          if ( !v328 )
                          {
LABEL_412:
                            v837[0] = 0LL;
                            v4 = -805306367;
                            goto LABEL_386;
                          }
                          v330 = v801;
                          v331 = v791;
                          v332 = (size_t)v328;
                          pcchLength = v327 & 7;
                          v780 = 0;
                          v837[0] = 0x7F1137FAB69605ELL;
                          v773 = v801;
                          v795 = v328;
                          if ( (v327 & 7) != 0 )
                          {
                            LODWORD(Size) = 0;
                            v333 = 0;
                            v334 = (unsigned __int8 *)v773;
                            uAugend[0] = 56;
                            do
                            {
                              v335 = *v334++;
                              LODWORD(ullAddend) = v335;
                              v336 = uAugend[0];
                              if ( (unsigned int)Size >= 4 )
                              {
                                LODWORD(ullAddend) = (_DWORD)ullAddend << SLOBYTE(uAugend[0]);
                                v333 |= ullAddend;
                              }
                              else
                              {
                                LODWORD(ullAddend) = (_DWORD)ullAddend << (LOBYTE(uAugend[0]) - 32);
                                v329 |= ullAddend;
                                v336 = uAugend[0];
                              }
                              LODWORD(Size) = Size + 1;
                              uAugend[0] = v336 - 8;
                            }
                            while ( (int)Size < (int)pcchLength );
                            LODWORD(v799) = v333;
                            v337 = v333;
                            v800[0] = v329;
                            v328 = (UINT *)v788;
                            v338 = v329 ^ 0x92F65A5;
                            v339 = v337 ^ 0x699A899C;
                            v773 = (ULONGLONG)v334;
                            LOBYTE(v329) = 0;
                            v340 = 0;
                            v341 = v338;
                            v342 = pcchLength;
                            uAddend[0] = 0;
                            v343 = (_BYTE *)v788;
                            LODWORD(ullAddend) = v339;
                            v786 = v6;
                            v785 = (ULONGLONG)v5;
                            v782 = (ULONGLONG)v30;
                            v792 = (unsigned __int64)v106;
                            do
                            {
                              pcchLength = (size_t)(v343 + 1);
                              if ( v340 >= 4 )
                              {
                                v339 = __ROL4__(v339, 8);
                                v344 = v339;
                              }
                              else
                              {
                                v341 = __ROL4__(v341, 8);
                                v344 = v341;
                              }
                              *v343 = v344;
                              ++v340;
                              v343 = (_BYTE *)pcchLength;
                            }
                            while ( v340 < (int)v342 );
                            v332 = pcchLength;
                            v331 = v791;
                            v795 = (LPVOID)pcchLength;
                            if ( v342 > 4 )
                            {
                              v332 = (size_t)v795;
                              LODWORD(ullAddend) = (unsigned int)ullAddend >> (8 * (8 - v342)) << (8 * (8 - v342));
LABEL_403:
                              v330 = v773;
                              goto LABEL_404;
                            }
                            LODWORD(ullAddend) = 0;
                            if ( v342 >= 4 )
                            {
                              goto LABEL_403;
                            }
                            v330 = v773;
                            v338 = v338 >> (8 * (4 - v342)) << (8 * (4 - v342));
                            v332 = (size_t)v795;
                          }
                          else
                          {
                            v338 = 0;
                            v800[0] = 0;
                            LODWORD(v799) = -1;
                            LODWORD(ullAddend) = 0;
                          }
LABEL_404:
                          if ( *(_QWORD *)v787 >> 3 )
                          {
                            v345 = (_BYTE *)(v332 + 7);
                            v346 = ullAddend;
                            v347 = (unsigned __int8 *)(v330 + 2);
                            v348 = v799;
                            v349 = HIDWORD(v837[0]);
                            v350 = HIDWORD(v837[0]) ^ 0xAB69605E;
                            v351 = *(_QWORD *)v787 >> 3;
                            uAugend[0] = WORD2(v837[0]);
                            uAddend[0] = WORD1(v837[0]);
                            LODWORD(Size) = 24670;
                            v352 = v800[0];
                            do
                            {
                              v353 = *(v347 - 1) | (*(v347 - 2) << 8);
                              v354 = v347[2] << 8;
                              v355 = *v347;
                              v347 += 8;
                              v356 = *(v347 - 7) | ((v355 | (v353 << 8)) << 8);
                              v357 = v356 ^ v338;
                              v358 = *(v347 - 3) | ((*(v347 - 4) | ((*(v347 - 5) | v354) << 8)) << 8);
                              v359 = v350 ^ v357 ^ v358 ^ v346;
                              v360 = (__ROL4__(v359, 10) + uAugend[0] * __ROL4__(v359 + 1419157410, 5)) ^ v357;
                              v361 = (WORD1(v837[0]) * __ROR4__(v349 + v360, 9) - __ROL4__(v360, 2)) ^ v359;
                              v362 = (Size * (v361 - uAugend[0]) - (v361 >> 13)) ^ v360;
                              v363 = (HIWORD(v837[0]) * __ROL4__(WORD1(v837[0]) ^ v362, 6) - __ROL4__(v362, 2)) ^ v361;
                              v364 = (v349 - (v363 ^ 0xAB69605E)) ^ v362;
                              v365 = (uAddend[0] * (uAugend[0] ^ v364)) ^ __ROR4__(v364, 6) ^ v363;
                              v366 = (__ROL4__(v365, 2) + Size * __ROR4__(v349 + v365, 15)) ^ v364;
                              v367 = (HIWORD(v837[0]) * __ROR4__(v366 + 1419157410, 14) - __ROL4__(v366, 8)) ^ v365;
                              v368 = __ROR4__(v367, 10) ^ (uAugend[0] * __ROR4__(v367 ^ 0xAB69605E, 12)) ^ v366;
                              v369 = (v368 >> 10) ^ (WORD1(v837[0]) * (HIWORD(v837[0]) ^ v368)) ^ v367;
                              v370 = (HIWORD(v837[0]) * (Size + __ROR4__(~v369, 5))) ^ v368;
                              v371 = (v370 - HIWORD(v837[0])) ^ 0xAB69605E ^ v369;
                              v372 = ((v371 >> 2) + uAugend[0] * __ROL4__(HIWORD(v837[0]) ^ v371, 2)) ^ v370;
                              v373 = (__ROL4__(v372, 7) + WORD1(v837[0]) * __ROR4__(v372 - v349, 6)) ^ v371;
                              v374 = (Size * (uAugend[0] ^ v373) + __ROR4__(v373, 9)) ^ v372;
                              v375 = (__ROL4__(v374, 7) + HIWORD(v837[0]) * __ROL4__(WORD1(v837[0]) ^ v374, 5)) ^ v373;
                              v376 = v350 ^ v375 ^ v374;
                              v377 = (uAugend[0] * (__ROR4__(v376, 3) - WORD1(v837[0]))) ^ v375;
                              v378 = (Size * __ROR4__(v377 - v349, 1) - __ROR4__(v377, 6)) ^ v376;
                              v379 = (__ROL4__(v378, 14) + HIWORD(v837[0]) * __ROL4__(v378 - 1419157410, 3)) ^ v377;
                              v380 = (uAugend[0] * __ROL4__(v379 - 1419157410, 15) - __ROR4__(v379, 14)) ^ v378;
                              v381 = (v380 >> 3) ^ (WORD1(v837[0]) * (Size ^ v380)) ^ v379;
                              v382 = v381 ^ v349;
                              v383 = v381;
                              v384 = v348 ^ v381;
                              v348 = v358;
                              v385 = v352 ^ __ROL4__(v383, 2) ^ (Size * __ROL4__(v382, 4));
                              v352 = v356;
                              v386 = v385 ^ v380;
                              *(v345 - 4) = v386;
                              *v345 = v384;
                              v345 += 8;
                              v387 = __ROR4__(v386, 8);
                              *(v345 - 13) = v387;
                              v388 = __ROR4__(v384, 8);
                              *(v345 - 9) = v388;
                              v389 = __ROR4__(v387, 8);
                              *(v345 - 14) = v389;
                              v390 = __ROR4__(v388, 8);
                              *(v345 - 10) = v390;
                              v391 = __ROR4__(v389, 8);
                              v392 = __ROR4__(v390, 8);
                              *(v345 - 15) = v391;
                              *(v345 - 11) = v392;
                              v346 = __ROR4__(v392, 8);
                              v338 = __ROR4__(v391, 8);
                              --v351;
                            }
                            while ( v351 );
                            LOBYTE(v329) = v780;
                            v5 = (void *)v785;
                            v6 = v786;
                            v30 = (void *)v782;
                            v106 = (DirectUI *)v792;
                            v331 = v791;
                            v328 = (UINT *)v788;
                          }
                          for ( i = 0LL; i < *(_QWORD *)v787; ++i )
                          {
                            LOBYTE(v329) = *((_BYTE *)v328 + i) ^ v329;
                          }
                          v773 = (ULONGLONG)v776;
                          v786 = v777;
                          v836 = (ULONGLONG)v106;
                          Size = (SIZE_T)v778;
                          v791 = v331;
                          if ( (unsigned __int8)v329 != *(_QWORD *)(*(_QWORD *)v787 + v801) )
                          {
                            DirectUI::HFree((DirectUI *)v328, v777);
                            goto LABEL_412;
                          }
                          v799 = (ULONGLONG)v328;
                          uAugend[0] = 0;
                          if ( v787[0] < 4 )
                          {
                            v394 = STATUS_DATA_ERROR;
                            v776 = (LPVOID)v773;
                            v837[0] = (ULONGLONG)v328;
                            v791 = v331;
LABEL_457:
                            v4 = v394 | 0x10000000;
                            goto LABEL_386;
                          }
                          puResult[0] = *v328;
                          v394 = RtlULongLongAdd((ULONGLONG)v328, 4uLL, &v799);
                          v776 = (LPVOID)v773;
                          v837[0] = v395;
                          v791 = v396;
                          v778 = (LPVOID)Size;
                          v777 = v786;
                          if ( v394 < 0 )
                          {
                            goto LABEL_457;
                          }
                          v394 = RtlUIntAdd(0, 4u, uAugend);
                          v777 = v786;
                          v837[0] = v399;
                          v791 = v397;
                          v778 = v398;
                          v776 = (LPVOID)v773;
                          if ( v394 < 0 )
                          {
                            goto LABEL_457;
                          }
                          if ( v787[0] - uAugend[0] < 4 )
                          {
                            v778 = v398;
                            v776 = (LPVOID)v773;
LABEL_422:
                            v394 = STATUS_DATA_ERROR;
                            v777 = v786;
                            v791 = v397;
                            v837[0] = v399;
                            goto LABEL_457;
                          }
                          LODWORD(ullAddend) = *(_DWORD *)v799;
                          v394 = RtlULongLongAdd(v799, 4uLL, &v799);
                          v837[0] = v400;
                          v776 = (LPVOID)v773;
                          v777 = v786;
                          v791 = v401;
                          v778 = v402;
                          if ( v394 < 0 )
                          {
                            goto LABEL_457;
                          }
                          v394 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          v777 = v786;
                          v837[0] = v399;
                          v791 = v397;
                          v778 = v403;
                          v776 = (LPVOID)v773;
                          if ( v394 < 0 )
                          {
                            goto LABEL_457;
                          }
                          if ( v787[0] - uAugend[0] < (unsigned int)ullAddend )
                          {
                            v778 = v403;
                            v776 = (LPVOID)v773;
LABEL_427:
                            v106 = (DirectUI *)v836;
                            goto LABEL_422;
                          }
                          v394 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
                          v106 = (DirectUI *)v836;
                          v777 = v786;
                          v837[0] = v399;
                          v791 = v397;
                          v778 = v404;
                          v776 = (LPVOID)v773;
                          if ( v394 < 0 )
                          {
                            goto LABEL_457;
                          }
                          if ( v787[0] + v399 < (unsigned int)ullAddend + v799
                            || v399 + v787[0] - v799 - (unsigned int)ullAddend >= 8 )
                          {
                            v778 = (LPVOID)Size;
                            v776 = (LPVOID)v773;
                            goto LABEL_427;
                          }
                          v106 = (DirectUI *)v836;
                          v394 = 0;
                          v778 = (LPVOID)Size;
                          v777 = v786;
                          v781 = 0LL;
                          v787[0] = 0;
                          v837[0] = v399;
                          v791 = v397;
                          v776 = (LPVOID)v773;
                          v792 = v836;
                          if ( v799 )
                          {
                            *(_QWORD *)v800 = v799;
                            v394 = RtlULongLongAdd(v799, (unsigned int)ullAddend, (ULONGLONG *)uAugend);
                            v792 = v836;
                            v777 = v786;
                            v837[0] = v406;
                            v791 = v405;
                            v778 = (LPVOID)Size;
                            v776 = (LPVOID)v773;
                            if ( v394 < 0 )
                            {
LABEL_456:
                              v106 = (DirectUI *)v792;
                              goto LABEL_457;
                            }
                            v106 = (DirectUI *)v836;
                            v777 = v786;
                            v837[0] = v406;
                            v791 = v405;
                            v778 = (LPVOID)Size;
                            v776 = (LPVOID)v773;
                            v792 = v836;
                            if ( *(_QWORD *)v800 < *(_QWORD *)uAugend )
                            {
                              v778 = (LPVOID)Size;
                              v407 = v405;
                              v837[0] = v406;
                              v408 = v773;
                              v409 = Size;
                              v791 = v407;
                              v410 = (SIZE_T)v786;
                              v777 = v786;
                              v411 = *(LPVOID *)v800;
                              v776 = (LPVOID)v773;
                              v792 = v836;
                              while ( 1 )
                              {
                                Src = v407;
                                v801 = v410;
                                v836 = v408;
                                dwBytes = v837[0];
                                v773 = v409;
                                v394 = RtlULongLongAdd((ULONGLONG)v411, 4uLL, &v788);
                                if ( v394 < 0 )
                                {
                                  goto LABEL_456;
                                }
                                if ( v788 > *(_QWORD *)uAugend )
                                {
                                  goto LABEL_443;
                                }
                                v394 = RtlUIntAdd(4u, *v412, uAddend);
                                if ( v394 < 0 )
                                {
                                  goto LABEL_457;
                                }
                                v394 = RtlULongLongAdd(*(ULONGLONG *)v800, uAddend[0], &v805);
                                v791 = v413;
                                v778 = v414;
                                v776 = v415;
                                v837[0] = dwBytes;
                                v792 = (unsigned __int64)v106;
                                v777 = (LPVOID)v801;
                                if ( v394 < 0 )
                                {
                                  goto LABEL_456;
                                }
                                v411 = (LPVOID)v805;
                                v416 = *(LPVOID *)uAugend;
                                *(_QWORD *)v800 = v805;
                                v777 = (LPVOID)v801;
                                v837[0] = dwBytes;
                                if ( v805 > *(_QWORD *)uAugend )
                                {
                                  v394 = STATUS_INVALID_PARAMETER;
                                  v778 = (LPVOID)v773;
                                  v776 = (LPVOID)v836;
                                  v791 = Src;
                                  goto LABEL_457;
                                }
                                ++v787[0];
                                v410 = v801;
                                v407 = Src;
                                v409 = v773;
                                v408 = v836;
                                v791 = Src;
                                v778 = (LPVOID)v773;
                                v776 = (LPVOID)v836;
                                v792 = (unsigned __int64)v106;
                                if ( v805 >= *(_QWORD *)uAugend )
                                {
                                  v837[0] = dwBytes;
                                  v791 = Src;
                                  v778 = (LPVOID)v773;
                                  v776 = (LPVOID)v836;
                                  v792 = (unsigned __int64)v106;
                                  v777 = (LPVOID)v801;
                                  goto LABEL_445;
                                }
                              }
                            }
                            v411 = *(LPVOID *)v800;
                            v416 = *(LPVOID *)uAugend;
LABEL_445:
                            if ( v411 != v416 )
                            {
LABEL_443:
                              v394 = STATUS_INVALID_PARAMETER;
                              goto LABEL_457;
                            }
                          }
                          v417 = ullAddend;
                          if ( (_DWORD)ullAddend )
                          {
                            v418 = GetProcessHeap();
                            v394 = 0;
                            v781 = (ULONGLONG)HeapAlloc(v418, 8u, (unsigned int)ullAddend);
                            v419 = (void *)v781;
                            if ( !v781 )
                            {
                              v394 = STATUS_NO_MEMORY;
                              goto LABEL_457;
                            }
                            v417 = ullAddend;
                          }
                          else
                          {
                            v419 = (void *)v781;
                          }
                          if ( v799 )
                          {
                            memcpy_0(v419, (const void *)v799, v417);
                          }
                          lpMem[1] = (LPVOID)v781;
                          LODWORD(lpMem[0]) = v787[0];
                          v106 = (DirectUI *)v792;
                          if ( puResult[0] != v787[0] )
                          {
                            v394 = STATUS_DATA_ERROR;
                          }
                          goto LABEL_457;
                        }
LABEL_281:
                        if ( !v106 )
                        {
LABEL_283:
                          v262 = v776;
                          if ( v776 )
                          {
                            pcchLength = *((_QWORD *)v776 + 1);
                            if ( pcchLength )
                            {
                              v263 = GetProcessHeap();
                              HeapFree(v263, 0, (LPVOID)pcchLength);
                              v262[1] = 0LL;
                            }
                            pcchLength = v262[3];
                            if ( pcchLength )
                            {
                              v264 = GetProcessHeap();
                              HeapFree(v264, 0, (LPVOID)pcchLength);
                              v262[3] = 0LL;
                            }
                            pcchLength = v262[5];
                            if ( pcchLength )
                            {
                              v265 = GetProcessHeap();
                              HeapFree(v265, 0, (LPVOID)pcchLength);
                              v262[5] = 0LL;
                            }
                            v266 = GetProcessHeap();
                            HeapFree(v266, 0, v262);
                          }
                          v267 = v777;
                          if ( v777 )
                          {
                            v268 = GetProcessHeap();
                            HeapFree(v268, 0, v267);
                          }
                          v269 = v778;
                          if ( v778 )
                          {
                            v270 = GetProcessHeap();
                            HeapFree(v270, 0, v269);
                          }
                          v271 = v791;
                          if ( v791 )
                          {
                            pcchLength = *((_QWORD *)v791 + 1);
                            if ( pcchLength )
                            {
                              v272 = GetProcessHeap();
                              HeapFree(v272, 0, (LPVOID)pcchLength);
                              v271[1] = 0LL;
                            }
                            pcchLength = v271[3];
                            if ( pcchLength )
                            {
                              v273 = GetProcessHeap();
                              HeapFree(v273, 0, (LPVOID)pcchLength);
                              v271[3] = 0LL;
                            }
                            pcchLength = v271[5];
                            if ( pcchLength )
                            {
                              v274 = GetProcessHeap();
                              HeapFree(v274, 0, (LPVOID)pcchLength);
                              v271[5] = 0LL;
                            }
                            v275 = GetProcessHeap();
                            HeapFree(v275, 0, v271);
                          }
                          v276 = (void *)v837[0];
                          if ( v837[0] )
                          {
                            v277 = GetProcessHeap();
                            HeapFree(v277, 0, v276);
                          }
                          if ( v4 < 0 )
                          {
                            goto LABEL_32;
                          }
                          if ( !LODWORD(lpMem[0]) )
                          {
LABEL_307:
                            v4 = -1073425151;
                            goto LABEL_31;
                          }
                          if ( lpMem[1] )
                          {
                            pcchLength = (size_t)lpMem[1];
                            LODWORD(Size) = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                            v4 = Size;
                            if ( (Size & 0x80000000) != 0LL )
                            {
                              goto LABEL_32;
                            }
                            v422 = (int *)pcchLength;
                            if ( !v420 )
                            {
                              v422 = 0LL;
                            }
                            if ( v420 != (_DWORD)v421 )
                            {
                              goto LABEL_73;
                            }
                            v4 = *v422;
                            LODWORD(Size) = v4;
                            if ( v4 == -805306333 )
                            {
                              v787[0] = -2147024774;
                            }
                            else
                            {
                              v787[0] = v4;
                              if ( v4 != -2147024774 )
                              {
                                v787[0] = v4;
                                if ( v4 < 0 )
                                {
                                  goto LABEL_32;
                                }
                              }
                            }
                            if ( LODWORD(lpMem[0]) != 6 )
                            {
                              goto LABEL_307;
                            }
                            if ( lpMem[1] )
                            {
                              v423 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v4 = RtlULongLongAdd((ULONGLONG)v423, v421, &v773);
                                LODWORD(Size) = v4;
                                if ( v4 < 0 )
                                {
LABEL_527:
                                  v1 = 0;
                                  goto LABEL_33;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v424, &v773);
                                v4 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v423 = (LPVOID)v773;
                              }
                              while ( v425 == -1 );
                              LODWORD(Size) = RtlULongLongAdd(v773, v421, &v773);
                              v4 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v428 = (size_t *)v773;
                              if ( !v426 )
                              {
                                v428 = 0LL;
                              }
                              if ( v426 != 8 )
                              {
                                goto LABEL_73;
                              }
                              pcchLength = *v428;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v429 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v4 = RtlULongLongAdd((ULONGLONG)v429, v427, &v773);
                                LODWORD(Size) = v4;
                                if ( v4 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v430, &v773);
                                v4 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v429 = (LPVOID)v773;
                              }
                              while ( (unsigned int)(v431 + 1) < 2 );
                              LODWORD(Size) = RtlULongLongAdd(v773, v427, &v773);
                              v4 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v434 = (UINT *)v773;
                              if ( !v432 )
                              {
                                v434 = 0LL;
                              }
                              if ( v432 != (_DWORD)v433 )
                              {
                                goto LABEL_73;
                              }
                              puResult[0] = *v434;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v435 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v4 = RtlULongLongAdd((ULONGLONG)v435, v433, &v773);
                                LODWORD(Size) = v4;
                                if ( v4 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v436, &v773);
                                v4 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v435 = (LPVOID)v773;
                              }
                              while ( (unsigned int)(v437 + 1) < 3 );
                              LODWORD(ullAddend) = *(_DWORD *)v773;
                              LODWORD(Size) = RtlULongLongAdd(v773, v433, &v773);
                              v4 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v440 = v773;
                              if ( !v438 )
                              {
                                v440 = 0LL;
                              }
                              v788 = v440;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v441 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v4 = RtlULongLongAdd((ULONGLONG)v441, v439, &v773);
                                LODWORD(Size) = v4;
                                if ( v4 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v442, &v773);
                                v4 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v441 = (LPVOID)v773;
                              }
                              while ( v443 + 1 < (unsigned int)v439 );
                              LODWORD(Size) = RtlULongLongAdd(v773, v439, &v773);
                              v4 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v446 = (_DWORD *)v773;
                              if ( !v444 )
                              {
                                v446 = 0LL;
                              }
                              if ( v444 != v445 )
                              {
                                goto LABEL_73;
                              }
                              LODWORD(v799) = *v446;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v447 = (UINT *)lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                uAddend[0] = *v447;
                                v4 = RtlULongLongAdd((ULONGLONG)v447, 4uLL, &v773);
                                LODWORD(Size) = v4;
                                if ( v4 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                v4 = RtlULongLongAdd(v773, uAddend[0], &v773);
                                LODWORD(Size) = v4;
                                if ( v4 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                v447 = (UINT *)v773;
                              }
                              while ( (unsigned int)(v448 + 1) < 5 );
                              v449 = RtlULongLongAdd(v773, 4uLL, &v773);
                              v77 = 0;
                              LODWORD(Size) = v449;
                              v4 = v449;
                              if ( v449 < 0 )
                              {
                                LODWORD(Size) = v449;
                                goto LABEL_522;
                              }
                              v451 = (UINT *)v773;
                              if ( !v450 )
                              {
                                v451 = 0LL;
                              }
                              if ( v450 != 4 )
                              {
                                v4 = -1073741789;
LABEL_521:
                                LODWORD(Size) = v4;
                                goto LABEL_522;
                              }
                              if ( v796 != pcchLength )
                              {
                                goto LABEL_307;
                              }
                              v77 = *v451;
                              v774[0] = *v451;
                              v819 = puResult[0];
                              if ( (unsigned int)v799 > 4 || (unsigned int)ullAddend > 4 )
                              {
                                v4 = -2147024774;
                                goto LABEL_521;
                              }
                              memcpy_0(v30, (const void *)v788, (unsigned int)ullAddend);
                              v1 = v774[0];
                              if ( v787[0] )
                              {
                                v4 = v787[0];
                                LODWORD(Size) = v787[0];
                              }
LABEL_33:
                              *(_QWORD *)v793 = 0LL;
                              v35 = (void *)ullAugend;
                              if ( ullAugend )
                              {
                                v36 = GetProcessHeap();
                                HeapFree(v36, 0, v35);
                                ullAugend = 0LL;
                              }
                              lpMem[0] = 0LL;
                              v3 = lpMem[1];
                              if ( lpMem[1] )
                              {
                                v37 = GetProcessHeap();
                                HeapFree(v37, 0, v3);
                                v3 = 0LL;
                                lpMem[1] = 0LL;
                              }
                              if ( v5 )
                              {
                                v38 = GetProcessHeap();
                                HeapFree(v38, 0, v5);
                              }
                              if ( v6 )
                              {
                                v39 = GetProcessHeap();
                                HeapFree(v39, 0, v6);
                              }
                              if ( v4 < 0 )
                              {
                                v0 = v818;
                                goto LABEL_865;
                              }
                              if ( !v1 )
                              {
LABEL_686:
                                v623 = v819;
                                v0 = v818;
                                v820 = (int *)v821;
                                v803 = (ULONGLONG)v3;
                                goto LABEL_866;
                              }
                              v807 = (ULONGLONG)v3;
                              *(_OWORD *)v815 = 0LL;
                              v40 = v3;
                              v41 = v3;
                              v42 = GetProcessHeap();
                              v43 = HeapAlloc(v42, 8u, 0xA0uLL);
                              if ( !v43 )
                              {
                                goto LABEL_678;
                              }
                              v40 = v43;
                              *v43 = xmmword_180824B30[0];
                              v43[1] = xmmword_180824B30[1];
                              v43[2] = xmmword_180824B30[2];
                              v43[3] = xmmword_180824B30[3];
                              v43[4] = xmmword_180824B30[4];
                              v43[5] = xmmword_180824B30[5];
                              v43[6] = xmmword_180824B30[6];
                              v43[7] = xmmword_180824B30[7];
                              v43[8] = xmmword_180824B30[8];
                              v43[9] = xmmword_180824B30[9];
                              v44 = GetProcessHeap();
                              v45 = HeapAlloc(v44, 8u, 8uLL);
                              v46 = v45;
                              if ( !v45 )
                              {
                                goto LABEL_678;
                              }
                              *v45 = qword_180824B20;
                              v788 = __rdtsc();
                              uAugend[0] = (unsigned int)v3;
                              v41 = v46;
                              if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(0, uAddend[0], uAugend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(4u, 0xA0u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v47 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                              if ( (v48 | v47) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v49 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                              if ( (v50 | v49) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v51 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                              if ( (v52 | v51) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v806[1] = uAugend[0];
                              v53 = uAugend[0];
                              v54 = GetProcessHeap();
                              v55 = HeapAlloc(v54, 8u, v53);
                              if ( !v55 )
                              {
                                goto LABEL_678;
                              }
                              v807 = (ULONGLONG)v55;
                              v806[0] = 0;
                              v795 = v55;
                              v782 = (ULONGLONG)v46;
                              uAddend[0] = 8;
                              v837[0] = (ULONGLONG)v40;
                              if ( RtlULongLongAdd((ULONGLONG)v55, 4uLL, &v797) < 0
                                || v57 + 2 > (_DWORD *)((char *)v57 + v806[1]) )
                              {
                                goto LABEL_678;
                              }
                              v58 = (_DWORD *)v797;
                              *v57 = 4;
                              *v58 = 4;
                              v59 = ++v806[0];
                              if ( v807 )
                              {
                                v452 = (UINT *)v807;
                                v781 = v807;
                                puResult[0] = 0;
                                if ( v59 )
                                {
                                  while ( RtlUIntAdd(4u, *v452, uAddend) >= 0
                                       && RtlULongLongAdd(v453, uAddend[0], &v781) >= 0 )
                                  {
                                    v452 = (UINT *)v781;
                                    ++puResult[0];
                                    v782 = (ULONGLONG)v46;
                                    v837[0] = (ULONGLONG)v40;
                                    if ( puResult[0] >= v454 )
                                    {
                                      goto LABEL_533;
                                    }
                                  }
                                  goto LABEL_678;
                                }
LABEL_533:
                                if ( RtlULongLongAdd((ULONGLONG)v452, 4uLL, &v797) < 0
                                  || (unsigned __int64)v455 + v456 + 4 > v807 + v806[1] )
                                {
                                  goto LABEL_678;
                                }
                                *v455 = v456;
                                memcpy_0((void *)v797, v40, v456);
                                v60 = 0LL;
                              }
                              else if ( RtlUIntAdd(4u, v56, uAddend) < 0
                                     || RtlUIntAdd(v806[1], uAddend[0], &v806[1]) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v457 = ++v806[0];
                              if ( !v46 )
                              {
                                goto LABEL_678;
                              }
                              if ( v807 == v60 )
                              {
                                if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v806[1], uAddend[0], &v806[1]) < 0 )
                                {
                                  goto LABEL_678;
                                }
                              }
                              else
                              {
                                v459 = (UINT *)v807;
                                v781 = v807;
                                puResult[0] = v60;
                                if ( v457 )
                                {
                                  while ( RtlUIntAdd(4u, *v459, uAddend) >= 0
                                       && RtlULongLongAdd(v460, uAddend[0], &v781) >= 0 )
                                  {
                                    v459 = (UINT *)v781;
                                    ++puResult[0];
                                    v782 = (ULONGLONG)v46;
                                    v837[0] = (ULONGLONG)v40;
                                    if ( puResult[0] >= v461 )
                                    {
                                      goto LABEL_545;
                                    }
                                  }
                                  goto LABEL_678;
                                }
LABEL_545:
                                if ( RtlULongLongAdd((ULONGLONG)v459, 4uLL, &v797) < 0
                                  || (unsigned __int64)(v462 + 3) > v807 + v806[1] )
                                {
                                  goto LABEL_678;
                                }
                                *v462 = 8;
                                memcpy_0((void *)v797, v46, 8uLL);
                                v458 = 0LL;
                              }
                              v463 = ++v806[0];
                              if ( v807 == v458 )
                              {
                                if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v806[1], uAddend[0], &v806[1]) < 0 )
                                {
                                  goto LABEL_678;
                                }
                              }
                              else
                              {
                                v464 = (UINT *)v807;
                                v781 = v807;
                                puResult[0] = v458;
                                if ( v463 )
                                {
                                  while ( RtlUIntAdd(4u, *v464, uAddend) >= 0
                                       && RtlULongLongAdd(v465, uAddend[0], &v781) >= 0 )
                                  {
                                    v464 = (UINT *)v781;
                                    ++puResult[0];
                                    v782 = (ULONGLONG)v46;
                                    v837[0] = (ULONGLONG)v40;
                                    if ( puResult[0] >= v466 )
                                    {
                                      goto LABEL_556;
                                    }
                                  }
                                  goto LABEL_678;
                                }
LABEL_556:
                                if ( RtlULongLongAdd((ULONGLONG)v464, 4uLL, &v797) < 0
                                  || (unsigned __int64)(v467 + 3) > v807 + v806[1] )
                                {
                                  goto LABEL_678;
                                }
                                v468 = (_QWORD *)v797;
                                v469 = v788;
                                *v467 = 8;
                                *v468 = v469;
                              }
                              ++v806[0];
                              if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              puResult[0] = uAddend[0];
                              if ( RtlUIntAdd(v470, v470 + 4, uAddend) < 0 || RtlUIntAdd(v471, uAddend[0], puResult) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v472 = 0LL;
                              v774[0] = puResult[0];
                              v785 = 0LL;
                              LODWORD(v799) = 0;
                              v776 = 0LL;
                              v777 = 0LL;
                              v800[0] = 0;
                              v778 = 0LL;
                              LODWORD(ullAddend) = 0;
                              v791 = 0LL;
                              v786 = 0LL;
                              v801 = __rdtsc();
                              v811 = 8;
                              v473 = RtlUIntAdd(8u, v806[1], &v811);
                              if ( v473 >= 0 )
                              {
                                v475 = (v811 + 7) & 0xFFFFFFF8;
                                if ( v475 < v811 )
                                {
                                  goto LABEL_678;
                                }
                                v811 = (v811 + 7) & 0xFFFFFFF8;
                                v476 = v475;
                                v477 = GetProcessHeap();
                                v478 = HeapAlloc(v477, 8u, v476);
                                v805 = (ULONGLONG)v478;
                                if ( !v478 )
                                {
                                  goto LABEL_678;
                                }
                                dwBytes = (ULONGLONG)v478;
                                *v478 = v806[0];
                                v479 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &dwBytes);
                                v788 = v480;
                                v473 = v479;
                                v782 = (ULONGLONG)v41;
                                v837[0] = (ULONGLONG)v40;
                                if ( v479 < 0
                                  || (v481 = dwBytes,
                                      *(_DWORD *)dwBytes = v806[1],
                                      v482 = RtlULongLongAdd(v481, 4uLL, &dwBytes),
                                      v788 = v483,
                                      v473 = v482,
                                      v782 = (ULONGLONG)v41,
                                      v837[0] = (ULONGLONG)v40,
                                      v482 < 0) )
                                {
                                  v484 = GetProcessHeap();
                                  HeapFree(v484, 0, (LPVOID)v788);
                                  v474 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)(v811 + v483 - 8) = v801;
                                  memcpy_0((void *)dwBytes, (const void *)v807, v806[1]);
                                  v472 = (unsigned __int8 *)v805;
                                  v474 = v811;
                                  v785 = v805;
                                  LODWORD(v799) = v811;
                                  v782 = (ULONGLONG)v41;
                                  v837[0] = (ULONGLONG)v40;
                                }
                              }
                              v485 = v473 | 0x10000000;
                              if ( v485 < 0 )
                              {
                                goto LABEL_639;
                              }
                              v773 = 0LL;
                              if ( v472 )
                              {
                                v486 = v474;
                                if ( !v474
                                  || (v781 = v474 + 8LL, (v801 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v781)) == 0) )
                                {
                                  v485 = -805306367;
LABEL_640:
                                  v588 = GetProcessHeap();
                                  HeapFree(v588, 0, v472);
LABEL_641:
                                  v589 = v776;
                                  if ( v776 )
                                  {
                                    v590 = (void *)*((_QWORD *)v776 + 1);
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
                                  v597 = v777;
                                  if ( v777 )
                                  {
                                    v598 = GetProcessHeap();
                                    HeapFree(v598, 0, v597);
                                  }
                                  v599 = v778;
                                  if ( v778 )
                                  {
                                    v600 = GetProcessHeap();
                                    HeapFree(v600, 0, v599);
                                  }
                                  v601 = v791;
                                  if ( v791 )
                                  {
                                    v602 = (void *)*((_QWORD *)v791 + 1);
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
                                  if ( v485 >= 0 )
                                  {
                                    if ( LODWORD(v815[0]) )
                                    {
                                      v611 = (_DWORD *)v815[1];
                                      if ( v815[1] )
                                      {
                                        v796 = v815[1];
                                        if ( RtlULongLongAdd(v815[1], 4uLL, &v796) >= 0 )
                                        {
                                          v614 = (int *)v796;
                                          if ( !*v611 )
                                          {
                                            v614 = 0LL;
                                          }
                                          if ( *v611 == 4 && *v614 >= 0 && v611 && LODWORD(v815[0]) > v613 )
                                          {
                                            v773 = (ULONGLONG)v611;
                                            v615 = 0;
                                            while ( RtlULongLongAdd(v612, 4uLL, &v773) >= 0
                                                 && RtlULongLongAdd(v773, v616, &v773) >= 0 )
                                            {
                                              v612 = v773;
                                              v615 += v617;
                                              if ( v615 >= v617 )
                                              {
                                                RtlULongLongAdd(v773, 4uLL, &v773);
                                                goto LABEL_678;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_678;
                                }
                                v487 = 0;
                                v780 = 0;
                                v488 = 0LL;
                                if ( v486 )
                                {
                                  do
                                  {
                                    v487 ^= v472[v488++];
                                  }
                                  while ( v488 < v486 );
                                  v780 = v487;
                                }
                                v489 = v801;
                                dwBytes = v801;
                                v836 = 0xC81ECB17B1B54A58uLL;
                                uAugend[0] = 0;
                                v490 = -1;
                                v491 = v472;
                                v787[0] = 0;
                                v492 = 0;
                                v493 = v799 & 7;
                                if ( (v799 & 7) != 0 )
                                {
                                  v494 = 0;
                                  v495 = 0;
                                  puResult[0] = 0;
                                  v496 = 56;
                                  do
                                  {
                                    v497 = *v491++;
                                    if ( v494 >= 4 )
                                    {
                                      v495 |= v497 << v496;
                                    }
                                    else
                                    {
                                      v492 |= v497 << (v496 - 32);
                                    }
                                    v496 -= 8;
                                    v494 = puResult[0] + 1;
                                    v787[0] = v495;
                                    uAugend[0] = v492;
                                    puResult[0] = v494;
                                  }
                                  while ( (int)v494 < (int)v493 );
                                  v498 = (_BYTE *)dwBytes;
                                  v492 ^= 0xB17A307A;
                                  v499 = v495 ^ 0x42F6B18D;
                                  pcchLength = (size_t)v491;
                                  v782 = (ULONGLONG)v41;
                                  v500 = 0;
                                  v837[0] = (ULONGLONG)v40;
                                  v501 = v492;
                                  v785 = (ULONGLONG)v472;
                                  v502 = v499;
                                  do
                                  {
                                    v796 = (ULONGLONG)(v498 + 1);
                                    if ( v500 >= 4 )
                                    {
                                      v502 = __ROL4__(v502, 8);
                                      v503 = v502;
                                    }
                                    else
                                    {
                                      v501 = __ROL4__(v501, 8);
                                      v503 = v501;
                                    }
                                    *v498 = v503;
                                    ++v500;
                                    v498 = (_BYTE *)v796;
                                  }
                                  while ( v500 < (int)v493 );
                                  v491 = (unsigned __int8 *)pcchLength;
                                  v489 = v796;
                                  dwBytes = v796;
                                  v487 = v780;
                                  if ( v493 <= 4 )
                                  {
                                    v490 = 0;
                                    if ( v493 >= 4 )
                                    {
                                      goto LABEL_592;
                                    }
                                    v492 = v492 >> (8 * (4 - v493)) << (8 * (4 - v493));
                                  }
                                  else
                                  {
                                    v490 = v499 >> (8 * (8 - v493)) << (8 * (8 - v493));
                                  }
                                  v489 = dwBytes;
                                }
LABEL_592:
                                v796 = (unsigned __int64)(unsigned int)v799 >> 3;
                                if ( v796 )
                                {
                                  v504 = v796;
                                  v505 = (_BYTE *)(v489 + 7);
                                  v506 = uAugend[0];
                                  v507 = v491 + 2;
                                  v508 = WORD2(v836);
                                  uAddend[0] = 19032;
                                  puResult[0] = WORD1(v836);
                                  v509 = v787[0];
                                  do
                                  {
                                    v510 = v507[1] | ((*v507 | ((*(v507 - 1) | (*(v507 - 2) << 8)) << 8)) << 8);
                                    v511 = v507[5] | ((v507[4] | ((v507[3] | (v507[2] << 8)) << 8)) << 8);
                                    v796 = (ULONGLONG)(v507 + 8);
                                    v512 = v511 ^ v490;
                                    v513 = v492 ^ v510 ^ (v512 - 19032);
                                    v514 = (__ROR4__(v513 ^ HIDWORD(v836), 7) + WORD1(v836) * __ROR4__(v513, 15)) ^ v512;
                                    v515 = (v508 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513 ^ HIDWORD(v836);
                                    v516 = (__ROL4__(v515, 5) + HIWORD(v836) * __ROL4__(v515 ^ v508, 4)) ^ v514;
                                    v517 = (HIDWORD(v836) - (v516 ^ 0xB1B54A58)) ^ v515;
                                    v518 = (WORD1(v836) * (v517 - 19032) - (v517 >> 6)) ^ v516;
                                    v519 = (19032 * (v508 ^ __ROR4__(v518, 15))) ^ v517;
                                    v520 = (v508 * (HIWORD(v836) + __ROR4__(~v519, 3))) ^ v518;
                                    v521 = (v520 - 19032 - HIDWORD(v836)) ^ v519;
                                    v522 = (puResult[0] * (v521 ^ HIWORD(v836))) ^ __ROR4__(v521, 10) ^ v520;
                                    v523 = __ROR4__(v522, 3) ^ (v508 * __ROL4__(v522 ^ 0x4A58, 6)) ^ v521;
                                    v524 = (19032 * (__ROR4__(v523, 15) - HIWORD(v836))) ^ v522;
                                    v525 = (v524 >> 15) ^ (19032 * __ROL4__(v524 - v508, 3)) ^ (v524 >> 1) ^ (19032 * (v524 ^ HIWORD(v836))) ^ v523;
                                    v526 = (WORD1(v836) * (v525 - v508) - (v525 >> 13)) ^ v524;
                                    v527 = __ROR4__(v526, 11) ^ (v508 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
                                    v528 = (v527 - HIWORD(v836) + 1313519016) ^ v526;
                                    v529 = (19032 * (puResult[0] ^ v528) - __ROR4__(v528, 7)) ^ v527;
                                    v530 = (WORD1(v836) * __ROL4__(v529 ^ HIWORD(v836), 4) - __ROR4__(v529, 16)) ^ v528;
                                    v531 = (__ROR4__(v530, 4) + v508 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
                                    v532 = __ROR4__(v531, 9) ^ (HIWORD(v836) * __ROR4__(v531 + 1313519016, 4)) ^ v530;
                                    v533 = (19032 * __ROL4__(v532 ^ HIDWORD(v836), 8) - __ROL4__(v532, 2)) ^ v531;
                                    v534 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v533, 11) - __ROR4__(v533, 12)) ^ v532;
                                    v535 = (v534 >> 8) ^ (v508 * (v534 ^ WORD1(v836))) ^ v533;
                                    v507 = (unsigned __int8 *)v796;
                                    v536 = v535 ^ v534 ^ 0xB1B54A58;
                                    v537 = v506 ^ v535;
                                    v538 = HIDWORD(v836) ^ v536;
                                    v506 = v510;
                                    *(v505 - 4) = v537;
                                    v539 = v509 ^ v538;
                                    *v505 = v539;
                                    v509 = v511;
                                    v540 = __ROR4__(v537, 8);
                                    *(v505 - 5) = v540;
                                    v505 += 8;
                                    v541 = __ROR4__(v539, 8);
                                    *(v505 - 9) = v541;
                                    v542 = __ROR4__(v540, 8);
                                    *(v505 - 14) = v542;
                                    v543 = __ROR4__(v541, 8);
                                    *(v505 - 10) = v543;
                                    v544 = __ROR4__(v542, 8);
                                    v545 = __ROR4__(v543, 8);
                                    *(v505 - 15) = v544;
                                    *(v505 - 11) = v545;
                                    v490 = __ROR4__(v545, 8);
                                    v492 = __ROR4__(v544, 8);
                                    --v504;
                                  }
                                  while ( v504 );
                                  v487 = v780;
                                  v4 = Size;
                                  v40 = (void *)v837[0];
                                  v41 = (void *)v782;
                                  v472 = (unsigned __int8 *)v785;
                                }
                                v546 = (const void *)v801;
                                *(_QWORD *)(v801 + (unsigned int)v799) = v487;
                                v835 = 160LL;
                                v547 = GetProcessHeap();
                                v548 = (unsigned int *)HeapAlloc(v547, 8u, 0x30uLL);
                                v549 = 0LL;
                                if ( v548 )
                                {
                                  *v548 = v781;
                                  v561 = GetProcessHeap();
                                  v562 = HeapAlloc(v561, 8u, (unsigned int)v781);
                                  if ( v562 )
                                  {
                                    *((_QWORD *)v548 + 1) = v562;
                                    memcpy_0(v562, v546, (unsigned int)v781);
                                    v548[4] = 160;
                                    v563 = GetProcessHeap();
                                    v564 = HeapAlloc(v563, 8u, 0xA0uLL);
                                    if ( v564 )
                                    {
                                      *((_QWORD *)v548 + 3) = v564;
                                      *v564 = xmmword_180824A80[0];
                                      v564[1] = xmmword_180824A80[1];
                                      v564[2] = xmmword_180824A80[2];
                                      v564[3] = xmmword_180824A80[3];
                                      v564[4] = xmmword_180824A80[4];
                                      v564[5] = xmmword_180824A80[5];
                                      v564[6] = xmmword_180824A80[6];
                                      v564[7] = xmmword_180824A80[7];
                                      v564[8] = xmmword_180824A80[8];
                                      v564[9] = xmmword_180824A80[9];
                                      v548[8] = 8;
                                      v565 = GetProcessHeap();
                                      v566 = HeapAlloc(v565, 8u, 8uLL);
                                      v550 = 0;
                                      if ( v566 )
                                      {
                                        *((_QWORD *)v548 + 5) = v566;
                                        *v566 = qword_180824B28;
                                        v773 = 0LL;
                                        goto LABEL_599;
                                      }
                                    }
                                  }
                                  v550 = -1073741801;
                                  v796 = *((_QWORD *)v548 + 1);
                                  if ( v796 )
                                  {
                                    v567 = GetProcessHeap();
                                    HeapFree(v567, 0, (LPVOID)v796);
                                    *((_QWORD *)v548 + 1) = 0LL;
                                  }
                                  v796 = *((_QWORD *)v548 + 3);
                                  if ( v796 )
                                  {
                                    v568 = GetProcessHeap();
                                    HeapFree(v568, 0, (LPVOID)v796);
                                    *((_QWORD *)v548 + 3) = 0LL;
                                  }
                                  v796 = *((_QWORD *)v548 + 5);
                                  if ( v796 )
                                  {
                                    v569 = GetProcessHeap();
                                    HeapFree(v569, 0, (LPVOID)v796);
                                    *((_QWORD *)v548 + 5) = 0LL;
                                  }
                                  v570 = GetProcessHeap();
                                  HeapFree(v570, 0, v548);
                                  v549 = v773;
                                }
                                else
                                {
                                  v550 = -1073741801;
                                }
                                v548 = (unsigned int *)v549;
LABEL_599:
                                v776 = v548;
                                v551 = GetProcessHeap();
                                HeapFree(v551, 0, (LPVOID)v801);
                                v552 = v773;
                                if ( v773 )
                                {
                                  v796 = *(_QWORD *)(v773 + 8);
                                  if ( v796 )
                                  {
                                    v553 = GetProcessHeap();
                                    HeapFree(v553, 0, (LPVOID)v796);
                                    v552 = v773;
                                    *(_QWORD *)(v773 + 8) = 0LL;
                                  }
                                  v796 = *(_QWORD *)(v552 + 24);
                                  if ( v796 )
                                  {
                                    v554 = GetProcessHeap();
                                    HeapFree(v554, 0, (LPVOID)v796);
                                    v552 = v773;
                                    *(_QWORD *)(v773 + 24) = 0LL;
                                  }
                                  v796 = *(_QWORD *)(v552 + 40);
                                  if ( v796 )
                                  {
                                    v555 = GetProcessHeap();
                                    HeapFree(v555, 0, (LPVOID)v796);
                                    *(_QWORD *)(v773 + 40) = 0LL;
                                  }
                                  v556 = GetProcessHeap();
                                  HeapFree(v556, 0, (LPVOID)v773);
                                  v776 = v548;
                                }
                                v485 = v550 | 0x10000000;
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v557 = *v548;
                                dwBytes = (ULONGLONG)v548;
                                uAugend[0] = 4;
                                v558 = RtlUIntAdd(4u, v557, uAugend);
                                if ( v558 >= 0 )
                                {
                                  v558 = RtlUIntAdd(uAugend[0], v559, uAugend);
                                  if ( v558 >= 0 )
                                  {
                                    v558 = RtlUIntAdd(uAugend[0], v548[4], uAugend);
                                    if ( v558 >= 0 )
                                    {
                                      v558 = RtlUIntAdd(uAugend[0], v560, uAugend);
                                      if ( v558 >= 0 )
                                      {
                                        v558 = RtlUIntAdd(uAugend[0], v548[8], uAugend);
                                        if ( v558 >= 0 )
                                        {
                                          puResult[0] = uAugend[0];
                                          v571 = uAugend[0];
                                          v572 = GetProcessHeap();
                                          v573 = HeapAlloc(v572, 8u, v571);
                                          v781 = (ULONGLONG)v573;
                                          if ( !v573 )
                                          {
LABEL_714:
                                            v485 = -805306345;
                                            goto LABEL_639;
                                          }
                                          v837[0] = (ULONGLONG)v573;
                                          *v573 = *(_DWORD *)dwBytes;
                                          v574 = RtlULongLongAdd((ULONGLONG)v573, 4uLL, v837);
                                          v785 = v576;
                                          v548 = (unsigned int *)v575;
                                          v776 = v575;
                                          v558 = v574;
                                          if ( v574 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          memcpy_0((void *)v837[0], v575[1], *(unsigned int *)v575);
                                          v558 = RtlULongLongAdd(v837[0], *v548, v837);
                                          v785 = v781;
                                          v776 = v548;
                                          if ( v558 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          v577 = v837[0];
                                          *(_DWORD *)v837[0] = v548[4];
                                          v578 = RtlULongLongAdd(v577, 4uLL, v837);
                                          v785 = v579;
                                          v558 = v578;
                                          v776 = v548;
                                          if ( v578 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          memcpy_0((void *)v837[0], *((const void **)v548 + 3), v548[4]);
                                          v558 = RtlULongLongAdd(v837[0], v548[4], v837);
                                          v785 = v781;
                                          v776 = v548;
                                          if ( v558 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          v580 = v837[0];
                                          *(_DWORD *)v837[0] = v548[8];
                                          v581 = RtlULongLongAdd(v580, 4uLL, v837);
                                          v785 = v582;
                                          v558 = v581;
                                          v776 = v548;
                                          if ( v581 < 0
                                            || (memcpy_0((void *)v837[0], *((const void **)v548 + 5), v548[8]),
                                                v558 = RtlULongLongAdd(v837[0], v548[8], v837),
                                                v776 = v548,
                                                v785 = v781,
                                                v558 < 0) )
                                          {
LABEL_634:
                                            v583 = GetProcessHeap();
                                            HeapFree(v583, 0, (LPVOID)v785);
                                          }
                                          else
                                          {
                                            v777 = (LPVOID)v781;
                                            v800[0] = puResult[0];
                                            v776 = v548;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v485 = v558 | 0x10000000;
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v814 = 8;
                                v584 = RtlUIntAdd(8u, v774[0], &v814);
                                v485 = v584 | 0x10000000;
                                if ( v584 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v587 = (v814 + 7) & 0xFFFFFFF8;
                                if ( v587 < v814 )
                                {
                                  v485 = -1073741675;
                                  goto LABEL_639;
                                }
                                v816 = (v814 + 7) & 0xFFFFFFF8;
                                v777 = v586;
                                v776 = v548;
                                v485 = RtlUIntAdd(v587, v585, &v816);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v776 = v548;
                                v777 = v624;
                                if ( !v807 )
                                {
                                  goto LABEL_690;
                                }
                                v776 = v548;
                                v777 = v624;
                                if ( v806[0] <= 1 )
                                {
                                  goto LABEL_690;
                                }
                                v625 = (UINT *)v807;
                                v773 = v807;
                                do
                                {
                                  uAddend[0] = *v625;
                                  v485 = RtlULongLongAdd((ULONGLONG)v625, 4uLL, &v773);
                                  if ( v485 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v485 = RtlULongLongAdd(v773, uAddend[0], &v773);
                                  if ( v485 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v625 = (UINT *)v773;
                                }
                                while ( v626 + v627 < v626 );
                                puResult[0] = *(_DWORD *)v773;
                                v485 = RtlULongLongAdd(v773, 4uLL, &v773);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                if ( !v807 || v806[0] <= 2 )
                                {
LABEL_690:
                                  v485 = -1073741811;
                                  goto LABEL_639;
                                }
                                v628 = (UINT *)v807;
                                v773 = v807;
                                do
                                {
                                  uAddend[0] = *v628;
                                  v485 = RtlULongLongAdd((ULONGLONG)v628, 4uLL, &v773);
                                  if ( v485 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v485 = RtlULongLongAdd(v773, uAddend[0], &v773);
                                  if ( v485 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v628 = (UINT *)v773;
                                }
                                while ( (unsigned int)(v629 + v630) < 2 );
                                v485 = RtlULongLongAdd(v773, 4uLL, &v773);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                uAugend[0] = 4;
                                v485 = RtlUIntAdd(4u, v816, uAugend);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v485 = RtlUIntAdd(uAugend[0], v631, uAugend);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v485 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v485 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v485 = RtlUIntAdd(uAugend[0], v632, uAugend);
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v634 = uAugend[0];
                                LODWORD(ullAddend) = uAugend[0];
                                if ( uAugend[0] > 0x400000 )
                                {
                                  v485 = -2147418113;
                                  goto LABEL_639;
                                }
                                v836 = v633;
                                dwBytes = (ULONGLONG)v40;
                                v837[0] = (ULONGLONG)v41;
                                v773 = (ULONGLONG)v548;
                                v635 = GetProcessHeap();
                                v636 = HeapAlloc(v635, 8u, v634);
                                if ( !v636 )
                                {
                                  goto LABEL_714;
                                }
                                v778 = v636;
                                v637 = (void *)v836;
                                if ( !v836 )
                                {
                                  v40 = (void *)dwBytes;
                                  v485 = -2147024809;
                                  v778 = v636;
                                  v776 = (LPVOID)v773;
LABEL_731:
                                  v777 = v637;
                                  goto LABEL_639;
                                }
                                v826 = v800[0];
                                v825[0] = v836;
                                v825[1] = v636;
                                v827 = v634;
                                v828 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v640 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v641 = v640(134LL, v825);
                                  v639 = ullAddend;
                                  v485 = v641 | 0x10000000;
                                  if ( v641 >= 0 )
                                  {
                                    v639 = v827;
                                    v642 = v472;
                                    v643 = dwBytes;
                                    v644 = v41;
                                    v645 = (void *)v773;
                                    goto LABEL_728;
                                  }
                                }
                                else
                                {
                                  v638 = GetLastError();
                                  v485 = v638;
                                  if ( v638 > 0 )
                                  {
                                    v485 = (unsigned __int16)v638 | 0x80070000;
                                  }
                                  v639 = ullAddend;
                                  if ( v485 >= 0 )
                                  {
                                    v485 = -2147467259;
                                  }
                                }
                                v777 = v637;
                                if ( v485 == -805306333 )
                                {
                                  v485 = -2147024774;
                                  v40 = (void *)dwBytes;
                                  v776 = (LPVOID)v773;
                                  goto LABEL_639;
                                }
                                v645 = (void *)v773;
                                v644 = v41;
                                v643 = dwBytes;
                                v642 = v472;
                                v776 = (LPVOID)v773;
                                v40 = (void *)dwBytes;
                                if ( v485 < 0 )
                                {
                                  goto LABEL_639;
                                }
LABEL_728:
                                v804 = 0LL;
                                v40 = (void *)v643;
                                v472 = v642;
                                if ( v639 < 4 )
                                {
                                  v485 = -805306306;
                                  v41 = (void *)v837[0];
LABEL_730:
                                  v776 = v645;
                                  goto LABEL_731;
                                }
                                v41 = v644;
                                v646 = *(unsigned int *)v778;
                                v787[0] = *(_DWORD *)v778;
                                v781 = (ULONGLONG)v778 + 4;
                                if ( (char *)v778 + 4 < v778 )
                                {
                                  v485 = -805306219;
                                  goto LABEL_730;
                                }
                                v647 = v637;
                                v777 = v637;
                                v648 = (void *)v773;
                                v776 = (LPVOID)v773;
                                if ( v639 - 4 < (unsigned int)v646 )
                                {
                                  v485 = -805306306;
LABEL_735:
                                  v776 = v648;
LABEL_736:
                                  v777 = v647;
                                  goto LABEL_639;
                                }
                                v801 = v646;
                                v795 = (LPVOID)(v781 + v646);
                                if ( v781 + v646 >= v781 && (unsigned int)v646 < 0xFFFFFFFC )
                                {
                                  if ( v639 - ((_DWORD)v646 + 4) < 4 )
                                  {
LABEL_740:
                                    v485 = -805306306;
                                    goto LABEL_639;
                                  }
                                  v777 = v647;
                                  v776 = (LPVOID)v773;
                                  v649 = *(unsigned int *)v795;
                                  v650 = (char *)v795 + 4;
                                  LODWORD(v799) = *(_DWORD *)v795;
                                  if ( (char *)v795 + 4 < v795 )
                                  {
                                    goto LABEL_860;
                                  }
                                  puResult[0] = v646 + 8;
                                  if ( (int)v646 + 8 < (unsigned int)(v646 + 4) )
                                  {
                                    goto LABEL_861;
                                  }
                                  if ( v639 - puResult[0] < (unsigned int)v649 )
                                  {
                                    goto LABEL_740;
                                  }
                                  v805 = v649;
                                  v777 = v647;
                                  v776 = (LPVOID)v773;
                                  if ( &v650[v649] < v650 )
                                  {
                                    goto LABEL_860;
                                  }
                                  v651 = puResult[0];
                                  puResult[0] += v649;
                                  if ( puResult[0] < v651 )
                                  {
                                    goto LABEL_861;
                                  }
                                  if ( v639 - puResult[0] < 4 )
                                  {
                                    goto LABEL_740;
                                  }
                                  v652 = *(_DWORD *)&v650[v649];
                                  LODWORD(ullAddend) = v652;
                                  v773 = (ULONGLONG)&v650[v649 + 4];
                                  v777 = v647;
                                  v776 = v648;
                                  if ( v773 < (unsigned __int64)&v650[v649] )
                                  {
LABEL_860:
                                    v485 = -805306219;
                                    goto LABEL_639;
                                  }
                                  v653 = puResult[0];
                                  puResult[0] += 4;
                                  if ( puResult[0] >= v653 )
                                  {
                                    dwBytes = (ULONGLONG)v778;
                                    v788 = (ULONGLONG)v647;
                                    if ( v639 - puResult[0] < v652 )
                                    {
                                      goto LABEL_740;
                                    }
                                    v776 = v648;
                                    uAddend[0] = puResult[0] + v652;
                                    if ( puResult[0] + v652 < puResult[0] )
                                    {
                                      v485 = -805306219;
                                      goto LABEL_736;
                                    }
                                    v778 = (LPVOID)dwBytes;
                                    v777 = v647;
                                    v785 = (ULONGLONG)v472;
                                    v837[0] = (ULONGLONG)v40;
                                    v782 = (ULONGLONG)v41;
                                    if ( v639 != uAddend[0] )
                                    {
                                      v485 = -805306306;
                                      v778 = (LPVOID)dwBytes;
                                      v776 = v648;
                                      v777 = v647;
                                      goto LABEL_639;
                                    }
                                    if ( v652 + (_DWORD)v649 + (_DWORD)v646 + 12LL != v639 )
                                    {
                                      v485 = -805306306;
LABEL_755:
                                      v778 = (LPVOID)dwBytes;
                                      v777 = (LPVOID)v788;
                                      v776 = v648;
                                      goto LABEL_639;
                                    }
                                    v654 = GetProcessHeap();
                                    v655 = HeapAlloc(v654, 8u, 0x30uLL);
                                    v836 = (ULONGLONG)v655;
                                    if ( !v655 )
                                    {
                                      v485 = -805306345;
                                      goto LABEL_755;
                                    }
                                    v656 = 0;
                                    if ( v781 )
                                    {
                                      *v655 = v787[0];
                                      v657 = GetProcessHeap();
                                      v658 = HeapAlloc(v657, 8u, v801);
                                      if ( !v658 )
                                      {
                                        goto LABEL_768;
                                      }
                                      *(_QWORD *)(v836 + 8) = v658;
                                      memcpy_0(v658, (const void *)v781, v801);
                                      v655 = (_DWORD *)v836;
                                      v659 = v773;
                                    }
                                    else
                                    {
                                      v659 = v773;
                                      *v655 = 0;
                                      v773 = v659;
                                      *((_QWORD *)v655 + 1) = 0LL;
                                    }
                                    v785 = (ULONGLONG)v472;
                                    v837[0] = (ULONGLONG)v40;
                                    v782 = (ULONGLONG)v41;
                                    v776 = v648;
                                    v836 = (ULONGLONG)v655;
                                    if ( v795 == (LPVOID)-4LL )
                                    {
                                      v663 = v777;
                                      v662 = v778;
                                      v655[4] = 0;
                                      *((_QWORD *)v655 + 3) = 0LL;
LABEL_766:
                                      if ( v659 )
                                      {
                                        v664 = (unsigned int)ullAddend;
                                        v655[8] = ullAddend;
                                        v665 = v664;
                                        v796 = v664;
                                        v666 = GetProcessHeap();
                                        v667 = HeapAlloc(v666, 8u, v665);
                                        if ( !v667 )
                                        {
                                          goto LABEL_768;
                                        }
                                        *(_QWORD *)(v836 + 40) = v667;
                                        v656 = 0;
                                        memcpy_0(v667, (const void *)v773, v796);
                                        v662 = v778;
                                        v663 = v777;
                                        v655 = (_DWORD *)v836;
                                        v776 = v648;
                                        v782 = (ULONGLONG)v41;
                                        v837[0] = (ULONGLONG)v40;
                                        v785 = (ULONGLONG)v472;
                                      }
                                      else
                                      {
                                        v655[8] = 0;
                                        *((_QWORD *)v655 + 5) = 0LL;
                                      }
                                      v804 = v655;
                                      goto LABEL_778;
                                    }
                                    v655[4] = v799;
                                    v660 = GetProcessHeap();
                                    v661 = HeapAlloc(v660, 8u, v805);
                                    if ( v661 )
                                    {
                                      *(_QWORD *)(v836 + 24) = v661;
                                      v656 = 0;
                                      memcpy_0(v661, (char *)v795 + 4, v805);
                                      v655 = (_DWORD *)v836;
                                      v659 = v773;
                                      v662 = v778;
                                      v663 = v777;
                                      v776 = v648;
                                      v782 = (ULONGLONG)v41;
                                      v837[0] = (ULONGLONG)v40;
                                      v785 = (ULONGLONG)v472;
                                      goto LABEL_766;
                                    }
LABEL_768:
                                    v656 = -1073741801;
                                    v668 = v836;
                                    v796 = *(_QWORD *)(v836 + 8);
                                    if ( v796 )
                                    {
                                      v669 = GetProcessHeap();
                                      HeapFree(v669, 0, (LPVOID)v796);
                                      v668 = v836;
                                      *(_QWORD *)(v836 + 8) = 0LL;
                                    }
                                    v796 = *(_QWORD *)(v668 + 24);
                                    if ( v796 )
                                    {
                                      v670 = GetProcessHeap();
                                      HeapFree(v670, 0, (LPVOID)v796);
                                      v668 = v836;
                                      *(_QWORD *)(v836 + 24) = 0LL;
                                    }
                                    v796 = *(_QWORD *)(v668 + 40);
                                    if ( v796 )
                                    {
                                      v671 = GetProcessHeap();
                                      HeapFree(v671, 0, (LPVOID)v796);
                                      *(_QWORD *)(v836 + 40) = 0LL;
                                    }
                                    v672 = GetProcessHeap();
                                    HeapFree(v672, 0, (LPVOID)v836);
                                    v663 = v777;
                                    v662 = v778;
                                    v655 = v804;
LABEL_778:
                                    v781 = (ULONGLONG)v663;
                                    v801 = (SIZE_T)v40;
                                    v796 = (ULONGLONG)v648;
                                    pcchLength = (size_t)v662;
                                    v673 = 0LL;
                                    puResult[0] = v656;
                                    if ( v656 < 0 )
                                    {
                                      v791 = 0LL;
                                      v778 = v662;
                                      v776 = v648;
                                      v782 = (ULONGLONG)v41;
                                      v837[0] = (ULONGLONG)v40;
                                      v785 = (ULONGLONG)v472;
                                      v777 = v663;
                                      if ( v655 )
                                      {
                                        v674 = v804;
                                        v675 = (void *)*((_QWORD *)v804 + 1);
                                        if ( v675 )
                                        {
                                          v676 = GetProcessHeap();
                                          HeapFree(v676, 0, v675);
                                          v674[1] = 0LL;
                                        }
                                        v677 = (void *)v674[3];
                                        if ( v677 )
                                        {
                                          v678 = GetProcessHeap();
                                          HeapFree(v678, 0, v677);
                                          v674[3] = 0LL;
                                        }
                                        v679 = (void *)v674[5];
                                        if ( v679 )
                                        {
                                          v680 = GetProcessHeap();
                                          HeapFree(v680, 0, v679);
                                          v674[5] = 0LL;
                                        }
                                        v681 = GetProcessHeap();
                                        HeapFree(v681, 0, v674);
                                        v673 = 0LL;
                                        v648 = (void *)v796;
                                        v656 = puResult[0];
                                        v778 = (LPVOID)pcchLength;
                                        v791 = 0LL;
                                        v40 = (void *)v801;
                                        v777 = (LPVOID)v781;
                                        v776 = (LPVOID)v796;
                                        v782 = (ULONGLONG)v41;
                                        v837[0] = v801;
                                        v785 = (ULONGLONG)v472;
                                      }
                                    }
                                    else
                                    {
                                      v673 = v655;
                                      v791 = v655;
                                    }
                                    v485 = v656 | 0x10000000;
                                    if ( v485 >= 0 )
                                    {
                                      if ( !v673 || (pcchLength = *((_QWORD *)v673 + 1)) == 0 || !*v673 )
                                      {
                                        v485 = -805306355;
                                        goto LABEL_639;
                                      }
                                      v792 = *v673 - 8LL;
                                      v682 = v792;
                                      v796 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v792);
                                      v683 = (DirectUI *)v796;
                                      if ( !v796 )
                                      {
                                        goto LABEL_816;
                                      }
                                      v684 = pcchLength;
                                      v685 = 0;
                                      v836 = 0x7F1137FAB69605ELL;
                                      v686 = v791;
                                      v781 = v682 & 7;
                                      v687 = v796;
                                      v780 = 0;
                                      v773 = pcchLength;
                                      if ( (v682 & 7) != 0 )
                                      {
                                        v802 = 0;
                                        LODWORD(v799) = 0;
                                        v688 = 0;
                                        v689 = 0;
                                        v690 = (unsigned __int8 *)v773;
                                        do
                                        {
                                          v691 = *v690++;
                                          v692 = v808;
                                          if ( (unsigned int)v689 >= 4 )
                                          {
                                            v802 |= v691 << v808;
                                          }
                                          else
                                          {
                                            v692 = v808;
                                            v688 |= v691 << (v808 - 32);
                                          }
                                          ++v689;
                                          v808 = v692 - 8;
                                          v693 = v781;
                                        }
                                        while ( v689 < (int)v781 );
                                        v4 = Size;
                                        v694 = v802 ^ 0x699A899C;
                                        v773 = (ULONGLONG)v690;
                                        v695 = v802 ^ 0x699A899C;
                                        LODWORD(v799) = v688;
                                        v696 = v688 ^ 0x92F65A5;
                                        uAddend[0] = 0;
                                        v697 = v688 ^ 0x92F65A5;
                                        v683 = (DirectUI *)v796;
                                        v698 = 0;
                                        v699 = (_BYTE *)v796;
                                        v776 = v648;
                                        v782 = (ULONGLONG)v41;
                                        v837[0] = (ULONGLONG)v40;
                                        v785 = (ULONGLONG)v472;
                                        do
                                        {
                                          v788 = (ULONGLONG)(v699 + 1);
                                          if ( v698 >= 4 )
                                          {
                                            v695 = __ROL4__(v695, 8);
                                            v700 = v695;
                                          }
                                          else
                                          {
                                            v697 = __ROL4__(v697, 8);
                                            v700 = v697;
                                          }
                                          *v699 = v700;
                                          ++v698;
                                          v699 = (_BYTE *)v788;
                                        }
                                        while ( v698 < (int)v693 );
                                        v685 = v780;
                                        v687 = v788;
                                        v648 = v776;
                                        if ( v693 > 4 )
                                        {
                                          v808 = v694 >> (8 * (8 - v781)) << (8 * (8 - v781));
LABEL_807:
                                          v684 = v773;
                                          goto LABEL_808;
                                        }
                                        v808 = 0;
                                        if ( v693 >= 4 )
                                        {
                                          goto LABEL_807;
                                        }
                                        v684 = v773;
                                        v696 = v696 >> (8 * (4 - v781)) << (8 * (4 - v781));
                                      }
                                      else
                                      {
                                        LODWORD(v799) = 0;
                                        v696 = 0;
                                        v808 = 0;
                                      }
LABEL_808:
                                      if ( v792 >> 3 )
                                      {
                                        v701 = HIDWORD(v836);
                                        v702 = (_BYTE *)(v687 + 7);
                                        v703 = v799;
                                        v704 = (unsigned __int8 *)(v684 + 2);
                                        v705 = v792 >> 3;
                                        uAugend[0] = 24670;
                                        v706 = v808;
                                        v707 = WORD2(v836);
                                        do
                                        {
                                          v708 = *(v704 - 1) | (*(v704 - 2) << 8);
                                          v709 = v704[2] << 8;
                                          v710 = *v704;
                                          v704 += 8;
                                          v711 = *(v704 - 7) | ((v710 | (v708 << 8)) << 8);
                                          v712 = v711 ^ v696;
                                          v713 = *(v704 - 3) | ((*(v704 - 4) | ((*(v704 - 5) | v709) << 8)) << 8);
                                          v714 = v701 ^ v712 ^ v713 ^ v706 ^ 0xAB69605E;
                                          v715 = (__ROL4__(v714, 10) + v707 * __ROL4__(v714 + 1419157410, 5)) ^ v712;
                                          v716 = (WORD1(v836) * __ROR4__(v701 + v715, 9) - __ROL4__(v715, 2)) ^ v714;
                                          v717 = (uAugend[0] * (v716 - v707) - (v716 >> 13)) ^ v715;
                                          v718 = (HIWORD(v836) * __ROL4__(v717 ^ WORD1(v836), 6) - __ROL4__(v717, 2)) ^ v716;
                                          v719 = (v701 - (v718 ^ 0xAB69605E)) ^ v717;
                                          v720 = (WORD1(v836) * (v719 ^ v707)) ^ __ROR4__(v719, 6) ^ v718;
                                          v721 = (__ROL4__(v720, 2) + uAugend[0] * __ROR4__(v701 + v720, 15)) ^ v719;
                                          v722 = (HIWORD(v836) * __ROR4__(v721 + 1419157410, 14) - __ROL4__(v721, 8)) ^ v720;
                                          v723 = __ROR4__(v722, 10) ^ (v707 * __ROR4__(v722 ^ 0xAB69605E, 12)) ^ v721;
                                          v724 = (v723 >> 10) ^ (WORD1(v836) * (v723 ^ HIWORD(v836))) ^ v722;
                                          v725 = (HIWORD(v836) * (uAugend[0] + __ROR4__(~v724, 5))) ^ v723;
                                          v726 = v724 ^ (v725 - HIWORD(v836)) ^ 0xAB69605E;
                                          v727 = ((v726 >> 2) + v707 * __ROL4__(HIWORD(v836) ^ v726, 2)) ^ v725;
                                          v728 = (__ROL4__(v727, 7) + WORD1(v836) * __ROR4__(v727 - v701, 6)) ^ v726;
                                          v729 = (uAugend[0] * (v707 ^ v728) + __ROR4__(v728, 9)) ^ v727;
                                          v730 = (__ROL4__(v729, 7) + HIWORD(v836) * __ROL4__(WORD1(v836) ^ v729, 5)) ^ v728;
                                          v731 = v701 ^ v730 ^ v729 ^ 0xAB69605E;
                                          v732 = (v707 * (__ROR4__(v731, 3) - WORD1(v836))) ^ v730;
                                          v733 = (uAugend[0] * __ROR4__(v732 - v701, 1) - __ROR4__(v732, 6)) ^ v731;
                                          v734 = (__ROL4__(v733, 14) + HIWORD(v836) * __ROL4__(v733 - 1419157410, 3)) ^ v732;
                                          v735 = (v707 * __ROL4__(v734 - 1419157410, 15) - __ROR4__(v734, 14)) ^ v733;
                                          v736 = (v735 >> 3) ^ (WORD1(v836) * (uAugend[0] ^ v735)) ^ v734;
                                          v737 = v802 ^ v736;
                                          v802 = v713;
                                          v738 = v703 ^ __ROL4__(v736, 2) ^ (uAugend[0] * __ROL4__(v701 ^ v736, 4));
                                          v703 = v711;
                                          v739 = v738 ^ v735;
                                          *(v702 - 4) = v739;
                                          *v702 = v737;
                                          v702 += 8;
                                          v740 = __ROR4__(v739, 8);
                                          *(v702 - 13) = v740;
                                          v741 = __ROR4__(v737, 8);
                                          *(v702 - 9) = v741;
                                          v742 = __ROR4__(v740, 8);
                                          *(v702 - 14) = v742;
                                          v743 = __ROR4__(v741, 8);
                                          *(v702 - 10) = v743;
                                          v744 = __ROR4__(v742, 8);
                                          v745 = __ROR4__(v743, 8);
                                          *(v702 - 15) = v744;
                                          *(v702 - 11) = v745;
                                          v706 = __ROR4__(v745, 8);
                                          v696 = __ROR4__(v744, 8);
                                          --v705;
                                        }
                                        while ( v705 );
                                        v685 = v780;
                                        v4 = Size;
                                        v40 = (void *)v837[0];
                                        v41 = (void *)v782;
                                        v472 = (unsigned __int8 *)v785;
                                        v648 = v776;
                                        v686 = v791;
                                        v683 = (DirectUI *)v796;
                                      }
                                      for ( j = 0LL; j < v792; ++j )
                                      {
                                        v685 ^= *((_BYTE *)v683 + j);
                                      }
                                      v747 = v686;
                                      v837[0] = (ULONGLONG)v777;
                                      v748 = v778;
                                      v796 = (ULONGLONG)v778;
                                      v776 = v648;
                                      v791 = v686;
                                      if ( v685 != *(_QWORD *)(v792 + pcchLength) )
                                      {
                                        DirectUI::HFree(v683, v778);
LABEL_816:
                                        v485 = -805306367;
                                        v786 = 0LL;
                                        goto LABEL_639;
                                      }
                                      v782 = (ULONGLONG)v683;
                                      v802 = 0;
                                      if ( (unsigned int)v792 >= 4 )
                                      {
                                        puResult[0] = *(_DWORD *)v683;
                                        v749 = RtlULongLongAdd((ULONGLONG)v683, 4uLL, &v782);
                                        v786 = v750;
                                        v777 = (LPVOID)v837[0];
                                        v791 = v751;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v749 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        v752 = RtlUIntAdd(0, 4u, &v802);
                                        v753 = (void *)v837[0];
                                        v749 = v752;
                                        v777 = (LPVOID)v837[0];
                                        v786 = v683;
                                        v791 = v747;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v752 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        if ( (unsigned int)v792 - v802 < 4 )
                                        {
                                          goto LABEL_824;
                                        }
                                        v787[0] = *(_DWORD *)v782;
                                        v749 = RtlULongLongAdd(v782, 4uLL, &v782);
                                        v786 = v754;
                                        v777 = (LPVOID)v837[0];
                                        v791 = v755;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v749 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        v756 = RtlUIntAdd(v802, 4u, &v802);
                                        v753 = (void *)v837[0];
                                        v749 = v756;
                                        v777 = (LPVOID)v837[0];
                                        v786 = v683;
                                        v791 = v747;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v756 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        if ( (unsigned int)v792 - v802 < v787[0] )
                                        {
LABEL_824:
                                          v778 = v748;
                                          v777 = v753;
LABEL_856:
                                          v786 = v683;
                                          v791 = v747;
                                          v776 = v648;
                                          goto LABEL_857;
                                        }
                                        v749 = RtlUIntAdd(v802, v787[0], &v802);
                                        v786 = v683;
                                        v777 = (LPVOID)v837[0];
                                        v791 = v747;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v749 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        Src = (LPVOID)v787[0];
                                        if ( (unsigned __int64)v683 + (unsigned int)v792 >= v787[0] + v782
                                          && (unsigned __int64)v683 + (unsigned int)v792 - v782 - v787[0] < 8 )
                                        {
                                          v786 = v683;
                                          v792 = 0LL;
                                          v749 = 0;
                                          v808 = 0;
                                          v777 = (LPVOID)v837[0];
                                          v791 = v747;
                                          v778 = v748;
                                          v776 = v648;
                                          if ( !v782 )
                                          {
LABEL_843:
                                            if ( v787[0] )
                                            {
                                              v767 = GetProcessHeap();
                                              v768 = Src;
                                              v749 = 0;
                                              v769 = (DirectUI *)HeapAlloc(v767, 8u, (SIZE_T)Src);
                                              if ( !v769 )
                                              {
                                                v749 = STATUS_NO_MEMORY;
                                                goto LABEL_858;
                                              }
                                            }
                                            else
                                            {
                                              v768 = Src;
                                              v769 = (DirectUI *)v792;
                                            }
                                            if ( v782 )
                                            {
                                              memcpy_0(v769, (const void *)v782, (size_t)v768);
                                            }
                                            LODWORD(v815[0]) = v808;
                                            v815[1] = (ULONGLONG)v769;
                                            if ( v749 < 0 || puResult[0] == LODWORD(v815[0]) )
                                            {
                                              goto LABEL_858;
                                            }
LABEL_857:
                                            v749 = STATUS_DATA_ERROR;
                                            goto LABEL_858;
                                          }
                                          v785 = v782;
                                          v749 = RtlULongLongAdd(v782, v787[0], &v803);
                                          v786 = v757;
                                          v777 = (LPVOID)v837[0];
                                          v791 = v758;
                                          v778 = v748;
                                          v776 = v648;
                                          if ( v749 >= 0 )
                                          {
                                            v759 = v785;
                                            v786 = v757;
                                            v791 = v758;
                                            v778 = v748;
                                            v776 = v648;
                                            v777 = (LPVOID)v837[0];
                                            if ( v785 < v803 )
                                            {
                                              v791 = v758;
                                              v760 = (void *)v796;
                                              v761 = v757;
                                              v786 = v757;
                                              v778 = (LPVOID)v796;
                                              v776 = v648;
                                              v777 = (LPVOID)v837[0];
                                              while ( 1 )
                                              {
                                                v804 = v760;
                                                v749 = RtlULongLongAdd(v759, 4uLL, &v796);
                                                if ( v749 < 0 )
                                                {
                                                  goto LABEL_858;
                                                }
                                                if ( v796 > v803 )
                                                {
                                                  goto LABEL_847;
                                                }
                                                v749 = RtlUIntAdd(4u, *v762, uAddend);
                                                if ( v749 < 0 )
                                                {
                                                  goto LABEL_858;
                                                }
                                                v763 = RtlULongLongAdd(v785, uAddend[0], &v801);
                                                v778 = v766;
                                                v749 = v763;
                                                v786 = v761;
                                                v791 = v765;
                                                v776 = v648;
                                                v777 = v764;
                                                if ( v763 < 0 )
                                                {
                                                  goto LABEL_858;
                                                }
                                                v759 = v801;
                                                v785 = v801;
                                                v786 = v761;
                                                v791 = v765;
                                                v776 = v648;
                                                v777 = v764;
                                                if ( v801 > v803 )
                                                {
                                                  v749 = STATUS_INVALID_PARAMETER;
                                                  v778 = v804;
                                                  goto LABEL_858;
                                                }
                                                ++v808;
                                                v760 = v804;
                                                v778 = v804;
                                                if ( v801 >= v803 )
                                                {
                                                  v786 = v761;
                                                  v791 = v765;
                                                  v778 = v804;
                                                  v776 = v648;
                                                  v777 = v764;
                                                  break;
                                                }
                                              }
                                            }
                                            if ( v759 != v803 )
                                            {
LABEL_847:
                                              v749 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_858;
                                            }
                                            goto LABEL_843;
                                          }
LABEL_858:
                                          v485 = v749 | 0x10000000;
                                          goto LABEL_639;
                                        }
                                        v778 = v748;
                                      }
                                      v777 = (LPVOID)v837[0];
                                      goto LABEL_856;
                                    }
LABEL_639:
                                    if ( !v472 )
                                    {
                                      goto LABEL_641;
                                    }
                                    goto LABEL_640;
                                  }
                                }
LABEL_861:
                                v485 = -805306219;
                                goto LABEL_735;
                              }
LABEL_678:
                              *(_QWORD *)v806 = 0LL;
                              v3 = (void *)v807;
                              if ( v807 )
                              {
                                v618 = GetProcessHeap();
                                HeapFree(v618, 0, v3);
                                v3 = 0LL;
                                v807 = 0LL;
                              }
                              v815[0] = 0LL;
                              v619 = (void *)v815[1];
                              if ( v815[1] )
                              {
                                v620 = GetProcessHeap();
                                HeapFree(v620, 0, v619);
                                v815[1] = (ULONGLONG)v3;
                              }
                              if ( v40 )
                              {
                                v621 = GetProcessHeap();
                                HeapFree(v621, 0, v40);
                              }
                              if ( v41 )
                              {
                                v622 = GetProcessHeap();
                                HeapFree(v622, 0, v41);
                              }
                              goto LABEL_686;
                            }
                          }
LABEL_30:
                          v4 = -1073741811;
                          goto LABEL_31;
                        }
LABEL_282:
                        v261 = GetProcessHeap();
                        HeapFree(v261, 0, v106);
                        goto LABEL_283;
                      }
                    }
                    goto LABEL_459;
                  }
LABEL_458:
                  v4 = -805306219;
                  goto LABEL_386;
                }
              }
            }
LABEL_459:
            v4 = -805306219;
            v776 = v292;
            goto LABEL_318;
          }
          v197 = puResult[0];
          *v194 = dwBytes;
          uAugend[0] = v197;
          v198 = GetProcessHeap();
          v199 = HeapAlloc(v198, 8u, (unsigned int)dwBytes);
          if ( v199 )
          {
            v201 = v836;
            *(_QWORD *)(v836 + 8) = v199;
            v202 = *(void **)(v201 + 8);
            v836 = v201;
            memcpy_0(v202, Src, (unsigned int)dwBytes);
            puResult[0] = v197;
            v203 = v836;
            dwBytes = (ULONGLONG)v106;
            *(_DWORD *)(v836 + 16) = 160;
            v204 = GetProcessHeap();
            v205 = HeapAlloc(v204, 8u, 0xA0uLL);
            if ( !v205 )
            {
LABEL_215:
              v195 = -1073741801;
              v209 = v836;
              pcchLength = *(_QWORD *)(v836 + 8);
              if ( pcchLength )
              {
                v210 = GetProcessHeap();
                HeapFree(v210, 0, (LPVOID)pcchLength);
                v209 = v836;
                *(_QWORD *)(v836 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v209 + 24);
              if ( pcchLength )
              {
                v211 = GetProcessHeap();
                HeapFree(v211, 0, (LPVOID)pcchLength);
                v209 = v836;
                *(_QWORD *)(v836 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v209 + 40);
              if ( pcchLength )
              {
                v212 = GetProcessHeap();
                HeapFree(v212, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v836 + 40) = 0LL;
              }
              v213 = GetProcessHeap();
              HeapFree(v213, 0, (LPVOID)v836);
              v196 = (void *)v773;
              goto LABEL_223;
            }
            *(_QWORD *)(v203 + 24) = v205;
            v206 = *(_OWORD **)(v203 + 24);
            uAugend[0] = puResult[0];
            *v206 = xmmword_180824A80[0];
            v206[1] = xmmword_180824A80[1];
            v206[2] = xmmword_180824A80[2];
            v206[3] = xmmword_180824A80[3];
            v206[4] = xmmword_180824A80[4];
            v206[5] = xmmword_180824A80[5];
            v206[6] = xmmword_180824A80[6];
            v206[7] = xmmword_180824A80[7];
            v206[8] = xmmword_180824A80[8];
            v206[9] = xmmword_180824A80[9];
            *(_DWORD *)(v203 + 32) = 8;
            v207 = GetProcessHeap();
            v208 = HeapAlloc(v207, 8u, 8uLL);
            if ( v208 )
            {
              *(_QWORD *)(v203 + 40) = v208;
              v214 = v836;
              v195 = 0;
              **(_QWORD **)(v836 + 40) = qword_180824B28;
              v196 = (void *)v214;
              v773 = 0LL;
              goto LABEL_223;
            }
            v200 = puResult[0];
            v106 = (DirectUI *)dwBytes;
            v836 = v203;
          }
          else
          {
            v200 = v197;
          }
          uAugend[0] = v200;
          goto LABEL_215;
        }
LABEL_155:
        v106 = 0LL;
        if ( v4 >= 0 )
        {
          goto LABEL_156;
        }
        goto LABEL_32;
      }
      v107 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v787[0] = v99;
      if ( v100 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v107, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlULongLongAdd(v108, puResult[0], &dwBytes);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          v107 = (UINT *)dwBytes;
          ++v787[0];
        }
        while ( v787[0] < v109 );
        v786 = v6;
        v785 = (ULONGLONG)v5;
        v782 = (ULONGLONG)v30;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v107, 4uLL, &pullResult);
      v4 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_155;
      }
      if ( (unsigned __int64)(v110 + 2) <= ullAugend + v793[1] )
      {
        v111 = (_DWORD *)pullResult;
        *v110 = 4;
        *v111 = 4;
        ++v793[0];
        v106 = 0LL;
        goto LABEL_156;
      }
    }
    else
    {
      v101 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v787[0] = v90;
      if ( v89 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v101, puResult);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlULongLongAdd(v102, puResult[0], &dwBytes);
          v4 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          v101 = (UINT *)dwBytes;
          ++v787[0];
        }
        while ( v787[0] < v103 );
        v786 = v6;
        v785 = (ULONGLONG)v5;
        v782 = (ULONGLONG)v30;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v101, 4uLL, &pullResult);
      v4 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_142;
      }
      if ( (unsigned __int64)(v104 + 2) <= ullAugend + v793[1] )
      {
        v105 = (_DWORD *)pullResult;
        *v104 = 4;
        *v105 = v99;
        v100 = v793[0];
LABEL_133:
        v793[0] = ++v100;
        goto LABEL_143;
      }
    }
LABEL_73:
    v4 = -1073741789;
    goto LABEL_31;
  }
  v803 = 0LL;
  LODWORD(v3) = 0;
  v4 = -2147024882;
LABEL_865:
  v623 = uAddend[0];
LABEL_866:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v803);
  if ( v4 >= 0 )
  {
    if ( v623 == 4 )
    {
      v0 = *v820;
      goto LABEL_878;
    }
    goto LABEL_874;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v809 = -1073418201;
      goto LABEL_878;
    }
    if ( v4 == -805306306 )
    {
      v809 = -1073418200;
      goto LABEL_878;
    }
    v809 = v4;
    if ( v4 != -2147024774 )
    {
      goto LABEL_878;
    }
LABEL_874:
    v809 = -1073418210;
    goto LABEL_878;
  }
  v809 = -1073418222;
LABEL_878:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v820);
  if ( v809 >= (int)v3 && v0 )
  {
    return 1;
  }
  else
  {
    return (char)v3;
  }
}
