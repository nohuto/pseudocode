/*
 * XREFs of ?LicenseCheck@@YAHXZ
 * Callers:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z
 * Callees:
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 */

__int64 LicenseCheck(void)
{
  int *v0; // r14
  unsigned int v1; // r13d
  int v2; // eax
  char *v3; // rbx
  int v4; // eax
  _BYTE *v5; // r12
  unsigned int v6; // esi
  unsigned __int8 *v7; // r14
  unsigned int v8; // r11d
  __int64 v9; // r15
  int v10; // ebx
  int v11; // r10d
  int v12; // r9d
  int v13; // ecx
  int v14; // r10d
  int v15; // r11d
  int v16; // r9d
  unsigned int v17; // r8d
  int v18; // r11d
  unsigned int v19; // r8d
  int v20; // r11d
  int v21; // r8d
  unsigned int v22; // r11d
  int v23; // r8d
  int v24; // r11d
  int v25; // r8d
  unsigned int v26; // r11d
  int v27; // edx
  int v28; // r11d
  unsigned int v29; // esi
  int v30; // r11d
  int v31; // esi
  int v32; // r11d
  int v33; // esi
  unsigned int v34; // edi
  int v35; // esi
  int v36; // edi
  int v37; // esi
  unsigned int v38; // edi
  int v39; // esi
  int v40; // r11d
  int v41; // ecx
  WCHAR *v42; // rbx
  char v43; // al
  unsigned __int64 v44; // rcx
  int v45; // r15d
  __int64 v46; // rbx
  HMODULE *v47; // rdi
  __int64 v48; // rdx
  __int64 (__fastcall **v49)(); // rax
  __int64 (__fastcall **v50)(); // rcx
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  unsigned int v64; // r12d
  __int64 v65; // rax
  const WCHAR *v66; // rdx
  UINT v67; // esi
  WCHAR *v68; // rbx
  char *v69; // rdi
  __int64 v70; // rcx
  unsigned __int64 v71; // rcx
  UINT v72; // eax
  const CHAR *v73; // rdx
  __int64 v74; // rax
  __int64 (__fastcall *ProcAddress)(); // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v77; // rsi
  void *v78; // rbx
  int v79; // r12d
  signed int v80; // r15d
  wchar_t *v81; // rdi
  signed int LastError; // eax
  __int64 (__fastcall *v83)(); // rdi
  DWORD CurrentThreadId; // eax
  bool v85; // sf
  void *v86; // rdi
  signed int v87; // eax
  HANDLE CurrentProcess; // rax
  bool v89; // sf
  __int64 v90; // rbx
  void *v91; // r15
  int v92; // r12d
  UINT v93; // esi
  unsigned __int8 *v94; // r11
  _QWORD *v95; // rbx
  HANDLE v96; // rax
  WCHAR *v97; // rdi
  HANDLE v98; // rax
  WCHAR *v99; // rdi
  HANDLE v100; // rax
  HANDLE v101; // rax
  HANDLE v102; // rax
  HANDLE v103; // rax
  DWORD ModuleFileNameW; // eax
  unsigned int v105; // r14d
  __int64 v106; // rcx
  NTSTATUS v107; // eax
  NTSTATUS v108; // eax
  UINT v109; // r10d
  NTSTATUS v110; // eax
  UINT v111; // r9d
  UINT v112; // r10d
  int v113; // r11d
  NTSTATUS v114; // eax
  UINT v115; // r10d
  int v116; // r11d
  NTSTATUS v117; // eax
  size_t v118; // rdx
  const wchar_t *v119; // rcx
  int v120; // r11d
  UINT v121; // r10d
  NTSTATUS v122; // eax
  UINT v123; // r10d
  int v124; // r11d
  NTSTATUS v125; // eax
  UINT v126; // r10d
  int v127; // r11d
  NTSTATUS v128; // eax
  int v129; // r11d
  UINT v130; // edi
  HANDLE v131; // rax
  LPVOID v132; // rax
  LPCWSTR v133; // r9
  UINT v134; // eax
  UINT v135; // edi
  NTSTATUS v136; // eax
  UINT v137; // edi
  UINT v138; // edi
  UINT *v139; // r9
  UINT v140; // r10d
  _DWORD *v141; // rax
  UINT *v142; // r10
  UINT v143; // edx
  ULONGLONG v144; // r10
  _DWORD *v145; // r10
  size_t v146; // r11
  NTSTATUS v147; // eax
  ULONGLONG v148; // r11
  UINT v149; // edi
  UINT v150; // edi
  size_t v151; // rdx
  const wchar_t *v152; // rcx
  UINT v153; // edi
  UINT *v154; // r9
  UINT v155; // r11d
  UINT v156; // edx
  ULONGLONG v157; // r9
  int v158; // r11d
  unsigned int *v159; // r9
  unsigned int v160; // r10d
  UINT *v161; // r9
  UINT v162; // r10d
  UINT v163; // edx
  ULONGLONG v164; // r9
  int v165; // r10d
  _DWORD *v166; // r9
  STRSAFE_PCNZWCH *v167; // rax
  UINT v168; // r11d
  UINT *v169; // r9
  UINT v170; // r11d
  UINT v171; // edx
  UINT v172; // ecx
  ULONGLONG v173; // r9
  int v174; // r11d
  _DWORD *v175; // r9
  __int64 v176; // r10
  void *v177; // rcx
  NTSTATUS v178; // eax
  UINT v179; // r10d
  UINT v180; // edi
  UINT v181; // edi
  UINT v182; // r10d
  UINT *v183; // r9
  UINT v184; // r10d
  UINT v185; // edx
  ULONGLONG v186; // r9
  int v187; // r10d
  UINT *v188; // r9
  int *v189; // rax
  UINT *v190; // r9
  UINT v191; // r10d
  UINT v192; // edx
  ULONGLONG v193; // r9
  int v194; // r10d
  UINT *v195; // r9
  UINT *v196; // rax
  UINT v197; // ecx
  UINT v198; // edi
  UINT v199; // r10d
  UINT v200; // r10d
  UINT v201; // r10d
  UINT v202; // r10d
  UINT v203; // r10d
  NTSTATUS v204; // r12d
  UINT v205; // ecx
  UINT v206; // edi
  HANDLE v207; // rax
  char *v208; // rax
  char *v209; // rdi
  unsigned int v210; // r9d
  ULONGLONG v211; // rcx
  HANDLE v212; // rax
  unsigned __int64 v213; // rdi
  char *v214; // rdx
  unsigned __int8 v215; // al
  unsigned __int64 v216; // rcx
  unsigned int v217; // r11d
  int v218; // edi
  unsigned int v219; // r8d
  unsigned __int8 *v220; // r9
  char *v221; // rcx
  int v222; // r10d
  int v223; // r8d
  char v224; // cl
  int v225; // edx
  int v226; // ecx
  int v227; // edx
  int v228; // r14d
  unsigned int v229; // r8d
  unsigned int v230; // r15d
  int v231; // edx
  unsigned int v232; // esi
  char v233; // dl
  SIZE_T v234; // r12
  int v235; // r15d
  unsigned __int64 v236; // r14
  int v237; // ebx
  unsigned __int8 *v238; // rdx
  unsigned int v239; // eax
  int v240; // r10d
  int v241; // r9d
  int v242; // r8d
  int v243; // r11d
  int v244; // r8d
  int v245; // r11d
  int v246; // r8d
  unsigned int v247; // r11d
  int v248; // r8d
  int v249; // r11d
  int v250; // r8d
  int v251; // r11d
  int v252; // r8d
  int v253; // r11d
  unsigned int v254; // r8d
  unsigned int v255; // r11d
  int v256; // r8d
  int v257; // r11d
  int v258; // r8d
  int v259; // r11d
  int v260; // r8d
  int v261; // r11d
  int v262; // r8d
  int v263; // r11d
  unsigned int v264; // r8d
  int v265; // r11d
  int v266; // ecx
  _BYTE *v267; // r15
  HANDLE v268; // rax
  UINT *v269; // rdi
  UINT *v270; // rax
  unsigned int v271; // r12d
  HANDLE v272; // rax
  void *v273; // rax
  const WCHAR *v274; // rdi
  UINT *v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  HANDLE v279; // rax
  UINT *v280; // rax
  HANDLE v281; // rax
  LPVOID v282; // rax
  _OWORD *v283; // rcx
  HANDLE v284; // rax
  LPVOID v285; // rax
  HANDLE v286; // rax
  UINT v287; // edx
  UINT v288; // r10d
  NTSTATUS v289; // r12d
  __int64 v290; // r9
  UINT v291; // r10d
  __int64 v292; // r9
  UINT v293; // edi
  HANDLE v294; // rax
  _DWORD *v295; // rdi
  const void **v296; // r9
  __int64 v297; // r9
  ULONGLONG v298; // rcx
  __int64 v299; // r9
  __int64 v300; // r9
  ULONGLONG v301; // rcx
  __int64 v302; // r9
  HANDLE v303; // rax
  NTSTATUS v304; // eax
  void *v305; // r10
  UINT v306; // ecx
  UINT *v307; // r9
  void *v308; // r10
  unsigned __int8 *v309; // r11
  unsigned __int8 *v310; // r12
  unsigned __int8 *v311; // rdi
  unsigned int *v312; // rcx
  int v313; // r11d
  ULONGLONG v314; // r9
  unsigned int v315; // edi
  int v316; // r11d
  void *v317; // r10
  UINT *v318; // rcx
  unsigned int v319; // edi
  unsigned int v320; // r9d
  UINT v321; // edi
  void *v322; // r10
  UINT v323; // ecx
  void *v324; // r10
  UINT v325; // r11d
  UINT v326; // eax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  HANDLE v331; // rax
  HANDLE v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  HANDLE v336; // rax
  HANDLE v337; // rax
  HANDLE v338; // rax
  UINT v339; // edi
  HANDLE v340; // rax
  int *v341; // rax
  int *v342; // rdi
  signed int v343; // eax
  FARPROC v344; // rax
  int v345; // eax
  unsigned int v346; // r11d
  NTSTATUS v347; // r12d
  unsigned int *v348; // rcx
  void *v349; // r10
  int v350; // r11d
  UINT v351; // r10d
  int v352; // r11d
  SIZE_T v353; // r9
  int v354; // r11d
  UINT v355; // r9d
  int v356; // r11d
  UINT v357; // edi
  int v358; // r11d
  int v359; // r9d
  int v360; // r10d
  int v361; // r11d
  HANDLE v362; // rax
  _QWORD *v363; // rax
  _QWORD *v364; // rcx
  HANDLE v365; // rax
  void *v366; // rcx
  const WCHAR *v367; // rdi
  _QWORD *v368; // rax
  HANDLE v369; // rax
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  WCHAR *v373; // rax
  WCHAR *v374; // r9
  HANDLE v375; // rax
  void *v376; // rcx
  HANDLE v377; // rax
  void *v378; // rcx
  HANDLE v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  HANDLE v382; // rax
  SIZE_T v383; // r12
  _DWORD *v384; // r11
  unsigned __int8 *v385; // rcx
  unsigned __int8 v386; // al
  char v387; // cl
  UINT *v388; // rdx
  unsigned __int8 *v389; // rsi
  int v390; // r11d
  int v391; // r12d
  int v392; // ecx
  int v393; // r12d
  unsigned int v394; // r12d
  unsigned int v395; // r10d
  int v396; // eax
  int v397; // ecx
  int v398; // edx
  UINT v399; // r8d
  int v400; // eax
  unsigned int v401; // ebx
  unsigned int v402; // esi
  int v403; // r14d
  size_t v404; // r11
  UINT v405; // edi
  unsigned __int8 *v406; // rdx
  int v407; // r10d
  int v408; // r12d
  int v409; // r9d
  int v410; // esi
  int v411; // r12d
  unsigned int v412; // esi
  int v413; // r12d
  int v414; // esi
  unsigned int v415; // r12d
  int v416; // esi
  int v417; // r12d
  int v418; // esi
  unsigned int v419; // r12d
  int v420; // esi
  int v421; // r12d
  unsigned int v422; // esi
  int v423; // r12d
  int v424; // esi
  int v425; // r12d
  int v426; // esi
  int v427; // edi
  int v428; // esi
  int v429; // edi
  int v430; // esi
  unsigned int v431; // edi
  int v432; // esi
  int v433; // r12d
  int v434; // ecx
  _BYTE *v435; // r14
  size_t k; // rcx
  const WCHAR *v437; // rdi
  WCHAR *v438; // r10
  NTSTATUS v439; // r12d
  void *v440; // r11
  WCHAR *v441; // r10
  UINT *v442; // r9
  void *v443; // r11
  WCHAR *v444; // r10
  UINT *v445; // r9
  UINT *v446; // r9
  UINT *v447; // r9
  WCHAR *v448; // r10
  void *v449; // r11
  ULONGLONG v450; // r11
  ULONGLONG v451; // r10
  ULONGLONG v452; // r9
  UINT *v453; // r9
  ULONGLONG v454; // r10
  UINT v455; // r11d
  ULONGLONG v456; // r9
  unsigned int v457; // ecx
  HANDLE v458; // rax
  void *v459; // r9
  int v460; // edi
  ULONGLONG v461; // r10
  int *v462; // r12
  int *v463; // rcx
  int v464; // edi
  unsigned int v465; // r9d
  int v466; // edi
  LPVOID *v467; // r11
  LPVOID *v468; // rax
  int *v469; // rcx
  unsigned int v470; // edi
  unsigned int v471; // r10d
  int v472; // edi
  int v473; // r10d
  UINT *v474; // r11
  UINT *v475; // rax
  unsigned int *v476; // rcx
  unsigned int v477; // edi
  unsigned int v478; // r10d
  unsigned int v479; // edi
  ULONGLONG v480; // r10
  ULONGLONG v481; // r11
  ULONGLONG v482; // rax
  int *v483; // rcx
  unsigned int v484; // edi
  unsigned int v485; // r10d
  int v486; // edi
  int v487; // r10d
  unsigned int *v488; // r11
  unsigned int *v489; // rax
  unsigned int *v490; // rcx
  unsigned int v491; // edi
  int v492; // r11d
  NTSTATUS v493; // eax
  int v494; // r11d
  int *v495; // rax
  __int64 v496; // rax
  unsigned int v497; // edi
  int v498; // eax
  char *v499; // rax
  _BYTE *v500; // r15
  int v501; // r12d
  unsigned __int8 *v502; // rdi
  unsigned int v503; // esi
  __int64 v504; // rax
  int v505; // ebx
  int v506; // r11d
  int v507; // r10d
  int v508; // ecx
  int v509; // r11d
  int v510; // r14d
  int v511; // r10d
  unsigned int v512; // r9d
  int v513; // r14d
  unsigned int v514; // r9d
  int v515; // r14d
  int v516; // r9d
  unsigned int v517; // r14d
  int v518; // r9d
  int v519; // r14d
  int v520; // r9d
  unsigned int v521; // r14d
  int v522; // r9d
  int v523; // r14d
  unsigned int v524; // esi
  int v525; // r14d
  int v526; // esi
  int v527; // r14d
  int v528; // esi
  unsigned int v529; // r8d
  int v530; // esi
  int v531; // r8d
  int v532; // esi
  unsigned int v533; // r8d
  int v534; // esi
  int v535; // r14d
  int v536; // ecx
  unsigned __int64 v537; // rcx
  const WCHAR *v538; // rbx
  char v539; // al
  HMODULE *v540; // rbx
  __int64 v541; // r14
  __int64 v542; // rdx
  __int64 (__fastcall **v543)(); // rax
  __int64 (__fastcall **v544)(); // rcx
  __int128 v545; // xmm1
  __int128 v546; // xmm0
  __int128 v547; // xmm1
  __int128 v548; // xmm0
  __int128 v549; // xmm1
  __int128 v550; // xmm0
  __int128 v551; // xmm1
  __int128 v552; // xmm1
  __int128 v553; // xmm0
  __int128 v554; // xmm1
  __int128 v555; // xmm0
  __int128 v556; // xmm1
  __int128 v557; // xmm0
  const WCHAR *v558; // rdx
  __int64 v559; // rax
  const WCHAR *v560; // rbx
  HMODULE *v561; // r8
  int v562; // r14d
  __int64 v563; // rcx
  unsigned __int64 v564; // rcx
  UINT v565; // ecx
  UINT v566; // eax
  const CHAR *v567; // rdx
  __int64 v568; // rax
  __int64 (__fastcall *v569)(); // rcx
  HANDLE v570; // rax
  int v571; // eax
  char *v572; // rax
  _BYTE *v573; // rsi
  int v574; // r12d
  unsigned __int8 *v575; // rdi
  unsigned int v576; // r15d
  __int64 v577; // rax
  unsigned int v578; // r14d
  int v579; // ebx
  int v580; // r11d
  int v581; // r10d
  int v582; // ecx
  int v583; // r11d
  int v584; // r14d
  int v585; // r10d
  unsigned int v586; // r9d
  int v587; // r14d
  unsigned int v588; // r9d
  int v589; // r14d
  int v590; // r9d
  unsigned int v591; // r14d
  int v592; // r9d
  int v593; // r14d
  int v594; // r9d
  unsigned int v595; // r14d
  int v596; // edx
  int v597; // r14d
  unsigned int v598; // r15d
  int v599; // r14d
  int v600; // r15d
  int v601; // r14d
  int v602; // r15d
  unsigned int v603; // r8d
  int v604; // r15d
  int v605; // r8d
  int v606; // r15d
  unsigned int v607; // r8d
  int v608; // r15d
  int v609; // r14d
  int v610; // ecx
  unsigned __int64 v611; // rcx
  WCHAR *v612; // rbx
  char v613; // al
  HMODULE *v614; // rbx
  __int64 v615; // r14
  __int64 v616; // rdx
  __int64 (__fastcall **v617)(); // rax
  __int64 (__fastcall **v618)(); // rcx
  __int128 v619; // xmm1
  __int128 v620; // xmm0
  __int128 v621; // xmm1
  __int128 v622; // xmm0
  __int128 v623; // xmm1
  __int128 v624; // xmm0
  __int128 v625; // xmm1
  __int128 v626; // xmm1
  __int128 v627; // xmm0
  __int128 v628; // xmm1
  __int128 v629; // xmm0
  __int128 v630; // xmm1
  __int128 v631; // xmm0
  const WCHAR *v632; // rdx
  __int64 v633; // rax
  WCHAR *v634; // rbx
  HMODULE *v635; // r8
  int v636; // r14d
  __int64 v637; // rcx
  unsigned __int64 v638; // rcx
  unsigned int v639; // ecx
  unsigned int v640; // eax
  const CHAR *v641; // rdx
  __int64 v642; // rax
  __int64 (__fastcall *v643)(); // rcx
  HANDLE v644; // rax
  _DWORD *v645; // rdi
  signed int v646; // eax
  signed int v647; // r14d
  char *v648; // rbx
  signed int v649; // eax
  void *v650; // rax
  void *v651; // rax
  _DWORD *v652; // rax
  char *v653; // rbx
  _DWORD *v654; // rsi
  unsigned int m; // r15d
  __int64 v656; // rax
  unsigned int v657; // eax
  __int64 v658; // rdx
  unsigned int n; // ecx
  __int64 v660; // rdi
  __int64 v661; // rcx
  const wchar_t *v662; // rcx
  __int64 v663; // r8
  const wchar_t **v664; // rdx
  __int64 v665; // rax
  char *v666; // rax
  int v667; // edi
  _BYTE *v668; // r14
  int v669; // r10d
  unsigned __int8 *v670; // rsi
  __int64 v671; // r15
  unsigned int v672; // r11d
  unsigned int v673; // ebx
  int v674; // r9d
  int v675; // r8d
  int v676; // eax
  int v677; // r9d
  int v678; // ebx
  int v679; // r8d
  unsigned int v680; // r11d
  int v681; // ebx
  unsigned int v682; // r11d
  int v683; // ebx
  int v684; // r11d
  unsigned int v685; // ebx
  int v686; // r11d
  int v687; // ebx
  int v688; // r11d
  unsigned int v689; // ebx
  int v690; // ecx
  int v691; // ebx
  unsigned int v692; // r11d
  int v693; // ebx
  int v694; // r11d
  int v695; // ebx
  int v696; // r11d
  unsigned int v697; // edx
  int v698; // r11d
  int v699; // edx
  int v700; // r11d
  unsigned int v701; // edx
  int v702; // r11d
  int v703; // ebx
  int v704; // eax
  char *v705; // r10
  unsigned __int64 v706; // rax
  __m128 v707; // xmm1
  __m128 v708; // xmm0
  __m128 v709; // xmm0
  __m128 v710; // xmm1
  __m128 v711; // xmm1
  __m128 v712; // xmm1
  _QWORD *v713; // rdx
  __int64 v714; // r8
  unsigned int ii; // ecx
  __int64 v716; // rax
  void *v717; // rax
  void **v718; // rbx
  unsigned int v719; // eax
  unsigned int v720; // ecx
  SIZE_T v721; // rax
  __int64 v722; // r9
  int v723; // eax
  LPVOID v724; // rax
  __int64 v725; // r9
  signed int v726; // eax
  void **v727; // rax
  __int64 v728; // rax
  _WORD *v729; // rdi
  __int64 v730; // rcx
  char *v731; // rbx
  void **v732; // rax
  void **v733; // rax
  void **v734; // rax
  signed int v735; // eax
  unsigned int v736; // edi
  char *v737; // rax
  bool v738; // sf
  int v739; // eax
  HMODULE *v740; // rdi
  __int64 v741; // rbx
  __int64 v742; // rdx
  __int64 (__fastcall **v743)(); // rax
  __int64 (__fastcall **v744)(); // rcx
  __int128 v745; // xmm1
  __int128 v746; // xmm0
  __int128 v747; // xmm1
  __int128 v748; // xmm0
  __int128 v749; // xmm1
  __int128 v750; // xmm0
  __int128 v751; // xmm1
  __int128 v752; // xmm1
  __int128 v753; // xmm0
  __int128 v754; // xmm1
  __int128 v755; // xmm0
  __int128 v756; // xmm1
  __int128 v757; // xmm0
  unsigned int v758; // edi
  int v759; // ebx
  __int64 v760; // rax
  int v761; // eax
  __int64 v762; // rax
  bool v763; // sf
  int v764; // eax
  __int64 v765; // rax
  signed int v766; // eax
  int v767; // ebx
  unsigned int v768; // edx
  int v769; // eax
  __int32 v770; // ebx
  void *v771; // rdi
  int v772; // edi
  void *v773; // rdi
  int v774; // edi
  __int64 v775; // rdx
  __int64 v776; // rdi
  signed int v777; // eax
  int v778; // eax
  __int64 v779; // rax
  bool v780; // sf
  void *v781; // rdi
  __int64 v782; // rbx
  int v783; // edi
  int v784; // eax
  int v785; // r14d
  int v786; // ebx
  int v787; // edi
  __int64 v788; // rax
  int v789; // edx
  int v790; // ecx
  __int64 v791; // rax
  int v792; // edi
  int v793; // eax
  void *v794; // rdi
  __int64 v795; // rax
  __int64 v796; // rax
  __int64 v797; // rbx
  signed int v798; // eax
  int v799; // r14d
  signed int v800; // edi
  bool v801; // zf
  __int64 v802; // rcx
  __int64 v803; // rax
  __int64 (__fastcall *v804)(); // rdi
  __int64 v805; // rax
  __int32 v806; // r9d
  __int32 v807; // r8d
  __int32 v808; // r10d
  __int32 v809; // edx
  int v810; // ecx
  int v811; // r11d
  __int64 v812; // rdi
  int v813; // r15d
  __int64 v814; // rax
  signed int v815; // r8d
  ULONGLONG v816; // rdx
  ULONGLONG v817; // rax
  unsigned __int8 *v818; // r9
  ULONGLONG v819; // r10
  int v820; // r8d
  int v821; // edi
  int v822; // edx
  int v823; // edi
  int v824; // edx
  int v825; // edi
  int v826; // ecx
  void *v827; // rdi
  __int64 v828; // rax
  LPCWSTR v829; // rbx
  signed int v830; // eax
  signed int v831; // edi
  __int64 v832; // rcx
  __int64 v833; // rax
  __int64 (__fastcall *v834)(); // rdi
  __int64 v835; // rax
  int v836; // eax
  __int32 v837; // r10d
  __int32 v838; // r9d
  __int32 v839; // r8d
  __int32 v840; // edx
  int v841; // eax
  int v842; // r14d
  int v843; // r11d
  ULONGLONG v844; // rdx
  ULONGLONG v845; // rax
  unsigned __int8 *v846; // r9
  ULONGLONG v847; // r10
  int v848; // r8d
  int v849; // r8d
  int v850; // edi
  int v851; // edx
  int v852; // edi
  int v853; // edx
  int v854; // edi
  int v855; // ecx
  size_t v856; // rdi
  LPVOID v857; // r14
  char v858; // al
  signed int v859; // r14d
  int v860; // edi
  unsigned __int32 v861; // ebx
  __int32 v862; // ecx
  __int32 v863; // edi
  __int32 v864; // r14d
  __int64 v865; // rax
  __int64 v866; // rax
  void *v867; // rcx
  __int32 v868; // edi
  __int64 v869; // rax
  signed int v870; // edi
  bool v871; // sf
  int v872; // eax
  char *v873; // rcx
  __int64 v874; // rax
  __int64 (__fastcall *v875)(); // rdi
  __int64 v876; // rax
  int v877; // eax
  __int64 v878; // r11
  int v879; // r10d
  signed int v880; // r8d
  int v881; // r9d
  int v882; // ecx
  unsigned __int8 *v883; // rdx
  int v884; // eax
  int v885; // r15d
  ULONGLONG v886; // rax
  __int64 v887; // rcx
  __int64 v888; // r14
  UINT v889; // r11d
  ULONGLONG v890; // r10
  unsigned __int8 *v891; // r9
  int v892; // r8d
  int v893; // r8d
  int v894; // edi
  int v895; // edx
  int v896; // edi
  int v897; // edx
  int v898; // edi
  int v899; // ecx
  void *v900; // rdi
  __int64 v901; // rax
  __int32 v902; // r14d
  __int64 v903; // rax
  signed int v904; // edi
  bool v905; // sf
  ULONGLONG v906; // r14
  int v907; // eax
  const WCHAR *v908; // rcx
  __int64 v909; // rax
  __int64 (__fastcall *v910)(); // rdi
  __int64 v911; // rax
  int v912; // eax
  signed int v913; // r10d
  int v914; // r9d
  __int32 v915; // r8d
  int v916; // ecx
  int v917; // edx
  int v918; // r11d
  __int64 v919; // rdi
  int v920; // r8d
  const WCHAR *v921; // rdx
  SIZE_T v922; // rax
  unsigned __int8 *v923; // r9
  SIZE_T v924; // r10
  int v925; // r8d
  int v926; // r8d
  int v927; // edi
  int v928; // edx
  int v929; // edi
  int v930; // edx
  int v931; // edi
  int v932; // ecx
  __int64 v933; // rcx
  __int64 v934; // rcx
  __int64 v935; // rcx
  int v936; // eax
  HMODULE *v937; // rdi
  __int64 v938; // rbx
  __int64 v939; // rdx
  __int64 (__fastcall **v940)(); // rax
  __int64 (__fastcall **v941)(); // rcx
  __int128 v942; // xmm1
  __int128 v943; // xmm0
  __int128 v944; // xmm1
  __int128 v945; // xmm0
  __int128 v946; // xmm1
  __int128 v947; // xmm0
  __int128 v948; // xmm1
  __int128 v949; // xmm1
  __int128 v950; // xmm0
  __int128 v951; // xmm1
  __int128 v952; // xmm0
  __int128 v953; // xmm1
  __int128 v954; // xmm0
  int v955; // eax
  char *v956; // rax
  _BYTE *v957; // rsi
  int v958; // r14d
  unsigned __int8 *v959; // rbx
  int v960; // eax
  unsigned int v961; // r15d
  __int64 v962; // r12
  unsigned int v963; // r11d
  int v964; // r10d
  int v965; // r9d
  int v966; // ecx
  int v967; // r10d
  int v968; // r11d
  int v969; // r9d
  unsigned int v970; // r8d
  int v971; // r11d
  unsigned int v972; // r8d
  int v973; // r11d
  int v974; // r8d
  unsigned int v975; // r11d
  int v976; // r8d
  int v977; // r11d
  int v978; // r8d
  unsigned int v979; // r11d
  int v980; // edx
  int v981; // r11d
  unsigned int v982; // r15d
  int v983; // r11d
  int v984; // r15d
  int v985; // r11d
  int v986; // r15d
  unsigned int v987; // edi
  int v988; // r15d
  int v989; // edi
  int v990; // r15d
  unsigned int v991; // edi
  int v992; // r15d
  int v993; // r11d
  int v994; // ecx
  WCHAR *v995; // rbx
  unsigned __int64 v996; // rcx
  int v997; // r14d
  char v998; // al
  HMODULE *v999; // rdi
  __int64 v1000; // rbx
  HMODULE *v1001; // rdi
  __int64 v1002; // rdx
  __int64 (__fastcall **v1003)(); // rax
  __int64 (__fastcall **v1004)(); // rcx
  __int128 v1005; // xmm1
  __int128 v1006; // xmm0
  __int128 v1007; // xmm1
  __int128 v1008; // xmm0
  __int128 v1009; // xmm1
  __int128 v1010; // xmm0
  __int128 v1011; // xmm1
  __int128 v1012; // xmm1
  __int128 v1013; // xmm0
  __int128 v1014; // xmm1
  __int128 v1015; // xmm0
  __int128 v1016; // xmm1
  __int128 v1017; // xmm0
  const WCHAR *v1018; // rdx
  __int64 v1019; // rax
  WCHAR *v1020; // rbx
  char *v1021; // rdi
  __int64 v1022; // rcx
  unsigned __int64 v1023; // rcx
  unsigned int v1024; // ecx
  unsigned int v1025; // eax
  const CHAR *v1026; // rdx
  __int64 v1027; // rax
  __int64 (__fastcall *v1028)(); // rcx
  HANDLE v1029; // rax
  __int64 v1030; // rbx
  int v1031; // eax
  __int64 v1032; // rdx
  __int64 (__fastcall **v1033)(); // rax
  __int64 (__fastcall **v1034)(); // rcx
  __int128 v1035; // xmm1
  __int128 v1036; // xmm0
  __int128 v1037; // xmm1
  __int128 v1038; // xmm0
  __int128 v1039; // xmm1
  __int128 v1040; // xmm0
  __int128 v1041; // xmm1
  __int128 v1042; // xmm1
  __int128 v1043; // xmm0
  __int128 v1044; // xmm1
  __int128 v1045; // xmm0
  __int128 v1046; // xmm1
  __int128 v1047; // xmm0
  WCHAR *v1048; // rbx
  HANDLE v1049; // rax
  _OWORD *v1050; // rax
  void *v1051; // r14
  HANDLE v1052; // rax
  WCHAR *v1053; // rax
  UINT v1054; // r10d
  UINT v1055; // r9d
  UINT v1056; // r10d
  UINT v1057; // r9d
  UINT v1058; // r10d
  UINT v1059; // edi
  HANDLE v1060; // rax
  LPVOID v1061; // rax
  UINT *v1062; // r9
  UINT v1063; // r10d
  UINT *v1064; // rax
  unsigned int v1065; // r9d
  UINT v1066; // r10d
  UINT *v1067; // r10
  UINT v1068; // edx
  ULONGLONG v1069; // r10
  int v1070; // r11d
  NTSTATUS v1071; // eax
  _DWORD *v1072; // r10
  UINT v1073; // edi
  UINT v1074; // r10d
  UINT *v1075; // r10
  UINT v1076; // edx
  ULONGLONG v1077; // r10
  int v1078; // r11d
  NTSTATUS v1079; // eax
  unsigned int v1080; // r9d
  unsigned int *v1081; // r10
  UINT v1082; // edi
  UINT v1083; // r10d
  UINT *v1084; // r9
  UINT v1085; // r10d
  UINT v1086; // edx
  ULONGLONG v1087; // r9
  int v1088; // r10d
  _DWORD *v1089; // r9
  _QWORD *v1090; // rax
  UINT v1091; // ecx
  UINT v1092; // edi
  NTSTATUS v1093; // edi
  UINT v1094; // r9d
  UINT v1095; // ecx
  UINT v1096; // edi
  HANDLE v1097; // rax
  unsigned __int8 *v1098; // rax
  NTSTATUS v1099; // eax
  unsigned int v1100; // r10d
  WCHAR *v1101; // r9
  ULONGLONG v1102; // rcx
  NTSTATUS v1103; // eax
  WCHAR *v1104; // r9
  HANDLE v1105; // rax
  int v1106; // edi
  char *v1107; // rax
  unsigned int v1108; // r11d
  char *v1109; // rdx
  unsigned __int8 v1110; // al
  unsigned __int64 v1111; // rcx
  unsigned int v1112; // r8d
  unsigned __int8 *v1113; // r9
  int v1114; // r10d
  int v1115; // edx
  char v1116; // r11
  unsigned int v1117; // r12d
  int v1118; // r8d
  int v1119; // ecx
  unsigned int v1120; // r8d
  unsigned int v1121; // r15d
  unsigned int v1122; // esi
  _BYTE *v1123; // rax
  char v1124; // cl
  int v1125; // edi
  int v1126; // r15d
  _BYTE *v1127; // r12
  int v1128; // ebx
  unsigned __int8 *v1129; // rdx
  unsigned __int64 v1130; // rax
  int v1131; // r10d
  int v1132; // r9d
  int v1133; // r8d
  int v1134; // r11d
  int v1135; // edx
  int v1136; // r11d
  int v1137; // r8d
  int v1138; // r11d
  int v1139; // r8d
  unsigned int v1140; // r11d
  int v1141; // r8d
  int v1142; // r11d
  int v1143; // r8d
  int v1144; // r11d
  int v1145; // r8d
  int v1146; // r11d
  unsigned int v1147; // r8d
  unsigned int v1148; // r11d
  int v1149; // r8d
  int v1150; // r11d
  int v1151; // r8d
  int v1152; // r11d
  int v1153; // r8d
  int v1154; // r11d
  int v1155; // r8d
  int v1156; // r11d
  unsigned int v1157; // r8d
  int v1158; // r11d
  int v1159; // ecx
  HANDLE v1160; // rax
  _QWORD *v1161; // rax
  _QWORD *v1162; // rsi
  signed int v1163; // edi
  HANDLE v1164; // rax
  void *v1165; // rax
  HANDLE v1166; // rax
  _OWORD *v1167; // rax
  HANDLE v1168; // rax
  HANDLE v1169; // rax
  HANDLE v1170; // rax
  HANDLE v1171; // rax
  unsigned int *v1172; // rax
  unsigned int *v1173; // rsi
  HANDLE v1174; // rax
  _QWORD *v1175; // rax
  HANDLE v1176; // rax
  unsigned int *v1177; // rax
  HANDLE v1178; // rax
  HANDLE v1179; // rax
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  ULONGLONG v1182; // r9
  UINT v1183; // edx
  NTSTATUS v1184; // edi
  UINT v1185; // r11d
  UINT v1186; // r11d
  UINT v1187; // edi
  HANDLE v1188; // rax
  _DWORD *v1189; // rax
  NTSTATUS v1190; // eax
  void *v1191; // rcx
  ULONGLONG v1192; // rcx
  NTSTATUS v1193; // eax
  void *v1194; // r9
  ULONGLONG v1195; // rcx
  NTSTATUS v1196; // eax
  void *v1197; // r9
  HANDLE v1198; // rax
  NTSTATUS v1199; // eax
  void *v1200; // r9
  UINT v1201; // ecx
  void *v1202; // rsi
  HANDLE v1203; // rax
  void *v1204; // r15
  HANDLE v1205; // rax
  void *v1206; // r15
  HANDLE v1207; // rax
  void *v1208; // r15
  HANDLE v1209; // rax
  HANDLE v1210; // rax
  HANDLE v1211; // rax
  HANDLE v1212; // rax
  void *v1213; // r15
  HANDLE v1214; // rax
  void *v1215; // r15
  HANDLE v1216; // rax
  void *v1217; // r15
  HANDLE v1218; // rax
  HANDLE v1219; // rax
  HANDLE v1220; // rax
  _DWORD *v1221; // rdi
  unsigned int v1222; // r9d
  ULONGLONG v1223; // r10
  unsigned __int8 *v1224; // rax
  NTSTATUS v1225; // eax
  int v1226; // r9d
  void *v1227; // r9
  int v1228; // r10d
  UINT *v1229; // rcx
  NTSTATUS v1230; // eax
  void *v1231; // r9
  int v1232; // r10d
  unsigned int *v1233; // rcx
  unsigned int v1234; // r10d
  int v1235; // r10d
  void *v1236; // r9
  UINT v1237; // ecx
  UINT v1238; // r10d
  void *v1239; // r9
  UINT v1240; // edi
  HANDLE v1241; // rax
  unsigned __int8 *v1242; // rax
  unsigned __int8 *v1243; // r11
  signed int v1244; // eax
  FARPROC v1245; // rax
  int v1246; // eax
  unsigned int v1247; // r9d
  NTSTATUS v1248; // eax
  NTSTATUS v1249; // edi
  int v1250; // r9d
  ULONGLONG v1251; // r10
  UINT v1252; // r10d
  int v1253; // r9d
  int v1254; // r9d
  SIZE_T v1255; // r11
  UINT v1256; // r11d
  int v1257; // r9d
  int v1258; // r9d
  UINT v1259; // r10d
  int v1260; // r9d
  int v1261; // r10d
  int v1262; // r11d
  HANDLE v1263; // rax
  _QWORD *v1264; // rax
  _QWORD *v1265; // rcx
  HANDLE v1266; // rax
  void *v1267; // rcx
  HANDLE v1268; // rax
  void *v1269; // rcx
  HANDLE v1270; // rax
  void *v1271; // rcx
  _QWORD *v1272; // rax
  HANDLE v1273; // rax
  HANDLE v1274; // rax
  HANDLE v1275; // rax
  HANDLE v1276; // rax
  unsigned int *v1277; // rax
  unsigned int *v1278; // r9
  HANDLE v1279; // rax
  HANDLE v1280; // rax
  HANDLE v1281; // rax
  HANDLE v1282; // rax
  SIZE_T v1283; // rdi
  wchar_t *v1284; // rax
  wchar_t *v1285; // r9
  unsigned __int8 *v1286; // r8
  unsigned __int8 v1287; // al
  wchar_t *v1288; // rcx
  unsigned int v1289; // r10d
  unsigned int v1290; // edi
  unsigned __int8 *v1291; // rdx
  unsigned int *v1292; // r11
  int v1293; // ecx
  unsigned __int8 *v1294; // r15
  unsigned int v1295; // r8d
  unsigned int v1296; // r9d
  unsigned int v1297; // r12d
  char v1298; // dl
  SIZE_T v1299; // rdi
  _BYTE *v1300; // r14
  int v1301; // r12d
  unsigned __int64 v1302; // r11
  unsigned int v1303; // esi
  unsigned __int8 *v1304; // rbx
  int v1305; // edi
  unsigned int v1306; // eax
  int v1307; // r10d
  int v1308; // r9d
  int v1309; // ecx
  int v1310; // r10d
  int v1311; // r8d
  int v1312; // r9d
  unsigned int v1313; // eax
  int v1314; // r8d
  unsigned int v1315; // eax
  int v1316; // r8d
  int v1317; // eax
  unsigned int v1318; // r8d
  int v1319; // eax
  int v1320; // r8d
  int v1321; // eax
  unsigned int v1322; // r8d
  int v1323; // eax
  int v1324; // r8d
  unsigned int v1325; // eax
  int v1326; // r8d
  int v1327; // eax
  int v1328; // r8d
  int v1329; // eax
  unsigned int v1330; // edi
  int v1331; // eax
  int v1332; // edi
  int v1333; // eax
  unsigned int v1334; // edi
  int v1335; // ecx
  unsigned int v1336; // r8d
  unsigned int v1337; // r8d
  SIZE_T jj; // rcx
  unsigned int *v1339; // r15
  unsigned int *v1340; // r10
  NTSTATUS v1341; // edi
  wchar_t *v1342; // r9
  unsigned int *v1343; // r10
  wchar_t *v1344; // r9
  unsigned int *v1345; // r10
  wchar_t *v1346; // r9
  unsigned int *v1347; // r10
  wchar_t *v1348; // r9
  unsigned int *v1349; // r10
  ULONGLONG v1350; // r9
  ULONGLONG v1351; // r10
  ULONGLONG v1352; // r15
  UINT *v1353; // r9
  ULONGLONG v1354; // r10
  UINT v1355; // edx
  ULONGLONG v1356; // r9
  HANDLE v1357; // rax
  size_t v1358; // r15
  const WCHAR *v1359; // rax
  WCHAR *v1360; // rcx
  void *v1361; // rdi
  HANDLE v1362; // rax
  void *v1363; // rdi
  HANDLE v1364; // rax
  HANDLE v1365; // rax
  HANDLE v1366; // rax
  int v1367; // eax
  HMODULE *v1368; // rdi
  __int64 v1369; // rdx
  __int64 (__fastcall **v1370)(); // rax
  __int64 (__fastcall **v1371)(); // rcx
  __int128 v1372; // xmm1
  __int128 v1373; // xmm0
  __int128 v1374; // xmm1
  __int128 v1375; // xmm0
  __int128 v1376; // xmm1
  __int128 v1377; // xmm0
  __int128 v1378; // xmm1
  __int128 v1379; // xmm1
  __int128 v1380; // xmm0
  __int128 v1381; // xmm1
  __int128 v1382; // xmm0
  __int128 v1383; // xmm1
  __int128 v1384; // xmm0
  int v1385; // ebx
  int v1386; // edi
  unsigned int *v1388; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v1389; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1390; // [rsp+60h] [rbp-A0h]
  WCHAR *lpModuleName; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamea; // [rsp+68h] [rbp-98h]
  WCHAR *lpModuleNameb; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamec; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamed; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamee; // [rsp+68h] [rbp-98h]
  int lpModuleNamef; // [rsp+68h] [rbp-98h]
  int lpModuleNameg; // [rsp+68h] [rbp-98h]
  int lpModuleNameh; // [rsp+68h] [rbp-98h]
  int lpModuleNamei; // [rsp+68h] [rbp-98h]
  int lpModuleNamej; // [rsp+68h] [rbp-98h]
  UINT lpModuleNamek; // [rsp+68h] [rbp-98h]
  UINT lpModuleNamel; // [rsp+68h] [rbp-98h]
  int lpModuleNamem; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamen; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamep; // [rsp+68h] [rbp-98h]
  int lpModuleNameo; // [rsp+68h] [rbp-98h]
  int v1408; // [rsp+70h] [rbp-90h]
  int v1409; // [rsp+70h] [rbp-90h]
  int v1410; // [rsp+70h] [rbp-90h]
  UINT v1411; // [rsp+70h] [rbp-90h]
  unsigned int v1412; // [rsp+70h] [rbp-90h]
  unsigned int v1413; // [rsp+70h] [rbp-90h]
  unsigned int v1414; // [rsp+70h] [rbp-90h]
  unsigned int v1415; // [rsp+70h] [rbp-90h]
  int v1416; // [rsp+70h] [rbp-90h]
  unsigned int v1417; // [rsp+70h] [rbp-90h]
  int v1418; // [rsp+70h] [rbp-90h]
  int v1419; // [rsp+70h] [rbp-90h]
  int v1420; // [rsp+70h] [rbp-90h]
  int v1421; // [rsp+70h] [rbp-90h]
  int v1422; // [rsp+70h] [rbp-90h]
  SIZE_T Size; // [rsp+78h] [rbp-88h]
  SIZE_T Sizea; // [rsp+78h] [rbp-88h]
  _BYTE *Sizeb; // [rsp+78h] [rbp-88h]
  SIZE_T Sizec; // [rsp+78h] [rbp-88h]
  WCHAR *Sized; // [rsp+78h] [rbp-88h]
  SIZE_T Sizee; // [rsp+78h] [rbp-88h]
  SIZE_T Sizef; // [rsp+78h] [rbp-88h]
  SIZE_T Sizeg; // [rsp+78h] [rbp-88h]
  SIZE_T Sizeh; // [rsp+78h] [rbp-88h]
  SIZE_T Sizei; // [rsp+78h] [rbp-88h]
  SIZE_T Sizej; // [rsp+78h] [rbp-88h]
  SIZE_T Sizek; // [rsp+78h] [rbp-88h]
  SIZE_T Sizel; // [rsp+78h] [rbp-88h]
  SIZE_T Sizem; // [rsp+78h] [rbp-88h]
  SIZE_T Sizen; // [rsp+78h] [rbp-88h]
  SIZE_T Sizeo; // [rsp+78h] [rbp-88h]
  SIZE_T Sizep; // [rsp+78h] [rbp-88h]
  unsigned int *Sizeq; // [rsp+78h] [rbp-88h]
  void *Sizer; // [rsp+78h] [rbp-88h]
  void *Sizes; // [rsp+78h] [rbp-88h]
  void *Sizet; // [rsp+78h] [rbp-88h]
  void *Sizeu; // [rsp+78h] [rbp-88h]
  void *Sizev; // [rsp+78h] [rbp-88h]
  void *Sizew; // [rsp+78h] [rbp-88h]
  char i; // [rsp+80h] [rbp-80h]
  UINT v1448; // [rsp+80h] [rbp-80h]
  UINT v1449; // [rsp+80h] [rbp-80h]
  UINT v1450; // [rsp+80h] [rbp-80h]
  UINT v1451; // [rsp+80h] [rbp-80h]
  unsigned int v1452; // [rsp+80h] [rbp-80h]
  UINT v1453; // [rsp+80h] [rbp-80h]
  UINT v1454; // [rsp+80h] [rbp-80h]
  UINT v1455; // [rsp+80h] [rbp-80h]
  UINT v1456; // [rsp+80h] [rbp-80h]
  signed int v1457; // [rsp+80h] [rbp-80h]
  UINT v1458; // [rsp+84h] [rbp-7Ch]
  UINT v1459; // [rsp+84h] [rbp-7Ch]
  UINT v1460; // [rsp+84h] [rbp-7Ch]
  UINT v1461; // [rsp+84h] [rbp-7Ch]
  UINT v1462; // [rsp+84h] [rbp-7Ch]
  signed int v1463; // [rsp+84h] [rbp-7Ch]
  UINT v1464; // [rsp+84h] [rbp-7Ch]
  UINT v1465; // [rsp+88h] [rbp-78h]
  char j; // [rsp+88h] [rbp-78h]
  int v1467; // [rsp+88h] [rbp-78h]
  int v1468; // [rsp+88h] [rbp-78h]
  unsigned int v1469; // [rsp+88h] [rbp-78h]
  unsigned int v1470; // [rsp+88h] [rbp-78h]
  unsigned int v1471; // [rsp+88h] [rbp-78h]
  int v1472; // [rsp+88h] [rbp-78h]
  int v1473; // [rsp+88h] [rbp-78h]
  int v1474; // [rsp+88h] [rbp-78h]
  int v1475; // [rsp+88h] [rbp-78h]
  int v1476; // [rsp+88h] [rbp-78h]
  __int64 v1477; // [rsp+90h] [rbp-70h]
  UINT v1478[2]; // [rsp+90h] [rbp-70h]
  UINT v1479[2]; // [rsp+90h] [rbp-70h]
  UINT v1480[2]; // [rsp+90h] [rbp-70h]
  UINT v1481[2]; // [rsp+90h] [rbp-70h]
  int v1482; // [rsp+90h] [rbp-70h]
  int v1483; // [rsp+90h] [rbp-70h]
  int v1484; // [rsp+90h] [rbp-70h]
  int v1485; // [rsp+90h] [rbp-70h]
  int v1486; // [rsp+90h] [rbp-70h]
  int v1487; // [rsp+90h] [rbp-70h]
  UINT v1488; // [rsp+90h] [rbp-70h]
  unsigned int v1489; // [rsp+90h] [rbp-70h]
  unsigned int v1490; // [rsp+90h] [rbp-70h]
  int v1491; // [rsp+90h] [rbp-70h]
  unsigned int v1492; // [rsp+90h] [rbp-70h]
  UINT v1493; // [rsp+90h] [rbp-70h]
  UINT v1494; // [rsp+98h] [rbp-68h]
  UINT v1495; // [rsp+98h] [rbp-68h]
  UINT v1496; // [rsp+98h] [rbp-68h]
  UINT v1497; // [rsp+98h] [rbp-68h]
  UINT v1498; // [rsp+98h] [rbp-68h]
  UINT v1499; // [rsp+98h] [rbp-68h]
  size_t v1500; // [rsp+A0h] [rbp-60h]
  void *v1501; // [rsp+A0h] [rbp-60h]
  void *v1502; // [rsp+A0h] [rbp-60h]
  void *v1503; // [rsp+A0h] [rbp-60h]
  size_t v1504; // [rsp+A0h] [rbp-60h]
  const void *v1505; // [rsp+A0h] [rbp-60h]
  void *v1506; // [rsp+A0h] [rbp-60h]
  void *v1507; // [rsp+A0h] [rbp-60h]
  void *v1508; // [rsp+A0h] [rbp-60h]
  void *v1509; // [rsp+A0h] [rbp-60h]
  void *v1510; // [rsp+A0h] [rbp-60h]
  void *v1511; // [rsp+A0h] [rbp-60h]
  size_t v1512; // [rsp+A0h] [rbp-60h]
  size_t v1513; // [rsp+A0h] [rbp-60h]
  size_t v1514; // [rsp+A0h] [rbp-60h]
  unsigned int *v1515; // [rsp+A0h] [rbp-60h]
  void *lpMem; // [rsp+A8h] [rbp-58h]
  void *lpMema; // [rsp+A8h] [rbp-58h]
  LPVOID lpMemb; // [rsp+A8h] [rbp-58h]
  char *lpMemc; // [rsp+A8h] [rbp-58h]
  UINT *lpMemd; // [rsp+A8h] [rbp-58h]
  void *lpMeme; // [rsp+A8h] [rbp-58h]
  void *lpMemf; // [rsp+A8h] [rbp-58h]
  void *lpMemg; // [rsp+A8h] [rbp-58h]
  void *lpMemh; // [rsp+A8h] [rbp-58h]
  void *lpMemi; // [rsp+A8h] [rbp-58h]
  void *lpMemj; // [rsp+A8h] [rbp-58h]
  WCHAR *lpMemk; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *lpMeml; // [rsp+A8h] [rbp-58h]
  LPVOID lpMemm; // [rsp+A8h] [rbp-58h]
  STRSAFE_PCNZWCH lpMemn; // [rsp+A8h] [rbp-58h]
  LPVOID lpMemo; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *lpMemp; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1533; // [rsp+B0h] [rbp-50h]
  char *v1534; // [rsp+B0h] [rbp-50h]
  int v1535; // [rsp+B0h] [rbp-50h]
  unsigned int v1536; // [rsp+B0h] [rbp-50h]
  int v1537; // [rsp+B0h] [rbp-50h]
  int v1538; // [rsp+B0h] [rbp-50h]
  int v1539; // [rsp+B0h] [rbp-50h]
  int v1540; // [rsp+B0h] [rbp-50h]
  unsigned int v1541; // [rsp+B0h] [rbp-50h]
  int v1542; // [rsp+B0h] [rbp-50h]
  unsigned int v1543; // [rsp+B0h] [rbp-50h]
  unsigned int v1544; // [rsp+B0h] [rbp-50h]
  _BYTE *v1545; // [rsp+B0h] [rbp-50h]
  char *v1546; // [rsp+B0h] [rbp-50h]
  UINT v1547; // [rsp+B8h] [rbp-48h]
  UINT v1548; // [rsp+B8h] [rbp-48h]
  UINT v1549; // [rsp+B8h] [rbp-48h]
  UINT v1550; // [rsp+B8h] [rbp-48h]
  UINT v1551; // [rsp+B8h] [rbp-48h]
  signed int v1552; // [rsp+B8h] [rbp-48h]
  char *v1553; // [rsp+C0h] [rbp-40h]
  unsigned __int8 *v1554; // [rsp+C0h] [rbp-40h]
  LPVOID v1555; // [rsp+C0h] [rbp-40h]
  LPVOID v1556; // [rsp+C0h] [rbp-40h]
  int v1557; // [rsp+C0h] [rbp-40h]
  LPVOID v1558; // [rsp+C0h] [rbp-40h]
  unsigned __int8 *v1559; // [rsp+C0h] [rbp-40h]
  void *v1560; // [rsp+C0h] [rbp-40h]
  void *v1561; // [rsp+C0h] [rbp-40h]
  void *v1562; // [rsp+C0h] [rbp-40h]
  void *v1563; // [rsp+C0h] [rbp-40h]
  void *v1564; // [rsp+C0h] [rbp-40h]
  void *v1565; // [rsp+C0h] [rbp-40h]
  LPVOID v1566; // [rsp+C0h] [rbp-40h]
  SIZE_T v1567; // [rsp+C8h] [rbp-38h]
  SIZE_T v1568; // [rsp+C8h] [rbp-38h]
  SIZE_T v1569; // [rsp+C8h] [rbp-38h]
  SIZE_T v1570; // [rsp+C8h] [rbp-38h]
  SIZE_T v1571; // [rsp+C8h] [rbp-38h]
  int v1572; // [rsp+C8h] [rbp-38h]
  int v1573; // [rsp+C8h] [rbp-38h]
  int v1574; // [rsp+C8h] [rbp-38h]
  int v1575; // [rsp+C8h] [rbp-38h]
  unsigned int v1576; // [rsp+C8h] [rbp-38h]
  int v1577; // [rsp+C8h] [rbp-38h]
  unsigned int v1578; // [rsp+C8h] [rbp-38h]
  wchar_t *v1579; // [rsp+C8h] [rbp-38h]
  int v1580; // [rsp+C8h] [rbp-38h]
  unsigned int v1581; // [rsp+C8h] [rbp-38h]
  void *ullAddend; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddenda; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendb; // [rsp+D0h] [rbp-30h]
  char *ullAddendc; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendd; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddende; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendf; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendg; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendh; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendi; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendj; // [rsp+D0h] [rbp-30h]
  unsigned int *ullAddendk; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendl; // [rsp+D0h] [rbp-30h]
  unsigned int *ullAddendm; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendn; // [rsp+D0h] [rbp-30h]
  WCHAR *v1597; // [rsp+D8h] [rbp-28h]
  WCHAR *v1598; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1599; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1600; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1601; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1602; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1603; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1604; // [rsp+D8h] [rbp-28h]
  UINT v1605; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1606; // [rsp+D8h] [rbp-28h]
  SIZE_T v1607; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1608; // [rsp+D8h] [rbp-28h]
  _QWORD *v1609; // [rsp+E0h] [rbp-20h]
  unsigned int v1610; // [rsp+E0h] [rbp-20h]
  char *v1611; // [rsp+E0h] [rbp-20h]
  char *v1612; // [rsp+E0h] [rbp-20h]
  void *v1613; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1614; // [rsp+E0h] [rbp-20h]
  void *v1615; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1616; // [rsp+E0h] [rbp-20h]
  void *v1617; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1618; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1619; // [rsp+E0h] [rbp-20h]
  wchar_t *v1620; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1621; // [rsp+E0h] [rbp-20h]
  void *v1622; // [rsp+E8h] [rbp-18h]
  unsigned int v1623; // [rsp+E8h] [rbp-18h]
  int v1624; // [rsp+E8h] [rbp-18h]
  int v1625; // [rsp+E8h] [rbp-18h]
  int v1626; // [rsp+E8h] [rbp-18h]
  int v1627; // [rsp+E8h] [rbp-18h]
  void *v1628; // [rsp+E8h] [rbp-18h]
  _QWORD *v1629; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v1630; // [rsp+F0h] [rbp-10h]
  char *v1631; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v1632; // [rsp+F0h] [rbp-10h]
  __int32 v1633; // [rsp+F0h] [rbp-10h]
  __int64 v1634; // [rsp+F0h] [rbp-10h]
  unsigned int v1635; // [rsp+F0h] [rbp-10h]
  int v1636; // [rsp+F0h] [rbp-10h]
  int v1637; // [rsp+F0h] [rbp-10h]
  void *v1638; // [rsp+F0h] [rbp-10h]
  UINT *v1639; // [rsp+F8h] [rbp-8h]
  SIZE_T v1640; // [rsp+F8h] [rbp-8h]
  __int32 v1641; // [rsp+F8h] [rbp-8h]
  int v1642; // [rsp+F8h] [rbp-8h]
  SIZE_T v1643; // [rsp+F8h] [rbp-8h]
  SIZE_T v1644; // [rsp+F8h] [rbp-8h]
  SIZE_T v1645; // [rsp+F8h] [rbp-8h]
  SIZE_T v1646; // [rsp+F8h] [rbp-8h]
  SIZE_T v1647; // [rsp+F8h] [rbp-8h]
  STRSAFE_PCNZWCH psz; // [rsp+100h] [rbp+0h]
  __int32 psza; // [rsp+100h] [rbp+0h]
  int pszb; // [rsp+100h] [rbp+0h]
  unsigned int pszc; // [rsp+100h] [rbp+0h]
  UINT pszd; // [rsp+100h] [rbp+0h]
  STRSAFE_PCNZWCH psze; // [rsp+100h] [rbp+0h]
  STRSAFE_PCNZWCH pszf; // [rsp+100h] [rbp+0h]
  int pszg; // [rsp+100h] [rbp+0h]
  UINT dwBytes; // [rsp+108h] [rbp+8h]
  const void *dwBytesa; // [rsp+108h] [rbp+8h]
  SIZE_T dwBytesb; // [rsp+108h] [rbp+8h]
  unsigned __int8 *dwBytesc; // [rsp+108h] [rbp+8h]
  int v1660; // [rsp+110h] [rbp+10h]
  int v1661; // [rsp+110h] [rbp+10h]
  int v1662; // [rsp+110h] [rbp+10h]
  __int32 v1663; // [rsp+110h] [rbp+10h]
  LPCWSTR v1664; // [rsp+118h] [rbp+18h]
  LPCWSTR v1665; // [rsp+118h] [rbp+18h]
  LPCWSTR v1666; // [rsp+118h] [rbp+18h]
  WCHAR *v1667; // [rsp+118h] [rbp+18h]
  LPCWSTR v1668; // [rsp+118h] [rbp+18h]
  WCHAR *v1669; // [rsp+118h] [rbp+18h]
  LPCWSTR v1670; // [rsp+118h] [rbp+18h]
  int v1671; // [rsp+120h] [rbp+20h]
  int v1672; // [rsp+120h] [rbp+20h]
  int v1673; // [rsp+120h] [rbp+20h]
  unsigned int v1674; // [rsp+120h] [rbp+20h]
  char *Src; // [rsp+128h] [rbp+28h]
  void *Srca; // [rsp+128h] [rbp+28h]
  _DWORD *Srcb; // [rsp+128h] [rbp+28h]
  void *Srcc; // [rsp+128h] [rbp+28h]
  void *Srcd; // [rsp+128h] [rbp+28h]
  int *v1680; // [rsp+130h] [rbp+30h]
  unsigned int v1681; // [rsp+130h] [rbp+30h]
  char v1682; // [rsp+130h] [rbp+30h]
  char *v1683; // [rsp+130h] [rbp+30h]
  unsigned int v1684; // [rsp+138h] [rbp+38h]
  __int32 v1685; // [rsp+138h] [rbp+38h]
  __int64 v1686; // [rsp+138h] [rbp+38h]
  int v1687; // [rsp+140h] [rbp+40h]
  char v1688; // [rsp+144h] [rbp+44h]
  int v1689; // [rsp+14Ch] [rbp+4Ch]
  UINT v1690; // [rsp+150h] [rbp+50h]
  unsigned int v1691; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1692; // [rsp+158h] [rbp+58h] BYREF
  int Buffer; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT uAugend; // [rsp+160h] [rbp+60h] BYREF
  UINT puResult; // [rsp+164h] [rbp+64h] BYREF
  UINT uAddend; // [rsp+168h] [rbp+68h] BYREF
  UINT v1697; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1698; // [rsp+170h] [rbp+70h] BYREF
  UINT v1699; // [rsp+174h] [rbp+74h] BYREF
  UINT v1700; // [rsp+178h] [rbp+78h] BYREF
  UINT v1701; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1702; // [rsp+188h] [rbp+88h] BYREF
  UINT v1703; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1704; // [rsp+190h] [rbp+90h] BYREF
  UINT v1705; // [rsp+194h] [rbp+94h] BYREF
  UINT v1706; // [rsp+198h] [rbp+98h] BYREF
  UINT v1707; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1708; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1709; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1710; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1711; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1712; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1713; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1714; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1715; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1716; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1717; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1718; // [rsp+1C8h] [rbp+C8h] BYREF
  UINT v1719; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1720; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1721; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1722; // [rsp+1D8h] [rbp+D8h]
  UINT v1723; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1724; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1725; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1726; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1727; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1728; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1729; // [rsp+1F4h] [rbp+F4h] BYREF
  unsigned int v1730; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v1731; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1732; // [rsp+200h] [rbp+100h] BYREF
  UINT v1733; // [rsp+204h] [rbp+104h] BYREF
  UINT v1734; // [rsp+208h] [rbp+108h] BYREF
  UINT v1735; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1736; // [rsp+210h] [rbp+110h] BYREF
  UINT v1737; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1738; // [rsp+220h] [rbp+120h] BYREF
  UINT v1739; // [rsp+224h] [rbp+124h] BYREF
  UINT v1740; // [rsp+228h] [rbp+128h] BYREF
  UINT v1741; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1742; // [rsp+230h] [rbp+130h] BYREF
  UINT v1743; // [rsp+234h] [rbp+134h] BYREF
  UINT v1744; // [rsp+238h] [rbp+138h] BYREF
  UINT v1745; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1746; // [rsp+240h] [rbp+140h] BYREF
  UINT v1747; // [rsp+244h] [rbp+144h] BYREF
  UINT v1748; // [rsp+248h] [rbp+148h] BYREF
  UINT v1749; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1750; // [rsp+250h] [rbp+150h] BYREF
  UINT v1751; // [rsp+254h] [rbp+154h] BYREF
  UINT v1752; // [rsp+258h] [rbp+158h] BYREF
  UINT v1753; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1754; // [rsp+260h] [rbp+160h]
  _DWORD *v1755; // [rsp+268h] [rbp+168h] BYREF
  ULONGLONG v1756; // [rsp+270h] [rbp+170h] BYREF
  wchar_t *v1757; // [rsp+278h] [rbp+178h] BYREF
  void *v1758; // [rsp+280h] [rbp+180h] BYREF
  void *v1759; // [rsp+288h] [rbp+188h]
  size_t pcchLength[2]; // [rsp+290h] [rbp+190h] BYREF
  ULONGLONG v1761; // [rsp+2A0h] [rbp+1A0h] BYREF
  ULONGLONG v1762; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1763; // [rsp+2B0h] [rbp+1B0h] BYREF
  size_t ullAugend; // [rsp+2B8h] [rbp+1B8h] BYREF
  ULONGLONG v1765; // [rsp+2C0h] [rbp+1C0h] BYREF
  ULONGLONG v1766[2]; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1767; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1768; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1769; // [rsp+2E8h] [rbp+1E8h] BYREF
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1771; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1772; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1773; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1774; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1775; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1776; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1777; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1778; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1779; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1780; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1781; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1782; // [rsp+350h] [rbp+250h] BYREF
  void *v1783; // [rsp+358h] [rbp+258h] BYREF
  void **v1784; // [rsp+360h] [rbp+260h] BYREF
  void *v1785; // [rsp+368h] [rbp+268h] BYREF
  void *v1786; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int64 v1787; // [rsp+378h] [rbp+278h]
  void **v1788; // [rsp+380h] [rbp+280h] BYREF
  char *v1789; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1790[4]; // [rsp+390h] [rbp+290h] BYREF
  __int64 v1791; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1792; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int64 v1793; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v1794; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1795; // [rsp+3D0h] [rbp+2D0h] BYREF
  ULONGLONG v1796; // [rsp+3D8h] [rbp+2D8h] BYREF
  ULONGLONG v1797; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v1798[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  ULONGLONG v1799; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1800; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1801; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1802; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1803[2]; // [rsp+418h] [rbp+318h] BYREF
  ULONGLONG v1804; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1805; // [rsp+430h] [rbp+330h] BYREF
  ULONGLONG v1806; // [rsp+438h] [rbp+338h] BYREF
  HMODULE hModule; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1808; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1809; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1810[2]; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1811[2]; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1812[2]; // [rsp+478h] [rbp+378h] BYREF
  void *v1813[2]; // [rsp+488h] [rbp+388h] BYREF
  void *v1814[2]; // [rsp+498h] [rbp+398h] BYREF
  _QWORD *v1815; // [rsp+4A8h] [rbp+3A8h] BYREF
  UINT v1816[4]; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1817[2]; // [rsp+4C0h] [rbp+3C0h]
  UINT v1818[4]; // [rsp+4D0h] [rbp+3D0h] BYREF
  __int64 v1819; // [rsp+4E0h] [rbp+3E0h]
  void *v1820[2]; // [rsp+4E8h] [rbp+3E8h] BYREF
  void *v1821[2]; // [rsp+4F8h] [rbp+3F8h] BYREF
  ULONGLONG v1822[2]; // [rsp+508h] [rbp+408h] BYREF
  ULONGLONG v1823[2]; // [rsp+518h] [rbp+418h] BYREF
  ULONGLONG v1824[2]; // [rsp+528h] [rbp+428h] BYREF
  UINT *v1825; // [rsp+538h] [rbp+438h] BYREF
  ULONGLONG v1826[2]; // [rsp+540h] [rbp+440h]
  __int128 v1827; // [rsp+550h] [rbp+450h]
  __int128 v1828; // [rsp+560h] [rbp+460h] BYREF
  __int128 v1829; // [rsp+570h] [rbp+470h] BYREF
  __int128 v1830; // [rsp+580h] [rbp+480h]
  __int128 v1831; // [rsp+590h] [rbp+490h] BYREF
  __int128 v1832; // [rsp+5A0h] [rbp+4A0h]
  int v1833; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v1834[20]; // [rsp+5B4h] [rbp+4B4h] BYREF
  char *v1835; // [rsp+5C8h] [rbp+4C8h]
  int v1836; // [rsp+620h] [rbp+520h] BYREF
  _DWORD v1837[3]; // [rsp+624h] [rbp+524h] BYREF
  __int16 v1838; // [rsp+632h] [rbp+532h]
  __int64 v1839; // [rsp+638h] [rbp+538h]
  int v1840; // [rsp+690h] [rbp+590h] BYREF
  _DWORD v1841[5]; // [rsp+694h] [rbp+594h] BYREF
  ULONGLONG v1842; // [rsp+6A8h] [rbp+5A8h]
  int v1843; // [rsp+700h] [rbp+600h] BYREF
  char v1844[20]; // [rsp+704h] [rbp+604h] BYREF
  __int64 v1845; // [rsp+718h] [rbp+618h]
  int v1846; // [rsp+770h] [rbp+670h] BYREF
  _DWORD v1847[5]; // [rsp+774h] [rbp+674h] BYREF
  ULONGLONG v1848; // [rsp+788h] [rbp+688h]
  int v1849; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v1850[20]; // [rsp+7E4h] [rbp+6E4h] BYREF
  __int64 v1851; // [rsp+7F8h] [rbp+6F8h]
  int v1852; // [rsp+850h] [rbp+750h] BYREF
  _DWORD v1853[5]; // [rsp+854h] [rbp+754h] BYREF
  ULONGLONG v1854; // [rsp+868h] [rbp+768h]
  int v1855; // [rsp+8C0h] [rbp+7C0h] BYREF
  _DWORD v1856[5]; // [rsp+8C4h] [rbp+7C4h] BYREF
  SIZE_T v1857; // [rsp+8D8h] [rbp+7D8h]
  int v1858; // [rsp+930h] [rbp+830h] BYREF
  char v1859[20]; // [rsp+934h] [rbp+834h] BYREF
  const WCHAR *v1860; // [rsp+948h] [rbp+848h]
  int v1861; // [rsp+9A0h] [rbp+8A0h] BYREF
  int v1862; // [rsp+9A4h] [rbp+8A4h]
  void *v1863; // [rsp+9A8h] [rbp+8A8h]
  void *v1864; // [rsp+9B0h] [rbp+8B0h]
  void *v1865; // [rsp+9B8h] [rbp+8B8h]
  SIZE_T v1866; // [rsp+9C0h] [rbp+8C0h]
  void *v1867; // [rsp+9C8h] [rbp+8C8h]
  __int64 v1868; // [rsp+9D0h] [rbp+8D0h]
  int v1869; // [rsp+9D8h] [rbp+8D8h]
  __m128i v1870; // [rsp+9DCh] [rbp+8DCh] BYREF
  __m128i v1871; // [rsp+9ECh] [rbp+8ECh] BYREF
  unsigned int v1872; // [rsp+9FCh] [rbp+8FCh] BYREF
  unsigned int v1873; // [rsp+A00h] [rbp+900h]
  unsigned __int32 v1874; // [rsp+A04h] [rbp+904h]
  unsigned int v1875; // [rsp+A08h] [rbp+908h]
  unsigned __int64 v1876; // [rsp+A10h] [rbp+910h]
  unsigned __int64 v1877; // [rsp+A18h] [rbp+918h]
  __int64 v1878; // [rsp+A20h] [rbp+920h]
  __int64 v1879; // [rsp+A28h] [rbp+928h]
  __int128 v1880; // [rsp+A30h] [rbp+930h] BYREF
  __int128 v1881; // [rsp+A40h] [rbp+940h] BYREF
  __int128 v1882; // [rsp+A50h] [rbp+950h]
  __int128 v1883; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1884; // [rsp+A70h] [rbp+970h] BYREF
  __int64 v1885; // [rsp+A80h] [rbp+980h] BYREF
  unsigned __int32 v1886; // [rsp+A88h] [rbp+988h]
  __int32 v1887; // [rsp+A8Ch] [rbp+98Ch]
  _OWORD v1888[2]; // [rsp+A90h] [rbp+990h] BYREF
  __int128 v1889; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1890; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int64 v1891; // [rsp+AD0h] [rbp+9D0h]
  __int128 v1892; // [rsp+AD8h] [rbp+9D8h] BYREF
  __int128 v1893; // [rsp+AE8h] [rbp+9E8h] BYREF
  __int64 v1894; // [rsp+AF8h] [rbp+9F8h]
  _DWORD v1895[12]; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1896; // [rsp+B30h] [rbp+A30h] BYREF
  __int128 v1897; // [rsp+B40h] [rbp+A40h]
  __int64 v1898; // [rsp+B50h] [rbp+A50h]
  int v1899; // [rsp+B58h] [rbp+A58h]
  __int128 v1900; // [rsp+B60h] [rbp+A60h] BYREF
  __int128 v1901; // [rsp+B70h] [rbp+A70h]
  __int64 v1902; // [rsp+B80h] [rbp+A80h]
  int v1903; // [rsp+B88h] [rbp+A88h]
  __int128 v1904; // [rsp+B90h] [rbp+A90h] BYREF
  __int128 v1905; // [rsp+BA0h] [rbp+AA0h]
  __int64 v1906; // [rsp+BB0h] [rbp+AB0h]
  int v1907; // [rsp+BB8h] [rbp+AB8h]
  __int128 v1908; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int128 v1909; // [rsp+BD0h] [rbp+AD0h]
  __int64 v1910; // [rsp+BE0h] [rbp+AE0h]
  int v1911; // [rsp+BE8h] [rbp+AE8h]
  _DWORD v1912[6]; // [rsp+BF0h] [rbp+AF0h] BYREF
  char v1913; // [rsp+C0Ah] [rbp+B0Ah]
  unsigned __int16 v1914[34]; // [rsp+C0Ch] [rbp+B0Ch] BYREF
  _DWORD v1915[6]; // [rsp+C50h] [rbp+B50h] BYREF
  char v1916; // [rsp+C6Ah] [rbp+B6Ah]
  unsigned __int16 v1917[34]; // [rsp+C6Ch] [rbp+B6Ch] BYREF
  _DWORD v1918[6]; // [rsp+CB0h] [rbp+BB0h] BYREF
  char v1919; // [rsp+CCAh] [rbp+BCAh]
  unsigned __int16 v1920[34]; // [rsp+CCCh] [rbp+BCCh] BYREF
  _BYTE v1921[68]; // [rsp+D10h] [rbp+C10h] BYREF
  __int16 v1922; // [rsp+D54h] [rbp+C54h]
  unsigned __int16 v1923; // [rsp+DB6h] [rbp+CB6h]
  __int64 v1924; // [rsp+DBCh] [rbp+CBCh]
  _OWORD v1925[3]; // [rsp+DF0h] [rbp+CF0h] BYREF
  int v1926; // [rsp+E20h] [rbp+D20h] BYREF
  __int128 v1927; // [rsp+E28h] [rbp+D28h]
  __int128 v1928; // [rsp+E38h] [rbp+D38h]
  __int128 v1929; // [rsp+E48h] [rbp+D48h]
  __int64 v1930; // [rsp+E58h] [rbp+D58h]
  __int64 v1931; // [rsp+E60h] [rbp+D60h] BYREF
  char v1932[152]; // [rsp+E68h] [rbp+D68h] BYREF
  _QWORD v1933[2]; // [rsp+F00h] [rbp+E00h]
  _BYTE v1934[176]; // [rsp+F10h] [rbp+E10h] BYREF
  WCHAR Filename[264]; // [rsp+FC0h] [rbp+EC0h] BYREF

  v0 = 0LL;
  v1933[0] = 0LL;
  v1 = 1;
  v1689 = 0;
  v1690 = 0;
  v1660 = 0;
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v2 = dword_18004C750;
  v1687 = -1;
  if ( dword_18004C750 )
  {
    goto LABEL_45;
  }
  v1671 = 0;
  v3 = (char *)MemoryAlloc(0x338uLL);
  lpModuleName = (WCHAR *)v3;
  v4 = 0;
  if ( !v3 )
  {
    goto LABEL_11;
  }
  v5 = v3 + 7;
  v6 = 0;
  v7 = (unsigned __int8 *)&unk_18003C182;
  v8 = 0;
  v9 = 103LL;
  v10 = -1;
  do
  {
    v11 = *(v7 - 1) | (*(v7 - 2) << 8);
    v12 = v7[2] << 8;
    v13 = *v7;
    v7 += 8;
    v14 = *(v7 - 7) | ((v13 | (v11 << 8)) << 8);
    v15 = v14 ^ v8;
    v16 = *(v7 - 3) | ((*(v7 - 4) | ((*(v7 - 5) | v12) << 8)) << 8);
    v17 = v15 ^ v6 ^ v16 ^ 0xAC987321;
    v18 = (__ROR4__(v17, 22) + 4991 * __ROR4__(v17 + 1419157410, 27)) ^ v15;
    v19 = (43881 * __ROR4__(v18 + 133239679, 9) - __ROR4__(v18, 30)) ^ v17;
    v20 = (24670 * v19 - (v19 >> 13) - 123127970) ^ v18;
    v21 = (2033 * __ROR4__(v20 ^ 0xAB69, 26) - __ROR4__(v20, 30)) ^ v19;
    v22 = (133239679 - (v21 ^ 0xAB69605E)) ^ v20;
    v23 = (43881 * (v22 ^ 0x137F)) ^ __ROR4__(v22, 6) ^ v21;
    v24 = (__ROR4__(v23, 30) + 24670 * __ROR4__(v23 + 133239679, 15)) ^ v22;
    v25 = (2033 * __ROR4__(v24 + 1419157410, 14) - __ROR4__(v24, 24)) ^ v23;
    v26 = __ROR4__(v25, 10) ^ (4991 * __ROR4__(v25 ^ 0xAB69605E, 12)) ^ v24;
    v27 = v25 ^ (v26 >> 10) ^ (43881 * (v26 ^ 0x7F1));
    v28 = (2033 * (__ROR4__(~v27, 5) + 24670)) ^ v26;
    v29 = v27 ^ (v28 - 2033) ^ 0xAB69605E;
    v30 = ((v29 >> 2) + 4991 * __ROR4__(v27 ^ (v28 - 2033) ^ 0xAB6967AF, 30)) ^ v28;
    v31 = (__ROR4__(v30, 25) + 43881 * __ROR4__(v30 - 133239679, 6)) ^ v29;
    v32 = (24670 * (v31 ^ 0x137F) + __ROR4__(v31, 9)) ^ v30;
    v33 = (__ROR4__(v32, 25) + 2033 * __ROR4__(v32 ^ 0xAB69, 27)) ^ v31;
    v34 = v33 ^ v32 ^ 0xAC987321;
    v35 = (4991 * __ROR4__(v34, 3) - 219010071) ^ v33;
    v36 = (24670 * __ROR4__(v35 - 133239679, 1) - __ROR4__(v35, 6)) ^ v34;
    v37 = (__ROR4__(v36, 18) + 2033 * __ROR4__(v36 - 1419157410, 29)) ^ v35;
    v38 = (4991 * __ROR4__(v37 - 1419157410, 17) - __ROR4__(v37, 14)) ^ v36;
    v39 = (v38 >> 3) ^ (43881 * (v38 ^ 0x605E)) ^ v37;
    v40 = 24670 * __ROR4__(v39 ^ 0x7F1137F, 28);
    v41 = __ROR4__(v39, 30);
    v6 = v10 ^ v39;
    v10 = v16;
    v8 = v4 ^ v38 ^ v41 ^ v40;
    *(v5 - 4) = v8;
    *v5 = v6;
    v5 += 8;
    v4 = v14;
    *(v5 - 13) = BYTE1(v8);
    *(v5 - 9) = BYTE1(v6);
    *(v5 - 14) = (unsigned __int16)(v8 >> 8) >> 8;
    *(v5 - 10) = (unsigned __int16)(v6 >> 8) >> 8;
    *(v5 - 15) = __ROR4__((((v8 >> 8) | (v8 << 24)) >> 8) | (((v8 >> 8) | (v8 << 24)) << 24), 8);
    *(v5 - 11) = __ROR4__((((v6 >> 8) | (v6 << 24)) >> 8) | (((v6 >> 8) | (v6 << 24)) << 24), 8);
    --v9;
  }
  while ( v9 );
  v42 = lpModuleName;
  v43 = 0;
  v44 = 0LL;
  v0 = 0LL;
  v45 = 0;
  do
  {
    v43 ^= *((_BYTE *)lpModuleName + v44++);
  }
  while ( v44 < 0x338 );
  if ( v43 == 64LL )
  {
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18004C0B0, 0, 0x60uLL);
    v64 = 0;
    while ( *(_BYTE *)v42 )
    {
      v65 = -1LL;
      v66 = v42;
      v67 = 0;
      do
      {
        ++v65;
      }
      while ( v42[v65] );
      v68 = &v42[v65];
      v69 = (char *)&unk_18004C0B0 + 24 * v64;
      if ( !GetModuleHandleExW(0, v66, (HMODULE *)v69) )
      {
        v45 = -1073741702;
        break;
      }
      v45 = 0;
      if ( **(_WORD **)v69 == 23117
        && (v70 = *(int *)(*(_QWORD *)v69 + 60LL), (unsigned int)v70 < 0x10000000)
        && (v71 = *(_QWORD *)v69 + v70, v71 >= *(_QWORD *)v69)
        && *(_DWORD *)v71 == 17744 )
      {
        if ( ((*(_WORD *)(v71 + 24) - 267) & 0xFEFF) != 0 )
        {
          v45 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v69 + 12) = *(_QWORD *)(v71 + 136);
          *((_DWORD *)v69 + 2) = *(_DWORD *)(v71 + 80);
        }
      }
      else
      {
        v45 = -1073741701;
      }
      v72 = *(_DWORD *)(v68 + 1);
      v42 = v68 + 3;
      v1547 = v72;
      while ( v67 < v72 )
      {
        v73 = (const CHAR *)v42;
        v74 = -1LL;
        do
        {
          ++v74;
        }
        while ( *((_BYTE *)v42 + v74) );
        v42 = (WCHAR *)((char *)v42 + v74 + 1);
        if ( v45 >= 0 )
        {
          ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v69, v73);
          if ( !ProcAddress )
          {
            goto LABEL_41;
          }
          off_18004B020[v1671] = ProcAddress;
        }
        ++v1671;
        v72 = v1547;
        ++v67;
      }
      ++v64;
    }
