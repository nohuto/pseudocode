/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     FileSystem_AddPages
 * Callees:
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetVolumeFlags
 *     HIDA_FillFindData
 *     HIDA_GetCount
 *     HIDA_ILClone
 *     memcpy_0
 *     PathIsShortcut
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     SHRestricted
 *     StringCchLengthW
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  int Count; // eax
  __int64 v4; // rcx
  char **v5; // rbx
  _WIN32_FIND_DATAW *v6; // rdi
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  _OWORD *v10; // rax
  _OWORD *v11; // rdx
  __int128 v12; // xmm1
  struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  char *v14; // rdi
  char *v15; // rcx
  const WCHAR *v16; // rcx
  void *v17; // r12
  SIZE_T v18; // rsi
  int LastError; // r14d
  int v20; // r15d
  void *v21; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v23; // rax
  HANDLE v24; // rax
  _QWORD *v25; // r10
  void *v26; // r10
  NTSTATUS v27; // eax
  UINT v28; // r9d
  void *v29; // r10
  NTSTATUS v30; // eax
  UINT v31; // r9d
  NTSTATUS v32; // eax
  UINT v33; // r9d
  NTSTATUS v34; // eax
  size_t v35; // rdx
  NTSTATUS v36; // eax
  UINT v37; // r9d
  NTSTATUS v38; // eax
  UINT v39; // r9d
  NTSTATUS v40; // eax
  UINT v41; // esi
  HANDLE v42; // rax
  LPVOID v43; // rsi
  void *v44; // rsi
  NTSTATUS v45; // eax
  UINT v46; // r11d
  _DWORD *v47; // rax
  unsigned int v48; // r10d
  unsigned int v49; // r10d
  UINT *v50; // rax
  UINT v51; // r9d
  UINT v52; // r10d
  unsigned int v53; // r11d
  unsigned int v54; // r10d
  UINT *v55; // r11
  ULONGLONG v56; // r11
  UINT v57; // r10d
  unsigned int v58; // r9d
  unsigned int *v59; // r11
  NTSTATUS v60; // eax
  size_t v61; // rdx
  unsigned int v62; // r10d
  UINT *v63; // r9
  ULONGLONG v64; // r9
  UINT v65; // r10d
  _DWORD *v66; // r9
  _QWORD *v67; // rax
  ULONGLONG v68; // rcx
  UINT v69; // r10d
  NTSTATUS v70; // eax
  UINT *v71; // r9
  ULONGLONG v72; // r9
  _DWORD *v73; // r9
  __int64 v74; // r11
  void *v75; // rcx
  ULONGLONG v76; // r11
  unsigned int v77; // r10d
  UINT *v78; // r9
  ULONGLONG v79; // r9
  UINT v80; // r10d
  _DWORD *v81; // r9
  _DWORD *v82; // rax
  UINT v83; // r11d
  UINT v84; // ecx
  UINT v85; // r9d
  UINT v86; // r11d
  UINT v87; // r11d
  UINT v88; // r11d
  UINT v89; // r11d
  int v90; // r9d
  UINT v91; // r10d
  NTSTATUS v92; // r14d
  UINT v93; // ecx
  UINT *v94; // r9
  ULONGLONG v95; // r9
  UINT v96; // r10d
  UINT *v97; // r9
  _DWORD *v98; // rax
  UINT v99; // esi
  HANDLE v100; // rax
  _DWORD *v101; // r9
  void *v102; // r9
  ULONGLONG v103; // rcx
  char *v104; // r9
  ULONGLONG v105; // r10
  HANDLE v106; // rax
  SIZE_T v107; // r14
  void *v108; // r8
  unsigned __int8 v109; // al
  unsigned int v110; // r10d
  unsigned __int64 v111; // rcx
  int v112; // r11d
  unsigned __int8 *v113; // r9
  int v114; // r8d
  int v115; // r11d
  char v116; // bl
  unsigned int v117; // r15d
  int v118; // ecx
  unsigned int v119; // r11d
  _BYTE *v120; // rdx
  unsigned int v121; // ecx
  int v122; // r14d
  unsigned int v123; // edi
  char v124; // r9
  unsigned __int8 *v125; // rdx
  ULONGLONG v126; // rdi
  int v127; // r15d
  _BYTE *v128; // r12
  int v129; // r13d
  unsigned int v130; // r14d
  int v131; // eax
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
  int v146; // r11d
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
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  int v165; // r10d
  int v166; // r11d
  int v167; // r10d
  int v168; // r11d
  __int64 v169; // rcx
  HMODULE v170; // rax
  HANDLE v171; // rax
  _DWORD *v172; // rax
  int v173; // r14d
  HANDLE v174; // rax
  LPVOID v175; // rdx
  SIZE_T v176; // rax
  ULONGLONG v177; // rax
  void *v178; // rcx
  ULONGLONG v179; // r14
  HANDLE v180; // rax
  LPVOID v181; // rax
  _OWORD *v182; // rcx
  HANDLE v183; // rax
  LPVOID v184; // rax
  ULONGLONG v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  ULONGLONG v190; // rdx
  HANDLE v191; // rax
  _QWORD *v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  HANDLE v196; // rax
  UINT *v197; // r10
  SIZE_T v198; // r9
  UINT v199; // eax
  UINT v200; // edx
  UINT v201; // r11d
  NTSTATUS v202; // r14d
  __int64 v203; // r10
  UINT v204; // r11d
  __int64 v205; // r10
  unsigned int v206; // esi
  HANDLE v207; // rax
  _DWORD *v208; // rax
  HANDLE v209; // rax
  ULONGLONG v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  size_t v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  void *v223; // rsi
  HANDLE v224; // rax
  void *v225; // rsi
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  void *v229; // r12
  void *v230; // r13
  HANDLE v231; // rax
  _OWORD *v232; // rax
  HANDLE v233; // rax
  _QWORD *v234; // r9
  NTSTATUS v235; // eax
  void *v236; // r9
  unsigned int v237; // esi
  HANDLE v238; // rax
  LPVOID v239; // rax
  NTSTATUS v240; // eax
  const void **v241; // r9
  size_t v242; // rcx
  ULONGLONG v243; // r9
  ULONGLONG v244; // rcx
  ULONGLONG v245; // r9
  size_t v246; // r10
  SIZE_T v247; // r11
  ULONGLONG v248; // r9
  ULONGLONG v249; // rcx
  ULONGLONG v250; // r9
  size_t v251; // r10
  SIZE_T v252; // r11
  UINT v253; // eax
  HANDLE v254; // rax
  NTSTATUS v255; // eax
  UINT v256; // ecx
  ULONGLONG v257; // r10
  ULONGLONG v258; // r11
  UINT v259; // eax
  ULONGLONG v260; // r10
  ULONGLONG v261; // r11
  _DWORD *v262; // rcx
  _DWORD *v263; // rcx
  UINT v264; // ecx
  void *v265; // r10
  ULONGLONG v266; // r11
  unsigned int v267; // r14d
  HANDLE v268; // rax
  LPVOID v269; // rax
  ULONGLONG v270; // rcx
  ULONGLONG v271; // rax
  bool v272; // sf
  unsigned int v273; // edx
  ULONGLONG v274; // r11
  FARPROC ProcAddress; // rax
  int v276; // eax
  void *v277; // r11
  ULONGLONG v278; // r8
  void *v279; // rcx
  SIZE_T v280; // rax
  size_t v281; // r10
  __int64 v282; // r14
  SIZE_T v283; // r8
  unsigned int v284; // eax
  unsigned int v285; // r8d
  unsigned int v286; // r8d
  size_t v287; // rax
  HANDLE v288; // rax
  size_t v289; // r8
  int v290; // r14d
  HANDLE v291; // rax
  LPVOID v292; // rcx
  size_t v293; // rax
  ULONGLONG v294; // r9
  HANDLE v295; // rax
  LPVOID v296; // rcx
  size_t v297; // rax
  ULONGLONG v298; // rdx
  void *v299; // rcx
  size_t v300; // rax
  size_t v301; // rax
  unsigned int v302; // r14d
  HANDLE v303; // rax
  LPVOID v304; // rcx
  size_t v305; // rax
  HANDLE v306; // rax
  HANDLE v307; // rax
  HANDLE v308; // rax
  HANDLE v309; // rax
  size_t v310; // rax
  unsigned int *v311; // r10
  _QWORD *v312; // rsi
  void *v313; // r14
  HANDLE v314; // rax
  void *v315; // r14
  HANDLE v316; // rax
  void *v317; // r14
  HANDLE v318; // rax
  HANDLE v319; // rax
  char v320; // r14
  LPVOID v321; // rax
  void *v322; // rdx
  unsigned int v323; // r10d
  size_t v324; // r8
  size_t v325; // rcx
  int v326; // r15d
  int v327; // edx
  unsigned __int8 *v328; // rdi
  int v329; // ecx
  int v330; // ecx
  unsigned int v331; // r14d
  int v332; // ecx
  _BYTE *v333; // r8
  int v334; // ebx
  unsigned int v335; // eax
  int v336; // r9d
  size_t v337; // r11
  char v338; // r10
  int v339; // r11d
  int v340; // r15d
  _BYTE *v341; // rsi
  int v342; // ebx
  unsigned __int8 *v343; // r13
  ULONGLONG v344; // rdx
  int v345; // r12d
  int v346; // r9d
  int v347; // r8d
  int v348; // eax
  int v349; // r9d
  int v350; // r14d
  int v351; // r8d
  unsigned int v352; // r10d
  int v353; // r14d
  unsigned int v354; // r10d
  int v355; // r14d
  int v356; // r10d
  unsigned int v357; // r14d
  int v358; // r10d
  int v359; // r14d
  int v360; // r10d
  unsigned int v361; // r14d
  int v362; // r10d
  int v363; // r14d
  unsigned int v364; // r10d
  int v365; // r14d
  int v366; // r10d
  int v367; // r14d
  int v368; // r10d
  unsigned int v369; // r14d
  int v370; // r10d
  int v371; // r14d
  int v372; // r10d
  unsigned int v373; // r14d
  int v374; // ecx
  int v375; // r10d
  int v376; // ecx
  int v377; // r14d
  int v378; // r14d
  int v379; // r10d
  int v380; // r14d
  int v381; // r10d
  int v382; // r14d
  int v383; // r10d
  unsigned __int64 v384; // rax
  DirectUI *i; // r11
  ULONGLONG v386; // rax
  NTSTATUS v387; // r14d
  SIZE_T v388; // r11
  ULONGLONG v389; // r9
  ULONGLONG v390; // rax
  size_t v391; // r10
  size_t v392; // r10
  SIZE_T v393; // r11
  size_t v394; // r10
  size_t v395; // r10
  SIZE_T v396; // r11
  size_t v397; // rcx
  void *v398; // rax
  ULONGLONG v399; // r10
  UINT *v400; // r10
  ULONGLONG v401; // r10
  ULONGLONG v402; // r11
  _DWORD *v403; // rdx
  ULONGLONG v404; // r8
  unsigned int v405; // edx
  HANDLE v406; // rax
  void *v407; // rcx
  int v408; // r9d
  ULONGLONG v409; // r11
  int *v410; // rax
  size_t v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r9d
  ULONGLONG v415; // r11
  size_t *v416; // rax
  ULONGLONG v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  int v420; // r9d
  ULONGLONG v421; // r11
  _DWORD *v422; // rax
  ULONGLONG v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  ULONGLONG v427; // r11
  ULONGLONG v428; // rax
  ULONGLONG v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  int v433; // r11d
  _DWORD *v434; // rax
  _DWORD *v435; // rcx
  int v436; // r11d
  int v437; // r11d
  _DWORD *v438; // rax
  NTSTATUS v439; // eax
  UINT v440; // r11d
  _DWORD *v441; // rax
  unsigned int v442; // eax
  __int64 v443; // r11
  UINT *v444; // r10
  ULONGLONG v445; // r10
  unsigned int v446; // r9d
  unsigned int *v447; // r10
  unsigned int v448; // r11d
  unsigned int v449; // r9d
  __int64 v450; // r11
  UINT *v451; // r10
  ULONGLONG v452; // r10
  unsigned int v453; // r9d
  _DWORD *v454; // r10
  unsigned int v455; // r9d
  UINT *v456; // r10
  ULONGLONG v457; // r10
  unsigned int v458; // r9d
  _DWORD *v459; // r10
  _QWORD *v460; // rax
  ULONGLONG v461; // rcx
  UINT v462; // ecx
  UINT v463; // r9d
  void *v464; // r11
  NTSTATUS v465; // esi
  unsigned int v466; // r9d
  void *v467; // r11
  UINT v468; // ecx
  UINT v469; // esi
  HANDLE v470; // rax
  _DWORD *v471; // r9
  NTSTATUS v472; // eax
  ULONGLONG v473; // r9
  ULONGLONG v474; // rcx
  NTSTATUS v475; // eax
  ULONGLONG v476; // r9
  HANDLE v477; // rax
  int v478; // esi
  ULONGLONG v479; // rsi
  size_t v480; // r9
  unsigned __int8 v481; // al
  unsigned __int64 v482; // rcx
  UINT v483; // ecx
  UINT v484; // r10d
  int v485; // r11d
  unsigned __int8 *v486; // r8
  unsigned int v487; // edx
  int v488; // r11d
  char v489; // di
  int v490; // r9d
  unsigned int v491; // r11d
  UINT v492; // ecx
  _BYTE *v493; // rbx
  unsigned int v494; // r9d
  int v495; // esi
  char v496; // r15
  _BYTE *v497; // r13
  ULONGLONG v498; // rdi
  unsigned __int8 *v499; // r12
  int v500; // esi
  UINT v501; // r15d
  int v502; // r14d
  int v503; // r9d
  int v504; // r8d
  int v505; // ecx
  int v506; // r9d
  int v507; // r8d
  int v508; // r11d
  int v509; // r10d
  int v510; // r11d
  int v511; // r10d
  int v512; // r11d
  unsigned int v513; // r10d
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  int v517; // r10d
  UINT v518; // r11d
  int v519; // r10d
  unsigned int v520; // r11d
  unsigned int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  __int64 v541; // rcx
  void *v542; // rax
  HANDLE v543; // rax
  _DWORD *v544; // rax
  int v545; // esi
  HANDLE v546; // rax
  LPVOID v547; // rdx
  size_t v548; // rax
  ULONGLONG v549; // rax
  void *v550; // rcx
  ULONGLONG v551; // rsi
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  LPVOID v555; // rax
  ULONGLONG v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  ULONGLONG v561; // rdx
  HANDLE v562; // rax
  _QWORD *v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  UINT *v568; // r10
  size_t v569; // r9
  UINT v570; // edx
  UINT v571; // ecx
  NTSTATUS v572; // esi
  __int64 v573; // r10
  __int64 v574; // r10
  unsigned int v575; // esi
  HANDLE v576; // rax
  _DWORD *v577; // rax
  HANDLE v578; // rax
  ULONGLONG v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  _QWORD *v586; // rax
  HANDLE v587; // rax
  HANDLE v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  HANDLE v591; // rax
  _DWORD *v592; // rsi
  size_t v593; // rcx
  int *v594; // rax
  unsigned int v595; // r9d
  int v596; // r11d
  void *v597; // rsi
  HANDLE v598; // rax
  void *v599; // rsi
  HANDLE v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  int v603; // esi
  const void **v604; // r9
  ULONGLONG v605; // rcx
  ULONGLONG v606; // r9
  ULONGLONG v607; // rcx
  ULONGLONG v608; // r9
  ULONGLONG v609; // r10
  ULONGLONG v610; // r11
  ULONGLONG v611; // r9
  ULONGLONG v612; // rcx
  ULONGLONG v613; // r9
  ULONGLONG v614; // r10
  ULONGLONG v615; // r11
  HANDLE v616; // rax
  NTSTATUS v617; // eax
  UINT v618; // ecx
  ULONGLONG v619; // r10
  ULONGLONG v620; // r11
  UINT v621; // eax
  ULONGLONG v622; // r10
  ULONGLONG v623; // r11
  _DWORD *v624; // rcx
  _DWORD *v625; // rcx
  UINT v626; // ecx
  size_t v627; // r10
  size_t v628; // r11
  unsigned int v629; // esi
  HANDLE v630; // rax
  LPVOID v631; // rax
  size_t v632; // rcx
  ULONGLONG v633; // rax
  signed int v634; // eax
  unsigned int v635; // edx
  size_t v636; // rcx
  void *v637; // r11
  FARPROC v638; // rax
  int v639; // eax
  void *v640; // r11
  size_t v641; // r8
  ULONGLONG v642; // rax
  void *v643; // r10
  SIZE_T v644; // rsi
  ULONGLONG v645; // r8
  unsigned int v646; // eax
  unsigned int v647; // r8d
  unsigned int v648; // r8d
  size_t v649; // rax
  HANDLE v650; // rax
  _QWORD *v651; // r8
  int v652; // esi
  HANDLE v653; // rax
  void *v654; // rcx
  ULONGLONG v655; // r9
  HANDLE v656; // rax
  void *v657; // rcx
  size_t v658; // rdx
  ULONGLONG v659; // rcx
  void *v660; // rax
  unsigned __int64 v661; // rax
  unsigned int v662; // esi
  HANDLE v663; // rax
  void *v664; // rcx
  size_t v665; // rax
  HANDLE v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  unsigned int *v670; // r10
  _QWORD *v671; // rsi
  void *v672; // r12
  HANDLE v673; // rax
  void *v674; // r12
  HANDLE v675; // rax
  void *v676; // r12
  HANDLE v677; // rax
  HANDLE v678; // rax
  char v679; // si
  LPVOID v680; // rax
  void *v681; // rdx
  ULONGLONG v682; // r8
  ULONGLONG v683; // rcx
  int v684; // r15d
  int v685; // edx
  unsigned __int8 *v686; // rdi
  char v687; // r14
  int v688; // ecx
  unsigned int v689; // esi
  int v690; // ecx
  _BYTE *v691; // r8
  int v692; // ebx
  unsigned int v693; // eax
  int v694; // r9d
  ULONGLONG v695; // r11
  char v696; // r10
  unsigned int v697; // r10d
  int v698; // r11d
  int v699; // r15d
  _BYTE *v700; // r14
  int v701; // ebx
  unsigned __int8 *v702; // r13
  ULONGLONG v703; // rdx
  int v704; // r12d
  int v705; // r9d
  int v706; // r8d
  int v707; // eax
  int v708; // r9d
  int v709; // esi
  int v710; // r8d
  unsigned int v711; // r10d
  int v712; // esi
  unsigned int v713; // r10d
  int v714; // esi
  int v715; // r10d
  unsigned int v716; // esi
  int v717; // r10d
  int v718; // esi
  int v719; // r10d
  unsigned int v720; // esi
  int v721; // r10d
  int v722; // esi
  unsigned int v723; // r10d
  int v724; // esi
  int v725; // r10d
  int v726; // esi
  int v727; // r10d
  unsigned int v728; // esi
  int v729; // r10d
  int v730; // esi
  int v731; // r10d
  unsigned int v732; // esi
  int v733; // r10d
  int v734; // ecx
  int v735; // eax
  int v736; // r10d
  int v737; // ecx
  int v738; // esi
  int v739; // esi
  int v740; // r10d
  int v741; // esi
  int v742; // r10d
  int v743; // esi
  int v744; // r10d
  ULONGLONG v745; // r11
  SIZE_T m; // rax
  ULONGLONG v747; // rax
  NTSTATUS v748; // esi
  ULONGLONG v749; // r11
  size_t v750; // r9
  size_t v751; // rax
  void *v752; // r10
  void *v753; // r10
  ULONGLONG v754; // r11
  void *v755; // r10
  void *v756; // r10
  ULONGLONG v757; // r11
  ULONGLONG v758; // rax
  void *v759; // rcx
  ULONGLONG v760; // r10
  UINT *v761; // r10
  ULONGLONG v762; // r10
  NTSTATUS v763; // eax
  ULONGLONG v764; // r11
  ULONGLONG v765; // rdx
  ULONGLONG v766; // r8
  unsigned int v767; // edx
  HANDLE v768; // rax
  void *v769; // rcx
  void *v770; // r14
  int v771; // r13d
  size_t v772; // rsi
  void *v773; // r12
  HANDLE v774; // rax
  _OWORD *v775; // rax
  HANDLE v776; // rax
  _QWORD *v777; // rax
  size_t v778; // r13
  NTSTATUS v779; // eax
  UINT v780; // r9d
  NTSTATUS v781; // eax
  UINT v782; // r9d
  int v783; // r11d
  NTSTATUS v784; // eax
  UINT v785; // r9d
  int v786; // r11d
  NTSTATUS v787; // eax
  size_t v788; // rdx
  NTSTATUS v789; // eax
  UINT v790; // r9d
  NTSTATUS v791; // eax
  UINT v792; // r9d
  int v793; // r11d
  NTSTATUS v794; // eax
  int v795; // r11d
  unsigned int v796; // esi
  HANDLE v797; // rax
  LPVOID v798; // rax
  void *v799; // r13
  UINT v800; // r9d
  int v801; // r10d
  _DWORD *v802; // r11
  _DWORD *v803; // rax
  unsigned int v804; // r10d
  NTSTATUS v805; // eax
  __int64 v806; // r11
  unsigned int v807; // r10d
  UINT *v808; // r11
  ULONGLONG v809; // r11
  unsigned int v810; // r10d
  unsigned int v811; // r9d
  unsigned int *v812; // r11
  _DWORD *v813; // rsi
  NTSTATUS v814; // eax
  unsigned int v815; // r10d
  UINT *v816; // r9
  ULONGLONG v817; // r9
  unsigned int v818; // r10d
  _DWORD *v819; // r9
  NTSTATUS v820; // eax
  size_t v821; // rdx
  unsigned int v822; // r10d
  UINT *v823; // r9
  ULONGLONG v824; // r9
  unsigned int v825; // r10d
  _DWORD *v826; // r9
  _QWORD *v827; // rax
  ULONGLONG v828; // rcx
  unsigned int v829; // r10d
  NTSTATUS v830; // eax
  UINT *v831; // r9
  ULONGLONG v832; // r9
  _DWORD *v833; // r9
  __int64 v834; // r11
  void *v835; // rcx
  NTSTATUS v836; // eax
  ULONGLONG v837; // r11
  unsigned int v838; // r10d
  UINT *v839; // r9
  ULONGLONG v840; // r9
  unsigned int v841; // r10d
  _DWORD *v842; // r9
  _DWORD *v843; // rax
  UINT v844; // r11d
  UINT *v845; // r9
  ULONGLONG v846; // r9
  unsigned int v847; // r10d
  UINT *v848; // r9
  _DWORD *v849; // rax
  UINT v850; // ecx
  UINT v851; // r9d
  UINT v852; // r11d
  UINT v853; // r11d
  UINT v854; // r11d
  UINT v855; // r11d
  int v856; // r9d
  int v857; // r9d
  unsigned int v858; // r11d
  NTSTATUS v859; // r15d
  UINT v860; // ecx
  UINT v861; // esi
  HANDLE v862; // rax
  ULONGLONG v863; // rcx
  NTSTATUS v864; // eax
  int v865; // r11d
  HANDLE v866; // rax
  unsigned __int64 v867; // r15
  unsigned __int8 v868; // al
  unsigned __int64 v869; // rcx
  ULONGLONG v870; // rcx
  int v871; // r11d
  unsigned __int8 *v872; // r9
  UINT v873; // r10d
  unsigned int v874; // r8d
  int v875; // r11d
  unsigned int v876; // ecx
  char v877; // di
  int v878; // r15d
  _BYTE *v879; // rdx
  unsigned int v880; // r11d
  UINT v881; // ecx
  unsigned int v882; // r15d
  int v883; // ebx
  char v884; // si
  ULONGLONG v885; // r15
  _BYTE *v886; // r12
  int v887; // r13d
  unsigned __int8 *v888; // r14
  ULONGLONG v889; // rdi
  int v890; // esi
  UINT v891; // r15d
  int v892; // r9d
  int v893; // r8d
  int v894; // ecx
  int v895; // r9d
  int v896; // r8d
  int v897; // r11d
  int v898; // r10d
  int v899; // r11d
  int v900; // r10d
  int v901; // r11d
  unsigned int v902; // r10d
  int v903; // r11d
  int v904; // r10d
  int v905; // r11d
  int v906; // r10d
  int v907; // r11d
  int v908; // r10d
  unsigned int v909; // r11d
  unsigned int v910; // r10d
  int v911; // r11d
  int v912; // r10d
  int v913; // r11d
  int v914; // r10d
  int v915; // r11d
  int v916; // r10d
  int v917; // r11d
  int v918; // r10d
  unsigned int v919; // r11d
  int v920; // r10d
  unsigned int v921; // ecx
  int v922; // r10d
  int v923; // ecx
  int v924; // r11d
  int v925; // r10d
  int v926; // r11d
  int v927; // r10d
  int v928; // r11d
  int v929; // r10d
  int v930; // r11d
  HANDLE v931; // rax
  _DWORD *v932; // rax
  int v933; // r15d
  ULONGLONG v934; // rax
  HANDLE v935; // rax
  ULONGLONG v936; // rax
  HANDLE v937; // rax
  HANDLE v938; // rax
  HANDLE v939; // rax
  HANDLE v940; // rax
  UINT *v941; // r9
  int v942; // r15d
  HANDLE v943; // rax
  LPVOID v944; // rdx
  int v945; // eax
  ULONGLONG v946; // rax
  void *v947; // rcx
  ULONGLONG v948; // r15
  HANDLE v949; // rax
  LPVOID v950; // rax
  _OWORD *v951; // rcx
  HANDLE v952; // rax
  LPVOID v953; // rax
  ULONGLONG v954; // rax
  HANDLE v955; // rax
  HANDLE v956; // rax
  HANDLE v957; // rax
  HANDLE v958; // rax
  ULONGLONG v959; // rdx
  UINT v960; // edx
  UINT v961; // ecx
  UINT v962; // r11d
  NTSTATUS v963; // r15d
  __int64 v964; // r9
  __int64 v965; // r9
  unsigned int v966; // esi
  HANDLE v967; // rax
  _DWORD *v968; // rax
  NTSTATUS v969; // eax
  const void **v970; // r9
  ULONGLONG v971; // rcx
  ULONGLONG v972; // r9
  ULONGLONG v973; // rcx
  ULONGLONG v974; // r9
  ULONGLONG v975; // r10
  ULONGLONG v976; // r9
  ULONGLONG v977; // rcx
  ULONGLONG v978; // r9
  ULONGLONG v979; // r10
  HANDLE v980; // rax
  NTSTATUS v981; // eax
  UINT v982; // ecx
  ULONGLONG v983; // r9
  void *v984; // r10
  UINT v985; // eax
  ULONGLONG v986; // r9
  void *v987; // r10
  _DWORD *v988; // rcx
  int v989; // r11d
  _DWORD *v990; // rcx
  int v991; // r11d
  UINT v992; // ecx
  UINT v993; // r11d
  SIZE_T v994; // r9
  ULONGLONG v995; // r10
  UINT v996; // r15d
  HANDLE v997; // rax
  LPVOID v998; // rax
  HANDLE v999; // rax
  _QWORD *v1000; // rsi
  HANDLE v1001; // rax
  HANDLE v1002; // rax
  HANDLE v1003; // rax
  HANDLE v1004; // rax
  void *v1005; // rsi
  HANDLE v1006; // rax
  void *v1007; // rsi
  HANDLE v1008; // rax
  _QWORD *v1009; // rsi
  HANDLE v1010; // rax
  HANDLE v1011; // rax
  HANDLE v1012; // rax
  HANDLE v1013; // rax
  void *v1014; // rsi
  HANDLE v1015; // rax
  SIZE_T v1016; // r11
  void *v1017; // rax
  signed int v1018; // eax
  UINT v1019; // edx
  SIZE_T v1020; // r11
  void *v1021; // r10
  FARPROC v1022; // rax
  int v1023; // eax
  void *v1024; // r9
  void *v1025; // rcx
  void *v1026; // rax
  size_t v1027; // r8
  void *v1028; // r10
  ULONGLONG v1029; // r15
  SIZE_T v1030; // rcx
  ULONGLONG v1031; // r8
  unsigned int v1032; // eax
  unsigned int v1033; // ecx
  unsigned __int64 v1034; // rax
  unsigned int v1035; // r8d
  unsigned int v1036; // ecx
  unsigned int v1037; // eax
  HANDLE v1038; // rax
  ULONGLONG v1039; // r8
  int v1040; // r15d
  HANDLE v1041; // rax
  void *v1042; // rcx
  ULONGLONG v1043; // r9
  HANDLE v1044; // rax
  void *v1045; // rcx
  SIZE_T v1046; // rdx
  ULONGLONG v1047; // rax
  void *v1048; // rcx
  size_t v1049; // rax
  unsigned int v1050; // r15d
  HANDLE v1051; // rax
  void *v1052; // rcx
  ULONGLONG v1053; // rax
  HANDLE v1054; // rax
  HANDLE v1055; // rax
  HANDLE v1056; // rax
  HANDLE v1057; // rax
  unsigned int *v1058; // r9
  _QWORD *v1059; // rsi
  void *v1060; // r14
  HANDLE v1061; // rax
  void *v1062; // r14
  HANDLE v1063; // rax
  void *v1064; // r14
  HANDLE v1065; // rax
  HANDLE v1066; // rax
  char v1067; // r15
  void *v1068; // rdx
  DirectUI *v1069; // r11
  size_t v1070; // r10
  ULONGLONG v1071; // rax
  ULONGLONG v1072; // r9
  int v1073; // edx
  int v1074; // r11d
  unsigned __int8 *v1075; // rdi
  int v1076; // ecx
  UINT v1077; // ecx
  int v1078; // r15d
  int v1079; // ecx
  int v1080; // ecx
  int v1081; // ebx
  int v1082; // r9d
  unsigned int v1083; // r8d
  _BYTE *v1084; // rax
  char v1085; // r15
  unsigned int v1086; // r15d
  UINT v1087; // ecx
  int v1088; // r10d
  _BYTE *v1089; // rsi
  int v1090; // ebx
  unsigned __int8 *v1091; // r13
  int v1092; // r14d
  ULONGLONG v1093; // r11
  int v1094; // r12d
  int v1095; // r9d
  int v1096; // r8d
  int v1097; // eax
  int v1098; // r9d
  int v1099; // r15d
  unsigned int v1100; // r8d
  int v1101; // r15d
  UINT v1102; // r15d
  UINT v1103; // eax
  unsigned int v1104; // r15d
  UINT v1105; // r15d
  UINT v1106; // eax
  unsigned int v1107; // r15d
  UINT v1108; // r15d
  UINT v1109; // r15d
  UINT v1110; // r15d
  UINT v1111; // r15d
  UINT v1112; // r15d
  unsigned int v1113; // r15d
  UINT v1114; // ecx
  int v1115; // r15d
  UINT v1116; // ecx
  unsigned int v1117; // ecx
  int v1118; // r15d
  int v1119; // ecx
  int v1120; // r15d
  int v1121; // ecx
  int v1122; // r15d
  int v1123; // ecx
  ULONGLONG k; // rax
  NTSTATUS v1125; // r15d
  ULONGLONG v1126; // r11
  size_t v1127; // r9
  size_t v1128; // r9
  SIZE_T v1129; // r10
  ULONGLONG v1130; // r11
  ULONGLONG v1131; // r11
  size_t v1132; // r9
  SIZE_T v1133; // r10
  SIZE_T v1134; // r10
  SIZE_T v1135; // r10
  size_t v1136; // r9
  ULONGLONG v1137; // r11
  size_t v1138; // rax
  ULONGLONG v1139; // r9
  ULONGLONG v1140; // r11
  ULONGLONG v1141; // r10
  ULONGLONG v1142; // rcx
  UINT *v1143; // rcx
  size_t v1144; // r10
  SIZE_T v1145; // r11
  ULONGLONG v1146; // r9
  SIZE_T v1147; // rdx
  unsigned int v1148; // edx
  HANDLE v1149; // rax
  void *v1150; // rcx
  _DWORD *v1151; // rsi
  NTSTATUS v1152; // eax
  ULONGLONG v1153; // r11
  int v1154; // ecx
  int *v1155; // rax
  void *v1156; // rsi
  HANDLE v1157; // rax
  void *v1158; // rsi
  HANDLE v1159; // rax
  HANDLE v1160; // rax
  HANDLE v1161; // rax
  void *v1162; // r14
  void *v1163; // r12
  HANDLE v1164; // rax
  _OWORD *v1165; // rax
  HANDLE v1166; // rax
  _QWORD *v1167; // rax
  ULONGLONG v1168; // r13
  NTSTATUS v1169; // eax
  int v1170; // r11d
  NTSTATUS v1171; // eax
  int v1172; // r11d
  NTSTATUS v1173; // eax
  int v1174; // r11d
  unsigned int v1175; // esi
  HANDLE v1176; // rax
  LPVOID v1177; // rsi
  void *v1178; // rsi
  HANDLE v1179; // rax
  void *v1180; // rbx
  HANDLE v1181; // rax
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  ULONGLONG v1184; // rcx
  unsigned int v1185; // r10d
  int v1186; // r9d
  int v1187; // r9d
  ULONGLONG v1188; // r11
  ULONGLONG *v1189; // rax
  ULONGLONG v1190; // rcx
  unsigned int v1191; // r10d
  int v1192; // r9d
  int v1193; // r9d
  ULONGLONG v1194; // r11
  _DWORD *v1195; // rax
  ULONGLONG v1196; // rcx
  unsigned int v1197; // r10d
  int v1198; // r9d
  int v1199; // r11d
  ULONGLONG v1200; // rax
  size_t v1201; // rcx
  unsigned int v1202; // r10d
  int v1203; // r9d
  int v1204; // r9d
  UINT *v1205; // rax
  UINT *v1206; // rcx
  int v1207; // r10d
  NTSTATUS v1208; // eax
  int v1209; // r10d
  size_t v1210; // r11
  int *v1211; // rax
  unsigned __int8 *v1212; // r13
  UINT v1213; // r10d
  _DWORD *v1214; // r11
  _DWORD *v1215; // rax
  unsigned int v1216; // r11d
  UINT *v1217; // r9
  ULONGLONG v1218; // r9
  unsigned int v1219; // r11d
  unsigned int *v1220; // r9
  unsigned int v1221; // r10d
  unsigned int v1222; // r9d
  UINT *v1223; // r10
  ULONGLONG v1224; // r10
  unsigned int v1225; // r9d
  _DWORD *v1226; // r10
  unsigned int v1227; // r9d
  UINT *v1228; // r10
  ULONGLONG v1229; // r10
  unsigned int v1230; // r9d
  _DWORD *v1231; // r10
  _QWORD *v1232; // rax
  ULONGLONG v1233; // rcx
  UINT v1234; // ecx
  UINT v1235; // r9d
  NTSTATUS v1236; // esi
  unsigned int v1237; // r9d
  SIZE_T v1238; // r11
  UINT v1239; // ecx
  UINT v1240; // esi
  HANDLE v1241; // rax
  _DWORD *v1242; // rax
  NTSTATUS v1243; // eax
  SIZE_T v1244; // r9
  ULONGLONG v1245; // rcx
  NTSTATUS v1246; // eax
  SIZE_T v1247; // r9
  HANDLE v1248; // rax
  int v1249; // esi
  size_t v1250; // rsi
  unsigned __int8 v1251; // al
  size_t v1252; // rcx
  ULONGLONG v1253; // rcx
  int v1254; // r11d
  unsigned __int8 *v1255; // r8
  UINT v1256; // r10d
  unsigned int v1257; // edx
  UINT v1258; // ecx
  int v1259; // r11d
  char v1260; // bl
  int v1261; // r9d
  _BYTE *v1262; // rdi
  unsigned int v1263; // r11d
  int v1264; // esi
  UINT v1265; // ecx
  unsigned int v1266; // r9d
  char v1267; // r8
  size_t v1268; // rdx
  _BYTE *v1269; // r12
  int v1270; // esi
  unsigned __int8 *v1271; // r14
  int v1272; // r15d
  size_t v1273; // rdi
  UINT v1274; // eax
  int v1275; // r9d
  int v1276; // r8d
  int v1277; // ecx
  int v1278; // r9d
  int v1279; // r8d
  int v1280; // r11d
  int v1281; // r10d
  int v1282; // r11d
  int v1283; // r10d
  int v1284; // r11d
  unsigned int v1285; // r10d
  int v1286; // r11d
  int v1287; // r10d
  int v1288; // r11d
  int v1289; // r10d
  UINT v1290; // r11d
  int v1291; // r10d
  unsigned int v1292; // r11d
  unsigned int v1293; // r10d
  int v1294; // r11d
  int v1295; // r10d
  int v1296; // r11d
  int v1297; // r10d
  int v1298; // r11d
  int v1299; // r10d
  int v1300; // r11d
  int v1301; // r10d
  unsigned int v1302; // r11d
  int v1303; // r10d
  unsigned int v1304; // r11d
  int v1305; // r10d
  int v1306; // r11d
  int v1307; // r10d
  int v1308; // r11d
  int v1309; // r10d
  int v1310; // r11d
  int v1311; // r10d
  int v1312; // r11d
  unsigned int v1313; // esi
  HANDLE v1314; // rax
  unsigned int *v1315; // rbx
  int v1316; // esi
  HANDLE v1317; // rax
  void *v1318; // rax
  HANDLE v1319; // rax
  _OWORD *v1320; // rax
  HANDLE v1321; // rax
  _QWORD *v1322; // rax
  HANDLE v1323; // rax
  HANDLE v1324; // rax
  HANDLE v1325; // rax
  HANDLE v1326; // rax
  HANDLE v1327; // rax
  SIZE_T v1328; // rax
  HANDLE v1329; // rax
  HANDLE v1330; // rax
  HANDLE v1331; // rax
  HANDLE v1332; // rax
  UINT v1333; // edx
  NTSTATUS v1334; // esi
  UINT v1335; // r10d
  UINT v1336; // r10d
  unsigned int v1337; // ebx
  HANDLE v1338; // rax
  _DWORD *v1339; // rax
  NTSTATUS v1340; // eax
  const void **v1341; // r9
  ULONGLONG v1342; // rcx
  ULONGLONG v1343; // rcx
  NTSTATUS v1344; // eax
  ULONGLONG v1345; // r10
  ULONGLONG v1346; // rcx
  NTSTATUS v1347; // eax
  ULONGLONG v1348; // r10
  HANDLE v1349; // rax
  NTSTATUS v1350; // eax
  UINT v1351; // ecx
  size_t v1352; // r10
  UINT v1353; // eax
  HANDLE v1354; // rax
  _QWORD *v1355; // rbx
  void *v1356; // rdi
  HANDLE v1357; // rax
  void *v1358; // rdi
  HANDLE v1359; // rax
  void *v1360; // rdi
  HANDLE v1361; // rax
  HANDLE v1362; // rax
  void *v1363; // rbx
  HANDLE v1364; // rax
  void *v1365; // rbx
  HANDLE v1366; // rax
  _QWORD *v1367; // rbx
  void *v1368; // rdi
  HANDLE v1369; // rax
  void *v1370; // rdi
  HANDLE v1371; // rax
  void *v1372; // rdi
  HANDLE v1373; // rax
  HANDLE v1374; // rax
  void *v1375; // rbx
  HANDLE v1376; // rax
  _DWORD *v1377; // rbx
  size_t v1378; // rcx
  int *v1379; // rax
  ULONGLONG v1380; // r10
  unsigned int v1381; // r9d
  int v1382; // r11d
  size_t v1383; // r10
  ULONGLONG v1384; // rcx
  unsigned int v1385; // r11d
  int v1386; // r10d
  ULONGLONG v1387; // rcx
  unsigned int v1388; // r11d
  int v1389; // r10d
  UINT v1390; // ecx
  UINT v1391; // r10d
  size_t v1392; // r9
  UINT v1393; // esi
  HANDLE v1394; // rax
  void *v1395; // rax
  size_t v1396; // rbx
  signed int v1397; // eax
  UINT v1398; // edx
  FARPROC v1399; // rax
  int v1400; // eax
  unsigned __int8 *v1401; // r8
  ULONGLONG v1402; // r11
  void *v1403; // rcx
  size_t v1404; // r9
  ULONGLONG v1405; // rsi
  size_t v1406; // r9
  size_t v1407; // rbx
  ULONGLONG v1408; // r11
  SIZE_T v1409; // rcx
  unsigned int v1410; // eax
  unsigned int v1411; // r8d
  unsigned int v1412; // ecx
  unsigned int v1413; // eax
  size_t v1414; // rax
  HANDLE v1415; // rax
  ULONGLONG v1416; // rdx
  int v1417; // esi
  HANDLE v1418; // rax
  void *v1419; // rcx
  ULONGLONG v1420; // r8
  HANDLE v1421; // rax
  void *v1422; // rcx
  void *v1423; // rcx
  size_t v1424; // rax
  ULONGLONG v1425; // rax
  unsigned int v1426; // esi
  HANDLE v1427; // rax
  void *v1428; // rcx
  ULONGLONG v1429; // rax
  HANDLE v1430; // rax
  HANDLE v1431; // rax
  HANDLE v1432; // rax
  HANDLE v1433; // rax
  unsigned int *v1434; // r11
  _QWORD *v1435; // rbx
  void *v1436; // rsi
  HANDLE v1437; // rax
  void *v1438; // rsi
  HANDLE v1439; // rax
  void *v1440; // rsi
  HANDLE v1441; // rax
  HANDLE v1442; // rax
  char v1443; // si
  void *v1444; // rax
  unsigned __int64 v1445; // rdx
  unsigned int v1446; // r11d
  DirectUI *v1447; // r9
  SIZE_T v1448; // r8
  ULONGLONG v1449; // r10
  unsigned int v1450; // eax
  unsigned int v1451; // esi
  int v1452; // r9d
  int v1453; // r15d
  unsigned __int8 *v1454; // rdi
  int v1455; // esi
  int v1456; // ecx
  int v1457; // esi
  unsigned int v1458; // esi
  int v1459; // ecx
  int v1460; // ebx
  _BYTE *v1461; // r8
  char v1462; // r10
  ULONGLONG v1463; // rcx
  int v1464; // r10d
  _BYTE *v1465; // r13
  unsigned __int8 *v1466; // r12
  ULONGLONG v1467; // rbx
  int v1468; // r15d
  int v1469; // r14d
  int v1470; // r9d
  int v1471; // r8d
  int v1472; // eax
  unsigned int v1473; // r9d
  int v1474; // r11d
  int v1475; // r8d
  unsigned int v1476; // esi
  int v1477; // r11d
  unsigned int v1478; // esi
  int v1479; // r11d
  int v1480; // esi
  unsigned int v1481; // r11d
  int v1482; // esi
  int v1483; // r11d
  int v1484; // esi
  unsigned int v1485; // r11d
  int v1486; // esi
  int v1487; // r11d
  unsigned int v1488; // esi
  int v1489; // r11d
  int v1490; // esi
  int v1491; // r11d
  int v1492; // esi
  unsigned int v1493; // r11d
  int v1494; // esi
  int v1495; // r11d
  int v1496; // esi
  unsigned int v1497; // r11d
  int v1498; // eax
  int v1499; // esi
  int v1500; // ecx
  int v1501; // r11d
  int v1502; // r11d
  int v1503; // esi
  int v1504; // r11d
  int v1505; // esi
  int v1506; // r11d
  int v1507; // esi
  size_t j; // rax
  ULONGLONG v1509; // r11
  void *v1510; // rdi
  NTSTATUS v1511; // esi
  void *v1512; // r9
  ULONGLONG v1513; // r11
  NTSTATUS v1514; // eax
  size_t v1515; // r8
  void *v1516; // r9
  ULONGLONG v1517; // r11
  NTSTATUS v1518; // eax
  void *v1519; // r9
  ULONGLONG v1520; // r11
  SIZE_T v1521; // rcx
  ULONGLONG v1522; // r10
  void *v1523; // rdi
  UINT *v1524; // rcx
  UINT v1525; // r11d
  NTSTATUS v1526; // eax
  size_t v1527; // r9
  ULONGLONG v1528; // r10
  HANDLE v1529; // rax
  size_t v1530; // rbx
  void *v1531; // rdi
  unsigned int v1532; // ebx
  int v1533; // edi
  char v1534; // bl
  DWORD v1535; // eax
  CFilePropSheetPage *v1536; // rcx
  unsigned __int8 v1538; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1539; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1540; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1541; // [rsp+38h] [rbp-D0h]
  SIZE_T v1542; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG ullAddend; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v1544; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG v1545; // [rsp+58h] [rbp-B0h] BYREF
  size_t pcchLength; // [rsp+60h] [rbp-A8h] BYREF
  size_t v1547; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG pullResult; // [rsp+70h] [rbp-98h] BYREF
  UINT puResult[2]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v1550; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v1551; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v1552; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  ULONGLONG v1554; // [rsp+A0h] [rbp-68h] BYREF
  UINT uAddend[2]; // [rsp+A8h] [rbp-60h] BYREF
  void *Src; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v1557; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG dwBytes; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v1559; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v1560; // [rsp+D0h] [rbp-38h] BYREF
  ULONGLONG v1561; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG v1562; // [rsp+E0h] [rbp-28h] BYREF
  UINT uAugend[2]; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v1564; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG v1565; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T Size; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v1567; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v1568[2]; // [rsp+110h] [rbp+8h] BYREF
  int v1569; // [rsp+118h] [rbp+10h]
  SIZE_T v1570; // [rsp+120h] [rbp+18h]
  int v1571; // [rsp+12Ch] [rbp+24h]
  UINT v1572; // [rsp+130h] [rbp+28h] BYREF
  UINT v1573; // [rsp+138h] [rbp+30h] BYREF
  UINT v1574[2]; // [rsp+13Ch] [rbp+34h] BYREF
  UINT v1575; // [rsp+144h] [rbp+3Ch] BYREF
  UINT v1576; // [rsp+14Ch] [rbp+44h] BYREF
  UINT v1577[3]; // [rsp+150h] [rbp+48h] BYREF
  UINT v1578; // [rsp+15Ch] [rbp+54h] BYREF
  UINT v1579; // [rsp+164h] [rbp+5Ch] BYREF
  UINT v1580; // [rsp+168h] [rbp+60h] BYREF
  UINT v1581; // [rsp+174h] [rbp+6Ch] BYREF
  UINT v1582; // [rsp+178h] [rbp+70h] BYREF
  UINT v1583; // [rsp+180h] [rbp+78h] BYREF
  int v1584; // [rsp+184h] [rbp+7Ch]
  int v1585; // [rsp+18Ch] [rbp+84h]
  int v1586; // [rsp+194h] [rbp+8Ch]
  CFilePropSheetPage *v1587; // [rsp+1A0h] [rbp+98h]
  __int64 v1588; // [rsp+1A8h] [rbp+A0h]
  HMODULE v1589[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  HMODULE phModule[7]; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE v1591; // [rsp+200h] [rbp+F8h] BYREF
  void *v1592[5]; // [rsp+208h] [rbp+100h] BYREF
  HMODULE hModule; // [rsp+230h] [rbp+128h] BYREF
  void *v1594[4]; // [rsp+238h] [rbp+130h] BYREF
  unsigned int v1595; // [rsp+258h] [rbp+150h]
  UINT v1596; // [rsp+25Ch] [rbp+154h] BYREF
  ULONGLONG ullAugend; // [rsp+260h] [rbp+158h]
  ULONGLONG v1598[2]; // [rsp+268h] [rbp+160h]
  unsigned int v1599; // [rsp+278h] [rbp+170h]
  UINT v1600; // [rsp+27Ch] [rbp+174h] BYREF
  ULONGLONG v1601; // [rsp+280h] [rbp+178h]
  ULONGLONG v1602[2]; // [rsp+288h] [rbp+180h]
  unsigned int v1603; // [rsp+298h] [rbp+190h]
  UINT v1604; // [rsp+29Ch] [rbp+194h] BYREF
  ULONGLONG v1605; // [rsp+2A0h] [rbp+198h]
  ULONGLONG v1606[2]; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v1607; // [rsp+2B8h] [rbp+1B0h]
  UINT v1608; // [rsp+2BCh] [rbp+1B4h] BYREF
  ULONGLONG v1609; // [rsp+2C0h] [rbp+1B8h]
  ULONGLONG v1610[2]; // [rsp+2C8h] [rbp+1C0h]
  _QWORD v1611[2]; // [rsp+2D8h] [rbp+1D0h] BYREF
  UINT v1612; // [rsp+2E8h] [rbp+1E0h]
  unsigned int v1613; // [rsp+2ECh] [rbp+1E4h]
  int v1614; // [rsp+2F0h] [rbp+1E8h]
  _QWORD v1615[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v1616; // [rsp+308h] [rbp+200h]
  unsigned int v1617; // [rsp+30Ch] [rbp+204h]
  int v1618; // [rsp+310h] [rbp+208h]
  _QWORD v1619[2]; // [rsp+318h] [rbp+210h] BYREF
  UINT v1620; // [rsp+328h] [rbp+220h]
  UINT v1621; // [rsp+32Ch] [rbp+224h]
  int v1622; // [rsp+330h] [rbp+228h]
  _QWORD v1623[2]; // [rsp+338h] [rbp+230h] BYREF
  int v1624; // [rsp+348h] [rbp+240h]
  UINT v1625; // [rsp+34Ch] [rbp+244h]
  int v1626; // [rsp+350h] [rbp+248h]
  ULONGLONG v1627; // [rsp+358h] [rbp+250h] BYREF
  ULONGLONG v1628; // [rsp+360h] [rbp+258h] BYREF
  size_t v1629; // [rsp+368h] [rbp+260h] BYREF
  ULONGLONG v1630; // [rsp+370h] [rbp+268h] BYREF
  size_t v1631; // [rsp+378h] [rbp+270h]
  ULONGLONG v1632; // [rsp+380h] [rbp+278h]
  SIZE_T v1633; // [rsp+388h] [rbp+280h]
  ULONGLONG v1634; // [rsp+390h] [rbp+288h] BYREF
  WCHAR szVolumeName[264]; // [rsp+398h] [rbp+290h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1587 = this;
  *(_DWORD *)(v1 + 8) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
  v4 = *((_QWORD *)this + 161);
  if ( Count != 1 )
  {
    *(_DWORD *)(v4 + 656) = 1;
    return 0LL;
  }
  v5 = (char **)((char *)this + 24);
  v6 = (_WIN32_FIND_DATAW *)(v4 + 48);
  v7 = (void *)*((_QWORD *)this + 3);
  if ( v7 )
  {
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v7);
  }
  *v5 = 0LL;
  if ( (unsigned int)HIDA_FillFindData(*(void **)(*((_QWORD *)this + 161) + 640LL), 0, (LPCWSTR *)this + 3, v6, 0) )
  {
    v8 = *((_QWORD *)this + 161);
    v9 = 4LL;
    v10 = (_OWORD *)((char *)this + 64);
    v11 = (_OWORD *)(v8 + 48);
    do
    {
      *v10 = *v11;
      v10[1] = v11[1];
      v10[2] = v11[2];
      v10[3] = v11[3];
      v10[4] = v11[4];
      v10[5] = v11[5];
      v10[6] = v11[6];
      v10 += 8;
      v12 = v11[7];
      v11 += 8;
      *(v10 - 1) = v12;
      --v9;
    }
    while ( v9 );
    *v10 = *v11;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v13 = HIDA_ILClone(*(HGLOBAL *)(v8 + 640), 0);
    *((_QWORD *)this + 4) = v13;
    if ( v13 )
    {
      v1568[0] = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v13, 0, 0LL, 0, v1568) >= 0 && (v1568[0] & 0x10) == 0 )
      {
        *((_DWORD *)this + 353) = 1;
      }
    }
    v14 = (char *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v15 = (char *)&pszStart;
      if ( *v5 )
      {
        v15 = *v5;
      }
      if ( (int)_GetVolumeNameForVolumeMountPoint(v15, szVolumeName) >= 0 )
      {
        *((_DWORD *)this + 2) = 1;
      }
      if ( !*((_DWORD *)this + 2) )
      {
        v16 = &pszStart;
        if ( *v5 )
        {
          v16 = (const WCHAR *)*v5;
        }
        if ( (unsigned int)PathIsShortcut(v16, *(_DWORD *)(*((_QWORD *)this + 161) + 48LL)) )
        {
          *((_DWORD *)this + 296) = 1;
        }
      }
    }
    if ( *v5 )
    {
      v14 = *v5;
    }
    v1568[0] = GetVolumeFlags(v14, (LPWSTR)this + 594, 0x30u);
    if ( (v1568[0] & 0x10) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    }
    v17 = 0LL;
    v1584 = 0;
    v1585 = 0;
    v1592[0] = 0LL;
    v1586 = 0;
    v1565 = 0LL;
    LODWORD(v1570) = 0;
    v1567 = (SIZE_T)LocalAlloc(0x40u, 4uLL);
    v18 = v1567;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1565);
    v1571 = -1;
    v1569 = 56;
    LastError = -1073741801;
    v20 = -2147024882;
    if ( !v18 )
    {
      v1565 = 0LL;
      LastError = -2147024882;
LABEL_877:
      v603 = v1569;
      goto LABEL_878;
    }
    v1565 = v18;
    *(_OWORD *)v1598 = 0LL;
    v21 = 0LL;
    ullAugend = 0LL;
    ProcessHeap = GetProcessHeap();
    v23 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v23 )
    {
      goto LABEL_243;
    }
    v17 = v23;
    *v23 = xmmword_180824B30[0];
    v23[1] = xmmword_180824B30[1];
    v23[2] = xmmword_180824B30[2];
    v23[3] = xmmword_180824B30[3];
    v23[4] = xmmword_180824B30[4];
    v23[5] = xmmword_180824B30[5];
    v23[6] = xmmword_180824B30[6];
    v23[7] = xmmword_180824B30[7];
    v23[8] = xmmword_180824B30[8];
    v23[9] = xmmword_180824B30[9];
    v24 = GetProcessHeap();
    v25 = HeapAlloc(v24, 8u, 8uLL);
    if ( !v25 )
    {
      goto LABEL_490;
    }
    *v25 = qword_180824B20;
    v1564 = __rdtsc();
    uAugend[0] = 0;
    LastError = RtlUIntAdd(4u, 4u, puResult);
    LODWORD(Size) = LastError;
    if ( LastError < 0 )
    {
      v21 = v26;
      goto LABEL_244;
    }
    v27 = RtlUIntAdd(0, puResult[0], uAugend);
    v21 = v29;
    LastError = v27 | 0x10000000;
    LODWORD(Size) = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_244;
    }
    LastError = RtlUIntAdd(v28, 0xA0u, puResult);
    LODWORD(Size) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_244;
    }
    v30 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v30 | 0x10000000;
    LODWORD(Size) = v30 | 0x10000000;
    if ( v30 < 0 )
    {
      goto LABEL_244;
    }
    LastError = RtlUIntAdd(v31, 8u, puResult);
    LODWORD(Size) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_244;
    }
    v32 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v32 | 0x10000000;
    LODWORD(Size) = v32 | 0x10000000;
    if ( v32 < 0 )
    {
      goto LABEL_244;
    }
    LastError = RtlUIntAdd(v33, 8u, puResult);
    LODWORD(Size) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_244;
    }
    v34 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v34 | 0x10000000;
    LODWORD(Size) = v34 | 0x10000000;
    if ( v34 < 0 )
    {
      goto LABEL_244;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v35, &pcchLength) < 0 )
    {
LABEL_86:
      LastError = -1073741762;
      goto LABEL_243;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    LastError = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_244;
    }
    v36 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v36 | 0x10000000;
    LODWORD(Size) = v36 | 0x10000000;
    if ( v36 < 0 )
    {
      goto LABEL_244;
    }
    LastError = RtlUIntAdd(v37, v37, puResult);
    LODWORD(Size) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_244;
    }
    v38 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v38 | 0x10000000;
    LODWORD(Size) = v38 | 0x10000000;
    if ( v38 < 0 )
    {
      goto LABEL_244;
    }
    LastError = RtlUIntAdd(v39, v39, puResult);
    LODWORD(Size) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_244;
    }
    v40 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v40 | 0x10000000;
    LODWORD(Size) = v40 | 0x10000000;
    if ( v40 < 0 )
    {
      goto LABEL_244;
    }
    v1596 = uAugend[0];
    v41 = uAugend[0];
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      LastError = -1073741801;
      LODWORD(Size) = -1073741801;
      goto LABEL_244;
    }
    ullAugend = (ULONGLONG)v43;
    v1595 = 0;
    pcchLength = (size_t)v43;
    v1542 = (SIZE_T)v43;
    v44 = (void *)v1567;
    v1560 = (ULONGLONG)v21;
    puResult[0] = 8;
    v1634 = (ULONGLONG)v17;
    v1554 = v1567;
    v45 = RtlULongLongAdd(ullAugend, 4uLL, &pullResult);
    LastError = v45;
    LODWORD(Size) = v45;
    if ( v45 < 0 )
    {
      goto LABEL_244;
    }
    if ( pcchLength + 8 > ullAugend + v1596 )
    {
      goto LABEL_519;
    }
    v47 = (_DWORD *)pullResult;
    *(_DWORD *)pcchLength = 4;
    *v47 = 0;
    v48 = ++v1595;
    if ( !v46 )
    {
      goto LABEL_47;
    }
    if ( ullAugend )
    {
      v50 = (UINT *)ullAugend;
      v1545 = ullAugend;
      ullAddend = ullAugend;
      uAddend[0] = 0;
      if ( v48 )
      {
        while ( 1 )
        {
          LastError = RtlUIntAdd(4u, *v50, puResult);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          LastError = RtlULongLongAdd(v1545, puResult[0], &ullAddend);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          if ( ++uAddend[0] >= v52 )
          {
            break;
          }
          v50 = (UINT *)ullAddend;
          v1545 = ullAddend;
        }
        v1634 = (ULONGLONG)v17;
        v50 = (UINT *)ullAddend;
        v1545 = ullAddend;
        v1560 = (ULONGLONG)v21;
        puResult[0] = v51;
        v1554 = (ULONGLONG)v44;
      }
      LastError = RtlULongLongAdd((ULONGLONG)v50, 4uLL, &pullResult);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      if ( v53 + v1545 + 4 > ullAugend + v1596 )
      {
        goto LABEL_519;
      }
      *(_DWORD *)v1545 = v53;
      memcpy_0((void *)pullResult, v17, v53);
      v49 = v1595 + 1;
    }
    else
    {
      LastError = RtlUIntAdd(4u, v46, uAddend);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      LastError = RtlUIntAdd(v1596, uAddend[0], &v1596);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      v49 = v1595 + 1;
    }
    v1595 = v49;
    if ( v21 )
    {
      if ( !puResult[0] )
      {
        goto LABEL_47;
      }
    }
    else if ( puResult[0] )
    {
      goto LABEL_47;
    }
    if ( ullAugend )
    {
      v55 = (UINT *)ullAugend;
      v1545 = ullAugend;
      uAddend[0] = 0;
      if ( v49 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v55, puResult);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          LastError = RtlULongLongAdd(v56, puResult[0], &v1545);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          v55 = (UINT *)v1545;
          ++uAddend[0];
        }
        while ( uAddend[0] < v57 );
        v1560 = (ULONGLONG)v21;
        v1634 = (ULONGLONG)v17;
        v1554 = (ULONGLONG)v44;
      }
      LastError = RtlULongLongAdd((ULONGLONG)v55, 4uLL, &pullResult);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      if ( (unsigned __int64)v59 + v58 + 4 > ullAugend + v1596 )
      {
        goto LABEL_519;
      }
      *v59 = v58;
      if ( v21 )
      {
        memcpy_0((void *)pullResult, v21, v58);
      }
      v54 = v1595 + 1;
    }
    else
    {
      LastError = RtlUIntAdd(4u, puResult[0], uAddend);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      LastError = RtlUIntAdd(v1596, uAddend[0], &v1596);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      v54 = v1595 + 1;
    }
    v1595 = v54;
    if ( ullAugend )
    {
      v63 = (UINT *)ullAugend;
      v1545 = ullAugend;
      uAddend[0] = 0;
      if ( v54 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v63, puResult);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          LastError = RtlULongLongAdd(v64, puResult[0], &v1545);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          v63 = (UINT *)v1545;
          ++uAddend[0];
        }
        while ( uAddend[0] < v65 );
        v1560 = (ULONGLONG)v21;
        v1634 = (ULONGLONG)v17;
        v1554 = (ULONGLONG)v44;
      }
      LastError = RtlULongLongAdd((ULONGLONG)v63, 4uLL, &pullResult);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      if ( (unsigned __int64)(v66 + 3) > ullAugend + v1596 )
      {
        goto LABEL_519;
      }
      v67 = (_QWORD *)pullResult;
      v68 = v1564;
      *v66 = 8;
      *v67 = v68;
      v62 = v1595;
    }
    else
    {
      LastError = RtlUIntAdd(4u, 8u, uAddend);
      LODWORD(Size) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      v60 = RtlUIntAdd(v1596, uAddend[0], &v1596);
      v62 = v1595;
      LastError = v60;
      LODWORD(Size) = v60;
      if ( v60 < 0 )
      {
        goto LABEL_244;
      }
    }
    v1595 = v62 + 1;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v61, &v1545) < 0 )
    {
      goto LABEL_86;
    }
    LastError = RtlULongLongAdd(v1545, 1uLL, &v1545);
    LODWORD(Size) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_244;
    }
    if ( 2 * (_DWORD)v1545 )
    {
      if ( !ullAugend )
      {
        LODWORD(Size) = RtlUIntAdd(4u, 2 * v1545, uAddend);
        LastError = Size;
        if ( (Size & 0x80000000) == 0LL )
        {
          v70 = RtlUIntAdd(v1596, uAddend[0], &v1596);
          v69 = v1595;
          LastError = v70;
          LODWORD(Size) = v70;
          if ( v70 >= 0 )
          {
            v69 = v1595 + 1;
            LODWORD(Size) = 0;
            ++v1595;
            LastError = 0;
          }
        }
        goto LABEL_111;
      }
      v71 = (UINT *)ullAugend;
      v1545 = ullAugend;
      uAddend[0] = 0;
      if ( v69 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v71, puResult);
          LastError = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_111;
          }
          LODWORD(Size) = RtlULongLongAdd(v72, puResult[0], &v1545);
          LastError = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_111;
          }
          v71 = (UINT *)v1545;
        }
        while ( ++uAddend[0] < v69 );
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v71, 4uLL, &pullResult);
      LastError = Size;
      if ( (Size & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)v73 + v74 + 4 > ullAugend + v1596 )
        {
          LastError = -1073741789;
LABEL_110:
          LODWORD(Size) = LastError;
          goto LABEL_111;
        }
        v75 = (void *)pullResult;
        *v73 = v74;
        memcpy_0(v75, L"feclient-EfsEnabled", (unsigned int)v74);
        v69 = ++v1595;
      }
LABEL_111:
      if ( LastError < 0 )
      {
        goto LABEL_244;
      }
      if ( ullAugend )
      {
        v78 = (UINT *)ullAugend;
        v1545 = ullAugend;
        uAddend[0] = 0;
        if ( v69 )
        {
          do
          {
            LastError = RtlUIntAdd(4u, *v78, puResult);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_244;
            }
            LastError = RtlULongLongAdd(v79, puResult[0], &v1545);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_244;
            }
            v78 = (UINT *)v1545;
            ++uAddend[0];
          }
          while ( uAddend[0] < v80 );
          v1560 = (ULONGLONG)v21;
          v1634 = (ULONGLONG)v17;
          v1554 = (ULONGLONG)v44;
        }
        LastError = RtlULongLongAdd((ULONGLONG)v78, 4uLL, &pullResult);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        if ( (unsigned __int64)(v81 + 2) > ullAugend + v1596 )
        {
          goto LABEL_519;
        }
        v82 = (_DWORD *)pullResult;
        *v81 = v76;
        *v82 = 0;
        v77 = v1595 + 1;
      }
      else
      {
        LastError = RtlUIntAdd(4u, 4u, uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(v1596, uAddend[0], &v1596);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        v77 = v1595 + 1;
      }
      v1595 = v77;
      if ( !ullAugend )
      {
        LastError = RtlUIntAdd(v76, v76, uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LODWORD(Size) = RtlUIntAdd(v1596, uAddend[0], &v1596);
        LastError = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_244;
        }
        goto LABEL_127;
      }
      v94 = (UINT *)ullAugend;
      v1545 = ullAugend;
      uAddend[0] = 0;
      if ( v77 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v94, puResult);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          LastError = RtlULongLongAdd(v95, puResult[0], &v1545);
          LODWORD(Size) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_244;
          }
          v94 = (UINT *)v1545;
          ++uAddend[0];
        }
        while ( uAddend[0] < v96 );
        v1560 = (ULONGLONG)v21;
        v76 = 4LL;
        v1634 = (ULONGLONG)v17;
        v1554 = (ULONGLONG)v44;
      }
      LastError = RtlULongLongAdd((ULONGLONG)v94, v76, &pullResult);
      LODWORD(Size) = LastError;
      if ( LastError >= 0 )
      {
        if ( (unsigned __int64)(v97 + 2) > ullAugend + v1596 )
        {
          goto LABEL_519;
        }
        v98 = (_DWORD *)pullResult;
        *v97 = v83;
        *v98 = v83;
LABEL_127:
        ++v1595;
        LastError = RtlUIntAdd(v83, v83, uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(v84, 8u, puResult);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(v85, puResult[0], uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(v86, v86, puResult);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(uAddend[0], puResult[0], uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(v87, v87, puResult);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(uAddend[0], puResult[0], uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(v88, v88, puResult);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(uAddend[0], puResult[0], uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(v89, v89, puResult);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        LastError = RtlUIntAdd(uAddend[0], puResult[0], uAddend);
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_244;
        }
        v1633 = 0LL;
        puResult[0] = 0;
        v1630 = 0LL;
        v1552 = 0LL;
        uAugend[0] = 0;
        v1632 = 0LL;
        LODWORD(v1544) = 0;
        v1631 = 0LL;
        v1557 = 0LL;
        v1545 = __rdtsc();
        v1572 = 8;
        v92 = RtlUIntAdd(8u, v1596, &v1572);
        if ( v92 >= 0 )
        {
          v93 = (v1572 + 7) & 0xFFFFFFF8;
          if ( v93 < v1572 )
          {
            LastError = -805306219;
LABEL_490:
            LODWORD(Size) = LastError;
            goto LABEL_244;
          }
          v1572 = (v1572 + 7) & 0xFFFFFFF8;
          ullAddend = (ULONGLONG)v44;
          v99 = v93;
          LODWORD(Size) = v90;
          v100 = GetProcessHeap();
          v101 = HeapAlloc(v100, 8u, v99);
          Src = v101;
          if ( !v101 )
          {
            LastError = -805306345;
            goto LABEL_490;
          }
          *v101 = v1595;
          dwBytes = (ULONGLONG)v101;
          v92 = RtlULongLongAdd((ULONGLONG)v101, 4uLL, &dwBytes);
          lpMem = v102;
          uAddend[0] = Size;
          v44 = (void *)ullAddend;
          v1560 = (ULONGLONG)v21;
          v1634 = (ULONGLONG)v17;
          v1554 = ullAddend;
          if ( v92 < 0 )
          {
            goto LABEL_154;
          }
          v103 = dwBytes;
          *(_DWORD *)dwBytes = v1596;
          v92 = RtlULongLongAdd(v103, 4uLL, &dwBytes);
          lpMem = v104;
          uAddend[0] = Size;
          v1560 = (ULONGLONG)v21;
          v1634 = (ULONGLONG)v17;
          v1554 = v105;
          if ( v92 < 0 )
          {
LABEL_154:
            v106 = GetProcessHeap();
            HeapFree(v106, 0, lpMem);
            v91 = puResult[0];
          }
          else
          {
            *(_QWORD *)&v104[v1572 - 8] = v1545;
            memcpy_0((void *)dwBytes, (const void *)ullAugend, v1596);
            v91 = v1572;
            v1633 = (SIZE_T)Src;
            puResult[0] = v1572;
            uAddend[0] = Size;
            v1560 = (ULONGLONG)v21;
            v1634 = (ULONGLONG)v17;
            v1554 = (ULONGLONG)v44;
          }
        }
        LastError = v92 | 0x10000000;
        LODWORD(Size) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_215;
        }
        v107 = v1633;
        lpMem = 0LL;
        if ( !v1633 )
        {
          LastError = -805306355;
          goto LABEL_243;
        }
        if ( !v91 || (dwBytes = v91 + 8LL, v108 = DirectUI::HAlloc((DirectUI *)dwBytes), Src = v108, v109 = 0, !v108) )
        {
          LastError = -805306367;
          LODWORD(Size) = -805306367;
          goto LABEL_217;
        }
        v110 = 0;
        v1538 = 0;
        v111 = 0LL;
        if ( puResult[0] )
        {
          do
          {
            v109 ^= *(_BYTE *)(v111 + v107);
            ++v111;
          }
          while ( v111 < puResult[0] );
          v1538 = v109;
        }
        v1561 = (ULONGLONG)v108;
        v112 = -1;
        v1629 = 0xC81ECB17B1B54A58uLL;
        LODWORD(Size) = 0;
        v113 = (unsigned __int8 *)v107;
        LODWORD(v1542) = 0;
        v114 = puResult[0] & 7;
        if ( (puResult[0] & 7) != 0 )
        {
          v115 = 0;
          v116 = 56;
          v117 = 0;
          do
          {
            v118 = *v113++;
            LODWORD(v1542) = v118;
            if ( v117 >= 4 )
            {
              v115 |= (_DWORD)v1542 << v116;
            }
            else
            {
              v110 |= (_DWORD)v1542 << (v116 - 32);
            }
            ++v117;
            LODWORD(Size) = v115;
            v116 -= 8;
            LODWORD(v1542) = v110;
          }
          while ( (int)v117 < v114 );
          v110 ^= 0xB17A307A;
          v1545 = (ULONGLONG)v113;
          v119 = v115 ^ 0x42F6B18D;
          v120 = (_BYTE *)v1561;
          v1633 = v107;
          v121 = v110;
          v122 = 0;
          v1560 = (ULONGLONG)v21;
          v123 = v119;
          v1634 = (ULONGLONG)v17;
          v1554 = (ULONGLONG)v44;
          v20 = -2147024882;
          do
          {
            v1561 = (ULONGLONG)(v120 + 1);
            if ( v122 >= 4 )
            {
              v123 = __ROL4__(v123, 8);
              v124 = v123;
            }
            else
            {
              v121 = __ROL4__(v121, 8);
              v124 = v121;
            }
            *v120 = v124;
            ++v122;
            v120 = (_BYTE *)v1561;
          }
          while ( v122 < v114 );
          v107 = v1633;
          v113 = (unsigned __int8 *)v1545;
          if ( (unsigned int)v114 <= 4 )
          {
            v112 = 0;
            if ( (unsigned int)v114 < 4 )
            {
              v110 = v110 >> (8 * (4 - v114)) << (8 * (4 - v114));
            }
          }
          else
          {
            v112 = v119 >> (8 * (8 - v114)) << (8 * (8 - v114));
          }
        }
        v1627 = (unsigned __int64)puResult[0] >> 3;
        if ( v1627 )
        {
          v125 = v113 + 2;
          v126 = v1627;
          v127 = Size;
          v128 = (_BYTE *)(v1561 + 7);
          v129 = WORD2(v1629);
          v130 = HIDWORD(v1629) ^ 0xB1B54A58;
          LODWORD(pcchLength) = 19032;
          LODWORD(ullAddend) = WORD1(v1629);
          v131 = v1542;
          do
          {
            v132 = v125[1] | ((*v125 | ((*(v125 - 1) | (*(v125 - 2) << 8)) << 8)) << 8);
            v133 = v125[5] | ((v125[4] | ((v125[3] | (v125[2] << 8)) << 8)) << 8);
            v1627 = (ULONGLONG)(v125 + 8);
            v134 = v133 ^ v112;
            v135 = v110 ^ v132 ^ (v134 - 19032);
            v136 = __ROR4__(v135, 15);
            v137 = HIDWORD(v1629) ^ v135;
            v138 = (__ROR4__(v137, 7) + WORD1(v1629) * v136) ^ v134;
            v139 = (v129 * __ROR4__(v138 - 1313519016, 9) - __ROR4__(v138, 10)) ^ v137;
            v140 = (__ROL4__(v139, 5) + HIWORD(v1629) * __ROL4__(v139 ^ v129, 4)) ^ v138;
            v141 = (HIDWORD(v1629) - (v140 ^ 0xB1B54A58)) ^ v139;
            v142 = (WORD1(v1629) * (v141 - 19032) - (v141 >> 6)) ^ v140;
            v143 = (19032 * (v129 ^ __ROR4__(v142, 15))) ^ v141;
            v144 = (v129 * (HIWORD(v1629) + __ROR4__(~v143, 3))) ^ v142;
            v145 = (v144 - 19032 - HIDWORD(v1629)) ^ v143;
            v146 = (ullAddend * (v145 ^ HIWORD(v1629))) ^ __ROR4__(v145, 10) ^ v144;
            v147 = __ROR4__(v146, 3) ^ (v129 * __ROL4__(v146 ^ 0x4A58, 6)) ^ v145;
            v148 = (19032 * (__ROR4__(v147, 15) - HIWORD(v1629))) ^ v146;
            v149 = (v148 >> 15) ^ (19032 * __ROL4__(v148 - v129, 3)) ^ (v148 >> 1) ^ (19032 * (v148 ^ HIWORD(v1629))) ^ v147;
            v150 = (WORD1(v1629) * (v149 - v129) - (v149 >> 13)) ^ v148;
            v151 = __ROR4__(v150, 11) ^ (v129 * __ROR4__(-1313519016 - v150, 9)) ^ v149;
            v152 = (v151 + 1313519016 - HIWORD(v1629)) ^ v150;
            v153 = (19032 * (ullAddend ^ v152) - __ROR4__(v152, 7)) ^ v151;
            v154 = (WORD1(v1629) * __ROL4__(HIWORD(v1629) ^ v153, 4) - __ROR4__(v153, 16)) ^ v152;
            v155 = (__ROR4__(v154, 4) + v129 * __ROR4__(-1313519016 - v154, 10)) ^ v153;
            v156 = __ROR4__(v155, 9) ^ (HIWORD(v1629) * __ROR4__(v155 + 1313519016, 4)) ^ v154;
            v157 = (19032 * __ROL4__(HIDWORD(v1629) ^ v156, 8) - __ROL4__(v156, 2)) ^ v155;
            v158 = (WORD1(v1629) * __ROR4__(HIDWORD(v1629) - v157, 11) - __ROR4__(v157, 12)) ^ v156;
            v159 = (v158 >> 8) ^ (v129 * (v158 ^ WORD1(v1629))) ^ v157;
            v125 = (unsigned __int8 *)v1627;
            v160 = v159 ^ v130 ^ v158;
            v161 = v131 ^ v159;
            *(v128 - 4) = v161;
            v162 = v127 ^ v160;
            *v128 = v162;
            v131 = v132;
            v163 = __ROR4__(v161, 8);
            v127 = v133;
            *(v128 - 5) = v163;
            v128 += 8;
            v164 = __ROR4__(v162, 8);
            *(v128 - 9) = v164;
            v165 = __ROR4__(v163, 8);
            *(v128 - 14) = v165;
            v166 = __ROR4__(v164, 8);
            *(v128 - 10) = v166;
            v167 = __ROR4__(v165, 8);
            v168 = __ROR4__(v166, 8);
            *(v128 - 15) = v167;
            *(v128 - 11) = v168;
            v112 = __ROR4__(v168, 8);
            v110 = __ROR4__(v167, 8);
            --v126;
          }
          while ( v126 );
          v109 = v1538;
          v20 = -2147024882;
          v17 = (void *)v1634;
          v21 = (void *)v1560;
          v44 = (void *)v1554;
          v107 = v1633;
        }
        LODWORD(v1545) = uAddend[0];
        v169 = v109;
        v170 = (HMODULE)dwBytes;
        *(_QWORD *)((char *)Src + puResult[0]) = v169;
        phModule[2] = v170;
        v1627 = v107;
        phModule[3] = (HMODULE)8;
        phModule[4] = (HMODULE)160;
        v171 = GetProcessHeap();
        v172 = HeapAlloc(v171, 8u, 0x30uLL);
        v1634 = (ULONGLONG)v172;
        if ( !v172 )
        {
          v173 = -1073741801;
          goto LABEL_198;
        }
        uAddend[0] = v1545;
        *v172 = dwBytes;
        v1633 = v107;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, (unsigned int)dwBytes);
        if ( v175 )
        {
          v177 = v1634;
          *(_QWORD *)(v1634 + 8) = v175;
          v178 = *(void **)(v177 + 8);
          v1634 = v177;
          memcpy_0(v178, Src, (unsigned int)dwBytes);
          v1627 = v107;
          v179 = v1634;
          v1561 = (ULONGLONG)v44;
          LODWORD(v1545) = uAddend[0];
          *(_DWORD *)(v1634 + 16) = 160;
          v180 = GetProcessHeap();
          v181 = HeapAlloc(v180, 8u, 0xA0uLL);
          if ( !v181 )
          {
LABEL_190:
            v173 = -1073741801;
            v185 = v1634;
            v1627 = *(_QWORD *)(v1634 + 8);
            if ( v1627 )
            {
              v186 = GetProcessHeap();
              HeapFree(v186, 0, (LPVOID)v1627);
              v185 = v1634;
              *(_QWORD *)(v1634 + 8) = 0LL;
            }
            v1627 = *(_QWORD *)(v185 + 24);
            if ( v1627 )
            {
              v187 = GetProcessHeap();
              HeapFree(v187, 0, (LPVOID)v1627);
              v185 = v1634;
              *(_QWORD *)(v1634 + 24) = 0LL;
            }
            v1627 = *(_QWORD *)(v185 + 40);
            if ( v1627 )
            {
              v188 = GetProcessHeap();
              HeapFree(v188, 0, (LPVOID)v1627);
              *(_QWORD *)(v1634 + 40) = 0LL;
            }
            v189 = GetProcessHeap();
            HeapFree(v189, 0, (LPVOID)v1634);
LABEL_198:
            v1554 = (ULONGLONG)v44;
            v191 = GetProcessHeap();
            HeapFree(v191, 0, Src);
            v192 = lpMem;
            if ( lpMem )
            {
              v1627 = *((_QWORD *)lpMem + 1);
              if ( v1627 )
              {
                v193 = GetProcessHeap();
                HeapFree(v193, 0, (LPVOID)v1627);
                v192 = lpMem;
                *((_QWORD *)lpMem + 1) = 0LL;
              }
              v1627 = v192[3];
              if ( v1627 )
              {
                v194 = GetProcessHeap();
                HeapFree(v194, 0, (LPVOID)v1627);
                v192 = lpMem;
                *((_QWORD *)lpMem + 3) = 0LL;
              }
              v1627 = v192[5];
              if ( v1627 )
              {
                v195 = GetProcessHeap();
                HeapFree(v195, 0, (LPVOID)v1627);
                *((_QWORD *)lpMem + 5) = 0LL;
              }
              v196 = GetProcessHeap();
              HeapFree(v196, 0, lpMem);
              v197 = (UINT *)v1630;
              v198 = v1633;
              v199 = uAddend[0];
              v1554 = (ULONGLONG)v44;
            }
            else
            {
              v198 = v1633;
              v197 = (UINT *)v1630;
              v199 = uAddend[0];
            }
            LastError = v173 | 0x10000000;
            v1627 = v198;
            LODWORD(Size) = LastError;
            v1561 = (ULONGLONG)v44;
            LODWORD(v1545) = v199;
            dwBytes = (ULONGLONG)v197;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            v200 = *v197;
            Src = v197;
            LODWORD(ullAddend) = 4;
            v202 = RtlUIntAdd(4u, v200, (UINT *)&ullAddend);
            if ( v202 >= 0 )
            {
              v202 = RtlUIntAdd(ullAddend, v201, (UINT *)&ullAddend);
              if ( v202 >= 0 )
              {
                v202 = RtlUIntAdd(ullAddend, *(_DWORD *)(v203 + 16), (UINT *)&ullAddend);
                if ( v202 >= 0 )
                {
                  v202 = RtlUIntAdd(ullAddend, v204, (UINT *)&ullAddend);
                  if ( v202 >= 0 )
                  {
                    v202 = RtlUIntAdd(ullAddend, *(_DWORD *)(v205 + 32), (UINT *)&ullAddend);
                    if ( v202 >= 0 )
                    {
                      v206 = ullAddend;
                      v207 = GetProcessHeap();
                      v208 = HeapAlloc(v207, 8u, v206);
                      v1634 = (ULONGLONG)v208;
                      if ( !v208 )
                      {
LABEL_214:
                        v44 = (void *)v1554;
                        LastError = -805306345;
                        LODWORD(Size) = -805306345;
LABEL_215:
                        v198 = v1633;
                        goto LABEL_216;
                      }
                      v1560 = (ULONGLONG)v208;
                      *v208 = *(_DWORD *)Src;
                      v240 = RtlULongLongAdd((ULONGLONG)v208, 4uLL, &v1560);
                      v44 = (void *)v1561;
                      v202 = v240;
                      pcchLength = v242;
                      v1630 = (ULONGLONG)v241;
                      v1633 = v1627;
                      uAddend[0] = v1545;
                      v1554 = v1561;
                      if ( v240 >= 0 )
                      {
                        memcpy_0((void *)v1560, v241[1], *(unsigned int *)v241);
                        v202 = RtlULongLongAdd(v1560, *(unsigned int *)Src, &v1560);
                        v1630 = v243;
                        uAddend[0] = v1545;
                        pcchLength = v1634;
                        v1554 = (ULONGLONG)v44;
                        v1633 = v1627;
                        if ( v202 >= 0 )
                        {
                          v244 = v1560;
                          *(_DWORD *)v1560 = *(_DWORD *)(v243 + 16);
                          v202 = RtlULongLongAdd(v244, 4uLL, &v1560);
                          pcchLength = v246;
                          v1554 = (ULONGLONG)v44;
                          v1630 = v245;
                          uAddend[0] = v1545;
                          v1633 = v247;
                          if ( v202 >= 0 )
                          {
                            memcpy_0((void *)v1560, *(const void **)(v245 + 24), *(unsigned int *)(v245 + 16));
                            v202 = RtlULongLongAdd(v1560, *((unsigned int *)Src + 4), &v1560);
                            v1630 = v248;
                            uAddend[0] = v1545;
                            pcchLength = v1634;
                            v1554 = (ULONGLONG)v44;
                            v1633 = v1627;
                            if ( v202 >= 0 )
                            {
                              v249 = v1560;
                              *(_DWORD *)v1560 = *(_DWORD *)(v248 + 32);
                              v202 = RtlULongLongAdd(v249, 4uLL, &v1560);
                              pcchLength = v251;
                              v1554 = (ULONGLONG)v44;
                              v1630 = v250;
                              uAddend[0] = v1545;
                              v1633 = v252;
                              if ( v202 >= 0 )
                              {
                                memcpy_0((void *)v1560, *(const void **)(v250 + 40), *(unsigned int *)(v250 + 32));
                                v202 = RtlULongLongAdd(v1560, *((unsigned int *)Src + 8), &v1560);
                                uAddend[0] = v1545;
                                pcchLength = v1634;
                                v1633 = v1627;
                                v1630 = dwBytes;
                                v1554 = (ULONGLONG)v44;
                                if ( v202 >= 0 )
                                {
                                  v1552 = v1634;
                                  v198 = v1627;
                                  uAugend[0] = ullAddend;
                                  v253 = v1545;
                                  v1630 = dwBytes;
                                  v1554 = (ULONGLONG)v44;
                                  v1633 = v1627;
                                  goto LABEL_275;
                                }
                              }
                            }
                          }
                        }
                      }
                      v254 = GetProcessHeap();
                      HeapFree(v254, 0, (LPVOID)pcchLength);
                      v198 = v1633;
                    }
                  }
                }
              }
            }
            v253 = uAddend[0];
LABEL_275:
            LastError = v202 | 0x10000000;
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            v1573 = 8;
            v255 = RtlUIntAdd(8u, v253, &v1573);
            LastError = v255 | 0x10000000;
            LODWORD(Size) = v255 | 0x10000000;
            if ( v255 < 0 )
            {
              goto LABEL_216;
            }
            v259 = (v1573 + 7) & 0xFFFFFFF8;
            if ( v259 < v1573 )
            {
              LastError = -1073741675;
LABEL_380:
              LODWORD(Size) = LastError;
              goto LABEL_216;
            }
            v1574[0] = (v1573 + 7) & 0xFFFFFFF8;
            v1552 = v258;
            v1633 = v198;
            v1630 = v257;
            LastError = RtlUIntAdd(v259, v256, v1574);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            v1630 = v260;
            v1633 = v198;
            v1552 = v261;
            if ( !ullAugend || (v1630 = v260, v1633 = v198, v1552 = v261, v1595 <= 1) )
            {
LABEL_282:
              LastError = -1073741811;
              goto LABEL_380;
            }
            v262 = (_DWORD *)ullAugend;
            v1627 = ullAugend;
            LODWORD(v1545) = 0;
            v1554 = (ULONGLONG)v44;
            do
            {
              LODWORD(ullAddend) = *v262;
              LastError = RtlULongLongAdd((ULONGLONG)v262, 4uLL, &v1627);
              LODWORD(Size) = LastError;
              if ( LastError < 0 )
              {
                goto LABEL_216;
              }
              LastError = RtlULongLongAdd(v1627, (unsigned int)ullAddend, &v1627);
              LODWORD(Size) = LastError;
              if ( LastError < 0 )
              {
                goto LABEL_216;
              }
              v262 = (_DWORD *)v1627;
              LODWORD(v1545) = v1545 + 1;
            }
            while ( !(_DWORD)v1545 );
            LODWORD(v1545) = *(_DWORD *)v1627;
            LastError = RtlULongLongAdd(v1627, 4uLL, &v1627);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            if ( !ullAugend || v1595 <= 2 )
            {
              goto LABEL_282;
            }
            v263 = (_DWORD *)ullAugend;
            v1627 = ullAugend;
            LODWORD(ullAddend) = 0;
            do
            {
              LODWORD(pcchLength) = *v263;
              LastError = RtlULongLongAdd((ULONGLONG)v263, 4uLL, &v1627);
              LODWORD(Size) = LastError;
              if ( LastError < 0 )
              {
                goto LABEL_216;
              }
              LastError = RtlULongLongAdd(v1627, (unsigned int)pcchLength, &v1627);
              LODWORD(Size) = LastError;
              if ( LastError < 0 )
              {
                goto LABEL_216;
              }
              v263 = (_DWORD *)v1627;
              LODWORD(ullAddend) = ullAddend + 1;
            }
            while ( (unsigned int)ullAddend < 2 );
            LODWORD(ullAddend) = *(_DWORD *)v1627;
            LastError = RtlULongLongAdd(v1627, 4uLL, &v1627);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            LODWORD(pcchLength) = 4;
            LODWORD(Size) = RtlUIntAdd(4u, v1574[0], (UINT *)&pcchLength);
            LastError = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_216;
            }
            LastError = RtlUIntAdd(pcchLength, v264, (UINT *)&pcchLength);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            LastError = RtlUIntAdd(pcchLength, v1545, (UINT *)&pcchLength);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            LastError = RtlUIntAdd(pcchLength, 4u, (UINT *)&pcchLength);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            LastError = RtlUIntAdd(pcchLength, ullAddend, (UINT *)&pcchLength);
            LODWORD(Size) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
            v267 = pcchLength;
            LODWORD(v1544) = pcchLength;
            if ( (unsigned int)pcchLength > 0x400000 )
            {
              LastError = -2147418113;
              goto LABEL_380;
            }
            v1627 = v266;
            v1561 = v198;
            v1629 = (size_t)v44;
            lpMem = v17;
            dwBytes = (ULONGLONG)v21;
            Src = v265;
            v268 = GetProcessHeap();
            v269 = HeapAlloc(v268, 8u, v267);
            if ( !v269 )
            {
              goto LABEL_214;
            }
            v270 = (ULONGLONG)v269;
            v1632 = (ULONGLONG)v269;
            v271 = v1627;
            if ( !v1627 )
            {
              LastError = -2147024809;
              v198 = v1561;
              v1630 = (ULONGLONG)Src;
              v1632 = v270;
LABEL_456:
              v1633 = v198;
              goto LABEL_457;
            }
            v1611[0] = v1627;
            v1612 = uAugend[0];
            v1611[1] = v270;
            v1613 = v267;
            v1614 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
              && (ProcAddress = GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0LL )
            {
              v276 = ProcAddress(134LL, v1611);
              v273 = v1544;
              LastError = v276 | 0x10000000;
              LODWORD(Size) = v276 | 0x10000000;
              if ( v276 >= 0 )
              {
                v273 = v1613;
                v277 = v17;
                v278 = v1627;
                v279 = v21;
                v280 = v1561;
                v281 = v1629;
                goto LABEL_319;
              }
            }
            else
            {
              LastError = GetLastError();
              v272 = LastError < 0;
              if ( LastError > 0 )
              {
                LastError = (unsigned __int16)LastError | 0x80070000;
                v272 = LastError < 0;
              }
              v273 = v1544;
              if ( !v272 )
              {
                LastError = -2147467259;
              }
              LODWORD(Size) = LastError;
            }
            if ( LastError == -805306333 )
            {
              LastError = -2147024774;
              v44 = (void *)v1629;
              v198 = v1561;
              v274 = v1627;
              v1630 = (ULONGLONG)Src;
LABEL_314:
              v1633 = v198;
              LODWORD(Size) = LastError;
              v1552 = v274;
              goto LABEL_216;
            }
            v279 = v21;
            v281 = v1629;
            v277 = v17;
            v278 = v1627;
            v44 = (void *)v1629;
            v1630 = (ULONGLONG)Src;
            v280 = v1561;
            v1633 = v1561;
            v198 = v1561;
            v1552 = v1627;
            if ( LastError < 0 )
            {
              goto LABEL_216;
            }
LABEL_319:
            v1627 = 0LL;
            if ( v273 < 4 )
            {
              LastError = -805306306;
              v44 = (void *)v1629;
              v21 = v279;
              v198 = v280;
LABEL_321:
              v17 = v277;
              v1630 = (ULONGLONG)Src;
              v1633 = v280;
LABEL_322:
              LODWORD(Size) = LastError;
              v1552 = v278;
              goto LABEL_216;
            }
            v44 = (void *)v281;
            v21 = (void *)dwBytes;
            v282 = *(unsigned int *)v1632;
            *(_QWORD *)uAddend = v1632 + 4;
            v198 = v280;
            LODWORD(v1545) = v282;
            if ( v1632 + 4 < v1632 )
            {
              LastError = -805306219;
              goto LABEL_321;
            }
            v274 = v278;
            v17 = lpMem;
            v1633 = v280;
            v1552 = v278;
            v1630 = (ULONGLONG)Src;
            if ( v273 - 4 < (unsigned int)v282 )
            {
              LastError = -805306306;
LABEL_326:
              v198 = v1561;
              v44 = (void *)v1629;
              v1630 = (ULONGLONG)Src;
              v1633 = v1561;
              goto LABEL_322;
            }
            *(_QWORD *)puResult = v282;
            *(_QWORD *)uAugend = *(_QWORD *)uAddend + v282;
            if ( (unsigned __int64)(*(_QWORD *)uAddend + v282) < *(_QWORD *)uAddend )
            {
              LastError = -805306219;
              goto LABEL_326;
            }
            if ( (unsigned int)v282 < 0xFFFFFFFC )
            {
              if ( v273 - ((_DWORD)v282 + 4) < 4 )
              {
LABEL_330:
                LastError = -805306306;
                goto LABEL_380;
              }
              v283 = (unsigned int)**(_DWORD **)uAugend;
              LODWORD(ullAddend) = **(_DWORD **)uAugend;
              if ( (unsigned __int64)(*(_QWORD *)uAugend + 4LL) >= *(_QWORD *)uAugend )
              {
                v1552 = v274;
                LODWORD(pcchLength) = v282 + 8;
                v1633 = v280;
                v1630 = (ULONGLONG)Src;
                if ( (int)v282 + 8 < (unsigned int)(v282 + 4) )
                {
                  goto LABEL_455;
                }
                if ( v273 - (unsigned int)pcchLength < (unsigned int)v283 )
                {
                  goto LABEL_330;
                }
                Size = v283;
                v1560 = *(_QWORD *)uAugend + 4LL + v283;
                if ( v1560 >= *(_QWORD *)uAugend + 4LL )
                {
                  v284 = pcchLength;
                  v285 = pcchLength + v283;
                  v1552 = v274;
                  v1633 = v198;
                  v1630 = (ULONGLONG)Src;
                  LODWORD(pcchLength) = v285;
                  if ( v285 < v284 )
                  {
                    goto LABEL_455;
                  }
                  if ( v273 - v285 < 4 )
                  {
                    goto LABEL_330;
                  }
                  v286 = *(_DWORD *)v1560;
                  LODWORD(v1542) = *(_DWORD *)v1560;
                  v1550 = v1560 + 4;
                  if ( v1560 + 4 >= v1560 )
                  {
                    v1552 = v274;
                    v1633 = v198;
                    v1630 = (ULONGLONG)Src;
                    LODWORD(v1544) = pcchLength + 4;
                    if ( (int)pcchLength + 4 >= (unsigned int)pcchLength )
                    {
                      v1561 = v274;
                      v1629 = v198;
                      v1559 = (ULONGLONG)Src;
                      v1547 = v1632;
                      if ( v273 - (unsigned int)v1544 < v286 )
                      {
                        goto LABEL_330;
                      }
                      LODWORD(pcchLength) = v1544 + v286;
                      if ( (unsigned int)v1544 + v286 >= (unsigned int)v1544 )
                      {
                        v1630 = v1559;
                        v287 = v1547;
                        v1552 = v274;
                        v1632 = v1547;
                        v1633 = v198;
                        v1554 = v281;
                        v1634 = (ULONGLONG)lpMem;
                        v1560 = dwBytes;
                        if ( v273 != (_DWORD)pcchLength )
                        {
LABEL_342:
                          v1632 = v287;
                          LastError = -805306306;
                          v1630 = v1559;
                          LODWORD(Size) = -805306306;
                          v1633 = v198;
                          v1552 = v274;
                          goto LABEL_216;
                        }
                        if ( v286 + (_DWORD)v282 + (_DWORD)ullAddend + 12LL != v273 )
                        {
                          v287 = v1547;
                          goto LABEL_342;
                        }
                        v288 = GetProcessHeap();
                        v289 = (size_t)HeapAlloc(v288, 8u, 0x30uLL);
                        pcchLength = v289;
                        if ( !v289 )
                        {
                          LastError = -805306345;
                          v1632 = v1547;
                          v1630 = v1559;
                          v198 = v1629;
                          v1633 = v1629;
                          v271 = v1561;
LABEL_457:
                          LODWORD(Size) = LastError;
                          v1552 = v271;
                          goto LABEL_216;
                        }
                        v290 = 0;
                        if ( *(_QWORD *)uAddend )
                        {
                          *(_DWORD *)v289 = v1545;
                          v291 = GetProcessHeap();
                          v292 = HeapAlloc(v291, 8u, *(SIZE_T *)puResult);
                          if ( !v292 )
                          {
                            goto LABEL_357;
                          }
                          v293 = pcchLength;
                          *(_QWORD *)(pcchLength + 8) = v292;
                          memcpy_0(*(void **)(v293 + 8), *(const void **)uAddend, *(size_t *)puResult);
                          v289 = pcchLength;
                          v294 = v1550;
                        }
                        else
                        {
                          v294 = v1550;
                          *(_DWORD *)v289 = 0;
                          v1550 = v294;
                          *(_QWORD *)(v289 + 8) = 0LL;
                        }
                        v1554 = (ULONGLONG)v44;
                        v1634 = (ULONGLONG)v17;
                        v1560 = (ULONGLONG)v21;
                        pcchLength = v289;
                        if ( *(_QWORD *)uAugend == -4LL )
                        {
                          v299 = (void *)v1630;
                          v298 = v1632;
                          *(_DWORD *)(v289 + 16) = 0;
                          *(_QWORD *)(v289 + 24) = 0LL;
                          v300 = v1552;
LABEL_355:
                          if ( v294 )
                          {
                            v301 = (unsigned int)v1542;
                            *(_DWORD *)(v289 + 32) = v1542;
                            v302 = v301;
                            v1547 = v301;
                            v303 = GetProcessHeap();
                            v304 = HeapAlloc(v303, 8u, v302);
                            if ( !v304 )
                            {
                              goto LABEL_357;
                            }
                            v310 = pcchLength;
                            *(_QWORD *)(pcchLength + 40) = v304;
                            v290 = 0;
                            memcpy_0(*(void **)(v310 + 40), (const void *)v1550, v1547);
                            v298 = v1632;
                            v299 = (void *)v1630;
                            v289 = pcchLength;
                            v300 = v1552;
                            v1560 = (ULONGLONG)v21;
                            v1634 = (ULONGLONG)v17;
                            v1554 = (ULONGLONG)v44;
                          }
                          else
                          {
                            *(_DWORD *)(v289 + 32) = 0;
                            *(_QWORD *)(v289 + 40) = 0LL;
                          }
                          v1627 = v289;
                          goto LABEL_367;
                        }
                        *(_DWORD *)(v289 + 16) = ullAddend;
                        v295 = GetProcessHeap();
                        v296 = HeapAlloc(v295, 8u, Size);
                        if ( v296 )
                        {
                          v297 = pcchLength;
                          *(_QWORD *)(pcchLength + 24) = v296;
                          v290 = 0;
                          memcpy_0(*(void **)(v297 + 24), (const void *)(*(_QWORD *)uAugend + 4LL), Size);
                          v289 = pcchLength;
                          v294 = v1550;
                          v298 = v1632;
                          v299 = (void *)v1630;
                          v300 = v1552;
                          v1560 = (ULONGLONG)v21;
                          v1634 = (ULONGLONG)v17;
                          v1554 = (ULONGLONG)v44;
                          goto LABEL_355;
                        }
LABEL_357:
                        v290 = -1073741801;
                        v305 = pcchLength;
                        v1547 = *(_QWORD *)(pcchLength + 8);
                        if ( v1547 )
                        {
                          v306 = GetProcessHeap();
                          HeapFree(v306, 0, (LPVOID)v1547);
                          v305 = pcchLength;
                          *(_QWORD *)(pcchLength + 8) = 0LL;
                        }
                        v1547 = *(_QWORD *)(v305 + 24);
                        if ( v1547 )
                        {
                          v307 = GetProcessHeap();
                          HeapFree(v307, 0, (LPVOID)v1547);
                          v305 = pcchLength;
                          *(_QWORD *)(pcchLength + 24) = 0LL;
                        }
                        v1547 = *(_QWORD *)(v305 + 40);
                        if ( v1547 )
                        {
                          v308 = GetProcessHeap();
                          HeapFree(v308, 0, (LPVOID)v1547);
                          *(_QWORD *)(pcchLength + 40) = 0LL;
                        }
                        v309 = GetProcessHeap();
                        HeapFree(v309, 0, (LPVOID)pcchLength);
                        v299 = (void *)v1630;
                        v300 = v1552;
                        v298 = v1632;
                        v289 = v1627;
LABEL_367:
                        v198 = v1633;
                        v1559 = v1633;
                        v1547 = v300;
                        v1550 = (ULONGLONG)v44;
                        lpMem = v299;
                        dwBytes = v298;
                        v311 = 0LL;
                        LODWORD(v1545) = v290;
                        if ( v290 < 0 )
                        {
                          v1631 = 0LL;
                          v1560 = (ULONGLONG)v21;
                          v1634 = (ULONGLONG)v17;
                          v1554 = (ULONGLONG)v44;
                          v1632 = v298;
                          v1630 = (ULONGLONG)v299;
                          v1552 = v300;
                          if ( v289 )
                          {
                            v312 = (_QWORD *)v1627;
                            v313 = *(void **)(v1627 + 8);
                            if ( v313 )
                            {
                              v314 = GetProcessHeap();
                              HeapFree(v314, 0, v313);
                              v312[1] = 0LL;
                            }
                            v315 = (void *)v312[3];
                            if ( v315 )
                            {
                              v316 = GetProcessHeap();
                              HeapFree(v316, 0, v315);
                              v312[3] = 0LL;
                            }
                            v317 = (void *)v312[5];
                            if ( v317 )
                            {
                              v318 = GetProcessHeap();
                              HeapFree(v318, 0, v317);
                              v312[5] = 0LL;
                            }
                            v319 = GetProcessHeap();
                            HeapFree(v319, 0, v312);
                            v44 = (void *)v1550;
                            v198 = v1559;
                            v311 = 0LL;
                            v290 = v1545;
                            v1631 = 0LL;
                            v1632 = dwBytes;
                            v1630 = (ULONGLONG)lpMem;
                            v1552 = v1547;
                            v1560 = (ULONGLONG)v21;
                            v1634 = (ULONGLONG)v17;
                            v1554 = v1550;
                            v1633 = v1559;
                          }
                        }
                        else
                        {
                          v311 = (unsigned int *)v289;
                          v1631 = v289;
                        }
                        LastError = v290 | 0x10000000;
                        LODWORD(Size) = LastError;
                        if ( LastError >= 0 )
                        {
                          if ( !v311 || (v1547 = *((_QWORD *)v311 + 1)) == 0 || !*v311 )
                          {
                            LastError = -805306355;
                            goto LABEL_380;
                          }
                          v1559 = *v311 - 8LL;
                          v320 = v1559;
                          v321 = DirectUI::HAlloc((DirectUI *)v1559);
                          v323 = 0;
                          v1550 = (ULONGLONG)v321;
                          if ( !v321 )
                          {
LABEL_407:
                            LastError = -805306367;
                            v1557 = 0LL;
                            LODWORD(Size) = -805306367;
                            goto LABEL_215;
                          }
                          v324 = v1547;
                          v325 = (size_t)v321;
                          v1629 = (size_t)v321;
                          LOBYTE(v322) = 0;
                          v1627 = 0x7F1137FAB69605ELL;
                          lpMem = (LPVOID)(v320 & 7);
                          v1561 = v1547;
                          if ( (v320 & 7) == 0 )
                          {
                            v339 = 0;
                            LODWORD(v1545) = -1;
                            v331 = 0;
LABEL_399:
                            v1561 = v1559 >> 3;
                            if ( v1559 >> 3 )
                            {
                              v340 = HIDWORD(v1627);
                              v341 = (_BYTE *)(v325 + 7);
                              v342 = v1545;
                              v343 = (unsigned __int8 *)(v324 + 2);
                              v344 = v1561;
                              LODWORD(ullAddend) = WORD2(v1627);
                              v345 = WORD2(v1627);
                              LODWORD(pcchLength) = WORD1(v1627);
                              LODWORD(v1542) = 24670;
                              do
                              {
                                v346 = *(v343 - 1) | (*(v343 - 2) << 8);
                                v347 = v343[2] << 8;
                                v348 = *v343;
                                v343 += 8;
                                v349 = *(v343 - 7) | ((v348 | (v346 << 8)) << 8);
                                v350 = v349 ^ v331;
                                v351 = *(v343 - 3) | ((*(v343 - 4) | ((*(v343 - 5) | v347) << 8)) << 8);
                                v352 = v340 ^ v350 ^ v351 ^ v323 ^ 0xAB69605E;
                                v353 = (__ROL4__(v352, 10) + v345 * __ROL4__(v352 + 1419157410, 5)) ^ v350;
                                v354 = (WORD1(v1627) * __ROR4__(v353 + v340, 9) - __ROL4__(v353, 2)) ^ v352;
                                v355 = (v1542 * (v354 - v345) - (v354 >> 13)) ^ v353;
                                v356 = (HIWORD(v1627) * __ROL4__(WORD1(v1627) ^ v355, 6) - __ROL4__(v355, 2)) ^ v354;
                                v357 = (v340 - (v356 ^ 0xAB69605E)) ^ v355;
                                v358 = (pcchLength * (v345 ^ v357)) ^ __ROR4__(v357, 6) ^ v356;
                                v359 = (__ROL4__(v358, 2) + v1542 * __ROR4__(v358 + v340, 15)) ^ v357;
                                v360 = (HIWORD(v1627) * __ROR4__(v359 + 1419157410, 14) - __ROL4__(v359, 8)) ^ v358;
                                v361 = __ROR4__(v360, 10) ^ (v345 * __ROR4__(v360 ^ 0xAB69605E, 12)) ^ v359;
                                v362 = (v361 >> 10) ^ (WORD1(v1627) * (HIWORD(v1627) ^ v361)) ^ v360;
                                v363 = (HIWORD(v1627) * (v1542 + __ROR4__(~v362, 5))) ^ v361;
                                v364 = (v363 - HIWORD(v1627)) ^ 0xAB69605E ^ v362;
                                v365 = ((v364 >> 2) + v345 * __ROL4__(HIWORD(v1627) ^ v364, 2)) ^ v363;
                                v366 = (__ROL4__(v365, 7) + WORD1(v1627) * __ROR4__(v365 - v340, 6)) ^ v364;
                                v367 = (v1542 * (v345 ^ v366) + __ROR4__(v366, 9)) ^ v365;
                                v368 = (__ROL4__(v367, 7) + HIWORD(v1627) * __ROL4__(WORD1(v1627) ^ v367, 5)) ^ v366;
                                v369 = v340 ^ v368 ^ 0xAB69605E ^ v367;
                                v370 = (v345 * (__ROR4__(v369, 3) - WORD1(v1627))) ^ v368;
                                v371 = (v1542 * __ROR4__(v370 - v340, 1) - __ROR4__(v370, 6)) ^ v369;
                                v372 = (__ROL4__(v371, 14) + HIWORD(v1627) * __ROL4__(v371 - 1419157410, 3)) ^ v370;
                                v373 = (v345 * __ROL4__(v372 - 1419157410, 15) - __ROR4__(v372, 14)) ^ v371;
                                v374 = (v373 >> 3) ^ (WORD1(v1627) * (v1542 ^ v373)) ^ v372;
                                v375 = v342 ^ v374;
                                v342 = v351;
                                v376 = v339 ^ __ROL4__(v374, 2) ^ (v1542 * __ROL4__(v340 ^ v374, 4));
                                v339 = v349;
                                v377 = v376 ^ v373;
                                *(v341 - 4) = v377;
                                *v341 = v375;
                                v341 += 8;
                                v378 = __ROR4__(v377, 8);
                                *(v341 - 13) = v378;
                                v379 = __ROR4__(v375, 8);
                                *(v341 - 9) = v379;
                                v380 = __ROR4__(v378, 8);
                                *(v341 - 14) = v380;
                                v381 = __ROR4__(v379, 8);
                                *(v341 - 10) = v381;
                                v382 = __ROR4__(v380, 8);
                                v383 = __ROR4__(v381, 8);
                                *(v341 - 15) = v382;
                                *(v341 - 11) = v383;
                                v323 = __ROR4__(v383, 8);
                                v331 = __ROR4__(v382, 8);
                                --v344;
                              }
                              while ( v344 );
                              v322 = 0LL;
                              v17 = (void *)v1634;
                              v20 = -2147024882;
                              v21 = (void *)v1560;
                              v44 = (void *)v1554;
                            }
                            v384 = 0LL;
                            for ( i = (DirectUI *)v1550; v384 < v1559; ++v384 )
                            {
                              LOBYTE(v322) = *(_BYTE *)(v384 + v1550) ^ (unsigned __int8)v322;
                            }
                            dwBytes = v1630;
                            v1627 = v1633;
                            v1550 = v1552;
                            v1561 = (ULONGLONG)v44;
                            Src = (void *)v1632;
                            if ( (unsigned __int8)v322 != *(_QWORD *)(v1559 + v1547) )
                            {
                              DirectUI::HFree(i, v322);
                              goto LABEL_407;
                            }
                            v1547 = (size_t)i;
                            LODWORD(v1545) = 0;
                            if ( (unsigned int)v1559 < 4 )
                            {
                              v198 = v1627;
                              v1630 = dwBytes;
                              v386 = v1552;
LABEL_413:
                              v1557 = (SIZE_T)i;
                              v387 = STATUS_DATA_ERROR;
                              v1633 = v198;
                              v1552 = v386;
LABEL_454:
                              LastError = v387 | 0x10000000;
                              goto LABEL_380;
                            }
                            LODWORD(ullAddend) = *(_DWORD *)i;
                            v387 = RtlULongLongAdd((ULONGLONG)i, 4uLL, &v1547);
                            v1557 = v388;
                            v390 = v389;
                            v198 = v1627;
                            v1632 = v390;
                            v1630 = dwBytes;
                            v1552 = v1550;
                            v1631 = v391;
                            v1633 = v1627;
                            if ( v387 < 0 )
                            {
                              goto LABEL_454;
                            }
                            v387 = RtlUIntAdd(0, 4u, (UINT *)&v1545);
                            v1552 = v1550;
                            v1557 = (SIZE_T)i;
                            v1631 = v392;
                            v1632 = (ULONGLONG)Src;
                            v1630 = dwBytes;
                            v1633 = v198;
                            if ( v387 < 0 )
                            {
                              goto LABEL_454;
                            }
                            if ( (unsigned int)(v1559 - v1545) < 4 )
                            {
                              v1632 = (ULONGLONG)Src;
                              v1630 = dwBytes;
LABEL_418:
                              v386 = v1550;
                              v1631 = v392;
                              goto LABEL_413;
                            }
                            LODWORD(pcchLength) = *(_DWORD *)v1547;
                            v387 = RtlULongLongAdd(v1547, 4uLL, &v1547);
                            v1557 = v393;
                            v1632 = (ULONGLONG)Src;
                            v1630 = dwBytes;
                            v1552 = v1550;
                            v1631 = v394;
                            v1633 = v198;
                            if ( v387 < 0 )
                            {
                              goto LABEL_454;
                            }
                            v387 = RtlUIntAdd(v1545, 4u, (UINT *)&v1545);
                            v1552 = v1550;
                            v1557 = (SIZE_T)i;
                            v1631 = v392;
                            v1632 = (ULONGLONG)Src;
                            v1630 = dwBytes;
                            v1633 = v198;
                            if ( v387 < 0 )
                            {
                              goto LABEL_454;
                            }
                            if ( (int)v1559 - (int)v1545 < (unsigned int)pcchLength )
                            {
                              v1632 = (ULONGLONG)Src;
                              v1630 = dwBytes;
LABEL_423:
                              v198 = v1627;
                              goto LABEL_418;
                            }
                            v387 = RtlUIntAdd(v1545, pcchLength, (UINT *)&v1545);
                            v198 = v1627;
                            v1552 = v1550;
                            v1557 = (SIZE_T)i;
                            v1631 = v392;
                            v1632 = (ULONGLONG)Src;
                            v1630 = dwBytes;
                            v1633 = v1627;
                            if ( v387 < 0 )
                            {
                              goto LABEL_454;
                            }
                            if ( (unsigned __int64)i + (unsigned int)v1559 < (unsigned int)pcchLength + v1547
                              || (unsigned __int64)i + (unsigned int)v1559 - (unsigned int)pcchLength - v1547 >= 8 )
                            {
                              v44 = (void *)v1561;
                              v1632 = (ULONGLONG)Src;
                              v1630 = dwBytes;
                              goto LABEL_423;
                            }
                            v44 = (void *)v1561;
                            v1559 = 0LL;
                            v387 = 0;
                            LODWORD(v1545) = 0;
                            v1633 = v1627;
                            v1552 = v1550;
                            v1557 = (SIZE_T)i;
                            v1631 = v392;
                            v1632 = (ULONGLONG)Src;
                            v1630 = dwBytes;
                            v1554 = v1561;
                            if ( v1547 )
                            {
                              v1634 = v1547;
                              v387 = RtlULongLongAdd(v1547, (unsigned int)pcchLength, &v1560);
                              v1552 = v1550;
                              v1633 = v1627;
                              v1557 = v396;
                              v1631 = v395;
                              v1632 = (ULONGLONG)Src;
                              v1630 = dwBytes;
                              v1554 = (ULONGLONG)v44;
                              if ( v387 < 0 )
                              {
LABEL_452:
                                v44 = (void *)v1554;
                                goto LABEL_453;
                              }
                              v198 = v1627;
                              v1633 = v1627;
                              v1552 = v1550;
                              v1557 = v396;
                              v1631 = v395;
                              v1632 = (ULONGLONG)Src;
                              v1630 = dwBytes;
                              v1554 = (ULONGLONG)v44;
                              if ( v1634 < v1560 )
                              {
                                v397 = v395;
                                v1557 = v396;
                                v398 = Src;
                                v1552 = v1550;
                                v399 = dwBytes;
                                v1631 = v397;
                                v1632 = (ULONGLONG)Src;
                                v1630 = dwBytes;
                                v1554 = (ULONGLONG)v44;
                                v1633 = v1627;
                                while ( 1 )
                                {
                                  Src = v398;
                                  dwBytes = v399;
                                  v1544 = v397;
                                  *(_QWORD *)uAddend = v1557;
                                  v387 = RtlULongLongAdd(v1634, 4uLL, (ULONGLONG *)puResult);
                                  if ( v387 < 0 )
                                  {
                                    goto LABEL_452;
                                  }
                                  if ( *(_QWORD *)puResult > v1560 )
                                  {
                                    goto LABEL_439;
                                  }
                                  v387 = RtlUIntAdd(4u, *v400, (UINT *)&v1542);
                                  if ( v387 < 0 )
                                  {
                                    goto LABEL_454;
                                  }
                                  v387 = RtlULongLongAdd(v401, (unsigned int)v1542, (ULONGLONG *)uAugend);
                                  v1552 = v402;
                                  v1557 = *(_QWORD *)uAddend;
                                  v1631 = v1544;
                                  v1632 = (ULONGLONG)Src;
                                  v1630 = dwBytes;
                                  v1554 = (ULONGLONG)v44;
                                  v1633 = v198;
                                  if ( v387 < 0 )
                                  {
                                    goto LABEL_452;
                                  }
                                  v403 = *(_DWORD **)uAugend;
                                  v404 = v1560;
                                  v1634 = *(_QWORD *)uAugend;
                                  v1633 = v198;
                                  v1552 = v402;
                                  v1557 = *(_QWORD *)uAddend;
                                  if ( *(_QWORD *)uAugend > v1560 )
                                  {
                                    v387 = STATUS_INVALID_PARAMETER;
                                    v1631 = v1544;
                                    v1632 = (ULONGLONG)Src;
                                    v1630 = dwBytes;
                                    goto LABEL_454;
                                  }
                                  LODWORD(v1545) = v1545 + 1;
                                  v397 = v1544;
                                  v398 = Src;
                                  v399 = dwBytes;
                                  v1631 = v1544;
                                  v1632 = (ULONGLONG)Src;
                                  v1630 = dwBytes;
                                  v1554 = (ULONGLONG)v44;
                                  if ( *(_QWORD *)uAugend >= v1560 )
                                  {
                                    v1557 = *(_QWORD *)uAddend;
                                    v1631 = v1544;
                                    v1632 = (ULONGLONG)Src;
                                    v1630 = dwBytes;
                                    v1552 = v402;
                                    v1554 = (ULONGLONG)v44;
                                    v1633 = v198;
                                    goto LABEL_441;
                                  }
                                }
                              }
                              v403 = (_DWORD *)v1634;
                              v404 = v1560;
LABEL_441:
                              if ( v403 != (_DWORD *)v404 )
                              {
LABEL_439:
                                v387 = STATUS_INVALID_PARAMETER;
                                goto LABEL_454;
                              }
                            }
                            v405 = pcchLength;
                            if ( (_DWORD)pcchLength )
                            {
                              v406 = GetProcessHeap();
                              v407 = HeapAlloc(v406, 8u, (unsigned int)pcchLength);
                              v1559 = (ULONGLONG)v407;
                              if ( !v407 )
                              {
                                v387 = STATUS_NO_MEMORY;
LABEL_453:
                                v198 = v1633;
                                goto LABEL_454;
                              }
                              v405 = pcchLength;
                              v387 = 0;
                            }
                            else
                            {
                              v407 = (void *)v1559;
                            }
                            if ( v1547 )
                            {
                              memcpy_0(v407, (const void *)v1547, v405);
                            }
                            v1598[1] = v1559;
                            LODWORD(v1598[0]) = v1545;
                            v44 = (void *)v1554;
                            if ( (_DWORD)ullAddend != (_DWORD)v1545 )
                            {
                              v387 = STATUS_DATA_ERROR;
                            }
                            goto LABEL_453;
                          }
                          LODWORD(ullAddend) = 0;
                          LODWORD(pcchLength) = 0;
                          v326 = 0;
                          v327 = 0;
                          v328 = (unsigned __int8 *)v1561;
                          LODWORD(v1542) = 56;
                          do
                          {
                            v329 = *v328++;
                            LODWORD(v1545) = v329;
                            v330 = v1542;
                            if ( (unsigned int)pcchLength >= 4 )
                            {
                              LODWORD(v1545) = (_DWORD)v1545 << v1542;
                              v327 |= v1545;
                            }
                            else
                            {
                              LODWORD(v1545) = (_DWORD)v1545 << (v1542 - 32);
                              v326 |= v1545;
                              v330 = v1542;
                            }
                            LODWORD(pcchLength) = pcchLength + 1;
                            LODWORD(v1542) = v330 - 8;
                          }
                          while ( (int)pcchLength < (int)lpMem );
                          LODWORD(v1545) = v327;
                          LODWORD(ullAddend) = v326;
                          v331 = v326 ^ 0x92F65A5;
                          v1561 = (ULONGLONG)v328;
                          v332 = v327 ^ 0x699A899C;
                          v333 = (_BYTE *)v1629;
                          v322 = 0LL;
                          LODWORD(v1542) = 0;
                          v334 = v326 ^ 0x92F65A5;
                          v335 = (unsigned int)lpMem;
                          v20 = -2147024882;
                          v336 = 0;
                          LODWORD(pcchLength) = v332;
                          v1560 = (ULONGLONG)v21;
                          v1634 = (ULONGLONG)v17;
                          v1554 = (ULONGLONG)v44;
                          do
                          {
                            v337 = (size_t)(v333 + 1);
                            if ( v336 >= 4 )
                            {
                              v332 = __ROL4__(v332, 8);
                              v338 = v332;
                            }
                            else
                            {
                              v334 = __ROL4__(v334, 8);
                              v338 = v334;
                            }
                            ++v336;
                            *v333++ = v338;
                          }
                          while ( v336 < (int)v335 );
                          v325 = v337;
                          v1629 = v337;
                          if ( v335 <= 4 )
                          {
                            v323 = 0;
                            if ( v335 < 4 )
                            {
                              v324 = v1561;
                              v331 = v331 >> (8 * (4 - v335)) << (8 * (4 - v335));
                              v325 = v1629;
                              goto LABEL_398;
                            }
                          }
                          else
                          {
                            v323 = (unsigned int)pcchLength >> (8 * (8 - v335)) << (8 * (8 - v335));
                            v325 = v337;
                          }
                          v324 = v1561;
LABEL_398:
                          v339 = ullAddend;
                          goto LABEL_399;
                        }
LABEL_216:
                        if ( !v198 )
                        {
LABEL_218:
                          v210 = v1630;
                          if ( v1630 )
                          {
                            v1547 = *(_QWORD *)(v1630 + 8);
                            if ( v1547 )
                            {
                              v211 = GetProcessHeap();
                              HeapFree(v211, 0, (LPVOID)v1547);
                              v210 = v1630;
                              *(_QWORD *)(v1630 + 8) = 0LL;
                            }
                            v1547 = *(_QWORD *)(v210 + 24);
                            if ( v1547 )
                            {
                              v212 = GetProcessHeap();
                              HeapFree(v212, 0, (LPVOID)v1547);
                              v210 = v1630;
                              *(_QWORD *)(v1630 + 24) = 0LL;
                            }
                            v1547 = *(_QWORD *)(v210 + 40);
                            if ( v1547 )
                            {
                              v213 = GetProcessHeap();
                              HeapFree(v213, 0, (LPVOID)v1547);
                              *(_QWORD *)(v1630 + 40) = 0LL;
                            }
                            v214 = GetProcessHeap();
                            HeapFree(v214, 0, (LPVOID)v1630);
                          }
                          if ( v1552 )
                          {
                            v215 = GetProcessHeap();
                            HeapFree(v215, 0, (LPVOID)v1552);
                          }
                          if ( v1632 )
                          {
                            v216 = GetProcessHeap();
                            HeapFree(v216, 0, (LPVOID)v1632);
                          }
                          v217 = v1631;
                          if ( v1631 )
                          {
                            v1547 = *(_QWORD *)(v1631 + 8);
                            if ( v1547 )
                            {
                              v218 = GetProcessHeap();
                              HeapFree(v218, 0, (LPVOID)v1547);
                              v217 = v1631;
                              *(_QWORD *)(v1631 + 8) = 0LL;
                            }
                            v1547 = *(_QWORD *)(v217 + 24);
                            if ( v1547 )
                            {
                              v219 = GetProcessHeap();
                              HeapFree(v219, 0, (LPVOID)v1547);
                              v217 = v1631;
                              *(_QWORD *)(v1631 + 24) = 0LL;
                            }
                            v1547 = *(_QWORD *)(v217 + 40);
                            if ( v1547 )
                            {
                              v220 = GetProcessHeap();
                              HeapFree(v220, 0, (LPVOID)v1547);
                              *(_QWORD *)(v1631 + 40) = 0LL;
                            }
                            v221 = GetProcessHeap();
                            HeapFree(v221, 0, (LPVOID)v1631);
                          }
                          if ( v1557 )
                          {
                            v222 = GetProcessHeap();
                            HeapFree(v222, 0, (LPVOID)v1557);
                          }
                          if ( LastError < 0 )
                          {
                            goto LABEL_244;
                          }
                          if ( !LODWORD(v1598[0]) )
                          {
LABEL_242:
                            LastError = -1073425151;
                            goto LABEL_243;
                          }
                          if ( !v1598[1] )
                          {
                            goto LABEL_47;
                          }
                          v1547 = v1598[1];
                          LastError = RtlULongLongAdd(v1598[1], 4uLL, &v1547);
                          LODWORD(Size) = LastError;
                          if ( LastError < 0 )
                          {
                            goto LABEL_244;
                          }
                          v410 = (int *)v1547;
                          if ( !v408 )
                          {
                            v410 = 0LL;
                          }
                          if ( v408 == (_DWORD)v409 )
                          {
                            LastError = *v410;
                            LODWORD(Size) = LastError;
                            if ( LastError == -805306333 )
                            {
                              LODWORD(v1545) = -2147024774;
                            }
                            else
                            {
                              LODWORD(v1545) = LastError;
                              if ( LastError != -2147024774 )
                              {
                                LODWORD(v1545) = LastError;
                                if ( LastError < 0 )
                                {
                                  goto LABEL_244;
                                }
                              }
                            }
                            if ( LODWORD(v1598[0]) != 6 )
                            {
                              goto LABEL_242;
                            }
                            if ( v1598[1] )
                            {
                              v411 = v1598[1];
                              v1547 = v1598[1];
                              while ( 1 )
                              {
                                LastError = RtlULongLongAdd(v411, v409, &v1547);
                                LODWORD(Size) = LastError;
                                if ( LastError < 0 )
                                {
                                  goto LABEL_244;
                                }
                                LastError = RtlULongLongAdd(v1547, v412, &v1547);
                                LODWORD(Size) = LastError;
                                if ( LastError < 0 )
                                {
                                  goto LABEL_244;
                                }
                                v411 = v1547;
                                if ( v413 != -1 )
                                {
                                  LastError = RtlULongLongAdd(v1547, v409, &v1547);
                                  LODWORD(Size) = LastError;
                                  if ( LastError < 0 )
                                  {
                                    goto LABEL_244;
                                  }
                                  v416 = (size_t *)v1547;
                                  if ( !v414 )
                                  {
                                    v416 = 0LL;
                                  }
                                  if ( v414 != 8 )
                                  {
                                    goto LABEL_519;
                                  }
                                  v1547 = *v416;
                                  if ( !v1598[1] )
                                  {
LABEL_489:
                                    LastError = -1073741811;
                                    goto LABEL_490;
                                  }
                                  v417 = v1598[1];
                                  v1559 = v1598[1];
                                  while ( 1 )
                                  {
                                    LastError = RtlULongLongAdd(v417, v415, &v1559);
                                    LODWORD(Size) = LastError;
                                    if ( LastError < 0 )
                                    {
                                      goto LABEL_244;
                                    }
                                    LastError = RtlULongLongAdd(v1559, v418, &v1559);
                                    LODWORD(Size) = LastError;
                                    if ( LastError < 0 )
                                    {
                                      goto LABEL_244;
                                    }
                                    v417 = v1559;
                                    if ( (unsigned int)(v419 + 1) >= 2 )
                                    {
                                      LastError = RtlULongLongAdd(v1559, v415, &v1559);
                                      LODWORD(Size) = LastError;
                                      if ( LastError < 0 )
                                      {
                                        goto LABEL_244;
                                      }
                                      v422 = (_DWORD *)v1559;
                                      if ( !v420 )
                                      {
                                        v422 = 0LL;
                                      }
                                      if ( v420 != (_DWORD)v421 )
                                      {
                                        goto LABEL_519;
                                      }
                                      LODWORD(ullAddend) = *v422;
                                      if ( !v1598[1] )
                                      {
                                        goto LABEL_489;
                                      }
                                      v423 = v1598[1];
                                      v1559 = v1598[1];
                                      while ( 1 )
                                      {
                                        LastError = RtlULongLongAdd(v423, v421, &v1559);
                                        LODWORD(Size) = LastError;
                                        if ( LastError < 0 )
                                        {
                                          goto LABEL_244;
                                        }
                                        LastError = RtlULongLongAdd(v1559, v424, &v1559);
                                        LODWORD(Size) = LastError;
                                        if ( LastError < 0 )
                                        {
                                          goto LABEL_244;
                                        }
                                        v423 = v1559;
                                        if ( (unsigned int)(v425 + 1) >= 3 )
                                        {
                                          LODWORD(pcchLength) = *(_DWORD *)v1559;
                                          LastError = RtlULongLongAdd(v1559, v421, &v1559);
                                          LODWORD(Size) = LastError;
                                          if ( LastError < 0 )
                                          {
                                            goto LABEL_244;
                                          }
                                          v428 = v1559;
                                          if ( !v426 )
                                          {
                                            v428 = 0LL;
                                          }
                                          v1559 = v428;
                                          if ( v1598[1] )
                                          {
                                            v429 = v1598[1];
                                            v1550 = v1598[1];
                                            while ( 1 )
                                            {
                                              LastError = RtlULongLongAdd(v429, v427, &v1550);
                                              LODWORD(Size) = LastError;
                                              if ( LastError < 0 )
                                              {
                                                goto LABEL_244;
                                              }
                                              LastError = RtlULongLongAdd(v1550, v430, &v1550);
                                              LODWORD(Size) = LastError;
                                              if ( LastError < 0 )
                                              {
                                                goto LABEL_244;
                                              }
                                              v429 = v1550;
                                              if ( v431 + 1 >= (unsigned int)v427 )
                                              {
                                                LastError = RtlULongLongAdd(v1550, v427, &v1550);
                                                LODWORD(Size) = LastError;
                                                if ( LastError < 0 )
                                                {
                                                  goto LABEL_244;
                                                }
                                                v434 = (_DWORD *)v1550;
                                                if ( !v432 )
                                                {
                                                  v434 = 0LL;
                                                }
                                                if ( v432 != v433 )
                                                {
                                                  goto LABEL_519;
                                                }
                                                LODWORD(v1542) = *v434;
                                                if ( !v1598[1] )
                                                {
                                                  goto LABEL_489;
                                                }
                                                v435 = (_DWORD *)v1598[1];
                                                v1550 = v1598[1];
                                                while ( 1 )
                                                {
                                                  LODWORD(v1544) = *v435;
                                                  LastError = RtlULongLongAdd((ULONGLONG)v435, 4uLL, &v1550);
                                                  LODWORD(Size) = LastError;
                                                  if ( LastError < 0 )
                                                  {
                                                    goto LABEL_244;
                                                  }
                                                  LastError = RtlULongLongAdd(v1550, (unsigned int)v1544, &v1550);
                                                  LODWORD(Size) = LastError;
                                                  if ( LastError < 0 )
                                                  {
                                                    goto LABEL_244;
                                                  }
                                                  v435 = (_DWORD *)v1550;
                                                  if ( (unsigned int)(v436 + 1) >= 5 )
                                                  {
                                                    LastError = RtlULongLongAdd(v1550, 4uLL, &v1550);
                                                    LODWORD(Size) = LastError;
                                                    if ( LastError < 0 )
                                                    {
                                                      goto LABEL_490;
                                                    }
                                                    v438 = (_DWORD *)v1550;
                                                    if ( !v437 )
                                                    {
                                                      v438 = 0LL;
                                                    }
                                                    if ( v437 != 4 )
                                                    {
                                                      goto LABEL_519;
                                                    }
                                                    if ( v1564 != v1547 )
                                                    {
                                                      goto LABEL_242;
                                                    }
                                                    LODWORD(v1570) = *v438;
                                                    v1586 = ullAddend;
                                                    if ( (unsigned int)v1542 > 4 || (unsigned int)pcchLength > 4 )
                                                    {
                                                      LastError = -2147024774;
                                                      goto LABEL_243;
                                                    }
                                                    memcpy_0(v44, (const void *)v1559, (unsigned int)pcchLength);
                                                    if ( (_DWORD)v1545 )
                                                    {
                                                      LastError = v1545;
                                                      LODWORD(Size) = v1545;
                                                    }
                                                    goto LABEL_244;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LABEL_489;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_47:
                            LastError = -1073741811;
LABEL_243:
                            LODWORD(Size) = LastError;
                            goto LABEL_244;
                          }
LABEL_519:
                          LastError = -1073741789;
                          goto LABEL_243;
                        }
LABEL_217:
                        v209 = GetProcessHeap();
                        HeapFree(v209, 0, (LPVOID)v1633);
                        goto LABEL_218;
                      }
                      goto LABEL_458;
                    }
LABEL_455:
                    LastError = -805306219;
                    v1630 = (ULONGLONG)Src;
                    v271 = v274;
                    goto LABEL_456;
                  }
                }
              }
            }
LABEL_458:
            LastError = -805306219;
            v1630 = (ULONGLONG)Src;
            goto LABEL_314;
          }
          *(_QWORD *)(v179 + 24) = v181;
          v182 = *(_OWORD **)(v179 + 24);
          uAddend[0] = v1545;
          v1633 = v1627;
          *v182 = xmmword_180824A80[0];
          v182[1] = xmmword_180824A80[1];
          v182[2] = xmmword_180824A80[2];
          v182[3] = xmmword_180824A80[3];
          v182[4] = xmmword_180824A80[4];
          v182[5] = xmmword_180824A80[5];
          v182[6] = xmmword_180824A80[6];
          v182[7] = xmmword_180824A80[7];
          v182[8] = xmmword_180824A80[8];
          v182[9] = xmmword_180824A80[9];
          *(_DWORD *)(v179 + 32) = 8;
          v183 = GetProcessHeap();
          v184 = HeapAlloc(v183, 8u, 8uLL);
          if ( v184 )
          {
            *(_QWORD *)(v179 + 40) = v184;
            v190 = v1634;
            v173 = 0;
            **(_QWORD **)(v1634 + 40) = qword_180824B28;
            v1630 = v190;
            lpMem = 0LL;
            goto LABEL_198;
          }
          v44 = (void *)v1561;
          uAddend[0] = v1545;
          v176 = v1627;
          v1634 = v179;
        }
        else
        {
          uAddend[0] = v1545;
          v176 = v1627;
        }
        v1633 = v176;
        goto LABEL_190;
      }
LABEL_244:
      v223 = (void *)ullAugend;
      v1596 = 0;
      v1595 = 0;
      if ( ullAugend )
      {
        v224 = GetProcessHeap();
        HeapFree(v224, 0, v223);
        ullAugend = 0LL;
      }
      v225 = (void *)v1598[1];
      v1598[0] = 0LL;
      if ( v1598[1] )
      {
        v226 = GetProcessHeap();
        HeapFree(v226, 0, v225);
        v1598[1] = 0LL;
      }
      if ( v17 )
      {
        v227 = GetProcessHeap();
        HeapFree(v227, 0, v17);
      }
      if ( v21 )
      {
        v228 = GetProcessHeap();
        HeapFree(v228, 0, v21);
      }
      if ( LastError < 0 )
      {
        LODWORD(v17) = v1584;
        goto LABEL_877;
      }
      if ( !(_DWORD)v1570 )
      {
LABEL_682:
        v603 = v1586;
        LODWORD(v17) = v1584;
        v1565 = 0LL;
        v1592[0] = (void *)v1567;
LABEL_878:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1565);
        if ( LastError >= 0 && v603 == 4 )
        {
          LODWORD(v17) = *(_DWORD *)v1592[0];
          v1584 = *(_DWORD *)v1592[0];
        }
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1592);
        v770 = 0LL;
        v1594[0] = 0LL;
        v771 = 0;
        LODWORD(v1545) = 0;
        v1547 = 0LL;
        LODWORD(ullAddend) = 0;
        v1559 = (ULONGLONG)LocalAlloc(0x40u, 4uLL);
        v772 = v1559;
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1547);
        if ( !v772 )
        {
          v1547 = 0LL;
LABEL_1756:
          v1532 = v1568[1];
LABEL_1757:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1547);
          if ( v20 >= 0 && v1532 == 4 )
          {
            v1533 = *(_DWORD *)v1594[0];
          }
          else
          {
            v1533 = v1585;
          }
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1594);
          v1534 = v1568[0];
          if ( (v1568[0] & 0x20000) != 0 )
          {
            v1535 = SHRestricted(REST_NOENCRYPTION);
            v1536 = v1587;
            if ( !v1535 )
            {
              if ( (_DWORD)v17 )
              {
                *((_BYTE *)v1587 + 40) = 1;
              }
              if ( v1533 )
              {
                *((_BYTE *)v1536 + 41) = 1;
              }
            }
          }
          else
          {
            v1536 = v1587;
          }
          *((_BYTE *)v1536 + 42) = 0;
          if ( *((_BYTE *)v1536 + 40) || *((_BYTE *)v1536 + 41) || *(_DWORD *)(*((_QWORD *)v1536 + 161) + 660LL) )
          {
            *((_BYTE *)v1536 + 42) = 1;
          }
          if ( (v1534 & 0x40) != 0 )
          {
            *((_DWORD *)v1536 + 11) = 1;
          }
          return 0LL;
        }
        v1547 = v772;
        v773 = 0LL;
        v1605 = 0LL;
        *(_OWORD *)v1606 = 0LL;
        v774 = GetProcessHeap();
        v775 = HeapAlloc(v774, 8u, 0xA0uLL);
        if ( !v775 )
        {
          v20 = -1073741801;
          LODWORD(pcchLength) = -1073741801;
LABEL_1318:
          v1604 = 0;
          v1603 = 0;
          v1156 = (void *)v1605;
          if ( v1605 )
          {
            v1157 = GetProcessHeap();
            HeapFree(v1157, 0, v1156);
            v1605 = 0LL;
          }
          v1158 = (void *)v1606[1];
          v1606[0] = 0LL;
          if ( v1606[1] )
          {
            v1159 = GetProcessHeap();
            HeapFree(v1159, 0, v1158);
            v1606[1] = 0LL;
          }
          if ( v770 )
          {
            v1160 = GetProcessHeap();
            HeapFree(v1160, 0, v770);
          }
          if ( v773 )
          {
            v1161 = GetProcessHeap();
            HeapFree(v1161, 0, v773);
          }
          if ( v20 < 0 )
          {
            LODWORD(v17) = v1584;
            goto LABEL_1756;
          }
          if ( !v771 )
          {
LABEL_1754:
            v1532 = v1545;
            LODWORD(v17) = v1584;
            v1594[0] = (void *)v1559;
            v1547 = 0LL;
            goto LABEL_1757;
          }
          v1162 = 0LL;
          v1609 = 0LL;
          v1163 = 0LL;
          *(_OWORD *)v1610 = 0LL;
          v1164 = GetProcessHeap();
          v1165 = HeapAlloc(v1164, 8u, 0xA0uLL);
          if ( v1165 )
          {
            v1162 = v1165;
            *v1165 = xmmword_180824B30[0];
            v1165[1] = xmmword_180824B30[1];
            v1165[2] = xmmword_180824B30[2];
            v1165[3] = xmmword_180824B30[3];
            v1165[4] = xmmword_180824B30[4];
            v1165[5] = xmmword_180824B30[5];
            v1165[6] = xmmword_180824B30[6];
            v1165[7] = xmmword_180824B30[7];
            v1165[8] = xmmword_180824B30[8];
            v1165[9] = xmmword_180824B30[9];
            v1166 = GetProcessHeap();
            v1167 = HeapAlloc(v1166, 8u, 8uLL);
            v1168 = (ULONGLONG)v1167;
            if ( v1167 )
            {
              *v1167 = qword_180824B20;
              v1550 = __rdtsc();
              LODWORD(ullAddend) = 0;
              v1163 = (void *)v1168;
              if ( RtlUIntAdd(4u, 4u, (UINT *)&v1542) >= 0
                && RtlUIntAdd(0, v1542, (UINT *)&ullAddend) >= 0
                && RtlUIntAdd(4u, 0xA0u, (UINT *)&v1542) >= 0 )
              {
                v1169 = RtlUIntAdd(ullAddend, v1542, (UINT *)&ullAddend);
                if ( (v1170 | v1169) >= 0 && RtlUIntAdd(4u, 8u, (UINT *)&v1542) >= 0 )
                {
                  v1171 = RtlUIntAdd(ullAddend, v1542, (UINT *)&ullAddend);
                  if ( (v1172 | v1171) >= 0 && RtlUIntAdd(4u, 8u, (UINT *)&v1542) >= 0 )
                  {
                    v1173 = RtlUIntAdd(ullAddend, v1542, (UINT *)&ullAddend);
                    if ( (v1174 | v1173) >= 0 )
                    {
                      v1608 = ullAddend;
                      v1175 = ullAddend;
                      v1176 = GetProcessHeap();
                      v1177 = HeapAlloc(v1176, 8u, v1175);
                      if ( v1177 )
                      {
                        v1609 = (ULONGLONG)v1177;
                        v1607 = 0;
                        v1627 = v1168;
                        v1561 = (ULONGLONG)v1177;
                        v1547 = (size_t)v1162;
                        v1212 = 0LL;
                        if ( RtlULongLongAdd((ULONGLONG)v1177, 4uLL, &v1562) >= 0
                          && v1214 + 2 <= (_DWORD *)((char *)v1214 + v1608) )
                        {
                          v1215 = (_DWORD *)v1562;
                          *v1214 = 4;
                          *v1215 = 4;
                          v1216 = ++v1607;
                          if ( v1609 )
                          {
                            v1217 = (UINT *)v1609;
                            v1561 = v1609;
                            LODWORD(ullAddend) = 0;
                            if ( v1216 )
                            {
                              do
                              {
                                if ( RtlUIntAdd(4u, *v1217, (UINT *)&v1542) < 0
                                  || RtlULongLongAdd(v1218, (unsigned int)v1542, &v1561) < 0 )
                                {
                                  goto LABEL_1339;
                                }
                                v1217 = (UINT *)v1561;
                                LODWORD(ullAddend) = ullAddend + 1;
                                v1627 = (ULONGLONG)v1163;
                                v1547 = (size_t)v1162;
                              }
                              while ( (unsigned int)ullAddend < v1219 );
                              v1212 = 0LL;
                            }
                            if ( RtlULongLongAdd((ULONGLONG)v1217, 4uLL, &v1562) < 0
                              || (unsigned __int64)v1220 + v1221 + 4 > v1609 + v1608 )
                            {
                              goto LABEL_1339;
                            }
                            *v1220 = v1221;
                            memcpy_0((void *)v1562, v1162, v1221);
                          }
                          else if ( RtlUIntAdd(4u, v1213, (UINT *)&ullAddend) < 0
                                 || RtlUIntAdd(v1608, ullAddend, &v1608) < 0 )
                          {
                            goto LABEL_1339;
                          }
                          v1222 = ++v1607;
                          if ( v1163 )
                          {
                            if ( v1609 )
                            {
                              v1223 = (UINT *)v1609;
                              v1561 = v1609;
                              LODWORD(ullAddend) = 0;
                              if ( v1222 )
                              {
                                do
                                {
                                  if ( RtlUIntAdd(4u, *v1223, (UINT *)&v1542) < 0
                                    || RtlULongLongAdd(v1224, (unsigned int)v1542, &v1561) < 0 )
                                  {
                                    goto LABEL_1339;
                                  }
                                  v1223 = (UINT *)v1561;
                                  LODWORD(ullAddend) = ullAddend + 1;
                                  v1627 = (ULONGLONG)v1163;
                                  v1547 = (size_t)v1162;
                                }
                                while ( (unsigned int)ullAddend < v1225 );
                                v1212 = 0LL;
                              }
                              if ( RtlULongLongAdd((ULONGLONG)v1223, 4uLL, &v1562) < 0
                                || (unsigned __int64)(v1226 + 3) > v1609 + v1608 )
                              {
                                goto LABEL_1339;
                              }
                              *v1226 = 8;
                              memcpy_0((void *)v1562, v1163, 8uLL);
                            }
                            else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                   || RtlUIntAdd(v1608, ullAddend, &v1608) < 0 )
                            {
                              goto LABEL_1339;
                            }
                            v1227 = ++v1607;
                            if ( v1609 )
                            {
                              v1228 = (UINT *)v1609;
                              v1561 = v1609;
                              if ( v1227 )
                              {
                                while ( RtlUIntAdd(4u, *v1228, (UINT *)&ullAddend) >= 0
                                     && RtlULongLongAdd(v1229, (unsigned int)ullAddend, &v1561) >= 0 )
                                {
                                  v1228 = (UINT *)v1561;
                                  LODWORD(v1212) = (_DWORD)v1212 + 1;
                                  v1627 = (ULONGLONG)v1163;
                                  v1547 = (size_t)v1162;
                                  if ( (unsigned int)v1212 >= v1230 )
                                  {
                                    goto LABEL_1451;
                                  }
                                }
                                goto LABEL_1339;
                              }
LABEL_1451:
                              v1212 = 0LL;
                              if ( RtlULongLongAdd((ULONGLONG)v1228, 4uLL, &v1562) < 0
                                || (unsigned __int64)(v1231 + 3) > v1609 + v1608 )
                              {
                                goto LABEL_1339;
                              }
                              v1232 = (_QWORD *)v1562;
                              v1233 = v1550;
                              *v1231 = 8;
                              *v1232 = v1233;
                            }
                            else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                   || RtlUIntAdd(v1608, ullAddend, &v1608) < 0 )
                            {
                              goto LABEL_1339;
                            }
                            ++v1607;
                            if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0
                              || RtlUIntAdd(v1234, v1234 + 4, (UINT *)&v1542) < 0
                              || RtlUIntAdd(v1235, v1542, (UINT *)&ullAddend) < 0 )
                            {
                              goto LABEL_1339;
                            }
                            LODWORD(v1542) = 0;
                            v1561 = 0LL;
                            v1629 = 0LL;
                            LODWORD(v1544) = 0;
                            lpMem = 0LL;
                            uAddend[0] = 0;
                            dwBytes = 0LL;
                            Src = 0LL;
                            v1550 = 0LL;
                            v1557 = __rdtsc();
                            v1583 = 8;
                            v1236 = RtlUIntAdd(8u, v1608, &v1583);
                            if ( v1236 >= 0 )
                            {
                              v1239 = (v1583 + 7) & 0xFFFFFFF8;
                              if ( v1239 < v1583 )
                              {
                                goto LABEL_1339;
                              }
                              v1583 = (v1583 + 7) & 0xFFFFFFF8;
                              v1240 = v1239;
                              v1241 = GetProcessHeap();
                              v1242 = HeapAlloc(v1241, 8u, v1240);
                              v1552 = (ULONGLONG)v1242;
                              if ( !v1242 )
                              {
                                goto LABEL_1339;
                              }
                              v1630 = (ULONGLONG)v1242;
                              *v1242 = v1607;
                              v1243 = RtlULongLongAdd((ULONGLONG)v1242, 4uLL, &v1630);
                              v1633 = v1244;
                              v1236 = v1243;
                              v1627 = (ULONGLONG)v1163;
                              v1547 = (size_t)v1162;
                              if ( v1243 < 0
                                || (v1245 = v1630,
                                    *(_DWORD *)v1630 = v1608,
                                    v1246 = RtlULongLongAdd(v1245, 4uLL, &v1630),
                                    v1633 = v1247,
                                    v1236 = v1246,
                                    v1627 = (ULONGLONG)v1163,
                                    v1547 = (size_t)v1162,
                                    v1246 < 0) )
                              {
                                v1248 = GetProcessHeap();
                                HeapFree(v1248, 0, (LPVOID)v1633);
                                v1237 = v1542;
                              }
                              else
                              {
                                *(_QWORD *)(v1583 + v1247 - 8) = v1557;
                                memcpy_0((void *)v1630, (const void *)v1609, v1608);
                                v1212 = (unsigned __int8 *)v1552;
                                v1237 = v1583;
                                v1550 = v1552;
                                v1627 = (ULONGLONG)v1163;
                                v1547 = (size_t)v1162;
                              }
                              v1238 = 0LL;
                            }
                            v1249 = v1236 | 0x10000000;
                            if ( v1249 < 0 )
                            {
                              goto LABEL_1534;
                            }
                            v1557 = v1238;
                            if ( v1212 )
                            {
                              v1250 = v1237;
                              v1631 = v1237;
                              if ( !v1237
                                || (v1632 = v1237 + 8LL, (v1552 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v1632)) == 0) )
                              {
                                v1249 = -805306367;
LABEL_1535:
                                v1354 = GetProcessHeap();
                                HeapFree(v1354, 0, v1212);
LABEL_1536:
                                v1355 = (_QWORD *)v1561;
                                if ( v1561 )
                                {
                                  v1356 = *(void **)(v1561 + 8);
                                  if ( v1356 )
                                  {
                                    v1357 = GetProcessHeap();
                                    HeapFree(v1357, 0, v1356);
                                    v1355[1] = 0LL;
                                  }
                                  v1358 = (void *)v1355[3];
                                  if ( v1358 )
                                  {
                                    v1359 = GetProcessHeap();
                                    HeapFree(v1359, 0, v1358);
                                    v1355[3] = 0LL;
                                  }
                                  v1360 = (void *)v1355[5];
                                  if ( v1360 )
                                  {
                                    v1361 = GetProcessHeap();
                                    HeapFree(v1361, 0, v1360);
                                    v1355[5] = 0LL;
                                  }
                                  v1362 = GetProcessHeap();
                                  HeapFree(v1362, 0, v1355);
                                }
                                v1363 = (void *)v1629;
                                if ( v1629 )
                                {
                                  v1364 = GetProcessHeap();
                                  HeapFree(v1364, 0, v1363);
                                }
                                v1365 = lpMem;
                                if ( lpMem )
                                {
                                  v1366 = GetProcessHeap();
                                  HeapFree(v1366, 0, v1365);
                                }
                                v1367 = (_QWORD *)dwBytes;
                                if ( dwBytes )
                                {
                                  v1368 = *(void **)(dwBytes + 8);
                                  if ( v1368 )
                                  {
                                    v1369 = GetProcessHeap();
                                    HeapFree(v1369, 0, v1368);
                                    v1367[1] = 0LL;
                                  }
                                  v1370 = (void *)v1367[3];
                                  if ( v1370 )
                                  {
                                    v1371 = GetProcessHeap();
                                    HeapFree(v1371, 0, v1370);
                                    v1367[3] = 0LL;
                                  }
                                  v1372 = (void *)v1367[5];
                                  if ( v1372 )
                                  {
                                    v1373 = GetProcessHeap();
                                    HeapFree(v1373, 0, v1372);
                                    v1367[5] = 0LL;
                                  }
                                  v1374 = GetProcessHeap();
                                  HeapFree(v1374, 0, v1367);
                                }
                                v1375 = Src;
                                if ( Src )
                                {
                                  v1376 = GetProcessHeap();
                                  HeapFree(v1376, 0, v1375);
                                }
                                if ( v1249 >= 0 )
                                {
                                  if ( LODWORD(v1610[0]) )
                                  {
                                    v1377 = (_DWORD *)v1610[1];
                                    if ( v1610[1] )
                                    {
                                      v1547 = v1610[1];
                                      if ( RtlULongLongAdd(v1610[1], 4uLL, &v1547) >= 0 )
                                      {
                                        v1379 = (int *)v1547;
                                        if ( !*v1377 )
                                        {
                                          v1379 = 0LL;
                                        }
                                        if ( *v1377 == 4 && *v1379 >= 0 && v1377 && LODWORD(v1610[0]) > 1 )
                                        {
                                          v1547 = (size_t)v1377;
                                          v1380 = 4LL;
                                          while ( RtlULongLongAdd(v1378, v1380, &v1547) >= 0
                                               && RtlULongLongAdd(v1547, v1381, &v1547) >= 0 )
                                          {
                                            v1378 = v1547;
                                            if ( v1382 != -1 )
                                            {
                                              RtlULongLongAdd(v1547, v1380, &v1547);
                                              goto LABEL_1339;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LABEL_1339;
                              }
                              v1251 = 0;
                              v1252 = 0LL;
                              v1541 = 0;
                              if ( v1250 )
                              {
                                do
                                {
                                  v1251 ^= v1212[v1252++];
                                }
                                while ( v1252 < v1250 );
                                v1541 = v1251;
                              }
                              v1253 = v1552;
                              v1633 = v1552;
                              v1630 = 0xC81ECB17B1B54A58uLL;
                              v1254 = -1;
                              LODWORD(v1542) = 0;
                              puResult[0] = 0;
                              v1255 = v1212;
                              v1256 = 0;
                              v1257 = v1250 & 7;
                              if ( (v1250 & 7) == 0 )
                              {
                                goto LABEL_1488;
                              }
                              v1258 = 0;
                              v1259 = 0;
                              uAugend[0] = 0;
                              v1260 = 56;
                              do
                              {
                                v1261 = *v1255++;
                                if ( v1258 >= 4 )
                                {
                                  v1259 |= v1261 << v1260;
                                }
                                else
                                {
                                  v1256 |= v1261 << (v1260 - 32);
                                }
                                v1260 -= 8;
                                v1258 = uAugend[0] + 1;
                                LODWORD(v1542) = v1259;
                                puResult[0] = v1256;
                                uAugend[0] = v1258;
                              }
                              while ( (int)v1258 < (int)v1257 );
                              v1262 = (_BYTE *)v1633;
                              v1256 ^= 0xB17A307A;
                              v1263 = v1259 ^ 0x42F6B18D;
                              v1554 = (ULONGLONG)v1255;
                              v1627 = (ULONGLONG)v1163;
                              v1264 = 0;
                              v1547 = (size_t)v1162;
                              v1265 = v1256;
                              v1550 = (ULONGLONG)v1212;
                              v1266 = v1263;
                              do
                              {
                                v1633 = (SIZE_T)(v1262 + 1);
                                if ( v1264 >= 4 )
                                {
                                  v1266 = __ROL4__(v1266, 8);
                                  v1267 = v1266;
                                }
                                else
                                {
                                  v1265 = __ROL4__(v1265, 8);
                                  v1267 = v1265;
                                }
                                *v1262 = v1267;
                                ++v1264;
                                v1262 = (_BYTE *)v1633;
                              }
                              while ( v1264 < (int)v1257 );
                              v1250 = v1631;
                              v1253 = v1633;
                              v1255 = (unsigned __int8 *)v1554;
                              if ( v1257 <= 4 )
                              {
                                v1254 = 0;
                                if ( v1257 >= 4 )
                                {
LABEL_1488:
                                  v1268 = v1250 >> 3;
                                  if ( v1250 >> 3 )
                                  {
                                    v1269 = (_BYTE *)(v1253 + 7);
                                    v1270 = v1542;
                                    v1271 = v1255 + 2;
                                    v1272 = WORD2(v1630);
                                    v1273 = v1268;
                                    uAugend[0] = WORD1(v1630);
                                    v1274 = puResult[0];
                                    do
                                    {
                                      v1275 = *(v1271 - 1) | (*(v1271 - 2) << 8);
                                      v1276 = v1271[2] << 8;
                                      v1277 = *v1271;
                                      v1271 += 8;
                                      v1278 = *(v1271 - 7) | ((v1277 | (v1275 << 8)) << 8);
                                      v1279 = *(v1271 - 3) | ((*(v1271 - 4) | ((*(v1271 - 5) | v1276) << 8)) << 8);
                                      v1280 = v1279 ^ v1254;
                                      v1281 = v1278 ^ HIDWORD(v1630) ^ (v1280 - 19032) ^ v1256;
                                      v1282 = (__ROR4__(v1281, 7) + WORD1(v1630) * __ROR4__(v1281 ^ HIDWORD(v1630), 15)) ^ v1280;
                                      v1283 = (v1272 * __ROR4__(v1282 - 1313519016, 9) - __ROR4__(v1282, 10)) ^ v1281;
                                      v1284 = (__ROL4__(v1283, 5) + HIWORD(v1630) * __ROL4__(v1283 ^ v1272, 4)) ^ v1282;
                                      v1285 = (HIDWORD(v1630) - (v1284 ^ 0xB1B54A58)) ^ v1283;
                                      v1286 = (WORD1(v1630) * (v1285 - 19032) - (v1285 >> 6)) ^ v1284;
                                      v1287 = (19032 * (v1272 ^ __ROR4__(v1286, 15))) ^ v1285;
                                      v1288 = (v1272 * (HIWORD(v1630) + __ROR4__(~v1287, 3))) ^ v1286;
                                      v1289 = (v1288 - HIDWORD(v1630) - 19032) ^ v1287;
                                      v1290 = (uAugend[0] * (v1289 ^ HIWORD(v1630))) ^ __ROR4__(v1289, 10) ^ v1288;
                                      v1291 = __ROR4__(v1290, 3) ^ (v1272 * __ROL4__(v1290 ^ 0x4A58, 6)) ^ v1289;
                                      v1292 = (19032 * (__ROR4__(v1291, 15) - HIWORD(v1630))) ^ v1290;
                                      v1293 = (v1292 >> 15) ^ (19032 * __ROL4__(v1292 - v1272, 3)) ^ (v1292 >> 1) ^ (19032 * (v1292 ^ HIWORD(v1630))) ^ v1291;
                                      v1294 = (WORD1(v1630) * (v1293 - v1272) - (v1293 >> 13)) ^ v1292;
                                      v1295 = __ROR4__(v1294, 11) ^ (v1272 * __ROR4__(-1313519016 - v1294, 9)) ^ v1293;
                                      v1296 = (v1295 + 1313519016 - HIWORD(v1630)) ^ v1294;
                                      v1297 = (19032 * (v1296 ^ WORD1(v1630)) - __ROR4__(v1296, 7)) ^ v1295;
                                      v1298 = (WORD1(v1630) * __ROL4__(v1297 ^ HIWORD(v1630), 4) - __ROR4__(v1297, 16)) ^ v1296;
                                      v1299 = (__ROR4__(v1298, 4) + v1272 * __ROR4__(-1313519016 - v1298, 10)) ^ v1297;
                                      v1300 = __ROR4__(v1299, 9) ^ (HIWORD(v1630) * __ROR4__(v1299 + 1313519016, 4)) ^ v1298;
                                      v1301 = (19032 * __ROL4__(v1300 ^ HIDWORD(v1630), 8) - __ROL4__(v1300, 2)) ^ v1299;
                                      v1302 = (WORD1(v1630) * __ROR4__(HIDWORD(v1630) - v1301, 11) - __ROR4__(v1301, 12)) ^ v1300;
                                      v1303 = (v1302 >> 8) ^ (v1272 * (WORD1(v1630) ^ v1302)) ^ v1301;
                                      v1304 = v1303 ^ HIDWORD(v1630) ^ v1302 ^ 0xB1B54A58;
                                      v1305 = v1274 ^ v1303;
                                      *(v1269 - 4) = v1305;
                                      v1306 = v1270 ^ v1304;
                                      *v1269 = v1306;
                                      v1274 = v1278;
                                      v1307 = __ROR4__(v1305, 8);
                                      v1270 = v1279;
                                      *(v1269 - 5) = v1307;
                                      v1269 += 8;
                                      v1308 = __ROR4__(v1306, 8);
                                      *(v1269 - 9) = v1308;
                                      v1309 = __ROR4__(v1307, 8);
                                      *(v1269 - 14) = v1309;
                                      v1310 = __ROR4__(v1308, 8);
                                      *(v1269 - 10) = v1310;
                                      v1311 = __ROR4__(v1309, 8);
                                      v1312 = __ROR4__(v1310, 8);
                                      *(v1269 - 15) = v1311;
                                      *(v1269 - 11) = v1312;
                                      v1254 = __ROR4__(v1312, 8);
                                      v1256 = __ROR4__(v1311, 8);
                                      --v1273;
                                    }
                                    while ( v1273 );
                                    v1251 = v1541;
                                    v20 = pcchLength;
                                    v1162 = (void *)v1547;
                                    v1163 = (void *)v1627;
                                    v1212 = (unsigned __int8 *)v1550;
                                    v1250 = v1631;
                                  }
                                  *(_QWORD *)(v1552 + v1250) = v1251;
                                  v1313 = v1632;
                                  v1589[2] = (HMODULE)v1632;
                                  phModule[5] = (HMODULE)8;
                                  phModule[6] = (HMODULE)160;
                                  v1314 = GetProcessHeap();
                                  v1315 = (unsigned int *)HeapAlloc(v1314, 8u, 0x30uLL);
                                  if ( v1315 )
                                  {
                                    *v1315 = v1313;
                                    v1317 = GetProcessHeap();
                                    v1318 = HeapAlloc(v1317, 8u, v1313);
                                    if ( !v1318 )
                                    {
                                      goto LABEL_1497;
                                    }
                                    *((_QWORD *)v1315 + 1) = v1318;
                                    memcpy_0(v1318, (const void *)v1552, v1313);
                                    v1315[4] = 160;
                                    v1319 = GetProcessHeap();
                                    v1320 = HeapAlloc(v1319, 8u, 0xA0uLL);
                                    if ( !v1320 )
                                    {
                                      goto LABEL_1497;
                                    }
                                    *((_QWORD *)v1315 + 3) = v1320;
                                    *v1320 = xmmword_180824A80[0];
                                    v1320[1] = xmmword_180824A80[1];
                                    v1320[2] = xmmword_180824A80[2];
                                    v1320[3] = xmmword_180824A80[3];
                                    v1320[4] = xmmword_180824A80[4];
                                    v1320[5] = xmmword_180824A80[5];
                                    v1320[6] = xmmword_180824A80[6];
                                    v1320[7] = xmmword_180824A80[7];
                                    v1320[8] = xmmword_180824A80[8];
                                    v1320[9] = xmmword_180824A80[9];
                                    v1315[8] = 8;
                                    v1321 = GetProcessHeap();
                                    v1322 = HeapAlloc(v1321, 8u, 8uLL);
                                    v1316 = 0;
                                    if ( v1322 )
                                    {
                                      *((_QWORD *)v1315 + 5) = v1322;
                                      *v1322 = qword_180824B28;
                                      v1557 = 0LL;
                                    }
                                    else
                                    {
LABEL_1497:
                                      v1316 = -1073741801;
                                      v1547 = *((_QWORD *)v1315 + 1);
                                      if ( v1547 )
                                      {
                                        v1323 = GetProcessHeap();
                                        HeapFree(v1323, 0, (LPVOID)v1547);
                                        *((_QWORD *)v1315 + 1) = 0LL;
                                      }
                                      v1547 = *((_QWORD *)v1315 + 3);
                                      if ( v1547 )
                                      {
                                        v1324 = GetProcessHeap();
                                        HeapFree(v1324, 0, (LPVOID)v1547);
                                        *((_QWORD *)v1315 + 3) = 0LL;
                                      }
                                      v1547 = *((_QWORD *)v1315 + 5);
                                      if ( v1547 )
                                      {
                                        v1325 = GetProcessHeap();
                                        HeapFree(v1325, 0, (LPVOID)v1547);
                                        *((_QWORD *)v1315 + 5) = 0LL;
                                      }
                                      v1326 = GetProcessHeap();
                                      HeapFree(v1326, 0, v1315);
                                      v1315 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v1316 = -1073741801;
                                    v1315 = 0LL;
                                  }
                                  v1561 = (ULONGLONG)v1315;
                                  v1327 = GetProcessHeap();
                                  HeapFree(v1327, 0, (LPVOID)v1552);
                                  v1328 = v1557;
                                  if ( v1557 )
                                  {
                                    v1547 = *(_QWORD *)(v1557 + 8);
                                    if ( v1547 )
                                    {
                                      v1329 = GetProcessHeap();
                                      HeapFree(v1329, 0, (LPVOID)v1547);
                                      v1328 = v1557;
                                      *(_QWORD *)(v1557 + 8) = 0LL;
                                    }
                                    v1547 = *(_QWORD *)(v1328 + 24);
                                    if ( v1547 )
                                    {
                                      v1330 = GetProcessHeap();
                                      HeapFree(v1330, 0, (LPVOID)v1547);
                                      v1328 = v1557;
                                      *(_QWORD *)(v1557 + 24) = 0LL;
                                    }
                                    v1547 = *(_QWORD *)(v1328 + 40);
                                    if ( v1547 )
                                    {
                                      v1331 = GetProcessHeap();
                                      HeapFree(v1331, 0, (LPVOID)v1547);
                                      *(_QWORD *)(v1557 + 40) = 0LL;
                                    }
                                    v1332 = GetProcessHeap();
                                    HeapFree(v1332, 0, (LPVOID)v1557);
                                    v1561 = (ULONGLONG)v1315;
                                  }
                                  v1249 = v1316 | 0x10000000;
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1333 = *v1315;
                                  v1631 = (size_t)v1315;
                                  LODWORD(v1542) = 4;
                                  v1334 = RtlUIntAdd(4u, v1333, (UINT *)&v1542);
                                  if ( v1334 >= 0 )
                                  {
                                    v1334 = RtlUIntAdd(v1542, v1335, (UINT *)&v1542);
                                    if ( v1334 >= 0 )
                                    {
                                      v1334 = RtlUIntAdd(v1542, v1315[4], (UINT *)&v1542);
                                      if ( v1334 >= 0 )
                                      {
                                        v1334 = RtlUIntAdd(v1542, v1336, (UINT *)&v1542);
                                        if ( v1334 >= 0 )
                                        {
                                          v1334 = RtlUIntAdd(v1542, v1315[8], (UINT *)&v1542);
                                          if ( v1334 >= 0 )
                                          {
                                            v1337 = v1542;
                                            v1338 = GetProcessHeap();
                                            v1339 = HeapAlloc(v1338, 8u, v1337);
                                            v1632 = (ULONGLONG)v1339;
                                            if ( !v1339 )
                                            {
LABEL_1600:
                                              v1249 = -805306345;
                                              goto LABEL_1534;
                                            }
                                            v1552 = (ULONGLONG)v1339;
                                            *v1339 = *(_DWORD *)v1631;
                                            v1340 = RtlULongLongAdd((ULONGLONG)v1339, 4uLL, &v1552);
                                            v1630 = v1342;
                                            v1315 = (unsigned int *)v1341;
                                            v1561 = (ULONGLONG)v1341;
                                            v1334 = v1340;
                                            if ( v1340 < 0 )
                                            {
                                              goto LABEL_1529;
                                            }
                                            memcpy_0((void *)v1552, v1341[1], *(unsigned int *)v1341);
                                            v1334 = RtlULongLongAdd(v1552, *v1315, &v1552);
                                            v1630 = v1632;
                                            v1561 = (ULONGLONG)v1315;
                                            if ( v1334 < 0 )
                                            {
                                              goto LABEL_1529;
                                            }
                                            v1343 = v1552;
                                            *(_DWORD *)v1552 = v1315[4];
                                            v1344 = RtlULongLongAdd(v1343, 4uLL, &v1552);
                                            v1630 = v1345;
                                            v1334 = v1344;
                                            v1561 = (ULONGLONG)v1315;
                                            if ( v1344 < 0 )
                                            {
                                              goto LABEL_1529;
                                            }
                                            memcpy_0((void *)v1552, *((const void **)v1315 + 3), v1315[4]);
                                            v1334 = RtlULongLongAdd(v1552, v1315[4], &v1552);
                                            v1630 = v1632;
                                            v1561 = (ULONGLONG)v1315;
                                            if ( v1334 < 0 )
                                            {
                                              goto LABEL_1529;
                                            }
                                            v1346 = v1552;
                                            *(_DWORD *)v1552 = v1315[8];
                                            v1347 = RtlULongLongAdd(v1346, 4uLL, &v1552);
                                            v1630 = v1348;
                                            v1334 = v1347;
                                            v1561 = (ULONGLONG)v1315;
                                            if ( v1347 < 0
                                              || (memcpy_0((void *)v1552, *((const void **)v1315 + 5), v1315[8]),
                                                  v1334 = RtlULongLongAdd(v1552, v1315[8], &v1552),
                                                  v1561 = (ULONGLONG)v1315,
                                                  v1630 = v1632,
                                                  v1334 < 0) )
                                            {
LABEL_1529:
                                              v1349 = GetProcessHeap();
                                              HeapFree(v1349, 0, (LPVOID)v1630);
                                            }
                                            else
                                            {
                                              v1629 = v1632;
                                              LODWORD(v1544) = v1542;
                                              v1561 = (ULONGLONG)v1315;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1249 = v1334 | 0x10000000;
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1581 = 8;
                                  v1350 = RtlUIntAdd(8u, ullAddend, &v1581);
                                  v1249 = v1350 | 0x10000000;
                                  if ( v1350 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1353 = (v1581 + 7) & 0xFFFFFFF8;
                                  if ( v1353 < v1581 )
                                  {
                                    v1249 = -1073741675;
                                    goto LABEL_1534;
                                  }
                                  v1582 = (v1581 + 7) & 0xFFFFFFF8;
                                  v1629 = v1352;
                                  v1561 = (ULONGLONG)v1315;
                                  v1249 = RtlUIntAdd(v1353, v1351, &v1582);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1561 = (ULONGLONG)v1315;
                                  v1629 = v1383;
                                  if ( !v1609 )
                                  {
                                    goto LABEL_1576;
                                  }
                                  v1561 = (ULONGLONG)v1315;
                                  v1629 = v1383;
                                  if ( v1607 <= 1 )
                                  {
                                    goto LABEL_1576;
                                  }
                                  v1384 = v1609;
                                  v1547 = v1609;
                                  do
                                  {
                                    v1249 = RtlULongLongAdd(v1384, 4uLL, &v1547);
                                    if ( v1249 < 0 )
                                    {
                                      goto LABEL_1534;
                                    }
                                    v1249 = RtlULongLongAdd(v1547, v1385, &v1547);
                                    if ( v1249 < 0 )
                                    {
                                      goto LABEL_1534;
                                    }
                                    v1384 = v1547;
                                  }
                                  while ( v1386 == -1 );
                                  LODWORD(ullAddend) = *(_DWORD *)v1547;
                                  v1249 = RtlULongLongAdd(v1547, 4uLL, &v1547);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  if ( !v1609 || v1607 <= 2 )
                                  {
LABEL_1576:
                                    v1249 = -1073741811;
                                    goto LABEL_1534;
                                  }
                                  v1387 = v1609;
                                  v1547 = v1609;
                                  do
                                  {
                                    v1249 = RtlULongLongAdd(v1387, 4uLL, &v1547);
                                    if ( v1249 < 0 )
                                    {
                                      goto LABEL_1534;
                                    }
                                    v1249 = RtlULongLongAdd(v1547, v1388, &v1547);
                                    if ( v1249 < 0 )
                                    {
                                      goto LABEL_1534;
                                    }
                                    v1387 = v1547;
                                  }
                                  while ( (unsigned int)(v1389 + 1) < 2 );
                                  v1249 = RtlULongLongAdd(v1547, 4uLL, &v1547);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  LODWORD(v1542) = 4;
                                  v1249 = RtlUIntAdd(4u, v1582, (UINT *)&v1542);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1249 = RtlUIntAdd(v1542, v1390, (UINT *)&v1542);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1249 = RtlUIntAdd(v1542, ullAddend, (UINT *)&v1542);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1249 = RtlUIntAdd(v1542, 4u, (UINT *)&v1542);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1249 = RtlUIntAdd(v1542, v1391, (UINT *)&v1542);
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
                                  v1393 = v1542;
                                  uAddend[0] = v1542;
                                  if ( (unsigned int)v1542 > 0x400000 )
                                  {
                                    v1249 = -2147418113;
                                    goto LABEL_1534;
                                  }
                                  v1547 = v1392;
                                  v1627 = (ULONGLONG)v1162;
                                  v1557 = (SIZE_T)v1163;
                                  v1631 = (size_t)v1315;
                                  v1394 = GetProcessHeap();
                                  v1395 = HeapAlloc(v1394, 8u, v1393);
                                  if ( !v1395 )
                                  {
                                    goto LABEL_1600;
                                  }
                                  lpMem = v1395;
                                  v1396 = v1547;
                                  if ( !v1547 )
                                  {
                                    v1162 = (void *)v1627;
                                    v1249 = -2147024809;
                                    lpMem = v1395;
                                    v1561 = v1631;
LABEL_1617:
                                    v1629 = v1396;
                                    goto LABEL_1534;
                                  }
                                  v1624 = v1544;
                                  v1623[0] = v1547;
                                  v1623[1] = v1395;
                                  v1625 = v1393;
                                  v1626 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1591)
                                    && (v1399 = GetProcAddress(v1591, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v1400 = v1399(134LL, v1623);
                                    v1398 = uAddend[0];
                                    v1249 = v1400 | 0x10000000;
                                    if ( v1400 >= 0 )
                                    {
                                      v1398 = v1625;
                                      v1401 = v1212;
                                      v1402 = v1627;
                                      v1403 = v1163;
                                      v1404 = v1631;
                                      goto LABEL_1614;
                                    }
                                  }
                                  else
                                  {
                                    v1397 = GetLastError();
                                    v1249 = v1397;
                                    if ( v1397 > 0 )
                                    {
                                      v1249 = (unsigned __int16)v1397 | 0x80070000;
                                    }
                                    v1398 = uAddend[0];
                                    if ( v1249 >= 0 )
                                    {
                                      v1249 = -2147467259;
                                    }
                                  }
                                  v1629 = v1396;
                                  if ( v1249 == -805306333 )
                                  {
                                    v1249 = -2147024774;
                                    v1162 = (void *)v1627;
                                    v1561 = v1631;
                                    goto LABEL_1534;
                                  }
                                  v1404 = v1631;
                                  v1403 = v1163;
                                  v1402 = v1627;
                                  v1401 = v1212;
                                  v1561 = v1631;
                                  v1162 = (void *)v1627;
                                  if ( v1249 < 0 )
                                  {
                                    goto LABEL_1534;
                                  }
LABEL_1614:
                                  v1552 = 0LL;
                                  v1162 = (void *)v1402;
                                  v1212 = v1401;
                                  if ( v1398 < 4 )
                                  {
                                    v1249 = -805306306;
                                    v1163 = (void *)v1557;
LABEL_1616:
                                    v1561 = v1404;
                                    goto LABEL_1617;
                                  }
                                  v1163 = v1403;
                                  v1405 = *(unsigned int *)lpMem;
                                  LODWORD(ullAddend) = *(_DWORD *)lpMem;
                                  v1557 = (SIZE_T)lpMem + 4;
                                  if ( (char *)lpMem + 4 < lpMem )
                                  {
                                    v1249 = -805306219;
                                    goto LABEL_1616;
                                  }
                                  v1406 = v1396;
                                  v1629 = v1396;
                                  v1407 = v1631;
                                  v1561 = v1631;
                                  if ( v1398 - 4 < (unsigned int)v1405 )
                                  {
                                    v1249 = -805306306;
LABEL_1621:
                                    v1561 = v1631;
LABEL_1622:
                                    v1629 = v1406;
                                    goto LABEL_1534;
                                  }
                                  v1630 = v1405;
                                  v1633 = v1557 + v1405;
                                  if ( v1557 + v1405 < v1557 )
                                  {
                                    v1249 = -805306219;
                                    goto LABEL_1621;
                                  }
                                  if ( (unsigned int)v1405 < 0xFFFFFFFC )
                                  {
                                    if ( v1398 - ((_DWORD)v1405 + 4) < 4 )
                                    {
LABEL_1626:
                                      v1249 = -805306306;
                                      goto LABEL_1534;
                                    }
                                    v1408 = *(unsigned int *)v1633;
                                    v1409 = v1633 + 4;
                                    LODWORD(v1542) = *(_DWORD *)v1633;
                                    if ( v1633 + 4 >= v1633 )
                                    {
                                      v1629 = v1406;
                                      v1561 = v1631;
                                      LODWORD(v1544) = v1405 + 8;
                                      if ( (int)v1405 + 8 < (unsigned int)(v1405 + 4) )
                                      {
                                        goto LABEL_1749;
                                      }
                                      if ( v1398 - (unsigned int)v1544 < (unsigned int)v1408 )
                                      {
                                        goto LABEL_1626;
                                      }
                                      v1634 = v1408;
                                      if ( v1408 + v1409 < v1409 )
                                      {
                                        goto LABEL_1750;
                                      }
                                      v1410 = v1544;
                                      v1629 = v1406;
                                      v1561 = v1631;
                                      LODWORD(v1544) = v1408 + v1544;
                                      if ( (unsigned int)v1544 < v1410 )
                                      {
                                        goto LABEL_1749;
                                      }
                                      if ( v1398 - (unsigned int)v1544 < 4 )
                                      {
                                        goto LABEL_1626;
                                      }
                                      v1411 = *(_DWORD *)(v1408 + v1409);
                                      uAddend[0] = v1411;
                                      v1560 = v1409 + v1408 + 4;
                                      if ( v1560 < v1409 + v1408 )
                                      {
                                        goto LABEL_1750;
                                      }
                                      v1412 = v1544;
                                      v1629 = v1406;
                                      v1561 = v1631;
                                      LODWORD(v1544) = v1544 + 4;
                                      if ( (unsigned int)v1544 < v1412 )
                                      {
LABEL_1749:
                                        v1561 = v1631;
                                        v1249 = -805306219;
                                        v1414 = v1406;
                                        goto LABEL_1642;
                                      }
                                      v1565 = (ULONGLONG)lpMem;
                                      v1631 = v1406;
                                      if ( v1398 - (unsigned int)v1544 < v1411 )
                                      {
                                        goto LABEL_1626;
                                      }
                                      v1413 = v1544;
                                      LODWORD(v1544) = v1411 + v1544;
                                      if ( (unsigned int)v1544 >= v1413 )
                                      {
                                        v1627 = (ULONGLONG)v1163;
                                        lpMem = (LPVOID)v1565;
                                        v1629 = v1406;
                                        v1550 = (ULONGLONG)v1212;
                                        v1547 = (size_t)v1162;
                                        v1561 = v1407;
                                        if ( v1398 != (_DWORD)v1544 )
                                        {
                                          lpMem = (LPVOID)v1565;
                                          v1249 = -805306306;
                                          v1561 = v1407;
                                          v1629 = v1406;
                                          goto LABEL_1534;
                                        }
                                        if ( (unsigned int)v1405 + v1411 + (_DWORD)v1408 + 12LL != v1398 )
                                        {
                                          v1249 = -805306306;
LABEL_1641:
                                          lpMem = (LPVOID)v1565;
                                          v1414 = v1631;
                                          v1561 = v1407;
LABEL_1642:
                                          v1629 = v1414;
                                          goto LABEL_1534;
                                        }
                                        v1415 = GetProcessHeap();
                                        v1416 = (ULONGLONG)HeapAlloc(v1415, 8u, 0x30uLL);
                                        v1544 = v1416;
                                        if ( !v1416 )
                                        {
                                          v1249 = -805306345;
                                          goto LABEL_1641;
                                        }
                                        v1417 = 0;
                                        if ( v1557 )
                                        {
                                          *(_DWORD *)v1416 = ullAddend;
                                          v1418 = GetProcessHeap();
                                          v1419 = HeapAlloc(v1418, 8u, v1630);
                                          if ( !v1419 )
                                          {
                                            goto LABEL_1655;
                                          }
                                          *(_QWORD *)(v1544 + 8) = v1419;
                                          memcpy_0(v1419, (const void *)v1557, v1630);
                                          v1416 = v1544;
                                          v1420 = v1560;
                                        }
                                        else
                                        {
                                          v1420 = v1560;
                                          *(_DWORD *)v1416 = 0;
                                          v1560 = v1420;
                                          *(_QWORD *)(v1416 + 8) = 0LL;
                                        }
                                        v1550 = (ULONGLONG)v1212;
                                        v1547 = (size_t)v1162;
                                        v1627 = (ULONGLONG)v1163;
                                        v1561 = v1407;
                                        v1544 = v1416;
                                        if ( v1633 == -4LL )
                                        {
                                          v1424 = v1629;
                                          v1423 = lpMem;
                                          *(_DWORD *)(v1416 + 16) = 0;
                                          *(_QWORD *)(v1416 + 24) = 0LL;
LABEL_1653:
                                          if ( v1420 )
                                          {
                                            v1425 = uAddend[0];
                                            *(_DWORD *)(v1416 + 32) = uAddend[0];
                                            v1426 = v1425;
                                            dwBytes = v1425;
                                            v1427 = GetProcessHeap();
                                            v1428 = HeapAlloc(v1427, 8u, v1426);
                                            if ( !v1428 )
                                            {
                                              goto LABEL_1655;
                                            }
                                            *(_QWORD *)(v1544 + 40) = v1428;
                                            v1417 = 0;
                                            memcpy_0(v1428, (const void *)v1560, dwBytes);
                                            v1423 = lpMem;
                                            v1424 = v1629;
                                            v1416 = v1544;
                                            v1561 = v1407;
                                            v1627 = (ULONGLONG)v1163;
                                            v1547 = (size_t)v1162;
                                            v1550 = (ULONGLONG)v1212;
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v1416 + 32) = 0;
                                            *(_QWORD *)(v1416 + 40) = 0LL;
                                          }
                                          v1552 = v1416;
                                          goto LABEL_1665;
                                        }
                                        *(_DWORD *)(v1416 + 16) = v1542;
                                        v1421 = GetProcessHeap();
                                        v1422 = HeapAlloc(v1421, 8u, v1634);
                                        if ( v1422 )
                                        {
                                          *(_QWORD *)(v1544 + 24) = v1422;
                                          v1417 = 0;
                                          memcpy_0(v1422, (const void *)(v1633 + 4), v1634);
                                          v1416 = v1544;
                                          v1420 = v1560;
                                          v1423 = lpMem;
                                          v1424 = v1629;
                                          v1561 = v1407;
                                          v1627 = (ULONGLONG)v1163;
                                          v1547 = (size_t)v1162;
                                          v1550 = (ULONGLONG)v1212;
                                          goto LABEL_1653;
                                        }
LABEL_1655:
                                        v1417 = -1073741801;
                                        v1429 = v1544;
                                        dwBytes = *(_QWORD *)(v1544 + 8);
                                        if ( dwBytes )
                                        {
                                          v1430 = GetProcessHeap();
                                          HeapFree(v1430, 0, (LPVOID)dwBytes);
                                          v1429 = v1544;
                                          *(_QWORD *)(v1544 + 8) = 0LL;
                                        }
                                        dwBytes = *(_QWORD *)(v1429 + 24);
                                        if ( dwBytes )
                                        {
                                          v1431 = GetProcessHeap();
                                          HeapFree(v1431, 0, (LPVOID)dwBytes);
                                          v1429 = v1544;
                                          *(_QWORD *)(v1544 + 24) = 0LL;
                                        }
                                        dwBytes = *(_QWORD *)(v1429 + 40);
                                        if ( dwBytes )
                                        {
                                          v1432 = GetProcessHeap();
                                          HeapFree(v1432, 0, (LPVOID)dwBytes);
                                          *(_QWORD *)(v1544 + 40) = 0LL;
                                        }
                                        v1433 = GetProcessHeap();
                                        HeapFree(v1433, 0, (LPVOID)v1544);
                                        v1424 = v1629;
                                        v1423 = lpMem;
                                        v1416 = v1552;
LABEL_1665:
                                        v1557 = v1424;
                                        v1632 = (ULONGLONG)v1162;
                                        v1633 = v1407;
                                        v1554 = (ULONGLONG)v1423;
                                        v1434 = 0LL;
                                        LODWORD(ullAddend) = v1417;
                                        if ( v1417 < 0 )
                                        {
                                          dwBytes = 0LL;
                                          v1561 = v1407;
                                          lpMem = v1423;
                                          v1627 = (ULONGLONG)v1163;
                                          v1547 = (size_t)v1162;
                                          v1550 = (ULONGLONG)v1212;
                                          v1629 = v1424;
                                          if ( v1416 )
                                          {
                                            v1435 = (_QWORD *)v1552;
                                            v1436 = *(void **)(v1552 + 8);
                                            if ( v1436 )
                                            {
                                              v1437 = GetProcessHeap();
                                              HeapFree(v1437, 0, v1436);
                                              v1435[1] = 0LL;
                                            }
                                            v1438 = (void *)v1435[3];
                                            if ( v1438 )
                                            {
                                              v1439 = GetProcessHeap();
                                              HeapFree(v1439, 0, v1438);
                                              v1435[3] = 0LL;
                                            }
                                            v1440 = (void *)v1435[5];
                                            if ( v1440 )
                                            {
                                              v1441 = GetProcessHeap();
                                              HeapFree(v1441, 0, v1440);
                                              v1435[5] = 0LL;
                                            }
                                            v1442 = GetProcessHeap();
                                            HeapFree(v1442, 0, v1435);
                                            v1434 = 0LL;
                                            v1407 = v1633;
                                            v1417 = ullAddend;
                                            lpMem = (LPVOID)v1554;
                                            dwBytes = 0LL;
                                            v1162 = (void *)v1632;
                                            v1629 = v1557;
                                            v1561 = v1633;
                                            v1627 = (ULONGLONG)v1163;
                                            v1547 = v1632;
                                            v1550 = (ULONGLONG)v1212;
                                          }
                                        }
                                        else
                                        {
                                          v1434 = (unsigned int *)v1416;
                                          dwBytes = v1416;
                                        }
                                        v1249 = v1417 | 0x10000000;
                                        if ( v1249 >= 0 )
                                        {
                                          if ( !v1434 || (v1557 = *((_QWORD *)v1434 + 1)) == 0 || !*v1434 )
                                          {
                                            v1249 = -805306355;
                                            goto LABEL_1534;
                                          }
                                          v1631 = *v1434 - 8LL;
                                          v1443 = v1631;
                                          v1444 = DirectUI::HAlloc((DirectUI *)v1631);
                                          v1446 = 0;
                                          Src = v1444;
                                          v1447 = (DirectUI *)v1444;
                                          if ( !v1444 )
                                          {
                                            goto LABEL_1704;
                                          }
                                          v1448 = v1557;
                                          LOBYTE(v1445) = 0;
                                          v1449 = dwBytes;
                                          v1630 = (ULONGLONG)v1444;
                                          v1450 = v1443 & 7;
                                          v1633 = v1443 & 7;
                                          v1632 = 0x7F1137FAB69605ELL;
                                          v1552 = v1557;
                                          if ( (v1443 & 7) != 0 )
                                          {
                                            v1451 = 0;
                                            LODWORD(ullAddend) = 0;
                                            if ( v1450 )
                                            {
                                              v1452 = 0;
                                              v1453 = 0;
                                              v1454 = (unsigned __int8 *)v1552;
                                              do
                                              {
                                                v1455 = *v1454++;
                                                if ( (unsigned int)v1452 >= 4 )
                                                {
                                                  v1456 = ullAddend;
                                                  v1453 |= v1455 << v1569;
                                                }
                                                else
                                                {
                                                  v1456 = (v1455 << (v1569 - 32)) | ullAddend;
                                                  LODWORD(ullAddend) = v1456;
                                                }
                                                v1569 -= 8;
                                                ++v1452;
                                              }
                                              while ( v1452 < (int)v1633 );
                                              v1571 = v1453;
                                              v1457 = v1453;
                                              v1552 = (ULONGLONG)v1454;
                                              v20 = pcchLength;
                                              v1446 = v1456 ^ 0x92F65A5;
                                              v1458 = v1457 ^ 0x699A899C;
                                              v1561 = v1407;
                                              LODWORD(v1542) = 0;
                                              v1459 = v1456 ^ 0x92F65A5;
                                              v1447 = (DirectUI *)Src;
                                              v1445 = v1458;
                                              v1460 = 0;
                                              v1461 = Src;
                                              v1450 = v1633;
                                              v1627 = (ULONGLONG)v1163;
                                              v1547 = (size_t)v1162;
                                              v1550 = (ULONGLONG)v1212;
                                              do
                                              {
                                                v1630 = (ULONGLONG)(v1461 + 1);
                                                if ( v1460 >= 4 )
                                                {
                                                  v1445 = (unsigned int)__ROL4__(v1445, 8);
                                                  v1462 = v1445;
                                                }
                                                else
                                                {
                                                  v1459 = __ROL4__(v1459, 8);
                                                  v1462 = v1459;
                                                }
                                                *v1461 = v1462;
                                                ++v1460;
                                                v1461 = (_BYTE *)v1630;
                                              }
                                              while ( v1460 < (int)v1450 );
                                              LOBYTE(v1445) = 0;
                                              v1463 = v1630;
                                              v1407 = v1561;
                                              v1449 = dwBytes;
                                              if ( v1450 > 4 )
                                              {
                                                v1451 = v1458 >> (8 * (8 - v1450)) << (8 * (8 - v1450));
                                                v1463 = v1630;
LABEL_1695:
                                                v1448 = v1552;
                                                goto LABEL_1696;
                                              }
                                              v1451 = 0;
                                              if ( v1450 >= 4 )
                                              {
                                                goto LABEL_1695;
                                              }
                                              v1448 = v1552;
                                            }
                                            else
                                            {
                                              v1446 = 154101157;
                                              LODWORD(ullAddend) = 0;
                                              v1571 = 0;
                                            }
                                            v1446 = v1446 >> (8 * (4 - v1450)) << (8 * (4 - v1450));
                                            v1463 = v1630;
                                          }
                                          else
                                          {
                                            v1463 = (ULONGLONG)v1447;
                                            LODWORD(ullAddend) = 0;
                                            v1451 = 0;
                                          }
LABEL_1696:
                                          v1552 = v1631 >> 3;
                                          if ( v1631 >> 3 )
                                          {
                                            v1464 = HIDWORD(v1632);
                                            v1465 = (_BYTE *)(v1463 + 7);
                                            LODWORD(v1445) = ullAddend;
                                            v1466 = (unsigned __int8 *)(v1448 + 2);
                                            v1467 = v1552;
                                            v1468 = WORD1(v1632);
                                            LODWORD(v1542) = WORD2(v1632);
                                            v1469 = WORD2(v1632);
                                            LODWORD(v1544) = 24670;
                                            do
                                            {
                                              v1470 = *(v1466 - 1) | (*(v1466 - 2) << 8);
                                              v1471 = v1466[2] << 8;
                                              v1472 = *v1466;
                                              v1466 += 8;
                                              v1473 = *(v1466 - 7) | ((v1472 | (v1470 << 8)) << 8);
                                              v1474 = v1473 ^ v1446;
                                              v1475 = *(v1466 - 3) | ((*(v1466 - 4) | ((*(v1466 - 5) | v1471) << 8)) << 8);
                                              v1476 = v1464 ^ v1474 ^ v1475 ^ v1451 ^ 0xAB69605E;
                                              v1477 = (__ROL4__(v1476, 10) + v1469 * __ROL4__(v1476 + 1419157410, 5)) ^ v1474;
                                              v1478 = (v1468 * __ROR4__(v1477 + v1464, 9) - __ROL4__(v1477, 2)) ^ v1476;
                                              v1479 = (v1544 * (v1478 - v1469) - (v1478 >> 13)) ^ v1477;
                                              v1480 = (HIWORD(v1632) * __ROL4__(v1468 ^ v1479, 6) - __ROL4__(v1479, 2)) ^ v1478;
                                              v1481 = (v1464 - (v1480 ^ 0xAB69605E)) ^ v1479;
                                              v1482 = (v1468 * (v1469 ^ v1481)) ^ __ROR4__(v1481, 6) ^ v1480;
                                              v1483 = (__ROL4__(v1482, 2) + v1544 * __ROR4__(v1482 + v1464, 15)) ^ v1481;
                                              v1484 = (HIWORD(v1632) * __ROR4__(v1483 + 1419157410, 14)
                                                     - __ROL4__(v1483, 8)) ^ v1482;
                                              v1485 = __ROR4__(v1484, 10) ^ (v1469 * __ROR4__(v1484 ^ 0xAB69605E, 12)) ^ v1483;
                                              v1486 = (v1485 >> 10) ^ (v1468 * (HIWORD(v1632) ^ v1485)) ^ v1484;
                                              v1487 = (HIWORD(v1632) * (v1544 + __ROR4__(~v1486, 5))) ^ v1485;
                                              v1488 = (v1487 - HIWORD(v1632)) ^ 0xAB69605E ^ v1486;
                                              v1489 = ((v1488 >> 2) + v1469 * __ROL4__(HIWORD(v1632) ^ v1488, 2)) ^ v1487;
                                              v1490 = (__ROL4__(v1489, 7) + v1468 * __ROR4__(v1489 - v1464, 6)) ^ v1488;
                                              v1491 = (v1544 * (v1469 ^ v1490) + __ROR4__(v1490, 9)) ^ v1489;
                                              v1492 = (__ROL4__(v1491, 7) + HIWORD(v1632) * __ROL4__(v1468 ^ v1491, 5)) ^ v1490;
                                              v1493 = v1464 ^ v1492 ^ 0xAB69605E ^ v1491;
                                              v1494 = (v1469 * (__ROR4__(v1493, 3) - v1468)) ^ v1492;
                                              v1495 = (v1544 * __ROR4__(v1494 - v1464, 1) - __ROR4__(v1494, 6)) ^ v1493;
                                              v1496 = (__ROL4__(v1495, 14)
                                                     + HIWORD(v1632) * __ROL4__(v1495 - 1419157410, 3)) ^ v1494;
                                              v1497 = (v1469 * __ROL4__(v1496 - 1419157410, 15) - __ROR4__(v1496, 14)) ^ v1495;
                                              v1498 = (v1497 >> 3) ^ (v1468 * (v1544 ^ v1497)) ^ v1496;
                                              v1499 = v1571 ^ v1498;
                                              v1571 = v1475;
                                              v1500 = v1445 ^ __ROL4__(v1498, 2) ^ (v1544 * __ROL4__(v1464 ^ v1498, 4));
                                              v1445 = v1473;
                                              v1501 = v1500 ^ v1497;
                                              *(v1465 - 4) = v1501;
                                              *v1465 = v1499;
                                              v1465 += 8;
                                              v1502 = __ROR4__(v1501, 8);
                                              *(v1465 - 13) = v1502;
                                              v1503 = __ROR4__(v1499, 8);
                                              *(v1465 - 9) = v1503;
                                              v1504 = __ROR4__(v1502, 8);
                                              *(v1465 - 14) = v1504;
                                              v1505 = __ROR4__(v1503, 8);
                                              *(v1465 - 10) = v1505;
                                              v1506 = __ROR4__(v1504, 8);
                                              v1507 = __ROR4__(v1505, 8);
                                              *(v1465 - 15) = v1506;
                                              *(v1465 - 11) = v1507;
                                              v1451 = __ROR4__(v1507, 8);
                                              v1446 = __ROR4__(v1506, 8);
                                              --v1467;
                                            }
                                            while ( v1467 );
                                            LOBYTE(v1445) = 0;
                                            v20 = pcchLength;
                                            v1162 = (void *)v1547;
                                            v1163 = (void *)v1627;
                                            v1212 = (unsigned __int8 *)v1550;
                                            v1407 = v1561;
                                            v1449 = dwBytes;
                                            v1447 = (DirectUI *)Src;
                                          }
                                          for ( j = 0LL; j < v1631; ++j )
                                          {
                                            LOBYTE(v1445) = *((_BYTE *)v1447 + j) ^ v1445;
                                          }
                                          v1509 = v1449;
                                          v1510 = lpMem;
                                          v1630 = (ULONGLONG)lpMem;
                                          v1547 = v1629;
                                          v1561 = v1407;
                                          dwBytes = v1449;
                                          if ( (unsigned __int8)v1445 != *(_QWORD *)(v1631 + v1557) )
                                          {
                                            DirectUI::HFree(v1447, (void *)v1445);
LABEL_1704:
                                            v1249 = -805306367;
                                            Src = 0LL;
                                            goto LABEL_1534;
                                          }
                                          v1557 = (SIZE_T)v1447;
                                          LODWORD(ullAddend) = 0;
                                          if ( (unsigned int)v1631 >= 4 )
                                          {
                                            LODWORD(pcchLength) = *(_DWORD *)v1447;
                                            v1511 = RtlULongLongAdd((ULONGLONG)v1447, 4uLL, &v1557);
                                            Src = v1512;
                                            v1629 = v1547;
                                            dwBytes = v1513;
                                            lpMem = v1510;
                                            v1561 = v1407;
                                            if ( v1511 < 0 )
                                            {
                                              goto LABEL_1748;
                                            }
                                            v1514 = RtlUIntAdd(0, 4u, (UINT *)&ullAddend);
                                            v1515 = v1547;
                                            v1511 = v1514;
                                            v1629 = v1547;
                                            Src = v1447;
                                            dwBytes = v1509;
                                            lpMem = v1510;
                                            v1561 = v1407;
                                            if ( v1514 < 0 )
                                            {
                                              goto LABEL_1748;
                                            }
                                            if ( (unsigned int)(v1631 - ullAddend) < 4 )
                                            {
                                              goto LABEL_1714;
                                            }
                                            LODWORD(v1542) = *(_DWORD *)v1557;
                                            v1511 = RtlULongLongAdd(v1557, 4uLL, &v1557);
                                            Src = v1516;
                                            v1629 = v1547;
                                            dwBytes = v1517;
                                            lpMem = v1510;
                                            v1561 = v1407;
                                            if ( v1511 < 0 )
                                            {
                                              goto LABEL_1748;
                                            }
                                            v1518 = RtlUIntAdd(ullAddend, 4u, (UINT *)&ullAddend);
                                            v1515 = v1547;
                                            v1511 = v1518;
                                            v1629 = v1547;
                                            Src = v1447;
                                            dwBytes = v1509;
                                            lpMem = v1510;
                                            v1561 = v1407;
                                            if ( v1518 < 0 )
                                            {
                                              goto LABEL_1748;
                                            }
                                            if ( (int)v1631 - (int)ullAddend < (unsigned int)v1542 )
                                            {
LABEL_1714:
                                              lpMem = v1510;
                                              v1629 = v1515;
LABEL_1746:
                                              Src = v1447;
                                              dwBytes = v1509;
                                              v1561 = v1407;
                                              goto LABEL_1747;
                                            }
                                            v1511 = RtlUIntAdd(ullAddend, v1542, (UINT *)&ullAddend);
                                            Src = v1447;
                                            v1629 = v1547;
                                            dwBytes = v1509;
                                            lpMem = v1510;
                                            v1561 = v1407;
                                            if ( v1511 < 0 )
                                            {
                                              goto LABEL_1748;
                                            }
                                            v1552 = (unsigned int)v1542;
                                            if ( (unsigned __int64)v1447 + (unsigned int)v1631 >= (unsigned int)v1542
                                                                                                + v1557
                                              && (unsigned __int64)v1447
                                               + (unsigned int)v1631
                                               - (unsigned __int64)(unsigned int)v1542
                                               - v1557 < 8 )
                                            {
                                              Src = v1447;
                                              v1631 = 0LL;
                                              v1511 = 0;
                                              LODWORD(ullAddend) = 0;
                                              v1629 = v1547;
                                              dwBytes = v1509;
                                              lpMem = v1510;
                                              v1561 = v1407;
                                              if ( !v1557 )
                                              {
LABEL_1733:
                                                if ( (_DWORD)v1542 )
                                                {
                                                  v1529 = GetProcessHeap();
                                                  v1530 = v1552;
                                                  v1511 = 0;
                                                  v1531 = HeapAlloc(v1529, 8u, v1552);
                                                  if ( !v1531 )
                                                  {
                                                    v1511 = STATUS_NO_MEMORY;
                                                    goto LABEL_1748;
                                                  }
                                                }
                                                else
                                                {
                                                  v1530 = v1552;
                                                  v1531 = (void *)v1631;
                                                }
                                                if ( v1557 )
                                                {
                                                  memcpy_0(v1531, (const void *)v1557, v1530);
                                                }
                                                LODWORD(v1610[0]) = ullAddend;
                                                v1610[1] = (ULONGLONG)v1531;
                                                if ( v1511 < 0 || (_DWORD)pcchLength == LODWORD(v1610[0]) )
                                                {
                                                  goto LABEL_1748;
                                                }
LABEL_1747:
                                                v1511 = STATUS_DATA_ERROR;
                                                goto LABEL_1748;
                                              }
                                              v1633 = v1557;
                                              v1511 = RtlULongLongAdd(v1557, v1552, &v1554);
                                              Src = v1519;
                                              v1629 = v1547;
                                              dwBytes = v1520;
                                              lpMem = v1510;
                                              v1561 = v1407;
                                              if ( v1511 >= 0 )
                                              {
                                                v1521 = v1633;
                                                Src = v1519;
                                                dwBytes = v1520;
                                                lpMem = v1510;
                                                v1561 = v1407;
                                                v1629 = v1547;
                                                if ( v1633 < v1554 )
                                                {
                                                  v1522 = v1630;
                                                  v1523 = v1519;
                                                  Src = v1519;
                                                  lpMem = (LPVOID)v1630;
                                                  dwBytes = v1520;
                                                  v1561 = v1407;
                                                  v1629 = v1547;
                                                  while ( 1 )
                                                  {
                                                    v1634 = v1522;
                                                    v1560 = v1520;
                                                    v1511 = RtlULongLongAdd(v1521, 4uLL, &v1567);
                                                    if ( v1511 < 0 )
                                                    {
                                                      goto LABEL_1748;
                                                    }
                                                    if ( v1567 > v1554 )
                                                    {
                                                      goto LABEL_1737;
                                                    }
                                                    v1511 = RtlUIntAdd(v1525, *v1524, (UINT *)&v1544);
                                                    if ( v1511 < 0 )
                                                    {
                                                      goto LABEL_1748;
                                                    }
                                                    v1526 = RtlULongLongAdd(v1633, (unsigned int)v1544, &v1565);
                                                    dwBytes = v1528;
                                                    v1511 = v1526;
                                                    v1522 = v1634;
                                                    lpMem = (LPVOID)v1634;
                                                    Src = v1523;
                                                    v1561 = v1407;
                                                    v1629 = v1527;
                                                    if ( v1526 < 0 )
                                                    {
                                                      goto LABEL_1748;
                                                    }
                                                    v1521 = v1565;
                                                    v1633 = v1565;
                                                    Src = v1523;
                                                    v1561 = v1407;
                                                    v1629 = v1527;
                                                    if ( v1565 > v1554 )
                                                    {
                                                      v1511 = STATUS_INVALID_PARAMETER;
                                                      dwBytes = v1560;
                                                      lpMem = (LPVOID)v1634;
                                                      goto LABEL_1748;
                                                    }
                                                    LODWORD(ullAddend) = ullAddend + 1;
                                                    v1520 = v1560;
                                                    dwBytes = v1560;
                                                    lpMem = (LPVOID)v1634;
                                                    if ( v1565 >= v1554 )
                                                    {
                                                      dwBytes = v1560;
                                                      Src = v1523;
                                                      lpMem = (LPVOID)v1634;
                                                      v1561 = v1407;
                                                      v1629 = v1527;
                                                      break;
                                                    }
                                                  }
                                                }
                                                if ( v1521 != v1554 )
                                                {
LABEL_1737:
                                                  v1511 = STATUS_INVALID_PARAMETER;
                                                  goto LABEL_1748;
                                                }
                                                goto LABEL_1733;
                                              }
LABEL_1748:
                                              v1249 = v1511 | 0x10000000;
                                              goto LABEL_1534;
                                            }
                                            lpMem = v1510;
                                          }
                                          v1629 = v1547;
                                          goto LABEL_1746;
                                        }
LABEL_1534:
                                        if ( !v1212 )
                                        {
                                          goto LABEL_1536;
                                        }
                                        goto LABEL_1535;
                                      }
                                    }
                                  }
LABEL_1750:
                                  v1249 = -805306219;
                                  v1561 = v1407;
                                  goto LABEL_1622;
                                }
                                v1256 = v1256 >> (8 * (4 - v1257)) << (8 * (4 - v1257));
                              }
                              else
                              {
                                v1254 = v1263 >> (8 * (8 - v1257)) << (8 * (8 - v1257));
                              }
                              v1253 = v1633;
                              goto LABEL_1488;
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
LABEL_1339:
          v1178 = (void *)v1609;
          v1608 = 0;
          v1607 = 0;
          if ( v1609 )
          {
            v1179 = GetProcessHeap();
            HeapFree(v1179, 0, v1178);
            v1609 = 0LL;
          }
          v1180 = (void *)v1610[1];
          v1610[0] = 0LL;
          if ( v1610[1] )
          {
            v1181 = GetProcessHeap();
            HeapFree(v1181, 0, v1180);
            v1610[1] = 0LL;
          }
          if ( v1162 )
          {
            v1182 = GetProcessHeap();
            HeapFree(v1182, 0, v1162);
          }
          if ( v1163 )
          {
            v1183 = GetProcessHeap();
            HeapFree(v1183, 0, v1163);
          }
          goto LABEL_1754;
        }
        v770 = v775;
        *v775 = xmmword_180824B30[0];
        v775[1] = xmmword_180824B30[1];
        v775[2] = xmmword_180824B30[2];
        v775[3] = xmmword_180824B30[3];
        v775[4] = xmmword_180824B30[4];
        v775[5] = xmmword_180824B30[5];
        v775[6] = xmmword_180824B30[6];
        v775[7] = xmmword_180824B30[7];
        v775[8] = xmmword_180824B30[8];
        v775[9] = xmmword_180824B30[9];
        v776 = GetProcessHeap();
        v777 = HeapAlloc(v776, 8u, 8uLL);
        v778 = (size_t)v777;
        if ( !v777 )
        {
          v20 = -1073741801;
LABEL_1151:
          LODWORD(pcchLength) = v20;
          goto LABEL_1152;
        }
        *v777 = qword_180824B20;
        v1561 = __rdtsc();
        LODWORD(v1542) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&v1544);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          v773 = (void *)v778;
          goto LABEL_1152;
        }
        v779 = RtlUIntAdd(0, v1544, (UINT *)&v1542);
        v20 = v779 | 0x10000000;
        v773 = (void *)v778;
        LODWORD(pcchLength) = v779 | 0x10000000;
        if ( v779 < 0 )
        {
          goto LABEL_1152;
        }
        LODWORD(pcchLength) = RtlUIntAdd(v780, 0xA0u, (UINT *)&v1544);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_1152;
        }
        v781 = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
        v20 = v783 | v781;
        LODWORD(pcchLength) = v783 | v781;
        if ( (v783 | v781) < 0 )
        {
          goto LABEL_1152;
        }
        LODWORD(pcchLength) = RtlUIntAdd(v782, v782 + 4, (UINT *)&v1544);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_1152;
        }
        v784 = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
        v20 = v786 | v784;
        LODWORD(pcchLength) = v786 | v784;
        if ( (v786 | v784) < 0 )
        {
          goto LABEL_1152;
        }
        LODWORD(pcchLength) = RtlUIntAdd(v785, v785 + 4, (UINT *)&v1544);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_1152;
        }
        v787 = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
        v20 = v787 | 0x10000000;
        LODWORD(pcchLength) = v787 | 0x10000000;
        if ( v787 < 0 )
        {
          goto LABEL_1152;
        }
        if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v788, &v1629) < 0 )
        {
          v20 = -1073741762;
          goto LABEL_1151;
        }
        LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * (v1629 + 1), (UINT *)&v1544);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_1152;
        }
        v789 = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
        v20 = v789 | 0x10000000;
        LODWORD(pcchLength) = v789 | 0x10000000;
        if ( v789 < 0 )
        {
          goto LABEL_1152;
        }
        LODWORD(pcchLength) = RtlUIntAdd(v790, v790, (UINT *)&v1544);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_1152;
        }
        v791 = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
        v20 = v793 | v791;
        LODWORD(pcchLength) = v793 | v791;
        if ( (v793 | v791) < 0 )
        {
          goto LABEL_1152;
        }
        LODWORD(pcchLength) = RtlUIntAdd(v792, v792, (UINT *)&v1544);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_1152;
        }
        v794 = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
        v20 = v795 | v794;
        LODWORD(pcchLength) = v795 | v794;
        if ( (v795 | v794) < 0 )
        {
          goto LABEL_1152;
        }
        v1604 = v1542;
        v796 = v1542;
        v797 = GetProcessHeap();
        v798 = HeapAlloc(v797, 8u, v796);
        if ( !v798 )
        {
          v20 = -1073741801;
          LODWORD(pcchLength) = -1073741801;
          v771 = 0;
          goto LABEL_1318;
        }
        v1605 = (ULONGLONG)v798;
        v1603 = 0;
        v1629 = v778;
        dwBytes = (ULONGLONG)v798;
        v799 = (void *)v1559;
        v1627 = (ULONGLONG)v770;
        lpMem = (LPVOID)v1559;
        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v798, 4uLL, &v1551);
        v20 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_1394;
        }
        if ( v802 + 2 > (_DWORD *)((char *)v802 + v1604) )
        {
          v20 = -1073741789;
          v771 = v801;
          LODWORD(pcchLength) = -1073741789;
          goto LABEL_1318;
        }
        v803 = (_DWORD *)v1551;
        *v802 = 4;
        *v803 = 0;
        v804 = ++v1603;
        if ( !v800 )
        {
          goto LABEL_910;
        }
        if ( v1605 )
        {
          v808 = (UINT *)v1605;
          v1550 = v1605;
          LODWORD(v1542) = 0;
          if ( v804 )
          {
            do
            {
              v20 = RtlUIntAdd(4u, *v808, (UINT *)&v1544);
              LODWORD(pcchLength) = v20;
              if ( v20 < 0 )
              {
                goto LABEL_924;
              }
              v20 = RtlULongLongAdd(v809, (unsigned int)v1544, &v1550);
              LODWORD(pcchLength) = v20;
              if ( v20 < 0 )
              {
                goto LABEL_924;
              }
              v808 = (UINT *)v1550;
              LODWORD(v1542) = v1542 + 1;
            }
            while ( (unsigned int)v1542 < v810 );
            v1629 = (size_t)v773;
            v1627 = (ULONGLONG)v770;
            lpMem = v799;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v808, 4uLL, &v1551);
          v20 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)v812 + v811 + 4 > v1605 + v1604 )
            {
LABEL_939:
              v20 = -1073741789;
              goto LABEL_1406;
            }
            *v812 = v811;
            memcpy_0((void *)v1551, v770, v811);
            v806 = 0LL;
            v807 = v1603;
            goto LABEL_915;
          }
          v806 = 0LL;
        }
        else
        {
          LODWORD(pcchLength) = RtlUIntAdd(4u, v800, (UINT *)&v1542);
          v20 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
LABEL_1407:
            v771 = ullAddend;
            goto LABEL_1318;
          }
          v805 = RtlUIntAdd(v1604, v1542, &v1604);
          v807 = v1603;
          v20 = v805;
          LODWORD(pcchLength) = v805;
          if ( v805 >= 0 )
          {
LABEL_915:
            v1603 = ++v807;
            goto LABEL_927;
          }
        }
        if ( v20 < 0 )
        {
          goto LABEL_1394;
        }
LABEL_927:
        if ( v773 )
        {
          if ( v1605 == v806 )
          {
            v813 = 0LL;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&v1542);
            v20 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
LABEL_1152:
              v771 = 0;
              goto LABEL_1318;
            }
            v814 = RtlUIntAdd(v1604, v1542, &v1604);
            v815 = v1603;
            v20 = v814;
            LODWORD(pcchLength) = v814;
            if ( v814 >= 0 )
            {
              goto LABEL_931;
            }
LABEL_942:
            if ( v20 < 0 )
            {
              goto LABEL_1394;
            }
LABEL_943:
            if ( v1605 )
            {
              v823 = (UINT *)v1605;
              v1550 = v1605;
              LODWORD(v1542) = 0;
              if ( v815 )
              {
                do
                {
                  v20 = RtlUIntAdd(4u, *v823, (UINT *)&v1544);
                  LODWORD(pcchLength) = v20;
                  if ( v20 < 0 )
                  {
                    goto LABEL_924;
                  }
                  v20 = RtlULongLongAdd(v824, (unsigned int)v1544, &v1550);
                  LODWORD(pcchLength) = v20;
                  if ( v20 < 0 )
                  {
                    goto LABEL_924;
                  }
                  v823 = (UINT *)v1550;
                  LODWORD(v1542) = v1542 + 1;
                }
                while ( (unsigned int)v1542 < v825 );
                v1629 = (size_t)v773;
                v813 = 0LL;
                v1627 = (ULONGLONG)v770;
                lpMem = v799;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v823, 4uLL, &v1551);
              v20 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)(v826 + 3) > v1605 + v1604 )
                {
                  goto LABEL_1392;
                }
                v827 = (_QWORD *)v1551;
                v828 = v1561;
                *v826 = 8;
                *v827 = v828;
                v822 = v1603;
                goto LABEL_946;
              }
            }
            else
            {
              LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&v1542);
              v20 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_1394;
              }
              v820 = RtlUIntAdd(v1604, v1542, &v1604);
              v822 = v1603;
              v20 = v820;
              LODWORD(pcchLength) = v820;
              if ( v820 >= 0 )
              {
LABEL_946:
                v1603 = v822 + 1;
                goto LABEL_956;
              }
            }
            if ( v20 < 0 )
            {
              goto LABEL_1394;
            }
LABEL_956:
            if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v821, &v1550) < 0 )
            {
              v20 = -1073741762;
LABEL_1393:
              LODWORD(pcchLength) = v20;
              goto LABEL_1394;
            }
            LODWORD(pcchLength) = RtlULongLongAdd(v1550, 1uLL, &v1550);
            v20 = pcchLength;
            if ( (pcchLength & 0x80000000) == 0LL )
            {
              if ( 2 * (_DWORD)v1550 )
              {
                if ( !v1605 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * v1550, (UINT *)&v1542);
                  v20 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    v830 = RtlUIntAdd(v1604, v1542, &v1604);
                    v829 = v1603;
                    v20 = v830;
                    LODWORD(pcchLength) = v830;
                    if ( v830 >= 0 )
                    {
                      v829 = v1603 + 1;
                      LODWORD(pcchLength) = 0;
                      ++v1603;
                      v20 = 0;
                    }
                  }
                  goto LABEL_975;
                }
                v831 = (UINT *)v1605;
                v1550 = v1605;
                if ( v829 )
                {
                  while ( 1 )
                  {
                    LODWORD(pcchLength) = RtlUIntAdd(4u, *v831, (UINT *)&v1542);
                    v20 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      break;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd(v832, (unsigned int)v1542, &v1550);
                    v20 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      break;
                    }
                    v831 = (UINT *)v1550;
                    LODWORD(v813) = (_DWORD)v813 + 1;
                    if ( (unsigned int)v813 >= v829 )
                    {
                      goto LABEL_968;
                    }
                  }
                  v813 = 0LL;
                  goto LABEL_975;
                }
LABEL_968:
                v813 = 0LL;
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v831, 4uLL, &v1551);
                v20 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_975;
                }
                if ( (unsigned __int64)v833 + v834 + 4 <= v1605 + v1604 )
                {
                  v835 = (void *)v1551;
                  *v833 = v834;
                  memcpy_0(v835, L"feclient-EfsEnabledBasic", (unsigned int)v834);
                  v829 = ++v1603;
                  goto LABEL_975;
                }
                v20 = -1073741789;
              }
              else
              {
                v20 = -1073741811;
              }
              LODWORD(pcchLength) = v20;
            }
LABEL_975:
            if ( v20 < 0 )
            {
              goto LABEL_1394;
            }
            if ( v1605 )
            {
              v839 = (UINT *)v1605;
              v1550 = v1605;
              LODWORD(v1542) = 0;
              if ( v829 )
              {
                do
                {
                  v20 = RtlUIntAdd(4u, *v839, (UINT *)&v1544);
                  LODWORD(pcchLength) = v20;
                  if ( v20 < 0 )
                  {
                    goto LABEL_924;
                  }
                  v20 = RtlULongLongAdd(v840, (unsigned int)v1544, &v1550);
                  LODWORD(pcchLength) = v20;
                  if ( v20 < 0 )
                  {
                    goto LABEL_924;
                  }
                  v839 = (UINT *)v1550;
                  LODWORD(v1542) = v1542 + 1;
                }
                while ( (unsigned int)v1542 < v841 );
                v1629 = (size_t)v773;
                v813 = 0LL;
                v1627 = (ULONGLONG)v770;
                lpMem = v799;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v839, 4uLL, &v1551);
              v20 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)(v842 + 2) > v1605 + v1604 )
                {
                  goto LABEL_1392;
                }
                v843 = (_DWORD *)v1551;
                *v842 = v837;
                *v843 = 0;
                v838 = v1603;
                goto LABEL_979;
              }
            }
            else
            {
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&v1542);
              v20 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_1394;
              }
              v836 = RtlUIntAdd(v1604, v1542, &v1604);
              v838 = v1603;
              v20 = v836;
              LODWORD(pcchLength) = v836;
              if ( v836 >= 0 )
              {
LABEL_979:
                v1603 = ++v838;
LABEL_989:
                if ( !v1605 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(v837, v837, (UINT *)&v1542);
                  v20 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_1394;
                  }
                  LODWORD(pcchLength) = RtlUIntAdd(v1604, v1542, &v1604);
                  v20 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    goto LABEL_992;
                  }
LABEL_1001:
                  if ( v20 < 0 )
                  {
                    goto LABEL_1394;
                  }
                  goto LABEL_1002;
                }
                v845 = (UINT *)v1605;
                v1550 = v1605;
                LODWORD(v1542) = 0;
                if ( v838 )
                {
                  do
                  {
                    v20 = RtlUIntAdd(4u, *v845, (UINT *)&v1544);
                    LODWORD(pcchLength) = v20;
                    if ( v20 < 0 )
                    {
                      goto LABEL_924;
                    }
                    v20 = RtlULongLongAdd(v846, (unsigned int)v1544, &v1550);
                    LODWORD(pcchLength) = v20;
                    if ( v20 < 0 )
                    {
                      goto LABEL_924;
                    }
                    v845 = (UINT *)v1550;
                    LODWORD(v1542) = v1542 + 1;
                  }
                  while ( (unsigned int)v1542 < v847 );
                  v813 = 0LL;
                  v1629 = (size_t)v773;
                  v1627 = (ULONGLONG)v770;
                  lpMem = v799;
                  v837 = 4LL;
                }
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v845, v837, &v1551);
                v20 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_1001;
                }
                if ( (unsigned __int64)(v848 + 2) <= v1605 + v1604 )
                {
                  v849 = (_DWORD *)v1551;
                  *v848 = v844;
                  *v849 = v844;
LABEL_992:
                  ++v1603;
LABEL_1002:
                  LODWORD(pcchLength) = RtlUIntAdd(v844, v844, (UINT *)&v1542);
                  v20 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_1394;
                  }
                  LODWORD(pcchLength) = RtlUIntAdd(v850, 8u, (UINT *)&v1544);
                  v20 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_1394;
                  }
                  LODWORD(pcchLength) = RtlUIntAdd(v851, v1544, (UINT *)&v1542);
                  v20 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(pcchLength) = RtlUIntAdd(v852, v852, (UINT *)&v1544);
                    v20 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_1394;
                    }
                    LODWORD(pcchLength) = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
                    v20 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      LODWORD(pcchLength) = RtlUIntAdd(v853, v853, (UINT *)&v1544);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1394;
                      }
                      LODWORD(pcchLength) = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) == 0LL )
                      {
                        LODWORD(pcchLength) = RtlUIntAdd(v854, v854, (UINT *)&v1544);
                        v20 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_1394;
                        }
                        LODWORD(pcchLength) = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
                        v20 = pcchLength;
                        if ( (pcchLength & 0x80000000) == 0LL )
                        {
                          LODWORD(pcchLength) = RtlUIntAdd(v855, v855, (UINT *)&v1544);
                          v20 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
                            goto LABEL_1394;
                          }
                          LODWORD(pcchLength) = RtlUIntAdd(v1542, v1544, (UINT *)&v1542);
                          v20 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            v856 = v1542;
                            goto LABEL_1016;
                          }
                        }
                      }
                    }
                  }
                  if ( v20 >= 0 )
                  {
                    v856 = pcchLength;
LABEL_1016:
                    LODWORD(v1542) = v856;
                    LODWORD(v1544) = 0;
                    dwBytes = 0LL;
                    Src = 0LL;
                    uAddend[0] = 0;
                    v1557 = 0LL;
                    puResult[0] = 0;
                    v1631 = 0LL;
                    v1632 = 0LL;
                    v1550 = 0LL;
                    v1552 = __rdtsc();
                    v1578 = 8;
                    v859 = RtlUIntAdd(8u, v1604, &v1578);
                    if ( v859 >= 0 )
                    {
                      v860 = (v1578 + 7) & 0xFFFFFFF8;
                      if ( v860 < v1578 )
                      {
                        v20 = -805306219;
                        v771 = 0;
                        LODWORD(pcchLength) = -805306219;
                        goto LABEL_1318;
                      }
                      v1578 = (v1578 + 7) & 0xFFFFFFF8;
                      LODWORD(pcchLength) = v857;
                      v861 = v860;
                      v862 = GetProcessHeap();
                      v813 = HeapAlloc(v862, 8u, v861);
                      if ( !v813 )
                      {
                        v20 = -805306345;
                        LODWORD(pcchLength) = -805306345;
LABEL_924:
                        v771 = 0;
                        goto LABEL_1318;
                      }
                      *v813 = v1603;
                      v1634 = (ULONGLONG)v813;
                      v859 = RtlULongLongAdd((ULONGLONG)v813, 4uLL, &v1634);
                      v1560 = (ULONGLONG)v813;
                      LODWORD(v1542) = pcchLength;
                      v1629 = (size_t)v773;
                      v1627 = (ULONGLONG)v770;
                      lpMem = v799;
                      if ( v859 < 0 )
                      {
                        goto LABEL_1024;
                      }
                      v863 = v1634;
                      *(_DWORD *)v1634 = v1604;
                      v864 = RtlULongLongAdd(v863, 4uLL, &v1634);
                      v1560 = (ULONGLONG)v813;
                      v859 = v864;
                      LODWORD(v1542) = v865;
                      v1629 = (size_t)v773;
                      v1627 = (ULONGLONG)v770;
                      lpMem = v799;
                      if ( v864 < 0 )
                      {
LABEL_1024:
                        v866 = GetProcessHeap();
                        HeapFree(v866, 0, (LPVOID)v1560);
                        v858 = v1544;
                        v813 = (_DWORD *)v1550;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v813 + v1578 - 8) = v1552;
                        memcpy_0((void *)v1634, (const void *)v1605, v1604);
                        v858 = v1578;
                        LODWORD(v1544) = v1578;
                        LODWORD(v1542) = pcchLength;
                        v1550 = (ULONGLONG)v813;
                        v1629 = (size_t)v773;
                        v1627 = (ULONGLONG)v770;
                        lpMem = v799;
                      }
                    }
                    v20 = v859 | 0x10000000;
                    LODWORD(pcchLength) = v20;
                    if ( v20 < 0 )
                    {
                      goto LABEL_1124;
                    }
                    v1552 = 0LL;
                    if ( !v813 )
                    {
                      v20 = -805306355;
                      goto LABEL_1406;
                    }
                    v867 = v858;
                    v1630 = v858;
                    if ( !v858 || (v1633 = v858 + 8LL, (v1554 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v1633)) == 0) )
                    {
                      v20 = -805306367;
                      LODWORD(pcchLength) = -805306367;
LABEL_1125:
                      v999 = GetProcessHeap();
                      HeapFree(v999, 0, v813);
LABEL_1126:
                      v1000 = (_QWORD *)dwBytes;
                      if ( dwBytes )
                      {
                        v1550 = *(_QWORD *)(dwBytes + 8);
                        if ( v1550 )
                        {
                          v1001 = GetProcessHeap();
                          HeapFree(v1001, 0, (LPVOID)v1550);
                          v1000[1] = 0LL;
                        }
                        v1550 = v1000[3];
                        if ( v1550 )
                        {
                          v1002 = GetProcessHeap();
                          HeapFree(v1002, 0, (LPVOID)v1550);
                          v1000[3] = 0LL;
                        }
                        v1550 = v1000[5];
                        if ( v1550 )
                        {
                          v1003 = GetProcessHeap();
                          HeapFree(v1003, 0, (LPVOID)v1550);
                          v1000[5] = 0LL;
                        }
                        v1004 = GetProcessHeap();
                        HeapFree(v1004, 0, v1000);
                      }
                      v1005 = Src;
                      if ( Src )
                      {
                        v1006 = GetProcessHeap();
                        HeapFree(v1006, 0, v1005);
                      }
                      v1007 = (void *)v1557;
                      if ( v1557 )
                      {
                        v1008 = GetProcessHeap();
                        HeapFree(v1008, 0, v1007);
                      }
                      v1009 = (_QWORD *)v1631;
                      if ( v1631 )
                      {
                        v1550 = *(_QWORD *)(v1631 + 8);
                        if ( v1550 )
                        {
                          v1010 = GetProcessHeap();
                          HeapFree(v1010, 0, (LPVOID)v1550);
                          v1009[1] = 0LL;
                        }
                        v1550 = v1009[3];
                        if ( v1550 )
                        {
                          v1011 = GetProcessHeap();
                          HeapFree(v1011, 0, (LPVOID)v1550);
                          v1009[3] = 0LL;
                        }
                        v1550 = v1009[5];
                        if ( v1550 )
                        {
                          v1012 = GetProcessHeap();
                          HeapFree(v1012, 0, (LPVOID)v1550);
                          v1009[5] = 0LL;
                        }
                        v1013 = GetProcessHeap();
                        HeapFree(v1013, 0, v1009);
                      }
                      v1014 = (void *)v1632;
                      if ( v1632 )
                      {
                        v1015 = GetProcessHeap();
                        HeapFree(v1015, 0, v1014);
                      }
                      if ( v20 < 0 )
                      {
                        goto LABEL_1152;
                      }
                      if ( !LODWORD(v1606[0]) )
                      {
                        v20 = -1073425151;
                        goto LABEL_1151;
                      }
                      if ( !v1606[1] )
                      {
                        v20 = -1073741811;
                        goto LABEL_1151;
                      }
                      v1151 = (_DWORD *)v1606[1];
                      v1550 = v1606[1];
                      v1152 = RtlULongLongAdd(v1606[1], 4uLL, &v1550);
                      v1154 = 0;
                      LODWORD(pcchLength) = v1152;
                      v20 = v1152;
                      if ( v1152 >= 0 )
                      {
                        v1155 = (int *)v1550;
                        if ( !*v1151 )
                        {
                          v1155 = 0LL;
                        }
                        if ( *v1151 != (_DWORD)v1153 )
                        {
LABEL_1315:
                          v20 = -1073741789;
LABEL_1316:
                          LODWORD(pcchLength) = v20;
                          goto LABEL_1317;
                        }
                        v20 = *v1155;
                        LODWORD(pcchLength) = v20;
                        if ( v20 == -805306333 )
                        {
                          LODWORD(v1542) = -2147024774;
                        }
                        else
                        {
                          LODWORD(v1542) = v20;
                          if ( v20 != -2147024774 )
                          {
                            LODWORD(v1542) = v20;
                            if ( v20 < 0 )
                            {
                              goto LABEL_1317;
                            }
                          }
                        }
                        if ( LODWORD(v1606[0]) == 6 )
                        {
                          if ( v1606[1] )
                          {
                            v1184 = v1606[1];
                            v1550 = v1606[1];
                            while ( 1 )
                            {
                              LODWORD(pcchLength) = RtlULongLongAdd(v1184, v1153, &v1550);
                              v20 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                              {
                                goto LABEL_1394;
                              }
                              LODWORD(pcchLength) = RtlULongLongAdd(v1550, v1185, &v1550);
                              v20 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                              {
                                goto LABEL_1394;
                              }
                              v1184 = v1550;
                              if ( v1186 != -1 )
                              {
                                LODWORD(pcchLength) = RtlULongLongAdd(v1550, v1153, &v1550);
                                v20 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_1394;
                                }
                                v1189 = (ULONGLONG *)v1550;
                                if ( !v1187 )
                                {
                                  v1189 = 0LL;
                                }
                                if ( v1187 != 8 )
                                {
                                  goto LABEL_1392;
                                }
                                v1550 = *v1189;
                                if ( !v1606[1] )
                                {
LABEL_1375:
                                  v20 = -1073741811;
                                  goto LABEL_1393;
                                }
                                v1190 = v1606[1];
                                v1627 = v1606[1];
                                while ( 1 )
                                {
                                  LODWORD(pcchLength) = RtlULongLongAdd(v1190, v1188, &v1627);
                                  v20 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
                                    goto LABEL_1394;
                                  }
                                  LODWORD(pcchLength) = RtlULongLongAdd(v1627, v1191, &v1627);
                                  v20 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
                                    goto LABEL_1394;
                                  }
                                  v1190 = v1627;
                                  if ( (unsigned int)(v1192 + 1) >= 2 )
                                  {
                                    LODWORD(pcchLength) = RtlULongLongAdd(v1627, v1188, &v1627);
                                    v20 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_1394;
                                    }
                                    v1195 = (_DWORD *)v1627;
                                    if ( !v1193 )
                                    {
                                      v1195 = 0LL;
                                    }
                                    if ( v1193 != (_DWORD)v1194 )
                                    {
                                      goto LABEL_1392;
                                    }
                                    LODWORD(v1544) = *v1195;
                                    if ( !v1606[1] )
                                    {
                                      goto LABEL_1375;
                                    }
                                    v1196 = v1606[1];
                                    v1627 = v1606[1];
                                    while ( 1 )
                                    {
                                      LODWORD(pcchLength) = RtlULongLongAdd(v1196, v1194, &v1627);
                                      v20 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_1394;
                                      }
                                      LODWORD(pcchLength) = RtlULongLongAdd(v1627, v1197, &v1627);
                                      v20 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_1394;
                                      }
                                      v1196 = v1627;
                                      if ( (unsigned int)(v1198 + 1) >= 3 )
                                      {
                                        LODWORD(pcchLength) = RtlULongLongAdd(v1627, 4uLL, &v1627);
                                        v20 = pcchLength;
                                        if ( (pcchLength & 0x80000000) != 0LL )
                                        {
                                          goto LABEL_1394;
                                        }
                                        v1200 = v1627;
                                        if ( !v1199 )
                                        {
                                          v1200 = 0LL;
                                        }
                                        v1627 = v1200;
                                        if ( v1606[1] )
                                        {
                                          v1201 = v1606[1];
                                          v1629 = v1606[1];
                                          while ( 1 )
                                          {
                                            LODWORD(pcchLength) = RtlULongLongAdd(v1201, 4uLL, &v1629);
                                            v20 = pcchLength;
                                            if ( (pcchLength & 0x80000000) != 0LL )
                                            {
                                              goto LABEL_1394;
                                            }
                                            LODWORD(pcchLength) = RtlULongLongAdd(v1629, v1202, &v1629);
                                            v20 = pcchLength;
                                            if ( (pcchLength & 0x80000000) != 0LL )
                                            {
                                              goto LABEL_1394;
                                            }
                                            v1201 = v1629;
                                            if ( (unsigned int)(v1203 + 1) >= 4 )
                                            {
                                              LODWORD(pcchLength) = RtlULongLongAdd(v1629, 4uLL, &v1629);
                                              v20 = pcchLength;
                                              if ( (pcchLength & 0x80000000) != 0LL )
                                              {
                                                goto LABEL_1394;
                                              }
                                              v1205 = (UINT *)v1629;
                                              if ( !v1204 )
                                              {
                                                v1205 = 0LL;
                                              }
                                              if ( v1204 != 4 )
                                              {
                                                goto LABEL_1392;
                                              }
                                              uAddend[0] = *v1205;
                                              if ( !v1606[1] )
                                              {
                                                goto LABEL_1375;
                                              }
                                              v1206 = (UINT *)v1606[1];
                                              v1629 = v1606[1];
                                              while ( 1 )
                                              {
                                                puResult[0] = *v1206;
                                                v20 = RtlULongLongAdd((ULONGLONG)v1206, 4uLL, &v1629);
                                                LODWORD(pcchLength) = v20;
                                                if ( v20 < 0 )
                                                {
                                                  goto LABEL_924;
                                                }
                                                v20 = RtlULongLongAdd(v1629, puResult[0], &v1629);
                                                LODWORD(pcchLength) = v20;
                                                if ( v20 < 0 )
                                                {
                                                  goto LABEL_924;
                                                }
                                                v1206 = (UINT *)v1629;
                                                if ( (unsigned int)(v1207 + 1) >= 5 )
                                                {
                                                  v1208 = RtlULongLongAdd(v1629, 4uLL, &v1629);
                                                  v1154 = 0;
                                                  LODWORD(pcchLength) = v1208;
                                                  v20 = v1208;
                                                  if ( v1208 < 0 )
                                                  {
                                                    LODWORD(pcchLength) = v1208;
                                                    goto LABEL_1317;
                                                  }
                                                  v1211 = (int *)v1629;
                                                  if ( !v1209 )
                                                  {
                                                    v1211 = 0LL;
                                                  }
                                                  if ( v1209 == 4 )
                                                  {
                                                    if ( v1561 != v1550 )
                                                    {
                                                      v20 = -1073425151;
                                                      goto LABEL_1406;
                                                    }
                                                    v1154 = *v1211;
                                                    LODWORD(v1545) = v1544;
                                                    LODWORD(ullAddend) = v1154;
                                                    if ( uAddend[0] > 4 || (unsigned int)v1210 > 4 )
                                                    {
                                                      v20 = -2147024774;
                                                      goto LABEL_1316;
                                                    }
                                                    memcpy_0(v799, (const void *)v1627, v1210);
                                                    v771 = ullAddend;
                                                    if ( (_DWORD)v1542 )
                                                    {
                                                      v20 = v1542;
                                                      LODWORD(pcchLength) = v1542;
                                                    }
                                                    goto LABEL_1318;
                                                  }
                                                  goto LABEL_1315;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_1375;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v20 = -1073741811;
                        }
                        else
                        {
                          v20 = -1073425151;
                        }
                        LODWORD(pcchLength) = v20;
                      }
LABEL_1317:
                      v771 = v1154;
                      goto LABEL_1318;
                    }
                    v868 = 0;
                    v869 = 0LL;
                    v1540 = 0;
                    if ( v867 )
                    {
                      do
                      {
                        v868 ^= *((_BYTE *)v813 + v869++);
                      }
                      while ( v869 < v867 );
                      v1540 = v868;
                    }
                    v870 = v1554;
                    v1560 = v1554;
                    v1634 = 0xC81ECB17B1B54A58uLL;
                    v871 = -1;
                    LODWORD(pcchLength) = 0;
                    uAugend[0] = 0;
                    v872 = (unsigned __int8 *)v813;
                    v873 = 0;
                    v874 = v867 & 7;
                    if ( (v867 & 7) != 0 )
                    {
                      LODWORD(Size) = 0;
                      v875 = 0;
                      v876 = 0;
                      v877 = 56;
                      do
                      {
                        v878 = *v872++;
                        if ( v876 >= 4 )
                        {
                          v875 |= v878 << v877;
                        }
                        else
                        {
                          v873 |= v878 << (v877 - 32);
                        }
                        v877 -= 8;
                        v876 = Size + 1;
                        LODWORD(pcchLength) = v875;
                        uAugend[0] = v873;
                        LODWORD(Size) = v876;
                      }
                      while ( (int)v876 < (int)v874 );
                      v873 ^= 0xB17A307A;
                      v879 = (_BYTE *)v1560;
                      v880 = v875 ^ 0x42F6B18D;
                      v881 = v873;
                      v1629 = (size_t)v773;
                      v882 = v880;
                      v1627 = (ULONGLONG)v770;
                      v883 = 0;
                      lpMem = v799;
                      v1550 = (ULONGLONG)v813;
                      do
                      {
                        v1560 = (ULONGLONG)(v879 + 1);
                        if ( v883 >= 4 )
                        {
                          v882 = __ROL4__(v882, 8);
                          v884 = v882;
                        }
                        else
                        {
                          v881 = __ROL4__(v881, 8);
                          v884 = v881;
                        }
                        *v879 = v884;
                        ++v883;
                        v879 = (_BYTE *)v1560;
                      }
                      while ( v883 < (int)v874 );
                      v870 = v1560;
                      v813 = (_DWORD *)v1550;
                      if ( v874 <= 4 )
                      {
                        v871 = 0;
                        if ( v874 < 4 )
                        {
                          v873 = v873 >> (8 * (4 - v874)) << (8 * (4 - v874));
                          v870 = v1560;
                        }
                      }
                      else
                      {
                        v871 = v880 >> (8 * (8 - v874)) << (8 * (8 - v874));
                        v870 = v1560;
                      }
                    }
                    v885 = (unsigned int)v1544;
                    v1560 = (unsigned __int64)(unsigned int)v1544 >> 3;
                    if ( v1560 )
                    {
                      v886 = (_BYTE *)(v870 + 7);
                      v887 = WORD2(v1634);
                      v888 = v872 + 2;
                      v889 = v1560;
                      v890 = pcchLength;
                      v891 = uAugend[0];
                      LODWORD(v1544) = WORD1(v1634);
                      do
                      {
                        v892 = *(v888 - 1) | (*(v888 - 2) << 8);
                        v893 = v888[2] << 8;
                        v894 = *v888;
                        v888 += 8;
                        v895 = *(v888 - 7) | ((v894 | (v892 << 8)) << 8);
                        v896 = *(v888 - 3) | ((*(v888 - 4) | ((*(v888 - 5) | v893) << 8)) << 8);
                        v897 = v896 ^ v871;
                        v898 = v895 ^ HIDWORD(v1634) ^ (v897 - 19032) ^ v873;
                        v899 = (__ROR4__(v898, 7) + WORD1(v1634) * __ROR4__(HIDWORD(v1634) ^ v898, 15)) ^ v897;
                        v900 = (v887 * __ROR4__(v899 - 1313519016, 9) - __ROR4__(v899, 10)) ^ v898;
                        v901 = (__ROL4__(v900, 5) + HIWORD(v1634) * __ROL4__(v900 ^ v887, 4)) ^ v899;
                        v902 = (HIDWORD(v1634) - (v901 ^ 0xB1B54A58)) ^ v900;
                        v903 = (WORD1(v1634) * (v902 - 19032) - (v902 >> 6)) ^ v901;
                        v904 = (19032 * (v887 ^ __ROR4__(v903, 15))) ^ v902;
                        v905 = (v887 * (HIWORD(v1634) + __ROR4__(~v904, 3))) ^ v903;
                        v906 = (v905 - HIDWORD(v1634) - 19032) ^ v904;
                        v907 = (v1544 * (v906 ^ HIWORD(v1634))) ^ __ROR4__(v906, 10) ^ v905;
                        v908 = __ROR4__(v907, 3) ^ (v887 * __ROL4__(v907 ^ 0x4A58, 6)) ^ v906;
                        v909 = (19032 * (__ROR4__(v908, 15) - HIWORD(v1634))) ^ v907;
                        v910 = (v909 >> 15) ^ (19032 * __ROL4__(v909 - v887, 3)) ^ (v909 >> 1) ^ (19032
                                                                                                * (v909 ^ HIWORD(v1634))) ^ v908;
                        v911 = (WORD1(v1634) * (v910 - v887) - (v910 >> 13)) ^ v909;
                        v912 = __ROR4__(v911, 11) ^ (v887 * __ROR4__(-1313519016 - v911, 9)) ^ v910;
                        v913 = (v912 + 1313519016 - HIWORD(v1634)) ^ v911;
                        v914 = (19032 * (v1544 ^ v913) - __ROR4__(v913, 7)) ^ v912;
                        v915 = (WORD1(v1634) * __ROL4__(HIWORD(v1634) ^ v914, 4) - __ROR4__(v914, 16)) ^ v913;
                        v916 = (__ROR4__(v915, 4) + v887 * __ROR4__(-1313519016 - v915, 10)) ^ v914;
                        v917 = __ROR4__(v916, 9) ^ (HIWORD(v1634) * __ROR4__(v916 + 1313519016, 4)) ^ v915;
                        v918 = (19032 * __ROL4__(HIDWORD(v1634) ^ v917, 8) - __ROL4__(v917, 2)) ^ v916;
                        v919 = (WORD1(v1634) * __ROR4__(HIDWORD(v1634) - v918, 11) - __ROR4__(v918, 12)) ^ v917;
                        v920 = (v919 >> 8) ^ (v887 * (WORD1(v1634) ^ v919)) ^ v918;
                        v921 = v920 ^ 0xB1B54A58;
                        v922 = v891 ^ v920;
                        v923 = HIDWORD(v1634) ^ v921;
                        v891 = v895;
                        *(v886 - 4) = v922;
                        v924 = v890 ^ v923 ^ v919;
                        v925 = __ROR4__(v922, 8);
                        *v886 = v924;
                        v890 = v896;
                        *(v886 - 5) = v925;
                        v886 += 8;
                        v926 = __ROR4__(v924, 8);
                        *(v886 - 9) = v926;
                        v927 = __ROR4__(v925, 8);
                        *(v886 - 14) = v927;
                        v928 = __ROR4__(v926, 8);
                        *(v886 - 10) = v928;
                        v929 = __ROR4__(v927, 8);
                        v930 = __ROR4__(v928, 8);
                        *(v886 - 15) = v929;
                        *(v886 - 11) = v930;
                        v871 = __ROR4__(v930, 8);
                        v873 = __ROR4__(v929, 8);
                        --v889;
                      }
                      while ( v889 );
                      v868 = v1540;
                      v770 = (void *)v1627;
                      v773 = (void *)v1629;
                      v799 = lpMem;
                      v813 = (_DWORD *)v1550;
                      v885 = v1630;
                    }
                    LODWORD(pcchLength) = v1542;
                    *(_QWORD *)(v1554 + v885) = v868;
                    v1594[2] = (void *)(v885 + 8);
                    v1594[3] = (void *)8;
                    v1588 = 160LL;
                    v931 = GetProcessHeap();
                    v932 = HeapAlloc(v931, 8u, 0x30uLL);
                    v1630 = (ULONGLONG)v932;
                    if ( !v932 )
                    {
                      v933 = -1073741801;
LABEL_1054:
                      v934 = 0LL;
LABEL_1055:
                      v1550 = (ULONGLONG)v813;
                      dwBytes = v934;
                      v935 = GetProcessHeap();
                      HeapFree(v935, 0, (LPVOID)v1554);
                      v936 = v1552;
                      if ( v1552 )
                      {
                        v1550 = *(_QWORD *)(v1552 + 8);
                        if ( v1550 )
                        {
                          v937 = GetProcessHeap();
                          HeapFree(v937, 0, (LPVOID)v1550);
                          v936 = v1552;
                          *(_QWORD *)(v1552 + 8) = 0LL;
                        }
                        v1550 = *(_QWORD *)(v936 + 24);
                        if ( v1550 )
                        {
                          v938 = GetProcessHeap();
                          HeapFree(v938, 0, (LPVOID)v1550);
                          v936 = v1552;
                          *(_QWORD *)(v1552 + 24) = 0LL;
                        }
                        v1550 = *(_QWORD *)(v936 + 40);
                        if ( v1550 )
                        {
                          v939 = GetProcessHeap();
                          HeapFree(v939, 0, (LPVOID)v1550);
                          *(_QWORD *)(v1552 + 40) = 0LL;
                        }
                        v940 = GetProcessHeap();
                        HeapFree(v940, 0, (LPVOID)v1552);
                        v941 = (UINT *)dwBytes;
                        v1550 = (ULONGLONG)v813;
                      }
                      else
                      {
                        v941 = (UINT *)dwBytes;
                      }
                      v20 = v933 | 0x10000000;
                      v1627 = (ULONGLONG)v813;
                      LODWORD(pcchLength) = v20;
                      LODWORD(v1544) = v1542;
                      v1630 = (ULONGLONG)v941;
                      if ( v20 < 0 )
                      {
                        goto LABEL_1124;
                      }
                      v960 = *v941;
                      v1633 = (SIZE_T)v941;
                      LODWORD(pcchLength) = 4;
                      v963 = RtlUIntAdd(4u, v960, (UINT *)&pcchLength);
                      if ( v963 >= 0 )
                      {
                        v963 = RtlUIntAdd(pcchLength, v961, (UINT *)&pcchLength);
                        if ( v963 >= 0 )
                        {
                          v963 = RtlUIntAdd(pcchLength, *(_DWORD *)(v964 + 16), (UINT *)&pcchLength);
                          if ( v963 >= 0 )
                          {
                            v963 = RtlUIntAdd(pcchLength, 4u, (UINT *)&pcchLength);
                            if ( v963 >= 0 )
                            {
                              v963 = RtlUIntAdd(pcchLength, *(_DWORD *)(v965 + 32), (UINT *)&pcchLength);
                              if ( v963 >= 0 )
                              {
                                v966 = pcchLength;
                                v967 = GetProcessHeap();
                                v968 = HeapAlloc(v967, 8u, v966);
                                v1554 = (ULONGLONG)v968;
                                if ( !v968 )
                                {
LABEL_1123:
                                  v813 = (_DWORD *)v1550;
                                  v20 = -805306345;
                                  LODWORD(pcchLength) = -805306345;
                                  goto LABEL_1124;
                                }
                                v1634 = (ULONGLONG)v968;
                                *v968 = *(_DWORD *)v1633;
                                v969 = RtlULongLongAdd((ULONGLONG)v968, 4uLL, &v1634);
                                v813 = (_DWORD *)v1627;
                                v963 = v969;
                                v1560 = v971;
                                dwBytes = (ULONGLONG)v970;
                                LODWORD(v1542) = v1544;
                                v1550 = v1627;
                                if ( v969 < 0 )
                                {
                                  goto LABEL_1093;
                                }
                                memcpy_0((void *)v1634, v970[1], *(unsigned int *)v970);
                                v963 = RtlULongLongAdd(v1634, *(unsigned int *)v1633, &v1634);
                                v1560 = v1554;
                                dwBytes = v972;
                                LODWORD(v1542) = v1544;
                                v1550 = (ULONGLONG)v813;
                                if ( v963 < 0 )
                                {
                                  goto LABEL_1093;
                                }
                                v973 = v1634;
                                *(_DWORD *)v1634 = *(_DWORD *)(v972 + 16);
                                v963 = RtlULongLongAdd(v973, 4uLL, &v1634);
                                v1560 = v975;
                                v1550 = (ULONGLONG)v813;
                                dwBytes = v974;
                                LODWORD(v1542) = v1544;
                                if ( v963 < 0 )
                                {
                                  goto LABEL_1093;
                                }
                                memcpy_0((void *)v1634, *(const void **)(v974 + 24), *(unsigned int *)(v974 + 16));
                                v963 = RtlULongLongAdd(v1634, *(unsigned int *)(v1633 + 16), &v1634);
                                v1560 = v1554;
                                dwBytes = v976;
                                LODWORD(v1542) = v1544;
                                v1550 = (ULONGLONG)v813;
                                if ( v963 < 0 )
                                {
                                  goto LABEL_1093;
                                }
                                v977 = v1634;
                                *(_DWORD *)v1634 = *(_DWORD *)(v976 + 32);
                                v963 = RtlULongLongAdd(v977, 4uLL, &v1634);
                                v1560 = v979;
                                v1550 = (ULONGLONG)v813;
                                dwBytes = v978;
                                LODWORD(v1542) = v1544;
                                if ( v963 < 0
                                  || (memcpy_0((void *)v1634, *(const void **)(v978 + 40), *(unsigned int *)(v978 + 32)),
                                      v963 = RtlULongLongAdd(v1634, *(unsigned int *)(v1633 + 32), &v1634),
                                      v962 = v1544,
                                      v1560 = v1554,
                                      dwBytes = v1630,
                                      LODWORD(v1542) = v1544,
                                      v1550 = (ULONGLONG)v813,
                                      v963 < 0) )
                                {
LABEL_1093:
                                  v980 = GetProcessHeap();
                                  HeapFree(v980, 0, (LPVOID)v1560);
                                  v962 = v1542;
                                }
                                else
                                {
                                  Src = (void *)v1554;
                                  uAddend[0] = pcchLength;
                                  dwBytes = v1630;
                                  v1550 = (ULONGLONG)v813;
                                }
                              }
                            }
                          }
                        }
                      }
                      v20 = v963 | 0x10000000;
                      LODWORD(pcchLength) = v20;
                      if ( v20 < 0 )
                      {
                        goto LABEL_1124;
                      }
                      v1579 = 8;
                      v981 = RtlUIntAdd(8u, v962, &v1579);
                      v20 = v981 | 0x10000000;
                      LODWORD(pcchLength) = v981 | 0x10000000;
                      if ( v981 < 0 )
                      {
                        goto LABEL_1124;
                      }
                      v985 = (v1579 + 7) & 0xFFFFFFF8;
                      if ( v985 < v1579 )
                      {
                        v20 = -1073741675;
LABEL_1231:
                        LODWORD(pcchLength) = v20;
                        goto LABEL_1124;
                      }
                      v1580 = (v1579 + 7) & 0xFFFFFFF8;
                      Src = v984;
                      dwBytes = v983;
                      LODWORD(pcchLength) = RtlUIntAdd(v985, v982, &v1580);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      dwBytes = v986;
                      Src = v987;
                      if ( !v1605 || (dwBytes = v986, Src = v987, v1603 <= 1) )
                      {
LABEL_1101:
                        v20 = -1073741811;
                        goto LABEL_1231;
                      }
                      v988 = (_DWORD *)v1605;
                      v1627 = v1605;
                      v1550 = (ULONGLONG)v813;
                      do
                      {
                        LODWORD(v1542) = *v988;
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v988, 4uLL, &v1627);
                        v20 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_1124;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd(v1627, (unsigned int)v1542, &v1627);
                        v20 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_1124;
                        }
                        v988 = (_DWORD *)v1627;
                      }
                      while ( v989 == -1 );
                      LODWORD(v1542) = *(_DWORD *)v1627;
                      LODWORD(pcchLength) = RtlULongLongAdd(v1627, 4uLL, &v1627);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      if ( !v1605 || v1603 <= 2 )
                      {
                        goto LABEL_1101;
                      }
                      v990 = (_DWORD *)v1605;
                      v1627 = v1605;
                      do
                      {
                        LODWORD(v1544) = *v990;
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v990, 4uLL, &v1627);
                        v20 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_1124;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd(v1627, (unsigned int)v1544, &v1627);
                        v20 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_1124;
                        }
                        v990 = (_DWORD *)v1627;
                      }
                      while ( (unsigned int)(v991 + 1) < 2 );
                      LODWORD(pcchLength) = RtlULongLongAdd(v1627, 4uLL, &v1627);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      LODWORD(v1544) = 4;
                      LODWORD(pcchLength) = RtlUIntAdd(4u, v1580, (UINT *)&v1544);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      LODWORD(pcchLength) = RtlUIntAdd(v1544, v992, (UINT *)&v1544);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      LODWORD(pcchLength) = RtlUIntAdd(v1544, v1542, (UINT *)&v1544);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      LODWORD(pcchLength) = RtlUIntAdd(v1544, 4u, (UINT *)&v1544);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      LODWORD(pcchLength) = RtlUIntAdd(v1544, v993, (UINT *)&v1544);
                      v20 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_1124;
                      }
                      v996 = v1544;
                      puResult[0] = v1544;
                      if ( (unsigned int)v1544 > 0x400000 )
                      {
                        v20 = -2147418113;
                        goto LABEL_1231;
                      }
                      v1627 = v995;
                      v1629 = (size_t)v813;
                      lpMem = v799;
                      v1552 = (ULONGLONG)v770;
                      v1630 = (ULONGLONG)v773;
                      v1633 = v994;
                      v997 = GetProcessHeap();
                      v998 = HeapAlloc(v997, 8u, v996);
                      if ( !v998 )
                      {
                        goto LABEL_1123;
                      }
                      v1016 = (SIZE_T)v998;
                      v1557 = (SIZE_T)v998;
                      v1017 = (void *)v1627;
                      if ( !v1627 )
                      {
                        v813 = (_DWORD *)v1629;
                        v20 = -2147024809;
                        v1557 = v1016;
                        dwBytes = v1633;
LABEL_1195:
                        LODWORD(pcchLength) = v20;
                        Src = v1017;
                        goto LABEL_1124;
                      }
                      v1619[0] = v1627;
                      v1620 = uAddend[0];
                      v1619[1] = v1016;
                      v1621 = v996;
                      v1622 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", v1589)
                        && (v1022 = GetProcAddress(v1589[0], "NtQuerySystemInformation")) != 0LL )
                      {
                        v1023 = v1022(134LL, v1619);
                        v1019 = puResult[0];
                        v20 = v1023 | 0x10000000;
                        LODWORD(pcchLength) = v1023 | 0x10000000;
                        if ( v1023 >= 0 )
                        {
                          v1019 = v1621;
                          v1024 = v799;
                          v1025 = (void *)v1627;
                          v1026 = v770;
                          v1027 = v1629;
                          v1028 = v773;
                          v1020 = v1633;
                          goto LABEL_1168;
                        }
                      }
                      else
                      {
                        v1018 = GetLastError();
                        v20 = v1018;
                        if ( v1018 > 0 )
                        {
                          v20 = (unsigned __int16)v1018 | 0x80070000;
                        }
                        v1019 = puResult[0];
                        if ( v20 >= 0 )
                        {
                          v20 = -2147467259;
                        }
                        LODWORD(pcchLength) = v20;
                      }
                      v1020 = v1633;
                      dwBytes = v1633;
                      if ( v20 == -805306333 )
                      {
                        v20 = -2147024774;
                        v813 = (_DWORD *)v1629;
                        v1021 = (void *)v1627;
LABEL_1163:
                        LODWORD(pcchLength) = v20;
                        Src = v1021;
                        goto LABEL_1124;
                      }
                      v1027 = v1629;
                      v1028 = v773;
                      v1025 = (void *)v1627;
                      v813 = (_DWORD *)v1629;
                      Src = (void *)v1627;
                      v1026 = v770;
                      v1024 = v799;
                      if ( v20 < 0 )
                      {
                        goto LABEL_1124;
                      }
LABEL_1168:
                      v1554 = 0LL;
                      v799 = v1024;
                      if ( v1019 < 4 )
                      {
                        v20 = -805306306;
                        v773 = v1028;
                        dwBytes = v1020;
                        v813 = (_DWORD *)v1027;
LABEL_1170:
                        v770 = (void *)v1552;
LABEL_1171:
                        LODWORD(pcchLength) = v20;
                        Src = v1025;
                        goto LABEL_1124;
                      }
                      v770 = v1026;
                      v1029 = *(unsigned int *)v1557;
                      v1634 = v1557 + 4;
                      v813 = (_DWORD *)v1027;
                      LODWORD(pcchLength) = v1029;
                      if ( v1557 + 4 < v1557 )
                      {
                        v20 = -805306219;
                        v773 = v1028;
                        dwBytes = v1633;
                        goto LABEL_1171;
                      }
                      v773 = (void *)v1630;
                      v1021 = v1025;
                      Src = v1025;
                      dwBytes = v1633;
                      if ( v1019 - 4 < (unsigned int)v1029 )
                      {
                        v20 = -805306306;
LABEL_1175:
                        v799 = lpMem;
                        dwBytes = v1633;
                        goto LABEL_1170;
                      }
                      v1560 = v1029;
                      v1564 = v1634 + v1029;
                      if ( v1634 + v1029 < v1634 )
                      {
                        v20 = -805306219;
                        goto LABEL_1175;
                      }
                      if ( (unsigned int)v1029 < 0xFFFFFFFC )
                      {
                        if ( v1019 - ((_DWORD)v1029 + 4) < 4 )
                        {
LABEL_1179:
                          v20 = -805306306;
                          goto LABEL_1231;
                        }
                        v1030 = *(unsigned int *)v1564;
                        v1031 = v1564 + 4;
                        LODWORD(v1542) = *(_DWORD *)v1564;
                        if ( v1564 + 4 >= v1564 )
                        {
                          Src = v1021;
                          LODWORD(v1544) = v1029 + 8;
                          dwBytes = v1633;
                          if ( (int)v1029 + 8 < (unsigned int)(v1029 + 4) )
                          {
                            goto LABEL_1304;
                          }
                          if ( v1019 - (unsigned int)v1544 < (unsigned int)v1030 )
                          {
                            goto LABEL_1179;
                          }
                          v1567 = v1030;
                          if ( v1031 + (unsigned int)v1030 >= v1031 )
                          {
                            v1032 = v1544;
                            v1033 = v1544 + v1030;
                            Src = v1021;
                            dwBytes = v1633;
                            LODWORD(v1544) = v1033;
                            if ( v1033 < v1032 )
                            {
                              goto LABEL_1304;
                            }
                            if ( v1019 - v1033 < 4 )
                            {
                              goto LABEL_1179;
                            }
                            v1034 = v1031 + v1567;
                            v1035 = *(_DWORD *)(v1031 + v1567);
                            uAddend[0] = v1035;
                            v1565 = v1034 + 4;
                            if ( v1034 + 4 >= v1034 )
                            {
                              v1036 = v1544;
                              Src = v1021;
                              dwBytes = v1633;
                              LODWORD(v1544) = v1544 + 4;
                              if ( (unsigned int)v1544 >= v1036 )
                              {
                                Size = v1633;
                                v1025 = v1021;
                                v1552 = (ULONGLONG)v1021;
                                v1570 = v1557;
                                if ( v1019 - (unsigned int)v1544 < v1035 )
                                {
                                  goto LABEL_1179;
                                }
                                v1037 = v1544;
                                LODWORD(v1544) = v1544 + v1035;
                                if ( (unsigned int)v1544 >= v1037 )
                                {
                                  dwBytes = Size;
                                  v1557 = v1570;
                                  Src = v1021;
                                  v1550 = (ULONGLONG)v813;
                                  lpMem = v1024;
                                  v1627 = (ULONGLONG)v770;
                                  v1629 = v1630;
                                  if ( v1019 != (_DWORD)v1544 )
                                  {
                                    v1557 = v1570;
                                    v20 = -805306306;
                                    dwBytes = Size;
                                    goto LABEL_1171;
                                  }
                                  if ( v1035 + (_DWORD)v1029 + (_DWORD)v1542 + 12LL != v1019 )
                                  {
                                    v20 = -805306306;
LABEL_1194:
                                    v1557 = v1570;
                                    dwBytes = Size;
                                    v1017 = (void *)v1552;
                                    goto LABEL_1195;
                                  }
                                  v1038 = GetProcessHeap();
                                  v1039 = (ULONGLONG)HeapAlloc(v1038, 8u, 0x30uLL);
                                  v1544 = v1039;
                                  if ( !v1039 )
                                  {
                                    v20 = -805306345;
                                    goto LABEL_1194;
                                  }
                                  v1040 = 0;
                                  if ( v1634 )
                                  {
                                    *(_DWORD *)v1039 = pcchLength;
                                    v1041 = GetProcessHeap();
                                    v1042 = HeapAlloc(v1041, 8u, v1560);
                                    if ( !v1042 )
                                    {
                                      goto LABEL_1208;
                                    }
                                    *(_QWORD *)(v1544 + 8) = v1042;
                                    memcpy_0(v1042, (const void *)v1634, v1560);
                                    v1039 = v1544;
                                    v1043 = v1565;
                                  }
                                  else
                                  {
                                    v1043 = v1565;
                                    *(_DWORD *)v1039 = 0;
                                    v1565 = v1043;
                                    *(_QWORD *)(v1039 + 8) = 0LL;
                                  }
                                  v1550 = (ULONGLONG)v813;
                                  lpMem = v799;
                                  v1627 = (ULONGLONG)v770;
                                  v1629 = (size_t)v773;
                                  v1544 = v1039;
                                  if ( v1564 == -4LL )
                                  {
                                    v1047 = dwBytes;
                                    v1048 = Src;
                                    v1046 = v1557;
                                    *(_DWORD *)(v1039 + 16) = 0;
                                    *(_QWORD *)(v1039 + 24) = 0LL;
LABEL_1206:
                                    if ( v1043 )
                                    {
                                      v1049 = uAddend[0];
                                      *(_DWORD *)(v1039 + 32) = uAddend[0];
                                      v1050 = v1049;
                                      v1631 = v1049;
                                      v1051 = GetProcessHeap();
                                      v1052 = HeapAlloc(v1051, 8u, v1050);
                                      if ( !v1052 )
                                      {
                                        goto LABEL_1208;
                                      }
                                      *(_QWORD *)(v1544 + 40) = v1052;
                                      v1040 = 0;
                                      memcpy_0(v1052, (const void *)v1565, v1631);
                                      v1046 = v1557;
                                      v1047 = dwBytes;
                                      v1048 = Src;
                                      v1039 = v1544;
                                      v1629 = (size_t)v773;
                                      v1627 = (ULONGLONG)v770;
                                      lpMem = v799;
                                      v1550 = (ULONGLONG)v813;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v1039 + 32) = 0;
                                      *(_QWORD *)(v1039 + 40) = 0LL;
                                    }
                                    v1554 = v1039;
                                    goto LABEL_1218;
                                  }
                                  *(_DWORD *)(v1039 + 16) = v1542;
                                  v1044 = GetProcessHeap();
                                  v1045 = HeapAlloc(v1044, 8u, v1567);
                                  if ( v1045 )
                                  {
                                    *(_QWORD *)(v1544 + 24) = v1045;
                                    v1040 = 0;
                                    memcpy_0(v1045, (const void *)(v1564 + 4), v1567);
                                    v1039 = v1544;
                                    v1043 = v1565;
                                    v1046 = v1557;
                                    v1047 = dwBytes;
                                    v1048 = Src;
                                    v1629 = (size_t)v773;
                                    v1627 = (ULONGLONG)v770;
                                    lpMem = v799;
                                    v1550 = (ULONGLONG)v813;
                                    goto LABEL_1206;
                                  }
LABEL_1208:
                                  v1040 = -1073741801;
                                  v1053 = v1544;
                                  v1631 = *(_QWORD *)(v1544 + 8);
                                  if ( v1631 )
                                  {
                                    v1054 = GetProcessHeap();
                                    HeapFree(v1054, 0, (LPVOID)v1631);
                                    v1053 = v1544;
                                    *(_QWORD *)(v1544 + 8) = 0LL;
                                  }
                                  v1631 = *(_QWORD *)(v1053 + 24);
                                  if ( v1631 )
                                  {
                                    v1055 = GetProcessHeap();
                                    HeapFree(v1055, 0, (LPVOID)v1631);
                                    v1053 = v1544;
                                    *(_QWORD *)(v1544 + 24) = 0LL;
                                  }
                                  v1631 = *(_QWORD *)(v1053 + 40);
                                  if ( v1631 )
                                  {
                                    v1056 = GetProcessHeap();
                                    HeapFree(v1056, 0, (LPVOID)v1631);
                                    *(_QWORD *)(v1544 + 40) = 0LL;
                                  }
                                  v1057 = GetProcessHeap();
                                  HeapFree(v1057, 0, (LPVOID)v1544);
                                  v1047 = dwBytes;
                                  v1048 = Src;
                                  v1046 = v1557;
                                  v1039 = v1554;
LABEL_1218:
                                  v1552 = (ULONGLONG)v1048;
                                  v1630 = (ULONGLONG)v813;
                                  v1634 = (ULONGLONG)v770;
                                  v1564 = v1047;
                                  v1567 = v1046;
                                  v1058 = 0LL;
                                  LODWORD(pcchLength) = v1040;
                                  if ( v1040 < 0 )
                                  {
                                    v1631 = 0LL;
                                    v1629 = (size_t)v773;
                                    v1627 = (ULONGLONG)v770;
                                    v1557 = v1046;
                                    dwBytes = v1047;
                                    lpMem = v799;
                                    v1550 = (ULONGLONG)v813;
                                    Src = v1048;
                                    if ( v1039 )
                                    {
                                      v1059 = (_QWORD *)v1554;
                                      v1060 = *(void **)(v1554 + 8);
                                      if ( v1060 )
                                      {
                                        v1061 = GetProcessHeap();
                                        HeapFree(v1061, 0, v1060);
                                        v1059[1] = 0LL;
                                      }
                                      v1062 = (void *)v1059[3];
                                      if ( v1062 )
                                      {
                                        v1063 = GetProcessHeap();
                                        HeapFree(v1063, 0, v1062);
                                        v1059[3] = 0LL;
                                      }
                                      v1064 = (void *)v1059[5];
                                      if ( v1064 )
                                      {
                                        v1065 = GetProcessHeap();
                                        HeapFree(v1065, 0, v1064);
                                        v1059[5] = 0LL;
                                      }
                                      v1066 = GetProcessHeap();
                                      HeapFree(v1066, 0, v1059);
                                      v770 = (void *)v1634;
                                      v813 = (_DWORD *)v1630;
                                      v1058 = 0LL;
                                      v1557 = v1567;
                                      dwBytes = v1564;
                                      v1631 = 0LL;
                                      v1040 = pcchLength;
                                      Src = (void *)v1552;
                                      v1629 = (size_t)v773;
                                      v1627 = v1634;
                                      lpMem = v799;
                                      v1550 = v1630;
                                    }
                                  }
                                  else
                                  {
                                    v1058 = (unsigned int *)v1039;
                                    v1631 = v1039;
                                  }
                                  v20 = v1040 | 0x10000000;
                                  LODWORD(pcchLength) = v20;
                                  if ( v20 >= 0 )
                                  {
                                    if ( !v1058 || (v1552 = *((_QWORD *)v1058 + 1)) == 0 || !*v1058 )
                                    {
                                      v20 = -805306355;
                                      goto LABEL_1231;
                                    }
                                    v1630 = *v1058 - 8LL;
                                    v1067 = v1630;
                                    v1069 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1630);
                                    v1632 = (ULONGLONG)v1069;
                                    if ( !v1069 )
                                    {
LABEL_1258:
                                      v1632 = 0LL;
                                      v20 = -805306367;
                                      goto LABEL_1231;
                                    }
                                    v1070 = v1631;
                                    LOBYTE(v1068) = 0;
                                    v1071 = v1552;
                                    v1634 = v1067 & 7;
                                    v1072 = (ULONGLONG)v1069;
                                    v1633 = 0x7F1137FAB69605ELL;
                                    v1554 = v1552;
                                    if ( (v1067 & 7) == 0 )
                                    {
                                      LODWORD(pcchLength) = -1;
                                      v1087 = 0;
                                      LODWORD(v1542) = 0;
                                      v1086 = 0;
LABEL_1250:
                                      if ( v1630 >> 3 )
                                      {
                                        v1088 = HIDWORD(v1633);
                                        v1089 = (_BYTE *)(v1072 + 7);
                                        v1090 = v1542;
                                        v1091 = (unsigned __int8 *)(v1071 + 2);
                                        v1092 = WORD1(v1633);
                                        v1093 = v1630 >> 3;
                                        LODWORD(v1544) = WORD2(v1633);
                                        v1094 = WORD2(v1633);
                                        puResult[0] = 24670;
                                        uAugend[0] = HIWORD(v1633);
                                        LODWORD(v1068) = pcchLength;
                                        do
                                        {
                                          v1095 = *(v1091 - 1) | (*(v1091 - 2) << 8);
                                          v1096 = v1091[2] << 8;
                                          v1097 = *v1091;
                                          v1091 += 8;
                                          v1098 = *(v1091 - 7) | ((v1097 | (v1095 << 8)) << 8);
                                          v1099 = v1098 ^ v1086;
                                          v1100 = *(v1091 - 3) | ((*(v1091 - 4) | ((*(v1091 - 5) | v1096) << 8)) << 8);
                                          uAddend[0] = v1099 ^ v1100 ^ v1087 ^ v1088 ^ 0xAB69605E;
                                          v1101 = (__ROL4__(uAddend[0], 10)
                                                 + v1094 * __ROL4__(uAddend[0] + 1419157410, 5)) ^ v1099;
                                          uAddend[0] ^= v1092 * __ROR4__(v1088 + v1101, 9) - __ROL4__(v1101, 2);
                                          v1102 = (puResult[0] * (uAddend[0] - v1094) - (uAddend[0] >> 13)) ^ v1101;
                                          v1103 = (HIWORD(v1633) * __ROL4__(v1092 ^ v1102, 6) - __ROL4__(v1102, 2)) ^ uAddend[0];
                                          v1104 = (v1088 - (v1103 ^ 0xAB69605E)) ^ v1102;
                                          uAddend[0] = (v1092 * (v1094 ^ v1104)) ^ __ROR4__(v1104, 6) ^ v1103;
                                          v1105 = (__ROL4__(uAddend[0], 2)
                                                 + puResult[0] * __ROR4__(uAddend[0] + v1088, 15)) ^ v1104;
                                          v1106 = (HIWORD(v1633) * __ROR4__(v1105 + 1419157410, 14) - __ROL4__(v1105, 8)) ^ uAddend[0];
                                          v1107 = __ROR4__(v1106, 10) ^ (v1094 * __ROR4__(v1106 ^ 0xAB69605E, 12)) ^ v1105;
                                          uAddend[0] = (v1107 >> 10) ^ (v1092 * (HIWORD(v1633) ^ v1107)) ^ v1106;
                                          v1108 = (uAugend[0] * (puResult[0] + __ROR4__(~uAddend[0], 5))) ^ v1107;
                                          uAddend[0] ^= (v1108 - uAugend[0]) ^ 0xAB69605E;
                                          v1109 = ((uAddend[0] >> 2) + v1094 * __ROL4__(HIWORD(v1633) ^ uAddend[0], 2)) ^ v1108;
                                          uAddend[0] ^= __ROL4__(v1109, 7) + v1092 * __ROR4__(v1109 - v1088, 6);
                                          v1110 = (puResult[0] * (v1094 ^ uAddend[0]) + __ROR4__(uAddend[0], 9)) ^ v1109;
                                          uAddend[0] ^= __ROL4__(v1110, 7) + HIWORD(v1633) * __ROL4__(v1092 ^ v1110, 5);
                                          v1111 = v1088 ^ uAddend[0] ^ 0xAB69605E ^ v1110;
                                          uAddend[0] ^= v1094 * (__ROR4__(v1111, 3) - v1092);
                                          v1112 = (puResult[0] * __ROR4__(uAddend[0] - v1088, 1)
                                                 - __ROR4__(uAddend[0], 6)) ^ v1111;
                                          uAddend[0] ^= __ROL4__(v1112, 14)
                                                      + HIWORD(v1633) * __ROL4__(v1112 - 1419157410, 3);
                                          v1113 = (v1094 * __ROL4__(uAddend[0] - 1419157410, 15)
                                                 - __ROR4__(uAddend[0], 14)) ^ v1112;
                                          uAddend[0] ^= (v1113 >> 3) ^ (v1092 * (v1113 ^ puResult[0]));
                                          v1114 = v1090 ^ __ROL4__(uAddend[0], 2) ^ (puResult[0]
                                                                                   * __ROL4__(v1088 ^ uAddend[0], 4));
                                          v1090 = v1098;
                                          v1115 = v1114 ^ v1113;
                                          v1116 = uAddend[0];
                                          *(v1089 - 4) = v1115;
                                          v1117 = (unsigned int)v1068 ^ v1116;
                                          *v1089 = v1117;
                                          v1068 = (void *)v1100;
                                          v1118 = __ROR4__(v1115, 8);
                                          *(v1089 - 5) = v1118;
                                          v1089 += 8;
                                          v1119 = __ROR4__(v1117, 8);
                                          *(v1089 - 9) = v1119;
                                          v1120 = __ROR4__(v1118, 8);
                                          *(v1089 - 14) = v1120;
                                          v1121 = __ROR4__(v1119, 8);
                                          *(v1089 - 10) = v1121;
                                          v1122 = __ROR4__(v1120, 8);
                                          v1123 = __ROR4__(v1121, 8);
                                          *(v1089 - 15) = v1122;
                                          *(v1089 - 11) = v1123;
                                          v1087 = __ROR4__(v1123, 8);
                                          v1086 = __ROR4__(v1122, 8);
                                          --v1093;
                                        }
                                        while ( v1093 );
                                        LOBYTE(v1068) = 0;
                                        v770 = (void *)v1627;
                                        v773 = (void *)v1629;
                                        v799 = lpMem;
                                        v813 = (_DWORD *)v1550;
                                        v1070 = v1631;
                                        v1069 = (DirectUI *)v1632;
                                      }
                                      for ( k = 0LL; k < v1630; ++k )
                                      {
                                        LOBYTE(v1068) = *((_BYTE *)v1069 + k) ^ (unsigned __int8)v1068;
                                      }
                                      v1627 = (ULONGLONG)Src;
                                      v1634 = dwBytes;
                                      v1629 = (size_t)v813;
                                      v1560 = v1557;
                                      v1631 = v1070;
                                      if ( (unsigned __int8)v1068 != *(_QWORD *)(v1630 + v1552) )
                                      {
                                        DirectUI::HFree(v1069, v1068);
                                        goto LABEL_1258;
                                      }
                                      v1552 = (ULONGLONG)v1069;
                                      LODWORD(pcchLength) = 0;
                                      if ( (unsigned int)v1630 < 4 )
                                      {
                                        v1125 = STATUS_DATA_ERROR;
                                        dwBytes = v1634;
                                        v1632 = (ULONGLONG)v1069;
                                        v1631 = v1070;
                                        Src = (void *)v1627;
LABEL_1303:
                                        v20 = v1125 | 0x10000000;
                                        goto LABEL_1231;
                                      }
                                      LODWORD(v1542) = *(_DWORD *)v1069;
                                      v1125 = RtlULongLongAdd((ULONGLONG)v1069, 4uLL, &v1552);
                                      dwBytes = v1634;
                                      v1632 = v1126;
                                      v1631 = v1127;
                                      v1557 = v1560;
                                      Src = (void *)v1627;
                                      if ( v1125 < 0 )
                                      {
                                        goto LABEL_1303;
                                      }
                                      v1125 = RtlUIntAdd(0, 4u, (UINT *)&pcchLength);
                                      Src = (void *)v1627;
                                      v1632 = v1130;
                                      v1631 = v1128;
                                      v1557 = v1129;
                                      dwBytes = v1634;
                                      if ( v1125 < 0 )
                                      {
                                        goto LABEL_1303;
                                      }
                                      if ( (unsigned int)(v1630 - pcchLength) < 4 )
                                      {
                                        v1557 = v1129;
                                        dwBytes = v1634;
LABEL_1268:
                                        v1125 = STATUS_DATA_ERROR;
                                        Src = (void *)v1627;
                                        v1631 = v1128;
                                        v1632 = v1130;
                                        goto LABEL_1303;
                                      }
                                      LODWORD(v1544) = *(_DWORD *)v1552;
                                      v1125 = RtlULongLongAdd(v1552, 4uLL, &v1552);
                                      v1632 = v1131;
                                      dwBytes = v1634;
                                      Src = (void *)v1627;
                                      v1631 = v1132;
                                      v1557 = v1133;
                                      if ( v1125 < 0 )
                                      {
                                        goto LABEL_1303;
                                      }
                                      v1125 = RtlUIntAdd(pcchLength, 4u, (UINT *)&pcchLength);
                                      Src = (void *)v1627;
                                      v1632 = v1130;
                                      v1631 = v1128;
                                      v1557 = v1134;
                                      dwBytes = v1634;
                                      if ( v1125 < 0 )
                                      {
                                        goto LABEL_1303;
                                      }
                                      if ( (int)v1630 - (int)pcchLength < (unsigned int)v1544 )
                                      {
                                        v1557 = v1134;
                                        dwBytes = v1634;
LABEL_1273:
                                        v813 = (_DWORD *)v1629;
                                        goto LABEL_1268;
                                      }
                                      v1125 = RtlUIntAdd(pcchLength, v1544, (UINT *)&pcchLength);
                                      v813 = (_DWORD *)v1629;
                                      Src = (void *)v1627;
                                      v1632 = v1130;
                                      v1631 = v1128;
                                      v1557 = v1135;
                                      dwBytes = v1634;
                                      if ( v1125 < 0 )
                                      {
                                        goto LABEL_1303;
                                      }
                                      if ( (unsigned int)v1630 + v1130 < (unsigned int)v1544 + v1552
                                        || v1130 + (unsigned int)v1630 - v1552 - (unsigned int)v1544 >= 8 )
                                      {
                                        v1557 = v1560;
                                        dwBytes = v1634;
                                        goto LABEL_1273;
                                      }
                                      v813 = (_DWORD *)v1629;
                                      v1125 = 0;
                                      v1557 = v1560;
                                      Src = (void *)v1627;
                                      v1630 = 0LL;
                                      LODWORD(pcchLength) = 0;
                                      v1632 = v1130;
                                      v1631 = v1128;
                                      dwBytes = v1634;
                                      v1550 = v1629;
                                      if ( v1552 )
                                      {
                                        v1564 = v1552;
                                        v1125 = RtlULongLongAdd(v1552, (unsigned int)v1544, &v1567);
                                        v1550 = v1629;
                                        Src = (void *)v1627;
                                        v1632 = v1137;
                                        v1631 = v1136;
                                        v1557 = v1560;
                                        dwBytes = v1634;
                                        if ( v1125 < 0 )
                                        {
LABEL_1302:
                                          v813 = (_DWORD *)v1550;
                                          goto LABEL_1303;
                                        }
                                        v813 = (_DWORD *)v1629;
                                        Src = (void *)v1627;
                                        v1632 = v1137;
                                        v1631 = v1136;
                                        v1557 = v1560;
                                        dwBytes = v1634;
                                        v1550 = v1629;
                                        if ( v1564 < v1567 )
                                        {
                                          v1557 = v1560;
                                          v1138 = v1136;
                                          v1632 = v1137;
                                          v1139 = v1634;
                                          v1140 = v1560;
                                          v1631 = v1138;
                                          v1141 = v1627;
                                          Src = (void *)v1627;
                                          v1142 = v1564;
                                          dwBytes = v1634;
                                          v1550 = v1629;
                                          while ( 1 )
                                          {
                                            v1565 = v1138;
                                            v1627 = v1141;
                                            v1634 = v1139;
                                            *(_QWORD *)puResult = v1632;
                                            v1560 = v1140;
                                            v1125 = RtlULongLongAdd(v1142, 4uLL, (ULONGLONG *)uAugend);
                                            if ( v1125 < 0 )
                                            {
                                              goto LABEL_1302;
                                            }
                                            if ( *(_QWORD *)uAugend > v1567 )
                                            {
                                              goto LABEL_1289;
                                            }
                                            v1125 = RtlUIntAdd(4u, *v1143, uAddend);
                                            if ( v1125 < 0 )
                                            {
                                              goto LABEL_1303;
                                            }
                                            v1125 = RtlULongLongAdd(v1564, uAddend[0], &Size);
                                            v1631 = v1144;
                                            v1557 = v1145;
                                            dwBytes = v1146;
                                            v1632 = *(_QWORD *)puResult;
                                            v1550 = (ULONGLONG)v813;
                                            Src = (void *)v1627;
                                            if ( v1125 < 0 )
                                            {
                                              goto LABEL_1302;
                                            }
                                            v1142 = Size;
                                            v1147 = v1567;
                                            v1564 = Size;
                                            Src = (void *)v1627;
                                            v1632 = *(_QWORD *)puResult;
                                            if ( Size > v1567 )
                                            {
                                              v1125 = STATUS_INVALID_PARAMETER;
                                              v1557 = v1560;
                                              dwBytes = v1634;
                                              v1631 = v1565;
                                              goto LABEL_1303;
                                            }
                                            LODWORD(pcchLength) = pcchLength + 1;
                                            v1138 = v1565;
                                            v1140 = v1560;
                                            v1141 = v1627;
                                            v1139 = v1634;
                                            v1631 = v1565;
                                            v1557 = v1560;
                                            dwBytes = v1634;
                                            v1550 = (ULONGLONG)v813;
                                            if ( Size >= v1567 )
                                            {
                                              v1632 = *(_QWORD *)puResult;
                                              v1631 = v1565;
                                              v1557 = v1560;
                                              dwBytes = v1634;
                                              v1550 = (ULONGLONG)v813;
                                              Src = (void *)v1627;
                                              goto LABEL_1291;
                                            }
                                          }
                                        }
                                        v1142 = v1564;
                                        v1147 = v1567;
LABEL_1291:
                                        if ( v1142 != v1147 )
                                        {
LABEL_1289:
                                          v1125 = STATUS_INVALID_PARAMETER;
                                          goto LABEL_1303;
                                        }
                                      }
                                      v1148 = v1544;
                                      if ( (_DWORD)v1544 )
                                      {
                                        v1149 = GetProcessHeap();
                                        v1125 = 0;
                                        v1630 = (ULONGLONG)HeapAlloc(v1149, 8u, (unsigned int)v1544);
                                        v1150 = (void *)v1630;
                                        if ( !v1630 )
                                        {
                                          v1125 = STATUS_NO_MEMORY;
                                          goto LABEL_1303;
                                        }
                                        v1148 = v1544;
                                      }
                                      else
                                      {
                                        v1150 = (void *)v1630;
                                      }
                                      if ( v1552 )
                                      {
                                        memcpy_0(v1150, (const void *)v1552, v1148);
                                      }
                                      v1606[1] = v1630;
                                      LODWORD(v1606[0]) = pcchLength;
                                      v813 = (_DWORD *)v1550;
                                      if ( (_DWORD)v1542 != (_DWORD)pcchLength )
                                      {
                                        v1125 = STATUS_DATA_ERROR;
                                      }
                                      goto LABEL_1303;
                                    }
                                    LODWORD(v1542) = 0;
                                    LODWORD(v1544) = 0;
                                    v1073 = 0;
                                    v1074 = 0;
                                    v1075 = (unsigned __int8 *)v1554;
                                    uAddend[0] = 56;
                                    do
                                    {
                                      v1076 = *v1075++;
                                      LODWORD(pcchLength) = v1076;
                                      v1077 = uAddend[0];
                                      if ( (unsigned int)v1544 >= 4 )
                                      {
                                        LODWORD(pcchLength) = (_DWORD)pcchLength << SLOBYTE(uAddend[0]);
                                        v1074 |= pcchLength;
                                      }
                                      else
                                      {
                                        LODWORD(pcchLength) = (_DWORD)pcchLength << (LOBYTE(uAddend[0]) - 32);
                                        v1073 |= pcchLength;
                                        v1077 = uAddend[0];
                                      }
                                      LODWORD(v1544) = v1544 + 1;
                                      uAddend[0] = v1077 - 8;
                                    }
                                    while ( (int)v1544 < (int)v1634 );
                                    LODWORD(v1542) = v1073;
                                    v1554 = (ULONGLONG)v1075;
                                    v1078 = v1073 ^ 0x92F65A5;
                                    LODWORD(pcchLength) = v1074;
                                    v1079 = v1074;
                                    v1069 = (DirectUI *)v1632;
                                    v1080 = v1079 ^ 0x699A899C;
                                    v1068 = 0LL;
                                    puResult[0] = 0;
                                    v1081 = v1078;
                                    v1082 = 0;
                                    v1083 = v1634;
                                    v1084 = (_BYTE *)v1632;
                                    LODWORD(v1544) = v1078;
                                    uAddend[0] = v1080;
                                    v1629 = (size_t)v773;
                                    v1627 = (ULONGLONG)v770;
                                    lpMem = v799;
                                    v1550 = (ULONGLONG)v813;
                                    do
                                    {
                                      v1634 = (ULONGLONG)(v1084 + 1);
                                      if ( v1082 >= 4 )
                                      {
                                        v1080 = __ROL4__(v1080, 8);
                                        v1085 = v1080;
                                      }
                                      else
                                      {
                                        v1081 = __ROL4__(v1081, 8);
                                        v1085 = v1081;
                                      }
                                      *v1084 = v1085;
                                      ++v1082;
                                      v1084 = (_BYTE *)v1634;
                                    }
                                    while ( v1082 < (int)v1083 );
                                    v1072 = v1634;
                                    v1086 = v1544;
                                    if ( v1083 <= 4 )
                                    {
                                      uAddend[0] = 0;
                                      v1087 = 0;
                                      if ( v1083 >= 4 )
                                      {
                                        goto LABEL_1249;
                                      }
                                      v1086 = (unsigned int)v1544 >> (8 * (4 - v1083)) << (8 * (4 - v1083));
                                    }
                                    else
                                    {
                                      uAddend[0] = uAddend[0] >> (8 * (8 - v1083)) << (8 * (8 - v1083));
                                    }
                                    v1087 = uAddend[0];
LABEL_1249:
                                    v1071 = v1554;
                                    goto LABEL_1250;
                                  }
LABEL_1124:
                                  if ( !v813 )
                                  {
                                    goto LABEL_1126;
                                  }
                                  goto LABEL_1125;
                                }
                                goto LABEL_1305;
                              }
LABEL_1304:
                              v20 = -805306219;
                              dwBytes = v1633;
                              v1017 = v1021;
                              goto LABEL_1195;
                            }
                          }
                        }
                      }
LABEL_1305:
                      v20 = -805306219;
                      dwBytes = v1633;
                      goto LABEL_1163;
                    }
                    v942 = pcchLength;
                    *v932 = v1633;
                    LODWORD(v1542) = v942;
                    v943 = GetProcessHeap();
                    v944 = HeapAlloc(v943, 8u, (unsigned int)v1633);
                    if ( v944 )
                    {
                      v946 = v1630;
                      *(_QWORD *)(v1630 + 8) = v944;
                      v947 = *(void **)(v946 + 8);
                      v1630 = v946;
                      memcpy_0(v947, (const void *)v1554, (unsigned int)v1633);
                      LODWORD(pcchLength) = v942;
                      v948 = v1630;
                      v1550 = (ULONGLONG)v813;
                      *(_DWORD *)(v1630 + 16) = 160;
                      v949 = GetProcessHeap();
                      v950 = HeapAlloc(v949, 8u, 0xA0uLL);
                      if ( !v950 )
                      {
LABEL_1069:
                        v933 = -1073741801;
                        v954 = v1630;
                        v1550 = *(_QWORD *)(v1630 + 8);
                        if ( v1550 )
                        {
                          v955 = GetProcessHeap();
                          HeapFree(v955, 0, (LPVOID)v1550);
                          v954 = v1630;
                          *(_QWORD *)(v1630 + 8) = 0LL;
                        }
                        v1550 = *(_QWORD *)(v954 + 24);
                        if ( v1550 )
                        {
                          v956 = GetProcessHeap();
                          HeapFree(v956, 0, (LPVOID)v1550);
                          v954 = v1630;
                          *(_QWORD *)(v1630 + 24) = 0LL;
                        }
                        v1550 = *(_QWORD *)(v954 + 40);
                        if ( v1550 )
                        {
                          v957 = GetProcessHeap();
                          HeapFree(v957, 0, (LPVOID)v1550);
                          *(_QWORD *)(v1630 + 40) = 0LL;
                        }
                        v958 = GetProcessHeap();
                        HeapFree(v958, 0, (LPVOID)v1630);
                        goto LABEL_1054;
                      }
                      *(_QWORD *)(v948 + 24) = v950;
                      v951 = *(_OWORD **)(v948 + 24);
                      LODWORD(v1542) = pcchLength;
                      *v951 = xmmword_180824A80[0];
                      v951[1] = xmmword_180824A80[1];
                      v951[2] = xmmword_180824A80[2];
                      v951[3] = xmmword_180824A80[3];
                      v951[4] = xmmword_180824A80[4];
                      v951[5] = xmmword_180824A80[5];
                      v951[6] = xmmword_180824A80[6];
                      v951[7] = xmmword_180824A80[7];
                      v951[8] = xmmword_180824A80[8];
                      v951[9] = xmmword_180824A80[9];
                      *(_DWORD *)(v948 + 32) = 8;
                      v952 = GetProcessHeap();
                      v953 = HeapAlloc(v952, 8u, 8uLL);
                      if ( v953 )
                      {
                        *(_QWORD *)(v948 + 40) = v953;
                        v959 = v1630;
                        v933 = 0;
                        **(_QWORD **)(v1630 + 40) = qword_180824B28;
                        v934 = v959;
                        v1552 = 0LL;
                        goto LABEL_1055;
                      }
                      v945 = pcchLength;
                      v813 = (_DWORD *)v1550;
                      v1630 = v948;
                    }
                    else
                    {
                      v945 = v942;
                    }
                    LODWORD(v1542) = v945;
                    goto LABEL_1069;
                  }
LABEL_1394:
                  v771 = ullAddend;
                  goto LABEL_1318;
                }
LABEL_1392:
                v20 = -1073741789;
                goto LABEL_1393;
              }
            }
            if ( v20 < 0 )
            {
              goto LABEL_1394;
            }
            goto LABEL_989;
          }
          v816 = (UINT *)v1605;
          v1550 = v1605;
          LODWORD(v1542) = v806;
          if ( v807 )
          {
            do
            {
              v20 = RtlUIntAdd(4u, *v816, (UINT *)&v1544);
              LODWORD(pcchLength) = v20;
              if ( v20 < 0 )
              {
                goto LABEL_924;
              }
              v20 = RtlULongLongAdd(v817, (unsigned int)v1544, &v1550);
              LODWORD(pcchLength) = v20;
              if ( v20 < 0 )
              {
                goto LABEL_924;
              }
              v816 = (UINT *)v1550;
              LODWORD(v1542) = v1542 + 1;
            }
            while ( (unsigned int)v1542 < v818 );
            v1629 = (size_t)v773;
            v1627 = (ULONGLONG)v770;
            lpMem = v799;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v816, 4uLL, &v1551);
          v20 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            v813 = 0LL;
            goto LABEL_942;
          }
          if ( (unsigned __int64)(v819 + 3) <= v1605 + v1604 )
          {
            *v819 = 8;
            v813 = 0LL;
            memcpy_0((void *)v1551, v773, 8uLL);
            v815 = v1603;
LABEL_931:
            v1603 = ++v815;
            goto LABEL_943;
          }
          goto LABEL_939;
        }
LABEL_910:
        v20 = -1073741811;
LABEL_1406:
        LODWORD(pcchLength) = v20;
        goto LABEL_1407;
      }
      v1601 = 0LL;
      *(_OWORD *)v1602 = 0LL;
      v229 = 0LL;
      v230 = 0LL;
      v231 = GetProcessHeap();
      v232 = HeapAlloc(v231, 8u, 0xA0uLL);
      if ( !v232 )
      {
        goto LABEL_674;
      }
      v229 = v232;
      *v232 = xmmword_180824B30[0];
      v232[1] = xmmword_180824B30[1];
      v232[2] = xmmword_180824B30[2];
      v232[3] = xmmword_180824B30[3];
      v232[4] = xmmword_180824B30[4];
      v232[5] = xmmword_180824B30[5];
      v232[6] = xmmword_180824B30[6];
      v232[7] = xmmword_180824B30[7];
      v232[8] = xmmword_180824B30[8];
      v232[9] = xmmword_180824B30[9];
      v233 = GetProcessHeap();
      v234 = HeapAlloc(v233, 8u, 8uLL);
      if ( !v234 )
      {
        goto LABEL_674;
      }
      *v234 = qword_180824B20;
      v1550 = __rdtsc();
      LODWORD(v1545) = 0;
      v235 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
      v230 = v236;
      if ( v235 < 0 )
      {
        goto LABEL_674;
      }
      if ( RtlUIntAdd(0, ullAddend, (UINT *)&v1545) < 0 )
      {
        goto LABEL_674;
      }
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_674;
      }
      if ( RtlUIntAdd(v1545, ullAddend, (UINT *)&v1545) < 0 )
      {
        goto LABEL_674;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_674;
      }
      if ( RtlUIntAdd(v1545, ullAddend, (UINT *)&v1545) < 0 )
      {
        goto LABEL_674;
      }
      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
      {
        goto LABEL_674;
      }
      if ( RtlUIntAdd(v1545, ullAddend, (UINT *)&v1545) < 0 )
      {
        goto LABEL_674;
      }
      v1600 = v1545;
      v237 = v1545;
      v238 = GetProcessHeap();
      v239 = HeapAlloc(v238, 8u, v237);
      if ( !v239 )
      {
        goto LABEL_674;
      }
      v1601 = (ULONGLONG)v239;
      v1599 = 0;
      v1627 = (ULONGLONG)v239;
      v1561 = (ULONGLONG)v239;
      v1547 = (size_t)v230;
      v1559 = (ULONGLONG)v229;
      v439 = RtlULongLongAdd((ULONGLONG)v239, 4uLL, &v1562);
      if ( v439 < 0 || v1627 + 8 > v1601 + v1600 )
      {
        goto LABEL_674;
      }
      v441 = (_DWORD *)v1562;
      *(_DWORD *)v1627 = 4;
      *v441 = 4;
      v442 = ++v1599;
      if ( v1601 )
      {
        v444 = (UINT *)v1601;
        v1627 = v1601;
        LODWORD(v1545) = 0;
        if ( v442 )
        {
          while ( RtlUIntAdd(4u, *v444, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v445, (unsigned int)ullAddend, &v1627) >= 0 )
          {
            v444 = (UINT *)v1627;
            LODWORD(v1545) = v1545 + 1;
            v1547 = (size_t)v230;
            v1559 = (ULONGLONG)v229;
            if ( (unsigned int)v1545 >= v446 )
            {
              goto LABEL_537;
            }
          }
          goto LABEL_674;
        }
LABEL_537:
        if ( RtlULongLongAdd((ULONGLONG)v444, 4uLL, &v1628) < 0 || (unsigned __int64)v447 + v448 + 4 > v1601 + v1600 )
        {
          goto LABEL_674;
        }
        *v447 = v448;
        memcpy_0((void *)v1628, v229, v448);
        v443 = 0LL;
      }
      else if ( RtlUIntAdd(4u, v440, (UINT *)&v1545) < 0 || RtlUIntAdd(v1600, v1545, &v1600) < 0 )
      {
        goto LABEL_674;
      }
      v449 = ++v1599;
      if ( !v230 )
      {
        goto LABEL_674;
      }
      if ( v1601 == v443 )
      {
        if ( RtlUIntAdd(4u, 8u, (UINT *)&v1545) < 0 || RtlUIntAdd(v1600, v1545, &v1600) < 0 )
        {
          goto LABEL_674;
        }
      }
      else
      {
        v451 = (UINT *)v1601;
        v1627 = v1601;
        LODWORD(v1545) = v443;
        if ( v449 )
        {
          while ( RtlUIntAdd(4u, *v451, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v452, (unsigned int)ullAddend, &v1627) >= 0 )
          {
            v451 = (UINT *)v1627;
            LODWORD(v1545) = v1545 + 1;
            v1547 = (size_t)v230;
            v1559 = (ULONGLONG)v229;
            if ( (unsigned int)v1545 >= v453 )
            {
              goto LABEL_549;
            }
          }
          goto LABEL_674;
        }
LABEL_549:
        if ( RtlULongLongAdd((ULONGLONG)v451, 4uLL, &v1628) < 0 || (unsigned __int64)(v454 + 3) > v1601 + v1600 )
        {
          goto LABEL_674;
        }
        *v454 = 8;
        memcpy_0((void *)v1628, v230, 8uLL);
        v450 = 0LL;
      }
      v455 = ++v1599;
      if ( v1601 == v450 )
      {
        if ( RtlUIntAdd(4u, 8u, (UINT *)&v1545) < 0 || RtlUIntAdd(v1600, v1545, &v1600) < 0 )
        {
          goto LABEL_674;
        }
      }
      else
      {
        v456 = (UINT *)v1601;
        v1627 = v1601;
        LODWORD(v1545) = v450;
        if ( v455 )
        {
          while ( RtlUIntAdd(4u, *v456, (UINT *)&ullAddend) >= 0
               && RtlULongLongAdd(v457, (unsigned int)ullAddend, &v1627) >= 0 )
          {
            v456 = (UINT *)v1627;
            LODWORD(v1545) = v1545 + 1;
            v1547 = (size_t)v230;
            v1559 = (ULONGLONG)v229;
            if ( (unsigned int)v1545 >= v458 )
            {
              goto LABEL_560;
            }
          }
          goto LABEL_674;
        }
LABEL_560:
        if ( RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v1628) < 0 || (unsigned __int64)(v459 + 3) > v1601 + v1600 )
        {
          goto LABEL_674;
        }
        v460 = (_QWORD *)v1628;
        v461 = v1550;
        *v459 = 8;
        *v460 = v461;
      }
      ++v1599;
      if ( RtlUIntAdd(4u, 4u, (UINT *)&v1545) < 0
        || RtlUIntAdd(v462, v462 + 4, (UINT *)&ullAddend) < 0
        || RtlUIntAdd(v463, ullAddend, (UINT *)&v1545) < 0 )
      {
        goto LABEL_674;
      }
      v1550 = (ULONGLONG)v464;
      LODWORD(ullAddend) = (_DWORD)v464;
      v1627 = (ULONGLONG)v464;
      v1561 = (ULONGLONG)v464;
      LODWORD(pcchLength) = (_DWORD)v464;
      v1629 = (size_t)v464;
      LODWORD(v1542) = (_DWORD)v464;
      lpMem = v464;
      dwBytes = (ULONGLONG)v464;
      Src = (void *)__rdtsc();
      v1575 = 8;
      v465 = RtlUIntAdd(8u, v1600, &v1575);
      if ( v465 >= 0 )
      {
        v468 = (v1575 + 7) & 0xFFFFFFF8;
        if ( v468 < v1575 )
        {
          goto LABEL_674;
        }
        v1575 = (v1575 + 7) & 0xFFFFFFF8;
        v469 = v468;
        v470 = GetProcessHeap();
        v471 = HeapAlloc(v470, 8u, v469);
        v1632 = (ULONGLONG)v471;
        if ( !v471 )
        {
          goto LABEL_674;
        }
        *v471 = v1599;
        v1552 = (ULONGLONG)v471;
        v472 = RtlULongLongAdd((ULONGLONG)v471, 4uLL, &v1552);
        v1630 = v473;
        v465 = v472;
        v1547 = (size_t)v230;
        v1559 = (ULONGLONG)v229;
        if ( v472 < 0
          || (v474 = v1552,
              *(_DWORD *)v1552 = v1600,
              v475 = RtlULongLongAdd(v474, 4uLL, &v1552),
              v1630 = v476,
              v465 = v475,
              v1547 = (size_t)v230,
              v1559 = (ULONGLONG)v229,
              v475 < 0) )
        {
          v477 = GetProcessHeap();
          HeapFree(v477, 0, (LPVOID)v1630);
          v466 = ullAddend;
        }
        else
        {
          *(_QWORD *)(v1575 + v476 - 8) = Src;
          memcpy_0((void *)v1552, (const void *)v1601, v1600);
          v466 = v1575;
          v1550 = v1632;
          LODWORD(ullAddend) = v1575;
          v1547 = (size_t)v230;
          v1559 = (ULONGLONG)v229;
        }
        v467 = 0LL;
      }
      v478 = v465 | 0x10000000;
      if ( v478 < 0 )
      {
LABEL_634:
        v569 = v1550;
        goto LABEL_635;
      }
      v479 = v1550;
      Src = v467;
      if ( v1550 )
      {
        if ( !v466 || (v1557 = v466 + 8LL, v1631 = (size_t)DirectUI::HAlloc((DirectUI *)v1557), (v480 = v1631) == 0) )
        {
          v478 = -805306367;
LABEL_636:
          v578 = GetProcessHeap();
          HeapFree(v578, 0, (LPVOID)v1550);
LABEL_637:
          v579 = v1627;
          if ( v1627 )
          {
            v1547 = *(_QWORD *)(v1627 + 8);
            if ( v1547 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, (LPVOID)v1547);
              v579 = v1627;
              *(_QWORD *)(v1627 + 8) = 0LL;
            }
            v1547 = *(_QWORD *)(v579 + 24);
            if ( v1547 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, (LPVOID)v1547);
              v579 = v1627;
              *(_QWORD *)(v1627 + 24) = 0LL;
            }
            v1547 = *(_QWORD *)(v579 + 40);
            if ( v1547 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, (LPVOID)v1547);
              *(_QWORD *)(v1627 + 40) = 0LL;
            }
            v583 = GetProcessHeap();
            HeapFree(v583, 0, (LPVOID)v1627);
          }
          if ( v1561 )
          {
            v584 = GetProcessHeap();
            HeapFree(v584, 0, (LPVOID)v1561);
          }
          if ( v1629 )
          {
            v585 = GetProcessHeap();
            HeapFree(v585, 0, (LPVOID)v1629);
          }
          v586 = lpMem;
          if ( lpMem )
          {
            v1547 = *((_QWORD *)lpMem + 1);
            if ( v1547 )
            {
              v587 = GetProcessHeap();
              HeapFree(v587, 0, (LPVOID)v1547);
              v586 = lpMem;
              *((_QWORD *)lpMem + 1) = 0LL;
            }
            v1547 = v586[3];
            if ( v1547 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, (LPVOID)v1547);
              v586 = lpMem;
              *((_QWORD *)lpMem + 3) = 0LL;
            }
            v1547 = v586[5];
            if ( v1547 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, (LPVOID)v1547);
              *((_QWORD *)lpMem + 5) = 0LL;
            }
            v590 = GetProcessHeap();
            HeapFree(v590, 0, lpMem);
          }
          if ( dwBytes )
          {
            v591 = GetProcessHeap();
            HeapFree(v591, 0, (LPVOID)dwBytes);
          }
          if ( v478 >= 0 )
          {
            if ( LODWORD(v1602[0]) )
            {
              v592 = (_DWORD *)v1602[1];
              if ( v1602[1] )
              {
                v1547 = v1602[1];
                if ( RtlULongLongAdd(v1602[1], 4uLL, &v1547) >= 0 )
                {
                  v594 = (int *)v1547;
                  if ( !*v592 )
                  {
                    v594 = 0LL;
                  }
                  if ( *v592 == 4 && *v594 >= 0 && v592 && LODWORD(v1602[0]) > 1 )
                  {
                    v1547 = v593;
                    while ( RtlULongLongAdd(v593, 4uLL, &v1547) >= 0 && RtlULongLongAdd(v1547, v595, &v1547) >= 0 )
                    {
                      v593 = v1547;
                      if ( v596 != -1 )
                      {
                        RtlULongLongAdd(v1547, 4uLL, &v1547);
                        goto LABEL_674;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_674;
        }
        v481 = 0;
        v1539 = 0;
        v482 = 0LL;
        if ( (_DWORD)ullAddend )
        {
          do
          {
            v481 ^= *(_BYTE *)(v479 + v482++);
          }
          while ( v482 < (unsigned int)ullAddend );
          v1539 = v481;
        }
        v483 = 0;
        v1632 = 0xC81ECB17B1B54A58uLL;
        v484 = 0;
        v1552 = v1631;
        v485 = -1;
        LODWORD(v1544) = 0;
        uAddend[0] = 0;
        v486 = (unsigned __int8 *)v479;
        v487 = ullAddend & 7;
        if ( (ullAddend & 7) != 0 )
        {
          puResult[0] = 0;
          v488 = 0;
          v489 = 56;
          do
          {
            v490 = *v486++;
            if ( v483 >= 4 )
            {
              v488 |= v490 << v489;
            }
            else
            {
              v484 |= v490 << (v489 - 32);
            }
            v489 -= 8;
            v483 = puResult[0] + 1;
            LODWORD(v1544) = v488;
            uAddend[0] = v484;
            puResult[0] = v483;
          }
          while ( (int)v483 < (int)v487 );
          v484 ^= 0xB17A307A;
          v1550 = v479;
          v491 = v488 ^ 0x42F6B18D;
          v1547 = (size_t)v230;
          v1559 = (ULONGLONG)v229;
          puResult[0] = 0;
          v492 = v484;
          v493 = (_BYTE *)v1552;
          v494 = v491;
          v495 = 0;
          do
          {
            v1552 = (ULONGLONG)(v493 + 1);
            if ( v495 >= 4 )
            {
              v494 = __ROL4__(v494, 8);
              v496 = v494;
            }
            else
            {
              v492 = __ROL4__(v492, 8);
              v496 = v492;
            }
            *v493 = v496;
            ++v495;
            v493 = (_BYTE *)v1552;
          }
          while ( v495 < (int)v487 );
          v479 = v1550;
          v480 = v1552;
          v20 = -2147024882;
          if ( v487 <= 4 )
          {
            v485 = 0;
            if ( v487 < 4 )
            {
              v484 = v484 >> (8 * (4 - v487)) << (8 * (4 - v487));
            }
          }
          else
          {
            v485 = v491 >> (8 * (8 - v487)) << (8 * (8 - v487));
          }
        }
        v1552 = (unsigned __int64)(unsigned int)ullAddend >> 3;
        if ( v1552 )
        {
          v497 = (_BYTE *)(v480 + 7);
          v498 = v1552;
          v499 = v486 + 2;
          v500 = v1544;
          v501 = uAddend[0];
          v502 = WORD2(v1632);
          puResult[0] = WORD1(v1632);
          do
          {
            v503 = *(v499 - 1) | (*(v499 - 2) << 8);
            v504 = v499[2] << 8;
            v505 = *v499;
            v499 += 8;
            v506 = *(v499 - 7) | ((v505 | (v503 << 8)) << 8);
            v507 = *(v499 - 3) | ((*(v499 - 4) | ((*(v499 - 5) | v504) << 8)) << 8);
            v508 = v507 ^ v485;
            v509 = v506 ^ HIDWORD(v1632) ^ (v508 - 19032) ^ v484;
            v510 = (__ROR4__(v509, 7) + WORD1(v1632) * __ROR4__(v509 ^ HIDWORD(v1632), 15)) ^ v508;
            v511 = (v502 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
            v512 = (__ROL4__(v511, 5) + HIWORD(v1632) * __ROL4__(v511 ^ v502, 4)) ^ v510;
            v513 = (HIDWORD(v1632) - (v512 ^ 0xB1B54A58)) ^ v511;
            v514 = (WORD1(v1632) * (v513 - 19032) - (v513 >> 6)) ^ v512;
            v515 = (19032 * (v502 ^ __ROR4__(v514, 15))) ^ v513;
            v516 = (v502 * (HIWORD(v1632) + __ROR4__(~v515, 3))) ^ v514;
            v517 = (v516 - 19032 - HIDWORD(v1632)) ^ v515;
            v518 = (puResult[0] * (v517 ^ HIWORD(v1632))) ^ __ROR4__(v517, 10) ^ v516;
            v519 = __ROR4__(v518, 3) ^ (v502 * __ROL4__(v518 ^ 0x4A58, 6)) ^ v517;
            v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v1632))) ^ v518;
            v521 = (v520 >> 15) ^ (19032 * __ROL4__(v520 - v502, 3)) ^ (v520 >> 1) ^ (19032 * (v520 ^ HIWORD(v1632))) ^ v519;
            v522 = (WORD1(v1632) * (v521 - v502) - (v521 >> 13)) ^ v520;
            v523 = __ROR4__(v522, 11) ^ (v502 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
            v524 = (v523 - HIWORD(v1632) + 1313519016) ^ v522;
            v525 = (19032 * (v524 ^ WORD1(v1632)) - __ROR4__(v524, 7)) ^ v523;
            v526 = (WORD1(v1632) * __ROL4__(v525 ^ HIWORD(v1632), 4) - __ROR4__(v525, 16)) ^ v524;
            v527 = (__ROR4__(v526, 4) + v502 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
            v528 = __ROR4__(v527, 9) ^ (HIWORD(v1632) * __ROR4__(v527 + 1313519016, 4)) ^ v526;
            v529 = (19032 * __ROL4__(v528 ^ HIDWORD(v1632), 8) - __ROL4__(v528, 2)) ^ v527;
            v530 = (WORD1(v1632) * __ROR4__(HIDWORD(v1632) - v529, 11) - __ROR4__(v529, 12)) ^ v528;
            v531 = (v530 >> 8) ^ (v502 * (v530 ^ WORD1(v1632))) ^ v529;
            v532 = v531 ^ HIDWORD(v1632) ^ 0xB1B54A58 ^ v530;
            v533 = v501 ^ v531;
            *(v497 - 4) = v533;
            v534 = v500 ^ v532;
            *v497 = v534;
            v501 = v506;
            v535 = __ROR4__(v533, 8);
            v500 = v507;
            *(v497 - 5) = v535;
            v497 += 8;
            v536 = __ROR4__(v534, 8);
            *(v497 - 9) = v536;
            v537 = __ROR4__(v535, 8);
            *(v497 - 14) = v537;
            v538 = __ROR4__(v536, 8);
            *(v497 - 10) = v538;
            v539 = __ROR4__(v537, 8);
            v540 = __ROR4__(v538, 8);
            *(v497 - 15) = v539;
            *(v497 - 11) = v540;
            v485 = __ROR4__(v540, 8);
            v484 = __ROR4__(v539, 8);
            --v498;
          }
          while ( v498 );
          v481 = v1539;
          v20 = -2147024882;
          LastError = Size;
          v229 = (void *)v1559;
          v230 = (void *)v1547;
          v479 = v1550;
        }
        v541 = v481;
        v542 = (void *)v1557;
        v1547 = v479;
        *(_QWORD *)(v1631 + (unsigned int)ullAddend) = v541;
        v1592[2] = v542;
        v1592[3] = (void *)8;
        v1592[4] = (void *)160;
        v543 = GetProcessHeap();
        v544 = HeapAlloc(v543, 8u, 0x30uLL);
        v1552 = (ULONGLONG)v544;
        if ( !v544 )
        {
          v545 = -1073741801;
          goto LABEL_616;
        }
        *v544 = v1557;
        v1550 = v479;
        v546 = GetProcessHeap();
        v547 = HeapAlloc(v546, 8u, (unsigned int)v1557);
        if ( v547 )
        {
          v549 = v1552;
          *(_QWORD *)(v1552 + 8) = v547;
          v550 = *(void **)(v549 + 8);
          v1552 = v549;
          memcpy_0(v550, (const void *)v1631, (unsigned int)v1557);
          v1547 = v479;
          v551 = v1552;
          v1559 = (ULONGLONG)v229;
          *(_DWORD *)(v1552 + 16) = 160;
          v552 = GetProcessHeap();
          v553 = HeapAlloc(v552, 8u, 0xA0uLL);
          if ( !v553 )
          {
LABEL_608:
            v545 = -1073741801;
            v556 = v1552;
            v1547 = *(_QWORD *)(v1552 + 8);
            if ( v1547 )
            {
              v557 = GetProcessHeap();
              HeapFree(v557, 0, (LPVOID)v1547);
              v556 = v1552;
              *(_QWORD *)(v1552 + 8) = 0LL;
            }
            v1547 = *(_QWORD *)(v556 + 24);
            if ( v1547 )
            {
              v558 = GetProcessHeap();
              HeapFree(v558, 0, (LPVOID)v1547);
              v556 = v1552;
              *(_QWORD *)(v1552 + 24) = 0LL;
            }
            v1547 = *(_QWORD *)(v556 + 40);
            if ( v1547 )
            {
              v559 = GetProcessHeap();
              HeapFree(v559, 0, (LPVOID)v1547);
              *(_QWORD *)(v1552 + 40) = 0LL;
            }
            v560 = GetProcessHeap();
            HeapFree(v560, 0, (LPVOID)v1552);
LABEL_616:
            v562 = GetProcessHeap();
            HeapFree(v562, 0, (LPVOID)v1631);
            v563 = Src;
            if ( Src )
            {
              v1547 = *((_QWORD *)Src + 1);
              if ( v1547 )
              {
                v564 = GetProcessHeap();
                HeapFree(v564, 0, (LPVOID)v1547);
                v563 = Src;
                *((_QWORD *)Src + 1) = 0LL;
              }
              v1547 = v563[3];
              if ( v1547 )
              {
                v565 = GetProcessHeap();
                HeapFree(v565, 0, (LPVOID)v1547);
                v563 = Src;
                *((_QWORD *)Src + 3) = 0LL;
              }
              v1547 = v563[5];
              if ( v1547 )
              {
                v566 = GetProcessHeap();
                HeapFree(v566, 0, (LPVOID)v1547);
                *((_QWORD *)Src + 5) = 0LL;
              }
              v567 = GetProcessHeap();
              HeapFree(v567, 0, Src);
              v568 = (UINT *)v1627;
              v569 = v1550;
            }
            else
            {
              v569 = v1550;
              v568 = (UINT *)v1627;
            }
            v478 = v545 | 0x10000000;
            v1547 = v569;
            v1557 = (SIZE_T)v568;
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            v570 = *v568;
            v1631 = (size_t)v568;
            LODWORD(ullAddend) = 4;
            v572 = RtlUIntAdd(4u, v570, (UINT *)&ullAddend);
            if ( v572 >= 0 )
            {
              v572 = RtlUIntAdd(ullAddend, v571, (UINT *)&ullAddend);
              if ( v572 >= 0 )
              {
                v572 = RtlUIntAdd(ullAddend, *(_DWORD *)(v573 + 16), (UINT *)&ullAddend);
                if ( v572 >= 0 )
                {
                  v572 = RtlUIntAdd(ullAddend, 4u, (UINT *)&ullAddend);
                  if ( v572 >= 0 )
                  {
                    v572 = RtlUIntAdd(ullAddend, *(_DWORD *)(v574 + 32), (UINT *)&ullAddend);
                    if ( v572 >= 0 )
                    {
                      v575 = ullAddend;
                      v576 = GetProcessHeap();
                      v577 = HeapAlloc(v576, 8u, v575);
                      v1632 = (ULONGLONG)v577;
                      if ( !v577 )
                      {
LABEL_633:
                        v478 = -805306345;
                        goto LABEL_634;
                      }
                      v1552 = (ULONGLONG)v577;
                      *v577 = *(_DWORD *)v1631;
                      v572 = RtlULongLongAdd((ULONGLONG)v577, 4uLL, &v1552);
                      v1630 = v605;
                      v1627 = (ULONGLONG)v604;
                      v1550 = v1547;
                      if ( v572 < 0 )
                      {
                        goto LABEL_690;
                      }
                      memcpy_0((void *)v1552, v604[1], *(unsigned int *)v604);
                      v572 = RtlULongLongAdd(v1552, *(unsigned int *)v1631, &v1552);
                      v1627 = v606;
                      v1630 = v1632;
                      v1550 = v1547;
                      if ( v572 < 0 )
                      {
                        goto LABEL_690;
                      }
                      v607 = v1552;
                      *(_DWORD *)v1552 = *(_DWORD *)(v606 + 16);
                      v572 = RtlULongLongAdd(v607, 4uLL, &v1552);
                      v1630 = v609;
                      v1550 = v610;
                      v1627 = v608;
                      if ( v572 < 0 )
                      {
                        goto LABEL_690;
                      }
                      memcpy_0((void *)v1552, *(const void **)(v608 + 24), *(unsigned int *)(v608 + 16));
                      v572 = RtlULongLongAdd(v1552, *(unsigned int *)(v1631 + 16), &v1552);
                      v1627 = v611;
                      v1630 = v1632;
                      v1550 = v1547;
                      if ( v572 < 0 )
                      {
                        goto LABEL_690;
                      }
                      v612 = v1552;
                      *(_DWORD *)v1552 = *(_DWORD *)(v611 + 32);
                      v572 = RtlULongLongAdd(v612, 4uLL, &v1552);
                      v1630 = v614;
                      v1550 = v615;
                      v1627 = v613;
                      if ( v572 < 0
                        || (memcpy_0((void *)v1552, *(const void **)(v613 + 40), *(unsigned int *)(v613 + 32)),
                            v572 = RtlULongLongAdd(v1552, *(unsigned int *)(v1631 + 32), &v1552),
                            v1630 = v1632,
                            v1627 = v1557,
                            v1550 = v1547,
                            v572 < 0) )
                      {
LABEL_690:
                        v616 = GetProcessHeap();
                        HeapFree(v616, 0, (LPVOID)v1630);
                        v569 = v1550;
                      }
                      else
                      {
                        v1561 = v1632;
                        v1627 = v1557;
                        v569 = v1547;
                        LODWORD(pcchLength) = ullAddend;
                        v1550 = v1547;
                      }
                    }
                  }
                }
              }
            }
            v478 = v572 | 0x10000000;
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            v1576 = 8;
            v617 = RtlUIntAdd(8u, v1545, &v1576);
            v478 = v617 | 0x10000000;
            if ( v617 < 0 )
            {
              goto LABEL_635;
            }
            v621 = (v1576 + 7) & 0xFFFFFFF8;
            if ( v621 < v1576 )
            {
              v478 = -1073741675;
              goto LABEL_635;
            }
            v1577[0] = (v1576 + 7) & 0xFFFFFFF8;
            v1561 = v620;
            v1550 = v569;
            v1627 = v619;
            v478 = RtlUIntAdd(v621, v618, v1577);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            v1627 = v622;
            v1550 = v569;
            v1561 = v623;
            if ( !v1601 )
            {
              goto LABEL_698;
            }
            v1627 = v622;
            v1550 = v569;
            v1561 = v623;
            if ( v1599 <= 1 )
            {
              goto LABEL_698;
            }
            v624 = (_DWORD *)v1601;
            v1547 = v1601;
            LODWORD(v1545) = 0;
            do
            {
              LODWORD(ullAddend) = *v624;
              v478 = RtlULongLongAdd((ULONGLONG)v624, 4uLL, &v1547);
              if ( v478 < 0 )
              {
                goto LABEL_635;
              }
              v478 = RtlULongLongAdd(v1547, (unsigned int)ullAddend, &v1547);
              if ( v478 < 0 )
              {
                goto LABEL_635;
              }
              v624 = (_DWORD *)v1547;
              LODWORD(v1545) = v1545 + 1;
            }
            while ( !(_DWORD)v1545 );
            LODWORD(v1545) = *(_DWORD *)v1547;
            v478 = RtlULongLongAdd(v1547, 4uLL, &v1547);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            if ( !v1601 || v1599 <= 2 )
            {
LABEL_698:
              v478 = -1073741811;
              goto LABEL_635;
            }
            v625 = (_DWORD *)v1601;
            v1547 = v1601;
            LODWORD(ullAddend) = 0;
            do
            {
              LODWORD(v1544) = *v625;
              v478 = RtlULongLongAdd((ULONGLONG)v625, 4uLL, &v1547);
              if ( v478 < 0 )
              {
                goto LABEL_635;
              }
              v478 = RtlULongLongAdd(v1547, (unsigned int)v1544, &v1547);
              if ( v478 < 0 )
              {
                goto LABEL_635;
              }
              v625 = (_DWORD *)v1547;
              LODWORD(ullAddend) = ullAddend + 1;
            }
            while ( (unsigned int)ullAddend < 2 );
            LODWORD(ullAddend) = *(_DWORD *)v1547;
            v478 = RtlULongLongAdd(v1547, 4uLL, &v1547);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            LODWORD(v1544) = 4;
            v478 = RtlUIntAdd(4u, v1577[0], (UINT *)&v1544);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            v478 = RtlUIntAdd(v1544, v626, (UINT *)&v1544);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            v478 = RtlUIntAdd(v1544, v1545, (UINT *)&v1544);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            v478 = RtlUIntAdd(v1544, 4u, (UINT *)&v1544);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            v478 = RtlUIntAdd(v1544, ullAddend, (UINT *)&v1544);
            if ( v478 < 0 )
            {
              goto LABEL_635;
            }
            LODWORD(v1542) = v1544;
            if ( (unsigned int)v1544 > 0x400000 )
            {
              v478 = -2147418113;
              goto LABEL_635;
            }
            v1547 = v628;
            v1559 = v569;
            Src = v229;
            v1557 = (SIZE_T)v230;
            v1631 = v627;
            v629 = v1544;
            v630 = GetProcessHeap();
            v631 = HeapAlloc(v630, 8u, v629);
            if ( v631 )
            {
              v632 = (size_t)v631;
              v1629 = (size_t)v631;
              v633 = v1547;
              if ( !v1547 )
              {
                v229 = Src;
                v478 = -2147024809;
                v569 = v1559;
                v1629 = v632;
                v1627 = v1631;
LABEL_870:
                v1550 = v569;
                goto LABEL_871;
              }
              v1615[0] = v1547;
              v1616 = pcchLength;
              v1615[1] = v632;
              v1617 = v1542;
              v1618 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v638 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v639 = v638(134LL, v1615);
                v635 = v1542;
                v478 = v639 | 0x10000000;
                if ( v639 >= 0 )
                {
                  v635 = v1617;
                  v640 = v230;
                  v641 = v1547;
                  v642 = v1559;
                  v643 = Src;
                  v636 = v1631;
                  goto LABEL_734;
                }
              }
              else
              {
                v634 = GetLastError();
                v478 = v634;
                if ( v634 > 0 )
                {
                  v478 = (unsigned __int16)v634 | 0x80070000;
                }
                v635 = v1542;
                if ( v478 >= 0 )
                {
                  v478 = -2147467259;
                }
              }
              v636 = v1631;
              v1627 = v1631;
              if ( v478 == -805306333 )
              {
                v478 = -2147024774;
                v229 = Src;
                v569 = v1559;
                v637 = (void *)v1547;
LABEL_729:
                v1550 = v569;
                v1561 = (ULONGLONG)v637;
                goto LABEL_635;
              }
              v642 = v1559;
              v640 = v230;
              v643 = Src;
              v569 = v1559;
              v641 = v1547;
              v229 = Src;
              v1550 = v1559;
              v1561 = v1547;
              if ( v478 < 0 )
              {
                goto LABEL_635;
              }
LABEL_734:
              v1552 = 0LL;
              if ( v635 < 4 )
              {
                v478 = -805306306;
                v229 = Src;
                v569 = v642;
LABEL_736:
                v230 = v640;
                v1627 = v636;
                v1550 = v642;
LABEL_737:
                v1561 = v641;
                goto LABEL_635;
              }
              v229 = v643;
              v644 = *(unsigned int *)v1629;
              v1630 = v1629 + 4;
              v569 = v642;
              LODWORD(v1545) = v644;
              if ( v1629 + 4 < v1629 )
              {
                v478 = -805306219;
                v636 = v1631;
                goto LABEL_736;
              }
              v637 = (void *)v641;
              v230 = (void *)v1557;
              v1550 = v642;
              v1561 = v641;
              v1627 = v1631;
              if ( v635 - 4 < (unsigned int)v644 )
              {
                v478 = -805306306;
LABEL_741:
                v569 = v1559;
                v229 = Src;
                v1627 = v1631;
                v1550 = v1559;
                goto LABEL_737;
              }
              v1633 = v644;
              v1554 = v1630 + v644;
              if ( v1630 + v644 < v1630 )
              {
                v478 = -805306219;
                goto LABEL_741;
              }
              if ( (unsigned int)v644 < 0xFFFFFFFC )
              {
                if ( v635 - ((_DWORD)v644 + 4) < 4 )
                {
LABEL_745:
                  v478 = -805306306;
                  goto LABEL_635;
                }
                v645 = *(unsigned int *)v1554;
                LODWORD(ullAddend) = *(_DWORD *)v1554;
                if ( v1554 + 4 >= v1554 )
                {
                  v1561 = (ULONGLONG)v637;
                  LODWORD(pcchLength) = v644 + 8;
                  v1550 = v642;
                  v1627 = v1631;
                  if ( (int)v644 + 8 < (unsigned int)(v644 + 4) )
                  {
                    goto LABEL_869;
                  }
                  if ( v635 - (unsigned int)pcchLength < (unsigned int)v645 )
                  {
                    goto LABEL_745;
                  }
                  v1634 = v645;
                  v1560 = v1554 + 4 + v645;
                  if ( v1560 >= v1554 + 4 )
                  {
                    v646 = pcchLength;
                    v647 = pcchLength + v645;
                    v1561 = (ULONGLONG)v637;
                    v1550 = v569;
                    v1627 = v1631;
                    LODWORD(pcchLength) = v647;
                    if ( v647 < v646 )
                    {
                      goto LABEL_869;
                    }
                    if ( v635 - v647 < 4 )
                    {
                      goto LABEL_745;
                    }
                    v648 = *(_DWORD *)v1560;
                    LODWORD(v1542) = *(_DWORD *)v1560;
                    v1564 = v1560 + 4;
                    if ( v1560 + 4 >= v1560 )
                    {
                      v1561 = (ULONGLONG)v637;
                      v1550 = v569;
                      v1627 = v1631;
                      LODWORD(v1544) = pcchLength + 4;
                      if ( (int)pcchLength + 4 >= (unsigned int)pcchLength )
                      {
                        Src = v637;
                        v1557 = v569;
                        v1560 = v1631;
                        v1565 = v1629;
                        if ( v635 - (unsigned int)v1544 < v648 )
                        {
                          goto LABEL_745;
                        }
                        LODWORD(pcchLength) = v648 + v1544;
                        if ( v648 + (unsigned int)v1544 >= (unsigned int)v1544 )
                        {
                          v1627 = v1560;
                          v649 = v1565;
                          v1561 = (ULONGLONG)v637;
                          v1629 = v1565;
                          v1550 = v569;
                          v1559 = (ULONGLONG)v643;
                          v1547 = (size_t)v230;
                          if ( v635 != (_DWORD)pcchLength )
                          {
LABEL_757:
                            v1629 = v649;
                            v478 = -805306306;
                            v1627 = v1560;
                            v1550 = v569;
                            v1561 = (ULONGLONG)v637;
                            goto LABEL_635;
                          }
                          if ( (unsigned int)v644 + v648 + (_DWORD)ullAddend + 12LL != v635 )
                          {
                            v649 = v1565;
                            goto LABEL_757;
                          }
                          v650 = GetProcessHeap();
                          v651 = HeapAlloc(v650, 8u, 0x30uLL);
                          pcchLength = (size_t)v651;
                          if ( !v651 )
                          {
                            v478 = -805306345;
                            v1629 = v1565;
                            v1627 = v1560;
                            v569 = v1557;
                            v1550 = v1557;
                            v633 = (ULONGLONG)Src;
LABEL_871:
                            v1561 = v633;
                            goto LABEL_635;
                          }
                          v652 = 0;
                          if ( v1630 )
                          {
                            *(_DWORD *)v651 = v1545;
                            v653 = GetProcessHeap();
                            v654 = HeapAlloc(v653, 8u, v1633);
                            if ( !v654 )
                            {
                              goto LABEL_772;
                            }
                            *(_QWORD *)(pcchLength + 8) = v654;
                            memcpy_0(v654, (const void *)v1630, v1633);
                            v651 = (_QWORD *)pcchLength;
                            v655 = v1564;
                          }
                          else
                          {
                            v655 = v1564;
                            *(_DWORD *)v651 = 0;
                            v1564 = v655;
                            v651[1] = 0LL;
                          }
                          v1559 = (ULONGLONG)v229;
                          v1547 = (size_t)v230;
                          pcchLength = (size_t)v651;
                          if ( v1554 == -4LL )
                          {
                            v659 = v1627;
                            v660 = (void *)v1561;
                            v658 = v1629;
                            *((_DWORD *)v651 + 4) = 0;
                            v651[3] = 0LL;
LABEL_770:
                            if ( v655 )
                            {
                              v661 = (unsigned int)v1542;
                              *((_DWORD *)v651 + 8) = v1542;
                              v662 = v661;
                              lpMem = (LPVOID)v661;
                              v663 = GetProcessHeap();
                              v664 = HeapAlloc(v663, 8u, v662);
                              if ( !v664 )
                              {
                                goto LABEL_772;
                              }
                              *(_QWORD *)(pcchLength + 40) = v664;
                              v652 = 0;
                              memcpy_0(v664, (const void *)v1564, (size_t)lpMem);
                              v658 = v1629;
                              v659 = v1627;
                              v651 = (_QWORD *)pcchLength;
                              v660 = (void *)v1561;
                              v1547 = (size_t)v230;
                              v1559 = (ULONGLONG)v229;
                            }
                            else
                            {
                              *((_DWORD *)v651 + 8) = 0;
                              v651[5] = 0LL;
                            }
                            v1552 = (ULONGLONG)v651;
                            goto LABEL_782;
                          }
                          *((_DWORD *)v651 + 4) = ullAddend;
                          v656 = GetProcessHeap();
                          v657 = HeapAlloc(v656, 8u, v1634);
                          if ( v657 )
                          {
                            *(_QWORD *)(pcchLength + 24) = v657;
                            v652 = 0;
                            memcpy_0(v657, (const void *)(v1554 + 4), v1634);
                            v651 = (_QWORD *)pcchLength;
                            v655 = v1564;
                            v658 = v1629;
                            v659 = v1627;
                            v660 = (void *)v1561;
                            v1547 = (size_t)v230;
                            v1559 = (ULONGLONG)v229;
                            goto LABEL_770;
                          }
LABEL_772:
                          v652 = -1073741801;
                          v665 = pcchLength;
                          lpMem = *(LPVOID *)(pcchLength + 8);
                          if ( lpMem )
                          {
                            v666 = GetProcessHeap();
                            HeapFree(v666, 0, lpMem);
                            v665 = pcchLength;
                            *(_QWORD *)(pcchLength + 8) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v665 + 24);
                          if ( lpMem )
                          {
                            v667 = GetProcessHeap();
                            HeapFree(v667, 0, lpMem);
                            v665 = pcchLength;
                            *(_QWORD *)(pcchLength + 24) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v665 + 40);
                          if ( lpMem )
                          {
                            v668 = GetProcessHeap();
                            HeapFree(v668, 0, lpMem);
                            *(_QWORD *)(pcchLength + 40) = 0LL;
                          }
                          v669 = GetProcessHeap();
                          HeapFree(v669, 0, (LPVOID)pcchLength);
                          v659 = v1627;
                          v660 = (void *)v1561;
                          v658 = v1629;
                          v651 = (_QWORD *)v1552;
LABEL_782:
                          v569 = v1550;
                          v1557 = v1550;
                          Src = v660;
                          v1631 = (size_t)v229;
                          v1632 = (ULONGLONG)v230;
                          v1630 = v659;
                          v1633 = v658;
                          v670 = 0LL;
                          LODWORD(v1545) = v652;
                          if ( v652 < 0 )
                          {
                            lpMem = 0LL;
                            v1547 = (size_t)v230;
                            v1559 = (ULONGLONG)v229;
                            v1629 = v658;
                            v1627 = v659;
                            v1561 = (ULONGLONG)v660;
                            if ( v651 )
                            {
                              v671 = (_QWORD *)v1552;
                              v672 = *(void **)(v1552 + 8);
                              if ( v672 )
                              {
                                v673 = GetProcessHeap();
                                HeapFree(v673, 0, v672);
                                v671[1] = 0LL;
                              }
                              v674 = (void *)v671[3];
                              if ( v674 )
                              {
                                v675 = GetProcessHeap();
                                HeapFree(v675, 0, v674);
                                v671[3] = 0LL;
                              }
                              v676 = (void *)v671[5];
                              if ( v676 )
                              {
                                v677 = GetProcessHeap();
                                HeapFree(v677, 0, v676);
                                v671[5] = 0LL;
                              }
                              v678 = GetProcessHeap();
                              HeapFree(v678, 0, v671);
                              v670 = 0LL;
                              v229 = (void *)v1631;
                              v569 = v1557;
                              v652 = v1545;
                              v1629 = v1633;
                              v1627 = v1630;
                              lpMem = 0LL;
                              v230 = (void *)v1632;
                              v1561 = (ULONGLONG)Src;
                              v1547 = v1632;
                              v1559 = v1631;
                              v1550 = v1557;
                            }
                          }
                          else
                          {
                            v670 = (unsigned int *)v651;
                            lpMem = v651;
                          }
                          v478 = v652 | 0x10000000;
                          if ( v478 >= 0 )
                          {
                            if ( !v670 || (Src = (void *)*((_QWORD *)v670 + 1)) == 0LL || !*v670 )
                            {
                              v478 = -805306355;
                              goto LABEL_635;
                            }
                            v1557 = *v670 - 8LL;
                            v679 = v1557;
                            v680 = DirectUI::HAlloc((DirectUI *)v1557);
                            dwBytes = (ULONGLONG)v680;
                            if ( !v680 )
                            {
                              goto LABEL_821;
                            }
                            v682 = (ULONGLONG)Src;
                            v683 = (ULONGLONG)v680;
                            v1552 = (ULONGLONG)v680;
                            LOBYTE(v681) = 0;
                            v1631 = 0x7F1137FAB69605ELL;
                            v1630 = v679 & 7;
                            v1632 = (ULONGLONG)Src;
                            if ( (v679 & 7) == 0 )
                            {
                              v698 = 0;
                              LODWORD(v1545) = -1;
                              v697 = 0;
                              v689 = 0;
LABEL_813:
                              v1632 = v1557 >> 3;
                              if ( v1557 >> 3 )
                              {
                                v699 = HIDWORD(v1631);
                                v700 = (_BYTE *)(v683 + 7);
                                v701 = v1545;
                                v702 = (unsigned __int8 *)(v682 + 2);
                                v703 = v1632;
                                LODWORD(ullAddend) = WORD2(v1631);
                                v704 = WORD2(v1631);
                                LODWORD(pcchLength) = WORD1(v1631);
                                LODWORD(v1542) = 24670;
                                do
                                {
                                  v705 = *(v702 - 1) | (*(v702 - 2) << 8);
                                  v706 = v702[2] << 8;
                                  v707 = *v702;
                                  v702 += 8;
                                  v708 = *(v702 - 7) | ((v707 | (v705 << 8)) << 8);
                                  v709 = v708 ^ v689;
                                  v710 = *(v702 - 3) | ((*(v702 - 4) | ((*(v702 - 5) | v706) << 8)) << 8);
                                  v711 = v709 ^ v699 ^ 0xAB69605E ^ v710 ^ v697;
                                  v712 = (__ROL4__(v711, 10) + v704 * __ROL4__(v711 + 1419157410, 5)) ^ v709;
                                  v713 = (WORD1(v1631) * __ROR4__(v712 + v699, 9) - __ROL4__(v712, 2)) ^ v711;
                                  v714 = (v1542 * (v713 - v704) - (v713 >> 13)) ^ v712;
                                  v715 = (HIWORD(v1631) * __ROL4__(v714 ^ WORD1(v1631), 6) - __ROL4__(v714, 2)) ^ v713;
                                  v716 = (v699 - (v715 ^ 0xAB69605E)) ^ v714;
                                  v717 = (pcchLength * (v716 ^ v704)) ^ __ROR4__(v716, 6) ^ v715;
                                  v718 = (__ROL4__(v717, 2) + v1542 * __ROR4__(v699 + v717, 15)) ^ v716;
                                  v719 = (HIWORD(v1631) * __ROR4__(v718 + 1419157410, 14) - __ROL4__(v718, 8)) ^ v717;
                                  v720 = __ROR4__(v719, 10) ^ (v704 * __ROR4__(v719 ^ 0xAB69605E, 12)) ^ v718;
                                  v721 = (v720 >> 10) ^ (WORD1(v1631) * (v720 ^ HIWORD(v1631))) ^ v719;
                                  v722 = (HIWORD(v1631) * (v1542 + __ROR4__(~v721, 5))) ^ v720;
                                  v723 = (v722 - HIWORD(v1631)) ^ 0xAB69605E ^ v721;
                                  v724 = ((v723 >> 2) + v704 * __ROL4__(v723 ^ HIWORD(v1631), 2)) ^ v722;
                                  v725 = (__ROL4__(v724, 7) + WORD1(v1631) * __ROR4__(v724 - v699, 6)) ^ v723;
                                  v726 = (v1542 * (v725 ^ v704) + __ROR4__(v725, 9)) ^ v724;
                                  v727 = (__ROL4__(v726, 7) + HIWORD(v1631) * __ROL4__(v726 ^ WORD1(v1631), 5)) ^ v725;
                                  v728 = v699 ^ v727 ^ 0xAB69605E ^ v726;
                                  v729 = (v704 * (__ROR4__(v728, 3) - WORD1(v1631))) ^ v727;
                                  v730 = (v1542 * __ROR4__(v729 - v699, 1) - __ROR4__(v729, 6)) ^ v728;
                                  v731 = (__ROL4__(v730, 14) + HIWORD(v1631) * __ROL4__(v730 - 1419157410, 3)) ^ v729;
                                  v732 = (v704 * __ROL4__(v731 - 1419157410, 15) - __ROR4__(v731, 14)) ^ v730;
                                  v733 = (v732 >> 3) ^ (WORD1(v1631) * (v732 ^ v1542)) ^ v731;
                                  v734 = v733 ^ v699;
                                  v735 = v733;
                                  v736 = v701 ^ v733;
                                  v701 = v710;
                                  v737 = v698 ^ __ROL4__(v735, 2) ^ (v1542 * __ROL4__(v734, 4));
                                  v698 = v708;
                                  v738 = v737 ^ v732;
                                  *(v700 - 4) = v738;
                                  *v700 = v736;
                                  v700 += 8;
                                  v739 = __ROR4__(v738, 8);
                                  *(v700 - 13) = v739;
                                  v740 = __ROR4__(v736, 8);
                                  *(v700 - 9) = v740;
                                  v741 = __ROR4__(v739, 8);
                                  *(v700 - 14) = v741;
                                  v742 = __ROR4__(v740, 8);
                                  *(v700 - 10) = v742;
                                  v743 = __ROR4__(v741, 8);
                                  v744 = __ROR4__(v742, 8);
                                  *(v700 - 15) = v743;
                                  *(v700 - 11) = v744;
                                  v697 = __ROR4__(v744, 8);
                                  v689 = __ROR4__(v743, 8);
                                  --v703;
                                }
                                while ( v703 );
                                v681 = 0LL;
                                LastError = Size;
                                v20 = -2147024882;
                                v229 = (void *)v1559;
                                v230 = (void *)v1547;
                              }
                              v745 = dwBytes;
                              for ( m = 0LL; m < v1557; ++m )
                              {
                                LOBYTE(v681) = *(_BYTE *)(m + dwBytes) ^ (unsigned __int8)v681;
                              }
                              v1552 = v1627;
                              v1559 = v1550;
                              v1547 = v1561;
                              v1630 = v1629;
                              if ( (unsigned __int8)v681 != *(_QWORD *)((char *)Src + v1557) )
                              {
                                DirectUI::HFree((DirectUI *)dwBytes, v681);
LABEL_821:
                                dwBytes = 0LL;
                                v478 = -805306367;
                                goto LABEL_634;
                              }
                              Src = (void *)dwBytes;
                              LODWORD(v1545) = 0;
                              if ( (unsigned int)v1557 < 4 )
                              {
                                v569 = v1559;
                                v1627 = v1552;
                                v747 = v1561;
LABEL_827:
                                dwBytes = v745;
                                v748 = STATUS_DATA_ERROR;
                                v1550 = v569;
                                v1561 = v747;
LABEL_860:
                                v478 = v748 | 0x10000000;
                                goto LABEL_635;
                              }
                              LODWORD(ullAddend) = *(_DWORD *)dwBytes;
                              v748 = RtlULongLongAdd(dwBytes, 4uLL, (ULONGLONG *)&Src);
                              dwBytes = v749;
                              v751 = v750;
                              v569 = v1559;
                              v1629 = v751;
                              v1627 = v1552;
                              v1561 = v1547;
                              lpMem = v752;
                              v1550 = v1559;
                              if ( v748 < 0 )
                              {
                                goto LABEL_860;
                              }
                              v748 = RtlUIntAdd(0, 4u, (UINT *)&v1545);
                              v1561 = v1547;
                              dwBytes = v745;
                              lpMem = v753;
                              v1629 = v1630;
                              v1627 = v1552;
                              v1550 = v569;
                              if ( v748 < 0 )
                              {
                                goto LABEL_860;
                              }
                              if ( (unsigned int)(v1557 - v1545) < 4 )
                              {
                                v1629 = v1630;
                                v1627 = v1552;
LABEL_832:
                                v747 = v1547;
                                lpMem = v753;
                                goto LABEL_827;
                              }
                              LODWORD(pcchLength) = *(_DWORD *)Src;
                              v748 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                              dwBytes = v754;
                              v1629 = v1630;
                              v1627 = v1552;
                              v1561 = v1547;
                              lpMem = v755;
                              v1550 = v569;
                              if ( v748 < 0 )
                              {
                                goto LABEL_860;
                              }
                              v748 = RtlUIntAdd(v1545, 4u, (UINT *)&v1545);
                              v1561 = v1547;
                              dwBytes = v745;
                              lpMem = v753;
                              v1629 = v1630;
                              v1627 = v1552;
                              v1550 = v569;
                              if ( v748 < 0 )
                              {
                                goto LABEL_860;
                              }
                              if ( (int)v1557 - (int)v1545 < (unsigned int)pcchLength )
                              {
                                v1629 = v1630;
                                v1627 = v1552;
LABEL_837:
                                v569 = v1559;
                                goto LABEL_832;
                              }
                              v748 = RtlUIntAdd(v1545, pcchLength, (UINT *)&v1545);
                              v569 = v1559;
                              v1561 = v1547;
                              dwBytes = v745;
                              lpMem = v753;
                              v1629 = v1630;
                              v1627 = v1552;
                              v1550 = v1559;
                              if ( v748 < 0 )
                              {
                                goto LABEL_860;
                              }
                              if ( (unsigned int)v1557 + v745 < (unsigned __int64)Src + (unsigned int)pcchLength
                                || v745 + (unsigned int)v1557 - (unsigned __int64)(unsigned int)pcchLength - (_QWORD)Src >= 8 )
                              {
                                v1629 = v1630;
                                v1627 = v1552;
                                goto LABEL_837;
                              }
                              v1550 = v1559;
                              v748 = 0;
                              v1557 = 0LL;
                              LODWORD(v1545) = 0;
                              v1561 = v1547;
                              dwBytes = v745;
                              lpMem = v753;
                              v1629 = v1630;
                              v1627 = v1552;
                              if ( Src )
                              {
                                v1633 = (SIZE_T)Src;
                                v748 = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)pcchLength, &v1554);
                                v758 = v1630;
                                v1561 = v1547;
                                v1629 = v1630;
                                dwBytes = v757;
                                lpMem = v756;
                                v1627 = v1552;
                                v1550 = v1559;
                                if ( v748 < 0 )
                                {
LABEL_859:
                                  v569 = v1550;
                                  goto LABEL_860;
                                }
                                v569 = v1559;
                                v1550 = v1559;
                                v1561 = v1547;
                                dwBytes = v757;
                                lpMem = v756;
                                v1629 = v1630;
                                v1627 = v1552;
                                if ( v1633 < v1554 )
                                {
                                  v759 = v756;
                                  dwBytes = v757;
                                  v760 = v1552;
                                  v1561 = v1547;
                                  lpMem = v759;
                                  v1629 = v1630;
                                  v1627 = v1552;
                                  v1550 = v1559;
                                  while ( 1 )
                                  {
                                    v1630 = v758;
                                    v1552 = v760;
                                    v1634 = (ULONGLONG)v759;
                                    v1560 = dwBytes;
                                    v748 = RtlULongLongAdd(v1633, 4uLL, &v1564);
                                    if ( v748 < 0 )
                                    {
                                      goto LABEL_859;
                                    }
                                    if ( v1564 > v1554 )
                                    {
                                      goto LABEL_853;
                                    }
                                    v748 = RtlUIntAdd(4u, *v761, (UINT *)&v1542);
                                    if ( v748 < 0 )
                                    {
                                      goto LABEL_860;
                                    }
                                    v763 = RtlULongLongAdd(v762, (unsigned int)v1542, &v1565);
                                    v760 = v1552;
                                    v748 = v763;
                                    dwBytes = v1560;
                                    lpMem = (LPVOID)v1634;
                                    v1629 = v1630;
                                    v1627 = v1552;
                                    v1550 = v569;
                                    v1561 = v764;
                                    if ( v763 < 0 )
                                    {
                                      goto LABEL_859;
                                    }
                                    v765 = v1565;
                                    v766 = v1554;
                                    v1633 = v1565;
                                    v1627 = v1552;
                                    v1550 = v569;
                                    v1561 = v764;
                                    if ( v1565 > v1554 )
                                    {
                                      v748 = STATUS_INVALID_PARAMETER;
                                      dwBytes = v1560;
                                      lpMem = (LPVOID)v1634;
                                      v1629 = v1630;
                                      goto LABEL_860;
                                    }
                                    LODWORD(v1545) = v1545 + 1;
                                    v759 = (void *)v1634;
                                    dwBytes = v1560;
                                    v758 = v1630;
                                    v1629 = v1630;
                                    lpMem = (LPVOID)v1634;
                                    if ( v1565 >= v1554 )
                                    {
                                      dwBytes = v1560;
                                      lpMem = (LPVOID)v1634;
                                      v1629 = v1630;
                                      v1561 = v764;
                                      v1627 = v1552;
                                      v1550 = v569;
                                      goto LABEL_855;
                                    }
                                  }
                                }
                                v765 = v1633;
                                v766 = v1554;
LABEL_855:
                                if ( v765 != v766 )
                                {
LABEL_853:
                                  v748 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_860;
                                }
                              }
                              v767 = pcchLength;
                              if ( (_DWORD)pcchLength )
                              {
                                v768 = GetProcessHeap();
                                v1557 = (SIZE_T)HeapAlloc(v768, 8u, (unsigned int)pcchLength);
                                v769 = (void *)v1557;
                                if ( !v1557 )
                                {
                                  v748 = STATUS_NO_MEMORY;
                                  goto LABEL_859;
                                }
                                v767 = pcchLength;
                                v748 = 0;
                              }
                              else
                              {
                                v769 = 0LL;
                              }
                              if ( Src )
                              {
                                memcpy_0(v769, Src, v767);
                              }
                              v1602[1] = v1557;
                              LODWORD(v1602[0]) = v1545;
                              if ( v748 >= 0 && (_DWORD)ullAddend != LODWORD(v1602[0]) )
                              {
                                v748 = STATUS_DATA_ERROR;
                              }
                              goto LABEL_859;
                            }
                            LODWORD(ullAddend) = 0;
                            LODWORD(pcchLength) = 0;
                            v684 = 0;
                            v685 = 0;
                            v686 = (unsigned __int8 *)v1632;
                            LODWORD(v1542) = 56;
                            v687 = 56;
                            do
                            {
                              v688 = *v686++;
                              LODWORD(v1545) = v688;
                              if ( (unsigned int)pcchLength >= 4 )
                              {
                                LODWORD(v1545) = (_DWORD)v1545 << v687;
                                v685 |= v1545;
                              }
                              else
                              {
                                LODWORD(v1545) = (_DWORD)v1545 << (v687 - 32);
                                v684 |= v1545;
                              }
                              v687 -= 8;
                              LODWORD(pcchLength) = pcchLength + 1;
                            }
                            while ( (int)pcchLength < (int)v1630 );
                            LastError = Size;
                            LODWORD(v1545) = v685;
                            v689 = v684 ^ 0x92F65A5;
                            LODWORD(ullAddend) = v684;
                            v690 = v685 ^ 0x699A899C;
                            v1632 = (ULONGLONG)v686;
                            v681 = 0LL;
                            v691 = (_BYTE *)v1552;
                            v692 = v684 ^ 0x92F65A5;
                            LODWORD(v1542) = 0;
                            v693 = v1630;
                            v20 = -2147024882;
                            v694 = 0;
                            LODWORD(pcchLength) = v690;
                            v1547 = (size_t)v230;
                            v1559 = (ULONGLONG)v229;
                            do
                            {
                              v695 = (ULONGLONG)(v691 + 1);
                              if ( v694 >= 4 )
                              {
                                v690 = __ROL4__(v690, 8);
                                v696 = v690;
                              }
                              else
                              {
                                v692 = __ROL4__(v692, 8);
                                v696 = v692;
                              }
                              ++v694;
                              *v691++ = v696;
                            }
                            while ( v694 < (int)v693 );
                            v683 = v695;
                            v1552 = v695;
                            if ( v693 <= 4 )
                            {
                              v697 = 0;
                              if ( v693 < 4 )
                              {
                                v682 = v1632;
                                v689 = v689 >> (8 * (4 - v693)) << (8 * (4 - v693));
                                v683 = v1552;
                                goto LABEL_812;
                              }
                            }
                            else
                            {
                              v697 = (unsigned int)pcchLength >> (8 * (8 - v693)) << (8 * (8 - v693));
                              v683 = v695;
                            }
                            v682 = v1632;
LABEL_812:
                            v698 = ullAddend;
                            goto LABEL_813;
                          }
LABEL_635:
                          if ( !v569 )
                          {
                            goto LABEL_637;
                          }
                          goto LABEL_636;
                        }
                        goto LABEL_872;
                      }
LABEL_869:
                      v478 = -805306219;
                      v1627 = v1631;
                      v633 = (ULONGLONG)v637;
                      goto LABEL_870;
                    }
                  }
                }
              }
LABEL_872:
              v478 = -805306219;
              v1627 = v1631;
              goto LABEL_729;
            }
            goto LABEL_633;
          }
          *(_QWORD *)(v551 + 24) = v553;
          v1550 = v1547;
          *v553 = xmmword_180824A80[0];
          v553[1] = xmmword_180824A80[1];
          v553[2] = xmmword_180824A80[2];
          v553[3] = xmmword_180824A80[3];
          v553[4] = xmmword_180824A80[4];
          v553[5] = xmmword_180824A80[5];
          v553[6] = xmmword_180824A80[6];
          v553[7] = xmmword_180824A80[7];
          v553[8] = xmmword_180824A80[8];
          v553[9] = xmmword_180824A80[9];
          *(_DWORD *)(v551 + 32) = 8;
          v554 = GetProcessHeap();
          v555 = HeapAlloc(v554, 8u, 8uLL);
          if ( v555 )
          {
            *(_QWORD *)(v551 + 40) = v555;
            v561 = v1552;
            v545 = 0;
            **(_QWORD **)(v1552 + 40) = qword_180824B28;
            v1627 = v561;
            Src = 0LL;
            goto LABEL_616;
          }
          v548 = v1547;
          v229 = (void *)v1559;
          v1552 = v551;
        }
        else
        {
          v548 = v1547;
        }
        v1550 = v548;
        goto LABEL_608;
      }
LABEL_674:
      v597 = (void *)v1601;
      v1600 = 0;
      v1599 = 0;
      if ( v1601 )
      {
        v598 = GetProcessHeap();
        HeapFree(v598, 0, v597);
        v1601 = 0LL;
      }
      v599 = (void *)v1602[1];
      v1602[0] = 0LL;
      if ( v1602[1] )
      {
        v600 = GetProcessHeap();
        HeapFree(v600, 0, v599);
        v1602[1] = 0LL;
      }
      if ( v229 )
      {
        v601 = GetProcessHeap();
        HeapFree(v601, 0, v229);
      }
      if ( v230 )
      {
        v602 = GetProcessHeap();
        HeapFree(v602, 0, v230);
      }
      goto LABEL_682;
    }
    LastError = -1073741811;
    goto LABEL_110;
  }
  return 0LL;
}
