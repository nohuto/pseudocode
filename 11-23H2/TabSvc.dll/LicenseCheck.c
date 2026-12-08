/*
 * XREFs of ?LicenseCheck@@YAHXZ
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z
 * Callees:
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 */

__int64 LicenseCheck(void)
{
  UINT v0; // r15d
  unsigned int v1; // r13d
  int v2; // eax
  char *v3; // rbx
  int v4; // eax
  _BYTE *v5; // r15
  int v6; // esi
  unsigned __int8 *v7; // r12
  int v8; // r11d
  __int64 v9; // r14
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
  unsigned int v34; // r11d
  int v35; // esi
  int v36; // r11d
  int v37; // esi
  unsigned int v38; // r11d
  int v39; // esi
  int v40; // edx
  int v41; // ecx
  int v42; // esi
  int v43; // edx
  int v44; // r11d
  int v45; // r11d
  int v46; // esi
  int v47; // r11d
  int v48; // esi
  int v49; // r11d
  int v50; // esi
  WCHAR *v51; // rbx
  char v52; // al
  unsigned __int64 v53; // rcx
  int v54; // r14d
  __int64 v55; // rbx
  HMODULE *v56; // rdi
  unsigned int v57; // r12d
  __int64 v58; // rax
  const WCHAR *v59; // rdx
  WCHAR *v60; // rbx
  char *v61; // rdi
  __int64 v62; // rcx
  unsigned __int64 v63; // rcx
  unsigned int v64; // eax
  unsigned int i; // r15d
  const CHAR *v66; // rdx
  __int64 v67; // rax
  __int64 (__fastcall *ProcAddress)(); // rcx
  HANDLE ProcessHeap; // rax
  int v70; // esi
  signed int LastError; // ebx
  __int64 v72; // r14
  wchar_t *v73; // rax
  bool v74; // sf
  wchar_t *v75; // rdi
  __int64 j; // r9
  wchar_t *v77; // r8
  signed int v78; // eax
  __int64 (__fastcall *v79)(); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v81; // r14
  wchar_t *v82; // rax
  bool v83; // sf
  wchar_t *v84; // rdi
  __int64 k; // r9
  wchar_t *v86; // r8
  signed int v87; // eax
  HANDLE CurrentProcess; // rax
  bool v89; // sf
  int v90; // edi
  void *v91; // rbx
  int v92; // r14d
  void *v93; // r15
  void *v94; // r12
  HANDLE v95; // rax
  _OWORD *v96; // rax
  HANDLE v97; // rax
  _QWORD *v98; // rax
  void *v99; // r11
  NTSTATUS v100; // eax
  void *v101; // r11
  NTSTATUS v102; // eax
  NTSTATUS v103; // eax
  NTSTATUS v104; // eax
  size_t v105; // rdx
  const wchar_t *v106; // rcx
  NTSTATUS v107; // eax
  NTSTATUS v108; // eax
  NTSTATUS v109; // eax
  UINT v110; // edi
  HANDLE v111; // rax
  LPVOID v112; // rax
  _DWORD *v113; // r11
  _DWORD *v114; // rax
  UINT v115; // r10d
  int v116; // eax
  UINT v117; // edi
  int v118; // r11d
  NTSTATUS v119; // eax
  UINT v120; // r10d
  int v121; // r9d
  UINT *v122; // rcx
  void *v123; // r9
  unsigned int v124; // r10d
  NTSTATUS v125; // eax
  UINT v126; // r10d
  UINT *v127; // rax
  void *v128; // rdi
  unsigned int v129; // r10d
  unsigned int v130; // r11d
  NTSTATUS v131; // eax
  size_t v132; // rdx
  const wchar_t *v133; // rcx
  UINT v134; // r10d
  UINT *v135; // r9
  void *v136; // rdi
  ULONGLONG v137; // r9
  unsigned int v138; // r10d
  _DWORD *v139; // r9
  const wchar_t **v140; // rax
  UINT v141; // r10d
  NTSTATUS v142; // eax
  UINT *v143; // rdi
  int v144; // r11d
  __int64 v145; // r9
  void *v146; // rcx
  NTSTATUS v147; // eax
  UINT v148; // r10d
  UINT *v149; // r11
  void *v150; // rdi
  ULONGLONG v151; // r11
  unsigned int v152; // r10d
  _DWORD *v153; // r11
  int *v154; // rax
  UINT v155; // r10d
  UINT *v156; // r11
  void *v157; // rdi
  ULONGLONG v158; // r11
  unsigned int v159; // r10d
  UINT *v160; // r11
  _DWORD *v161; // rax
  UINT v162; // ecx
  UINT v163; // edi
  int v164; // r9d
  UINT v165; // r10d
  UINT v166; // r10d
  UINT v167; // r10d
  UINT v168; // r10d
  UINT v169; // edi
  UINT v170; // r10d
  NTSTATUS v171; // r14d
  UINT v172; // edx
  UINT v173; // edi
  HANDLE v174; // rax
  _DWORD *v175; // rdi
  ULONGLONG v176; // rcx
  void *v177; // r9
  void *v178; // rdi
  HANDLE v179; // rax
  ULONGLONG v180; // r14
  const WCHAR *v181; // r8
  unsigned __int8 v182; // al
  unsigned __int64 v183; // rcx
  int v184; // r10d
  unsigned int v185; // r9d
  unsigned __int8 *v186; // r11
  int v187; // r8d
  int v188; // r10d
  char v189; // bl
  unsigned int v190; // eax
  int v191; // ecx
  unsigned int v192; // r10d
  WCHAR *v193; // rdi
  unsigned int v194; // ecx
  unsigned int v195; // esi
  int v196; // edx
  char v197; // r14
  unsigned __int8 *v198; // rdx
  unsigned __int64 v199; // r11
  int v200; // esi
  _BYTE *v201; // r15
  int v202; // r12d
  int v203; // eax
  int v204; // r8d
  int v205; // edi
  int v206; // r10d
  int v207; // r9d
  int v208; // r10d
  int v209; // r9d
  int v210; // r10d
  unsigned int v211; // r9d
  int v212; // r10d
  int v213; // r9d
  int v214; // r10d
  int v215; // r9d
  int v216; // r10d
  int v217; // r9d
  unsigned int v218; // r10d
  unsigned int v219; // r9d
  int v220; // r10d
  int v221; // r9d
  int v222; // r10d
  int v223; // r9d
  int v224; // r10d
  int v225; // r9d
  int v226; // r10d
  int v227; // r9d
  unsigned int v228; // r10d
  int v229; // ecx
  int v230; // r9d
  int v231; // ecx
  int v232; // r9d
  unsigned int v233; // r10d
  int v234; // r10d
  int v235; // r9d
  int v236; // r10d
  int v237; // r9d
  int v238; // r10d
  void *v239; // rdi
  HANDLE v240; // rax
  _DWORD *v241; // rax
  int v242; // r14d
  HANDLE v243; // rax
  LPVOID v244; // rdx
  ULONGLONG v245; // rax
  _QWORD *v246; // rax
  void *v247; // rcx
  _QWORD *v248; // r14
  HANDLE v249; // rax
  LPVOID v250; // rax
  _OWORD *v251; // rcx
  HANDLE v252; // rax
  LPVOID v253; // rax
  _QWORD *v254; // rax
  HANDLE v255; // rax
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  void *v259; // rdx
  HANDLE v260; // rax
  ULONGLONG v261; // r9
  UINT v262; // edx
  UINT v263; // ecx
  NTSTATUS v264; // r14d
  __int64 v265; // r10
  __int64 v266; // r10
  UINT v267; // edi
  HANDLE v268; // rax
  _DWORD *v269; // rax
  const void **v270; // r9
  void *v271; // rcx
  _DWORD *v272; // r9
  ULONGLONG v273; // rcx
  __int64 v274; // r9
  void *v275; // r10
  ULONGLONG v276; // r11
  _DWORD *v277; // r9
  ULONGLONG v278; // rcx
  __int64 v279; // r9
  void *v280; // r10
  ULONGLONG v281; // r11
  UINT v282; // eax
  HANDLE v283; // rax
  NTSTATUS v284; // eax
  UINT v285; // ecx
  void *v286; // r10
  void *v287; // r11
  UINT v288; // eax
  void *v289; // r10
  void *v290; // r11
  unsigned int *v291; // rcx
  unsigned int *v292; // rcx
  UINT v293; // ecx
  void *v294; // r10
  void *v295; // r11
  void *v296; // r14
  UINT v297; // edi
  HANDLE v298; // rax
  _DWORD *v299; // rax
  _DWORD *v300; // rdi
  int v301; // r15d
  signed int v302; // eax
  FARPROC v303; // rax
  signed int v304; // eax
  int v305; // eax
  _DWORD *v306; // r10
  void *v307; // r11
  void *v308; // rdi
  void *v309; // rcx
  void *v310; // rdx
  void *v311; // r8
  ULONGLONG v312; // rax
  NTSTATUS v313; // r14d
  void *v314; // r10
  void *v315; // r11
  NTSTATUS v316; // eax
  void *v317; // rdx
  ULONGLONG v318; // rcx
  void *v319; // r10
  void *v320; // r11
  void *v321; // r10
  void *v322; // r11
  void *v323; // r10
  void *v324; // r11
  void *v325; // r10
  void *v326; // r11
  HANDLE v327; // rax
  _QWORD *v328; // r8
  HANDLE v329; // rax
  void *v330; // rcx
  HANDLE v331; // rax
  void *v332; // rcx
  HANDLE v333; // rax
  void *v334; // rcx
  _QWORD *v335; // rax
  HANDLE v336; // rax
  HANDLE v337; // rax
  HANDLE v338; // rax
  HANDLE v339; // rax
  unsigned int *v340; // rax
  unsigned int *v341; // r10
  _QWORD *v342; // rdi
  void *v343; // r14
  HANDLE v344; // rax
  void *v345; // r14
  HANDLE v346; // rax
  void *v347; // r14
  HANDLE v348; // rax
  HANDLE v349; // rax
  SIZE_T v350; // r14
  _DWORD *v351; // rcx
  unsigned __int8 *v352; // r8
  unsigned __int8 v353; // al
  char v354; // al
  unsigned __int8 *v355; // rsi
  int v356; // ecx
  unsigned int v357; // r14d
  int v358; // ecx
  int v359; // ebx
  _BYTE *v360; // r8
  int v361; // edi
  _BYTE *v362; // r10
  char v363; // r9
  _QWORD *v364; // r11
  unsigned int v365; // r9d
  int v366; // r10d
  int v367; // r11d
  _BYTE *v368; // r12
  int v369; // ebx
  unsigned __int8 *v370; // r15
  unsigned __int64 v371; // rax
  int v372; // r8d
  int v373; // edi
  int v374; // ecx
  int v375; // r8d
  int v376; // r14d
  int v377; // edi
  unsigned int v378; // r9d
  int v379; // r14d
  unsigned int v380; // r9d
  int v381; // r14d
  int v382; // r9d
  unsigned int v383; // r14d
  int v384; // r9d
  int v385; // r14d
  int v386; // r9d
  unsigned int v387; // r14d
  int v388; // r9d
  int v389; // r14d
  unsigned int v390; // r9d
  int v391; // r14d
  int v392; // r9d
  int v393; // r14d
  int v394; // r9d
  unsigned int v395; // r14d
  int v396; // r9d
  int v397; // r14d
  int v398; // r9d
  unsigned int v399; // r14d
  unsigned int v400; // edx
  int v401; // r9d
  int v402; // edx
  int v403; // r14d
  int v404; // r14d
  int v405; // r9d
  int v406; // r14d
  int v407; // r9d
  int v408; // r14d
  int v409; // r9d
  int *v410; // r10
  unsigned __int64 jj; // rcx
  NTSTATUS v412; // r14d
  _QWORD *v413; // r11
  _QWORD *v414; // rdi
  void *v415; // r9
  int *v416; // r10
  NTSTATUS v417; // eax
  int *v418; // r10
  void *v419; // r11
  void *v420; // rcx
  void *v421; // rax
  NTSTATUS v422; // eax
  int *v423; // r10
  void *v424; // r11
  NTSTATUS v425; // eax
  void *v426; // r11
  int *v427; // r10
  void *v428; // rax
  void *v429; // rcx
  void *v430; // r11
  void *v431; // r10
  _QWORD *v432; // r11
  void *v433; // r10
  ULONGLONG v434; // rdx
  ULONGLONG v435; // r8
  HANDLE v436; // rax
  size_t v437; // rdi
  void *v438; // rcx
  HANDLE v439; // rax
  _QWORD *v440; // rdi
  HANDLE v441; // rax
  HANDLE v442; // rax
  HANDLE v443; // rax
  HANDLE v444; // rax
  void *v445; // rdi
  HANDLE v446; // rax
  HANDLE v447; // rax
  HANDLE v448; // rax
  HANDLE v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  HANDLE v452; // rax
  int v453; // edi
  int v454; // r10d
  int *v455; // r11
  int *v456; // rax
  ULONGLONG v457; // rcx
  int v458; // edi
  unsigned int v459; // r10d
  int v460; // edi
  SIZE_T *v461; // r11
  SIZE_T *v462; // rax
  ULONGLONG v463; // rcx
  int v464; // edi
  unsigned int v465; // r10d
  int v466; // edi
  int v467; // r10d
  int *v468; // r11
  int *v469; // rax
  ULONGLONG v470; // rcx
  int v471; // edi
  unsigned int v472; // r10d
  unsigned int v473; // edi
  ULONGLONG v474; // r11
  ULONGLONG v475; // rax
  ULONGLONG v476; // rcx
  int v477; // edi
  unsigned int v478; // r10d
  int v479; // edi
  ULONGLONG v480; // r10
  _DWORD *v481; // r11
  _DWORD *v482; // rax
  _DWORD *v483; // rcx
  int v484; // edi
  int v485; // edi
  NTSTATUS v486; // eax
  unsigned int v487; // r10d
  int *v488; // rax
  HANDLE v489; // rax
  HANDLE v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  void *v493; // r12
  DWORD ModuleFileNameW; // eax
  __int64 v495; // rax
  unsigned int v496; // edi
  int v497; // eax
  char *v498; // rax
  _BYTE *v499; // rsi
  int v500; // r14d
  unsigned __int8 *v501; // rdi
  int v502; // ebx
  __int64 v503; // rax
  int v504; // r15d
  int v505; // r11d
  int v506; // r10d
  int v507; // ecx
  int v508; // r11d
  unsigned int v509; // r12d
  int v510; // r10d
  unsigned int v511; // r9d
  int v512; // r12d
  unsigned int v513; // r9d
  int v514; // r12d
  int v515; // r9d
  unsigned int v516; // r12d
  int v517; // r9d
  int v518; // r12d
  int v519; // r9d
  unsigned int v520; // r12d
  int v521; // edx
  int v522; // r12d
  unsigned int v523; // ebx
  int v524; // r12d
  int v525; // ebx
  int v526; // r12d
  int v527; // ebx
  unsigned int v528; // r12d
  int v529; // ebx
  int v530; // r12d
  int v531; // ebx
  unsigned int v532; // r12d
  int v533; // ebx
  int v534; // edx
  int v535; // ecx
  int v536; // ebx
  int v537; // edx
  int v538; // r12d
  int v539; // r12d
  int v540; // ebx
  int v541; // r12d
  int v542; // ebx
  int v543; // r12d
  int v544; // ebx
  unsigned __int64 v545; // rcx
  WCHAR *v546; // r15
  char v547; // al
  HMODULE *v548; // r15
  __int64 v549; // r12
  const WCHAR *v550; // rdx
  __int64 v551; // rax
  WCHAR *v552; // r15
  HMODULE *v553; // r8
  int v554; // r12d
  __int64 v555; // rcx
  unsigned __int64 v556; // rcx
  unsigned int v557; // eax
  unsigned int v558; // ecx
  const CHAR *v559; // rdx
  __int64 v560; // rax
  __int64 (__fastcall *v561)(); // rcx
  HANDLE v562; // rax
  int v563; // r12d
  int v564; // eax
  char *v565; // rax
  _BYTE *v566; // rbx
  int v567; // r14d
  unsigned __int8 *v568; // rdi
  int v569; // esi
  __int64 v570; // rax
  int v571; // r15d
  int v572; // r11d
  int v573; // r10d
  int v574; // ecx
  int v575; // r11d
  int v576; // r12d
  int v577; // r10d
  unsigned int v578; // r9d
  int v579; // r12d
  unsigned int v580; // r9d
  int v581; // r12d
  int v582; // r9d
  unsigned int v583; // r12d
  int v584; // r9d
  int v585; // r12d
  int v586; // r9d
  unsigned int v587; // r12d
  int v588; // edx
  int v589; // r12d
  unsigned int v590; // esi
  int v591; // r12d
  int v592; // esi
  int v593; // r12d
  int v594; // esi
  unsigned int v595; // r12d
  int v596; // esi
  int v597; // r12d
  int v598; // esi
  unsigned int v599; // r12d
  int v600; // esi
  int v601; // edx
  int v602; // ecx
  int v603; // esi
  int v604; // edx
  int v605; // r12d
  int v606; // r12d
  int v607; // esi
  int v608; // r12d
  int v609; // esi
  int v610; // r12d
  int v611; // esi
  unsigned __int64 v612; // rcx
  WCHAR *v613; // r15
  char v614; // al
  HMODULE *v615; // r15
  __int64 v616; // r12
  const WCHAR *v617; // rdx
  __int64 v618; // rax
  WCHAR *v619; // r15
  HMODULE *v620; // r8
  int v621; // r12d
  __int64 v622; // rcx
  unsigned __int64 v623; // rcx
  unsigned int v624; // eax
  unsigned int v625; // ecx
  const CHAR *v626; // rdx
  __int64 v627; // rax
  __int64 (__fastcall *v628)(); // rcx
  HANDLE v629; // rax
  signed int v630; // eax
  signed int v631; // r15d
  char *v632; // rdi
  signed int v633; // eax
  _DWORD *v634; // r12
  __int64 v635; // rax
  unsigned int ii; // ebx
  int v637; // eax
  __int64 v638; // rcx
  unsigned int v639; // r10d
  unsigned int v640; // r9d
  __int64 v641; // r8
  unsigned int v642; // ecx
  unsigned int *v643; // rdx
  __int64 v644; // rdi
  const wchar_t *v645; // rcx
  __int64 v646; // r8
  const wchar_t **v647; // rdx
  __int64 v648; // rax
  char *v649; // rax
  int v650; // r11d
  unsigned __int8 *v651; // rsi
  int v652; // r15d
  int v653; // r10d
  int v654; // r14d
  _BYTE *v655; // r12
  __int64 v656; // rbx
  int v657; // r9d
  int v658; // r8d
  int v659; // eax
  int v660; // r9d
  int v661; // r11d
  int v662; // r8d
  unsigned int v663; // edi
  int v664; // r11d
  unsigned int v665; // edi
  int v666; // r11d
  int v667; // edi
  unsigned int v668; // r11d
  int v669; // edi
  int v670; // r11d
  int v671; // edi
  unsigned int v672; // r11d
  int v673; // edi
  int v674; // r11d
  unsigned int v675; // r15d
  int v676; // r11d
  int v677; // r15d
  int v678; // r11d
  int v679; // r15d
  unsigned int v680; // r11d
  int v681; // r15d
  int v682; // r11d
  int v683; // r15d
  unsigned int v684; // r11d
  int v685; // r15d
  int v686; // ecx
  int v687; // eax
  int v688; // r15d
  int v689; // ecx
  int v690; // r11d
  int v691; // r11d
  int v692; // r15d
  int v693; // r11d
  int v694; // r15d
  int v695; // r11d
  int v696; // r15d
  char *v697; // r10
  unsigned __int64 v698; // rax
  __m128i v699; // xmm1
  __m128i v700; // xmm0
  __m128i v701; // xmm0
  __m128i v702; // xmm1
  __m128i v703; // xmm1
  __m128i v704; // xmm1
  _QWORD *v705; // rdx
  __int64 v706; // rdi
  unsigned int n; // ecx
  __int64 v708; // rax
  _QWORD *v709; // r12
  __int16 *v710; // rcx
  _QWORD *v711; // rdx
  unsigned int v712; // edi
  __int16 v713; // r8
  _WORD *v714; // rcx
  __int64 v715; // rax
  __int64 v716; // rdi
  __int64 v717; // rax
  int v718; // eax
  LPVOID v719; // rcx
  __int64 v720; // rax
  signed int v721; // eax
  signed int v722; // eax
  __int64 v723; // rax
  _WORD *v724; // rdi
  __int64 v725; // rcx
  size_t *v726; // r12
  void **v727; // rax
  ULONGLONG v728; // rax
  _QWORD *v729; // rax
  void *v730; // rax
  signed int v731; // eax
  int v732; // eax
  unsigned int v733; // edi
  size_t *v734; // rax
  bool v735; // sf
  int v736; // eax
  HMODULE *v737; // rdi
  __int64 v738; // r12
  unsigned int v739; // edi
  int v740; // r15d
  __int64 v741; // rax
  int v742; // eax
  __int64 v743; // rax
  bool v744; // sf
  signed int v745; // eax
  int v746; // eax
  __int64 v747; // rax
  int v748; // r12d
  signed int v749; // eax
  unsigned int v750; // edx
  unsigned int v751; // eax
  void *v752; // rdi
  unsigned int v753; // r12d
  void *v754; // rdi
  __int64 v755; // rdi
  bool v756; // sf
  int v757; // eax
  __int64 v758; // rax
  bool v759; // sf
  void *v760; // rdi
  __int64 v761; // r12
  int v762; // eax
  __int64 v763; // rdx
  int v764; // edx
  int v765; // r12d
  int v766; // r15d
  int v767; // edi
  __int64 v768; // rax
  __int64 v769; // rax
  int v770; // edx
  int v771; // edi
  int v772; // eax
  void *v773; // r12
  __int64 v774; // rax
  LPVOID v775; // r15
  signed int v776; // eax
  signed int v777; // edi
  bool v778; // zf
  ULONGLONG v779; // rcx
  __int64 v780; // rax
  __int64 (__fastcall *v781)(); // rdi
  __int64 v782; // rax
  int v783; // eax
  int v784; // r12d
  int v785; // r9d
  int v786; // edx
  int v787; // r10d
  int v788; // r8d
  int v789; // ecx
  int v790; // r11d
  __int64 v791; // rdi
  signed int v792; // esi
  int v793; // eax
  signed int v794; // r8d
  ULONGLONG v795; // rdx
  char *v796; // rax
  char *v797; // r10
  unsigned __int8 *v798; // r9
  int v799; // r8d
  int v800; // edi
  int v801; // edx
  int v802; // edi
  int v803; // edx
  int v804; // edi
  int v805; // ecx
  void *v806; // r12
  __int64 v807; // rax
  LPVOID v808; // r15
  signed int v809; // eax
  signed int v810; // edi
  ULONGLONG v811; // rcx
  __int64 v812; // rax
  __int64 (__fastcall *v813)(); // rdi
  __int64 v814; // rax
  int v815; // eax
  int v816; // r10d
  int v817; // r9d
  int v818; // r8d
  int v819; // edx
  int v820; // r12d
  int v821; // r11d
  ULONGLONG v822; // rdx
  char *v823; // rax
  char v824; // si
  unsigned __int8 *v825; // r9
  char *v826; // r10
  int v827; // r8d
  int v828; // r8d
  int v829; // edi
  int v830; // edx
  int v831; // edi
  int v832; // edx
  int v833; // edi
  int v834; // ecx
  void *v835; // rdi
  SIZE_T v836; // r12
  char v837; // al
  UINT v838; // r12d
  int v839; // edi
  unsigned int v840; // r15d
  int v841; // ecx
  int v842; // edi
  int v843; // r12d
  __int64 v844; // rax
  __int64 v845; // rax
  SIZE_T v846; // rcx
  __int64 v847; // rcx
  __int64 v848; // rcx
  __int64 v849; // rcx
  int v850; // eax
  HMODULE *v851; // rdi
  __int64 v852; // r15
  int v853; // r12d
  int v854; // eax
  char *v855; // rax
  _BYTE *v856; // rsi
  int v857; // ebx
  unsigned __int8 *v858; // r15
  int v859; // eax
  int v860; // r12d
  __int64 v861; // r14
  int v862; // r11d
  int v863; // r10d
  int v864; // r9d
  int v865; // ecx
  int v866; // r10d
  int v867; // r11d
  int v868; // r9d
  unsigned int v869; // r8d
  int v870; // r11d
  unsigned int v871; // r8d
  int v872; // r11d
  int v873; // r8d
  unsigned int v874; // r11d
  int v875; // r8d
  int v876; // r11d
  int v877; // r8d
  unsigned int v878; // r11d
  int v879; // r8d
  int v880; // r11d
  unsigned int v881; // r12d
  int v882; // r11d
  int v883; // r12d
  int v884; // r11d
  int v885; // r12d
  unsigned int v886; // r11d
  int v887; // r12d
  int v888; // r11d
  int v889; // r12d
  unsigned int v890; // r11d
  int v891; // r12d
  int v892; // edx
  int v893; // ecx
  int v894; // r12d
  int v895; // edx
  int v896; // r11d
  int v897; // r11d
  int v898; // r12d
  int v899; // r11d
  int v900; // r12d
  int v901; // r11d
  int v902; // r12d
  WCHAR *v903; // r15
  unsigned __int64 v904; // rcx
  char v905; // al
  HMODULE *v906; // rdi
  __int64 v907; // r15
  HMODULE *v908; // rdi
  int v909; // edi
  __int64 v910; // rax
  signed int v911; // edi
  bool v912; // sf
  int v913; // eax
  SIZE_T v914; // rcx
  __int64 v915; // rax
  __int64 (__fastcall *v916)(); // rdi
  __int64 v917; // rax
  int v918; // r10d
  int v919; // r9d
  int v920; // edx
  int v921; // ecx
  int v922; // r8d
  int v923; // r11d
  __int64 v924; // rdi
  int v925; // edx
  SIZE_T v926; // rsi
  char *v927; // rax
  unsigned __int8 *v928; // r9
  int v929; // r11d
  char *v930; // r10
  int v931; // r8d
  int v932; // edi
  int v933; // edx
  int v934; // edi
  int v935; // edx
  int v936; // edi
  int v937; // ecx
  void *v938; // rdi
  __int64 v939; // rax
  UINT v940; // r12d
  __int64 v941; // rax
  signed int v942; // edi
  bool v943; // sf
  SIZE_T v944; // r12
  int v945; // eax
  SIZE_T v946; // rcx
  __int64 v947; // rax
  __int64 (__fastcall *v948)(); // rdi
  __int64 v949; // rax
  int v950; // eax
  signed int v951; // r9d
  signed int v952; // edx
  int v953; // r10d
  int v954; // r8d
  int v955; // ecx
  int v956; // r11d
  __int64 v957; // rdi
  int v958; // ebx
  unsigned __int8 *v959; // rdx
  char *v960; // rax
  char v961; // r12
  unsigned __int8 *v962; // r9
  signed __int64 v963; // r10
  int v964; // r8d
  int v965; // r8d
  int v966; // edi
  int v967; // edx
  int v968; // edi
  int v969; // edx
  int v970; // edi
  int v971; // ecx
  const WCHAR *v972; // rdx
  __int64 v973; // rax
  WCHAR *v974; // r15
  char *v975; // r12
  int v976; // edi
  __int64 v977; // rcx
  unsigned __int64 v978; // rcx
  unsigned int v979; // eax
  unsigned int v980; // ecx
  const CHAR *v981; // rdx
  __int64 v982; // rax
  __int64 (__fastcall *v983)(); // rcx
  HANDLE v984; // rax
  __int64 v985; // r15
  int v986; // eax
  void *v987; // r15
  HANDLE v988; // rax
  _OWORD *v989; // rax
  HANDLE v990; // rax
  _QWORD *v991; // rax
  _QWORD *v992; // rdi
  UINT v993; // r10d
  UINT v994; // r10d
  int v995; // r11d
  UINT v996; // r10d
  int v997; // r11d
  UINT v998; // edi
  HANDLE v999; // rax
  LPVOID v1000; // rax
  UINT v1001; // r10d
  _DWORD *v1002; // r11
  _DWORD *v1003; // rax
  UINT v1004; // r11d
  UINT v1005; // r10d
  __int64 v1006; // r11
  UINT *v1007; // r9
  ULONGLONG v1008; // r9
  unsigned int v1009; // r11d
  unsigned int *v1010; // r9
  unsigned int v1011; // r10d
  UINT v1012; // r9d
  ULONGLONG v1013; // r10
  __int64 v1014; // r11
  UINT *v1015; // r10
  ULONGLONG v1016; // r10
  unsigned int v1017; // r9d
  _DWORD *v1018; // r10
  UINT v1019; // edi
  UINT v1020; // r10d
  UINT *v1021; // r9
  ULONGLONG v1022; // r9
  _DWORD *v1023; // r9
  SIZE_T *v1024; // rax
  UINT v1025; // ecx
  UINT v1026; // edi
  unsigned __int8 *v1027; // r11
  unsigned __int8 *v1028; // r13
  NTSTATUS v1029; // edi
  UINT v1030; // r9d
  _QWORD *v1031; // r11
  UINT v1032; // ecx
  UINT v1033; // edi
  HANDLE v1034; // rax
  LPVOID v1035; // r9
  NTSTATUS v1036; // eax
  void *v1037; // r9
  ULONGLONG v1038; // rcx
  NTSTATUS v1039; // eax
  char *v1040; // r9
  HANDLE v1041; // rax
  int v1042; // edi
  unsigned __int64 v1043; // rdi
  unsigned __int8 v1044; // al
  unsigned __int64 v1045; // rcx
  char *v1046; // rcx
  int v1047; // r10d
  unsigned __int8 *v1048; // rdi
  unsigned int v1049; // r11d
  int v1050; // edx
  int v1051; // ecx
  int v1052; // r10d
  char v1053; // bl
  int v1054; // r8d
  _BYTE *v1055; // rsi
  unsigned int v1056; // r10d
  unsigned int v1057; // ecx
  unsigned int v1058; // r8d
  int v1059; // edi
  char v1060; // al
  _BYTE *v1061; // r14
  int v1062; // r13d
  unsigned __int8 *v1063; // r12
  char *v1064; // rsi
  int v1065; // r15d
  int v1066; // r8d
  int v1067; // edi
  int v1068; // ecx
  int v1069; // r8d
  int v1070; // edi
  int v1071; // r10d
  int v1072; // r11d
  int v1073; // edx
  int v1074; // r11d
  int v1075; // r10d
  int v1076; // r11d
  int v1077; // r10d
  unsigned int v1078; // r11d
  int v1079; // r10d
  int v1080; // r11d
  int v1081; // r10d
  int v1082; // r11d
  unsigned int v1083; // r10d
  int v1084; // r11d
  unsigned int v1085; // r10d
  unsigned int v1086; // r11d
  int v1087; // r10d
  int v1088; // r11d
  int v1089; // r10d
  unsigned int v1090; // r11d
  int v1091; // r10d
  int v1092; // r11d
  int v1093; // r10d
  int v1094; // r11d
  unsigned int v1095; // r10d
  int v1096; // r11d
  unsigned int v1097; // r10d
  int v1098; // r11d
  int v1099; // r10d
  int v1100; // r10d
  int v1101; // r11d
  int v1102; // r10d
  int v1103; // r11d
  int v1104; // r10d
  int v1105; // r11d
  int v1106; // r10d
  HANDLE v1107; // rax
  _QWORD *v1108; // rbx
  int v1109; // edi
  HANDLE v1110; // rax
  _QWORD *v1111; // rax
  HANDLE v1112; // rax
  HANDLE v1113; // rax
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  UINT v1116; // edx
  NTSTATUS v1117; // edi
  UINT v1118; // r10d
  UINT v1119; // r10d
  HANDLE v1120; // rax
  void *v1121; // rax
  HANDLE v1122; // rax
  _OWORD *v1123; // rax
  HANDLE v1124; // rax
  _QWORD *v1125; // rax
  HANDLE v1126; // rax
  HANDLE v1127; // rax
  HANDLE v1128; // rax
  HANDLE v1129; // rax
  UINT v1130; // edi
  HANDLE v1131; // rax
  _DWORD *v1132; // rax
  NTSTATUS v1133; // eax
  void *v1134; // rcx
  ULONGLONG v1135; // rcx
  NTSTATUS v1136; // eax
  void *v1137; // r10
  ULONGLONG v1138; // rcx
  NTSTATUS v1139; // eax
  void *v1140; // r10
  HANDLE v1141; // rax
  NTSTATUS v1142; // eax
  UINT v1143; // ecx
  WCHAR *v1144; // r9
  UINT v1145; // eax
  HANDLE v1146; // rax
  void *v1147; // rsi
  HANDLE v1148; // rax
  void *v1149; // rsi
  HANDLE v1150; // rax
  void *v1151; // rsi
  HANDLE v1152; // rax
  HANDLE v1153; // rax
  HANDLE v1154; // rax
  HANDLE v1155; // rax
  void *v1156; // rsi
  HANDLE v1157; // rax
  void *v1158; // rsi
  HANDLE v1159; // rax
  void *v1160; // rsi
  HANDLE v1161; // rax
  HANDLE v1162; // rax
  HANDLE v1163; // rax
  _DWORD *v1164; // rdi
  ULONGLONG v1165; // rcx
  _DWORD *v1166; // r11
  _DWORD *v1167; // rax
  int v1168; // edi
  unsigned int v1169; // r9d
  void *v1170; // rdi
  HANDLE v1171; // rax
  void *v1172; // rdi
  HANDLE v1173; // rax
  HANDLE v1174; // rax
  HANDLE v1175; // rax
  int v1176; // esi
  WCHAR *v1177; // r9
  unsigned int *v1178; // rcx
  unsigned int v1179; // r9d
  int v1180; // r11d
  unsigned int *v1181; // rcx
  int v1182; // r9d
  int v1183; // r11d
  UINT v1184; // ecx
  UINT v1185; // r9d
  ULONGLONG v1186; // r10
  UINT v1187; // edi
  HANDLE v1188; // rax
  ULONGLONG v1189; // rbx
  WCHAR *v1190; // rax
  signed int v1191; // eax
  unsigned int v1192; // edx
  FARPROC v1193; // rax
  signed int v1194; // eax
  int v1195; // eax
  _DWORD *v1196; // r9
  _QWORD *v1197; // rbx
  unsigned __int8 *v1198; // r11
  WCHAR *v1199; // r10
  void *v1200; // rcx
  void *v1201; // rax
  NTSTATUS v1202; // eax
  int v1203; // edi
  unsigned __int8 *v1204; // r11
  void *v1205; // r9
  WCHAR *v1206; // r10
  NTSTATUS v1207; // eax
  _QWORD *v1208; // r8
  SIZE_T v1209; // r11
  NTSTATUS v1210; // eax
  void *v1211; // r9
  SIZE_T v1212; // r11
  WCHAR *v1213; // r10
  NTSTATUS v1214; // eax
  SIZE_T v1215; // r11
  NTSTATUS v1216; // eax
  void *v1217; // r9
  SIZE_T v1218; // r11
  WCHAR *v1219; // r10
  NTSTATUS v1220; // eax
  SIZE_T v1221; // r11
  NTSTATUS v1222; // eax
  void *v1223; // r9
  SIZE_T v1224; // r11
  WCHAR *v1225; // r10
  NTSTATUS v1226; // eax
  SIZE_T v1227; // r11
  NTSTATUS v1228; // eax
  void *v1229; // r9
  SIZE_T v1230; // r11
  WCHAR *v1231; // r10
  NTSTATUS v1232; // eax
  SIZE_T v1233; // r11
  NTSTATUS v1234; // eax
  SIZE_T v1235; // r11
  HANDLE v1236; // rax
  _QWORD *v1237; // rdx
  HANDLE v1238; // rax
  void *v1239; // rcx
  HANDLE v1240; // rax
  void *v1241; // rcx
  HANDLE v1242; // rax
  void *v1243; // rcx
  ULONGLONG v1244; // rax
  HANDLE v1245; // rax
  HANDLE v1246; // rax
  HANDLE v1247; // rax
  HANDLE v1248; // rax
  unsigned int *v1249; // rax
  unsigned int *v1250; // r11
  _QWORD *v1251; // rdi
  void *v1252; // rbx
  HANDLE v1253; // rax
  void *v1254; // rbx
  HANDLE v1255; // rax
  void *v1256; // rbx
  HANDLE v1257; // rax
  HANDLE v1258; // rax
  SIZE_T v1259; // rdi
  _DWORD *v1260; // r9
  _QWORD *v1261; // r10
  unsigned __int8 v1262; // al
  char *v1263; // r11
  _BYTE *v1264; // rdx
  int v1265; // esi
  unsigned int v1266; // r14d
  int v1267; // r8d
  int v1268; // ecx
  unsigned int v1269; // r8d
  int v1270; // r9d
  unsigned int v1271; // r11d
  int v1272; // eax
  int v1273; // edi
  char v1274; // bl
  SIZE_T v1275; // rdi
  int v1276; // r10d
  _BYTE *v1277; // r13
  int v1278; // ebx
  unsigned __int8 *v1279; // r12
  SIZE_T v1280; // r14
  unsigned int v1281; // eax
  int v1282; // r15d
  int v1283; // r9d
  int v1284; // r8d
  int v1285; // ecx
  int v1286; // r9d
  int v1287; // r11d
  int v1288; // r8d
  int v1289; // edi
  int v1290; // r11d
  unsigned int v1291; // edi
  int v1292; // r11d
  int v1293; // edi
  unsigned int v1294; // r11d
  int v1295; // edi
  int v1296; // r11d
  int v1297; // edi
  unsigned int v1298; // r11d
  int v1299; // edi
  int v1300; // r11d
  unsigned int v1301; // eax
  int v1302; // r11d
  int v1303; // eax
  int v1304; // r11d
  int v1305; // eax
  unsigned int v1306; // r11d
  int v1307; // eax
  int v1308; // r11d
  int v1309; // eax
  unsigned int v1310; // r11d
  int v1311; // ecx
  int v1312; // eax
  int v1313; // edx
  int v1314; // r11d
  int v1315; // r11d
  int v1316; // eax
  int v1317; // r11d
  int v1318; // eax
  int v1319; // r11d
  int v1320; // eax
  SIZE_T m; // rcx
  _QWORD *v1322; // r11
  NTSTATUS v1323; // edi
  _QWORD *v1324; // rsi
  unsigned __int8 *v1325; // r9
  _QWORD *v1326; // r11
  NTSTATUS v1327; // eax
  WCHAR *v1328; // r8
  unsigned __int8 *v1329; // r9
  _QWORD *v1330; // r11
  NTSTATUS v1331; // eax
  unsigned __int8 *v1332; // r9
  _QWORD *v1333; // r11
  ULONGLONG v1334; // rcx
  SIZE_T v1335; // r10
  unsigned __int8 *v1336; // rsi
  void *v1337; // r9
  _QWORD *v1338; // rbx
  UINT *v1339; // rcx
  UINT v1340; // r10d
  _QWORD *v1341; // r11
  void *v1342; // r9
  HANDLE v1343; // rax
  size_t v1344; // rbx
  void *v1345; // rsi
  int v1346; // eax
  HMODULE *v1347; // rdi
  __int64 v1348; // rbx
  int v1349; // edi
  unsigned __int8 v1351; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1352; // [rsp+60h] [rbp-A0h]
  void *v1353; // [rsp+68h] [rbp-98h]
  void *v1354; // [rsp+68h] [rbp-98h]
  void *v1355; // [rsp+68h] [rbp-98h]
  void *v1356; // [rsp+68h] [rbp-98h]
  SIZE_T v1357; // [rsp+68h] [rbp-98h]
  void *v1358; // [rsp+68h] [rbp-98h]
  void *v1359; // [rsp+68h] [rbp-98h]
  void *v1360; // [rsp+68h] [rbp-98h]
  void *v1361; // [rsp+68h] [rbp-98h]
  void *v1362; // [rsp+68h] [rbp-98h]
  void *v1363; // [rsp+68h] [rbp-98h]
  SIZE_T v1364; // [rsp+68h] [rbp-98h]
  void *v1365; // [rsp+68h] [rbp-98h]
  void *v1366; // [rsp+68h] [rbp-98h]
  SIZE_T v1367; // [rsp+68h] [rbp-98h]
  SIZE_T v1368; // [rsp+68h] [rbp-98h]
  void *v1369; // [rsp+68h] [rbp-98h]
  void *v1370; // [rsp+68h] [rbp-98h]
  void *v1371; // [rsp+68h] [rbp-98h]
  void *v1372; // [rsp+68h] [rbp-98h]
  void *v1373; // [rsp+68h] [rbp-98h]
  void *v1374; // [rsp+68h] [rbp-98h]
  LPVOID v1375; // [rsp+68h] [rbp-98h]
  SIZE_T v1376; // [rsp+68h] [rbp-98h]
  UINT v1377[2]; // [rsp+70h] [rbp-90h]
  unsigned int *v1378; // [rsp+70h] [rbp-90h]
  UINT v1379[2]; // [rsp+70h] [rbp-90h]
  UINT v1380[2]; // [rsp+70h] [rbp-90h]
  UINT v1381[2]; // [rsp+70h] [rbp-90h]
  char *v1382; // [rsp+70h] [rbp-90h]
  _QWORD *v1383; // [rsp+70h] [rbp-90h]
  int v1384; // [rsp+70h] [rbp-90h]
  int v1385; // [rsp+70h] [rbp-90h]
  int v1386; // [rsp+70h] [rbp-90h]
  int v1387; // [rsp+70h] [rbp-90h]
  int v1388; // [rsp+70h] [rbp-90h]
  UINT v1389; // [rsp+70h] [rbp-90h]
  UINT v1390; // [rsp+70h] [rbp-90h]
  unsigned int v1391; // [rsp+70h] [rbp-90h]
  UINT v1392; // [rsp+70h] [rbp-90h]
  UINT v1393[2]; // [rsp+70h] [rbp-90h]
  unsigned int v1394; // [rsp+70h] [rbp-90h]
  UINT v1395; // [rsp+70h] [rbp-90h]
  LPCWSTR v1396; // [rsp+78h] [rbp-88h]
  WCHAR *v1397; // [rsp+78h] [rbp-88h]
  LPCWSTR v1398; // [rsp+78h] [rbp-88h]
  WCHAR *v1399; // [rsp+78h] [rbp-88h]
  WCHAR *v1400; // [rsp+78h] [rbp-88h]
  WCHAR *v1401; // [rsp+78h] [rbp-88h]
  LPCWSTR v1402; // [rsp+78h] [rbp-88h]
  LPCWSTR v1403; // [rsp+78h] [rbp-88h]
  LPCWSTR v1404; // [rsp+78h] [rbp-88h]
  LPCWSTR v1405; // [rsp+78h] [rbp-88h]
  LPCWSTR v1406; // [rsp+78h] [rbp-88h]
  LPCWSTR v1407; // [rsp+78h] [rbp-88h]
  LPCWSTR v1408; // [rsp+78h] [rbp-88h]
  LPCWSTR v1409; // [rsp+78h] [rbp-88h]
  LPCWSTR v1410; // [rsp+78h] [rbp-88h]
  LPCWSTR v1411; // [rsp+78h] [rbp-88h]
  LPCWSTR v1412; // [rsp+78h] [rbp-88h]
  LPCWSTR v1413; // [rsp+78h] [rbp-88h]
  WCHAR *v1414; // [rsp+78h] [rbp-88h]
  ULONGLONG v1415; // [rsp+80h] [rbp-80h]
  void *v1416; // [rsp+80h] [rbp-80h]
  ULONGLONG v1417; // [rsp+80h] [rbp-80h]
  UINT *v1418; // [rsp+80h] [rbp-80h]
  _WORD *v1419; // [rsp+80h] [rbp-80h]
  int v1420; // [rsp+80h] [rbp-80h]
  int v1421; // [rsp+80h] [rbp-80h]
  int v1422; // [rsp+80h] [rbp-80h]
  int v1423; // [rsp+80h] [rbp-80h]
  unsigned int v1424; // [rsp+80h] [rbp-80h]
  UINT v1425; // [rsp+80h] [rbp-80h]
  UINT v1426; // [rsp+80h] [rbp-80h]
  unsigned int v1427; // [rsp+80h] [rbp-80h]
  unsigned int v1428; // [rsp+80h] [rbp-80h]
  int v1429; // [rsp+80h] [rbp-80h]
  WCHAR *lpModuleName; // [rsp+88h] [rbp-78h]
  __int64 lpModuleNamea; // [rsp+88h] [rbp-78h]
  int lpModuleNameb; // [rsp+88h] [rbp-78h]
  int lpModuleNamec; // [rsp+88h] [rbp-78h]
  int lpModuleNamed; // [rsp+88h] [rbp-78h]
  int lpModuleNamee; // [rsp+88h] [rbp-78h]
  int lpModuleNamef; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNameg; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNameh; // [rsp+88h] [rbp-78h]
  UINT lpModuleNamei; // [rsp+88h] [rbp-78h]
  UINT lpModuleNamej; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNamek; // [rsp+88h] [rbp-78h]
  UINT lpModuleNamel; // [rsp+88h] [rbp-78h]
  UINT lpModuleNamem; // [rsp+88h] [rbp-78h]
  int lpModuleNamen; // [rsp+88h] [rbp-78h]
  int lpModuleNameo; // [rsp+88h] [rbp-78h]
  int lpModuleNamep; // [rsp+88h] [rbp-78h]
  LPVOID v1447; // [rsp+90h] [rbp-70h]
  void *v1448; // [rsp+90h] [rbp-70h]
  void *v1449; // [rsp+90h] [rbp-70h]
  void *v1450; // [rsp+90h] [rbp-70h]
  LPVOID v1451; // [rsp+90h] [rbp-70h]
  void *v1452; // [rsp+90h] [rbp-70h]
  LPVOID v1453; // [rsp+90h] [rbp-70h]
  LPVOID v1454; // [rsp+90h] [rbp-70h]
  _QWORD *v1455; // [rsp+90h] [rbp-70h]
  unsigned int v1456; // [rsp+98h] [rbp-68h]
  int v1457; // [rsp+98h] [rbp-68h]
  int v1458; // [rsp+98h] [rbp-68h]
  signed int v1459; // [rsp+98h] [rbp-68h]
  int v1460; // [rsp+98h] [rbp-68h]
  int v1461; // [rsp+98h] [rbp-68h]
  void *v1462; // [rsp+A0h] [rbp-60h]
  int v1463; // [rsp+A0h] [rbp-60h]
  unsigned int v1464; // [rsp+A0h] [rbp-60h]
  int v1465; // [rsp+A0h] [rbp-60h]
  int v1466; // [rsp+A0h] [rbp-60h]
  int v1467; // [rsp+A0h] [rbp-60h]
  int v1468; // [rsp+A0h] [rbp-60h]
  int v1469; // [rsp+A0h] [rbp-60h]
  UINT v1470[2]; // [rsp+A8h] [rbp-58h]
  int v1471; // [rsp+A8h] [rbp-58h]
  int v1472; // [rsp+A8h] [rbp-58h]
  UINT v1473; // [rsp+A8h] [rbp-58h]
  UINT v1474; // [rsp+A8h] [rbp-58h]
  NTSTATUS v1475; // [rsp+A8h] [rbp-58h]
  int v1476; // [rsp+A8h] [rbp-58h]
  int v1477; // [rsp+A8h] [rbp-58h]
  int v1478; // [rsp+A8h] [rbp-58h]
  int v1479; // [rsp+A8h] [rbp-58h]
  unsigned int v1480; // [rsp+A8h] [rbp-58h]
  int v1481; // [rsp+A8h] [rbp-58h]
  int v1482; // [rsp+A8h] [rbp-58h]
  void *lpMem; // [rsp+B0h] [rbp-50h]
  LPVOID lpMema; // [rsp+B0h] [rbp-50h]
  size_t *lpMemb; // [rsp+B0h] [rbp-50h]
  size_t *lpMemc; // [rsp+B0h] [rbp-50h]
  LPVOID lpMemd; // [rsp+B0h] [rbp-50h]
  LPVOID lpMeme; // [rsp+B0h] [rbp-50h]
  char *lpMemf; // [rsp+B0h] [rbp-50h]
  __int64 lpMemg; // [rsp+B0h] [rbp-50h]
  char *lpMemh; // [rsp+B0h] [rbp-50h]
  char *lpMemi; // [rsp+B0h] [rbp-50h]
  _QWORD *lpMemj; // [rsp+B0h] [rbp-50h]
  void *lpMemk; // [rsp+B0h] [rbp-50h]
  void *lpMeml; // [rsp+B0h] [rbp-50h]
  void *lpMemm; // [rsp+B0h] [rbp-50h]
  int v1497; // [rsp+B8h] [rbp-48h]
  void *v1498; // [rsp+B8h] [rbp-48h]
  unsigned int v1499; // [rsp+B8h] [rbp-48h]
  UINT v1500; // [rsp+B8h] [rbp-48h]
  unsigned int v1501; // [rsp+B8h] [rbp-48h]
  int v1502; // [rsp+B8h] [rbp-48h]
  int v1503; // [rsp+B8h] [rbp-48h]
  unsigned int v1504; // [rsp+B8h] [rbp-48h]
  unsigned int v1505; // [rsp+B8h] [rbp-48h]
  unsigned int v1506; // [rsp+B8h] [rbp-48h]
  int v1507; // [rsp+B8h] [rbp-48h]
  int v1508; // [rsp+B8h] [rbp-48h]
  void *ullAddend; // [rsp+C0h] [rbp-40h]
  int ullAddenda; // [rsp+C0h] [rbp-40h]
  UINT ullAddendb; // [rsp+C0h] [rbp-40h]
  unsigned int ullAddendc; // [rsp+C0h] [rbp-40h]
  unsigned int ullAddendd; // [rsp+C0h] [rbp-40h]
  UINT ullAddende; // [rsp+C0h] [rbp-40h]
  UINT ullAddendf; // [rsp+C0h] [rbp-40h]
  int ullAddendg; // [rsp+C0h] [rbp-40h]
  int ullAddendh; // [rsp+C0h] [rbp-40h]
  UINT ullAddendi; // [rsp+C0h] [rbp-40h]
  int ullAddendj; // [rsp+C0h] [rbp-40h]
  int ullAddendk; // [rsp+C0h] [rbp-40h]
  unsigned int ullAddendl; // [rsp+C0h] [rbp-40h]
  unsigned int ullAddendm; // [rsp+C0h] [rbp-40h]
  const void *ullAddendn; // [rsp+C0h] [rbp-40h]
  WCHAR *Src; // [rsp+C8h] [rbp-38h]
  void *Srca; // [rsp+C8h] [rbp-38h]
  LPVOID Srcb; // [rsp+C8h] [rbp-38h]
  unsigned int Srcc; // [rsp+C8h] [rbp-38h]
  size_t *Srcd; // [rsp+C8h] [rbp-38h]
  char *Srce; // [rsp+C8h] [rbp-38h]
  char *Srcf; // [rsp+C8h] [rbp-38h]
  char *Srcg; // [rsp+C8h] [rbp-38h]
  char *Srch; // [rsp+C8h] [rbp-38h]
  void *Srci; // [rsp+C8h] [rbp-38h]
  char *Srcj; // [rsp+C8h] [rbp-38h]
  void *Srck; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *Srcl; // [rsp+C8h] [rbp-38h]
  void *Srcm; // [rsp+C8h] [rbp-38h]
  void *v1538; // [rsp+D0h] [rbp-30h]
  void *v1539; // [rsp+D0h] [rbp-30h]
  SIZE_T v1540; // [rsp+D0h] [rbp-30h]
  LPVOID v1541; // [rsp+D0h] [rbp-30h]
  void *v1542; // [rsp+D0h] [rbp-30h]
  int v1543; // [rsp+D0h] [rbp-30h]
  void *v1544; // [rsp+D0h] [rbp-30h]
  void *v1545; // [rsp+D0h] [rbp-30h]
  int *v1546; // [rsp+D8h] [rbp-28h]
  void *v1547; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1548; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1549; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1550; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1551; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1552; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1553; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1554; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1555; // [rsp+D8h] [rbp-28h]
  _QWORD *v1556; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1557; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1558; // [rsp+D8h] [rbp-28h]
  UINT dwBytes; // [rsp+E0h] [rbp-20h]
  void *dwBytesa; // [rsp+E0h] [rbp-20h]
  void *dwBytesb; // [rsp+E0h] [rbp-20h]
  void *dwBytesc; // [rsp+E0h] [rbp-20h]
  WCHAR *dwBytesd; // [rsp+E0h] [rbp-20h]
  char *dwBytese; // [rsp+E0h] [rbp-20h]
  SIZE_T dwBytesf; // [rsp+E0h] [rbp-20h]
  SIZE_T dwBytesg; // [rsp+E0h] [rbp-20h]
  SIZE_T dwBytesh; // [rsp+E0h] [rbp-20h]
  SIZE_T dwBytesi; // [rsp+E0h] [rbp-20h]
  SIZE_T dwBytesj; // [rsp+E0h] [rbp-20h]
  unsigned __int8 *dwBytesk; // [rsp+E0h] [rbp-20h]
  _DWORD *dwBytesl; // [rsp+E0h] [rbp-20h]
  void *v1572; // [rsp+E8h] [rbp-18h]
  _DWORD *v1573; // [rsp+E8h] [rbp-18h]
  void *v1574; // [rsp+E8h] [rbp-18h]
  void *v1575; // [rsp+E8h] [rbp-18h]
  SIZE_T v1576; // [rsp+E8h] [rbp-18h]
  WCHAR *v1577; // [rsp+E8h] [rbp-18h]
  SIZE_T v1578; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v1579; // [rsp+E8h] [rbp-18h]
  SIZE_T v1580; // [rsp+E8h] [rbp-18h]
  _QWORD *v1581; // [rsp+F0h] [rbp-10h]
  SIZE_T v1582; // [rsp+F0h] [rbp-10h]
  SIZE_T v1583; // [rsp+F0h] [rbp-10h]
  SIZE_T v1584; // [rsp+F0h] [rbp-10h]
  SIZE_T v1585; // [rsp+F0h] [rbp-10h]
  SIZE_T v1586; // [rsp+F0h] [rbp-10h]
  SIZE_T v1587; // [rsp+F0h] [rbp-10h]
  UINT v1588; // [rsp+F0h] [rbp-10h]
  SIZE_T v1589; // [rsp+F0h] [rbp-10h]
  SIZE_T v1590; // [rsp+F0h] [rbp-10h]
  unsigned int Size; // [rsp+F8h] [rbp-8h]
  UINT Sizea; // [rsp+F8h] [rbp-8h]
  size_t Sizeb; // [rsp+F8h] [rbp-8h]
  unsigned int Sizec; // [rsp+F8h] [rbp-8h]
  unsigned int Sized; // [rsp+F8h] [rbp-8h]
  unsigned int Sizee; // [rsp+F8h] [rbp-8h]
  unsigned int Sizef; // [rsp+F8h] [rbp-8h]
  int Sizeg; // [rsp+F8h] [rbp-8h]
  int Sizeh; // [rsp+F8h] [rbp-8h]
  int Sizei; // [rsp+F8h] [rbp-8h]
  int Sizej; // [rsp+F8h] [rbp-8h]
  void *v1602; // [rsp+100h] [rbp+0h]
  __int64 v1603; // [rsp+100h] [rbp+0h]
  __int64 v1604; // [rsp+100h] [rbp+0h]
  __int64 v1605; // [rsp+100h] [rbp+0h]
  char *v1606; // [rsp+100h] [rbp+0h]
  void *v1607; // [rsp+100h] [rbp+0h]
  char *v1608; // [rsp+100h] [rbp+0h]
  LPVOID v1609; // [rsp+108h] [rbp+8h] BYREF
  LPVOID v1610; // [rsp+110h] [rbp+10h]
  ULONGLONG v1611; // [rsp+118h] [rbp+18h]
  LPVOID v1612; // [rsp+120h] [rbp+20h]
  LPVOID v1613; // [rsp+128h] [rbp+28h]
  UINT v1614[2]; // [rsp+130h] [rbp+30h]
  ULONGLONG v1615; // [rsp+138h] [rbp+38h]
  LPVOID v1616; // [rsp+140h] [rbp+40h]
  LPVOID v1617; // [rsp+148h] [rbp+48h]
  UINT uAugend; // [rsp+150h] [rbp+50h] BYREF
  int v1619; // [rsp+154h] [rbp+54h]
  int v1620; // [rsp+158h] [rbp+58h]
  int Buffer; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1622; // [rsp+160h] [rbp+60h] BYREF
  int v1623; // [rsp+164h] [rbp+64h]
  int v1624; // [rsp+168h] [rbp+68h]
  int v1625; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v1626; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v1627; // [rsp+174h] [rbp+74h] BYREF
  UINT puResult; // [rsp+178h] [rbp+78h] BYREF
  UINT uAddend; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1630; // [rsp+180h] [rbp+80h] BYREF
  UINT v1631; // [rsp+184h] [rbp+84h] BYREF
  UINT v1632; // [rsp+188h] [rbp+88h] BYREF
  UINT v1633; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1634; // [rsp+190h] [rbp+90h] BYREF
  UINT v1635; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1636; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1637; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1638; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1639; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1640; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1641; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1642; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1643; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1644; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1645; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1646; // [rsp+1C8h] [rbp+C8h] BYREF
  UINT v1647; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1648; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1649; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1650; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1651; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1652; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1653; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1654; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1655; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1656; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1657; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1658; // [rsp+200h] [rbp+100h] BYREF
  UINT v1659; // [rsp+204h] [rbp+104h] BYREF
  UINT v1660; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v1661; // [rsp+20Ch] [rbp+10Ch] BYREF
  HLOCAL v1662; // [rsp+210h] [rbp+110h]
  UINT v1663; // [rsp+218h] [rbp+118h] BYREF
  UINT v1664; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1665; // [rsp+220h] [rbp+120h] BYREF
  UINT v1666; // [rsp+224h] [rbp+124h] BYREF
  UINT v1667; // [rsp+228h] [rbp+128h] BYREF
  UINT v1668[3]; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1669; // [rsp+238h] [rbp+138h] BYREF
  UINT v1670; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1671; // [rsp+240h] [rbp+140h] BYREF
  UINT v1672; // [rsp+244h] [rbp+144h] BYREF
  UINT v1673; // [rsp+248h] [rbp+148h] BYREF
  UINT v1674; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1675; // [rsp+250h] [rbp+150h] BYREF
  UINT v1676; // [rsp+254h] [rbp+154h] BYREF
  UINT v1677; // [rsp+258h] [rbp+158h] BYREF
  UINT v1678; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1679; // [rsp+260h] [rbp+160h] BYREF
  UINT v1680; // [rsp+268h] [rbp+168h] BYREF
  UINT v1681; // [rsp+26Ch] [rbp+16Ch] BYREF
  UINT v1682; // [rsp+270h] [rbp+170h] BYREF
  UINT v1683; // [rsp+274h] [rbp+174h] BYREF
  UINT v1684; // [rsp+278h] [rbp+178h] BYREF
  UINT v1685; // [rsp+27Ch] [rbp+17Ch] BYREF
  int *v1686; // [rsp+290h] [rbp+190h] BYREF
  wchar_t *String1; // [rsp+2A8h] [rbp+1A8h] BYREF
  wchar_t *v1688; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t *v1689; // [rsp+2B8h] [rbp+1B8h] BYREF
  wchar_t *v1690; // [rsp+2C0h] [rbp+1C0h] BYREF
  size_t pcchLength[2]; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1692; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1693; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1694; // [rsp+2E8h] [rbp+1E8h] BYREF
  size_t v1695; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1696; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1697; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1698[4]; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1699; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1700; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1701; // [rsp+338h] [rbp+238h] BYREF
  HMODULE phModule; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1703; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1704; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1705; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1706; // [rsp+360h] [rbp+260h] BYREF
  ULONGLONG v1707; // [rsp+368h] [rbp+268h] BYREF
  ULONGLONG v1708; // [rsp+370h] [rbp+270h] BYREF
  ULONGLONG v1709; // [rsp+378h] [rbp+278h] BYREF
  ULONGLONG v1710; // [rsp+380h] [rbp+280h] BYREF
  ULONGLONG v1711; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1712; // [rsp+390h] [rbp+290h] BYREF
  ULONGLONG v1713; // [rsp+398h] [rbp+298h] BYREF
  ULONGLONG v1714; // [rsp+3A0h] [rbp+2A0h] BYREF
  ULONGLONG v1715; // [rsp+3A8h] [rbp+2A8h] BYREF
  ULONGLONG v1716; // [rsp+3B0h] [rbp+2B0h] BYREF
  ULONGLONG v1717; // [rsp+3B8h] [rbp+2B8h] BYREF
  void *v1718; // [rsp+3C0h] [rbp+2C0h] BYREF
  LPVOID v1719; // [rsp+3D0h] [rbp+2D0h]
  ULONGLONG v1720; // [rsp+3D8h] [rbp+2D8h] BYREF
  LPVOID v1721; // [rsp+3E8h] [rbp+2E8h]
  void *v1722; // [rsp+3F0h] [rbp+2F0h] BYREF
  void *v1723; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int64 v1724; // [rsp+400h] [rbp+300h]
  void *v1725; // [rsp+408h] [rbp+308h] BYREF
  void *v1726; // [rsp+410h] [rbp+310h] BYREF
  void *v1727; // [rsp+418h] [rbp+318h] BYREF
  __int64 v1728; // [rsp+420h] [rbp+320h]
  __int64 v1729; // [rsp+428h] [rbp+328h] BYREF
  __int64 v1730; // [rsp+430h] [rbp+330h] BYREF
  __int64 v1731; // [rsp+438h] [rbp+338h] BYREF
  __int64 v1732; // [rsp+440h] [rbp+340h] BYREF
  __int64 v1733; // [rsp+448h] [rbp+348h] BYREF
  LPVOID v1734; // [rsp+458h] [rbp+358h]
  LPVOID v1735; // [rsp+460h] [rbp+360h]
  ULONGLONG v1736; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1737; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1738; // [rsp+478h] [rbp+378h] BYREF
  ULONGLONG v1739; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1740[5]; // [rsp+488h] [rbp+388h] BYREF
  ULONGLONG v1741; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1742; // [rsp+4B8h] [rbp+3B8h] BYREF
  ULONGLONG v1743; // [rsp+4C0h] [rbp+3C0h] BYREF
  HMODULE hModule; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1745; // [rsp+4D0h] [rbp+3D0h] BYREF
  ULONGLONG v1746; // [rsp+4D8h] [rbp+3D8h] BYREF
  ULONGLONG v1747[2]; // [rsp+4E0h] [rbp+3E0h] BYREF
  ULONGLONG pullResult; // [rsp+4F0h] [rbp+3F0h] BYREF
  __int128 v1749; // [rsp+4F8h] [rbp+3F8h]
  __int128 v1750; // [rsp+508h] [rbp+408h]
  ULONGLONG v1751[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG v1752; // [rsp+530h] [rbp+430h] BYREF
  UINT v1753[2]; // [rsp+538h] [rbp+438h] BYREF
  ULONGLONG ullAugend; // [rsp+540h] [rbp+440h]
  ULONGLONG v1755[2]; // [rsp+548h] [rbp+448h]
  ULONGLONG v1756[2]; // [rsp+560h] [rbp+460h] BYREF
  ULONGLONG v1757[2]; // [rsp+570h] [rbp+470h] BYREF
  ULONGLONG v1758[2]; // [rsp+580h] [rbp+480h] BYREF
  ULONGLONG v1759[2]; // [rsp+590h] [rbp+490h] BYREF
  ULONGLONG v1760[2]; // [rsp+5A0h] [rbp+4A0h] BYREF
  ULONGLONG v1761[2]; // [rsp+5B0h] [rbp+4B0h] BYREF
  ULONGLONG v1762; // [rsp+5C0h] [rbp+4C0h] BYREF
  UINT v1763[2]; // [rsp+5C8h] [rbp+4C8h] BYREF
  ULONGLONG v1764; // [rsp+5D0h] [rbp+4D0h]
  __int128 v1765; // [rsp+5D8h] [rbp+4D8h]
  __int128 v1766; // [rsp+5E8h] [rbp+4E8h] BYREF
  ULONGLONG v1767[3]; // [rsp+5F8h] [rbp+4F8h]
  ULONGLONG v1768; // [rsp+610h] [rbp+510h] BYREF
  _QWORD v1769[2]; // [rsp+618h] [rbp+518h] BYREF
  UINT v1770; // [rsp+628h] [rbp+528h]
  int v1771; // [rsp+62Ch] [rbp+52Ch]
  int v1772; // [rsp+630h] [rbp+530h]
  _QWORD v1773[2]; // [rsp+638h] [rbp+538h] BYREF
  UINT v1774; // [rsp+648h] [rbp+548h]
  unsigned int v1775; // [rsp+64Ch] [rbp+54Ch]
  int v1776; // [rsp+650h] [rbp+550h]
  _BYTE v1777[24]; // [rsp+660h] [rbp+560h] BYREF
  SIZE_T v1778; // [rsp+678h] [rbp+578h]
  _BYTE v1779[4]; // [rsp+6D0h] [rbp+5D0h] BYREF
  int v1780; // [rsp+6D4h] [rbp+5D4h]
  int v1781; // [rsp+6D8h] [rbp+5D8h]
  __int16 v1782; // [rsp+6E2h] [rbp+5E2h]
  __int64 v1783; // [rsp+6E8h] [rbp+5E8h]
  _BYTE v1784[4]; // [rsp+740h] [rbp+640h] BYREF
  int v1785; // [rsp+744h] [rbp+644h]
  int v1786; // [rsp+748h] [rbp+648h]
  char *v1787; // [rsp+758h] [rbp+658h]
  _BYTE v1788[24]; // [rsp+7B0h] [rbp+6B0h] BYREF
  ULONGLONG v1789; // [rsp+7C8h] [rbp+6C8h]
  _BYTE v1790[4]; // [rsp+820h] [rbp+720h] BYREF
  int v1791; // [rsp+824h] [rbp+724h]
  int v1792; // [rsp+828h] [rbp+728h]
  char *v1793; // [rsp+838h] [rbp+738h]
  _BYTE v1794[24]; // [rsp+890h] [rbp+790h] BYREF
  ULONGLONG v1795; // [rsp+8A8h] [rbp+7A8h]
  _BYTE v1796[4]; // [rsp+900h] [rbp+800h] BYREF
  int v1797; // [rsp+904h] [rbp+804h]
  int v1798; // [rsp+908h] [rbp+808h]
  char *v1799; // [rsp+918h] [rbp+818h]
  _BYTE v1800[4]; // [rsp+970h] [rbp+870h] BYREF
  int v1801; // [rsp+974h] [rbp+874h]
  int v1802; // [rsp+978h] [rbp+878h]
  char *v1803; // [rsp+988h] [rbp+888h]
  _BYTE v1804[24]; // [rsp+9E0h] [rbp+8E0h] BYREF
  SIZE_T v1805; // [rsp+9F8h] [rbp+8F8h]
  int v1806; // [rsp+A50h] [rbp+950h] BYREF
  int v1807; // [rsp+A54h] [rbp+954h]
  void *v1808; // [rsp+A58h] [rbp+958h]
  void *v1809; // [rsp+A60h] [rbp+960h]
  void *v1810; // [rsp+A68h] [rbp+968h]
  const WCHAR *v1811; // [rsp+A70h] [rbp+970h]
  const WCHAR *v1812; // [rsp+A78h] [rbp+978h]
  __int64 v1813; // [rsp+A80h] [rbp+980h]
  int v1814; // [rsp+A88h] [rbp+988h]
  __int128 v1815; // [rsp+A8Ch] [rbp+98Ch] BYREF
  __int128 v1816; // [rsp+A9Ch] [rbp+99Ch] BYREF
  unsigned int v1817; // [rsp+AACh] [rbp+9ACh] BYREF
  unsigned int v1818; // [rsp+AB0h] [rbp+9B0h]
  unsigned int v1819; // [rsp+AB4h] [rbp+9B4h]
  unsigned int v1820; // [rsp+AB8h] [rbp+9B8h]
  __int64 v1821; // [rsp+AC0h] [rbp+9C0h]
  unsigned __int64 v1822; // [rsp+AC8h] [rbp+9C8h]
  unsigned __int64 v1823; // [rsp+AD0h] [rbp+9D0h]
  __int64 v1824; // [rsp+AD8h] [rbp+9D8h]
  __int128 v1825; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int128 v1826; // [rsp+AF0h] [rbp+9F0h]
  __int128 v1827; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1828; // [rsp+B10h] [rbp+A10h] BYREF
  __int64 v1829; // [rsp+B20h] [rbp+A20h] BYREF
  unsigned int v1830; // [rsp+B28h] [rbp+A28h]
  int v1831; // [rsp+B2Ch] [rbp+A2Ch]
  __int128 v1832; // [rsp+B30h] [rbp+A30h] BYREF
  char v1833[12]; // [rsp+B40h] [rbp+A40h] BYREF
  unsigned int v1834; // [rsp+B4Ch] [rbp+A4Ch]
  __int128 v1835; // [rsp+B60h] [rbp+A60h] BYREF
  __int128 v1836; // [rsp+B70h] [rbp+A70h] BYREF
  __int64 v1837; // [rsp+B80h] [rbp+A80h]
  __int128 v1838; // [rsp+B88h] [rbp+A88h] BYREF
  __int128 v1839; // [rsp+B98h] [rbp+A98h] BYREF
  __int64 v1840; // [rsp+BA8h] [rbp+AA8h]
  __int128 v1841; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1842; // [rsp+BC0h] [rbp+AC0h]
  __int64 v1843; // [rsp+BD0h] [rbp+AD0h]
  int v1844; // [rsp+BD8h] [rbp+AD8h]
  __int128 v1845; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int128 v1846; // [rsp+BF0h] [rbp+AF0h]
  __int64 v1847; // [rsp+C00h] [rbp+B00h]
  int v1848; // [rsp+C08h] [rbp+B08h]
  __int128 v1849; // [rsp+C10h] [rbp+B10h] BYREF
  __int128 v1850; // [rsp+C20h] [rbp+B20h]
  __int64 v1851; // [rsp+C30h] [rbp+B30h]
  int v1852; // [rsp+C38h] [rbp+B38h]
  __int128 v1853; // [rsp+C40h] [rbp+B40h] BYREF
  __int128 v1854; // [rsp+C50h] [rbp+B50h]
  __int64 v1855; // [rsp+C60h] [rbp+B60h]
  int v1856; // [rsp+C68h] [rbp+B68h]
  __int128 v1857; // [rsp+C70h] [rbp+B70h] BYREF
  __int128 v1858; // [rsp+C80h] [rbp+B80h]
  __int64 v1859; // [rsp+C90h] [rbp+B90h]
  int v1860; // [rsp+C98h] [rbp+B98h]
  _DWORD v1861[6]; // [rsp+CA0h] [rbp+BA0h] BYREF
  char v1862; // [rsp+CBAh] [rbp+BBAh]
  unsigned __int16 v1863[34]; // [rsp+CBCh] [rbp+BBCh] BYREF
  _DWORD v1864[6]; // [rsp+D00h] [rbp+C00h] BYREF
  char v1865; // [rsp+D1Ah] [rbp+C1Ah]
  unsigned __int16 v1866[34]; // [rsp+D1Ch] [rbp+C1Ch] BYREF
  _DWORD v1867[6]; // [rsp+D60h] [rbp+C60h] BYREF
  char v1868; // [rsp+D7Ah] [rbp+C7Ah]
  unsigned __int16 v1869[34]; // [rsp+D7Ch] [rbp+C7Ch] BYREF
  _BYTE v1870[68]; // [rsp+DC0h] [rbp+CC0h] BYREF
  __int16 v1871; // [rsp+E04h] [rbp+D04h]
  unsigned __int16 v1872; // [rsp+E66h] [rbp+D66h]
  __int64 v1873; // [rsp+E6Ch] [rbp+D6Ch]
  _QWORD v1874[6]; // [rsp+EA0h] [rbp+DA0h] BYREF
  int v1875; // [rsp+ED0h] [rbp+DD0h] BYREF
  __int128 v1876; // [rsp+ED8h] [rbp+DD8h]
  __int128 v1877; // [rsp+EE8h] [rbp+DE8h]
  __int128 v1878; // [rsp+EF8h] [rbp+DF8h]
  __int64 v1879; // [rsp+F08h] [rbp+E08h]
  _QWORD v1880[20]; // [rsp+F10h] [rbp+E10h] BYREF
  _WORD v1881[8]; // [rsp+FB0h] [rbp+EB0h] BYREF
  _BYTE v1882[176]; // [rsp+FC0h] [rbp+EC0h] BYREF
  WCHAR Filename[264]; // [rsp+1070h] [rbp+F70h] BYREF

  v1623 = 0;
  v0 = 0;
  v1686 = 0LL;
  v1624 = 0;
  v1 = 1;
  v1625 = 0;
  v1609 = 0LL;
  uAugend = 0;
  while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
  {
    ;
  }
  v2 = dword_18003EE18;
  v1619 = -1;
  if ( dword_18003EE18 )
  {
    goto LABEL_43;
  }
  v1614[0] = 0;
  v3 = (char *)MemoryAlloc(0x338uLL);
  lpModuleName = (WCHAR *)v3;
  v4 = 0;
  if ( !v3 )
  {
    goto LABEL_11;
  }
  v5 = v3 + 7;
  v6 = 0;
  v7 = (unsigned __int8 *)&unk_180033F52;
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
    v18 = (__ROL4__(v17, 10) + 4991 * __ROL4__(v17 + 1419157410, 5)) ^ v15;
    v19 = (43881 * __ROR4__(v18 + 133239679, 9) - __ROL4__(v18, 2)) ^ v17;
    v20 = (24670 * v19 - (v19 >> 13) - 123127970) ^ v18;
    v21 = (2033 * __ROL4__(v20 ^ 0xAB69, 6) - __ROL4__(v20, 2)) ^ v19;
    v22 = (133239679 - (v21 ^ 0xAB69605E)) ^ v20;
    v23 = (43881 * (v22 ^ 0x137F)) ^ __ROR4__(v22, 6) ^ v21;
    v24 = (__ROL4__(v23, 2) + 24670 * __ROR4__(v23 + 133239679, 15)) ^ v22;
    v25 = (2033 * __ROR4__(v24 + 1419157410, 14) - __ROL4__(v24, 8)) ^ v23;
    v26 = __ROR4__(v25, 10) ^ (4991 * __ROR4__(v25 ^ 0xAB69605E, 12)) ^ v24;
    v27 = v25 ^ (v26 >> 10) ^ (43881 * (v26 ^ 0x7F1));
    v28 = (2033 * (__ROR4__(~v27, 5) + 24670)) ^ v26;
    v29 = v27 ^ (v28 - 2033) ^ 0xAB69605E;
    v30 = ((v29 >> 2) + 4991 * __ROL4__(v27 ^ (v28 - 2033) ^ 0xAB6967AF, 2)) ^ v28;
    v31 = (__ROL4__(v30, 7) + 43881 * __ROR4__(v30 - 133239679, 6)) ^ v29;
    v32 = (24670 * (v31 ^ 0x137F) + __ROR4__(v31, 9)) ^ v30;
    v33 = (__ROL4__(v32, 7) + 2033 * __ROL4__(v32 ^ 0xAB69, 5)) ^ v31;
    v34 = v33 ^ v32 ^ 0xAC987321;
    v35 = (4991 * __ROR4__(v34, 3) - 219010071) ^ v33;
    v36 = (24670 * __ROR4__(v35 - 133239679, 1) - __ROR4__(v35, 6)) ^ v34;
    v37 = (__ROL4__(v36, 14) + 2033 * __ROL4__(v36 - 1419157410, 3)) ^ v35;
    v38 = (4991 * __ROL4__(v37 - 1419157410, 15) - __ROR4__(v37, 14)) ^ v36;
    v39 = (v38 >> 3) ^ (43881 * (v38 ^ 0x605E)) ^ v37;
    v40 = 24670 * __ROL4__(v39 ^ 0x7F1137F, 4);
    v41 = v39;
    v42 = v10 ^ v39;
    v10 = v16;
    v43 = v4 ^ __ROL4__(v41, 2) ^ v40;
    v4 = v14;
    v44 = v43 ^ v38;
    *(v5 - 4) = v44;
    *v5 = v42;
    v5 += 8;
    v45 = __ROR4__(v44, 8);
    *(v5 - 13) = v45;
    v46 = __ROR4__(v42, 8);
    *(v5 - 9) = v46;
    v47 = __ROR4__(v45, 8);
    *(v5 - 14) = v47;
    v48 = __ROR4__(v46, 8);
    *(v5 - 10) = v48;
    v49 = __ROR4__(v47, 8);
    v50 = __ROR4__(v48, 8);
    *(v5 - 15) = v49;
    *(v5 - 11) = v50;
    v6 = __ROR4__(v50, 8);
    v8 = __ROR4__(v49, 8);
    --v9;
  }
  while ( v9 );
  v51 = lpModuleName;
  v52 = 0;
  v53 = 0LL;
  v54 = 0;
  do
  {
    v52 ^= *((_BYTE *)lpModuleName + v53++);
  }
  while ( v53 < 0x338 );
  if ( v52 == 64LL )
  {
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18003EF30, 0, 0x60uLL);
    if ( !*(_BYTE *)lpModuleName )
    {
      goto LABEL_40;
    }
    v57 = 0;
    while ( 1 )
    {
      v58 = -1LL;
      v59 = v51;
      v54 = 0;
      do
      {
        ++v58;
      }
      while ( v51[v58] );
      v60 = &v51[v58];
      v61 = (char *)&unk_18003EF30 + 24 * v57;
      if ( !GetModuleHandleExW(0, v59, (HMODULE *)v61) )
      {
        break;
      }
      if ( **(_WORD **)v61 == 23117
        && (v62 = *(int *)(*(_QWORD *)v61 + 60LL), (unsigned int)v62 < 0x10000000)
        && (v63 = *(_QWORD *)v61 + v62, v63 >= *(_QWORD *)v61)
        && *(_DWORD *)v63 == 17744 )
      {
        if ( ((*(_WORD *)(v63 + 24) - 267) & 0xFEFF) != 0 )
        {
          v54 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v61 + 12) = *(_QWORD *)(v63 + 136);
          *((_DWORD *)v61 + 2) = *(_DWORD *)(v63 + 80);
        }
      }
      else
      {
        v54 = -1073741701;
      }
      v64 = *(_DWORD *)(v60 + 1);
      v51 = v60 + 3;
      v1456 = v64;
      for ( i = 0; i < v1456; ++i )
      {
        v66 = (const CHAR *)v51;
        v67 = -1LL;
        do
        {
          ++v67;
        }
        while ( *((_BYTE *)v51 + v67) );
        v51 = (WCHAR *)((char *)v51 + v67 + 1);
        if ( v54 >= 0 )
        {
          ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v61, v66);
          if ( !ProcAddress )
          {
            goto LABEL_39;
          }
          off_18003E000[v1614[0]] = ProcAddress;
        }
        ++v1614[0];
      }
      ++v57;
      if ( !*(_BYTE *)v51 )
      {
        goto LABEL_39;
      }
    }
    v54 = -1073741702;
LABEL_39:
    if ( lpModuleName )
    {
LABEL_40:
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    v0 = uAugend;
    if ( v54 < 0 )
    {
      goto LABEL_11;
    }
    v2 = dword_18003EE18;
LABEL_43:
    dword_18003EE18 = v2 + 1;
    goto LABEL_44;
  }
  MemoryFree(lpModuleName);
  v0 = 0;
LABEL_11:
  v55 = 4LL;
  v56 = (HMODULE *)&unk_18003EF30;
  do
  {
    if ( *v56 )
    {
      FreeLibrary(*v56);
    }
    v56 += 3;
    --v55;
  }
  while ( v55 );
  memset_0(&unk_18003EF30, 0, 0x60uLL);
  memcpy_0(off_18003E000, off_180031440, 0x170uLL);
LABEL_44:
  _InterlockedExchange(&dword_18003EFA8, 0);
  String1 = 0LL;
  v70 = 0;
  v1688 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_98;
  }
  v72 = off_18003E110[0]();
  v73 = 0LL;
  if ( !v72 )
  {
    LastError = GetLastError();
    v74 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v74 = LastError < 0;
    }
    if ( !v74 )
    {
      LastError = -2147467259;
    }
    goto LABEL_99;
  }
  v75 = 0LL;
  v1689 = 0LL;
  for ( j = 0LL; ; j = v1626 )
  {
    v77 = v75;
    if ( !v73 )
    {
      v77 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18003E130[0])(
           v72,
           2LL,
           v77,
           j,
           &v1626) )
    {
      String1 = v75;
      v1689 = 0LL;
      goto LABEL_65;
    }
    v78 = GetLastError();
    if ( v78 != 122 )
    {
      break;
    }
    if ( v75 )
    {
      goto LABEL_59;
    }
    v75 = (wchar_t *)MemoryAlloc(v1626);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1689);
    v1689 = v75;
    v73 = v75;
    if ( !v75 )
    {
      LastError = -2147024882;
      goto LABEL_65;
    }
  }
  if ( !v78 )
  {
LABEL_59:
    LastError = -2147467259;
    goto LABEL_65;
  }
  if ( v78 > 0 )
  {
    LastError = (unsigned __int16)v78 | 0x80070000;
  }
  else
  {
    LastError = v78;
  }
LABEL_65:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1689);
  if ( LastError >= 0 )
  {
    v79 = off_18003E128[0];
    CurrentThreadId = GetCurrentThreadId();
    v81 = ((__int64 (__fastcall *)(_QWORD))v79)(CurrentThreadId);
    v82 = 0LL;
    if ( !v81 )
    {
      LastError = GetLastError();
      v83 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v83 = LastError < 0;
      }
      if ( !v83 )
      {
        LastError = -2147467259;
      }
      goto LABEL_99;
    }
    v84 = 0LL;
    v1690 = 0LL;
    LastError = 0;
    for ( k = 0LL; ; k = v1627 )
    {
      v86 = v84;
      if ( !v82 )
      {
        v86 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18003E130[0])(
             v81,
             2LL,
             v86,
             k,
             &v1627) )
      {
        v1688 = v84;
        v1690 = 0LL;
        goto LABEL_86;
      }
      v87 = GetLastError();
      if ( v87 != 122 )
      {
        break;
      }
      if ( v84 )
      {
        goto LABEL_80;
      }
      v84 = (wchar_t *)MemoryAlloc(v1627);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1690);
      v1690 = v84;
      v82 = v84;
      if ( !v84 )
      {
        LastError = -2147024882;
        goto LABEL_86;
      }
    }
    if ( !v87 )
    {
LABEL_80:
      LastError = -2147467259;
      goto LABEL_86;
    }
    LastError = v87 > 0 ? (unsigned __int16)v87 | 0x80070000 : v87;
LABEL_86:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1690);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1688 && !wcscmp_0(v1688, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          LastError = GetLastError();
          v89 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v89 = LastError < 0;
          }
          if ( !v89 )
          {
            LastError = -2147467259;
          }
          goto LABEL_99;
        }
        if ( (Buffer & 0xF) == 0 )
        {
          v70 = 1;
        }
      }
LABEL_98:
      v0 = v70;
    }
  }
LABEL_99:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1688);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v90 = 0;
  if ( LastError >= 0 )
  {
    v90 = v0;
  }
  v1457 = v90;
  v1662 = LocalAlloc(0x40u, 4uLL);
  v91 = v1662;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1609);
  if ( v91 )
  {
    v1609 = v91;
    *(_OWORD *)v1755 = 0LL;
    v93 = 0LL;
    ullAugend = 0LL;
    v94 = 0LL;
    v95 = GetProcessHeap();
    v96 = HeapAlloc(v95, 8u, 0xA0uLL);
    lpModuleNamea = 3LL;
    v1620 = 56;
    if ( !v96 )
    {
      goto LABEL_105;
    }
    v93 = v96;
    *v96 = xmmword_18003E370[0];
    v96[1] = *((_OWORD *)&_ImageBase + 15928);
    v96[2] = *((_OWORD *)&_ImageBase + 15929);
    v96[3] = *((_OWORD *)&_ImageBase + 15930);
    v96[4] = *((_OWORD *)&_ImageBase + 15931);
    v96[5] = *((_OWORD *)&_ImageBase + 15932);
    v96[6] = *((_OWORD *)&_ImageBase + 15933);
    v96[7] = *((_OWORD *)&_ImageBase + 15934);
    v96[8] = xmmword_18003E370[8];
    v96[9] = xmmword_18003E370[9];
    v97 = GetProcessHeap();
    v98 = HeapAlloc(v97, 8u, 8uLL);
    if ( !v98 )
    {
LABEL_105:
      v92 = -1073741801;
LABEL_531:
      LODWORD(v1616) = v92;
      goto LABEL_600;
    }
    *v98 = qword_18003E2B0;
    v1611 = __rdtsc();
    uAugend = 0;
    LODWORD(v1616) = RtlUIntAdd(4u, 4u, &puResult);
    v92 = (int)v1616;
    if ( (int)v1616 < 0 )
    {
      v94 = v99;
      goto LABEL_600;
    }
    v100 = RtlUIntAdd(0, puResult, &uAugend);
    v92 = v100 | 0x10000000;
    v94 = v101;
    LODWORD(v1616) = v100 | 0x10000000;
    if ( v100 < 0 )
    {
      goto LABEL_600;
    }
    LODWORD(v1616) = RtlUIntAdd(4u, 0xA0u, &uAddend);
    v92 = (int)v1616;
    if ( (int)v1616 < 0 )
    {
      goto LABEL_600;
    }
    v102 = RtlUIntAdd(uAugend, uAddend, &uAugend);
    v92 = v102 | 0x10000000;
    LODWORD(v1616) = v102 | 0x10000000;
    if ( v102 < 0 )
    {
      goto LABEL_600;
    }
    LODWORD(v1616) = RtlUIntAdd(4u, 8u, &v1630);
    v92 = (int)v1616;
    if ( (int)v1616 < 0 )
    {
      goto LABEL_600;
    }
    v103 = RtlUIntAdd(uAugend, v1630, &uAugend);
    v92 = v103 | 0x10000000;
    LODWORD(v1616) = v103 | 0x10000000;
    if ( v103 < 0 )
    {
      goto LABEL_600;
    }
    LODWORD(v1616) = RtlUIntAdd(4u, 8u, &v1631);
    v92 = (int)v1616;
    if ( (int)v1616 < 0 )
    {
      goto LABEL_600;
    }
    v104 = RtlUIntAdd(uAugend, v1631, &uAugend);
    v92 = v104 | 0x10000000;
    LODWORD(v1616) = v104 | 0x10000000;
    if ( v104 < 0 )
    {
      goto LABEL_600;
    }
    if ( StringCchLengthW(v106, v105, pcchLength) < 0 )
    {
      v92 = -1073741762;
      goto LABEL_531;
    }
    ++pcchLength[0];
    v92 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1632);
    LODWORD(v1616) = v92;
    if ( v92 < 0 )
    {
      goto LABEL_600;
    }
    v107 = RtlUIntAdd(uAugend, v1632, &uAugend);
    v92 = v107 | 0x10000000;
    LODWORD(v1616) = v107 | 0x10000000;
    if ( v107 < 0 )
    {
      goto LABEL_600;
    }
    LODWORD(v1616) = RtlUIntAdd(4u, 4u, &v1633);
    v92 = (int)v1616;
    if ( (int)v1616 < 0 )
    {
      goto LABEL_600;
    }
    v108 = RtlUIntAdd(uAugend, v1633, &uAugend);
    v92 = v108 | 0x10000000;
    LODWORD(v1616) = v108 | 0x10000000;
    if ( v108 < 0
      || (LODWORD(v1616) = RtlUIntAdd(4u, 4u, &v1634), v92 = (int)v1616, (int)v1616 < 0)
      || (v109 = RtlUIntAdd(uAugend, v1634, &uAugend),
          v92 = v109 | 0x10000000,
          LODWORD(v1616) = v109 | 0x10000000,
          v109 < 0) )
    {
LABEL_600:
      *(_QWORD *)v1753 = 0LL;
      v1365 = (void *)ullAugend;
      if ( ullAugend )
      {
        v489 = GetProcessHeap();
        HeapFree(v489, 0, v1365);
        ullAugend = 0LL;
      }
      v1755[0] = 0LL;
      v1366 = (void *)v1755[1];
      if ( v1755[1] )
      {
        v490 = GetProcessHeap();
        HeapFree(v490, 0, v1366);
        v1755[1] = 0LL;
      }
      if ( v93 )
      {
        v491 = GetProcessHeap();
        HeapFree(v491, 0, v93);
      }
      if ( v94 )
      {
        v492 = GetProcessHeap();
        HeapFree(v492, 0, v94);
      }
      v493 = 0LL;
      if ( v92 < 0 )
      {
        goto LABEL_1573;
      }
      if ( !v90 )
      {
LABEL_1397:
        v1176 = v1625;
        v1686 = (int *)v1662;
        v1609 = 0LL;
        goto LABEL_1574;
      }
      dword_18003EB90 = v90;
      v1718 = 0LL;
      ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
      {
LABEL_1220:
        SH<void *,SH_HANDLE>::Reset(&v1718);
        v1764 = 0LL;
        v987 = 0LL;
        *(_OWORD *)v1767 = 0LL;
        v988 = GetProcessHeap();
        v989 = HeapAlloc(v988, 8u, 0xA0uLL);
        if ( !v989 )
        {
          goto LABEL_1389;
        }
        v987 = v989;
        *v989 = xmmword_18003E370[0];
        v989[1] = xmmword_18003E370[1];
        v989[2] = xmmword_18003E370[2];
        v989[3] = xmmword_18003E370[3];
        v989[4] = xmmword_18003E370[4];
        v989[5] = xmmword_18003E370[5];
        v989[6] = xmmword_18003E370[6];
        v989[7] = xmmword_18003E370[7];
        v989[8] = xmmword_18003E370[8];
        v989[9] = xmmword_18003E370[9];
        v990 = GetProcessHeap();
        v991 = HeapAlloc(v990, 8u, 8uLL);
        v992 = v991;
        if ( !v991 )
        {
          goto LABEL_1389;
        }
        *v991 = qword_18003E2B0;
        v1578 = __rdtsc();
        v1664 = 0;
        v493 = v992;
        if ( RtlUIntAdd(4u, 4u, &v1665) < 0 )
        {
          goto LABEL_1389;
        }
        if ( RtlUIntAdd(0, v1665, &v1664) < 0 )
        {
          goto LABEL_1389;
        }
        if ( RtlUIntAdd(v993, 0xA0u, &v1666) < 0 )
        {
          goto LABEL_1389;
        }
        if ( RtlUIntAdd(v1664, v1666, &v1664) < 0 )
        {
          goto LABEL_1389;
        }
        if ( RtlUIntAdd(v994, v995 + 8, &v1667) < 0 )
        {
          goto LABEL_1389;
        }
        if ( RtlUIntAdd(v1664, v1667, &v1664) < 0 )
        {
          goto LABEL_1389;
        }
        if ( RtlUIntAdd(v996, v997 + 8, v1668) < 0 )
        {
          goto LABEL_1389;
        }
        if ( RtlUIntAdd(v1664, v1668[0], &v1664) < 0 )
        {
          goto LABEL_1389;
        }
        v1763[1] = v1664;
        v998 = v1664;
        v999 = GetProcessHeap();
        v1000 = HeapAlloc(v999, 8u, v998);
        if ( !v1000 )
        {
          goto LABEL_1389;
        }
        v1764 = (ULONGLONG)v1000;
        v1763[0] = 0;
        v1735 = v1000;
        v1368 = (SIZE_T)v493;
        v1544 = v987;
        if ( RtlULongLongAdd((ULONGLONG)v1000, 4uLL, &v1768) < 0 || v1002 + 2 > (_DWORD *)((char *)v1002 + v1763[1]) )
        {
          goto LABEL_1389;
        }
        v1003 = (_DWORD *)v1768;
        *v1002 = 4;
        *v1003 = 4;
        v1004 = ++v1763[0];
        if ( v1764 )
        {
          v1007 = (UINT *)v1764;
          v1736 = v1764;
          lpModuleNameg = 0;
          if ( v1004 )
          {
            while ( RtlUIntAdd(4u, *v1007, &v1670) >= 0 && RtlULongLongAdd(v1008, v1670, &v1736) >= 0 )
            {
              v1007 = (UINT *)v1736;
              ++lpModuleNameg;
              v1368 = (SIZE_T)v493;
              v1544 = v987;
              if ( lpModuleNameg >= v1009 )
              {
                goto LABEL_1241;
              }
            }
            goto LABEL_1389;
          }
LABEL_1241:
          if ( RtlULongLongAdd((ULONGLONG)v1007, 4uLL, v1751) < 0
            || (unsigned __int64)v1010 + v1011 + 4 > v1764 + v1763[1] )
          {
            goto LABEL_1389;
          }
          *v1010 = v1011;
          memcpy_0((void *)v1751[0], v987, v1011);
          v1006 = 0LL;
          v1005 = 4;
        }
        else if ( RtlUIntAdd(4u, v1001, &v1669) < 0 || RtlUIntAdd(v1763[1], v1669, &v1763[1]) < 0 )
        {
          goto LABEL_1389;
        }
        v1012 = ++v1763[0];
        if ( !v493 )
        {
          goto LABEL_1389;
        }
        if ( v1764 == v1006 )
        {
          if ( RtlUIntAdd(v1005, 8u, &v1671) < 0 || RtlUIntAdd(v1763[1], v1671, &v1763[1]) < 0 )
          {
            goto LABEL_1389;
          }
        }
        else
        {
          v1015 = (UINT *)v1764;
          v1737 = v1764;
          lpModuleNameh = v1006;
          if ( v1012 )
          {
            while ( RtlUIntAdd(4u, *v1015, &v1672) >= 0 && RtlULongLongAdd(v1016, v1672, &v1737) >= 0 )
            {
              v1015 = (UINT *)v1737;
              ++lpModuleNameh;
              v1368 = (SIZE_T)v493;
              v1544 = v987;
              if ( lpModuleNameh >= v1017 )
              {
                goto LABEL_1253;
              }
            }
            goto LABEL_1389;
          }
LABEL_1253:
          if ( RtlULongLongAdd((ULONGLONG)v1015, 4uLL, &v1752) < 0 || (unsigned __int64)(v1018 + 3) > v1764 + v1763[1] )
          {
            goto LABEL_1389;
          }
          *v1018 = 8;
          memcpy_0((void *)v1752, v493, 8uLL);
          v1014 = 0LL;
          v1013 = 4LL;
        }
        v1019 = ++v1763[0];
        if ( v1764 == v1014 )
        {
          if ( RtlUIntAdd(v1013, 8u, &v1673) < 0 || RtlUIntAdd(v1763[1], v1673, &v1763[1]) < 0 )
          {
            goto LABEL_1389;
          }
        }
        else
        {
          v1021 = (UINT *)v1764;
          v1738 = v1764;
          lpModuleNamei = v1014;
          if ( v1019 )
          {
            do
            {
              if ( RtlUIntAdd(4u, *v1021, &v1674) < 0 || RtlULongLongAdd(v1022, v1674, &v1738) < 0 )
              {
                goto LABEL_1389;
              }
              v1021 = (UINT *)v1738;
              ++lpModuleNamei;
              v1368 = (SIZE_T)v493;
              v1544 = v987;
            }
            while ( lpModuleNamei < v1019 );
            v1013 = 4LL;
          }
          if ( RtlULongLongAdd((ULONGLONG)v1021, v1013, v1756) < 0 || (unsigned __int64)(v1023 + 3) > v1764 + v1763[1] )
          {
            goto LABEL_1389;
          }
          v1024 = (SIZE_T *)v1756[0];
          *v1023 = 8;
          *v1024 = v1578;
        }
        ++v1763[0];
        if ( RtlUIntAdd(v1020, v1020, &v1675) >= 0 )
        {
          v1026 = v1675;
          v1676 = v1675;
          if ( RtlUIntAdd(v1025, 8u, &v1677) >= 0 && RtlUIntAdd(v1026, v1677, &v1676) >= 0 )
          {
            v1028 = v1027;
            lpModuleNamej = v1676;
            v1579 = v1027;
            v1389 = (unsigned int)v1027;
            v1455 = v1027;
            v1414 = (WCHAR *)v1027;
            v1425 = (unsigned int)v1027;
            Srcm = v1027;
            LODWORD(v1611) = (_DWORD)v1027;
            lpMemj = v1027;
            dwBytesk = v1027;
            v1555 = __rdtsc();
            v1678 = 8;
            v1029 = RtlUIntAdd(8u, v1763[1], &v1678);
            if ( v1029 >= 0 )
            {
              v1032 = (v1678 + 7) & 0xFFFFFFF8;
              if ( v1032 < v1678 )
              {
                goto LABEL_1274;
              }
              v1678 = (v1678 + 7) & 0xFFFFFFF8;
              v1033 = v1032;
              v1034 = GetProcessHeap();
              v1609 = HeapAlloc(v1034, 8u, v1033);
              v1035 = v1609;
              if ( !v1609 )
              {
                goto LABEL_1274;
              }
              *(_DWORD *)v1609 = v1763[0];
              v1739 = (ULONGLONG)v1035;
              v1036 = RtlULongLongAdd((ULONGLONG)v1035, 4uLL, &v1739);
              v1613 = v1037;
              v1029 = v1036;
              v1368 = (SIZE_T)v493;
              v1544 = v987;
              if ( v1036 < 0
                || (v1038 = v1739,
                    *(_DWORD *)v1739 = v1763[1],
                    v1039 = RtlULongLongAdd(v1038, 4uLL, &v1739),
                    v1613 = v1040,
                    v1029 = v1039,
                    v1368 = (SIZE_T)v493,
                    v1544 = v987,
                    v1039 < 0) )
              {
                v1041 = GetProcessHeap();
                HeapFree(v1041, 0, v1613);
                v1030 = (unsigned int)v1028;
              }
              else
              {
                *(_QWORD *)&v1040[v1678 - 8] = v1555;
                memcpy_0((void *)v1739, (const void *)v1764, v1763[1]);
                v1028 = (unsigned __int8 *)v1609;
                v1030 = v1678;
                v1579 = (unsigned __int8 *)v1609;
                v1389 = v1678;
                v1368 = (SIZE_T)v493;
                v1544 = v987;
              }
              v1031 = 0LL;
            }
            v1042 = v1029 | 0x10000000;
            if ( v1042 < 0 )
            {
              goto LABEL_1350;
            }
            v1556 = v1031;
            if ( !v1028 )
            {
LABEL_1274:
              v1 = 1;
              goto LABEL_1389;
            }
            v1043 = v1030;
            if ( !v1030 || (v1588 = v1030 + 8, (v1606 = (char *)MemoryAlloc(v1030 + 8LL)) == 0LL) )
            {
              v1042 = -805306367;
LABEL_1351:
              v1146 = GetProcessHeap();
              HeapFree(v1146, 0, v1028);
LABEL_1352:
              if ( v1455 )
              {
                v1147 = (void *)v1455[1];
                if ( v1147 )
                {
                  v1148 = GetProcessHeap();
                  HeapFree(v1148, 0, v1147);
                  v1455[1] = 0LL;
                }
                v1149 = (void *)v1455[3];
                if ( v1149 )
                {
                  v1150 = GetProcessHeap();
                  HeapFree(v1150, 0, v1149);
                  v1455[3] = 0LL;
                }
                v1151 = (void *)v1455[5];
                if ( v1151 )
                {
                  v1152 = GetProcessHeap();
                  HeapFree(v1152, 0, v1151);
                  v1455[5] = 0LL;
                }
                v1153 = GetProcessHeap();
                HeapFree(v1153, 0, v1455);
              }
              if ( v1414 )
              {
                v1154 = GetProcessHeap();
                HeapFree(v1154, 0, v1414);
              }
              if ( Srcm )
              {
                v1155 = GetProcessHeap();
                HeapFree(v1155, 0, Srcm);
              }
              if ( lpMemj )
              {
                v1156 = (void *)lpMemj[1];
                if ( v1156 )
                {
                  v1157 = GetProcessHeap();
                  HeapFree(v1157, 0, v1156);
                  lpMemj[1] = 0LL;
                }
                v1158 = (void *)lpMemj[3];
                if ( v1158 )
                {
                  v1159 = GetProcessHeap();
                  HeapFree(v1159, 0, v1158);
                  lpMemj[3] = 0LL;
                }
                v1160 = (void *)lpMemj[5];
                if ( v1160 )
                {
                  v1161 = GetProcessHeap();
                  HeapFree(v1161, 0, v1160);
                  lpMemj[5] = 0LL;
                }
                v1162 = GetProcessHeap();
                HeapFree(v1162, 0, lpMemj);
              }
              if ( dwBytesk )
              {
                v1163 = GetProcessHeap();
                HeapFree(v1163, 0, dwBytesk);
              }
              v1 = 1;
              if ( v1042 >= 0 )
              {
                if ( LODWORD(v1767[0]) )
                {
                  v1164 = (_DWORD *)v1767[1];
                  if ( v1767[1] )
                  {
                    v1711 = v1767[1];
                    if ( RtlULongLongAdd(v1767[1], 4uLL, &v1711) >= 0 )
                    {
                      v1167 = (_DWORD *)v1711;
                      if ( *v1164 == (_DWORD)v1166 )
                      {
                        v1167 = v1166;
                      }
                      v1711 = (ULONGLONG)v1167;
                      if ( *v1164 == 4 && *v1167 >= (int)v1166 && v1164 != v1166 && LODWORD(v1767[0]) > 1 )
                      {
                        v1740[0] = v1165;
                        v1168 = (int)v1166;
                        while ( RtlULongLongAdd(v1165, 4uLL, v1740) >= 0 && RtlULongLongAdd(v1740[0], v1169, v1740) >= 0 )
                        {
                          v1165 = v1740[0];
                          if ( ++v1168 )
                          {
                            RtlULongLongAdd(v1740[0], 4uLL, v1740);
                            goto LABEL_1389;
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_1389;
            }
            v1044 = 0;
            v1352 = 0;
            v1045 = 0LL;
            if ( v1043 )
            {
              do
              {
                v1044 ^= v1028[v1045++];
              }
              while ( v1045 < v1043 );
              v1352 = v1044;
            }
            v1046 = v1606;
            v1609 = v1606;
            v1822 = 0xC81ECB17B1B54A58uLL;
            LODWORD(v1615) = 0;
            v1047 = -1;
            v1048 = v1028;
            LODWORD(v1613) = 0;
            v1049 = 0;
            v1050 = v1389 & 7;
            if ( (v1389 & 7) != 0 )
            {
              v1051 = 0;
              v1052 = 0;
              LODWORD(v1612) = 0;
              v1053 = 56;
              do
              {
                v1054 = *v1048++;
                if ( (unsigned int)v1051 >= 4 )
                {
                  v1052 |= v1054 << v1053;
                }
                else
                {
                  v1049 |= v1054 << (v1053 - 32);
                }
                v1053 -= 8;
                v1051 = (_DWORD)v1612 + 1;
                LODWORD(v1613) = v1052;
                LODWORD(v1615) = v1049;
                LODWORD(v1612) = v1051;
              }
              while ( v1051 < v1050 );
              v1055 = v1609;
              v1049 ^= 0xB17A307A;
              v1056 = v1052 ^ 0x42F6B18D;
              v1617 = v1048;
              v1579 = v1028;
              v1057 = v1049;
              v1368 = (SIZE_T)v493;
              v1058 = v1056;
              v1544 = v987;
              v1059 = 0;
              do
              {
                v1609 = v1055 + 1;
                if ( v1059 >= 4 )
                {
                  v1058 = __ROL4__(v1058, 8);
                  v1060 = v1058;
                }
                else
                {
                  v1057 = __ROL4__(v1057, 8);
                  v1060 = v1057;
                }
                *v1055 = v1060;
                ++v1059;
                v1055 = v1609;
              }
              while ( v1059 < v1050 );
              v1048 = (unsigned __int8 *)v1617;
              v1046 = (char *)v1609;
              v1044 = v1352;
              if ( (unsigned int)v1050 <= 4 )
              {
                v1047 = 0;
                if ( (unsigned int)v1050 >= 4 )
                {
                  goto LABEL_1303;
                }
                v1049 = v1049 >> (8 * (4 - v1050)) << (8 * (4 - v1050));
              }
              else
              {
                v1047 = v1056 >> (8 * (8 - v1050)) << (8 * (8 - v1050));
              }
              v1046 = (char *)v1609;
            }
LABEL_1303:
            v1609 = (LPVOID)((unsigned __int64)v1389 >> 3);
            if ( v1609 )
            {
              v1061 = v1046 + 7;
              v1062 = WORD2(v1822);
              v1063 = v1048 + 2;
              v1064 = (char *)v1609;
              v1065 = (int)v1613;
              LODWORD(v1612) = WORD1(v1822);
              LODWORD(v1617) = HIWORD(v1822);
              do
              {
                v1066 = *(v1063 - 1) | (*(v1063 - 2) << 8);
                v1067 = v1063[2] << 8;
                v1068 = *v1063;
                v1063 += 8;
                v1069 = *(v1063 - 7) | ((v1068 | (v1066 << 8)) << 8);
                v1070 = *(v1063 - 3) | ((*(v1063 - 4) | ((*(v1063 - 5) | v1067) << 8)) << 8);
                v1071 = v1070 ^ v1047;
                v1072 = v1049 ^ v1069 ^ (v1071 - 19032);
                v1073 = __ROR4__(v1072, 15);
                v1074 = HIDWORD(v1822) ^ v1072;
                v1075 = (__ROR4__(v1074, 7) + WORD1(v1822) * v1073) ^ v1071;
                v1076 = (v1062 * __ROR4__(v1075 - 1313519016, 9) - __ROR4__(v1075, 10)) ^ v1074;
                v1077 = (__ROL4__(v1076, 5) + HIWORD(v1822) * __ROL4__(v1062 ^ v1076, 4)) ^ v1075;
                v1078 = (HIDWORD(v1822) - (v1077 ^ 0xB1B54A58)) ^ v1076;
                v1079 = (WORD1(v1822) * (v1078 - 19032) - (v1078 >> 6)) ^ v1077;
                v1080 = (19032 * (v1062 ^ __ROR4__(v1079, 15))) ^ v1078;
                v1081 = (v1062 * (HIWORD(v1822) + __ROR4__(~v1080, 3))) ^ v1079;
                v1082 = (v1081 - 19032 - HIDWORD(v1822)) ^ v1080;
                v1083 = ((_DWORD)v1612 * ((unsigned int)v1617 ^ v1082)) ^ __ROR4__(v1082, 10) ^ v1081;
                v1084 = __ROR4__(v1083, 3) ^ (v1062 * __ROL4__(v1083 ^ 0x4A58, 6)) ^ v1082;
                v1085 = (19032 * (__ROR4__(v1084, 15) - HIWORD(v1822))) ^ v1083;
                v1086 = (v1085 >> 15) ^ (19032 * __ROL4__(v1085 - v1062, 3)) ^ (v1085 >> 1) ^ (19032
                                                                                             * (HIWORD(v1822) ^ v1085)) ^ v1084;
                v1087 = (WORD1(v1822) * (v1086 - v1062) - (v1086 >> 13)) ^ v1085;
                v1088 = __ROR4__(v1087, 11) ^ (v1062 * __ROR4__(-1313519016 - v1087, 9)) ^ v1086;
                v1089 = (v1088 - HIWORD(v1822) + 1313519016) ^ v1087;
                v1090 = (19032 * ((unsigned int)v1612 ^ v1089) - __ROR4__(v1089, 7)) ^ v1088;
                v1091 = (WORD1(v1822) * __ROL4__(HIWORD(v1822) ^ v1090, 4) - __ROR4__(v1090, 16)) ^ v1089;
                v1092 = (__ROR4__(v1091, 4) + v1062 * __ROR4__(-1313519016 - v1091, 10)) ^ v1090;
                v1093 = __ROR4__(v1092, 9) ^ (HIWORD(v1822) * __ROR4__(v1092 + 1313519016, 4)) ^ v1091;
                v1094 = (19032 * __ROL4__(HIDWORD(v1822) ^ v1093, 8) - __ROL4__(v1093, 2)) ^ v1092;
                v1095 = (WORD1(v1822) * __ROR4__(HIDWORD(v1822) - v1094, 11) - __ROR4__(v1094, 12)) ^ v1093;
                v1096 = (v1095 >> 8) ^ (v1062 * (v1095 ^ WORD1(v1822))) ^ v1094;
                v1097 = v1096 ^ v1095 ^ 0xB1B54A58;
                v1098 = v1615 ^ v1096;
                v1099 = HIDWORD(v1822) ^ v1097;
                *(v1061 - 4) = v1098;
                v1100 = v1065 ^ v1099;
                *v1061 = v1100;
                v1065 = v1070;
                v1101 = __ROR4__(v1098, 8);
                *(v1061 - 5) = v1101;
                v1061 += 8;
                v1102 = __ROR4__(v1100, 8);
                *(v1061 - 9) = v1102;
                v1103 = __ROR4__(v1101, 8);
                *(v1061 - 14) = v1103;
                v1104 = __ROR4__(v1102, 8);
                *(v1061 - 10) = v1104;
                v1105 = __ROR4__(v1103, 8);
                v1106 = __ROR4__(v1104, 8);
                *(v1061 - 15) = v1105;
                *(v1061 - 11) = v1106;
                v1047 = __ROR4__(v1106, 8);
                v1049 = __ROR4__(v1105, 8);
                LODWORD(v1615) = v1069;
                --v1064;
              }
              while ( v1064 );
              v1044 = v1352;
              v92 = (int)v1616;
              v987 = v1544;
              v493 = (void *)v1368;
              v1028 = v1579;
            }
            *(_QWORD *)&v1606[v1389] = v1044;
            v1740[4] = 160LL;
            v1107 = GetProcessHeap();
            v1108 = HeapAlloc(v1107, 8u, 0x30uLL);
            if ( v1108 )
            {
              *(_DWORD *)v1108 = v1588;
              v1120 = GetProcessHeap();
              v1121 = HeapAlloc(v1120, 8u, v1588);
              if ( v1121 )
              {
                v1108[1] = v1121;
                memcpy_0(v1121, v1606, v1588);
                *((_DWORD *)v1108 + 4) = 160;
                v1122 = GetProcessHeap();
                v1123 = HeapAlloc(v1122, 8u, 0xA0uLL);
                if ( v1123 )
                {
                  v1108[3] = v1123;
                  *v1123 = xmmword_18003E2C0[0];
                  v1123[1] = xmmword_18003E2C0[1];
                  v1123[2] = xmmword_18003E2C0[2];
                  v1123[3] = xmmword_18003E2C0[3];
                  v1123[4] = xmmword_18003E2C0[4];
                  v1123[5] = xmmword_18003E2C0[5];
                  v1123[6] = xmmword_18003E2C0[6];
                  v1123[7] = xmmword_18003E2C0[7];
                  v1123[8] = xmmword_18003E2C0[8];
                  v1123[9] = xmmword_18003E2C0[9];
                  *((_DWORD *)v1108 + 8) = 8;
                  v1124 = GetProcessHeap();
                  v1125 = HeapAlloc(v1124, 8u, 8uLL);
                  v1109 = 0;
                  if ( v1125 )
                  {
                    v1108[5] = v1125;
                    *v1125 = qword_18003E360;
                    v1556 = 0LL;
LABEL_1310:
                    v1455 = v1108;
                    v1110 = GetProcessHeap();
                    HeapFree(v1110, 0, v1606);
                    v1111 = v1556;
                    if ( v1556 )
                    {
                      v1369 = (void *)v1556[1];
                      if ( v1369 )
                      {
                        v1112 = GetProcessHeap();
                        HeapFree(v1112, 0, v1369);
                        v1111 = v1556;
                        v1556[1] = 0LL;
                      }
                      v1370 = (void *)v1111[3];
                      if ( v1370 )
                      {
                        v1113 = GetProcessHeap();
                        HeapFree(v1113, 0, v1370);
                        v1111 = v1556;
                        v1556[3] = 0LL;
                      }
                      v1371 = (void *)v1111[5];
                      if ( v1371 )
                      {
                        v1114 = GetProcessHeap();
                        HeapFree(v1114, 0, v1371);
                        v1556[5] = 0LL;
                      }
                      v1115 = GetProcessHeap();
                      HeapFree(v1115, 0, v1556);
                      v1455 = v1108;
                    }
                    v1042 = v1109 | 0x10000000;
                    if ( v1042 < 0 )
                    {
                      goto LABEL_1350;
                    }
                    v1116 = *(_DWORD *)v1108;
                    v1679 = 4;
                    v1117 = RtlUIntAdd(4u, v1116, &v1679);
                    if ( v1117 >= 0 )
                    {
                      v1117 = RtlUIntAdd(v1679, v1118, &v1679);
                      if ( v1117 >= 0 )
                      {
                        v1117 = RtlUIntAdd(v1679, *((_DWORD *)v1108 + 4), &v1679);
                        if ( v1117 >= 0 )
                        {
                          v1117 = RtlUIntAdd(v1679, v1119, &v1679);
                          if ( v1117 >= 0 )
                          {
                            v1117 = RtlUIntAdd(v1679, *((_DWORD *)v1108 + 8), &v1679);
                            if ( v1117 >= 0 )
                            {
                              v1390 = v1679;
                              v1130 = v1679;
                              v1131 = GetProcessHeap();
                              v1132 = HeapAlloc(v1131, 8u, v1130);
                              v1607 = v1132;
                              if ( !v1132 )
                              {
                                goto LABEL_1424;
                              }
                              v1741 = (ULONGLONG)v1132;
                              *v1132 = *(_DWORD *)v1108;
                              v1133 = RtlULongLongAdd((ULONGLONG)v1132, 4uLL, &v1741);
                              v1609 = v1134;
                              v1117 = v1133;
                              v1455 = v1108;
                              if ( v1133 < 0 )
                              {
                                goto LABEL_1345;
                              }
                              memcpy_0((void *)v1741, (const void *)v1108[1], *(unsigned int *)v1108);
                              v1117 = RtlULongLongAdd(v1741, *(unsigned int *)v1108, &v1741);
                              v1609 = v1607;
                              v1455 = v1108;
                              if ( v1117 < 0 )
                              {
                                goto LABEL_1345;
                              }
                              v1135 = v1741;
                              *(_DWORD *)v1741 = *((_DWORD *)v1108 + 4);
                              v1136 = RtlULongLongAdd(v1135, 4uLL, &v1741);
                              v1609 = v1137;
                              v1117 = v1136;
                              v1455 = v1108;
                              if ( v1136 < 0 )
                              {
                                goto LABEL_1345;
                              }
                              memcpy_0((void *)v1741, (const void *)v1108[3], *((unsigned int *)v1108 + 4));
                              v1117 = RtlULongLongAdd(v1741, *((unsigned int *)v1108 + 4), &v1741);
                              v1609 = v1607;
                              v1455 = v1108;
                              if ( v1117 < 0 )
                              {
                                goto LABEL_1345;
                              }
                              v1138 = v1741;
                              *(_DWORD *)v1741 = *((_DWORD *)v1108 + 8);
                              v1139 = RtlULongLongAdd(v1138, 4uLL, &v1741);
                              v1609 = v1140;
                              v1117 = v1139;
                              v1455 = v1108;
                              if ( v1139 < 0
                                || (memcpy_0((void *)v1741, (const void *)v1108[5], *((unsigned int *)v1108 + 8)),
                                    v1117 = RtlULongLongAdd(v1741, *((unsigned int *)v1108 + 8), &v1741),
                                    v1455 = v1108,
                                    v1609 = v1607,
                                    v1117 < 0) )
                              {
LABEL_1345:
                                v1141 = GetProcessHeap();
                                HeapFree(v1141, 0, v1609);
                              }
                              else
                              {
                                v1414 = (WCHAR *)v1607;
                                v1425 = v1390;
                                v1455 = v1108;
                              }
                            }
                          }
                        }
                      }
                    }
                    v1042 = v1117 | 0x10000000;
                    if ( v1042 < 0 )
                    {
                      goto LABEL_1350;
                    }
                    v1680 = 8;
                    v1142 = RtlUIntAdd(8u, lpModuleNamej, &v1680);
                    v1042 = v1142 | 0x10000000;
                    if ( v1142 < 0 )
                    {
                      goto LABEL_1350;
                    }
                    v1145 = (v1680 + 7) & 0xFFFFFFF8;
                    if ( v1145 < v1680 )
                    {
                      v1042 = -1073741675;
                      goto LABEL_1350;
                    }
                    v1681 = (v1680 + 7) & 0xFFFFFFF8;
                    v1414 = v1144;
                    v1455 = v1108;
                    v1042 = RtlUIntAdd(v1145, v1143, &v1681);
                    if ( v1042 < 0 )
                    {
                      goto LABEL_1350;
                    }
                    v1455 = v1108;
                    v1414 = v1177;
                    if ( !v1764 )
                    {
                      goto LABEL_1401;
                    }
                    v1455 = v1108;
                    v1414 = v1177;
                    if ( v1763[0] <= 1 )
                    {
                      goto LABEL_1401;
                    }
                    v1178 = (unsigned int *)v1764;
                    v1742 = v1764;
                    do
                    {
                      lpModuleNamek = *v1178;
                      v1042 = RtlULongLongAdd((ULONGLONG)v1178, 4uLL, &v1742);
                      if ( v1042 < 0 )
                      {
                        goto LABEL_1350;
                      }
                      v1042 = RtlULongLongAdd(v1742, lpModuleNamek, &v1742);
                      if ( v1042 < 0 )
                      {
                        goto LABEL_1350;
                      }
                      v1178 = (unsigned int *)v1742;
                    }
                    while ( v1179 + v1180 < v1179 );
                    lpModuleNamel = *(_DWORD *)v1742;
                    v1042 = RtlULongLongAdd(v1742, 4uLL, &v1742);
                    if ( v1042 < 0 )
                    {
                      goto LABEL_1350;
                    }
                    if ( !v1764 || v1763[0] <= 2 )
                    {
LABEL_1401:
                      v1042 = -1073741811;
                      goto LABEL_1350;
                    }
                    v1181 = (unsigned int *)v1764;
                    v1743 = v1764;
                    do
                    {
                      v1391 = *v1181;
                      v1042 = RtlULongLongAdd((ULONGLONG)v1181, 4uLL, &v1743);
                      if ( v1042 < 0 )
                      {
                        goto LABEL_1350;
                      }
                      v1042 = RtlULongLongAdd(v1743, v1391, &v1743);
                      if ( v1042 < 0 )
                      {
                        goto LABEL_1350;
                      }
                      v1181 = (unsigned int *)v1743;
                    }
                    while ( (unsigned int)(v1182 + v1183) < 2 );
                    v1042 = RtlULongLongAdd(v1743, 4uLL, &v1743);
                    if ( v1042 < 0
                      || (v1682 = 4, v1042 = RtlUIntAdd(4u, v1681, &v1682), v1042 < 0)
                      || (v1042 = RtlUIntAdd(v1682, v1184, &v1682), v1042 < 0)
                      || (v1042 = RtlUIntAdd(v1682, lpModuleNamel, &v1682), v1042 < 0)
                      || (v1042 = RtlUIntAdd(v1682, 4u, &v1682), v1042 < 0)
                      || (v1042 = RtlUIntAdd(v1682, v1185, &v1682), v1042 < 0) )
                    {
LABEL_1350:
                      if ( !v1028 )
                      {
                        goto LABEL_1352;
                      }
                      goto LABEL_1351;
                    }
                    LODWORD(v1611) = v1682;
                    if ( v1682 > 0x400000 )
                    {
                      v1042 = -2147418113;
                      goto LABEL_1350;
                    }
                    v1557 = v1186;
                    v1589 = (SIZE_T)v1028;
                    v1609 = v493;
                    v1613 = v1108;
                    v1187 = v1682;
                    v1188 = GetProcessHeap();
                    v1615 = (ULONGLONG)HeapAlloc(v1188, 8u, v1187);
                    v1189 = v1615;
                    if ( !v1615 )
                    {
LABEL_1424:
                      v1042 = -805306345;
                      goto LABEL_1350;
                    }
                    v1190 = (WCHAR *)v1557;
                    if ( !v1557 )
                    {
                      v1042 = -2147024809;
                      Srcm = (void *)v1615;
                      v1455 = v1613;
LABEL_1435:
                      v1414 = v1190;
                      goto LABEL_1350;
                    }
                    v1773[0] = v1557;
                    v1774 = v1425;
                    v1775 = v1611;
                    v1773[1] = v1615;
                    v1776 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                    {
                      v1193 = GetProcAddress(hModule, "NtQuerySystemInformation");
                      if ( v1193 )
                      {
                        v1195 = v1193(134LL, v1773);
                        v1192 = v1611;
                        v1042 = v1195 | 0x10000000;
                        if ( v1195 >= 0 )
                        {
                          v1192 = v1775;
                          v1196 = (_DWORD *)v1189;
                          v1197 = v1613;
                          v1198 = v1028;
                          v1199 = (WCHAR *)v1557;
                          v1200 = v493;
                          v1201 = v987;
                          LODWORD(v1611) = v1775;
LABEL_1445:
                          v1612 = 0LL;
                          v1683 = 0;
                          v1745 = (ULONGLONG)v1196;
                          if ( v1192 < 4 )
                          {
                            v493 = v1200;
                            v987 = v1201;
                            v1028 = v1198;
LABEL_1447:
                            v1455 = v1197;
LABEL_1448:
                            Srcm = v1196;
                            v1042 = -805306306;
                            v1414 = v1199;
                            goto LABEL_1350;
                          }
                          lpModuleNamem = *v1196;
                          v1202 = RtlULongLongAdd((ULONGLONG)v1196, 4uLL, &v1745);
                          v493 = v1609;
                          v1203 = v1202;
                          v1028 = v1204;
                          v1375 = v1609;
                          v1545 = v987;
                          Srcm = v1205;
                          v1455 = v1197;
                          v1580 = (SIZE_T)v1204;
                          v1414 = v1206;
                          if ( v1202 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          v1207 = RtlUIntAdd(0, 4u, &v1683);
                          v1208 = v1613;
                          Srcm = v1196;
                          v1197 = v1613;
                          v1455 = v1613;
                          v1375 = v493;
                          v1203 = v1207;
                          v1545 = v987;
                          v1580 = v1209;
                          v1414 = v1199;
                          if ( v1207 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          if ( (unsigned int)v1611 - v1683 < lpModuleNamem )
                          {
LABEL_1452:
                            v1455 = v1208;
                            goto LABEL_1448;
                          }
                          v1617 = (LPVOID)v1745;
                          v1210 = RtlULongLongAdd(v1745, lpModuleNamem, &v1745);
                          Srcm = v1211;
                          v1203 = v1210;
                          v1455 = v1197;
                          v1375 = v493;
                          v1545 = v987;
                          v1580 = v1212;
                          v1414 = v1213;
                          if ( v1210 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          v1214 = RtlUIntAdd(v1683, lpModuleNamem, &v1683);
                          Srcm = v1196;
                          v1375 = v493;
                          v1455 = v1197;
                          v1203 = v1214;
                          v1545 = v987;
                          v1208 = v1197;
                          v1580 = v1215;
                          v1414 = v1199;
                          if ( v1214 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          if ( (unsigned int)v1611 - v1683 < 4 )
                          {
                            goto LABEL_1452;
                          }
                          v1392 = *(_DWORD *)v1745;
                          v1216 = RtlULongLongAdd(v1745, 4uLL, &v1745);
                          v1197 = v1613;
                          v1203 = v1216;
                          v1455 = v1613;
                          Srcm = v1217;
                          v1375 = v493;
                          v1545 = v987;
                          v1580 = v1218;
                          v1414 = v1219;
                          if ( v1216 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          v1220 = RtlUIntAdd(v1683, 4u, &v1683);
                          Srcm = v1196;
                          v1375 = v493;
                          v1455 = v1197;
                          v1203 = v1220;
                          v1545 = v987;
                          v1208 = v1197;
                          v1580 = v1221;
                          v1414 = v1199;
                          if ( v1220 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          if ( (unsigned int)v1611 - v1683 < v1392 )
                          {
                            goto LABEL_1452;
                          }
                          ullAddendn = (const void *)v1745;
                          v1222 = RtlULongLongAdd(v1745, v1392, &v1745);
                          Srcm = v1223;
                          v1203 = v1222;
                          v1455 = v1197;
                          v1375 = v493;
                          v1545 = v987;
                          v1580 = v1224;
                          v1414 = v1225;
                          if ( v1222 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          v1226 = RtlUIntAdd(v1683, v1392, &v1683);
                          Srcm = v1196;
                          v1375 = v493;
                          v1455 = v1197;
                          v1203 = v1226;
                          v1545 = v987;
                          v1208 = v1197;
                          v1580 = v1227;
                          v1414 = v1199;
                          if ( v1226 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          if ( (unsigned int)v1611 - v1683 < 4 )
                          {
                            goto LABEL_1452;
                          }
                          v1426 = *(_DWORD *)v1745;
                          v1228 = RtlULongLongAdd(v1745, 4uLL, &v1745);
                          v1197 = v1613;
                          v1203 = v1228;
                          v1455 = v1613;
                          Srcm = v1229;
                          v1375 = v493;
                          v1545 = v987;
                          v1580 = v1230;
                          v1414 = v1231;
                          if ( v1228 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          v1232 = RtlUIntAdd(v1683, 4u, &v1683);
                          Srcm = v1196;
                          v1375 = v493;
                          v1455 = v1197;
                          v1203 = v1232;
                          v1545 = v987;
                          v1208 = v1197;
                          v1580 = v1233;
                          v1414 = v1199;
                          if ( v1232 < 0 )
                          {
                            goto LABEL_1502;
                          }
                          if ( (unsigned int)v1611 - v1683 < v1426 )
                          {
                            goto LABEL_1452;
                          }
                          v1234 = RtlUIntAdd(v1683, v1426, &v1683);
                          Srcm = v1196;
                          v1545 = v987;
                          v1203 = v1234;
                          v1455 = v1197;
                          v1375 = v493;
                          v1580 = v1235;
                          v1414 = v1199;
                          if ( v1234 < 0 )
                          {
LABEL_1502:
                            v1250 = (unsigned int *)lpMemj;
                            goto LABEL_1503;
                          }
                          if ( (_DWORD)v1611 != v1683 )
                          {
                            v1455 = v1197;
                            goto LABEL_1448;
                          }
                          if ( v1426 + v1392 + lpModuleNamem + 12LL != (unsigned int)v1611 )
                          {
                            goto LABEL_1447;
                          }
                          v1236 = GetProcessHeap();
                          v1237 = HeapAlloc(v1236, 8u, 0x30uLL);
                          v1611 = (ULONGLONG)v1237;
                          v1455 = v1197;
                          if ( !v1237 )
                          {
                            v1042 = -805306345;
                            v1028 = (unsigned __int8 *)v1589;
                            Srcm = (void *)v1615;
                            goto LABEL_1434;
                          }
                          v1203 = 0;
                          v1028 = (unsigned __int8 *)v1589;
                          Srcm = (void *)v1615;
                          v1414 = (WCHAR *)v1557;
                          v1580 = v1589;
                          v1545 = v987;
                          v1375 = v493;
                          if ( v1617 )
                          {
                            *(_DWORD *)v1237 = lpModuleNamem;
                            v1238 = GetProcessHeap();
                            v1239 = HeapAlloc(v1238, 8u, lpModuleNamem);
                            if ( !v1239 )
                            {
                              Srcm = (void *)v1615;
                              v1414 = (WCHAR *)v1557;
                              v1455 = v1197;
                              v1375 = v493;
                              v1545 = v987;
                              v1580 = v1589;
LABEL_1482:
                              v1203 = -1073741801;
                              v1244 = v1611;
                              lpMemk = *(void **)(v1611 + 8);
                              if ( lpMemk )
                              {
                                v1245 = GetProcessHeap();
                                HeapFree(v1245, 0, lpMemk);
                                v1244 = v1611;
                                *(_QWORD *)(v1611 + 8) = 0LL;
                              }
                              lpMeml = *(void **)(v1244 + 24);
                              if ( lpMeml )
                              {
                                v1246 = GetProcessHeap();
                                HeapFree(v1246, 0, lpMeml);
                                v1244 = v1611;
                                *(_QWORD *)(v1611 + 24) = 0LL;
                              }
                              lpMemm = *(void **)(v1244 + 40);
                              if ( lpMemm )
                              {
                                v1247 = GetProcessHeap();
                                HeapFree(v1247, 0, lpMemm);
                                *(_QWORD *)(v1611 + 40) = 0LL;
                              }
                              v1248 = GetProcessHeap();
                              HeapFree(v1248, 0, (LPVOID)v1611);
                              v1249 = (unsigned int *)v1612;
                              goto LABEL_1492;
                            }
                            *(_QWORD *)(v1611 + 8) = v1239;
                            memcpy_0(v1239, v1617, lpModuleNamem);
                            v1237 = (_QWORD *)v1611;
                          }
                          else
                          {
                            Srcm = (void *)v1615;
                            *(_DWORD *)v1237 = 0;
                            v1237[1] = 0LL;
                            v1455 = v1197;
                            v1375 = v493;
                            v1545 = v987;
                            v1580 = v1589;
                            v1414 = (WCHAR *)v1557;
                          }
                          v1611 = (ULONGLONG)v1237;
                          if ( ullAddendn )
                          {
                            *((_DWORD *)v1237 + 4) = v1392;
                            v1240 = GetProcessHeap();
                            v1241 = HeapAlloc(v1240, 8u, v1392);
                            if ( !v1241 )
                            {
                              goto LABEL_1482;
                            }
                            *(_QWORD *)(v1611 + 24) = v1241;
                            v1203 = 0;
                            memcpy_0(v1241, ullAddendn, v1392);
                            v1237 = (_QWORD *)v1611;
                            v1455 = v1197;
                            v1375 = v493;
                            v1545 = v987;
                            v1580 = v1589;
                          }
                          else
                          {
                            *((_DWORD *)v1237 + 4) = 0;
                            v1237[3] = 0LL;
                          }
                          if ( v1745 )
                          {
                            *((_DWORD *)v1237 + 8) = v1426;
                            v1242 = GetProcessHeap();
                            v1243 = HeapAlloc(v1242, 8u, v1426);
                            if ( !v1243 )
                            {
                              goto LABEL_1482;
                            }
                            *(_QWORD *)(v1611 + 40) = v1243;
                            v1203 = 0;
                            memcpy_0(v1243, (const void *)v1745, v1426);
                            v1237 = (_QWORD *)v1611;
                            v1455 = v1197;
                            v1375 = v493;
                            v1545 = v987;
                            v1580 = v1589;
                          }
                          else
                          {
                            *((_DWORD *)v1237 + 8) = 0;
                            v1237[5] = 0LL;
                          }
                          v1249 = (unsigned int *)v1237;
                          v1612 = v1237;
LABEL_1492:
                          *(_QWORD *)v1393 = v1197;
                          v1250 = 0LL;
                          lpModuleNamen = v1203;
                          if ( v1203 < 0 )
                          {
                            lpMemj = 0LL;
                            v1455 = v1197;
                            v1375 = v493;
                            v1545 = v987;
                            v1580 = v1589;
                            if ( v1249 )
                            {
                              v1251 = v1612;
                              v1252 = (void *)*((_QWORD *)v1612 + 1);
                              if ( v1252 )
                              {
                                v1253 = GetProcessHeap();
                                HeapFree(v1253, 0, v1252);
                                v1251[1] = 0LL;
                              }
                              v1254 = (void *)v1251[3];
                              if ( v1254 )
                              {
                                v1255 = GetProcessHeap();
                                HeapFree(v1255, 0, v1254);
                                v1251[3] = 0LL;
                              }
                              v1256 = (void *)v1251[5];
                              if ( v1256 )
                              {
                                v1257 = GetProcessHeap();
                                HeapFree(v1257, 0, v1256);
                                v1251[5] = 0LL;
                              }
                              v1258 = GetProcessHeap();
                              HeapFree(v1258, 0, v1251);
                              v1250 = 0LL;
                              v1197 = *(_QWORD **)v1393;
                              v1203 = lpModuleNamen;
                              lpMemj = 0LL;
                              v1455 = *(_QWORD **)v1393;
                              v1375 = v493;
                              v1545 = v987;
                              v1580 = v1589;
                            }
                          }
                          else
                          {
                            v1250 = v1249;
                            lpMemj = v1249;
                          }
LABEL_1503:
                          v1042 = v1203 | 0x10000000;
                          if ( v1042 < 0 )
                          {
                            goto LABEL_1350;
                          }
                          if ( !v1250 || (v1558 = *((_QWORD *)v1250 + 1)) == 0 || !*v1250 )
                          {
                            v1042 = -805306355;
                            goto LABEL_1350;
                          }
                          v1259 = *v1250 - 8LL;
                          v1590 = v1259;
                          dwBytesl = MemoryAlloc(v1259);
                          v1260 = dwBytesl;
                          if ( !dwBytesl )
                          {
                            goto LABEL_1533;
                          }
                          v1261 = lpMemj;
                          v1262 = 0;
                          v1824 = 0x7F1137FAB69605ELL;
                          v1263 = (char *)v1558;
                          v1264 = dwBytesl;
                          v1427 = v1259 & 7;
                          v1608 = (char *)v1558;
                          v1609 = dwBytesl;
                          if ( (v1259 & 7) != 0 )
                          {
                            v1619 = 0;
                            v1265 = 0;
                            v1266 = 0;
                            do
                            {
                              v1267 = (unsigned __int8)*v1263++;
                              v1268 = v1620;
                              if ( v1266 >= 4 )
                              {
                                v1619 |= v1267 << v1620;
                              }
                              else
                              {
                                v1268 = v1620;
                                v1265 |= v1267 << (v1620 - 32);
                              }
                              ++v1266;
                              v1620 = v1268 - 8;
                            }
                            while ( (int)v1266 < (int)v1427 );
                            v92 = (int)v1616;
                            v1269 = v1619 ^ 0x699A899C;
                            v1608 = v1263;
                            v1270 = v1619 ^ 0x699A899C;
                            lpModuleNameo = v1265;
                            v1271 = v1265 ^ 0x92F65A5;
                            v1272 = v1265 ^ 0x92F65A5;
                            v1273 = 0;
                            v1264 = v1609;
                            v1455 = v1197;
                            v1375 = v493;
                            v1545 = v987;
                            v1580 = (SIZE_T)v1028;
                            do
                            {
                              v1609 = v1264 + 1;
                              if ( v1273 >= 4 )
                              {
                                v1270 = __ROL4__(v1270, 8);
                                v1274 = v1270;
                              }
                              else
                              {
                                v1272 = __ROL4__(v1272, 8);
                                v1274 = v1272;
                              }
                              *v1264 = v1274;
                              ++v1273;
                              v1264 = v1609;
                            }
                            while ( v1273 < (int)v1427 );
                            v1262 = 0;
                            v1261 = lpMemj;
                            v1197 = v1455;
                            v1260 = dwBytesl;
                            if ( v1427 <= 4 )
                            {
                              v1394 = 0;
                              if ( v1427 < 4 )
                              {
                                v1271 = v1271 >> (8 * (4 - v1427)) << (8 * (4 - v1427));
                              }
                            }
                            else
                            {
                              v1394 = v1269 >> (8 * (8 - v1427)) << (8 * (8 - v1427));
                            }
                          }
                          else
                          {
                            lpModuleNameo = 0;
                            v1271 = 0;
                            v1394 = 0;
                          }
                          v1275 = v1590;
                          if ( v1590 >> 3 )
                          {
                            v1276 = HIDWORD(v1824);
                            v1277 = v1264 + 7;
                            v1278 = lpModuleNameo;
                            v1428 = HIDWORD(v1824) ^ 0xAB69605E;
                            v1279 = (unsigned __int8 *)(v1608 + 2);
                            v1280 = v1590 >> 3;
                            LODWORD(v1611) = 24670;
                            v1281 = v1394;
                            v1282 = WORD2(v1824);
                            do
                            {
                              v1283 = *(v1279 - 1) | (*(v1279 - 2) << 8);
                              v1284 = v1279[2] << 8;
                              v1285 = *v1279;
                              v1279 += 8;
                              v1286 = *(v1279 - 7) | ((v1285 | (v1283 << 8)) << 8);
                              v1287 = v1286 ^ v1271;
                              v1288 = *(v1279 - 3) | ((*(v1279 - 4) | ((*(v1279 - 5) | v1284) << 8)) << 8);
                              v1289 = v1287 ^ v1288 ^ v1281 ^ v1428;
                              v1290 = (__ROL4__(v1289, 10) + v1282 * __ROL4__(v1289 + 1419157410, 5)) ^ v1287;
                              v1291 = (WORD1(v1824) * __ROR4__(v1276 + v1290, 9) - __ROL4__(v1290, 2)) ^ v1289;
                              v1292 = (v1611 * (v1291 - v1282) - (v1291 >> 13)) ^ v1290;
                              v1293 = (HIWORD(v1824) * __ROL4__(WORD1(v1824) ^ v1292, 6) - __ROL4__(v1292, 2)) ^ v1291;
                              v1294 = (v1276 - (v1293 ^ 0xAB69605E)) ^ v1292;
                              v1295 = (WORD1(v1824) * (v1282 ^ v1294)) ^ __ROR4__(v1294, 6) ^ v1293;
                              v1296 = (__ROL4__(v1295, 2) + v1611 * __ROR4__(v1276 + v1295, 15)) ^ v1294;
                              v1297 = (HIWORD(v1824) * __ROR4__(v1296 + 1419157410, 14) - __ROL4__(v1296, 8)) ^ v1295;
                              v1298 = __ROR4__(v1297, 10) ^ (v1282 * __ROR4__(v1297 ^ 0xAB69605E, 12)) ^ v1296;
                              v1299 = (v1298 >> 10) ^ (WORD1(v1824) * (HIWORD(v1824) ^ v1298)) ^ v1297;
                              v1300 = (HIWORD(v1824) * (v1611 + __ROR4__(~v1299, 5))) ^ v1298;
                              v1301 = v1299 ^ (v1300 - HIWORD(v1824)) ^ 0xAB69605E;
                              v1302 = ((v1301 >> 2) + v1282 * __ROL4__(HIWORD(v1824) ^ v1301, 2)) ^ v1300;
                              v1303 = (__ROL4__(v1302, 7) + WORD1(v1824) * __ROR4__(v1302 - v1276, 6)) ^ v1301;
                              v1304 = (v1611 * (v1282 ^ v1303) + __ROR4__(v1303, 9)) ^ v1302;
                              v1305 = (__ROL4__(v1304, 7) + HIWORD(v1824) * __ROL4__(WORD1(v1824) ^ v1304, 5)) ^ v1303;
                              v1306 = v1276 ^ v1305 ^ v1304 ^ 0xAB69605E;
                              v1307 = (v1282 * (__ROR4__(v1306, 3) - WORD1(v1824))) ^ v1305;
                              v1308 = (v1611 * __ROR4__(v1307 - v1276, 1) - __ROR4__(v1307, 6)) ^ v1306;
                              v1309 = (__ROL4__(v1308, 14) + HIWORD(v1824) * __ROL4__(v1308 - 1419157410, 3)) ^ v1307;
                              v1310 = (v1282 * __ROL4__(v1309 - 1419157410, 15) - __ROR4__(v1309, 14)) ^ v1308;
                              v1311 = (v1310 >> 3) ^ (WORD1(v1824) * (v1611 ^ v1310)) ^ v1309;
                              v1312 = v1619 ^ v1311;
                              v1619 = v1288;
                              v1313 = v1278 ^ __ROL4__(v1311, 2) ^ (v1611 * __ROL4__(v1276 ^ v1311, 4));
                              v1278 = v1286;
                              v1314 = v1313 ^ v1310;
                              *(v1277 - 4) = v1314;
                              *v1277 = v1312;
                              v1277 += 8;
                              v1315 = __ROR4__(v1314, 8);
                              *(v1277 - 13) = v1315;
                              v1316 = __ROR4__(v1312, 8);
                              *(v1277 - 9) = v1316;
                              v1317 = __ROR4__(v1315, 8);
                              *(v1277 - 14) = v1317;
                              v1318 = __ROR4__(v1316, 8);
                              *(v1277 - 10) = v1318;
                              v1319 = __ROR4__(v1317, 8);
                              v1320 = __ROR4__(v1318, 8);
                              *(v1277 - 15) = v1319;
                              *(v1277 - 11) = v1320;
                              v1281 = __ROR4__(v1320, 8);
                              v1271 = __ROR4__(v1319, 8);
                              --v1280;
                            }
                            while ( v1280 );
                            v1262 = 0;
                            v92 = (int)v1616;
                            v987 = v1545;
                            v493 = v1375;
                            v1028 = (unsigned __int8 *)v1580;
                            v1197 = v1455;
                            v1261 = lpMemj;
                            v1260 = dwBytesl;
                            v1275 = v1590;
                          }
                          for ( m = 0LL; m < v1275; ++m )
                          {
                            v1262 ^= *((_BYTE *)v1260 + m);
                          }
                          v1322 = v1261;
                          v1609 = v1197;
                          v1455 = v1197;
                          lpMemj = v1261;
                          if ( v1262 != *(_QWORD *)(v1275 + v1558) )
                          {
                            MemoryFree(v1260);
LABEL_1533:
                            v1042 = -805306367;
                            dwBytesk = 0LL;
                            goto LABEL_1350;
                          }
                          v1746 = (ULONGLONG)v1260;
                          v1684 = 0;
                          if ( (unsigned int)v1275 < 4 )
                          {
                            v1455 = v1197;
LABEL_1569:
                            lpMemj = v1322;
                            dwBytesk = (unsigned __int8 *)v1260;
LABEL_1570:
                            v1323 = STATUS_DATA_ERROR;
                            goto LABEL_1571;
                          }
                          lpModuleNamep = *v1260;
                          v1323 = RtlULongLongAdd((ULONGLONG)v1260, 4uLL, &v1746);
                          v1324 = v1609;
                          dwBytesk = v1325;
                          lpMemj = v1326;
                          v1455 = v1609;
                          if ( v1323 < 0 )
                          {
                            goto LABEL_1571;
                          }
                          v1327 = RtlUIntAdd(0, 4u, &v1684);
                          v1328 = v1414;
                          v1323 = v1327;
                          dwBytesk = (unsigned __int8 *)v1260;
                          lpMemj = v1322;
                          v1455 = v1324;
                          if ( v1327 < 0 )
                          {
                            goto LABEL_1571;
                          }
                          if ( (unsigned int)v1590 - v1684 < 4 )
                          {
                            goto LABEL_1539;
                          }
                          v1395 = *(_DWORD *)v1746;
                          v1323 = RtlULongLongAdd(v1746, 4uLL, &v1746);
                          dwBytesk = v1329;
                          lpMemj = v1330;
                          v1455 = v1324;
                          if ( v1323 < 0 )
                          {
                            goto LABEL_1571;
                          }
                          v1331 = RtlUIntAdd(v1684, 4u, &v1684);
                          v1328 = v1414;
                          v1323 = v1331;
                          dwBytesk = (unsigned __int8 *)v1260;
                          lpMemj = v1322;
                          v1455 = v1324;
                          if ( v1331 < 0 )
                          {
                            goto LABEL_1571;
                          }
                          if ( (unsigned int)v1590 - v1684 < v1395 )
                          {
LABEL_1539:
                            v1414 = v1328;
                          }
                          else
                          {
                            v1323 = RtlUIntAdd(v1684, v1395, &v1684);
                            dwBytesk = (unsigned __int8 *)v1260;
                            lpMemj = v1322;
                            v1455 = v1324;
                            if ( v1323 < 0 )
                            {
                              goto LABEL_1571;
                            }
                            if ( (unsigned __int64)v1260 + (unsigned int)v1590 >= v1395 + v1746
                              && (unsigned __int64)v1260 + (unsigned int)v1590 - v1395 - v1746 < 8 )
                            {
                              dwBytesk = (unsigned __int8 *)v1260;
                              v1323 = 0;
                              v1429 = 0;
                              lpMemj = v1322;
                              v1455 = v1324;
                              if ( !v1746 )
                              {
                                goto LABEL_1558;
                              }
                              v1611 = v1746;
                              v1323 = RtlULongLongAdd(v1746, v1395, v1747);
                              dwBytesk = v1332;
                              lpMemj = v1333;
                              v1455 = v1324;
                              if ( v1323 >= 0 )
                              {
                                v1334 = v1611;
                                dwBytesk = v1332;
                                lpMemj = v1333;
                                v1455 = v1324;
                                if ( v1611 < v1747[0] )
                                {
                                  v1335 = (SIZE_T)v1414;
                                  v1336 = v1332;
                                  dwBytesk = v1332;
                                  v1337 = Srcm;
                                  v1338 = v1609;
                                  v1455 = v1609;
                                  lpMemj = v1333;
                                  while ( 1 )
                                  {
                                    v1376 = v1335;
                                    v1613 = v1337;
                                    v1323 = RtlULongLongAdd(v1334, 4uLL, &v1697);
                                    if ( v1323 < 0 )
                                    {
                                      goto LABEL_1571;
                                    }
                                    if ( v1697 > v1747[0] )
                                    {
                                      goto LABEL_1562;
                                    }
                                    v1323 = RtlUIntAdd(v1340, *v1339, &v1685);
                                    if ( v1323 < 0 )
                                    {
                                      goto LABEL_1571;
                                    }
                                    v1323 = RtlULongLongAdd(v1611, v1685, &v1707);
                                    Srcm = v1342;
                                    v1414 = (WCHAR *)v1376;
                                    dwBytesk = v1336;
                                    lpMemj = v1341;
                                    v1455 = v1338;
                                    if ( v1323 < 0 )
                                    {
                                      goto LABEL_1571;
                                    }
                                    v1334 = v1707;
                                    v1611 = v1707;
                                    dwBytesk = v1336;
                                    lpMemj = v1341;
                                    v1455 = v1338;
                                    v1414 = (WCHAR *)v1376;
                                    if ( v1707 > v1747[0] )
                                    {
                                      v1323 = STATUS_INVALID_PARAMETER;
                                      Srcm = v1613;
                                      goto LABEL_1571;
                                    }
                                    ++v1429;
                                    v1335 = v1376;
                                    v1337 = v1613;
                                    Srcm = v1613;
                                    if ( v1707 >= v1747[0] )
                                    {
                                      dwBytesk = v1336;
                                      lpMemj = v1341;
                                      Srcm = v1613;
                                      v1455 = v1338;
                                      v1414 = (WCHAR *)v1376;
                                      break;
                                    }
                                  }
                                }
                                if ( v1334 != v1747[0] )
                                {
LABEL_1562:
                                  v1323 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_1571;
                                }
LABEL_1558:
                                if ( v1395 )
                                {
                                  v1343 = GetProcessHeap();
                                  v1344 = v1395;
                                  v1323 = 0;
                                  v1345 = HeapAlloc(v1343, 8u, v1395);
                                  if ( !v1345 )
                                  {
                                    v1323 = STATUS_NO_MEMORY;
                                    goto LABEL_1571;
                                  }
                                }
                                else
                                {
                                  v1344 = 0LL;
                                  v1345 = 0LL;
                                }
                                if ( v1746 )
                                {
                                  memcpy_0(v1345, (const void *)v1746, v1344);
                                }
                                LODWORD(v1767[0]) = v1429;
                                v1767[1] = (ULONGLONG)v1345;
                                if ( lpModuleNamep == v1429 )
                                {
                                  goto LABEL_1571;
                                }
                                goto LABEL_1570;
                              }
LABEL_1571:
                              v1042 = v1323 | 0x10000000;
                              goto LABEL_1350;
                            }
                          }
                          v1455 = v1324;
                          goto LABEL_1569;
                        }
                      }
                      else
                      {
                        v1194 = GetLastError();
                        v1042 = v1194;
                        if ( v1194 > 0 )
                        {
                          v1042 = (unsigned __int16)v1194 | 0x80070000;
                        }
                        v1192 = v1611;
                        if ( v1042 >= 0 )
                        {
                          v1042 = -2147467259;
                        }
                      }
                    }
                    else
                    {
                      v1191 = GetLastError();
                      v1042 = v1191;
                      if ( v1191 > 0 )
                      {
                        v1042 = (unsigned __int16)v1191 | 0x80070000;
                      }
                      v1192 = v1611;
                      if ( v1042 >= 0 )
                      {
                        v1042 = -2147467259;
                      }
                    }
                    Srcm = (void *)v1189;
                    if ( v1042 == -805306333 )
                    {
                      v1042 = -2147024774;
                      v1455 = v1613;
LABEL_1434:
                      v1190 = (WCHAR *)v1557;
                      goto LABEL_1435;
                    }
                    v1201 = v987;
                    v1196 = (_DWORD *)v1189;
                    v1197 = v1613;
                    v1200 = v493;
                    v1199 = (WCHAR *)v1557;
                    v1455 = v1613;
                    v1198 = v1028;
                    v1414 = (WCHAR *)v1557;
                    if ( v1042 < 0 )
                    {
                      goto LABEL_1350;
                    }
                    goto LABEL_1445;
                  }
                }
              }
              v1109 = -1073741801;
              v1372 = (void *)v1108[1];
              if ( v1372 )
              {
                v1126 = GetProcessHeap();
                HeapFree(v1126, 0, v1372);
                v1108[1] = 0LL;
              }
              v1373 = (void *)v1108[3];
              if ( v1373 )
              {
                v1127 = GetProcessHeap();
                HeapFree(v1127, 0, v1373);
                v1108[3] = 0LL;
              }
              v1374 = (void *)v1108[5];
              if ( v1374 )
              {
                v1128 = GetProcessHeap();
                HeapFree(v1128, 0, v1374);
                v1108[5] = 0LL;
              }
              v1129 = GetProcessHeap();
              HeapFree(v1129, 0, v1108);
            }
            else
            {
              v1109 = -1073741801;
            }
            v1108 = v1455;
            goto LABEL_1310;
          }
        }
LABEL_1389:
        *(_QWORD *)v1763 = 0LL;
        v1170 = (void *)v1764;
        if ( v1764 )
        {
          v1171 = GetProcessHeap();
          HeapFree(v1171, 0, v1170);
          v1764 = 0LL;
        }
        v1767[0] = 0LL;
        v1172 = (void *)v1767[1];
        if ( v1767[1] )
        {
          v1173 = GetProcessHeap();
          HeapFree(v1173, 0, v1172);
          v1767[1] = 0LL;
        }
        if ( v987 )
        {
          v1174 = GetProcessHeap();
          HeapFree(v1174, 0, v987);
        }
        if ( v493 )
        {
          v1175 = GetProcessHeap();
          HeapFree(v1175, 0, v493);
        }
        goto LABEL_1397;
      }
      v1367 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
      if ( !v1367 )
      {
        GetLastError();
        goto LABEL_1220;
      }
      v495 = off_18003E098[0]();
      v496 = dword_18003EB90;
      qword_18003EB88 = v495;
      v1479 = dword_18003EB90;
      memset_0(&v1806, 0, 0x70uLL);
      v1576 = 0LL;
      v1826 = 0LL;
      v1843 = 0LL;
      v1841 = 0LL;
      v1844 = 0;
      v1842 = 0LL;
      v1454 = 0LL;
      while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
      {
        ;
      }
      v497 = dword_18003EE18;
      if ( dword_18003EE18 )
      {
        goto LABEL_659;
      }
      ullAddendk = 0;
      LODWORD(v1610) = 0;
      v498 = (char *)MemoryAlloc(0x338uLL);
      v1400 = (WCHAR *)v498;
      if ( !v498 )
      {
        goto LABEL_625;
      }
      v499 = v498 + 7;
      v500 = -1;
      v501 = (unsigned __int8 *)&unk_180033F52;
      v502 = 0;
      v503 = 103LL;
      v504 = 0;
      do
      {
        v505 = *(v501 - 1) | (*(v501 - 2) << 8);
        v506 = v501[2] << 8;
        v507 = *v501;
        v501 += 8;
        v508 = *(v501 - 7) | ((v507 | (v505 << 8)) << 8);
        v509 = v508 ^ (unsigned int)v493;
        v510 = *(v501 - 3) | ((*(v501 - 4) | ((*(v501 - 5) | v506) << 8)) << 8);
        v511 = v510 ^ v502 ^ v509 ^ 0xAC987321;
        v512 = (__ROL4__(v511, 10) + 4991 * __ROL4__(v511 + 1419157410, 5)) ^ v509;
        v513 = (43881 * __ROR4__(v512 + 133239679, 9) - __ROL4__(v512, 2)) ^ v511;
        v514 = (24670 * v513 - (v513 >> 13) - 123127970) ^ v512;
        v515 = (2033 * __ROL4__(v514 ^ 0xAB69, 6) - __ROL4__(v514, 2)) ^ v513;
        v516 = (133239679 - (v515 ^ 0xAB69605E)) ^ v514;
        v517 = (43881 * (v516 ^ 0x137F)) ^ __ROR4__(v516, 6) ^ v515;
        v518 = (__ROL4__(v517, 2) + 24670 * __ROR4__(v517 + 133239679, 15)) ^ v516;
        v519 = (2033 * __ROR4__(v518 + 1419157410, 14) - __ROL4__(v518, 8)) ^ v517;
        v520 = __ROR4__(v519, 10) ^ (4991 * __ROR4__(v519 ^ 0xAB69605E, 12)) ^ v518;
        v521 = v519 ^ (v520 >> 10) ^ (43881 * (v520 ^ 0x7F1));
        v522 = (2033 * (__ROR4__(~v521, 5) + 24670)) ^ v520;
        v523 = v521 ^ (v522 - 2033) ^ 0xAB69605E;
        v524 = ((v523 >> 2) + 4991 * __ROL4__(v521 ^ (v522 - 2033) ^ 0xAB6967AF, 2)) ^ v522;
        v525 = (__ROL4__(v524, 7) + 43881 * __ROR4__(v524 - 133239679, 6)) ^ v523;
        v526 = (24670 * (v525 ^ 0x137F) + __ROR4__(v525, 9)) ^ v524;
        v527 = (__ROL4__(v526, 7) + 2033 * __ROL4__(v526 ^ 0xAB69, 5)) ^ v525;
        v528 = v527 ^ v526 ^ 0xAC987321;
        v529 = (4991 * __ROR4__(v528, 3) - 219010071) ^ v527;
        v530 = (24670 * __ROR4__(v529 - 133239679, 1) - __ROR4__(v529, 6)) ^ v528;
        v531 = (__ROL4__(v530, 14) + 2033 * __ROL4__(v530 - 1419157410, 3)) ^ v529;
        v532 = (4991 * __ROL4__(v531 - 1419157410, 15) - __ROR4__(v531, 14)) ^ v530;
        v533 = (v532 >> 3) ^ (43881 * (v532 ^ 0x605E)) ^ v531;
        v534 = 24670 * __ROL4__(v533 ^ 0x7F1137F, 4);
        v535 = v533;
        v536 = v500 ^ v533;
        v500 = v510;
        v537 = v504 ^ __ROL4__(v535, 2) ^ v534;
        v504 = v508;
        v538 = v537 ^ v532;
        *(v499 - 4) = v538;
        *v499 = v536;
        v499 += 8;
        v539 = __ROR4__(v538, 8);
        *(v499 - 13) = v539;
        v540 = __ROR4__(v536, 8);
        *(v499 - 9) = v540;
        v541 = __ROR4__(v539, 8);
        *(v499 - 14) = v541;
        v542 = __ROR4__(v540, 8);
        *(v499 - 10) = v542;
        v543 = __ROR4__(v541, 8);
        v544 = __ROR4__(v542, 8);
        *(v499 - 15) = v543;
        *(v499 - 11) = v544;
        v502 = __ROR4__(v544, 8);
        LODWORD(v493) = __ROR4__(v543, 8);
        --v503;
      }
      while ( v503 );
      v496 = v1479;
      v92 = (int)v1616;
      v545 = 0LL;
      v546 = v1400;
      v547 = 0;
      do
      {
        v547 ^= *((_BYTE *)v1400 + v545++);
      }
      while ( v545 < 0x338 );
      if ( v547 != 64LL )
      {
        MemoryFree(v1400);
        goto LABEL_625;
      }
      *((_BYTE *)v1400 + 823) = 0;
      memset_0(&unk_18003EF30, 0, 0x60uLL);
      if ( *(_BYTE *)v1400 )
      {
        v1719 = v1400;
        while ( 1 )
        {
          v550 = v546;
          v551 = -1LL;
          do
          {
            ++v551;
          }
          while ( v546[v551] );
          v552 = &v546[v551];
          v1401 = (WCHAR *)((char *)&unk_18003EF30 + 24 * (unsigned int)v1610);
          if ( !GetModuleHandleExW(0, v550, (HMODULE *)v1401) )
          {
            break;
          }
          v553 = (HMODULE *)v1401;
          v554 = 0;
          if ( **(_WORD **)v1401 == 23117
            && (v555 = *(int *)(*(_QWORD *)v1401 + 60LL), (unsigned int)v555 < 0x10000000)
            && (v556 = *(_QWORD *)v1401 + v555, v556 >= *(_QWORD *)v1401)
            && *(_DWORD *)v556 == 17744 )
          {
            if ( ((*(_WORD *)(v556 + 24) - 267) & 0xFEFF) != 0 )
            {
              v554 = -1073741811;
            }
            else
            {
              *(_QWORD *)(v1401 + 6) = *(_QWORD *)(v556 + 136);
              *((_DWORD *)v1401 + 2) = *(_DWORD *)(v556 + 80);
            }
          }
          else
          {
            v554 = -1073741701;
          }
          v557 = *(_DWORD *)(v552 + 1);
          v558 = 0;
          v546 = v552 + 3;
          v1505 = v557;
          for ( LODWORD(v1462) = 0; v558 < v1505; LODWORD(v1462) = v558 )
          {
            v559 = (const CHAR *)v546;
            v560 = -1LL;
            do
            {
              ++v560;
            }
            while ( *((_BYTE *)v546 + v560) );
            v546 = (WCHAR *)((char *)v546 + v560 + 1);
            if ( v554 >= 0 )
            {
              v561 = (__int64 (__fastcall *)())GetProcAddress(*v553, v559);
              if ( !v561 )
              {
                goto LABEL_653;
              }
              v553 = (HMODULE *)v1401;
              off_18003E000[ullAddendk] = v561;
              v558 = (unsigned int)v1462;
            }
            ++ullAddendk;
            ++v558;
          }
          LODWORD(v1610) = (_DWORD)v1610 + 1;
          if ( !*(_BYTE *)v546 )
          {
            goto LABEL_653;
          }
        }
        v554 = -1073741702;
LABEL_653:
        v546 = (WCHAR *)v1719;
        if ( !v1719 )
        {
          goto LABEL_657;
        }
      }
      else
      {
        v554 = 0;
      }
      v562 = GetProcessHeap();
      HeapFree(v562, 0, v546);
LABEL_657:
      if ( v554 < 0 )
      {
LABEL_625:
        v548 = (HMODULE *)&unk_18003EF30;
        v549 = 4LL;
        do
        {
          if ( *v548 )
          {
            FreeLibrary(*v548);
          }
          v548 += 3;
          --v549;
        }
        while ( v549 );
        memset_0(&unk_18003EF30, 0, 0x60uLL);
        memcpy_0(off_18003E000, off_180031440, 0x170uLL);
LABEL_660:
        v563 = 0;
        ullAddendl = 0;
        _InterlockedExchange(&dword_18003EFA8, 0);
        v1720 = 0LL;
        v1765 = 0LL;
        v1506 = 0;
        v1402 = 0LL;
        Srcd = 0LL;
        lpMemb = 0LL;
        while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
        {
          ;
        }
        v564 = dword_18003EE18;
        if ( dword_18003EE18 )
        {
          goto LABEL_704;
        }
        LODWORD(v1610) = 0;
        Sizec = 0;
        v565 = (char *)MemoryAlloc(0x338uLL);
        dwBytesd = (WCHAR *)v565;
        if ( !v565 )
        {
          goto LABEL_670;
        }
        v1614[0] = -1;
        v566 = v565 + 7;
        v567 = -1;
        v568 = (unsigned __int8 *)&unk_180033F52;
        v569 = 0;
        v570 = 103LL;
        v571 = 0;
        do
        {
          v572 = *(v568 - 1) | (*(v568 - 2) << 8);
          v573 = v568[2] << 8;
          v574 = *v568;
          v568 += 8;
          v575 = *(v568 - 7) | ((v574 | (v572 << 8)) << 8);
          v576 = v575 ^ v563;
          v577 = *(v568 - 3) | ((*(v568 - 4) | ((*(v568 - 5) | v573) << 8)) << 8);
          v578 = v577 ^ v569 ^ v576 ^ 0xAC987321;
          v579 = (__ROL4__(v578, 10) + 4991 * __ROL4__(v578 + 1419157410, 5)) ^ v576;
          v580 = (43881 * __ROR4__(v579 + 133239679, 9) - __ROL4__(v579, 2)) ^ v578;
          v581 = (24670 * v580 - (v580 >> 13) - 123127970) ^ v579;
          v582 = (2033 * __ROL4__(v581 ^ 0xAB69, 6) - __ROL4__(v581, 2)) ^ v580;
          v583 = (133239679 - (v582 ^ 0xAB69605E)) ^ v581;
          v584 = (43881 * (v583 ^ 0x137F)) ^ __ROR4__(v583, 6) ^ v582;
          v585 = (__ROL4__(v584, 2) + 24670 * __ROR4__(v584 + 133239679, 15)) ^ v583;
          v586 = (2033 * __ROR4__(v585 + 1419157410, 14) - __ROL4__(v585, 8)) ^ v584;
          v587 = __ROR4__(v586, 10) ^ (4991 * __ROR4__(v586 ^ 0xAB69605E, 12)) ^ v585;
          v588 = v586 ^ (v587 >> 10) ^ (43881 * (v587 ^ 0x7F1));
          v589 = (2033 * (__ROR4__(~v588, 5) + 24670)) ^ v587;
          v590 = v588 ^ (v589 - 2033) ^ 0xAB69605E;
          v591 = ((v590 >> 2) + 4991 * __ROL4__(v588 ^ (v589 - 2033) ^ 0xAB6967AF, 2)) ^ v589;
          v592 = (__ROL4__(v591, 7) + 43881 * __ROR4__(v591 - 133239679, 6)) ^ v590;
          v593 = (24670 * (v592 ^ 0x137F) + __ROR4__(v592, 9)) ^ v591;
          v594 = (__ROL4__(v593, 7) + 2033 * __ROL4__(v593 ^ 0xAB69, 5)) ^ v592;
          v595 = v594 ^ v593 ^ 0xAC987321;
          v596 = (4991 * __ROR4__(v595, 3) - 219010071) ^ v594;
          v597 = (24670 * __ROR4__(v596 - 133239679, 1) - __ROR4__(v596, 6)) ^ v595;
          v598 = (__ROL4__(v597, 14) + 2033 * __ROL4__(v597 - 1419157410, 3)) ^ v596;
          v599 = (4991 * __ROL4__(v598 - 1419157410, 15) - __ROR4__(v598, 14)) ^ v597;
          v600 = (v599 >> 3) ^ (43881 * (v599 ^ 0x605E)) ^ v598;
          v601 = 24670 * __ROL4__(v600 ^ 0x7F1137F, 4);
          v602 = v600;
          v603 = v567 ^ v600;
          v567 = v577;
          v604 = v571 ^ __ROL4__(v602, 2) ^ v601;
          v571 = v575;
          v605 = v604 ^ v599;
          *(v566 - 4) = v605;
          *v566 = v603;
          v566 += 8;
          v606 = __ROR4__(v605, 8);
          *(v566 - 13) = v606;
          v607 = __ROR4__(v603, 8);
          *(v566 - 9) = v607;
          v608 = __ROR4__(v606, 8);
          *(v566 - 14) = v608;
          v609 = __ROR4__(v607, 8);
          *(v566 - 10) = v609;
          v610 = __ROR4__(v608, 8);
          v611 = __ROR4__(v609, 8);
          *(v566 - 15) = v610;
          *(v566 - 11) = v611;
          v569 = __ROR4__(v611, 8);
          v563 = __ROR4__(v610, 8);
          --v570;
        }
        while ( v570 );
        v496 = v1479;
        v92 = (int)v1616;
        v612 = 0LL;
        v613 = dwBytesd;
        v614 = 0;
        do
        {
          v614 ^= *((_BYTE *)dwBytesd + v612++);
        }
        while ( v612 < 0x338 );
        if ( v614 != 64LL )
        {
          MemoryFree(dwBytesd);
          goto LABEL_670;
        }
        *((_BYTE *)dwBytesd + 823) = 0;
        memset_0(&unk_18003EF30, 0, 0x60uLL);
        if ( *(_BYTE *)dwBytesd )
        {
          v1721 = dwBytesd;
          while ( 1 )
          {
            v617 = v613;
            v618 = -1LL;
            do
            {
              ++v618;
            }
            while ( v613[v618] );
            v619 = &v613[v618];
            dwBytese = (char *)&unk_18003EF30 + 24 * Sizec;
            if ( !GetModuleHandleExW(0, v617, (HMODULE *)dwBytese) )
            {
              break;
            }
            v620 = (HMODULE *)((char *)&unk_18003EF30 + 24 * Sizec);
            v621 = 0;
            if ( **(_WORD **)dwBytese == 23117
              && (v622 = *(int *)(*(_QWORD *)dwBytese + 60LL), (unsigned int)v622 < 0x10000000)
              && (v623 = *(_QWORD *)dwBytese + v622, v623 >= *(_QWORD *)dwBytese)
              && *(_DWORD *)v623 == 17744 )
            {
              if ( ((*(_WORD *)(v623 + 24) - 267) & 0xFEFF) != 0 )
              {
                v621 = -1073741811;
              }
              else
              {
                *(_QWORD *)(dwBytese + 12) = *(_QWORD *)(v623 + 136);
                *((_DWORD *)dwBytese + 2) = *(_DWORD *)(v623 + 80);
              }
            }
            else
            {
              v621 = -1073741701;
            }
            v624 = *(_DWORD *)(v619 + 1);
            v625 = 0;
            v613 = v619 + 3;
            v1480 = v624;
            for ( LODWORD(v1462) = 0; v625 < v1480; LODWORD(v1462) = v625 )
            {
              v626 = (const CHAR *)v613;
              v627 = -1LL;
              do
              {
                ++v627;
              }
              while ( *((_BYTE *)v613 + v627) );
              v613 = (WCHAR *)((char *)v613 + v627 + 1);
              if ( v621 >= 0 )
              {
                v628 = (__int64 (__fastcall *)())GetProcAddress(*v620, v626);
                if ( !v628 )
                {
                  goto LABEL_698;
                }
                v620 = (HMODULE *)((char *)&unk_18003EF30 + 24 * Sizec);
                off_18003E000[(unsigned int)v1610] = v628;
                v625 = (unsigned int)v1462;
              }
              LODWORD(v1610) = (_DWORD)v1610 + 1;
              ++v625;
            }
            ++Sizec;
            if ( !*(_BYTE *)v613 )
            {
              goto LABEL_698;
            }
          }
          v621 = -1073741702;
LABEL_698:
          v613 = (WCHAR *)v1721;
          if ( !v1721 )
          {
            goto LABEL_702;
          }
        }
        else
        {
          v621 = 0;
        }
        v629 = GetProcessHeap();
        HeapFree(v629, 0, v613);
LABEL_702:
        if ( v621 < 0 )
        {
LABEL_670:
          v615 = (HMODULE *)&unk_18003EF30;
          v616 = 4LL;
          do
          {
            if ( *v615 )
            {
              FreeLibrary(*v615);
            }
            v615 += 3;
            --v616;
          }
          while ( v616 );
          memset_0(&unk_18003EF30, 0, 0x60uLL);
          memcpy_0(off_18003E000, off_180031440, 0x170uLL);
LABEL_705:
          _InterlockedExchange(&dword_18003EFA8, 0);
          memset_0(&v1806, 0, 0x70uLL);
          v1481 = v496 & 0xF;
          v1881[0] = (v496 >> 4) & 0xF;
          v1881[1] = (v496 >> 8) & 0xF;
          v1826 = 0LL;
          v1881[2] = (v496 >> 12) & 0xF;
          dwBytesf = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
          LODWORD(v1610) = 0xFFFFFF;
          if ( !dwBytesf )
          {
            v630 = GetLastError();
            v631 = v630;
            if ( v630 > 0 )
            {
              v631 = (unsigned __int16)v630 | 0x80070000;
            }
            if ( v631 >= 0 )
            {
              v631 = -2147467259;
            }
LABEL_832:
            while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
            {
              ;
            }
            v736 = dword_18003EE18;
            if ( dword_18003EE18 > 0 )
            {
              --dword_18003EE18;
              if ( v736 == 1 )
              {
                v737 = (HMODULE *)&unk_18003EF30;
                v738 = 4LL;
                do
                {
                  if ( *v737 )
                  {
                    FreeLibrary(*v737);
                  }
                  v737 += 3;
                  --v738;
                }
                while ( v738 );
                memset_0(&unk_18003EF30, 0, 0x60uLL);
                memcpy_0(off_18003E000, off_180031440, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_18003EFA8, 0);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1720);
            if ( v631 < 0 )
            {
LABEL_1057:
              if ( v1808 )
              {
                v847 = -1LL;
                do
                {
                  ++v847;
                }
                while ( *((_WORD *)v1808 + v847) );
                memset(v1808, 0, 2 * v847 + 2);
                MemoryFree(v1808);
                v1808 = 0LL;
              }
              if ( v1809 )
              {
                v848 = -1LL;
                do
                {
                  ++v848;
                }
                while ( *((_WORD *)v1809 + v848) );
                memset(v1809, 0, 2 * v848 + 2);
                MemoryFree(v1809);
                v1809 = 0LL;
              }
              if ( v1810 )
              {
                v849 = -1LL;
                do
                {
                  ++v849;
                }
                while ( *((_WORD *)v1810 + v849) );
                memset(v1810, 0, 2 * v849 + 2);
                MemoryFree(v1810);
                v1810 = 0LL;
              }
              if ( v1811 )
              {
                off_18003E038[0]();
                v1811 = 0LL;
              }
              if ( v1812 )
              {
                off_18003E038[0]();
                v1812 = 0LL;
              }
              if ( v1813 )
              {
                off_18003E038[0]();
                v1813 = 0LL;
              }
              while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
              {
                ;
              }
              v850 = dword_18003EE18;
              if ( dword_18003EE18 > 0 )
              {
                --dword_18003EE18;
                if ( v850 == 1 )
                {
                  v851 = (HMODULE *)&unk_18003EF30;
                  v852 = 4LL;
                  do
                  {
                    if ( *v851 )
                    {
                      FreeLibrary(*v851);
                    }
                    v851 += 3;
                    --v852;
                  }
                  while ( v852 );
                  memset_0(&unk_18003EF30, 0, 0x60uLL);
                  memcpy_0(off_18003E000, off_180031440, 0x170uLL);
                }
              }
              _InterlockedExchange(&dword_18003EFA8, 0);
              lpModuleNamec = dword_18003EB90;
              v853 = off_18003E098[0]() - qword_18003EB88;
              v1543 = v853;
              v1879 = 0LL;
              v1876 = 0LL;
              v1877 = 0LL;
              v1878 = 0LL;
              while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
              {
                ;
              }
              v854 = dword_18003EE18;
              if ( dword_18003EE18 )
              {
                goto LABEL_1210;
              }
              v1385 = 0;
              LODWORD(v1611) = 0;
              v855 = (char *)MemoryAlloc(0x338uLL);
              v1577 = (WCHAR *)v855;
              if ( !v855 )
              {
                goto LABEL_1094;
              }
              v856 = v855 + 7;
              v857 = 0;
              v858 = (unsigned __int8 *)&unk_180033F52;
              v859 = -1;
              v860 = 0;
              v861 = 103LL;
              v862 = 0;
              do
              {
                v863 = *(v858 - 1) | (*(v858 - 2) << 8);
                v864 = v858[2] << 8;
                v865 = *v858;
                v858 += 8;
                v866 = *(v858 - 7) | ((v865 | (v863 << 8)) << 8);
                v867 = v866 ^ v862;
                v868 = *(v858 - 3) | ((*(v858 - 4) | ((*(v858 - 5) | v864) << 8)) << 8);
                v869 = v867 ^ v868 ^ v860 ^ 0xAC987321;
                v870 = (__ROL4__(v869, 10) + 4991 * __ROL4__(v869 + 1419157410, 5)) ^ v867;
                v871 = (43881 * __ROR4__(v870 + 133239679, 9) - __ROL4__(v870, 2)) ^ v869;
                v872 = (24670 * v871 - (v871 >> 13) - 123127970) ^ v870;
                v873 = (2033 * __ROL4__(v872 ^ 0xAB69, 6) - __ROL4__(v872, 2)) ^ v871;
                v874 = (133239679 - (v873 ^ 0xAB69605E)) ^ v872;
                v875 = (43881 * (v874 ^ 0x137F)) ^ __ROR4__(v874, 6) ^ v873;
                v876 = (__ROL4__(v875, 2) + 24670 * __ROR4__(v875 + 133239679, 15)) ^ v874;
                v877 = (2033 * __ROR4__(v876 + 1419157410, 14) - __ROL4__(v876, 8)) ^ v875;
                v878 = __ROR4__(v877, 10) ^ (4991 * __ROR4__(v877 ^ 0xAB69605E, 12)) ^ v876;
                v879 = (v878 >> 10) ^ (43881 * (v878 ^ 0x7F1)) ^ v877;
                v880 = (2033 * (__ROR4__(~v879, 5) + 24670)) ^ v878;
                v881 = v879 ^ (v880 - 2033) ^ 0xAB69605E;
                v882 = ((v881 >> 2) + 4991 * __ROL4__(v879 ^ (v880 - 2033) ^ 0xAB6967AF, 2)) ^ v880;
                v883 = (__ROL4__(v882, 7) + 43881 * __ROR4__(v882 - 133239679, 6)) ^ v881;
                v884 = (24670 * (v883 ^ 0x137F) + __ROR4__(v883, 9)) ^ v882;
                v885 = (__ROL4__(v884, 7) + 2033 * __ROL4__(v884 ^ 0xAB69, 5)) ^ v883;
                v886 = v884 ^ v885 ^ 0xAC987321;
                v887 = (4991 * __ROR4__(v886, 3) - 219010071) ^ v885;
                v888 = (24670 * __ROR4__(v887 - 133239679, 1) - __ROR4__(v887, 6)) ^ v886;
                v889 = (__ROL4__(v888, 14) + 2033 * __ROL4__(v888 - 1419157410, 3)) ^ v887;
                v890 = (4991 * __ROL4__(v889 - 1419157410, 15) - __ROR4__(v889, 14)) ^ v888;
                v891 = (v890 >> 3) ^ (43881 * (v890 ^ 0x605E)) ^ v889;
                v892 = 24670 * __ROL4__(v891 ^ 0x7F1137F, 4);
                v893 = v891;
                v894 = v859 ^ v891;
                v859 = v868;
                v895 = v857 ^ __ROL4__(v893, 2) ^ v892;
                v857 = v866;
                v896 = v895 ^ v890;
                *(v856 - 4) = v896;
                *v856 = v894;
                v856 += 8;
                v897 = __ROR4__(v896, 8);
                *(v856 - 13) = v897;
                v898 = __ROR4__(v894, 8);
                *(v856 - 9) = v898;
                v899 = __ROR4__(v897, 8);
                *(v856 - 14) = v899;
                v900 = __ROR4__(v898, 8);
                *(v856 - 10) = v900;
                v901 = __ROR4__(v899, 8);
                v902 = __ROR4__(v900, 8);
                *(v856 - 15) = v901;
                *(v856 - 11) = v902;
                v860 = __ROR4__(v902, 8);
                v862 = __ROR4__(v901, 8);
                --v861;
              }
              while ( v861 );
              v92 = (int)v1616;
              v903 = v1577;
              v904 = 0LL;
              v905 = 0;
              do
              {
                v905 ^= *((_BYTE *)v1577 + v904++);
              }
              while ( v904 < 0x338 );
              if ( v905 != 64LL )
              {
                MemoryFree(v1577);
LABEL_1093:
                v853 = v1543;
LABEL_1094:
                v906 = (HMODULE *)&unk_18003EF30;
                v907 = 4LL;
                do
                {
                  if ( *v906 )
                  {
                    FreeLibrary(*v906);
                  }
                  v906 += 3;
                  --v907;
                }
                while ( v907 );
                v908 = (HMODULE *)&unk_18003EF30;
                memset_0(&unk_18003EF30, 0, 0x60uLL);
                memcpy_0(off_18003E000, off_180031440, 0x170uLL);
                goto LABEL_1211;
              }
              *((_BYTE *)v1577 + 823) = 0;
              memset_0(&unk_18003EF30, 0, 0x60uLL);
              if ( *(_BYTE *)v1577 )
              {
                v1734 = v1577;
                while ( 1 )
                {
                  v972 = v903;
                  v973 = -1LL;
                  do
                  {
                    ++v973;
                  }
                  while ( v903[v973] );
                  v974 = &v903[v973];
                  v975 = (char *)&unk_18003EF30 + 24 * (unsigned int)v1611;
                  if ( !GetModuleHandleExW(0, v972, (HMODULE *)v975) )
                  {
                    break;
                  }
                  v976 = 0;
                  if ( **(_WORD **)v975 == 23117
                    && (v977 = *(int *)(*(_QWORD *)v975 + 60LL), (unsigned int)v977 < 0x10000000)
                    && (v978 = *(_QWORD *)v975 + v977, v978 >= *(_QWORD *)v975)
                    && *(_DWORD *)v978 == 17744 )
                  {
                    if ( ((*(_WORD *)(v978 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v976 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v975 + 12) = *(_QWORD *)(v978 + 136);
                      *((_DWORD *)v975 + 2) = *(_DWORD *)(v978 + 80);
                    }
                  }
                  else
                  {
                    v976 = -1073741701;
                  }
                  v979 = *(_DWORD *)(v974 + 1);
                  v980 = 0;
                  v903 = v974 + 3;
                  v1424 = v979;
                  for ( LODWORD(v1613) = 0; v980 < v1424; LODWORD(v1613) = v980 )
                  {
                    v981 = (const CHAR *)v903;
                    v982 = -1LL;
                    do
                    {
                      ++v982;
                    }
                    while ( *((_BYTE *)v903 + v982) );
                    v903 = (WCHAR *)((char *)v903 + v982 + 1);
                    if ( v976 >= 0 )
                    {
                      v983 = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v975, v981);
                      if ( !v983 )
                      {
                        goto LABEL_1204;
                      }
                      off_18003E000[v1385] = v983;
                      v980 = (unsigned int)v1613;
                    }
                    ++v1385;
                    ++v980;
                  }
                  LODWORD(v1611) = v1611 + 1;
                  if ( !*(_BYTE *)v903 )
                  {
                    goto LABEL_1204;
                  }
                }
                v976 = -1073741702;
LABEL_1204:
                v903 = (WCHAR *)v1734;
                if ( !v1734 )
                {
                  goto LABEL_1208;
                }
              }
              else
              {
                v976 = 0;
              }
              v984 = GetProcessHeap();
              HeapFree(v984, 0, v903);
LABEL_1208:
              if ( v976 < 0 )
              {
                goto LABEL_1093;
              }
              v854 = dword_18003EE18;
              v853 = v1543;
LABEL_1210:
              v908 = (HMODULE *)&unk_18003EF30;
              dword_18003EE18 = v854 + 1;
LABEL_1211:
              _InterlockedExchange(&dword_18003EFA8, 0);
              LODWORD(v1879) = lpModuleNamec;
              LODWORD(v1876) = v853;
              v1875 = 1;
              LODWORD(v1877) = -1721306479;
              DWORD2(v1876) = 1;
              LODWORD(v1878) = 1;
              DWORD2(v1877) = 1;
              DWORD2(v1878) = 1;
              v985 = 4LL;
              ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18003E0D0)(0LL, 8225LL, 4LL, &v1875);
              while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
              {
                ;
              }
              v986 = dword_18003EE18;
              v493 = 0LL;
              if ( dword_18003EE18 > 0 )
              {
                --dword_18003EE18;
                if ( v986 == 1 )
                {
                  do
                  {
                    if ( *v908 )
                    {
                      FreeLibrary(*v908);
                    }
                    v908 += 3;
                    --v985;
                  }
                  while ( v985 );
                  memset_0(&unk_18003EF30, 0, 0x60uLL);
                  memcpy_0(off_18003E000, off_180031440, 0x170uLL);
                }
              }
              _InterlockedExchange(&dword_18003EFA8, 0);
              ((void (__fastcall *)(_QWORD, SIZE_T))off_18003E160[0])(0LL, v1367);
              v1662 = v1609;
              goto LABEL_1220;
            }
            v739 = v1826;
            v1728 = v1826;
            memset_0(v1779, 0, 0x68uLL);
            v740 = 1;
            v741 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E050[0])(v1367, 7LL);
            if ( v741 && ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v741, 104LL, v1779) )
            {
              if ( v1782 != 32 || !v1783 || v1780 <= 0 || v1781 <= 0 )
              {
                v740 = 0;
              }
              if ( v740 )
              {
                goto LABEL_943;
              }
            }
            else
            {
              v740 = 0;
            }
            if ( v1481 != 1 )
            {
              v771 = v1481;
              goto LABEL_946;
            }
LABEL_943:
            ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(&v1815, v739, HIDWORD(v1728));
            ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(&v1816, v739, HIDWORD(v1728));
            v771 = v1481;
            if ( v1481 == 1 )
            {
              v1454 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_18003E028[0])(v1807 == 0 ? 0xB26720 : 0);
            }
LABEL_946:
            ullAddendm = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E080[0])(v1367, 1LL);
            v772 = 2064;
            if ( v1806 )
            {
              v772 = 133138;
            }
            v1507 = v772;
            if ( v740 )
            {
              v773 = v1808;
              v1465 = v1807;
              v1406 = v1811;
              memset_0(v1784, 0, 0x68uLL);
              memset_0(v1788, 0, 0x68uLL);
              Srce = 0LL;
              Sizeg = 0;
              v1458 = 0;
              v1847 = 0LL;
              v1848 = 0;
              v1845 = 0LL;
              v1846 = 0LL;
              v1827 = 0LL;
              if ( !v773 )
              {
                goto LABEL_1055;
              }
              v774 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E050[0])(v1367, 7LL);
              if ( !v774 )
              {
                goto LABEL_951;
              }
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v774, 104LL, v1784) )
              {
                Srce = v1787;
                Sizeg = v1785;
                v1458 = v1786;
              }
              lpMemd = (LPVOID)((__int64 (__fastcall *)(SIZE_T))off_18003E010[0])(v1367);
              v775 = lpMemd;
              if ( !lpMemd )
              {
                goto LABEL_951;
              }
              DWORD1(v1845) = DWORD2(v1815) - v1815;
              DWORD2(v1845) = DWORD1(v1815) - HIDWORD(v1815);
              v1729 = 0LL;
              v1846 = 0LL;
              v1847 = 0LL;
              v1848 = 0;
              LODWORD(v1845) = 40;
              HIDWORD(v1845) = 2097153;
              dwBytesg = ((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                           lpMemd,
                           &v1845,
                           0LL,
                           &v1729,
                           0LL,
                           0);
              if ( !dwBytesg )
              {
                v776 = GetLastError();
                v777 = v776;
                if ( v776 > 0 )
                {
                  v777 = (unsigned __int16)v776 | 0x80070000;
                }
                if ( v777 >= 0 )
                {
                  v777 = -2147467259;
                }
LABEL_989:
                ((void (__fastcall *)(LPVOID))off_18003E030[0])(v775);
                if ( v777 < 0 )
                {
                  goto LABEL_1055;
                }
                v806 = v1809;
                v1467 = v1807;
                v1408 = v1812;
                memset_0(v1790, 0, 0x68uLL);
                memset_0(v1794, 0, 0x68uLL);
                Srcg = 0LL;
                Sizei = 0;
                v1460 = 0;
                v1851 = 0LL;
                v1852 = 0;
                v1849 = 0LL;
                v1850 = 0LL;
                v1828 = 0LL;
                if ( !v806 )
                {
LABEL_1055:
                  if ( v1454 )
                  {
                    ((void (__fastcall *)(LPVOID))off_18003E038[0])(v1454);
                  }
                  goto LABEL_1057;
                }
                v807 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E050[0])(v1367, 7LL);
                if ( v807 )
                {
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v807, 104LL, v1790) )
                  {
                    Srcg = v1793;
                    Sizei = v1791;
                    v1460 = v1792;
                  }
                  lpMeme = (LPVOID)((__int64 (__fastcall *)(SIZE_T))off_18003E010[0])(v1367);
                  v808 = lpMeme;
                  if ( lpMeme )
                  {
                    DWORD1(v1849) = DWORD2(v1816) - v1816;
                    DWORD2(v1849) = DWORD1(v1816) - HIDWORD(v1816);
                    v1730 = 0LL;
                    v1850 = 0LL;
                    v1851 = 0LL;
                    v1852 = 0;
                    LODWORD(v1849) = 40;
                    HIDWORD(v1849) = 2097153;
                    dwBytesh = ((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                                 lpMeme,
                                 &v1849,
                                 0LL,
                                 &v1730,
                                 0LL,
                                 0);
                    if ( !dwBytesh )
                    {
                      v809 = GetLastError();
                      v810 = v809;
                      if ( v809 > 0 )
                      {
                        v810 = (unsigned __int16)v809 | 0x80070000;
                      }
                      if ( v810 >= 0 )
                      {
                        v810 = -2147467259;
                      }
LABEL_1028:
                      ((void (__fastcall *)(LPVOID))off_18003E030[0])(v808);
                      if ( v810 < 0 )
                      {
                        goto LABEL_1055;
                      }
                      v835 = 0LL;
                      v836 = v1367;
LABEL_1178:
                      ((void (__fastcall *)(SIZE_T, _QWORD))off_18003E080[0])(v836, ullAddendm);
                      v846 = v1576;
                      if ( !v1576 )
                      {
LABEL_1053:
                        if ( !v835 )
                        {
                          goto LABEL_1055;
                        }
                        goto LABEL_1054;
                      }
LABEL_1052:
                      ((void (__fastcall *)(SIZE_T))off_18003E038[0])(v846);
                      goto LABEL_1053;
                    }
                    v778 = ((unsigned int (__fastcall *)(SIZE_T, __int64, _BYTE *))off_18003E068[0])(
                             dwBytesh,
                             104LL,
                             v1794) == 0;
                    v811 = 0LL;
                    if ( !v778 )
                    {
                      v811 = v1795;
                    }
                    DWORD2(v1828) = DWORD2(v1816) - v1816;
                    HIDWORD(v1828) = HIDWORD(v1816) - DWORD1(v1816);
                    v1551 = v811;
                    ((void (__fastcall *)(LPVOID, SIZE_T))off_18003E078[0])(lpMeme, dwBytesh);
                    ((void (__fastcall *)(LPVOID, __int64))off_18003E080[0])(lpMeme, 1LL);
                    v812 = ((__int64 (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(lpMeme, v1408);
                    v813 = off_18003E0E8[0];
                    v1409 = (LPCWSTR)v812;
                    v814 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
                    ((void (__fastcall *)(LPVOID, __int128 *, __int64))v813)(lpMeme, &v1828, v814);
                    v810 = 0;
                    ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                      lpMeme,
                      v806,
                      0xFFFFFFFFLL,
                      &v1828,
                      v1507,
                      0LL);
                    if ( v1481 == 1 )
                    {
                      if ( !v1467 )
                      {
                        v1482 = 0xFFFFFF;
LABEL_1009:
                        v816 = 0;
                        v817 = -(int)v1816;
                        v818 = 0;
                        if ( (int)v1816 >= 0 )
                        {
                          v816 = v1816;
                          v817 = 0;
                        }
                        v819 = -DWORD1(v1816);
                        if ( (SDWORD1(v1816) & 0x80000000) == 0 )
                        {
                          v819 = 0;
                          v818 = DWORD1(v1816);
                        }
                        v820 = DWORD2(v1828) - v817;
                        if ( DWORD2(v1828) - v817 >= Sizei - v816 )
                        {
                          v820 = Sizei - v816;
                        }
                        v821 = HIDWORD(v1828) - v819;
                        if ( HIDWORD(v1828) - v819 >= v1460 - v818 )
                        {
                          v821 = v1460 - v818;
                        }
                        if ( v820 > 0 && v821 > 0 )
                        {
                          v1508 = 0;
                          v822 = v1551 + 4 * (v817 + (__int64)(DWORD2(v1828) * v819));
                          v1552 = v822;
                          v823 = &Srcg[4 * v816 + 4 * (__int64)(Sizei * v818)];
                          v1583 = 4LL * SDWORD2(v1828);
                          v1604 = 4LL * Sizei;
                          Srch = v823;
                          do
                          {
                            v824 = (char)v1610;
                            v825 = (unsigned __int8 *)(v822 + 2);
                            v1468 = 0;
                            v826 = &v823[-v822];
                            v827 = 0;
                            do
                            {
                              if ( (unsigned __int8)((*v825 + *(v825 - 2) + 2 * (unsigned int)*(v825 - 1)) >> 2) != 0xFF )
                              {
                                v828 = (unsigned __int8)~((*v825 + *(v825 - 2) + 2 * (unsigned int)*(v825 - 1)) >> 2);
                                v825[(_QWORD)v826] -= ~((*v825 + *(v825 - 2) + 2 * (unsigned int)*(v825 - 1)) >> 2)
                                                    * (v824 - v825[(_QWORD)v826]);
                                v829 = v825[(_QWORD)v826 - 1];
                                v830 = (unsigned __int64)(2155905153LL * v828 * (BYTE1(v1482) - v829)) >> 32;
                                v825[(_QWORD)v826 - 1] = v829 + (v830 >> 7 < 0) + (v830 >> 7);
                                v831 = v825[(_QWORD)v826 - 2];
                                v832 = (unsigned __int64)(2155905153LL * v828 * (BYTE2(v1482) - v831)) >> 32;
                                v825[(_QWORD)v826 - 2] = v831 + (v832 >> 7 < 0) + (v832 >> 7);
                                v833 = v825[(_QWORD)v826 + 1];
                                v834 = v828 * (255 - v833);
                                v827 = v1468;
                                v825[(_QWORD)v826 + 1] = v833 + v834 / 255;
                              }
                              ++v827;
                              v825 += 4;
                              v1468 = v827;
                              v810 = 0;
                            }
                            while ( v827 < v820 );
                            v822 = v1583 + v1552;
                            v823 = &Srch[v1604];
                            v1552 += v1583;
                            Srch += v1604;
                            ++v1508;
                          }
                          while ( v1508 < v821 );
                          v92 = (int)v1616;
                          v808 = lpMeme;
                        }
                        ((void (__fastcall *)(SIZE_T))off_18003E038[0])(dwBytesh);
                        if ( v1409 )
                        {
                          ((void (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(v808, v1409);
                        }
                        goto LABEL_1028;
                      }
                      v815 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                    }
                    else
                    {
                      v815 = -5723992;
                    }
                    v1482 = v815;
                    LODWORD(v1610) = v815;
                    goto LABEL_1009;
                  }
                }
LABEL_951:
                GetLastError();
                goto LABEL_1055;
              }
              v778 = ((unsigned int (__fastcall *)(SIZE_T, __int64, _BYTE *))off_18003E068[0])(dwBytesg, 104LL, v1788) == 0;
              v779 = 0LL;
              if ( !v778 )
              {
                v779 = v1789;
              }
              DWORD2(v1827) = DWORD2(v1815) - v1815;
              HIDWORD(v1827) = HIDWORD(v1815) - DWORD1(v1815);
              v1549 = v779;
              ((void (__fastcall *)(LPVOID, SIZE_T))off_18003E078[0])(lpMemd, dwBytesg);
              ((void (__fastcall *)(LPVOID, __int64))off_18003E080[0])(lpMemd, 1LL);
              v780 = ((__int64 (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(lpMemd, v1406);
              v781 = off_18003E0E8[0];
              v1407 = (LPCWSTR)v780;
              v782 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
              ((void (__fastcall *)(LPVOID, __int128 *, __int64))v781)(lpMemd, &v1827, v782);
              v777 = 0;
              ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                lpMemd,
                v773,
                0xFFFFFFFFLL,
                &v1827,
                v1507,
                0LL);
              if ( v1481 == 1 )
              {
                if ( v1465 )
                {
                  v783 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                  LOBYTE(v784) = v783;
                  v1466 = v783;
LABEL_970:
                  v785 = 0;
                  v786 = -(int)v1815;
                  v787 = 0;
                  if ( (int)v1815 >= 0 )
                  {
                    v785 = v1815;
                    v786 = 0;
                  }
                  v788 = -DWORD1(v1815);
                  if ( (SDWORD1(v1815) & 0x80000000) == 0 )
                  {
                    v787 = DWORD1(v1815);
                    v788 = 0;
                  }
                  v789 = DWORD2(v1827) - v786;
                  if ( DWORD2(v1827) - v786 >= Sizeg - v785 )
                  {
                    v789 = Sizeg - v785;
                  }
                  v1614[0] = v789;
                  v790 = HIDWORD(v1827) - v788;
                  if ( HIDWORD(v1827) - v788 >= v1458 - v787 )
                  {
                    v790 = v1458 - v787;
                  }
                  if ( v789 > 0 && v790 > 0 )
                  {
                    v791 = Sizeg;
                    v792 = v1614[0];
                    v793 = v788 * DWORD2(v1827);
                    v794 = 0;
                    Sizeh = 0;
                    v795 = v1549 + 4 * (v786 + (__int64)v793);
                    v1550 = v795;
                    v796 = &Srce[4 * v785 + 4 * (__int64)(v787 * (int)v791)];
                    v1582 = 4LL * SDWORD2(v1827);
                    v1603 = 4 * v791;
                    Srcf = v796;
                    do
                    {
                      v1459 = 0;
                      v797 = &v796[-v795];
                      v798 = (unsigned __int8 *)(v795 + 2);
                      do
                      {
                        if ( (unsigned __int8)((*v798 + *(v798 - 2) + 2 * (unsigned int)*(v798 - 1)) >> 2) != 0xFF )
                        {
                          v799 = (unsigned __int8)~((*v798 + *(v798 - 2) + 2 * (unsigned int)*(v798 - 1)) >> 2);
                          v798[(_QWORD)v797] -= ~((*v798 + *(v798 - 2) + 2 * (unsigned int)*(v798 - 1)) >> 2)
                                              * (v784 - v798[(_QWORD)v797]);
                          v800 = v798[(_QWORD)v797 - 1];
                          v801 = (unsigned __int64)(2155905153LL * v799 * (BYTE1(v1466) - v800)) >> 32;
                          v798[(_QWORD)v797 - 1] = v800 + (v801 >> 7 < 0) + (v801 >> 7);
                          v802 = v798[(_QWORD)v797 - 2];
                          v803 = (unsigned __int64)(2155905153LL * v799 * (BYTE2(v1466) - v802)) >> 32;
                          v798[(_QWORD)v797 - 2] = v802 + (v803 >> 7 < 0) + (v803 >> 7);
                          v804 = v798[(_QWORD)v797 + 1];
                          v805 = v799 * (255 - v804);
                          v794 = v1459;
                          v798[(_QWORD)v797 + 1] = v804 + v805 / 255;
                        }
                        ++v794;
                        v798 += 4;
                        v1459 = v794;
                        v777 = 0;
                      }
                      while ( v794 < v792 );
                      v794 = 0;
                      v795 = v1582 + v1550;
                      v796 = &Srcf[v1603];
                      v1550 += v1582;
                      Srcf += v1603;
                      ++Sizeh;
                    }
                    while ( Sizeh < v790 );
                    v92 = (int)v1616;
                    v775 = lpMemd;
                  }
                  ((void (__fastcall *)(SIZE_T))off_18003E038[0])(dwBytesg);
                  if ( v1407 )
                  {
                    ((void (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(v775, v1407);
                  }
                  goto LABEL_989;
                }
                v784 = 0xFFFFFF;
              }
              else
              {
                v784 = -5723992;
              }
              v1466 = v784;
              goto LABEL_970;
            }
            if ( v1807 || (v837 = -64, v771 == 1) )
            {
              v837 = -1;
            }
            LOWORD(v1469) = 0;
            BYTE2(v1469) = v837;
            HIBYTE(v1469) = 1;
            Sizej = 0;
            v1461 = 0;
            v1614[0] = 0;
            v838 = 0;
            v1542 = (void *)((__int64 (__fastcall *)(SIZE_T))off_18003E010[0])(v1367);
            if ( !v1542 )
            {
              GetLastError();
              goto LABEL_1055;
            }
            if ( v771 == 1 )
            {
              v839 = 0;
              v840 = DWORD2(v1816) - v1816;
              if ( DWORD2(v1816) - (int)v1816 <= DWORD2(v1815) - (int)v1815 )
              {
                v840 = DWORD2(v1815) - v1815;
              }
              v841 = HIDWORD(v1816) - DWORD1(v1815);
              LODWORD(v1662) = v840;
              LODWORD(v1617) = HIDWORD(v1816) - DWORD1(v1815);
              if ( v1806 )
              {
                Sizej = v1815 + v840 - DWORD2(v1815);
                v839 = Sizej;
                v1614[0] = v1816 + v840 - DWORD2(v1816);
                v841 = (int)v1617;
                v838 = v1614[0];
              }
              LODWORD(v1612) = HIDWORD(v1815) - DWORD1(v1815);
              v842 = DWORD2(v1815) + v839 - v1815;
              v843 = DWORD2(v1816) + v838 - v1816;
              LODWORD(v1613) = DWORD1(v1816) - DWORD1(v1815);
              LODWORD(v1611) = HIDWORD(v1816) - DWORD1(v1815);
            }
            else
            {
              v840 = DWORD2(v1826);
              v841 = HIDWORD(v1826);
              v1749 = v1815;
              v842 = DWORD2(v1815);
              LODWORD(v1612) = HIDWORD(v1815);
              v1461 = DWORD1(v1815);
              v1750 = v1816;
              v843 = DWORD2(v1816);
              Sizej = v1815;
              LODWORD(v1611) = HIDWORD(v1816);
              LODWORD(v1613) = DWORD1(v1816);
              v1614[0] = v1816;
              LODWORD(v1617) = HIDWORD(v1826);
              LODWORD(v1662) = DWORD2(v1826);
            }
            LODWORD(v1615) = v843;
            v1731 = 0LL;
            v1843 = 0LL;
            v1842 = 0LL;
            v1844 = 0;
            DWORD2(v1841) = -v841;
            LODWORD(v1841) = 40;
            DWORD1(v1841) = v840;
            HIDWORD(v1841) = 2097153;
            v844 = ((__int64 (__fastcall *)(void *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                     v1542,
                     &v1841,
                     0LL,
                     &v1731,
                     0LL,
                     0);
            v1576 = v844;
            if ( !v844 )
            {
              GetLastError();
              v835 = v1542;
LABEL_1054:
              ((void (__fastcall *)(void *))off_18003E030[0])(v835);
              goto LABEL_1055;
            }
            ((void (__fastcall *)(void *, __int64))off_18003E078[0])(v1542, v844);
            if ( v1481 == 1 && v1454 )
            {
              v1829 = 0LL;
              v1831 = (int)v1617;
              v1830 = v840;
              ((void (__fastcall *)(void *, __int64 *))off_18003E0E8[0])(v1542, &v1829);
            }
            v1420 = v1807;
            v1410 = v1811;
            Srci = v1808;
            memset_0(v1796, 0, 0x68uLL);
            memset_0(v1777, 0, 0x68uLL);
            lpMemf = 0LL;
            v1384 = 0;
            lpModuleNameb = 0;
            v1853 = 0LL;
            v1855 = 0LL;
            v1854 = 0LL;
            v1856 = 0;
            v1825 = 0LL;
            if ( !Srci )
            {
              goto LABEL_1050;
            }
            v845 = ((__int64 (__fastcall *)(void *, __int64))off_18003E050[0])(v1542, 7LL);
            if ( v845 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v845, 104LL, v1796) )
              {
                lpMemf = v1799;
                v1384 = v1797;
                lpModuleNameb = v1798;
              }
              dwBytesi = ((__int64 (__fastcall *)(void *))off_18003E010[0])(v1542);
              if ( dwBytesi )
              {
                v909 = v842 - Sizej;
                DWORD2(v1853) = v1461 - (_DWORD)v1612;
                v1732 = 0LL;
                v1854 = 0LL;
                v1855 = 0LL;
                v1856 = 0;
                LODWORD(v1853) = 40;
                DWORD1(v1853) = v909;
                HIDWORD(v1853) = 2097153;
                v910 = ((__int64 (__fastcall *)(SIZE_T, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                         dwBytesi,
                         &v1853,
                         0LL,
                         &v1732,
                         0LL,
                         0);
                v1553 = v910;
                if ( v910 )
                {
                  v913 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v910, 104LL, v1777);
                  DWORD2(v1825) = v909;
                  v914 = 0LL;
                  if ( v913 )
                  {
                    v914 = v1778;
                  }
                  HIDWORD(v1825) = (_DWORD)v1612 - v1461;
                  v1584 = v914;
                  ((void (__fastcall *)(SIZE_T, ULONGLONG))off_18003E078[0])(dwBytesi, v1553);
                  ((void (__fastcall *)(SIZE_T, __int64))off_18003E080[0])(dwBytesi, 1LL);
                  v915 = ((__int64 (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(dwBytesi, v1410);
                  v916 = off_18003E0E8[0];
                  v1411 = (LPCWSTR)v915;
                  v917 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
                  ((void (__fastcall *)(SIZE_T, __int128 *, __int64))v916)(dwBytesi, &v1825, v917);
                  v911 = 0;
                  ((void (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                    dwBytesi,
                    Srci,
                    0xFFFFFFFFLL,
                    &v1825,
                    v1507,
                    0LL);
                  if ( v1481 == 1 )
                  {
                    if ( v1420 )
                    {
                      v1421 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                    }
                    else
                    {
                      v1421 = 0xFFFFFF;
                    }
                  }
                  else
                  {
                    v1421 = -5723992;
                  }
                  v918 = 0;
                  v919 = -Sizej;
                  v920 = 0;
                  if ( Sizej >= 0 )
                  {
                    v918 = Sizej;
                    v919 = 0;
                  }
                  v921 = -v1461;
                  if ( v1461 >= 0 )
                  {
                    v920 = v1461;
                    v921 = 0;
                  }
                  v922 = DWORD2(v1825) - v919;
                  if ( DWORD2(v1825) - v919 >= v1384 - v918 )
                  {
                    v922 = v1384 - v918;
                  }
                  LODWORD(v1612) = v922;
                  v923 = HIDWORD(v1825) - v921;
                  if ( HIDWORD(v1825) - v921 >= lpModuleNameb - v920 )
                  {
                    v923 = lpModuleNameb - v920;
                  }
                  lpModuleNamed = v923;
                  if ( v922 > 0 && v923 > 0 )
                  {
                    v924 = v1384;
                    v925 = v1384 * v920;
                    v1386 = 0;
                    v926 = v1584 + 4 * (v919 + (__int64)(DWORD2(v1825) * v921));
                    v927 = &lpMemf[4 * v918 + 4 * (__int64)v925];
                    lpMemg = 4LL * SDWORD2(v1825);
                    v1585 = 4 * v924;
                    Srcj = v927;
                    do
                    {
                      v928 = (unsigned __int8 *)(v926 + 2);
                      v929 = 0;
                      v930 = &v927[-v926];
                      do
                      {
                        if ( (unsigned __int8)((*v928 + *(v928 - 2) + 2 * (unsigned int)*(v928 - 1)) >> 2) != 0xFF )
                        {
                          v931 = (unsigned __int8)~((*v928 + *(v928 - 2) + 2 * (unsigned int)*(v928 - 1)) >> 2);
                          v930[(_QWORD)v928] -= ~((*v928 + *(v928 - 2) + 2 * (unsigned int)*(v928 - 1)) >> 2)
                                              * (v1421 - v930[(_QWORD)v928]);
                          v932 = v928[(_QWORD)v930 - 1];
                          v933 = (unsigned __int64)(2155905153LL * v931 * (BYTE1(v1421) - v932)) >> 32;
                          v928[(_QWORD)v930 - 1] = v932 + (v933 >> 7 < 0) + (v933 >> 7);
                          v934 = v928[(_QWORD)v930 - 2];
                          v935 = (unsigned __int64)(2155905153LL * v931 * (BYTE2(v1421) - v934)) >> 32;
                          v928[(_QWORD)v930 - 2] = v934 + (v935 >> 7 < 0) + (v935 >> 7);
                          v936 = v928[(_QWORD)v930 + 1];
                          v937 = v931 * (255 - v936);
                          v922 = (int)v1612;
                          v928[(_QWORD)v930 + 1] = v936 + v937 / 255;
                        }
                        v928 += 4;
                        ++v929;
                        v911 = 0;
                      }
                      while ( v929 < v922 );
                      v927 = &Srcj[v1585];
                      v926 += lpMemg;
                      Srcj += v1585;
                      ++v1386;
                    }
                    while ( v1386 < lpModuleNamed );
                    v92 = (int)v1616;
                    v840 = (unsigned int)v1662;
                    v843 = v1615;
                  }
                  ((void (__fastcall *)(ULONGLONG))off_18003E038[0])(v1553);
                  if ( v1411 )
                  {
                    ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(dwBytesi, v1411);
                  }
                }
                else
                {
                  v911 = GetLastError();
                  v912 = v911 < 0;
                  if ( v911 > 0 )
                  {
                    v911 = (unsigned __int16)v911 | 0x80070000;
                    v912 = v911 < 0;
                  }
                  if ( !v912 )
                  {
                    v911 = -2147467259;
                  }
                }
                ((void (__fastcall *)(SIZE_T))off_18003E030[0])(dwBytesi);
                if ( v911 < 0 )
                {
                  goto LABEL_1050;
                }
                v938 = v1809;
                lpModuleNamee = v1807;
                v1412 = v1812;
                Srck = v1809;
                memset_0(v1800, 0, 0x68uLL);
                memset_0(v1804, 0, 0x68uLL);
                lpMemh = 0LL;
                v1387 = 0;
                v1422 = 0;
                v1859 = 0LL;
                v1860 = 0;
                v1857 = 0LL;
                v1858 = 0LL;
                v1832 = 0LL;
                if ( !v938 )
                {
                  goto LABEL_1050;
                }
                v835 = v1542;
                v939 = ((__int64 (__fastcall *)(void *, __int64))off_18003E050[0])(v1542, 7LL);
                if ( !v939 )
                {
                  GetLastError();
                  goto LABEL_1051;
                }
                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v939, 104LL, v1800) )
                {
                  lpMemh = v1803;
                  v1387 = v1801;
                  v1422 = v1802;
                }
                dwBytesj = ((__int64 (__fastcall *)(void *))off_18003E010[0])(v1542);
                if ( dwBytesj )
                {
                  v940 = v843 - v1614[0];
                  DWORD2(v1857) = (_DWORD)v1613 - v1611;
                  v1733 = 0LL;
                  v1858 = 0LL;
                  v1859 = 0LL;
                  v1860 = 0;
                  LODWORD(v1857) = 40;
                  DWORD1(v1857) = v940;
                  HIDWORD(v1857) = 2097153;
                  v941 = ((__int64 (__fastcall *)(SIZE_T, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                           dwBytesj,
                           &v1857,
                           0LL,
                           &v1733,
                           0LL,
                           0);
                  v1554 = v941;
                  if ( !v941 )
                  {
                    v942 = GetLastError();
                    v943 = v942 < 0;
                    if ( v942 > 0 )
                    {
                      v942 = (unsigned __int16)v942 | 0x80070000;
                      v943 = v942 < 0;
                    }
                    if ( !v943 )
                    {
                      v942 = -2147467259;
                    }
                    v944 = dwBytesj;
LABEL_1174:
                    ((void (__fastcall *)(SIZE_T))off_18003E030[0])(v944);
                    if ( v942 >= 0 )
                    {
                      v835 = v1542;
                      v836 = v1367;
                      if ( v1481 == 1 )
                      {
                        ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, void *, _DWORD, _DWORD, int))off_18003E000[0])(
                          v1367,
                          (unsigned int)v1815,
                          DWORD1(v1815),
                          v840,
                          (_DWORD)v1617,
                          v1542,
                          0,
                          0,
                          13369376);
                      }
                      else
                      {
                        ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, void *, _DWORD, _DWORD, unsigned int, _DWORD, int))off_18003E040[0])(
                          v1367,
                          (unsigned int)v1826,
                          DWORD1(v1826),
                          v840,
                          (_DWORD)v1617,
                          v1542,
                          0,
                          0,
                          v840,
                          (_DWORD)v1617,
                          v1469);
                      }
                      goto LABEL_1178;
                    }
                    v835 = v1542;
LABEL_1051:
                    v846 = v1576;
                    goto LABEL_1052;
                  }
                  v945 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v941, 104LL, v1804);
                  DWORD2(v1832) = v940;
                  v946 = 0LL;
                  if ( v945 )
                  {
                    v946 = v1805;
                  }
                  HIDWORD(v1832) = v1611 - (_DWORD)v1613;
                  v1586 = v946;
                  ((void (__fastcall *)(SIZE_T, ULONGLONG))off_18003E078[0])(dwBytesj, v1554);
                  ((void (__fastcall *)(SIZE_T, __int64))off_18003E080[0])(dwBytesj, 1LL);
                  v947 = ((__int64 (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(dwBytesj, v1412);
                  v948 = off_18003E0E8[0];
                  v1413 = (LPCWSTR)v947;
                  v949 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
                  v944 = dwBytesj;
                  ((void (__fastcall *)(SIZE_T, __int128 *, __int64))v948)(dwBytesj, &v1832, v949);
                  v942 = 0;
                  ((void (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                    dwBytesj,
                    Srck,
                    0xFFFFFFFFLL,
                    &v1832,
                    v1507,
                    0LL);
                  if ( v1481 == 1 )
                  {
                    if ( !lpModuleNamee )
                    {
                      lpModuleNamef = 0xFFFFFF;
LABEL_1155:
                      v951 = 0;
                      v952 = -v1614[0];
                      v953 = 0;
                      if ( (v1614[0] & 0x80000000) == 0 )
                      {
                        v951 = v1614[0];
                        v952 = 0;
                      }
                      v954 = -(int)v1613;
                      if ( (int)v1613 >= 0 )
                      {
                        v953 = (int)v1613;
                        v954 = 0;
                      }
                      v955 = DWORD2(v1832) - v952;
                      if ( DWORD2(v1832) - v952 >= v1387 - v951 )
                      {
                        v955 = v1387 - v951;
                      }
                      LODWORD(v1611) = v955;
                      v956 = HIDWORD(v1832) - v954;
                      if ( HIDWORD(v1832) - v954 >= v1422 - v953 )
                      {
                        v956 = v1422 - v953;
                      }
                      if ( v955 > 0 && v956 > 0 )
                      {
                        v957 = v1387;
                        v958 = v1611;
                        v1388 = 0;
                        v959 = (unsigned __int8 *)(v1586 + 4 * (v952 + (__int64)(v954 * DWORD2(v1832))));
                        Srcl = v959;
                        v960 = &lpMemh[4 * v951 + 4 * (__int64)(v953 * (int)v957)];
                        v1587 = 4LL * SDWORD2(v1832);
                        v1605 = 4 * v957;
                        lpMemi = v960;
                        do
                        {
                          v961 = (char)v1610;
                          v962 = v959 + 2;
                          v1423 = 0;
                          v963 = v960 - (char *)v959;
                          v964 = 0;
                          do
                          {
                            if ( (unsigned __int8)((*v962 + *(v962 - 2) + 2 * (unsigned int)*(v962 - 1)) >> 2) != 0xFF )
                            {
                              v965 = (unsigned __int8)~((*v962 + *(v962 - 2) + 2 * (unsigned int)*(v962 - 1)) >> 2);
                              v962[v963] -= ~((*v962 + *(v962 - 2) + 2 * (unsigned int)*(v962 - 1)) >> 2)
                                          * (v961 - v962[v963]);
                              v966 = v962[v963 - 1];
                              v967 = (unsigned __int64)(2155905153LL * v965 * (BYTE1(lpModuleNamef) - v966)) >> 32;
                              v962[v963 - 1] = v966 + (v967 >> 7 < 0) + (v967 >> 7);
                              v968 = v962[v963 - 2];
                              v969 = (unsigned __int64)(2155905153LL * v965 * (BYTE2(lpModuleNamef) - v968)) >> 32;
                              v962[v963 - 2] = v968 + (v969 >> 7 < 0) + (v969 >> 7);
                              v970 = v962[v963 + 1];
                              v971 = v965 * (255 - v970);
                              v964 = v1423;
                              v962[v963 + 1] = v970 + v971 / 255;
                            }
                            ++v964;
                            v962 += 4;
                            v1423 = v964;
                            v942 = 0;
                          }
                          while ( v964 < v958 );
                          v959 = &Srcl[v1587];
                          v960 = &lpMemi[v1605];
                          Srcl += v1587;
                          lpMemi += v1605;
                          ++v1388;
                        }
                        while ( v1388 < v956 );
                        v92 = (int)v1616;
                        v840 = (unsigned int)v1662;
                        v944 = dwBytesj;
                      }
                      ((void (__fastcall *)(ULONGLONG))off_18003E038[0])(v1554);
                      if ( v1413 )
                      {
                        ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(v944, v1413);
                      }
                      goto LABEL_1174;
                    }
                    v950 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                  }
                  else
                  {
                    v950 = -5723992;
                  }
                  lpModuleNamef = v950;
                  LODWORD(v1610) = v950;
                  goto LABEL_1155;
                }
              }
            }
            GetLastError();
LABEL_1050:
            v835 = v1542;
            goto LABEL_1051;
          }
          v632 = 0LL;
          v1722 = 0LL;
          v1723 = 0LL;
          v631 = 0;
          v1724 = 0LL;
          v1725 = 0LL;
          v1726 = 0LL;
          v1727 = 0LL;
          v1661 = 0;
          if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_18003E0A0[0])(
                  8LL,
                  &v1622,
                  0LL,
                  &v1661) )
          {
            goto LABEL_711;
          }
          v1547 = MemoryAlloc(2LL * v1661);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1726);
          if ( !v1547 )
          {
            v1726 = 0LL;
            v631 = -2147024882;
            goto LABEL_727;
          }
          v1726 = v1547;
          v634 = MemoryAlloc(4LL * (v1622 + 1));
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1727);
          if ( v634 )
          {
            v1727 = v634;
            if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, void *, unsigned int *))off_18003E0A0[0])(
                    8LL,
                    &v1622,
                    v1547,
                    &v1661) )
            {
LABEL_711:
              v633 = GetLastError();
              v631 = v633;
              if ( v633 > 0 )
              {
                v631 = (unsigned __int16)v633 | 0x80070000;
              }
              if ( v631 >= 0 )
              {
                v631 = -2147467259;
              }
LABEL_727:
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1727);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1726);
              if ( v631 >= 0 )
              {
                v639 = 0;
                v640 = 0;
                Sized = 0;
                if ( (_DWORD)v1462 )
                {
                  v641 = 0LL;
                  while ( 2 )
                  {
                    v642 = 0;
                    v643 = dword_180038E50;
                    do
                    {
                      if ( *(_DWORD *)&v632[v641] == *v643 )
                      {
                        v639 = v642;
                        Sized = v642;
                        goto LABEL_736;
                      }
                      ++v642;
                      ++v643;
                    }
                    while ( v642 < 0x26 );
                    ++v640;
                    v641 += 4LL;
                    if ( v640 < (unsigned int)v1462 )
                    {
                      continue;
                    }
                    break;
                  }
                }
LABEL_736:
                v644 = v639;
                v1463 = 0;
                if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_18003E0A8[0])(
                       dword_180038E50[v639],
                       v1882,
                       85LL)
                  && ((int (__fastcall *)(_BYTE *, __int64, char *))off_18003E090[0])(v1882, 88LL, v1833) > 0 )
                {
                  v1463 = (v1834 >> 27) & 1;
                }
                v645 = L"Segoe UI Light";
                v646 = 19LL;
                v647 = (const wchar_t **)v1880;
                do
                {
                  *v647 = v645;
                  v648 = -1LL;
                  do
                  {
                    ++v648;
                  }
                  while ( v645[v648] );
                  ++v647;
                  v645 += v648 + 1;
                  --v646;
                }
                while ( v646 );
                v1402 = (LPCWSTR)v1880[byte_180034830[3 * v644]];
                Srcd = (size_t *)v1880[byte_180034830[3 * v644 + 1]];
                lpMemb = (size_t *)v1880[byte_180034830[3 * v644 + 2]];
                v649 = (char *)MemoryAlloc(0x1C90uLL);
                v1382 = v649;
                if ( v649 )
                {
                  v650 = 0;
                  v651 = (unsigned __int8 *)&unk_1800371B2;
                  v652 = 0;
                  v653 = 0;
                  v654 = -1;
                  v655 = v649 + 7;
                  v656 = 914LL;
                  do
                  {
                    v657 = *(v651 - 1) | (*(v651 - 2) << 8);
                    v658 = v651[2] << 8;
                    v659 = *v651;
                    v651 += 8;
                    v660 = *(v651 - 7) | ((v659 | (v657 << 8)) << 8);
                    v661 = v660 ^ v650;
                    v662 = *(v651 - 3) | ((*(v651 - 4) | ((*(v651 - 5) | v658) << 8)) << 8);
                    v663 = v661 ^ v662 ^ v652 ^ 0xAC987321;
                    v664 = (__ROL4__(v663, 10) + 4991 * __ROL4__(v663 + 1419157410, 5)) ^ v661;
                    v665 = (43881 * __ROR4__(v664 + 133239679, 9) - __ROL4__(v664, 2)) ^ v663;
                    v666 = (24670 * v665 - (v665 >> 13) - 123127970) ^ v664;
                    v667 = (2033 * __ROL4__(v666 ^ 0xAB69, 6) - __ROL4__(v666, 2)) ^ v665;
                    v668 = (133239679 - (v667 ^ 0xAB69605E)) ^ v666;
                    v669 = (43881 * (v668 ^ 0x137F)) ^ __ROR4__(v668, 6) ^ v667;
                    v670 = (__ROL4__(v669, 2) + 24670 * __ROR4__(v669 + 133239679, 15)) ^ v668;
                    v671 = (2033 * __ROR4__(v670 + 1419157410, 14) - __ROL4__(v670, 8)) ^ v669;
                    v672 = __ROR4__(v671, 10) ^ (4991 * __ROR4__(v671 ^ 0xAB69605E, 12)) ^ v670;
                    v673 = (v672 >> 10) ^ (43881 * (v672 ^ 0x7F1)) ^ v671;
                    v674 = (2033 * (__ROR4__(~v673, 5) + 24670)) ^ v672;
                    v675 = v673 ^ (v674 - 2033) ^ 0xAB69605E;
                    v676 = ((v675 >> 2) + 4991 * __ROL4__(v673 ^ (v674 - 2033) ^ 0xAB6967AF, 2)) ^ v674;
                    v677 = (__ROL4__(v676, 7) + 43881 * __ROR4__(v676 - 133239679, 6)) ^ v675;
                    v678 = (24670 * (v677 ^ 0x137F) + __ROR4__(v677, 9)) ^ v676;
                    v679 = (__ROL4__(v678, 7) + 2033 * __ROL4__(v678 ^ 0xAB69, 5)) ^ v677;
                    v680 = v679 ^ v678 ^ 0xAC987321;
                    v681 = (4991 * __ROR4__(v680, 3) - 219010071) ^ v679;
                    v682 = (24670 * __ROR4__(v681 - 133239679, 1) - __ROR4__(v681, 6)) ^ v680;
                    v683 = (__ROL4__(v682, 14) + 2033 * __ROL4__(v682 - 1419157410, 3)) ^ v681;
                    v684 = (4991 * __ROL4__(v683 - 1419157410, 15) - __ROR4__(v683, 14)) ^ v682;
                    v685 = (v684 >> 3) ^ (43881 * (v684 ^ 0x605E)) ^ v683;
                    v686 = 24670 * __ROL4__(v685 ^ 0x7F1137F, 4);
                    v687 = v685;
                    v688 = v654 ^ v685;
                    v654 = v662;
                    v689 = v653 ^ __ROL4__(v687, 2) ^ v686;
                    v653 = v660;
                    v690 = v689 ^ v684;
                    *(v655 - 4) = v690;
                    *v655 = v688;
                    v655 += 8;
                    v691 = __ROR4__(v690, 8);
                    *(v655 - 13) = v691;
                    v692 = __ROR4__(v688, 8);
                    *(v655 - 9) = v692;
                    v693 = __ROR4__(v691, 8);
                    *(v655 - 14) = v693;
                    v694 = __ROR4__(v692, 8);
                    *(v655 - 10) = v694;
                    v695 = __ROR4__(v693, 8);
                    v696 = __ROR4__(v694, 8);
                    *(v655 - 15) = v695;
                    *(v655 - 11) = v696;
                    v652 = __ROR4__(v696, 8);
                    v650 = __ROR4__(v695, 8);
                    --v656;
                  }
                  while ( v656 );
                  v92 = (int)v1616;
                  v697 = v1382;
                  v698 = 0LL;
                  v699 = 0LL;
                  do
                  {
                    v700 = _mm_loadu_si128((const __m128i *)&v1382[v698]);
                    v698 += 16LL;
                    v701 = _mm_xor_si128(v700, v699);
                    v699 = v701;
                  }
                  while ( v698 < 0x1C90 );
                  v702 = _mm_xor_si128(v701, _mm_srli_si128(v701, 8));
                  v703 = _mm_xor_si128(v702, _mm_srli_si128(v702, 4));
                  v704 = _mm_xor_si128(v703, _mm_srli_si128(v703, 2));
                  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v704, _mm_srli_si128(v704, 1))) == 127LL )
                  {
                    v1723 = v1382;
                    v1724 = 7312LL;
                    v631 = 0;
                    if ( v1382 )
                    {
                      v1724 = 7312LL;
                    }
                    else
                    {
                      v697 = 0LL;
                    }
                    v705 = v1874;
                    v706 = 6LL;
                    do
                    {
                      for ( n = 0; n < 0x26; ++n )
                      {
                        if ( Sized == n )
                        {
                          *v705 = v697;
                        }
                        v708 = -1LL;
                        do
                        {
                          ++v708;
                        }
                        while ( v697[v708] );
                        v697 += v708 + 1;
                      }
                      ++v705;
                      --v706;
                    }
                    while ( v706 );
                    v709 = MemoryAlloc(0x18uLL);
                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1725);
                    if ( v709 )
                    {
                      v1725 = v709;
                      Sizee = 0;
                      *(_OWORD *)v709 = 0LL;
                      v709[2] = 0LL;
                      v710 = v1881;
                      v711 = v709;
                      v712 = 0;
                      v1383 = v709;
                      v1419 = v1881;
                      v1611 = (ULONGLONG)v709;
                      while ( 2 )
                      {
                        v713 = *v710;
                        v714 = &unk_180038EE8;
                        v715 = 0LL;
                        while ( v713 != *v714 )
                        {
                          v715 = (unsigned int)(v715 + 1);
                          ++v714;
                          if ( (unsigned int)v715 >= 6 )
                          {
                            goto LABEL_778;
                          }
                        }
                        v716 = v1874[v715];
                        v717 = -1LL;
                        do
                        {
                          ++v717;
                        }
                        while ( *(_BYTE *)(v716 + v717) );
                        v718 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_18003E0C0[0])(
                                 65001LL,
                                 0LL,
                                 v716,
                                 (unsigned int)(v717 + 1),
                                 0LL,
                                 0);
                        v1457 = v718;
                        if ( !v718 )
                        {
                          v722 = GetLastError();
                          v631 = v722;
                          if ( v722 > 0 )
                          {
                            v631 = (unsigned __int16)v722 | 0x80070000;
                          }
                          if ( v631 >= 0 )
                          {
                            v631 = -2147467259;
                          }
                          goto LABEL_788;
                        }
                        v719 = MemoryAlloc(2LL * v718);
                        *v1383 = v719;
                        if ( !v719 )
                        {
                          goto LABEL_764;
                        }
                        v720 = -1LL;
                        do
                        {
                          ++v720;
                        }
                        while ( *(_BYTE *)(v716 + v720) );
                        if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_18003E0C0[0])(
                                65001LL,
                                0LL,
                                v716,
                                (unsigned int)(v720 + 1),
                                v719,
                                v1457) )
                        {
                          v721 = GetLastError();
                          v631 = v721;
                          if ( v721 > 0 )
                          {
                            v631 = (unsigned __int16)v721 | 0x80070000;
                          }
                          if ( v631 >= 0 )
                          {
                            v631 = -2147467259;
                          }
                          goto LABEL_788;
                        }
                        v711 = v1383;
                        v712 = Sizee;
LABEL_778:
                        ++v712;
                        v710 = v1419 + 1;
                        Sizee = v712;
                        ++v711;
                        ++v1419;
                        v1383 = v711;
                        if ( v712 < 3 )
                        {
                          continue;
                        }
                        break;
                      }
                      v709 = 0LL;
                      v1720 = v1611;
                      v1806 = v1463;
                      v1725 = 0LL;
                    }
                    else
                    {
                      v709 = 0LL;
                      v1725 = 0LL;
LABEL_764:
                      v631 = -2147024882;
                    }
LABEL_788:
                    if ( v709 )
                    {
                      v723 = 3LL;
                      do
                      {
                        v724 = (_WORD *)*v709;
                        if ( *v709 )
                        {
                          v725 = -1LL;
                          do
                          {
                            ++v725;
                          }
                          while ( v724[v725] );
                          memset(v724, 0, 2 * v725 + 2);
                          MemoryFree((void *)*v709);
                          v723 = lpModuleNamea;
                        }
                        ++v709;
                        lpModuleNamea = --v723;
                      }
                      while ( v723 );
                    }
                  }
                  else
                  {
                    v631 = -1073425151;
                    MemoryFree(v1382);
                    v1724 = 0LL;
                  }
                }
                else
                {
                  v631 = -2147024882;
                }
              }
              if ( v1723 )
              {
                memset(v1723, 0, v1724);
              }
              v726 = lpMemb;
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1725);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1723);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1722);
              if ( v631 < 0 )
              {
                goto LABEL_831;
              }
              if ( v1720 )
              {
                v727 = (void **)v1720;
              }
              else
              {
                v727 = 0LL;
              }
              v1808 = *v727;
              if ( v1720 )
              {
                v728 = v1720;
              }
              else
              {
                v728 = 0LL;
              }
              v1809 = *(void **)(v728 + 8);
              if ( v1720 )
              {
                v729 = (_QWORD *)v1720;
              }
              else
              {
                v729 = 0LL;
              }
              v730 = (void *)v729[2];
              v1766 = 0LL;
              LODWORD(v1766) = 16;
              v1810 = v730;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_18003E168)(
                                    66LL,
                                    0LL,
                                    &v1766) )
              {
                v731 = GetLastError();
                v631 = v731;
                if ( v731 > 0 )
                {
                  v631 = (unsigned __int16)v731 | 0x80070000;
                }
                v1807 = 0;
                if ( v631 >= 0 )
                {
                  v631 = -2147467259;
                }
                goto LABEL_831;
              }
              v1807 = BYTE4(v1766) & 1;
              v732 = 42;
              v1464 = 42;
              switch ( v1481 )
              {
                case 1:
                  v1506 = 11;
                  break;
                case 2:
                  ullAddendl = 15;
                  v1506 = 11;
                  goto LABEL_820;
                case 3:
                  v732 = 225;
                  v1506 = 225;
                  break;
                default:
                  goto LABEL_820;
              }
              ullAddendl = v732;
LABEL_820:
              v733 = 96;
              Sizef = 96;
              memset_0(v1870, 0, 0xDCuLL);
              v1871 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18003E0E0[0])(0LL, 0xFFFFFFFFLL, v1870) )
              {
                v733 = v1872;
                *((_QWORD *)&v1765 + 1) = v1873;
                *(_QWORD *)&v1765 = 0LL;
                if ( v1872 < 0x60u )
                {
                  v733 = 96;
                }
                Sizef = v733;
              }
              v734 = lpMemb;
              if ( v1481 == 1 )
              {
                v734 = (size_t *)v1402;
              }
              lpMemc = v734;
              memset_0(v1861, 0, 0x5CuLL);
              v631 = 0;
              v1548 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
              if ( v1548 )
              {
                v742 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(ullAddendl, v733, 72LL);
                v1861[4] = 400;
                v1861[0] = -v742;
                v1862 = 5;
                StringCchCopyW(v1863, 0x20uLL, lpMemc);
                v743 = ((__int64 (__fastcall *)(_DWORD *))off_18003E020[0])(v1861);
                if ( v743 )
                {
                  v1811 = (const WCHAR *)v743;
                }
                else
                {
                  v631 = GetLastError();
                  v744 = v631 < 0;
                  if ( v631 > 0 )
                  {
                    v631 = (unsigned __int16)v631 | 0x80070000;
                    v744 = v631 < 0;
                  }
                  if ( !v744 )
                  {
                    v631 = -2147467259;
                  }
                }
                ((void (__fastcall *)(_QWORD, ULONGLONG))off_18003E160[0])(0LL, v1548);
              }
              else
              {
                v631 = GetLastError();
                v735 = v631 < 0;
                if ( v631 > 0 )
                {
                  v631 = (unsigned __int16)v631 | 0x80070000;
                  v735 = v631 < 0;
                }
                if ( !v735 )
                {
                  goto LABEL_830;
                }
              }
              if ( v631 < 0 )
              {
                goto LABEL_831;
              }
              if ( v1481 == 1 )
              {
                v726 = (size_t *)v1402;
              }
              memset_0(v1864, 0, 0x5CuLL);
              v631 = 0;
              v1403 = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
              if ( !v1403 )
              {
                v745 = GetLastError();
                v631 = v745;
                if ( v745 > 0 )
                {
                  v631 = (unsigned __int16)v745 | 0x80070000;
                }
                if ( v631 >= 0 )
                {
                  v631 = -2147467259;
                }
                goto LABEL_831;
              }
              v746 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1506, v733, 72LL);
              v1864[4] = 400;
              v1865 = 5;
              v1864[0] = -v746;
              StringCchCopyW(v1866, 0x20uLL, v726);
              v747 = ((__int64 (__fastcall *)(_DWORD *))off_18003E020[0])(v1864);
              v748 = 0;
              if ( v747 )
              {
                v1812 = (const WCHAR *)v747;
              }
              else
              {
                v749 = GetLastError();
                v631 = v749;
                if ( v749 > 0 )
                {
                  v631 = (unsigned __int16)v749 | 0x80070000;
                }
                if ( v631 >= 0 )
                {
                  v631 = -2147467259;
                }
              }
              ((void (__fastcall *)(_QWORD, LPCWSTR))off_18003E160[0])(0LL, v1403);
              if ( v631 < 0 )
              {
                goto LABEL_831;
              }
              v750 = 0;
              if ( v1481 != 1 )
              {
                if ( v1481 == 2 )
                {
                  v750 = 0;
                  v748 = SDWORD2(v1765) / 4;
LABEL_876:
                  *((_QWORD *)&v1826 + 1) = __PAIR64__(v750, v748);
                  if ( v1481 == 1 )
                  {
                    v1506 = 150;
                    v1457 = 32;
                  }
                  else
                  {
                    if ( (unsigned int)(v1481 - 2) >= 2 )
                    {
                      v1464 = v1622;
                      v751 = ullAddendl;
                      goto LABEL_883;
                    }
                    v1506 = 0;
                    v1464 = 0;
                    v1457 = 0;
                  }
                  v751 = 0;
                  ullAddendl = 0;
LABEL_883:
                  v631 = 0;
                  v752 = v1808;
                  v753 = v748 - v1506 - v751;
                  DWORD2(v1816) = v753;
                  DWORD2(v1815) = v753;
                  v1404 = (LPCWSTR)((__int64 (__fastcall *)(SIZE_T, const WCHAR *))off_18003E078[0])(dwBytesf, v1811);
                  if ( !((unsigned int (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                          dwBytesf,
                          v752,
                          0xFFFFFFFFLL,
                          &v1815,
                          3152,
                          0LL) )
                  {
                    v631 = -2147467259;
                  }
                  if ( v1404 )
                  {
                    ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(dwBytesf, v1404);
                  }
                  if ( v631 < 0 )
                  {
                    goto LABEL_831;
                  }
                  v754 = v1809;
                  v631 = 0;
                  v1405 = (LPCWSTR)((__int64 (__fastcall *)(SIZE_T, const WCHAR *))off_18003E078[0])(dwBytesf, v1812);
                  if ( !((unsigned int (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                          dwBytesf,
                          v754,
                          0xFFFFFFFFLL,
                          &v1816,
                          3152,
                          0LL) )
                  {
                    v631 = -2147467259;
                  }
                  if ( v1405 )
                  {
                    ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(dwBytesf, v1405);
                  }
                  if ( v631 < 0 )
                  {
                    goto LABEL_831;
                  }
                  if ( (unsigned int)(v1481 - 2) <= 1 )
                  {
                    v753 = DWORD2(v1816);
                    if ( SDWORD2(v1815) > SDWORD2(v1816) )
                    {
                      v753 = DWORD2(v1815);
                    }
                  }
                  if ( v1806 )
                  {
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(
                      &v1815,
                      v753 + ullAddendl - DWORD2(v1815),
                      v1464);
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(
                      &v1816,
                      v753 + ullAddendl - DWORD2(v1816),
                      (unsigned int)(HIDWORD(v1815) + v1457));
                  }
                  else
                  {
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(&v1815, v1506, v1464);
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(
                      &v1816,
                      v1506,
                      (unsigned int)(HIDWORD(v1815) + v1457));
                  }
                  if ( (unsigned int)(v1481 - 2) <= 1 )
                  {
                    *((_QWORD *)&v1826 + 1) = __PAIR64__(HIDWORD(v1816), v753);
                    v1814 = -5723992;
                  }
                  else if ( v1481 == 1 )
                  {
                    v1814 = 0xFFFFFF;
                    memset_0(v1867, 0, 0x5CuLL);
                    v631 = 0;
                    v755 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
                    if ( v755 )
                    {
                      v757 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18003E0B8[0])(11LL, Sizef);
                      v1867[4] = 400;
                      v1867[0] = -v757;
                      v1868 = 5;
                      StringCchCopyW(v1869, 0x20uLL, Srcd);
                      v758 = ((__int64 (__fastcall *)(_DWORD *))off_18003E020[0])(v1867);
                      if ( v758 )
                      {
                        v1813 = v758;
                      }
                      else
                      {
                        v631 = GetLastError();
                        v759 = v631 < 0;
                        if ( v631 > 0 )
                        {
                          v631 = (unsigned __int16)v631 | 0x80070000;
                          v759 = v631 < 0;
                        }
                        if ( !v759 )
                        {
                          v631 = -2147467259;
                        }
                      }
                      ((void (__fastcall *)(_QWORD, __int64))off_18003E160[0])(0LL, v755);
                    }
                    else
                    {
                      v631 = GetLastError();
                      v756 = v631 < 0;
                      if ( v631 > 0 )
                      {
                        v631 = (unsigned __int16)v631 | 0x80070000;
                        v756 = v631 < 0;
                      }
                      if ( !v756 )
                      {
LABEL_830:
                        v631 = -2147467259;
LABEL_831:
                        ((void (__fastcall *)(_QWORD, SIZE_T))off_18003E160[0])(0LL, dwBytesf);
                        goto LABEL_832;
                      }
                    }
                    if ( v631 < 0 )
                    {
                      goto LABEL_831;
                    }
                    v760 = v1810;
                    v631 = 0;
                    v1819 = v753;
                    v761 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E078[0])(dwBytesf, v1813);
                    if ( !((unsigned int (__fastcall *)(SIZE_T, void *, __int64, unsigned int *, int, _QWORD))off_18003E0D8[0])(
                            dwBytesf,
                            v760,
                            0xFFFFFFFFLL,
                            &v1817,
                            1120,
                            0LL) )
                    {
                      v631 = -2147467259;
                    }
                    if ( v761 )
                    {
                      ((void (__fastcall *)(SIZE_T, __int64))off_18003E078[0])(dwBytesf, v761);
                    }
                    if ( v631 < 0 )
                    {
                      goto LABEL_831;
                    }
                    v762 = v1819 + 24;
                    if ( (int)(v1819 + 24) < 90 )
                    {
                      v762 = 90;
                    }
                    v1819 = v762;
                    v1820 = 32;
                    v1817 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1817, Sizef, 96LL);
                    v1818 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1818, Sizef, 96LL);
                    v1819 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1819, Sizef, 96LL);
                    v1820 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1820, Sizef, 96LL);
                    if ( v1806 )
                    {
                      v763 = (unsigned int)v1815;
                      if ( (int)v1815 >= (int)v1816 )
                      {
                        v763 = (unsigned int)v1816;
                      }
                    }
                    else
                    {
                      v764 = DWORD2(v1815);
                      if ( SDWORD2(v1815) <= SDWORD2(v1816) )
                      {
                        v764 = DWORD2(v1816);
                      }
                      v763 = v1817 + v764 - v1819;
                    }
                    ((void (__fastcall *)(unsigned int *, __int64, _QWORD))off_18003E150[0])(
                      &v1817,
                      v763,
                      (unsigned int)(HIDWORD(v1816) + 36));
                  }
                  v765 = v1806;
                  v766 = HIDWORD(v1826);
                  v767 = DWORD2(v1826);
                  switch ( v1481 )
                  {
                    case 1:
                      *(_QWORD *)&v1826 = 0LL;
                      break;
                    case 2:
                      v1838 = 0LL;
                      v1840 = 0LL;
                      v1839 = 0LL;
                      v769 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18003E148[0])(0LL, 1LL);
                      LODWORD(v1838) = 40;
                      if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_18003E108[0])(v769, &v1838) )
                      {
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1839 + 4);
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1839 + 12);
                        if ( v765 )
                        {
                          v770 = DWORD1(v1839) + 5 * HIDWORD(v1839) / 100;
                        }
                        else
                        {
                          v770 = 95 * (HIDWORD(v1839) - v767) / 100;
                        }
                        LODWORD(v1826) = v770;
                        DWORD1(v1826) = 95 * ((int)v1840 - v766) / 100;
                      }
                      break;
                    case 3:
                      v1835 = 0LL;
                      v1837 = 0LL;
                      v1836 = 0LL;
                      v768 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18003E148[0])(0LL, 1LL);
                      LODWORD(v1835) = 40;
                      if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_18003E108[0])(v768, &v1835) )
                      {
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1836 + 4);
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1836 + 12);
                        LODWORD(v1826) = 50 * (HIDWORD(v1836) - v767) / 100;
                        DWORD1(v1826) = 50 * ((int)v1837 - v766) / 100;
                      }
                      break;
                  }
                  v631 = 0;
                  goto LABEL_831;
                }
                if ( v1481 != 3 )
                {
                  goto LABEL_876;
                }
              }
              v748 = DWORD2(v1765);
              v750 = HIDWORD(v1765);
              goto LABEL_876;
            }
            v632 = (char *)v634;
            if ( v1622 )
            {
              v635 = (__int64)v1547;
              for ( ii = 0; ii < v1622; ++ii )
              {
                v637 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18003E0B0[0])(v635, 0LL);
                v638 = -1LL;
                *v634 = v637;
                do
                {
                  ++v638;
                }
                while ( *((_WORD *)v1547 + v638) );
                ++v634;
                v635 = (__int64)v1547 + 2 * v638 + 2;
                v1547 = (void *)v635;
              }
            }
            *v634 = 1033;
            v1722 = v632;
            LODWORD(v1462) = v1622 + 1;
          }
          else
          {
            v631 = -2147024882;
          }
          v1727 = 0LL;
          goto LABEL_727;
        }
        v564 = dword_18003EE18;
LABEL_704:
        dword_18003EE18 = v564 + 1;
        goto LABEL_705;
      }
      v497 = dword_18003EE18;
LABEL_659:
      dword_18003EE18 = v497 + 1;
      goto LABEL_660;
    }
    v1753[1] = uAugend;
    v110 = uAugend;
    v111 = GetProcessHeap();
    v112 = HeapAlloc(v111, 8u, v110);
    if ( !v112 )
    {
      v92 = -1073741801;
LABEL_177:
      LODWORD(v1616) = v92;
      goto LABEL_178;
    }
    ullAugend = (ULONGLONG)v112;
    v1753[0] = 0;
    pcchLength[1] = (size_t)v112;
    *(_QWORD *)v1377 = v94;
    v1415 = (ULONGLONG)v93;
    v1613 = v1662;
    v1614[0] = 8;
    Size = 160;
    LODWORD(v1616) = RtlULongLongAdd((ULONGLONG)v112, 4uLL, &pullResult);
    v92 = (int)v1616;
    if ( (int)v1616 < 0 )
    {
      v90 = v1457;
      goto LABEL_600;
    }
    if ( v113 + 2 > (_DWORD *)((char *)v113 + v1753[1]) )
    {
      goto LABEL_176;
    }
    v114 = (_DWORD *)pullResult;
    *v113 = 4;
    *v114 = 0;
    v115 = ++v1753[0];
    v116 = 160;
    v117 = v1614[0];
    if ( ullAugend )
    {
      v122 = (UINT *)ullAugend;
      v1615 = ullAugend;
      v1692 = ullAugend;
      LODWORD(v1462) = 0;
      if ( v115 )
      {
        while ( 1 )
        {
          Size = v116;
          LODWORD(v1616) = RtlUIntAdd(4u, *v122, &v1636);
          v92 = (int)v1616;
          if ( (int)v1616 < 0 )
          {
            goto LABEL_184;
          }
          LODWORD(v1616) = RtlULongLongAdd(v1615, v1636, &v1692);
          v92 = (int)v1616;
          if ( (int)v1616 < 0 )
          {
            goto LABEL_184;
          }
          LODWORD(v1462) = (_DWORD)v1462 + 1;
          if ( (unsigned int)v1462 >= v124 )
          {
            break;
          }
          v122 = (UINT *)v1692;
          v116 = Size;
          v1615 = v1692;
        }
        *(_QWORD *)v1377 = v94;
        v122 = (UINT *)v1692;
        v1615 = v1692;
        v1614[0] = v117;
        v1415 = (ULONGLONG)v93;
        v1613 = v123;
      }
      v92 = RtlULongLongAdd((ULONGLONG)v122, 4uLL, v1757);
      LODWORD(v1616) = v92;
      if ( v92 >= 0 )
      {
        if ( Size + v1615 + 4 > ullAugend + v1753[1] )
        {
          v92 = -1073741789;
LABEL_183:
          LODWORD(v1616) = v92;
          goto LABEL_184;
        }
        *(_DWORD *)v1615 = Size;
        memcpy_0((void *)v1757[0], v93, Size);
        v121 = v1457;
        v120 = ++v1753[0];
LABEL_143:
        if ( v94 )
        {
          if ( !v1614[0] )
          {
LABEL_565:
            v92 = -1073741811;
            goto LABEL_544;
          }
        }
        else if ( v1614[0] )
        {
          goto LABEL_565;
        }
        if ( ullAugend )
        {
          v127 = (UINT *)ullAugend;
          v1615 = ullAugend;
          v1693 = ullAugend;
          LODWORD(v1462) = 0;
          if ( v120 )
          {
            v128 = v1613;
            while ( 1 )
            {
              LODWORD(v1616) = RtlUIntAdd(4u, *v127, &v1638);
              v92 = (int)v1616;
              if ( (int)v1616 < 0 )
              {
                goto LABEL_545;
              }
              LODWORD(v1616) = RtlULongLongAdd(v1615, v1638, &v1693);
              v92 = (int)v1616;
              if ( (int)v1616 < 0 )
              {
                goto LABEL_545;
              }
              LODWORD(v1462) = (_DWORD)v1462 + 1;
              if ( (unsigned int)v1462 >= v129 )
              {
                break;
              }
              v127 = (UINT *)v1693;
              v1615 = v1693;
            }
            v1415 = (ULONGLONG)v93;
            v127 = (UINT *)v1693;
            v1613 = v128;
            v1615 = v1693;
            *(_QWORD *)v1377 = v94;
          }
          v92 = RtlULongLongAdd((ULONGLONG)v127, 4uLL, v1758);
          LODWORD(v1616) = v92;
          if ( v92 >= 0 )
          {
            if ( v130 + v1615 + 4 > ullAugend + v1753[1] )
            {
              goto LABEL_591;
            }
            *(_DWORD *)v1615 = v130;
            if ( v94 )
            {
              memcpy_0((void *)v1758[0], v94, v130);
            }
            v126 = ++v1753[0];
            goto LABEL_164;
          }
        }
        else
        {
          LODWORD(v1616) = RtlUIntAdd(4u, v1614[0], &v1637);
          v92 = (int)v1616;
          if ( (int)v1616 < 0 )
          {
            goto LABEL_545;
          }
          v125 = RtlUIntAdd(v1753[1], v1637, &v1753[1]);
          v126 = v1753[0];
          v92 = v125;
          LODWORD(v1616) = v125;
          if ( v125 >= 0 )
          {
            v126 = ++v1753[0];
LABEL_164:
            if ( !ullAugend )
            {
              LODWORD(v1616) = RtlUIntAdd(4u, 8u, &v1639);
              v92 = (int)v1616;
              if ( (int)v1616 < 0 )
              {
LABEL_178:
                v90 = v1457;
                goto LABEL_600;
              }
              v131 = RtlUIntAdd(v1753[1], v1639, &v1753[1]);
              v134 = v1753[0];
              v92 = v131;
              LODWORD(v1616) = v131;
              if ( v131 >= 0 )
              {
                goto LABEL_167;
              }
LABEL_180:
              v90 = v1457;
              if ( v92 < 0 )
              {
                goto LABEL_600;
              }
LABEL_181:
              if ( StringCchLengthW(v133, v132, &v1695) < 0 )
              {
                v92 = -1073741762;
                goto LABEL_183;
              }
              v92 = RtlULongLongAdd(v1695, 1uLL, &v1695);
              LODWORD(v1616) = v92;
              if ( v92 >= 0 )
              {
                if ( 2 * (_DWORD)v1695 )
                {
                  if ( !ullAugend )
                  {
                    LODWORD(v1616) = RtlUIntAdd(4u, 2 * v1695, &v1663);
                    v92 = (int)v1616;
                    if ( (int)v1616 >= 0 )
                    {
                      v142 = RtlUIntAdd(v1753[1], v1663, &v1753[1]);
                      v141 = v1753[0];
                      v92 = v142;
                      LODWORD(v1616) = v142;
                      if ( v142 >= 0 )
                      {
                        v141 = v1753[0] + 1;
                        LODWORD(v1616) = 0;
                        ++v1753[0];
                        v92 = 0;
                      }
                    }
                    goto LABEL_201;
                  }
                  v143 = (UINT *)ullAugend;
                  v1696 = ullAugend;
                  if ( v141 )
                  {
                    do
                    {
                      LODWORD(v1616) = RtlUIntAdd(4u, *v143, &v1641);
                      v92 = (int)v1616;
                      if ( (int)v1616 < 0 )
                      {
                        goto LABEL_201;
                      }
                      LODWORD(v1616) = RtlULongLongAdd((ULONGLONG)v143, v1641, &v1696);
                      v92 = (int)v1616;
                      if ( (int)v1616 < 0 )
                      {
                        goto LABEL_201;
                      }
                      v143 = (UINT *)v1696;
                    }
                    while ( v144 + 1 < v141 );
                  }
                  LODWORD(v1616) = RtlULongLongAdd((ULONGLONG)v143, 4uLL, v1760);
                  v92 = (int)v1616;
                  if ( (int)v1616 < 0 )
                  {
                    goto LABEL_201;
                  }
                  if ( (unsigned __int64)v143 + v145 + 4 <= ullAugend + v1753[1] )
                  {
                    v146 = (void *)v1760[0];
                    *v143 = v145;
                    memcpy_0(v146, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v145);
                    v141 = ++v1753[0];
                    goto LABEL_201;
                  }
                  v92 = -1073741789;
                }
                else
                {
                  v92 = -1073741811;
                }
                LODWORD(v1616) = v92;
              }
LABEL_201:
              v90 = v1457;
              if ( v92 < 0 )
              {
                goto LABEL_600;
              }
              if ( ullAugend )
              {
                v149 = (UINT *)ullAugend;
                v1706 = ullAugend;
                LODWORD(v1462) = 0;
                if ( v141 )
                {
                  v150 = v1613;
                  do
                  {
                    LODWORD(v1616) = RtlUIntAdd(4u, *v149, &v1643);
                    v92 = (int)v1616;
                    if ( (int)v1616 < 0 )
                    {
                      goto LABEL_545;
                    }
                    LODWORD(v1616) = RtlULongLongAdd(v151, v1643, &v1706);
                    v92 = (int)v1616;
                    if ( (int)v1616 < 0 )
                    {
                      goto LABEL_545;
                    }
                    v149 = (UINT *)v1706;
                    LODWORD(v1462) = (_DWORD)v1462 + 1;
                  }
                  while ( (unsigned int)v1462 < v152 );
                  *(_QWORD *)v1377 = v94;
                  v1415 = (ULONGLONG)v93;
                  v1613 = v150;
                }
                v92 = RtlULongLongAdd((ULONGLONG)v149, 4uLL, v1761);
                LODWORD(v1616) = v92;
                if ( v92 >= 0 )
                {
                  if ( (unsigned __int64)(v153 + 2) > ullAugend + v1753[1] )
                  {
                    goto LABEL_591;
                  }
                  v154 = (int *)v1761[0];
                  *v153 = 4;
                  *v154 = v121;
                  v148 = ++v1753[0];
LABEL_216:
                  if ( ullAugend )
                  {
                    v156 = (UINT *)ullAugend;
                    v1705 = ullAugend;
                    LODWORD(v1462) = 0;
                    if ( v148 )
                    {
                      v157 = v1613;
                      do
                      {
                        LODWORD(v1616) = RtlUIntAdd(4u, *v156, &v1645);
                        v92 = (int)v1616;
                        if ( (int)v1616 < 0 )
                        {
                          goto LABEL_545;
                        }
                        LODWORD(v1616) = RtlULongLongAdd(v158, v1645, &v1705);
                        v92 = (int)v1616;
                        if ( (int)v1616 < 0 )
                        {
                          goto LABEL_545;
                        }
                        v156 = (UINT *)v1705;
                        LODWORD(v1462) = (_DWORD)v1462 + 1;
                      }
                      while ( (unsigned int)v1462 < v159 );
                      *(_QWORD *)v1377 = v94;
                      v1415 = (ULONGLONG)v93;
                      v1613 = v157;
                    }
                    v92 = RtlULongLongAdd((ULONGLONG)v156, 4uLL, &v1762);
                    LODWORD(v1616) = v92;
                    if ( v92 >= 0 )
                    {
                      if ( (unsigned __int64)(v160 + 2) > ullAugend + v1753[1] )
                      {
                        goto LABEL_591;
                      }
                      v161 = (_DWORD *)v1762;
                      *v160 = v155;
                      *v161 = v155;
LABEL_219:
                      ++v1753[0];
LABEL_230:
                      LODWORD(v1616) = RtlUIntAdd(v155, v155, &v1646);
                      v92 = (int)v1616;
                      if ( (int)v1616 < 0 )
                      {
                        goto LABEL_545;
                      }
                      v163 = v1646;
                      v1647 = v1646;
                      LODWORD(v1616) = RtlUIntAdd(v162, 8u, &v1648);
                      v92 = (int)v1616;
                      if ( (int)v1616 < 0 )
                      {
                        goto LABEL_545;
                      }
                      v92 = RtlUIntAdd(v163, v1648, &v1647);
                      LODWORD(v1616) = v92;
                      if ( v92 < 0 )
                      {
                        goto LABEL_242;
                      }
                      LODWORD(v1616) = RtlUIntAdd(v165, v165, &v1649);
                      v92 = (int)v1616;
                      if ( (int)v1616 >= 0 )
                      {
                        v92 = RtlUIntAdd(v1647, v1649, &v1647);
                        LODWORD(v1616) = v92;
                        if ( v92 < 0 )
                        {
                          goto LABEL_242;
                        }
                        LODWORD(v1616) = RtlUIntAdd(v166, v166, &v1650);
                        v92 = (int)v1616;
                        if ( (int)v1616 >= 0 )
                        {
                          v92 = RtlUIntAdd(v1647, v1650, &v1647);
                          LODWORD(v1616) = v92;
                          if ( v92 < 0 )
                          {
                            goto LABEL_242;
                          }
                          LODWORD(v1616) = RtlUIntAdd(v167, v167, &v1651);
                          v92 = (int)v1616;
                          if ( (int)v1616 >= 0 )
                          {
                            v92 = RtlUIntAdd(v1647, v1651, &v1647);
                            LODWORD(v1616) = v92;
                            if ( v92 < 0 )
                            {
                              goto LABEL_242;
                            }
                            LODWORD(v1616) = RtlUIntAdd(v168, v168, &v1652);
                            v92 = (int)v1616;
                            if ( (int)v1616 >= 0 )
                            {
                              v92 = RtlUIntAdd(v1647, v1652, &v1647);
                              LODWORD(v1616) = v92;
                              if ( v92 >= 0 )
                              {
                                v169 = v1647;
                                LODWORD(v1462) = v1647;
                                v1615 = 0LL;
                                Sizea = 0;
                                v1612 = 0LL;
                                v1617 = 0LL;
                                v1614[0] = 0;
                                v1602 = 0LL;
                                LODWORD(v1610) = 0;
                                v1581 = 0LL;
                                v1546 = 0LL;
                                *(_QWORD *)v1470 = __rdtsc();
                                v1653 = 8;
                                v171 = RtlUIntAdd(8u, v1753[1], &v1653);
                                if ( v171 >= 0 )
                                {
                                  v172 = (v1653 + 7) & 0xFFFFFFF8;
                                  if ( v172 < v1653 )
                                  {
                                    v92 = -805306219;
                                    goto LABEL_544;
                                  }
                                  v1653 = (v1653 + 7) & 0xFFFFFFF8;
                                  LODWORD(v1616) = v169;
                                  ullAddend = v1613;
                                  v173 = v172;
                                  v174 = GetProcessHeap();
                                  v175 = HeapAlloc(v174, 8u, v173);
                                  if ( !v175 )
                                  {
                                    v92 = -805306345;
                                    goto LABEL_177;
                                  }
                                  *v175 = v1753[0];
                                  v1704 = (ULONGLONG)v175;
                                  v171 = RtlULongLongAdd((ULONGLONG)v175, 4uLL, &v1704);
                                  lpMem = v175;
                                  LODWORD(v1462) = (_DWORD)v1616;
                                  *(_QWORD *)v1377 = v94;
                                  v1415 = (ULONGLONG)v93;
                                  v1613 = ullAddend;
                                  if ( v171 >= 0 )
                                  {
                                    v176 = v1704;
                                    *(_DWORD *)v1704 = v1753[1];
                                    v171 = RtlULongLongAdd(v176, 4uLL, &v1704);
                                    lpMem = v175;
                                    LODWORD(v1462) = (_DWORD)v1616;
                                    *(_QWORD *)v1377 = v94;
                                    v1415 = (ULONGLONG)v93;
                                    v1613 = v177;
                                    if ( v171 >= 0 )
                                    {
                                      *(_QWORD *)((char *)v175 + v1653 - 8) = *(_QWORD *)v1470;
                                      memcpy_0((void *)v1704, (const void *)ullAugend, v1753[1]);
                                      v170 = v1653;
                                      v121 = v1457;
                                      v1615 = (ULONGLONG)v175;
                                      v178 = ullAddend;
                                      LODWORD(v1462) = (_DWORD)v1616;
                                      v1613 = ullAddend;
                                      Sizea = v1653;
                                      *(_QWORD *)v1377 = v94;
                                      v1415 = (ULONGLONG)v93;
                                      goto LABEL_253;
                                    }
                                  }
                                  v179 = GetProcessHeap();
                                  HeapFree(v179, 0, lpMem);
                                  v121 = v1457;
                                  v170 = 0;
                                }
                                v178 = v1613;
LABEL_253:
                                v92 = v171 | 0x10000000;
                                LODWORD(v1616) = v92;
                                if ( v92 < 0 )
                                {
LABEL_503:
                                  v261 = v1615;
                                  goto LABEL_504;
                                }
                                v180 = v1615;
                                if ( !v1615 )
                                {
                                  v92 = -805306355;
                                  goto LABEL_544;
                                }
                                if ( !v170
                                  || (dwBytes = v170 + 8,
                                      v181 = (const WCHAR *)MemoryAlloc(v170 + 8LL),
                                      Src = (WCHAR *)v181,
                                      v182 = 0,
                                      !v181) )
                                {
                                  v92 = -805306367;
                                  LODWORD(v1616) = -805306367;
LABEL_505:
                                  v439 = GetProcessHeap();
                                  HeapFree(v439, 0, (LPVOID)v1615);
LABEL_506:
                                  v440 = v1612;
                                  if ( v1612 )
                                  {
                                    v1358 = (void *)*((_QWORD *)v1612 + 1);
                                    if ( v1358 )
                                    {
                                      v441 = GetProcessHeap();
                                      HeapFree(v441, 0, v1358);
                                      v440[1] = 0LL;
                                    }
                                    v1359 = (void *)v440[3];
                                    if ( v1359 )
                                    {
                                      v442 = GetProcessHeap();
                                      HeapFree(v442, 0, v1359);
                                      v440[3] = 0LL;
                                    }
                                    v1360 = (void *)v440[5];
                                    if ( v1360 )
                                    {
                                      v443 = GetProcessHeap();
                                      HeapFree(v443, 0, v1360);
                                      v440[5] = 0LL;
                                    }
                                    v444 = GetProcessHeap();
                                    HeapFree(v444, 0, v440);
                                  }
                                  v445 = v1617;
                                  if ( v1617 )
                                  {
                                    v446 = GetProcessHeap();
                                    HeapFree(v446, 0, v445);
                                  }
                                  if ( v1602 )
                                  {
                                    v447 = GetProcessHeap();
                                    HeapFree(v447, 0, v1602);
                                  }
                                  if ( v1581 )
                                  {
                                    v1361 = (void *)v1581[1];
                                    if ( v1361 )
                                    {
                                      v448 = GetProcessHeap();
                                      HeapFree(v448, 0, v1361);
                                      v1581[1] = 0LL;
                                    }
                                    v1362 = (void *)v1581[3];
                                    if ( v1362 )
                                    {
                                      v449 = GetProcessHeap();
                                      HeapFree(v449, 0, v1362);
                                      v1581[3] = 0LL;
                                    }
                                    v1363 = (void *)v1581[5];
                                    if ( v1363 )
                                    {
                                      v450 = GetProcessHeap();
                                      HeapFree(v450, 0, v1363);
                                      v1581[5] = 0LL;
                                    }
                                    v451 = GetProcessHeap();
                                    HeapFree(v451, 0, v1581);
                                  }
                                  if ( v1546 )
                                  {
                                    v452 = GetProcessHeap();
                                    HeapFree(v452, 0, v1546);
                                  }
                                  v90 = v1457;
                                  if ( v92 < 0 )
                                  {
                                    goto LABEL_600;
                                  }
                                  if ( !LODWORD(v1755[0]) )
                                  {
                                    v92 = -1073425151;
                                    goto LABEL_531;
                                  }
                                  if ( !v1755[1] )
                                  {
                                    v92 = -1073741811;
                                    goto LABEL_531;
                                  }
                                  v1712 = v1755[1];
                                  v453 = *(_DWORD *)v1755[1];
                                  LODWORD(v1616) = RtlULongLongAdd(v1755[1], 4uLL, &v1712);
                                  v92 = (int)v1616;
                                  if ( (int)v1616 < 0 )
                                  {
                                    goto LABEL_545;
                                  }
                                  v456 = (int *)v1712;
                                  if ( !v453 )
                                  {
                                    v456 = v455;
                                  }
                                  v1712 = (ULONGLONG)v456;
                                  if ( v453 == v454 )
                                  {
                                    v92 = *v456;
                                    LODWORD(v1616) = v92;
                                    if ( v92 == -805306333 )
                                    {
                                      v1478 = -2147024774;
LABEL_542:
                                      if ( LODWORD(v1755[0]) == 6 )
                                      {
                                        if ( (int *)v1755[1] != v455 )
                                        {
                                          v457 = v1755[1];
                                          v458 = (int)v455;
                                          v1713 = v1755[1];
                                          while ( 1 )
                                          {
                                            LODWORD(v1616) = RtlULongLongAdd(v457, 4uLL, &v1713);
                                            v92 = (int)v1616;
                                            if ( (int)v1616 < 0 )
                                            {
                                              goto LABEL_545;
                                            }
                                            LODWORD(v1616) = RtlULongLongAdd(v1713, v459, &v1713);
                                            v92 = (int)v1616;
                                            if ( (int)v1616 < 0 )
                                            {
                                              goto LABEL_545;
                                            }
                                            v457 = v1713;
                                            if ( ++v458 )
                                            {
                                              v460 = *(_DWORD *)v1713;
                                              LODWORD(v1616) = RtlULongLongAdd(v1713, 4uLL, &v1713);
                                              v92 = (int)v1616;
                                              if ( (int)v1616 < 0 )
                                              {
                                                goto LABEL_545;
                                              }
                                              v462 = (SIZE_T *)v1713;
                                              if ( !v460 )
                                              {
                                                v462 = v461;
                                              }
                                              v1713 = (ULONGLONG)v462;
                                              if ( v460 != 8 )
                                              {
                                                goto LABEL_591;
                                              }
                                              v1364 = *v462;
                                              if ( (SIZE_T *)v1755[1] == v461 )
                                              {
                                                goto LABEL_565;
                                              }
                                              v463 = v1755[1];
                                              v464 = (int)v461;
                                              v1714 = v1755[1];
                                              while ( 1 )
                                              {
                                                LODWORD(v1616) = RtlULongLongAdd(v463, 4uLL, &v1714);
                                                v92 = (int)v1616;
                                                if ( (int)v1616 < 0 )
                                                {
                                                  goto LABEL_545;
                                                }
                                                LODWORD(v1616) = RtlULongLongAdd(v1714, v465, &v1714);
                                                v92 = (int)v1616;
                                                if ( (int)v1616 < 0 )
                                                {
                                                  goto LABEL_545;
                                                }
                                                v463 = v1714;
                                                if ( (unsigned int)++v464 >= 2 )
                                                {
                                                  v466 = *(_DWORD *)v1714;
                                                  LODWORD(v1616) = RtlULongLongAdd(v1714, 4uLL, &v1714);
                                                  v92 = (int)v1616;
                                                  if ( (int)v1616 < 0 )
                                                  {
                                                    goto LABEL_545;
                                                  }
                                                  v469 = (int *)v1714;
                                                  if ( !v466 )
                                                  {
                                                    v469 = v468;
                                                  }
                                                  v1714 = (ULONGLONG)v469;
                                                  if ( v466 != v467 )
                                                  {
                                                    goto LABEL_591;
                                                  }
                                                  ullAddendj = *v469;
                                                  if ( (int *)v1755[1] == v468 )
                                                  {
                                                    goto LABEL_565;
                                                  }
                                                  v470 = v1755[1];
                                                  v471 = (int)v468;
                                                  v1715 = v1755[1];
                                                  while ( 1 )
                                                  {
                                                    LODWORD(v1616) = RtlULongLongAdd(v470, 4uLL, &v1715);
                                                    v92 = (int)v1616;
                                                    if ( (int)v1616 < 0 )
                                                    {
                                                      goto LABEL_545;
                                                    }
                                                    LODWORD(v1616) = RtlULongLongAdd(v1715, v472, &v1715);
                                                    v92 = (int)v1616;
                                                    if ( (int)v1616 < 0 )
                                                    {
                                                      goto LABEL_545;
                                                    }
                                                    v470 = v1715;
                                                    if ( (unsigned int)++v471 >= 3 )
                                                    {
                                                      v473 = *(_DWORD *)v1715;
                                                      v1504 = *(_DWORD *)v1715;
                                                      LODWORD(v1616) = RtlULongLongAdd(v1715, 4uLL, &v1715);
                                                      v92 = (int)v1616;
                                                      if ( (int)v1616 < 0 )
                                                      {
                                                        goto LABEL_545;
                                                      }
                                                      v475 = v1715;
                                                      if ( !v473 )
                                                      {
                                                        v475 = v474;
                                                      }
                                                      v1715 = v475;
                                                      if ( v1755[1] != v474 )
                                                      {
                                                        v476 = v1755[1];
                                                        v477 = v474;
                                                        v1716 = v1755[1];
                                                        while ( 1 )
                                                        {
                                                          LODWORD(v1616) = RtlULongLongAdd(v476, 4uLL, &v1716);
                                                          v92 = (int)v1616;
                                                          if ( (int)v1616 < 0 )
                                                          {
                                                            goto LABEL_545;
                                                          }
                                                          LODWORD(v1616) = RtlULongLongAdd(v1716, v478, &v1716);
                                                          v92 = (int)v1616;
                                                          if ( (int)v1616 < 0 )
                                                          {
                                                            goto LABEL_545;
                                                          }
                                                          v476 = v1716;
                                                          if ( (unsigned int)++v477 >= 4 )
                                                          {
                                                            v479 = *(_DWORD *)v1716;
                                                            LODWORD(v1616) = RtlULongLongAdd(v1716, 4uLL, &v1716);
                                                            v92 = (int)v1616;
                                                            if ( (int)v1616 < 0 )
                                                            {
                                                              goto LABEL_545;
                                                            }
                                                            v482 = (_DWORD *)v1716;
                                                            if ( !v479 )
                                                            {
                                                              v482 = v481;
                                                            }
                                                            v1716 = (ULONGLONG)v482;
                                                            if ( v479 != (_DWORD)v480 )
                                                            {
                                                              goto LABEL_591;
                                                            }
                                                            LODWORD(v1610) = *v482;
                                                            if ( (_DWORD *)v1755[1] == v481 )
                                                            {
                                                              goto LABEL_565;
                                                            }
                                                            v483 = (_DWORD *)v1755[1];
                                                            v484 = (int)v481;
                                                            v1717 = v1755[1];
                                                            while ( 1 )
                                                            {
                                                              LODWORD(v1462) = *v483;
                                                              LODWORD(v1616) = RtlULongLongAdd(
                                                                                 (ULONGLONG)v483,
                                                                                 v480,
                                                                                 &v1717);
                                                              v92 = (int)v1616;
                                                              if ( (int)v1616 < 0 )
                                                              {
                                                                goto LABEL_545;
                                                              }
                                                              LODWORD(v1616) = RtlULongLongAdd(
                                                                                 v1717,
                                                                                 (unsigned int)v1462,
                                                                                 &v1717);
                                                              v92 = (int)v1616;
                                                              if ( (int)v1616 < 0 )
                                                              {
                                                                goto LABEL_545;
                                                              }
                                                              v483 = (_DWORD *)v1717;
                                                              if ( (unsigned int)++v484 >= 5 )
                                                              {
                                                                v485 = *(_DWORD *)v1717;
                                                                v486 = RtlULongLongAdd(v1717, v480, &v1717);
                                                                LODWORD(v1616) = v486;
                                                                v92 = v486;
                                                                if ( v486 < 0 )
                                                                {
                                                                  LODWORD(v1616) = v486;
                                                                  goto LABEL_545;
                                                                }
                                                                v488 = (int *)v1717;
                                                                if ( !v485 )
                                                                {
                                                                  v488 = 0LL;
                                                                }
                                                                v1717 = (ULONGLONG)v488;
                                                                if ( v485 == v487 )
                                                                {
                                                                  v90 = *v488;
                                                                  if ( v1611 != v1364 )
                                                                  {
                                                                    goto LABEL_543;
                                                                  }
                                                                  v1625 = ullAddendj;
                                                                  if ( (unsigned int)v1610 > v487 || v1504 > v487 )
                                                                  {
                                                                    v92 = -2147024774;
                                                                    goto LABEL_531;
                                                                  }
                                                                  memcpy_0(v1613, (const void *)v1715, v1504);
                                                                  if ( v1478 )
                                                                  {
                                                                    v92 = v1478;
                                                                    LODWORD(v1616) = v1478;
                                                                  }
                                                                  goto LABEL_600;
                                                                }
                                                                goto LABEL_591;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                      goto LABEL_565;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_565;
                                      }
LABEL_543:
                                      v92 = -1073425151;
LABEL_544:
                                      LODWORD(v1616) = v92;
                                      goto LABEL_545;
                                    }
                                    v1478 = v92;
                                    if ( v92 == -2147024774 )
                                    {
                                      goto LABEL_542;
                                    }
                                    v1478 = v92;
                                    v90 = v121;
                                    if ( v92 >= 0 )
                                    {
                                      goto LABEL_542;
                                    }
                                    goto LABEL_600;
                                  }
LABEL_591:
                                  v92 = -1073741789;
                                  goto LABEL_544;
                                }
                                v1351 = 0;
                                v183 = 0LL;
                                if ( Sizea )
                                {
                                  do
                                  {
                                    v182 ^= *(_BYTE *)(v180 + v183++);
                                  }
                                  while ( v183 < Sizea );
                                  v1351 = v182;
                                }
                                v1396 = v181;
                                v184 = -1;
                                v1823 = 0xC81ECB17B1B54A58uLL;
                                v185 = 0;
                                LODWORD(v1616) = 0;
                                v1497 = 0;
                                v186 = (unsigned __int8 *)v180;
                                v187 = Sizea & 7;
                                if ( (Sizea & 7) != 0 )
                                {
                                  v188 = 0;
                                  v189 = 56;
                                  v190 = 0;
                                  do
                                  {
                                    v191 = *v186++;
                                    if ( v190 >= 4 )
                                    {
                                      v188 |= v191 << v189;
                                    }
                                    else
                                    {
                                      v185 |= v191 << (v189 - 32);
                                    }
                                    ++v190;
                                    LODWORD(v1616) = v188;
                                    v189 -= 8;
                                    v1497 = v185;
                                  }
                                  while ( (int)v190 < v187 );
                                  v185 ^= 0xB17A307A;
                                  v192 = v188 ^ 0x42F6B18D;
                                  v1613 = v178;
                                  v193 = (WCHAR *)v1396;
                                  v194 = v185;
                                  v195 = v192;
                                  v196 = 0;
                                  v182 = v1351;
                                  *(_QWORD *)v1377 = v94;
                                  v1415 = (ULONGLONG)v93;
                                  v1615 = v180;
                                  do
                                  {
                                    v1396 = (WCHAR *)((char *)v193 + 1);
                                    if ( v196 >= 4 )
                                    {
                                      v195 = __ROL4__(v195, 8);
                                      v197 = v195;
                                    }
                                    else
                                    {
                                      v194 = __ROL4__(v194, 8);
                                      v197 = v194;
                                    }
                                    *(_BYTE *)v193 = v197;
                                    ++v196;
                                    v193 = (WCHAR *)((char *)v193 + 1);
                                  }
                                  while ( v196 < v187 );
                                  v180 = v1615;
                                  if ( (unsigned int)v187 <= 4 )
                                  {
                                    v184 = 0;
                                    if ( (unsigned int)v187 < 4 )
                                    {
                                      v185 = v185 >> (8 * (4 - v187)) << (8 * (4 - v187));
                                    }
                                  }
                                  else
                                  {
                                    v184 = v192 >> (8 * (8 - v187)) << (8 * (8 - v187));
                                  }
                                }
                                if ( (unsigned __int64)Sizea >> 3 )
                                {
                                  v198 = v186 + 2;
                                  v199 = (unsigned __int64)Sizea >> 3;
                                  v200 = (int)v1616;
                                  v201 = (char *)v1396 + 7;
                                  v202 = WORD2(v1823);
                                  ullAddenda = WORD1(v1823);
                                  v1471 = HIWORD(v1823);
                                  v203 = v1497;
                                  do
                                  {
                                    v204 = v198[1] | ((*v198 | ((*(v198 - 1) | (*(v198 - 2) << 8)) << 8)) << 8);
                                    v205 = v198[5] | ((v198[4] | ((v198[3] | (v198[2] << 8)) << 8)) << 8);
                                    v206 = v205 ^ v184;
                                    v207 = v204 ^ HIDWORD(v1823) ^ (v206 - 19032) ^ v185;
                                    v208 = (__ROR4__(v207, 7) + WORD1(v1823) * __ROR4__(v207 ^ HIDWORD(v1823), 15)) ^ v206;
                                    v209 = (v202 * __ROR4__(v208 - 1313519016, 9) - __ROR4__(v208, 10)) ^ v207;
                                    v210 = (__ROL4__(v209, 5) + HIWORD(v1823) * __ROL4__(v202 ^ v209, 4)) ^ v208;
                                    v211 = (HIDWORD(v1823) - (v210 ^ 0xB1B54A58)) ^ v209;
                                    v212 = (WORD1(v1823) * (v211 - 19032) - (v211 >> 6)) ^ v210;
                                    v213 = (19032 * (v202 ^ __ROR4__(v212, 15))) ^ v211;
                                    v214 = (v202 * (HIWORD(v1823) + __ROR4__(~v213, 3))) ^ v212;
                                    v215 = (v214 - 19032 - HIDWORD(v1823)) ^ v213;
                                    v216 = (ullAddenda * (v1471 ^ v215)) ^ __ROR4__(v215, 10) ^ v214;
                                    v217 = __ROR4__(v216, 3) ^ (v202 * __ROL4__(v216 ^ 0x4A58, 6)) ^ v215;
                                    v218 = (19032 * (__ROR4__(v217, 15) - HIWORD(v1823))) ^ v216;
                                    v219 = (v218 >> 15) ^ (19032 * __ROL4__(v218 - v202, 3)) ^ (v218 >> 1) ^ (19032 * (HIWORD(v1823) ^ v218)) ^ v217;
                                    v220 = (WORD1(v1823) * (v219 - v202) - (v219 >> 13)) ^ v218;
                                    v221 = __ROR4__(v220, 11) ^ (v202 * __ROR4__(-1313519016 - v220, 9)) ^ v219;
                                    v222 = (v221 + 1313519016 - HIWORD(v1823)) ^ v220;
                                    v223 = (19032 * (ullAddenda ^ v222) - __ROR4__(v222, 7)) ^ v221;
                                    v224 = (WORD1(v1823) * __ROL4__(HIWORD(v1823) ^ v223, 4) - __ROR4__(v223, 16)) ^ v222;
                                    v225 = (__ROR4__(v224, 4) + v202 * __ROR4__(-1313519016 - v224, 10)) ^ v223;
                                    v226 = __ROR4__(v225, 9) ^ (HIWORD(v1823) * __ROR4__(v225 + 1313519016, 4)) ^ v224;
                                    v227 = (19032 * __ROL4__(v226 ^ HIDWORD(v1823), 8) - __ROL4__(v226, 2)) ^ v225;
                                    v228 = (WORD1(v1823) * __ROR4__(HIDWORD(v1823) - v227, 11) - __ROR4__(v227, 12)) ^ v226;
                                    v198 += 8;
                                    v229 = (v228 >> 8) ^ (v202 * (WORD1(v1823) ^ v228)) ^ v227;
                                    v230 = v203 ^ v229;
                                    v231 = HIDWORD(v1823) ^ v229;
                                    v203 = v204;
                                    *(v201 - 4) = v230;
                                    v232 = __ROR4__(v230, 8);
                                    v233 = v200 ^ v231 ^ 0xB1B54A58 ^ v228;
                                    v200 = v205;
                                    *v201 = v233;
                                    *(v201 - 5) = v232;
                                    v201 += 8;
                                    v234 = __ROR4__(v233, 8);
                                    *(v201 - 9) = v234;
                                    v235 = __ROR4__(v232, 8);
                                    *(v201 - 14) = v235;
                                    v236 = __ROR4__(v234, 8);
                                    *(v201 - 10) = v236;
                                    v237 = __ROR4__(v235, 8);
                                    v238 = __ROR4__(v236, 8);
                                    *(v201 - 15) = v237;
                                    *(v201 - 11) = v238;
                                    v184 = __ROR4__(v238, 8);
                                    v185 = __ROR4__(v237, 8);
                                    --v199;
                                  }
                                  while ( v199 );
                                  v182 = v1351;
                                  v93 = (void *)v1415;
                                  v94 = *(void **)v1377;
                                  v180 = v1615;
                                }
                                v239 = v1613;
                                *(_QWORD *)((char *)Src + Sizea) = v182;
                                v1698[2] = 8LL;
                                v1698[3] = 160LL;
                                v240 = GetProcessHeap();
                                v241 = HeapAlloc(v240, 8u, 0x30uLL);
                                v1613 = v241;
                                if ( !v241 )
                                {
                                  v242 = -1073741801;
                                  goto LABEL_296;
                                }
                                *v241 = dwBytes;
                                v1615 = v180;
                                v243 = GetProcessHeap();
                                v244 = HeapAlloc(v243, 8u, dwBytes);
                                if ( v244 )
                                {
                                  v246 = v1613;
                                  *((_QWORD *)v1613 + 1) = v244;
                                  v247 = (void *)v246[1];
                                  v1613 = v246;
                                  memcpy_0(v247, Src, dwBytes);
                                  v1447 = (LPVOID)v180;
                                  v248 = v1613;
                                  *((_DWORD *)v1613 + 4) = 160;
                                  v249 = GetProcessHeap();
                                  v250 = HeapAlloc(v249, 8u, 0xA0uLL);
                                  if ( !v250 )
                                  {
LABEL_288:
                                    v242 = -1073741801;
                                    v254 = v1613;
                                    v1448 = (void *)*((_QWORD *)v1613 + 1);
                                    if ( v1448 )
                                    {
                                      v255 = GetProcessHeap();
                                      HeapFree(v255, 0, v1448);
                                      v254 = v1613;
                                      *((_QWORD *)v1613 + 1) = 0LL;
                                    }
                                    v1449 = (void *)v254[3];
                                    if ( v1449 )
                                    {
                                      v256 = GetProcessHeap();
                                      HeapFree(v256, 0, v1449);
                                      v254 = v1613;
                                      *((_QWORD *)v1613 + 3) = 0LL;
                                    }
                                    v1450 = (void *)v254[5];
                                    if ( v1450 )
                                    {
                                      v257 = GetProcessHeap();
                                      HeapFree(v257, 0, v1450);
                                      *((_QWORD *)v1613 + 5) = 0LL;
                                    }
                                    v258 = GetProcessHeap();
                                    HeapFree(v258, 0, v1613);
LABEL_296:
                                    v1613 = v239;
                                    v260 = GetProcessHeap();
                                    HeapFree(v260, 0, Src);
                                    v261 = v1615;
                                    v92 = v242 | 0x10000000;
                                    v1451 = (LPVOID)v1615;
                                    LODWORD(v1616) = v92;
                                    v1397 = (WCHAR *)v239;
                                    dwBytesa = v1612;
                                    if ( v92 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    v262 = *(_DWORD *)v1612;
                                    v1378 = (unsigned int *)v1612;
                                    v1654 = 4;
                                    v264 = RtlUIntAdd(4u, v262, &v1654);
                                    if ( v264 >= 0 )
                                    {
                                      v264 = RtlUIntAdd(v1654, v263, &v1654);
                                      if ( v264 >= 0 )
                                      {
                                        v264 = RtlUIntAdd(v1654, *(_DWORD *)(v265 + 16), &v1654);
                                        if ( v264 >= 0 )
                                        {
                                          v264 = RtlUIntAdd(v1654, 4u, &v1654);
                                          if ( v264 >= 0 )
                                          {
                                            v264 = RtlUIntAdd(v1654, *(_DWORD *)(v266 + 32), &v1654);
                                            if ( v264 >= 0 )
                                            {
                                              ullAddendb = v1654;
                                              v267 = v1654;
                                              v268 = GetProcessHeap();
                                              v269 = HeapAlloc(v268, 8u, v267);
                                              v1416 = v269;
                                              if ( !v269 )
                                              {
                                                goto LABEL_304;
                                              }
                                              v1699 = (ULONGLONG)v269;
                                              *v269 = *v1378;
                                              v239 = v1397;
                                              v264 = RtlULongLongAdd((ULONGLONG)v269, 4uLL, &v1699);
                                              v1498 = v271;
                                              v1615 = (ULONGLONG)v1451;
                                              v1612 = v270;
                                              v1613 = v1397;
                                              if ( v264 >= 0 )
                                              {
                                                memcpy_0((void *)v1699, v270[1], *(unsigned int *)v270);
                                                v264 = RtlULongLongAdd(v1699, *v1378, &v1699);
                                                v1498 = v1416;
                                                v1612 = v272;
                                                v1613 = v1397;
                                                v1615 = (ULONGLONG)v1451;
                                                if ( v264 >= 0 )
                                                {
                                                  v273 = v1699;
                                                  *(_DWORD *)v1699 = v272[4];
                                                  v264 = RtlULongLongAdd(v273, 4uLL, &v1699);
                                                  v1498 = v275;
                                                  v1612 = (LPVOID)v274;
                                                  v1613 = v1397;
                                                  v1615 = v276;
                                                  if ( v264 >= 0 )
                                                  {
                                                    memcpy_0(
                                                      (void *)v1699,
                                                      *(const void **)(v274 + 24),
                                                      *(unsigned int *)(v274 + 16));
                                                    v264 = RtlULongLongAdd(v1699, v1378[4], &v1699);
                                                    v1498 = v1416;
                                                    v1612 = v277;
                                                    v1613 = v1397;
                                                    v1615 = (ULONGLONG)v1451;
                                                    if ( v264 >= 0 )
                                                    {
                                                      v278 = v1699;
                                                      *(_DWORD *)v1699 = v277[8];
                                                      v264 = RtlULongLongAdd(v278, 4uLL, &v1699);
                                                      v1498 = v280;
                                                      v1612 = (LPVOID)v279;
                                                      v1613 = v1397;
                                                      v1615 = v281;
                                                      if ( v264 >= 0 )
                                                      {
                                                        memcpy_0(
                                                          (void *)v1699,
                                                          *(const void **)(v279 + 40),
                                                          *(unsigned int *)(v279 + 32));
                                                        v264 = RtlULongLongAdd(v1699, v1378[8], &v1699);
                                                        v1498 = v1416;
                                                        v1615 = (ULONGLONG)v1451;
                                                        v1612 = dwBytesa;
                                                        v1613 = v1397;
                                                        if ( v264 >= 0 )
                                                        {
                                                          v1617 = v1416;
                                                          v261 = (ULONGLONG)v1451;
                                                          v1614[0] = ullAddendb;
                                                          v282 = (unsigned int)v1462;
                                                          v1612 = dwBytesa;
                                                          v1613 = v1397;
                                                          v1615 = (ULONGLONG)v1451;
                                                          goto LABEL_315;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v283 = GetProcessHeap();
                                              HeapFree(v283, 0, v1498);
                                              v261 = v1615;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v282 = (unsigned int)v1462;
LABEL_315:
                                    v92 = v264 | 0x10000000;
                                    LODWORD(v1616) = v92;
                                    if ( v92 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    v1655 = 8;
                                    v284 = RtlUIntAdd(8u, v282, &v1655);
                                    v92 = v284 | 0x10000000;
                                    LODWORD(v1616) = v284 | 0x10000000;
                                    if ( v284 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    v288 = (v1655 + 7) & 0xFFFFFFF8;
                                    if ( v288 < v1655 )
                                    {
                                      v92 = -1073741675;
LABEL_367:
                                      LODWORD(v1616) = v92;
                                      goto LABEL_504;
                                    }
                                    v1656 = (v1655 + 7) & 0xFFFFFFF8;
                                    v1617 = v287;
                                    v1615 = v261;
                                    v1613 = v239;
                                    v1612 = v286;
                                    LODWORD(v1616) = RtlUIntAdd(v288, v285, &v1656);
                                    v92 = (int)v1616;
                                    if ( (int)v1616 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    v1612 = v289;
                                    v1613 = v239;
                                    v1615 = v261;
                                    v1617 = v290;
                                    if ( !ullAugend
                                      || (v1612 = v289, v1613 = v239, v1615 = v261, v1617 = v290, v1753[0] <= 1) )
                                    {
LABEL_322:
                                      v92 = -1073741811;
                                      goto LABEL_367;
                                    }
                                    v291 = (unsigned int *)ullAugend;
                                    v1700 = ullAugend;
                                    v1472 = 0;
                                    do
                                    {
                                      ullAddendc = *v291;
                                      LODWORD(v1616) = RtlULongLongAdd((ULONGLONG)v291, 4uLL, &v1700);
                                      v92 = (int)v1616;
                                      if ( (int)v1616 < 0 )
                                      {
                                        goto LABEL_504;
                                      }
                                      LODWORD(v1616) = RtlULongLongAdd(v1700, ullAddendc, &v1700);
                                      v92 = (int)v1616;
                                      if ( (int)v1616 < 0 )
                                      {
                                        goto LABEL_504;
                                      }
                                      v291 = (unsigned int *)v1700;
                                      ++v1472;
                                    }
                                    while ( !v1472 );
                                    v1473 = *(_DWORD *)v1700;
                                    v92 = RtlULongLongAdd(v1700, 4uLL, &v1700);
                                    LODWORD(v1616) = v92;
                                    if ( v92 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    if ( !ullAugend || v1753[0] <= 2 )
                                    {
                                      goto LABEL_322;
                                    }
                                    v292 = (unsigned int *)ullAugend;
                                    v1701 = ullAugend;
                                    for ( ullAddendd = 0; ullAddendd < 2; ++ullAddendd )
                                    {
                                      v1499 = *v292;
                                      LODWORD(v1616) = RtlULongLongAdd((ULONGLONG)v292, 4uLL, &v1701);
                                      v92 = (int)v1616;
                                      if ( (int)v1616 < 0 )
                                      {
                                        goto LABEL_504;
                                      }
                                      LODWORD(v1616) = RtlULongLongAdd(v1701, v1499, &v1701);
                                      v92 = (int)v1616;
                                      if ( (int)v1616 < 0 )
                                      {
                                        goto LABEL_504;
                                      }
                                      v292 = (unsigned int *)v1701;
                                    }
                                    ullAddende = *(_DWORD *)v1701;
                                    LODWORD(v1616) = RtlULongLongAdd(v1701, 4uLL, &v1701);
                                    v92 = (int)v1616;
                                    if ( (int)v1616 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    v1657 = 4;
                                    LODWORD(v1616) = RtlUIntAdd(4u, v1656, &v1657);
                                    v92 = (int)v1616;
                                    if ( (int)v1616 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    LODWORD(v1616) = RtlUIntAdd(v1657, v293, &v1657);
                                    v92 = (int)v1616;
                                    if ( (int)v1616 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    LODWORD(v1616) = RtlUIntAdd(v1657, v1473, &v1657);
                                    v92 = (int)v1616;
                                    if ( (int)v1616 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    LODWORD(v1616) = RtlUIntAdd(v1657, 4u, &v1657);
                                    v92 = (int)v1616;
                                    if ( (int)v1616 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    LODWORD(v1616) = RtlUIntAdd(v1657, ullAddende, &v1657);
                                    v92 = (int)v1616;
                                    if ( (int)v1616 < 0 )
                                    {
                                      goto LABEL_504;
                                    }
                                    LODWORD(v1610) = v1657;
                                    if ( v1657 > 0x400000 )
                                    {
                                      v92 = -2147418113;
                                      goto LABEL_367;
                                    }
                                    Srca = v239;
                                    v296 = v295;
                                    v297 = v1657;
                                    v1452 = v295;
                                    v1398 = (LPCWSTR)v261;
                                    lpMema = v93;
                                    v1462 = v294;
                                    v298 = GetProcessHeap();
                                    v299 = HeapAlloc(v298, 8u, v297);
                                    Sizeb = (size_t)v299;
                                    v300 = v299;
                                    if ( v299 )
                                    {
                                      if ( !v296 )
                                      {
                                        v92 = -2147024809;
                                        v1602 = v299;
LABEL_362:
                                        v1612 = v1462;
                                        v261 = (ULONGLONG)v1398;
                                        v1615 = (ULONGLONG)v1398;
                                        v1617 = v1452;
                                        LODWORD(v1616) = v92;
                                        v1613 = Srca;
                                        goto LABEL_504;
                                      }
                                      v301 = (int)v1610;
                                      v1770 = v1614[0];
                                      v1771 = (int)v1610;
                                      v1769[0] = v296;
                                      v1769[1] = v299;
                                      v1772 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                      {
                                        v303 = GetProcAddress(phModule, "NtQuerySystemInformation");
                                        if ( v303 )
                                        {
                                          v305 = v303(134LL, v1769);
                                          LODWORD(v1610) = v301;
                                          v92 = v305 | 0x10000000;
                                          LODWORD(v1616) = v305 | 0x10000000;
                                          if ( v305 >= 0 )
                                          {
                                            v306 = v300;
                                            v307 = v1452;
                                            v308 = Srca;
                                            v309 = lpMema;
                                            v310 = v94;
                                            v311 = v1462;
                                            LODWORD(v1610) = v1771;
                                            v312 = (ULONGLONG)v1398;
LABEL_364:
                                            v1616 = 0LL;
                                            v1658 = 0;
                                            v1703 = (ULONGLONG)v306;
                                            if ( (unsigned int)v1610 < 4 )
                                            {
                                              v1612 = v311;
                                              v94 = v310;
                                              v93 = v309;
                                              v1613 = v308;
                                              v261 = v312;
                                              v1615 = v312;
LABEL_366:
                                              v92 = -805306306;
                                              v1602 = v306;
                                              v1617 = v307;
                                              goto LABEL_367;
                                            }
                                            v1474 = *v306;
                                            v313 = RtlULongLongAdd((ULONGLONG)v306, 4uLL, &v1703);
                                            v93 = lpMema;
                                            v1612 = v1462;
                                            v1615 = (ULONGLONG)v1398;
                                            v261 = (ULONGLONG)v1398;
                                            v1602 = v314;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = v308;
                                            v1617 = v315;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            v316 = RtlUIntAdd(0, 4u, &v1658);
                                            v317 = Srca;
                                            v313 = v316;
                                            v318 = v261;
                                            v1612 = v1462;
                                            v1602 = v306;
                                            v308 = Srca;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1615 = v261;
                                            v1617 = v307;
                                            if ( v316 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            if ( (unsigned int)v1610 - v1658 < v1474 )
                                            {
LABEL_372:
                                              v1612 = v1462;
                                              v1613 = v317;
                                              v1615 = v318;
                                              goto LABEL_366;
                                            }
                                            *(_QWORD *)v1614 = v1703;
                                            v308 = Srca;
                                            v313 = RtlULongLongAdd(v1703, v1474, &v1703);
                                            v1612 = v1462;
                                            v1615 = v261;
                                            v1602 = v319;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1617 = v320;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            v313 = RtlUIntAdd(v1658, v1474, &v1658);
                                            v1602 = v306;
                                            v317 = Srca;
                                            v1612 = v1462;
                                            v318 = v261;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1615 = v261;
                                            v1617 = v307;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            if ( (unsigned int)v1610 - v1658 < 4 )
                                            {
                                              goto LABEL_372;
                                            }
                                            ullAddendf = *(_DWORD *)v1703;
                                            v308 = Srca;
                                            v313 = RtlULongLongAdd(v1703, 4uLL, &v1703);
                                            v1612 = v1462;
                                            v1615 = v261;
                                            v1602 = v321;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1617 = v322;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            v313 = RtlUIntAdd(v1658, 4u, &v1658);
                                            v1602 = v306;
                                            v317 = Srca;
                                            v1612 = v1462;
                                            v318 = v261;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1615 = v261;
                                            v1617 = v307;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            if ( (unsigned int)v1610 - v1658 < ullAddendf )
                                            {
                                              goto LABEL_372;
                                            }
                                            v1538 = (void *)v1703;
                                            v308 = Srca;
                                            v313 = RtlULongLongAdd(v1703, ullAddendf, &v1703);
                                            v1612 = v1462;
                                            v1615 = v261;
                                            v1602 = v323;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1617 = v324;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            v313 = RtlUIntAdd(v1658, ullAddendf, &v1658);
                                            v1602 = v306;
                                            v317 = Srca;
                                            v1612 = v1462;
                                            v318 = v261;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1615 = v261;
                                            v1617 = v307;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            if ( (unsigned int)v1610 - v1658 < 4 )
                                            {
                                              goto LABEL_372;
                                            }
                                            v1500 = *(_DWORD *)v1703;
                                            v308 = Srca;
                                            v313 = RtlULongLongAdd(v1703, 4uLL, &v1703);
                                            v1612 = v1462;
                                            v1615 = v261;
                                            v1602 = v325;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1617 = v326;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            v313 = RtlUIntAdd(v1658, 4u, &v1658);
                                            v1602 = v306;
                                            v317 = Srca;
                                            v1612 = v1462;
                                            v318 = v261;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1615 = v261;
                                            v1617 = v307;
                                            if ( v313 < 0 )
                                            {
                                              goto LABEL_422;
                                            }
                                            if ( (unsigned int)v1610 - v1658 < v1500 )
                                            {
                                              goto LABEL_372;
                                            }
                                            v313 = RtlUIntAdd(v1658, v1500, &v1658);
                                            v1612 = v1462;
                                            v1602 = v306;
                                            v308 = Srca;
                                            *(_QWORD *)v1379 = v94;
                                            v1417 = (ULONGLONG)lpMema;
                                            v1613 = Srca;
                                            v1615 = v261;
                                            v1617 = v307;
                                            if ( v313 < 0 )
                                            {
LABEL_422:
                                              v341 = 0LL;
                                              goto LABEL_423;
                                            }
                                            if ( (_DWORD)v1610 != v1658
                                              || v1500 + ullAddendf + v1474 + 12LL != (unsigned int)v1610 )
                                            {
                                              v1612 = v1462;
                                              v1613 = Srca;
                                              v1615 = v261;
                                              goto LABEL_366;
                                            }
                                            v327 = GetProcessHeap();
                                            v1610 = HeapAlloc(v327, 8u, 0x30uLL);
                                            v328 = v1610;
                                            if ( !v1610 )
                                            {
                                              v92 = -805306345;
                                              v1602 = (void *)Sizeb;
                                              goto LABEL_362;
                                            }
                                            v313 = 0;
                                            v308 = Srca;
                                            v1612 = v1462;
                                            v1602 = (void *)Sizeb;
                                            v1617 = v1452;
                                            v1615 = (ULONGLONG)v1398;
                                            v1613 = Srca;
                                            v1417 = (ULONGLONG)lpMema;
                                            *(_QWORD *)v1379 = v94;
                                            if ( *(_QWORD *)v1614 )
                                            {
                                              *(_DWORD *)v1610 = v1474;
                                              v329 = GetProcessHeap();
                                              v330 = HeapAlloc(v329, 8u, v1474);
                                              if ( !v330 )
                                              {
                                                v1602 = (void *)Sizeb;
                                                v1612 = v1462;
                                                v1615 = (ULONGLONG)v1398;
                                                v1617 = v1452;
                                                *(_QWORD *)v1379 = v94;
                                                v1417 = (ULONGLONG)lpMema;
                                                v1613 = Srca;
LABEL_402:
                                                v313 = STATUS_NO_MEMORY;
                                                v335 = v1610;
                                                v1353 = (void *)*((_QWORD *)v1610 + 1);
                                                if ( v1353 )
                                                {
                                                  v336 = GetProcessHeap();
                                                  HeapFree(v336, 0, v1353);
                                                  v335 = v1610;
                                                  *((_QWORD *)v1610 + 1) = 0LL;
                                                }
                                                v1354 = (void *)v335[3];
                                                if ( v1354 )
                                                {
                                                  v337 = GetProcessHeap();
                                                  HeapFree(v337, 0, v1354);
                                                  v335 = v1610;
                                                  *((_QWORD *)v1610 + 3) = 0LL;
                                                }
                                                v1355 = (void *)v335[5];
                                                if ( v1355 )
                                                {
                                                  v338 = GetProcessHeap();
                                                  HeapFree(v338, 0, v1355);
                                                  *((_QWORD *)v1610 + 5) = 0LL;
                                                }
                                                v339 = GetProcessHeap();
                                                HeapFree(v339, 0, v1610);
                                                v340 = (unsigned int *)v1616;
                                                goto LABEL_412;
                                              }
                                              *((_QWORD *)v1610 + 1) = v330;
                                              memcpy_0(v330, *(const void **)v1614, v1474);
                                              v328 = v1610;
                                            }
                                            else
                                            {
                                              v1602 = (void *)Sizeb;
                                              *(_DWORD *)v1610 = 0;
                                              v328[1] = 0LL;
                                              v308 = Srca;
                                              v1612 = v1462;
                                              *(_QWORD *)v1379 = v94;
                                              v1417 = (ULONGLONG)lpMema;
                                              v1613 = Srca;
                                              v1615 = (ULONGLONG)v1398;
                                              v1617 = v1452;
                                            }
                                            v1610 = v328;
                                            if ( v1538 )
                                            {
                                              *((_DWORD *)v328 + 4) = ullAddendf;
                                              v331 = GetProcessHeap();
                                              v332 = HeapAlloc(v331, 8u, ullAddendf);
                                              if ( !v332 )
                                              {
                                                goto LABEL_402;
                                              }
                                              *((_QWORD *)v1610 + 3) = v332;
                                              v313 = 0;
                                              memcpy_0(v332, v1538, ullAddendf);
                                              v328 = v1610;
                                              *(_QWORD *)v1379 = v94;
                                              v1417 = (ULONGLONG)lpMema;
                                              v1613 = v308;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v328 + 4) = 0;
                                              v328[3] = 0LL;
                                            }
                                            if ( v1703 )
                                            {
                                              *((_DWORD *)v328 + 8) = v1500;
                                              v333 = GetProcessHeap();
                                              v334 = HeapAlloc(v333, 8u, v1500);
                                              if ( !v334 )
                                              {
                                                goto LABEL_402;
                                              }
                                              *((_QWORD *)v1610 + 5) = v334;
                                              v313 = 0;
                                              memcpy_0(v334, (const void *)v1703, v1500);
                                              v328 = v1610;
                                              *(_QWORD *)v1379 = v94;
                                              v1417 = (ULONGLONG)lpMema;
                                              v1613 = v308;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v328 + 8) = 0;
                                              v328[5] = 0LL;
                                            }
                                            v340 = (unsigned int *)v328;
                                            v1616 = v328;
LABEL_412:
                                            v261 = v1615;
                                            Srcb = v1612;
                                            v1356 = v1617;
                                            v1539 = (void *)v1615;
                                            v1572 = v308;
                                            v341 = 0LL;
                                            v1475 = v313;
                                            if ( v313 < 0 )
                                            {
                                              v1581 = 0LL;
                                              *(_QWORD *)v1379 = v94;
                                              v1417 = (ULONGLONG)lpMema;
                                              v1613 = v308;
                                              if ( v340 )
                                              {
                                                v342 = v1616;
                                                v343 = (void *)*((_QWORD *)v1616 + 1);
                                                if ( v343 )
                                                {
                                                  v344 = GetProcessHeap();
                                                  HeapFree(v344, 0, v343);
                                                  v342[1] = 0LL;
                                                }
                                                v345 = (void *)v342[3];
                                                if ( v345 )
                                                {
                                                  v346 = GetProcessHeap();
                                                  HeapFree(v346, 0, v345);
                                                  v342[3] = 0LL;
                                                }
                                                v347 = (void *)v342[5];
                                                if ( v347 )
                                                {
                                                  v348 = GetProcessHeap();
                                                  HeapFree(v348, 0, v347);
                                                  v342[5] = 0LL;
                                                }
                                                v349 = GetProcessHeap();
                                                HeapFree(v349, 0, v342);
                                                v308 = v1572;
                                                v341 = 0LL;
                                                v261 = (ULONGLONG)v1539;
                                                v313 = v1475;
                                                v1612 = Srcb;
                                                v1617 = v1356;
                                                v1581 = 0LL;
                                                *(_QWORD *)v1379 = v94;
                                                v1417 = (ULONGLONG)lpMema;
                                                v1613 = v1572;
                                                v1615 = (ULONGLONG)v1539;
                                              }
                                            }
                                            else
                                            {
                                              v341 = v340;
                                              v1581 = v340;
                                            }
LABEL_423:
                                            v92 = v313 | 0x10000000;
                                            LODWORD(v1616) = v92;
                                            if ( v92 >= 0 )
                                            {
                                              if ( !v341 || (v1357 = *((_QWORD *)v341 + 1)) == 0 || !*v341 )
                                              {
                                                v92 = -805306355;
LABEL_426:
                                                LODWORD(v1616) = v92;
                                                goto LABEL_504;
                                              }
                                              v350 = *v341 - 8LL;
                                              v1540 = v350;
                                              v1573 = MemoryAlloc(v350);
                                              v351 = v1573;
                                              if ( !v1573 )
                                              {
LABEL_453:
                                                v1546 = 0LL;
                                                v92 = -805306367;
                                                goto LABEL_305;
                                              }
                                              v352 = (unsigned __int8 *)v1357;
                                              v1821 = 0x7F1137FAB69605ELL;
                                              v353 = 0;
                                              Srcc = v350 & 7;
                                              if ( (v350 & 7) == 0 )
                                              {
                                                v1476 = -1;
                                                v366 = 0;
                                                v365 = 0;
                                                v357 = 0;
                                                v364 = v1581;
LABEL_445:
                                                if ( v1540 >> 3 )
                                                {
                                                  v367 = HIDWORD(v1821);
                                                  v368 = (char *)v351 + 7;
                                                  v369 = v1476;
                                                  v370 = v352 + 2;
                                                  ullAddendh = WORD2(v1821);
                                                  v1502 = WORD1(v1821);
                                                  LODWORD(v1610) = 24670;
                                                  v371 = v1540 >> 3;
                                                  do
                                                  {
                                                    v372 = *(v370 - 1) | (*(v370 - 2) << 8);
                                                    v373 = v370[2] << 8;
                                                    v374 = *v370;
                                                    v370 += 8;
                                                    v375 = *(v370 - 7) | ((v374 | (v372 << 8)) << 8);
                                                    v376 = v375 ^ v357;
                                                    v377 = *(v370 - 3) | ((*(v370 - 4) | ((*(v370 - 5) | v373) << 8)) << 8);
                                                    v378 = v376 ^ v367 ^ 0xAB69605E ^ v377 ^ v365;
                                                    v379 = (__ROL4__(v378, 10)
                                                          + ullAddendh * __ROL4__(v378 + 1419157410, 5)) ^ v376;
                                                    v380 = (WORD1(v1821) * __ROR4__(v367 + v379, 9) - __ROL4__(v379, 2)) ^ v378;
                                                    v381 = ((_DWORD)v1610 * (v380 - ullAddendh) - (v380 >> 13)) ^ v379;
                                                    v382 = (HIWORD(v1821) * __ROL4__(v381 ^ WORD1(v1821), 6)
                                                          - __ROL4__(v381, 2)) ^ v380;
                                                    v383 = (v367 - (v382 ^ 0xAB69605E)) ^ v381;
                                                    v384 = (v1502 * (v383 ^ ullAddendh)) ^ __ROR4__(v383, 6) ^ v382;
                                                    v385 = (__ROL4__(v384, 2) + (_DWORD)v1610
                                                                              * __ROR4__(v384 + v367, 15)) ^ v383;
                                                    v386 = (HIWORD(v1821) * __ROR4__(v385 + 1419157410, 14)
                                                          - __ROL4__(v385, 8)) ^ v384;
                                                    v387 = __ROR4__(v386, 10) ^ (ullAddendh
                                                                               * __ROR4__(v386 ^ 0xAB69605E, 12)) ^ v385;
                                                    v388 = (v387 >> 10) ^ (WORD1(v1821) * (v387 ^ HIWORD(v1821))) ^ v386;
                                                    v389 = (HIWORD(v1821) * ((_DWORD)v1610 + __ROR4__(~v388, 5))) ^ v387;
                                                    v390 = (v389 - HIWORD(v1821)) ^ 0xAB69605E ^ v388;
                                                    v391 = ((v390 >> 2) + ullAddendh * __ROL4__(v390 ^ HIWORD(v1821), 2)) ^ v389;
                                                    v392 = (__ROL4__(v391, 7) + WORD1(v1821) * __ROR4__(v391 - v367, 6)) ^ v390;
                                                    v393 = ((_DWORD)v1610 * (v392 ^ ullAddendh) + __ROR4__(v392, 9)) ^ v391;
                                                    v394 = (__ROL4__(v393, 7)
                                                          + HIWORD(v1821) * __ROL4__(v393 ^ WORD1(v1821), 5)) ^ v392;
                                                    v395 = v367 ^ v394 ^ 0xAB69605E ^ v393;
                                                    v396 = (ullAddendh * (__ROR4__(v395, 3) - WORD1(v1821))) ^ v394;
                                                    v397 = ((_DWORD)v1610 * __ROR4__(v396 - v367, 1) - __ROR4__(v396, 6)) ^ v395;
                                                    v398 = (__ROL4__(v397, 14)
                                                          + HIWORD(v1821) * __ROL4__(v397 - 1419157410, 3)) ^ v396;
                                                    v399 = (ullAddendh * __ROL4__(v398 - 1419157410, 15)
                                                          - __ROR4__(v398, 14)) ^ v397;
                                                    v400 = (v399 >> 3) ^ (WORD1(v1821) * (v399 ^ (unsigned int)v1610)) ^ v398;
                                                    v401 = v369 ^ v400;
                                                    v369 = v377;
                                                    v402 = v366 ^ __ROL4__(v400, 2) ^ ((_DWORD)v1610
                                                                                     * __ROL4__(v367 ^ v400, 4));
                                                    v366 = v375;
                                                    v403 = v402 ^ v399;
                                                    *(v368 - 4) = v403;
                                                    *v368 = v401;
                                                    v368 += 8;
                                                    v404 = __ROR4__(v403, 8);
                                                    *(v368 - 13) = v404;
                                                    v405 = __ROR4__(v401, 8);
                                                    *(v368 - 9) = v405;
                                                    v406 = __ROR4__(v404, 8);
                                                    *(v368 - 14) = v406;
                                                    v407 = __ROR4__(v405, 8);
                                                    *(v368 - 10) = v407;
                                                    v408 = __ROR4__(v406, 8);
                                                    v409 = __ROR4__(v407, 8);
                                                    *(v368 - 15) = v408;
                                                    *(v368 - 11) = v409;
                                                    v365 = __ROR4__(v409, 8);
                                                    v357 = __ROR4__(v408, 8);
                                                    --v371;
                                                  }
                                                  while ( v371 );
                                                  v353 = 0;
                                                  v93 = (void *)v1417;
                                                  v94 = *(void **)v1379;
                                                  v364 = v1581;
                                                }
                                                v410 = v1573;
                                                for ( jj = 0LL; jj < v1540; ++jj )
                                                {
                                                  v353 ^= *((_BYTE *)v1573 + jj);
                                                }
                                                v1453 = (LPVOID)v1615;
                                                v1399 = (WCHAR *)v1613;
                                                v1574 = v1617;
                                                dwBytesb = v1612;
                                                *(_QWORD *)v1380 = v1602;
                                                v1581 = v364;
                                                if ( v353 != *(_QWORD *)(v1540 + v1357) )
                                                {
                                                  MemoryFree(v410);
                                                  goto LABEL_453;
                                                }
                                                v1708 = (ULONGLONG)v410;
                                                v1659 = 0;
                                                if ( (unsigned int)v1540 < 4 )
                                                {
                                                  v412 = STATUS_DATA_ERROR;
                                                  v1581 = v364;
                                                  v261 = v1615;
                                                  v1546 = v410;
LABEL_459:
                                                  v92 = v412 | 0x10000000;
                                                  goto LABEL_426;
                                                }
                                                v1477 = *v410;
                                                v412 = RtlULongLongAdd((ULONGLONG)v410, 4uLL, &v1708);
                                                v414 = v413;
                                                v1581 = v413;
                                                v1612 = dwBytesb;
                                                v1602 = v415;
                                                v261 = (ULONGLONG)v1453;
                                                v1617 = v1574;
                                                v1546 = v416;
                                                v1613 = v1399;
                                                v1615 = (ULONGLONG)v1453;
                                                if ( v412 < 0 )
                                                {
                                                  goto LABEL_459;
                                                }
                                                v417 = RtlUIntAdd(0, 4u, &v1659);
                                                v420 = dwBytesb;
                                                v412 = v417;
                                                v1613 = v1399;
                                                v1617 = v1574;
                                                v1546 = v418;
                                                v1581 = v414;
                                                v1602 = v419;
                                                v1612 = dwBytesb;
                                                v1615 = v261;
                                                if ( v417 < 0 )
                                                {
                                                  goto LABEL_459;
                                                }
                                                if ( (unsigned int)v1540 - v1659 < 4 )
                                                {
                                                  goto LABEL_463;
                                                }
                                                ullAddendi = *(_DWORD *)v1708;
                                                v422 = RtlULongLongAdd(v1708, 4uLL, &v1708);
                                                v261 = (ULONGLONG)v1453;
                                                v412 = v422;
                                                v1612 = dwBytesb;
                                                v1613 = v1399;
                                                v1617 = v1574;
                                                v1546 = v423;
                                                v1581 = v414;
                                                v1602 = v424;
                                                v1615 = (ULONGLONG)v1453;
                                                if ( v422 < 0 )
                                                {
                                                  goto LABEL_459;
                                                }
                                                v425 = RtlUIntAdd(v1659, 4u, &v1659);
                                                v420 = dwBytesb;
                                                v412 = v425;
                                                v1613 = v1399;
                                                v1617 = v1574;
                                                v1546 = v418;
                                                v1581 = v414;
                                                v1602 = v419;
                                                v1612 = dwBytesb;
                                                v1615 = v261;
                                                if ( v425 < 0 )
                                                {
                                                  goto LABEL_459;
                                                }
                                                if ( (unsigned int)v1540 - v1659 < ullAddendi )
                                                {
LABEL_463:
                                                  v1602 = v419;
                                                  v1612 = v420;
                                                }
                                                else
                                                {
                                                  v412 = RtlUIntAdd(v1659, ullAddendi, &v1659);
                                                  v261 = (ULONGLONG)v1453;
                                                  v1602 = v426;
                                                  v1613 = v1399;
                                                  v1617 = v1574;
                                                  v1546 = v418;
                                                  v1581 = v414;
                                                  v1612 = dwBytesb;
                                                  v1615 = (ULONGLONG)v1453;
                                                  if ( v412 < 0 )
                                                  {
                                                    goto LABEL_459;
                                                  }
                                                  if ( (unsigned __int64)v418 + (unsigned int)v1540 >= ullAddendi + v1708
                                                    && (unsigned __int64)v418 + (unsigned int)v1540 - v1708 - ullAddendi < 8 )
                                                  {
                                                    v1613 = v1399;
                                                    v412 = 0;
                                                    v1541 = 0LL;
                                                    v1503 = 0;
                                                    v1615 = (ULONGLONG)v1453;
                                                    v1602 = *(void **)v1380;
                                                    v1617 = v1574;
                                                    v1546 = v418;
                                                    v1581 = v414;
                                                    v1612 = dwBytesb;
                                                    if ( v1708 )
                                                    {
                                                      v1418 = (UINT *)v1708;
                                                      v412 = RtlULongLongAdd(v1708, ullAddendi, &v1709);
                                                      v428 = *(void **)v1380;
                                                      v1615 = (ULONGLONG)v1453;
                                                      v1617 = v1574;
                                                      v1546 = v427;
                                                      v1581 = v414;
                                                      v1602 = *(void **)v1380;
                                                      v1612 = dwBytesb;
                                                      v1613 = v1399;
                                                      if ( v412 < 0 )
                                                      {
                                                        goto LABEL_498;
                                                      }
                                                      v1613 = v1399;
                                                      v261 = (ULONGLONG)v1453;
                                                      v1617 = v1574;
                                                      v1546 = v427;
                                                      v1581 = v414;
                                                      v1602 = *(void **)v1380;
                                                      v1612 = dwBytesb;
                                                      v1615 = (ULONGLONG)v1453;
                                                      if ( (unsigned __int64)v1418 < v1709 )
                                                      {
                                                        v429 = v414;
                                                        v1615 = (ULONGLONG)v1453;
                                                        v430 = v1574;
                                                        v1546 = v427;
                                                        v431 = dwBytesb;
                                                        v1613 = v1399;
                                                        v1617 = v1574;
                                                        v1581 = v414;
                                                        v1602 = *(void **)v1380;
                                                        v1612 = dwBytesb;
                                                        while ( 1 )
                                                        {
                                                          *(_QWORD *)v1381 = v428;
                                                          v1575 = v430;
                                                          v1610 = v429;
                                                          dwBytesc = v431;
                                                          LODWORD(v1462) = (_DWORD)v1546;
                                                          v412 = RtlULongLongAdd((ULONGLONG)v1418, 4uLL, &v1710);
                                                          if ( v412 < 0 )
                                                          {
                                                            goto LABEL_498;
                                                          }
                                                          if ( v1710 > v1709 )
                                                          {
                                                            v412 = STATUS_INVALID_PARAMETER;
                                                            goto LABEL_459;
                                                          }
                                                          v412 = RtlUIntAdd(4u, *v1418, &v1660);
                                                          if ( v412 < 0 )
                                                          {
                                                            goto LABEL_459;
                                                          }
                                                          v412 = RtlULongLongAdd((ULONGLONG)v1418, v1660, v1698);
                                                          v421 = v1575;
                                                          v1581 = v432;
                                                          v1612 = v433;
                                                          v1617 = v1575;
                                                          v1602 = *(void **)v1381;
                                                          v1613 = v1399;
                                                          v1615 = v261;
                                                          if ( v412 < 0 )
                                                          {
                                                            goto LABEL_498;
                                                          }
                                                          v434 = v1698[0];
                                                          v435 = v1709;
                                                          v1418 = (UINT *)v1698[0];
                                                          v1613 = v1399;
                                                          v1615 = v261;
                                                          if ( v1698[0] > v1709 )
                                                          {
                                                            v412 = STATUS_INVALID_PARAMETER;
                                                            v1581 = v1610;
                                                            v1602 = *(void **)v1381;
                                                            v1612 = dwBytesc;
                                                            goto LABEL_465;
                                                          }
                                                          ++v1503;
                                                          v429 = v1610;
                                                          v431 = dwBytesc;
                                                          v428 = *(void **)v1381;
                                                          v430 = v1575;
                                                          v1617 = v1575;
                                                          v1581 = v1610;
                                                          v1602 = *(void **)v1381;
                                                          v1612 = dwBytesc;
                                                          if ( v1698[0] >= v1709 )
                                                          {
                                                            v1617 = v1575;
                                                            v1581 = v1610;
                                                            v1602 = *(void **)v1381;
                                                            v1612 = dwBytesc;
                                                            v1613 = v1399;
                                                            v1615 = v261;
                                                            goto LABEL_486;
                                                          }
                                                        }
                                                      }
                                                      v434 = (ULONGLONG)v1418;
                                                      v435 = v1709;
LABEL_486:
                                                      if ( v434 != v435 )
                                                      {
                                                        v412 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_459;
                                                      }
                                                    }
                                                    if ( ullAddendi )
                                                    {
                                                      v436 = GetProcessHeap();
                                                      v437 = ullAddendi;
                                                      v1541 = HeapAlloc(v436, 8u, ullAddendi);
                                                      v438 = v1541;
                                                      if ( !v1541 )
                                                      {
                                                        v412 = STATUS_NO_MEMORY;
LABEL_492:
                                                        v261 = v1615;
                                                        goto LABEL_459;
                                                      }
                                                      v412 = 0;
                                                    }
                                                    else
                                                    {
                                                      v437 = 0LL;
                                                      v438 = 0LL;
                                                    }
                                                    if ( v1708 )
                                                    {
                                                      memcpy_0(v438, (const void *)v1708, v437);
                                                    }
                                                    v1755[1] = (ULONGLONG)v1541;
                                                    LODWORD(v1755[0]) = v1503;
LABEL_498:
                                                    if ( v412 >= 0 )
                                                    {
                                                      v261 = v1615;
                                                      if ( v1477 != LODWORD(v1755[0]) )
                                                      {
                                                        v412 = STATUS_DATA_ERROR;
                                                      }
                                                      goto LABEL_459;
                                                    }
                                                    goto LABEL_492;
                                                  }
                                                  v1602 = *(void **)v1380;
                                                  v1612 = dwBytesb;
                                                }
                                                v412 = STATUS_DATA_ERROR;
                                                v261 = (ULONGLONG)v1453;
                                                v1613 = v1399;
                                                v421 = v1574;
                                                v1581 = v414;
                                                v1546 = v418;
                                                v1615 = (ULONGLONG)v1453;
LABEL_465:
                                                v1617 = v421;
                                                goto LABEL_459;
                                              }
                                              v1476 = 0;
                                              ullAddendg = 0;
                                              v1501 = 0;
                                              v354 = 56;
                                              v355 = (unsigned __int8 *)v1357;
                                              do
                                              {
                                                v356 = *v355++;
                                                LODWORD(v1610) = v356;
                                                if ( v1501 >= 4 )
                                                {
                                                  LODWORD(v1610) = (_DWORD)v1610 << v354;
                                                  v1476 |= (unsigned int)v1610;
                                                }
                                                else
                                                {
                                                  LODWORD(v1610) = (_DWORD)v1610 << (v354 - 32);
                                                  ullAddendg |= (unsigned int)v1610;
                                                }
                                                v354 -= 8;
                                                ++v1501;
                                              }
                                              while ( (int)v1501 < (int)Srcc );
                                              v357 = ullAddendg ^ 0x92F65A5;
                                              v358 = v1476 ^ 0x699A899C;
                                              v353 = 0;
                                              v359 = ullAddendg ^ 0x92F65A5;
                                              v360 = v1573;
                                              v1613 = v308;
                                              v361 = 0;
                                              LODWORD(v1610) = 0;
                                              *(_QWORD *)v1379 = v94;
                                              v1417 = (ULONGLONG)lpMema;
                                              do
                                              {
                                                v362 = v360 + 1;
                                                if ( v361 >= 4 )
                                                {
                                                  v358 = __ROL4__(v358, 8);
                                                  v363 = v358;
                                                }
                                                else
                                                {
                                                  v359 = __ROL4__(v359, 8);
                                                  v363 = v359;
                                                }
                                                ++v361;
                                                *v360++ = v363;
                                              }
                                              while ( v361 < (int)Srcc );
                                              v351 = v362;
                                              v364 = v1581;
                                              if ( Srcc <= 4 )
                                              {
                                                v365 = 0;
                                                if ( Srcc < 4 )
                                                {
                                                  v352 = v355;
                                                  v357 = v357 >> (8 * (4 - Srcc)) << (8 * (4 - Srcc));
                                                  v351 = v362;
                                                  goto LABEL_444;
                                                }
                                              }
                                              else
                                              {
                                                v365 = (v1476 ^ 0x699A899Cu) >> (8 * (8 - Srcc)) << (8 * (8 - Srcc));
                                                v351 = v362;
                                              }
                                              v352 = v355;
LABEL_444:
                                              v366 = ullAddendg;
                                              goto LABEL_445;
                                            }
LABEL_504:
                                            if ( !v261 )
                                            {
                                              goto LABEL_506;
                                            }
                                            goto LABEL_505;
                                          }
                                        }
                                        else
                                        {
                                          v304 = GetLastError();
                                          v92 = v304;
                                          if ( v304 > 0 )
                                          {
                                            v92 = (unsigned __int16)v304 | 0x80070000;
                                          }
                                          LODWORD(v1610) = v301;
                                          if ( v92 >= 0 )
                                          {
                                            v92 = -2147467259;
                                          }
                                          LODWORD(v1616) = v92;
                                        }
                                      }
                                      else
                                      {
                                        v302 = GetLastError();
                                        v92 = v302;
                                        if ( v302 > 0 )
                                        {
                                          v92 = (unsigned __int16)v302 | 0x80070000;
                                        }
                                        if ( v92 >= 0 )
                                        {
                                          v92 = -2147467259;
                                        }
                                        LODWORD(v1616) = v92;
                                      }
                                      v1602 = v300;
                                      if ( v92 == -805306333 )
                                      {
                                        v92 = -2147024774;
                                        v93 = lpMema;
                                        goto LABEL_362;
                                      }
                                      v312 = (ULONGLONG)v1398;
                                      v306 = v300;
                                      v308 = Srca;
                                      v261 = (ULONGLONG)v1398;
                                      v311 = v1462;
                                      v310 = v94;
                                      v309 = lpMema;
                                      v307 = v1452;
                                      v93 = lpMema;
                                      v1613 = Srca;
                                      v1612 = v1462;
                                      v1615 = (ULONGLONG)v1398;
                                      v1617 = v1452;
                                      if ( v92 < 0 )
                                      {
                                        goto LABEL_504;
                                      }
                                      goto LABEL_364;
                                    }
LABEL_304:
                                    v92 = -805306345;
LABEL_305:
                                    LODWORD(v1616) = v92;
                                    goto LABEL_503;
                                  }
                                  v248[3] = v250;
                                  v251 = (_OWORD *)v248[3];
                                  v1615 = (ULONGLONG)v1447;
                                  *v251 = xmmword_18003E2C0[0];
                                  v251[1] = xmmword_18003E2C0[1];
                                  v251[2] = xmmword_18003E2C0[2];
                                  v251[3] = xmmword_18003E2C0[3];
                                  v251[4] = xmmword_18003E2C0[4];
                                  v251[5] = xmmword_18003E2C0[5];
                                  v251[6] = xmmword_18003E2C0[6];
                                  v251[7] = xmmword_18003E2C0[7];
                                  v251[8] = xmmword_18003E2C0[8];
                                  v251[9] = xmmword_18003E2C0[9];
                                  *((_DWORD *)v248 + 8) = 8;
                                  v252 = GetProcessHeap();
                                  v253 = HeapAlloc(v252, 8u, 8uLL);
                                  if ( v253 )
                                  {
                                    v248[5] = v253;
                                    v259 = v1613;
                                    v242 = 0;
                                    **((_QWORD **)v1613 + 5) = qword_18003E360;
                                    v1612 = v259;
                                    goto LABEL_296;
                                  }
                                  v245 = (ULONGLONG)v1447;
                                  v1613 = v248;
                                }
                                else
                                {
                                  v245 = v180;
                                }
                                v1615 = v245;
                                goto LABEL_288;
                              }
LABEL_242:
                              v90 = v164;
                              goto LABEL_600;
                            }
                          }
                        }
                      }
LABEL_545:
                      v90 = v121;
                      goto LABEL_600;
                    }
                  }
                  else
                  {
                    LODWORD(v1616) = RtlUIntAdd(4u, 4u, &v1644);
                    v92 = (int)v1616;
                    if ( (int)v1616 < 0 )
                    {
                      goto LABEL_545;
                    }
                    LODWORD(v1616) = RtlUIntAdd(v1753[1], v1644, &v1753[1]);
                    v92 = (int)v1616;
                    if ( (int)v1616 >= 0 )
                    {
                      goto LABEL_219;
                    }
                  }
                  v90 = v121;
                  if ( v92 < 0 )
                  {
                    goto LABEL_600;
                  }
                  goto LABEL_230;
                }
              }
              else
              {
                LODWORD(v1616) = RtlUIntAdd(4u, 4u, &v1642);
                v92 = (int)v1616;
                if ( (int)v1616 < 0 )
                {
                  goto LABEL_545;
                }
                v147 = RtlUIntAdd(v1753[1], v1642, &v1753[1]);
                v148 = v1753[0];
                v92 = v147;
                LODWORD(v1616) = v147;
                if ( v147 >= 0 )
                {
                  v148 = ++v1753[0];
                  goto LABEL_216;
                }
              }
              v90 = v121;
              if ( v92 < 0 )
              {
                goto LABEL_600;
              }
              goto LABEL_216;
            }
            v135 = (UINT *)ullAugend;
            v1694 = ullAugend;
            LODWORD(v1462) = 0;
            if ( v126 )
            {
              v136 = v1613;
              do
              {
                LODWORD(v1616) = RtlUIntAdd(4u, *v135, &v1640);
                v92 = (int)v1616;
                if ( (int)v1616 < 0 )
                {
                  goto LABEL_178;
                }
                LODWORD(v1616) = RtlULongLongAdd(v137, v1640, &v1694);
                v92 = (int)v1616;
                if ( (int)v1616 < 0 )
                {
                  goto LABEL_178;
                }
                v135 = (UINT *)v1694;
                LODWORD(v1462) = (_DWORD)v1462 + 1;
              }
              while ( (unsigned int)v1462 < v138 );
              v1613 = v136;
              *(_QWORD *)v1377 = v94;
              v1415 = (ULONGLONG)v93;
            }
            v92 = RtlULongLongAdd((ULONGLONG)v135, 4uLL, v1759);
            LODWORD(v1616) = v92;
            if ( v92 < 0 )
            {
              goto LABEL_180;
            }
            if ( (unsigned __int64)(v139 + 3) <= ullAugend + v1753[1] )
            {
              v140 = (const wchar_t **)v1759[0];
              v133 = (const wchar_t *)v1611;
              *v139 = 8;
              *v140 = v133;
              v134 = v1753[0];
LABEL_167:
              v1753[0] = v134 + 1;
              goto LABEL_181;
            }
LABEL_176:
            v92 = -1073741789;
            goto LABEL_177;
          }
        }
        v90 = v121;
        if ( v92 < 0 )
        {
          goto LABEL_600;
        }
        goto LABEL_164;
      }
    }
    else
    {
      LODWORD(v1616) = RtlUIntAdd(4u, 0xA0u, &v1635);
      v92 = (int)v1616;
      if ( (int)v1616 < 0 )
      {
LABEL_184:
        v90 = v118;
        goto LABEL_600;
      }
      v119 = RtlUIntAdd(v1753[1], v1635, &v1753[1]);
      v120 = v1753[0];
      v92 = v119;
      LODWORD(v1616) = v119;
      if ( v119 >= 0 )
      {
        v121 = v1457;
        v120 = ++v1753[0];
        goto LABEL_143;
      }
    }
    v121 = v1457;
    v90 = v1457;
    if ( v92 < 0 )
    {
      goto LABEL_600;
    }
    goto LABEL_143;
  }
  v1609 = 0LL;
  v92 = -2147024882;
LABEL_1573:
  v1176 = Buffer;
LABEL_1574:
  while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
  {
    ;
  }
  v1346 = dword_18003EE18;
  if ( dword_18003EE18 > 0 )
  {
    --dword_18003EE18;
    if ( v1346 == 1 )
    {
      v1347 = (HMODULE *)&unk_18003EF30;
      v1348 = 4LL;
      do
      {
        if ( *v1347 )
        {
          FreeLibrary(*v1347);
        }
        v1347 += 3;
        --v1348;
      }
      while ( v1348 );
      memset_0(&unk_18003EF30, 0, 0x60uLL);
      memcpy_0(off_18003E000, off_180031440, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_18003EFA8, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1609);
  if ( v92 >= 0 )
  {
    if ( v1176 == 4 )
    {
      v1349 = *v1686;
      goto LABEL_1595;
    }
    goto LABEL_1590;
  }
  if ( v92 != -805306316 )
  {
    if ( v92 == -805306139 || v92 == -1073425151 )
    {
      v1624 = -1073418201;
      goto LABEL_1591;
    }
    if ( v92 == -805306306 )
    {
      v1624 = -1073418200;
      goto LABEL_1591;
    }
    v1624 = v92;
    if ( v92 != -2147024774 )
    {
      goto LABEL_1591;
    }
LABEL_1590:
    v1624 = -1073418210;
    goto LABEL_1591;
  }
  v1624 = -1073418222;
LABEL_1591:
  v1349 = v1623;
LABEL_1595:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1686);
  if ( v1624 < 0 || !v1349 )
  {
    return 0;
  }
  return v1;
}