LABEL_41:
    if ( lpModuleName )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    if ( v45 < 0 )
    {
      goto LABEL_11;
    }
    v2 = dword_18004C750;
LABEL_45:
    dword_18004C750 = v2 + 1;
    goto LABEL_46;
  }
  MemoryFree(lpModuleName);
LABEL_11:
  v46 = 4LL;
  v47 = (HMODULE *)&unk_18004C0B0;
  do
  {
    if ( *v47 )
    {
      FreeLibrary(*v47);
    }
    v47 += 3;
    --v46;
  }
  while ( v46 );
  memset_0(&unk_18004C0B0, 0, 0x60uLL);
  v48 = 2LL;
  v49 = off_18004B020;
  v50 = off_18003A000;
  do
  {
    v51 = *((_OWORD *)v50 + 1);
    *(_OWORD *)v49 = *(_OWORD *)v50;
    v52 = *((_OWORD *)v50 + 2);
    *((_OWORD *)v49 + 1) = v51;
    v53 = *((_OWORD *)v50 + 3);
    *((_OWORD *)v49 + 2) = v52;
    v54 = *((_OWORD *)v50 + 4);
    *((_OWORD *)v49 + 3) = v53;
    v55 = *((_OWORD *)v50 + 5);
    *((_OWORD *)v49 + 4) = v54;
    v56 = *((_OWORD *)v50 + 6);
    *((_OWORD *)v49 + 5) = v55;
    v57 = *((_OWORD *)v50 + 7);
    v50 += 16;
    *((_OWORD *)v49 + 6) = v56;
    v49 += 16;
    *((_OWORD *)v49 - 1) = v57;
    --v48;
  }
  while ( v48 );
  v58 = *((_OWORD *)v50 + 1);
  *(_OWORD *)v49 = *(_OWORD *)v50;
  v59 = *((_OWORD *)v50 + 2);
  *((_OWORD *)v49 + 1) = v58;
  v60 = *((_OWORD *)v50 + 3);
  *((_OWORD *)v49 + 2) = v59;
  v61 = *((_OWORD *)v50 + 4);
  *((_OWORD *)v49 + 3) = v60;
  v62 = *((_OWORD *)v50 + 5);
  *((_OWORD *)v49 + 4) = v61;
  v63 = *((_OWORD *)v50 + 6);
  *((_OWORD *)v49 + 5) = v62;
  *((_OWORD *)v49 + 6) = v63;
