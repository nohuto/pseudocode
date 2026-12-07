/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     Shell_MergeMenus
 *     ShouldNavPaneExpandToCurrentFolder
 *     ShouldNavPaneShowAllFolders
 *     ShouldNavPaneShowLibraries
 *     ShouldNavPaneShowNetwork
 *     ShouldNavPaneShowThisPC
 *     StringCchLengthW
 */

__int64 __fastcall CNullSpaceContextMenu::QueryContextMenu(
        CNullSpaceContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  HMENU v5; // r12
  UINT v6; // r15d
  __int16 v7; // bx
  HMENU v8; // rdi
  BOOL v9; // eax
  BOOL v10; // eax
  int v11; // esi
  void *v12; // rbx
  signed int v13; // r14d
  void *v14; // r15
  void *v15; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v17; // rax
  HANDLE v18; // rax
  _QWORD *v19; // rax
  void *v20; // r10
  NTSTATUS v21; // eax
  void *v22; // r10
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  size_t v26; // rdx
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  UINT v30; // esi
  HANDLE v31; // rax
  void *v32; // rax
  void *v33; // rsi
  UINT v34; // r11d
  _DWORD *v35; // rax
  UINT v36; // r10d
  UINT v37; // r10d
  UINT *v38; // rax
  UINT v39; // edx
  UINT v40; // r9d
  UINT v41; // r10d
  unsigned int v42; // r11d
  NTSTATUS v43; // eax
  __int64 v44; // r11
  UINT v45; // r10d
  UINT *v46; // r11
  ULONGLONG v47; // r11
  UINT v48; // r10d
  unsigned int v49; // r9d
  unsigned int *v50; // r11
  NTSTATUS v51; // eax
  size_t v52; // rdx
  UINT v53; // r10d
  UINT *v54; // r9
  ULONGLONG v55; // r9
  UINT v56; // r10d
  _DWORD *v57; // r9
  _QWORD *v58; // rax
  ULONGLONG v59; // rcx
  UINT v60; // r10d
  __int64 v61; // r11
  NTSTATUS v62; // eax
  NTSTATUS v63; // eax
  UINT *v64; // r9
  ULONGLONG v65; // r9
  _DWORD *v66; // r9
  __int64 v67; // r11
  void *v68; // rcx
  NTSTATUS v69; // eax
  __int64 v70; // r11
  UINT v71; // r10d
  UINT *v72; // r9
  ULONGLONG v73; // r9
  UINT v74; // r10d
  _DWORD *v75; // r9
  _DWORD *v76; // rax
  UINT *v77; // r9
  ULONGLONG v78; // r9
  UINT v79; // r10d
  _DWORD *v80; // r9
  _DWORD *v81; // rax
  UINT v82; // ecx
  UINT v83; // r9d
  UINT v84; // r9d
  UINT v85; // r9d
  UINT v86; // r10d
  NTSTATUS v87; // r14d
  UINT v88; // eax
  UINT v89; // esi
  HANDLE v90; // rax
  SIZE_T v91; // r9
  void *v92; // r9
  ULONGLONG v93; // rcx
  char *v94; // r9
  void *v95; // r10
  HANDLE v96; // rax
  ULONGLONG v97; // r14
  void *v98; // rax
  UINT v99; // r10d
  ULONGLONG v100; // r8
  unsigned __int8 v101; // al
  unsigned __int64 v102; // rcx
  int v103; // r11d
  unsigned __int8 *v104; // r9
  int v105; // r8d
  UINT v106; // r11d
  char v107; // bl
  unsigned int v108; // eax
  UINT v109; // ecx
  _BYTE *v110; // rdx
  unsigned int v111; // r11d
  UINT v112; // ecx
  int v113; // r14d
  unsigned int v114; // edi
  char v115; // r9
  unsigned __int8 *v116; // r15
  UINT v117; // r14d
  _BYTE *v118; // r12
  int v119; // esi
  unsigned __int64 v120; // rdi
  UINT v121; // eax
  int v122; // r9d
  int v123; // r8d
  int v124; // ecx
  int v125; // r9d
  int v126; // r8d
  int v127; // r11d
  int v128; // r10d
  int v129; // edx
  int v130; // r10d
  int v131; // r11d
  int v132; // r10d
  int v133; // r11d
  unsigned int v134; // r10d
  int v135; // r11d
  int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  unsigned int v141; // r11d
  unsigned int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  unsigned int v151; // r11d
  int v152; // r10d
  unsigned int v153; // ecx
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  HANDLE v162; // rax
  _DWORD *v163; // rax
  int v164; // r14d
  HANDLE v165; // rax
  LPVOID v166; // rdx
  size_t v167; // rax
  ULONGLONG v168; // rax
  void *v169; // rcx
  ULONGLONG v170; // r14
  HANDLE v171; // rax
  LPVOID v172; // rax
  _OWORD *v173; // rcx
  HANDLE v174; // rax
  LPVOID v175; // rax
  ULONGLONG v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  void *v181; // rdx
  HANDLE v182; // rax
  _QWORD *v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  _DWORD *v188; // r10
  void *v189; // r9
  UINT v190; // eax
  UINT v191; // edx
  NTSTATUS v192; // r14d
  __int64 v193; // r10
  __int64 v194; // r10
  UINT v195; // esi
  HANDLE v196; // rax
  _DWORD *v197; // rax
  HANDLE v198; // rax
  _QWORD *v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  _QWORD *v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  NTSTATUS v212; // eax
  const void **v213; // r9
  __int64 v214; // rcx
  _DWORD *v215; // r9
  ULONGLONG v216; // rcx
  __int64 v217; // r9
  __int64 v218; // r10
  ULONGLONG v219; // r11
  _DWORD *v220; // r9
  ULONGLONG v221; // rcx
  __int64 v222; // r9
  __int64 v223; // r10
  ULONGLONG v224; // r11
  UINT v225; // eax
  HANDLE v226; // rax
  NTSTATUS v227; // eax
  UINT v228; // ecx
  void *v229; // r10
  void *v230; // r11
  UINT v231; // eax
  void *v232; // r10
  void *v233; // r11
  _DWORD *v234; // rcx
  _DWORD *v235; // rcx
  void *v236; // r10
  void *v237; // r11
  UINT v238; // r14d
  HANDLE v239; // rax
  void *v240; // rax
  void *v241; // rcx
  void *v242; // rax
  signed int v243; // eax
  UINT v244; // edx
  void *v245; // r11
  FARPROC v246; // rax
  int v247; // eax
  void *v248; // r11
  void *v249; // r8
  void *v250; // rcx
  ULONGLONG v251; // rax
  LPVOID v252; // r10
  SIZE_T v253; // r14
  void *v254; // r10
  size_t v255; // r8
  UINT v256; // eax
  UINT v257; // r8d
  UINT v258; // r8d
  void *v259; // rax
  HANDLE v260; // rax
  _DWORD *v261; // r8
  int v262; // r14d
  HANDLE v263; // rax
  void *v264; // rcx
  void *v265; // r9
  HANDLE v266; // rax
  void *v267; // rcx
  void *v268; // rdx
  void *v269; // rcx
  void *v270; // rax
  size_t v271; // rax
  unsigned int v272; // r14d
  HANDLE v273; // rax
  void *v274; // rcx
  _QWORD *v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  HANDLE v279; // rax
  unsigned int *v280; // r10
  _QWORD *v281; // rsi
  void *v282; // r14
  HANDLE v283; // rax
  void *v284; // r14
  HANDLE v285; // rax
  void *v286; // r14
  HANDLE v287; // rax
  HANDLE v288; // rax
  char v289; // r14
  SIZE_T v290; // rcx
  ULONGLONG v291; // r8
  unsigned __int8 v292; // al
  unsigned __int8 *v293; // rdi
  UINT v294; // eax
  UINT v295; // ecx
  unsigned int v296; // r14d
  UINT v297; // ecx
  _BYTE *v298; // r8
  unsigned int v299; // ebx
  unsigned int v300; // edx
  int v301; // r9d
  void *v302; // r11
  char v303; // r10
  UINT v304; // r10d
  UINT v305; // r11d
  int v306; // r13d
  _BYTE *v307; // r12
  UINT v308; // ebx
  unsigned __int8 *v309; // r15
  ULONGLONG v310; // rax
  unsigned int v311; // esi
  int v312; // r9d
  int v313; // r8d
  int v314; // ecx
  int v315; // r9d
  int v316; // r14d
  int v317; // r8d
  unsigned int v318; // r10d
  UINT v319; // r14d
  unsigned int v320; // r10d
  UINT v321; // r14d
  int v322; // r10d
  unsigned int v323; // r14d
  UINT v324; // r10d
  UINT v325; // r14d
  int v326; // r10d
  UINT v327; // r14d
  int v328; // r10d
  UINT v329; // r14d
  unsigned int v330; // r10d
  UINT v331; // r14d
  int v332; // r10d
  UINT v333; // r14d
  int v334; // r10d
  int v335; // r14d
  UINT v336; // r10d
  UINT v337; // r14d
  int v338; // r10d
  UINT v339; // r14d
  UINT v340; // r10d
  int v341; // edx
  UINT v342; // ecx
  int v343; // r10d
  UINT v344; // edx
  int v345; // r14d
  int v346; // r14d
  int v347; // r10d
  int v348; // r14d
  int v349; // r10d
  int v350; // r14d
  int v351; // r10d
  ULONGLONG j; // rcx
  NTSTATUS v353; // r14d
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
  void *v364; // rax
  ULONGLONG v365; // r10
  UINT *v366; // r10
  ULONGLONG v367; // r10
  void *v368; // r11
  ULONGLONG v369; // rdx
  ULONGLONG v370; // r8
  UINT v371; // edx
  HANDLE v372; // rax
  void *v373; // rcx
  int v374; // r9d
  signed int *v375; // rax
  void *v376; // rcx
  unsigned int v377; // r10d
  int v378; // r9d
  int v379; // r9d
  size_t *v380; // rax
  void *v381; // rcx
  unsigned int v382; // r10d
  int v383; // r9d
  int v384; // r9d
  UINT *v385; // rax
  void *v386; // rcx
  unsigned int v387; // r10d
  int v388; // r9d
  int v389; // r9d
  void *v390; // rax
  void *v391; // rcx
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  UINT *v395; // rax
  _DWORD *v396; // rcx
  int v397; // r11d
  NTSTATUS v398; // eax
  int v399; // r11d
  UINT *v400; // rax
  void *v401; // rsi
  HANDLE v402; // rax
  void *v403; // rsi
  HANDLE v404; // rax
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // r15
  void *v408; // r12
  HANDLE v409; // rax
  _OWORD *v410; // rax
  HANDLE v411; // rax
  _QWORD *v412; // rax
  NTSTATUS v413; // eax
  void *v414; // r9
  NTSTATUS v415; // eax
  int v416; // r11d
  NTSTATUS v417; // eax
  int v418; // r11d
  NTSTATUS v419; // eax
  int v420; // r11d
  UINT v421; // esi
  HANDLE v422; // rax
  void *v423; // rax
  __int64 v424; // r10
  UINT v425; // r11d
  _DWORD *v426; // rax
  UINT v427; // eax
  __int64 v428; // r10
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
  UINT v450; // eax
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
  LPVOID v462; // rax
  UINT v463; // r10d
  ULONGLONG v464; // r9
  unsigned __int8 v465; // al
  unsigned __int64 v466; // rcx
  ULONGLONG v467; // rcx
  int v468; // r11d
  unsigned __int8 *v469; // r8
  UINT v470; // edx
  UINT v471; // ecx
  UINT v472; // r11d
  char v473; // di
  int v474; // r9d
  unsigned int v475; // r11d
  _BYTE *v476; // rsi
  int v477; // ebx
  UINT v478; // ecx
  unsigned int v479; // r9d
  char v480; // r8
  SIZE_T v481; // rsi
  _BYTE *v482; // r12
  int v483; // r14d
  unsigned __int8 *v484; // r15
  ULONGLONG v485; // rdi
  UINT v486; // esi
  UINT v487; // r13d
  int v488; // r9d
  int v489; // r8d
  int v490; // ecx
  int v491; // r9d
  int v492; // r8d
  int v493; // r11d
  int v494; // edx
  int v495; // r11d
  int v496; // r10d
  int v497; // r11d
  unsigned int v498; // r10d
  int v499; // r11d
  int v500; // r10d
  int v501; // r11d
  int v502; // r10d
  int v503; // r11d
  int v504; // r10d
  unsigned int v505; // r11d
  unsigned int v506; // r10d
  int v507; // r11d
  int v508; // r10d
  int v509; // r11d
  UINT v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  int v514; // r10d
  unsigned int v515; // r11d
  int v516; // r10d
  unsigned int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  void *v527; // rbx
  HANDLE v528; // rax
  _QWORD *v529; // rsi
  int v530; // esi
  void *v531; // rax
  HANDLE v532; // rax
  ULONGLONG v533; // rax
  HANDLE v534; // rax
  HANDLE v535; // rax
  HANDLE v536; // rax
  HANDLE v537; // rax
  _DWORD *v538; // r9
  HANDLE v539; // rax
  void *v540; // rax
  HANDLE v541; // rax
  _OWORD *v542; // rax
  HANDLE v543; // rax
  LPVOID v544; // rax
  _QWORD *v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  void *v550; // rdx
  UINT v551; // edx
  NTSTATUS v552; // esi
  __int64 v553; // r9
  __int64 v554; // r9
  UINT v555; // ebx
  HANDLE v556; // rax
  _DWORD *v557; // rax
  NTSTATUS v558; // eax
  const void **v559; // r9
  ULONGLONG v560; // rcx
  _DWORD *v561; // r9
  ULONGLONG v562; // rcx
  NTSTATUS v563; // eax
  __int64 v564; // r9
  ULONGLONG v565; // r10
  _DWORD *v566; // r9
  ULONGLONG v567; // rcx
  NTSTATUS v568; // eax
  __int64 v569; // r9
  ULONGLONG v570; // r10
  HANDLE v571; // rax
  NTSTATUS v572; // eax
  UINT v573; // ecx
  void *v574; // r9
  void *v575; // r11
  UINT v576; // eax
  void *v577; // r9
  void *v578; // r11
  _DWORD *v579; // rcx
  int v580; // r11d
  _DWORD *v581; // rcx
  int v582; // r11d
  UINT v583; // r11d
  void *v584; // r9
  void *v585; // r10
  UINT v586; // esi
  HANDLE v587; // rax
  void *v588; // rax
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
  void *v613; // rcx
  int *v614; // rax
  unsigned int v615; // r9d
  int v616; // r11d
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  HANDLE v620; // rax
  HANDLE v621; // rax
  int v622; // ebx
  void *v623; // r11
  void *v624; // rax
  signed int LastError; // eax
  UINT v626; // edx
  void *v627; // r9
  void *v628; // r10
  FARPROC ProcAddress; // rax
  int v630; // eax
  void *v631; // r9
  void *v632; // rcx
  void *v633; // rax
  ULONGLONG v634; // r8
  void *v635; // r10
  ULONGLONG v636; // rsi
  SIZE_T v637; // rcx
  ULONGLONG v638; // r8
  unsigned int v639; // edi
  unsigned int v640; // ecx
  unsigned __int64 v641; // rax
  UINT v642; // r8d
  HANDLE v643; // rax
  _QWORD *v644; // r8
  int v645; // esi
  HANDLE v646; // rax
  void *v647; // rcx
  void *v648; // r9
  HANDLE v649; // rax
  void *v650; // rcx
  void *v651; // rdx
  void *v652; // rax
  void *v653; // rcx
  ULONGLONG v654; // rax
  unsigned int v655; // esi
  HANDLE v656; // rax
  void *v657; // rcx
  ULONGLONG v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  unsigned int *v663; // r9
  _QWORD *v664; // rbx
  void *v665; // rsi
  HANDLE v666; // rax
  void *v667; // rsi
  HANDLE v668; // rax
  void *v669; // rsi
  HANDLE v670; // rax
  HANDLE v671; // rax
  char v672; // si
  DirectUI *v673; // r10
  void *v674; // r11
  unsigned __int8 v675; // al
  SIZE_T v676; // r9
  UINT v677; // eax
  int v678; // r14d
  unsigned __int8 *v679; // rdi
  UINT v680; // ecx
  UINT v681; // ecx
  unsigned int v682; // esi
  int v683; // ecx
  int v684; // r9d
  _BYTE *v685; // rdx
  unsigned int v686; // r10d
  unsigned int v687; // r8d
  char v688; // r11
  ULONGLONG v689; // rcx
  UINT v690; // edx
  _BYTE *v691; // rbx
  int v692; // r13d
  unsigned __int8 *v693; // r12
  __int64 v694; // r11
  unsigned int v695; // r14d
  int v696; // r15d
  UINT v697; // eax
  int v698; // r10d
  int v699; // r9d
  int v700; // ecx
  int v701; // r10d
  int v702; // esi
  UINT v703; // r9d
  int v704; // r8d
  int v705; // esi
  unsigned int v706; // r8d
  UINT v707; // esi
  int v708; // r8d
  unsigned int v709; // esi
  UINT v710; // r8d
  UINT v711; // esi
  int v712; // r8d
  unsigned int v713; // esi
  int v714; // r8d
  UINT v715; // esi
  unsigned int v716; // r8d
  int v717; // esi
  int v718; // r8d
  UINT v719; // esi
  unsigned int v720; // r8d
  int v721; // esi
  UINT v722; // r8d
  int v723; // esi
  unsigned int v724; // r8d
  UINT v725; // edx
  UINT v726; // esi
  int v727; // esi
  int v728; // edx
  int v729; // esi
  int v730; // edx
  int v731; // esi
  int v732; // edx
  unsigned __int64 i; // rcx
  void *v734; // rdi
  NTSTATUS v735; // esi
  void *v736; // r10
  void *v737; // r9
  void *v738; // r9
  void *v739; // r10
  void *v740; // r11
  void *v741; // r10
  void *v742; // r9
  void *v743; // r11
  NTSTATUS v744; // eax
  void *v745; // r11
  void *v746; // r9
  void *v747; // r10
  SIZE_T v748; // r11
  void *v749; // rdi
  void *v750; // r9
  ULONGLONG v751; // rcx
  UINT *v752; // rcx
  void *v753; // r10
  void *v754; // r11
  LPVOID v755; // rax
  HANDLE v756; // rax
  size_t v757; // rdi
  DirectUI *v758; // rcx
  int v759; // eax
  int v760; // eax
  int v761; // eax
  UINT v763[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *Src; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v765; // [rsp+40h] [rbp-C0h]
  ULONGLONG v766; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v767; // [rsp+50h] [rbp-B0h]
  LPVOID v768; // [rsp+58h] [rbp-A8h]
  UINT uAugend[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG v770; // [rsp+68h] [rbp-98h] BYREF
  UINT puResult; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v772; // [rsp+78h] [rbp-88h]
  ULONGLONG v773; // [rsp+80h] [rbp-80h]
  ULONGLONG ullAddend; // [rsp+88h] [rbp-78h] BYREF
  UINT v775; // [rsp+90h] [rbp-70h]
  ULONGLONG v776; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v777; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+A8h] [rbp-58h] BYREF
  UINT uAddend[2]; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG dwBytes; // [rsp+B8h] [rbp-48h] BYREF
  UINT v781[2]; // [rsp+C0h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-38h] BYREF
  ULONGLONG pullResult; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v784; // [rsp+D8h] [rbp-28h]
  SIZE_T Size; // [rsp+E0h] [rbp-20h]
  SIZE_T v786; // [rsp+E8h] [rbp-18h]
  UINT v787[2]; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG ullAugend; // [rsp+F8h] [rbp-8h]
  UINT v789[2]; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v790; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG v791; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v792; // [rsp+118h] [rbp+18h] BYREF
  UINT v793[2]; // [rsp+120h] [rbp+20h]
  UINT v794; // [rsp+128h] [rbp+28h]
  UINT v795; // [rsp+12Ch] [rbp+2Ch] BYREF
  UINT v796[2]; // [rsp+130h] [rbp+30h] BYREF
  ULONGLONG v797; // [rsp+138h] [rbp+38h]
  ULONGLONG v798; // [rsp+140h] [rbp+40h] BYREF
  int v799; // [rsp+148h] [rbp+48h]
  ULONGLONG v800; // [rsp+150h] [rbp+50h] BYREF
  UINT v801; // [rsp+158h] [rbp+58h] BYREF
  UINT v802; // [rsp+15Ch] [rbp+5Ch] BYREF
  ULONGLONG v803[2]; // [rsp+160h] [rbp+60h]
  UINT v804; // [rsp+170h] [rbp+70h] BYREF
  UINT v805; // [rsp+174h] [rbp+74h] BYREF
  ULONGLONG v806[2]; // [rsp+178h] [rbp+78h]
  int v807; // [rsp+188h] [rbp+88h]
  UINT v808; // [rsp+18Ch] [rbp+8Ch]
  UINT v809; // [rsp+190h] [rbp+90h] BYREF
  UINT v810; // [rsp+194h] [rbp+94h] BYREF
  UINT uIDAdjust; // [rsp+198h] [rbp+98h]
  UINT uInsert; // [rsp+19Ch] [rbp+9Ch]
  int *v813; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v814; // [rsp+1A8h] [rbp+A8h]
  HMENU hMenu; // [rsp+1B0h] [rbp+B0h]
  HMENU hmDst; // [rsp+1B8h] [rbp+B8h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C8h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v819[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v820; // [rsp+1F8h] [rbp+F8h]
  UINT v821; // [rsp+1FCh] [rbp+FCh]
  int v822; // [rsp+200h] [rbp+100h]
  _QWORD v823[2]; // [rsp+208h] [rbp+108h] BYREF
  UINT v824; // [rsp+218h] [rbp+118h]
  UINT v825; // [rsp+21Ch] [rbp+11Ch]
  int v826; // [rsp+220h] [rbp+120h]
  __int64 v827; // [rsp+238h] [rbp+138h]
  __int64 v828; // [rsp+240h] [rbp+140h]
  __int64 v829; // [rsp+258h] [rbp+158h]
  ULONGLONG v830; // [rsp+268h] [rbp+168h] BYREF
  LPVOID v831; // [rsp+270h] [rbp+170h]
  LPVOID v832; // [rsp+278h] [rbp+178h]

  v5 = a2;
  hmDst = a2;
  v6 = a4;
  uIDAdjust = a4;
  uInsert = a3;
  v7 = a4;
  hMenu = SHLoadPopupMenu(g_hinst, 0x113u);
  v8 = hMenu;
  if ( !hMenu )
  {
    return (unsigned __int16)(v7 - v6);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    v9 = ShouldNavPaneShowThisPC();
    CheckMenuItem(hMenu, 4u, v9 ? 8 : 0);
  }
  else
  {
    DeleteMenu(hMenu, 4u, 0);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork") )
  {
    v10 = ShouldNavPaneShowNetwork();
    CheckMenuItem(hMenu, 5u, v10 ? 8 : 0);
  }
  else
  {
    DeleteMenu(hMenu, 5u, 0);
  }
  v11 = 0;
  v807 = 0;
  v813 = 0LL;
  v799 = 0;
  v808 = 0;
  v800 = 0LL;
  v789[0] = 0;
  v814 = LocalAlloc(0x40u, 4uLL);
  v12 = v814;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v800);
  if ( v12 )
  {
    v800 = (ULONGLONG)v12;
    *(_OWORD *)v803 = 0LL;
    v14 = 0LL;
    ullAugend = 0LL;
    v15 = 0LL;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v795 = -1;
    v794 = 56;
    if ( !v17 )
    {
      goto LABEL_12;
    }
    v14 = v17;
    *v17 = xmmword_180824B30[0];
    v17[1] = *((_OWORD *)&_ImageBase + 533684);
    v17[2] = *((_OWORD *)&_ImageBase + 533685);
    v17[3] = *((_OWORD *)&_ImageBase + 533686);
    v17[4] = *((_OWORD *)&_ImageBase + 533687);
    v17[5] = *((_OWORD *)&_ImageBase + 533688);
    v17[6] = *((_OWORD *)&_ImageBase + 533689);
    v17[7] = *((_OWORD *)&_ImageBase + 533690);
    v17[8] = xmmword_180824B30[8];
    v17[9] = xmmword_180824B30[9];
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    if ( !v19 )
    {
LABEL_12:
      v13 = -1073741801;
      goto LABEL_239;
    }
    *v19 = qword_180824B20;
    Src = v14;
    v790 = __rdtsc();
    uAugend[0] = 0;
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      v15 = v20;
      goto LABEL_500;
    }
    v21 = RtlUIntAdd(0, puResult, uAugend);
    v15 = v22;
    v13 = v21 | 0x10000000;
    v763[0] = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(4u, 0xA0u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v23 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v23 | 0x10000000;
    v763[0] = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(4u, 8u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v24 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v24 | 0x10000000;
    v763[0] = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(4u, 8u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v25 | 0x10000000;
    v763[0] = v25 | 0x10000000;
    if ( v25 < 0 )
    {
      goto LABEL_500;
    }
    if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v26, &pcchLength) < 0 )
    {
LABEL_82:
      v13 = -1073741762;
      goto LABEL_239;
    }
    v763[0] = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v27 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v27 | 0x10000000;
    v763[0] = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v28 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v28 | 0x10000000;
    v763[0] = v28 | 0x10000000;
    if ( v28 < 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v29 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v29 | 0x10000000;
    v763[0] = v29 | 0x10000000;
    if ( v29 < 0 )
    {
      goto LABEL_500;
    }
    v787[1] = uAugend[0];
    v30 = uAugend[0];
    v31 = GetProcessHeap();
    v32 = HeapAlloc(v31, 8u, v30);
    if ( !v32 )
    {
      v13 = -1073741801;
      v763[0] = -1073741801;
      v14 = Src;
      goto LABEL_500;
    }
    ullAugend = (ULONGLONG)v32;
    v787[0] = 0;
    v14 = Src;
    v832 = v32;
    v33 = v814;
    v766 = (ULONGLONG)v32;
    v830 = (ULONGLONG)v15;
    uAddend[0] = 8;
    v773 = (ULONGLONG)Src;
    v777 = v814;
    v763[0] = RtlULongLongAdd((ULONGLONG)v32, 4uLL, &pullResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    if ( (unsigned __int64)v832 + 8 > ullAugend + v787[1] )
    {
      goto LABEL_491;
    }
    v35 = (_DWORD *)pullResult;
    *(_DWORD *)v832 = 4;
    *v35 = 0;
    v36 = ++v787[0];
    if ( !v34 )
    {
      goto LABEL_465;
    }
    if ( !ullAugend )
    {
      v763[0] = RtlUIntAdd(4u, v34, &puResult);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) == 0 )
      {
        v13 = RtlUIntAdd(v787[1], puResult, &v787[1]);
        v763[0] = v13;
        if ( v13 >= 0 )
        {
          v37 = ++v787[0];
          goto LABEL_48;
        }
      }
      goto LABEL_500;
    }
    v38 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v766 = ullAugend;
    puResult = 0;
    if ( !v36 )
    {
      goto LABEL_43;
    }
    while ( 1 )
    {
      v39 = *v38;
      v786 = (SIZE_T)v14;
      v763[0] = RtlUIntAdd(4u, v39, v781);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_500;
      }
      v763[0] = RtlULongLongAdd(dwBytes, v781[0], &v766);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        v14 = (void *)v786;
        goto LABEL_500;
      }
      if ( ++puResult >= v41 )
      {
        break;
      }
      v38 = (UINT *)v766;
      dwBytes = v766;
    }
    v773 = (ULONGLONG)v14;
    v38 = (UINT *)v766;
    dwBytes = v766;
    v830 = (ULONGLONG)v15;
    uAddend[0] = v40;
    v777 = v33;
LABEL_43:
    v763[0] = RtlULongLongAdd((ULONGLONG)v38, 4uLL, &pullResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    if ( v42 + dwBytes + 4 > ullAugend + v787[1] )
    {
      goto LABEL_491;
    }
    *(_DWORD *)dwBytes = v42;
    memcpy_0((void *)pullResult, v14, v42);
    v37 = ++v787[0];
LABEL_48:
    if ( v15 )
    {
      if ( !uAddend[0] )
      {
        goto LABEL_465;
      }
    }
    else if ( uAddend[0] )
    {
LABEL_465:
      v13 = -1073741811;
      goto LABEL_239;
    }
    if ( ullAugend )
    {
      v46 = (UINT *)ullAugend;
      v766 = ullAugend;
      puResult = 0;
      if ( v37 )
      {
        do
        {
          v763[0] = RtlUIntAdd(4u, *v46, v781);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v763[0] = RtlULongLongAdd(v47, v781[0], &v766);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v46 = (UINT *)v766;
          ++puResult;
        }
        while ( puResult < v48 );
        v830 = (ULONGLONG)v15;
        v773 = (ULONGLONG)v14;
        v777 = v33;
      }
      v763[0] = RtlULongLongAdd((ULONGLONG)v46, 4uLL, &pullResult);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        v44 = 0LL;
        goto LABEL_67;
      }
      if ( (unsigned __int64)v50 + v49 + 4 <= ullAugend + v787[1] )
      {
        *v50 = v49;
        v44 = 0LL;
        if ( v15 )
        {
          memcpy_0((void *)pullResult, v15, v49);
          v44 = 0LL;
        }
        v45 = v787[0];
LABEL_55:
        v787[0] = ++v45;
        goto LABEL_68;
      }
      goto LABEL_491;
    }
    v763[0] = RtlUIntAdd(4u, uAddend[0], &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v43 = RtlUIntAdd(v787[1], puResult, &v787[1]);
    v45 = v787[0];
    v13 = v43;
    v763[0] = v43;
    if ( v43 >= 0 )
    {
      goto LABEL_55;
    }
LABEL_67:
    if ( v13 < 0 )
    {
      goto LABEL_500;
    }
LABEL_68:
    if ( ullAugend != v44 )
    {
      v54 = (UINT *)ullAugend;
      v766 = ullAugend;
      puResult = v44;
      if ( v45 )
      {
        do
        {
          v763[0] = RtlUIntAdd(4u, *v54, v781);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v763[0] = RtlULongLongAdd(v55, v781[0], &v766);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v54 = (UINT *)v766;
          ++puResult;
        }
        while ( puResult < v56 );
        v830 = (ULONGLONG)v15;
        v773 = (ULONGLONG)v14;
        v777 = v33;
      }
      v763[0] = RtlULongLongAdd((ULONGLONG)v54, 4uLL, &pullResult);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_80;
      }
      if ( (unsigned __int64)(v57 + 3) <= ullAugend + v787[1] )
      {
        v58 = (_QWORD *)pullResult;
        v59 = v790;
        *v57 = 8;
        *v58 = v59;
        v53 = v787[0];
LABEL_71:
        v787[0] = v53 + 1;
        goto LABEL_81;
      }
      goto LABEL_491;
    }
    v763[0] = RtlUIntAdd(4u, 8u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v51 = RtlUIntAdd(v787[1], puResult, &v787[1]);
    v53 = v787[0];
    v13 = v51;
    v763[0] = v51;
    if ( v51 >= 0 )
    {
      goto LABEL_71;
    }
LABEL_80:
    if ( v13 < 0 )
    {
      goto LABEL_500;
    }
LABEL_81:
    if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v52, &v766) < 0 )
    {
      goto LABEL_82;
    }
    v763[0] = RtlULongLongAdd(v766, 1uLL, &v766);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) == 0 )
    {
      if ( 2 * (_DWORD)v766 )
      {
        if ( !ullAugend )
        {
          v62 = RtlUIntAdd(4u, 2 * v766, &puResult);
          v61 = 0LL;
          v763[0] = v62;
          v13 = v62;
          if ( v62 >= 0 )
          {
            v63 = RtlUIntAdd(v787[1], puResult, &v787[1]);
            v60 = v787[0];
            v13 = v63;
            v763[0] = v63;
            if ( v63 >= 0 )
            {
              v60 = v787[0] + 1;
              v763[0] = v61;
              ++v787[0];
              v13 = v61;
            }
          }
          goto LABEL_100;
        }
        v64 = (UINT *)ullAugend;
        v766 = ullAugend;
        puResult = 0;
        if ( v60 )
        {
          do
          {
            v763[0] = RtlUIntAdd(4u, *v64, v781);
            v13 = v763[0];
            if ( (v763[0] & 0x80000000) != 0 )
            {
              goto LABEL_99;
            }
            v763[0] = RtlULongLongAdd(v65, v781[0], &v766);
            v13 = v763[0];
            if ( (v763[0] & 0x80000000) != 0 )
            {
              goto LABEL_99;
            }
            v64 = (UINT *)v766;
          }
          while ( ++puResult < v60 );
        }
        v763[0] = RtlULongLongAdd((ULONGLONG)v64, 4uLL, &pullResult);
        v13 = v763[0];
        if ( (v763[0] & 0x80000000) == 0 )
        {
          if ( (unsigned __int64)v66 + v67 + 4 > ullAugend + v787[1] )
          {
            v13 = -1073741789;
            goto LABEL_98;
          }
          v68 = (void *)pullResult;
          *v66 = v67;
          memcpy_0(v68, L"FileExplorer-DisableLibraries", (unsigned int)v67);
          v60 = ++v787[0];
        }
      }
      else
      {
        v13 = -1073741811;
LABEL_98:
        v763[0] = v13;
      }
LABEL_99:
      v61 = 0LL;
    }