LABEL_46:
  _InterlockedExchange(&dword_18004C754, 0);
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0;
  v80 = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_91;
  }
  if ( !off_18004B130[0]() )
  {
    GetLastError();
LABEL_97:
    v1660 = 0;
    goto LABEL_98;
  }
  v1691 = 0;
  v81 = 0LL;
  v1757 = 0LL;
  while ( 1 )
  {
    v1388 = &v1691;
    if ( (unsigned int)off_18004B150() )
    {
      v77 = v81;
      v1757 = 0LL;
      goto LABEL_61;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( v81 )
    {
      goto LABEL_55;
    }
    v81 = (wchar_t *)MemoryAlloc(v1691);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1757);
    v1757 = v81;
    if ( !v81 )
    {
      v80 = -2147024882;
      goto LABEL_61;
    }
  }
  if ( !LastError )
  {
LABEL_55:
    v80 = -2147467259;
    goto LABEL_61;
  }
  if ( LastError > 0 )
  {
    v80 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v80 = LastError;
  }
LABEL_61:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1757);
  if ( v80 >= 0 )
  {
    v83 = off_18004B148[0];
    CurrentThreadId = GetCurrentThreadId();
    if ( !((__int64 (__fastcall *)(_QWORD))v83)(CurrentThreadId) )
    {
      v80 = GetLastError();
      v85 = v80 < 0;
      if ( v80 > 0 )
      {
        v80 = (unsigned __int16)v80 | 0x80070000;
        v85 = v80 < 0;
      }
      if ( !v85 )
      {
        v80 = -2147467259;
      }
      goto LABEL_94;
    }
    v1692 = 0;
    v86 = 0LL;
    v1758 = 0LL;
    v80 = 0;
    while ( 1 )
    {
      v1388 = &v1692;
      if ( (unsigned int)off_18004B150() )
      {
        v78 = v86;
        v1758 = 0LL;
        goto LABEL_79;
      }
      v87 = GetLastError();
      if ( v87 != 122 )
      {
        break;
      }
      if ( v86 )
      {
        goto LABEL_73;
      }
      v86 = MemoryAlloc(v1692);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1758);
      v1758 = v86;
      if ( !v86 )
      {
        v80 = -2147024882;
        goto LABEL_79;
      }
    }
    if ( !v87 )
    {
LABEL_73:
      v80 = -2147467259;
      goto LABEL_79;
    }
    if ( v87 > 0 )
    {
      v80 = (unsigned __int16)v87 | 0x80070000;
    }
    else
    {
      v80 = v87;
    }
LABEL_79:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1758);
    if ( v80 < 0 )
    {
      goto LABEL_92;
    }
    if ( v77 && !wcscmp_0(v77, L"WinSta0") && v78 && !wcscmp_0((const wchar_t *)v78, L"Default") )
    {
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
      {
        v80 = GetLastError();
        v89 = v80 < 0;
        if ( v80 > 0 )
        {
          v80 = (unsigned __int16)v80 | 0x80070000;
          v89 = v80 < 0;
        }
        if ( !v89 )
        {
          v80 = -2147467259;
        }
LABEL_93:
        MemoryFree(v78);
        goto LABEL_94;
      }
      if ( (Buffer & 0xF) == 0 )
      {
        v79 = 1;
      }
    }
LABEL_91:
    v1660 = v79;
LABEL_92:
    if ( !v78 )
    {
      goto LABEL_94;
    }
    goto LABEL_93;
  }
LABEL_94:
  if ( v77 )
  {
    MemoryFree(v77);
  }
  if ( v80 < 0 )
  {
    goto LABEL_97;
  }
LABEL_98:
  v90 = 4LL;
  v1759 = LocalAlloc(0x40u, 4uLL);
  if ( !v1759 )
  {
    v91 = 0LL;
    v92 = -2147024882;
    v93 = 0;
    LODWORD(v94) = 0;
    goto LABEL_1581;
  }
  v95 = 0LL;
  *(_OWORD *)v1816 = 0LL;
  *(_OWORD *)v1817 = 0LL;
  v96 = GetProcessHeap();
  v1477 = 3LL;
  v97 = (WCHAR *)HeapAlloc(v96, 8u, 0xA0uLL);
  lpModuleNamea = v97;
  v1688 = 56;
  v92 = -1073741801;
  if ( !v97 )
  {
    v1672 = -1073741801;
    v99 = 0LL;
    goto LABEL_104;
  }
  *(_OWORD *)v97 = xmmword_18004B5E0[0];
  *((_OWORD *)v97 + 1) = xmmword_18004B5E0[1];
  *((_OWORD *)v97 + 2) = xmmword_18004B5E0[2];
  *((_OWORD *)v97 + 3) = xmmword_18004B5E0[3];
  *((_OWORD *)v97 + 4) = xmmword_18004B5E0[4];
  *((_OWORD *)v97 + 5) = xmmword_18004B5E0[5];
  *((_OWORD *)v97 + 6) = xmmword_18004B5E0[6];
  *((_OWORD *)v97 + 7) = xmmword_18004B5E0[7];
  *((_OWORD *)v97 + 8) = xmmword_18004B5E0[8];
  *((_OWORD *)v97 + 9) = xmmword_18004B5E0[9];
  v98 = GetProcessHeap();
  v95 = HeapAlloc(v98, 8u, 8uLL);
  v1567 = (SIZE_T)v95;
  if ( !v95 )
  {
    v1672 = -1073741801;
    v95 = 0LL;
    goto LABEL_378;
  }
  *v95 = qword_18004B520;
  psz = (STRSAFE_PCNZWCH)__rdtsc();
  uAugend = 0;
  puResult = 0;
  v107 = RtlUIntAdd(4u, 4u, &puResult);
  v1672 = v107;
  v92 = v107;
  if ( v107 < 0 )
  {
    goto LABEL_378;
  }
  v108 = RtlUIntAdd(0, puResult, &uAugend);
  v92 = v108 | 0x10000000;
  v1672 = v108 | 0x10000000;
  if ( v108 < 0 )
  {
    goto LABEL_378;
  }
  uAddend = 0;
  v1672 = RtlUIntAdd(v109, 0xA0u, &uAddend);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v110 = RtlUIntAdd(uAugend, uAddend, &uAugend);
  v92 = v113 | v110;
  v1672 = v113 | v110;
  if ( (v113 | v110) < 0 )
  {
    goto LABEL_378;
  }
  v1697 = 0;
  v1672 = RtlUIntAdd(v112, v111, &v1697);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v114 = RtlUIntAdd(uAugend, v1697, &uAugend);
  v92 = v116 | v114;
  v1672 = v116 | v114;
  if ( (v116 | v114) < 0 )
  {
    goto LABEL_378;
  }
  v1698 = 0;
  v1672 = RtlUIntAdd(v115, 8u, &v1698);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v117 = RtlUIntAdd(uAugend, v1698, &uAugend);
  v92 = v120 | v117;
  v1672 = v120 | v117;
  if ( (v120 | v117) < 0 )
  {
    goto LABEL_378;
  }
  pcchLength[0] = 0LL;
  if ( StringCchLengthW(v119, v118, pcchLength) < 0 )
  {
    goto LABEL_181;
  }
  ++pcchLength[0];
  v1699 = 0;
  v1672 = RtlUIntAdd(v121, 2 * LODWORD(pcchLength[0]), &v1699);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v122 = RtlUIntAdd(uAugend, v1699, &uAugend);
  v92 = v124 | v122;
  v1672 = v124 | v122;
  if ( (v124 | v122) < 0 )
  {
    goto LABEL_378;
  }
  v1700 = 0;
  v1672 = RtlUIntAdd(v123, v123, &v1700);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v125 = RtlUIntAdd(uAugend, v1700, &uAugend);
  v92 = v127 | v125;
  v1672 = v127 | v125;
  if ( (v127 | v125) < 0 )
  {
    goto LABEL_378;
  }
  v1701 = 0;
  v1672 = RtlUIntAdd(v126, v126, &v1701);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v128 = RtlUIntAdd(uAugend, v1701, &uAugend);
  v92 = v129 | v128;
  v1672 = v129 | v128;
  if ( (v129 | v128) < 0 )
  {
    goto LABEL_378;
  }
  v1816[1] = uAugend;
  v130 = uAugend;
  v131 = GetProcessHeap();
  v132 = HeapAlloc(v131, 8u, v130);
  if ( !v132 )
  {
    v92 = -1073741801;
    goto LABEL_377;
  }
  *(_QWORD *)&v1816[2] = v132;
  LODWORD(v1811[0]) = 0;
  v1810[1] = 0LL;
  v1816[0] = 0;
  pcchLength[1] = *(_QWORD *)&v1816[2];
  v92 = RtlULongLongAdd(*(ULONGLONG *)&v1816[2], 4uLL, v1811);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  if ( (unsigned __int64)(v139 + 2) > *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
  {
    goto LABEL_556;
  }
  v141 = (_DWORD *)v1811[0];
  *v139 = v140;
  *v141 = 0;
  v133 = lpModuleNamea;
  v134 = 0;
  v135 = v1816[0] + 1;
  LODWORD(v1820[0]) = 0;
  v1819 = 0LL;
  ++v1816[0];
  if ( !lpModuleNamea )
  {
    goto LABEL_568;
  }
  if ( *(_QWORD *)&v1816[2] )
  {
    v142 = *(UINT **)&v1816[2];
    v1761 = *(_QWORD *)&v1816[2];
    while ( 1 )
    {
      v1494 = v134;
      if ( v134 >= v135 )
      {
        break;
      }
      v143 = *v142;
      v1703 = 0;
      v1672 = RtlUIntAdd(4u, v143, &v1703);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_589;
      }
      v1672 = RtlULongLongAdd(v144, v1703, &v1761);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_589;
      }
      v142 = (UINT *)v1761;
      v134 = v1494 + 1;
    }
    v92 = RtlULongLongAdd((ULONGLONG)v142, 4uLL, (ULONGLONG *)v1820);
    v1672 = v92;
    if ( v92 < 0 )
    {
      goto LABEL_378;
    }
    if ( (unsigned __int64)v145 + v146 + 4 > *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
LABEL_587:
      v92 = -1073741789;
      goto LABEL_588;
    }
    *v145 = v146;
    if ( v133 )
    {
      memcpy_0(v1820[0], v133, v146);
    }
    v137 = v1816[0];
  }
  else
  {
    v1702 = 0;
    v1672 = RtlUIntAdd(v140, 0xA0u, &v1702);
    v92 = v1672;
    if ( v1672 < 0 )
    {
LABEL_589:
      v99 = (WCHAR *)v133;
      goto LABEL_104;
    }
    v136 = RtlUIntAdd(v1816[1], v1702, &v1816[1]);
    v137 = v1816[0];
    v92 = v136;
    v1672 = v136;
    if ( v136 < 0 )
    {
      goto LABEL_378;
    }
  }
  v138 = v137 + 1;
  LODWORD(v1821[0]) = 0;
  v1820[1] = 0LL;
  v1816[0] = v138;
  if ( *(_QWORD *)&v1816[2] )
  {
    v154 = *(UINT **)&v1816[2];
    v155 = 0;
    v1762 = *(_QWORD *)&v1816[2];
    while ( v155 < v138 )
    {
      v156 = *v154;
      v1705 = 0;
      v1672 = RtlUIntAdd(4u, v156, &v1705);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_378;
      }
      v92 = RtlULongLongAdd(v157, v1705, &v1762);
      v1672 = v92;
      if ( v92 < 0 )
      {
        goto LABEL_378;
      }
      v154 = (UINT *)v1762;
      v155 = v158 + 1;
    }
    v92 = RtlULongLongAdd((ULONGLONG)v154, 4uLL, (ULONGLONG *)v1821);
    v1672 = v92;
    if ( v92 < 0 )
    {
      goto LABEL_378;
    }
    if ( (unsigned __int64)v159 + v160 + 4 > *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
      goto LABEL_556;
    }
    *v159 = v160;
    memcpy_0(v1821[0], v95, v160);
    v148 = 4LL;
    v149 = v1816[0];
  }
  else
  {
    v1704 = 0;
    v1672 = RtlUIntAdd(4u, 8u, &v1704);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_378;
    }
    v147 = RtlUIntAdd(v1816[1], v1704, &v1816[1]);
    v149 = v1816[0];
    v92 = v147;
    v1672 = v147;
    if ( v147 < 0 )
    {
      goto LABEL_378;
    }
  }
  v150 = v149 + 1;
  LODWORD(v1822[0]) = 0;
  v1821[1] = 0LL;
  v1816[0] = v150;
  if ( *(_QWORD *)&v1816[2] )
  {
    v161 = *(UINT **)&v1816[2];
    v162 = 0;
    v1763 = *(_QWORD *)&v1816[2];
    while ( v162 < v150 )
    {
      v163 = *v161;
      v1707 = 0;
      v1672 = RtlUIntAdd(v148, v163, &v1707);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_378;
      }
      v92 = RtlULongLongAdd(v164, v1707, &v1763);
      v1672 = v92;
      if ( v92 < 0 )
      {
        goto LABEL_378;
      }
      v161 = (UINT *)v1763;
      v162 = v165 + 1;
    }
    v92 = RtlULongLongAdd((ULONGLONG)v161, v148, v1822);
    v1672 = v92;
    if ( v92 < 0 )
    {
      goto LABEL_378;
    }
    if ( (unsigned __int64)(v166 + 3) > *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
      goto LABEL_556;
    }
    v167 = (STRSAFE_PCNZWCH *)v1822[0];
    v152 = psz;
    *v166 = 8;
    *v167 = psz;
    v153 = v1816[0] + 1;
  }
  else
  {
    v1706 = 0;
    v1672 = RtlUIntAdd(v148, 8u, &v1706);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_378;
    }
    v92 = RtlUIntAdd(v1816[1], v1706, &v1816[1]);
    v1672 = v92;
    if ( v92 < 0 )
    {
      goto LABEL_378;
    }
    v153 = v1816[0] + 1;
  }
  v1816[0] = v153;
  ullAugend = 0LL;
  if ( StringCchLengthW(v152, v151, &ullAugend) < 0 )
  {
LABEL_181:
    v92 = -1073741762;
    goto LABEL_377;
  }
  v1672 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  LODWORD(v1823[0]) = 0;
  v1822[1] = 0LL;
  if ( 2 * (_DWORD)ullAugend )
  {
    if ( *(_QWORD *)&v1816[2] )
    {
      v169 = *(UINT **)&v1816[2];
      v170 = 0;
      v1797 = *(_QWORD *)&v1816[2];
      while ( v170 < v153 )
      {
        v171 = *v169;
        v1709 = 0;
        v1672 = RtlUIntAdd(4u, v171, &v1709);
        v92 = v1672;
        if ( v1672 < 0 )
        {
          v168 = v172;
          goto LABEL_201;
        }
        v92 = RtlULongLongAdd(v173, v1709, &v1797);
        v1672 = v92;
        if ( v92 < 0 )
        {
          goto LABEL_198;
        }
        v169 = (UINT *)v1797;
        v170 = v174 + 1;
      }
      v1672 = RtlULongLongAdd((ULONGLONG)v169, 4uLL, v1823);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_378;
      }
      if ( (unsigned __int64)v175 + v176 + 4 > *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
      {
        v92 = -1073741789;
        goto LABEL_200;
      }
      v177 = (void *)v1823[0];
      *v175 = v176;
      memcpy_0(v177, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v176);
      v153 = ++v1816[0];
LABEL_198:
      v168 = 4;
    }
    else
    {
      v1708 = 0;
      v1672 = RtlUIntAdd(v168, 2 * ullAugend, &v1708);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_378;
      }
      v92 = RtlUIntAdd(v1816[1], v1708, &v1816[1]);
      v1672 = v92;
      if ( v92 < 0 )
      {
        goto LABEL_378;
      }
      v153 = v1816[0] + 1;
      v1672 = 0;
      ++v1816[0];
      v92 = 0;
    }
  }
  else
  {
    v92 = -1073741811;
LABEL_200:
    v1672 = v92;
  }
LABEL_201:
  if ( v92 < 0 )
  {
LABEL_378:
    v99 = (WCHAR *)lpModuleNamea;
    goto LABEL_104;
  }
  LODWORD(v1824[0]) = 0;
  v1823[1] = 0LL;
  if ( *(_QWORD *)&v1816[2] )
  {
    v183 = *(UINT **)&v1816[2];
    v184 = 0;
    v1796 = *(_QWORD *)&v1816[2];
    while ( v184 < v153 )
    {
      v185 = *v183;
      v1711 = 0;
      v1672 = RtlUIntAdd(v168, v185, &v1711);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_378;
      }
      v92 = RtlULongLongAdd(v186, v1711, &v1796);
      v1672 = v92;
      if ( v92 < 0 )
      {
        goto LABEL_378;
      }
      v183 = (UINT *)v1796;
      v184 = v187 + 1;
    }
    v92 = RtlULongLongAdd((ULONGLONG)v183, 4uLL, v1824);
    v1672 = v92;
    if ( v92 < 0 )
    {
      goto LABEL_378;
    }
    if ( (unsigned __int64)(v188 + 2) > *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
      goto LABEL_556;
    }
    v189 = (int *)v1824[0];
    *v188 = v179;
    *v189 = v1660;
    v180 = v1816[0];
  }
  else
  {
    v1710 = 0;
    v1672 = RtlUIntAdd(4u, 4u, &v1710);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_378;
    }
    v178 = RtlUIntAdd(v1816[1], v1710, &v1816[1]);
    v180 = v1816[0];
    v92 = v178;
    v1672 = v178;
    if ( v178 < 0 )
    {
      goto LABEL_378;
    }
  }
  v181 = v180 + 1;
  LODWORD(v1825) = 0;
  v1824[1] = 0LL;
  v1816[0] = v181;
  if ( *(_QWORD *)&v1816[2] )
  {
    v190 = *(UINT **)&v1816[2];
    v191 = 0;
    v1766[0] = *(_QWORD *)&v1816[2];
    while ( v191 < v181 )
    {
      v192 = *v190;
      v1713 = 0;
      v1672 = RtlUIntAdd(4u, v192, &v1713);
      v92 = v1672;
      if ( v1672 < 0 )
      {
        goto LABEL_378;
      }
      v92 = RtlULongLongAdd(v193, v1713, v1766);
      v1672 = v92;
      if ( v92 < 0 )
      {
        goto LABEL_378;
      }
      v190 = (UINT *)v1766[0];
      v191 = v194 + 1;
    }
    v92 = RtlULongLongAdd((ULONGLONG)v190, 4uLL, (ULONGLONG *)&v1825);
    v1672 = v92;
    if ( v92 < 0 )
    {
      goto LABEL_378;
    }
    if ( (unsigned __int64)(v195 + 2) <= *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
      v196 = v1825;
      *v195 = v182;
      *v196 = v182;
      ++v1816[0];
      goto LABEL_225;
    }
LABEL_556:
    v92 = -1073741789;
    goto LABEL_377;
  }
  v1712 = 0;
  v1672 = RtlUIntAdd(v179, v179, &v1712);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v92 = RtlUIntAdd(v1816[1], v1712, &v1816[1]);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  ++v1816[0];
LABEL_225:
  v1714 = 0;
  v92 = RtlUIntAdd(v182, v182, &v1714);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  v198 = v1714;
  v1715 = v1714;
  v1716 = 0;
  v1672 = RtlUIntAdd(v197, 8u, &v1716);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v92 = RtlUIntAdd(v198, v1716, &v1715);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  v1717 = 0;
  v1672 = RtlUIntAdd(v199, v199, &v1717);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v92 = RtlUIntAdd(v1715, v1717, &v1715);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  v1718 = 0;
  v1672 = RtlUIntAdd(v200, v200, &v1718);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v92 = RtlUIntAdd(v1715, v1718, &v1715);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  v1719 = 0;
  v1672 = RtlUIntAdd(v201, v201, &v1719);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v92 = RtlUIntAdd(v1715, v1719, &v1715);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  v1720 = 0;
  v1672 = RtlUIntAdd(v202, v202, &v1720);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v92 = RtlUIntAdd(v1715, v1720, &v1715);
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  v1548 = v1715;
  v1630 = 0LL;
  v1458 = 0;
  v1639 = 0LL;
  v1622 = 0LL;
  v1495 = 0;
  v1680 = 0LL;
  v1597 = 0LL;
  ullAddend = 0LL;
  v1533 = __rdtsc();
  v1721 = 8;
  v204 = RtlUIntAdd(8u, v1816[1], &v1721);
  if ( v204 >= 0 )
  {
    v205 = (v1721 + 7) & 0xFFFFFFF8;
    if ( v205 < v1721 )
    {
      v92 = -805306219;
      goto LABEL_377;
    }
    v1721 = (v1721 + 7) & 0xFFFFFFF8;
    v206 = v205;
    v207 = GetProcessHeap();
    v208 = (char *)HeapAlloc(v207, 8u, v206);
    v209 = v208;
    if ( v208 )
    {
      v1765 = (ULONGLONG)v208;
      *(_DWORD *)v208 = v1816[0];
      v204 = RtlULongLongAdd((ULONGLONG)v208, 4uLL, &v1765);
      if ( v204 >= 0 )
      {
        v211 = v1765;
        *(_DWORD *)v1765 = v1816[1];
        v204 = RtlULongLongAdd(v211, v210, &v1765);
        if ( v204 >= 0 )
        {
          *(_QWORD *)&v209[v1721 - 8] = v1533;
          memcpy_0((void *)v1765, *(const void **)&v1816[2], v1816[1]);
          v203 = v1721;
          v1630 = (unsigned __int8 *)v209;
          v1458 = v1721;
LABEL_246:
          v1567 = (SIZE_T)v95;
          goto LABEL_247;
        }
      }
      v212 = GetProcessHeap();
      HeapFree(v212, 0, v209);
    }
    else
    {
      v204 = STATUS_NO_MEMORY;
    }
    v203 = 0;
    goto LABEL_246;
  }
LABEL_247:
  v92 = v204 | 0x10000000;
  v1672 = v92;
  if ( v92 < 0 )
  {
    goto LABEL_349;
  }
  if ( !v1630 )
  {
    v92 = -805306355;
    goto LABEL_377;
  }
  v213 = v203;
  Size = v203;
  if ( v203 )
  {
    dwBytes = v203 + 8;
    v214 = (char *)MemoryAlloc(v203 + 8LL);
    Src = v214;
    v215 = 0;
    if ( v214 )
    {
      v1389 = 0;
      v216 = 0LL;
      if ( v213 )
      {
        do
        {
          v215 ^= v1630[v216++];
        }
        while ( v216 < v213 );
        v1389 = v215;
      }
      v217 = 0;
      v1673 = 0;
      v218 = 0;
      v1876 = 0xC81ECB17B1B54A58uLL;
      v219 = -1;
      v1534 = v214;
      v220 = v1630;
      v221 = v214;
      v222 = v1458 & 7;
      if ( (v1458 & 7) != 0 )
      {
        v1408 = 0;
        v223 = 0;
        v1674 = 0;
        v224 = 56;
        for ( i = 56; ; v224 = i )
        {
          v225 = *v220++;
          if ( v1674 >= 4 )
          {
            v227 = v225 << v224;
            v226 = v1408;
            v223 |= v227;
          }
          else
          {
            v226 = (v225 << (v224 - 32)) | v1408;
            v1408 = v226;
          }
          i -= 8;
          if ( (int)++v1674 >= v222 )
          {
            break;
          }
        }
        v217 = v226 ^ 0xB17A307A;
        v228 = v223;
        v229 = v223 ^ 0x42F6B18D;
        v230 = v226 ^ 0xB17A307A;
        v231 = 0;
        v1448 = 0;
        v232 = v229;
        do
        {
          v1409 = v226;
          v1500 = (size_t)(v1534 + 1);
          if ( v231 >= 4 )
          {
            v232 = (v232 << 8) | HIBYTE(v232);
            v233 = v232;
          }
          else
          {
            v230 = (v230 << 8) | HIBYTE(v230);
            v233 = v230;
          }
          *v1534 = v233;
          v231 = v1448 + 1;
          ++v1534;
          v1448 = v231;
        }
        while ( v231 < v222 );
        v221 = (char *)v1500;
        v215 = v1389;
        v1673 = v228;
        v0 = (int *)v1933[0];
        v1567 = (SIZE_T)v95;
        if ( (unsigned int)v222 > 4 )
        {
          v219 = v229 >> (8 * (8 - v222)) << (8 * (8 - v222));
          v221 = (char *)v1500;
LABEL_269:
          v218 = v1409;
          goto LABEL_270;
        }
        v219 = 0;
        if ( (unsigned int)v222 >= 4 )
        {
          goto LABEL_269;
        }
        v218 = v1409;
        v217 = v217 >> (8 * (4 - v222)) << (8 * (4 - v222));
        v221 = (char *)v1500;
      }
LABEL_270:
      v234 = v1458;
      if ( (unsigned __int64)v1458 >> 3 )
      {
        v235 = v1673;
        v236 = (unsigned __int64)v1458 >> 3;
        v237 = WORD2(v1876);
        v1410 = WORD1(v1876);
        v238 = v220 + 2;
        v1459 = HIWORD(v1876);
        v239 = HIDWORD(v1876) ^ 0xB1B54A58;
        lpMemc = v221 + 7;
        do
        {
          v240 = v238[1] | ((*v238 | ((*(v238 - 1) | (*(v238 - 2) << 8)) << 8)) << 8);
          v241 = v238[5] | ((v238[4] | ((v238[3] | (v238[2] << 8)) << 8)) << 8);
          v242 = v241 ^ v219;
          v243 = v240 ^ HIDWORD(v1876) ^ (v242 - 19032) ^ v217;
          v244 = (__ROR4__(v243, 7) + WORD1(v1876) * __ROR4__(HIDWORD(v1876) ^ v243, 15)) ^ v242;
          v245 = (v237 * __ROR4__(v244 - 1313519016, 9) - __ROR4__(v244, 10)) ^ v243;
          v246 = (__ROR4__(v245, 27) + HIWORD(v1876) * __ROR4__(v237 ^ v245, 28)) ^ v244;
          v247 = (HIDWORD(v1876) - (v246 ^ 0xB1B54A58)) ^ v245;
          v248 = (WORD1(v1876) * (v247 - 19032) - (v247 >> 6)) ^ v246;
          v249 = (19032 * (v237 ^ __ROR4__(v248, 15))) ^ v247;
          v250 = (v237 * (HIWORD(v1876) + __ROR4__(~v249, 3))) ^ v248;
          v251 = (v250 - 19032 - HIDWORD(v1876)) ^ v249;
          v252 = (v1410 * (v1459 ^ v251)) ^ __ROR4__(v251, 10) ^ v250;
          v253 = __ROR4__(v252, 3) ^ (v237 * __ROR4__(v252 ^ 0x4A58, 26)) ^ v251;
          v254 = (19032 * (__ROR4__(v253, 15) - HIWORD(v1876))) ^ v252;
          v255 = (v254 >> 15) ^ (19032 * ((8 * (v254 - v237)) | ((v254 - v237) >> 29))) ^ (v254 >> 1) ^ (19032 * (HIWORD(v1876) ^ v254)) ^ v253;
          v256 = (WORD1(v1876) * (v255 - v237) - (v255 >> 13)) ^ v254;
          v257 = __ROR4__(v256, 11) ^ (v237 * __ROR4__(-1313519016 - v256, 9)) ^ v255;
          v258 = (v257 + 1313519016 - HIWORD(v1876)) ^ v256;
          v259 = (19032 * (v1410 ^ v258) - __ROR4__(v258, 7)) ^ v257;
          v260 = (WORD1(v1876) * __ROR4__(HIWORD(v1876) ^ v259, 28) - __ROR4__(v259, 16)) ^ v258;
          v261 = (__ROR4__(v260, 4) + v237 * __ROR4__(-1313519016 - v260, 10)) ^ v259;
          v262 = __ROR4__(v261, 9) ^ (HIWORD(v1876) * __ROR4__(v261 + 1313519016, 4)) ^ v260;
          v263 = (19032 * __ROR4__(v262 ^ HIDWORD(v1876), 24) - __ROR4__(v262, 30)) ^ v261;
          v264 = (WORD1(v1876) * __ROR4__(HIDWORD(v1876) - v263, 11) - __ROR4__(v263, 12)) ^ v262;
          v265 = (v264 >> 8) ^ (v237 * (WORD1(v1876) ^ v264)) ^ v263;
          v266 = v265 ^ v239;
          v217 = v218 ^ v265;
          v219 = v235 ^ v266 ^ v264;
          v267 = lpMemc;
          lpMemc += 8;
          *(v267 - 4) = v217;
          *v267 = v219;
          *(v267 - 5) = BYTE1(v217);
          *(v267 - 1) = BYTE1(v219);
          v238 += 8;
          *(v267 - 6) = (unsigned __int16)(v217 >> 8) >> 8;
          *(v267 - 2) = (unsigned __int16)(v219 >> 8) >> 8;
          v218 = v240;
          *(v267 - 7) = __ROR4__((((v217 >> 8) | (v217 << 24)) >> 8) | (((v217 >> 8) | (v217 << 24)) << 24), 8);
          *(v267 - 3) = __ROR4__((((v219 >> 8) | (v219 << 24)) >> 8) | (((v219 >> 8) | (v219 << 24)) << 24), 8);
          --v236;
          v235 = v241;
        }
        while ( v236 );
        v215 = v1389;
        v0 = (int *)v1933[0];
        v95 = (_QWORD *)v1567;
        v234 = Size;
      }
      *(_QWORD *)&Src[v234] = v215;
      v268 = GetProcessHeap();
      v269 = (UINT *)HeapAlloc(v268, 8u, 0x30uLL);
      v270 = 0LL;
      if ( v269 )
      {
        v270 = v269;
      }
      lpMemd = v270;
      v271 = v269 == 0LL ? 0xC0000017 : 0;
      if ( v269 )
      {
        *v270 = dwBytes;
        v272 = GetProcessHeap();
        v273 = HeapAlloc(v272, 8u, dwBytes);
        if ( v273 )
        {
          *((_QWORD *)lpMemd + 1) = v273;
          memcpy_0(v273, Src, dwBytes);
          v274 = lpModuleNamea;
          lpMemd[4] = 160;
          v281 = GetProcessHeap();
          v282 = HeapAlloc(v281, 8u, 0xA0uLL);
          if ( v282 )
          {
            *((_QWORD *)lpMemd + 3) = v282;
            v283 = (_OWORD *)*((_QWORD *)lpMemd + 3);
            *v283 = xmmword_18004B530[0];
            v283[1] = xmmword_18004B530[1];
            v283[2] = xmmword_18004B530[2];
            v283[3] = xmmword_18004B530[3];
            v283[4] = xmmword_18004B530[4];
            v283[5] = xmmword_18004B530[5];
            v283[6] = xmmword_18004B530[6];
            v283[7] = xmmword_18004B530[7];
            v283[8] = xmmword_18004B530[8];
            v283[9] = xmmword_18004B530[9];
            lpMemd[8] = 8;
            v284 = GetProcessHeap();
            v285 = HeapAlloc(v284, 8u, 8uLL);
            if ( v285 )
            {
              *((_QWORD *)lpMemd + 5) = v285;
              v271 = 0;
              **((_QWORD **)lpMemd + 5) = qword_18004B5D0;
              v280 = lpMemd;
              goto LABEL_296;
            }
            v271 = -1073741801;
          }
          else
          {
            v271 = -1073741801;
          }
LABEL_280:
          v275 = lpMemd;
          if ( lpMemd )
          {
            v1501 = (void *)*((_QWORD *)lpMemd + 1);
            if ( v1501 )
            {
              v276 = GetProcessHeap();
              HeapFree(v276, 0, v1501);
              v275 = lpMemd;
              *((_QWORD *)lpMemd + 1) = 0LL;
            }
            v1502 = (void *)*((_QWORD *)v275 + 3);
            if ( v1502 )
            {
              v277 = GetProcessHeap();
              HeapFree(v277, 0, v1502);
              v275 = lpMemd;
              *((_QWORD *)lpMemd + 3) = 0LL;
            }
            v1503 = (void *)*((_QWORD *)v275 + 5);
            if ( v1503 )
            {
              v278 = GetProcessHeap();
              HeapFree(v278, 0, v1503);
              *((_QWORD *)lpMemd + 5) = 0LL;
            }
            v279 = GetProcessHeap();
            HeapFree(v279, 0, lpMemd);
          }
          v280 = 0LL;
LABEL_296:
          lpModuleNamea = v274;
          v1639 = v280;
          v286 = GetProcessHeap();
          HeapFree(v286, 0, Src);
          v1504 = (size_t)v274;
          v92 = v271 | 0x10000000;
          v1672 = v92;
          if ( v92 >= 0 )
          {
            v287 = *v1639;
            v1722 = 0;
            v1723 = 4;
            v289 = RtlUIntAdd(4u, v287, &v1723);
            if ( v289 >= 0 )
            {
              v289 = RtlUIntAdd(v1723, v288, &v1723);
              if ( v289 >= 0 )
              {
                v289 = RtlUIntAdd(v1723, *(_DWORD *)(v290 + 16), &v1723);
                if ( v289 >= 0 )
                {
                  v289 = RtlUIntAdd(v1723, v291, &v1723);
                  if ( v289 >= 0 )
                  {
                    v289 = RtlUIntAdd(v1723, *(_DWORD *)(v292 + 32), &v1723);
                    if ( v289 >= 0 )
                    {
                      v293 = v1723;
                      v1722 = v1723;
                      v294 = GetProcessHeap();
                      v295 = HeapAlloc(v294, 8u, v293);
                      if ( !v295 )
                      {
                        v92 = -805306345;
                        goto LABEL_316;
                      }
                      v1767 = (ULONGLONG)v295;
                      *v295 = *v1639;
                      v289 = RtlULongLongAdd((ULONGLONG)v295, 4uLL, &v1767);
                      if ( v289 < 0 )
                      {
                        goto LABEL_310;
                      }
                      memcpy_0((void *)v1767, v296[1], *(unsigned int *)v296);
                      v289 = RtlULongLongAdd(v1767, *v1639, &v1767);
                      if ( v289 < 0 )
                      {
                        goto LABEL_310;
                      }
                      v298 = v1767;
                      *(_DWORD *)v1767 = *(_DWORD *)(v297 + 16);
                      v289 = RtlULongLongAdd(v298, 4uLL, &v1767);
                      if ( v289 < 0
                        || (memcpy_0((void *)v1767, *(const void **)(v299 + 24), *(unsigned int *)(v299 + 16)),
                            v289 = RtlULongLongAdd(v1767, v1639[4], &v1767),
                            v289 < 0)
                        || (v301 = v1767,
                            *(_DWORD *)v1767 = *(_DWORD *)(v300 + 32),
                            v289 = RtlULongLongAdd(v301, 4uLL, &v1767),
                            v289 < 0)
                        || (memcpy_0((void *)v1767, *(const void **)(v302 + 40), *(unsigned int *)(v302 + 32)),
                            v289 = RtlULongLongAdd(v1767, v1639[8], &v1767),
                            v289 < 0) )
                      {
LABEL_310:
                        v303 = GetProcessHeap();
                        HeapFree(v303, 0, v295);
                      }
                      else
                      {
                        v1495 = v1722;
                        v1622 = v295;
                      }
                    }
                  }
                }
              }
            }
            v92 = v289 | 0x10000000;
            v1672 = v92;
            if ( v92 < 0 )
            {
              goto LABEL_349;
            }
            v1724 = 8;
            v304 = RtlUIntAdd(8u, v1548, &v1724);
            v92 = v304 | 0x10000000;
            v1672 = v304 | 0x10000000;
            if ( v304 < 0 )
            {
              goto LABEL_349;
            }
            v1725 = 0;
            v306 = (v1724 + 7) & 0xFFFFFFF8;
            if ( v306 < v1724 )
            {
              v92 = -1073741675;
LABEL_316:
              v1672 = v92;
              goto LABEL_349;
            }
            lpModuleNamea = (LPCWSTR)v1504;
            v1725 = (v1724 + 7) & 0xFFFFFFF8;
            v1622 = v305;
            v92 = RtlUIntAdd(v306, 8u, &v1725);
            v1672 = v92;
            if ( v92 < 0 )
            {
LABEL_322:
              v311 = v309;
              goto LABEL_350;
            }
            v310 = v309;
            v1639 = v307;
            lpModuleNamea = (LPCWSTR)v1504;
            v1622 = v308;
            if ( !*(_QWORD *)&v1816[2] || (v1639 = v307, lpModuleNamea = (LPCWSTR)v1504, v1622 = v308, v1816[0] <= 1) )
            {
              v92 = -1073741811;
              v1672 = -1073741811;
              goto LABEL_322;
            }
            v312 = *(unsigned int **)&v1816[2];
            v313 = 0;
            v1756 = *(_QWORD *)&v1816[2];
            v314 = 4LL;
            v1568 = (SIZE_T)v95;
            v1630 = v310;
            while ( !v313 )
            {
              v315 = *v312;
              v92 = RtlULongLongAdd((ULONGLONG)v312, v314, &v1756);
              v1672 = v92;
              if ( v92 < 0 )
              {
                goto LABEL_349;
              }
              v92 = RtlULongLongAdd(v1756, v315, &v1756);
              v1672 = v92;
              if ( v92 < 0 )
              {
                goto LABEL_349;
              }
              v312 = (unsigned int *)v1756;
              v313 = v316 + 1;
            }
            v92 = RtlULongLongAdd((ULONGLONG)v312, v314, &v1756);
            v1672 = v92;
            if ( v92 < 0 )
            {
              goto LABEL_349;
            }
            v1622 = v317;
            if ( !*(_QWORD *)&v1816[2] || (v1622 = v317, v1816[0] <= 2) )
            {
              v92 = -1073741811;
              goto LABEL_316;
            }
            v318 = *(UINT **)&v1816[2];
            v319 = 0;
            v1769 = *(_QWORD *)&v1816[2];
            while ( v319 < 2 )
            {
              v92 = RtlULongLongAdd((ULONGLONG)v318, 4uLL, &v1769);
              v1672 = v92;
              if ( v92 < 0 )
              {
                goto LABEL_349;
              }
              v1672 = RtlULongLongAdd(v1769, v320, &v1769);
              v92 = v1672;
              if ( v1672 < 0 )
              {
                goto LABEL_349;
              }
              v318 = (UINT *)v1769;
              ++v319;
            }
            v321 = *v318;
            v1672 = RtlULongLongAdd((ULONGLONG)v318, 4uLL, &v1769);
            v92 = v1672;
            if ( v1672 < 0 )
            {
              goto LABEL_349;
            }
            v1622 = v322;
            v1726 = 4;
            v1672 = RtlUIntAdd(4u, v1725, &v1726);
            v92 = v1672;
            if ( v1672 < 0 )
            {
              goto LABEL_344;
            }
            v1672 = RtlUIntAdd(v1726, v323, &v1726);
            v92 = v1672;
            if ( v1672 < 0
              || (v1672 = RtlUIntAdd(v1726, v325, &v1726), v92 = v1672, v1672 < 0)
              || (v1672 = RtlUIntAdd(v1726, 4u, &v1726), v92 = v1672, v1672 < 0)
              || (v1672 = RtlUIntAdd(v1726, v321, &v1726), v92 = v1672, v1672 < 0) )
            {
LABEL_344:
              if ( v92 < 0 )
              {
                goto LABEL_349;
              }
              v326 = 0;
            }
            else
            {
              v326 = v1726;
            }
            v1622 = v324;
            if ( v326 > 0x400000 )
            {
              v92 = -2147418113;
LABEL_348:
              v1672 = v92;
              goto LABEL_349;
            }
            v1465 = v326;
            v339 = v326;
            v340 = GetProcessHeap();
            v341 = (int *)HeapAlloc(v340, 8u, v339);
            v342 = 0LL;
            if ( v341 )
            {
              v342 = v341;
            }
            v1680 = v342;
            v92 = v341 != 0LL ? 0x10000000 : -805306345;
            v1672 = v92;
            if ( !v341 )
            {
              goto LABEL_349;
            }
            phModule = 0LL;
            v1831 = 0LL;
            v1832 = 0LL;
            if ( !v1622 || !v342 )
            {
              v92 = -2147024809;
              goto LABEL_348;
            }
            LODWORD(v1832) = v1495;
            *(_QWORD *)((char *)&v1832 + 4) = v1465;
            *(_QWORD *)&v1831 = v1622;
            *((_QWORD *)&v1831 + 1) = v342;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v344 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v345 = v344(134LL, &v1831);
              v92 = v345 | 0x10000000;
              v1672 = v345 | 0x10000000;
              if ( v345 >= 0 )
              {
                v346 = DWORD1(v1832);
                goto LABEL_399;
              }
            }
            else
            {
              v343 = GetLastError();
              v1672 = v343;
              v92 = v343;
              if ( v343 > 0 )
              {
                v92 = (unsigned __int16)v343 | 0x80070000;
                v1672 = v92;
              }
              if ( v92 >= 0 )
              {
                v92 = -2147467259;
                v1672 = -2147467259;
              }
            }
            if ( v92 == -805306333 )
            {
              v92 = -2147024774;
              goto LABEL_348;
            }
            if ( v92 < 0 )
            {
              goto LABEL_349;
            }
            v346 = v1465;
LABEL_399:
            lpMemk = 0LL;
            v1727 = 0;
            v1771 = (ULONGLONG)v342;
            if ( v346 < 4 )
            {
LABEL_400:
              v92 = -805306306;
              goto LABEL_348;
            }
            v1535 = *v342;
            v347 = RtlULongLongAdd((ULONGLONG)v342, 4uLL, &v1771);
            if ( v347 >= 0 )
            {
              v347 = RtlUIntAdd(0, 4u, &v1727);
              if ( v347 < 0 )
              {
                v374 = (WCHAR *)v348;
                goto LABEL_460;
              }
              if ( v350 - v1727 < (unsigned int)v349 )
              {
                goto LABEL_400;
              }
              v1505 = (const void *)v1771;
              Srca = v349;
              v347 = RtlULongLongAdd(v1771, (unsigned int)v349, &v1771);
              if ( v347 >= 0 )
              {
                v347 = RtlUIntAdd(v1727, v351, &v1727);
                if ( v347 >= 0 )
                {
                  if ( v352 - v1727 < 4 )
                  {
                    goto LABEL_400;
                  }
                  v1449 = *(_DWORD *)v1771;
                  v347 = RtlULongLongAdd(v1771, 4uLL, &v1771);
                  if ( v347 >= 0 )
                  {
                    v347 = RtlUIntAdd(v1727, 4u, &v1727);
                    if ( v347 >= 0 )
                    {
                      if ( v354 - v1727 < (unsigned int)v353 )
                      {
                        goto LABEL_400;
                      }
                      dwBytesa = (const void *)v1771;
                      Sizea = v353;
                      v347 = RtlULongLongAdd(v1771, (unsigned int)v353, &v1771);
                      if ( v347 >= 0 )
                      {
                        v347 = RtlUIntAdd(v1727, v355, &v1727);
                        if ( v347 >= 0 )
                        {
                          if ( v356 - v1727 < 4 )
                          {
                            goto LABEL_400;
                          }
                          v357 = *(_DWORD *)v1771;
                          v1411 = *(_DWORD *)v1771;
                          v347 = RtlULongLongAdd(v1771, 4uLL, &v1771);
                          if ( v347 >= 0 )
                          {
                            v347 = RtlUIntAdd(v1727, 4u, &v1727);
                            if ( v347 >= 0 )
                            {
                              if ( v358 - v1727 < v357 )
                              {
                                goto LABEL_400;
                              }
                              v347 = RtlUIntAdd(v1727, v357, &v1727);
                              if ( v347 >= 0 )
                              {
                                if ( v361 != v1727 || v360 + v357 + v359 + 12LL != v361 )
                                {
                                  goto LABEL_400;
                                }
                                v362 = GetProcessHeap();
                                v363 = HeapAlloc(v362, 8u, 0x30uLL);
                                v364 = 0LL;
                                if ( v363 )
                                {
                                  v364 = v363;
                                }
                                v1609 = v364;
                                v347 = v363 == 0LL ? 0xC0000017 : 0;
                                if ( !v363 )
                                {
                                  goto LABEL_425;
                                }
                                if ( v1505 )
                                {
                                  *(_DWORD *)v364 = v1535;
                                  v365 = GetProcessHeap();
                                  v366 = HeapAlloc(v365, 8u, (SIZE_T)Srca);
                                  if ( !v366 )
                                  {
                                    v347 = STATUS_NO_MEMORY;
LABEL_425:
                                    v367 = lpModuleNamea;
LABEL_426:
                                    v368 = v1609;
                                    if ( v1609 )
                                    {
                                      v1506 = (void *)v1609[1];
                                      if ( v1506 )
                                      {
                                        v369 = GetProcessHeap();
                                        HeapFree(v369, 0, v1506);
                                        v368 = v1609;
                                        v1609[1] = 0LL;
                                      }
                                      v1507 = (void *)v368[3];
                                      if ( v1507 )
                                      {
                                        v370 = GetProcessHeap();
                                        HeapFree(v370, 0, v1507);
                                        v368 = v1609;
                                        v1609[3] = 0LL;
                                      }
                                      v1508 = (void *)v368[5];
                                      if ( v1508 )
                                      {
                                        v371 = GetProcessHeap();
                                        HeapFree(v371, 0, v1508);
                                        v1609[5] = 0LL;
                                      }
                                      v372 = GetProcessHeap();
                                      HeapFree(v372, 0, v1609);
                                    }
                                    v373 = 0LL;
                                    goto LABEL_435;
                                  }
                                  v1609[1] = v366;
                                  v347 = 0;
                                  memcpy_0(v366, v1505, (size_t)Srca);
                                  v367 = lpModuleNamea;
                                  v364 = v1609;
                                  v1568 = (SIZE_T)v95;
                                }
                                else
                                {
                                  v367 = lpModuleNamea;
                                  *(_DWORD *)v364 = 0;
                                  v364[1] = 0LL;
                                }
                                if ( dwBytesa )
                                {
                                  *((_DWORD *)v364 + 4) = v1449;
                                  v375 = GetProcessHeap();
                                  v376 = HeapAlloc(v375, 8u, Sizea);
                                  if ( !v376 )
                                  {
LABEL_445:
                                    v347 = STATUS_NO_MEMORY;
                                    goto LABEL_426;
                                  }
                                  v1609[3] = v376;
                                  v347 = 0;
                                  memcpy_0(v376, dwBytesa, Sizea);
                                  v364 = v1609;
                                  v1568 = (SIZE_T)v95;
                                  lpModuleNamea = v367;
                                }
                                else
                                {
                                  *((_DWORD *)v364 + 4) = 0;
                                  v364[3] = 0LL;
                                }
                                if ( v1771 )
                                {
                                  *((_DWORD *)v364 + 8) = v1411;
                                  v377 = GetProcessHeap();
                                  v378 = HeapAlloc(v377, 8u, v1411);
                                  if ( !v378 )
                                  {
                                    goto LABEL_445;
                                  }
                                  v1609[5] = v378;
                                  v347 = 0;
                                  memcpy_0(v378, (const void *)v1771, v1411);
                                  v364 = v1609;
                                  v1568 = (SIZE_T)v95;
                                  lpModuleNamea = v367;
                                }
                                else
                                {
                                  *((_DWORD *)v364 + 8) = 0;
                                  v364[5] = 0LL;
                                }
                                v373 = (WCHAR *)v364;
                                lpMemk = (WCHAR *)v364;
LABEL_435:
                                if ( v347 < 0 )
                                {
                                  v1597 = 0LL;
                                  v374 = 0LL;
                                  if ( v373 )
                                  {
                                    v1509 = (void *)*((_QWORD *)v373 + 1);
                                    if ( v1509 )
                                    {
                                      v379 = GetProcessHeap();
                                      HeapFree(v379, 0, v1509);
                                      v373 = lpMemk;
                                      *((_QWORD *)lpMemk + 1) = 0LL;
                                    }
                                    v1510 = (void *)*((_QWORD *)v373 + 3);
                                    if ( v1510 )
                                    {
                                      v380 = GetProcessHeap();
                                      HeapFree(v380, 0, v1510);
                                      v373 = lpMemk;
                                      *((_QWORD *)lpMemk + 3) = 0LL;
                                    }
                                    v1511 = (void *)*((_QWORD *)v373 + 5);
                                    if ( v1511 )
                                    {
                                      v381 = GetProcessHeap();
                                      HeapFree(v381, 0, v1511);
                                      *((_QWORD *)lpMemk + 5) = 0LL;
                                    }
                                    v382 = GetProcessHeap();
                                    HeapFree(v382, 0, lpMemk);
                                    v374 = 0LL;
                                    v1597 = 0LL;
                                  }
                                }
                                else
                                {
                                  v374 = v373;
                                  v1597 = v373;
                                }
LABEL_461:
                                v92 = v347 | 0x10000000;
                                v1672 = v92;
                                if ( v92 < 0 )
                                {
                                  goto LABEL_349;
                                }
                                if ( !v374
                                  || (lpMeml = (unsigned __int8 *)*((_QWORD *)v374 + 1)) == 0LL
                                  || !*(_DWORD *)v374 )
                                {
                                  v92 = -805306355;
                                  goto LABEL_348;
                                }
                                v383 = *(unsigned int *)v374 - 8LL;
                                v1512 = v383;
                                Srcb = MemoryAlloc(v383);
                                v384 = Srcb;
                                if ( !Srcb )
                                {
LABEL_490:
                                  ullAddend = 0LL;
                                  v92 = -805306367;
                                  goto LABEL_348;
                                }
                                v385 = lpMeml;
                                v1879 = 0x7F1137FAB69605ELL;
                                v386 = 0;
                                v1610 = v383 & 7;
                                Sizeb = Srcb;
                                v1412 = 0;
                                if ( (v383 & 7) != 0 )
                                {
                                  v1450 = 0;
                                  v387 = 56;
                                  v388 = v1639;
                                  v389 = lpMeml;
                                  v390 = 0;
                                  for ( j = 56; ; v387 = j )
                                  {
                                    v391 = *v389++;
                                    if ( v1412 >= 4 )
                                    {
                                      v393 = v391 << v387;
                                      v392 = v1450;
                                      v390 |= v393;
                                    }
                                    else
                                    {
                                      v392 = (v391 << (v387 - 32)) | v1450;
                                      v1450 = v392;
                                    }
                                    j -= 8;
                                    if ( (int)++v1412 >= (int)v1610 )
                                    {
                                      break;
                                    }
                                  }
                                  v394 = v392 ^ 0x92F65A5;
                                  v395 = v390 ^ 0x699A899C;
                                  v1536 = v392 ^ 0x92F65A5;
                                  v1413 = v390 ^ 0x699A899C;
                                  v1467 = 0;
                                  v396 = v390;
                                  v384 = Srcb;
                                  v397 = 0;
                                  do
                                  {
                                    v1639 = v388;
                                    ullAddenda = (ULONGLONG)(Sizeb + 1);
                                    if ( v397 >= 4 )
                                    {
                                      v398 = (v1413 << 8) | HIBYTE(v1413);
                                      v1413 = v398;
                                    }
                                    else
                                    {
                                      v398 = (v1536 << 8) | HIBYTE(v1536);
                                      v1536 = v398;
                                    }
                                    *Sizeb = v398;
                                    v397 = v1467 + 1;
                                    ++Sizeb;
                                    v388 = v1639;
                                    v1467 = v397;
                                  }
                                  while ( v397 < (int)v1610 );
                                  v1537 = v396;
                                  lpModuleNamea = v367;
                                  Sizeb = (_BYTE *)ullAddenda;
                                  v386 = 0;
                                  v0 = (int *)v1933[0];
                                  v1568 = (SIZE_T)v95;
                                  if ( v1610 <= 4 )
                                  {
                                    v1412 = 0;
                                    if ( v1610 < 4 )
                                    {
                                      v394 = v394 >> (8 * (4 - v1610)) << (8 * (4 - v1610));
                                    }
                                  }
                                  else
                                  {
                                    v1412 = v395 >> (8 * (8 - v1610)) << (8 * (8 - v1610));
                                  }
                                  v385 = v389;
                                  v399 = v1450;
                                }
                                else
                                {
                                  v399 = 0;
                                  v1537 = -1;
                                  v394 = 0;
                                }
                                if ( v1512 >> 3 )
                                {
                                  v400 = HIDWORD(v1879);
                                  v401 = HIDWORD(v1879) ^ 0xAB69605E;
                                  v402 = v1412;
                                  v403 = v1537;
                                  v404 = v1512 >> 3;
                                  v1468 = WORD1(v1879);
                                  v405 = WORD2(v1879);
                                  Sizec = (SIZE_T)(Sizeb + 7);
                                  v406 = v385 + 2;
                                  v1451 = WORD2(v1879);
                                  do
                                  {
                                    v407 = v406[1] | ((*v406 | ((*(v406 - 1) | (*(v406 - 2) << 8)) << 8)) << 8);
                                    v408 = v407 ^ v394;
                                    v409 = v406[5] | ((v406[4] | ((v406[3] | (v406[2] << 8)) << 8)) << 8);
                                    v410 = v401 ^ v408 ^ v409 ^ v402;
                                    v411 = (__ROR4__(v410, 22) + v405 * __ROR4__(v410 + 1419157410, 27)) ^ v408;
                                    v412 = (WORD1(v1879) * __ROR4__(v400 + v411, 9) - __ROR4__(v411, 30)) ^ v410;
                                    v413 = (24670 * (v412 - v405) - (v412 >> 13)) ^ v411;
                                    v414 = (HIWORD(v1879) * __ROR4__(v413 ^ WORD1(v1879), 26) - __ROR4__(v413, 30)) ^ v412;
                                    v415 = (v400 - (v414 ^ 0xAB69605E)) ^ v413;
                                    v416 = (v1468 * (v415 ^ v405)) ^ __ROR4__(v415, 6) ^ v414;
                                    v417 = (__ROR4__(v416, 30) + 24670 * __ROR4__(v400 + v416, 15)) ^ v415;
                                    v418 = (HIWORD(v1879) * __ROR4__(v417 + 1419157410, 14) - __ROR4__(v417, 24)) ^ v416;
                                    v419 = __ROR4__(v418, 10) ^ (v405 * __ROR4__(v418 ^ 0xAB69605E, 12)) ^ v417;
                                    v420 = (v419 >> 10) ^ (WORD1(v1879) * (v419 ^ HIWORD(v1879))) ^ v418;
                                    v421 = (HIWORD(v1879) * (__ROR4__(~v420, 5) + 24670)) ^ v419;
                                    v422 = (v421 - HIWORD(v1879)) ^ 0xAB69605E ^ v420;
                                    v423 = ((v422 >> 2) + v405 * __ROR4__(v422 ^ HIWORD(v1879), 30)) ^ v421;
                                    v424 = (__ROR4__(v423, 25) + WORD1(v1879) * __ROR4__(v423 - v400, 6)) ^ v422;
                                    v425 = (24670 * (v424 ^ v405) + __ROR4__(v424, 9)) ^ v423;
                                    v426 = (__ROR4__(v425, 25) + HIWORD(v1879) * __ROR4__(v425 ^ WORD1(v1879), 27)) ^ v424;
                                    v427 = v401 ^ v425 ^ v426;
                                    v428 = (v1451 * (__ROR4__(v427, 3) - WORD1(v1879))) ^ v426;
                                    v429 = (24670 * __ROR4__(v428 - v400, 1) - __ROR4__(v428, 6)) ^ v427;
                                    v430 = (__ROR4__(v429, 18) + HIWORD(v1879) * __ROR4__(v429 - 1419157410, 29)) ^ v428;
                                    v431 = (v1451 * __ROR4__(v430 - 1419157410, 17) - __ROR4__(v430, 14)) ^ v429;
                                    v432 = (v431 >> 3) ^ (WORD1(v1879) * (v431 ^ 0x605E)) ^ v430;
                                    v433 = v432 ^ v400;
                                    v434 = __ROR4__(v432, 30);
                                    v402 = v403 ^ v432;
                                    v435 = (_BYTE *)Sizec;
                                    Sizec += 8LL;
                                    v394 = v399 ^ v431 ^ v434 ^ (24670 * __ROR4__(v433, 28));
                                    *(v435 - 4) = v394;
                                    *v435 = v402;
                                    *(v435 - 5) = BYTE1(v394);
                                    *(v435 - 1) = BYTE1(v402);
                                    v406 += 8;
                                    *(v435 - 6) = (unsigned __int16)(v394 >> 8) >> 8;
                                    v405 = v1451;
                                    *(v435 - 2) = (unsigned __int16)(v402 >> 8) >> 8;
                                    *(v435 - 7) = __ROR4__(
                                                    (((v394 >> 8) | (v394 << 24)) >> 8) | (((v394 >> 8) | (v394 << 24)) << 24),
                                                    8);
                                    v399 = v407;
                                    *(v435 - 3) = __ROR4__(
                                                    (((v402 >> 8) | (v402 << 24)) >> 8) | (((v402 >> 8) | (v402 << 24)) << 24),
                                                    8);
                                    v403 = v409;
                                    --v404;
                                  }
                                  while ( v404 );
                                  v386 = 0;
                                  v0 = (int *)v1933[0];
                                  v95 = (_QWORD *)v1568;
                                  v384 = Srcb;
                                }
                                for ( k = 0LL; k < v1512; ++k )
                                {
                                  v386 ^= *((_BYTE *)v384 + k);
                                }
                                v437 = lpModuleNamea;
                                v1569 = (SIZE_T)v1639;
                                v438 = v1597;
                                if ( v386 != *(_QWORD *)&lpMeml[v1512] )
                                {
                                  MemoryFree(v384);
                                  goto LABEL_490;
                                }
                                v1773 = (ULONGLONG)v384;
                                v1728 = 0;
                                if ( (unsigned int)v1512 >= 4 )
                                {
                                  v1538 = *v384;
                                  v439 = RtlULongLongAdd((ULONGLONG)v384, 4uLL, &v1773);
                                  v311 = v1630;
                                  ullAddend = v440;
                                  v1597 = v441;
                                  if ( v439 < 0 )
                                  {
                                    goto LABEL_534;
                                  }
                                  v439 = RtlUIntAdd(0, 4u, &v1728);
                                  ullAddend = v384;
                                  v1597 = v438;
                                  v1639 = v442;
                                  if ( v439 < 0 )
                                  {
                                    goto LABEL_534;
                                  }
                                  if ( (unsigned int)v1512 - v1728 < 4 )
                                  {
                                    v1639 = v442;
LABEL_532:
                                    v1597 = v438;
                                    ullAddend = v384;
LABEL_533:
                                    v439 = STATUS_DATA_ERROR;
                                    goto LABEL_534;
                                  }
                                  v1452 = *(_DWORD *)v1773;
                                  v439 = RtlULongLongAdd(v1773, 4uLL, &v1773);
                                  v311 = v1630;
                                  ullAddend = v443;
                                  v1597 = v444;
                                  v1639 = v445;
                                  if ( v439 < 0 )
                                  {
                                    goto LABEL_534;
                                  }
                                  v439 = RtlUIntAdd(v1728, 4u, &v1728);
                                  ullAddend = v384;
                                  v1597 = v438;
                                  v1639 = v446;
                                  if ( v439 < 0 )
                                  {
                                    goto LABEL_534;
                                  }
                                  if ( (unsigned int)v1512 - v1728 < v1452 )
                                  {
                                    v1639 = v446;
LABEL_531:
                                    v311 = v1630;
                                    goto LABEL_532;
                                  }
                                  v439 = RtlUIntAdd(v1728, v1452, &v1728);
                                  v311 = v1630;
                                  ullAddend = v384;
                                  v1597 = v438;
                                  v1639 = v447;
                                  if ( v439 < 0 )
                                  {
                                    goto LABEL_534;
                                  }
                                  if ( (unsigned __int64)v384 + (unsigned int)v1512 >= v1452 + v1773
                                    && (unsigned __int64)v384 + (unsigned int)v1512 - v1773 - v1452 < 8 )
                                  {
                                    lpMemm = 0LL;
                                    v439 = 0;
                                    v1774 = 0LL;
                                    v1775 = 0LL;
                                    v1776 = 0LL;
                                    v1414 = 0;
                                    v311 = v1630;
                                    ullAddend = v384;
                                    v1597 = v438;
                                    v1639 = v447;
                                    if ( !v1773 )
                                    {
                                      goto LABEL_518;
                                    }
                                    v1513 = v1773;
                                    v439 = RtlULongLongAdd(v1773, v1452, &v1774);
                                    v1639 = (UINT *)v1569;
                                    ullAddend = v449;
                                    v1597 = v448;
                                    if ( v439 >= 0 )
                                    {
                                      ullAddend = v449;
                                      v450 = 4LL;
                                      v1597 = v448;
                                      v451 = v1774;
                                      v452 = v1513;
                                      v1639 = (UINT *)v1569;
                                      while ( v452 < v451 )
                                      {
                                        v439 = RtlULongLongAdd(v452, v450, &v1775);
                                        if ( v439 < 0 )
                                        {
                                          goto LABEL_526;
                                        }
                                        if ( v1775 > v454 )
                                        {
                                          goto LABEL_516;
                                        }
                                        v1729 = 0;
                                        v439 = RtlUIntAdd(v455, *v453, &v1729);
                                        if ( v439 < 0 )
                                        {
                                          goto LABEL_534;
                                        }
                                        v439 = RtlULongLongAdd(v456, v1729, &v1776);
                                        if ( v439 < 0 )
                                        {
                                          goto LABEL_526;
                                        }
                                        v452 = v1776;
                                        if ( v1776 > v451 )
                                        {
                                          goto LABEL_516;
                                        }
                                        ++v1414;
                                      }
                                      if ( v452 != v451 )
                                      {
LABEL_516:
                                        v439 = STATUS_INVALID_PARAMETER;
                                        goto LABEL_534;
                                      }
LABEL_518:
                                      v457 = v1452;
                                      if ( v1452 )
                                      {
                                        v458 = GetProcessHeap();
                                        lpMemm = HeapAlloc(v458, 8u, v1452);
                                        v459 = lpMemm;
                                        if ( !lpMemm )
                                        {
                                          v439 = STATUS_NO_MEMORY;
                                          goto LABEL_526;
                                        }
                                        v457 = v1452;
                                        v439 = 0;
                                      }
                                      else
                                      {
                                        v459 = 0LL;
                                      }
                                      if ( v1773 )
                                      {
                                        memcpy_0(v459, (const void *)v1773, v457);
                                      }
                                      v1817[1] = (ULONGLONG)lpMemm;
                                      v1817[0] = __PAIR64__(v1452, v1414);
LABEL_526:
                                      if ( v439 < 0 || v1538 == LODWORD(v1817[0]) )
                                      {
                                        goto LABEL_534;
                                      }
                                      goto LABEL_533;
                                    }
LABEL_534:
                                    v92 = v439 | 0x10000000;
                                    v1672 = v92;
LABEL_350:
                                    if ( !v311 )
                                    {
                                      goto LABEL_352;
                                    }
                                    goto LABEL_351;
                                  }
                                  v437 = lpModuleNamea;
                                  v1639 = v447;
                                }
                                lpModuleNamea = v437;
                                goto LABEL_531;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v374 = 0LL;
LABEL_460:
                  v367 = lpModuleNamea;
                  goto LABEL_461;
                }
              }
            }
            v374 = 0LL;
            goto LABEL_460;
          }
LABEL_349:
          v311 = v1630;
          goto LABEL_350;
        }
        v271 = -1073741801;
      }
      v274 = lpModuleNamea;
      goto LABEL_280;
    }
  }
  v311 = v1630;
  v92 = -805306367;
  v1672 = -805306367;
LABEL_351:
  v327 = GetProcessHeap();
  HeapFree(v327, 0, v311);
LABEL_352:
  if ( v1639 )
  {
    lpMeme = (void *)*((_QWORD *)v1639 + 1);
    if ( lpMeme )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, lpMeme);
      *((_QWORD *)v1639 + 1) = 0LL;
    }
    lpMemf = (void *)*((_QWORD *)v1639 + 3);
    if ( lpMemf )
    {
      v329 = GetProcessHeap();
      HeapFree(v329, 0, lpMemf);
      *((_QWORD *)v1639 + 3) = 0LL;
    }
    lpMemg = (void *)*((_QWORD *)v1639 + 5);
    if ( lpMemg )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, lpMemg);
      *((_QWORD *)v1639 + 5) = 0LL;
    }
    v331 = GetProcessHeap();
    HeapFree(v331, 0, v1639);
  }
  if ( v1622 )
  {
    v332 = GetProcessHeap();
    HeapFree(v332, 0, v1622);
  }
  if ( v1680 )
  {
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v1680);
  }
  if ( v1597 )
  {
    lpMemh = (void *)*((_QWORD *)v1597 + 1);
    if ( lpMemh )
    {
      v334 = GetProcessHeap();
      HeapFree(v334, 0, lpMemh);
      *((_QWORD *)v1597 + 1) = 0LL;
    }
    lpMemi = (void *)*((_QWORD *)v1597 + 3);
    if ( lpMemi )
    {
      v335 = GetProcessHeap();
      HeapFree(v335, 0, lpMemi);
      *((_QWORD *)v1597 + 3) = 0LL;
    }
    lpMemj = (void *)*((_QWORD *)v1597 + 5);
    if ( lpMemj )
    {
      v336 = GetProcessHeap();
      HeapFree(v336, 0, lpMemj);
      *((_QWORD *)v1597 + 5) = 0LL;
    }
    v337 = GetProcessHeap();
    HeapFree(v337, 0, v1597);
  }
  if ( ullAddend )
  {
    v338 = GetProcessHeap();
    HeapFree(v338, 0, ullAddend);
  }
  if ( v92 < 0 )
  {
    goto LABEL_378;
  }
  if ( !LODWORD(v1817[0]) )
  {
LABEL_376:
    v92 = -1073425151;
    goto LABEL_377;
  }
  if ( !v1817[1] )
  {
    goto LABEL_142;
  }
  v1777 = v1817[1];
  v460 = *(_DWORD *)v1817[1];
  v1672 = RtlULongLongAdd(v1817[1], 4uLL, &v1777);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v462 = (int *)v1777;
  if ( !v460 )
  {
    v462 = 0LL;
  }
  v1777 = (ULONGLONG)v462;
  if ( v460 != (_DWORD)v461 )
  {
    goto LABEL_556;
  }
  v92 = *v462;
  v1672 = v92;
  if ( v92 == -805306333 )
  {
    v1539 = -2147024774;
  }
  else
  {
    v1539 = v92;
    if ( v92 != -2147024774 )
    {
      v1539 = v92;
      if ( v92 < 0 )
      {
        goto LABEL_378;
      }
    }
  }
  if ( LODWORD(v1817[0]) != 6 )
  {
    goto LABEL_376;
  }
  if ( !v1817[1] )
  {
    goto LABEL_142;
  }
  v463 = (int *)v1817[1];
  v464 = 0;
  v1778 = v1817[1];
  while ( !v464 )
  {
    v1672 = RtlULongLongAdd((ULONGLONG)v463, v461, &v1778);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_378;
    }
    v1672 = RtlULongLongAdd(v1778, v465, &v1778);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_378;
    }
    v463 = (int *)v1778;
    v464 = 1;
  }
  v466 = *v463;
  v1672 = RtlULongLongAdd((ULONGLONG)v463, v461, &v1778);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_378;
  }
  v468 = (LPVOID *)v1778;
  if ( !v466 )
  {
    v468 = v467;
  }
  v1778 = (ULONGLONG)v468;
  if ( v466 != 8 )
  {
    goto LABEL_556;
  }
  lpMemn = (STRSAFE_PCNZWCH)*v468;
  if ( (LPVOID *)v1817[1] == v467 )
  {
LABEL_142:
    v92 = -1073741811;
LABEL_377:
    v1672 = v92;
    goto LABEL_378;
  }
  v469 = (int *)v1817[1];
  v470 = (unsigned int)v467;
  v1779 = v1817[1];
  while ( v470 < 2 )
  {
    v1672 = RtlULongLongAdd((ULONGLONG)v469, 4uLL, &v1779);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v1672 = RtlULongLongAdd(v1779, v471, &v1779);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v469 = (int *)v1779;
    ++v470;
  }
  v472 = *v469;
  v1672 = RtlULongLongAdd((ULONGLONG)v469, 4uLL, &v1779);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_589;
  }
  v475 = (UINT *)v1779;
  if ( !v472 )
  {
    v475 = v474;
  }
  v1779 = (ULONGLONG)v475;
  if ( v472 != v473 )
  {
    goto LABEL_587;
  }
  v1453 = *v475;
  if ( (UINT *)v1817[1] == v474 )
  {
    goto LABEL_568;
  }
  v476 = (unsigned int *)v1817[1];
  v477 = (unsigned int)v474;
  v1780 = v1817[1];
  while ( v477 < 3 )
  {
    v1672 = RtlULongLongAdd((ULONGLONG)v476, 4uLL, &v1780);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v1672 = RtlULongLongAdd(v1780, v478, &v1780);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v476 = (unsigned int *)v1780;
    ++v477;
  }
  v479 = *v476;
  v1415 = *v476;
  v1672 = RtlULongLongAdd((ULONGLONG)v476, 4uLL, &v1780);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_589;
  }
  v482 = v1780;
  if ( !v479 )
  {
    v482 = v481;
  }
  v1780 = v482;
  if ( v1817[1] == v481 )
  {
    goto LABEL_568;
  }
  v483 = (int *)v1817[1];
  v484 = v481;
  v1781 = v1817[1];
  while ( v484 < (unsigned int)v480 )
  {
    v1672 = RtlULongLongAdd((ULONGLONG)v483, 4uLL, &v1781);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v1672 = RtlULongLongAdd(v1781, v485, &v1781);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v483 = (int *)v1781;
    ++v484;
    v480 = 4LL;
  }
  v486 = *v483;
  v1672 = RtlULongLongAdd((ULONGLONG)v483, v480, &v1781);
  v92 = v1672;
  if ( v1672 < 0 )
  {
    goto LABEL_589;
  }
  v489 = (unsigned int *)v1781;
  if ( !v486 )
  {
    v489 = v488;
  }
  v1781 = (ULONGLONG)v489;
  if ( v486 != v487 )
  {
    goto LABEL_587;
  }
  v1469 = *v489;
  if ( (unsigned int *)v1817[1] == v488 )
  {
LABEL_568:
    v92 = -1073741811;
LABEL_588:
    v1672 = v92;
    goto LABEL_589;
  }
  v490 = (unsigned int *)v1817[1];
  v1768 = v1817[1];
  while ( 1 )
  {
    v99 = (WCHAR *)v133;
    if ( (unsigned int)v488 >= 5 )
    {
      break;
    }
    v491 = *v490;
    v1672 = RtlULongLongAdd((ULONGLONG)v490, 4uLL, &v1768);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v1672 = RtlULongLongAdd(v1768, v491, &v1768);
    v92 = v1672;
    if ( v1672 < 0 )
    {
      goto LABEL_589;
    }
    v490 = (unsigned int *)v1768;
    LODWORD(v488) = v492 + 1;
  }
  v493 = RtlULongLongAdd((ULONGLONG)v490, 4uLL, &v1768);
  v1672 = v493;
  v92 = v493;
  if ( v493 < 0 )
  {
    v1672 = v493;
  }
  else
  {
    v495 = (int *)v1768;
    if ( !v494 )
    {
      v495 = 0LL;
    }
    v1768 = (ULONGLONG)v495;
    if ( v494 == 4 )
    {
      if ( psz == lpMemn )
      {
        v1660 = *v495;
        v1690 = v1453;
        if ( v1469 <= 4 && v1415 <= 4 )
        {
          memcpy_0(v1759, (const void *)v1780, v1415);
          if ( v1539 )
          {
            v92 = v1539;
            v1672 = v1539;
          }
          goto LABEL_104;
        }
        v92 = -2147024774;
      }
      else
      {
        v92 = -1073425151;
      }
    }
    else
    {
      v92 = -1073741789;
    }
    v1672 = v92;
  }