LABEL_100:
    if ( v13 < 0 )
    {
      goto LABEL_500;
    }
    if ( ullAugend != v61 )
    {
      v72 = (UINT *)ullAugend;
      v766 = ullAugend;
      puResult = v61;
      if ( v60 )
      {
        do
        {
          v763[0] = RtlUIntAdd(4u, *v72, v781);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v763[0] = RtlULongLongAdd(v73, v781[0], &v766);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v72 = (UINT *)v766;
          ++puResult;
        }
        while ( puResult < v74 );
        v830 = (ULONGLONG)v15;
        v773 = (ULONGLONG)v14;
        v777 = v33;
      }
      v763[0] = RtlULongLongAdd((ULONGLONG)v72, 4uLL, &pullResult);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_113;
      }
      if ( (unsigned __int64)(v75 + 2) <= ullAugend + v787[1] )
      {
        v76 = (_DWORD *)pullResult;
        *v75 = 4;
        *v76 = v70;
        v71 = v787[0];
LABEL_104:
        v787[0] = ++v71;
        goto LABEL_114;
      }
      goto LABEL_491;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v69 = RtlUIntAdd(v787[1], puResult, &v787[1]);
    v71 = v787[0];
    v13 = v69;
    v763[0] = v69;
    if ( v69 >= 0 )
    {
      goto LABEL_104;
    }
LABEL_113:
    if ( v13 < 0 )
    {
      goto LABEL_500;
    }
LABEL_114:
    if ( ullAugend != v70 )
    {
      v77 = (UINT *)ullAugend;
      v766 = ullAugend;
      puResult = v70;
      if ( v71 )
      {
        do
        {
          v763[0] = RtlUIntAdd(4u, *v77, v781);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v763[0] = RtlULongLongAdd(v78, v781[0], &v766);
          v13 = v763[0];
          if ( (v763[0] & 0x80000000) != 0 )
          {
            goto LABEL_500;
          }
          v77 = (UINT *)v766;
          ++puResult;
        }
        while ( puResult < v79 );
        v830 = (ULONGLONG)v15;
        v773 = (ULONGLONG)v14;
        v777 = v33;
      }
      v763[0] = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &pullResult);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_126;
      }
      if ( (unsigned __int64)(v80 + 2) <= ullAugend + v787[1] )
      {
        v81 = (_DWORD *)pullResult;
        *v80 = 4;
        *v81 = 4;
LABEL_117:
        ++v787[0];
        goto LABEL_127;
      }
      goto LABEL_491;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(v787[1], puResult, &v787[1]);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) == 0 )
    {
      goto LABEL_117;
    }
LABEL_126:
    if ( v13 < 0 )
    {
      goto LABEL_500;
    }
LABEL_127:
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    uAugend[0] = puResult;
    v763[0] = RtlUIntAdd(v82, 8u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(v83, puResult, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_139;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_139;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_139;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_139;
    }
    v763[0] = RtlUIntAdd(4u, 4u, &puResult);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_500;
    }
    v763[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) == 0 )
    {
      v84 = uAugend[0];
      goto LABEL_141;
    }