LABEL_104:
  v94 = 0LL;
  *(_QWORD *)v1816 = 0LL;
  lpMem = *(void **)&v1816[2];
  if ( *(_QWORD *)&v1816[2] )
  {
    v100 = GetProcessHeap();
    HeapFree(v100, 0, lpMem);
    v94 = 0LL;
    *(_QWORD *)&v1816[2] = 0LL;
  }
  v1817[0] = 0LL;
  lpMema = (void *)v1817[1];
  if ( v1817[1] )
  {
    v101 = GetProcessHeap();
    HeapFree(v101, 0, lpMema);
    v94 = 0LL;
    v1817[1] = 0LL;
  }
  if ( v99 )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v99);
    v94 = 0LL;
  }
  if ( v95 )
  {
    v103 = GetProcessHeap();
    HeapFree(v103, 0, v95);
    v94 = 0LL;
  }
  if ( v92 < 0 )
  {
    v93 = 0;
    v91 = v1759;
    goto LABEL_1580;
  }
  if ( !v1660 )
  {
    goto LABEL_1578;
  }
  v1783 = 0LL;
  dword_18004C0A0 = v1660;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  v105 = 0;
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1201;
  }
  lpMemb = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
  if ( !lpMemb )
  {
    GetLastError();
    goto LABEL_1201;
  }
  v496 = ((__int64 (__fastcall *)(__int64))off_18004B0B8[0])(v106);
  v497 = dword_18004C0A0;
  qword_18004C748 = v496;
  v1540 = dword_18004C0A0;
  memset_0(&v1861, 0, 0x70uLL);
  Srcc = 0LL;
  v1882 = 0LL;
  memset(v1895, 0, 44);
  dwBytesb = 0LL;
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v498 = dword_18004C750;
  if ( dword_18004C750 )
  {
LABEL_656:
    dword_18004C750 = v498 + 1;
    goto LABEL_657;
  }
  v1454 = 0;
  v1416 = 0;
  v1470 = 0;
  v499 = (char *)MemoryAlloc(0x338uLL);
  Sized = (WCHAR *)v499;
  if ( !v499 )
  {
    goto LABEL_620;
  }
  v500 = v499 + 7;
  v501 = -1;
  v502 = (unsigned __int8 *)&unk_18003C182;
  v503 = 0;
  v504 = 103LL;
  v505 = 0;
  do
  {
    v506 = *(v502 - 1) | (*(v502 - 2) << 8);
    v507 = v502[2] << 8;
    v508 = *v502;
    v502 += 8;
    v509 = *(v502 - 7) | ((v508 | (v506 << 8)) << 8);
    v510 = v509 ^ v105;
    v511 = *(v502 - 3) | ((*(v502 - 4) | ((*(v502 - 5) | v507) << 8)) << 8);
    v512 = v510 ^ v503 ^ v511 ^ 0xAC987321;
    v513 = (__ROR4__(v512, 22) + 4991 * __ROR4__(v512 + 1419157410, 27)) ^ v510;
    v514 = (43881 * __ROR4__(v513 + 133239679, 9) - __ROR4__(v513, 30)) ^ v512;
    v515 = (24670 * v514 - (v514 >> 13) - 123127970) ^ v513;
    v516 = (2033 * __ROR4__(v515 ^ 0xAB69, 26) - __ROR4__(v515, 30)) ^ v514;
    v517 = (133239679 - (v516 ^ 0xAB69605E)) ^ v515;
    v518 = (43881 * (v517 ^ 0x137F)) ^ __ROR4__(v517, 6) ^ v516;
    v519 = (__ROR4__(v518, 30) + 24670 * __ROR4__(v518 + 133239679, 15)) ^ v517;
    v520 = (2033 * __ROR4__(v519 + 1419157410, 14) - __ROR4__(v519, 24)) ^ v518;
    v521 = __ROR4__(v520, 10) ^ (4991 * __ROR4__(v520 ^ 0xAB69605E, 12)) ^ v519;
    v522 = (v521 >> 10) ^ (43881 * (v521 ^ 0x7F1)) ^ v520;
    v523 = (2033 * (__ROR4__(~v522, 5) + 24670)) ^ v521;
    v524 = v522 ^ (v523 - 2033) ^ 0xAB69605E;
    v525 = ((v524 >> 2) + 4991 * __ROR4__(v522 ^ (v523 - 2033) ^ 0xAB6967AF, 30)) ^ v523;
    v526 = (__ROR4__(v525, 25) + 43881 * __ROR4__(v525 - 133239679, 6)) ^ v524;
    v527 = (24670 * (v526 ^ 0x137F) + __ROR4__(v526, 9)) ^ v525;
    v528 = (__ROR4__(v527, 25) + 2033 * __ROR4__(v527 ^ 0xAB69, 27)) ^ v526;
    v529 = v527 ^ v528 ^ 0xAC987321;
    v530 = (4991 * __ROR4__(v529, 3) - 219010071) ^ v528;
    v531 = (24670 * __ROR4__(v530 - 133239679, 1) - __ROR4__(v530, 6)) ^ v529;
    v532 = (__ROR4__(v531, 18) + 2033 * __ROR4__(v531 - 1419157410, 29)) ^ v530;
    v533 = (4991 * __ROR4__(v532 - 1419157410, 17) - __ROR4__(v532, 14)) ^ v531;
    v534 = (v533 >> 3) ^ (43881 * (v533 ^ 0x605E)) ^ v532;
    v535 = 24670 * __ROR4__(v534 ^ 0x7F1137F, 28);
    v536 = __ROR4__(v534, 30);
    v503 = v501 ^ v534;
    v501 = v511;
    v105 = v505 ^ v533 ^ v536 ^ v535;
    *(v500 - 4) = v105;
    *v500 = v503;
    v500 += 8;
    v505 = v509;
    *(v500 - 13) = BYTE1(v105);
    *(v500 - 9) = BYTE1(v503);
    *(v500 - 14) = (unsigned __int16)(v105 >> 8) >> 8;
    *(v500 - 10) = (unsigned __int16)(v503 >> 8) >> 8;
    *(v500 - 15) = __ROR4__((((v105 >> 8) | (v105 << 24)) >> 8) | (((v105 >> 8) | (v105 << 24)) << 24), 8);
    *(v500 - 11) = __ROR4__((((v503 >> 8) | (v503 << 24)) >> 8) | (((v503 >> 8) | (v503 << 24)) << 24), 8);
    --v504;
  }
  while ( v504 );
  v497 = v1540;
  v92 = v1672;
  v537 = 0LL;
  v538 = Sized;
  v539 = 0;
  do
  {
    v539 ^= *((_BYTE *)Sized + v537++);
  }
  while ( v537 < 0x338 );
  if ( v539 != 64LL )
  {
    MemoryFree(Sized);
    goto LABEL_620;
  }
  *((_BYTE *)Sized + 823) = 0;
  memset_0(&unk_18004C0B0, 0, 0x60uLL);
  while ( *(_BYTE *)v538 )
  {
    v558 = v538;
    v559 = -1LL;
    do
    {
      ++v559;
    }
    while ( v538[v559] );
    v560 = &v538[v559];
    v1611 = (char *)&unk_18004C0B0 + 24 * v1470;
    if ( !GetModuleHandleExW(0, v558, (HMODULE *)v1611) )
    {
      v562 = -1073741702;
      goto LABEL_652;
    }
    v561 = (HMODULE *)((char *)&unk_18004C0B0 + 24 * v1470);
    v562 = 0;
    v1416 = 0;
    if ( **(_WORD **)v1611 == 23117
      && (v563 = *(int *)(*(_QWORD *)v1611 + 60LL), (unsigned int)v563 < 0x10000000)
      && (v564 = *(_QWORD *)v1611 + v563, v564 >= *(_QWORD *)v1611)
      && *(_DWORD *)v564 == 17744 )
    {
      if ( ((*(_WORD *)(v564 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v1611 + 12) = *(_QWORD *)(v564 + 136);
        *((_DWORD *)v1611 + 2) = *(_DWORD *)(v564 + 80);
        goto LABEL_641;
      }
      v562 = -1073741811;
    }
    else
    {
      v562 = -1073741701;
    }
    v1416 = v562;
LABEL_641:
    v565 = *(_DWORD *)(v560 + 1);
    v566 = 0;
    v1460 = v565;
    v538 = v560 + 3;
    while ( 1 )
    {
      v1549 = v566;
      if ( v566 >= v565 )
      {
        break;
      }
      v567 = (const CHAR *)v538;
      v568 = -1LL;
      do
      {
        ++v568;
      }
      while ( *((_BYTE *)v538 + v568) );
      v538 = (const WCHAR *)((char *)v538 + v568 + 1);
      if ( v562 >= 0 )
      {
        v569 = (__int64 (__fastcall *)())GetProcAddress(*v561, v567);
        if ( !v569 )
        {
          goto LABEL_652;
        }
        v561 = (HMODULE *)((char *)&unk_18004C0B0 + 24 * v1470);
        off_18004B020[v1454] = v569;
        v565 = v1460;
      }
      ++v1454;
      v566 = v1549 + 1;
    }
    ++v1470;
  }
  v562 = v1416;
LABEL_652:
  if ( Sized )
  {
    v570 = GetProcessHeap();
    HeapFree(v570, 0, Sized);
  }
  if ( v562 >= 0 )
  {
    v498 = dword_18004C750;
    goto LABEL_656;
  }
LABEL_620:
  v540 = (HMODULE *)&unk_18004C0B0;
  v541 = 4LL;
  do
  {
    if ( *v540 )
    {
      FreeLibrary(*v540);
    }
    v540 += 3;
    --v541;
  }
  while ( v541 );
  memset_0(&unk_18004C0B0, 0, 0x60uLL);
  v542 = 2LL;
  v543 = off_18004B020;
  v544 = off_18003A000;
  do
  {
    v545 = *((_OWORD *)v544 + 1);
    *(_OWORD *)v543 = *(_OWORD *)v544;
    v546 = *((_OWORD *)v544 + 2);
    *((_OWORD *)v543 + 1) = v545;
    v547 = *((_OWORD *)v544 + 3);
    *((_OWORD *)v543 + 2) = v546;
    v548 = *((_OWORD *)v544 + 4);
    *((_OWORD *)v543 + 3) = v547;
    v549 = *((_OWORD *)v544 + 5);
    *((_OWORD *)v543 + 4) = v548;
    v550 = *((_OWORD *)v544 + 6);
    *((_OWORD *)v543 + 5) = v549;
    v551 = *((_OWORD *)v544 + 7);
    v544 += 16;
    *((_OWORD *)v543 + 6) = v550;
    v543 += 16;
    *((_OWORD *)v543 - 1) = v551;
    --v542;
  }
  while ( v542 );
  v552 = *((_OWORD *)v544 + 1);
  *(_OWORD *)v543 = *(_OWORD *)v544;
  v553 = *((_OWORD *)v544 + 2);
  *((_OWORD *)v543 + 1) = v552;
  v554 = *((_OWORD *)v544 + 3);
  *((_OWORD *)v543 + 2) = v553;
  v555 = *((_OWORD *)v544 + 4);
  *((_OWORD *)v543 + 3) = v554;
  v556 = *((_OWORD *)v544 + 5);
  *((_OWORD *)v543 + 4) = v555;
  v557 = *((_OWORD *)v544 + 6);
  *((_OWORD *)v543 + 5) = v556;
  *((_OWORD *)v543 + 6) = v557;
LABEL_657:
  v1455 = 0;
  v1417 = 0;
  _InterlockedExchange(&dword_18004C754, 0);
  LODWORD(v1933[0]) = 0;
  WORD2(v1933[0]) = 0;
  v1784 = 0LL;
  v1827 = 0LL;
  v1471 = 0;
  v1550 = 0;
  Sizee = 0LL;
  v1612 = 0LL;
  ullAddendb = 0LL;
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v571 = dword_18004C750;
  if ( dword_18004C750 )
  {
LABEL_703:
    dword_18004C750 = v571 + 1;
    goto LABEL_704;
  }
  v1496 = 0;
  v1661 = 0;
  v1684 = 0;
  v572 = (char *)MemoryAlloc(0x338uLL);
  v1598 = (WCHAR *)v572;
  if ( !v572 )
  {
    goto LABEL_667;
  }
  v573 = v572 + 7;
  v574 = -1;
  v575 = (unsigned __int8 *)&unk_18003C182;
  v576 = 0;
  v577 = 103LL;
  v578 = 0;
  v579 = 0;
  do
  {
    v580 = *(v575 - 1) | (*(v575 - 2) << 8);
    v581 = v575[2] << 8;
    v582 = *v575;
    v575 += 8;
    v583 = *(v575 - 7) | ((v582 | (v580 << 8)) << 8);
    v584 = v583 ^ v578;
    v585 = *(v575 - 3) | ((*(v575 - 4) | ((*(v575 - 5) | v581) << 8)) << 8);
    v586 = v584 ^ v576 ^ v585 ^ 0xAC987321;
    v587 = (__ROR4__(v586, 22) + 4991 * __ROR4__(v586 + 1419157410, 27)) ^ v584;
    v588 = (43881 * __ROR4__(v587 + 133239679, 9) - __ROR4__(v587, 30)) ^ v586;
    v589 = (24670 * v588 - (v588 >> 13) - 123127970) ^ v587;
    v590 = (2033 * __ROR4__(v589 ^ 0xAB69, 26) - __ROR4__(v589, 30)) ^ v588;
    v591 = (133239679 - (v590 ^ 0xAB69605E)) ^ v589;
    v592 = (43881 * (v591 ^ 0x137F)) ^ __ROR4__(v591, 6) ^ v590;
    v593 = (__ROR4__(v592, 30) + 24670 * __ROR4__(v592 + 133239679, 15)) ^ v591;
    v594 = (2033 * __ROR4__(v593 + 1419157410, 14) - __ROR4__(v593, 24)) ^ v592;
    v595 = __ROR4__(v594, 10) ^ (4991 * __ROR4__(v594 ^ 0xAB69605E, 12)) ^ v593;
    v596 = v594 ^ (v595 >> 10) ^ (43881 * (v595 ^ 0x7F1));
    v597 = (2033 * (__ROR4__(~v596, 5) + 24670)) ^ v595;
    v598 = v596 ^ (v597 - 2033) ^ 0xAB69605E;
    v599 = ((v598 >> 2) + 4991 * __ROR4__(v596 ^ (v597 - 2033) ^ 0xAB6967AF, 30)) ^ v597;
    v600 = (__ROR4__(v599, 25) + 43881 * __ROR4__(v599 - 133239679, 6)) ^ v598;
    v601 = (24670 * (v600 ^ 0x137F) + __ROR4__(v600, 9)) ^ v599;
    v602 = (__ROR4__(v601, 25) + 2033 * __ROR4__(v601 ^ 0xAB69, 27)) ^ v600;
    v603 = v601 ^ v602 ^ 0xAC987321;
    v604 = (4991 * __ROR4__(v603, 3) - 219010071) ^ v602;
    v605 = (24670 * __ROR4__(v604 - 133239679, 1) - __ROR4__(v604, 6)) ^ v603;
    v606 = (__ROR4__(v605, 18) + 2033 * __ROR4__(v605 - 1419157410, 29)) ^ v604;
    v607 = (4991 * __ROR4__(v606 - 1419157410, 17) - __ROR4__(v606, 14)) ^ v605;
    v608 = (v607 >> 3) ^ (43881 * (v607 ^ 0x605E)) ^ v606;
    v609 = 24670 * __ROR4__(v608 ^ 0x7F1137F, 28);
    v610 = __ROR4__(v608, 30);
    v576 = v574 ^ v608;
    v574 = v585;
    v578 = v579 ^ v607 ^ v610 ^ v609;
    *(v573 - 4) = v578;
    *v573 = v576;
    v573 += 8;
    v579 = v583;
    *(v573 - 13) = BYTE1(v578);
    *(v573 - 9) = BYTE1(v576);
    *(v573 - 14) = (unsigned __int16)(v578 >> 8) >> 8;
    *(v573 - 10) = (unsigned __int16)(v576 >> 8) >> 8;
    *(v573 - 15) = __ROR4__((((v578 >> 8) | (v578 << 24)) >> 8) | (((v578 >> 8) | (v578 << 24)) << 24), 8);
    *(v573 - 11) = __ROR4__((((v576 >> 8) | (v576 << 24)) >> 8) | (((v576 >> 8) | (v576 << 24)) << 24), 8);
    --v577;
  }
  while ( v577 );
  v497 = v1540;
  v92 = v1672;
  v611 = 0LL;
  v612 = v1598;
  v613 = 0;
  do
  {
    v613 ^= *((_BYTE *)v1598 + v611++);
  }
  while ( v611 < 0x338 );
  if ( v613 != 64LL )
  {
    MemoryFree(v1598);
    goto LABEL_667;
  }
  *((_BYTE *)v1598 + 823) = 0;
  memset_0(&unk_18004C0B0, 0, 0x60uLL);
  while ( 2 )
  {
    if ( *(_BYTE *)v612 )
    {
      v632 = v612;
      v633 = -1LL;
      do
      {
        ++v633;
      }
      while ( v612[v633] );
      v634 = &v612[v633];
      lpModuleNameb = (WCHAR *)((char *)&unk_18004C0B0 + 24 * v1684);
      if ( !GetModuleHandleExW(0, v632, (HMODULE *)lpModuleNameb) )
      {
        v636 = -1073741702;
        goto LABEL_699;
      }
      v635 = (HMODULE *)((char *)&unk_18004C0B0 + 24 * v1684);
      v636 = 0;
      v1661 = 0;
      if ( **(_WORD **)lpModuleNameb == 23117 )
      {
        v637 = *(int *)(*(_QWORD *)lpModuleNameb + 60LL);
        if ( (unsigned int)v637 < 0x10000000 )
        {
          v638 = *(_QWORD *)lpModuleNameb + v637;
          if ( v638 >= *(_QWORD *)lpModuleNameb && *(_DWORD *)v638 == 17744 )
          {
            if ( ((*(_WORD *)(v638 + 24) - 267) & 0xFEFF) != 0 )
            {
              v636 = -1073741811;
LABEL_681:
              v1661 = v636;
            }
            else
            {
              *(_QWORD *)(lpModuleNameb + 6) = *(_QWORD *)(v638 + 136);
              *((_DWORD *)lpModuleNameb + 2) = *(_DWORD *)(v638 + 80);
            }
            v639 = *(_DWORD *)(v634 + 1);
            v640 = 0;
            v1623 = v639;
            v612 = v634 + 3;
            while ( 1 )
            {
              v1681 = v640;
              if ( v640 >= v639 )
              {
                break;
              }
              v641 = (const CHAR *)v612;
              v642 = -1LL;
              do
              {
                ++v642;
              }
              while ( *((_BYTE *)v612 + v642) );
              v612 = (WCHAR *)((char *)v612 + v642 + 1);
              if ( v636 >= 0 )
              {
                v643 = (__int64 (__fastcall *)())GetProcAddress(*v635, v641);
                if ( !v643 )
                {
                  goto LABEL_699;
                }
                v635 = (HMODULE *)((char *)&unk_18004C0B0 + 24 * v1684);
                off_18004B020[v1496] = v643;
                v639 = v1623;
              }
              ++v1496;
              v640 = v1681 + 1;
            }
            ++v1684;
            continue;
          }
        }
      }
      v636 = -1073741701;
      goto LABEL_681;
    }
    break;
  }
  v636 = v1661;
LABEL_699:
  if ( v1598 )
  {
    v644 = GetProcessHeap();
    HeapFree(v644, 0, v1598);
  }
  if ( v636 >= 0 )
  {
    v571 = dword_18004C750;
    goto LABEL_703;
  }
LABEL_667:
  v614 = (HMODULE *)&unk_18004C0B0;
  v615 = 4LL;
  do
  {
    if ( *v614 )
    {
      FreeLibrary(*v614);
    }
    v614 += 3;
    --v615;
  }
  while ( v615 );
  memset_0(&unk_18004C0B0, 0, 0x60uLL);
  v616 = 2LL;
  v617 = off_18004B020;
  v618 = off_18003A000;
  do
  {
    v619 = *((_OWORD *)v618 + 1);
    *(_OWORD *)v617 = *(_OWORD *)v618;
    v620 = *((_OWORD *)v618 + 2);
    *((_OWORD *)v617 + 1) = v619;
    v621 = *((_OWORD *)v618 + 3);
    *((_OWORD *)v617 + 2) = v620;
    v622 = *((_OWORD *)v618 + 4);
    *((_OWORD *)v617 + 3) = v621;
    v623 = *((_OWORD *)v618 + 5);
    *((_OWORD *)v617 + 4) = v622;
    v624 = *((_OWORD *)v618 + 6);
    *((_OWORD *)v617 + 5) = v623;
    v625 = *((_OWORD *)v618 + 7);
    v618 += 16;
    *((_OWORD *)v617 + 6) = v624;
    v617 += 16;
    *((_OWORD *)v617 - 1) = v625;
    --v616;
  }
  while ( v616 );
  v626 = *((_OWORD *)v618 + 1);
  *(_OWORD *)v617 = *(_OWORD *)v618;
  v627 = *((_OWORD *)v618 + 2);
  *((_OWORD *)v617 + 1) = v626;
  v628 = *((_OWORD *)v618 + 3);
  *((_OWORD *)v617 + 2) = v627;
  v629 = *((_OWORD *)v618 + 4);
  *((_OWORD *)v617 + 3) = v628;
  v630 = *((_OWORD *)v618 + 5);
  *((_OWORD *)v617 + 4) = v629;
  v631 = *((_OWORD *)v618 + 6);
  *((_OWORD *)v617 + 5) = v630;
  *((_OWORD *)v617 + 6) = v631;
LABEL_704:
  _InterlockedExchange(&dword_18004C754, 0);
  memset_0(&v1861, 0, 0x70uLL);
  v1624 = v497 & 0xF;
  LOWORD(v1933[0]) = (v497 >> 4) & 0xF;
  WORD1(v1933[0]) = (v497 >> 8) & 0xF;
  v1882 = 0LL;
  WORD2(v1933[0]) = (v497 >> 12) & 0xF;
  LODWORD(v645) = 0;
  v1599 = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
  v1682 = -1;
  if ( v1599 )
  {
    v1541 = 0;
    v1786 = 0LL;
    v648 = 0LL;
    v1787 = 0LL;
    v1785 = 0LL;
    v1788 = 0LL;
    v647 = 0;
    v1789 = 0LL;
    memset(v1925, 0, sizeof(v1925));
    v1730 = 0;
    v1755 = 0LL;
    v1731 = 0;
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, unsigned int *))off_18004B0C0[0])(
           8LL,
           &v1730,
           0LL,
           &v1731,
           v1388) )
    {
      v650 = MemoryAlloc(2LL * v1731);
      SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1789, v650);
      if ( !v1789
        || (v651 = MemoryAlloc(4LL * (v1730 + 1)),
            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1755, v651),
            (v645 = v1755) == 0LL) )
      {
        v647 = -2147024882;
        goto LABEL_727;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, char *, unsigned int *))off_18004B0C0[0])(
             8LL,
             &v1730,
             v1789,
             &v1731) )
      {
        v652 = v645;
        if ( v1730 )
        {
          v653 = v1789;
          v654 = v645;
          for ( m = 0; m < v1730; ++m )
          {
            *v654 = ((__int64 (__fastcall *)(char *, _QWORD))off_18004B0D0[0])(v653, 0LL);
            v656 = -1LL;
            do
            {
              ++v656;
            }
            while ( *(_WORD *)&v653[2 * v656] );
            ++v654;
            v653 += 2 * v656 + 2;
          }
          v647 = 0;
          v1755 = v654;
          v652 = v654;
        }
        v648 = (char *)v645;
        *v652 = 1033;
        LODWORD(v645) = 0;
        v1755 = 0LL;
        v1541 = v1730 + 1;
        v1785 = v648;
LABEL_727:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1755);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1789);
        if ( v647 >= 0 )
        {
          v657 = (unsigned int)v645;
          v1497 = (unsigned int)v645;
          if ( v1541 )
          {
            v658 = 0LL;
            while ( 2 )
            {
              for ( n = 0; n < 0x26; ++n )
              {
                if ( *(_DWORD *)&v648[v658] == dword_180042030[n] )
                {
                  v657 = n;
                  v1497 = n;
                  goto LABEL_736;
                }
              }
              LODWORD(v645) = (_DWORD)v645 + 1;
              v658 += 4LL;
              if ( (unsigned int)v645 < v1541 )
              {
                continue;
              }
              break;
            }
            v657 = v1497;
          }
LABEL_736:
          v660 = v657;
          v1542 = 0;
          v661 = (unsigned int)dword_180042030[v657];
          memset(v1888, 0, sizeof(v1888));
          if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_18004B0C8[0])(v661, v1934, 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_18004B0B0[0])(v1934, 88LL, v1888) > 0 )
          {
            v1542 = (HIDWORD(v1888[0]) >> 27) & 1;
          }
          memset_0(v1932, 0, 0x90uLL);
          v662 = L"Segoe UI Light";
          v663 = 19LL;
          v664 = (const wchar_t **)&v1931;
          do
          {
            *v664 = v662;
            v665 = -1LL;
            do
            {
              ++v665;
            }
            while ( v662[v665] );
            ++v664;
            v662 += v665 + 1;
            --v663;
          }
          while ( v663 );
          Sizee = *(_QWORD *)&v1932[8 * byte_1800420D0[3 * v660] - 8];
          v1612 = *(char **)&v1932[8 * byte_1800420D0[3 * v660 + 1] - 8];
          ullAddendb = *(_QWORD *)&v1932[8 * byte_1800420D0[3 * v660 + 2] - 8];
          v666 = (char *)MemoryAlloc(0x1C90uLL);
          v667 = 0;
          v1631 = v666;
          if ( v666 )
          {
            v668 = v666 + 7;
            v669 = -1;
            v670 = (unsigned __int8 *)&unk_180040392;
            v671 = 914LL;
            v672 = 0;
            v673 = 0;
            do
            {
              v674 = *(v670 - 1) | (*(v670 - 2) << 8);
              v675 = v670[2] << 8;
              v676 = *v670;
              v670 += 8;
              v677 = *(v670 - 7) | ((v676 | (v674 << 8)) << 8);
              v678 = v677 ^ v673;
              v679 = *(v670 - 3) | ((*(v670 - 4) | ((*(v670 - 5) | v675) << 8)) << 8);
              v680 = v678 ^ v679 ^ v672 ^ 0xAC987321;
              v681 = (__ROR4__(v680, 22) + 4991 * __ROR4__(v680 + 1419157410, 27)) ^ v678;
              v682 = (43881 * __ROR4__(v681 + 133239679, 9) - __ROR4__(v681, 30)) ^ v680;
              v683 = (24670 * v682 - (v682 >> 13) - 123127970) ^ v681;
              v684 = (2033 * __ROR4__(v683 ^ 0xAB69, 26) - __ROR4__(v683, 30)) ^ v682;
              v685 = (133239679 - (v684 ^ 0xAB69605E)) ^ v683;
              v686 = (43881 * (v685 ^ 0x137F)) ^ __ROR4__(v685, 6) ^ v684;
              v687 = (__ROR4__(v686, 30) + 24670 * __ROR4__(v686 + 133239679, 15)) ^ v685;
              v688 = (2033 * __ROR4__(v687 + 1419157410, 14) - __ROR4__(v687, 24)) ^ v686;
              v689 = __ROR4__(v688, 10) ^ (4991 * __ROR4__(v688 ^ 0xAB69605E, 12)) ^ v687;
              v690 = v688 ^ (v689 >> 10) ^ (43881 * (v689 ^ 0x7F1));
              v691 = (2033 * (__ROR4__(~v690, 5) + 24670)) ^ v689;
              v692 = v690 ^ (v691 - 2033) ^ 0xAB69605E;
              v693 = ((v692 >> 2) + 4991 * __ROR4__(v690 ^ (v691 - 2033) ^ 0xAB6967AF, 30)) ^ v691;
              v694 = (__ROR4__(v693, 25) + 43881 * __ROR4__(v693 - 133239679, 6)) ^ v692;
              v695 = (24670 * (v694 ^ 0x137F) + __ROR4__(v694, 9)) ^ v693;
              v696 = (__ROR4__(v695, 25) + 2033 * __ROR4__(v695 ^ 0xAB69, 27)) ^ v694;
              v697 = v696 ^ v695 ^ 0xAC987321;
              v698 = (4991 * __ROR4__(v697, 3) - 219010071) ^ v696;
              v699 = (24670 * __ROR4__(v698 - 133239679, 1) - __ROR4__(v698, 6)) ^ v697;
              v700 = (__ROR4__(v699, 18) + 2033 * __ROR4__(v699 - 1419157410, 29)) ^ v698;
              v701 = (4991 * __ROR4__(v700 - 1419157410, 17) - __ROR4__(v700, 14)) ^ v699;
              v702 = (v701 >> 3) ^ (43881 * (v701 ^ 0x605E)) ^ v700;
              v703 = 24670 * __ROR4__(v702 ^ 0x7F1137F, 28);
              v704 = __ROR4__(v702, 30);
              v672 = v669 ^ v702;
              v669 = v679;
              v673 = v667 ^ v701 ^ v704 ^ v703;
              *(v668 - 4) = v673;
              *v668 = v672;
              v668 += 8;
              *(v668 - 13) = BYTE1(v673);
              *(v668 - 9) = BYTE1(v672);
              *(v668 - 14) = (unsigned __int16)(v673 >> 8) >> 8;
              *(v668 - 10) = (unsigned __int16)(v672 >> 8) >> 8;
              *(v668 - 15) = __ROR4__((((v673 >> 8) | (v673 << 24)) >> 8) | (((v673 >> 8) | (v673 << 24)) << 24), 8);
              v667 = v677;
              *(v668 - 11) = __ROR4__((((v672 >> 8) | (v672 << 24)) >> 8) | (((v672 >> 8) | (v672 << 24)) << 24), 8);
              --v671;
            }
            while ( v671 );
            v705 = v1631;
            v706 = 0LL;
            v707 = 0LL;
            do
            {
              v708 = (__m128)_mm_loadu_si128((const __m128i *)&v1631[v706]);
              v706 += 16LL;
              v709 = _mm_xor_ps(v708, v707);
              v707 = v709;
            }
            while ( v706 < 0x1C90 );
            v710 = _mm_xor_ps(v709, (__m128)_mm_srli_si128((__m128i)v709, 8));
            v711 = _mm_xor_ps(v710, (__m128)_mm_srli_si128((__m128i)v710, 4));
            v712 = _mm_xor_ps(v711, (__m128)_mm_srli_si128((__m128i)v711, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v712, (__m128)_mm_srli_si128((__m128i)v712, 1))) == 127LL )
            {
              v1786 = v1631;
              v647 = 0;
              v1787 = 7312LL;
              if ( v1631 )
              {
                v1787 = 7312LL;
              }
              else
              {
                v705 = 0LL;
              }
              v713 = v1925;
              v714 = 6LL;
              do
              {
                for ( ii = 0; ii < 0x26; ++ii )
                {
                  if ( v1497 == ii )
                  {
                    *v713 = v705;
                  }
                  v716 = -1LL;
                  do
                  {
                    ++v716;
                  }
                  while ( v705[v716] );
                  v705 += v716 + 1;
                }
                ++v713;
                --v714;
              }
              while ( v714 );
              v717 = MemoryAlloc(0x18uLL);
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1788, v717);
              v718 = v1788;
              if ( v1788 )
              {
                v719 = 0;
                *(_OWORD *)v1788 = 0LL;
                v718[2] = 0LL;
                v1787 = 7312LL;
                while ( 2 )
                {
                  v1498 = v719;
                  if ( v719 >= 3 )
                  {
                    v727 = v718;
                    v718 = 0LL;
                    v1784 = v727;
                    v1861 = v1542;
                    v1788 = 0LL;
                  }
                  else
                  {
                    v720 = 0;
                    v1632 = v719;
                    while ( 1 )
                    {
                      if ( v720 >= 6 )
                      {
                        goto LABEL_778;
                      }
                      if ( *((_WORD *)v1933 + v719) == word_180042148[v720] )
                      {
                        break;
                      }
                      ++v720;
                    }
                    v721 = *((_QWORD *)v1925 + v720);
                    v722 = -1LL;
                    v1640 = v721;
                    do
                    {
                      ++v722;
                    }
                    while ( *(_BYTE *)(v721 + v722) );
                    v723 = ((__int64 (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, _QWORD, _DWORD))off_18004B0E0[0])(
                             65001LL,
                             0LL,
                             v721,
                             (unsigned int)(v722 + 1),
                             0LL,
                             0);
                    v1662 = v723;
                    if ( v723 )
                    {
                      v724 = MemoryAlloc(2LL * v723);
                      v718[v1632] = v724;
                      if ( !v724 )
                      {
                        goto LABEL_770;
                      }
                      v725 = -1LL;
                      do
                      {
                        ++v725;
                      }
                      while ( *(_BYTE *)(v1640 + v725) );
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, LPVOID, int))off_18004B0E0[0])(
                             65001LL,
                             0LL,
                             v1640,
                             (unsigned int)(v725 + 1),
                             v724,
                             v1662) )
                      {
LABEL_778:
                        v719 = v1498 + 1;
                        continue;
                      }
                    }
                    v726 = GetLastError();
                    v647 = v726;
                    if ( v726 > 0 )
                    {
                      v647 = (unsigned __int16)v726 | 0x80070000;
                    }
                    if ( v647 >= 0 )
                    {
                      v647 = -2147467259;
                    }
                  }
                  break;
                }
              }
              else
              {
LABEL_770:
                v647 = -2147024882;
              }
              if ( v718 )
              {
                v728 = 3LL;
                v1787 = 7312LL;
                do
                {
                  v729 = *v718;
                  if ( *v718 )
                  {
                    v730 = -1LL;
                    do
                    {
                      ++v730;
                    }
                    while ( v729[v730] );
                    memset(v729, 0, 2 * v730 + 2);
                    MemoryFree(*v718);
                    v728 = v1477;
                  }
                  ++v718;
                  v1477 = --v728;
                }
                while ( v728 );
              }
            }
            else
            {
              v647 = -1073425151;
              MemoryFree(v1631);
            }
          }
          else
          {
            v647 = -2147024882;
          }
        }
        if ( v1786 )
        {
          memset(v1786, 0, v1787);
        }
        v731 = (char *)ullAddendb;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1788);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1786);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1785);
        if ( v647 < 0 )
        {
          goto LABEL_827;
        }
        if ( v1784 )
        {
          v732 = v1784;
        }
        else
        {
          v732 = 0LL;
        }
        v1863 = *v732;
        if ( v1784 )
        {
          v733 = v1784;
        }
        else
        {
          v733 = 0LL;
        }
        v1864 = v733[1];
        if ( v1784 )
        {
          v734 = v1784;
        }
        else
        {
          v734 = 0LL;
        }
        v1865 = v734[2];
        v1828 = 0LL;
        LODWORD(v1828) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_18004B188)(66LL, 0LL, &v1828) )
        {
          v735 = GetLastError();
          v647 = v735;
          if ( v735 > 0 )
          {
            v647 = (unsigned __int16)v735 | 0x80070000;
          }
          v1862 = 0;
          if ( v647 >= 0 )
          {
            v647 = -2147467259;
          }
          goto LABEL_827;
        }
        v1862 = BYTE4(v1828) & 1;
        if ( v1624 == 1 )
        {
          v1455 = 42;
        }
        else
        {
          if ( v1624 != 2 )
          {
            if ( v1624 == 3 )
            {
              v1455 = 225;
              v1417 = 225;
            }
LABEL_816:
            v736 = 96;
            v1543 = 96;
            memset_0(v1921, 0, 0xDCuLL);
            v1922 = 220;
            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18004B100[0])(0LL, 0xFFFFFFFFLL, v1921) )
            {
              v736 = v1923;
              *((_QWORD *)&v1827 + 1) = v1924;
              *(_QWORD *)&v1827 = 0LL;
              if ( v1923 < 0x60u )
              {
                v736 = 96;
              }
              v1543 = v736;
            }
            v737 = (char *)ullAddendb;
            if ( v1624 == 1 )
            {
              v737 = (char *)Sizee;
            }
            ullAddendc = v737;
            memset_0(v1912, 0, 0x5CuLL);
            v647 = 0;
            lpModuleNamec = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(
                                       0LL,
                                       0LL,
                                       1027LL);
            if ( lpModuleNamec )
            {
              v761 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8[0])(v1455, v736, 72LL);
              v1912[4] = 400;
              v1912[0] = -v761;
              v1913 = 5;
              StringCchCopyW((char *)v1914, 32LL, ullAddendc);
              v762 = ((__int64 (__fastcall *)(_DWORD *))off_18004B040[0])(v1912);
              if ( v762 )
              {
                v1866 = v762;
              }
              else
              {
                v647 = GetLastError();
                v763 = v647 < 0;
                if ( v647 > 0 )
                {
                  v647 = (unsigned __int16)v647 | 0x80070000;
                  v763 = v647 < 0;
                }
                if ( !v763 )
                {
                  v647 = -2147467259;
                }
              }
              ((void (__fastcall *)(_QWORD, LPCWSTR))off_18004B180[0])(0LL, lpModuleNamec);
            }
            else
            {
              v647 = GetLastError();
              v738 = v647 < 0;
              if ( v647 > 0 )
              {
                v647 = (unsigned __int16)v647 | 0x80070000;
                v738 = v647 < 0;
              }
              if ( !v738 )
              {
                v647 = -2147467259;
LABEL_827:
                ((void (__fastcall *)(_QWORD, LPCWSTR))off_18004B180[0])(0LL, v1599);
                goto LABEL_828;
              }
            }
            if ( v647 < 0 )
            {
              goto LABEL_827;
            }
            if ( v1624 == 1 )
            {
              v731 = (char *)Sizee;
            }
            memset_0(v1915, 0, 0x5CuLL);
            v647 = 0;
            Sizef = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
            if ( !Sizef )
            {
LABEL_890:
              v777 = GetLastError();
              v647 = v777;
              if ( v777 > 0 )
              {
                v647 = (unsigned __int16)v777 | 0x80070000;
              }
              if ( v647 >= 0 )
              {
                v647 = -2147467259;
              }
              goto LABEL_827;
            }
            v764 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8[0])(v1417, v736, 72LL);
            v1915[4] = 400;
            v1915[0] = -v764;
            v1916 = 5;
            StringCchCopyW((char *)v1917, 32LL, v731);
            v765 = ((__int64 (__fastcall *)(_DWORD *))off_18004B040[0])(v1915);
            if ( v765 )
            {
              v1867 = (void *)v765;
            }
            else
            {
              v766 = GetLastError();
              v647 = v766;
              if ( v766 > 0 )
              {
                v647 = (unsigned __int16)v766 | 0x80070000;
              }
              if ( v647 >= 0 )
              {
                v647 = -2147467259;
              }
            }
            ((void (__fastcall *)(_QWORD, SIZE_T))off_18004B180[0])(0LL, Sizef);
            if ( v647 < 0 )
            {
              goto LABEL_827;
            }
            v767 = 0;
            v768 = 0;
            if ( v1624 != 1 )
            {
              if ( v1624 == 2 )
              {
                v767 = SDWORD2(v1827) / 4;
                v768 = 0;
LABEL_870:
                *((_QWORD *)&v1882 + 1) = __PAIR64__(v768, v767);
                if ( v1624 == 1 )
                {
                  v769 = 150;
                  v1471 = 150;
                  v1550 = 32;
                }
                else
                {
                  v769 = 0;
                  if ( (unsigned int)(v1624 - 2) <= 1 )
                  {
                    v1471 = 0;
                    v1550 = 0;
                  }
                }
                v770 = v767 - v769;
                v771 = v1863;
                v1871.m128i_i32[2] = v770;
                v1870.m128i_i32[2] = v770;
                Sizeg = ((__int64 (__fastcall *)(LPCWSTR, SIZE_T, _QWORD))off_18004B098)(v1599, v1866, 0LL);
                v772 = ((__int64 (__fastcall *)(LPCWSTR, void *, __int64, __m128i *, int, _QWORD))off_18004B0F8)(
                         v1599,
                         v771,
                         0xFFFFFFFFLL,
                         &v1870,
                         3152,
                         0LL);
                v647 = v772 != 0 ? 0 : 0x80004005;
                if ( Sizeg )
                {
                  ((void (__fastcall *)(LPCWSTR, SIZE_T))off_18004B098)(v1599, Sizeg);
                }
                if ( !v772 )
                {
                  goto LABEL_827;
                }
                v773 = v1864;
                Sizeh = ((__int64 (__fastcall *)(LPCWSTR, void *))off_18004B098)(v1599, v1867);
                v774 = ((__int64 (__fastcall *)(LPCWSTR, void *, __int64, __m128i *, int, _QWORD))off_18004B0F8)(
                         v1599,
                         v773,
                         0xFFFFFFFFLL,
                         &v1871,
                         3152,
                         0LL);
                v647 = v774 != 0 ? 0 : 0x80004005;
                if ( Sizeh )
                {
                  ((void (__fastcall *)(LPCWSTR, SIZE_T))off_18004B098)(v1599, Sizeh);
                }
                if ( !v774 )
                {
                  goto LABEL_827;
                }
                if ( (unsigned int)(v1624 - 2) <= 1 )
                {
                  v770 = v1871.m128i_i32[2];
                  if ( v1870.m128i_i32[2] > v1871.m128i_i32[2] )
                  {
                    v770 = v1870.m128i_i32[2];
                  }
                }
                if ( v1861 )
                {
                  off_18004B170((CPenProcessInfo *)&v1870);
                  v775 = (unsigned int)(v770 - v1871.m128i_i32[2]);
                }
                else
                {
                  off_18004B170((CPenProcessInfo *)&v1870);
                  v775 = v1471;
                }
                ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_18004B170)(
                  &v1871,
                  v775,
                  v1870.m128i_i32[3] + v1550);
                if ( (unsigned int)(v1624 - 2) <= 1 )
                {
                  *((_QWORD *)&v1882 + 1) = __PAIR64__(v1871.m128i_u32[3], v770);
                  v1869 = -5723992;
                }
                else if ( v1624 == 1 )
                {
                  v1869 = 0xFFFFFF;
                  memset_0(v1918, 0, 0x5CuLL);
                  v647 = 0;
                  v776 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
                  if ( !v776 )
                  {
                    goto LABEL_890;
                  }
                  v778 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18004B0D8[0])(11LL, v1543);
                  v1918[4] = 400;
                  v1918[0] = -v778;
                  v1919 = 5;
                  StringCchCopyW((char *)v1920, 32LL, v1612);
                  v779 = ((__int64 (__fastcall *)(_DWORD *))off_18004B040[0])(v1918);
                  if ( v779 )
                  {
                    v1868 = v779;
                  }
                  else
                  {
                    v647 = GetLastError();
                    v780 = v647 < 0;
                    if ( v647 > 0 )
                    {
                      v647 = (unsigned __int16)v647 | 0x80070000;
                      v780 = v647 < 0;
                    }
                    if ( !v780 )
                    {
                      v647 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(_QWORD, __int64))off_18004B180[0])(0LL, v776);
                  if ( v647 < 0 )
                  {
                    goto LABEL_827;
                  }
                  v781 = v1865;
                  v1874 = v770;
                  v782 = ((__int64 (__fastcall *)(LPCWSTR, __int64))off_18004B098)(v1599, v1868);
                  v783 = ((__int64 (__fastcall *)(LPCWSTR, void *, __int64, unsigned int *, int, _QWORD))off_18004B0F8)(
                           v1599,
                           v781,
                           0xFFFFFFFFLL,
                           &v1872,
                           1120,
                           0LL);
                  v647 = v783 == 0 ? 0x80004005 : 0;
                  if ( v782 )
                  {
                    ((void (__fastcall *)(LPCWSTR, __int64))off_18004B098)(v1599, v782);
                  }
                  if ( !v783 )
                  {
                    goto LABEL_827;
                  }
                  v784 = v1874 + 24;
                  if ( (int)(v1874 + 24) < 90 )
                  {
                    v784 = 90;
                  }
                  v1874 = v784;
                  v1875 = 32;
                  v1872 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8[0])(v1872, v1543, 96LL);
                  v1873 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8[0])(v1873, v1543, 96LL);
                  v1874 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8[0])(v1874, v1543, 96LL);
                  v1875 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8[0])(v1875, v1543, 96LL);
                  off_18004B170((CPenProcessInfo *)&v1872);
                }
                v785 = v1861;
                v786 = HIDWORD(v1882);
                v787 = DWORD2(v1882);
                switch ( v1624 )
                {
                  case 1:
                    *(_QWORD *)&v1882 = 0LL;
                    goto LABEL_914;
                  case 2:
                    v1894 = 0LL;
                    v1892 = 0LL;
                    v1893 = 0LL;
                    v791 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18004B168[0])(0LL, 1LL);
                    LODWORD(v1892) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_18004B128)(v791, &v1892) )
                    {
                      goto LABEL_914;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1893 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1893 + 12);
                    if ( v785 )
                    {
                      v789 = DWORD1(v1893) + 5 * HIDWORD(v1893) / 100;
                    }
                    else
                    {
                      v789 = 95 * (HIDWORD(v1893) - v787) / 100;
                    }
                    v790 = 95 * (v1894 - v786);
                    break;
                  case 3:
                    v1891 = 0LL;
                    v1889 = 0LL;
                    v1890 = 0LL;
                    v788 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18004B168[0])(0LL, 1LL);
                    LODWORD(v1889) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_18004B128)(v788, &v1889) )
                    {
                      goto LABEL_914;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1890 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1890 + 12);
                    v789 = 50 * (HIDWORD(v1890) - v787) / 100;
                    v790 = 50 * (v1891 - v786);
                    break;
                  default:
                    goto LABEL_914;
                }
                LODWORD(v1882) = v789;
                DWORD1(v1882) = v790 / 100;
LABEL_914:
                v647 = 0;
                goto LABEL_827;
              }
              if ( v1624 != 3 )
              {
                goto LABEL_870;
              }
            }
            v767 = DWORD2(v1827);
            v768 = HIDWORD(v1827);
            goto LABEL_870;
          }
          v1455 = 15;
        }
        v1417 = 11;
        goto LABEL_816;
      }
      v649 = GetLastError();
      LODWORD(v645) = 0;
    }
    else
    {
      v649 = GetLastError();
    }
    v647 = v649;
    if ( v649 > 0 )
    {
      v647 = (unsigned __int16)v649 | 0x80070000;
    }
    if ( v647 >= 0 )
    {
      v647 = -2147467259;
    }
    goto LABEL_727;
  }
  v646 = GetLastError();
  v647 = v646;
  if ( v646 > 0 )
  {
    v647 = (unsigned __int16)v646 | 0x80070000;
  }
  if ( v647 >= 0 )
  {
    v647 = -2147467259;
  }
LABEL_828:
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v739 = dword_18004C750;
  if ( dword_18004C750 > 0 )
  {
    --dword_18004C750;
    if ( v739 == 1 )
    {
      v740 = (HMODULE *)&unk_18004C0B0;
      v741 = 4LL;
      do
      {
        if ( *v740 )
        {
          FreeLibrary(*v740);
        }
        v740 += 3;
        --v741;
      }
      while ( v741 );
      memset_0(&unk_18004C0B0, 0, 0x60uLL);
      v742 = 2LL;
      v743 = off_18004B020;
      v744 = off_18003A000;
      do
      {
        v745 = *((_OWORD *)v744 + 1);
        *(_OWORD *)v743 = *(_OWORD *)v744;
        v746 = *((_OWORD *)v744 + 2);
        *((_OWORD *)v743 + 1) = v745;
        v747 = *((_OWORD *)v744 + 3);
        *((_OWORD *)v743 + 2) = v746;
        v748 = *((_OWORD *)v744 + 4);
        *((_OWORD *)v743 + 3) = v747;
        v749 = *((_OWORD *)v744 + 5);
        *((_OWORD *)v743 + 4) = v748;
        v750 = *((_OWORD *)v744 + 6);
        *((_OWORD *)v743 + 5) = v749;
        v751 = *((_OWORD *)v744 + 7);
        v744 += 16;
        *((_OWORD *)v743 + 6) = v750;
        v743 += 16;
        *((_OWORD *)v743 - 1) = v751;
        --v742;
      }
      while ( v742 );
      v752 = *((_OWORD *)v744 + 1);
      *(_OWORD *)v743 = *(_OWORD *)v744;
      v753 = *((_OWORD *)v744 + 2);
      *((_OWORD *)v743 + 1) = v752;
      v754 = *((_OWORD *)v744 + 3);
      *((_OWORD *)v743 + 2) = v753;
      v755 = *((_OWORD *)v744 + 4);
      *((_OWORD *)v743 + 3) = v754;
      v756 = *((_OWORD *)v744 + 5);
      *((_OWORD *)v743 + 4) = v755;
      v757 = *((_OWORD *)v744 + 6);
      *((_OWORD *)v743 + 5) = v756;
      *((_OWORD *)v743 + 6) = v757;
    }
  }
  _InterlockedExchange(&dword_18004C754, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1784);
  if ( v647 < 0 )
  {
    goto LABEL_1117;
  }
  v758 = v1882;
  v1791 = v1882;
  v1836 = 0;
  memset_0(v1837, 0, 0x64uLL);
  v759 = 1;
  v760 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B070[0])(lpMemb, 7LL);
  if ( v760 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v760, 104LL, &v1836) )
  {
    if ( v1838 != 32 || !v1839 || v1837[0] <= 0 || v1837[1] <= 0 )
    {
      v759 = 0;
    }
    if ( v759 )
    {
LABEL_923:
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18004B170)(&v1870, v758, HIDWORD(v1791));
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18004B170)(&v1871, v758, HIDWORD(v1791));
      v792 = v1624;
      if ( v1624 == 1 )
      {
        dwBytesb = ((__int64 (__fastcall *)(_QWORD))off_18004B048[0])(v1862 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_926;
    }
  }
  else
  {
    v759 = 0;
  }
  if ( v1624 == 1 )
  {
    goto LABEL_923;
  }
  v792 = v1624;
LABEL_926:
  v1544 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B0A0)(lpMemb, 1LL);
  v793 = 2064;
  if ( v1861 )
  {
    v793 = 133138;
  }
  v1456 = v793;
  if ( !v759 )
  {
    if ( v1862 || (v858 = -64, v792 == 1) )
    {
      v858 = -1;
    }
    BYTE2(v1422) = v858;
    LOWORD(v1422) = 0;
    HIBYTE(v1422) = 1;
    v1475 = 0;
    v1463 = 0;
    v1552 = 0;
    v859 = 0;
    v1514 = ((__int64 (__fastcall *)(LPVOID))off_18004B030[0])(lpMemb);
    if ( !v1514 )
    {
      goto LABEL_936;
    }
    if ( v792 == 1 )
    {
      v860 = 0;
      v861 = v1871.m128i_i32[2] - v1871.m128i_i32[0];
      if ( v1871.m128i_i32[2] - v1871.m128i_i32[0] <= v1870.m128i_i32[2] - v1870.m128i_i32[0] )
      {
        v861 = v1870.m128i_i32[2] - v1870.m128i_i32[0];
      }
      v862 = v1871.m128i_i32[3] - v1870.m128i_i32[1];
      v1499 = v861;
      v1663 = v1871.m128i_i32[3] - v1870.m128i_i32[1];
      if ( v1861 )
      {
        v1475 = v861 + v1870.m128i_i32[0] - v1870.m128i_i32[2];
        v860 = v1475;
        v1552 = v861 + v1871.m128i_i32[0] - v1871.m128i_i32[2];
        v862 = v1871.m128i_i32[3] - v1870.m128i_i32[1];
        v859 = v1552;
      }
      v1685 = v1870.m128i_i32[3] - v1870.m128i_i32[1];
      v863 = v1870.m128i_i32[2] + v860 - v1870.m128i_i32[0];
      v864 = v1871.m128i_i32[2] + v859 - v1871.m128i_i32[0];
      v1633 = v1871.m128i_i32[1] - v1870.m128i_i32[1];
      psza = v1871.m128i_i32[3] - v1870.m128i_i32[1];
    }
    else
    {
      v861 = DWORD2(v1882);
      v862 = HIDWORD(v1882);
      v1499 = DWORD2(v1882);
      v1685 = _mm_cvtsi128_si32(_mm_srli_si128(v1870, 12));
      v1463 = _mm_cvtsi128_si32(_mm_srli_si128(v1870, 4));
      psza = _mm_cvtsi128_si32(_mm_srli_si128(v1871, 12));
      v863 = _mm_cvtsi128_si32(_mm_srli_si128(v1870, 8));
      v1633 = _mm_cvtsi128_si32(_mm_srli_si128(v1871, 4));
      v1663 = HIDWORD(v1882);
      v1475 = _mm_cvtsi128_si32(v1870);
      v864 = _mm_cvtsi128_si32(_mm_srli_si128(v1871, 8));
      v1552 = _mm_cvtsi128_si32(v1871);
    }
    v1641 = v864;
    v1794 = 0LL;
    v1895[2] = -v862;
    memset(&v1895[4], 0, 28);
    v1895[0] = 40;
    v1895[1] = v861;
    v1895[3] = 2097153;
    v865 = ((__int64 (__fastcall *)(size_t, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
             v1514,
             v1895,
             0LL,
             &v1794,
             0LL,
             0);
    Srcc = (void *)v865;
    if ( !v865 )
    {
      GetLastError();
      v856 = v1514;
      goto LABEL_1033;
    }
    ((void (__fastcall *)(size_t, __int64))off_18004B098)(v1514, v865);
    if ( v1624 == 1 && dwBytesb )
    {
      v1885 = 0LL;
      v1887 = v1663;
      v1886 = v861;
      ((void (__fastcall *)(size_t, __int64 *))off_18004B108[0])(v1514, &v1885);
    }
    v1572 = v1862;
    Sizem = v1866;
    v1617 = v1863;
    v1852 = 0;
    memset_0(v1853, 0, 0x64uLL);
    v1833 = 0;
    memset_0(v1834, 0, 0x64uLL);
    ullAddendh = 0LL;
    v1482 = 0;
    lpModuleNamef = 0;
    v1904 = 0LL;
    v1906 = 0LL;
    v1905 = 0LL;
    v1907 = 0;
    v1880 = 0LL;
    if ( !v1617 )
    {
      goto LABEL_1029;
    }
    v866 = ((__int64 (__fastcall *)(size_t, __int64))off_18004B070[0])(v1514, 7LL);
    if ( v866 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v866, 104LL, &v1852) )
      {
        ullAddendh = v1854;
        v1482 = v1853[0];
        lpModuleNamef = v1853[1];
      }
      v1602 = (LPCWSTR)((__int64 (__fastcall *)(size_t))off_18004B030[0])(v1514);
      if ( v1602 )
      {
        v868 = v863 - v1475;
        DWORD2(v1904) = v1463 - v1685;
        v1795 = 0LL;
        v1906 = 0LL;
        v1907 = 0;
        v1905 = 0LL;
        LODWORD(v1904) = 40;
        DWORD1(v1904) = v868;
        HIDWORD(v1904) = 2097153;
        v869 = ((__int64 (__fastcall *)(LPCWSTR, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
                 v1602,
                 &v1904,
                 0LL,
                 &v1795,
                 0LL,
                 0);
        v1664 = (LPCWSTR)v869;
        if ( v869 )
        {
          v872 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v869, 104LL, &v1833);
          DWORD2(v1880) = v868;
          v873 = 0LL;
          if ( v872 )
          {
            v873 = v1835;
          }
          HIDWORD(v1880) = v1685 - v1463;
          v1553 = v873;
          ((void (__fastcall *)(LPCWSTR, LPCWSTR))off_18004B098)(v1602, v1664);
          ((void (__fastcall *)(LPCWSTR, __int64))off_18004B0A0)(v1602, 1LL);
          v874 = ((__int64 (__fastcall *)(LPCWSTR, SIZE_T))off_18004B098)(v1602, Sizem);
          v875 = off_18004B108[0];
          Sizen = v874;
          v876 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
          ((void (__fastcall *)(LPCWSTR, __int128 *, __int64))v875)(v1602, &v1880, v876);
          ((void (__fastcall *)(LPCWSTR, void *, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
            v1602,
            v1617,
            0xFFFFFFFFLL,
            &v1880,
            v1456,
            0LL);
          if ( v1624 == 1 )
          {
            if ( v1572 )
            {
              v877 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
            }
            else
            {
              v877 = 0xFFFFFF;
            }
          }
          else
          {
            v877 = -5723992;
          }
          v878 = v1482;
          v879 = 0;
          v880 = 0;
          v1573 = v877;
          v881 = -v1475;
          if ( v1475 >= 0 )
          {
            v879 = v1475;
            v881 = 0;
          }
          v882 = -v1463;
          if ( v1463 >= 0 )
          {
            v880 = v1463;
            v882 = 0;
          }
          v883 = (unsigned __int8 *)(unsigned int)(DWORD2(v1880) - v881);
          if ( (int)v883 >= v1482 - v879 )
          {
            v883 = (unsigned __int8 *)(unsigned int)(v1482 - v879);
          }
          v1483 = (int)v883;
          v884 = HIDWORD(v1880) - v882;
          if ( HIDWORD(v1880) - v882 >= lpModuleNamef - v880 )
          {
            v884 = lpModuleNamef - v880;
          }
          v870 = 0;
          lpModuleNameg = v884;
          if ( (int)v883 > 0 )
          {
            v883 = 0LL;
            if ( v884 > 0 )
            {
              v885 = v1483;
              v1476 = 0;
              v1464 = 0;
              v883 = (unsigned __int8 *)&v1553[4 * v881 + 4 * (__int64)(DWORD2(v1880) * v882)];
              v1554 = v883;
              v886 = ullAddendh + 4 * (v879 + (__int64)((int)v878 * v880));
              v887 = v878;
              v888 = 4LL * SDWORD2(v1880);
              v889 = 0;
              v1686 = 4 * v887;
              v1618 = v886;
              do
              {
                v1484 = 0;
                v890 = v886 - (_QWORD)v883;
                v891 = v883 + 2;
                v892 = 0;
                do
                {
                  if ( (unsigned __int8)((*v891 + *(v891 - 2) + 2 * (unsigned int)*(v891 - 1)) >> 2) != 0xFF )
                  {
                    v893 = (unsigned __int8)~((*v891 + *(v891 - 2) + 2 * (unsigned int)*(v891 - 1)) >> 2);
                    v891[v890] -= ~((*v891 + *(v891 - 2) + 2 * (unsigned int)*(v891 - 1)) >> 2) * (v1573 - v891[v890]);
                    v894 = v891[v890 - 1];
                    v895 = (unsigned __int64)(2155905153LL * v893 * (BYTE1(v1573) - v894)) >> 32;
                    v891[v890 - 1] = v894 + (v895 >> 7 < 0) + (v895 >> 7);
                    v896 = v891[v890 - 2];
                    v897 = (unsigned __int64)(2155905153LL * v893 * (BYTE2(v1573) - v896)) >> 32;
                    v889 = v1464;
                    v891[v890 - 2] = v896 + (v897 >> 7 < 0) + (v897 >> 7);
                    v898 = v891[v890 + 1];
                    v899 = v893 * (255 - v898);
                    v892 = v1484;
                    v891[v890 + 1] = v898 + v899 / 255;
                  }
                  ++v892;
                  v891 += 4;
                  v1484 = v892;
                  v870 = v889;
                }
                while ( v892 < v885 );
                v883 = &v1554[v888];
                v886 = v1686 + v1618;
                v1554 += v888;
                v1618 += v1686;
                ++v1476;
                v1464 = v889;
              }
              while ( v1476 < lpModuleNameg );
              v92 = v1672;
              v861 = v1499;
              v864 = v1641;
            }
          }
          ((void (__fastcall *)(LPCWSTR, unsigned __int8 *))off_18004B058)(v1664, v883);
          if ( Sizen )
          {
            ((void (__fastcall *)(LPCWSTR, SIZE_T))off_18004B098)(v1602, Sizen);
          }
        }
        else
        {
          v870 = GetLastError();
          v871 = v870 < 0;
          if ( v870 > 0 )
          {
            v870 = (unsigned __int16)v870 | 0x80070000;
            v871 = v870 < 0;
          }
          if ( !v871 )
          {
            v870 = -2147467259;
          }
        }
        ((void (__fastcall *)(LPCWSTR))off_18004B050[0])(v1602);
        if ( v870 < 0 )
        {
          goto LABEL_1029;
        }
        v900 = v1864;
        lpModuleNameh = v1862;
        v1855 = 0;
        v1555 = v1867;
        v1665 = (LPCWSTR)v1864;
        memset_0(v1856, 0, 0x64uLL);
        v1858 = 0;
        memset_0(v1859, 0, 0x64uLL);
        Sizeo = 0LL;
        v801 = v900 == 0LL;
        v1485 = 0;
        v856 = v1514;
        v1574 = 0;
        v1908 = 0LL;
        v1910 = 0LL;
        v1909 = 0LL;
        v1911 = 0;
        v1881 = 0LL;
        if ( v801 )
        {
          goto LABEL_1030;
        }
        v901 = ((__int64 (__fastcall *)(size_t, __int64))off_18004B070[0])(v1514, 7LL);
        if ( !v901 )
        {
          GetLastError();
          goto LABEL_1030;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v901, 104LL, &v1855) )
        {
          Sizeo = v1857;
          v1485 = v1856[0];
          v1574 = v1856[1];
        }
        v1619 = ((__int64 (__fastcall *)(size_t))off_18004B030[0])(v1514);
        if ( v1619 )
        {
          v902 = v864 - v1552;
          DWORD2(v1908) = v1633 - psza;
          v1798[0] = 0LL;
          v1910 = 0LL;
          v1911 = 0;
          v1909 = 0LL;
          LODWORD(v1908) = 40;
          DWORD1(v1908) = v902;
          HIDWORD(v1908) = 2097153;
          v903 = ((__int64 (__fastcall *)(ULONGLONG, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_18004B038[0])(
                   v1619,
                   &v1908,
                   0LL,
                   v1798,
                   0LL,
                   0);
          ullAddendi = v903;
          if ( !v903 )
          {
            v904 = GetLastError();
            v905 = v904 < 0;
            if ( v904 > 0 )
            {
              v904 = (unsigned __int16)v904 | 0x80070000;
              v905 = v904 < 0;
            }
            if ( !v905 )
            {
              v904 = -2147467259;
            }
            v906 = v1619;
            goto LABEL_1111;
          }
          v907 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v903, 104LL, &v1858);
          DWORD2(v1881) = v902;
          v908 = 0LL;
          if ( v907 )
          {
            v908 = v1860;
          }
          HIDWORD(v1881) = psza - v1633;
          v1603 = v908;
          ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_18004B098)(v1619, ullAddendi);
          ((void (__fastcall *)(ULONGLONG, __int64))off_18004B0A0)(v1619, 1LL);
          v909 = ((__int64 (__fastcall *)(ULONGLONG, LPVOID))off_18004B098)(v1619, v1555);
          v910 = off_18004B108[0];
          v1556 = (LPVOID)v909;
          v911 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
          v906 = v1619;
          ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v910)(v1619, &v1881, v911);
          v904 = 0;
          ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
            v1619,
            v1665,
            0xFFFFFFFFLL,
            &v1881,
            v1456,
            0LL);
          if ( v1624 == 1 )
          {
            if ( !lpModuleNameh )
            {
              lpModuleNamei = 0xFFFFFF;
LABEL_1092:
              v913 = 0;
              v914 = -v1552;
              v915 = 0;
              if ( v1552 >= 0 )
              {
                v913 = v1552;
                v914 = 0;
              }
              v916 = -v1633;
              if ( v1633 >= 0 )
              {
                v915 = v1633;
                v916 = 0;
              }
              v917 = DWORD2(v1881) - v914;
              if ( DWORD2(v1881) - v914 >= v1485 - v913 )
              {
                v917 = v1485 - v913;
              }
              pszb = v917;
              v918 = HIDWORD(v1881) - v916;
              if ( HIDWORD(v1881) - v916 >= v1574 - v915 )
              {
                v918 = v1574 - v915;
              }
              if ( v917 > 0 && v918 > 0 )
              {
                v919 = v1485;
                v920 = v1485 * v915;
                v1486 = 0;
                v921 = &v1603[2 * v914 + 2 * (__int64)(DWORD2(v1881) * v916)];
                v1666 = v921;
                v922 = Sizeo + 4 * (v913 + (__int64)v920);
                v1604 = (LPCWSTR)(4LL * SDWORD2(v1881));
                v1634 = 4 * v919;
                Sizep = v922;
                do
                {
                  v923 = (unsigned __int8 *)(v921 + 1);
                  v1575 = 0;
                  v924 = v922 - (_QWORD)v921;
                  v925 = 0;
                  do
                  {
                    if ( (unsigned __int8)((*v923 + *(v923 - 2) + 2 * (unsigned int)*(v923 - 1)) >> 2) != 0xFF )
                    {
                      v926 = (unsigned __int8)~((*v923 + *(v923 - 2) + 2 * (unsigned int)*(v923 - 1)) >> 2);
                      v923[v924] -= ~((*v923 + *(v923 - 2) + 2 * (unsigned int)*(v923 - 1)) >> 2) * (v1682 - v923[v924]);
                      v927 = v923[v924 - 1];
                      v928 = (unsigned __int64)(2155905153LL * v926 * (BYTE1(lpModuleNamei) - v927)) >> 32;
                      v923[v924 - 1] = v927 + (v928 >> 7 < 0) + (v928 >> 7);
                      v929 = v923[v924 - 2];
                      v930 = (unsigned __int64)(2155905153LL * v926 * (BYTE2(lpModuleNamei) - v929)) >> 32;
                      v923[v924 - 2] = v929 + (v930 >> 7 < 0) + (v930 >> 7);
                      v931 = v923[v924 + 1];
                      v932 = v926 * (255 - v931);
                      v925 = v1575;
                      v923[v924 + 1] = v931 + v932 / 255;
                    }
                    ++v925;
                    v923 += 4;
                    v1575 = v925;
                    v904 = 0;
                  }
                  while ( v925 < pszb );
                  v921 = (LPCWSTR)((char *)v1666 + (_QWORD)v1604);
                  v922 = v1634 + Sizep;
                  v1666 = (LPCWSTR)((char *)v1666 + (_QWORD)v1604);
                  Sizep += v1634;
                  ++v1486;
                }
                while ( v1486 < v918 );
                v92 = v1672;
                v861 = v1499;
                v906 = v1619;
              }
              ((void (__fastcall *)(ULONGLONG))off_18004B058)(ullAddendi);
              if ( v1556 )
              {
                ((void (__fastcall *)(ULONGLONG, LPVOID))off_18004B098)(v906, v1556);
              }
LABEL_1111:
              ((void (__fastcall *)(ULONGLONG))off_18004B050[0])(v906);
              v85 = v904 < 0;
              v856 = v1514;
              if ( !v85 )
              {
                v857 = lpMemb;
                if ( v1624 == 1 )
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, size_t, _DWORD, _DWORD, int))off_18004B020[0])(
                    lpMemb,
                    v1870.m128i_u32[0],
                    v1870.m128i_u32[1],
                    v861,
                    v1663,
                    v1514,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, size_t, _DWORD, _DWORD, unsigned __int32, __int32, int))off_18004B060[0])(
                    lpMemb,
                    (unsigned int)v1882,
                    DWORD1(v1882),
                    v861,
                    v1663,
                    v1514,
                    0,
                    0,
                    v861,
                    v1663,
                    v1422);
                }
                goto LABEL_1115;
              }
              goto LABEL_1030;
            }
            v912 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
          }
          else
          {
            v912 = -5723992;
          }
          lpModuleNamei = v912;
          v1682 = v912;
          goto LABEL_1092;
        }
      }
    }
    GetLastError();
LABEL_1029:
    v856 = v1514;