LABEL_139:
    if ( v13 < 0 )
    {
LABEL_500:
      *(_QWORD *)v787 = 0LL;
      v401 = (void *)ullAugend;
      if ( ullAugend )
      {
        v402 = GetProcessHeap();
        HeapFree(v402, 0, v401);
        ullAugend = 0LL;
      }
      v803[0] = 0LL;
      v403 = (void *)v803[1];
      if ( v803[1] )
      {
        v404 = GetProcessHeap();
        HeapFree(v404, 0, v403);
        v403 = 0LL;
        v803[1] = 0LL;
      }
      if ( v14 )
      {
        v405 = GetProcessHeap();
        HeapFree(v405, 0, v14);
      }
      if ( v15 )
      {
        v406 = GetProcessHeap();
        HeapFree(v406, 0, v15);
      }
      if ( v13 < 0 )
      {
        v8 = hMenu;
        v11 = v807;
        v6 = uIDAdjust;
        v5 = hmDst;
        goto LABEL_864;
      }
      if ( v789[0] == (_DWORD)v403 )
      {
LABEL_711:
        v8 = hMenu;
        v622 = v808;
        v6 = uIDAdjust;
        v5 = hmDst;
        v800 = (ULONGLONG)v403;
        v11 = v807;
        v813 = (int *)v814;
        goto LABEL_865;
      }
      v797 = (ULONGLONG)v403;
      *(_OWORD *)v806 = 0LL;
      v407 = v403;
      v408 = v403;
      v409 = GetProcessHeap();
      v410 = HeapAlloc(v409, 8u, 0xA0uLL);
      if ( !v410 )
      {
        goto LABEL_703;
      }
      v407 = v410;
      *v410 = xmmword_180824B30[0];
      v410[1] = xmmword_180824B30[1];
      v410[2] = xmmword_180824B30[2];
      v410[3] = xmmword_180824B30[3];
      v410[4] = xmmword_180824B30[4];
      v410[5] = xmmword_180824B30[5];
      v410[6] = xmmword_180824B30[6];
      v410[7] = xmmword_180824B30[7];
      v410[8] = xmmword_180824B30[8];
      v410[9] = xmmword_180824B30[9];
      v411 = GetProcessHeap();
      v412 = HeapAlloc(v411, 8u, 8uLL);
      if ( !v412 )
      {
        goto LABEL_703;
      }
      *v412 = qword_180824B20;
      Size = __rdtsc();
      uAugend[0] = (unsigned int)v403;
      v413 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
      v408 = v414;
      if ( v413 < 0 )
      {
        goto LABEL_703;
      }
      if ( RtlUIntAdd(0, ullAddend, uAugend) < 0 )
      {
        goto LABEL_703;
      }
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_703;
      }
      v415 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v416 | v415) < 0 )
      {
        goto LABEL_703;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_703;
      }
      v417 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v418 | v417) < 0 )
      {
        goto LABEL_703;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_703;
      }
      v419 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
      if ( (v420 | v419) < 0 )
      {
        goto LABEL_703;
      }
      v796[1] = uAugend[0];
      v421 = uAugend[0];
      v422 = GetProcessHeap();
      v423 = HeapAlloc(v422, 8u, v421);
      if ( !v423 )
      {
        goto LABEL_703;
      }
      v797 = (ULONGLONG)v423;
      v796[0] = 0;
      v766 = (ULONGLONG)v423;
      lpMem = v423;
      v831 = v408;
      v773 = (ULONGLONG)v407;
      if ( RtlULongLongAdd((ULONGLONG)v423, 4uLL, &v791) < 0 || v766 + 8 > v797 + v796[1] )
      {
        goto LABEL_703;
      }
      v426 = (_DWORD *)v791;
      *(_DWORD *)v766 = 4;
      *v426 = 4;
      v427 = ++v796[0];
      if ( v797 == v424 )
      {
        if ( RtlUIntAdd(4u, v425, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v796[1], ullAddend, &v796[1]) < 0 )
        {
          goto LABEL_703;
        }
      }
      else
      {
        v429 = (UINT *)v797;
        v776 = v797;
        v789[0] = 0;
        if ( v427 )
        {
          while ( RtlUIntAdd(4u, *v429, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v430, (unsigned int)ullAddend, &v776) >= 0 )
          {
            v429 = (UINT *)v776;
            ++v789[0];
            v831 = v408;
            v773 = (ULONGLONG)v407;
            if ( v789[0] >= v431 )
            {
              goto LABEL_531;
            }
          }
          goto LABEL_703;
        }
LABEL_531:
        if ( RtlULongLongAdd((ULONGLONG)v429, 4uLL, &v791) < 0 || (unsigned __int64)v432 + v433 + 4 > v797 + v796[1] )
        {
          goto LABEL_703;
        }
        *v432 = v433;
        memcpy_0((void *)v791, v407, v433);
        v428 = 0LL;
      }
      v434 = ++v796[0];
      if ( !v408 )
      {
        goto LABEL_703;
      }
      if ( v797 == v428 )
      {
        if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v796[1], ullAddend, &v796[1]) < 0 )
        {
          goto LABEL_703;
        }
      }
      else
      {
        v435 = (UINT *)v797;
        v776 = v797;
        v789[0] = 0;
        if ( v434 )
        {
          while ( RtlUIntAdd(4u, *v435, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v436, (unsigned int)ullAddend, &v776) >= 0 )
          {
            v435 = (UINT *)v776;
            ++v789[0];
            v831 = v408;
            v773 = (ULONGLONG)v407;
            if ( v789[0] >= v437 )
            {
              goto LABEL_543;
            }
          }
          goto LABEL_703;
        }
LABEL_543:
        if ( RtlULongLongAdd((ULONGLONG)v435, 4uLL, &v791) < 0 || (unsigned __int64)(v438 + 3) > v797 + v796[1] )
        {
          goto LABEL_703;
        }
        *v438 = 8;
        memcpy_0((void *)v791, v408, 8uLL);
      }
      v439 = ++v796[0];
      if ( v797 )
      {
        v440 = (UINT *)v797;
        v776 = v797;
        v789[0] = 0;
        if ( v439 )
        {
          while ( RtlUIntAdd(4u, *v440, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v441, (unsigned int)ullAddend, &v776) >= 0 )
          {
            v440 = (UINT *)v776;
            ++v789[0];
            v831 = v408;
            v773 = (ULONGLONG)v407;
            if ( v789[0] >= v442 )
            {
              goto LABEL_554;
            }
          }
          goto LABEL_703;
        }
LABEL_554:
        if ( RtlULongLongAdd((ULONGLONG)v440, 4uLL, &v791) < 0 || (unsigned __int64)(v443 + 3) > v797 + v796[1] )
        {
          goto LABEL_703;
        }
        v444 = (_QWORD *)v791;
        v445 = Size;
        *v443 = 8;
        *v444 = v445;
      }
      else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v796[1], ullAddend, &v796[1]) < 0 )
      {
        goto LABEL_703;
      }
      ++v796[0];
      if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_703;
      }
      v789[0] = ullAddend;
      if ( RtlUIntAdd(v446, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v447, ullAddend, v789) < 0 )
      {
        goto LABEL_703;
      }
      v793[0] = v789[0];
      v777 = 0LL;
      puResult = 0;
      v765 = 0LL;
      v767 = 0LL;
      v781[0] = 0;
      v768 = 0LL;
      v775 = 0;
      v784 = 0LL;
      v832 = 0LL;
      v792 = __rdtsc();
      v801 = 8;
      v448 = RtlUIntAdd(8u, v796[1], &v801);
      if ( v448 >= 0 )
      {
        v450 = (v801 + 7) & 0xFFFFFFF8;
        if ( v450 < v801 )
        {
          goto LABEL_703;
        }
        v801 = (v801 + 7) & 0xFFFFFFF8;
        v451 = v450;
        v452 = GetProcessHeap();
        v453 = HeapAlloc(v452, 8u, v451);
        v798 = (ULONGLONG)v453;
        if ( !v453 )
        {
          goto LABEL_703;
        }
        v766 = (ULONGLONG)v453;
        *v453 = v796[0];
        v454 = RtlULongLongAdd((ULONGLONG)v453, 4uLL, &v766);
        Size = v455;
        v448 = v454;
        v831 = v408;
        v773 = (ULONGLONG)v407;
        if ( v454 < 0
          || (v456 = v766,
              *(_DWORD *)v766 = v796[1],
              v457 = RtlULongLongAdd(v456, 4uLL, &v766),
              Size = v458,
              v448 = v457,
              v831 = v408,
              v773 = (ULONGLONG)v407,
              v457 < 0) )
        {
          v459 = GetProcessHeap();
          HeapFree(v459, 0, (LPVOID)Size);
          v449 = puResult;
        }
        else
        {
          *(_QWORD *)(v801 + v458 - 8) = v792;
          memcpy_0((void *)v766, (const void *)v797, v796[1]);
          v449 = v801;
          v777 = (LPVOID)v798;
          puResult = v801;
          v831 = v408;
          v773 = (ULONGLONG)v407;
        }
      }
      v460 = v448 | 0x10000000;
      if ( v460 < 0 )
      {
LABEL_663:
        v527 = v777;
        goto LABEL_664;
      }
      v461 = (unsigned __int8 *)v777;
      v770 = 0LL;
      if ( v777 )
      {
        Size = v449;
        if ( !v449
          || (v776 = v449 + 8LL,
              v462 = DirectUI::HAlloc((DirectUI *)v776),
              v463 = 0,
              v786 = (SIZE_T)v462,
              (v464 = (ULONGLONG)v462) == 0) )
        {
          v527 = v777;
          v460 = -805306367;
LABEL_665:
          v589 = GetProcessHeap();
          HeapFree(v589, 0, v527);
LABEL_666:
          v590 = v765;
          if ( v765 )
          {
            v591 = (void *)*((_QWORD *)v765 + 1);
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
          v598 = v767;
          if ( v767 )
          {
            v599 = GetProcessHeap();
            HeapFree(v599, 0, v598);
          }
          v600 = v768;
          if ( v768 )
          {
            v601 = GetProcessHeap();
            HeapFree(v601, 0, v600);
          }
          v602 = v784;
          if ( v784 )
          {
            v603 = (void *)*((_QWORD *)v784 + 1);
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
          v610 = v832;
          if ( v832 )
          {
            v611 = GetProcessHeap();
            HeapFree(v611, 0, v610);
          }
          if ( v460 >= 0 )
          {
            if ( LODWORD(v806[0]) )
            {
              v612 = (_DWORD *)v806[1];
              if ( v806[1] )
              {
                v790 = v806[1];
                if ( RtlULongLongAdd(v806[1], 4uLL, &v790) >= 0 )
                {
                  v614 = (int *)v790;
                  if ( !*v612 )
                  {
                    v614 = 0LL;
                  }
                  if ( *v612 == 4 && *v614 >= 0 && v612 && LODWORD(v806[0]) > 1 )
                  {
                    Src = v612;
                    while ( RtlULongLongAdd((ULONGLONG)v613, 4uLL, (ULONGLONG *)&Src) >= 0
                         && RtlULongLongAdd((ULONGLONG)Src, v615, (ULONGLONG *)&Src) >= 0 )
                    {
                      v613 = Src;
                      if ( v616 != -1 )
                      {
                        RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                        goto LABEL_703;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_703;
        }
        v465 = 0;
        v772 = 0;
        v466 = 0LL;
        if ( puResult )
        {
          do
          {
            v465 ^= v461[v466++];
          }
          while ( v466 < puResult );
          v772 = v465;
        }
        v467 = v464;
        v830 = 0xC81ECB17B1B54A58uLL;
        v766 = v464;
        v468 = -1;
        uAddend[0] = 0;
        uAugend[0] = 0;
        v469 = v461;
        v470 = puResult & 7;
        if ( (puResult & 7) != 0 )
        {
          v471 = 0;
          v472 = 0;
          v789[0] = 0;
          v473 = v794;
          do
          {
            v474 = *v469++;
            if ( v471 >= 4 )
            {
              v472 |= v474 << v473;
            }
            else
            {
              v463 |= v474 << (v473 - 32);
            }
            v473 -= 8;
            v471 = v789[0] + 1;
            uAddend[0] = v472;
            uAugend[0] = v463;
            v789[0] = v471;
          }
          while ( (int)v471 < (int)v470 );
          v463 ^= 0xB17A307A;
          pcchLength = (size_t)v469;
          v475 = v472 ^ 0x42F6B18D;
          v777 = v461;
          v476 = (_BYTE *)v766;
          v477 = 0;
          v831 = v408;
          v478 = v463;
          v773 = (ULONGLONG)v407;
          v479 = v475;
          do
          {
            v790 = (ULONGLONG)(v476 + 1);
            if ( v477 >= 4 )
            {
              v479 = __ROL4__(v479, 8);
              v480 = v479;
            }
            else
            {
              v478 = __ROL4__(v478, 8);
              v480 = v478;
            }
            *v476 = v480;
            ++v477;
            v476 = (_BYTE *)v790;
          }
          while ( v477 < (int)v470 );
          v467 = v790;
          v469 = (unsigned __int8 *)pcchLength;
          v766 = v790;
          if ( v470 <= 4 )
          {
            v468 = 0;
            if ( v470 < 4 )
            {
              v463 = v463 >> (8 * (4 - v470)) << (8 * (4 - v470));
              v467 = v766;
            }
          }
          else
          {
            v468 = v475 >> (8 * (8 - v470)) << (8 * (8 - v470));
            v467 = v790;
          }
        }
        v481 = puResult;
        v790 = (unsigned __int64)puResult >> 3;
        if ( v790 )
        {
          v482 = (_BYTE *)(v467 + 7);
          v483 = WORD2(v830);
          v484 = v469 + 2;
          v485 = v790;
          v486 = uAddend[0];
          v487 = uAugend[0];
          v789[0] = WORD1(v830);
          LODWORD(ullAddend) = HIWORD(v830);
          do
          {
            v488 = *(v484 - 1) | (*(v484 - 2) << 8);
            v489 = v484[2] << 8;
            v490 = *v484;
            v484 += 8;
            v491 = *(v484 - 7) | ((v490 | (v488 << 8)) << 8);
            v492 = *(v484 - 3) | ((*(v484 - 4) | ((*(v484 - 5) | v489) << 8)) << 8);
            v493 = v492 ^ v468;
            v494 = v463 ^ v491 ^ (v493 - 19032);
            v495 = (__ROR4__(v494 ^ HIDWORD(v830), 7) + WORD1(v830) * __ROR4__(v494, 15)) ^ v493;
            v496 = (v483 * __ROR4__(v495 - 1313519016, 9) - __ROR4__(v495, 10)) ^ v494 ^ HIDWORD(v830);
            v497 = (__ROL4__(v496, 5) + HIWORD(v830) * __ROL4__(v483 ^ v496, 4)) ^ v495;
            v498 = (HIDWORD(v830) - (v497 ^ 0xB1B54A58)) ^ v496;
            v499 = (WORD1(v830) * (v498 - 19032) - (v498 >> 6)) ^ v497;
            v500 = (19032 * (v483 ^ __ROR4__(v499, 15))) ^ v498;
            v501 = (v483 * (HIWORD(v830) + __ROR4__(~v500, 3))) ^ v499;
            v502 = (v501 - 19032 - HIDWORD(v830)) ^ v500;
            v503 = (v789[0] * (ullAddend ^ v502)) ^ __ROR4__(v502, 10) ^ v501;
            v504 = __ROR4__(v503, 3) ^ (v483 * __ROL4__(v503 ^ 0x4A58, 6)) ^ v502;
            v505 = (19032 * (__ROR4__(v504, 15) - HIWORD(v830))) ^ v503;
            v506 = (v505 >> 15) ^ (19032 * __ROL4__(v505 - v483, 3)) ^ (v505 >> 1) ^ (19032 * (HIWORD(v830) ^ v505)) ^ v504;
            v507 = (WORD1(v830) * (v506 - v483) - (v506 >> 13)) ^ v505;
            v508 = __ROR4__(v507, 11) ^ (v483 * __ROR4__(-1313519016 - v507, 9)) ^ v506;
            v509 = (v508 + 1313519016 - HIWORD(v830)) ^ v507;
            v510 = (19032 * (v789[0] ^ v509) - __ROR4__(v509, 7)) ^ v508;
            v511 = (WORD1(v830) * __ROL4__(HIWORD(v830) ^ v510, 4) - __ROR4__(v510, 16)) ^ v509;
            v512 = (__ROR4__(v511, 4) + v483 * __ROR4__(-1313519016 - v511, 10)) ^ v510;
            v513 = __ROR4__(v512, 9) ^ (HIWORD(v830) * __ROR4__(v512 + 1313519016, 4)) ^ v511;
            v514 = (19032 * __ROL4__(v513 ^ HIDWORD(v830), 8) - __ROL4__(v513, 2)) ^ v512;
            v515 = (WORD1(v830) * __ROR4__(HIDWORD(v830) - v514, 11) - __ROR4__(v514, 12)) ^ v513;
            v516 = (v515 >> 8) ^ (v483 * (WORD1(v830) ^ v515)) ^ v514;
            v517 = v516 ^ v515 ^ 0xB1B54A58;
            v518 = v487 ^ v516;
            v519 = HIDWORD(v830) ^ v517;
            v487 = v491;
            *(v482 - 4) = v518;
            v520 = v486 ^ v519;
            *v482 = v520;
            v486 = v492;
            v521 = __ROR4__(v518, 8);
            *(v482 - 5) = v521;
            v482 += 8;
            v522 = __ROR4__(v520, 8);
            *(v482 - 9) = v522;
            v523 = __ROR4__(v521, 8);
            *(v482 - 14) = v523;
            v524 = __ROR4__(v522, 8);
            *(v482 - 10) = v524;
            v525 = __ROR4__(v523, 8);
            v526 = __ROR4__(v524, 8);
            *(v482 - 15) = v525;
            *(v482 - 11) = v526;
            v468 = __ROR4__(v526, 8);
            v463 = __ROR4__(v525, 8);
            --v485;
          }
          while ( v485 );
          v465 = v772;
          v13 = v763[0];
          v407 = (void *)v773;
          v408 = v831;
          v481 = Size;
        }
        v527 = v777;
        *(_QWORD *)(v786 + v481) = v465;
        v829 = 160LL;
        v528 = GetProcessHeap();
        Src = HeapAlloc(v528, 8u, 0x30uLL);
        v529 = Src;
        if ( Src )
        {
          *(_DWORD *)Src = v776;
          v539 = GetProcessHeap();
          v540 = HeapAlloc(v539, 8u, (unsigned int)v776);
          if ( v540 )
          {
            v529[1] = v540;
            Src = v529;
            memcpy_0(v540, (const void *)v786, (unsigned int)v776);
            Size = (SIZE_T)v527;
            *((_DWORD *)v529 + 4) = 160;
            v541 = GetProcessHeap();
            v542 = HeapAlloc(v541, 8u, 0xA0uLL);
            if ( v542 )
            {
              v529[3] = v542;
              *v542 = xmmword_180824A80[0];
              v542[1] = xmmword_180824A80[1];
              v542[2] = xmmword_180824A80[2];
              v542[3] = xmmword_180824A80[3];
              v542[4] = xmmword_180824A80[4];
              v542[5] = xmmword_180824A80[5];
              v542[6] = xmmword_180824A80[6];
              v542[7] = xmmword_180824A80[7];
              v542[8] = xmmword_180824A80[8];
              v542[9] = xmmword_180824A80[9];
              *((_DWORD *)v529 + 8) = 8;
              v543 = GetProcessHeap();
              v544 = HeapAlloc(v543, 8u, 8uLL);
              if ( v544 )
              {
                v529[5] = v544;
                v550 = Src;
                v530 = 0;
                **((_QWORD **)Src + 5) = qword_180824B28;
                v531 = v550;
                v770 = 0LL;
                goto LABEL_596;
              }
              Src = v529;
              v527 = (void *)Size;
            }
          }
          v530 = -1073741801;
          v545 = Src;
          v790 = *((_QWORD *)Src + 1);
          if ( v790 )
          {
            v546 = GetProcessHeap();
            HeapFree(v546, 0, (LPVOID)v790);
            v545 = Src;
            *((_QWORD *)Src + 1) = 0LL;
          }
          v790 = v545[3];
          if ( v790 )
          {
            v547 = GetProcessHeap();
            HeapFree(v547, 0, (LPVOID)v790);
            v545 = Src;
            *((_QWORD *)Src + 3) = 0LL;
          }
          v790 = v545[5];
          if ( v790 )
          {
            v548 = GetProcessHeap();
            HeapFree(v548, 0, (LPVOID)v790);
            *((_QWORD *)Src + 5) = 0LL;
          }
          v549 = GetProcessHeap();
          HeapFree(v549, 0, Src);
        }
        else
        {
          v530 = -1073741801;
        }
        v531 = v765;
LABEL_596:
        v777 = v527;
        v765 = v531;
        v532 = GetProcessHeap();
        HeapFree(v532, 0, (LPVOID)v786);
        v533 = v770;
        if ( v770 )
        {
          v790 = *(_QWORD *)(v770 + 8);
          if ( v790 )
          {
            v534 = GetProcessHeap();
            HeapFree(v534, 0, (LPVOID)v790);
            v533 = v770;
            *(_QWORD *)(v770 + 8) = 0LL;
          }
          v790 = *(_QWORD *)(v533 + 24);
          if ( v790 )
          {
            v535 = GetProcessHeap();
            HeapFree(v535, 0, (LPVOID)v790);
            v533 = v770;
            *(_QWORD *)(v770 + 24) = 0LL;
          }
          v790 = *(_QWORD *)(v533 + 40);
          if ( v790 )
          {
            v536 = GetProcessHeap();
            HeapFree(v536, 0, (LPVOID)v790);
            *(_QWORD *)(v770 + 40) = 0LL;
          }
          v537 = GetProcessHeap();
          HeapFree(v537, 0, (LPVOID)v770);
          v538 = v765;
          v777 = v527;
        }
        else
        {
          v538 = v765;
        }
        v460 = v530 | 0x10000000;
        lpMem = v527;
        Src = v538;
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v551 = *v538;
        v766 = (ULONGLONG)v538;
        uAugend[0] = 4;
        v552 = RtlUIntAdd(4u, v551, uAugend);
        if ( v552 >= 0 )
        {
          v552 = RtlUIntAdd(uAugend[0], 4u, uAugend);
          if ( v552 >= 0 )
          {
            v552 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v553 + 16), uAugend);
            if ( v552 >= 0 )
            {
              v552 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              if ( v552 >= 0 )
              {
                v552 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v554 + 32), uAugend);
                if ( v552 >= 0 )
                {
                  v789[0] = uAugend[0];
                  v555 = uAugend[0];
                  v556 = GetProcessHeap();
                  v557 = HeapAlloc(v556, 8u, v555);
                  v776 = (ULONGLONG)v557;
                  if ( !v557 )
                  {
LABEL_662:
                    v460 = -805306345;
                    goto LABEL_663;
                  }
                  v830 = (ULONGLONG)v557;
                  *v557 = *(_DWORD *)v766;
                  v558 = RtlULongLongAdd((ULONGLONG)v557, 4uLL, &v830);
                  v527 = lpMem;
                  v552 = v558;
                  v777 = lpMem;
                  v770 = v560;
                  v765 = v559;
                  if ( v558 < 0 )
                  {
                    goto LABEL_632;
                  }
                  memcpy_0((void *)v830, v559[1], *(unsigned int *)v559);
                  v552 = RtlULongLongAdd(v830, *(unsigned int *)v766, &v830);
                  v770 = v776;
                  v765 = v561;
                  v777 = v527;
                  if ( v552 < 0 )
                  {
                    goto LABEL_632;
                  }
                  v562 = v830;
                  *(_DWORD *)v830 = v561[4];
                  v563 = RtlULongLongAdd(v562, 4uLL, &v830);
                  v770 = v565;
                  v552 = v563;
                  v765 = (LPVOID)v564;
                  v777 = v527;
                  if ( v563 < 0 )
                  {
                    goto LABEL_632;
                  }
                  memcpy_0((void *)v830, *(const void **)(v564 + 24), *(unsigned int *)(v564 + 16));
                  v552 = RtlULongLongAdd(v830, *(unsigned int *)(v766 + 16), &v830);
                  v770 = v776;
                  v765 = v566;
                  v777 = v527;
                  if ( v552 < 0 )
                  {
                    goto LABEL_632;
                  }
                  v567 = v830;
                  *(_DWORD *)v830 = v566[8];
                  v568 = RtlULongLongAdd(v567, 4uLL, &v830);
                  v770 = v570;
                  v552 = v568;
                  v765 = (LPVOID)v569;
                  v777 = v527;
                  if ( v568 < 0
                    || (memcpy_0((void *)v830, *(const void **)(v569 + 40), *(unsigned int *)(v569 + 32)),
                        v552 = RtlULongLongAdd(v830, *(unsigned int *)(v766 + 32), &v830),
                        v770 = v776,
                        v765 = Src,
                        v777 = v527,
                        v552 < 0) )
                  {
LABEL_632:
                    v571 = GetProcessHeap();
                    HeapFree(v571, 0, (LPVOID)v770);
                  }
                  else
                  {
                    v767 = (LPVOID)v776;
                    v781[0] = v789[0];
                    v765 = Src;
                    v777 = v527;
                  }
                }
              }
            }
          }
        }
        v460 = v552 | 0x10000000;
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v805 = 8;
        v572 = RtlUIntAdd(8u, v793[0], &v805);
        v460 = v572 | 0x10000000;
        if ( v572 < 0 )
        {
          goto LABEL_664;
        }
        v576 = (v805 + 7) & 0xFFFFFFF8;
        if ( v576 < v805 )
        {
          v460 = -1073741675;
          goto LABEL_664;
        }
        v809 = (v805 + 7) & 0xFFFFFFF8;
        v767 = v575;
        v765 = v574;
        v460 = RtlUIntAdd(v576, v573, &v809);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v765 = v577;
        v767 = v578;
        if ( !v797 )
        {
          goto LABEL_640;
        }
        v765 = v577;
        v767 = v578;
        if ( v796[0] <= 1 )
        {
          goto LABEL_640;
        }
        v579 = (_DWORD *)v797;
        Src = (void *)v797;
        v777 = v527;
        do
        {
          LODWORD(ullAddend) = *v579;
          v460 = RtlULongLongAdd((ULONGLONG)v579, 4uLL, (ULONGLONG *)&Src);
          if ( v460 < 0 )
          {
            goto LABEL_664;
          }
          v460 = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)ullAddend, (ULONGLONG *)&Src);
          if ( v460 < 0 )
          {
            goto LABEL_664;
          }
          v579 = Src;
        }
        while ( v580 == -1 );
        v793[0] = *(_DWORD *)Src;
        v460 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        if ( !v797 || v796[0] <= 2 )
        {
LABEL_640:
          v460 = -1073741811;
          goto LABEL_664;
        }
        v581 = (_DWORD *)v797;
        Src = (void *)v797;
        do
        {
          LODWORD(ullAddend) = *v581;
          v460 = RtlULongLongAdd((ULONGLONG)v581, 4uLL, (ULONGLONG *)&Src);
          if ( v460 < 0 )
          {
            goto LABEL_664;
          }
          v460 = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)ullAddend, (ULONGLONG *)&Src);
          if ( v460 < 0 )
          {
            goto LABEL_664;
          }
          v581 = Src;
        }
        while ( (unsigned int)(v582 + 1) < 2 );
        v460 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        uAugend[0] = 4;
        v460 = RtlUIntAdd(4u, v809, uAugend);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v460 = RtlUIntAdd(uAugend[0], 4u, uAugend);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v460 = RtlUIntAdd(uAugend[0], v793[0], uAugend);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v460 = RtlUIntAdd(uAugend[0], 4u, uAugend);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v460 = RtlUIntAdd(uAugend[0], v583, uAugend);
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        v586 = uAugend[0];
        v775 = uAugend[0];
        if ( uAugend[0] > 0x400000 )
        {
          v460 = -2147418113;
          goto LABEL_664;
        }
        lpMem = v585;
        v766 = (ULONGLONG)v527;
        v773 = (ULONGLONG)v407;
        v830 = (ULONGLONG)v408;
        Src = v584;
        v587 = GetProcessHeap();
        v588 = HeapAlloc(v587, 8u, v586);
        if ( !v588 )
        {
          goto LABEL_662;
        }
        v623 = v588;
        v768 = v588;
        v624 = lpMem;
        if ( !lpMem )
        {
          v460 = -2147024809;
          v527 = (void *)v766;
          v765 = Src;
          v768 = v623;
LABEL_753:
          v767 = v624;
          goto LABEL_664;
        }
        v819[0] = lpMem;
        v820 = v781[0];
        v819[1] = v623;
        v821 = v586;
        v822 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v630 = ProcAddress(134LL, v819);
          v626 = v775;
          v460 = v630 | 0x10000000;
          if ( v630 >= 0 )
          {
            v626 = v821;
            v631 = v407;
            v632 = lpMem;
            v633 = v408;
            v634 = v766;
            v635 = Src;
LABEL_726:
            dwBytes = 0LL;
            v407 = v631;
            if ( v626 < 4 )
            {
              v460 = -805306306;
              v527 = (void *)v634;
              v765 = v635;
LABEL_728:
              v408 = (void *)v830;
LABEL_729:
              v767 = v632;
              goto LABEL_664;
            }
            v408 = v633;
            v636 = *(unsigned int *)v768;
            v776 = (ULONGLONG)v768 + 4;
            v527 = (void *)v634;
            v793[0] = v636;
            if ( (char *)v768 + 4 < v768 )
            {
              v460 = -805306219;
              v765 = v635;
              goto LABEL_729;
            }
            v627 = Src;
            v767 = v632;
            v628 = v632;
            v765 = Src;
            if ( v626 - 4 < (unsigned int)v636 )
            {
              v460 = -805306306;
LABEL_733:
              v407 = (void *)v773;
              v765 = Src;
              goto LABEL_728;
            }
            v798 = v636;
            v800 = v776 + v636;
            if ( v776 + v636 < v776 )
            {
              v460 = -805306219;
              goto LABEL_733;
            }
            if ( (unsigned int)(v636 + 4) >= 4 )
            {
              if ( v626 - ((_DWORD)v636 + 4) < 4 )
              {
LABEL_737:
                v460 = -805306306;
                goto LABEL_664;
              }
              v767 = v632;
              v765 = Src;
              v637 = *(unsigned int *)v800;
              v638 = v800 + 4;
              puResult = *(_DWORD *)v800;
              if ( v800 + 4 < v800 )
              {
                goto LABEL_858;
              }
              v639 = v636 + 8;
              v789[0] = v636 + 8;
              if ( (int)v636 + 8 >= (unsigned int)(v636 + 4) )
              {
                if ( v626 - v639 < (unsigned int)v637 )
                {
                  goto LABEL_737;
                }
                v786 = v637;
                v767 = v628;
                v765 = Src;
                if ( v638 + (unsigned int)v637 < v638 )
                {
                  goto LABEL_858;
                }
                v640 = v639 + v637;
                LODWORD(ullAddend) = v640;
                if ( v640 >= v639 )
                {
                  if ( v626 - v640 < 4 )
                  {
                    goto LABEL_737;
                  }
                  v641 = v638 + v786;
                  v767 = v628;
                  v765 = Src;
                  v642 = *(_DWORD *)(v638 + v786);
                  v781[0] = v642;
                  Src = (void *)(v641 + 4);
                  if ( v641 + 4 >= v641 )
                  {
                    v789[0] = ullAddend + 4;
                    if ( (int)ullAddend + 4 >= (unsigned int)ullAddend )
                    {
                      lpMem = v627;
                      v632 = v628;
                      v792 = (ULONGLONG)v628;
                      v766 = (ULONGLONG)v768;
                      if ( v626 - v789[0] < v642 )
                      {
                        goto LABEL_737;
                      }
                      LODWORD(ullAddend) = v789[0] + v642;
                      if ( v789[0] + v642 >= v789[0] )
                      {
                        v765 = lpMem;
                        v768 = (LPVOID)v766;
                        v767 = v628;
                        v777 = v527;
                        v773 = (ULONGLONG)v407;
                        v831 = v408;
                        if ( v626 != (_DWORD)ullAddend )
                        {
                          v768 = (LPVOID)v766;
                          v460 = -805306306;
                          v765 = lpMem;
                          goto LABEL_729;
                        }
                        if ( v642 + (_DWORD)v636 + puResult + 12LL != v626 )
                        {
                          v460 = -805306306;
LABEL_752:
                          v768 = (LPVOID)v766;
                          v765 = lpMem;
                          v624 = (void *)v792;
                          goto LABEL_753;
                        }
                        v643 = GetProcessHeap();
                        v644 = HeapAlloc(v643, 8u, 0x30uLL);
                        v830 = (ULONGLONG)v644;
                        if ( !v644 )
                        {
                          v460 = -805306345;
                          goto LABEL_752;
                        }
                        v645 = 0;
                        if ( v776 )
                        {
                          *(_DWORD *)v644 = v793[0];
                          v646 = GetProcessHeap();
                          v647 = HeapAlloc(v646, 8u, v798);
                          if ( !v647 )
                          {
                            goto LABEL_766;
                          }
                          *(_QWORD *)(v830 + 8) = v647;
                          memcpy_0(v647, (const void *)v776, v798);
                          v644 = (_QWORD *)v830;
                          v648 = Src;
                        }
                        else
                        {
                          v648 = Src;
                          *(_DWORD *)v644 = 0;
                          Src = v648;
                          v644[1] = 0LL;
                        }
                        v777 = v527;
                        v773 = (ULONGLONG)v407;
                        v831 = v408;
                        v830 = (ULONGLONG)v644;
                        if ( v800 == -4LL )
                        {
                          v652 = v765;
                          v653 = v767;
                          v651 = v768;
                          *((_DWORD *)v644 + 4) = 0;
                          v644[3] = 0LL;
LABEL_764:
                          if ( v648 )
                          {
                            v654 = v781[0];
                            *((_DWORD *)v644 + 8) = v781[0];
                            v655 = v654;
                            v790 = v654;
                            v656 = GetProcessHeap();
                            v657 = HeapAlloc(v656, 8u, v655);
                            if ( !v657 )
                            {
                              goto LABEL_766;
                            }
                            *(_QWORD *)(v830 + 40) = v657;
                            v645 = 0;
                            memcpy_0(v657, Src, v790);
                            v651 = v768;
                            v652 = v765;
                            v653 = v767;
                            v644 = (_QWORD *)v830;
                            v831 = v408;
                            v773 = (ULONGLONG)v407;
                            v777 = v527;
                          }
                          else
                          {
                            *((_DWORD *)v644 + 8) = 0;
                            v644[5] = 0LL;
                          }
                          dwBytes = (ULONGLONG)v644;
                          goto LABEL_776;
                        }
                        *((_DWORD *)v644 + 4) = puResult;
                        v649 = GetProcessHeap();
                        v650 = HeapAlloc(v649, 8u, v786);
                        if ( v650 )
                        {
                          *(_QWORD *)(v830 + 24) = v650;
                          v645 = 0;
                          memcpy_0(v650, (const void *)(v800 + 4), v786);
                          v644 = (_QWORD *)v830;
                          v648 = Src;
                          v651 = v768;
                          v652 = v765;
                          v653 = v767;
                          v831 = v408;
                          v773 = (ULONGLONG)v407;
                          v777 = v527;
                          goto LABEL_764;
                        }
LABEL_766:
                        v645 = -1073741801;
                        v658 = v830;
                        v790 = *(_QWORD *)(v830 + 8);
                        if ( v790 )
                        {
                          v659 = GetProcessHeap();
                          HeapFree(v659, 0, (LPVOID)v790);
                          v658 = v830;
                          *(_QWORD *)(v830 + 8) = 0LL;
                        }
                        v790 = *(_QWORD *)(v658 + 24);
                        if ( v790 )
                        {
                          v660 = GetProcessHeap();
                          HeapFree(v660, 0, (LPVOID)v790);
                          v658 = v830;
                          *(_QWORD *)(v830 + 24) = 0LL;
                        }
                        v790 = *(_QWORD *)(v658 + 40);
                        if ( v790 )
                        {
                          v661 = GetProcessHeap();
                          HeapFree(v661, 0, (LPVOID)v790);
                          *(_QWORD *)(v830 + 40) = 0LL;
                        }
                        v662 = GetProcessHeap();
                        HeapFree(v662, 0, (LPVOID)v830);
                        v652 = v765;
                        v653 = v767;
                        v651 = v768;
                        v644 = (_QWORD *)dwBytes;
LABEL_776:
                        v776 = (ULONGLONG)v653;
                        v798 = (ULONGLONG)v527;
                        v792 = (ULONGLONG)v407;
                        Size = (SIZE_T)v652;
                        pcchLength = (size_t)v651;
                        v663 = 0LL;
                        v789[0] = v645;
                        if ( v645 < 0 )
                        {
                          v784 = 0LL;
                          v768 = v651;
                          v765 = v652;
                          v831 = v408;
                          v773 = (ULONGLONG)v407;
                          v777 = v527;
                          v767 = v653;
                          if ( v644 )
                          {
                            v664 = (_QWORD *)dwBytes;
                            v665 = *(void **)(dwBytes + 8);
                            if ( v665 )
                            {
                              v666 = GetProcessHeap();
                              HeapFree(v666, 0, v665);
                              v664[1] = 0LL;
                            }
                            v667 = (void *)v664[3];
                            if ( v667 )
                            {
                              v668 = GetProcessHeap();
                              HeapFree(v668, 0, v667);
                              v664[3] = 0LL;
                            }
                            v669 = (void *)v664[5];
                            if ( v669 )
                            {
                              v670 = GetProcessHeap();
                              HeapFree(v670, 0, v669);
                              v664[5] = 0LL;
                            }
                            v671 = GetProcessHeap();
                            HeapFree(v671, 0, v664);
                            v663 = 0LL;
                            v527 = (void *)v798;
                            v645 = v789[0];
                            v768 = (LPVOID)pcchLength;
                            v765 = (LPVOID)Size;
                            v784 = 0LL;
                            v407 = (void *)v792;
                            v767 = (LPVOID)v776;
                            v831 = v408;
                            v773 = v792;
                            v777 = (LPVOID)v798;
                          }
                        }
                        else
                        {
                          v663 = (unsigned int *)v644;
                          v784 = v644;
                        }
                        v460 = v645 | 0x10000000;
                        if ( v460 >= 0 )
                        {
                          if ( !v663 || (Size = *((_QWORD *)v663 + 1)) == 0 || !*v663 )
                          {
                            v460 = -805306355;
                            goto LABEL_664;
                          }
                          *(_QWORD *)v789 = *v663 - 8LL;
                          v672 = v789[0];
                          pcchLength = (size_t)DirectUI::HAlloc(*(DirectUI **)v789);
                          v673 = (DirectUI *)pcchLength;
                          if ( !pcchLength )
                          {
                            goto LABEL_814;
                          }
                          v674 = v784;
                          v675 = 0;
                          v832 = (LPVOID)0x7F1137FAB69605ELL;
                          v676 = Size;
                          v790 = v672 & 7;
                          v772 = 0;
                          dwBytes = Size;
                          v766 = pcchLength;
                          if ( (v672 & 7) != 0 )
                          {
                            v795 = 0;
                            v781[0] = 0;
                            v677 = 0;
                            v678 = 0;
                            v679 = (unsigned __int8 *)dwBytes;
                            do
                            {
                              v680 = *v679++;
                              v775 = v680;
                              if ( (unsigned int)v678 >= 4 )
                              {
                                v775 <<= v794;
                                v681 = v775 | v795;
                                v795 |= v775;
                              }
                              else
                              {
                                v775 <<= v794 - 32;
                                v677 |= v775;
                                v681 = v795;
                              }
                              v794 -= 8;
                              ++v678;
                            }
                            while ( v678 < (int)v790 );
                            v13 = v763[0];
                            v682 = v677 ^ 0x92F65A5;
                            v781[0] = v677;
                            v683 = v681 ^ 0x699A899C;
                            dwBytes = (ULONGLONG)v679;
                            v675 = 0;
                            v684 = 0;
                            v685 = (_BYTE *)v766;
                            v686 = v682;
                            v687 = v790;
                            LODWORD(ullAddend) = 0;
                            v794 = v683;
                            v831 = v408;
                            v773 = (ULONGLONG)v407;
                            v777 = v527;
                            do
                            {
                              v790 = (ULONGLONG)(v685 + 1);
                              if ( v684 >= 4 )
                              {
                                v683 = __ROL4__(v683, 8);
                                v688 = v683;
                              }
                              else
                              {
                                v686 = __ROL4__(v686, 8);
                                v688 = v686;
                              }
                              *v685 = v688;
                              ++v684;
                              v685 = (_BYTE *)v790;
                            }
                            while ( v684 < (int)v687 );
                            v673 = (DirectUI *)pcchLength;
                            v689 = v790;
                            v674 = v784;
                            v766 = v790;
                            if ( v687 > 4 )
                            {
                              v690 = v794 >> (8 * (8 - v687)) << (8 * (8 - v687));
                              v689 = v766;
LABEL_805:
                              v676 = dwBytes;
                              goto LABEL_806;
                            }
                            v690 = 0;
                            if ( v687 >= 4 )
                            {
                              goto LABEL_805;
                            }
                            v676 = dwBytes;
                            v682 = v682 >> (8 * (4 - v687)) << (8 * (4 - v687));
                            v689 = v766;
                          }
                          else
                          {
                            v689 = pcchLength;
                            v781[0] = 0;
                            v690 = 0;
                            v682 = 0;
                          }
LABEL_806:
                          if ( *(_QWORD *)v789 >> 3 )
                          {
                            v691 = (_BYTE *)(v689 + 7);
                            v692 = HIDWORD(v832);
                            v693 = (unsigned __int8 *)(v676 + 2);
                            v694 = *(_QWORD *)v789 >> 3;
                            v695 = HIDWORD(v832) ^ 0xAB69605E;
                            LODWORD(ullAddend) = WORD2(v832);
                            v696 = WORD2(v832);
                            v793[0] = WORD1(v832);
                            uAddend[0] = 24670;
                            v697 = v781[0];
                            do
                            {
                              v698 = *(v693 - 1) | (*(v693 - 2) << 8);
                              v699 = v693[2] << 8;
                              v700 = *v693;
                              v693 += 8;
                              v701 = *(v693 - 7) | ((v700 | (v698 << 8)) << 8);
                              v702 = v701 ^ v682;
                              v703 = *(v693 - 3) | ((*(v693 - 4) | ((*(v693 - 5) | v699) << 8)) << 8);
                              v704 = v695 ^ v702 ^ v703 ^ v690;
                              v705 = (__ROL4__(v704, 10) + v696 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                              v706 = (WORD1(v832) * __ROR4__(v705 + v692, 9) - __ROL4__(v705, 2)) ^ v704;
                              v707 = (uAddend[0] * (v706 - v696) - (v706 >> 13)) ^ v705;
                              v708 = (HIWORD(v832) * __ROL4__(v707 ^ WORD1(v832), 6) - __ROL4__(v707, 2)) ^ v706;
                              v709 = (v692 - (v708 ^ 0xAB69605E)) ^ v707;
                              v710 = (v793[0] * (v709 ^ v696)) ^ __ROR4__(v709, 6) ^ v708;
                              v711 = (__ROL4__(v710, 2) + uAddend[0] * __ROR4__(v710 + v692, 15)) ^ v709;
                              v712 = (HIWORD(v832) * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                              v713 = __ROR4__(v712, 10) ^ (v696 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                              v714 = (v713 >> 10) ^ (WORD1(v832) * (v713 ^ HIWORD(v832))) ^ v712;
                              v715 = (HIWORD(v832) * (uAddend[0] + __ROR4__(~v714, 5))) ^ v713;
                              v716 = v714 ^ (v715 - HIWORD(v832)) ^ 0xAB69605E;
                              v717 = ((v716 >> 2) + v696 * __ROL4__(HIWORD(v832) ^ v716, 2)) ^ v715;
                              v718 = (__ROL4__(v717, 7) + WORD1(v832) * __ROR4__(v717 - v692, 6)) ^ v716;
                              v719 = (uAddend[0] * (v696 ^ v718) + __ROR4__(v718, 9)) ^ v717;
                              v794 = (__ROL4__(v719, 7) + HIWORD(v832) * __ROL4__(WORD1(v832) ^ v719, 5)) ^ v718;
                              v720 = v692 ^ v719 ^ v794 ^ 0xAB69605E;
                              v721 = (v696 * (__ROR4__(v720, 3) - WORD1(v832))) ^ v794;
                              v722 = (uAddend[0] * __ROR4__(v721 - v692, 1) - __ROR4__(v721, 6)) ^ v720;
                              v723 = (__ROL4__(v722, 14) + HIWORD(v832) * __ROL4__(v722 - 1419157410, 3)) ^ v721;
                              v724 = (v696 * __ROL4__(v723 - 1419157410, 15) - __ROR4__(v723, 14)) ^ v722;
                              v794 = (v724 >> 3) ^ (WORD1(v832) * (uAddend[0] ^ v724)) ^ v723;
                              v725 = v795 ^ v794;
                              v795 = v703;
                              v726 = v697 ^ v724 ^ __ROL4__(v794, 2) ^ (uAddend[0] * __ROL4__(v692 ^ v794, 4));
                              v697 = v701;
                              *(v691 - 4) = v726;
                              *v691 = v725;
                              v691 += 8;
                              v727 = __ROR4__(v726, 8);
                              *(v691 - 13) = v727;
                              v728 = __ROR4__(v725, 8);
                              *(v691 - 9) = v728;
                              v729 = __ROR4__(v727, 8);
                              *(v691 - 14) = v729;
                              v730 = __ROR4__(v728, 8);
                              *(v691 - 10) = v730;
                              v731 = __ROR4__(v729, 8);
                              v732 = __ROR4__(v730, 8);
                              *(v691 - 15) = v731;
                              *(v691 - 11) = v732;
                              v690 = __ROR4__(v732, 8);
                              v682 = __ROR4__(v731, 8);
                              --v694;
                            }
                            while ( v694 );
                            v675 = v772;
                            v674 = v784;
                            v13 = v763[0];
                            v407 = (void *)v773;
                            v408 = v831;
                            v527 = v777;
                            v673 = (DirectUI *)pcchLength;
                          }
                          for ( i = 0LL; i < *(_QWORD *)v789; ++i )
                          {
                            v675 ^= *((_BYTE *)v673 + i);
                          }
                          v734 = v768;
                          v766 = (ULONGLONG)v765;
                          v830 = (ULONGLONG)v767;
                          Src = v527;
                          v790 = (ULONGLONG)v768;
                          v784 = v674;
                          if ( v675 != *(_QWORD *)(*(_QWORD *)v789 + Size) )
                          {
                            DirectUI::HFree(v673, v767);
LABEL_814:
                            v460 = -805306367;
                            v832 = 0LL;
                            goto LABEL_664;
                          }
                          v770 = (ULONGLONG)v673;
                          v795 = 0;
                          if ( v789[0] < 4 )
                          {
                            v735 = STATUS_DATA_ERROR;
                            v765 = (LPVOID)v766;
                            v832 = v673;
                            v784 = v674;
LABEL_857:
                            v460 = v735 | 0x10000000;
                            goto LABEL_664;
                          }
                          v793[0] = *(_DWORD *)v673;
                          v735 = RtlULongLongAdd((ULONGLONG)v673, 4uLL, &v770);
                          v767 = (LPVOID)v830;
                          v832 = v736;
                          v784 = v737;
                          v768 = v734;
                          v765 = (LPVOID)v766;
                          if ( v735 < 0 )
                          {
                            goto LABEL_857;
                          }
                          v735 = RtlUIntAdd(0, 4u, &v795);
                          v832 = v739;
                          v767 = (LPVOID)v830;
                          v784 = v738;
                          v768 = v734;
                          v765 = v740;
                          if ( v735 < 0 )
                          {
                            goto LABEL_857;
                          }
                          if ( v789[0] - v795 < 4 )
                          {
                            goto LABEL_823;
                          }
                          puResult = *(_DWORD *)v770;
                          v735 = RtlULongLongAdd(v770, 4uLL, &v770);
                          v832 = v741;
                          v767 = (LPVOID)v830;
                          v784 = v742;
                          v768 = v734;
                          v765 = v743;
                          if ( v735 < 0 )
                          {
                            goto LABEL_857;
                          }
                          v735 = RtlUIntAdd(v795, 4u, &v795);
                          v832 = v739;
                          v767 = (LPVOID)v830;
                          v784 = v738;
                          v768 = v734;
                          v765 = v740;
                          if ( v735 < 0 )
                          {
                            goto LABEL_857;
                          }
                          if ( v789[0] - v795 < puResult )
                          {
LABEL_823:
                            v765 = v740;
                          }
                          else
                          {
                            v744 = RtlUIntAdd(v795, puResult, &v795);
                            v527 = Src;
                            v735 = v744;
                            v767 = (LPVOID)v830;
                            v832 = v739;
                            v784 = v738;
                            v768 = v734;
                            v765 = v745;
                            if ( v744 < 0 )
                            {
                              goto LABEL_857;
                            }
                            v800 = puResult;
                            if ( (unsigned __int64)v739 + v789[0] >= puResult + v770
                              && (unsigned __int64)v739 + v789[0] - v770 - puResult < 8 )
                            {
                              v527 = Src;
                              v735 = 0;
                              v767 = (LPVOID)v830;
                              *(_QWORD *)v789 = 0LL;
                              v781[0] = 0;
                              v832 = v739;
                              v784 = v738;
                              v768 = v734;
                              v765 = v745;
                              v777 = Src;
                              if ( v770 )
                              {
                                dwBytes = v770;
                                v735 = RtlULongLongAdd(v770, v800, (ULONGLONG *)&lpMem);
                                v767 = (LPVOID)v830;
                                v832 = v747;
                                v784 = v746;
                                v768 = v734;
                                v765 = (LPVOID)v766;
                                v777 = v527;
                                if ( v735 < 0 )
                                {
LABEL_856:
                                  v527 = v777;
                                  goto LABEL_857;
                                }
                                v767 = (LPVOID)v830;
                                v832 = v747;
                                v784 = v746;
                                v768 = v734;
                                v765 = (LPVOID)v766;
                                v777 = v527;
                                if ( dwBytes < (unsigned __int64)lpMem )
                                {
                                  v748 = v790;
                                  v749 = v746;
                                  v832 = v747;
                                  v784 = v746;
                                  v750 = (void *)v766;
                                  v765 = (LPVOID)v766;
                                  v751 = dwBytes;
                                  v767 = (LPVOID)v830;
                                  v768 = (LPVOID)v790;
                                  v777 = v527;
                                  while ( 1 )
                                  {
                                    v786 = v748;
                                    v776 = (ULONGLONG)v832;
                                    v792 = (ULONGLONG)v527;
                                    Src = v750;
                                    v735 = RtlULongLongAdd(v751, 4uLL, &pcchLength);
                                    if ( v735 < 0 )
                                    {
                                      goto LABEL_856;
                                    }
                                    if ( pcchLength > (unsigned __int64)lpMem )
                                    {
                                      goto LABEL_843;
                                    }
                                    v735 = RtlUIntAdd(4u, *v752, (UINT *)&ullAddend);
                                    if ( v735 < 0 )
                                    {
                                      goto LABEL_857;
                                    }
                                    v735 = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &v798);
                                    v832 = v754;
                                    v748 = v786;
                                    v768 = (LPVOID)v786;
                                    v777 = (LPVOID)v792;
                                    v784 = v749;
                                    v765 = v750;
                                    v767 = v753;
                                    if ( v735 < 0 )
                                    {
                                      goto LABEL_856;
                                    }
                                    v751 = v798;
                                    v527 = (void *)v792;
                                    v755 = lpMem;
                                    dwBytes = v798;
                                    v784 = v749;
                                    v768 = (LPVOID)v786;
                                    v765 = v750;
                                    v767 = v753;
                                    if ( v798 > (unsigned __int64)lpMem )
                                    {
                                      v735 = STATUS_INVALID_PARAMETER;
                                      v832 = (LPVOID)v776;
                                      goto LABEL_857;
                                    }
                                    ++v781[0];
                                    v832 = (LPVOID)v776;
                                    v777 = (LPVOID)v792;
                                    if ( v798 >= (unsigned __int64)lpMem )
                                    {
                                      v832 = (LPVOID)v776;
                                      v765 = Src;
                                      v784 = v749;
                                      v768 = (LPVOID)v786;
                                      v777 = (LPVOID)v792;
                                      v767 = v753;
                                      goto LABEL_845;
                                    }
                                  }
                                }
                                v751 = dwBytes;
                                v755 = lpMem;
LABEL_845:
                                if ( (LPVOID)v751 != v755 )
                                {
LABEL_843:
                                  v735 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_857;
                                }
                              }
                              if ( puResult )
                              {
                                v756 = GetProcessHeap();
                                v757 = v800;
                                *(_QWORD *)v789 = HeapAlloc(v756, 8u, v800);
                                v758 = *(DirectUI **)v789;
                                if ( !*(_QWORD *)v789 )
                                {
                                  v735 = STATUS_NO_MEMORY;
                                  goto LABEL_857;
                                }
                                v735 = 0;
                              }
                              else
                              {
                                v757 = v800;
                                v758 = *(DirectUI **)v789;
                              }
                              if ( v770 )
                              {
                                memcpy_0(v758, (const void *)v770, v757);
                              }
                              v806[1] = *(_QWORD *)v789;
                              LODWORD(v806[0]) = v781[0];
                              v527 = v777;
                              if ( v793[0] != v781[0] )
                              {
                                v735 = STATUS_DATA_ERROR;
                              }
                              goto LABEL_857;
                            }
                            v527 = Src;
                            v765 = v745;
                          }
                          v735 = STATUS_DATA_ERROR;
                          v767 = (LPVOID)v830;
                          v832 = v739;
                          v784 = v738;
                          v768 = v734;
                          goto LABEL_857;
                        }
LABEL_664:
                        if ( !v527 )
                        {
                          goto LABEL_666;
                        }
                        goto LABEL_665;
                      }
                    }
                    goto LABEL_859;
                  }
LABEL_858:
                  v460 = -805306219;
                  goto LABEL_664;
                }
              }
            }
LABEL_859:
            v460 = -805306219;
            goto LABEL_721;
          }
        }
        else
        {
          LastError = GetLastError();
          v460 = LastError;
          if ( LastError > 0 )
          {
            v460 = (unsigned __int16)LastError | 0x80070000;
          }
          v626 = v775;
          if ( v460 >= 0 )
          {
            v460 = -2147467259;
          }
        }
        if ( v460 == -805306333 )
        {
          v460 = -2147024774;
          v627 = Src;
          v527 = (void *)v766;
          v628 = lpMem;
LABEL_721:
          v765 = v627;
          v767 = v628;
          goto LABEL_664;
        }
        v635 = Src;
        v633 = v408;
        v634 = v766;
        v631 = v407;
        v632 = lpMem;
        v527 = (void *)v766;
        v765 = Src;
        v767 = lpMem;
        if ( v460 < 0 )
        {
          goto LABEL_664;
        }
        goto LABEL_726;
      }
LABEL_703:
      *(_QWORD *)v796 = 0LL;
      v403 = (void *)v797;
      if ( v797 )
      {
        v617 = GetProcessHeap();
        HeapFree(v617, 0, v403);
        v403 = 0LL;
        v797 = 0LL;
      }
      v806[0] = 0LL;
      v618 = (void *)v806[1];
      if ( v806[1] )
      {
        v619 = GetProcessHeap();
        HeapFree(v619, 0, v618);
        v806[1] = (ULONGLONG)v403;
      }
      if ( v407 )
      {
        v620 = GetProcessHeap();
        HeapFree(v620, 0, v407);
      }
      if ( v408 )
      {
        v621 = GetProcessHeap();
        HeapFree(v621, 0, v408);
      }
      goto LABEL_711;
    }
    v84 = ullAddend;
LABEL_141:
    uAugend[0] = v84;
    v770 = 0LL;
    v781[0] = 0;
    v765 = 0LL;
    v767 = 0LL;
    puResult = 0;
    v768 = 0LL;
    v775 = 0;
    v784 = 0LL;
    v832 = 0LL;
    pcchLength = __rdtsc();
    v802 = 8;
    v87 = RtlUIntAdd(8u, v787[1], &v802);
    if ( v87 >= 0 )
    {
      v88 = (v802 + 7) & 0xFFFFFFF8;
      if ( v88 < v802 )
      {
        v13 = -805306219;
        goto LABEL_239;
      }
      v802 = (v802 + 7) & 0xFFFFFFF8;
      v786 = (SIZE_T)v33;
      v89 = v88;
      uAddend[0] = v85;
      v90 = GetProcessHeap();
      Size = (SIZE_T)HeapAlloc(v90, 8u, v89);
      v91 = Size;
      if ( !Size )
      {
        v13 = -805306345;
        goto LABEL_239;
      }
      *(_DWORD *)Size = v787[0];
      dwBytes = v91;
      v87 = RtlULongLongAdd(v91, 4uLL, &dwBytes);
      lpMem = v92;
      v33 = (void *)v786;
      uAugend[0] = uAddend[0];
      v830 = (ULONGLONG)v15;
      v773 = (ULONGLONG)v14;
      v777 = (LPVOID)v786;
      if ( v87 < 0 )
      {
        goto LABEL_149;
      }
      v93 = dwBytes;
      *(_DWORD *)dwBytes = v787[1];
      v87 = RtlULongLongAdd(v93, 4uLL, &dwBytes);
      lpMem = v94;
      uAugend[0] = uAddend[0];
      v830 = (ULONGLONG)v15;
      v773 = (ULONGLONG)v14;
      v777 = v95;
      if ( v87 < 0 )
      {
LABEL_149:
        v96 = GetProcessHeap();
        HeapFree(v96, 0, lpMem);
        v86 = v781[0];
      }
      else
      {
        *(_QWORD *)&v94[v802 - 8] = pcchLength;
        memcpy_0((void *)dwBytes, (const void *)ullAugend, v787[1]);
        v86 = v802;
        v770 = Size;
        v781[0] = v802;
        uAugend[0] = uAddend[0];
        v830 = (ULONGLONG)v15;
        v773 = (ULONGLONG)v14;
        v777 = v33;
      }
    }
    v13 = v87 | 0x10000000;
    v763[0] = v13;
    if ( v13 < 0 )
    {
LABEL_211:
      v189 = (void *)v770;
      goto LABEL_212;
    }
    Src = 0LL;
    v97 = v770;
    if ( !v770 )
    {
      v13 = -805306355;
      goto LABEL_239;
    }
    if ( !v86
      || (dwBytes = v86 + 8LL,
          v98 = DirectUI::HAlloc((DirectUI *)dwBytes),
          v99 = 0,
          lpMem = v98,
          (v100 = (ULONGLONG)v98) == 0) )
    {
      v13 = -805306367;
      v763[0] = -805306367;
      goto LABEL_213;
    }
    v101 = 0;
    v772 = 0;
    v102 = 0LL;
    if ( v781[0] )
    {
      do
      {
        v101 ^= *(_BYTE *)(v102 + v97);
        ++v102;
      }
      while ( v102 < v781[0] );
      v772 = v101;
    }
    v766 = v100;
    v103 = -1;
    v831 = (LPVOID)0xC81ECB17B1B54A58LL;
    uAddend[0] = 0;
    v104 = (unsigned __int8 *)v97;
    v763[0] = 0;
    v105 = v781[0] & 7;
    if ( (v781[0] & 7) != 0 )
    {
      v106 = 0;
      v107 = v794;
      v108 = 0;
      do
      {
        v109 = *v104++;
        uAddend[0] = v109;
        if ( v108 >= 4 )
        {
          uAddend[0] <<= v107;
          v106 |= uAddend[0];
        }
        else
        {
          uAddend[0] <<= v107 - 32;
          v99 |= uAddend[0];
        }
        ++v108;
        uAddend[0] = v106;
        v107 -= 8;
        v763[0] = v99;
      }
      while ( (int)v108 < v105 );
      v99 ^= 0xB17A307A;
      v110 = (_BYTE *)v766;
      v111 = v106 ^ 0x42F6B18D;
      v770 = v97;
      v793[0] = 0;
      v112 = v99;
      v113 = 0;
      v114 = v111;
      v101 = v772;
      Size = (SIZE_T)v104;
      v830 = (ULONGLONG)v15;
      v773 = (ULONGLONG)v14;
      v777 = v33;
      do
      {
        pcchLength = (size_t)(v110 + 1);
        if ( v113 >= 4 )
        {
          v114 = __ROL4__(v114, 8);
          v115 = v114;
        }
        else
        {
          v112 = __ROL4__(v112, 8);
          v115 = v112;
        }
        *v110 = v115;
        ++v113;
        v110 = (_BYTE *)pcchLength;
      }
      while ( v113 < v105 );
      v97 = v770;
      v766 = pcchLength;
      v104 = (unsigned __int8 *)Size;
      if ( (unsigned int)v105 <= 4 )
      {
        v103 = 0;
        if ( (unsigned int)v105 < 4 )
        {
          v99 = v99 >> (8 * (4 - v105)) << (8 * (4 - v105));
        }
      }
      else
      {
        v103 = v111 >> (8 * (8 - v105)) << (8 * (8 - v105));
      }
    }
    if ( (unsigned __int64)v781[0] >> 3 )
    {
      v116 = v104 + 2;
      v117 = v763[0];
      v118 = (_BYTE *)(v766 + 7);
      v119 = WORD2(v831);
      v120 = (unsigned __int64)v781[0] >> 3;
      v793[0] = 19032;
      LODWORD(ullAddend) = WORD1(v831);
      v121 = uAddend[0];
      do
      {
        v122 = *(v116 - 1) | (*(v116 - 2) << 8);
        v123 = v116[2] << 8;
        v124 = *v116;
        v116 += 8;
        v125 = *(v116 - 7) | ((v124 | (v122 << 8)) << 8);
        v126 = *(v116 - 3) | ((*(v116 - 4) | ((*(v116 - 5) | v123) << 8)) << 8);
        v127 = v126 ^ v103;
        v128 = v99 ^ v125 ^ (v127 - 19032);
        v129 = __ROR4__(v128, 15);
        v130 = HIDWORD(v831) ^ v128;
        v131 = (__ROR4__(v130, 7) + WORD1(v831) * v129) ^ v127;
        v132 = (v119 * __ROR4__(v131 - 1313519016, 9) - __ROR4__(v131, 10)) ^ v130;
        v133 = (__ROL4__(v132, 5) + HIWORD(v831) * __ROL4__(v132 ^ v119, 4)) ^ v131;
        v134 = (HIDWORD(v831) - (v133 ^ 0xB1B54A58)) ^ v132;
        v135 = (WORD1(v831) * (v134 - 19032) - (v134 >> 6)) ^ v133;
        v136 = (19032 * (v119 ^ __ROR4__(v135, 15))) ^ v134;
        v137 = (v119 * (HIWORD(v831) + __ROR4__(~v136, 3))) ^ v135;
        v138 = (v137 - 19032 - HIDWORD(v831)) ^ v136;
        v139 = (ullAddend * (v138 ^ HIWORD(v831))) ^ __ROR4__(v138, 10) ^ v137;
        v140 = __ROR4__(v139, 3) ^ (v119 * __ROL4__(v139 ^ 0x4A58, 6)) ^ v138;
        v141 = (19032 * (__ROR4__(v140, 15) - HIWORD(v831))) ^ v139;
        v142 = (v141 >> 15) ^ (19032 * __ROL4__(v141 - v119, 3)) ^ (v141 >> 1) ^ (19032 * (v141 ^ HIWORD(v831))) ^ v140;
        v143 = (WORD1(v831) * (v142 - v119) - (v142 >> 13)) ^ v141;
        v144 = __ROR4__(v143, 11) ^ (v119 * __ROR4__(-1313519016 - v143, 9)) ^ v142;
        v145 = (v144 + 1313519016 - HIWORD(v831)) ^ v143;
        v146 = (19032 * (v145 ^ WORD1(v831)) - __ROR4__(v145, 7)) ^ v144;
        v147 = (WORD1(v831) * __ROL4__(v146 ^ HIWORD(v831), 4) - __ROR4__(v146, 16)) ^ v145;
        v148 = (__ROR4__(v147, 4) + v119 * __ROR4__(-1313519016 - v147, 10)) ^ v146;
        v149 = __ROR4__(v148, 9) ^ (HIWORD(v831) * __ROR4__(v148 + 1313519016, 4)) ^ v147;
        v150 = (19032 * __ROL4__(HIDWORD(v831) ^ v149, 8) - __ROL4__(v149, 2)) ^ v148;
        v151 = (WORD1(v831) * __ROR4__(HIDWORD(v831) - v150, 11) - __ROR4__(v150, 12)) ^ v149;
        v152 = (v151 >> 8) ^ (v119 * (v151 ^ WORD1(v831))) ^ v150;
        v153 = v152 ^ 0xB1B54A58;
        v154 = v117 ^ v152;
        *(v118 - 4) = v154;
        v117 = v125;
        v155 = v121 ^ HIDWORD(v831) ^ v153 ^ v151;
        v156 = __ROR4__(v154, 8);
        *v118 = v155;
        v121 = v126;
        *(v118 - 5) = v156;
        v118 += 8;
        v157 = __ROR4__(v155, 8);
        *(v118 - 9) = v157;
        v158 = __ROR4__(v156, 8);
        *(v118 - 14) = v158;
        v159 = __ROR4__(v157, 8);
        *(v118 - 10) = v159;
        v160 = __ROR4__(v158, 8);
        v161 = __ROR4__(v159, 8);
        *(v118 - 15) = v160;
        *(v118 - 11) = v161;
        v103 = __ROR4__(v161, 8);
        v99 = __ROR4__(v160, 8);
        --v120;
      }
      while ( v120 );
      v101 = v772;
      v14 = (void *)v773;
      v15 = (void *)v830;
      v33 = v777;
      v97 = v770;
    }
    uAddend[0] = uAugend[0];
    pcchLength = v97;
    *(_QWORD *)((char *)lpMem + v781[0]) = v101;
    v827 = 8LL;
    v828 = 160LL;
    v162 = GetProcessHeap();
    v163 = HeapAlloc(v162, 8u, 0x30uLL);
    v830 = (ULONGLONG)v163;
    if ( !v163 )
    {
      v164 = -1073741801;
      goto LABEL_193;
    }
    uAugend[0] = uAddend[0];
    *v163 = dwBytes;
    v770 = v97;
    v165 = GetProcessHeap();
    v166 = HeapAlloc(v165, 8u, (unsigned int)dwBytes);
    if ( !v166 )
    {
      uAugend[0] = uAddend[0];
      v167 = pcchLength;
      goto LABEL_184;
    }
    v168 = v830;
    *(_QWORD *)(v830 + 8) = v166;
    v169 = *(void **)(v168 + 8);
    v830 = v168;
    memcpy_0(v169, lpMem, (unsigned int)dwBytes);
    dwBytes = v97;
    v170 = v830;
    v766 = (ULONGLONG)v33;
    v781[0] = uAugend[0];
    *(_DWORD *)(v830 + 16) = 160;
    v171 = GetProcessHeap();
    v172 = HeapAlloc(v171, 8u, 0xA0uLL);
    if ( v172 )
    {
      *(_QWORD *)(v170 + 24) = v172;
      v173 = *(_OWORD **)(v170 + 24);
      uAugend[0] = v781[0];
      v770 = dwBytes;
      *v173 = xmmword_180824A80[0];
      v173[1] = xmmword_180824A80[1];
      v173[2] = xmmword_180824A80[2];
      v173[3] = xmmword_180824A80[3];
      v173[4] = xmmword_180824A80[4];
      v173[5] = xmmword_180824A80[5];
      v173[6] = xmmword_180824A80[6];
      v173[7] = xmmword_180824A80[7];
      v173[8] = xmmword_180824A80[8];
      v173[9] = xmmword_180824A80[9];
      *(_DWORD *)(v170 + 32) = 8;
      v174 = GetProcessHeap();
      v175 = HeapAlloc(v174, 8u, 8uLL);
      if ( !v175 )
      {
        v33 = (void *)v766;
        uAugend[0] = v781[0];
        v167 = dwBytes;
        v830 = v170;
LABEL_184:
        v770 = v167;
        goto LABEL_185;
      }
      *(_QWORD *)(v170 + 40) = v175;
      v181 = (void *)v830;
      v164 = 0;
      **(_QWORD **)(v830 + 40) = qword_180824B28;
      v765 = v181;
      Src = 0LL;
    }
    else
    {
LABEL_185:
      v164 = -1073741801;
      v176 = v830;
      pcchLength = *(_QWORD *)(v830 + 8);
      if ( pcchLength )
      {
        v177 = GetProcessHeap();
        HeapFree(v177, 0, (LPVOID)pcchLength);
        v176 = v830;
        *(_QWORD *)(v830 + 8) = 0LL;
      }
      pcchLength = *(_QWORD *)(v176 + 24);
      if ( pcchLength )
      {
        v178 = GetProcessHeap();
        HeapFree(v178, 0, (LPVOID)pcchLength);
        v176 = v830;
        *(_QWORD *)(v830 + 24) = 0LL;
      }
      pcchLength = *(_QWORD *)(v176 + 40);
      if ( pcchLength )
      {
        v179 = GetProcessHeap();
        HeapFree(v179, 0, (LPVOID)pcchLength);
        *(_QWORD *)(v830 + 40) = 0LL;
      }
      v180 = GetProcessHeap();
      HeapFree(v180, 0, (LPVOID)v830);
    }
LABEL_193:
    v777 = v33;
    v182 = GetProcessHeap();
    HeapFree(v182, 0, lpMem);
    v183 = Src;
    if ( Src )
    {
      pcchLength = *((_QWORD *)Src + 1);
      if ( pcchLength )
      {
        v184 = GetProcessHeap();
        HeapFree(v184, 0, (LPVOID)pcchLength);
        v183 = Src;
        *((_QWORD *)Src + 1) = 0LL;
      }
      pcchLength = v183[3];
      if ( pcchLength )
      {
        v185 = GetProcessHeap();
        HeapFree(v185, 0, (LPVOID)pcchLength);
        v183 = Src;
        *((_QWORD *)Src + 3) = 0LL;
      }
      pcchLength = v183[5];
      if ( pcchLength )
      {
        v186 = GetProcessHeap();
        HeapFree(v186, 0, (LPVOID)pcchLength);
        *((_QWORD *)Src + 5) = 0LL;
      }
      v187 = GetProcessHeap();
      HeapFree(v187, 0, Src);
      v188 = v765;
      v189 = (void *)v770;
      v190 = uAugend[0];
      v777 = v33;
    }
    else
    {
      v189 = (void *)v770;
      v188 = v765;
      v190 = uAugend[0];
    }
    v13 = v164 | 0x10000000;
    lpMem = v189;
    v763[0] = v13;
    ullAddend = (ULONGLONG)v33;
    uAddend[0] = v190;
    Src = v188;
    if ( v13 < 0 )
    {
      goto LABEL_212;
    }
    v191 = *v188;
    dwBytes = (ULONGLONG)v188;
    v763[0] = 4;
    v192 = RtlUIntAdd(4u, v191, v763);
    if ( v192 < 0
      || (v192 = RtlUIntAdd(v763[0], 4u, v763), v192 < 0)
      || (v192 = RtlUIntAdd(v763[0], *(_DWORD *)(v193 + 16), v763), v192 < 0)
      || (v192 = RtlUIntAdd(v763[0], 4u, v763), v192 < 0)
      || (v192 = RtlUIntAdd(v763[0], *(_DWORD *)(v194 + 32), v763), v192 < 0) )
    {
LABEL_248:
      v225 = uAugend[0];
      goto LABEL_249;
    }
    v781[0] = v763[0];
    v195 = v763[0];
    v196 = GetProcessHeap();
    v197 = HeapAlloc(v196, 8u, v195);
    v766 = (ULONGLONG)v197;
    if ( !v197 )
    {
LABEL_210:
      v33 = v777;
      v13 = -805306345;
      v763[0] = -805306345;
      goto LABEL_211;
    }
    v830 = (ULONGLONG)v197;
    *v197 = *(_DWORD *)dwBytes;
    v212 = RtlULongLongAdd((ULONGLONG)v197, 4uLL, &v830);
    v33 = (void *)ullAddend;
    v192 = v212;
    *(_QWORD *)v793 = v214;
    v770 = (ULONGLONG)lpMem;
    v765 = v213;
    uAugend[0] = uAddend[0];
    v777 = (LPVOID)ullAddend;
    if ( v212 < 0 )
    {
      goto LABEL_247;
    }
    memcpy_0((void *)v830, v213[1], *(unsigned int *)v213);
    v192 = RtlULongLongAdd(v830, *(unsigned int *)dwBytes, &v830);
    *(_QWORD *)v793 = v766;
    v765 = v215;
    uAugend[0] = uAddend[0];
    v777 = v33;
    v770 = (ULONGLONG)lpMem;
    if ( v192 < 0 )
    {
      goto LABEL_247;
    }
    v216 = v830;
    *(_DWORD *)v830 = v215[4];
    v192 = RtlULongLongAdd(v216, 4uLL, &v830);
    *(_QWORD *)v793 = v218;
    v765 = (LPVOID)v217;
    uAugend[0] = uAddend[0];
    v777 = v33;
    v770 = v219;
    if ( v192 < 0 )
    {
      goto LABEL_247;
    }
    memcpy_0((void *)v830, *(const void **)(v217 + 24), *(unsigned int *)(v217 + 16));
    v192 = RtlULongLongAdd(v830, *(unsigned int *)(dwBytes + 16), &v830);
    *(_QWORD *)v793 = v766;
    v765 = v220;
    uAugend[0] = uAddend[0];
    v777 = v33;
    v770 = (ULONGLONG)lpMem;
    if ( v192 < 0 )
    {
      goto LABEL_247;
    }
    v221 = v830;
    *(_DWORD *)v830 = v220[8];
    v192 = RtlULongLongAdd(v221, 4uLL, &v830);
    *(_QWORD *)v793 = v223;
    v765 = (LPVOID)v222;
    uAugend[0] = uAddend[0];
    v777 = v33;
    v770 = v224;
    if ( v192 < 0
      || (memcpy_0((void *)v830, *(const void **)(v222 + 40), *(unsigned int *)(v222 + 32)),
          v192 = RtlULongLongAdd(v830, *(unsigned int *)(dwBytes + 32), &v830),
          uAugend[0] = uAddend[0],
          *(_QWORD *)v793 = v766,
          v770 = (ULONGLONG)lpMem,
          v765 = Src,
          v777 = v33,
          v192 < 0) )
    {
LABEL_247:
      v226 = GetProcessHeap();
      HeapFree(v226, 0, *(LPVOID *)v793);
      v189 = (void *)v770;
      goto LABEL_248;
    }
    v767 = (LPVOID)v766;
    v189 = lpMem;
    puResult = v781[0];
    v225 = uAddend[0];
    v765 = Src;
    v777 = v33;
    v770 = (ULONGLONG)lpMem;
LABEL_249:
    v13 = v192 | 0x10000000;
    v763[0] = v13;
    if ( v13 < 0 )
    {
      goto LABEL_212;
    }
    v804 = 8;
    v227 = RtlUIntAdd(8u, v225, &v804);
    v13 = v227 | 0x10000000;
    v763[0] = v227 | 0x10000000;
    if ( v227 < 0 )
    {
      goto LABEL_212;
    }
    v231 = (v804 + 7) & 0xFFFFFFF8;
    if ( v231 < v804 )
    {
      v13 = -1073741675;
      goto LABEL_356;
    }
    v810 = (v804 + 7) & 0xFFFFFFF8;
    v767 = v230;
    v770 = (ULONGLONG)v189;
    v765 = v229;
    v763[0] = RtlUIntAdd(v231, v228, &v810);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    v765 = v232;
    v770 = (ULONGLONG)v189;
    v767 = v233;
    if ( !ullAugend || (v765 = v232, v770 = (ULONGLONG)v189, v767 = v233, v787[0] <= 1) )
    {
LABEL_256:
      v13 = -1073741811;
      goto LABEL_356;
    }
    v234 = (_DWORD *)ullAugend;
    Src = (void *)ullAugend;
    v781[0] = 0;
    v777 = v33;
    do
    {
      LODWORD(ullAddend) = *v234;
      v763[0] = RtlULongLongAdd((ULONGLONG)v234, 4uLL, (ULONGLONG *)&Src);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_212;
      }
      v763[0] = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)ullAddend, (ULONGLONG *)&Src);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_212;
      }
      v234 = Src;
      ++v781[0];
    }
    while ( !v781[0] );
    v793[0] = *(_DWORD *)Src;
    v763[0] = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    if ( !ullAugend || v787[0] <= 2 )
    {
      goto LABEL_256;
    }
    v235 = (_DWORD *)ullAugend;
    Src = (void *)ullAugend;
    v781[0] = 0;
    do
    {
      LODWORD(ullAddend) = *v235;
      v763[0] = RtlULongLongAdd((ULONGLONG)v235, 4uLL, (ULONGLONG *)&Src);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_212;
      }
      v763[0] = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)ullAddend, (ULONGLONG *)&Src);
      v13 = v763[0];
      if ( (v763[0] & 0x80000000) != 0 )
      {
        goto LABEL_212;
      }
      v235 = Src;
      ++v781[0];
    }
    while ( v781[0] < 2 );
    LODWORD(ullAddend) = *(_DWORD *)Src;
    v763[0] = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    uAugend[0] = 4;
    v763[0] = RtlUIntAdd(4u, v810, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    v763[0] = RtlUIntAdd(uAugend[0], 4u, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    v763[0] = RtlUIntAdd(uAugend[0], v793[0], uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    v763[0] = RtlUIntAdd(uAugend[0], 4u, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    v763[0] = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
    v13 = v763[0];
    if ( (v763[0] & 0x80000000) != 0 )
    {
      goto LABEL_212;
    }
    v238 = uAugend[0];
    v775 = uAugend[0];
    if ( uAugend[0] > 0x400000 )
    {
      v13 = -2147418113;
      goto LABEL_356;
    }
    lpMem = v237;
    ullAddend = (ULONGLONG)v189;
    v831 = v33;
    v773 = (ULONGLONG)v14;
    v830 = (ULONGLONG)v15;
    Src = v236;
    v239 = GetProcessHeap();
    v240 = HeapAlloc(v239, 8u, v238);
    if ( !v240 )
    {
      goto LABEL_210;
    }
    v241 = v240;
    v768 = v240;
    v242 = lpMem;
    if ( !lpMem )
    {
      v13 = -2147024809;
      v189 = (void *)ullAddend;
      v33 = v831;
      v765 = Src;
      v770 = ullAddend;
      v768 = v241;
LABEL_280:
      v763[0] = v13;
      v767 = v242;
      goto LABEL_212;
    }
    v823[0] = lpMem;
    v823[1] = v241;
    v824 = puResult;
    v825 = v238;
    v826 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (v246 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v247 = v246(134LL, v823);
      v244 = v775;
      v13 = v247 | 0x10000000;
      v763[0] = v247 | 0x10000000;
      if ( v247 >= 0 )
      {
        v244 = v825;
        v248 = v14;
        v249 = lpMem;
        v250 = v15;
        v251 = ullAddend;
        v252 = v831;
        goto LABEL_295;
      }
    }
    else
    {
      v243 = GetLastError();
      v13 = v243;
      if ( v243 > 0 )
      {
        v13 = (unsigned __int16)v243 | 0x80070000;
      }
      v244 = v775;
      if ( v13 >= 0 )
      {
        v13 = -2147467259;
      }
      v763[0] = v13;
    }
    if ( v13 == -805306333 )
    {
      v13 = -2147024774;
      v33 = v831;
      v189 = (void *)ullAddend;
      v245 = lpMem;
      v765 = Src;
      goto LABEL_289;
    }
    v250 = v15;
    v252 = v831;
    v248 = v14;
    v249 = lpMem;
    v33 = v831;
    v765 = Src;
    v251 = ullAddend;
    v770 = ullAddend;
    v189 = (void *)ullAddend;
    v767 = lpMem;
    if ( v13 < 0 )
    {
      goto LABEL_212;
    }
LABEL_295:
    v786 = 0LL;
    if ( v244 < 4 )
    {
      v13 = -805306306;
      v33 = v831;
      v15 = v250;
      v189 = (void *)v251;
      goto LABEL_297;
    }
    v33 = v252;
    v15 = (void *)v830;
    v253 = *(unsigned int *)v768;
    *(_QWORD *)v763 = (char *)v768 + 4;
    v189 = (void *)v251;
    v793[0] = v253;
    if ( (char *)v768 + 4 < v768 )
    {
      v13 = -805306219;
LABEL_297:
      v14 = v248;
      v765 = Src;
      v770 = v251;
    }
    else
    {
      v254 = Src;
      v245 = v249;
      v14 = (void *)v773;
      v770 = v251;
      v767 = v249;
      v765 = Src;
      if ( v244 - 4 < (unsigned int)v253 )
      {
        v13 = -805306306;
        goto LABEL_302;
      }
      Size = v253;
      *(_QWORD *)uAugend = *(_QWORD *)v763 + v253;
      if ( *(_QWORD *)v763 + v253 >= *(_QWORD *)v763 )
      {
        if ( (unsigned int)(v253 + 4) < 4 )
        {
          goto LABEL_432;
        }
        if ( v244 - ((_DWORD)v253 + 4) < 4 )
        {
          goto LABEL_306;
        }
        v767 = v249;
        v770 = v251;
        v765 = Src;
        v255 = (unsigned int)**(_DWORD **)uAugend;
        v775 = **(_DWORD **)uAugend;
        if ( (unsigned __int64)(*(_QWORD *)uAugend + 4LL) >= *(_QWORD *)uAugend )
        {
          puResult = v253 + 8;
          if ( (int)v253 + 8 < (unsigned int)(v253 + 4) )
          {
            goto LABEL_432;
          }
          if ( v244 - puResult < (unsigned int)v255 )
          {
            goto LABEL_306;
          }
          pcchLength = v255;
          v767 = v245;
          v770 = v251;
          v765 = Src;
          v776 = *(_QWORD *)uAugend + 4LL + v255;
          if ( v776 >= *(_QWORD *)uAugend + 4LL )
          {
            v256 = puResult;
            v257 = puResult + v255;
            puResult = v257;
            if ( v257 < v256 )
            {
              goto LABEL_432;
            }
            if ( v244 - v257 < 4 )
            {
              goto LABEL_306;
            }
            v767 = v245;
            v770 = (ULONGLONG)v189;
            v765 = Src;
            v258 = *(_DWORD *)v776;
            uAddend[0] = *(_DWORD *)v776;
            Src = (void *)(v776 + 4);
            if ( v776 + 4 >= v776 )
            {
              v781[0] = puResult + 4;
              if ( puResult + 4 >= puResult )
              {
                v792 = (ULONGLONG)v245;
                v798 = (ULONGLONG)v189;
                dwBytes = (ULONGLONG)v254;
                lpMem = v768;
                if ( v244 - v781[0] >= v258 )
                {
                  v770 = (ULONGLONG)v189;
                  LODWORD(ullAddend) = v781[0] + v258;
                  if ( v781[0] + v258 >= v781[0] )
                  {
                    v765 = (LPVOID)dwBytes;
                    v259 = lpMem;
                    v767 = v245;
                    v768 = lpMem;
                    v777 = v33;
                    if ( v244 != (_DWORD)ullAddend )
                    {
                      goto LABEL_318;
                    }
                    if ( (unsigned int)v253 + v258 + v775 + 12LL != v244 )
                    {
                      v259 = lpMem;
LABEL_318:
                      v768 = v259;
                      v13 = -805306306;
                      v765 = (LPVOID)dwBytes;
                      v763[0] = -805306306;
                      v770 = (ULONGLONG)v189;
                      v767 = v245;
LABEL_212:
                      if ( v189 )
                      {
LABEL_213:
                        v198 = GetProcessHeap();
                        HeapFree(v198, 0, (LPVOID)v770);
                      }
                      v199 = v765;
                      if ( v765 )
                      {
                        pcchLength = *((_QWORD *)v765 + 1);
                        if ( pcchLength )
                        {
                          v200 = GetProcessHeap();
                          HeapFree(v200, 0, (LPVOID)pcchLength);
                          v199 = v765;
                          *((_QWORD *)v765 + 1) = 0LL;
                        }
                        pcchLength = v199[3];
                        if ( pcchLength )
                        {
                          v201 = GetProcessHeap();
                          HeapFree(v201, 0, (LPVOID)pcchLength);
                          v199 = v765;
                          *((_QWORD *)v765 + 3) = 0LL;
                        }
                        pcchLength = v199[5];
                        if ( pcchLength )
                        {
                          v202 = GetProcessHeap();
                          HeapFree(v202, 0, (LPVOID)pcchLength);
                          *((_QWORD *)v765 + 5) = 0LL;
                        }
                        v203 = GetProcessHeap();
                        HeapFree(v203, 0, v765);
                      }
                      if ( v767 )
                      {
                        v204 = GetProcessHeap();
                        HeapFree(v204, 0, v767);
                      }
                      if ( v768 )
                      {
                        v205 = GetProcessHeap();
                        HeapFree(v205, 0, v768);
                      }
                      v206 = v784;
                      if ( v784 )
                      {
                        pcchLength = *((_QWORD *)v784 + 1);
                        if ( pcchLength )
                        {
                          v207 = GetProcessHeap();
                          HeapFree(v207, 0, (LPVOID)pcchLength);
                          v206 = v784;
                          *((_QWORD *)v784 + 1) = 0LL;
                        }
                        pcchLength = v206[3];
                        if ( pcchLength )
                        {
                          v208 = GetProcessHeap();
                          HeapFree(v208, 0, (LPVOID)pcchLength);
                          v206 = v784;
                          *((_QWORD *)v784 + 3) = 0LL;
                        }
                        pcchLength = v206[5];
                        if ( pcchLength )
                        {
                          v209 = GetProcessHeap();
                          HeapFree(v209, 0, (LPVOID)pcchLength);
                          *((_QWORD *)v784 + 5) = 0LL;
                        }
                        v210 = GetProcessHeap();
                        HeapFree(v210, 0, v784);
                      }
                      if ( v832 )
                      {
                        v211 = GetProcessHeap();
                        HeapFree(v211, 0, v832);
                      }
                      if ( v13 < 0 )
                      {
                        goto LABEL_500;
                      }
                      if ( !LODWORD(v803[0]) )
                      {
LABEL_238:
                        v13 = -1073425151;
                        goto LABEL_239;
                      }
                      if ( !v803[1] )
                      {
                        goto LABEL_465;
                      }
                      pcchLength = v803[1];
                      v763[0] = RtlULongLongAdd(v803[1], 4uLL, &pcchLength);
                      v13 = v763[0];
                      if ( (v763[0] & 0x80000000) != 0 )
                      {
                        goto LABEL_500;
                      }
                      v375 = (signed int *)pcchLength;
                      if ( !v374 )
                      {
                        v375 = 0LL;
                      }
                      if ( v374 == 4 )
                      {
                        v13 = *v375;
                        v763[0] = v13;
                        if ( v13 == -805306333 )
                        {
                          puResult = -2147024774;
                          goto LABEL_445;
                        }
                        puResult = v13;
                        if ( v13 == -2147024774 || (puResult = v13, v13 >= 0) )
                        {
LABEL_445:
                          if ( LODWORD(v803[0]) != 6 )
                          {
                            goto LABEL_238;
                          }
                          if ( !v803[1] )
                          {
                            goto LABEL_465;
                          }
                          v376 = (void *)v803[1];
                          Src = (void *)v803[1];
                          while ( 1 )
                          {
                            v763[0] = RtlULongLongAdd((ULONGLONG)v376, 4uLL, (ULONGLONG *)&Src);
                            v13 = v763[0];
                            if ( (v763[0] & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v763[0] = RtlULongLongAdd((ULONGLONG)Src, v377, (ULONGLONG *)&Src);
                            v13 = v763[0];
                            if ( (v763[0] & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v376 = Src;
                            if ( v378 != -1 )
                            {
                              v763[0] = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                              v13 = v763[0];
                              if ( (v763[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_500;
                              }
                              v380 = (size_t *)Src;
                              if ( !v379 )
                              {
                                v380 = 0LL;
                              }
                              if ( v379 != 8 )
                              {
                                goto LABEL_491;
                              }
                              pcchLength = *v380;
                              if ( !v803[1] )
                              {
                                goto LABEL_465;
                              }
                              v381 = (void *)v803[1];
                              Src = (void *)v803[1];
                              while ( 1 )
                              {
                                v763[0] = RtlULongLongAdd((ULONGLONG)v381, 4uLL, (ULONGLONG *)&Src);
                                v13 = v763[0];
                                if ( (v763[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v763[0] = RtlULongLongAdd((ULONGLONG)Src, v382, (ULONGLONG *)&Src);
                                v13 = v763[0];
                                if ( (v763[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_500;
                                }
                                v381 = Src;
                                if ( (unsigned int)(v383 + 1) >= 2 )
                                {
                                  v763[0] = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                  v13 = v763[0];
                                  if ( (v763[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_500;
                                  }
                                  v385 = (UINT *)Src;
                                  if ( !v384 )
                                  {
                                    v385 = 0LL;
                                  }
                                  if ( v384 != 4 )
                                  {
                                    goto LABEL_491;
                                  }
                                  v793[0] = *v385;
                                  if ( !v803[1] )
                                  {
                                    goto LABEL_465;
                                  }
                                  v386 = (void *)v803[1];
                                  Src = (void *)v803[1];
                                  while ( 1 )
                                  {
                                    v763[0] = RtlULongLongAdd((ULONGLONG)v386, 4uLL, (ULONGLONG *)&Src);
                                    v13 = v763[0];
                                    if ( (v763[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v763[0] = RtlULongLongAdd((ULONGLONG)Src, v387, (ULONGLONG *)&Src);
                                    v13 = v763[0];
                                    if ( (v763[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_500;
                                    }
                                    v386 = Src;
                                    if ( (unsigned int)(v388 + 1) >= 3 )
                                    {
                                      v775 = *(_DWORD *)Src;
                                      v763[0] = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                      v13 = v763[0];
                                      if ( (v763[0] & 0x80000000) != 0 )
                                      {
                                        goto LABEL_500;
                                      }
                                      v390 = Src;
                                      if ( !v389 )
                                      {
                                        v390 = 0LL;
                                      }
                                      Size = (SIZE_T)v390;
                                      if ( v803[1] )
                                      {
                                        v391 = (void *)v803[1];
                                        Src = (void *)v803[1];
                                        while ( 1 )
                                        {
                                          v763[0] = RtlULongLongAdd((ULONGLONG)v391, 4uLL, (ULONGLONG *)&Src);
                                          v13 = v763[0];
                                          if ( (v763[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_500;
                                          }
                                          v763[0] = RtlULongLongAdd((ULONGLONG)Src, v392, (ULONGLONG *)&Src);
                                          v13 = v763[0];
                                          if ( (v763[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_500;
                                          }
                                          v391 = Src;
                                          if ( (unsigned int)(v393 + 1) >= 4 )
                                          {
                                            v763[0] = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                            v13 = v763[0];
                                            if ( (v763[0] & 0x80000000) != 0 )
                                            {
                                              goto LABEL_500;
                                            }
                                            v395 = (UINT *)Src;
                                            if ( !v394 )
                                            {
                                              v395 = 0LL;
                                            }
                                            if ( v394 != 4 )
                                            {
                                              goto LABEL_491;
                                            }
                                            v781[0] = *v395;
                                            if ( !v803[1] )
                                            {
                                              goto LABEL_465;
                                            }
                                            v396 = (_DWORD *)v803[1];
                                            Src = (void *)v803[1];
                                            while ( 1 )
                                            {
                                              LODWORD(ullAddend) = *v396;
                                              v763[0] = RtlULongLongAdd((ULONGLONG)v396, 4uLL, (ULONGLONG *)&Src);
                                              v13 = v763[0];
                                              if ( (v763[0] & 0x80000000) != 0 )
                                              {
                                                goto LABEL_500;
                                              }
                                              v763[0] = RtlULongLongAdd(
                                                          (ULONGLONG)Src,
                                                          (unsigned int)ullAddend,
                                                          (ULONGLONG *)&Src);
                                              v13 = v763[0];
                                              if ( (v763[0] & 0x80000000) != 0 )
                                              {
                                                goto LABEL_500;
                                              }
                                              v396 = Src;
                                              if ( (unsigned int)(v397 + 1) >= 5 )
                                              {
                                                v398 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                                v763[0] = v398;
                                                v13 = v398;
                                                if ( v398 < 0 )
                                                {
                                                  v763[0] = v398;
                                                  goto LABEL_500;
                                                }
                                                v400 = (UINT *)Src;
                                                if ( !v399 )
                                                {
                                                  v400 = 0LL;
                                                }
                                                if ( v399 == 4 )
                                                {
                                                  if ( v790 != pcchLength )
                                                  {
                                                    goto LABEL_238;
                                                  }
                                                  v789[0] = *v400;
                                                  v808 = v793[0];
                                                  if ( v781[0] > 4 || v775 > 4 )
                                                  {
                                                    v13 = -2147024774;
                                                    goto LABEL_239;
                                                  }
                                                  memcpy_0(v33, (const void *)Size, v775);
                                                  if ( puResult )
                                                  {
                                                    v13 = puResult;
                                                    v763[0] = puResult;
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
                        goto LABEL_500;
                      }
LABEL_491:
                      v13 = -1073741789;
LABEL_239:
                      v763[0] = v13;
                      goto LABEL_500;
                    }
                    v260 = GetProcessHeap();
                    v261 = HeapAlloc(v260, 8u, 0x30uLL);
                    v831 = v261;
                    if ( !v261 )
                    {
                      v13 = -805306345;
                      v768 = lpMem;
                      v765 = (LPVOID)dwBytes;
                      v189 = (void *)v798;
                      v770 = v798;
                      v242 = (void *)v792;
                      goto LABEL_280;
                    }
                    v262 = 0;
                    if ( *(_QWORD *)v763 )
                    {
                      *v261 = v793[0];
                      v263 = GetProcessHeap();
                      v264 = HeapAlloc(v263, 8u, Size);
                      if ( !v264 )
                      {
                        goto LABEL_333;
                      }
                      *((_QWORD *)v831 + 1) = v264;
                      memcpy_0(v264, *(const void **)v763, Size);
                      v261 = v831;
                      v265 = Src;
                    }
                    else
                    {
                      v265 = Src;
                      *v261 = 0;
                      Src = v265;
                      *((_QWORD *)v261 + 1) = 0LL;
                    }
                    v777 = v33;
                    v773 = (ULONGLONG)v14;
                    v830 = (ULONGLONG)v15;
                    v831 = v261;
                    if ( *(_QWORD *)uAugend == -4LL )
                    {
                      v269 = v765;
                      v270 = v767;
                      v268 = v768;
                      v261[4] = 0;
                      *((_QWORD *)v261 + 3) = 0LL;
LABEL_331:
                      if ( v265 )
                      {
                        v271 = uAddend[0];
                        v261[8] = uAddend[0];
                        v272 = v271;
                        pcchLength = v271;
                        v273 = GetProcessHeap();
                        v274 = HeapAlloc(v273, 8u, v272);
                        if ( !v274 )
                        {
                          goto LABEL_333;
                        }
                        *((_QWORD *)v831 + 5) = v274;
                        v262 = 0;
                        memcpy_0(v274, Src, pcchLength);
                        v268 = v768;
                        v269 = v765;
                        v261 = v831;
                        v270 = v767;
                        v830 = (ULONGLONG)v15;
                        v773 = (ULONGLONG)v14;
                        v777 = v33;
                      }
                      else
                      {
                        v261[8] = 0;
                        *((_QWORD *)v261 + 5) = 0LL;
                      }
                      v786 = (SIZE_T)v261;
LABEL_343:
                      v189 = (void *)v770;
                      v766 = v770;
                      lpMem = v270;
                      v792 = (ULONGLONG)v33;
                      Size = (SIZE_T)v14;
                      v776 = (ULONGLONG)v269;
                      v798 = (ULONGLONG)v268;
                      v280 = 0LL;
                      puResult = v262;
                      if ( v262 < 0 )
                      {
                        v784 = 0LL;
                        v768 = v268;
                        v765 = v269;
                        v830 = (ULONGLONG)v15;
                        v773 = (ULONGLONG)v14;
                        v777 = v33;
                        v767 = v270;
                        if ( v261 )
                        {
                          v281 = (_QWORD *)v786;
                          v282 = *(void **)(v786 + 8);
                          if ( v282 )
                          {
                            v283 = GetProcessHeap();
                            HeapFree(v283, 0, v282);
                            v281[1] = 0LL;
                          }
                          v284 = (void *)v281[3];
                          if ( v284 )
                          {
                            v285 = GetProcessHeap();
                            HeapFree(v285, 0, v284);
                            v281[3] = 0LL;
                          }
                          v286 = (void *)v281[5];
                          if ( v286 )
                          {
                            v287 = GetProcessHeap();
                            HeapFree(v287, 0, v286);
                            v281[5] = 0LL;
                          }
                          v288 = GetProcessHeap();
                          HeapFree(v288, 0, v281);
                          v280 = 0LL;
                          v33 = (void *)v792;
                          v189 = (void *)v766;
                          v262 = puResult;
                          v768 = (LPVOID)v798;
                          v765 = (LPVOID)v776;
                          v784 = 0LL;
                          v14 = (void *)Size;
                          v767 = lpMem;
                          v830 = (ULONGLONG)v15;
                          v773 = Size;
                          v777 = (LPVOID)v792;
                          v770 = v766;
                        }
                      }
                      else
                      {
                        v280 = v261;
                        v784 = v261;
                      }
                      v13 = v262 | 0x10000000;
                      v763[0] = v13;
                      if ( v13 < 0 )
                      {
                        goto LABEL_212;
                      }
                      if ( v280 )
                      {
                        v792 = *((_QWORD *)v280 + 1);
                        if ( v792 )
                        {
                          if ( *v280 )
                          {
                            dwBytes = *v280 - 8LL;
                            v289 = dwBytes;
                            Size = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes);
                            v290 = Size;
                            if ( !Size )
                            {
LABEL_383:
                              v13 = -805306367;
                              v832 = 0LL;
                              v763[0] = -805306367;
                              goto LABEL_211;
                            }
                            v291 = v792;
                            v832 = (LPVOID)0x7F1137FAB69605ELL;
                            v292 = 0;
                            pcchLength = v289 & 7;
                            v772 = 0;
                            Src = (void *)v792;
                            lpMem = (LPVOID)Size;
                            if ( (v289 & 7) == 0 )
                            {
                              v763[0] = -1;
                              v305 = 0;
                              v304 = 0;
                              v296 = 0;
LABEL_375:
                              if ( dwBytes >> 3 )
                              {
                                v306 = HIDWORD(v832);
                                v307 = (_BYTE *)(v290 + 7);
                                v308 = v763[0];
                                v309 = (unsigned __int8 *)(v291 + 2);
                                uAugend[0] = WORD2(v832);
                                v793[0] = WORD1(v832);
                                uAddend[0] = 24670;
                                LODWORD(ullAddend) = HIDWORD(v832) ^ 0xAB69605E;
                                v310 = dwBytes >> 3;
                                v311 = HIDWORD(v832) ^ 0xAB69605E;
                                do
                                {
                                  v312 = *(v309 - 1) | (*(v309 - 2) << 8);
                                  v313 = v309[2] << 8;
                                  v314 = *v309;
                                  v309 += 8;
                                  v315 = *(v309 - 7) | ((v314 | (v312 << 8)) << 8);
                                  v316 = v315 ^ v296;
                                  v317 = *(v309 - 3) | ((*(v309 - 4) | ((*(v309 - 5) | v313) << 8)) << 8);
                                  v318 = v306 ^ v316 ^ v317 ^ v304 ^ 0xAB69605E;
                                  v319 = (__ROL4__(v318, 10) + uAugend[0] * __ROL4__(v318 + 1419157410, 5)) ^ v316;
                                  v320 = (WORD1(v832) * __ROR4__(v319 + v306, 9) - __ROL4__(v319, 2)) ^ v318;
                                  v321 = (uAddend[0] * (v320 - uAugend[0]) - (v320 >> 13)) ^ v319;
                                  v322 = (HIWORD(v832) * __ROL4__(WORD1(v832) ^ v321, 6) - __ROL4__(v321, 2)) ^ v320;
                                  v323 = (v306 - (v322 ^ 0xAB69605E)) ^ v321;
                                  v324 = (v793[0] * (uAugend[0] ^ v323)) ^ __ROR4__(v323, 6) ^ v322;
                                  v325 = (__ROL4__(v324, 2) + uAddend[0] * __ROR4__(v324 + v306, 15)) ^ v323;
                                  v326 = (HIWORD(v832) * __ROR4__(v325 + 1419157410, 14) - __ROL4__(v325, 8)) ^ v324;
                                  v327 = __ROR4__(v326, 10) ^ (uAugend[0] * __ROR4__(v326 ^ 0xAB69605E, 12)) ^ v325;
                                  v328 = (v327 >> 10) ^ (WORD1(v832) * (HIWORD(v832) ^ v327)) ^ v326;
                                  v329 = (HIWORD(v832) * (uAddend[0] + __ROR4__(~v328, 5))) ^ v327;
                                  v330 = (v329 - HIWORD(v832)) ^ 0xAB69605E ^ v328;
                                  v331 = ((v330 >> 2) + uAugend[0] * __ROL4__(HIWORD(v832) ^ v330, 2)) ^ v329;
                                  v332 = (__ROL4__(v331, 7) + WORD1(v832) * __ROR4__(v331 - v306, 6)) ^ v330;
                                  v333 = (uAddend[0] * (uAugend[0] ^ v332) + __ROR4__(v332, 9)) ^ v331;
                                  v334 = (__ROL4__(v333, 7) + HIWORD(v832) * __ROL4__(WORD1(v832) ^ v333, 5)) ^ v332;
                                  v335 = v311 ^ v334 ^ v333;
                                  v336 = (uAugend[0] * (__ROR4__(v335, 3) - WORD1(v832))) ^ v334;
                                  v337 = (uAddend[0] * __ROR4__(v336 - v306, 1) - __ROR4__(v336, 6)) ^ v335;
                                  v338 = (__ROL4__(v337, 14) + HIWORD(v832) * __ROL4__(v337 - 1419157410, 3)) ^ v336;
                                  v339 = (uAugend[0] * __ROL4__(v338 - 1419157410, 15) - __ROR4__(v338, 14)) ^ v337;
                                  v340 = (v339 >> 3) ^ (WORD1(v832) * (uAddend[0] ^ v339)) ^ v338;
                                  v341 = v340 ^ v306;
                                  v342 = v340;
                                  v343 = v308 ^ v340;
                                  v308 = v317;
                                  v344 = v305 ^ __ROL4__(v342, 2) ^ (uAddend[0] * __ROL4__(v341, 4));
                                  v305 = v315;
                                  v345 = v344 ^ v339;
                                  *(v307 - 4) = v345;
                                  *v307 = v343;
                                  v307 += 8;
                                  v346 = __ROR4__(v345, 8);
                                  *(v307 - 13) = v346;
                                  v347 = __ROR4__(v343, 8);
                                  *(v307 - 9) = v347;
                                  v348 = __ROR4__(v346, 8);
                                  *(v307 - 14) = v348;
                                  v349 = __ROR4__(v347, 8);
                                  *(v307 - 10) = v349;
                                  v350 = __ROR4__(v348, 8);
                                  v351 = __ROR4__(v349, 8);
                                  *(v307 - 15) = v350;
                                  *(v307 - 11) = v351;
                                  v304 = __ROR4__(v351, 8);
                                  v296 = __ROR4__(v350, 8);
                                  --v310;
                                }
                                while ( v310 );
                                v292 = v772;
                                v14 = (void *)v773;
                                v15 = (void *)v830;
                                v33 = v777;
                              }
                              for ( j = 0LL; j < dwBytes; ++j )
                              {
                                v292 ^= *(_BYTE *)(j + Size);
                              }
                              ullAddend = v770;
                              v830 = (ULONGLONG)v767;
                              v831 = v33;
                              *(_QWORD *)uAugend = v765;
                              *(_QWORD *)v781 = v768;
                              if ( v292 != *(_QWORD *)(dwBytes + v792) )
                              {
                                DirectUI::HFree((DirectUI *)Size, v765);
                                goto LABEL_383;
                              }
                              *(_QWORD *)v763 = Size;
                              uAddend[0] = 0;
                              if ( (unsigned int)dwBytes < 4 )
                              {
                                v353 = STATUS_DATA_ERROR;
                                v189 = (void *)ullAddend;
                                v770 = ullAddend;
                                v832 = (LPVOID)Size;
LABEL_429:
                                v13 = v353 | 0x10000000;
                                goto LABEL_356;
                              }
                              v793[0] = *(_DWORD *)Size;
                              v353 = RtlULongLongAdd(Size, 4uLL, (ULONGLONG *)v763);
                              v768 = v354;
                              v189 = (void *)ullAddend;
                              v765 = *(LPVOID *)uAugend;
                              v767 = (LPVOID)v830;
                              v832 = v355;
                              v784 = v356;
                              v770 = ullAddend;
                              if ( v353 < 0 )
                              {
                                goto LABEL_429;
                              }
                              v353 = RtlUIntAdd(0, 4u, uAddend);
                              v767 = (LPVOID)v830;
                              v832 = v358;
                              v784 = v357;
                              v768 = *(LPVOID *)v781;
                              v765 = *(LPVOID *)uAugend;
                              v770 = (ULONGLONG)v189;
                              if ( v353 < 0 )
                              {
                                goto LABEL_429;
                              }
                              if ( (unsigned int)(dwBytes - uAddend[0]) < 4 )
                              {
                                v768 = *(LPVOID *)v781;
                                v765 = *(LPVOID *)uAugend;
LABEL_393:
                                v353 = STATUS_DATA_ERROR;
                                v767 = (LPVOID)v830;
                                v784 = v357;
                                v832 = v358;
                                v770 = (ULONGLONG)v189;
                                goto LABEL_429;
                              }
                              v775 = **(_DWORD **)v763;
                              v353 = RtlULongLongAdd(*(ULONGLONG *)v763, 4uLL, (ULONGLONG *)v763);
                              v832 = v359;
                              v768 = *(LPVOID *)v781;
                              v765 = *(LPVOID *)uAugend;
                              v767 = (LPVOID)v830;
                              v784 = v360;
                              v770 = (ULONGLONG)v189;
                              if ( v353 < 0 )
                              {
                                goto LABEL_429;
                              }
                              v353 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                              v767 = (LPVOID)v830;
                              v832 = v358;
                              v784 = v357;
                              v768 = *(LPVOID *)v781;
                              v765 = *(LPVOID *)uAugend;
                              v770 = (ULONGLONG)v189;
                              if ( v353 < 0 )
                              {
                                goto LABEL_429;
                              }
                              if ( (int)dwBytes - uAddend[0] < v775 )
                              {
                                v768 = *(LPVOID *)v781;
                                v765 = *(LPVOID *)uAugend;
LABEL_398:
                                v189 = (void *)ullAddend;
                                goto LABEL_393;
                              }
                              v353 = RtlUIntAdd(uAddend[0], v775, uAddend);
                              v189 = (void *)ullAddend;
                              v767 = (LPVOID)v830;
                              v832 = v358;
                              v784 = v357;
                              v768 = *(LPVOID *)v781;
                              v765 = *(LPVOID *)uAugend;
                              v770 = ullAddend;
                              if ( v353 < 0 )
                              {
                                goto LABEL_429;
                              }
                              if ( (unsigned __int64)v358 + (unsigned int)dwBytes < (unsigned __int64)v775
                                                                                  + *(_QWORD *)v763
                                || (unsigned __int64)v358 + (unsigned int)dwBytes - *(_QWORD *)v763 - v775 >= 8 )
                              {
                                v33 = v831;
                                v768 = *(LPVOID *)v781;
                                v765 = *(LPVOID *)uAugend;
                                goto LABEL_398;
                              }
                              v33 = v831;
                              v353 = 0;
                              v770 = ullAddend;
                              v776 = 0LL;
                              puResult = 0;
                              v767 = (LPVOID)v830;
                              v832 = v358;
                              v784 = v357;
                              v768 = *(LPVOID *)v781;
                              v765 = *(LPVOID *)uAugend;
                              v777 = v831;
                              if ( *(_QWORD *)v763 )
                              {
                                *(_QWORD *)uAddend = *(_QWORD *)v763;
                                v353 = RtlULongLongAdd(*(ULONGLONG *)v763, v775, &v766);
                                v767 = (LPVOID)v830;
                                v770 = ullAddend;
                                v832 = v362;
                                v784 = v361;
                                v768 = *(LPVOID *)v781;
                                v765 = *(LPVOID *)uAugend;
                                v777 = v33;
                                if ( v353 < 0 )
                                {
LABEL_427:
                                  v33 = v777;
                                  goto LABEL_428;
                                }
                                v189 = (void *)ullAddend;
                                v770 = ullAddend;
                                v767 = (LPVOID)v830;
                                v832 = v362;
                                v784 = v361;
                                v768 = *(LPVOID *)v781;
                                v765 = *(LPVOID *)uAugend;
                                v777 = v33;
                                if ( *(_QWORD *)uAddend < v766 )
                                {
                                  v363 = v361;
                                  v832 = v362;
                                  v364 = *(void **)v781;
                                  v767 = (LPVOID)v830;
                                  v365 = *(_QWORD *)uAugend;
                                  v784 = v363;
                                  v768 = *(LPVOID *)v781;
                                  v765 = *(LPVOID *)uAugend;
                                  v777 = v33;
                                  v770 = ullAddend;
                                  while ( 1 )
                                  {
                                    Src = v364;
                                    v830 = v365;
                                    dwBytes = (ULONGLONG)v363;
                                    lpMem = v832;
                                    v353 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, &v792);
                                    if ( v353 < 0 )
                                    {
                                      goto LABEL_427;
                                    }
                                    if ( v792 > v766 )
                                    {
                                      goto LABEL_414;
                                    }
                                    v353 = RtlUIntAdd(4u, *v366, (UINT *)&ullAddend);
                                    if ( v353 < 0 )
                                    {
                                      goto LABEL_429;
                                    }
                                    v353 = RtlULongLongAdd(v367, (unsigned int)ullAddend, &v798);
                                    v777 = v33;
                                    v832 = lpMem;
                                    v784 = (LPVOID)dwBytes;
                                    v768 = Src;
                                    v765 = (LPVOID)v830;
                                    v770 = (ULONGLONG)v189;
                                    v767 = v368;
                                    if ( v353 < 0 )
                                    {
                                      goto LABEL_427;
                                    }
                                    v369 = v798;
                                    v370 = v766;
                                    *(_QWORD *)uAddend = v798;
                                    v770 = (ULONGLONG)v189;
                                    v767 = v368;
                                    v832 = lpMem;
                                    if ( v798 > v766 )
                                    {
                                      v353 = STATUS_INVALID_PARAMETER;
                                      v784 = (LPVOID)dwBytes;
                                      v768 = Src;
                                      v765 = (LPVOID)v830;
                                      goto LABEL_429;
                                    }
                                    ++puResult;
                                    v363 = (void *)dwBytes;
                                    v364 = Src;
                                    v365 = v830;
                                    v784 = (LPVOID)dwBytes;
                                    v768 = Src;
                                    v765 = (LPVOID)v830;
                                    v777 = v33;
                                    if ( v798 >= v766 )
                                    {
                                      v832 = lpMem;
                                      v768 = Src;
                                      v784 = (LPVOID)dwBytes;
                                      v765 = (LPVOID)v830;
                                      v777 = v33;
                                      v770 = (ULONGLONG)v189;
                                      v767 = v368;
                                      goto LABEL_416;
                                    }
                                  }
                                }
                                v369 = *(_QWORD *)uAddend;
                                v370 = v766;
LABEL_416:
                                if ( v369 != v370 )
                                {
LABEL_414:
                                  v353 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_429;
                                }
                              }
                              v371 = v775;
                              if ( v775 )
                              {
                                v372 = GetProcessHeap();
                                v776 = (ULONGLONG)HeapAlloc(v372, 8u, v775);
                                v373 = (void *)v776;
                                if ( !v776 )
                                {
                                  v353 = STATUS_NO_MEMORY;
LABEL_428:
                                  v189 = (void *)v770;
                                  goto LABEL_429;
                                }
                                v371 = v775;
                                v353 = 0;
                              }
                              else
                              {
                                v373 = 0LL;
                              }
                              if ( *(_QWORD *)v763 )
                              {
                                memcpy_0(v373, *(const void **)v763, v371);
                              }
                              v803[1] = v776;
                              LODWORD(v803[0]) = puResult;
                              v33 = v777;
                              if ( v793[0] != puResult )
                              {
                                v353 = STATUS_DATA_ERROR;
                              }
                              goto LABEL_428;
                            }
                            v763[0] = 0;
                            v775 = 0;
                            v781[0] = 0;
                            v293 = (unsigned __int8 *)Src;
                            puResult = v794;
                            v294 = 0;
                            do
                            {
                              v295 = *v293++;
                              v775 = v295;
                              if ( v781[0] >= 4 )
                              {
                                v775 <<= puResult;
                                v763[0] |= v775;
                              }
                              else
                              {
                                v775 <<= puResult - 32;
                                v294 |= v775;
                              }
                              puResult -= 8;
                              ++v781[0];
                            }
                            while ( (int)v781[0] < (int)pcchLength );
                            v296 = v294 ^ 0x92F65A5;
                            v775 = v294;
                            v297 = v763[0] ^ 0x699A899C;
                            Src = v293;
                            v292 = 0;
                            v298 = lpMem;
                            v299 = v296;
                            v300 = pcchLength;
                            v301 = 0;
                            LODWORD(ullAddend) = 0;
                            v793[0] = v763[0] ^ 0x699A899C;
                            v830 = (ULONGLONG)v15;
                            v773 = (ULONGLONG)v14;
                            v777 = v33;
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
                            v290 = (SIZE_T)v302;
                            lpMem = v302;
                            if ( v300 <= 4 )
                            {
                              v304 = 0;
                              if ( v300 < 4 )
                              {
                                v291 = (ULONGLONG)Src;
                                v296 = v296 >> (8 * (4 - v300)) << (8 * (4 - v300));
                                v290 = (SIZE_T)lpMem;
                                goto LABEL_374;
                              }
                            }
                            else
                            {
                              v304 = v793[0] >> (8 * (8 - v300)) << (8 * (8 - v300));
                              v290 = (SIZE_T)v302;
                            }
                            v291 = (ULONGLONG)Src;
LABEL_374:
                            v305 = v775;
                            goto LABEL_375;
                          }
                        }
                      }
                      v13 = -805306355;
LABEL_356:
                      v763[0] = v13;
                      goto LABEL_212;
                    }
                    v261[4] = v775;
                    v266 = GetProcessHeap();
                    v267 = HeapAlloc(v266, 8u, pcchLength);
                    if ( v267 )
                    {
                      *((_QWORD *)v831 + 3) = v267;
                      v262 = 0;
                      memcpy_0(v267, (const void *)(*(_QWORD *)uAugend + 4LL), pcchLength);
                      v261 = v831;
                      v265 = Src;
                      v268 = v768;
                      v269 = v765;
                      v270 = v767;
                      v830 = (ULONGLONG)v15;
                      v773 = (ULONGLONG)v14;
                      v777 = v33;
                      goto LABEL_331;
                    }
LABEL_333:
                    v262 = -1073741801;
                    v275 = v831;
                    pcchLength = *((_QWORD *)v831 + 1);
                    if ( pcchLength )
                    {
                      v276 = GetProcessHeap();
                      HeapFree(v276, 0, (LPVOID)pcchLength);
                      v275 = v831;
                      *((_QWORD *)v831 + 1) = 0LL;
                    }
                    pcchLength = v275[3];
                    if ( pcchLength )
                    {
                      v277 = GetProcessHeap();
                      HeapFree(v277, 0, (LPVOID)pcchLength);
                      v275 = v831;
                      *((_QWORD *)v831 + 3) = 0LL;
                    }
                    pcchLength = v275[5];
                    if ( pcchLength )
                    {
                      v278 = GetProcessHeap();
                      HeapFree(v278, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v831 + 5) = 0LL;
                    }
                    v279 = GetProcessHeap();
                    HeapFree(v279, 0, v831);
                    v269 = v765;
                    v270 = v767;
                    v268 = v768;
                    v261 = (_DWORD *)v786;
                    goto LABEL_343;
                  }
                  v13 = -805306219;
                  v765 = v254;
LABEL_290:
                  v763[0] = v13;
                  v767 = v245;
                  goto LABEL_212;
                }
LABEL_306:
                v13 = -805306306;
                goto LABEL_356;
              }
LABEL_432:
              v13 = -805306219;
              v765 = v254;
LABEL_289:
              v770 = (ULONGLONG)v189;
              goto LABEL_290;
            }
          }
        }
        v13 = -805306219;
        goto LABEL_356;
      }
      v13 = -805306219;
LABEL_302:
      v189 = (void *)ullAddend;
      v33 = v831;
      v770 = ullAddend;
      v765 = Src;
    }
    v763[0] = v13;
    v767 = v249;
    goto LABEL_212;
  }
  v800 = 0LL;
  v13 = -2147024882;
LABEL_864:
  v622 = ullAddend;
LABEL_865:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v800);
  if ( v13 >= 0 )
  {
    if ( v622 != 4 )
    {
LABEL_873:
      v799 = -1073418210;
      goto LABEL_877;
    }
    v11 = *v813;
  }
  else
  {
    switch ( v13 )
    {
      case -805306316:
        v799 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v799 = -1073418201;
        break;
      case -805306306:
        v799 = -1073418200;
        break;
      default:
        v799 = v13;
        if ( v13 == -2147024774 )
        {
          goto LABEL_873;
        }
        break;
    }
  }
LABEL_877:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v813);
  if ( v799 >= 0 && v11 )
  {
    DeleteMenu(v8, 3u, 0);
  }
  else
  {
    v759 = ShouldNavPaneShowLibraries();
    CheckMenuItem(v8, 3u, v759 != 0 ? 8 : 0);
  }
  v760 = ShouldNavPaneShowAllFolders();
  CheckMenuItem(v8, 1u, v760 != 0 ? 8 : 0);
  v761 = ShouldNavPaneExpandToCurrentFolder();
  CheckMenuItem(v8, 2u, v761 != 0 ? 8 : 0);
  v7 = Shell_MergeMenus(v5, v8, uInsert, v6, uIDAdjustMax, 6u);
  DestroyMenu(v8);
  return (unsigned __int16)(v7 - v6);
}