LABEL_1030:
    v867 = Srcc;
    goto LABEL_1031;
  }
  v794 = v1863;
  v1418 = v1862;
  Sizei = v1866;
  v1613 = v1863;
  v1840 = 0;
  memset_0(v1841, 0, 0x64uLL);
  v1843 = 0;
  memset_0(v1844, 0, 0x64uLL);
  ullAddendd = 0LL;
  v1472 = 0;
  v1461 = 0;
  v1898 = 0LL;
  v1899 = 0;
  v1896 = 0LL;
  v1897 = 0LL;
  v1883 = 0LL;
  if ( !v794 )
  {
    goto LABEL_1034;
  }
  v795 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B070[0])(lpMemb, 7LL);
  if ( !v795 )
  {
    goto LABEL_931;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v795, 104LL, &v1840) )
  {
    ullAddendd = v1842;
    v1472 = v1841[0];
    v1461 = v1841[1];
  }
  v796 = ((__int64 (__fastcall *)(LPVOID))off_18004B030[0])(lpMemb);
  v1600 = (LPCWSTR)v796;
  v797 = v796;
  if ( !v796 )
  {
LABEL_936:
    GetLastError();
    goto LABEL_1034;
  }
  DWORD1(v1896) = v1870.m128i_i32[2] - v1870.m128i_i32[0];
  DWORD2(v1896) = v1870.m128i_i32[1] - v1870.m128i_i32[3];
  v1792 = 0LL;
  v1897 = 0LL;
  v1898 = 0LL;
  v1899 = 0;
  LODWORD(v1896) = 40;
  HIDWORD(v1896) = 2097153;
  lpModuleNamed = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
                             v796,
                             &v1896,
                             0LL,
                             &v1792,
                             0LL,
                             0);
  if ( lpModuleNamed )
  {
    v801 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_18004B088[0])(lpModuleNamed, 104LL, &v1843) == 0;
    v802 = 0LL;
    if ( !v801 )
    {
      v802 = v1845;
    }
    DWORD2(v1883) = v1870.m128i_i32[2] - v1870.m128i_i32[0];
    HIDWORD(v1883) = v1870.m128i_i32[3] - v1870.m128i_i32[1];
    *(_QWORD *)v1478 = v802;
    ((void (__fastcall *)(__int64, LPCWSTR))off_18004B098)(v797, lpModuleNamed);
    ((void (__fastcall *)(__int64, __int64))off_18004B0A0)(v797, 1LL);
    v803 = ((__int64 (__fastcall *)(__int64, SIZE_T))off_18004B098)(v797, Sizei);
    v804 = off_18004B108[0];
    Sizej = v803;
    v805 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
    ((void (__fastcall *)(__int64, __int128 *, __int64))v804)(v797, &v1883, v805);
    v800 = 0;
    ((void (__fastcall *)(__int64, void *, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
      v797,
      v1613,
      0xFFFFFFFFLL,
      &v1883,
      v1456,
      0LL);
    if ( v1624 == 1 )
    {
      if ( v1418 )
      {
        v1419 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
      }
      else
      {
        v1419 = 0xFFFFFF;
      }
    }
    else
    {
      v1419 = -5723992;
    }
    v806 = 0;
    v807 = -v1870.m128i_i32[0];
    v808 = 0;
    if ( v1870.m128i_i32[0] >= 0 )
    {
      v806 = v1870.m128i_i32[0];
      v807 = 0;
    }
    v809 = -v1870.m128i_i32[1];
    if ( v1870.m128i_i32[1] >= 0 )
    {
      v808 = v1870.m128i_i32[1];
      v809 = 0;
    }
    v810 = DWORD2(v1883) - v807;
    if ( DWORD2(v1883) - v807 >= v1472 - v806 )
    {
      v810 = v1472 - v806;
    }
    v811 = HIDWORD(v1883) - v809;
    if ( HIDWORD(v1883) - v809 >= (int)(v1461 - v808) )
    {
      v811 = v1461 - v808;
    }
    if ( v810 > 0 && v811 > 0 )
    {
      v812 = v1472;
      v813 = v810;
      v814 = v807;
      v815 = 0;
      v1473 = 0;
      v816 = *(_QWORD *)v1478 + 4 * (v814 + DWORD2(v1883) * v809);
      v1614 = v816;
      v817 = ullAddendd + 4 * (v806 + (__int64)(v808 * (int)v812));
      *(_QWORD *)v1479 = 4LL * SDWORD2(v1883);
      v1570 = 4 * v812;
      ullAddende = v817;
      do
      {
        v818 = (unsigned __int8 *)(v816 + 2);
        v1551 = 0;
        v819 = v817 - v816;
        do
        {
          if ( (unsigned __int8)((*v818 + *(v818 - 2) + 2 * (unsigned int)*(v818 - 1)) >> 2) != 0xFF )
          {
            v820 = (unsigned __int8)~((*v818 + *(v818 - 2) + 2 * (unsigned int)*(v818 - 1)) >> 2);
            v818[v819] -= ~((*v818 + *(v818 - 2) + 2 * (unsigned int)*(v818 - 1)) >> 2) * (v1419 - v818[v819]);
            v821 = v818[v819 - 1];
            v822 = (unsigned __int64)(2155905153LL * v820 * (BYTE1(v1419) - v821)) >> 32;
            v818[v819 - 1] = v821 + (v822 >> 7 < 0) + (v822 >> 7);
            v823 = v818[v819 - 2];
            v824 = (unsigned __int64)(2155905153LL * v820 * (BYTE2(v1419) - v823)) >> 32;
            v818[v819 - 2] = v823 + (v824 >> 7 < 0) + (v824 >> 7);
            v825 = v818[v819 + 1];
            v826 = v820 * (255 - v825);
            v815 = v1551;
            v818[v819 + 1] = v825
                           + ((((unsigned __int64)(2155905153LL * v826) >> 32) & 0x80000000) != 0LL)
                           + ((int)((unsigned __int64)(2155905153LL * v826) >> 32) >> 7);
          }
          ++v815;
          v818 += 4;
          v1551 = v815;
          v800 = 0;
        }
        while ( v815 < v813 );
        v815 = 0;
        v816 = *(_QWORD *)v1479 + v1614;
        v817 = v1570 + ullAddende;
        v1614 += *(_QWORD *)v1479;
        ullAddende += v1570;
        ++v1473;
      }
      while ( v1473 < v811 );
      v92 = v1672;
      v797 = (__int64)v1600;
    }
    ((void (__fastcall *)(LPCWSTR))off_18004B058)(lpModuleNamed);
    v799 = 0;
    if ( Sizej )
    {
      ((void (__fastcall *)(__int64, SIZE_T))off_18004B098)(v797, Sizej);
    }
  }
  else
  {
    v798 = GetLastError();
    v799 = 0;
    v800 = v798;
    if ( v798 > 0 )
    {
      v800 = (unsigned __int16)v798 | 0x80070000;
    }
    if ( v800 >= 0 )
    {
      v800 = -2147467259;
    }
  }
  ((void (__fastcall *)(__int64))off_18004B050[0])(v797);
  if ( v800 >= 0 )
  {
    v827 = v1864;
    v1420 = v1862;
    Sizek = (SIZE_T)v1867;
    v1615 = v1864;
    v1846 = 0;
    memset_0(v1847, 0, 0x64uLL);
    v1849 = 0;
    memset_0(v1850, 0, 0x64uLL);
    ullAddendf = 0LL;
    v1474 = 0;
    v1902 = 0LL;
    v1462 = 0;
    v1903 = 0;
    v1900 = 0LL;
    v1901 = 0LL;
    v1884 = 0LL;
    if ( v827 )
    {
      v828 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B070[0])(lpMemb, 7LL);
      if ( !v828 )
      {
        goto LABEL_931;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v828, 104LL, &v1846) )
      {
        v799 = v1847[0];
        ullAddendf = v1848;
        v1462 = v1847[1];
        v1474 = v1847[0];
      }
      v1601 = (LPCWSTR)((__int64 (__fastcall *)(LPVOID))off_18004B030[0])(lpMemb);
      v829 = v1601;
      if ( !v1601 )
      {
LABEL_931:
        GetLastError();
        goto LABEL_1034;
      }
      DWORD1(v1900) = v1871.m128i_i32[2] - v1871.m128i_i32[0];
      DWORD2(v1900) = v1871.m128i_i32[1] - v1871.m128i_i32[3];
      v1793 = 0LL;
      v1902 = 0LL;
      v1903 = 0;
      v1901 = 0LL;
      LODWORD(v1900) = 40;
      HIDWORD(v1900) = 2097153;
      lpModuleNamee = (LPCWSTR)((__int64 (__fastcall *)(LPCWSTR, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
                                 v1601,
                                 &v1900,
                                 0LL,
                                 &v1793,
                                 0LL,
                                 0);
      if ( !lpModuleNamee )
      {
        v830 = GetLastError();
        v831 = v830;
        if ( v830 > 0 )
        {
          v831 = (unsigned __int16)v830 | 0x80070000;
        }
        if ( v831 >= 0 )
        {
          v831 = -2147467259;
        }
        goto LABEL_1008;
      }
      v801 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_18004B088[0])(lpModuleNamee, 104LL, &v1849) == 0;
      v832 = 0LL;
      if ( !v801 )
      {
        v832 = v1851;
      }
      DWORD2(v1884) = v1871.m128i_i32[2] - v1871.m128i_i32[0];
      HIDWORD(v1884) = v1871.m128i_i32[3] - v1871.m128i_i32[1];
      *(_QWORD *)v1480 = v832;
      ((void (__fastcall *)(LPCWSTR, LPCWSTR))off_18004B098)(v1601, lpModuleNamee);
      ((void (__fastcall *)(LPCWSTR, __int64))off_18004B0A0)(v1601, 1LL);
      v833 = ((__int64 (__fastcall *)(LPCWSTR, SIZE_T))off_18004B098)(v1601, Sizek);
      v834 = off_18004B108[0];
      Sizel = v833;
      v835 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
      ((void (__fastcall *)(LPCWSTR, __int128 *, __int64))v834)(v1601, &v1884, v835);
      v831 = 0;
      ((void (__fastcall *)(LPCWSTR, void *, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
        v1601,
        v1615,
        0xFFFFFFFFLL,
        &v1884,
        v1456,
        0LL);
      if ( v1624 == 1 )
      {
        if ( v1420 )
        {
          v836 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
          goto LABEL_988;
        }
        v1625 = 0xFFFFFF;
      }
      else
      {
        v836 = -5723992;
LABEL_988:
        v1625 = v836;
        v1682 = v836;
      }
      v837 = 0;
      v838 = -v1871.m128i_i32[0];
      v839 = 0;
      if ( v1871.m128i_i32[0] >= 0 )
      {
        v837 = v1871.m128i_i32[0];
        v838 = 0;
      }
      v840 = -v1871.m128i_i32[1];
      if ( v1871.m128i_i32[1] >= 0 )
      {
        v840 = 0;
        v839 = v1871.m128i_i32[1];
      }
      v841 = v799 - v837;
      v842 = DWORD2(v1884) - v838;
      if ( DWORD2(v1884) - v838 >= v841 )
      {
        v842 = v841;
      }
      v843 = HIDWORD(v1884) - v840;
      if ( HIDWORD(v1884) - v840 >= (int)(v1462 - v839) )
      {
        v843 = v1462 - v839;
      }
      if ( v842 > 0 && v843 > 0 )
      {
        v1457 = 0;
        v844 = *(_QWORD *)v1480 + 4 * (v838 + (__int64)(DWORD2(v1884) * v840));
        v1616 = v844;
        v845 = ullAddendf + 4 * (v837 + (__int64)(v1474 * v839));
        *(_QWORD *)v1481 = 4LL * SDWORD2(v1884);
        v1571 = 4LL * v1474;
        ullAddendg = v845;
        do
        {
          v846 = (unsigned __int8 *)(v844 + 2);
          v1421 = 0;
          v847 = v845 - v844;
          v848 = 0;
          do
          {
            if ( (unsigned __int8)((*v846 + *(v846 - 2) + 2 * (unsigned int)*(v846 - 1)) >> 2) != 0xFF )
            {
              v849 = (unsigned __int8)~((*v846 + *(v846 - 2) + 2 * (unsigned int)*(v846 - 1)) >> 2);
              v846[v847] -= ~((*v846 + *(v846 - 2) + 2 * (unsigned int)*(v846 - 1)) >> 2) * (v1682 - v846[v847]);
              v850 = v846[v847 - 1];
              v851 = (unsigned __int64)(2155905153LL * v849 * (BYTE1(v1625) - v850)) >> 32;
              v846[v847 - 1] = v850 + (v851 >> 7 < 0) + (v851 >> 7);
              v852 = v846[v847 - 2];
              v853 = (unsigned __int64)(2155905153LL * v849 * (BYTE2(v1625) - v852)) >> 32;
              v846[v847 - 2] = v852 + (v853 >> 7 < 0) + (v853 >> 7);
              v854 = v846[v847 + 1];
              v855 = v849 * (255 - v854);
              v848 = v1421;
              v846[v847 + 1] = v854 + v855 / 255;
            }
            ++v848;
            v846 += 4;
            v1421 = v848;
            v831 = 0;
          }
          while ( v848 < v842 );
          v844 = *(_QWORD *)v1481 + v1616;
          v845 = v1571 + ullAddendg;
          v1616 += *(_QWORD *)v1481;
          ullAddendg += v1571;
          ++v1457;
        }
        while ( v1457 < v843 );
        v92 = v1672;
        v829 = v1601;
      }
      ((void (__fastcall *)(LPCWSTR))off_18004B058)(lpModuleNamee);
      if ( Sizel )
      {
        ((void (__fastcall *)(LPCWSTR, SIZE_T))off_18004B098)(v829, Sizel);
      }
LABEL_1008:
      ((void (__fastcall *)(LPCWSTR))off_18004B050[0])(v829);
      if ( v831 < 0 )
      {
        goto LABEL_1034;
      }
      v856 = 0LL;
      v857 = lpMemb;
LABEL_1115:
      ((void (__fastcall *)(LPVOID, _QWORD))off_18004B0A0)(v857, v1544);
      v867 = Srcc;
      if ( !Srcc )
      {
LABEL_1032:
        if ( !v856 )
        {
          goto LABEL_1034;
        }
LABEL_1033:
        ((void (__fastcall *)(size_t))off_18004B050[0])(v856);
        goto LABEL_1034;
      }
LABEL_1031:
      ((void (__fastcall *)(void *))off_18004B058)(v867);
      goto LABEL_1032;
    }
  }
LABEL_1034:
  if ( dwBytesb )
  {
    ((void (__fastcall *)(SIZE_T))off_18004B058)(dwBytesb);
  }
LABEL_1117:
  if ( v1863 )
  {
    v933 = -1LL;
    do
    {
      ++v933;
    }
    while ( *((_WORD *)v1863 + v933) );
    memset(v1863, 0, 2 * v933 + 2);
    MemoryFree(v1863);
    v1863 = 0LL;
  }
  if ( v1864 )
  {
    v934 = -1LL;
    do
    {
      ++v934;
    }
    while ( *((_WORD *)v1864 + v934) );
    memset(v1864, 0, 2 * v934 + 2);
    MemoryFree(v1864);
    v1864 = 0LL;
  }
  if ( v1865 )
  {
    v935 = -1LL;
    do
    {
      ++v935;
    }
    while ( *((_WORD *)v1865 + v935) );
    memset(v1865, 0, 2 * v935 + 2);
    MemoryFree(v1865);
    v1865 = 0LL;
  }
  if ( v1866 )
  {
    off_18004B058();
    v1866 = 0LL;
  }
  if ( v1867 )
  {
    off_18004B058();
    v1867 = 0LL;
  }
  if ( v1868 )
  {
    off_18004B058();
    v1868 = 0LL;
  }
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v936 = dword_18004C750;
  if ( dword_18004C750 > 0 )
  {
    --dword_18004C750;
    if ( v936 == 1 )
    {
      v937 = (HMODULE *)&unk_18004C0B0;
      v938 = 4LL;
      do
      {
        if ( *v937 )
        {
          FreeLibrary(*v937);
        }
        v937 += 3;
        --v938;
      }
      while ( v938 );
      memset_0(&unk_18004C0B0, 0, 0x60uLL);
      v939 = 2LL;
      v940 = off_18004B020;
      v941 = off_18003A000;
      do
      {
        v942 = *((_OWORD *)v941 + 1);
        *(_OWORD *)v940 = *(_OWORD *)v941;
        v943 = *((_OWORD *)v941 + 2);
        *((_OWORD *)v940 + 1) = v942;
        v944 = *((_OWORD *)v941 + 3);
        *((_OWORD *)v940 + 2) = v943;
        v945 = *((_OWORD *)v941 + 4);
        *((_OWORD *)v940 + 3) = v944;
        v946 = *((_OWORD *)v941 + 5);
        *((_OWORD *)v940 + 4) = v945;
        v947 = *((_OWORD *)v941 + 6);
        *((_OWORD *)v940 + 5) = v946;
        v948 = *((_OWORD *)v941 + 7);
        v941 += 16;
        *((_OWORD *)v940 + 6) = v947;
        v940 += 16;
        *((_OWORD *)v940 - 1) = v948;
        --v939;
      }
      while ( v939 );
      v949 = *((_OWORD *)v941 + 1);
      *(_OWORD *)v940 = *(_OWORD *)v941;
      v950 = *((_OWORD *)v941 + 2);
      *((_OWORD *)v940 + 1) = v949;
      v951 = *((_OWORD *)v941 + 3);
      *((_OWORD *)v940 + 2) = v950;
      v952 = *((_OWORD *)v941 + 4);
      *((_OWORD *)v940 + 3) = v951;
      v953 = *((_OWORD *)v941 + 5);
      *((_OWORD *)v940 + 4) = v952;
      v954 = *((_OWORD *)v941 + 6);
      *((_OWORD *)v940 + 5) = v953;
      *((_OWORD *)v940 + 6) = v954;
    }
  }
  _InterlockedExchange(&dword_18004C754, 0);
  lpModuleNamej = dword_18004C0A0;
  v1557 = off_18004B0B8[0]() - qword_18004C748;
  v1930 = 0LL;
  v1926 = 0;
  v1927 = 0LL;
  v1928 = 0LL;
  v1929 = 0LL;
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v955 = dword_18004C750;
  if ( dword_18004C750 )
  {
LABEL_1189:
    v1001 = (HMODULE *)&unk_18004C0B0;
    dword_18004C750 = v955 + 1;
  }
  else
  {
    v1487 = 0;
    pszc = 0;
    v956 = (char *)MemoryAlloc(0x338uLL);
    v1667 = (WCHAR *)v956;
    if ( v956 )
    {
      v957 = v956 + 7;
      v958 = 0;
      v959 = (unsigned __int8 *)&unk_18003C182;
      v960 = -1;
      v961 = 0;
      v962 = 103LL;
      v963 = 0;
      do
      {
        v964 = *(v959 - 1) | (*(v959 - 2) << 8);
        v965 = v959[2] << 8;
        v966 = *v959;
        v959 += 8;
        v967 = *(v959 - 7) | ((v966 | (v964 << 8)) << 8);
        v968 = v967 ^ v963;
        v969 = *(v959 - 3) | ((*(v959 - 4) | ((*(v959 - 5) | v965) << 8)) << 8);
        v970 = v969 ^ v961 ^ v968 ^ 0xAC987321;
        v971 = (__ROR4__(v970, 22) + 4991 * __ROR4__(v970 + 1419157410, 27)) ^ v968;
        v972 = (43881 * __ROR4__(v971 + 133239679, 9) - __ROR4__(v971, 30)) ^ v970;
        v973 = (24670 * v972 - (v972 >> 13) - 123127970) ^ v971;
        v974 = (2033 * __ROR4__(v973 ^ 0xAB69, 26) - __ROR4__(v973, 30)) ^ v972;
        v975 = (133239679 - (v974 ^ 0xAB69605E)) ^ v973;
        v976 = (43881 * (v975 ^ 0x137F)) ^ __ROR4__(v975, 6) ^ v974;
        v977 = (__ROR4__(v976, 30) + 24670 * __ROR4__(v976 + 133239679, 15)) ^ v975;
        v978 = (2033 * __ROR4__(v977 + 1419157410, 14) - __ROR4__(v977, 24)) ^ v976;
        v979 = __ROR4__(v978, 10) ^ (4991 * __ROR4__(v978 ^ 0xAB69605E, 12)) ^ v977;
        v980 = v978 ^ (v979 >> 10) ^ (43881 * (v979 ^ 0x7F1));
        v981 = (2033 * (__ROR4__(~v980, 5) + 24670)) ^ v979;
        v982 = v980 ^ (v981 - 2033) ^ 0xAB69605E;
        v983 = ((v982 >> 2) + 4991 * __ROR4__(v980 ^ (v981 - 2033) ^ 0xAB6967AF, 30)) ^ v981;
        v984 = (__ROR4__(v983, 25) + 43881 * __ROR4__(v983 - 133239679, 6)) ^ v982;
        v985 = (24670 * (v984 ^ 0x137F) + __ROR4__(v984, 9)) ^ v983;
        v986 = (__ROR4__(v985, 25) + 2033 * __ROR4__(v985 ^ 0xAB69, 27)) ^ v984;
        v987 = v986 ^ v985 ^ 0xAC987321;
        v988 = (4991 * __ROR4__(v987, 3) - 219010071) ^ v986;
        v989 = (24670 * __ROR4__(v988 - 133239679, 1) - __ROR4__(v988, 6)) ^ v987;
        v990 = (__ROR4__(v989, 18) + 2033 * __ROR4__(v989 - 1419157410, 29)) ^ v988;
        v991 = (4991 * __ROR4__(v990 - 1419157410, 17) - __ROR4__(v990, 14)) ^ v989;
        v992 = (v991 >> 3) ^ (43881 * (v991 ^ 0x605E)) ^ v990;
        v993 = 24670 * __ROR4__(v992 ^ 0x7F1137F, 28);
        v994 = __ROR4__(v992, 30);
        v961 = v960 ^ v992;
        v960 = v969;
        v963 = v958 ^ v991 ^ v994 ^ v993;
        *(v957 - 4) = v963;
        *v957 = v961;
        v957 += 8;
        v958 = v967;
        *(v957 - 13) = BYTE1(v963);
        *(v957 - 9) = BYTE1(v961);
        *(v957 - 14) = (unsigned __int16)(v963 >> 8) >> 8;
        *(v957 - 10) = (unsigned __int16)(v961 >> 8) >> 8;
        *(v957 - 15) = __ROR4__((((v963 >> 8) | (v963 << 24)) >> 8) | (((v963 >> 8) | (v963 << 24)) << 24), 8);
        *(v957 - 11) = __ROR4__((((v961 >> 8) | (v961 << 24)) >> 8) | (((v961 >> 8) | (v961 << 24)) << 24), 8);
        --v962;
      }
      while ( v962 );
      v92 = v1672;
      v995 = v1667;
      v996 = 0LL;
      v997 = 0;
      v998 = 0;
      do
      {
        v998 ^= *((_BYTE *)v1667 + v996++);
      }
      while ( v996 < 0x338 );
      if ( v998 != 64LL )
      {
        MemoryFree(v1667);
        goto LABEL_1155;
      }
      *((_BYTE *)v1667 + 823) = 0;
      memset_0(&unk_18004C0B0, 0, 0x60uLL);
      while ( *(_BYTE *)v995 )
      {
        v1018 = v995;
        v1019 = -1LL;
        do
        {
          ++v1019;
        }
        while ( v995[v1019] );
        v1020 = &v995[v1019];
        v1021 = (char *)&unk_18004C0B0 + 24 * pszc;
        if ( !GetModuleHandleExW(0, v1018, (HMODULE *)v1021) )
        {
          v997 = -1073741702;
          break;
        }
        v997 = 0;
        if ( **(_WORD **)v1021 == 23117
          && (v1022 = *(int *)(*(_QWORD *)v1021 + 60LL), (unsigned int)v1022 < 0x10000000)
          && (v1023 = *(_QWORD *)v1021 + v1022, v1023 >= *(_QWORD *)v1021)
          && *(_DWORD *)v1023 == 17744 )
        {
          if ( ((*(_WORD *)(v1023 + 24) - 267) & 0xFEFF) != 0 )
          {
            v997 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1021 + 12) = *(_QWORD *)(v1023 + 136);
            *((_DWORD *)v1021 + 2) = *(_DWORD *)(v1023 + 80);
          }
        }
        else
        {
          v997 = -1073741701;
        }
        v1024 = *(_DWORD *)(v1020 + 1);
        v1025 = 0;
        v1576 = v1024;
        v995 = v1020 + 3;
        while ( 1 )
        {
          v1635 = v1025;
          if ( v1025 >= v1024 )
          {
            break;
          }
          v1026 = (const CHAR *)v995;
          v1027 = -1LL;
          do
          {
            ++v1027;
          }
          while ( *((_BYTE *)v995 + v1027) );
          v995 = (WCHAR *)((char *)v995 + v1027 + 1);
          if ( v997 >= 0 )
          {
            v1028 = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v1021, v1026);
            if ( !v1028 )
            {
              goto LABEL_1185;
            }
            off_18004B020[v1487] = v1028;
            v1024 = v1576;
          }
          ++v1487;
          v1025 = v1635 + 1;
        }
        ++pszc;
      }
LABEL_1185:
      if ( v1667 )
      {
        v1029 = GetProcessHeap();
        HeapFree(v1029, 0, v1667);
      }
      if ( v997 >= 0 )
      {
        v955 = dword_18004C750;
        goto LABEL_1189;
      }
    }
LABEL_1155:
    v999 = (HMODULE *)&unk_18004C0B0;
    v1000 = 4LL;
    do
    {
      if ( *v999 )
      {
        FreeLibrary(*v999);
      }
      v999 += 3;
      --v1000;
    }
    while ( v1000 );
    v1001 = (HMODULE *)&unk_18004C0B0;
    memset_0(&unk_18004C0B0, 0, 0x60uLL);
    v1002 = 2LL;
    v1003 = off_18004B020;
    v1004 = off_18003A000;
    do
    {
      v1005 = *((_OWORD *)v1004 + 1);
      *(_OWORD *)v1003 = *(_OWORD *)v1004;
      v1006 = *((_OWORD *)v1004 + 2);
      *((_OWORD *)v1003 + 1) = v1005;
      v1007 = *((_OWORD *)v1004 + 3);
      *((_OWORD *)v1003 + 2) = v1006;
      v1008 = *((_OWORD *)v1004 + 4);
      *((_OWORD *)v1003 + 3) = v1007;
      v1009 = *((_OWORD *)v1004 + 5);
      *((_OWORD *)v1003 + 4) = v1008;
      v1010 = *((_OWORD *)v1004 + 6);
      *((_OWORD *)v1003 + 5) = v1009;
      v1011 = *((_OWORD *)v1004 + 7);
      v1004 += 16;
      *((_OWORD *)v1003 + 6) = v1010;
      v1003 += 16;
      *((_OWORD *)v1003 - 1) = v1011;
      --v1002;
    }
    while ( v1002 );
    v1012 = *((_OWORD *)v1004 + 1);
    *(_OWORD *)v1003 = *(_OWORD *)v1004;
    v1013 = *((_OWORD *)v1004 + 2);
    *((_OWORD *)v1003 + 1) = v1012;
    v1014 = *((_OWORD *)v1004 + 3);
    *((_OWORD *)v1003 + 2) = v1013;
    v1015 = *((_OWORD *)v1004 + 4);
    *((_OWORD *)v1003 + 3) = v1014;
    v1016 = *((_OWORD *)v1004 + 5);
    *((_OWORD *)v1003 + 4) = v1015;
    v1017 = *((_OWORD *)v1004 + 6);
    *((_OWORD *)v1003 + 5) = v1016;
    *((_OWORD *)v1003 + 6) = v1017;
  }
  v1030 = 4LL;
  _InterlockedExchange(&dword_18004C754, 0);
  LODWORD(v1930) = lpModuleNamej;
  LODWORD(v1927) = v1557;
  v1926 = 1;
  LODWORD(v1928) = -1721306479;
  DWORD2(v1927) = 1;
  LODWORD(v1929) = 1;
  DWORD2(v1928) = 1;
  DWORD2(v1929) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18004B0F0)(0LL, 8225LL, 4LL, &v1926);
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v1031 = dword_18004C750;
  if ( dword_18004C750 > 0 )
  {
    --dword_18004C750;
    if ( v1031 == 1 )
    {
      do
      {
        if ( *v1001 )
        {
          FreeLibrary(*v1001);
        }
        v1001 += 3;
        --v1030;
      }
      while ( v1030 );
      memset_0(&unk_18004C0B0, 0, 0x60uLL);
      v1032 = 2LL;
      v1033 = off_18004B020;
      v1034 = off_18003A000;
      do
      {
        v1035 = *((_OWORD *)v1034 + 1);
        *(_OWORD *)v1033 = *(_OWORD *)v1034;
        v1036 = *((_OWORD *)v1034 + 2);
        *((_OWORD *)v1033 + 1) = v1035;
        v1037 = *((_OWORD *)v1034 + 3);
        *((_OWORD *)v1033 + 2) = v1036;
        v1038 = *((_OWORD *)v1034 + 4);
        *((_OWORD *)v1033 + 3) = v1037;
        v1039 = *((_OWORD *)v1034 + 5);
        *((_OWORD *)v1033 + 4) = v1038;
        v1040 = *((_OWORD *)v1034 + 6);
        *((_OWORD *)v1033 + 5) = v1039;
        v1041 = *((_OWORD *)v1034 + 7);
        v1034 += 16;
        *((_OWORD *)v1033 + 6) = v1040;
        v1033 += 16;
        *((_OWORD *)v1033 - 1) = v1041;
        --v1032;
      }
      while ( v1032 );
      v1042 = *((_OWORD *)v1034 + 1);
      *(_OWORD *)v1033 = *(_OWORD *)v1034;
      v1043 = *((_OWORD *)v1034 + 2);
      *((_OWORD *)v1033 + 1) = v1042;
      v1044 = *((_OWORD *)v1034 + 3);
      *((_OWORD *)v1033 + 2) = v1043;
      v1045 = *((_OWORD *)v1034 + 4);
      *((_OWORD *)v1033 + 3) = v1044;
      v1046 = *((_OWORD *)v1034 + 5);
      *((_OWORD *)v1033 + 4) = v1045;
      v1047 = *((_OWORD *)v1034 + 6);
      *((_OWORD *)v1033 + 5) = v1046;
      *((_OWORD *)v1033 + 6) = v1047;
    }
  }
  _InterlockedExchange(&dword_18004C754, 0);
  ((void (__fastcall *)(_QWORD, LPVOID))off_18004B180[0])(0LL, lpMemb);
LABEL_1201:
  SH<void *,SH_HANDLE>::Reset(&v1783);
  *(_OWORD *)v1818 = 0LL;
  v1048 = 0LL;
  *(_OWORD *)v1826 = 0LL;
  v1049 = GetProcessHeap();
  v1050 = HeapAlloc(v1049, 8u, 0xA0uLL);
  v94 = 0LL;
  v1051 = v1050;
  if ( !v1050 )
  {
    v1051 = 0LL;
    goto LABEL_1570;
  }
  *v1050 = xmmword_18004B5E0[0];
  v1050[1] = xmmword_18004B5E0[1];
  v1050[2] = xmmword_18004B5E0[2];
  v1050[3] = xmmword_18004B5E0[3];
  v1050[4] = xmmword_18004B5E0[4];
  v1050[5] = xmmword_18004B5E0[5];
  v1050[6] = xmmword_18004B5E0[6];
  v1050[7] = xmmword_18004B5E0[7];
  v1050[8] = xmmword_18004B5E0[8];
  v1050[9] = xmmword_18004B5E0[9];
  v1052 = GetProcessHeap();
  v1053 = (WCHAR *)HeapAlloc(v1052, 8u, 8uLL);
  v94 = 0LL;
  v1048 = v1053;
  if ( !v1053 )
  {
    v1048 = 0LL;
    goto LABEL_1570;
  }
  *(_QWORD *)v1053 = qword_18004B520;
  lpMemo = (LPVOID)__rdtsc();
  v1732 = 0;
  v1733 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1733) < 0 )
  {
    goto LABEL_1570;
  }
  if ( RtlUIntAdd(0, v1733, &v1732) < 0 )
  {
    goto LABEL_1570;
  }
  v1734 = (unsigned int)v94;
  if ( RtlUIntAdd(v1054, 0xA0u, &v1734) < 0 )
  {
    goto LABEL_1570;
  }
  if ( RtlUIntAdd(v1732, v1734, &v1732) < 0 )
  {
    goto LABEL_1570;
  }
  v1735 = (unsigned int)v94;
  if ( RtlUIntAdd(v1056, v1055, &v1735) < 0 )
  {
    goto LABEL_1570;
  }
  if ( RtlUIntAdd(v1732, v1735, &v1732) < 0 )
  {
    goto LABEL_1570;
  }
  v1736 = (unsigned int)v94;
  if ( RtlUIntAdd(v1058, v1057, &v1736) < 0 )
  {
    goto LABEL_1570;
  }
  if ( RtlUIntAdd(v1732, v1736, &v1732) < 0 )
  {
    goto LABEL_1570;
  }
  v1818[1] = v1732;
  v1059 = v1732;
  v1060 = GetProcessHeap();
  v1061 = HeapAlloc(v1060, 8u, v1059);
  v94 = 0LL;
  if ( !v1061 )
  {
    goto LABEL_1570;
  }
  *(_QWORD *)&v1818[2] = v1061;
  LODWORD(v1812[0]) = 0;
  v1811[1] = 0LL;
  v1818[0] = 0;
  v1798[1] = v1061;
  v1668 = v1048;
  v1558 = v1051;
  if ( RtlULongLongAdd((ULONGLONG)v1061, 4uLL, v1812) < 0 )
  {
    goto LABEL_1570;
  }
  if ( (unsigned __int64)(v1062 + 2) > *(_QWORD *)&v1818[2] + (unsigned __int64)v1818[1] )
  {
    goto LABEL_1570;
  }
  v1064 = (UINT *)v1812[0];
  *v1062 = v1063;
  *v1064 = v1063;
  v1065 = ++v1818[0];
  LODWORD(v1813[0]) = 0;
  v1812[1] = 0LL;
  if ( !v1051 )
  {
    goto LABEL_1570;
  }
  if ( *(unsigned __int8 **)&v1818[2] != v94 )
  {
    v1067 = *(UINT **)&v1818[2];
    v1799 = *(_QWORD *)&v1818[2];
    while ( (unsigned int)v94 < v1065 )
    {
      v1068 = *v1067;
      v1738 = 0;
      if ( RtlUIntAdd(4u, v1068, &v1738) < 0 || RtlULongLongAdd(v1069, v1738, &v1799) < 0 )
      {
LABEL_1569:
        v94 = 0LL;
        goto LABEL_1570;
      }
      v1067 = (UINT *)v1799;
      LODWORD(v94) = v1070 + 1;
    }
    v1071 = RtlULongLongAdd((ULONGLONG)v1067, 4uLL, (ULONGLONG *)v1813);
    v94 = 0LL;
    if ( v1071 >= 0 && (unsigned __int64)(v1072 + 41) <= *(_QWORD *)&v1818[2] + (unsigned __int64)v1818[1] )
    {
      *v1072 = 160;
      memcpy_0(v1813[0], v1051, 0xA0uLL);
      v94 = 0LL;
      v1066 = 4;
      goto LABEL_1230;
    }
    goto LABEL_1570;
  }
  v1737 = (unsigned int)v94;
  if ( RtlUIntAdd(v1063, 0xA0u, &v1737) < 0 || RtlUIntAdd(v1818[1], v1737, &v1818[1]) < 0 )
  {
    goto LABEL_1570;
  }
LABEL_1230:
  v1073 = v1818[0] + 1;
  LODWORD(v1814[0]) = 0;
  ++v1818[0];
  v1813[1] = 0LL;
  if ( !v1048 )
  {
    goto LABEL_1570;
  }
  if ( *(unsigned __int8 **)&v1818[2] != v94 )
  {
    v1075 = *(UINT **)&v1818[2];
    v1800 = *(_QWORD *)&v1818[2];
    while ( (unsigned int)v94 < v1073 )
    {
      v1076 = *v1075;
      v1740 = 0;
      if ( RtlUIntAdd(4u, v1076, &v1740) < 0 || RtlULongLongAdd(v1077, v1740, &v1800) < 0 )
      {
        goto LABEL_1569;
      }
      v1075 = (UINT *)v1800;
      LODWORD(v94) = v1078 + 1;
    }
    v1079 = RtlULongLongAdd((ULONGLONG)v1075, 4uLL, (ULONGLONG *)v1814);
    v94 = 0LL;
    if ( v1079 >= 0 && (unsigned __int64)v1081 + v1080 + 4 <= *(_QWORD *)&v1818[2] + (unsigned __int64)v1818[1] )
    {
      *v1081 = v1080;
      memcpy_0(v1814[0], v1048, v1080);
      v94 = 0LL;
      v1074 = 4;
      goto LABEL_1243;
    }
    goto LABEL_1570;
  }
  v1739 = (unsigned int)v94;
  if ( RtlUIntAdd(v1066, 8u, &v1739) < 0 || RtlUIntAdd(v1818[1], v1739, &v1818[1]) < 0 )
  {
    goto LABEL_1570;
  }
LABEL_1243:
  v1082 = v1818[0] + 1;
  LODWORD(v1815) = 0;
  ++v1818[0];
  v1814[1] = 0LL;
  if ( *(unsigned __int8 **)&v1818[2] != v94 )
  {
    v1084 = *(UINT **)&v1818[2];
    v1085 = (unsigned int)v94;
    v1801 = *(_QWORD *)&v1818[2];
    while ( v1085 < v1082 )
    {
      v1086 = *v1084;
      v1742 = (unsigned int)v94;
      if ( RtlUIntAdd(4u, v1086, &v1742) < 0 || RtlULongLongAdd(v1087, v1742, &v1801) < 0 )
      {
        goto LABEL_1570;
      }
      v1084 = (UINT *)v1801;
      v1085 = v1088 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1084, 4uLL, (ULONGLONG *)&v1815) >= 0
      && (unsigned __int64)(v1089 + 3) <= *(_QWORD *)&v1818[2] + (unsigned __int64)v1818[1] )
    {
      v1090 = v1815;
      *v1089 = 8;
      *v1090 = lpMemo;
      goto LABEL_1255;
    }
    goto LABEL_1570;
  }
  v1741 = (unsigned int)v94;
  if ( RtlUIntAdd(v1074, 8u, &v1741) < 0 || RtlUIntAdd(v1818[1], v1741, &v1818[1]) < 0 )
  {
    goto LABEL_1570;
  }
LABEL_1255:
  ++v1818[0];
  v1743 = (unsigned int)v94;
  if ( RtlUIntAdd(v1083, v1083, &v1743) < 0 )
  {
    goto LABEL_1570;
  }
  v1092 = v1743;
  v1744 = v1743;
  v1745 = (unsigned int)v94;
  if ( RtlUIntAdd(v1091, 8u, &v1745) < 0 || RtlUIntAdd(v1092, v1745, &v1744) < 0 )
  {
    goto LABEL_1570;
  }
  lpMemp = v94;
  v1488 = (unsigned int)v94;
  v1515 = (unsigned int *)v94;
  Srcd = v94;
  dwBytesc = v94;
  Sizeq = (unsigned int *)v94;
  v1620 = 0LL;
  lpModuleNamek = v1744;
  ullAddendj = __rdtsc();
  v1746 = 8;
  v1093 = RtlUIntAdd(8u, v1818[1], &v1746);
  if ( v1093 >= 0 )
  {
    v1095 = (v1746 + 7) & 0xFFFFFFF8;
    if ( v1095 < v1746 )
    {
      goto LABEL_1570;
    }
    v1746 = (v1746 + 7) & 0xFFFFFFF8;
    v1096 = v1095;
    v1097 = GetProcessHeap();
    v1098 = (unsigned __int8 *)HeapAlloc(v1097, 8u, v1096);
    v94 = 0LL;
    v1559 = v1098;
    if ( v1098 )
    {
      v1802 = (ULONGLONG)v1098;
      *(_DWORD *)v1098 = v1818[0];
      v1099 = RtlULongLongAdd((ULONGLONG)v1098, 4uLL, &v1802);
      v1669 = v1101;
      v1093 = v1099;
      if ( v1099 >= 0 )
      {
        v1102 = v1802;
        *(_DWORD *)v1802 = v1818[1];
        v1103 = RtlULongLongAdd(v1102, v1100, &v1802);
        v1669 = v1104;
        v1093 = v1103;
        if ( v1103 >= 0 )
        {
          *(_QWORD *)((char *)v1104 + v1746 - 8) = ullAddendj;
          memcpy_0((void *)v1802, *(const void **)&v1818[2], v1818[1]);
          v94 = 0LL;
          v1094 = v1746;
          lpMemp = v1559;
          v1488 = v1746;
          goto LABEL_1267;
        }
      }
      v1105 = GetProcessHeap();
      HeapFree(v1105, 0, v1669);
      v94 = 0LL;
    }
    else
    {
      v1093 = STATUS_NO_MEMORY;
    }
    v1094 = v1488;
LABEL_1267:
    v1668 = v1048;
    v1558 = v1051;
  }
  v1106 = v1093 | 0x10000000;
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  ullAddendk = (unsigned int *)v94;
  if ( !lpMemp )
  {
    goto LABEL_1570;
  }
  if ( !v1094
    || (v1605 = v1094 + 8, v1107 = (char *)MemoryAlloc(v1094 + 8LL), v1108 = 0, v1683 = v1107, (v1109 = v1107) == 0LL) )
  {
    v1202 = lpMemp;
    v1106 = -805306367;
    goto LABEL_1352;
  }
  v1110 = 0;
  v1390 = 0;
  v1111 = 0LL;
  if ( v1488 )
  {
    do
    {
      v1110 ^= lpMemp[v1111++];
    }
    while ( v1111 < v1488 );
    v1390 = v1110;
  }
  v1877 = 0xC81ECB17B1B54A58uLL;
  v1112 = -1;
  v1545 = v1109;
  v1636 = 0;
  v1113 = lpMemp;
  v1114 = v1488 & 7;
  if ( (v1488 & 7) != 0 )
  {
    v1637 = 0;
    v1115 = 0;
    v1116 = 56;
    v1117 = 0;
    do
    {
      v1118 = *v1113++;
      if ( v1117 >= 4 )
      {
        v1119 = (v1118 << v1116) | v1637;
        v1637 = v1119;
      }
      else
      {
        v1119 = v1637;
        v1115 |= v1118 << (v1116 - 32);
      }
      ++v1117;
      v1116 -= 8;
    }
    while ( (int)v1117 < v1114 );
    v92 = v1672;
    v1108 = v1115 ^ 0xB17A307A;
    v1120 = v1119 ^ 0x42F6B18D;
    v1121 = v1115 ^ 0xB17A307A;
    v1122 = v1119 ^ 0x42F6B18D;
    v1626 = 0;
    v1123 = v1545;
    do
    {
      v1636 = v1119;
      v1546 = v1123 + 1;
      v1642 = v1115;
      if ( v1626 >= 4 )
      {
        v1122 = (v1122 << 8) | HIBYTE(v1122);
        v1124 = v1122;
      }
      else
      {
        v1121 = (v1121 << 8) | HIBYTE(v1121);
        v1124 = v1121;
      }
      *v1123++ = v1124;
      ++v1626;
      v1119 = v1636;
    }
    while ( v1626 < v1114 );
    v1109 = v1546;
    v1110 = v1390;
    v1558 = v1051;
    v1668 = v1048;
    if ( (unsigned int)v1114 > 4 )
    {
      v1112 = v1120 >> (8 * (8 - v1114)) << (8 * (8 - v1114));
      goto LABEL_1288;
    }
    v1112 = 0;
    if ( (unsigned int)v1114 >= 4 )
    {
LABEL_1288:
      v1125 = v1642;
    }
    else
    {
      v1125 = v1642;
      v1108 = v1108 >> (8 * (4 - v1114)) << (8 * (4 - v1114));
    }
  }
  else
  {
    v1125 = 0;
  }
  if ( (unsigned __int64)v1488 >> 3 )
  {
    v1126 = v1636;
    v1127 = v1109 + 7;
    v1128 = WORD2(v1877);
    v1129 = v1113 + 2;
    v1627 = WORD1(v1877);
    v1130 = (unsigned __int64)v1488 >> 3;
    do
    {
      v1131 = v1129[1] | ((*v1129 | ((*(v1129 - 1) | (*(v1129 - 2) << 8)) << 8)) << 8);
      v1132 = v1129[5] | ((v1129[4] | ((v1129[3] | (v1129[2] << 8)) << 8)) << 8);
      v1643 = (SIZE_T)(v1129 + 8);
      v1133 = v1132 ^ v1112;
      v1134 = v1108 ^ v1131 ^ (v1133 - 19032);
      v1135 = __ROR4__(v1134, 15);
      v1136 = HIDWORD(v1877) ^ v1134;
      v1137 = (__ROR4__(v1136, 7) + WORD1(v1877) * v1135) ^ v1133;
      v1138 = (v1128 * __ROR4__(v1137 - 1313519016, 9) - __ROR4__(v1137, 10)) ^ v1136;
      v1139 = (__ROR4__(v1138, 27) + HIWORD(v1877) * __ROR4__(v1138 ^ v1128, 28)) ^ v1137;
      v1140 = (HIDWORD(v1877) - (v1139 ^ 0xB1B54A58)) ^ v1138;
      v1141 = (WORD1(v1877) * (v1140 - 19032) - (v1140 >> 6)) ^ v1139;
      v1142 = (19032 * (v1128 ^ __ROR4__(v1141, 15))) ^ v1140;
      v1143 = (v1128 * (HIWORD(v1877) + __ROR4__(~v1142, 3))) ^ v1141;
      v1144 = (v1143 - 19032 - HIDWORD(v1877)) ^ v1142;
      v1145 = (v1627 * (v1144 ^ HIWORD(v1877))) ^ __ROR4__(v1144, 10) ^ v1143;
      v1146 = __ROR4__(v1145, 3) ^ (v1128 * __ROR4__(v1145 ^ 0x4A58, 26)) ^ v1144;
      v1147 = (19032 * (__ROR4__(v1146, 15) - HIWORD(v1877))) ^ v1145;
      v1148 = (v1147 >> 15) ^ (19032 * ((8 * (v1147 - v1128)) | ((v1147 - v1128) >> 29))) ^ (v1147 >> 1) ^ (19032 * (v1147 ^ HIWORD(v1877))) ^ v1146;
      v1149 = (WORD1(v1877) * (v1148 - v1128) - (v1148 >> 13)) ^ v1147;
      v1150 = __ROR4__(v1149, 11) ^ (v1128 * __ROR4__(-1313519016 - v1149, 9)) ^ v1148;
      v1151 = (v1150 - HIWORD(v1877) + 1313519016) ^ v1149;
      v1152 = (19032 * (v1151 ^ WORD1(v1877)) - __ROR4__(v1151, 7)) ^ v1150;
      v1153 = (WORD1(v1877) * __ROR4__(v1152 ^ HIWORD(v1877), 28) - __ROR4__(v1152, 16)) ^ v1151;
      v1154 = (__ROR4__(v1153, 4) + v1128 * __ROR4__(-1313519016 - v1153, 10)) ^ v1152;
      v1155 = __ROR4__(v1154, 9) ^ (HIWORD(v1877) * __ROR4__(v1154 + 1313519016, 4)) ^ v1153;
      v1156 = (19032 * __ROR4__(HIDWORD(v1877) ^ v1155, 24) - __ROR4__(v1155, 30)) ^ v1154;
      v1157 = (WORD1(v1877) * __ROR4__(HIDWORD(v1877) - v1156, 11) - __ROR4__(v1156, 12)) ^ v1155;
      v1158 = (v1157 >> 8) ^ (v1128 * (v1157 ^ WORD1(v1877))) ^ v1156;
      v1159 = v1158 ^ HIDWORD(v1877);
      v1108 = v1125 ^ v1158;
      *(v1127 - 4) = v1108;
      v1112 = v1126 ^ v1159 ^ 0xB1B54A58 ^ v1157;
      *v1127 = v1112;
      v1127 += 8;
      v1126 = v1132;
      *(v1127 - 13) = BYTE1(v1108);
      *(v1127 - 9) = BYTE1(v1112);
      v1129 = (unsigned __int8 *)v1643;
      *(v1127 - 14) = (unsigned __int16)(v1108 >> 8) >> 8;
      *(v1127 - 10) = (unsigned __int16)(v1112 >> 8) >> 8;
      v1125 = v1131;
      *(v1127 - 15) = __ROR4__((((v1108 >> 8) | (v1108 << 24)) >> 8) | (((v1108 >> 8) | (v1108 << 24)) << 24), 8);
      *(v1127 - 11) = __ROR4__((((v1112 >> 8) | (v1112 << 24)) >> 8) | (((v1112 >> 8) | (v1112 << 24)) << 24), 8);
      --v1130;
    }
    while ( v1130 );
    v1110 = v1390;
    v92 = v1672;
    v1048 = (WCHAR *)v1668;
    v1051 = v1558;
  }
  *(_QWORD *)&v1683[v1488] = v1110;
  v1160 = GetProcessHeap();
  v1161 = HeapAlloc(v1160, 8u, 0x30uLL);
  v1162 = 0LL;
  if ( v1161 )
  {
    v1162 = v1161;
  }
  v1163 = v1161 == 0LL ? 0xC0000017 : 0;
  if ( v1161 )
  {
    *(_DWORD *)v1162 = v1605;
    v1164 = GetProcessHeap();
    v1165 = HeapAlloc(v1164, 8u, v1605);
    if ( !v1165
      || (v1162[1] = v1165,
          memcpy_0(v1165, v1683, v1605),
          *((_DWORD *)v1162 + 4) = 160,
          v1166 = GetProcessHeap(),
          (v1167 = HeapAlloc(v1166, 8u, 0xA0uLL)) == 0LL) )
    {
      v1163 = -1073741801;
      goto LABEL_1299;
    }
    v1162[3] = v1167;
    *v1167 = xmmword_18004B530[0];
    v1167[1] = xmmword_18004B530[1];
    v1167[2] = xmmword_18004B530[2];
    v1167[3] = xmmword_18004B530[3];
    v1167[4] = xmmword_18004B530[4];
    v1167[5] = xmmword_18004B530[5];
    v1167[6] = xmmword_18004B530[6];
    v1167[7] = xmmword_18004B530[7];
    v1167[8] = xmmword_18004B530[8];
    v1167[9] = xmmword_18004B530[9];
    *((_DWORD *)v1162 + 8) = 8;
    v1174 = GetProcessHeap();
    v1175 = HeapAlloc(v1174, 8u, 8uLL);
    if ( !v1175 )
    {
      v1163 = -1073741801;
      goto LABEL_1299;
    }
    v1162[5] = v1175;
    v1163 = 0;
    *v1175 = qword_18004B5D0;
    v1172 = (unsigned int *)v1162;
LABEL_1309:
    v1173 = v1172;
    ullAddendk = 0LL;
  }
  else
  {
LABEL_1299:
    if ( v1162 )
    {
      v1560 = (void *)v1162[1];
      if ( v1560 )
      {
        v1168 = GetProcessHeap();
        HeapFree(v1168, 0, v1560);
        v1162[1] = 0LL;
      }
      v1561 = (void *)v1162[3];
      if ( v1561 )
      {
        v1169 = GetProcessHeap();
        HeapFree(v1169, 0, v1561);
        v1162[3] = 0LL;
      }
      v1562 = (void *)v1162[5];
      if ( v1562 )
      {
        v1170 = GetProcessHeap();
        HeapFree(v1170, 0, v1562);
        v1162[5] = 0LL;
      }
      v1171 = GetProcessHeap();
      HeapFree(v1171, 0, v1162);
    }
    if ( v1163 >= 0 )
    {
      v1172 = ullAddendk;
      goto LABEL_1309;
    }
    v1173 = v1515;
  }
  v1515 = v1173;
  v1176 = GetProcessHeap();
  HeapFree(v1176, 0, v1683);
  v1177 = ullAddendk;
  if ( ullAddendk )
  {
    v1563 = (void *)*((_QWORD *)ullAddendk + 1);
    if ( v1563 )
    {
      v1178 = GetProcessHeap();
      HeapFree(v1178, 0, v1563);
      v1177 = ullAddendk;
      *((_QWORD *)ullAddendk + 1) = 0LL;
    }
    v1564 = (void *)*((_QWORD *)v1177 + 3);
    if ( v1564 )
    {
      v1179 = GetProcessHeap();
      HeapFree(v1179, 0, v1564);
      v1177 = ullAddendk;
      *((_QWORD *)ullAddendk + 3) = 0LL;
    }
    v1565 = (void *)*((_QWORD *)v1177 + 5);
    if ( v1565 )
    {
      v1180 = GetProcessHeap();
      HeapFree(v1180, 0, v1565);
      *((_QWORD *)ullAddendk + 5) = 0LL;
    }
    v1181 = GetProcessHeap();
    HeapFree(v1181, 0, ullAddendk);
    v1182 = (ULONGLONG)lpMemp;
    v1515 = v1173;
  }
  else
  {
    v1182 = (ULONGLONG)lpMemp;
  }
  v1106 = v1163 | 0x10000000;
  ullAddendl = v1182;
  if ( v1106 < 0 )
  {
    goto LABEL_1349;
  }
  v1183 = *v1173;
  v1754 = 0;
  v1747 = 4;
  v1184 = RtlUIntAdd(4u, v1183, &v1747);
  if ( v1184 < 0 )
  {
    goto LABEL_1344;
  }
  v1184 = RtlUIntAdd(v1747, v1185, &v1747);
  if ( v1184 < 0 )
  {
    goto LABEL_1344;
  }
  v1184 = RtlUIntAdd(v1747, v1173[4], &v1747);
  if ( v1184 < 0 )
  {
    goto LABEL_1344;
  }
  v1184 = RtlUIntAdd(v1747, v1186, &v1747);
  if ( v1184 < 0 )
  {
    goto LABEL_1344;
  }
  v1184 = RtlUIntAdd(v1747, v1173[8], &v1747);
  if ( v1184 < 0 )
  {
    goto LABEL_1344;
  }
  v1754 = v1747;
  v1187 = v1747;
  v1188 = GetProcessHeap();
  v1189 = HeapAlloc(v1188, 8u, v1187);
  v1644 = (SIZE_T)v1189;
  if ( !v1189 )
  {
    v1106 = -805306345;
    goto LABEL_1349;
  }
  v1804 = (ULONGLONG)v1189;
  *v1189 = *v1173;
  v1190 = RtlULongLongAdd((ULONGLONG)v1189, 4uLL, &v1804);
  v1628 = v1191;
  v1184 = v1190;
  if ( v1190 < 0 )
  {
    goto LABEL_1615;
  }
  memcpy_0((void *)v1804, *((const void **)v1173 + 1), *v1173);
  v1184 = RtlULongLongAdd(v1804, *v1173, &v1804);
  v1191 = (void *)v1644;
  v1628 = (void *)v1644;
  if ( v1184 < 0 )
  {
    goto LABEL_1615;
  }
  v1192 = v1804;
  *(_DWORD *)v1804 = v1173[4];
  v1193 = RtlULongLongAdd(v1192, 4uLL, &v1804);
  v1191 = v1194;
  v1184 = v1193;
  v1628 = v1194;
  if ( v1193 < 0 )
  {
    goto LABEL_1615;
  }
  memcpy_0((void *)v1804, *((const void **)v1173 + 3), v1173[4]);
  v1184 = RtlULongLongAdd(v1804, v1173[4], &v1804);
  v1191 = (void *)v1644;
  v1628 = (void *)v1644;
  if ( v1184 < 0 )
  {
    goto LABEL_1615;
  }
  v1195 = v1804;
  *(_DWORD *)v1804 = v1173[8];
  v1196 = RtlULongLongAdd(v1195, 4uLL, &v1804);
  v1191 = v1197;
  v1184 = v1196;
  v1628 = v1197;
  if ( v1196 < 0
    || (memcpy_0((void *)v1804, *((const void **)v1173 + 5), v1173[8]),
        v1184 = RtlULongLongAdd(v1804, v1173[8], &v1804),
        v1628 = (void *)v1644,
        v1191 = (void *)v1644,
        v1184 < 0) )
  {
LABEL_1615:
    if ( v1191 )
    {
      v1198 = GetProcessHeap();
      HeapFree(v1198, 0, v1628);
    }
  }
  else
  {
    Srcd = (void *)v1644;
  }
LABEL_1344:
  v1106 = v1184 | 0x10000000;
  if ( v1106 < 0 )
  {
    goto LABEL_1349;
  }
  v1748 = 8;
  v1199 = RtlUIntAdd(8u, lpModuleNamek, &v1748);
  v1106 = v1199 | 0x10000000;
  if ( v1199 < 0 )
  {
    goto LABEL_1350;
  }
  v1749 = 0;
  v1201 = (v1748 + 7) & 0xFFFFFFF8;
  if ( v1201 < v1748 )
  {
    v1106 = -1073741675;
    goto LABEL_1350;
  }
  lpMemp = (unsigned __int8 *)ullAddendl;
  v1749 = (v1748 + 7) & 0xFFFFFFF8;
  Srcd = v1200;
  v1515 = v1173;
  v1106 = RtlUIntAdd(v1201, 8u, &v1749);
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  lpMemp = (unsigned __int8 *)ullAddendl;
  v1515 = v1173;
  Srcd = v1227;
  v1577 = v1228;
  if ( !*(_QWORD *)&v1818[2] )
  {
    goto LABEL_1392;
  }
  v1515 = v1173;
  Srcd = v1227;
  if ( v1818[0] <= 1 )
  {
    goto LABEL_1392;
  }
  v1229 = *(UINT **)&v1818[2];
  v1805 = *(_QWORD *)&v1818[2];
  v1670 = v1048;
  v1566 = v1051;
  lpMemp = (unsigned __int8 *)ullAddendl;
  while ( 1 )
  {
    lpModuleNamel = *v1229;
    v1230 = RtlULongLongAdd((ULONGLONG)v1229, 4uLL, &v1805);
    v1106 = v1230;
    if ( v1232 )
    {
      break;
    }
    if ( v1230 < 0 )
    {
      goto LABEL_1350;
    }
    v1106 = RtlULongLongAdd(v1805, lpModuleNamel, &v1805);
    if ( v1106 < 0 )
    {
      goto LABEL_1350;
    }
    v1229 = (UINT *)v1805;
  }
  if ( v1230 < 0 )
  {
    goto LABEL_1350;
  }
  Srcd = v1231;
  if ( !*(_QWORD *)&v1818[2] || (Srcd = v1231, v1818[0] <= 2) )
  {
LABEL_1392:
    v1106 = -1073741811;
    goto LABEL_1350;
  }
  v1233 = *(unsigned int **)&v1818[2];
  v1234 = 0;
  v1806 = *(_QWORD *)&v1818[2];
  while ( v1234 < 2 )
  {
    v1489 = *v1233;
    v1106 = RtlULongLongAdd((ULONGLONG)v1233, 4uLL, &v1806);
    if ( v1106 < 0 )
    {
      goto LABEL_1350;
    }
    v1106 = RtlULongLongAdd(v1806, v1489, &v1806);
    if ( v1106 < 0 )
    {
      goto LABEL_1350;
    }
    v1233 = (unsigned int *)v1806;
    v1234 = v1235 + 1;
  }
  v1106 = RtlULongLongAdd((ULONGLONG)v1233, 4uLL, &v1806);
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  Srcd = v1236;
  v1750 = 4;
  v1106 = RtlUIntAdd(4u, v1749, &v1750);
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  v1106 = RtlUIntAdd(v1750, v1237, &v1750);
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  v1106 = RtlUIntAdd(v1750, lpModuleNamel, &v1750);
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  v1106 = RtlUIntAdd(v1750, 4u, &v1750);
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  v1106 = RtlUIntAdd(v1750, v1238, &v1750);
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  Srcd = v1239;
  if ( v1750 > 0x400000 )
  {
    v1106 = -2147418113;
    goto LABEL_1349;
  }
  pszd = v1750;
  v1240 = v1750;
  v1241 = GetProcessHeap();
  v1242 = (unsigned __int8 *)HeapAlloc(v1241, 8u, v1240);
  v1243 = dwBytesc;
  if ( v1242 )
  {
    v1243 = v1242;
  }
  dwBytesc = v1243;
  v1106 = v1242 != 0LL ? 0x10000000 : -805306345;
  if ( !v1242 )
  {
    goto LABEL_1349;
  }
  hModule = 0LL;
  v1829 = 0LL;
  v1830 = 0LL;
  if ( !Srcd || !v1243 )
  {
    v1106 = -2147024809;
LABEL_1349:
    v94 = 0LL;
    goto LABEL_1350;
  }
  LODWORD(v1830) = v1577;
  *(_QWORD *)((char *)&v1830 + 4) = pszd;
  *(_QWORD *)&v1829 = Srcd;
  *((_QWORD *)&v1829 + 1) = v1243;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v1245 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v1246 = v1245(134LL, &v1829);
    v1106 = v1246 | 0x10000000;
    if ( v1246 >= 0 )
    {
      v1247 = DWORD1(v1830);
      goto LABEL_1436;
    }
    v94 = 0LL;
  }
  else
  {
    v1244 = GetLastError();
    v94 = 0LL;
    v1106 = v1244;
    if ( v1244 > 0 )
    {
      v1106 = (unsigned __int16)v1244 | 0x80070000;
    }
    if ( v1106 >= 0 )
    {
      v1106 = -2147467259;
    }
  }
  if ( v1106 == -805306333 )
  {
    v1106 = -2147024774;
    goto LABEL_1350;
  }
  if ( v1106 < 0 )
  {
LABEL_1350:
    v1202 = lpMemp;
    goto LABEL_1351;
  }
  v1247 = pszd;
LABEL_1436:
  ullAddendm = 0LL;
  v1751 = 0;
  v1808 = (ULONGLONG)dwBytesc;
  if ( v1247 < 4 )
  {
LABEL_1437:
    v1106 = -805306306;
    goto LABEL_1349;
  }
  lpModuleNamem = *(_DWORD *)dwBytesc;
  v1248 = RtlULongLongAdd((ULONGLONG)dwBytesc, 4uLL, &v1808);
  v94 = 0LL;
  v1249 = v1248;
  if ( v1248 < 0 )
  {
    goto LABEL_1494;
  }
  v1249 = RtlUIntAdd(0, 4u, &v1751);
  if ( v1249 < 0 )
  {
    goto LABEL_1494;
  }
  if ( v1250 - v1751 < (unsigned int)v1251 )
  {
    goto LABEL_1441;
  }
  v1606 = (LPCWSTR)v1808;
  psze = (STRSAFE_PCNZWCH)v1251;
  v1249 = RtlULongLongAdd(v1808, v1251, &v1808);
  if ( v1249 < 0 || (v1249 = RtlUIntAdd(v1751, v1252, &v1751), v1249 < 0) )
  {
LABEL_1494:
    v1278 = Sizeq;
    goto LABEL_1495;
  }
  if ( v1253 - v1751 < 4 )
  {
LABEL_1441:
    v1106 = -805306306;
    goto LABEL_1350;
  }
  v1490 = *(_DWORD *)v1808;
  v1249 = RtlULongLongAdd(v1808, 4uLL, &v1808);
  if ( v1249 < 0 )
  {
    goto LABEL_1493;
  }
  v1249 = RtlUIntAdd(v1751, 4u, &v1751);
  if ( v1249 < 0 )
  {
    goto LABEL_1493;
  }
  if ( v1254 - v1751 < (unsigned int)v1255 )
  {
    goto LABEL_1437;
  }
  v1638 = (void *)v1808;
  v1645 = v1255;
  v1249 = RtlULongLongAdd(v1808, (unsigned int)v1255, &v1808);
  if ( v1249 < 0 )
  {
    goto LABEL_1493;
  }
  v1249 = RtlUIntAdd(v1751, v1256, &v1751);
  if ( v1249 < 0 )
  {
    goto LABEL_1493;
  }
  if ( v1257 - v1751 < 4 )
  {
    goto LABEL_1437;
  }
  v1578 = *(_DWORD *)v1808;
  v1249 = RtlULongLongAdd(v1808, 4uLL, &v1808);
  if ( v1249 < 0 )
  {
    goto LABEL_1493;
  }
  v1249 = RtlUIntAdd(v1751, 4u, &v1751);
  if ( v1249 < 0 )
  {
    goto LABEL_1493;
  }
  if ( v1258 - v1751 < v1259 )
  {
    goto LABEL_1437;
  }
  v1249 = RtlUIntAdd(v1751, v1259, &v1751);
  if ( v1249 < 0 )
  {
LABEL_1493:
    v94 = 0LL;
    goto LABEL_1494;
  }
  if ( v1260 != v1751 || (unsigned int)(lpModuleNamem + v1261 + v1262) + 12LL != v1260 )
  {
    goto LABEL_1437;
  }
  v1263 = GetProcessHeap();
  v1264 = HeapAlloc(v1263, 8u, 0x30uLL);
  v1265 = 0LL;
  if ( v1264 )
  {
    v1265 = v1264;
  }
  v1629 = v1265;
  v1249 = v1264 == 0LL ? 0xC0000017 : 0;
  if ( !v1264 )
  {
    goto LABEL_1471;
  }
  if ( v1606 )
  {
    *(_DWORD *)v1265 = lpModuleNamem;
    v1266 = GetProcessHeap();
    v1267 = HeapAlloc(v1266, 8u, (SIZE_T)psze);
    if ( v1267 )
    {
      v1629[1] = v1267;
      v1249 = 0;
      memcpy_0(v1267, v1606, (size_t)psze);
      v1265 = v1629;
      v1515 = v1173;
      v1670 = v1048;
      v1566 = v1051;
      goto LABEL_1464;
    }
LABEL_1470:
    v1249 = STATUS_NO_MEMORY;
LABEL_1471:
    v1272 = v1629;
    if ( v1629 )
    {
      Sizer = (void *)v1629[1];
      if ( Sizer )
      {
        v1273 = GetProcessHeap();
        HeapFree(v1273, 0, Sizer);
        v1272 = v1629;
        v1629[1] = 0LL;
      }
      Sizes = (void *)v1272[3];
      if ( Sizes )
      {
        v1274 = GetProcessHeap();
        HeapFree(v1274, 0, Sizes);
        v1272 = v1629;
        v1629[3] = 0LL;
      }
      Sizet = (void *)v1272[5];
      if ( Sizet )
      {
        v1275 = GetProcessHeap();
        HeapFree(v1275, 0, Sizet);
        v1629[5] = 0LL;
      }
      v1276 = GetProcessHeap();
      HeapFree(v1276, 0, v1629);
    }
    v1277 = 0LL;
  }
  else
  {
    *(_DWORD *)v1265 = 0;
    v1265[1] = 0LL;
LABEL_1464:
    if ( v1638 )
    {
      *((_DWORD *)v1265 + 4) = v1490;
      v1268 = GetProcessHeap();
      v1269 = HeapAlloc(v1268, 8u, v1645);
      if ( !v1269 )
      {
        goto LABEL_1470;
      }
      v1629[3] = v1269;
      v1249 = 0;
      memcpy_0(v1269, v1638, v1645);
      v1265 = v1629;
      v1515 = v1173;
      v1670 = v1048;
      v1566 = v1051;
    }
    else
    {
      *((_DWORD *)v1265 + 4) = 0;
      v1265[3] = 0LL;
    }
    if ( v1808 )
    {
      *((_DWORD *)v1265 + 8) = v1578;
      v1270 = GetProcessHeap();
      v1271 = HeapAlloc(v1270, 8u, v1578);
      if ( !v1271 )
      {
        goto LABEL_1470;
      }
      v1629[5] = v1271;
      v1249 = 0;
      memcpy_0(v1271, (const void *)v1808, v1578);
      v1265 = v1629;
      v1515 = v1173;
      v1670 = v1048;
      v1566 = v1051;
    }
    else
    {
      *((_DWORD *)v1265 + 8) = 0;
      v1265[5] = 0LL;
    }
    v1277 = (unsigned int *)v1265;
    ullAddendm = (unsigned int *)v1265;
  }
  v94 = 0LL;
  if ( v1249 < 0 )
  {
    Sizeq = 0LL;
    v1278 = 0LL;
    if ( v1277 )
    {
      Sizeu = (void *)*((_QWORD *)v1277 + 1);
      if ( Sizeu )
      {
        v1279 = GetProcessHeap();
        HeapFree(v1279, 0, Sizeu);
        v1277 = ullAddendm;
        *((_QWORD *)ullAddendm + 1) = 0LL;
      }
      Sizev = (void *)*((_QWORD *)v1277 + 3);
      if ( Sizev )
      {
        v1280 = GetProcessHeap();
        HeapFree(v1280, 0, Sizev);
        v1277 = ullAddendm;
        *((_QWORD *)ullAddendm + 3) = 0LL;
      }
      Sizew = (void *)*((_QWORD *)v1277 + 5);
      if ( Sizew )
      {
        v1281 = GetProcessHeap();
        HeapFree(v1281, 0, Sizew);
        *((_QWORD *)ullAddendm + 5) = 0LL;
      }
      v1282 = GetProcessHeap();
      HeapFree(v1282, 0, ullAddendm);
      v94 = 0LL;
      v1278 = 0LL;
      Sizeq = 0LL;
    }
  }
  else
  {
    v1278 = v1277;
    Sizeq = v1277;
  }
LABEL_1495:
  v1106 = v1249 | 0x10000000;
  if ( v1106 < 0 )
  {
    goto LABEL_1350;
  }
  if ( !v1278 || (ullAddendn = *((_QWORD *)v1278 + 1)) == 0 || *v1278 == (_DWORD)v94 )
  {
    v1106 = -805306355;
    goto LABEL_1350;
  }
  v1283 = *v1278 - 8LL;
  v1607 = v1283;
  v1284 = (wchar_t *)MemoryAlloc(v1283);
  v94 = 0LL;
  v1621 = (ULONGLONG)v1284;
  v1285 = v1284;
  if ( !v1284 )
  {
    goto LABEL_1529;
  }
  v1286 = (unsigned __int8 *)ullAddendn;
  v1878 = 0x7F1137FAB69605ELL;
  v1287 = 0;
  v1288 = v1285;
  v1646 = ullAddendn;
  v1579 = v1285;
  lpModuleNamen = 0;
  v1289 = v1283 & 7;
  if ( (v1283 & 7) == 0 )
  {
    v1492 = 0;
    v1295 = 0;
    v1292 = Sizeq;
    goto LABEL_1521;
  }
  v1687 = 0;
  v1290 = 0;
  if ( !v1289 )
  {
    lpModuleNamen = 0;
    v1295 = 154101157;
    v1687 = 0;
    v1492 = 0;
    v1292 = Sizeq;
LABEL_1518:
    v1295 = v1295 >> (8 * (4 - v1289)) << (8 * (4 - v1289));
LABEL_1519:
    v1288 = v1579;
    goto LABEL_1521;
  }
  v1291 = lpMemp;
  v1292 = Sizeq;
  do
  {
    v1293 = *v1286++;
    if ( lpModuleNamen >= 4 )
    {
      v1687 |= v1293 << v1688;
    }
    else
    {
      v1290 |= v1293 << (v1688 - 32);
    }
    v1688 -= 8;
    ++lpModuleNamen;
  }
  while ( (int)lpModuleNamen < (int)v1289 );
  v1294 = v1286;
  v1295 = v1290 ^ 0x92F65A5;
  lpModuleNamen = v1290;
  v1296 = v1290 ^ 0x92F65A5;
  v1288 = v1579;
  v1491 = 0;
  v1297 = v1687 ^ 0x699A899C;
  do
  {
    lpMemp = v1291;
    pszf = (wchar_t *)((char *)v1288 + 1);
    if ( v1491 >= 4 )
    {
      v1297 = (v1297 << 8) | HIBYTE(v1297);
      v1298 = v1297;
    }
    else
    {
      v1296 = (v1296 << 8) | HIBYTE(v1296);
      v1298 = v1296;
    }
    *(_BYTE *)v1579 = v1298;
    v1288 = (wchar_t *)((char *)v1288 + 1);
    ++v1491;
    v1291 = lpMemp;
    v1579 = (wchar_t *)pszf;
  }
  while ( v1491 < (int)v1289 );
  v92 = v1672;
  v1285 = (wchar_t *)v1621;
  v1646 = (SIZE_T)v1294;
  v1287 = 0;
  v1515 = v1173;
  v1566 = v1051;
  v1670 = v1048;
  v1579 = (wchar_t *)pszf;
  if ( v1289 > 4 )
  {
    v1492 = (v1687 ^ 0x699A899Cu) >> (8 * (8 - v1289)) << (8 * (8 - v1289));
    goto LABEL_1519;
  }
  v1492 = 0;
  if ( v1289 < 4 )
  {
    goto LABEL_1518;
  }
LABEL_1521:
  v1299 = v1607;
  if ( v1607 >> 3 )
  {
    v1300 = (char *)v1288 + 7;
    v1301 = HIDWORD(v1878);
    v1302 = v1607 >> 3;
    v1303 = lpModuleNamen;
    v1304 = (unsigned __int8 *)(v1646 + 2);
    pszg = WORD1(v1878);
    v1305 = WORD2(v1878);
    v1306 = v1492;
    v1580 = WORD2(v1878);
    do
    {
      v1307 = *(v1304 - 1) | (*(v1304 - 2) << 8);
      v1308 = v1304[2] << 8;
      v1309 = *v1304;
      v1304 += 8;
      v1310 = *(v1304 - 7) | ((v1309 | (v1307 << 8)) << 8);
      v1311 = v1310 ^ v1295;
      v1312 = *(v1304 - 3) | ((*(v1304 - 4) | ((*(v1304 - 5) | v1308) << 8)) << 8);
      v1313 = v1311 ^ v1301 ^ 0xAB69605E ^ v1312 ^ v1306;
      v1314 = (__ROR4__(v1313, 22) + v1305 * __ROR4__(v1313 + 1419157410, 27)) ^ v1311;
      v1315 = (WORD1(v1878) * __ROR4__(v1314 + v1301, 9) - __ROR4__(v1314, 30)) ^ v1313;
      v1316 = (24670 * (v1315 - v1305) - (v1315 >> 13)) ^ v1314;
      v1317 = (HIWORD(v1878) * __ROR4__(v1316 ^ WORD1(v1878), 26) - __ROR4__(v1316, 30)) ^ v1315;
      v1318 = (v1301 - (v1317 ^ 0xAB69605E)) ^ v1316;
      v1319 = (pszg * (v1318 ^ v1305)) ^ __ROR4__(v1318, 6) ^ v1317;
      v1320 = (__ROR4__(v1319, 30) + 24670 * __ROR4__(v1319 + v1301, 15)) ^ v1318;
      v1321 = (HIWORD(v1878) * __ROR4__(v1320 + 1419157410, 14) - __ROR4__(v1320, 24)) ^ v1319;
      v1322 = __ROR4__(v1321, 10) ^ (v1305 * __ROR4__(v1321 ^ 0xAB69605E, 12)) ^ v1320;
      v1323 = (v1322 >> 10) ^ (WORD1(v1878) * (v1322 ^ HIWORD(v1878))) ^ v1321;
      v1324 = (HIWORD(v1878) * (__ROR4__(~v1323, 5) + 24670)) ^ v1322;
      v1325 = (v1324 - HIWORD(v1878)) ^ 0xAB69605E ^ v1323;
      v1326 = ((v1325 >> 2) + v1305 * __ROR4__(v1325 ^ HIWORD(v1878), 30)) ^ v1324;
      v1327 = (__ROR4__(v1326, 25) + WORD1(v1878) * __ROR4__(v1326 - v1301, 6)) ^ v1325;
      v1328 = (24670 * (v1327 ^ v1305) + __ROR4__(v1327, 9)) ^ v1326;
      v1329 = (__ROR4__(v1328, 25) + HIWORD(v1878) * __ROR4__(v1328 ^ WORD1(v1878), 27)) ^ v1327;
      v1330 = v1301 ^ v1328 ^ v1329 ^ 0xAB69605E;
      v1331 = (v1580 * (__ROR4__(v1330, 3) - WORD1(v1878))) ^ v1329;
      v1332 = (24670 * __ROR4__(v1331 - v1301, 1) - __ROR4__(v1331, 6)) ^ v1330;
      v1333 = (__ROR4__(v1332, 18) + HIWORD(v1878) * __ROR4__(v1332 - 1419157410, 29)) ^ v1331;
      v1334 = (v1580 * __ROR4__(v1333 - 1419157410, 17) - __ROR4__(v1333, 14)) ^ v1332;
      v1335 = (v1334 >> 3) ^ (WORD1(v1878) * (v1334 ^ 0x605E)) ^ v1333;
      v1306 = v1687 ^ v1335;
      v1687 = v1312;
      v1336 = v1303 ^ v1334 ^ __ROR4__(v1335, 30) ^ (24670 * __ROR4__(v1301 ^ v1335, 28));
      *(v1300 - 4) = v1336;
      *v1300 = v1306;
      v1300 += 8;
      lpModuleNamep = v1336;
      v1303 = v1310;
      *(v1300 - 13) = BYTE1(v1336);
      *(v1300 - 9) = BYTE1(v1306);
      v1305 = v1580;
      v1337 = (((v1336 >> 8) | (v1336 << 24)) >> 8) | (((v1336 >> 8) | (v1336 << 24)) << 24);
      *(v1300 - 14) = v1337;
      *(v1300 - 10) = (unsigned __int16)(v1306 >> 8) >> 8;
      *(v1300 - 15) = __ROR4__(v1337, 8);
      v1295 = lpModuleNamep;
      *(v1300 - 11) = __ROR4__((((v1306 >> 8) | (v1306 << 24)) >> 8) | (((v1306 >> 8) | (v1306 << 24)) << 24), 8);
      --v1302;
    }
    while ( v1302 );
    v1287 = 0;
    v92 = v1672;
    v1048 = (WCHAR *)v1670;
    v1051 = v1566;
    v1173 = v1515;
    v1292 = Sizeq;
    v1285 = (wchar_t *)v1621;
    v1299 = v1607;
  }
  for ( jj = 0LL; jj < v1299; ++jj )
  {
    v1287 ^= *((_BYTE *)v1285 + jj);
  }
  v1339 = v1173;
  v1340 = v1292;
  v1515 = v1173;
  Sizeq = v1292;
  if ( v1287 != *(_QWORD *)(v1299 + ullAddendn) )
  {
    MemoryFree(v1285);
    v94 = 0LL;
LABEL_1529:
    v1106 = -805306367;
    v1620 = 0LL;
    goto LABEL_1350;
  }
  v94 = 0LL;
  v1809 = (ULONGLONG)v1285;
  v1752 = 0;
  if ( (unsigned int)v1299 < 4 )
  {
    v1202 = lpMemp;
    goto LABEL_1532;
  }
  lpModuleNameo = *(_DWORD *)v1285;
  v1202 = lpMemp;
  v1341 = RtlULongLongAdd((ULONGLONG)v1285, 4uLL, &v1809);
  v1620 = v1342;
  Sizeq = v1343;
  v1515 = v1339;
  if ( v1341 < 0 )
  {
    goto LABEL_1566;
  }
  v1341 = RtlUIntAdd(0, 4u, &v1752);
  v1620 = v1344;
  Sizeq = v1345;
  v1515 = v1339;
  if ( v1341 < 0 )
  {
    goto LABEL_1566;
  }
  if ( (unsigned int)v1607 - v1752 < 4 )
  {
    goto LABEL_1565;
  }
  v1493 = *(_DWORD *)v1809;
  v1341 = RtlULongLongAdd(v1809, 4uLL, &v1809);
  v1620 = v1346;
  Sizeq = v1347;
  v1515 = v1339;
  if ( v1341 < 0 )
  {
LABEL_1566:
    v94 = 0LL;
    goto LABEL_1567;
  }
  v1341 = RtlUIntAdd(v1752, 4u, &v1752);
  v1620 = v1285;
  v94 = 0LL;
  Sizeq = v1340;
  v1515 = v1339;
  if ( v1341 >= 0 )
  {
    if ( (unsigned int)v1607 - v1752 < v1493 )
    {
LABEL_1532:
      v1341 = STATUS_DATA_ERROR;
      v1515 = v1339;
      Sizeq = v1340;
      v1620 = v1285;
      goto LABEL_1567;
    }
    v1341 = RtlUIntAdd(v1752, v1493, &v1752);
    v1620 = v1344;
    Sizeq = v1345;
    v1515 = v1339;
    if ( v1341 >= 0 )
    {
      if ( (unsigned __int64)v1344 + (unsigned int)v1607 >= v1493 + v1809
        && (unsigned __int64)v1344 + (unsigned int)v1607 - (unsigned __int64)v1493 - v1809 < 8 )
      {
        v94 = 0LL;
        v1608 = 0LL;
        v1341 = 0;
        v1810[0] = 0LL;
        v1772 = 0LL;
        v1782 = 0LL;
        v1581 = 0;
        v1620 = v1344;
        Sizeq = v1345;
        v1515 = v1339;
        if ( !v1809 )
        {
          goto LABEL_1554;
        }
        v1647 = v1809;
        v1341 = RtlULongLongAdd(v1809, v1493, v1810);
        v1620 = v1348;
        Sizeq = v1349;
        v1515 = v1339;
        if ( v1341 >= 0 )
        {
          v1620 = v1348;
          v1350 = v1647;
          Sizeq = v1349;
          v1351 = v1810[0];
          v1515 = v1339;
          v1352 = (unsigned int)((_DWORD)v94 + 4);
          while ( v1350 < v1351 )
          {
            v1341 = RtlULongLongAdd(v1350, v1352, &v1772);
            if ( v1341 < 0 )
            {
              goto LABEL_1562;
            }
            if ( v1772 > v1354 )
            {
              goto LABEL_1552;
            }
            v1355 = *v1353;
            v1753 = (unsigned int)v94;
            v1341 = RtlUIntAdd(v1352, v1355, &v1753);
            if ( v1341 < 0 )
            {
              goto LABEL_1567;
            }
            v1341 = RtlULongLongAdd(v1356, v1753, &v1782);
            if ( v1341 < 0 )
            {
              goto LABEL_1562;
            }
            v1350 = v1782;
            if ( v1782 > v1351 )
            {
              goto LABEL_1552;
            }
            ++v1581;
          }
          if ( v1350 != v1351 )
          {
LABEL_1552:
            v1341 = STATUS_INVALID_PARAMETER;
            goto LABEL_1567;
          }
LABEL_1554:
          if ( v1493 == (_DWORD)v94 )
          {
            v1358 = v1493;
            v1360 = 0LL;
LABEL_1559:
            if ( v1809 )
            {
              memcpy_0(v1360, (const void *)v1809, v1358);
              v94 = 0LL;
            }
            v1826[1] = (ULONGLONG)v1608;
            v1826[0] = __PAIR64__(v1493, v1581);
          }
          else
          {
            v1357 = GetProcessHeap();
            v1358 = v1493;
            v1359 = (const WCHAR *)HeapAlloc(v1357, 8u, v1493);
            v94 = 0LL;
            v1608 = v1359;
            v1360 = (WCHAR *)v1359;
            if ( v1359 )
            {
              v1341 = 0;
              goto LABEL_1559;
            }
            v1341 = STATUS_NO_MEMORY;
          }
LABEL_1562:
          if ( v1341 >= 0 && lpModuleNameo != LODWORD(v1826[0]) )
          {
            v1341 = STATUS_DATA_ERROR;
          }
        }
        goto LABEL_1567;
      }
LABEL_1565:
      v1515 = v1339;
      v1341 = STATUS_DATA_ERROR;
      Sizeq = v1345;
      v1620 = v1344;
      goto LABEL_1566;
    }
  }
LABEL_1567:
  v1106 = v1341 | 0x10000000;
LABEL_1351:
  if ( v1202 )
  {
LABEL_1352:
    v1203 = GetProcessHeap();
    HeapFree(v1203, 0, v1202);
    v94 = 0LL;
  }
  if ( v1515 )
  {
    v1204 = (void *)*((_QWORD *)v1515 + 1);
    if ( v1204 )
    {
      v1205 = GetProcessHeap();
      HeapFree(v1205, 0, v1204);
      *((_QWORD *)v1515 + 1) = 0LL;
    }
    v1206 = (void *)*((_QWORD *)v1515 + 3);
    if ( v1206 )
    {
      v1207 = GetProcessHeap();
      HeapFree(v1207, 0, v1206);
      *((_QWORD *)v1515 + 3) = 0LL;
    }
    v1208 = (void *)*((_QWORD *)v1515 + 5);
    if ( v1208 )
    {
      v1209 = GetProcessHeap();
      HeapFree(v1209, 0, v1208);
      *((_QWORD *)v1515 + 5) = 0LL;
    }
    v1210 = GetProcessHeap();
    HeapFree(v1210, 0, v1515);
    v94 = 0LL;
  }
  if ( Srcd )
  {
    v1211 = GetProcessHeap();
    HeapFree(v1211, 0, Srcd);
    v94 = 0LL;
  }
  if ( dwBytesc )
  {
    v1212 = GetProcessHeap();
    HeapFree(v1212, 0, dwBytesc);
    v94 = 0LL;
  }
  if ( Sizeq )
  {
    v1213 = (void *)*((_QWORD *)Sizeq + 1);
    if ( v1213 )
    {
      v1214 = GetProcessHeap();
      HeapFree(v1214, 0, v1213);
      *((_QWORD *)Sizeq + 1) = 0LL;
    }
    v1215 = (void *)*((_QWORD *)Sizeq + 3);
    if ( v1215 )
    {
      v1216 = GetProcessHeap();
      HeapFree(v1216, 0, v1215);
      *((_QWORD *)Sizeq + 3) = 0LL;
    }
    v1217 = (void *)*((_QWORD *)Sizeq + 5);
    if ( v1217 )
    {
      v1218 = GetProcessHeap();
      HeapFree(v1218, 0, v1217);
      *((_QWORD *)Sizeq + 5) = 0LL;
    }
    v1219 = GetProcessHeap();
    HeapFree(v1219, 0, Sizeq);
    v94 = 0LL;
  }
  if ( v1620 )
  {
    v1220 = GetProcessHeap();
    HeapFree(v1220, 0, v1620);
    v94 = 0LL;
  }
  if ( v1106 >= 0 )
  {
    if ( LODWORD(v1826[0]) )
    {
      v1221 = (_DWORD *)v1826[1];
      if ( v1826[1] )
      {
        v1790[0] = v1826[1];
        if ( RtlULongLongAdd(v1826[1], 4uLL, v1790) >= 0 )
        {
          v1224 = (_DWORD *)v1790[0];
          if ( *v1221 == (_DWORD)v94 )
          {
            v1224 = v94;
          }
          v1790[0] = (ULONGLONG)v1224;
          if ( *v1221 == (_DWORD)v1223 && *v1224 >= (int)v94 && v1221 && v1222 > 1 )
          {
            for ( v1803[0] = (ULONGLONG)v1221; ; v1221 = (_DWORD *)v1803[0] )
            {
              v1225 = RtlULongLongAdd((ULONGLONG)v1221, v1223, v1803);
              if ( v1226 || v1225 < 0 || RtlULongLongAdd(v1803[0], (unsigned int)*v1221, v1803) < 0 )
              {
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_1570:
  *(_QWORD *)v1818 = 0LL;
  v1361 = *(void **)&v1818[2];
  if ( *(_QWORD *)&v1818[2] )
  {
    v1362 = GetProcessHeap();
    HeapFree(v1362, 0, v1361);
    v94 = 0LL;
    *(_QWORD *)&v1818[2] = 0LL;
  }
  v1826[0] = 0LL;
  v1363 = (void *)v1826[1];
  if ( v1826[1] )
  {
    v1364 = GetProcessHeap();
    HeapFree(v1364, 0, v1363);
    v94 = 0LL;
    v1826[1] = 0LL;
  }
  if ( v1051 )
  {
    v1365 = GetProcessHeap();
    HeapFree(v1365, 0, v1051);
    v94 = 0LL;
  }
  if ( v1048 )
  {
    v1366 = GetProcessHeap();
    HeapFree(v1366, 0, v1048);
    v94 = 0LL;
  }
LABEL_1578:
  v93 = v1690;
  v91 = v94;
  v0 = (int *)v1759;
LABEL_1580:
  v90 = 4LL;
LABEL_1581:
  while ( _InterlockedCompareExchange(&dword_18004C754, 1, 0) )
  {
    ;
  }
  v1367 = dword_18004C750;
  if ( dword_18004C750 > 0 )
  {
    --dword_18004C750;
    if ( v1367 == 1 )
    {
      v1368 = (HMODULE *)&unk_18004C0B0;
      do
      {
        if ( *v1368 )
        {
          FreeLibrary(*v1368);
        }
        v1368 += 3;
        --v90;
      }
      while ( v90 );
      memset_0(&unk_18004C0B0, 0, 0x60uLL);
      v1369 = 2LL;
      v1370 = off_18004B020;
      v1371 = off_18003A000;
      do
      {
        v1372 = *((_OWORD *)v1371 + 1);
        *(_OWORD *)v1370 = *(_OWORD *)v1371;
        v1373 = *((_OWORD *)v1371 + 2);
        *((_OWORD *)v1370 + 1) = v1372;
        v1374 = *((_OWORD *)v1371 + 3);
        *((_OWORD *)v1370 + 2) = v1373;
        v1375 = *((_OWORD *)v1371 + 4);
        *((_OWORD *)v1370 + 3) = v1374;
        v1376 = *((_OWORD *)v1371 + 5);
        *((_OWORD *)v1370 + 4) = v1375;
        v1377 = *((_OWORD *)v1371 + 6);
        *((_OWORD *)v1370 + 5) = v1376;
        v1378 = *((_OWORD *)v1371 + 7);
        v1371 += 16;
        *((_OWORD *)v1370 + 6) = v1377;
        v1370 += 16;
        *((_OWORD *)v1370 - 1) = v1378;
        --v1369;
      }
      while ( v1369 );
      LODWORD(v94) = 0;
      v1379 = *((_OWORD *)v1371 + 1);
      *(_OWORD *)v1370 = *(_OWORD *)v1371;
      v1380 = *((_OWORD *)v1371 + 2);
      *((_OWORD *)v1370 + 1) = v1379;
      v1381 = *((_OWORD *)v1371 + 3);
      *((_OWORD *)v1370 + 2) = v1380;
      v1382 = *((_OWORD *)v1371 + 4);
      *((_OWORD *)v1370 + 3) = v1381;
      v1383 = *((_OWORD *)v1371 + 5);
      *((_OWORD *)v1370 + 4) = v1382;
      v1384 = *((_OWORD *)v1371 + 6);
      *((_OWORD *)v1370 + 5) = v1383;
      *((_OWORD *)v1370 + 6) = v1384;
    }
  }
  _InterlockedExchange(&dword_18004C754, (__int32)v94);
  if ( v91 )
  {
    LocalFree(v91);
    LODWORD(v94) = 0;
  }
  if ( v92 >= 0 )
  {
    if ( v93 != 4 )
    {
      goto LABEL_1601;
    }
    v1385 = *v0;
  }
  else
  {
    switch ( v92 )
    {
      case -805306316:
        v1689 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1689 = -1073418201;
        break;
      case -805306306:
        v1689 = -1073418200;
        break;
      default:
        v1689 = v92;
        if ( v92 == -2147024774 )
        {
LABEL_1601:
          v1385 = 0;
          v1386 = -1073418210;
          goto LABEL_1607;
        }
        break;
    }
    v1385 = 0;
  }
  v1386 = v1689;
LABEL_1607:
  if ( v0 )
  {
    LocalFree(v0);
    LODWORD(v94) = 0;
  }
  if ( v1386 < 0 || !v1385 )
  {
    return (unsigned int)v94;
  }
  return v1;
}
