/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x18002332C
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001F434 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 *     memset_0 @ 0x1800136EE (memset_0.c)
 *     wcscmp_0 @ 0x1800136FA (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180013750 (_alloca_probe.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180019620 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E504 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18002FEB4 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002FF44 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18002FF74 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18002FFA4 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x180030084 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x1800300A4 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x1800300C8 (StringCchLengthW.c)
 */

__int64 LicenseCheck(void)
{
  int v0; // r15d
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
  int v100; // eax
  void *v101; // r11
  int v102; // eax
  int v103; // eax
  int v104; // eax
  size_t v105; // rdx
  const wchar_t *v106; // rcx
  int v107; // eax
  int v108; // eax
  int v109; // eax
  unsigned int v110; // edi
  HANDLE v111; // rax
  void *v112; // rax
  void *v113; // r9
  _DWORD *v114; // r11
  _DWORD *v115; // rax
  int v116; // r10d
  int v117; // eax
  int v118; // edi
  int v119; // r11d
  __int64 v120; // r9
  int v121; // r10d
  unsigned int *v122; // rcx
  __int64 v123; // r9
  unsigned int v124; // r10d
  int v125; // r10d
  unsigned int *v126; // rax
  void *v127; // rdi
  unsigned int v128; // r10d
  unsigned int v129; // r11d
  int v130; // eax
  size_t v131; // rdx
  const wchar_t *v132; // rcx
  int v133; // r10d
  unsigned int *v134; // r9
  void *v135; // rdi
  __int64 v136; // r9
  unsigned int v137; // r10d
  _DWORD *v138; // r9
  const wchar_t **v139; // rax
  __int64 v140; // r9
  unsigned int v141; // r10d
  __int64 v142; // r9
  int v143; // eax
  _DWORD *v144; // rdi
  __int64 v145; // r9
  int v146; // r11d
  __int64 v147; // r9
  void *v148; // rcx
  int v149; // r10d
  unsigned int *v150; // r11
  void *v151; // rdi
  __int64 v152; // r11
  unsigned int v153; // r10d
  _DWORD *v154; // r11
  _DWORD *v155; // rax
  unsigned int v156; // r10d
  unsigned int *v157; // r11
  void *v158; // rdi
  __int64 v159; // r11
  unsigned int v160; // r10d
  unsigned int *v161; // r11
  unsigned int *v162; // rax
  __int64 v163; // rcx
  unsigned int v164; // edi
  int v165; // r9d
  unsigned int v166; // r10d
  unsigned int v167; // r10d
  unsigned int v168; // r10d
  unsigned int v169; // r10d
  unsigned int v170; // edi
  unsigned int v171; // r10d
  int v172; // r14d
  unsigned int v173; // edx
  unsigned int v174; // edi
  HANDLE v175; // rax
  _DWORD *v176; // rdi
  __int64 v177; // r9
  void *v178; // rcx
  void *v179; // r9
  void *v180; // rdi
  HANDLE v181; // rax
  unsigned __int8 *v182; // r14
  unsigned __int16 *v183; // r8
  unsigned __int8 v184; // al
  unsigned __int64 v185; // rcx
  int v186; // r10d
  unsigned int v187; // r9d
  unsigned __int8 *v188; // r11
  int v189; // r8d
  int v190; // r10d
  char v191; // bl
  unsigned int v192; // eax
  int v193; // ecx
  unsigned int v194; // r10d
  WCHAR *v195; // rdi
  unsigned int v196; // ecx
  unsigned int v197; // esi
  int v198; // edx
  char v199; // r14
  unsigned __int8 *v200; // rdx
  unsigned __int64 v201; // r11
  int v202; // esi
  _BYTE *v203; // r15
  int v204; // r12d
  int v205; // eax
  int v206; // r8d
  int v207; // edi
  int v208; // r10d
  int v209; // r9d
  int v210; // r10d
  int v211; // r9d
  int v212; // r10d
  unsigned int v213; // r9d
  int v214; // r10d
  int v215; // r9d
  int v216; // r10d
  int v217; // r9d
  int v218; // r10d
  int v219; // r9d
  unsigned int v220; // r10d
  unsigned int v221; // r9d
  int v222; // r10d
  int v223; // r9d
  int v224; // r10d
  int v225; // r9d
  int v226; // r10d
  int v227; // r9d
  int v228; // r10d
  int v229; // r9d
  unsigned int v230; // r10d
  int v231; // ecx
  int v232; // r9d
  int v233; // ecx
  int v234; // r9d
  unsigned int v235; // r10d
  int v236; // r10d
  int v237; // r9d
  int v238; // r10d
  int v239; // r9d
  int v240; // r10d
  void *v241; // rdi
  HANDLE v242; // rax
  _DWORD *v243; // rax
  int v244; // r14d
  HANDLE v245; // rax
  LPVOID v246; // rdx
  unsigned __int8 *v247; // rax
  _QWORD *v248; // rax
  void *v249; // rcx
  _QWORD *v250; // r14
  HANDLE v251; // rax
  LPVOID v252; // rax
  _OWORD *v253; // rcx
  HANDLE v254; // rax
  LPVOID v255; // rax
  _QWORD *v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  void *v261; // rdx
  HANDLE v262; // rax
  void *v263; // r9
  __int64 v264; // rdx
  unsigned int v265; // ecx
  int v266; // r14d
  __int64 v267; // r10
  __int64 v268; // r10
  unsigned int v269; // edi
  HANDLE v270; // rax
  _DWORD *v271; // rax
  const void **v272; // r9
  void *v273; // rcx
  _DWORD *v274; // r9
  void *v275; // rcx
  __int64 v276; // r9
  void *v277; // r10
  void *v278; // r11
  _DWORD *v279; // r9
  void *v280; // rcx
  __int64 v281; // r9
  void *v282; // r10
  void *v283; // r11
  __int64 v284; // r9
  unsigned int v285; // eax
  HANDLE v286; // rax
  int v287; // eax
  unsigned int v288; // ecx
  void *v289; // r10
  void *v290; // r11
  unsigned int v291; // eax
  void *v292; // r10
  void *v293; // r11
  unsigned int *v294; // rcx
  unsigned int *v295; // rcx
  unsigned int v296; // ecx
  void *v297; // r10
  void *v298; // r11
  void *v299; // r14
  unsigned int v300; // edi
  HANDLE v301; // rax
  _DWORD *v302; // rax
  _DWORD *v303; // rdi
  int v304; // r15d
  signed int v305; // eax
  FARPROC v306; // rax
  signed int v307; // eax
  int v308; // eax
  _DWORD *v309; // r10
  void *v310; // r11
  unsigned __int16 *v311; // rdi
  void *v312; // rcx
  void *v313; // rdx
  void *v314; // r8
  WCHAR *v315; // rax
  int v316; // r14d
  void *v317; // r10
  void *v318; // r11
  int v319; // eax
  unsigned __int16 *v320; // rdx
  void *v321; // rcx
  void *v322; // r10
  void *v323; // r11
  void *v324; // r10
  void *v325; // r11
  void *v326; // r10
  void *v327; // r11
  void *v328; // r10
  void *v329; // r11
  HANDLE v330; // rax
  _QWORD *v331; // r8
  HANDLE v332; // rax
  void *v333; // rcx
  HANDLE v334; // rax
  void *v335; // rcx
  HANDLE v336; // rax
  void *v337; // rcx
  _QWORD *v338; // rax
  HANDLE v339; // rax
  HANDLE v340; // rax
  HANDLE v341; // rax
  HANDLE v342; // rax
  unsigned int *v343; // rax
  unsigned int *v344; // r10
  _QWORD *v345; // rdi
  void *v346; // r14
  HANDLE v347; // rax
  void *v348; // r14
  HANDLE v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  HANDLE v352; // rax
  unsigned __int64 v353; // r14
  _DWORD *v354; // rcx
  unsigned __int8 *v355; // r8
  unsigned __int8 v356; // al
  char v357; // al
  unsigned __int8 *v358; // rsi
  int v359; // ecx
  unsigned int v360; // r14d
  int v361; // ecx
  int v362; // ebx
  _BYTE *v363; // r8
  int v364; // edi
  _BYTE *v365; // r10
  char v366; // r9
  _QWORD *v367; // r11
  unsigned int v368; // r9d
  int v369; // r10d
  int v370; // r11d
  _BYTE *v371; // r12
  int v372; // ebx
  unsigned __int8 *v373; // r15
  unsigned __int64 v374; // rax
  int v375; // r8d
  int v376; // edi
  int v377; // ecx
  int v378; // r8d
  int v379; // r14d
  int v380; // edi
  unsigned int v381; // r9d
  int v382; // r14d
  unsigned int v383; // r9d
  int v384; // r14d
  int v385; // r9d
  unsigned int v386; // r14d
  int v387; // r9d
  int v388; // r14d
  int v389; // r9d
  unsigned int v390; // r14d
  int v391; // r9d
  int v392; // r14d
  unsigned int v393; // r9d
  int v394; // r14d
  int v395; // r9d
  int v396; // r14d
  int v397; // r9d
  unsigned int v398; // r14d
  int v399; // r9d
  int v400; // r14d
  int v401; // r9d
  unsigned int v402; // r14d
  unsigned int v403; // edx
  int v404; // r9d
  int v405; // edx
  int v406; // r14d
  int v407; // r14d
  int v408; // r9d
  int v409; // r14d
  int v410; // r9d
  int v411; // r14d
  int v412; // r9d
  int *v413; // r10
  unsigned __int64 kk; // rcx
  int v415; // r14d
  _QWORD *v416; // r11
  _QWORD *v417; // rdi
  void *v418; // r9
  int *v419; // r10
  int v420; // eax
  char *v421; // r10
  void *v422; // r11
  void *v423; // rcx
  void *v424; // rax
  int v425; // eax
  int *v426; // r10
  void *v427; // r11
  int v428; // eax
  void *v429; // r11
  int *v430; // r10
  size_t v431; // rax
  void *v432; // rcx
  void *v433; // r11
  void *v434; // r10
  _QWORD *v435; // r11
  void *v436; // r10
  unsigned int *v437; // rdx
  unsigned int *v438; // r8
  HANDLE v439; // rax
  size_t v440; // rdi
  void *v441; // rcx
  HANDLE v442; // rax
  _QWORD *v443; // rdi
  HANDLE v444; // rax
  HANDLE v445; // rax
  HANDLE v446; // rax
  HANDLE v447; // rax
  void *v448; // rdi
  HANDLE v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  HANDLE v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  HANDLE v455; // rax
  int v456; // edi
  int v457; // r10d
  int *v458; // r11
  int *v459; // rax
  void **v460; // rcx
  int v461; // edi
  unsigned int v462; // r10d
  int v463; // edi
  void **v464; // r11
  void **v465; // rax
  _DWORD *v466; // rcx
  int v467; // edi
  unsigned int v468; // r10d
  int v469; // edi
  int v470; // r10d
  _DWORD *v471; // r11
  _DWORD *v472; // rax
  void *v473; // rcx
  int v474; // edi
  unsigned int v475; // r10d
  unsigned int v476; // edi
  void *v477; // r11
  void *v478; // rax
  _DWORD *v479; // rcx
  int v480; // edi
  unsigned int v481; // r10d
  int v482; // edi
  __int64 v483; // r10
  _DWORD *v484; // r11
  _DWORD *v485; // rax
  _DWORD *v486; // rcx
  int v487; // edi
  int v488; // edi
  int v489; // eax
  unsigned int v490; // r10d
  _DWORD *v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  void *v496; // r12
  DWORD ModuleFileNameW; // eax
  __int64 v498; // rax
  unsigned int v499; // edi
  int v500; // eax
  char *v501; // rax
  _BYTE *v502; // rsi
  int v503; // r14d
  unsigned __int8 *v504; // rdi
  int v505; // ebx
  __int64 v506; // rax
  int v507; // r15d
  int v508; // r11d
  int v509; // r10d
  int v510; // ecx
  int v511; // r11d
  unsigned int v512; // r12d
  int v513; // r10d
  unsigned int v514; // r9d
  int v515; // r12d
  unsigned int v516; // r9d
  int v517; // r12d
  int v518; // r9d
  unsigned int v519; // r12d
  int v520; // r9d
  int v521; // r12d
  int v522; // r9d
  unsigned int v523; // r12d
  int v524; // edx
  int v525; // r12d
  unsigned int v526; // ebx
  int v527; // r12d
  int v528; // ebx
  int v529; // r12d
  int v530; // ebx
  unsigned int v531; // r12d
  int v532; // ebx
  int v533; // r12d
  int v534; // ebx
  unsigned int v535; // r12d
  int v536; // ebx
  int v537; // edx
  int v538; // ecx
  int v539; // ebx
  int v540; // edx
  int v541; // r12d
  int v542; // r12d
  int v543; // ebx
  int v544; // r12d
  int v545; // ebx
  int v546; // r12d
  int v547; // ebx
  unsigned __int64 v548; // rcx
  WCHAR *v549; // r15
  char v550; // al
  HMODULE *v551; // r15
  __int64 v552; // r12
  const WCHAR *v553; // rdx
  __int64 v554; // rax
  WCHAR *v555; // r15
  HMODULE *v556; // r8
  int v557; // r12d
  __int64 v558; // rcx
  unsigned __int64 v559; // rcx
  unsigned int v560; // eax
  unsigned int v561; // ecx
  const CHAR *v562; // rdx
  __int64 v563; // rax
  __int64 (__fastcall *v564)(); // rcx
  HANDLE v565; // rax
  int v566; // r12d
  int v567; // eax
  char *v568; // rax
  _BYTE *v569; // rbx
  int v570; // r14d
  unsigned __int8 *v571; // rdi
  int v572; // esi
  __int64 v573; // rax
  int v574; // r15d
  int v575; // r11d
  int v576; // r10d
  int v577; // ecx
  int v578; // r11d
  int v579; // r12d
  int v580; // r10d
  unsigned int v581; // r9d
  int v582; // r12d
  unsigned int v583; // r9d
  int v584; // r12d
  int v585; // r9d
  unsigned int v586; // r12d
  int v587; // r9d
  int v588; // r12d
  int v589; // r9d
  unsigned int v590; // r12d
  int v591; // edx
  int v592; // r12d
  unsigned int v593; // esi
  int v594; // r12d
  int v595; // esi
  int v596; // r12d
  int v597; // esi
  unsigned int v598; // r12d
  int v599; // esi
  int v600; // r12d
  int v601; // esi
  unsigned int v602; // r12d
  int v603; // esi
  int v604; // edx
  int v605; // ecx
  int v606; // esi
  int v607; // edx
  int v608; // r12d
  int v609; // r12d
  int v610; // esi
  int v611; // r12d
  int v612; // esi
  int v613; // r12d
  int v614; // esi
  unsigned __int64 v615; // rcx
  WCHAR *v616; // r15
  char v617; // al
  HMODULE *v618; // r15
  __int64 v619; // r12
  const WCHAR *v620; // rdx
  __int64 v621; // rax
  WCHAR *v622; // r15
  HMODULE *v623; // r8
  int v624; // r12d
  __int64 v625; // rcx
  unsigned __int64 v626; // rcx
  unsigned int v627; // eax
  unsigned int v628; // ecx
  const CHAR *v629; // rdx
  __int64 v630; // rax
  __int64 (__fastcall *v631)(); // rcx
  HANDLE v632; // rax
  signed int v633; // eax
  signed int v634; // r15d
  _DWORD *v635; // rdi
  signed int v636; // eax
  _DWORD *v637; // r12
  __int64 v638; // rax
  unsigned int ii; // ebx
  int v640; // eax
  __int64 v641; // rcx
  unsigned int v642; // r10d
  unsigned int v643; // r9d
  __int64 v644; // r8
  unsigned int v645; // ecx
  unsigned int *v646; // rdx
  __int64 v647; // rdi
  const wchar_t *v648; // rcx
  __int64 v649; // r8
  const wchar_t **v650; // rdx
  __int64 v651; // rax
  char *v652; // rax
  int v653; // r11d
  unsigned __int8 *v654; // rsi
  int v655; // r15d
  int v656; // r10d
  int v657; // r14d
  _BYTE *v658; // r12
  __int64 v659; // rbx
  int v660; // r9d
  int v661; // r8d
  int v662; // eax
  int v663; // r9d
  int v664; // r11d
  int v665; // r8d
  unsigned int v666; // edi
  int v667; // r11d
  unsigned int v668; // edi
  int v669; // r11d
  int v670; // edi
  unsigned int v671; // r11d
  int v672; // edi
  int v673; // r11d
  int v674; // edi
  unsigned int v675; // r11d
  int v676; // edi
  int v677; // r11d
  unsigned int v678; // r15d
  int v679; // r11d
  int v680; // r15d
  int v681; // r11d
  int v682; // r15d
  unsigned int v683; // r11d
  int v684; // r15d
  int v685; // r11d
  int v686; // r15d
  unsigned int v687; // r11d
  int v688; // r15d
  int v689; // ecx
  int v690; // eax
  int v691; // r15d
  int v692; // ecx
  int v693; // r11d
  int v694; // r11d
  int v695; // r15d
  int v696; // r11d
  int v697; // r15d
  int v698; // r11d
  int v699; // r15d
  char *v700; // r10
  unsigned __int64 v701; // rax
  __m128i v702; // xmm1
  __m128i v703; // xmm0
  __m128i v704; // xmm0
  __m128i v705; // xmm1
  __m128i v706; // xmm1
  __m128i v707; // xmm1
  _QWORD *v708; // rdx
  __int64 v709; // rdi
  unsigned int n; // ecx
  __int64 v711; // rax
  _QWORD *v712; // r12
  __int16 *v713; // rcx
  _QWORD *v714; // rdx
  unsigned int v715; // edi
  __int16 v716; // r8
  _WORD *v717; // rcx
  __int64 v718; // rax
  __int64 v719; // rdi
  __int64 v720; // rax
  signed int v721; // eax
  void *v722; // rcx
  __int64 v723; // rax
  signed int v724; // eax
  signed int v725; // eax
  __int64 v726; // rax
  _WORD *v727; // rdi
  __int64 v728; // rcx
  size_t *v729; // r12
  void **v730; // rax
  void **v731; // rax
  void **v732; // rax
  void *v733; // rax
  signed int v734; // eax
  int v735; // eax
  unsigned int v736; // edi
  size_t *v737; // rax
  bool v738; // sf
  int v739; // eax
  HMODULE *v740; // rdi
  __int64 v741; // r12
  unsigned int v742; // edi
  int v743; // r15d
  __int64 v744; // rax
  int v745; // eax
  __int64 v746; // rax
  bool v747; // sf
  signed int v748; // eax
  int v749; // eax
  __int64 v750; // rax
  int v751; // r12d
  signed int v752; // eax
  unsigned int v753; // edx
  unsigned int v754; // eax
  void *v755; // rdi
  unsigned int v756; // r12d
  void *v757; // rdi
  __int64 v758; // rdi
  bool v759; // sf
  int v760; // eax
  __int64 v761; // rax
  bool v762; // sf
  void *v763; // rdi
  __int64 v764; // r12
  int v765; // eax
  __int64 v766; // rdx
  int v767; // edx
  int v768; // r12d
  int v769; // r15d
  int v770; // edi
  __int64 v771; // rax
  __int64 v772; // rax
  int v773; // edx
  int v774; // edi
  int v775; // eax
  void *v776; // r12
  __int64 v777; // rax
  LPVOID v778; // r15
  signed int v779; // eax
  signed int v780; // edi
  bool v781; // zf
  SIZE_T v782; // rcx
  __int64 v783; // rax
  __int64 (__fastcall *v784)(); // rdi
  __int64 v785; // rax
  int v786; // eax
  int v787; // r12d
  int v788; // r9d
  int v789; // edx
  int v790; // r10d
  int v791; // r8d
  int v792; // ecx
  int v793; // r11d
  __int64 v794; // rdi
  int v795; // esi
  int v796; // eax
  int v797; // r8d
  SIZE_T v798; // rdx
  unsigned __int16 *v799; // rax
  char *v800; // r10
  unsigned __int8 *v801; // r9
  int v802; // r8d
  int v803; // edi
  int v804; // edx
  int v805; // edi
  int v806; // edx
  int v807; // edi
  int v808; // ecx
  void *v809; // r12
  __int64 v810; // rax
  LPVOID v811; // r15
  signed int v812; // eax
  signed int v813; // edi
  SIZE_T v814; // rcx
  __int64 v815; // rax
  __int64 (__fastcall *v816)(); // rdi
  __int64 v817; // rax
  int v818; // eax
  int v819; // r10d
  int v820; // r9d
  int v821; // r8d
  int v822; // edx
  int v823; // r12d
  int v824; // r11d
  SIZE_T v825; // rdx
  unsigned __int16 *v826; // rax
  char v827; // si
  unsigned __int8 *v828; // r9
  char *v829; // r10
  int v830; // r8d
  int v831; // r8d
  int v832; // edi
  int v833; // edx
  int v834; // edi
  int v835; // edx
  int v836; // edi
  int v837; // ecx
  void *v838; // rdi
  SIZE_T v839; // r12
  char v840; // al
  int v841; // r12d
  int v842; // edi
  unsigned int v843; // r15d
  int v844; // ecx
  int v845; // edi
  int v846; // r12d
  __int64 v847; // rax
  __int64 v848; // rax
  SIZE_T v849; // rcx
  __int64 v850; // rcx
  __int64 v851; // rcx
  __int64 v852; // rcx
  int v853; // eax
  HMODULE *v854; // rdi
  __int64 v855; // r15
  int v856; // r12d
  int v857; // eax
  char *v858; // rax
  _BYTE *v859; // rsi
  int v860; // ebx
  unsigned __int8 *v861; // r15
  int v862; // eax
  int v863; // r12d
  __int64 v864; // r14
  int v865; // r11d
  int v866; // r10d
  int v867; // r9d
  int v868; // ecx
  int v869; // r10d
  int v870; // r11d
  int v871; // r9d
  unsigned int v872; // r8d
  int v873; // r11d
  unsigned int v874; // r8d
  int v875; // r11d
  int v876; // r8d
  unsigned int v877; // r11d
  int v878; // r8d
  int v879; // r11d
  int v880; // r8d
  unsigned int v881; // r11d
  int v882; // r8d
  int v883; // r11d
  unsigned int v884; // r12d
  int v885; // r11d
  int v886; // r12d
  int v887; // r11d
  int v888; // r12d
  unsigned int v889; // r11d
  int v890; // r12d
  int v891; // r11d
  int v892; // r12d
  unsigned int v893; // r11d
  int v894; // r12d
  int v895; // edx
  int v896; // ecx
  int v897; // r12d
  int v898; // edx
  int v899; // r11d
  int v900; // r11d
  int v901; // r12d
  int v902; // r11d
  int v903; // r12d
  int v904; // r11d
  int v905; // r12d
  WCHAR *v906; // r15
  unsigned __int64 v907; // rcx
  char v908; // al
  HMODULE *v909; // rdi
  __int64 v910; // r15
  HMODULE *v911; // rdi
  int v912; // edi
  __int64 v913; // rax
  signed int v914; // edi
  bool v915; // sf
  int v916; // eax
  SIZE_T v917; // rcx
  __int64 v918; // rax
  __int64 (__fastcall *v919)(); // rdi
  __int64 v920; // rax
  int v921; // r10d
  int v922; // r9d
  int v923; // edx
  int v924; // ecx
  int v925; // r8d
  int v926; // r11d
  __int64 v927; // rdi
  int v928; // edx
  SIZE_T v929; // rsi
  unsigned __int16 *v930; // rax
  unsigned __int8 *v931; // r9
  int v932; // r11d
  char *v933; // r10
  int v934; // r8d
  int v935; // edi
  int v936; // edx
  int v937; // edi
  int v938; // edx
  int v939; // edi
  int v940; // ecx
  void *v941; // rdi
  __int64 v942; // rax
  int v943; // r12d
  __int64 v944; // rax
  signed int v945; // edi
  bool v946; // sf
  SIZE_T v947; // r12
  int v948; // eax
  SIZE_T v949; // rcx
  __int64 v950; // rax
  __int64 (__fastcall *v951)(); // rdi
  __int64 v952; // rax
  int v953; // eax
  int v954; // r9d
  int v955; // edx
  int v956; // r10d
  int v957; // r8d
  int v958; // ecx
  int v959; // r11d
  __int64 v960; // rdi
  int v961; // ebx
  unsigned __int16 *v962; // rdx
  char *v963; // rax
  char v964; // r12
  unsigned __int8 *v965; // r9
  signed __int64 v966; // r10
  int v967; // r8d
  int v968; // r8d
  int v969; // edi
  int v970; // edx
  int v971; // edi
  int v972; // edx
  int v973; // edi
  int v974; // ecx
  const WCHAR *v975; // rdx
  __int64 v976; // rax
  WCHAR *v977; // r15
  char *v978; // r12
  int v979; // edi
  __int64 v980; // rcx
  unsigned __int64 v981; // rcx
  unsigned int v982; // eax
  unsigned int v983; // ecx
  const CHAR *v984; // rdx
  __int64 v985; // rax
  __int64 (__fastcall *v986)(); // rcx
  HANDLE v987; // rax
  __int64 v988; // r15
  int v989; // eax
  void *v990; // r15
  HANDLE v991; // rax
  _OWORD *v992; // rax
  HANDLE v993; // rax
  _QWORD *v994; // rax
  _QWORD *v995; // rdi
  unsigned int v996; // r10d
  unsigned int v997; // r10d
  int v998; // r11d
  unsigned int v999; // r10d
  int v1000; // r11d
  unsigned int v1001; // edi
  HANDLE v1002; // rax
  void *v1003; // rax
  unsigned int v1004; // r10d
  _DWORD *v1005; // r11
  _DWORD *v1006; // rax
  int v1007; // r11d
  unsigned int v1008; // r10d
  void *v1009; // r11
  unsigned int *v1010; // r9
  __int64 v1011; // r9
  unsigned int v1012; // r11d
  unsigned int *v1013; // r9
  unsigned int v1014; // r10d
  __int64 v1015; // r9
  __int64 v1016; // r10
  void *v1017; // r11
  unsigned int *v1018; // r10
  __int64 v1019; // r9
  __int64 v1020; // r10
  _DWORD *v1021; // r10
  unsigned int v1022; // edi
  unsigned int v1023; // r10d
  unsigned int *v1024; // r9
  __int64 v1025; // r9
  _DWORD *v1026; // r9
  SIZE_T *v1027; // rax
  __int64 v1028; // rcx
  unsigned int v1029; // edi
  unsigned __int8 *v1030; // r11
  unsigned __int8 *v1031; // r13
  int v1032; // edi
  __int64 v1033; // r9
  _QWORD *v1034; // r11
  unsigned int v1035; // ecx
  unsigned int v1036; // edi
  HANDLE v1037; // rax
  void *v1038; // r9
  int v1039; // eax
  void *v1040; // r9
  void *v1041; // rcx
  int v1042; // eax
  char *v1043; // r9
  HANDLE v1044; // rax
  int v1045; // edi
  unsigned __int64 v1046; // rdi
  unsigned __int8 v1047; // al
  unsigned __int64 v1048; // rcx
  char *v1049; // rcx
  int v1050; // r10d
  unsigned __int8 *v1051; // rdi
  unsigned int v1052; // r11d
  int v1053; // edx
  int v1054; // ecx
  int v1055; // r10d
  char v1056; // bl
  int v1057; // r8d
  _BYTE *v1058; // rsi
  unsigned int v1059; // r10d
  unsigned int v1060; // ecx
  unsigned int v1061; // r8d
  int v1062; // edi
  char v1063; // al
  _BYTE *v1064; // r14
  int v1065; // r13d
  unsigned __int8 *v1066; // r12
  char *v1067; // rsi
  int v1068; // r15d
  int v1069; // r8d
  int v1070; // edi
  int v1071; // ecx
  int v1072; // r8d
  int v1073; // edi
  int v1074; // r10d
  int v1075; // r11d
  int v1076; // edx
  int v1077; // r11d
  int v1078; // r10d
  int v1079; // r11d
  int v1080; // r10d
  unsigned int v1081; // r11d
  int v1082; // r10d
  int v1083; // r11d
  int v1084; // r10d
  int v1085; // r11d
  unsigned int v1086; // r10d
  int v1087; // r11d
  unsigned int v1088; // r10d
  unsigned int v1089; // r11d
  int v1090; // r10d
  int v1091; // r11d
  int v1092; // r10d
  unsigned int v1093; // r11d
  int v1094; // r10d
  int v1095; // r11d
  int v1096; // r10d
  int v1097; // r11d
  unsigned int v1098; // r10d
  int v1099; // r11d
  unsigned int v1100; // r10d
  unsigned int v1101; // r11d
  int v1102; // r10d
  int v1103; // r10d
  int v1104; // r11d
  int v1105; // r10d
  int v1106; // r11d
  int v1107; // r10d
  int v1108; // r11d
  int v1109; // r10d
  HANDLE v1110; // rax
  _QWORD *v1111; // rbx
  int v1112; // edi
  HANDLE v1113; // rax
  _QWORD *v1114; // rax
  HANDLE v1115; // rax
  HANDLE v1116; // rax
  HANDLE v1117; // rax
  HANDLE v1118; // rax
  __int64 v1119; // rdx
  int v1120; // edi
  unsigned int v1121; // r10d
  unsigned int v1122; // r10d
  HANDLE v1123; // rax
  void *v1124; // rax
  HANDLE v1125; // rax
  _OWORD *v1126; // rax
  HANDLE v1127; // rax
  _QWORD *v1128; // rax
  HANDLE v1129; // rax
  HANDLE v1130; // rax
  HANDLE v1131; // rax
  HANDLE v1132; // rax
  unsigned int v1133; // edi
  HANDLE v1134; // rax
  _DWORD *v1135; // rax
  int v1136; // eax
  void *v1137; // rcx
  __int64 v1138; // r9
  __int64 v1139; // r9
  void *v1140; // rcx
  int v1141; // eax
  void *v1142; // r10
  __int64 v1143; // r9
  __int64 v1144; // r9
  void *v1145; // rcx
  int v1146; // eax
  void *v1147; // r10
  __int64 v1148; // r9
  WCHAR *v1149; // r10
  HANDLE v1150; // rax
  int v1151; // eax
  unsigned int v1152; // ecx
  unsigned int v1153; // eax
  HANDLE v1154; // rax
  void *v1155; // rsi
  HANDLE v1156; // rax
  void *v1157; // rsi
  HANDLE v1158; // rax
  void *v1159; // rsi
  HANDLE v1160; // rax
  HANDLE v1161; // rax
  HANDLE v1162; // rax
  HANDLE v1163; // rax
  void *v1164; // rsi
  HANDLE v1165; // rax
  void *v1166; // rsi
  HANDLE v1167; // rax
  void *v1168; // rsi
  HANDLE v1169; // rax
  HANDLE v1170; // rax
  HANDLE v1171; // rax
  _DWORD *v1172; // rdi
  unsigned int *v1173; // rcx
  _DWORD *v1174; // r11
  _DWORD *v1175; // rax
  int v1176; // edi
  __int64 v1177; // r9
  __int64 v1178; // r9
  void *v1179; // rdi
  HANDLE v1180; // rax
  void *v1181; // rdi
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  int v1185; // esi
  WCHAR *v1186; // r10
  unsigned int *v1187; // rcx
  int v1188; // r11d
  unsigned int *v1189; // rcx
  int v1190; // r11d
  unsigned int v1191; // ecx
  SIZE_T v1192; // r10
  unsigned int v1193; // edi
  HANDLE v1194; // rax
  unsigned __int16 *v1195; // rbx
  WCHAR *v1196; // rax
  signed int v1197; // eax
  unsigned int v1198; // edx
  FARPROC v1199; // rax
  signed int v1200; // eax
  int v1201; // eax
  _QWORD *v1202; // rbx
  unsigned __int8 *v1203; // r11
  WCHAR *v1204; // r10
  void *v1205; // rcx
  void *v1206; // rax
  int v1207; // eax
  int v1208; // edi
  unsigned __int8 *v1209; // r11
  WCHAR *v1210; // r10
  int v1211; // eax
  _QWORD *v1212; // r8
  SIZE_T v1213; // r11
  int v1214; // eax
  SIZE_T v1215; // r11
  WCHAR *v1216; // r10
  int v1217; // eax
  SIZE_T v1218; // r11
  int v1219; // eax
  SIZE_T v1220; // r11
  WCHAR *v1221; // r10
  int v1222; // eax
  SIZE_T v1223; // r11
  int v1224; // eax
  SIZE_T v1225; // r11
  WCHAR *v1226; // r10
  int v1227; // eax
  SIZE_T v1228; // r11
  int v1229; // eax
  SIZE_T v1230; // r11
  WCHAR *v1231; // r10
  int v1232; // eax
  SIZE_T v1233; // r11
  int v1234; // eax
  SIZE_T v1235; // r11
  HANDLE v1236; // rax
  _DWORD *v1237; // rdx
  HANDLE v1238; // rax
  void *v1239; // rcx
  HANDLE v1240; // rax
  void *v1241; // rcx
  HANDLE v1242; // rax
  void *v1243; // rcx
  _QWORD *v1244; // rax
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
  unsigned __int64 v1259; // rdi
  _QWORD *v1260; // r10
  unsigned __int8 v1261; // al
  char *v1262; // r11
  _BYTE *v1263; // rdx
  int v1264; // esi
  unsigned int v1265; // r14d
  int v1266; // r8d
  int v1267; // ecx
  unsigned int v1268; // r8d
  int v1269; // r9d
  unsigned int v1270; // r11d
  int v1271; // eax
  int v1272; // edi
  char v1273; // bl
  SIZE_T v1274; // rdi
  int v1275; // r10d
  _BYTE *v1276; // r13
  int v1277; // ebx
  unsigned __int8 *v1278; // r12
  SIZE_T v1279; // r14
  unsigned int v1280; // eax
  int v1281; // r15d
  int v1282; // r9d
  int v1283; // r8d
  int v1284; // ecx
  int v1285; // r9d
  int v1286; // r11d
  int v1287; // r8d
  int v1288; // edi
  int v1289; // r11d
  unsigned int v1290; // edi
  int v1291; // r11d
  int v1292; // edi
  unsigned int v1293; // r11d
  int v1294; // edi
  int v1295; // r11d
  int v1296; // edi
  unsigned int v1297; // r11d
  int v1298; // edi
  int v1299; // r11d
  unsigned int v1300; // eax
  int v1301; // r11d
  int v1302; // eax
  int v1303; // r11d
  int v1304; // eax
  unsigned int v1305; // r11d
  int v1306; // eax
  int v1307; // r11d
  int v1308; // eax
  unsigned int v1309; // r11d
  unsigned int v1310; // ecx
  int v1311; // eax
  int v1312; // edx
  int v1313; // r11d
  int v1314; // r11d
  int v1315; // eax
  int v1316; // r11d
  int v1317; // eax
  int v1318; // r11d
  int v1319; // eax
  SIZE_T m; // rcx
  _QWORD *v1321; // r11
  int v1322; // edi
  _QWORD *v1323; // rsi
  _QWORD *v1324; // r11
  int v1325; // eax
  WCHAR *v1326; // r8
  _QWORD *v1327; // r11
  int v1328; // eax
  _QWORD *v1329; // r11
  LPVOID v1330; // rcx
  SIZE_T v1331; // r10
  void *v1332; // rsi
  _QWORD *v1333; // rbx
  unsigned int *v1334; // rcx
  unsigned int v1335; // r10d
  _QWORD *v1336; // r11
  unsigned __int16 *v1337; // r9
  HANDLE v1338; // rax
  size_t v1339; // rbx
  void *v1340; // rsi
  int v1341; // eax
  HMODULE *v1342; // rdi
  __int64 v1343; // rbx
  int v1344; // edi
  unsigned __int8 v1346; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1347; // [rsp+60h] [rbp-A0h]
  void *v1348; // [rsp+68h] [rbp-98h]
  void *v1349; // [rsp+68h] [rbp-98h]
  void *v1350; // [rsp+68h] [rbp-98h]
  void *v1351; // [rsp+68h] [rbp-98h]
  SIZE_T v1352; // [rsp+68h] [rbp-98h]
  void *v1353; // [rsp+68h] [rbp-98h]
  void *v1354; // [rsp+68h] [rbp-98h]
  void *v1355; // [rsp+68h] [rbp-98h]
  void *v1356; // [rsp+68h] [rbp-98h]
  void *v1357; // [rsp+68h] [rbp-98h]
  void *v1358; // [rsp+68h] [rbp-98h]
  void *v1359; // [rsp+68h] [rbp-98h]
  void *v1360; // [rsp+68h] [rbp-98h]
  void *v1361; // [rsp+68h] [rbp-98h]
  SIZE_T v1362; // [rsp+68h] [rbp-98h]
  SIZE_T v1363; // [rsp+68h] [rbp-98h]
  void *v1364; // [rsp+68h] [rbp-98h]
  void *v1365; // [rsp+68h] [rbp-98h]
  void *v1366; // [rsp+68h] [rbp-98h]
  void *v1367; // [rsp+68h] [rbp-98h]
  void *v1368; // [rsp+68h] [rbp-98h]
  void *v1369; // [rsp+68h] [rbp-98h]
  LPVOID v1370; // [rsp+68h] [rbp-98h]
  SIZE_T v1371; // [rsp+68h] [rbp-98h]
  size_t v1372; // [rsp+70h] [rbp-90h]
  unsigned int *v1373; // [rsp+70h] [rbp-90h]
  size_t v1374; // [rsp+70h] [rbp-90h]
  size_t v1375; // [rsp+70h] [rbp-90h]
  size_t v1376; // [rsp+70h] [rbp-90h]
  char *v1377; // [rsp+70h] [rbp-90h]
  _QWORD *v1378; // [rsp+70h] [rbp-90h]
  int v1379; // [rsp+70h] [rbp-90h]
  int v1380; // [rsp+70h] [rbp-90h]
  int v1381; // [rsp+70h] [rbp-90h]
  int v1382; // [rsp+70h] [rbp-90h]
  int v1383; // [rsp+70h] [rbp-90h]
  unsigned int v1384; // [rsp+70h] [rbp-90h]
  int v1385; // [rsp+70h] [rbp-90h]
  unsigned int v1386; // [rsp+70h] [rbp-90h]
  unsigned int v1387; // [rsp+70h] [rbp-90h]
  size_t v1388; // [rsp+70h] [rbp-90h]
  unsigned int v1389; // [rsp+70h] [rbp-90h]
  unsigned int v1390; // [rsp+70h] [rbp-90h]
  LPCWSTR v1391; // [rsp+78h] [rbp-88h]
  WCHAR *v1392; // [rsp+78h] [rbp-88h]
  WCHAR *v1393; // [rsp+78h] [rbp-88h]
  WCHAR *v1394; // [rsp+78h] [rbp-88h]
  WCHAR *v1395; // [rsp+78h] [rbp-88h]
  WCHAR *v1396; // [rsp+78h] [rbp-88h]
  LPCWSTR v1397; // [rsp+78h] [rbp-88h]
  LPCWSTR v1398; // [rsp+78h] [rbp-88h]
  LPCWSTR v1399; // [rsp+78h] [rbp-88h]
  LPCWSTR v1400; // [rsp+78h] [rbp-88h]
  LPCWSTR v1401; // [rsp+78h] [rbp-88h]
  LPCWSTR v1402; // [rsp+78h] [rbp-88h]
  LPCWSTR v1403; // [rsp+78h] [rbp-88h]
  LPCWSTR v1404; // [rsp+78h] [rbp-88h]
  LPCWSTR v1405; // [rsp+78h] [rbp-88h]
  LPCWSTR v1406; // [rsp+78h] [rbp-88h]
  LPCWSTR v1407; // [rsp+78h] [rbp-88h]
  LPCWSTR v1408; // [rsp+78h] [rbp-88h]
  WCHAR *v1409; // [rsp+78h] [rbp-88h]
  SIZE_T v1410; // [rsp+80h] [rbp-80h]
  void *v1411; // [rsp+80h] [rbp-80h]
  SIZE_T v1412; // [rsp+80h] [rbp-80h]
  unsigned int *v1413; // [rsp+80h] [rbp-80h]
  _WORD *v1414; // [rsp+80h] [rbp-80h]
  int v1415; // [rsp+80h] [rbp-80h]
  int v1416; // [rsp+80h] [rbp-80h]
  int v1417; // [rsp+80h] [rbp-80h]
  int v1418; // [rsp+80h] [rbp-80h]
  unsigned int v1419; // [rsp+80h] [rbp-80h]
  int v1420; // [rsp+80h] [rbp-80h]
  unsigned int v1421; // [rsp+80h] [rbp-80h]
  unsigned int v1422; // [rsp+80h] [rbp-80h]
  unsigned int v1423; // [rsp+80h] [rbp-80h]
  int v1424; // [rsp+80h] [rbp-80h]
  WCHAR *lpModuleName; // [rsp+88h] [rbp-78h]
  __int64 lpModuleNamea; // [rsp+88h] [rbp-78h]
  int lpModuleNameb; // [rsp+88h] [rbp-78h]
  int lpModuleNamec; // [rsp+88h] [rbp-78h]
  int lpModuleNamed; // [rsp+88h] [rbp-78h]
  int lpModuleNamee; // [rsp+88h] [rbp-78h]
  int lpModuleNamef; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNameg; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNameh; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNamei; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNamej; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNamek; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNamel; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNamem; // [rsp+88h] [rbp-78h]
  int lpModuleNamen; // [rsp+88h] [rbp-78h]
  int lpModuleNameo; // [rsp+88h] [rbp-78h]
  unsigned int lpModuleNamep; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v1442; // [rsp+90h] [rbp-70h]
  void *v1443; // [rsp+90h] [rbp-70h]
  void *v1444; // [rsp+90h] [rbp-70h]
  void *v1445; // [rsp+90h] [rbp-70h]
  void *v1446; // [rsp+90h] [rbp-70h]
  void *v1447; // [rsp+90h] [rbp-70h]
  void *v1448; // [rsp+90h] [rbp-70h]
  LPVOID v1449; // [rsp+90h] [rbp-70h]
  _QWORD *v1450; // [rsp+90h] [rbp-70h]
  unsigned int v1451; // [rsp+98h] [rbp-68h]
  unsigned int v1452; // [rsp+98h] [rbp-68h]
  int v1453; // [rsp+98h] [rbp-68h]
  int v1454; // [rsp+98h] [rbp-68h]
  int v1455; // [rsp+98h] [rbp-68h]
  int v1456; // [rsp+98h] [rbp-68h]
  void *v1457; // [rsp+A0h] [rbp-60h]
  int v1458; // [rsp+A0h] [rbp-60h]
  unsigned int v1459; // [rsp+A0h] [rbp-60h]
  int v1460; // [rsp+A0h] [rbp-60h]
  int v1461; // [rsp+A0h] [rbp-60h]
  int v1462; // [rsp+A0h] [rbp-60h]
  int v1463; // [rsp+A0h] [rbp-60h]
  int v1464; // [rsp+A0h] [rbp-60h]
  SIZE_T v1465; // [rsp+A8h] [rbp-58h]
  int v1466; // [rsp+A8h] [rbp-58h]
  int v1467; // [rsp+A8h] [rbp-58h]
  unsigned int v1468; // [rsp+A8h] [rbp-58h]
  unsigned int v1469; // [rsp+A8h] [rbp-58h]
  int v1470; // [rsp+A8h] [rbp-58h]
  int v1471; // [rsp+A8h] [rbp-58h]
  int v1472; // [rsp+A8h] [rbp-58h]
  int v1473; // [rsp+A8h] [rbp-58h]
  int v1474; // [rsp+A8h] [rbp-58h]
  unsigned int v1475; // [rsp+A8h] [rbp-58h]
  int v1476; // [rsp+A8h] [rbp-58h]
  int v1477; // [rsp+A8h] [rbp-58h]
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
  int v1492; // [rsp+B8h] [rbp-48h]
  void *v1493; // [rsp+B8h] [rbp-48h]
  unsigned int v1494; // [rsp+B8h] [rbp-48h]
  unsigned int v1495; // [rsp+B8h] [rbp-48h]
  unsigned int v1496; // [rsp+B8h] [rbp-48h]
  int v1497; // [rsp+B8h] [rbp-48h]
  int v1498; // [rsp+B8h] [rbp-48h]
  unsigned int v1499; // [rsp+B8h] [rbp-48h]
  unsigned int v1500; // [rsp+B8h] [rbp-48h]
  unsigned int v1501; // [rsp+B8h] [rbp-48h]
  int v1502; // [rsp+B8h] [rbp-48h]
  int v1503; // [rsp+B8h] [rbp-48h]
  LPVOID v1504; // [rsp+C0h] [rbp-40h]
  int v1505; // [rsp+C0h] [rbp-40h]
  int v1506; // [rsp+C0h] [rbp-40h]
  unsigned int v1507; // [rsp+C0h] [rbp-40h]
  unsigned int jj; // [rsp+C0h] [rbp-40h]
  unsigned int v1509; // [rsp+C0h] [rbp-40h]
  unsigned int v1510; // [rsp+C0h] [rbp-40h]
  int v1511; // [rsp+C0h] [rbp-40h]
  int v1512; // [rsp+C0h] [rbp-40h]
  unsigned int v1513; // [rsp+C0h] [rbp-40h]
  int v1514; // [rsp+C0h] [rbp-40h]
  int v1515; // [rsp+C0h] [rbp-40h]
  unsigned int v1516; // [rsp+C0h] [rbp-40h]
  unsigned int v1517; // [rsp+C0h] [rbp-40h]
  const void *v1518; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1519; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1520; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1521; // [rsp+C8h] [rbp-38h]
  unsigned int v1522; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1523; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1524; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1525; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1526; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1527; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1528; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1529; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1530; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1531; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v1532; // [rsp+C8h] [rbp-38h]
  const void *v1533; // [rsp+D0h] [rbp-30h]
  LPVOID v1534; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v1535; // [rsp+D0h] [rbp-30h]
  LPVOID v1536; // [rsp+D0h] [rbp-30h]
  void *v1537; // [rsp+D0h] [rbp-30h]
  int v1538; // [rsp+D0h] [rbp-30h]
  void *v1539; // [rsp+D0h] [rbp-30h]
  void *v1540; // [rsp+D0h] [rbp-30h]
  int *v1541; // [rsp+D8h] [rbp-28h]
  _WORD *v1542; // [rsp+D8h] [rbp-28h]
  SIZE_T v1543; // [rsp+D8h] [rbp-28h]
  SIZE_T v1544; // [rsp+D8h] [rbp-28h]
  SIZE_T v1545; // [rsp+D8h] [rbp-28h]
  SIZE_T v1546; // [rsp+D8h] [rbp-28h]
  SIZE_T v1547; // [rsp+D8h] [rbp-28h]
  SIZE_T v1548; // [rsp+D8h] [rbp-28h]
  SIZE_T v1549; // [rsp+D8h] [rbp-28h]
  SIZE_T v1550; // [rsp+D8h] [rbp-28h]
  _QWORD *v1551; // [rsp+D8h] [rbp-28h]
  SIZE_T v1552; // [rsp+D8h] [rbp-28h]
  SIZE_T v1553; // [rsp+D8h] [rbp-28h]
  unsigned int v1554; // [rsp+E0h] [rbp-20h]
  void *v1555; // [rsp+E0h] [rbp-20h]
  void *v1556; // [rsp+E0h] [rbp-20h]
  void *v1557; // [rsp+E0h] [rbp-20h]
  WCHAR *v1558; // [rsp+E0h] [rbp-20h]
  char *v1559; // [rsp+E0h] [rbp-20h]
  SIZE_T v1560; // [rsp+E0h] [rbp-20h]
  SIZE_T v1561; // [rsp+E0h] [rbp-20h]
  SIZE_T v1562; // [rsp+E0h] [rbp-20h]
  SIZE_T v1563; // [rsp+E0h] [rbp-20h]
  SIZE_T v1564; // [rsp+E0h] [rbp-20h]
  void *v1565; // [rsp+E0h] [rbp-20h]
  _BYTE *v1566; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v1567; // [rsp+E8h] [rbp-18h]
  _DWORD *v1568; // [rsp+E8h] [rbp-18h]
  void *v1569; // [rsp+E8h] [rbp-18h]
  void *v1570; // [rsp+E8h] [rbp-18h]
  SIZE_T v1571; // [rsp+E8h] [rbp-18h]
  WCHAR *v1572; // [rsp+E8h] [rbp-18h]
  SIZE_T v1573; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v1574; // [rsp+E8h] [rbp-18h]
  SIZE_T v1575; // [rsp+E8h] [rbp-18h]
  _QWORD *v1576; // [rsp+F0h] [rbp-10h]
  SIZE_T v1577; // [rsp+F0h] [rbp-10h]
  SIZE_T v1578; // [rsp+F0h] [rbp-10h]
  SIZE_T v1579; // [rsp+F0h] [rbp-10h]
  SIZE_T v1580; // [rsp+F0h] [rbp-10h]
  SIZE_T v1581; // [rsp+F0h] [rbp-10h]
  SIZE_T v1582; // [rsp+F0h] [rbp-10h]
  unsigned int v1583; // [rsp+F0h] [rbp-10h]
  SIZE_T v1584; // [rsp+F0h] [rbp-10h]
  SIZE_T v1585; // [rsp+F0h] [rbp-10h]
  unsigned int Size; // [rsp+F8h] [rbp-8h]
  unsigned int Sizea; // [rsp+F8h] [rbp-8h]
  size_t Sizeb; // [rsp+F8h] [rbp-8h]
  unsigned int Sizec; // [rsp+F8h] [rbp-8h]
  unsigned int Sized; // [rsp+F8h] [rbp-8h]
  unsigned int Sizee; // [rsp+F8h] [rbp-8h]
  unsigned int Sizef; // [rsp+F8h] [rbp-8h]
  int Sizeg; // [rsp+F8h] [rbp-8h]
  int Sizeh; // [rsp+F8h] [rbp-8h]
  int Sizei; // [rsp+F8h] [rbp-8h]
  int Sizej; // [rsp+F8h] [rbp-8h]
  void *v1597; // [rsp+100h] [rbp+0h]
  __int64 v1598; // [rsp+100h] [rbp+0h]
  __int64 v1599; // [rsp+100h] [rbp+0h]
  __int64 v1600; // [rsp+100h] [rbp+0h]
  char *v1601; // [rsp+100h] [rbp+0h]
  void *v1602; // [rsp+100h] [rbp+0h]
  char *v1603; // [rsp+100h] [rbp+0h]
  LPVOID v1604; // [rsp+108h] [rbp+8h] BYREF
  LPVOID v1605; // [rsp+110h] [rbp+10h]
  LPVOID v1606; // [rsp+118h] [rbp+18h]
  LPVOID v1607; // [rsp+120h] [rbp+20h]
  LPVOID v1608; // [rsp+128h] [rbp+28h]
  void *v1609; // [rsp+130h] [rbp+30h]
  LPVOID v1610; // [rsp+138h] [rbp+38h]
  LPVOID v1611; // [rsp+140h] [rbp+40h]
  LPVOID v1612; // [rsp+148h] [rbp+48h]
  unsigned int dwBytes; // [rsp+150h] [rbp+50h] BYREF
  int dwBytes_4; // [rsp+154h] [rbp+54h]
  int v1615; // [rsp+158h] [rbp+58h]
  int Buffer; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1617; // [rsp+160h] [rbp+60h] BYREF
  int v1618; // [rsp+164h] [rbp+64h]
  int v1619; // [rsp+168h] [rbp+68h]
  int v1620; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v1621; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v1622; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v1623; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1624; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v1625; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v1626; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1627; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v1628; // [rsp+18Ch] [rbp+8Ch] BYREF
  unsigned int v1629; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v1630; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v1631; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v1632; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v1633; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1634; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v1635; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v1636; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1637; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v1638; // [rsp+1BCh] [rbp+BCh] BYREF
  unsigned int v1639; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1640; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v1641; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1642; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v1643; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v1644; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v1645; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v1646; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v1647; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1648; // [rsp+1E4h] [rbp+E4h] BYREF
  SIZE_T v1649; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned int v1650; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v1651; // [rsp+1F4h] [rbp+F4h] BYREF
  SIZE_T v1652; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v1653; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v1654; // [rsp+204h] [rbp+104h] BYREF
  unsigned int v1655; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v1656; // [rsp+20Ch] [rbp+10Ch] BYREF
  HLOCAL v1657; // [rsp+210h] [rbp+110h]
  unsigned int v1658; // [rsp+218h] [rbp+118h] BYREF
  unsigned int v1659; // [rsp+21Ch] [rbp+11Ch] BYREF
  unsigned int v1660; // [rsp+220h] [rbp+120h] BYREF
  unsigned int v1661; // [rsp+224h] [rbp+124h] BYREF
  unsigned int v1662; // [rsp+228h] [rbp+128h] BYREF
  unsigned int v1663[3]; // [rsp+22Ch] [rbp+12Ch] BYREF
  unsigned int v1664; // [rsp+238h] [rbp+138h] BYREF
  unsigned int v1665; // [rsp+23Ch] [rbp+13Ch] BYREF
  unsigned int v1666; // [rsp+240h] [rbp+140h] BYREF
  unsigned int v1667; // [rsp+244h] [rbp+144h] BYREF
  unsigned int v1668; // [rsp+248h] [rbp+148h] BYREF
  unsigned int v1669; // [rsp+24Ch] [rbp+14Ch] BYREF
  unsigned int v1670; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v1671; // [rsp+254h] [rbp+154h] BYREF
  unsigned int v1672; // [rsp+258h] [rbp+158h] BYREF
  unsigned int v1673; // [rsp+25Ch] [rbp+15Ch] BYREF
  SIZE_T v1674; // [rsp+260h] [rbp+160h] BYREF
  unsigned int v1675; // [rsp+268h] [rbp+168h] BYREF
  unsigned int v1676; // [rsp+26Ch] [rbp+16Ch] BYREF
  unsigned int v1677; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1678; // [rsp+274h] [rbp+174h] BYREF
  unsigned int v1679; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v1680; // [rsp+27Ch] [rbp+17Ch] BYREF
  int *v1681; // [rsp+290h] [rbp+190h] BYREF
  wchar_t *String1; // [rsp+2A8h] [rbp+1A8h] BYREF
  wchar_t *v1683; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t *v1684; // [rsp+2B8h] [rbp+1B8h] BYREF
  wchar_t *v1685; // [rsp+2C0h] [rbp+1C0h] BYREF
  size_t pcchLength[2]; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int *v1687; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int *v1688; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned int *v1689; // [rsp+2E8h] [rbp+1E8h] BYREF
  size_t v1690; // [rsp+2F0h] [rbp+1F0h] BYREF
  _DWORD *v1691; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned __int64 v1692; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v1693[4]; // [rsp+308h] [rbp+208h] BYREF
  void *v1694; // [rsp+328h] [rbp+228h] BYREF
  unsigned int *v1695; // [rsp+330h] [rbp+230h] BYREF
  unsigned int *v1696; // [rsp+338h] [rbp+238h] BYREF
  HMODULE phModule; // [rsp+340h] [rbp+240h] BYREF
  void *v1698; // [rsp+348h] [rbp+248h] BYREF
  void *v1699; // [rsp+350h] [rbp+250h] BYREF
  unsigned int *v1700; // [rsp+358h] [rbp+258h] BYREF
  unsigned int *v1701; // [rsp+360h] [rbp+260h] BYREF
  void *v1702; // [rsp+368h] [rbp+268h] BYREF
  void *v1703; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int64 v1704; // [rsp+378h] [rbp+278h] BYREF
  unsigned __int64 v1705; // [rsp+380h] [rbp+280h] BYREF
  _DWORD *v1706; // [rsp+388h] [rbp+288h] BYREF
  int *v1707; // [rsp+390h] [rbp+290h] BYREF
  void **v1708; // [rsp+398h] [rbp+298h] BYREF
  _DWORD *v1709; // [rsp+3A0h] [rbp+2A0h] BYREF
  void *v1710; // [rsp+3A8h] [rbp+2A8h] BYREF
  _DWORD *v1711; // [rsp+3B0h] [rbp+2B0h] BYREF
  _DWORD *v1712; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int64 v1713; // [rsp+3C0h] [rbp+2C0h] BYREF
  LPVOID v1714; // [rsp+3D0h] [rbp+2D0h]
  LPVOID v1715[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  LPVOID v1716; // [rsp+3E8h] [rbp+2E8h]
  _DWORD *v1717; // [rsp+3F0h] [rbp+2F0h] BYREF
  void *v1718; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int64 v1719; // [rsp+400h] [rbp+300h]
  _QWORD *v1720; // [rsp+408h] [rbp+308h] BYREF
  _WORD *v1721; // [rsp+410h] [rbp+310h] BYREF
  _DWORD *v1722; // [rsp+418h] [rbp+318h] BYREF
  __int64 v1723; // [rsp+420h] [rbp+320h]
  __int64 v1724; // [rsp+428h] [rbp+328h] BYREF
  __int64 v1725; // [rsp+430h] [rbp+330h] BYREF
  __int64 v1726; // [rsp+438h] [rbp+338h] BYREF
  __int64 v1727; // [rsp+440h] [rbp+340h] BYREF
  __int64 v1728; // [rsp+448h] [rbp+348h] BYREF
  LPVOID v1729; // [rsp+458h] [rbp+358h]
  void *v1730; // [rsp+460h] [rbp+360h]
  unsigned int *v1731; // [rsp+468h] [rbp+368h] BYREF
  unsigned int *v1732; // [rsp+470h] [rbp+370h] BYREF
  unsigned int *v1733; // [rsp+478h] [rbp+378h] BYREF
  void *v1734; // [rsp+480h] [rbp+380h] BYREF
  _QWORD v1735[5]; // [rsp+488h] [rbp+388h] BYREF
  void *v1736; // [rsp+4B0h] [rbp+3B0h] BYREF
  unsigned int *v1737; // [rsp+4B8h] [rbp+3B8h] BYREF
  unsigned int *v1738; // [rsp+4C0h] [rbp+3C0h] BYREF
  HMODULE hModule; // [rsp+4C8h] [rbp+3C8h] BYREF
  void *v1740; // [rsp+4D0h] [rbp+3D0h] BYREF
  void *v1741; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned __int64 v1742; // [rsp+4E0h] [rbp+3E0h] BYREF
  _DWORD *v1743; // [rsp+4F0h] [rbp+3F0h] BYREF
  __int128 v1744; // [rsp+4F8h] [rbp+3F8h]
  __int128 v1745; // [rsp+508h] [rbp+408h]
  void *v1746; // [rsp+520h] [rbp+420h] BYREF
  void *v1747; // [rsp+530h] [rbp+430h] BYREF
  size_t v1748; // [rsp+538h] [rbp+438h] BYREF
  void *Src; // [rsp+540h] [rbp+440h]
  __int128 v1750; // [rsp+548h] [rbp+448h]
  SIZE_T *v1751; // [rsp+560h] [rbp+460h] BYREF
  void *v1752; // [rsp+570h] [rbp+470h] BYREF
  void *v1753; // [rsp+580h] [rbp+480h] BYREF
  const wchar_t **v1754; // [rsp+590h] [rbp+490h] BYREF
  void *v1755; // [rsp+5A0h] [rbp+4A0h] BYREF
  _DWORD *v1756; // [rsp+5B0h] [rbp+4B0h] BYREF
  unsigned int *v1757; // [rsp+5C0h] [rbp+4C0h] BYREF
  size_t v1758; // [rsp+5C8h] [rbp+4C8h] BYREF
  void *v1759; // [rsp+5D0h] [rbp+4D0h]
  __int128 v1760; // [rsp+5D8h] [rbp+4D8h]
  __int128 v1761; // [rsp+5E8h] [rbp+4E8h] BYREF
  LPVOID v1762[3]; // [rsp+5F8h] [rbp+4F8h]
  _DWORD *v1763; // [rsp+610h] [rbp+510h] BYREF
  _QWORD v1764[2]; // [rsp+618h] [rbp+518h] BYREF
  int v1765; // [rsp+628h] [rbp+528h]
  int v1766; // [rsp+62Ch] [rbp+52Ch]
  int v1767; // [rsp+630h] [rbp+530h]
  _QWORD v1768[2]; // [rsp+638h] [rbp+538h] BYREF
  int v1769; // [rsp+648h] [rbp+548h]
  unsigned int v1770; // [rsp+64Ch] [rbp+54Ch]
  int v1771; // [rsp+650h] [rbp+550h]
  _BYTE v1772[24]; // [rsp+660h] [rbp+560h] BYREF
  SIZE_T v1773; // [rsp+678h] [rbp+578h]
  _BYTE v1774[4]; // [rsp+6D0h] [rbp+5D0h] BYREF
  int v1775; // [rsp+6D4h] [rbp+5D4h]
  int v1776; // [rsp+6D8h] [rbp+5D8h]
  __int16 v1777; // [rsp+6E2h] [rbp+5E2h]
  __int64 v1778; // [rsp+6E8h] [rbp+5E8h]
  _BYTE v1779[4]; // [rsp+740h] [rbp+640h] BYREF
  int v1780; // [rsp+744h] [rbp+644h]
  int v1781; // [rsp+748h] [rbp+648h]
  unsigned __int16 *v1782; // [rsp+758h] [rbp+658h]
  _BYTE v1783[24]; // [rsp+7B0h] [rbp+6B0h] BYREF
  SIZE_T v1784; // [rsp+7C8h] [rbp+6C8h]
  _BYTE v1785[4]; // [rsp+820h] [rbp+720h] BYREF
  int v1786; // [rsp+824h] [rbp+724h]
  int v1787; // [rsp+828h] [rbp+728h]
  unsigned __int16 *v1788; // [rsp+838h] [rbp+738h]
  _BYTE v1789[24]; // [rsp+890h] [rbp+790h] BYREF
  SIZE_T v1790; // [rsp+8A8h] [rbp+7A8h]
  _BYTE v1791[4]; // [rsp+900h] [rbp+800h] BYREF
  int v1792; // [rsp+904h] [rbp+804h]
  int v1793; // [rsp+908h] [rbp+808h]
  char *v1794; // [rsp+918h] [rbp+818h]
  _BYTE v1795[4]; // [rsp+970h] [rbp+870h] BYREF
  int v1796; // [rsp+974h] [rbp+874h]
  int v1797; // [rsp+978h] [rbp+878h]
  char *v1798; // [rsp+988h] [rbp+888h]
  _BYTE v1799[24]; // [rsp+9E0h] [rbp+8E0h] BYREF
  SIZE_T v1800; // [rsp+9F8h] [rbp+8F8h]
  int v1801; // [rsp+A50h] [rbp+950h] BYREF
  int v1802; // [rsp+A54h] [rbp+954h]
  void *v1803; // [rsp+A58h] [rbp+958h]
  void *v1804; // [rsp+A60h] [rbp+960h]
  void *v1805; // [rsp+A68h] [rbp+968h]
  const WCHAR *v1806; // [rsp+A70h] [rbp+970h]
  const WCHAR *v1807; // [rsp+A78h] [rbp+978h]
  __int64 v1808; // [rsp+A80h] [rbp+980h]
  int v1809; // [rsp+A88h] [rbp+988h]
  __int128 v1810; // [rsp+A8Ch] [rbp+98Ch] BYREF
  __int128 v1811; // [rsp+A9Ch] [rbp+99Ch] BYREF
  unsigned int v1812; // [rsp+AACh] [rbp+9ACh] BYREF
  unsigned int v1813; // [rsp+AB0h] [rbp+9B0h]
  unsigned int v1814; // [rsp+AB4h] [rbp+9B4h]
  unsigned int v1815; // [rsp+AB8h] [rbp+9B8h]
  __int64 v1816; // [rsp+AC0h] [rbp+9C0h]
  unsigned __int64 v1817; // [rsp+AC8h] [rbp+9C8h]
  unsigned __int64 v1818; // [rsp+AD0h] [rbp+9D0h]
  __int64 v1819; // [rsp+AD8h] [rbp+9D8h]
  __int128 v1820; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int128 v1821; // [rsp+AF0h] [rbp+9F0h]
  __int128 v1822; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1823; // [rsp+B10h] [rbp+A10h] BYREF
  __int64 v1824; // [rsp+B20h] [rbp+A20h] BYREF
  unsigned int v1825; // [rsp+B28h] [rbp+A28h]
  int v1826; // [rsp+B2Ch] [rbp+A2Ch]
  __int128 v1827; // [rsp+B30h] [rbp+A30h] BYREF
  char v1828[12]; // [rsp+B40h] [rbp+A40h] BYREF
  unsigned int v1829; // [rsp+B4Ch] [rbp+A4Ch]
  __int128 v1830; // [rsp+B60h] [rbp+A60h] BYREF
  __int128 v1831; // [rsp+B70h] [rbp+A70h] BYREF
  __int64 v1832; // [rsp+B80h] [rbp+A80h]
  __int128 v1833; // [rsp+B88h] [rbp+A88h] BYREF
  __int128 v1834; // [rsp+B98h] [rbp+A98h] BYREF
  __int64 v1835; // [rsp+BA8h] [rbp+AA8h]
  __int128 v1836; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1837; // [rsp+BC0h] [rbp+AC0h]
  __int64 v1838; // [rsp+BD0h] [rbp+AD0h]
  int v1839; // [rsp+BD8h] [rbp+AD8h]
  __int128 v1840; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int128 v1841; // [rsp+BF0h] [rbp+AF0h]
  __int64 v1842; // [rsp+C00h] [rbp+B00h]
  int v1843; // [rsp+C08h] [rbp+B08h]
  __int128 v1844; // [rsp+C10h] [rbp+B10h] BYREF
  __int128 v1845; // [rsp+C20h] [rbp+B20h]
  __int64 v1846; // [rsp+C30h] [rbp+B30h]
  int v1847; // [rsp+C38h] [rbp+B38h]
  __int128 v1848; // [rsp+C40h] [rbp+B40h] BYREF
  __int128 v1849; // [rsp+C50h] [rbp+B50h]
  __int64 v1850; // [rsp+C60h] [rbp+B60h]
  int v1851; // [rsp+C68h] [rbp+B68h]
  __int128 v1852; // [rsp+C70h] [rbp+B70h] BYREF
  __int128 v1853; // [rsp+C80h] [rbp+B80h]
  __int64 v1854; // [rsp+C90h] [rbp+B90h]
  int v1855; // [rsp+C98h] [rbp+B98h]
  _DWORD v1856[6]; // [rsp+CA0h] [rbp+BA0h] BYREF
  char v1857; // [rsp+CBAh] [rbp+BBAh]
  unsigned __int16 v1858[34]; // [rsp+CBCh] [rbp+BBCh] BYREF
  _DWORD v1859[6]; // [rsp+D00h] [rbp+C00h] BYREF
  char v1860; // [rsp+D1Ah] [rbp+C1Ah]
  unsigned __int16 v1861[34]; // [rsp+D1Ch] [rbp+C1Ch] BYREF
  _DWORD v1862[6]; // [rsp+D60h] [rbp+C60h] BYREF
  char v1863; // [rsp+D7Ah] [rbp+C7Ah]
  unsigned __int16 v1864[34]; // [rsp+D7Ch] [rbp+C7Ch] BYREF
  _BYTE v1865[68]; // [rsp+DC0h] [rbp+CC0h] BYREF
  __int16 v1866; // [rsp+E04h] [rbp+D04h]
  unsigned __int16 v1867; // [rsp+E66h] [rbp+D66h]
  __int64 v1868; // [rsp+E6Ch] [rbp+D6Ch]
  _QWORD v1869[6]; // [rsp+EA0h] [rbp+DA0h] BYREF
  int v1870; // [rsp+ED0h] [rbp+DD0h] BYREF
  __int128 v1871; // [rsp+ED8h] [rbp+DD8h]
  __int128 v1872; // [rsp+EE8h] [rbp+DE8h]
  __int128 v1873; // [rsp+EF8h] [rbp+DF8h]
  __int64 v1874; // [rsp+F08h] [rbp+E08h]
  _QWORD v1875[20]; // [rsp+F10h] [rbp+E10h] BYREF
  _WORD v1876[8]; // [rsp+FB0h] [rbp+EB0h] BYREF
  _BYTE v1877[176]; // [rsp+FC0h] [rbp+EC0h] BYREF
  WCHAR Filename[264]; // [rsp+1070h] [rbp+F70h] BYREF

  v1618 = 0;
  v0 = 0;
  v1681 = 0LL;
  v1619 = 0;
  v1 = 1;
  v1620 = 0;
  v1604 = 0LL;
  dwBytes = 0;
  while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
    ;
  v2 = dword_18003EE18;
  dwBytes_4 = -1;
  if ( dword_18003EE18 )
    goto LABEL_43;
  LODWORD(v1609) = 0;
  v3 = (char *)MemoryAlloc(0x338uLL);
  lpModuleName = (WCHAR *)v3;
  v4 = 0;
  if ( !v3 )
    goto LABEL_11;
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
    v52 ^= *((_BYTE *)lpModuleName + v53++);
  while ( v53 < 0x338 );
  if ( v52 == 64LL )
  {
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18003EF30, 0, 0x60uLL);
    if ( !*(_BYTE *)lpModuleName )
      goto LABEL_40;
    v57 = 0;
    while ( 1 )
    {
      v58 = -1LL;
      v59 = v51;
      v54 = 0;
      do
        ++v58;
      while ( v51[v58] );
      v60 = &v51[v58];
      v61 = (char *)&unk_18003EF30 + 24 * v57;
      if ( !GetModuleHandleExW(0, v59, (HMODULE *)v61) )
        break;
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
      v1451 = v64;
      for ( i = 0; i < v1451; ++i )
      {
        v66 = (const CHAR *)v51;
        v67 = -1LL;
        do
          ++v67;
        while ( *((_BYTE *)v51 + v67) );
        v51 = (WCHAR *)((char *)v51 + v67 + 1);
        if ( v54 >= 0 )
        {
          ProcAddress = GetProcAddress(*(HMODULE *)v61, v66);
          if ( !ProcAddress )
            goto LABEL_39;
          off_18003E000[(unsigned int)v1609] = ProcAddress;
        }
        LODWORD(v1609) = (_DWORD)v1609 + 1;
      }
      ++v57;
      if ( !*(_BYTE *)v51 )
        goto LABEL_39;
    }
    v54 = -1073741702;
LABEL_39:
    if ( lpModuleName )
    {
LABEL_40:
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    v0 = dwBytes;
    if ( v54 < 0 )
      goto LABEL_11;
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
      FreeLibrary(*v56);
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
  v1683 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_98;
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
      LastError = -2147467259;
    goto LABEL_99;
  }
  v75 = 0LL;
  v1684 = 0LL;
  for ( j = 0LL; ; j = v1621 )
  {
    v77 = v75;
    if ( !v73 )
      v77 = 0LL;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18003E130[0])(
           v72,
           2LL,
           v77,
           j,
           &v1621) )
    {
      String1 = v75;
      v1684 = 0LL;
      goto LABEL_65;
    }
    v78 = GetLastError();
    if ( v78 != 122 )
      break;
    if ( v75 )
      goto LABEL_59;
    v75 = (wchar_t *)MemoryAlloc(v1621);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1684);
    v1684 = v75;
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
    LastError = (unsigned __int16)v78 | 0x80070000;
  else
    LastError = v78;
LABEL_65:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1684);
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
        LastError = -2147467259;
      goto LABEL_99;
    }
    v84 = 0LL;
    v1685 = 0LL;
    LastError = 0;
    for ( k = 0LL; ; k = v1622 )
    {
      v86 = v84;
      if ( !v82 )
        v86 = 0LL;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18003E130[0])(
             v81,
             2LL,
             v86,
             k,
             &v1622) )
      {
        v1683 = v84;
        v1685 = 0LL;
        goto LABEL_86;
      }
      v87 = GetLastError();
      if ( v87 != 122 )
        break;
      if ( v84 )
        goto LABEL_80;
      v84 = (wchar_t *)MemoryAlloc(v1622);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1685);
      v1685 = v84;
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
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1685);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1683 && !wcscmp_0(v1683, L"Default") )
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
            LastError = -2147467259;
          goto LABEL_99;
        }
        if ( (Buffer & 0xF) == 0 )
          v70 = 1;
      }
LABEL_98:
      v0 = v70;
    }
  }
LABEL_99:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1683);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&String1);
  v90 = 0;
  if ( LastError >= 0 )
    v90 = v0;
  v1452 = v90;
  v1657 = LocalAlloc(0x40u, 4uLL);
  v91 = v1657;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1604);
  if ( v91 )
  {
    v1604 = v91;
    v1750 = 0LL;
    v93 = 0LL;
    Src = 0LL;
    v94 = 0LL;
    v95 = GetProcessHeap();
    v96 = HeapAlloc(v95, 8u, 0xA0uLL);
    lpModuleNamea = 3LL;
    v1615 = 56;
    if ( !v96 )
      goto LABEL_105;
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
      LODWORD(v1611) = v92;
      goto LABEL_600;
    }
    *v98 = qword_18003E2B0;
    v1606 = (LPVOID)__rdtsc();
    dwBytes = 0;
    LODWORD(v1611) = RtlUIntAdd(4LL, 4LL, &v1623);
    v92 = (int)v1611;
    if ( (int)v1611 < 0 )
    {
      v94 = v99;
      goto LABEL_600;
    }
    v100 = RtlUIntAdd(0LL, v1623, &dwBytes);
    v92 = v100 | 0x10000000;
    v94 = v101;
    LODWORD(v1611) = v100 | 0x10000000;
    if ( v100 < 0 )
      goto LABEL_600;
    LODWORD(v1611) = RtlUIntAdd(4LL, 160LL, &v1624);
    v92 = (int)v1611;
    if ( (int)v1611 < 0 )
      goto LABEL_600;
    v102 = RtlUIntAdd(dwBytes, v1624, &dwBytes);
    v92 = v102 | 0x10000000;
    LODWORD(v1611) = v102 | 0x10000000;
    if ( v102 < 0 )
      goto LABEL_600;
    LODWORD(v1611) = RtlUIntAdd(4LL, 8LL, &v1625);
    v92 = (int)v1611;
    if ( (int)v1611 < 0 )
      goto LABEL_600;
    v103 = RtlUIntAdd(dwBytes, v1625, &dwBytes);
    v92 = v103 | 0x10000000;
    LODWORD(v1611) = v103 | 0x10000000;
    if ( v103 < 0 )
      goto LABEL_600;
    LODWORD(v1611) = RtlUIntAdd(4LL, 8LL, &v1626);
    v92 = (int)v1611;
    if ( (int)v1611 < 0 )
      goto LABEL_600;
    v104 = RtlUIntAdd(dwBytes, v1626, &dwBytes);
    v92 = v104 | 0x10000000;
    LODWORD(v1611) = v104 | 0x10000000;
    if ( v104 < 0 )
      goto LABEL_600;
    if ( StringCchLengthW(v106, v105, pcchLength) < 0 )
    {
      v92 = -1073741762;
      goto LABEL_531;
    }
    ++pcchLength[0];
    v92 = RtlUIntAdd(4LL, (unsigned int)(2 * LODWORD(pcchLength[0])), &v1627);
    LODWORD(v1611) = v92;
    if ( v92 < 0 )
      goto LABEL_600;
    v107 = RtlUIntAdd(dwBytes, v1627, &dwBytes);
    v92 = v107 | 0x10000000;
    LODWORD(v1611) = v107 | 0x10000000;
    if ( v107 < 0 )
      goto LABEL_600;
    LODWORD(v1611) = RtlUIntAdd(4LL, 4LL, &v1628);
    v92 = (int)v1611;
    if ( (int)v1611 < 0 )
      goto LABEL_600;
    v108 = RtlUIntAdd(dwBytes, v1628, &dwBytes);
    v92 = v108 | 0x10000000;
    LODWORD(v1611) = v108 | 0x10000000;
    if ( v108 < 0
      || (LODWORD(v1611) = RtlUIntAdd(4LL, 4LL, &v1629), v92 = (int)v1611, (int)v1611 < 0)
      || (v109 = RtlUIntAdd(dwBytes, v1629, &dwBytes),
          v92 = v109 | 0x10000000,
          LODWORD(v1611) = v109 | 0x10000000,
          v109 < 0) )
    {
LABEL_600:
      v1748 = 0LL;
      v1360 = Src;
      if ( Src )
      {
        v492 = GetProcessHeap();
        HeapFree(v492, 0, v1360);
        Src = 0LL;
      }
      *(_QWORD *)&v1750 = 0LL;
      v1361 = (void *)*((_QWORD *)&v1750 + 1);
      if ( *((_QWORD *)&v1750 + 1) )
      {
        v493 = GetProcessHeap();
        HeapFree(v493, 0, v1361);
        *((_QWORD *)&v1750 + 1) = 0LL;
      }
      if ( v93 )
      {
        v494 = GetProcessHeap();
        HeapFree(v494, 0, v93);
      }
      if ( v94 )
      {
        v495 = GetProcessHeap();
        HeapFree(v495, 0, v94);
      }
      v496 = 0LL;
      if ( v92 < 0 )
        goto LABEL_1574;
      if ( !v90 )
      {
LABEL_1398:
        v1185 = v1620;
        v1681 = (int *)v1657;
        v1604 = 0LL;
        goto LABEL_1575;
      }
      dword_18003EB90 = v90;
      v1713 = 0LL;
      ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
      {
LABEL_1220:
        SH<void *,SH_HANDLE>::Reset(&v1713);
        v1759 = 0LL;
        v990 = 0LL;
        *(_OWORD *)v1762 = 0LL;
        v991 = GetProcessHeap();
        v992 = HeapAlloc(v991, 8u, 0xA0uLL);
        if ( !v992 )
          goto LABEL_1390;
        v990 = v992;
        *v992 = xmmword_18003E370[0];
        v992[1] = xmmword_18003E370[1];
        v992[2] = xmmword_18003E370[2];
        v992[3] = xmmword_18003E370[3];
        v992[4] = xmmword_18003E370[4];
        v992[5] = xmmword_18003E370[5];
        v992[6] = xmmword_18003E370[6];
        v992[7] = xmmword_18003E370[7];
        v992[8] = xmmword_18003E370[8];
        v992[9] = xmmword_18003E370[9];
        v993 = GetProcessHeap();
        v994 = HeapAlloc(v993, 8u, 8uLL);
        v995 = v994;
        if ( !v994 )
          goto LABEL_1390;
        *v994 = qword_18003E2B0;
        v1573 = __rdtsc();
        v1659 = 0;
        v496 = v995;
        if ( (int)RtlUIntAdd(4LL, 4LL, &v1660) < 0 )
          goto LABEL_1390;
        if ( (int)RtlUIntAdd(0LL, v1660, &v1659) < 0 )
          goto LABEL_1390;
        if ( (int)RtlUIntAdd(v996, 160LL, &v1661) < 0 )
          goto LABEL_1390;
        if ( (int)RtlUIntAdd(v1659, v1661, &v1659) < 0 )
          goto LABEL_1390;
        if ( (int)RtlUIntAdd(v997, (unsigned int)(v998 + 8), &v1662) < 0 )
          goto LABEL_1390;
        if ( (int)RtlUIntAdd(v1659, v1662, &v1659) < 0 )
          goto LABEL_1390;
        if ( (int)RtlUIntAdd(v999, (unsigned int)(v1000 + 8), v1663) < 0 )
          goto LABEL_1390;
        if ( (int)RtlUIntAdd(v1659, v1663[0], &v1659) < 0 )
          goto LABEL_1390;
        HIDWORD(v1758) = v1659;
        v1001 = v1659;
        v1002 = GetProcessHeap();
        v1003 = HeapAlloc(v1002, 8u, v1001);
        if ( !v1003 )
          goto LABEL_1390;
        v1759 = v1003;
        LODWORD(v1758) = 0;
        v1730 = v1003;
        v1363 = (SIZE_T)v496;
        v1539 = v990;
        if ( (int)RtlULongLongAdd(v1003, 4LL, &v1763, v990) < 0
          || v1005 + 2 > (_DWORD *)((char *)v1005 + HIDWORD(v1758)) )
        {
          goto LABEL_1390;
        }
        v1006 = v1763;
        *v1005 = 4;
        *v1006 = 4;
        v1007 = v1758 + 1;
        LODWORD(v1758) = v1758 + 1;
        if ( v1759 )
        {
          v1010 = (unsigned int *)v1759;
          v1731 = (unsigned int *)v1759;
          lpModuleNameg = 0;
          if ( v1007 )
          {
            while ( (int)RtlUIntAdd(4LL, *v1010, &v1665) >= 0 && (int)RtlULongLongAdd(v1011, v1665, &v1731, v1011) >= 0 )
            {
              v1010 = v1731;
              ++lpModuleNameg;
              v1363 = (SIZE_T)v496;
              v1539 = v990;
              if ( lpModuleNameg >= v1012 )
                goto LABEL_1241;
            }
            goto LABEL_1390;
          }
LABEL_1241:
          if ( (int)RtlULongLongAdd(v1010, 4LL, &v1746, v1010) < 0
            || (char *)v1013 + v1014 + 4 > (char *)v1759 + HIDWORD(v1758) )
          {
            goto LABEL_1390;
          }
          *v1013 = v1014;
          memcpy_0(v1746, v990, v1014);
          v1009 = 0LL;
          v1008 = 4;
        }
        else if ( (int)RtlUIntAdd(4LL, v1004, &v1664) < 0
               || (int)RtlUIntAdd(HIDWORD(v1758), v1664, (char *)&v1758 + 4) < 0 )
        {
          goto LABEL_1390;
        }
        v1015 = (unsigned int)(v1758 + 1);
        LODWORD(v1758) = v1758 + 1;
        if ( !v496 )
          goto LABEL_1390;
        if ( v1759 == v1009 )
        {
          if ( (int)RtlUIntAdd(v1008, 8LL, &v1666) < 0 || (int)RtlUIntAdd(HIDWORD(v1758), v1666, (char *)&v1758 + 4) < 0 )
            goto LABEL_1390;
        }
        else
        {
          v1018 = (unsigned int *)v1759;
          v1732 = (unsigned int *)v1759;
          lpModuleNameh = (unsigned int)v1009;
          if ( (_DWORD)v1015 )
          {
            while ( (int)RtlUIntAdd(4LL, *v1018, &v1667) >= 0 && (int)RtlULongLongAdd(v1020, v1667, &v1732, v1019) >= 0 )
            {
              v1018 = v1732;
              ++lpModuleNameh;
              v1363 = (SIZE_T)v496;
              v1539 = v990;
              if ( lpModuleNameh >= (unsigned int)v1015 )
                goto LABEL_1253;
            }
            goto LABEL_1390;
          }
LABEL_1253:
          if ( (int)RtlULongLongAdd(v1018, 4LL, &v1747, v1015) < 0
            || v1021 + 3 > (_DWORD *)((char *)v1759 + HIDWORD(v1758)) )
          {
            goto LABEL_1390;
          }
          *v1021 = 8;
          memcpy_0(v1747, v496, 8uLL);
          v1017 = 0LL;
          v1016 = 4LL;
        }
        v1022 = v1758 + 1;
        LODWORD(v1758) = v1758 + 1;
        if ( v1759 == v1017 )
        {
          if ( (int)RtlUIntAdd((unsigned int)v1016, 8LL, &v1668) < 0
            || (int)RtlUIntAdd(HIDWORD(v1758), v1668, (char *)&v1758 + 4) < 0 )
          {
            goto LABEL_1390;
          }
        }
        else
        {
          v1024 = (unsigned int *)v1759;
          v1733 = (unsigned int *)v1759;
          lpModuleNamei = (unsigned int)v1017;
          if ( v1022 )
          {
            do
            {
              if ( (int)RtlUIntAdd(4LL, *v1024, &v1669) < 0 || (int)RtlULongLongAdd(v1025, v1669, &v1733, v1025) < 0 )
                goto LABEL_1390;
              v1024 = v1733;
              ++lpModuleNamei;
              v1363 = (SIZE_T)v496;
              v1539 = v990;
            }
            while ( lpModuleNamei < v1022 );
            v1016 = 4LL;
          }
          if ( (int)RtlULongLongAdd(v1024, v1016, &v1751, v1024) < 0
            || v1026 + 3 > (_DWORD *)((char *)v1759 + HIDWORD(v1758)) )
          {
            goto LABEL_1390;
          }
          v1027 = v1751;
          *v1026 = 8;
          *v1027 = v1573;
        }
        LODWORD(v1758) = v1758 + 1;
        if ( (int)RtlUIntAdd(v1023, v1023, &v1670) >= 0 )
        {
          v1029 = v1670;
          v1671 = v1670;
          if ( (int)RtlUIntAdd(v1028, 8LL, &v1672) >= 0 && (int)RtlUIntAdd(v1029, v1672, &v1671) >= 0 )
          {
            v1031 = v1030;
            lpModuleNamej = v1671;
            v1574 = v1030;
            v1384 = (unsigned int)v1030;
            v1450 = v1030;
            v1409 = (WCHAR *)v1030;
            v1420 = (int)v1030;
            v1532 = (unsigned __int16 *)v1030;
            LODWORD(v1606) = (_DWORD)v1030;
            lpMemj = v1030;
            v1565 = v1030;
            v1550 = __rdtsc();
            v1673 = 8;
            v1032 = RtlUIntAdd(8LL, HIDWORD(v1758), &v1673);
            if ( v1032 >= 0 )
            {
              v1035 = (v1673 + 7) & 0xFFFFFFF8;
              if ( v1035 < v1673 )
                goto LABEL_1274;
              v1673 = (v1673 + 7) & 0xFFFFFFF8;
              v1036 = v1035;
              v1037 = GetProcessHeap();
              v1604 = HeapAlloc(v1037, 8u, v1036);
              v1038 = v1604;
              if ( !v1604 )
                goto LABEL_1274;
              *(_DWORD *)v1604 = v1758;
              v1734 = v1038;
              v1039 = RtlULongLongAdd(v1038, 4LL, &v1734, v1038);
              v1608 = v1040;
              v1032 = v1039;
              v1363 = (SIZE_T)v496;
              v1539 = v990;
              if ( v1039 < 0
                || (v1041 = v1734,
                    *(_DWORD *)v1734 = HIDWORD(v1758),
                    v1042 = RtlULongLongAdd(v1041, 4LL, &v1734, v1040),
                    v1608 = v1043,
                    v1032 = v1042,
                    v1363 = (SIZE_T)v496,
                    v1539 = v990,
                    v1042 < 0) )
              {
                v1044 = GetProcessHeap();
                HeapFree(v1044, 0, v1608);
                v1033 = (unsigned int)v1031;
              }
              else
              {
                *(_QWORD *)&v1043[v1673 - 8] = v1550;
                memcpy_0(v1734, v1759, HIDWORD(v1758));
                v1031 = (unsigned __int8 *)v1604;
                v1033 = v1673;
                v1574 = (unsigned __int8 *)v1604;
                v1384 = v1673;
                v1363 = (SIZE_T)v496;
                v1539 = v990;
              }
              v1034 = 0LL;
            }
            v1045 = v1032 | 0x10000000;
            if ( v1045 < 0 )
              goto LABEL_1351;
            v1551 = v1034;
            if ( !v1031 )
            {
LABEL_1274:
              v1 = 1;
              goto LABEL_1390;
            }
            v1046 = (unsigned int)v1033;
            if ( !(_DWORD)v1033 || (v1583 = v1033 + 8, (v1601 = (char *)MemoryAlloc((unsigned int)v1033 + 8LL)) == 0LL) )
            {
              v1045 = -805306367;
LABEL_1352:
              v1154 = GetProcessHeap();
              HeapFree(v1154, 0, v1031);
LABEL_1353:
              if ( v1450 )
              {
                v1155 = (void *)v1450[1];
                if ( v1155 )
                {
                  v1156 = GetProcessHeap();
                  HeapFree(v1156, 0, v1155);
                  v1450[1] = 0LL;
                }
                v1157 = (void *)v1450[3];
                if ( v1157 )
                {
                  v1158 = GetProcessHeap();
                  HeapFree(v1158, 0, v1157);
                  v1450[3] = 0LL;
                }
                v1159 = (void *)v1450[5];
                if ( v1159 )
                {
                  v1160 = GetProcessHeap();
                  HeapFree(v1160, 0, v1159);
                  v1450[5] = 0LL;
                }
                v1161 = GetProcessHeap();
                HeapFree(v1161, 0, v1450);
              }
              if ( v1409 )
              {
                v1162 = GetProcessHeap();
                HeapFree(v1162, 0, v1409);
              }
              if ( v1532 )
              {
                v1163 = GetProcessHeap();
                HeapFree(v1163, 0, v1532);
              }
              if ( lpMemj )
              {
                v1164 = (void *)lpMemj[1];
                if ( v1164 )
                {
                  v1165 = GetProcessHeap();
                  HeapFree(v1165, 0, v1164);
                  lpMemj[1] = 0LL;
                }
                v1166 = (void *)lpMemj[3];
                if ( v1166 )
                {
                  v1167 = GetProcessHeap();
                  HeapFree(v1167, 0, v1166);
                  lpMemj[3] = 0LL;
                }
                v1168 = (void *)lpMemj[5];
                if ( v1168 )
                {
                  v1169 = GetProcessHeap();
                  HeapFree(v1169, 0, v1168);
                  lpMemj[5] = 0LL;
                }
                v1170 = GetProcessHeap();
                HeapFree(v1170, 0, lpMemj);
              }
              if ( v1565 )
              {
                v1171 = GetProcessHeap();
                HeapFree(v1171, 0, v1565);
              }
              v1 = 1;
              if ( v1045 >= 0 )
              {
                if ( LODWORD(v1762[0]) )
                {
                  v1172 = v1762[1];
                  if ( v1762[1] )
                  {
                    v1706 = v1762[1];
                    if ( (int)RtlULongLongAdd(v1762[1], 4LL, &v1706, v1033) >= 0 )
                    {
                      v1175 = v1706;
                      if ( *v1172 == (_DWORD)v1174 )
                        v1175 = v1174;
                      v1706 = v1175;
                      if ( *v1172 == 4 && *v1175 >= (int)v1174 && v1172 != v1174 && LODWORD(v1762[0]) > 1 )
                      {
                        v1735[0] = v1173;
                        v1176 = (int)v1174;
                        while ( (int)RtlULongLongAdd(v1173, 4LL, v1735, *v1173) >= 0
                             && (int)RtlULongLongAdd(v1735[0], (unsigned int)v1177, v1735, v1177) >= 0 )
                        {
                          v1173 = (unsigned int *)v1735[0];
                          if ( ++v1176 )
                          {
                            RtlULongLongAdd(v1735[0], 4LL, v1735, v1178);
                            goto LABEL_1390;
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_1390;
            }
            v1047 = 0;
            v1347 = 0;
            v1048 = 0LL;
            if ( v1046 )
            {
              do
                v1047 ^= v1031[v1048++];
              while ( v1048 < v1046 );
              v1347 = v1047;
            }
            v1049 = v1601;
            v1604 = v1601;
            v1817 = 0xC81ECB17B1B54A58uLL;
            LODWORD(v1610) = 0;
            v1050 = -1;
            v1051 = v1031;
            LODWORD(v1608) = 0;
            v1052 = 0;
            v1053 = v1384 & 7;
            if ( (v1384 & 7) != 0 )
            {
              v1054 = 0;
              v1055 = 0;
              LODWORD(v1607) = 0;
              v1056 = 56;
              do
              {
                v1057 = *v1051++;
                if ( (unsigned int)v1054 >= 4 )
                  v1055 |= v1057 << v1056;
                else
                  v1052 |= v1057 << (v1056 - 32);
                v1056 -= 8;
                v1054 = (_DWORD)v1607 + 1;
                LODWORD(v1608) = v1055;
                LODWORD(v1610) = v1052;
                LODWORD(v1607) = v1054;
              }
              while ( v1054 < v1053 );
              v1058 = v1604;
              v1052 ^= 0xB17A307A;
              v1059 = v1055 ^ 0x42F6B18D;
              v1612 = v1051;
              v1574 = v1031;
              v1060 = v1052;
              v1363 = (SIZE_T)v496;
              v1061 = v1059;
              v1539 = v990;
              v1062 = 0;
              do
              {
                v1604 = v1058 + 1;
                if ( v1062 >= 4 )
                {
                  v1061 = __ROL4__(v1061, 8);
                  v1063 = v1061;
                }
                else
                {
                  v1060 = __ROL4__(v1060, 8);
                  v1063 = v1060;
                }
                *v1058 = v1063;
                ++v1062;
                v1058 = v1604;
              }
              while ( v1062 < v1053 );
              v1051 = (unsigned __int8 *)v1612;
              v1049 = (char *)v1604;
              v1047 = v1347;
              if ( (unsigned int)v1053 <= 4 )
              {
                v1050 = 0;
                if ( (unsigned int)v1053 >= 4 )
                  goto LABEL_1303;
                v1052 = v1052 >> (8 * (4 - v1053)) << (8 * (4 - v1053));
              }
              else
              {
                v1050 = v1059 >> (8 * (8 - v1053)) << (8 * (8 - v1053));
              }
              v1049 = (char *)v1604;
            }
LABEL_1303:
            v1604 = (LPVOID)((unsigned __int64)v1384 >> 3);
            if ( v1604 )
            {
              v1064 = v1049 + 7;
              v1065 = WORD2(v1817);
              v1066 = v1051 + 2;
              v1067 = (char *)v1604;
              v1068 = (int)v1608;
              LODWORD(v1607) = WORD1(v1817);
              LODWORD(v1612) = HIWORD(v1817);
              do
              {
                v1069 = *(v1066 - 1) | (*(v1066 - 2) << 8);
                v1070 = v1066[2] << 8;
                v1071 = *v1066;
                v1066 += 8;
                v1072 = *(v1066 - 7) | ((v1071 | (v1069 << 8)) << 8);
                v1073 = *(v1066 - 3) | ((*(v1066 - 4) | ((*(v1066 - 5) | v1070) << 8)) << 8);
                v1074 = v1073 ^ v1050;
                v1075 = v1052 ^ v1072 ^ (v1074 - 19032);
                v1076 = __ROR4__(v1075, 15);
                v1077 = HIDWORD(v1817) ^ v1075;
                v1078 = (__ROR4__(v1077, 7) + WORD1(v1817) * v1076) ^ v1074;
                v1079 = (v1065 * __ROR4__(v1078 - 1313519016, 9) - __ROR4__(v1078, 10)) ^ v1077;
                v1080 = (__ROL4__(v1079, 5) + HIWORD(v1817) * __ROL4__(v1065 ^ v1079, 4)) ^ v1078;
                v1081 = (HIDWORD(v1817) - (v1080 ^ 0xB1B54A58)) ^ v1079;
                v1082 = (WORD1(v1817) * (v1081 - 19032) - (v1081 >> 6)) ^ v1080;
                v1083 = (19032 * (v1065 ^ __ROR4__(v1082, 15))) ^ v1081;
                v1084 = (v1065 * (HIWORD(v1817) + __ROR4__(~v1083, 3))) ^ v1082;
                v1085 = (v1084 - 19032 - HIDWORD(v1817)) ^ v1083;
                v1086 = ((_DWORD)v1607 * ((unsigned int)v1612 ^ v1085)) ^ __ROR4__(v1085, 10) ^ v1084;
                v1087 = __ROR4__(v1086, 3) ^ (v1065 * __ROL4__(v1086 ^ 0x4A58, 6)) ^ v1085;
                v1088 = (19032 * (__ROR4__(v1087, 15) - HIWORD(v1817))) ^ v1086;
                v1089 = (v1088 >> 15) ^ (19032 * __ROL4__(v1088 - v1065, 3)) ^ (v1088 >> 1) ^ (19032
                                                                                             * (HIWORD(v1817) ^ v1088)) ^ v1087;
                v1090 = (WORD1(v1817) * (v1089 - v1065) - (v1089 >> 13)) ^ v1088;
                v1091 = __ROR4__(v1090, 11) ^ (v1065 * __ROR4__(-1313519016 - v1090, 9)) ^ v1089;
                v1092 = (v1091 - HIWORD(v1817) + 1313519016) ^ v1090;
                v1093 = (19032 * ((unsigned int)v1607 ^ v1092) - __ROR4__(v1092, 7)) ^ v1091;
                v1094 = (WORD1(v1817) * __ROL4__(HIWORD(v1817) ^ v1093, 4) - __ROR4__(v1093, 16)) ^ v1092;
                v1095 = (__ROR4__(v1094, 4) + v1065 * __ROR4__(-1313519016 - v1094, 10)) ^ v1093;
                v1096 = __ROR4__(v1095, 9) ^ (HIWORD(v1817) * __ROR4__(v1095 + 1313519016, 4)) ^ v1094;
                v1097 = (19032 * __ROL4__(HIDWORD(v1817) ^ v1096, 8) - __ROL4__(v1096, 2)) ^ v1095;
                v1098 = (WORD1(v1817) * __ROR4__(HIDWORD(v1817) - v1097, 11) - __ROR4__(v1097, 12)) ^ v1096;
                v1099 = (v1098 >> 8) ^ (v1065 * (v1098 ^ WORD1(v1817))) ^ v1097;
                v1100 = v1099 ^ v1098 ^ 0xB1B54A58;
                v1101 = (unsigned int)v1610 ^ v1099;
                v1102 = HIDWORD(v1817) ^ v1100;
                *(v1064 - 4) = v1101;
                v1103 = v1068 ^ v1102;
                *v1064 = v1103;
                v1068 = v1073;
                v1104 = __ROR4__(v1101, 8);
                *(v1064 - 5) = v1104;
                v1064 += 8;
                v1105 = __ROR4__(v1103, 8);
                *(v1064 - 9) = v1105;
                v1106 = __ROR4__(v1104, 8);
                *(v1064 - 14) = v1106;
                v1107 = __ROR4__(v1105, 8);
                *(v1064 - 10) = v1107;
                v1108 = __ROR4__(v1106, 8);
                v1109 = __ROR4__(v1107, 8);
                *(v1064 - 15) = v1108;
                *(v1064 - 11) = v1109;
                v1050 = __ROR4__(v1109, 8);
                v1052 = __ROR4__(v1108, 8);
                LODWORD(v1610) = v1072;
                --v1067;
              }
              while ( v1067 );
              v1047 = v1347;
              v92 = (int)v1611;
              v990 = v1539;
              v496 = (void *)v1363;
              v1031 = v1574;
            }
            *(_QWORD *)&v1601[v1384] = v1047;
            v1735[4] = 160LL;
            v1110 = GetProcessHeap();
            v1111 = HeapAlloc(v1110, 8u, 0x30uLL);
            if ( v1111 )
            {
              *(_DWORD *)v1111 = v1583;
              v1123 = GetProcessHeap();
              v1124 = HeapAlloc(v1123, 8u, v1583);
              if ( v1124 )
              {
                v1111[1] = v1124;
                memcpy_0(v1124, v1601, v1583);
                *((_DWORD *)v1111 + 4) = 160;
                v1125 = GetProcessHeap();
                v1126 = HeapAlloc(v1125, 8u, 0xA0uLL);
                if ( v1126 )
                {
                  v1111[3] = v1126;
                  *v1126 = xmmword_18003E2C0[0];
                  v1126[1] = xmmword_18003E2C0[1];
                  v1126[2] = xmmword_18003E2C0[2];
                  v1126[3] = xmmword_18003E2C0[3];
                  v1126[4] = xmmword_18003E2C0[4];
                  v1126[5] = xmmword_18003E2C0[5];
                  v1126[6] = xmmword_18003E2C0[6];
                  v1126[7] = xmmword_18003E2C0[7];
                  v1126[8] = xmmword_18003E2C0[8];
                  v1126[9] = xmmword_18003E2C0[9];
                  *((_DWORD *)v1111 + 8) = 8;
                  v1127 = GetProcessHeap();
                  v1128 = HeapAlloc(v1127, 8u, 8uLL);
                  v1112 = 0;
                  if ( v1128 )
                  {
                    v1111[5] = v1128;
                    *v1128 = qword_18003E360;
                    v1551 = 0LL;
LABEL_1310:
                    v1450 = v1111;
                    v1113 = GetProcessHeap();
                    HeapFree(v1113, 0, v1601);
                    v1114 = v1551;
                    if ( v1551 )
                    {
                      v1364 = (void *)v1551[1];
                      if ( v1364 )
                      {
                        v1115 = GetProcessHeap();
                        HeapFree(v1115, 0, v1364);
                        v1114 = v1551;
                        v1551[1] = 0LL;
                      }
                      v1365 = (void *)v1114[3];
                      if ( v1365 )
                      {
                        v1116 = GetProcessHeap();
                        HeapFree(v1116, 0, v1365);
                        v1114 = v1551;
                        v1551[3] = 0LL;
                      }
                      v1366 = (void *)v1114[5];
                      if ( v1366 )
                      {
                        v1117 = GetProcessHeap();
                        HeapFree(v1117, 0, v1366);
                        v1551[5] = 0LL;
                      }
                      v1118 = GetProcessHeap();
                      HeapFree(v1118, 0, v1551);
                      v1450 = v1111;
                    }
                    v1045 = v1112 | 0x10000000;
                    if ( v1045 < 0 )
                      goto LABEL_1351;
                    v1119 = *(unsigned int *)v1111;
                    LODWORD(v1674) = 4;
                    v1120 = RtlUIntAdd(4LL, v1119, &v1674);
                    if ( v1120 >= 0 )
                    {
                      v1120 = RtlUIntAdd((unsigned int)v1674, v1121, &v1674);
                      if ( v1120 >= 0 )
                      {
                        v1120 = RtlUIntAdd((unsigned int)v1674, *((unsigned int *)v1111 + 4), &v1674);
                        if ( v1120 >= 0 )
                        {
                          v1120 = RtlUIntAdd((unsigned int)v1674, v1122, &v1674);
                          if ( v1120 >= 0 )
                          {
                            v1120 = RtlUIntAdd((unsigned int)v1674, *((unsigned int *)v1111 + 8), &v1674);
                            if ( v1120 >= 0 )
                            {
                              v1385 = v1674;
                              v1133 = v1674;
                              v1134 = GetProcessHeap();
                              v1135 = HeapAlloc(v1134, 8u, v1133);
                              v1602 = v1135;
                              if ( !v1135 )
                                goto LABEL_1425;
                              v1736 = v1135;
                              *v1135 = *(_DWORD *)v1111;
                              v1136 = RtlULongLongAdd(v1135, 4LL, &v1736, v1033);
                              v1604 = v1137;
                              v1120 = v1136;
                              v1450 = v1111;
                              if ( v1136 >= 0 )
                              {
                                memcpy_0(v1736, (const void *)v1111[1], *(unsigned int *)v1111);
                                v1120 = RtlULongLongAdd(v1736, *(unsigned int *)v1111, &v1736, v1138);
                                v1604 = v1602;
                                v1450 = v1111;
                                if ( v1120 >= 0 )
                                {
                                  v1140 = v1736;
                                  *(_DWORD *)v1736 = *((_DWORD *)v1111 + 4);
                                  v1141 = RtlULongLongAdd(v1140, 4LL, &v1736, v1139);
                                  v1604 = v1142;
                                  v1120 = v1141;
                                  v1450 = v1111;
                                  if ( v1141 >= 0 )
                                  {
                                    memcpy_0(v1736, (const void *)v1111[3], *((unsigned int *)v1111 + 4));
                                    v1120 = RtlULongLongAdd(v1736, *((unsigned int *)v1111 + 4), &v1736, v1143);
                                    v1604 = v1602;
                                    v1450 = v1111;
                                    if ( v1120 >= 0 )
                                    {
                                      v1145 = v1736;
                                      *(_DWORD *)v1736 = *((_DWORD *)v1111 + 8);
                                      v1146 = RtlULongLongAdd(v1145, 4LL, &v1736, v1144);
                                      v1604 = v1147;
                                      v1120 = v1146;
                                      v1450 = v1111;
                                      if ( v1146 >= 0 )
                                      {
                                        memcpy_0(v1736, (const void *)v1111[5], *((unsigned int *)v1111 + 8));
                                        v1120 = RtlULongLongAdd(v1736, *((unsigned int *)v1111 + 8), &v1736, v1148);
                                        v1450 = v1111;
                                        v1604 = v1602;
                                        if ( v1120 >= 0 )
                                        {
                                          v1149 = (WCHAR *)v1602;
                                          v1409 = (WCHAR *)v1602;
                                          v1420 = v1385;
                                          v1450 = v1111;
                                          goto LABEL_1347;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v1150 = GetProcessHeap();
                              HeapFree(v1150, 0, v1604);
                            }
                          }
                        }
                      }
                    }
                    v1149 = v1409;
LABEL_1347:
                    v1045 = v1120 | 0x10000000;
                    v1033 = (__int64)v1149;
                    if ( v1045 < 0 )
                      goto LABEL_1351;
                    v1675 = 8;
                    v1151 = RtlUIntAdd(8LL, lpModuleNamej, &v1675);
                    v1045 = v1151 | 0x10000000;
                    if ( v1151 < 0 )
                      goto LABEL_1351;
                    v1153 = (v1675 + 7) & 0xFFFFFFF8;
                    if ( v1153 < v1675 )
                    {
                      v1045 = -1073741675;
                      goto LABEL_1351;
                    }
                    v1676 = (v1675 + 7) & 0xFFFFFFF8;
                    v1409 = (WCHAR *)v1033;
                    v1450 = v1111;
                    v1045 = RtlUIntAdd(v1153, v1152, &v1676);
                    if ( v1045 < 0 )
                      goto LABEL_1351;
                    v1186 = (WCHAR *)v1033;
                    v1450 = v1111;
                    v1409 = (WCHAR *)v1033;
                    if ( !v1759 )
                      goto LABEL_1402;
                    v1033 = 1LL;
                    v1450 = v1111;
                    v1409 = v1186;
                    if ( (unsigned int)v1758 <= 1 )
                      goto LABEL_1402;
                    v1187 = (unsigned int *)v1759;
                    v1737 = (unsigned int *)v1759;
                    do
                    {
                      lpModuleNamek = *v1187;
                      v1045 = RtlULongLongAdd(v1187, 4LL, &v1737, v1033);
                      if ( v1045 < 0 )
                        goto LABEL_1351;
                      v1045 = RtlULongLongAdd(v1737, lpModuleNamek, &v1737, v1033);
                      if ( v1045 < 0 )
                        goto LABEL_1351;
                      v1187 = v1737;
                    }
                    while ( (int)v1033 + v1188 < (unsigned int)v1033 );
                    lpModuleNamel = *v1737;
                    v1045 = RtlULongLongAdd(v1737, 4LL, &v1737, v1033);
                    if ( v1045 < 0 )
                      goto LABEL_1351;
                    if ( !v1759 || (unsigned int)v1758 <= 2 )
                    {
LABEL_1402:
                      v1045 = -1073741811;
                      goto LABEL_1351;
                    }
                    v1189 = (unsigned int *)v1759;
                    v1738 = (unsigned int *)v1759;
                    do
                    {
                      v1386 = *v1189;
                      v1045 = RtlULongLongAdd(v1189, 4LL, &v1738, v1033);
                      if ( v1045 < 0 )
                        goto LABEL_1351;
                      v1045 = RtlULongLongAdd(v1738, v1386, &v1738, v1033);
                      if ( v1045 < 0 )
                        goto LABEL_1351;
                      v1189 = v1738;
                    }
                    while ( (unsigned int)(v1033 + v1190) < 2 );
                    v1045 = RtlULongLongAdd(v1738, 4LL, &v1738, *v1738);
                    if ( v1045 < 0
                      || (v1677 = 4, v1045 = RtlUIntAdd(4LL, v1676, &v1677), v1045 < 0)
                      || (v1045 = RtlUIntAdd(v1677, v1191, &v1677), v1045 < 0)
                      || (v1045 = RtlUIntAdd(v1677, lpModuleNamel, &v1677), v1045 < 0)
                      || (v1045 = RtlUIntAdd(v1677, 4LL, &v1677), v1045 < 0)
                      || (v1045 = RtlUIntAdd(v1677, (unsigned int)v1033, &v1677), v1045 < 0) )
                    {
LABEL_1351:
                      if ( !v1031 )
                        goto LABEL_1353;
                      goto LABEL_1352;
                    }
                    LODWORD(v1606) = v1677;
                    if ( v1677 > 0x400000 )
                    {
                      v1045 = -2147418113;
                      goto LABEL_1351;
                    }
                    v1552 = v1192;
                    v1584 = (SIZE_T)v1031;
                    v1604 = v496;
                    v1608 = v1111;
                    v1193 = v1677;
                    v1194 = GetProcessHeap();
                    v1610 = HeapAlloc(v1194, 8u, v1193);
                    v1195 = (unsigned __int16 *)v1610;
                    if ( !v1610 )
                    {
LABEL_1425:
                      v1045 = -805306345;
                      goto LABEL_1351;
                    }
                    v1196 = (WCHAR *)v1552;
                    if ( !v1552 )
                    {
                      v1045 = -2147024809;
                      v1532 = (unsigned __int16 *)v1610;
                      v1450 = v1608;
LABEL_1436:
                      v1409 = v1196;
                      goto LABEL_1351;
                    }
                    v1768[0] = v1552;
                    v1769 = v1420;
                    v1770 = (unsigned int)v1606;
                    v1768[1] = v1610;
                    v1771 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                    {
                      v1199 = GetProcAddress(hModule, "NtQuerySystemInformation");
                      if ( v1199 )
                      {
                        v1201 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1199)(134LL, v1768);
                        v1198 = (unsigned int)v1606;
                        v1045 = v1201 | 0x10000000;
                        if ( v1201 >= 0 )
                        {
                          v1198 = v1770;
                          v1033 = (__int64)v1195;
                          v1202 = v1608;
                          v1203 = v1031;
                          v1204 = (WCHAR *)v1552;
                          v1205 = v496;
                          v1206 = v990;
                          LODWORD(v1606) = v1770;
LABEL_1446:
                          v1607 = 0LL;
                          v1678 = 0;
                          v1740 = (void *)v1033;
                          if ( v1198 < 4 )
                          {
                            v496 = v1205;
                            v990 = v1206;
                            v1031 = v1203;
LABEL_1448:
                            v1450 = v1202;
LABEL_1449:
                            v1532 = (unsigned __int16 *)v1033;
                            v1045 = -805306306;
                            v1409 = v1204;
                            goto LABEL_1351;
                          }
                          lpModuleNamem = *(_DWORD *)v1033;
                          v1207 = RtlULongLongAdd(v1033, 4LL, &v1740, v1033);
                          v496 = v1604;
                          v1208 = v1207;
                          v1031 = v1209;
                          v1370 = v1604;
                          v1540 = v990;
                          v1532 = (unsigned __int16 *)v1033;
                          v1450 = v1202;
                          v1575 = (SIZE_T)v1209;
                          v1409 = v1210;
                          if ( v1207 < 0 )
                            goto LABEL_1503;
                          v1211 = RtlUIntAdd(0LL, 4LL, &v1678);
                          v1212 = v1608;
                          v1532 = (unsigned __int16 *)v1033;
                          v1202 = v1608;
                          v1450 = v1608;
                          v1370 = v496;
                          v1208 = v1211;
                          v1540 = v990;
                          v1575 = v1213;
                          v1409 = v1204;
                          if ( v1211 < 0 )
                            goto LABEL_1503;
                          if ( (unsigned int)v1606 - v1678 < lpModuleNamem )
                          {
LABEL_1453:
                            v1450 = v1212;
                            goto LABEL_1449;
                          }
                          v1612 = v1740;
                          v1214 = RtlULongLongAdd(v1740, lpModuleNamem, &v1740, v1033);
                          v1532 = (unsigned __int16 *)v1033;
                          v1208 = v1214;
                          v1450 = v1202;
                          v1370 = v496;
                          v1540 = v990;
                          v1575 = v1215;
                          v1409 = v1216;
                          if ( v1214 < 0 )
                            goto LABEL_1503;
                          v1217 = RtlUIntAdd(v1678, lpModuleNamem, &v1678);
                          v1532 = (unsigned __int16 *)v1033;
                          v1370 = v496;
                          v1450 = v1202;
                          v1208 = v1217;
                          v1540 = v990;
                          v1212 = v1202;
                          v1575 = v1218;
                          v1409 = v1204;
                          if ( v1217 < 0 )
                            goto LABEL_1503;
                          if ( (unsigned int)v1606 - v1678 < 4 )
                            goto LABEL_1453;
                          v1387 = *(_DWORD *)v1740;
                          v1219 = RtlULongLongAdd(v1740, 4LL, &v1740, v1033);
                          v1202 = v1608;
                          v1208 = v1219;
                          v1450 = v1608;
                          v1532 = (unsigned __int16 *)v1033;
                          v1370 = v496;
                          v1540 = v990;
                          v1575 = v1220;
                          v1409 = v1221;
                          if ( v1219 < 0 )
                            goto LABEL_1503;
                          v1222 = RtlUIntAdd(v1678, 4LL, &v1678);
                          v1532 = (unsigned __int16 *)v1033;
                          v1370 = v496;
                          v1450 = v1202;
                          v1208 = v1222;
                          v1540 = v990;
                          v1212 = v1202;
                          v1575 = v1223;
                          v1409 = v1204;
                          if ( v1222 < 0 )
                            goto LABEL_1503;
                          if ( (unsigned int)v1606 - v1678 < v1387 )
                            goto LABEL_1453;
                          v1518 = v1740;
                          v1224 = RtlULongLongAdd(v1740, v1387, &v1740, v1033);
                          v1532 = (unsigned __int16 *)v1033;
                          v1208 = v1224;
                          v1450 = v1202;
                          v1370 = v496;
                          v1540 = v990;
                          v1575 = v1225;
                          v1409 = v1226;
                          if ( v1224 < 0 )
                            goto LABEL_1503;
                          v1227 = RtlUIntAdd(v1678, v1387, &v1678);
                          v1532 = (unsigned __int16 *)v1033;
                          v1370 = v496;
                          v1450 = v1202;
                          v1208 = v1227;
                          v1540 = v990;
                          v1212 = v1202;
                          v1575 = v1228;
                          v1409 = v1204;
                          if ( v1227 < 0 )
                            goto LABEL_1503;
                          if ( (unsigned int)v1606 - v1678 < 4 )
                            goto LABEL_1453;
                          v1421 = *(_DWORD *)v1740;
                          v1229 = RtlULongLongAdd(v1740, 4LL, &v1740, v1033);
                          v1202 = v1608;
                          v1208 = v1229;
                          v1450 = v1608;
                          v1532 = (unsigned __int16 *)v1033;
                          v1370 = v496;
                          v1540 = v990;
                          v1575 = v1230;
                          v1409 = v1231;
                          if ( v1229 < 0 )
                            goto LABEL_1503;
                          v1232 = RtlUIntAdd(v1678, 4LL, &v1678);
                          v1532 = (unsigned __int16 *)v1033;
                          v1370 = v496;
                          v1450 = v1202;
                          v1208 = v1232;
                          v1540 = v990;
                          v1212 = v1202;
                          v1575 = v1233;
                          v1409 = v1204;
                          if ( v1232 < 0 )
                            goto LABEL_1503;
                          if ( (unsigned int)v1606 - v1678 < v1421 )
                            goto LABEL_1453;
                          v1234 = RtlUIntAdd(v1678, v1421, &v1678);
                          v1532 = (unsigned __int16 *)v1033;
                          v1540 = v990;
                          v1208 = v1234;
                          v1450 = v1202;
                          v1370 = v496;
                          v1575 = v1235;
                          v1409 = v1204;
                          if ( v1234 < 0 )
                          {
LABEL_1503:
                            v1250 = (unsigned int *)lpMemj;
                            goto LABEL_1504;
                          }
                          if ( (_DWORD)v1606 != v1678 )
                          {
                            v1450 = v1202;
                            goto LABEL_1449;
                          }
                          if ( v1421 + v1387 + lpModuleNamem + 12LL != (unsigned int)v1606 )
                            goto LABEL_1448;
                          v1236 = GetProcessHeap();
                          v1237 = HeapAlloc(v1236, 8u, 0x30uLL);
                          v1606 = v1237;
                          v1450 = v1202;
                          if ( !v1237 )
                          {
                            v1045 = -805306345;
                            v1031 = (unsigned __int8 *)v1584;
                            v1532 = (unsigned __int16 *)v1610;
                            goto LABEL_1435;
                          }
                          v1208 = 0;
                          v1031 = (unsigned __int8 *)v1584;
                          v1033 = (__int64)v990;
                          v1532 = (unsigned __int16 *)v1610;
                          v1409 = (WCHAR *)v1552;
                          v1575 = v1584;
                          v1540 = v990;
                          v1370 = v496;
                          if ( v1612 )
                          {
                            *v1237 = lpModuleNamem;
                            v1238 = GetProcessHeap();
                            v1239 = HeapAlloc(v1238, 8u, lpModuleNamem);
                            if ( !v1239 )
                            {
                              v1532 = (unsigned __int16 *)v1610;
                              v1409 = (WCHAR *)v1552;
                              v1450 = v1202;
                              v1370 = v496;
                              v1540 = v990;
                              v1575 = v1584;
LABEL_1483:
                              v1208 = -1073741801;
                              v1244 = v1606;
                              lpMemk = (void *)*((_QWORD *)v1606 + 1);
                              if ( lpMemk )
                              {
                                v1245 = GetProcessHeap();
                                HeapFree(v1245, 0, lpMemk);
                                v1244 = v1606;
                                *((_QWORD *)v1606 + 1) = 0LL;
                              }
                              lpMeml = (void *)v1244[3];
                              if ( lpMeml )
                              {
                                v1246 = GetProcessHeap();
                                HeapFree(v1246, 0, lpMeml);
                                v1244 = v1606;
                                *((_QWORD *)v1606 + 3) = 0LL;
                              }
                              lpMemm = (void *)v1244[5];
                              if ( lpMemm )
                              {
                                v1247 = GetProcessHeap();
                                HeapFree(v1247, 0, lpMemm);
                                *((_QWORD *)v1606 + 5) = 0LL;
                              }
                              v1248 = GetProcessHeap();
                              HeapFree(v1248, 0, v1606);
                              v1249 = (unsigned int *)v1607;
                              goto LABEL_1493;
                            }
                            *((_QWORD *)v1606 + 1) = v1239;
                            memcpy_0(v1239, v1612, lpModuleNamem);
                            v1237 = v1606;
                          }
                          else
                          {
                            v1532 = (unsigned __int16 *)v1610;
                            *v1237 = 0;
                            *((_QWORD *)v1237 + 1) = 0LL;
                            v1450 = v1202;
                            v1370 = v496;
                            v1540 = v990;
                            v1575 = v1584;
                            v1409 = (WCHAR *)v1552;
                          }
                          v1606 = v1237;
                          if ( v1518 )
                          {
                            v1237[4] = v1387;
                            v1240 = GetProcessHeap();
                            v1241 = HeapAlloc(v1240, 8u, v1387);
                            if ( !v1241 )
                              goto LABEL_1483;
                            *((_QWORD *)v1606 + 3) = v1241;
                            v1208 = 0;
                            memcpy_0(v1241, v1518, v1387);
                            v1237 = v1606;
                            v1450 = v1202;
                            v1370 = v496;
                            v1540 = v990;
                            v1575 = v1584;
                          }
                          else
                          {
                            v1237[4] = 0;
                            *((_QWORD *)v1237 + 3) = 0LL;
                          }
                          if ( v1740 )
                          {
                            v1237[8] = v1421;
                            v1242 = GetProcessHeap();
                            v1243 = HeapAlloc(v1242, 8u, v1421);
                            if ( !v1243 )
                              goto LABEL_1483;
                            *((_QWORD *)v1606 + 5) = v1243;
                            v1208 = 0;
                            memcpy_0(v1243, v1740, v1421);
                            v1237 = v1606;
                            v1450 = v1202;
                            v1370 = v496;
                            v1540 = v990;
                            v1575 = v1584;
                          }
                          else
                          {
                            v1237[8] = 0;
                            *((_QWORD *)v1237 + 5) = 0LL;
                          }
                          v1249 = v1237;
                          v1607 = v1237;
LABEL_1493:
                          v1388 = (size_t)v1202;
                          v1250 = 0LL;
                          lpModuleNamen = v1208;
                          if ( v1208 < 0 )
                          {
                            lpMemj = 0LL;
                            v1450 = v1202;
                            v1370 = v496;
                            v1540 = v990;
                            v1575 = v1584;
                            if ( v1249 )
                            {
                              v1251 = v1607;
                              v1252 = (void *)*((_QWORD *)v1607 + 1);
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
                              v1202 = (_QWORD *)v1388;
                              v1208 = lpModuleNamen;
                              lpMemj = 0LL;
                              v1450 = (_QWORD *)v1388;
                              v1370 = v496;
                              v1540 = v990;
                              v1575 = v1584;
                            }
                          }
                          else
                          {
                            v1250 = v1249;
                            lpMemj = v1249;
                          }
LABEL_1504:
                          v1045 = v1208 | 0x10000000;
                          if ( v1045 < 0 )
                            goto LABEL_1351;
                          if ( !v1250 || (v1553 = *((_QWORD *)v1250 + 1)) == 0 || !*v1250 )
                          {
                            v1045 = -805306355;
                            goto LABEL_1351;
                          }
                          v1259 = *v1250 - 8LL;
                          v1585 = v1259;
                          v1566 = MemoryAlloc(v1259);
                          v1033 = (__int64)v1566;
                          if ( !v1566 )
                            goto LABEL_1534;
                          v1260 = lpMemj;
                          v1261 = 0;
                          v1819 = 0x7F1137FAB69605ELL;
                          v1262 = (char *)v1553;
                          v1263 = v1566;
                          v1422 = v1259 & 7;
                          v1603 = (char *)v1553;
                          v1604 = v1566;
                          if ( (v1259 & 7) != 0 )
                          {
                            dwBytes_4 = 0;
                            v1264 = 0;
                            v1265 = 0;
                            do
                            {
                              v1266 = (unsigned __int8)*v1262++;
                              v1267 = v1615;
                              if ( v1265 >= 4 )
                              {
                                dwBytes_4 |= v1266 << v1615;
                              }
                              else
                              {
                                v1267 = v1615;
                                v1264 |= v1266 << (v1615 - 32);
                              }
                              ++v1265;
                              v1615 = v1267 - 8;
                            }
                            while ( (int)v1265 < (int)v1422 );
                            v92 = (int)v1611;
                            v1268 = dwBytes_4 ^ 0x699A899C;
                            v1603 = v1262;
                            v1269 = dwBytes_4 ^ 0x699A899C;
                            lpModuleNameo = v1264;
                            v1270 = v1264 ^ 0x92F65A5;
                            v1271 = v1264 ^ 0x92F65A5;
                            v1272 = 0;
                            v1263 = v1604;
                            v1450 = v1202;
                            v1370 = v496;
                            v1540 = v990;
                            v1575 = (SIZE_T)v1031;
                            do
                            {
                              v1604 = v1263 + 1;
                              if ( v1272 >= 4 )
                              {
                                v1269 = __ROL4__(v1269, 8);
                                v1273 = v1269;
                              }
                              else
                              {
                                v1271 = __ROL4__(v1271, 8);
                                v1273 = v1271;
                              }
                              *v1263 = v1273;
                              ++v1272;
                              v1263 = v1604;
                            }
                            while ( v1272 < (int)v1422 );
                            v1261 = 0;
                            v1260 = lpMemj;
                            v1202 = v1450;
                            v1033 = (__int64)v1566;
                            if ( v1422 <= 4 )
                            {
                              v1389 = 0;
                              if ( v1422 < 4 )
                                v1270 = v1270 >> (8 * (4 - v1422)) << (8 * (4 - v1422));
                            }
                            else
                            {
                              v1389 = v1268 >> (8 * (8 - v1422)) << (8 * (8 - v1422));
                            }
                          }
                          else
                          {
                            lpModuleNameo = 0;
                            v1270 = 0;
                            v1389 = 0;
                          }
                          v1274 = v1585;
                          if ( v1585 >> 3 )
                          {
                            v1275 = HIDWORD(v1819);
                            v1276 = v1263 + 7;
                            v1277 = lpModuleNameo;
                            v1423 = HIDWORD(v1819) ^ 0xAB69605E;
                            v1278 = (unsigned __int8 *)(v1603 + 2);
                            v1279 = v1585 >> 3;
                            LODWORD(v1606) = 24670;
                            v1280 = v1389;
                            v1281 = WORD2(v1819);
                            do
                            {
                              v1282 = *(v1278 - 1) | (*(v1278 - 2) << 8);
                              v1283 = v1278[2] << 8;
                              v1284 = *v1278;
                              v1278 += 8;
                              v1285 = *(v1278 - 7) | ((v1284 | (v1282 << 8)) << 8);
                              v1286 = v1285 ^ v1270;
                              v1287 = *(v1278 - 3) | ((*(v1278 - 4) | ((*(v1278 - 5) | v1283) << 8)) << 8);
                              v1288 = v1286 ^ v1287 ^ v1280 ^ v1423;
                              v1289 = (__ROL4__(v1288, 10) + v1281 * __ROL4__(v1288 + 1419157410, 5)) ^ v1286;
                              v1290 = (WORD1(v1819) * __ROR4__(v1275 + v1289, 9) - __ROL4__(v1289, 2)) ^ v1288;
                              v1291 = ((_DWORD)v1606 * (v1290 - v1281) - (v1290 >> 13)) ^ v1289;
                              v1292 = (HIWORD(v1819) * __ROL4__(WORD1(v1819) ^ v1291, 6) - __ROL4__(v1291, 2)) ^ v1290;
                              v1293 = (v1275 - (v1292 ^ 0xAB69605E)) ^ v1291;
                              v1294 = (WORD1(v1819) * (v1281 ^ v1293)) ^ __ROR4__(v1293, 6) ^ v1292;
                              v1295 = (__ROL4__(v1294, 2) + (_DWORD)v1606 * __ROR4__(v1275 + v1294, 15)) ^ v1293;
                              v1296 = (HIWORD(v1819) * __ROR4__(v1295 + 1419157410, 14) - __ROL4__(v1295, 8)) ^ v1294;
                              v1297 = __ROR4__(v1296, 10) ^ (v1281 * __ROR4__(v1296 ^ 0xAB69605E, 12)) ^ v1295;
                              v1298 = (v1297 >> 10) ^ (WORD1(v1819) * (HIWORD(v1819) ^ v1297)) ^ v1296;
                              v1299 = (HIWORD(v1819) * ((_DWORD)v1606 + __ROR4__(~v1298, 5))) ^ v1297;
                              v1300 = v1298 ^ (v1299 - HIWORD(v1819)) ^ 0xAB69605E;
                              v1301 = ((v1300 >> 2) + v1281 * __ROL4__(HIWORD(v1819) ^ v1300, 2)) ^ v1299;
                              v1302 = (__ROL4__(v1301, 7) + WORD1(v1819) * __ROR4__(v1301 - v1275, 6)) ^ v1300;
                              v1303 = ((_DWORD)v1606 * (v1281 ^ v1302) + __ROR4__(v1302, 9)) ^ v1301;
                              v1304 = (__ROL4__(v1303, 7) + HIWORD(v1819) * __ROL4__(WORD1(v1819) ^ v1303, 5)) ^ v1302;
                              v1305 = v1275 ^ v1304 ^ v1303 ^ 0xAB69605E;
                              v1306 = (v1281 * (__ROR4__(v1305, 3) - WORD1(v1819))) ^ v1304;
                              v1307 = ((_DWORD)v1606 * __ROR4__(v1306 - v1275, 1) - __ROR4__(v1306, 6)) ^ v1305;
                              v1308 = (__ROL4__(v1307, 14) + HIWORD(v1819) * __ROL4__(v1307 - 1419157410, 3)) ^ v1306;
                              v1309 = (v1281 * __ROL4__(v1308 - 1419157410, 15) - __ROR4__(v1308, 14)) ^ v1307;
                              v1310 = (v1309 >> 3) ^ (WORD1(v1819) * ((unsigned int)v1606 ^ v1309)) ^ v1308;
                              v1311 = dwBytes_4 ^ v1310;
                              dwBytes_4 = v1287;
                              v1312 = v1277 ^ __ROL4__(v1310, 2) ^ ((_DWORD)v1606 * __ROL4__(v1275 ^ v1310, 4));
                              v1277 = v1285;
                              v1313 = v1312 ^ v1309;
                              *(v1276 - 4) = v1313;
                              *v1276 = v1311;
                              v1276 += 8;
                              v1314 = __ROR4__(v1313, 8);
                              *(v1276 - 13) = v1314;
                              v1315 = __ROR4__(v1311, 8);
                              *(v1276 - 9) = v1315;
                              v1316 = __ROR4__(v1314, 8);
                              *(v1276 - 14) = v1316;
                              v1317 = __ROR4__(v1315, 8);
                              *(v1276 - 10) = v1317;
                              v1318 = __ROR4__(v1316, 8);
                              v1319 = __ROR4__(v1317, 8);
                              *(v1276 - 15) = v1318;
                              *(v1276 - 11) = v1319;
                              v1280 = __ROR4__(v1319, 8);
                              v1270 = __ROR4__(v1318, 8);
                              --v1279;
                            }
                            while ( v1279 );
                            v1261 = 0;
                            v92 = (int)v1611;
                            v990 = v1540;
                            v496 = v1370;
                            v1031 = (unsigned __int8 *)v1575;
                            v1202 = v1450;
                            v1260 = lpMemj;
                            v1033 = (__int64)v1566;
                            v1274 = v1585;
                          }
                          for ( m = 0LL; m < v1274; ++m )
                            v1261 ^= *(_BYTE *)(m + v1033);
                          v1321 = v1260;
                          v1604 = v1202;
                          v1450 = v1202;
                          lpMemj = v1260;
                          if ( v1261 != *(_QWORD *)(v1274 + v1553) )
                          {
                            MemoryFree((void *)v1033);
LABEL_1534:
                            v1045 = -805306367;
                            v1565 = 0LL;
                            goto LABEL_1351;
                          }
                          v1741 = (void *)v1033;
                          v1679 = 0;
                          if ( (unsigned int)v1274 < 4 )
                          {
                            v1450 = v1202;
LABEL_1570:
                            lpMemj = v1321;
                            v1565 = (void *)v1033;
LABEL_1571:
                            v1322 = -1073741762;
                            goto LABEL_1572;
                          }
                          lpModuleNamep = *(_DWORD *)v1033;
                          v1322 = RtlULongLongAdd(v1033, 4LL, &v1741, v1033);
                          v1323 = v1604;
                          v1565 = (void *)v1033;
                          lpMemj = v1324;
                          v1450 = v1604;
                          if ( v1322 < 0 )
                            goto LABEL_1572;
                          v1325 = RtlUIntAdd(0LL, 4LL, &v1679);
                          v1326 = v1409;
                          v1322 = v1325;
                          v1565 = (void *)v1033;
                          lpMemj = v1321;
                          v1450 = v1323;
                          if ( v1325 < 0 )
                            goto LABEL_1572;
                          if ( (unsigned int)v1585 - v1679 < 4 )
                            goto LABEL_1540;
                          v1390 = *(_DWORD *)v1741;
                          v1322 = RtlULongLongAdd(v1741, 4LL, &v1741, v1033);
                          v1565 = (void *)v1033;
                          lpMemj = v1327;
                          v1450 = v1323;
                          if ( v1322 < 0 )
                            goto LABEL_1572;
                          v1328 = RtlUIntAdd(v1679, 4LL, &v1679);
                          v1326 = v1409;
                          v1322 = v1328;
                          v1565 = (void *)v1033;
                          lpMemj = v1321;
                          v1450 = v1323;
                          if ( v1328 < 0 )
                            goto LABEL_1572;
                          if ( (unsigned int)v1585 - v1679 < v1390 )
                          {
LABEL_1540:
                            v1409 = v1326;
                          }
                          else
                          {
                            v1322 = RtlUIntAdd(v1679, v1390, &v1679);
                            v1565 = (void *)v1033;
                            lpMemj = v1321;
                            v1450 = v1323;
                            if ( v1322 < 0 )
                              goto LABEL_1572;
                            if ( v1033 + (unsigned __int64)(unsigned int)v1585 >= (unsigned __int64)v1741 + v1390
                              && (unsigned int)v1585 + v1033 - (_QWORD)v1741 - (unsigned __int64)v1390 < 8 )
                            {
                              v1565 = (void *)v1033;
                              v1322 = 0;
                              v1424 = 0;
                              lpMemj = v1321;
                              v1450 = v1323;
                              if ( !v1741 )
                                goto LABEL_1559;
                              v1606 = v1741;
                              v1322 = RtlULongLongAdd(v1741, v1390, &v1742, v1033);
                              v1565 = (void *)v1033;
                              lpMemj = v1329;
                              v1450 = v1323;
                              if ( v1322 >= 0 )
                              {
                                v1330 = v1606;
                                v1565 = (void *)v1033;
                                lpMemj = v1329;
                                v1450 = v1323;
                                if ( (unsigned __int64)v1606 < v1742 )
                                {
                                  v1331 = (SIZE_T)v1409;
                                  v1332 = (void *)v1033;
                                  v1565 = (void *)v1033;
                                  v1033 = (__int64)v1532;
                                  v1333 = v1604;
                                  v1450 = v1604;
                                  lpMemj = v1329;
                                  while ( 1 )
                                  {
                                    v1371 = v1331;
                                    v1608 = (LPVOID)v1033;
                                    v1322 = RtlULongLongAdd(v1330, 4LL, &v1692, v1033);
                                    if ( v1322 < 0 )
                                      goto LABEL_1572;
                                    if ( v1692 > v1742 )
                                      goto LABEL_1563;
                                    v1322 = RtlUIntAdd(v1335, *v1334, &v1680);
                                    if ( v1322 < 0 )
                                      goto LABEL_1572;
                                    v1322 = RtlULongLongAdd(v1606, v1680, &v1702, v1033);
                                    v1532 = v1337;
                                    v1409 = (WCHAR *)v1371;
                                    v1033 = (__int64)v990;
                                    v1565 = v1332;
                                    lpMemj = v1336;
                                    v1450 = v1333;
                                    if ( v1322 < 0 )
                                      goto LABEL_1572;
                                    v1330 = v1702;
                                    v1606 = v1702;
                                    v1565 = v1332;
                                    lpMemj = v1336;
                                    v1450 = v1333;
                                    v1409 = (WCHAR *)v1371;
                                    if ( (unsigned __int64)v1702 > v1742 )
                                    {
                                      v1322 = -1073741811;
                                      v1532 = (unsigned __int16 *)v1608;
                                      goto LABEL_1572;
                                    }
                                    ++v1424;
                                    v1331 = v1371;
                                    v1033 = (__int64)v1608;
                                    v1532 = (unsigned __int16 *)v1608;
                                    if ( (unsigned __int64)v1702 >= v1742 )
                                    {
                                      v1565 = v1332;
                                      lpMemj = v1336;
                                      v1532 = (unsigned __int16 *)v1608;
                                      v1450 = v1333;
                                      v1409 = (WCHAR *)v1371;
                                      break;
                                    }
                                  }
                                }
                                if ( v1330 != (LPVOID)v1742 )
                                {
LABEL_1563:
                                  v1322 = -1073741811;
                                  goto LABEL_1572;
                                }
LABEL_1559:
                                if ( v1390 )
                                {
                                  v1338 = GetProcessHeap();
                                  v1339 = v1390;
                                  v1322 = 0;
                                  v1340 = HeapAlloc(v1338, 8u, v1390);
                                  if ( !v1340 )
                                  {
                                    v1322 = -1073741801;
                                    goto LABEL_1572;
                                  }
                                }
                                else
                                {
                                  v1339 = 0LL;
                                  v1340 = 0LL;
                                }
                                if ( v1741 )
                                  memcpy_0(v1340, v1741, v1339);
                                LODWORD(v1762[0]) = v1424;
                                v1762[1] = v1340;
                                if ( lpModuleNamep == v1424 )
                                  goto LABEL_1572;
                                goto LABEL_1571;
                              }
LABEL_1572:
                              v1045 = v1322 | 0x10000000;
                              goto LABEL_1351;
                            }
                          }
                          v1450 = v1323;
                          goto LABEL_1570;
                        }
                      }
                      else
                      {
                        v1200 = GetLastError();
                        v1045 = v1200;
                        if ( v1200 > 0 )
                          v1045 = (unsigned __int16)v1200 | 0x80070000;
                        v1198 = (unsigned int)v1606;
                        if ( v1045 >= 0 )
                          v1045 = -2147467259;
                      }
                    }
                    else
                    {
                      v1197 = GetLastError();
                      v1045 = v1197;
                      if ( v1197 > 0 )
                        v1045 = (unsigned __int16)v1197 | 0x80070000;
                      v1198 = (unsigned int)v1606;
                      if ( v1045 >= 0 )
                        v1045 = -2147467259;
                    }
                    v1532 = v1195;
                    if ( v1045 == -805306333 )
                    {
                      v1045 = -2147024774;
                      v1450 = v1608;
LABEL_1435:
                      v1196 = (WCHAR *)v1552;
                      goto LABEL_1436;
                    }
                    v1206 = v990;
                    v1033 = (__int64)v1195;
                    v1202 = v1608;
                    v1205 = v496;
                    v1204 = (WCHAR *)v1552;
                    v1450 = v1608;
                    v1203 = v1031;
                    v1409 = (WCHAR *)v1552;
                    if ( v1045 < 0 )
                      goto LABEL_1351;
                    goto LABEL_1446;
                  }
                }
              }
              v1112 = -1073741801;
              v1367 = (void *)v1111[1];
              if ( v1367 )
              {
                v1129 = GetProcessHeap();
                HeapFree(v1129, 0, v1367);
                v1111[1] = 0LL;
              }
              v1368 = (void *)v1111[3];
              if ( v1368 )
              {
                v1130 = GetProcessHeap();
                HeapFree(v1130, 0, v1368);
                v1111[3] = 0LL;
              }
              v1369 = (void *)v1111[5];
              if ( v1369 )
              {
                v1131 = GetProcessHeap();
                HeapFree(v1131, 0, v1369);
                v1111[5] = 0LL;
              }
              v1132 = GetProcessHeap();
              HeapFree(v1132, 0, v1111);
            }
            else
            {
              v1112 = -1073741801;
            }
            v1111 = v1450;
            goto LABEL_1310;
          }
        }
LABEL_1390:
        v1758 = 0LL;
        v1179 = v1759;
        if ( v1759 )
        {
          v1180 = GetProcessHeap();
          HeapFree(v1180, 0, v1179);
          v1759 = 0LL;
        }
        v1762[0] = 0LL;
        v1181 = v1762[1];
        if ( v1762[1] )
        {
          v1182 = GetProcessHeap();
          HeapFree(v1182, 0, v1181);
          v1762[1] = 0LL;
        }
        if ( v990 )
        {
          v1183 = GetProcessHeap();
          HeapFree(v1183, 0, v990);
        }
        if ( v496 )
        {
          v1184 = GetProcessHeap();
          HeapFree(v1184, 0, v496);
        }
        goto LABEL_1398;
      }
      v1362 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
      if ( !v1362 )
      {
        GetLastError();
        goto LABEL_1220;
      }
      v498 = off_18003E098[0]();
      v499 = dword_18003EB90;
      qword_18003EB88 = v498;
      v1474 = dword_18003EB90;
      memset_0(&v1801, 0, 0x70uLL);
      v1571 = 0LL;
      v1821 = 0LL;
      v1838 = 0LL;
      v1836 = 0LL;
      v1839 = 0;
      v1837 = 0LL;
      v1449 = 0LL;
      while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
        ;
      v500 = dword_18003EE18;
      if ( dword_18003EE18 )
        goto LABEL_659;
      v1515 = 0;
      LODWORD(v1605) = 0;
      v501 = (char *)MemoryAlloc(0x338uLL);
      v1395 = (WCHAR *)v501;
      if ( !v501 )
        goto LABEL_625;
      v502 = v501 + 7;
      v503 = -1;
      v504 = (unsigned __int8 *)&unk_180033F52;
      v505 = 0;
      v506 = 103LL;
      v507 = 0;
      do
      {
        v508 = *(v504 - 1) | (*(v504 - 2) << 8);
        v509 = v504[2] << 8;
        v510 = *v504;
        v504 += 8;
        v511 = *(v504 - 7) | ((v510 | (v508 << 8)) << 8);
        v512 = v511 ^ (unsigned int)v496;
        v513 = *(v504 - 3) | ((*(v504 - 4) | ((*(v504 - 5) | v509) << 8)) << 8);
        v514 = v513 ^ v505 ^ v512 ^ 0xAC987321;
        v515 = (__ROL4__(v514, 10) + 4991 * __ROL4__(v514 + 1419157410, 5)) ^ v512;
        v516 = (43881 * __ROR4__(v515 + 133239679, 9) - __ROL4__(v515, 2)) ^ v514;
        v517 = (24670 * v516 - (v516 >> 13) - 123127970) ^ v515;
        v518 = (2033 * __ROL4__(v517 ^ 0xAB69, 6) - __ROL4__(v517, 2)) ^ v516;
        v519 = (133239679 - (v518 ^ 0xAB69605E)) ^ v517;
        v520 = (43881 * (v519 ^ 0x137F)) ^ __ROR4__(v519, 6) ^ v518;
        v521 = (__ROL4__(v520, 2) + 24670 * __ROR4__(v520 + 133239679, 15)) ^ v519;
        v522 = (2033 * __ROR4__(v521 + 1419157410, 14) - __ROL4__(v521, 8)) ^ v520;
        v523 = __ROR4__(v522, 10) ^ (4991 * __ROR4__(v522 ^ 0xAB69605E, 12)) ^ v521;
        v524 = v522 ^ (v523 >> 10) ^ (43881 * (v523 ^ 0x7F1));
        v525 = (2033 * (__ROR4__(~v524, 5) + 24670)) ^ v523;
        v526 = v524 ^ (v525 - 2033) ^ 0xAB69605E;
        v527 = ((v526 >> 2) + 4991 * __ROL4__(v524 ^ (v525 - 2033) ^ 0xAB6967AF, 2)) ^ v525;
        v528 = (__ROL4__(v527, 7) + 43881 * __ROR4__(v527 - 133239679, 6)) ^ v526;
        v529 = (24670 * (v528 ^ 0x137F) + __ROR4__(v528, 9)) ^ v527;
        v530 = (__ROL4__(v529, 7) + 2033 * __ROL4__(v529 ^ 0xAB69, 5)) ^ v528;
        v531 = v530 ^ v529 ^ 0xAC987321;
        v532 = (4991 * __ROR4__(v531, 3) - 219010071) ^ v530;
        v533 = (24670 * __ROR4__(v532 - 133239679, 1) - __ROR4__(v532, 6)) ^ v531;
        v534 = (__ROL4__(v533, 14) + 2033 * __ROL4__(v533 - 1419157410, 3)) ^ v532;
        v535 = (4991 * __ROL4__(v534 - 1419157410, 15) - __ROR4__(v534, 14)) ^ v533;
        v536 = (v535 >> 3) ^ (43881 * (v535 ^ 0x605E)) ^ v534;
        v537 = 24670 * __ROL4__(v536 ^ 0x7F1137F, 4);
        v538 = v536;
        v539 = v503 ^ v536;
        v503 = v513;
        v540 = v507 ^ __ROL4__(v538, 2) ^ v537;
        v507 = v511;
        v541 = v540 ^ v535;
        *(v502 - 4) = v541;
        *v502 = v539;
        v502 += 8;
        v542 = __ROR4__(v541, 8);
        *(v502 - 13) = v542;
        v543 = __ROR4__(v539, 8);
        *(v502 - 9) = v543;
        v544 = __ROR4__(v542, 8);
        *(v502 - 14) = v544;
        v545 = __ROR4__(v543, 8);
        *(v502 - 10) = v545;
        v546 = __ROR4__(v544, 8);
        v547 = __ROR4__(v545, 8);
        *(v502 - 15) = v546;
        *(v502 - 11) = v547;
        v505 = __ROR4__(v547, 8);
        LODWORD(v496) = __ROR4__(v546, 8);
        --v506;
      }
      while ( v506 );
      v499 = v1474;
      v92 = (int)v1611;
      v548 = 0LL;
      v549 = v1395;
      v550 = 0;
      do
        v550 ^= *((_BYTE *)v1395 + v548++);
      while ( v548 < 0x338 );
      if ( v550 != 64LL )
      {
        MemoryFree(v1395);
        goto LABEL_625;
      }
      *((_BYTE *)v1395 + 823) = 0;
      memset_0(&unk_18003EF30, 0, 0x60uLL);
      if ( *(_BYTE *)v1395 )
      {
        v1714 = v1395;
        while ( 1 )
        {
          v553 = v549;
          v554 = -1LL;
          do
            ++v554;
          while ( v549[v554] );
          v555 = &v549[v554];
          v1396 = (WCHAR *)((char *)&unk_18003EF30 + 24 * (unsigned int)v1605);
          if ( !GetModuleHandleExW(0, v553, (HMODULE *)v1396) )
            break;
          v556 = (HMODULE *)v1396;
          v557 = 0;
          if ( **(_WORD **)v1396 == 23117
            && (v558 = *(int *)(*(_QWORD *)v1396 + 60LL), (unsigned int)v558 < 0x10000000)
            && (v559 = *(_QWORD *)v1396 + v558, v559 >= *(_QWORD *)v1396)
            && *(_DWORD *)v559 == 17744 )
          {
            if ( ((*(_WORD *)(v559 + 24) - 267) & 0xFEFF) != 0 )
            {
              v557 = -1073741811;
            }
            else
            {
              *(_QWORD *)(v1396 + 6) = *(_QWORD *)(v559 + 136);
              *((_DWORD *)v1396 + 2) = *(_DWORD *)(v559 + 80);
            }
          }
          else
          {
            v557 = -1073741701;
          }
          v560 = *(_DWORD *)(v555 + 1);
          v561 = 0;
          v549 = v555 + 3;
          v1500 = v560;
          for ( LODWORD(v1457) = 0; v561 < v1500; LODWORD(v1457) = v561 )
          {
            v562 = (const CHAR *)v549;
            v563 = -1LL;
            do
              ++v563;
            while ( *((_BYTE *)v549 + v563) );
            v549 = (WCHAR *)((char *)v549 + v563 + 1);
            if ( v557 >= 0 )
            {
              v564 = GetProcAddress(*v556, v562);
              if ( !v564 )
                goto LABEL_653;
              v556 = (HMODULE *)v1396;
              off_18003E000[v1515] = v564;
              v561 = (unsigned int)v1457;
            }
            ++v1515;
            ++v561;
          }
          LODWORD(v1605) = (_DWORD)v1605 + 1;
          if ( !*(_BYTE *)v549 )
            goto LABEL_653;
        }
        v557 = -1073741702;
LABEL_653:
        v549 = (WCHAR *)v1714;
        if ( !v1714 )
          goto LABEL_657;
      }
      else
      {
        v557 = 0;
      }
      v565 = GetProcessHeap();
      HeapFree(v565, 0, v549);
LABEL_657:
      if ( v557 < 0 )
      {
LABEL_625:
        v551 = (HMODULE *)&unk_18003EF30;
        v552 = 4LL;
        do
        {
          if ( *v551 )
            FreeLibrary(*v551);
          v551 += 3;
          --v552;
        }
        while ( v552 );
        memset_0(&unk_18003EF30, 0, 0x60uLL);
        memcpy_0(off_18003E000, off_180031440, 0x170uLL);
LABEL_660:
        v566 = 0;
        v1516 = 0;
        _InterlockedExchange(&dword_18003EFA8, 0);
        v1715[0] = 0LL;
        v1760 = 0LL;
        v1501 = 0;
        v1397 = 0LL;
        v1523 = 0LL;
        lpMemb = 0LL;
        while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
          ;
        v567 = dword_18003EE18;
        if ( dword_18003EE18 )
          goto LABEL_704;
        LODWORD(v1605) = 0;
        Sizec = 0;
        v568 = (char *)MemoryAlloc(0x338uLL);
        v1558 = (WCHAR *)v568;
        if ( !v568 )
          goto LABEL_670;
        LODWORD(v1609) = -1;
        v569 = v568 + 7;
        v570 = -1;
        v571 = (unsigned __int8 *)&unk_180033F52;
        v572 = 0;
        v573 = 103LL;
        v574 = 0;
        do
        {
          v575 = *(v571 - 1) | (*(v571 - 2) << 8);
          v576 = v571[2] << 8;
          v577 = *v571;
          v571 += 8;
          v578 = *(v571 - 7) | ((v577 | (v575 << 8)) << 8);
          v579 = v578 ^ v566;
          v580 = *(v571 - 3) | ((*(v571 - 4) | ((*(v571 - 5) | v576) << 8)) << 8);
          v581 = v580 ^ v572 ^ v579 ^ 0xAC987321;
          v582 = (__ROL4__(v581, 10) + 4991 * __ROL4__(v581 + 1419157410, 5)) ^ v579;
          v583 = (43881 * __ROR4__(v582 + 133239679, 9) - __ROL4__(v582, 2)) ^ v581;
          v584 = (24670 * v583 - (v583 >> 13) - 123127970) ^ v582;
          v585 = (2033 * __ROL4__(v584 ^ 0xAB69, 6) - __ROL4__(v584, 2)) ^ v583;
          v586 = (133239679 - (v585 ^ 0xAB69605E)) ^ v584;
          v587 = (43881 * (v586 ^ 0x137F)) ^ __ROR4__(v586, 6) ^ v585;
          v588 = (__ROL4__(v587, 2) + 24670 * __ROR4__(v587 + 133239679, 15)) ^ v586;
          v589 = (2033 * __ROR4__(v588 + 1419157410, 14) - __ROL4__(v588, 8)) ^ v587;
          v590 = __ROR4__(v589, 10) ^ (4991 * __ROR4__(v589 ^ 0xAB69605E, 12)) ^ v588;
          v591 = v589 ^ (v590 >> 10) ^ (43881 * (v590 ^ 0x7F1));
          v592 = (2033 * (__ROR4__(~v591, 5) + 24670)) ^ v590;
          v593 = v591 ^ (v592 - 2033) ^ 0xAB69605E;
          v594 = ((v593 >> 2) + 4991 * __ROL4__(v591 ^ (v592 - 2033) ^ 0xAB6967AF, 2)) ^ v592;
          v595 = (__ROL4__(v594, 7) + 43881 * __ROR4__(v594 - 133239679, 6)) ^ v593;
          v596 = (24670 * (v595 ^ 0x137F) + __ROR4__(v595, 9)) ^ v594;
          v597 = (__ROL4__(v596, 7) + 2033 * __ROL4__(v596 ^ 0xAB69, 5)) ^ v595;
          v598 = v597 ^ v596 ^ 0xAC987321;
          v599 = (4991 * __ROR4__(v598, 3) - 219010071) ^ v597;
          v600 = (24670 * __ROR4__(v599 - 133239679, 1) - __ROR4__(v599, 6)) ^ v598;
          v601 = (__ROL4__(v600, 14) + 2033 * __ROL4__(v600 - 1419157410, 3)) ^ v599;
          v602 = (4991 * __ROL4__(v601 - 1419157410, 15) - __ROR4__(v601, 14)) ^ v600;
          v603 = (v602 >> 3) ^ (43881 * (v602 ^ 0x605E)) ^ v601;
          v604 = 24670 * __ROL4__(v603 ^ 0x7F1137F, 4);
          v605 = v603;
          v606 = v570 ^ v603;
          v570 = v580;
          v607 = v574 ^ __ROL4__(v605, 2) ^ v604;
          v574 = v578;
          v608 = v607 ^ v602;
          *(v569 - 4) = v608;
          *v569 = v606;
          v569 += 8;
          v609 = __ROR4__(v608, 8);
          *(v569 - 13) = v609;
          v610 = __ROR4__(v606, 8);
          *(v569 - 9) = v610;
          v611 = __ROR4__(v609, 8);
          *(v569 - 14) = v611;
          v612 = __ROR4__(v610, 8);
          *(v569 - 10) = v612;
          v613 = __ROR4__(v611, 8);
          v614 = __ROR4__(v612, 8);
          *(v569 - 15) = v613;
          *(v569 - 11) = v614;
          v572 = __ROR4__(v614, 8);
          v566 = __ROR4__(v613, 8);
          --v573;
        }
        while ( v573 );
        v499 = v1474;
        v92 = (int)v1611;
        v615 = 0LL;
        v616 = v1558;
        v617 = 0;
        do
          v617 ^= *((_BYTE *)v1558 + v615++);
        while ( v615 < 0x338 );
        if ( v617 != 64LL )
        {
          MemoryFree(v1558);
          goto LABEL_670;
        }
        *((_BYTE *)v1558 + 823) = 0;
        memset_0(&unk_18003EF30, 0, 0x60uLL);
        if ( *(_BYTE *)v1558 )
        {
          v1716 = v1558;
          while ( 1 )
          {
            v620 = v616;
            v621 = -1LL;
            do
              ++v621;
            while ( v616[v621] );
            v622 = &v616[v621];
            v1559 = (char *)&unk_18003EF30 + 24 * Sizec;
            if ( !GetModuleHandleExW(0, v620, (HMODULE *)v1559) )
              break;
            v623 = (HMODULE *)((char *)&unk_18003EF30 + 24 * Sizec);
            v624 = 0;
            if ( **(_WORD **)v1559 == 23117
              && (v625 = *(int *)(*(_QWORD *)v1559 + 60LL), (unsigned int)v625 < 0x10000000)
              && (v626 = *(_QWORD *)v1559 + v625, v626 >= *(_QWORD *)v1559)
              && *(_DWORD *)v626 == 17744 )
            {
              if ( ((*(_WORD *)(v626 + 24) - 267) & 0xFEFF) != 0 )
              {
                v624 = -1073741811;
              }
              else
              {
                *(_QWORD *)(v1559 + 12) = *(_QWORD *)(v626 + 136);
                *((_DWORD *)v1559 + 2) = *(_DWORD *)(v626 + 80);
              }
            }
            else
            {
              v624 = -1073741701;
            }
            v627 = *(_DWORD *)(v622 + 1);
            v628 = 0;
            v616 = v622 + 3;
            v1475 = v627;
            for ( LODWORD(v1457) = 0; v628 < v1475; LODWORD(v1457) = v628 )
            {
              v629 = (const CHAR *)v616;
              v630 = -1LL;
              do
                ++v630;
              while ( *((_BYTE *)v616 + v630) );
              v616 = (WCHAR *)((char *)v616 + v630 + 1);
              if ( v624 >= 0 )
              {
                v631 = GetProcAddress(*v623, v629);
                if ( !v631 )
                  goto LABEL_698;
                v623 = (HMODULE *)((char *)&unk_18003EF30 + 24 * Sizec);
                off_18003E000[(unsigned int)v1605] = v631;
                v628 = (unsigned int)v1457;
              }
              LODWORD(v1605) = (_DWORD)v1605 + 1;
              ++v628;
            }
            ++Sizec;
            if ( !*(_BYTE *)v616 )
              goto LABEL_698;
          }
          v624 = -1073741702;
LABEL_698:
          v616 = (WCHAR *)v1716;
          if ( !v1716 )
            goto LABEL_702;
        }
        else
        {
          v624 = 0;
        }
        v632 = GetProcessHeap();
        HeapFree(v632, 0, v616);
LABEL_702:
        if ( v624 < 0 )
        {
LABEL_670:
          v618 = (HMODULE *)&unk_18003EF30;
          v619 = 4LL;
          do
          {
            if ( *v618 )
              FreeLibrary(*v618);
            v618 += 3;
            --v619;
          }
          while ( v619 );
          memset_0(&unk_18003EF30, 0, 0x60uLL);
          memcpy_0(off_18003E000, off_180031440, 0x170uLL);
LABEL_705:
          _InterlockedExchange(&dword_18003EFA8, 0);
          memset_0(&v1801, 0, 0x70uLL);
          v1476 = v499 & 0xF;
          v1876[0] = (v499 >> 4) & 0xF;
          v1876[1] = (v499 >> 8) & 0xF;
          v1821 = 0LL;
          v1876[2] = (v499 >> 12) & 0xF;
          v1560 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
          LODWORD(v1605) = 0xFFFFFF;
          if ( !v1560 )
          {
            v633 = GetLastError();
            v634 = v633;
            if ( v633 > 0 )
              v634 = (unsigned __int16)v633 | 0x80070000;
            if ( v634 >= 0 )
              v634 = -2147467259;
LABEL_832:
            while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
              ;
            v739 = dword_18003EE18;
            if ( dword_18003EE18 > 0 )
            {
              --dword_18003EE18;
              if ( v739 == 1 )
              {
                v740 = (HMODULE *)&unk_18003EF30;
                v741 = 4LL;
                do
                {
                  if ( *v740 )
                    FreeLibrary(*v740);
                  v740 += 3;
                  --v741;
                }
                while ( v741 );
                memset_0(&unk_18003EF30, 0, 0x60uLL);
                memcpy_0(off_18003E000, off_180031440, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_18003EFA8, 0);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1715);
            if ( v634 < 0 )
            {
LABEL_1057:
              if ( v1803 )
              {
                v850 = -1LL;
                do
                  ++v850;
                while ( *((_WORD *)v1803 + v850) );
                memset(v1803, 0, 2 * v850 + 2);
                MemoryFree(v1803);
                v1803 = 0LL;
              }
              if ( v1804 )
              {
                v851 = -1LL;
                do
                  ++v851;
                while ( *((_WORD *)v1804 + v851) );
                memset(v1804, 0, 2 * v851 + 2);
                MemoryFree(v1804);
                v1804 = 0LL;
              }
              if ( v1805 )
              {
                v852 = -1LL;
                do
                  ++v852;
                while ( *((_WORD *)v1805 + v852) );
                memset(v1805, 0, 2 * v852 + 2);
                MemoryFree(v1805);
                v1805 = 0LL;
              }
              if ( v1806 )
              {
                off_18003E038[0]();
                v1806 = 0LL;
              }
              if ( v1807 )
              {
                off_18003E038[0]();
                v1807 = 0LL;
              }
              if ( v1808 )
              {
                off_18003E038[0]();
                v1808 = 0LL;
              }
              while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
                ;
              v853 = dword_18003EE18;
              if ( dword_18003EE18 > 0 )
              {
                --dword_18003EE18;
                if ( v853 == 1 )
                {
                  v854 = (HMODULE *)&unk_18003EF30;
                  v855 = 4LL;
                  do
                  {
                    if ( *v854 )
                      FreeLibrary(*v854);
                    v854 += 3;
                    --v855;
                  }
                  while ( v855 );
                  memset_0(&unk_18003EF30, 0, 0x60uLL);
                  memcpy_0(off_18003E000, off_180031440, 0x170uLL);
                }
              }
              _InterlockedExchange(&dword_18003EFA8, 0);
              lpModuleNamec = dword_18003EB90;
              v856 = off_18003E098[0]() - qword_18003EB88;
              v1538 = v856;
              v1874 = 0LL;
              v1871 = 0LL;
              v1872 = 0LL;
              v1873 = 0LL;
              while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
                ;
              v857 = dword_18003EE18;
              if ( dword_18003EE18 )
                goto LABEL_1210;
              v1380 = 0;
              LODWORD(v1606) = 0;
              v858 = (char *)MemoryAlloc(0x338uLL);
              v1572 = (WCHAR *)v858;
              if ( !v858 )
                goto LABEL_1094;
              v859 = v858 + 7;
              v860 = 0;
              v861 = (unsigned __int8 *)&unk_180033F52;
              v862 = -1;
              v863 = 0;
              v864 = 103LL;
              v865 = 0;
              do
              {
                v866 = *(v861 - 1) | (*(v861 - 2) << 8);
                v867 = v861[2] << 8;
                v868 = *v861;
                v861 += 8;
                v869 = *(v861 - 7) | ((v868 | (v866 << 8)) << 8);
                v870 = v869 ^ v865;
                v871 = *(v861 - 3) | ((*(v861 - 4) | ((*(v861 - 5) | v867) << 8)) << 8);
                v872 = v870 ^ v871 ^ v863 ^ 0xAC987321;
                v873 = (__ROL4__(v872, 10) + 4991 * __ROL4__(v872 + 1419157410, 5)) ^ v870;
                v874 = (43881 * __ROR4__(v873 + 133239679, 9) - __ROL4__(v873, 2)) ^ v872;
                v875 = (24670 * v874 - (v874 >> 13) - 123127970) ^ v873;
                v876 = (2033 * __ROL4__(v875 ^ 0xAB69, 6) - __ROL4__(v875, 2)) ^ v874;
                v877 = (133239679 - (v876 ^ 0xAB69605E)) ^ v875;
                v878 = (43881 * (v877 ^ 0x137F)) ^ __ROR4__(v877, 6) ^ v876;
                v879 = (__ROL4__(v878, 2) + 24670 * __ROR4__(v878 + 133239679, 15)) ^ v877;
                v880 = (2033 * __ROR4__(v879 + 1419157410, 14) - __ROL4__(v879, 8)) ^ v878;
                v881 = __ROR4__(v880, 10) ^ (4991 * __ROR4__(v880 ^ 0xAB69605E, 12)) ^ v879;
                v882 = (v881 >> 10) ^ (43881 * (v881 ^ 0x7F1)) ^ v880;
                v883 = (2033 * (__ROR4__(~v882, 5) + 24670)) ^ v881;
                v884 = v882 ^ (v883 - 2033) ^ 0xAB69605E;
                v885 = ((v884 >> 2) + 4991 * __ROL4__(v882 ^ (v883 - 2033) ^ 0xAB6967AF, 2)) ^ v883;
                v886 = (__ROL4__(v885, 7) + 43881 * __ROR4__(v885 - 133239679, 6)) ^ v884;
                v887 = (24670 * (v886 ^ 0x137F) + __ROR4__(v886, 9)) ^ v885;
                v888 = (__ROL4__(v887, 7) + 2033 * __ROL4__(v887 ^ 0xAB69, 5)) ^ v886;
                v889 = v887 ^ v888 ^ 0xAC987321;
                v890 = (4991 * __ROR4__(v889, 3) - 219010071) ^ v888;
                v891 = (24670 * __ROR4__(v890 - 133239679, 1) - __ROR4__(v890, 6)) ^ v889;
                v892 = (__ROL4__(v891, 14) + 2033 * __ROL4__(v891 - 1419157410, 3)) ^ v890;
                v893 = (4991 * __ROL4__(v892 - 1419157410, 15) - __ROR4__(v892, 14)) ^ v891;
                v894 = (v893 >> 3) ^ (43881 * (v893 ^ 0x605E)) ^ v892;
                v895 = 24670 * __ROL4__(v894 ^ 0x7F1137F, 4);
                v896 = v894;
                v897 = v862 ^ v894;
                v862 = v871;
                v898 = v860 ^ __ROL4__(v896, 2) ^ v895;
                v860 = v869;
                v899 = v898 ^ v893;
                *(v859 - 4) = v899;
                *v859 = v897;
                v859 += 8;
                v900 = __ROR4__(v899, 8);
                *(v859 - 13) = v900;
                v901 = __ROR4__(v897, 8);
                *(v859 - 9) = v901;
                v902 = __ROR4__(v900, 8);
                *(v859 - 14) = v902;
                v903 = __ROR4__(v901, 8);
                *(v859 - 10) = v903;
                v904 = __ROR4__(v902, 8);
                v905 = __ROR4__(v903, 8);
                *(v859 - 15) = v904;
                *(v859 - 11) = v905;
                v863 = __ROR4__(v905, 8);
                v865 = __ROR4__(v904, 8);
                --v864;
              }
              while ( v864 );
              v92 = (int)v1611;
              v906 = v1572;
              v907 = 0LL;
              v908 = 0;
              do
                v908 ^= *((_BYTE *)v1572 + v907++);
              while ( v907 < 0x338 );
              if ( v908 != 64LL )
              {
                MemoryFree(v1572);
LABEL_1093:
                v856 = v1538;
LABEL_1094:
                v909 = (HMODULE *)&unk_18003EF30;
                v910 = 4LL;
                do
                {
                  if ( *v909 )
                    FreeLibrary(*v909);
                  v909 += 3;
                  --v910;
                }
                while ( v910 );
                v911 = (HMODULE *)&unk_18003EF30;
                memset_0(&unk_18003EF30, 0, 0x60uLL);
                memcpy_0(off_18003E000, off_180031440, 0x170uLL);
                goto LABEL_1211;
              }
              *((_BYTE *)v1572 + 823) = 0;
              memset_0(&unk_18003EF30, 0, 0x60uLL);
              if ( *(_BYTE *)v1572 )
              {
                v1729 = v1572;
                while ( 1 )
                {
                  v975 = v906;
                  v976 = -1LL;
                  do
                    ++v976;
                  while ( v906[v976] );
                  v977 = &v906[v976];
                  v978 = (char *)&unk_18003EF30 + 24 * (unsigned int)v1606;
                  if ( !GetModuleHandleExW(0, v975, (HMODULE *)v978) )
                    break;
                  v979 = 0;
                  if ( **(_WORD **)v978 == 23117
                    && (v980 = *(int *)(*(_QWORD *)v978 + 60LL), (unsigned int)v980 < 0x10000000)
                    && (v981 = *(_QWORD *)v978 + v980, v981 >= *(_QWORD *)v978)
                    && *(_DWORD *)v981 == 17744 )
                  {
                    if ( ((*(_WORD *)(v981 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v979 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v978 + 12) = *(_QWORD *)(v981 + 136);
                      *((_DWORD *)v978 + 2) = *(_DWORD *)(v981 + 80);
                    }
                  }
                  else
                  {
                    v979 = -1073741701;
                  }
                  v982 = *(_DWORD *)(v977 + 1);
                  v983 = 0;
                  v906 = v977 + 3;
                  v1419 = v982;
                  for ( LODWORD(v1608) = 0; v983 < v1419; LODWORD(v1608) = v983 )
                  {
                    v984 = (const CHAR *)v906;
                    v985 = -1LL;
                    do
                      ++v985;
                    while ( *((_BYTE *)v906 + v985) );
                    v906 = (WCHAR *)((char *)v906 + v985 + 1);
                    if ( v979 >= 0 )
                    {
                      v986 = GetProcAddress(*(HMODULE *)v978, v984);
                      if ( !v986 )
                        goto LABEL_1204;
                      off_18003E000[v1380] = v986;
                      v983 = (unsigned int)v1608;
                    }
                    ++v1380;
                    ++v983;
                  }
                  LODWORD(v1606) = (_DWORD)v1606 + 1;
                  if ( !*(_BYTE *)v906 )
                    goto LABEL_1204;
                }
                v979 = -1073741702;
LABEL_1204:
                v906 = (WCHAR *)v1729;
                if ( !v1729 )
                  goto LABEL_1208;
              }
              else
              {
                v979 = 0;
              }
              v987 = GetProcessHeap();
              HeapFree(v987, 0, v906);
LABEL_1208:
              if ( v979 < 0 )
                goto LABEL_1093;
              v857 = dword_18003EE18;
              v856 = v1538;
LABEL_1210:
              v911 = (HMODULE *)&unk_18003EF30;
              dword_18003EE18 = v857 + 1;
LABEL_1211:
              _InterlockedExchange(&dword_18003EFA8, 0);
              LODWORD(v1874) = lpModuleNamec;
              LODWORD(v1871) = v856;
              v1870 = 1;
              LODWORD(v1872) = -1721306479;
              DWORD2(v1871) = 1;
              LODWORD(v1873) = 1;
              DWORD2(v1872) = 1;
              DWORD2(v1873) = 1;
              v988 = 4LL;
              ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18003E0D0)(0LL, 8225LL, 4LL, &v1870);
              while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
                ;
              v989 = dword_18003EE18;
              v496 = 0LL;
              if ( dword_18003EE18 > 0 )
              {
                --dword_18003EE18;
                if ( v989 == 1 )
                {
                  do
                  {
                    if ( *v911 )
                      FreeLibrary(*v911);
                    v911 += 3;
                    --v988;
                  }
                  while ( v988 );
                  memset_0(&unk_18003EF30, 0, 0x60uLL);
                  memcpy_0(off_18003E000, off_180031440, 0x170uLL);
                }
              }
              _InterlockedExchange(&dword_18003EFA8, 0);
              ((void (__fastcall *)(_QWORD, SIZE_T))off_18003E160[0])(0LL, v1362);
              v1657 = v1604;
              goto LABEL_1220;
            }
            v742 = v1821;
            v1723 = v1821;
            memset_0(v1774, 0, 0x68uLL);
            v743 = 1;
            v744 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E050[0])(v1362, 7LL);
            if ( v744 && ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v744, 104LL, v1774) )
            {
              if ( v1777 != 32 || !v1778 || v1775 <= 0 || v1776 <= 0 )
                v743 = 0;
              if ( v743 )
                goto LABEL_943;
            }
            else
            {
              v743 = 0;
            }
            if ( v1476 != 1 )
            {
              v774 = v1476;
              goto LABEL_946;
            }
LABEL_943:
            ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(&v1810, v742, HIDWORD(v1723));
            ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(&v1811, v742, HIDWORD(v1723));
            v774 = v1476;
            if ( v1476 == 1 )
              v1449 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_18003E028[0])(v1802 == 0 ? 0xB26720 : 0);
LABEL_946:
            v1517 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E080[0])(v1362, 1LL);
            v775 = 2064;
            if ( v1801 )
              v775 = 133138;
            v1502 = v775;
            if ( v743 )
            {
              v776 = v1803;
              v1460 = v1802;
              v1401 = v1806;
              memset_0(v1779, 0, 0x68uLL);
              memset_0(v1783, 0, 0x68uLL);
              v1524 = 0LL;
              Sizeg = 0;
              v1453 = 0;
              v1842 = 0LL;
              v1843 = 0;
              v1840 = 0LL;
              v1841 = 0LL;
              v1822 = 0LL;
              if ( !v776 )
                goto LABEL_1055;
              v777 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E050[0])(v1362, 7LL);
              if ( !v777 )
                goto LABEL_951;
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v777, 104LL, v1779) )
              {
                v1524 = v1782;
                Sizeg = v1780;
                v1453 = v1781;
              }
              lpMemd = (LPVOID)((__int64 (__fastcall *)(SIZE_T))off_18003E010[0])(v1362);
              v778 = lpMemd;
              if ( !lpMemd )
                goto LABEL_951;
              DWORD1(v1840) = DWORD2(v1810) - v1810;
              DWORD2(v1840) = DWORD1(v1810) - HIDWORD(v1810);
              v1724 = 0LL;
              v1841 = 0LL;
              v1842 = 0LL;
              v1843 = 0;
              LODWORD(v1840) = 40;
              HIDWORD(v1840) = 2097153;
              v1561 = ((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                        lpMemd,
                        &v1840,
                        0LL,
                        &v1724,
                        0LL,
                        0);
              if ( !v1561 )
              {
                v779 = GetLastError();
                v780 = v779;
                if ( v779 > 0 )
                  v780 = (unsigned __int16)v779 | 0x80070000;
                if ( v780 >= 0 )
                  v780 = -2147467259;
LABEL_989:
                ((void (__fastcall *)(LPVOID))off_18003E030[0])(v778);
                if ( v780 < 0 )
                  goto LABEL_1055;
                v809 = v1804;
                v1462 = v1802;
                v1403 = v1807;
                memset_0(v1785, 0, 0x68uLL);
                memset_0(v1789, 0, 0x68uLL);
                v1526 = 0LL;
                Sizei = 0;
                v1455 = 0;
                v1846 = 0LL;
                v1847 = 0;
                v1844 = 0LL;
                v1845 = 0LL;
                v1823 = 0LL;
                if ( !v809 )
                {
LABEL_1055:
                  if ( v1449 )
                    ((void (__fastcall *)(LPVOID))off_18003E038[0])(v1449);
                  goto LABEL_1057;
                }
                v810 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E050[0])(v1362, 7LL);
                if ( v810 )
                {
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v810, 104LL, v1785) )
                  {
                    v1526 = v1788;
                    Sizei = v1786;
                    v1455 = v1787;
                  }
                  lpMeme = (LPVOID)((__int64 (__fastcall *)(SIZE_T))off_18003E010[0])(v1362);
                  v811 = lpMeme;
                  if ( lpMeme )
                  {
                    DWORD1(v1844) = DWORD2(v1811) - v1811;
                    DWORD2(v1844) = DWORD1(v1811) - HIDWORD(v1811);
                    v1725 = 0LL;
                    v1845 = 0LL;
                    v1846 = 0LL;
                    v1847 = 0;
                    LODWORD(v1844) = 40;
                    HIDWORD(v1844) = 2097153;
                    v1562 = ((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                              lpMeme,
                              &v1844,
                              0LL,
                              &v1725,
                              0LL,
                              0);
                    if ( !v1562 )
                    {
                      v812 = GetLastError();
                      v813 = v812;
                      if ( v812 > 0 )
                        v813 = (unsigned __int16)v812 | 0x80070000;
                      if ( v813 >= 0 )
                        v813 = -2147467259;
LABEL_1028:
                      ((void (__fastcall *)(LPVOID))off_18003E030[0])(v811);
                      if ( v813 < 0 )
                        goto LABEL_1055;
                      v838 = 0LL;
                      v839 = v1362;
LABEL_1178:
                      ((void (__fastcall *)(SIZE_T, _QWORD))off_18003E080[0])(v839, v1517);
                      v849 = v1571;
                      if ( !v1571 )
                      {
LABEL_1053:
                        if ( !v838 )
                          goto LABEL_1055;
                        goto LABEL_1054;
                      }
LABEL_1052:
                      ((void (__fastcall *)(SIZE_T))off_18003E038[0])(v849);
                      goto LABEL_1053;
                    }
                    v781 = ((unsigned int (__fastcall *)(SIZE_T, __int64, _BYTE *))off_18003E068[0])(
                             v1562,
                             104LL,
                             v1789) == 0;
                    v814 = 0LL;
                    if ( !v781 )
                      v814 = v1790;
                    DWORD2(v1823) = DWORD2(v1811) - v1811;
                    HIDWORD(v1823) = HIDWORD(v1811) - DWORD1(v1811);
                    v1546 = v814;
                    ((void (__fastcall *)(LPVOID, SIZE_T))off_18003E078[0])(lpMeme, v1562);
                    ((void (__fastcall *)(LPVOID, __int64))off_18003E080[0])(lpMeme, 1LL);
                    v815 = ((__int64 (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(lpMeme, v1403);
                    v816 = off_18003E0E8[0];
                    v1404 = (LPCWSTR)v815;
                    v817 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
                    ((void (__fastcall *)(LPVOID, __int128 *, __int64))v816)(lpMeme, &v1823, v817);
                    v813 = 0;
                    ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                      lpMeme,
                      v809,
                      0xFFFFFFFFLL,
                      &v1823,
                      v1502,
                      0LL);
                    if ( v1476 == 1 )
                    {
                      if ( !v1462 )
                      {
                        v1477 = 0xFFFFFF;
LABEL_1009:
                        v819 = 0;
                        v820 = -(int)v1811;
                        v821 = 0;
                        if ( (int)v1811 >= 0 )
                        {
                          v819 = v1811;
                          v820 = 0;
                        }
                        v822 = -DWORD1(v1811);
                        if ( (SDWORD1(v1811) & 0x80000000) == 0 )
                        {
                          v822 = 0;
                          v821 = DWORD1(v1811);
                        }
                        v823 = DWORD2(v1823) - v820;
                        if ( DWORD2(v1823) - v820 >= Sizei - v819 )
                          v823 = Sizei - v819;
                        v824 = HIDWORD(v1823) - v822;
                        if ( HIDWORD(v1823) - v822 >= v1455 - v821 )
                          v824 = v1455 - v821;
                        if ( v823 > 0 && v824 > 0 )
                        {
                          v1503 = 0;
                          v825 = v1546 + 4 * (v820 + (__int64)(DWORD2(v1823) * v822));
                          v1547 = v825;
                          v826 = &v1526[2 * v819 + 2 * (__int64)(Sizei * v821)];
                          v1578 = 4LL * SDWORD2(v1823);
                          v1599 = 2LL * Sizei;
                          v1527 = v826;
                          do
                          {
                            v827 = (char)v1605;
                            v828 = (unsigned __int8 *)(v825 + 2);
                            v1463 = 0;
                            v829 = (char *)v826 - v825;
                            v830 = 0;
                            do
                            {
                              if ( (unsigned __int8)((*v828 + *(v828 - 2) + 2 * (unsigned int)*(v828 - 1)) >> 2) != 0xFF )
                              {
                                v831 = (unsigned __int8)~((*v828 + *(v828 - 2) + 2 * (unsigned int)*(v828 - 1)) >> 2);
                                v828[(_QWORD)v829] -= ~((*v828 + *(v828 - 2) + 2 * (unsigned int)*(v828 - 1)) >> 2)
                                                    * (v827 - v828[(_QWORD)v829]);
                                v832 = v828[(_QWORD)v829 - 1];
                                v833 = (unsigned __int64)(2155905153LL * v831 * (BYTE1(v1477) - v832)) >> 32;
                                v828[(_QWORD)v829 - 1] = v832 + (v833 >> 7 < 0) + (v833 >> 7);
                                v834 = v828[(_QWORD)v829 - 2];
                                v835 = (unsigned __int64)(2155905153LL * v831 * (BYTE2(v1477) - v834)) >> 32;
                                v828[(_QWORD)v829 - 2] = v834 + (v835 >> 7 < 0) + (v835 >> 7);
                                v836 = v828[(_QWORD)v829 + 1];
                                v837 = v831 * (255 - v836);
                                v830 = v1463;
                                v828[(_QWORD)v829 + 1] = v836 + v837 / 255;
                              }
                              ++v830;
                              v828 += 4;
                              v1463 = v830;
                              v813 = 0;
                            }
                            while ( v830 < v823 );
                            v825 = v1578 + v1547;
                            v826 = &v1527[v1599];
                            v1547 += v1578;
                            v1527 = (unsigned __int16 *)((char *)v1527 + v1599 * 2);
                            ++v1503;
                          }
                          while ( v1503 < v824 );
                          v92 = (int)v1611;
                          v811 = lpMeme;
                        }
                        ((void (__fastcall *)(SIZE_T))off_18003E038[0])(v1562);
                        if ( v1404 )
                          ((void (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(v811, v1404);
                        goto LABEL_1028;
                      }
                      v818 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                    }
                    else
                    {
                      v818 = -5723992;
                    }
                    v1477 = v818;
                    LODWORD(v1605) = v818;
                    goto LABEL_1009;
                  }
                }
LABEL_951:
                GetLastError();
                goto LABEL_1055;
              }
              v781 = ((unsigned int (__fastcall *)(SIZE_T, __int64, _BYTE *))off_18003E068[0])(v1561, 104LL, v1783) == 0;
              v782 = 0LL;
              if ( !v781 )
                v782 = v1784;
              DWORD2(v1822) = DWORD2(v1810) - v1810;
              HIDWORD(v1822) = HIDWORD(v1810) - DWORD1(v1810);
              v1544 = v782;
              ((void (__fastcall *)(LPVOID, SIZE_T))off_18003E078[0])(lpMemd, v1561);
              ((void (__fastcall *)(LPVOID, __int64))off_18003E080[0])(lpMemd, 1LL);
              v783 = ((__int64 (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(lpMemd, v1401);
              v784 = off_18003E0E8[0];
              v1402 = (LPCWSTR)v783;
              v785 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
              ((void (__fastcall *)(LPVOID, __int128 *, __int64))v784)(lpMemd, &v1822, v785);
              v780 = 0;
              ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                lpMemd,
                v776,
                0xFFFFFFFFLL,
                &v1822,
                v1502,
                0LL);
              if ( v1476 == 1 )
              {
                if ( v1460 )
                {
                  v786 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                  LOBYTE(v787) = v786;
                  v1461 = v786;
LABEL_970:
                  v788 = 0;
                  v789 = -(int)v1810;
                  v790 = 0;
                  if ( (int)v1810 >= 0 )
                  {
                    v788 = v1810;
                    v789 = 0;
                  }
                  v791 = -DWORD1(v1810);
                  if ( (SDWORD1(v1810) & 0x80000000) == 0 )
                  {
                    v790 = DWORD1(v1810);
                    v791 = 0;
                  }
                  v792 = DWORD2(v1822) - v789;
                  if ( DWORD2(v1822) - v789 >= Sizeg - v788 )
                    v792 = Sizeg - v788;
                  LODWORD(v1609) = v792;
                  v793 = HIDWORD(v1822) - v791;
                  if ( HIDWORD(v1822) - v791 >= v1453 - v790 )
                    v793 = v1453 - v790;
                  if ( v792 > 0 && v793 > 0 )
                  {
                    v794 = Sizeg;
                    v795 = (int)v1609;
                    v796 = v791 * DWORD2(v1822);
                    v797 = 0;
                    Sizeh = 0;
                    v798 = v1544 + 4 * (v789 + (__int64)v796);
                    v1545 = v798;
                    v799 = &v1524[2 * v788 + 2 * (__int64)(v790 * (int)v794)];
                    v1577 = 4LL * SDWORD2(v1822);
                    v1598 = 2 * v794;
                    v1525 = v799;
                    do
                    {
                      v1454 = 0;
                      v800 = (char *)v799 - v798;
                      v801 = (unsigned __int8 *)(v798 + 2);
                      do
                      {
                        if ( (unsigned __int8)((*v801 + *(v801 - 2) + 2 * (unsigned int)*(v801 - 1)) >> 2) != 0xFF )
                        {
                          v802 = (unsigned __int8)~((*v801 + *(v801 - 2) + 2 * (unsigned int)*(v801 - 1)) >> 2);
                          v801[(_QWORD)v800] -= ~((*v801 + *(v801 - 2) + 2 * (unsigned int)*(v801 - 1)) >> 2)
                                              * (v787 - v801[(_QWORD)v800]);
                          v803 = v801[(_QWORD)v800 - 1];
                          v804 = (unsigned __int64)(2155905153LL * v802 * (BYTE1(v1461) - v803)) >> 32;
                          v801[(_QWORD)v800 - 1] = v803 + (v804 >> 7 < 0) + (v804 >> 7);
                          v805 = v801[(_QWORD)v800 - 2];
                          v806 = (unsigned __int64)(2155905153LL * v802 * (BYTE2(v1461) - v805)) >> 32;
                          v801[(_QWORD)v800 - 2] = v805 + (v806 >> 7 < 0) + (v806 >> 7);
                          v807 = v801[(_QWORD)v800 + 1];
                          v808 = v802 * (255 - v807);
                          v797 = v1454;
                          v801[(_QWORD)v800 + 1] = v807 + v808 / 255;
                        }
                        ++v797;
                        v801 += 4;
                        v1454 = v797;
                        v780 = 0;
                      }
                      while ( v797 < v795 );
                      v797 = 0;
                      v798 = v1577 + v1545;
                      v799 = &v1525[v1598];
                      v1545 += v1577;
                      v1525 = (unsigned __int16 *)((char *)v1525 + v1598 * 2);
                      ++Sizeh;
                    }
                    while ( Sizeh < v793 );
                    v92 = (int)v1611;
                    v778 = lpMemd;
                  }
                  ((void (__fastcall *)(SIZE_T))off_18003E038[0])(v1561);
                  if ( v1402 )
                    ((void (__fastcall *)(LPVOID, LPCWSTR))off_18003E078[0])(v778, v1402);
                  goto LABEL_989;
                }
                v787 = 0xFFFFFF;
              }
              else
              {
                v787 = -5723992;
              }
              v1461 = v787;
              goto LABEL_970;
            }
            if ( v1802 || (v840 = -64, v774 == 1) )
              v840 = -1;
            LOWORD(v1464) = 0;
            BYTE2(v1464) = v840;
            HIBYTE(v1464) = 1;
            Sizej = 0;
            v1456 = 0;
            LODWORD(v1609) = 0;
            v841 = 0;
            v1537 = (void *)((__int64 (__fastcall *)(SIZE_T))off_18003E010[0])(v1362);
            if ( !v1537 )
            {
              GetLastError();
              goto LABEL_1055;
            }
            if ( v774 == 1 )
            {
              v842 = 0;
              v843 = DWORD2(v1811) - v1811;
              if ( DWORD2(v1811) - (int)v1811 <= DWORD2(v1810) - (int)v1810 )
                v843 = DWORD2(v1810) - v1810;
              v844 = HIDWORD(v1811) - DWORD1(v1810);
              LODWORD(v1657) = v843;
              LODWORD(v1612) = HIDWORD(v1811) - DWORD1(v1810);
              if ( v1801 )
              {
                Sizej = v1810 + v843 - DWORD2(v1810);
                v842 = Sizej;
                LODWORD(v1609) = v1811 + v843 - DWORD2(v1811);
                v844 = (int)v1612;
                v841 = (int)v1609;
              }
              LODWORD(v1607) = HIDWORD(v1810) - DWORD1(v1810);
              v845 = DWORD2(v1810) + v842 - v1810;
              v846 = DWORD2(v1811) + v841 - v1811;
              LODWORD(v1608) = DWORD1(v1811) - DWORD1(v1810);
              LODWORD(v1606) = HIDWORD(v1811) - DWORD1(v1810);
            }
            else
            {
              v843 = DWORD2(v1821);
              v844 = HIDWORD(v1821);
              v1744 = v1810;
              v845 = DWORD2(v1810);
              LODWORD(v1607) = HIDWORD(v1810);
              v1456 = DWORD1(v1810);
              v1745 = v1811;
              v846 = DWORD2(v1811);
              Sizej = v1810;
              LODWORD(v1606) = HIDWORD(v1811);
              LODWORD(v1608) = DWORD1(v1811);
              LODWORD(v1609) = v1811;
              LODWORD(v1612) = HIDWORD(v1821);
              LODWORD(v1657) = DWORD2(v1821);
            }
            LODWORD(v1610) = v846;
            v1726 = 0LL;
            v1838 = 0LL;
            v1837 = 0LL;
            v1839 = 0;
            DWORD2(v1836) = -v844;
            LODWORD(v1836) = 40;
            DWORD1(v1836) = v843;
            HIDWORD(v1836) = 2097153;
            v847 = ((__int64 (__fastcall *)(void *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                     v1537,
                     &v1836,
                     0LL,
                     &v1726,
                     0LL,
                     0);
            v1571 = v847;
            if ( !v847 )
            {
              GetLastError();
              v838 = v1537;
LABEL_1054:
              ((void (__fastcall *)(void *))off_18003E030[0])(v838);
              goto LABEL_1055;
            }
            ((void (__fastcall *)(void *, __int64))off_18003E078[0])(v1537, v847);
            if ( v1476 == 1 && v1449 )
            {
              v1824 = 0LL;
              v1826 = (int)v1612;
              v1825 = v843;
              ((void (__fastcall *)(void *, __int64 *))off_18003E0E8[0])(v1537, &v1824);
            }
            v1415 = v1802;
            v1405 = v1806;
            v1528 = (unsigned __int16 *)v1803;
            memset_0(v1791, 0, 0x68uLL);
            memset_0(v1772, 0, 0x68uLL);
            lpMemf = 0LL;
            v1379 = 0;
            lpModuleNameb = 0;
            v1848 = 0LL;
            v1850 = 0LL;
            v1849 = 0LL;
            v1851 = 0;
            v1820 = 0LL;
            if ( !v1528 )
              goto LABEL_1050;
            v848 = ((__int64 (__fastcall *)(void *, __int64))off_18003E050[0])(v1537, 7LL);
            if ( v848 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v848, 104LL, v1791) )
              {
                lpMemf = v1794;
                v1379 = v1792;
                lpModuleNameb = v1793;
              }
              v1563 = ((__int64 (__fastcall *)(void *))off_18003E010[0])(v1537);
              if ( v1563 )
              {
                v912 = v845 - Sizej;
                DWORD2(v1848) = v1456 - (_DWORD)v1607;
                v1727 = 0LL;
                v1849 = 0LL;
                v1850 = 0LL;
                v1851 = 0;
                LODWORD(v1848) = 40;
                DWORD1(v1848) = v912;
                HIDWORD(v1848) = 2097153;
                v913 = ((__int64 (__fastcall *)(SIZE_T, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                         v1563,
                         &v1848,
                         0LL,
                         &v1727,
                         0LL,
                         0);
                v1548 = v913;
                if ( v913 )
                {
                  v916 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v913, 104LL, v1772);
                  DWORD2(v1820) = v912;
                  v917 = 0LL;
                  if ( v916 )
                    v917 = v1773;
                  HIDWORD(v1820) = (_DWORD)v1607 - v1456;
                  v1579 = v917;
                  ((void (__fastcall *)(SIZE_T, SIZE_T))off_18003E078[0])(v1563, v1548);
                  ((void (__fastcall *)(SIZE_T, __int64))off_18003E080[0])(v1563, 1LL);
                  v918 = ((__int64 (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(v1563, v1405);
                  v919 = off_18003E0E8[0];
                  v1406 = (LPCWSTR)v918;
                  v920 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
                  ((void (__fastcall *)(SIZE_T, __int128 *, __int64))v919)(v1563, &v1820, v920);
                  v914 = 0;
                  ((void (__fastcall *)(SIZE_T, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                    v1563,
                    v1528,
                    0xFFFFFFFFLL,
                    &v1820,
                    v1502,
                    0LL);
                  if ( v1476 == 1 )
                  {
                    if ( v1415 )
                      v1416 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                    else
                      v1416 = 0xFFFFFF;
                  }
                  else
                  {
                    v1416 = -5723992;
                  }
                  v921 = 0;
                  v922 = -Sizej;
                  v923 = 0;
                  if ( Sizej >= 0 )
                  {
                    v921 = Sizej;
                    v922 = 0;
                  }
                  v924 = -v1456;
                  if ( v1456 >= 0 )
                  {
                    v923 = v1456;
                    v924 = 0;
                  }
                  v925 = DWORD2(v1820) - v922;
                  if ( DWORD2(v1820) - v922 >= v1379 - v921 )
                    v925 = v1379 - v921;
                  LODWORD(v1607) = v925;
                  v926 = HIDWORD(v1820) - v924;
                  if ( HIDWORD(v1820) - v924 >= lpModuleNameb - v923 )
                    v926 = lpModuleNameb - v923;
                  lpModuleNamed = v926;
                  if ( v925 > 0 && v926 > 0 )
                  {
                    v927 = v1379;
                    v928 = v1379 * v923;
                    v1381 = 0;
                    v929 = v1579 + 4 * (v922 + (__int64)(DWORD2(v1820) * v924));
                    v930 = (unsigned __int16 *)&lpMemf[4 * v921 + 4 * (__int64)v928];
                    lpMemg = 4LL * SDWORD2(v1820);
                    v1580 = 2 * v927;
                    v1529 = v930;
                    do
                    {
                      v931 = (unsigned __int8 *)(v929 + 2);
                      v932 = 0;
                      v933 = (char *)v930 - v929;
                      do
                      {
                        if ( (unsigned __int8)((*v931 + *(v931 - 2) + 2 * (unsigned int)*(v931 - 1)) >> 2) != 0xFF )
                        {
                          v934 = (unsigned __int8)~((*v931 + *(v931 - 2) + 2 * (unsigned int)*(v931 - 1)) >> 2);
                          v933[(_QWORD)v931] -= ~((*v931 + *(v931 - 2) + 2 * (unsigned int)*(v931 - 1)) >> 2)
                                              * (v1416 - v933[(_QWORD)v931]);
                          v935 = v931[(_QWORD)v933 - 1];
                          v936 = (unsigned __int64)(2155905153LL * v934 * (BYTE1(v1416) - v935)) >> 32;
                          v931[(_QWORD)v933 - 1] = v935 + (v936 >> 7 < 0) + (v936 >> 7);
                          v937 = v931[(_QWORD)v933 - 2];
                          v938 = (unsigned __int64)(2155905153LL * v934 * (BYTE2(v1416) - v937)) >> 32;
                          v931[(_QWORD)v933 - 2] = v937 + (v938 >> 7 < 0) + (v938 >> 7);
                          v939 = v931[(_QWORD)v933 + 1];
                          v940 = v934 * (255 - v939);
                          v925 = (int)v1607;
                          v931[(_QWORD)v933 + 1] = v939 + v940 / 255;
                        }
                        v931 += 4;
                        ++v932;
                        v914 = 0;
                      }
                      while ( v932 < v925 );
                      v930 = &v1529[v1580];
                      v929 += lpMemg;
                      v1529 = (unsigned __int16 *)((char *)v1529 + v1580 * 2);
                      ++v1381;
                    }
                    while ( v1381 < lpModuleNamed );
                    v92 = (int)v1611;
                    v843 = (unsigned int)v1657;
                    v846 = (int)v1610;
                  }
                  ((void (__fastcall *)(SIZE_T))off_18003E038[0])(v1548);
                  if ( v1406 )
                    ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(v1563, v1406);
                }
                else
                {
                  v914 = GetLastError();
                  v915 = v914 < 0;
                  if ( v914 > 0 )
                  {
                    v914 = (unsigned __int16)v914 | 0x80070000;
                    v915 = v914 < 0;
                  }
                  if ( !v915 )
                    v914 = -2147467259;
                }
                ((void (__fastcall *)(SIZE_T))off_18003E030[0])(v1563);
                if ( v914 < 0 )
                  goto LABEL_1050;
                v941 = v1804;
                lpModuleNamee = v1802;
                v1407 = v1807;
                v1530 = (unsigned __int16 *)v1804;
                memset_0(v1795, 0, 0x68uLL);
                memset_0(v1799, 0, 0x68uLL);
                lpMemh = 0LL;
                v1382 = 0;
                v1417 = 0;
                v1854 = 0LL;
                v1855 = 0;
                v1852 = 0LL;
                v1853 = 0LL;
                v1827 = 0LL;
                if ( !v941 )
                  goto LABEL_1050;
                v838 = v1537;
                v942 = ((__int64 (__fastcall *)(void *, __int64))off_18003E050[0])(v1537, 7LL);
                if ( !v942 )
                {
                  GetLastError();
                  goto LABEL_1051;
                }
                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v942, 104LL, v1795) )
                {
                  lpMemh = v1798;
                  v1382 = v1796;
                  v1417 = v1797;
                }
                v1564 = ((__int64 (__fastcall *)(void *))off_18003E010[0])(v1537);
                if ( v1564 )
                {
                  v943 = v846 - (_DWORD)v1609;
                  DWORD2(v1852) = (_DWORD)v1608 - (_DWORD)v1606;
                  v1728 = 0LL;
                  v1853 = 0LL;
                  v1854 = 0LL;
                  v1855 = 0;
                  LODWORD(v1852) = 40;
                  DWORD1(v1852) = v943;
                  HIDWORD(v1852) = 2097153;
                  v944 = ((__int64 (__fastcall *)(SIZE_T, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18003E018[0])(
                           v1564,
                           &v1852,
                           0LL,
                           &v1728,
                           0LL,
                           0);
                  v1549 = v944;
                  if ( !v944 )
                  {
                    v945 = GetLastError();
                    v946 = v945 < 0;
                    if ( v945 > 0 )
                    {
                      v945 = (unsigned __int16)v945 | 0x80070000;
                      v946 = v945 < 0;
                    }
                    if ( !v946 )
                      v945 = -2147467259;
                    v947 = v1564;
LABEL_1174:
                    ((void (__fastcall *)(SIZE_T))off_18003E030[0])(v947);
                    if ( v945 >= 0 )
                    {
                      v838 = v1537;
                      v839 = v1362;
                      if ( v1476 == 1 )
                        ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, void *, _DWORD, _DWORD, int))off_18003E000[0])(
                          v1362,
                          (unsigned int)v1810,
                          DWORD1(v1810),
                          v843,
                          (_DWORD)v1612,
                          v1537,
                          0,
                          0,
                          13369376);
                      else
                        ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, void *, _DWORD, _DWORD, unsigned int, _DWORD, int))off_18003E040[0])(
                          v1362,
                          (unsigned int)v1821,
                          DWORD1(v1821),
                          v843,
                          (_DWORD)v1612,
                          v1537,
                          0,
                          0,
                          v843,
                          (_DWORD)v1612,
                          v1464);
                      goto LABEL_1178;
                    }
                    v838 = v1537;
LABEL_1051:
                    v849 = v1571;
                    goto LABEL_1052;
                  }
                  v948 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_18003E068[0])(v944, 104LL, v1799);
                  DWORD2(v1827) = v943;
                  v949 = 0LL;
                  if ( v948 )
                    v949 = v1800;
                  HIDWORD(v1827) = (_DWORD)v1606 - (_DWORD)v1608;
                  v1581 = v949;
                  ((void (__fastcall *)(SIZE_T, SIZE_T))off_18003E078[0])(v1564, v1549);
                  ((void (__fastcall *)(SIZE_T, __int64))off_18003E080[0])(v1564, 1LL);
                  v950 = ((__int64 (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(v1564, v1407);
                  v951 = off_18003E0E8[0];
                  v1408 = (LPCWSTR)v950;
                  v952 = ((__int64 (__fastcall *)(_QWORD))off_18003E070[0])(0LL);
                  v947 = v1564;
                  ((void (__fastcall *)(SIZE_T, __int128 *, __int64))v951)(v1564, &v1827, v952);
                  v945 = 0;
                  ((void (__fastcall *)(SIZE_T, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                    v1564,
                    v1530,
                    0xFFFFFFFFLL,
                    &v1827,
                    v1502,
                    0LL);
                  if ( v1476 == 1 )
                  {
                    if ( !lpModuleNamee )
                    {
                      lpModuleNamef = 0xFFFFFF;
LABEL_1155:
                      v954 = 0;
                      v955 = -(int)v1609;
                      v956 = 0;
                      if ( (int)v1609 >= 0 )
                      {
                        v954 = (int)v1609;
                        v955 = 0;
                      }
                      v957 = -(int)v1608;
                      if ( (int)v1608 >= 0 )
                      {
                        v956 = (int)v1608;
                        v957 = 0;
                      }
                      v958 = DWORD2(v1827) - v955;
                      if ( DWORD2(v1827) - v955 >= v1382 - v954 )
                        v958 = v1382 - v954;
                      LODWORD(v1606) = v958;
                      v959 = HIDWORD(v1827) - v957;
                      if ( HIDWORD(v1827) - v957 >= v1417 - v956 )
                        v959 = v1417 - v956;
                      if ( v958 > 0 && v959 > 0 )
                      {
                        v960 = v1382;
                        v961 = (int)v1606;
                        v1383 = 0;
                        v962 = (unsigned __int16 *)(v1581 + 4 * (v955 + (__int64)(v957 * DWORD2(v1827))));
                        v1531 = v962;
                        v963 = &lpMemh[4 * v954 + 4 * (__int64)(v956 * (int)v960)];
                        v1582 = 2LL * SDWORD2(v1827);
                        v1600 = 4 * v960;
                        lpMemi = v963;
                        do
                        {
                          v964 = (char)v1605;
                          v965 = (unsigned __int8 *)(v962 + 1);
                          v1418 = 0;
                          v966 = v963 - (char *)v962;
                          v967 = 0;
                          do
                          {
                            if ( (unsigned __int8)((*v965 + *(v965 - 2) + 2 * (unsigned int)*(v965 - 1)) >> 2) != 0xFF )
                            {
                              v968 = (unsigned __int8)~((*v965 + *(v965 - 2) + 2 * (unsigned int)*(v965 - 1)) >> 2);
                              v965[v966] -= ~((*v965 + *(v965 - 2) + 2 * (unsigned int)*(v965 - 1)) >> 2)
                                          * (v964 - v965[v966]);
                              v969 = v965[v966 - 1];
                              v970 = (unsigned __int64)(2155905153LL * v968 * (BYTE1(lpModuleNamef) - v969)) >> 32;
                              v965[v966 - 1] = v969 + (v970 >> 7 < 0) + (v970 >> 7);
                              v971 = v965[v966 - 2];
                              v972 = (unsigned __int64)(2155905153LL * v968 * (BYTE2(lpModuleNamef) - v971)) >> 32;
                              v965[v966 - 2] = v971 + (v972 >> 7 < 0) + (v972 >> 7);
                              v973 = v965[v966 + 1];
                              v974 = v968 * (255 - v973);
                              v967 = v1418;
                              v965[v966 + 1] = v973 + v974 / 255;
                            }
                            ++v967;
                            v965 += 4;
                            v1418 = v967;
                            v945 = 0;
                          }
                          while ( v967 < v961 );
                          v962 = &v1531[v1582];
                          v963 = &lpMemi[v1600];
                          v1531 = (unsigned __int16 *)((char *)v1531 + v1582 * 2);
                          lpMemi += v1600;
                          ++v1383;
                        }
                        while ( v1383 < v959 );
                        v92 = (int)v1611;
                        v843 = (unsigned int)v1657;
                        v947 = v1564;
                      }
                      ((void (__fastcall *)(SIZE_T))off_18003E038[0])(v1549);
                      if ( v1408 )
                        ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(v947, v1408);
                      goto LABEL_1174;
                    }
                    v953 = ((__int64 (__fastcall *)(__int64))off_18003E118[0])(8LL);
                  }
                  else
                  {
                    v953 = -5723992;
                  }
                  lpModuleNamef = v953;
                  LODWORD(v1605) = v953;
                  goto LABEL_1155;
                }
              }
            }
            GetLastError();
LABEL_1050:
            v838 = v1537;
            goto LABEL_1051;
          }
          v635 = 0LL;
          v1717 = 0LL;
          v1718 = 0LL;
          v634 = 0;
          v1719 = 0LL;
          v1720 = 0LL;
          v1721 = 0LL;
          v1722 = 0LL;
          v1656 = 0;
          if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_18003E0A0[0])(
                  8LL,
                  &v1617,
                  0LL,
                  &v1656) )
            goto LABEL_711;
          v1542 = MemoryAlloc(2LL * v1656);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1721);
          if ( !v1542 )
          {
            v1721 = 0LL;
            v634 = -2147024882;
            goto LABEL_727;
          }
          v1721 = v1542;
          v637 = MemoryAlloc(4LL * (v1617 + 1));
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1722);
          if ( v637 )
          {
            v1722 = v637;
            if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _WORD *, unsigned int *))off_18003E0A0[0])(
                    8LL,
                    &v1617,
                    v1542,
                    &v1656) )
            {
LABEL_711:
              v636 = GetLastError();
              v634 = v636;
              if ( v636 > 0 )
                v634 = (unsigned __int16)v636 | 0x80070000;
              if ( v634 >= 0 )
                v634 = -2147467259;
LABEL_727:
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1722);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1721);
              if ( v634 >= 0 )
              {
                v642 = 0;
                v643 = 0;
                Sized = 0;
                if ( (_DWORD)v1457 )
                {
                  v644 = 0LL;
                  while ( 2 )
                  {
                    v645 = 0;
                    v646 = dword_180038E50;
                    do
                    {
                      if ( v635[v644] == *v646 )
                      {
                        v642 = v645;
                        Sized = v645;
                        goto LABEL_736;
                      }
                      ++v645;
                      ++v646;
                    }
                    while ( v645 < 0x26 );
                    ++v643;
                    ++v644;
                    if ( v643 < (unsigned int)v1457 )
                      continue;
                    break;
                  }
                }
LABEL_736:
                v647 = v642;
                v1458 = 0;
                if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_18003E0A8[0])(
                       dword_180038E50[v642],
                       v1877,
                       85LL)
                  && ((int (__fastcall *)(_BYTE *, __int64, char *))off_18003E090[0])(v1877, 88LL, v1828) > 0 )
                {
                  v1458 = (v1829 >> 27) & 1;
                }
                v648 = L"Segoe UI Light";
                v649 = 19LL;
                v650 = (const wchar_t **)v1875;
                do
                {
                  *v650 = v648;
                  v651 = -1LL;
                  do
                    ++v651;
                  while ( v648[v651] );
                  ++v650;
                  v648 += v651 + 1;
                  --v649;
                }
                while ( v649 );
                v1397 = (LPCWSTR)v1875[byte_180034830[3 * v647]];
                v1523 = (unsigned __int16 *)v1875[byte_180034830[3 * v647 + 1]];
                lpMemb = (size_t *)v1875[byte_180034830[3 * v647 + 2]];
                v652 = (char *)MemoryAlloc(0x1C90uLL);
                v1377 = v652;
                if ( v652 )
                {
                  v653 = 0;
                  v654 = (unsigned __int8 *)&unk_1800371B2;
                  v655 = 0;
                  v656 = 0;
                  v657 = -1;
                  v658 = v652 + 7;
                  v659 = 914LL;
                  do
                  {
                    v660 = *(v654 - 1) | (*(v654 - 2) << 8);
                    v661 = v654[2] << 8;
                    v662 = *v654;
                    v654 += 8;
                    v663 = *(v654 - 7) | ((v662 | (v660 << 8)) << 8);
                    v664 = v663 ^ v653;
                    v665 = *(v654 - 3) | ((*(v654 - 4) | ((*(v654 - 5) | v661) << 8)) << 8);
                    v666 = v664 ^ v665 ^ v655 ^ 0xAC987321;
                    v667 = (__ROL4__(v666, 10) + 4991 * __ROL4__(v666 + 1419157410, 5)) ^ v664;
                    v668 = (43881 * __ROR4__(v667 + 133239679, 9) - __ROL4__(v667, 2)) ^ v666;
                    v669 = (24670 * v668 - (v668 >> 13) - 123127970) ^ v667;
                    v670 = (2033 * __ROL4__(v669 ^ 0xAB69, 6) - __ROL4__(v669, 2)) ^ v668;
                    v671 = (133239679 - (v670 ^ 0xAB69605E)) ^ v669;
                    v672 = (43881 * (v671 ^ 0x137F)) ^ __ROR4__(v671, 6) ^ v670;
                    v673 = (__ROL4__(v672, 2) + 24670 * __ROR4__(v672 + 133239679, 15)) ^ v671;
                    v674 = (2033 * __ROR4__(v673 + 1419157410, 14) - __ROL4__(v673, 8)) ^ v672;
                    v675 = __ROR4__(v674, 10) ^ (4991 * __ROR4__(v674 ^ 0xAB69605E, 12)) ^ v673;
                    v676 = (v675 >> 10) ^ (43881 * (v675 ^ 0x7F1)) ^ v674;
                    v677 = (2033 * (__ROR4__(~v676, 5) + 24670)) ^ v675;
                    v678 = v676 ^ (v677 - 2033) ^ 0xAB69605E;
                    v679 = ((v678 >> 2) + 4991 * __ROL4__(v676 ^ (v677 - 2033) ^ 0xAB6967AF, 2)) ^ v677;
                    v680 = (__ROL4__(v679, 7) + 43881 * __ROR4__(v679 - 133239679, 6)) ^ v678;
                    v681 = (24670 * (v680 ^ 0x137F) + __ROR4__(v680, 9)) ^ v679;
                    v682 = (__ROL4__(v681, 7) + 2033 * __ROL4__(v681 ^ 0xAB69, 5)) ^ v680;
                    v683 = v682 ^ v681 ^ 0xAC987321;
                    v684 = (4991 * __ROR4__(v683, 3) - 219010071) ^ v682;
                    v685 = (24670 * __ROR4__(v684 - 133239679, 1) - __ROR4__(v684, 6)) ^ v683;
                    v686 = (__ROL4__(v685, 14) + 2033 * __ROL4__(v685 - 1419157410, 3)) ^ v684;
                    v687 = (4991 * __ROL4__(v686 - 1419157410, 15) - __ROR4__(v686, 14)) ^ v685;
                    v688 = (v687 >> 3) ^ (43881 * (v687 ^ 0x605E)) ^ v686;
                    v689 = 24670 * __ROL4__(v688 ^ 0x7F1137F, 4);
                    v690 = v688;
                    v691 = v657 ^ v688;
                    v657 = v665;
                    v692 = v656 ^ __ROL4__(v690, 2) ^ v689;
                    v656 = v663;
                    v693 = v692 ^ v687;
                    *(v658 - 4) = v693;
                    *v658 = v691;
                    v658 += 8;
                    v694 = __ROR4__(v693, 8);
                    *(v658 - 13) = v694;
                    v695 = __ROR4__(v691, 8);
                    *(v658 - 9) = v695;
                    v696 = __ROR4__(v694, 8);
                    *(v658 - 14) = v696;
                    v697 = __ROR4__(v695, 8);
                    *(v658 - 10) = v697;
                    v698 = __ROR4__(v696, 8);
                    v699 = __ROR4__(v697, 8);
                    *(v658 - 15) = v698;
                    *(v658 - 11) = v699;
                    v655 = __ROR4__(v699, 8);
                    v653 = __ROR4__(v698, 8);
                    --v659;
                  }
                  while ( v659 );
                  v92 = (int)v1611;
                  v700 = v1377;
                  v701 = 0LL;
                  v702 = 0LL;
                  do
                  {
                    v703 = _mm_loadu_si128((const __m128i *)&v1377[v701]);
                    v701 += 16LL;
                    v704 = _mm_xor_si128(v703, v702);
                    v702 = v704;
                  }
                  while ( v701 < 0x1C90 );
                  v705 = _mm_xor_si128(v704, _mm_srli_si128(v704, 8));
                  v706 = _mm_xor_si128(v705, _mm_srli_si128(v705, 4));
                  v707 = _mm_xor_si128(v706, _mm_srli_si128(v706, 2));
                  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v707, _mm_srli_si128(v707, 1))) == 127LL )
                  {
                    v1718 = v1377;
                    v1719 = 7312LL;
                    v634 = 0;
                    if ( v1377 )
                      v1719 = 7312LL;
                    else
                      v700 = 0LL;
                    v708 = v1869;
                    v709 = 6LL;
                    do
                    {
                      for ( n = 0; n < 0x26; ++n )
                      {
                        if ( Sized == n )
                          *v708 = v700;
                        v711 = -1LL;
                        do
                          ++v711;
                        while ( v700[v711] );
                        v700 += v711 + 1;
                      }
                      ++v708;
                      --v709;
                    }
                    while ( v709 );
                    v712 = MemoryAlloc(0x18uLL);
                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1720);
                    if ( v712 )
                    {
                      v1720 = v712;
                      Sizee = 0;
                      *(_OWORD *)v712 = 0LL;
                      v712[2] = 0LL;
                      v713 = v1876;
                      v714 = v712;
                      v715 = 0;
                      v1378 = v712;
                      v1414 = v1876;
                      v1606 = v712;
                      while ( 2 )
                      {
                        v716 = *v713;
                        v717 = &unk_180038EE8;
                        v718 = 0LL;
                        while ( v716 != *v717 )
                        {
                          v718 = (unsigned int)(v718 + 1);
                          ++v717;
                          if ( (unsigned int)v718 >= 6 )
                            goto LABEL_778;
                        }
                        v719 = v1869[v718];
                        v720 = -1LL;
                        do
                          ++v720;
                        while ( *(_BYTE *)(v719 + v720) );
                        v721 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_18003E0C0[0])(
                                 65001LL,
                                 0LL,
                                 v719,
                                 (unsigned int)(v720 + 1),
                                 0LL,
                                 0);
                        v1452 = v721;
                        if ( !v721 )
                        {
                          v725 = GetLastError();
                          v634 = v725;
                          if ( v725 > 0 )
                            v634 = (unsigned __int16)v725 | 0x80070000;
                          if ( v634 >= 0 )
                            v634 = -2147467259;
                          goto LABEL_788;
                        }
                        v722 = MemoryAlloc(2LL * v721);
                        *v1378 = v722;
                        if ( !v722 )
                          goto LABEL_764;
                        v723 = -1LL;
                        do
                          ++v723;
                        while ( *(_BYTE *)(v719 + v723) );
                        if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, void *, unsigned int))off_18003E0C0[0])(
                                65001LL,
                                0LL,
                                v719,
                                (unsigned int)(v723 + 1),
                                v722,
                                v1452) )
                        {
                          v724 = GetLastError();
                          v634 = v724;
                          if ( v724 > 0 )
                            v634 = (unsigned __int16)v724 | 0x80070000;
                          if ( v634 >= 0 )
                            v634 = -2147467259;
                          goto LABEL_788;
                        }
                        v714 = v1378;
                        v715 = Sizee;
LABEL_778:
                        ++v715;
                        v713 = v1414 + 1;
                        Sizee = v715;
                        ++v714;
                        ++v1414;
                        v1378 = v714;
                        if ( v715 < 3 )
                          continue;
                        break;
                      }
                      v712 = 0LL;
                      v1715[0] = v1606;
                      v1801 = v1458;
                      v1720 = 0LL;
                    }
                    else
                    {
                      v712 = 0LL;
                      v1720 = 0LL;
LABEL_764:
                      v634 = -2147024882;
                    }
LABEL_788:
                    if ( v712 )
                    {
                      v726 = 3LL;
                      do
                      {
                        v727 = (_WORD *)*v712;
                        if ( *v712 )
                        {
                          v728 = -1LL;
                          do
                            ++v728;
                          while ( v727[v728] );
                          memset(v727, 0, 2 * v728 + 2);
                          MemoryFree((void *)*v712);
                          v726 = lpModuleNamea;
                        }
                        ++v712;
                        lpModuleNamea = --v726;
                      }
                      while ( v726 );
                    }
                  }
                  else
                  {
                    v634 = -1073425151;
                    MemoryFree(v1377);
                    v1719 = 0LL;
                  }
                }
                else
                {
                  v634 = -2147024882;
                }
              }
              if ( v1718 )
                memset(v1718, 0, v1719);
              v729 = lpMemb;
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1720);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1718);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1717);
              if ( v634 < 0 )
                goto LABEL_831;
              if ( v1715[0] )
                v730 = (void **)v1715[0];
              else
                v730 = 0LL;
              v1803 = *v730;
              if ( v1715[0] )
                v731 = (void **)v1715[0];
              else
                v731 = 0LL;
              v1804 = v731[1];
              if ( v1715[0] )
                v732 = (void **)v1715[0];
              else
                v732 = 0LL;
              v733 = v732[2];
              v1761 = 0LL;
              LODWORD(v1761) = 16;
              v1805 = v733;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_18003E168)(
                                    66LL,
                                    0LL,
                                    &v1761) )
              {
                v734 = GetLastError();
                v634 = v734;
                if ( v734 > 0 )
                  v634 = (unsigned __int16)v734 | 0x80070000;
                v1802 = 0;
                if ( v634 >= 0 )
                  v634 = -2147467259;
                goto LABEL_831;
              }
              v1802 = BYTE4(v1761) & 1;
              v735 = 42;
              v1459 = 42;
              switch ( v1476 )
              {
                case 1:
                  v1501 = 11;
                  break;
                case 2:
                  v1516 = 15;
                  v1501 = 11;
                  goto LABEL_820;
                case 3:
                  v735 = 225;
                  v1501 = 225;
                  break;
                default:
                  goto LABEL_820;
              }
              v1516 = v735;
LABEL_820:
              v736 = 96;
              Sizef = 96;
              memset_0(v1865, 0, 0xDCuLL);
              v1866 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18003E0E0[0])(0LL, 0xFFFFFFFFLL, v1865) )
              {
                v736 = v1867;
                *((_QWORD *)&v1760 + 1) = v1868;
                *(_QWORD *)&v1760 = 0LL;
                if ( v1867 < 0x60u )
                  v736 = 96;
                Sizef = v736;
              }
              v737 = lpMemb;
              if ( v1476 == 1 )
                v737 = (size_t *)v1397;
              lpMemc = v737;
              memset_0(v1856, 0, 0x5CuLL);
              v634 = 0;
              v1543 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
              if ( v1543 )
              {
                v745 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1516, v736, 72LL);
                v1856[4] = 400;
                v1856[0] = -v745;
                v1857 = 5;
                StringCchCopyW(v1858, 0x20uLL, lpMemc);
                v746 = ((__int64 (__fastcall *)(_DWORD *))off_18003E020[0])(v1856);
                if ( v746 )
                {
                  v1806 = (const WCHAR *)v746;
                }
                else
                {
                  v634 = GetLastError();
                  v747 = v634 < 0;
                  if ( v634 > 0 )
                  {
                    v634 = (unsigned __int16)v634 | 0x80070000;
                    v747 = v634 < 0;
                  }
                  if ( !v747 )
                    v634 = -2147467259;
                }
                ((void (__fastcall *)(_QWORD, SIZE_T))off_18003E160[0])(0LL, v1543);
              }
              else
              {
                v634 = GetLastError();
                v738 = v634 < 0;
                if ( v634 > 0 )
                {
                  v634 = (unsigned __int16)v634 | 0x80070000;
                  v738 = v634 < 0;
                }
                if ( !v738 )
                  goto LABEL_830;
              }
              if ( v634 < 0 )
                goto LABEL_831;
              if ( v1476 == 1 )
                v729 = (size_t *)v1397;
              memset_0(v1859, 0, 0x5CuLL);
              v634 = 0;
              v1398 = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
              if ( !v1398 )
              {
                v748 = GetLastError();
                v634 = v748;
                if ( v748 > 0 )
                  v634 = (unsigned __int16)v748 | 0x80070000;
                if ( v634 >= 0 )
                  v634 = -2147467259;
                goto LABEL_831;
              }
              v749 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1501, v736, 72LL);
              v1859[4] = 400;
              v1860 = 5;
              v1859[0] = -v749;
              StringCchCopyW(v1861, 0x20uLL, v729);
              v750 = ((__int64 (__fastcall *)(_DWORD *))off_18003E020[0])(v1859);
              v751 = 0;
              if ( v750 )
              {
                v1807 = (const WCHAR *)v750;
              }
              else
              {
                v752 = GetLastError();
                v634 = v752;
                if ( v752 > 0 )
                  v634 = (unsigned __int16)v752 | 0x80070000;
                if ( v634 >= 0 )
                  v634 = -2147467259;
              }
              ((void (__fastcall *)(_QWORD, LPCWSTR))off_18003E160[0])(0LL, v1398);
              if ( v634 < 0 )
                goto LABEL_831;
              v753 = 0;
              if ( v1476 != 1 )
              {
                if ( v1476 == 2 )
                {
                  v753 = 0;
                  v751 = SDWORD2(v1760) / 4;
LABEL_876:
                  *((_QWORD *)&v1821 + 1) = __PAIR64__(v753, v751);
                  if ( v1476 == 1 )
                  {
                    v1501 = 150;
                    v1452 = 32;
                  }
                  else
                  {
                    if ( (unsigned int)(v1476 - 2) >= 2 )
                    {
                      v1459 = v1617;
                      v754 = v1516;
                      goto LABEL_883;
                    }
                    v1501 = 0;
                    v1459 = 0;
                    v1452 = 0;
                  }
                  v754 = 0;
                  v1516 = 0;
LABEL_883:
                  v634 = 0;
                  v755 = v1803;
                  v756 = v751 - v1501 - v754;
                  DWORD2(v1811) = v756;
                  DWORD2(v1810) = v756;
                  v1399 = (LPCWSTR)((__int64 (__fastcall *)(SIZE_T, const WCHAR *))off_18003E078[0])(v1560, v1806);
                  if ( !((unsigned int (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                          v1560,
                          v755,
                          0xFFFFFFFFLL,
                          &v1810,
                          3152,
                          0LL) )
                    v634 = -2147467259;
                  if ( v1399 )
                    ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(v1560, v1399);
                  if ( v634 < 0 )
                    goto LABEL_831;
                  v757 = v1804;
                  v634 = 0;
                  v1400 = (LPCWSTR)((__int64 (__fastcall *)(SIZE_T, const WCHAR *))off_18003E078[0])(v1560, v1807);
                  if ( !((unsigned int (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_18003E0D8[0])(
                          v1560,
                          v757,
                          0xFFFFFFFFLL,
                          &v1811,
                          3152,
                          0LL) )
                    v634 = -2147467259;
                  if ( v1400 )
                    ((void (__fastcall *)(SIZE_T, LPCWSTR))off_18003E078[0])(v1560, v1400);
                  if ( v634 < 0 )
                    goto LABEL_831;
                  if ( (unsigned int)(v1476 - 2) <= 1 )
                  {
                    v756 = DWORD2(v1811);
                    if ( SDWORD2(v1810) > SDWORD2(v1811) )
                      v756 = DWORD2(v1810);
                  }
                  if ( v1801 )
                  {
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(
                      &v1810,
                      v756 + v1516 - DWORD2(v1810),
                      v1459);
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(
                      &v1811,
                      v756 + v1516 - DWORD2(v1811),
                      HIDWORD(v1810) + v1452);
                  }
                  else
                  {
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(&v1810, v1501, v1459);
                    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18003E150[0])(
                      &v1811,
                      v1501,
                      HIDWORD(v1810) + v1452);
                  }
                  if ( (unsigned int)(v1476 - 2) <= 1 )
                  {
                    *((_QWORD *)&v1821 + 1) = __PAIR64__(HIDWORD(v1811), v756);
                    v1809 = -5723992;
                  }
                  else if ( v1476 == 1 )
                  {
                    v1809 = 0xFFFFFF;
                    memset_0(v1862, 0, 0x5CuLL);
                    v634 = 0;
                    v758 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0F8[0])(0LL, 0LL, 1027LL);
                    if ( v758 )
                    {
                      v760 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18003E0B8[0])(11LL, Sizef);
                      v1862[4] = 400;
                      v1862[0] = -v760;
                      v1863 = 5;
                      StringCchCopyW(v1864, 0x20uLL, (size_t *)v1523);
                      v761 = ((__int64 (__fastcall *)(_DWORD *))off_18003E020[0])(v1862);
                      if ( v761 )
                      {
                        v1808 = v761;
                      }
                      else
                      {
                        v634 = GetLastError();
                        v762 = v634 < 0;
                        if ( v634 > 0 )
                        {
                          v634 = (unsigned __int16)v634 | 0x80070000;
                          v762 = v634 < 0;
                        }
                        if ( !v762 )
                          v634 = -2147467259;
                      }
                      ((void (__fastcall *)(_QWORD, __int64))off_18003E160[0])(0LL, v758);
                    }
                    else
                    {
                      v634 = GetLastError();
                      v759 = v634 < 0;
                      if ( v634 > 0 )
                      {
                        v634 = (unsigned __int16)v634 | 0x80070000;
                        v759 = v634 < 0;
                      }
                      if ( !v759 )
                      {
LABEL_830:
                        v634 = -2147467259;
LABEL_831:
                        ((void (__fastcall *)(_QWORD, SIZE_T))off_18003E160[0])(0LL, v1560);
                        goto LABEL_832;
                      }
                    }
                    if ( v634 < 0 )
                      goto LABEL_831;
                    v763 = v1805;
                    v634 = 0;
                    v1814 = v756;
                    v764 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_18003E078[0])(v1560, v1808);
                    if ( !((unsigned int (__fastcall *)(SIZE_T, void *, __int64, unsigned int *, int, _QWORD))off_18003E0D8[0])(
                            v1560,
                            v763,
                            0xFFFFFFFFLL,
                            &v1812,
                            1120,
                            0LL) )
                      v634 = -2147467259;
                    if ( v764 )
                      ((void (__fastcall *)(SIZE_T, __int64))off_18003E078[0])(v1560, v764);
                    if ( v634 < 0 )
                      goto LABEL_831;
                    v765 = v1814 + 24;
                    if ( (int)(v1814 + 24) < 90 )
                      v765 = 90;
                    v1814 = v765;
                    v1815 = 32;
                    v1812 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1812, Sizef, 96LL);
                    v1813 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1813, Sizef, 96LL);
                    v1814 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1814, Sizef, 96LL);
                    v1815 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18003E0B8[0])(v1815, Sizef, 96LL);
                    if ( v1801 )
                    {
                      v766 = (unsigned int)v1810;
                      if ( (int)v1810 >= (int)v1811 )
                        v766 = (unsigned int)v1811;
                    }
                    else
                    {
                      v767 = DWORD2(v1810);
                      if ( SDWORD2(v1810) <= SDWORD2(v1811) )
                        v767 = DWORD2(v1811);
                      v766 = v1812 + v767 - v1814;
                    }
                    ((void (__fastcall *)(unsigned int *, __int64, _QWORD))off_18003E150[0])(
                      &v1812,
                      v766,
                      (unsigned int)(HIDWORD(v1811) + 36));
                  }
                  v768 = v1801;
                  v769 = HIDWORD(v1821);
                  v770 = DWORD2(v1821);
                  switch ( v1476 )
                  {
                    case 1:
                      *(_QWORD *)&v1821 = 0LL;
                      break;
                    case 2:
                      v1833 = 0LL;
                      v1835 = 0LL;
                      v1834 = 0LL;
                      v772 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18003E148[0])(0LL, 1LL);
                      LODWORD(v1833) = 40;
                      if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_18003E108[0])(v772, &v1833) )
                      {
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1834 + 4);
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1834 + 12);
                        if ( v768 )
                          v773 = DWORD1(v1834) + 5 * HIDWORD(v1834) / 100;
                        else
                          v773 = 95 * (HIDWORD(v1834) - v770) / 100;
                        LODWORD(v1821) = v773;
                        DWORD1(v1821) = 95 * ((int)v1835 - v769) / 100;
                      }
                      break;
                    case 3:
                      v1830 = 0LL;
                      v1832 = 0LL;
                      v1831 = 0LL;
                      v771 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18003E148[0])(0LL, 1LL);
                      LODWORD(v1830) = 40;
                      if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_18003E108[0])(v771, &v1830) )
                      {
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1831 + 4);
                        ((void (__fastcall *)(_QWORD, char *))off_18003E140[0])(0LL, (char *)&v1831 + 12);
                        LODWORD(v1821) = 50 * (HIDWORD(v1831) - v770) / 100;
                        DWORD1(v1821) = 50 * ((int)v1832 - v769) / 100;
                      }
                      break;
                  }
                  v634 = 0;
                  goto LABEL_831;
                }
                if ( v1476 != 3 )
                  goto LABEL_876;
              }
              v751 = DWORD2(v1760);
              v753 = HIDWORD(v1760);
              goto LABEL_876;
            }
            v635 = v637;
            if ( v1617 )
            {
              v638 = (__int64)v1542;
              for ( ii = 0; ii < v1617; ++ii )
              {
                v640 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18003E0B0[0])(v638, 0LL);
                v641 = -1LL;
                *v637 = v640;
                do
                  ++v641;
                while ( v1542[v641] );
                ++v637;
                v638 = (__int64)&v1542[v641 + 1];
                v1542 = (_WORD *)v638;
              }
            }
            *v637 = 1033;
            v1717 = v635;
            LODWORD(v1457) = v1617 + 1;
          }
          else
          {
            v634 = -2147024882;
          }
          v1722 = 0LL;
          goto LABEL_727;
        }
        v567 = dword_18003EE18;
LABEL_704:
        dword_18003EE18 = v567 + 1;
        goto LABEL_705;
      }
      v500 = dword_18003EE18;
LABEL_659:
      dword_18003EE18 = v500 + 1;
      goto LABEL_660;
    }
    HIDWORD(v1748) = dwBytes;
    v110 = dwBytes;
    v111 = GetProcessHeap();
    v112 = HeapAlloc(v111, 8u, v110);
    if ( !v112 )
    {
      v92 = -1073741801;
LABEL_177:
      LODWORD(v1611) = v92;
      goto LABEL_178;
    }
    Src = v112;
    LODWORD(v1748) = 0;
    pcchLength[1] = (size_t)v112;
    v1372 = (size_t)v94;
    v1410 = (SIZE_T)v93;
    v1608 = v1657;
    LODWORD(v1609) = 8;
    Size = 160;
    LODWORD(v1611) = RtlULongLongAdd(v112, 4LL, &v1743, v1657);
    v92 = (int)v1611;
    if ( (int)v1611 < 0 )
    {
      v90 = v1452;
      goto LABEL_600;
    }
    if ( v114 + 2 > (_DWORD *)((char *)v114 + HIDWORD(v1748)) )
      goto LABEL_176;
    v115 = v1743;
    *v114 = 4;
    *v115 = 0;
    v116 = v1748 + 1;
    LODWORD(v1748) = v1748 + 1;
    v117 = 160;
    v118 = (int)v1609;
    if ( Src )
    {
      v122 = (unsigned int *)Src;
      v1610 = Src;
      v1687 = (unsigned int *)Src;
      LODWORD(v1457) = 0;
      if ( v116 )
      {
        while ( 1 )
        {
          Size = v117;
          LODWORD(v1611) = RtlUIntAdd(4LL, *v122, &v1631);
          v92 = (int)v1611;
          if ( (int)v1611 < 0 )
            goto LABEL_184;
          LODWORD(v1611) = RtlULongLongAdd(v1610, v1631, &v1687, v123);
          v92 = (int)v1611;
          if ( (int)v1611 < 0 )
            goto LABEL_184;
          LODWORD(v1457) = (_DWORD)v1457 + 1;
          if ( (unsigned int)v1457 >= v124 )
            break;
          v122 = v1687;
          v117 = Size;
          v1610 = v1687;
        }
        v1372 = (size_t)v94;
        v122 = v1687;
        v1610 = v1687;
        LODWORD(v1609) = v118;
        v1410 = (SIZE_T)v93;
        v1608 = v113;
      }
      v92 = RtlULongLongAdd(v122, 4LL, &v1752, v113);
      LODWORD(v1611) = v92;
      if ( v92 >= 0 )
      {
        if ( (char *)v1610 + Size + 4 > (char *)Src + HIDWORD(v1748) )
        {
          v92 = -1073741789;
LABEL_183:
          LODWORD(v1611) = v92;
          goto LABEL_184;
        }
        *(_DWORD *)v1610 = Size;
        memcpy_0(v1752, v93, Size);
        v120 = v1452;
        v121 = v1748 + 1;
        LODWORD(v1748) = v1748 + 1;
LABEL_143:
        if ( v94 )
        {
          if ( !(_DWORD)v1609 )
          {
LABEL_565:
            v92 = -1073741811;
            goto LABEL_544;
          }
        }
        else if ( (_DWORD)v1609 )
        {
          goto LABEL_565;
        }
        if ( Src )
        {
          v126 = (unsigned int *)Src;
          v1610 = Src;
          v1688 = (unsigned int *)Src;
          LODWORD(v1457) = 0;
          if ( v121 )
          {
            v127 = v1608;
            while ( 1 )
            {
              LODWORD(v1611) = RtlUIntAdd(4LL, *v126, &v1633);
              v92 = (int)v1611;
              if ( (int)v1611 < 0 )
                goto LABEL_545;
              LODWORD(v1611) = RtlULongLongAdd(v1610, v1633, &v1688, v120);
              v92 = (int)v1611;
              if ( (int)v1611 < 0 )
                goto LABEL_545;
              LODWORD(v1457) = (_DWORD)v1457 + 1;
              if ( (unsigned int)v1457 >= v128 )
                break;
              v126 = v1688;
              v1610 = v1688;
            }
            v1410 = (SIZE_T)v93;
            v126 = v1688;
            v1608 = v127;
            v1610 = v1688;
            v1372 = (size_t)v94;
          }
          v92 = RtlULongLongAdd(v126, 4LL, &v1753, v120);
          LODWORD(v1611) = v92;
          if ( v92 >= 0 )
          {
            if ( (char *)v1610 + v129 + 4 > (char *)Src + HIDWORD(v1748) )
              goto LABEL_591;
            *(_DWORD *)v1610 = v129;
            if ( v94 )
              memcpy_0(v1753, v94, v129);
            v125 = v1748 + 1;
            LODWORD(v1748) = v1748 + 1;
            goto LABEL_164;
          }
        }
        else
        {
          LODWORD(v1611) = RtlUIntAdd(4LL, (unsigned int)v1609, &v1632);
          v92 = (int)v1611;
          if ( (int)v1611 < 0 )
            goto LABEL_545;
          v92 = RtlUIntAdd(HIDWORD(v1748), v1632, (char *)&v1748 + 4);
          LODWORD(v1611) = v92;
          if ( v92 >= 0 )
          {
            v125 = v1748 + 1;
            LODWORD(v1748) = v1748 + 1;
LABEL_164:
            if ( !Src )
            {
              LODWORD(v1611) = RtlUIntAdd(4LL, 8LL, &v1634);
              v92 = (int)v1611;
              if ( (int)v1611 < 0 )
              {
LABEL_178:
                v90 = v1452;
                goto LABEL_600;
              }
              v130 = RtlUIntAdd(HIDWORD(v1748), v1634, (char *)&v1748 + 4);
              v133 = v1748;
              v92 = v130;
              LODWORD(v1611) = v130;
              if ( v130 >= 0 )
                goto LABEL_167;
LABEL_180:
              v90 = v1452;
              if ( v92 < 0 )
                goto LABEL_600;
LABEL_181:
              if ( StringCchLengthW(v132, v131, &v1690) < 0 )
              {
                v92 = -1073741762;
                goto LABEL_183;
              }
              v92 = RtlULongLongAdd(v1690, 1LL, &v1690, v140);
              LODWORD(v1611) = v92;
              if ( v92 >= 0 )
              {
                v142 = (unsigned int)(2 * v1690);
                if ( (_DWORD)v142 )
                {
                  if ( !Src )
                  {
                    LODWORD(v1611) = RtlUIntAdd(4LL, (unsigned int)v142, &v1658);
                    v92 = (int)v1611;
                    if ( (int)v1611 >= 0 )
                    {
                      v143 = RtlUIntAdd(HIDWORD(v1748), v1658, (char *)&v1748 + 4);
                      v141 = v1748;
                      v92 = v143;
                      LODWORD(v1611) = v143;
                      if ( v143 >= 0 )
                      {
                        v141 = v1748 + 1;
                        LODWORD(v1611) = 0;
                        LODWORD(v1748) = v1748 + 1;
                        v92 = 0;
                      }
                    }
                    goto LABEL_201;
                  }
                  v144 = Src;
                  v1691 = Src;
                  if ( v141 )
                  {
                    do
                    {
                      LODWORD(v1611) = RtlUIntAdd(4LL, (unsigned int)*v144, &v1636);
                      v92 = (int)v1611;
                      if ( (int)v1611 < 0 )
                        goto LABEL_201;
                      LODWORD(v1611) = RtlULongLongAdd(v144, v1636, &v1691, v145);
                      v92 = (int)v1611;
                      if ( (int)v1611 < 0 )
                        goto LABEL_201;
                      v144 = v1691;
                    }
                    while ( v146 + 1 < v141 );
                  }
                  LODWORD(v1611) = RtlULongLongAdd(v144, 4LL, &v1755, v142);
                  v92 = (int)v1611;
                  if ( (int)v1611 < 0 )
                    goto LABEL_201;
                  if ( (char *)v144 + v147 + 4 <= (char *)Src + HIDWORD(v1748) )
                  {
                    v148 = v1755;
                    *v144 = v147;
                    memcpy_0(v148, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v147);
                    v141 = v1748 + 1;
                    LODWORD(v1748) = v1748 + 1;
                    goto LABEL_201;
                  }
                  v92 = -1073741789;
                }
                else
                {
                  v92 = -1073741811;
                }
                LODWORD(v1611) = v92;
              }
LABEL_201:
              v120 = v1452;
              v90 = v1452;
              if ( v92 < 0 )
                goto LABEL_600;
              if ( Src )
              {
                v150 = (unsigned int *)Src;
                v1701 = (unsigned int *)Src;
                LODWORD(v1457) = 0;
                if ( v141 )
                {
                  v151 = v1608;
                  do
                  {
                    LODWORD(v1611) = RtlUIntAdd(4LL, *v150, &v1638);
                    v92 = (int)v1611;
                    if ( (int)v1611 < 0 )
                      goto LABEL_545;
                    LODWORD(v1611) = RtlULongLongAdd(v152, v1638, &v1701, v120);
                    v92 = (int)v1611;
                    if ( (int)v1611 < 0 )
                      goto LABEL_545;
                    v150 = v1701;
                    LODWORD(v1457) = (_DWORD)v1457 + 1;
                  }
                  while ( (unsigned int)v1457 < v153 );
                  v1372 = (size_t)v94;
                  v1410 = (SIZE_T)v93;
                  v1608 = v151;
                }
                v92 = RtlULongLongAdd(v150, 4LL, &v1756, v120);
                LODWORD(v1611) = v92;
                if ( v92 >= 0 )
                {
                  if ( v154 + 2 > (_DWORD *)((char *)Src + HIDWORD(v1748)) )
                    goto LABEL_591;
                  v155 = v1756;
                  *v154 = 4;
                  *v155 = v120;
                  v149 = v1748 + 1;
                  LODWORD(v1748) = v1748 + 1;
LABEL_216:
                  if ( Src )
                  {
                    v157 = (unsigned int *)Src;
                    v1700 = (unsigned int *)Src;
                    LODWORD(v1457) = 0;
                    if ( v149 )
                    {
                      v158 = v1608;
                      do
                      {
                        LODWORD(v1611) = RtlUIntAdd(4LL, *v157, &v1640);
                        v92 = (int)v1611;
                        if ( (int)v1611 < 0 )
                          goto LABEL_545;
                        LODWORD(v1611) = RtlULongLongAdd(v159, v1640, &v1700, v120);
                        v92 = (int)v1611;
                        if ( (int)v1611 < 0 )
                          goto LABEL_545;
                        v157 = v1700;
                        LODWORD(v1457) = (_DWORD)v1457 + 1;
                      }
                      while ( (unsigned int)v1457 < v160 );
                      v1372 = (size_t)v94;
                      v1410 = (SIZE_T)v93;
                      v1608 = v158;
                    }
                    v92 = RtlULongLongAdd(v157, 4LL, &v1757, v120);
                    LODWORD(v1611) = v92;
                    if ( v92 >= 0 )
                    {
                      if ( v161 + 2 > (unsigned int *)((char *)Src + HIDWORD(v1748)) )
                        goto LABEL_591;
                      v162 = v1757;
                      *v161 = v156;
                      *v162 = v156;
LABEL_219:
                      LODWORD(v1748) = v1748 + 1;
LABEL_230:
                      LODWORD(v1611) = RtlUIntAdd(v156, v156, &v1641);
                      v92 = (int)v1611;
                      if ( (int)v1611 < 0 )
                        goto LABEL_545;
                      v164 = v1641;
                      v1642 = v1641;
                      LODWORD(v1611) = RtlUIntAdd(v163, 8LL, &v1643);
                      v92 = (int)v1611;
                      if ( (int)v1611 < 0 )
                        goto LABEL_545;
                      v92 = RtlUIntAdd(v164, v1643, &v1642);
                      LODWORD(v1611) = v92;
                      if ( v92 < 0 )
                        goto LABEL_242;
                      LODWORD(v1611) = RtlUIntAdd(v166, v166, &v1644);
                      v92 = (int)v1611;
                      if ( (int)v1611 >= 0 )
                      {
                        v92 = RtlUIntAdd(v1642, v1644, &v1642);
                        LODWORD(v1611) = v92;
                        if ( v92 < 0 )
                          goto LABEL_242;
                        LODWORD(v1611) = RtlUIntAdd(v167, v167, &v1645);
                        v92 = (int)v1611;
                        if ( (int)v1611 >= 0 )
                        {
                          v92 = RtlUIntAdd(v1642, v1645, &v1642);
                          LODWORD(v1611) = v92;
                          if ( v92 < 0 )
                            goto LABEL_242;
                          LODWORD(v1611) = RtlUIntAdd(v168, v168, &v1646);
                          v92 = (int)v1611;
                          if ( (int)v1611 >= 0 )
                          {
                            v92 = RtlUIntAdd(v1642, v1646, &v1642);
                            LODWORD(v1611) = v92;
                            if ( v92 < 0 )
                              goto LABEL_242;
                            LODWORD(v1611) = RtlUIntAdd(v169, v169, &v1647);
                            v92 = (int)v1611;
                            if ( (int)v1611 >= 0 )
                            {
                              v92 = RtlUIntAdd(v1642, v1647, &v1642);
                              LODWORD(v1611) = v92;
                              if ( v92 >= 0 )
                              {
                                v170 = v1642;
                                LODWORD(v1457) = v1642;
                                v1610 = 0LL;
                                Sizea = 0;
                                v1607 = 0LL;
                                v1612 = 0LL;
                                LODWORD(v1609) = 0;
                                v1597 = 0LL;
                                LODWORD(v1605) = 0;
                                v1576 = 0LL;
                                v1541 = 0LL;
                                v1465 = __rdtsc();
                                v1648 = 8;
                                v172 = RtlUIntAdd(8LL, HIDWORD(v1748), &v1648);
                                if ( v172 >= 0 )
                                {
                                  v173 = (v1648 + 7) & 0xFFFFFFF8;
                                  if ( v173 < v1648 )
                                  {
                                    v92 = -805306219;
                                    goto LABEL_544;
                                  }
                                  v1648 = (v1648 + 7) & 0xFFFFFFF8;
                                  LODWORD(v1611) = v170;
                                  v1504 = v1608;
                                  v174 = v173;
                                  v175 = GetProcessHeap();
                                  v176 = HeapAlloc(v175, 8u, v174);
                                  if ( !v176 )
                                  {
                                    v92 = -805306345;
                                    goto LABEL_177;
                                  }
                                  *v176 = v1748;
                                  v1699 = v176;
                                  v172 = RtlULongLongAdd(v176, 4LL, &v1699, v177);
                                  lpMem = v176;
                                  LODWORD(v1457) = (_DWORD)v1611;
                                  v1372 = (size_t)v94;
                                  v1410 = (SIZE_T)v93;
                                  v1608 = v1504;
                                  if ( v172 >= 0 )
                                  {
                                    v178 = v1699;
                                    *(_DWORD *)v1699 = HIDWORD(v1748);
                                    v172 = RtlULongLongAdd(v178, 4LL, &v1699, v1504);
                                    lpMem = v176;
                                    LODWORD(v1457) = (_DWORD)v1611;
                                    v1372 = (size_t)v94;
                                    v1410 = (SIZE_T)v93;
                                    v1608 = v179;
                                    if ( v172 >= 0 )
                                    {
                                      *(_QWORD *)((char *)v176 + v1648 - 8) = v1465;
                                      memcpy_0(v1699, Src, HIDWORD(v1748));
                                      v171 = v1648;
                                      LODWORD(v120) = v1452;
                                      v1610 = v176;
                                      v180 = v1504;
                                      LODWORD(v1457) = (_DWORD)v1611;
                                      v1608 = v1504;
                                      Sizea = v1648;
                                      v1372 = (size_t)v94;
                                      v1410 = (SIZE_T)v93;
                                      goto LABEL_253;
                                    }
                                  }
                                  v181 = GetProcessHeap();
                                  HeapFree(v181, 0, lpMem);
                                  LODWORD(v120) = v1452;
                                  v171 = 0;
                                }
                                v180 = v1608;
LABEL_253:
                                v92 = v172 | 0x10000000;
                                LODWORD(v1611) = v92;
                                if ( v92 < 0 )
                                {
LABEL_503:
                                  v263 = v1610;
                                  goto LABEL_504;
                                }
                                v182 = (unsigned __int8 *)v1610;
                                if ( !v1610 )
                                {
                                  v92 = -805306355;
                                  goto LABEL_544;
                                }
                                if ( !v171
                                  || (v1554 = v171 + 8,
                                      v183 = (unsigned __int16 *)MemoryAlloc(v171 + 8LL),
                                      v1519 = v183,
                                      v184 = 0,
                                      !v183) )
                                {
                                  v92 = -805306367;
                                  LODWORD(v1611) = -805306367;
LABEL_505:
                                  v442 = GetProcessHeap();
                                  HeapFree(v442, 0, v1610);
LABEL_506:
                                  v443 = v1607;
                                  if ( v1607 )
                                  {
                                    v1353 = (void *)*((_QWORD *)v1607 + 1);
                                    if ( v1353 )
                                    {
                                      v444 = GetProcessHeap();
                                      HeapFree(v444, 0, v1353);
                                      v443[1] = 0LL;
                                    }
                                    v1354 = (void *)v443[3];
                                    if ( v1354 )
                                    {
                                      v445 = GetProcessHeap();
                                      HeapFree(v445, 0, v1354);
                                      v443[3] = 0LL;
                                    }
                                    v1355 = (void *)v443[5];
                                    if ( v1355 )
                                    {
                                      v446 = GetProcessHeap();
                                      HeapFree(v446, 0, v1355);
                                      v443[5] = 0LL;
                                    }
                                    v447 = GetProcessHeap();
                                    HeapFree(v447, 0, v443);
                                  }
                                  v448 = v1612;
                                  if ( v1612 )
                                  {
                                    v449 = GetProcessHeap();
                                    HeapFree(v449, 0, v448);
                                  }
                                  if ( v1597 )
                                  {
                                    v450 = GetProcessHeap();
                                    HeapFree(v450, 0, v1597);
                                  }
                                  if ( v1576 )
                                  {
                                    v1356 = (void *)v1576[1];
                                    if ( v1356 )
                                    {
                                      v451 = GetProcessHeap();
                                      HeapFree(v451, 0, v1356);
                                      v1576[1] = 0LL;
                                    }
                                    v1357 = (void *)v1576[3];
                                    if ( v1357 )
                                    {
                                      v452 = GetProcessHeap();
                                      HeapFree(v452, 0, v1357);
                                      v1576[3] = 0LL;
                                    }
                                    v1358 = (void *)v1576[5];
                                    if ( v1358 )
                                    {
                                      v453 = GetProcessHeap();
                                      HeapFree(v453, 0, v1358);
                                      v1576[5] = 0LL;
                                    }
                                    v454 = GetProcessHeap();
                                    HeapFree(v454, 0, v1576);
                                  }
                                  if ( v1541 )
                                  {
                                    v455 = GetProcessHeap();
                                    HeapFree(v455, 0, v1541);
                                  }
                                  v90 = v1452;
                                  if ( v92 < 0 )
                                    goto LABEL_600;
                                  if ( !(_DWORD)v1750 )
                                  {
                                    v92 = -1073425151;
                                    goto LABEL_531;
                                  }
                                  if ( !*((_QWORD *)&v1750 + 1) )
                                  {
                                    v92 = -1073741811;
                                    goto LABEL_531;
                                  }
                                  v1707 = (int *)*((_QWORD *)&v1750 + 1);
                                  v456 = **((_DWORD **)&v1750 + 1);
                                  LODWORD(v1611) = RtlULongLongAdd(*((_QWORD *)&v1750 + 1), 4LL, &v1707, v1452);
                                  v92 = (int)v1611;
                                  if ( (int)v1611 < 0 )
                                    goto LABEL_545;
                                  v459 = v1707;
                                  if ( !v456 )
                                    v459 = v458;
                                  v1707 = v459;
                                  if ( v456 == v457 )
                                  {
                                    v92 = *v459;
                                    LODWORD(v1611) = v92;
                                    if ( v92 == -805306333 )
                                    {
                                      v1473 = -2147024774;
LABEL_542:
                                      if ( (_DWORD)v1750 == 6 )
                                      {
                                        if ( *((int **)&v1750 + 1) != v458 )
                                        {
                                          v460 = (void **)*((_QWORD *)&v1750 + 1);
                                          v461 = (int)v458;
                                          v1708 = (void **)*((_QWORD *)&v1750 + 1);
                                          while ( 1 )
                                          {
                                            LODWORD(v1611) = RtlULongLongAdd(v460, 4LL, &v1708, v120);
                                            v92 = (int)v1611;
                                            if ( (int)v1611 < 0 )
                                              goto LABEL_545;
                                            LODWORD(v1611) = RtlULongLongAdd(v1708, v462, &v1708, v120);
                                            v92 = (int)v1611;
                                            if ( (int)v1611 < 0 )
                                              goto LABEL_545;
                                            v460 = v1708;
                                            if ( ++v461 )
                                            {
                                              v463 = *(_DWORD *)v1708;
                                              LODWORD(v1611) = RtlULongLongAdd(v1708, 4LL, &v1708, v120);
                                              v92 = (int)v1611;
                                              if ( (int)v1611 < 0 )
                                                goto LABEL_545;
                                              v465 = v1708;
                                              if ( !v463 )
                                                v465 = v464;
                                              v1708 = v465;
                                              if ( v463 != 8 )
                                                goto LABEL_591;
                                              v1359 = *v465;
                                              if ( *((void ***)&v1750 + 1) == v464 )
                                                goto LABEL_565;
                                              v466 = (_DWORD *)*((_QWORD *)&v1750 + 1);
                                              v467 = (int)v464;
                                              v1709 = (_DWORD *)*((_QWORD *)&v1750 + 1);
                                              while ( 1 )
                                              {
                                                LODWORD(v1611) = RtlULongLongAdd(v466, 4LL, &v1709, v120);
                                                v92 = (int)v1611;
                                                if ( (int)v1611 < 0 )
                                                  goto LABEL_545;
                                                LODWORD(v1611) = RtlULongLongAdd(v1709, v468, &v1709, v120);
                                                v92 = (int)v1611;
                                                if ( (int)v1611 < 0 )
                                                  goto LABEL_545;
                                                v466 = v1709;
                                                if ( (unsigned int)++v467 >= 2 )
                                                {
                                                  v469 = *v1709;
                                                  LODWORD(v1611) = RtlULongLongAdd(v1709, 4LL, &v1709, v120);
                                                  v92 = (int)v1611;
                                                  if ( (int)v1611 < 0 )
                                                    goto LABEL_545;
                                                  v472 = v1709;
                                                  if ( !v469 )
                                                    v472 = v471;
                                                  v1709 = v472;
                                                  if ( v469 != v470 )
                                                    goto LABEL_591;
                                                  v1514 = *v472;
                                                  if ( *((_DWORD **)&v1750 + 1) == v471 )
                                                    goto LABEL_565;
                                                  v473 = (void *)*((_QWORD *)&v1750 + 1);
                                                  v474 = (int)v471;
                                                  v1710 = (void *)*((_QWORD *)&v1750 + 1);
                                                  while ( 1 )
                                                  {
                                                    LODWORD(v1611) = RtlULongLongAdd(v473, 4LL, &v1710, v120);
                                                    v92 = (int)v1611;
                                                    if ( (int)v1611 < 0 )
                                                      goto LABEL_545;
                                                    LODWORD(v1611) = RtlULongLongAdd(v1710, v475, &v1710, v120);
                                                    v92 = (int)v1611;
                                                    if ( (int)v1611 < 0 )
                                                      goto LABEL_545;
                                                    v473 = v1710;
                                                    if ( (unsigned int)++v474 >= 3 )
                                                    {
                                                      v476 = *(_DWORD *)v1710;
                                                      v1499 = *(_DWORD *)v1710;
                                                      LODWORD(v1611) = RtlULongLongAdd(v1710, 4LL, &v1710, v120);
                                                      v92 = (int)v1611;
                                                      if ( (int)v1611 < 0 )
                                                        goto LABEL_545;
                                                      v478 = v1710;
                                                      if ( !v476 )
                                                        v478 = v477;
                                                      v1710 = v478;
                                                      if ( *((void **)&v1750 + 1) != v477 )
                                                      {
                                                        v479 = (_DWORD *)*((_QWORD *)&v1750 + 1);
                                                        v480 = (int)v477;
                                                        v1711 = (_DWORD *)*((_QWORD *)&v1750 + 1);
                                                        while ( 1 )
                                                        {
                                                          LODWORD(v1611) = RtlULongLongAdd(v479, 4LL, &v1711, v120);
                                                          v92 = (int)v1611;
                                                          if ( (int)v1611 < 0 )
                                                            goto LABEL_545;
                                                          LODWORD(v1611) = RtlULongLongAdd(v1711, v481, &v1711, v120);
                                                          v92 = (int)v1611;
                                                          if ( (int)v1611 < 0 )
                                                            goto LABEL_545;
                                                          v479 = v1711;
                                                          if ( (unsigned int)++v480 >= 4 )
                                                          {
                                                            v482 = *v1711;
                                                            LODWORD(v1611) = RtlULongLongAdd(v1711, 4LL, &v1711, v120);
                                                            v92 = (int)v1611;
                                                            if ( (int)v1611 < 0 )
                                                              goto LABEL_545;
                                                            v485 = v1711;
                                                            if ( !v482 )
                                                              v485 = v484;
                                                            v1711 = v485;
                                                            if ( v482 != (_DWORD)v483 )
                                                              goto LABEL_591;
                                                            LODWORD(v1605) = *v485;
                                                            if ( *((_DWORD **)&v1750 + 1) == v484 )
                                                              goto LABEL_565;
                                                            v486 = (_DWORD *)*((_QWORD *)&v1750 + 1);
                                                            v487 = (int)v484;
                                                            v1712 = (_DWORD *)*((_QWORD *)&v1750 + 1);
                                                            while ( 1 )
                                                            {
                                                              LODWORD(v1457) = *v486;
                                                              LODWORD(v1611) = RtlULongLongAdd(v486, v483, &v1712, v120);
                                                              v92 = (int)v1611;
                                                              if ( (int)v1611 < 0 )
                                                                goto LABEL_545;
                                                              LODWORD(v1611) = RtlULongLongAdd(
                                                                                 v1712,
                                                                                 (unsigned int)v1457,
                                                                                 &v1712,
                                                                                 v120);
                                                              v92 = (int)v1611;
                                                              if ( (int)v1611 < 0 )
                                                                goto LABEL_545;
                                                              v486 = v1712;
                                                              if ( (unsigned int)++v487 >= 5 )
                                                              {
                                                                v488 = *v1712;
                                                                v489 = RtlULongLongAdd(v1712, v483, &v1712, v120);
                                                                LODWORD(v1611) = v489;
                                                                v92 = v489;
                                                                if ( v489 < 0 )
                                                                {
                                                                  LODWORD(v1611) = v489;
                                                                  goto LABEL_545;
                                                                }
                                                                v491 = v1712;
                                                                if ( !v488 )
                                                                  v491 = 0LL;
                                                                v1712 = v491;
                                                                if ( v488 == v490 )
                                                                {
                                                                  v90 = *v491;
                                                                  if ( v1606 != v1359 )
                                                                    goto LABEL_543;
                                                                  v1620 = v1514;
                                                                  if ( (unsigned int)v1605 > v490 || v1499 > v490 )
                                                                  {
                                                                    v92 = -2147024774;
                                                                    goto LABEL_531;
                                                                  }
                                                                  memcpy_0(v1608, v1710, v1499);
                                                                  if ( v1473 )
                                                                  {
                                                                    v92 = v1473;
                                                                    LODWORD(v1611) = v1473;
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
                                      LODWORD(v1611) = v92;
                                      goto LABEL_545;
                                    }
                                    v1473 = v92;
                                    if ( v92 == -2147024774 )
                                      goto LABEL_542;
                                    v1473 = v92;
                                    v90 = v120;
                                    if ( v92 >= 0 )
                                      goto LABEL_542;
                                    goto LABEL_600;
                                  }
LABEL_591:
                                  v92 = -1073741789;
                                  goto LABEL_544;
                                }
                                v1346 = 0;
                                v185 = 0LL;
                                if ( Sizea )
                                {
                                  do
                                    v184 ^= v182[v185++];
                                  while ( v185 < Sizea );
                                  v1346 = v184;
                                }
                                v1391 = (LPCWSTR)v183;
                                v186 = -1;
                                v1818 = 0xC81ECB17B1B54A58uLL;
                                v187 = 0;
                                LODWORD(v1611) = 0;
                                v1492 = 0;
                                v188 = v182;
                                v189 = Sizea & 7;
                                if ( (Sizea & 7) != 0 )
                                {
                                  v190 = 0;
                                  v191 = 56;
                                  v192 = 0;
                                  do
                                  {
                                    v193 = *v188++;
                                    if ( v192 >= 4 )
                                      v190 |= v193 << v191;
                                    else
                                      v187 |= v193 << (v191 - 32);
                                    ++v192;
                                    LODWORD(v1611) = v190;
                                    v191 -= 8;
                                    v1492 = v187;
                                  }
                                  while ( (int)v192 < v189 );
                                  v187 ^= 0xB17A307A;
                                  v194 = v190 ^ 0x42F6B18D;
                                  v1608 = v180;
                                  v195 = (WCHAR *)v1391;
                                  v196 = v187;
                                  v197 = v194;
                                  v198 = 0;
                                  v184 = v1346;
                                  v1372 = (size_t)v94;
                                  v1410 = (SIZE_T)v93;
                                  v1610 = v182;
                                  do
                                  {
                                    v1391 = (WCHAR *)((char *)v195 + 1);
                                    if ( v198 >= 4 )
                                    {
                                      v197 = __ROL4__(v197, 8);
                                      v199 = v197;
                                    }
                                    else
                                    {
                                      v196 = __ROL4__(v196, 8);
                                      v199 = v196;
                                    }
                                    *(_BYTE *)v195 = v199;
                                    ++v198;
                                    v195 = (WCHAR *)((char *)v195 + 1);
                                  }
                                  while ( v198 < v189 );
                                  v182 = (unsigned __int8 *)v1610;
                                  if ( (unsigned int)v189 <= 4 )
                                  {
                                    v186 = 0;
                                    if ( (unsigned int)v189 < 4 )
                                      v187 = v187 >> (8 * (4 - v189)) << (8 * (4 - v189));
                                  }
                                  else
                                  {
                                    v186 = v194 >> (8 * (8 - v189)) << (8 * (8 - v189));
                                  }
                                }
                                if ( (unsigned __int64)Sizea >> 3 )
                                {
                                  v200 = v188 + 2;
                                  v201 = (unsigned __int64)Sizea >> 3;
                                  v202 = (int)v1611;
                                  v203 = (char *)v1391 + 7;
                                  v204 = WORD2(v1818);
                                  v1505 = WORD1(v1818);
                                  v1466 = HIWORD(v1818);
                                  v205 = v1492;
                                  do
                                  {
                                    v206 = v200[1] | ((*v200 | ((*(v200 - 1) | (*(v200 - 2) << 8)) << 8)) << 8);
                                    v207 = v200[5] | ((v200[4] | ((v200[3] | (v200[2] << 8)) << 8)) << 8);
                                    v208 = v207 ^ v186;
                                    v209 = v206 ^ HIDWORD(v1818) ^ (v208 - 19032) ^ v187;
                                    v210 = (__ROR4__(v209, 7) + WORD1(v1818) * __ROR4__(v209 ^ HIDWORD(v1818), 15)) ^ v208;
                                    v211 = (v204 * __ROR4__(v210 - 1313519016, 9) - __ROR4__(v210, 10)) ^ v209;
                                    v212 = (__ROL4__(v211, 5) + HIWORD(v1818) * __ROL4__(v204 ^ v211, 4)) ^ v210;
                                    v213 = (HIDWORD(v1818) - (v212 ^ 0xB1B54A58)) ^ v211;
                                    v214 = (WORD1(v1818) * (v213 - 19032) - (v213 >> 6)) ^ v212;
                                    v215 = (19032 * (v204 ^ __ROR4__(v214, 15))) ^ v213;
                                    v216 = (v204 * (HIWORD(v1818) + __ROR4__(~v215, 3))) ^ v214;
                                    v217 = (v216 - 19032 - HIDWORD(v1818)) ^ v215;
                                    v218 = (v1505 * (v1466 ^ v217)) ^ __ROR4__(v217, 10) ^ v216;
                                    v219 = __ROR4__(v218, 3) ^ (v204 * __ROL4__(v218 ^ 0x4A58, 6)) ^ v217;
                                    v220 = (19032 * (__ROR4__(v219, 15) - HIWORD(v1818))) ^ v218;
                                    v221 = (v220 >> 15) ^ (19032 * __ROL4__(v220 - v204, 3)) ^ (v220 >> 1) ^ (19032 * (HIWORD(v1818) ^ v220)) ^ v219;
                                    v222 = (WORD1(v1818) * (v221 - v204) - (v221 >> 13)) ^ v220;
                                    v223 = __ROR4__(v222, 11) ^ (v204 * __ROR4__(-1313519016 - v222, 9)) ^ v221;
                                    v224 = (v223 + 1313519016 - HIWORD(v1818)) ^ v222;
                                    v225 = (19032 * (v1505 ^ v224) - __ROR4__(v224, 7)) ^ v223;
                                    v226 = (WORD1(v1818) * __ROL4__(HIWORD(v1818) ^ v225, 4) - __ROR4__(v225, 16)) ^ v224;
                                    v227 = (__ROR4__(v226, 4) + v204 * __ROR4__(-1313519016 - v226, 10)) ^ v225;
                                    v228 = __ROR4__(v227, 9) ^ (HIWORD(v1818) * __ROR4__(v227 + 1313519016, 4)) ^ v226;
                                    v229 = (19032 * __ROL4__(v228 ^ HIDWORD(v1818), 8) - __ROL4__(v228, 2)) ^ v227;
                                    v230 = (WORD1(v1818) * __ROR4__(HIDWORD(v1818) - v229, 11) - __ROR4__(v229, 12)) ^ v228;
                                    v200 += 8;
                                    v231 = (v230 >> 8) ^ (v204 * (WORD1(v1818) ^ v230)) ^ v229;
                                    v232 = v205 ^ v231;
                                    v233 = HIDWORD(v1818) ^ v231;
                                    v205 = v206;
                                    *(v203 - 4) = v232;
                                    v234 = __ROR4__(v232, 8);
                                    v235 = v202 ^ v233 ^ 0xB1B54A58 ^ v230;
                                    v202 = v207;
                                    *v203 = v235;
                                    *(v203 - 5) = v234;
                                    v203 += 8;
                                    v236 = __ROR4__(v235, 8);
                                    *(v203 - 9) = v236;
                                    v237 = __ROR4__(v234, 8);
                                    *(v203 - 14) = v237;
                                    v238 = __ROR4__(v236, 8);
                                    *(v203 - 10) = v238;
                                    v239 = __ROR4__(v237, 8);
                                    v240 = __ROR4__(v238, 8);
                                    *(v203 - 15) = v239;
                                    *(v203 - 11) = v240;
                                    v186 = __ROR4__(v240, 8);
                                    v187 = __ROR4__(v239, 8);
                                    --v201;
                                  }
                                  while ( v201 );
                                  v184 = v1346;
                                  v93 = (void *)v1410;
                                  v94 = (void *)v1372;
                                  v182 = (unsigned __int8 *)v1610;
                                }
                                v241 = v1608;
                                *(_QWORD *)((char *)v1519 + Sizea) = v184;
                                v1693[2] = 8LL;
                                v1693[3] = 160LL;
                                v242 = GetProcessHeap();
                                v243 = HeapAlloc(v242, 8u, 0x30uLL);
                                v1608 = v243;
                                if ( !v243 )
                                {
                                  v244 = -1073741801;
                                  goto LABEL_296;
                                }
                                *v243 = v1554;
                                v1610 = v182;
                                v245 = GetProcessHeap();
                                v246 = HeapAlloc(v245, 8u, v1554);
                                if ( v246 )
                                {
                                  v248 = v1608;
                                  *((_QWORD *)v1608 + 1) = v246;
                                  v249 = (void *)v248[1];
                                  v1608 = v248;
                                  memcpy_0(v249, v1519, v1554);
                                  v1442 = v182;
                                  v250 = v1608;
                                  *((_DWORD *)v1608 + 4) = 160;
                                  v251 = GetProcessHeap();
                                  v252 = HeapAlloc(v251, 8u, 0xA0uLL);
                                  if ( !v252 )
                                  {
LABEL_288:
                                    v244 = -1073741801;
                                    v256 = v1608;
                                    v1443 = (void *)*((_QWORD *)v1608 + 1);
                                    if ( v1443 )
                                    {
                                      v257 = GetProcessHeap();
                                      HeapFree(v257, 0, v1443);
                                      v256 = v1608;
                                      *((_QWORD *)v1608 + 1) = 0LL;
                                    }
                                    v1444 = (void *)v256[3];
                                    if ( v1444 )
                                    {
                                      v258 = GetProcessHeap();
                                      HeapFree(v258, 0, v1444);
                                      v256 = v1608;
                                      *((_QWORD *)v1608 + 3) = 0LL;
                                    }
                                    v1445 = (void *)v256[5];
                                    if ( v1445 )
                                    {
                                      v259 = GetProcessHeap();
                                      HeapFree(v259, 0, v1445);
                                      *((_QWORD *)v1608 + 5) = 0LL;
                                    }
                                    v260 = GetProcessHeap();
                                    HeapFree(v260, 0, v1608);
LABEL_296:
                                    v1608 = v241;
                                    v262 = GetProcessHeap();
                                    HeapFree(v262, 0, v1519);
                                    v263 = v1610;
                                    v92 = v244 | 0x10000000;
                                    v1446 = v1610;
                                    LODWORD(v1611) = v92;
                                    v1392 = (WCHAR *)v241;
                                    v1555 = v1607;
                                    if ( v92 < 0 )
                                      goto LABEL_504;
                                    v264 = *(unsigned int *)v1607;
                                    v1373 = (unsigned int *)v1607;
                                    LODWORD(v1649) = 4;
                                    v266 = RtlUIntAdd(4LL, v264, &v1649);
                                    if ( v266 >= 0 )
                                    {
                                      v266 = RtlUIntAdd((unsigned int)v1649, v265, &v1649);
                                      if ( v266 >= 0 )
                                      {
                                        v266 = RtlUIntAdd((unsigned int)v1649, *(unsigned int *)(v267 + 16), &v1649);
                                        if ( v266 >= 0 )
                                        {
                                          v266 = RtlUIntAdd((unsigned int)v1649, 4LL, &v1649);
                                          if ( v266 >= 0 )
                                          {
                                            v266 = RtlUIntAdd((unsigned int)v1649, *(unsigned int *)(v268 + 32), &v1649);
                                            if ( v266 >= 0 )
                                            {
                                              v1506 = v1649;
                                              v269 = v1649;
                                              v270 = GetProcessHeap();
                                              v271 = HeapAlloc(v270, 8u, v269);
                                              v1411 = v271;
                                              if ( !v271 )
                                                goto LABEL_304;
                                              v1694 = v271;
                                              *v271 = *v1373;
                                              v241 = v1392;
                                              v266 = RtlULongLongAdd(v271, 4LL, &v1694, v1373);
                                              v1493 = v273;
                                              v1610 = v1446;
                                              v1607 = v272;
                                              v1608 = v1392;
                                              if ( v266 >= 0 )
                                              {
                                                memcpy_0(v1694, v272[1], *(unsigned int *)v272);
                                                v266 = RtlULongLongAdd(v1694, *v1373, &v1694, v1373);
                                                v1493 = v1411;
                                                v1607 = v274;
                                                v1608 = v1392;
                                                v1610 = v1446;
                                                if ( v266 >= 0 )
                                                {
                                                  v275 = v1694;
                                                  *(_DWORD *)v1694 = v274[4];
                                                  v266 = RtlULongLongAdd(v275, 4LL, &v1694, v274);
                                                  v1493 = v277;
                                                  v1607 = (LPVOID)v276;
                                                  v1608 = v1392;
                                                  v1610 = v278;
                                                  if ( v266 >= 0 )
                                                  {
                                                    memcpy_0(
                                                      v1694,
                                                      *(const void **)(v276 + 24),
                                                      *(unsigned int *)(v276 + 16));
                                                    v266 = RtlULongLongAdd(v1694, v1373[4], &v1694, v1373);
                                                    v1493 = v1411;
                                                    v1607 = v279;
                                                    v1608 = v1392;
                                                    v1610 = v1446;
                                                    if ( v266 >= 0 )
                                                    {
                                                      v280 = v1694;
                                                      *(_DWORD *)v1694 = v279[8];
                                                      v266 = RtlULongLongAdd(v280, 4LL, &v1694, v279);
                                                      v1493 = v282;
                                                      v1607 = (LPVOID)v281;
                                                      v1608 = v1392;
                                                      v1610 = v283;
                                                      if ( v266 >= 0 )
                                                      {
                                                        memcpy_0(
                                                          v1694,
                                                          *(const void **)(v281 + 40),
                                                          *(unsigned int *)(v281 + 32));
                                                        v266 = RtlULongLongAdd(v1694, v1373[8], &v1694, v284);
                                                        v1493 = v1411;
                                                        v1610 = v1446;
                                                        v1607 = v1555;
                                                        v1608 = v1392;
                                                        if ( v266 >= 0 )
                                                        {
                                                          v1612 = v1411;
                                                          v263 = v1446;
                                                          LODWORD(v1609) = v1506;
                                                          v285 = (unsigned int)v1457;
                                                          v1607 = v1555;
                                                          v1608 = v1392;
                                                          v1610 = v1446;
                                                          goto LABEL_315;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v286 = GetProcessHeap();
                                              HeapFree(v286, 0, v1493);
                                              v263 = v1610;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v285 = (unsigned int)v1457;
LABEL_315:
                                    v92 = v266 | 0x10000000;
                                    LODWORD(v1611) = v92;
                                    if ( v92 < 0 )
                                      goto LABEL_504;
                                    v1650 = 8;
                                    v287 = RtlUIntAdd(8LL, v285, &v1650);
                                    v92 = v287 | 0x10000000;
                                    LODWORD(v1611) = v287 | 0x10000000;
                                    if ( v287 < 0 )
                                      goto LABEL_504;
                                    v291 = (v1650 + 7) & 0xFFFFFFF8;
                                    if ( v291 < v1650 )
                                    {
                                      v92 = -1073741675;
LABEL_367:
                                      LODWORD(v1611) = v92;
                                      goto LABEL_504;
                                    }
                                    v1651 = (v1650 + 7) & 0xFFFFFFF8;
                                    v1612 = v290;
                                    v1610 = v263;
                                    v1608 = v241;
                                    v1607 = v289;
                                    LODWORD(v1611) = RtlUIntAdd(v291, v288, &v1651);
                                    v92 = (int)v1611;
                                    if ( (int)v1611 < 0 )
                                      goto LABEL_504;
                                    v1607 = v292;
                                    v1608 = v241;
                                    v1610 = v263;
                                    v1612 = v293;
                                    if ( !Src
                                      || (v1607 = v292,
                                          v1608 = v241,
                                          v1610 = v263,
                                          v1612 = v293,
                                          (unsigned int)v1748 <= 1) )
                                    {
LABEL_322:
                                      v92 = -1073741811;
                                      goto LABEL_367;
                                    }
                                    v294 = (unsigned int *)Src;
                                    v1695 = (unsigned int *)Src;
                                    v1467 = 0;
                                    do
                                    {
                                      v1507 = *v294;
                                      LODWORD(v1611) = RtlULongLongAdd(v294, 4LL, &v1695, v263);
                                      v92 = (int)v1611;
                                      if ( (int)v1611 < 0 )
                                        goto LABEL_504;
                                      LODWORD(v1611) = RtlULongLongAdd(v1695, v1507, &v1695, v263);
                                      v92 = (int)v1611;
                                      if ( (int)v1611 < 0 )
                                        goto LABEL_504;
                                      v294 = v1695;
                                      ++v1467;
                                    }
                                    while ( !v1467 );
                                    v1468 = *v1695;
                                    v92 = RtlULongLongAdd(v1695, 4LL, &v1695, v263);
                                    LODWORD(v1611) = v92;
                                    if ( v92 < 0 )
                                      goto LABEL_504;
                                    if ( !Src || (unsigned int)v1748 <= 2 )
                                      goto LABEL_322;
                                    v295 = (unsigned int *)Src;
                                    v1696 = (unsigned int *)Src;
                                    for ( jj = 0; jj < 2; ++jj )
                                    {
                                      v1494 = *v295;
                                      LODWORD(v1611) = RtlULongLongAdd(v295, 4LL, &v1696, v263);
                                      v92 = (int)v1611;
                                      if ( (int)v1611 < 0 )
                                        goto LABEL_504;
                                      LODWORD(v1611) = RtlULongLongAdd(v1696, v1494, &v1696, v263);
                                      v92 = (int)v1611;
                                      if ( (int)v1611 < 0 )
                                        goto LABEL_504;
                                      v295 = v1696;
                                    }
                                    v1509 = *v1696;
                                    LODWORD(v1611) = RtlULongLongAdd(v1696, 4LL, &v1696, v263);
                                    v92 = (int)v1611;
                                    if ( (int)v1611 < 0 )
                                      goto LABEL_504;
                                    LODWORD(v1652) = 4;
                                    LODWORD(v1611) = RtlUIntAdd(4LL, v1651, &v1652);
                                    v92 = (int)v1611;
                                    if ( (int)v1611 < 0 )
                                      goto LABEL_504;
                                    LODWORD(v1611) = RtlUIntAdd((unsigned int)v1652, v296, &v1652);
                                    v92 = (int)v1611;
                                    if ( (int)v1611 < 0 )
                                      goto LABEL_504;
                                    LODWORD(v1611) = RtlUIntAdd((unsigned int)v1652, v1468, &v1652);
                                    v92 = (int)v1611;
                                    if ( (int)v1611 < 0 )
                                      goto LABEL_504;
                                    LODWORD(v1611) = RtlUIntAdd((unsigned int)v1652, 4LL, &v1652);
                                    v92 = (int)v1611;
                                    if ( (int)v1611 < 0 )
                                      goto LABEL_504;
                                    LODWORD(v1611) = RtlUIntAdd((unsigned int)v1652, v1509, &v1652);
                                    v92 = (int)v1611;
                                    if ( (int)v1611 < 0 )
                                      goto LABEL_504;
                                    LODWORD(v1605) = v1652;
                                    if ( (unsigned int)v1652 > 0x400000 )
                                    {
                                      v92 = -2147418113;
                                      goto LABEL_367;
                                    }
                                    v1520 = (unsigned __int16 *)v241;
                                    v299 = v298;
                                    v300 = v1652;
                                    v1447 = v298;
                                    v1393 = (WCHAR *)v263;
                                    lpMema = v93;
                                    v1457 = v297;
                                    v301 = GetProcessHeap();
                                    v302 = HeapAlloc(v301, 8u, v300);
                                    Sizeb = (size_t)v302;
                                    v303 = v302;
                                    if ( v302 )
                                    {
                                      if ( !v299 )
                                      {
                                        v92 = -2147024809;
                                        v1597 = v302;
LABEL_362:
                                        v1607 = v1457;
                                        v263 = v1393;
                                        v1610 = v1393;
                                        v1612 = v1447;
                                        LODWORD(v1611) = v92;
                                        v1608 = v1520;
                                        goto LABEL_504;
                                      }
                                      v304 = (int)v1605;
                                      v1765 = (int)v1609;
                                      v1766 = (int)v1605;
                                      v1764[0] = v299;
                                      v1764[1] = v302;
                                      v1767 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                      {
                                        v306 = GetProcAddress(phModule, "NtQuerySystemInformation");
                                        if ( v306 )
                                        {
                                          v308 = ((__int64 (__fastcall *)(__int64, _QWORD *))v306)(134LL, v1764);
                                          LODWORD(v1605) = v304;
                                          v92 = v308 | 0x10000000;
                                          LODWORD(v1611) = v308 | 0x10000000;
                                          if ( v308 >= 0 )
                                          {
                                            v309 = v303;
                                            v310 = v1447;
                                            v311 = v1520;
                                            v312 = lpMema;
                                            v313 = v94;
                                            v314 = v1457;
                                            LODWORD(v1605) = v1766;
                                            v315 = v1393;
LABEL_364:
                                            v1611 = 0LL;
                                            v1653 = 0;
                                            v1698 = v309;
                                            if ( (unsigned int)v1605 < 4 )
                                            {
                                              v1607 = v314;
                                              v94 = v313;
                                              v93 = v312;
                                              v1608 = v311;
                                              v263 = v315;
                                              v1610 = v315;
LABEL_366:
                                              v92 = -805306306;
                                              v1597 = v309;
                                              v1612 = v310;
                                              goto LABEL_367;
                                            }
                                            v1469 = *v309;
                                            v316 = RtlULongLongAdd(v309, 4LL, &v1698, 4LL);
                                            v93 = lpMema;
                                            v1607 = v1457;
                                            v1610 = v1393;
                                            v263 = v1393;
                                            v1597 = v317;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v311;
                                            v1612 = v318;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            v319 = RtlUIntAdd(0LL, 4LL, &v1653);
                                            v320 = v1520;
                                            v316 = v319;
                                            v321 = v263;
                                            v1607 = v1457;
                                            v1597 = v309;
                                            v311 = v1520;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1610 = v263;
                                            v1612 = v310;
                                            if ( v319 < 0 )
                                              goto LABEL_422;
                                            if ( (unsigned int)v1605 - v1653 < v1469 )
                                            {
LABEL_372:
                                              v1607 = v1457;
                                              v1608 = v320;
                                              v1610 = v321;
                                              goto LABEL_366;
                                            }
                                            v1609 = v1698;
                                            v311 = v1520;
                                            v316 = RtlULongLongAdd(v1698, v1469, &v1698, v263);
                                            v1607 = v1457;
                                            v1610 = v263;
                                            v1597 = v322;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1612 = v323;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            v316 = RtlUIntAdd(v1653, v1469, &v1653);
                                            v1597 = v309;
                                            v320 = v1520;
                                            v1607 = v1457;
                                            v321 = v263;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1610 = v263;
                                            v1612 = v310;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            if ( (unsigned int)v1605 - v1653 < 4 )
                                              goto LABEL_372;
                                            v1510 = *(_DWORD *)v1698;
                                            v311 = v1520;
                                            v316 = RtlULongLongAdd(v1698, 4LL, &v1698, v263);
                                            v1607 = v1457;
                                            v1610 = v263;
                                            v1597 = v324;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1612 = v325;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            v316 = RtlUIntAdd(v1653, 4LL, &v1653);
                                            v1597 = v309;
                                            v320 = v1520;
                                            v1607 = v1457;
                                            v321 = v263;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1610 = v263;
                                            v1612 = v310;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            if ( (unsigned int)v1605 - v1653 < v1510 )
                                              goto LABEL_372;
                                            v1533 = v1698;
                                            v311 = v1520;
                                            v316 = RtlULongLongAdd(v1698, v1510, &v1698, v263);
                                            v1607 = v1457;
                                            v1610 = v263;
                                            v1597 = v326;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1612 = v327;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            v316 = RtlUIntAdd(v1653, v1510, &v1653);
                                            v1597 = v309;
                                            v320 = v1520;
                                            v1607 = v1457;
                                            v321 = v263;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1610 = v263;
                                            v1612 = v310;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            if ( (unsigned int)v1605 - v1653 < 4 )
                                              goto LABEL_372;
                                            v1495 = *(_DWORD *)v1698;
                                            v311 = v1520;
                                            v316 = RtlULongLongAdd(v1698, 4LL, &v1698, v263);
                                            v1607 = v1457;
                                            v1610 = v263;
                                            v1597 = v328;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1612 = v329;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            v316 = RtlUIntAdd(v1653, 4LL, &v1653);
                                            v1597 = v309;
                                            v320 = v1520;
                                            v1607 = v1457;
                                            v321 = v263;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1610 = v263;
                                            v1612 = v310;
                                            if ( v316 < 0 )
                                              goto LABEL_422;
                                            if ( (unsigned int)v1605 - v1653 < v1495 )
                                              goto LABEL_372;
                                            v316 = RtlUIntAdd(v1653, v1495, &v1653);
                                            v1607 = v1457;
                                            v1597 = v309;
                                            v311 = v1520;
                                            v1374 = (size_t)v94;
                                            v1412 = (SIZE_T)lpMema;
                                            v1608 = v1520;
                                            v1610 = v263;
                                            v1612 = v310;
                                            if ( v316 < 0 )
                                            {
LABEL_422:
                                              v344 = 0LL;
                                              goto LABEL_423;
                                            }
                                            if ( (_DWORD)v1605 != v1653
                                              || v1495 + v1510 + v1469 + 12LL != (unsigned int)v1605 )
                                            {
                                              v1607 = v1457;
                                              v1608 = v1520;
                                              v1610 = v263;
                                              goto LABEL_366;
                                            }
                                            v330 = GetProcessHeap();
                                            v1605 = HeapAlloc(v330, 8u, 0x30uLL);
                                            v331 = v1605;
                                            if ( !v1605 )
                                            {
                                              v92 = -805306345;
                                              v1597 = (void *)Sizeb;
                                              goto LABEL_362;
                                            }
                                            v316 = 0;
                                            v311 = v1520;
                                            v1607 = v1457;
                                            v1597 = (void *)Sizeb;
                                            v1612 = v1447;
                                            v1610 = v1393;
                                            v1608 = v1520;
                                            v1412 = (SIZE_T)lpMema;
                                            v1374 = (size_t)v94;
                                            if ( v1609 )
                                            {
                                              *(_DWORD *)v1605 = v1469;
                                              v332 = GetProcessHeap();
                                              v333 = HeapAlloc(v332, 8u, v1469);
                                              if ( !v333 )
                                              {
                                                v1597 = (void *)Sizeb;
                                                v1607 = v1457;
                                                v1610 = v1393;
                                                v1612 = v1447;
                                                v1374 = (size_t)v94;
                                                v1412 = (SIZE_T)lpMema;
                                                v1608 = v1520;
LABEL_402:
                                                v316 = -1073741801;
                                                v338 = v1605;
                                                v1348 = (void *)*((_QWORD *)v1605 + 1);
                                                if ( v1348 )
                                                {
                                                  v339 = GetProcessHeap();
                                                  HeapFree(v339, 0, v1348);
                                                  v338 = v1605;
                                                  *((_QWORD *)v1605 + 1) = 0LL;
                                                }
                                                v1349 = (void *)v338[3];
                                                if ( v1349 )
                                                {
                                                  v340 = GetProcessHeap();
                                                  HeapFree(v340, 0, v1349);
                                                  v338 = v1605;
                                                  *((_QWORD *)v1605 + 3) = 0LL;
                                                }
                                                v1350 = (void *)v338[5];
                                                if ( v1350 )
                                                {
                                                  v341 = GetProcessHeap();
                                                  HeapFree(v341, 0, v1350);
                                                  *((_QWORD *)v1605 + 5) = 0LL;
                                                }
                                                v342 = GetProcessHeap();
                                                HeapFree(v342, 0, v1605);
                                                v343 = (unsigned int *)v1611;
                                                goto LABEL_412;
                                              }
                                              *((_QWORD *)v1605 + 1) = v333;
                                              memcpy_0(v333, v1609, v1469);
                                              v331 = v1605;
                                            }
                                            else
                                            {
                                              v1597 = (void *)Sizeb;
                                              *(_DWORD *)v1605 = 0;
                                              v331[1] = 0LL;
                                              v311 = v1520;
                                              v1607 = v1457;
                                              v1374 = (size_t)v94;
                                              v1412 = (SIZE_T)lpMema;
                                              v1608 = v1520;
                                              v1610 = v1393;
                                              v1612 = v1447;
                                            }
                                            v1605 = v331;
                                            if ( v1533 )
                                            {
                                              *((_DWORD *)v331 + 4) = v1510;
                                              v334 = GetProcessHeap();
                                              v335 = HeapAlloc(v334, 8u, v1510);
                                              if ( !v335 )
                                                goto LABEL_402;
                                              *((_QWORD *)v1605 + 3) = v335;
                                              v316 = 0;
                                              memcpy_0(v335, v1533, v1510);
                                              v331 = v1605;
                                              v1374 = (size_t)v94;
                                              v1412 = (SIZE_T)lpMema;
                                              v1608 = v311;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v331 + 4) = 0;
                                              v331[3] = 0LL;
                                            }
                                            if ( v1698 )
                                            {
                                              *((_DWORD *)v331 + 8) = v1495;
                                              v336 = GetProcessHeap();
                                              v337 = HeapAlloc(v336, 8u, v1495);
                                              if ( !v337 )
                                                goto LABEL_402;
                                              *((_QWORD *)v1605 + 5) = v337;
                                              v316 = 0;
                                              memcpy_0(v337, v1698, v1495);
                                              v331 = v1605;
                                              v1374 = (size_t)v94;
                                              v1412 = (SIZE_T)lpMema;
                                              v1608 = v311;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v331 + 8) = 0;
                                              v331[5] = 0LL;
                                            }
                                            v343 = (unsigned int *)v331;
                                            v1611 = v331;
LABEL_412:
                                            v263 = v1610;
                                            v1521 = (unsigned __int16 *)v1607;
                                            v1351 = v1612;
                                            v1534 = v1610;
                                            v1567 = v311;
                                            v344 = 0LL;
                                            v1470 = v316;
                                            if ( v316 < 0 )
                                            {
                                              v1576 = 0LL;
                                              v1374 = (size_t)v94;
                                              v1412 = (SIZE_T)lpMema;
                                              v1608 = v311;
                                              if ( v343 )
                                              {
                                                v345 = v1611;
                                                v346 = (void *)*((_QWORD *)v1611 + 1);
                                                if ( v346 )
                                                {
                                                  v347 = GetProcessHeap();
                                                  HeapFree(v347, 0, v346);
                                                  v345[1] = 0LL;
                                                }
                                                v348 = (void *)v345[3];
                                                if ( v348 )
                                                {
                                                  v349 = GetProcessHeap();
                                                  HeapFree(v349, 0, v348);
                                                  v345[3] = 0LL;
                                                }
                                                v350 = (void *)v345[5];
                                                if ( v350 )
                                                {
                                                  v351 = GetProcessHeap();
                                                  HeapFree(v351, 0, v350);
                                                  v345[5] = 0LL;
                                                }
                                                v352 = GetProcessHeap();
                                                HeapFree(v352, 0, v345);
                                                v311 = v1567;
                                                v344 = 0LL;
                                                v263 = v1534;
                                                v316 = v1470;
                                                v1607 = v1521;
                                                v1612 = v1351;
                                                v1576 = 0LL;
                                                v1374 = (size_t)v94;
                                                v1412 = (SIZE_T)lpMema;
                                                v1608 = v1567;
                                                v1610 = v1534;
                                              }
                                            }
                                            else
                                            {
                                              v344 = v343;
                                              v1576 = v343;
                                            }
LABEL_423:
                                            v92 = v316 | 0x10000000;
                                            LODWORD(v1611) = v92;
                                            if ( v92 >= 0 )
                                            {
                                              if ( !v344 || (v1352 = *((_QWORD *)v344 + 1)) == 0 || !*v344 )
                                              {
                                                v92 = -805306355;
LABEL_426:
                                                LODWORD(v1611) = v92;
                                                goto LABEL_504;
                                              }
                                              v353 = *v344 - 8LL;
                                              v1535 = v353;
                                              v1568 = MemoryAlloc(v353);
                                              v354 = v1568;
                                              if ( !v1568 )
                                              {
LABEL_453:
                                                v1541 = 0LL;
                                                v92 = -805306367;
                                                goto LABEL_305;
                                              }
                                              v355 = (unsigned __int8 *)v1352;
                                              v1816 = 0x7F1137FAB69605ELL;
                                              v356 = 0;
                                              v1522 = v353 & 7;
                                              if ( (v353 & 7) == 0 )
                                              {
                                                v1471 = -1;
                                                v369 = 0;
                                                v368 = 0;
                                                v360 = 0;
                                                v367 = v1576;
LABEL_445:
                                                if ( v1535 >> 3 )
                                                {
                                                  v370 = HIDWORD(v1816);
                                                  v371 = (char *)v354 + 7;
                                                  v372 = v1471;
                                                  v373 = v355 + 2;
                                                  v1512 = WORD2(v1816);
                                                  v1497 = WORD1(v1816);
                                                  LODWORD(v1605) = 24670;
                                                  v374 = v1535 >> 3;
                                                  do
                                                  {
                                                    v375 = *(v373 - 1) | (*(v373 - 2) << 8);
                                                    v376 = v373[2] << 8;
                                                    v377 = *v373;
                                                    v373 += 8;
                                                    v378 = *(v373 - 7) | ((v377 | (v375 << 8)) << 8);
                                                    v379 = v378 ^ v360;
                                                    v380 = *(v373 - 3) | ((*(v373 - 4) | ((*(v373 - 5) | v376) << 8)) << 8);
                                                    v381 = v379 ^ v370 ^ 0xAB69605E ^ v380 ^ v368;
                                                    v382 = (__ROL4__(v381, 10) + v1512 * __ROL4__(v381 + 1419157410, 5)) ^ v379;
                                                    v383 = (WORD1(v1816) * __ROR4__(v370 + v382, 9) - __ROL4__(v382, 2)) ^ v381;
                                                    v384 = ((_DWORD)v1605 * (v383 - v1512) - (v383 >> 13)) ^ v382;
                                                    v385 = (HIWORD(v1816) * __ROL4__(v384 ^ WORD1(v1816), 6)
                                                          - __ROL4__(v384, 2)) ^ v383;
                                                    v386 = (v370 - (v385 ^ 0xAB69605E)) ^ v384;
                                                    v387 = (v1497 * (v386 ^ v1512)) ^ __ROR4__(v386, 6) ^ v385;
                                                    v388 = (__ROL4__(v387, 2) + (_DWORD)v1605
                                                                              * __ROR4__(v387 + v370, 15)) ^ v386;
                                                    v389 = (HIWORD(v1816) * __ROR4__(v388 + 1419157410, 14)
                                                          - __ROL4__(v388, 8)) ^ v387;
                                                    v390 = __ROR4__(v389, 10) ^ (v1512 * __ROR4__(v389 ^ 0xAB69605E, 12)) ^ v388;
                                                    v391 = (v390 >> 10) ^ (WORD1(v1816) * (v390 ^ HIWORD(v1816))) ^ v389;
                                                    v392 = (HIWORD(v1816) * ((_DWORD)v1605 + __ROR4__(~v391, 5))) ^ v390;
                                                    v393 = (v392 - HIWORD(v1816)) ^ 0xAB69605E ^ v391;
                                                    v394 = ((v393 >> 2) + v1512 * __ROL4__(v393 ^ HIWORD(v1816), 2)) ^ v392;
                                                    v395 = (__ROL4__(v394, 7) + WORD1(v1816) * __ROR4__(v394 - v370, 6)) ^ v393;
                                                    v396 = ((_DWORD)v1605 * (v395 ^ v1512) + __ROR4__(v395, 9)) ^ v394;
                                                    v397 = (__ROL4__(v396, 7)
                                                          + HIWORD(v1816) * __ROL4__(v396 ^ WORD1(v1816), 5)) ^ v395;
                                                    v398 = v370 ^ v397 ^ 0xAB69605E ^ v396;
                                                    v399 = (v1512 * (__ROR4__(v398, 3) - WORD1(v1816))) ^ v397;
                                                    v400 = ((_DWORD)v1605 * __ROR4__(v399 - v370, 1) - __ROR4__(v399, 6)) ^ v398;
                                                    v401 = (__ROL4__(v400, 14)
                                                          + HIWORD(v1816) * __ROL4__(v400 - 1419157410, 3)) ^ v399;
                                                    v402 = (v1512 * __ROL4__(v401 - 1419157410, 15) - __ROR4__(v401, 14)) ^ v400;
                                                    v403 = (v402 >> 3) ^ (WORD1(v1816) * (v402 ^ (unsigned int)v1605)) ^ v401;
                                                    v404 = v372 ^ v403;
                                                    v372 = v380;
                                                    v405 = v369 ^ __ROL4__(v403, 2) ^ ((_DWORD)v1605
                                                                                     * __ROL4__(v370 ^ v403, 4));
                                                    v369 = v378;
                                                    v406 = v405 ^ v402;
                                                    *(v371 - 4) = v406;
                                                    *v371 = v404;
                                                    v371 += 8;
                                                    v407 = __ROR4__(v406, 8);
                                                    *(v371 - 13) = v407;
                                                    v408 = __ROR4__(v404, 8);
                                                    *(v371 - 9) = v408;
                                                    v409 = __ROR4__(v407, 8);
                                                    *(v371 - 14) = v409;
                                                    v410 = __ROR4__(v408, 8);
                                                    *(v371 - 10) = v410;
                                                    v411 = __ROR4__(v409, 8);
                                                    v412 = __ROR4__(v410, 8);
                                                    *(v371 - 15) = v411;
                                                    *(v371 - 11) = v412;
                                                    v368 = __ROR4__(v412, 8);
                                                    v360 = __ROR4__(v411, 8);
                                                    --v374;
                                                  }
                                                  while ( v374 );
                                                  v356 = 0;
                                                  v93 = (void *)v1412;
                                                  v94 = (void *)v1374;
                                                  v367 = v1576;
                                                }
                                                v413 = v1568;
                                                for ( kk = 0LL; kk < v1535; ++kk )
                                                  v356 ^= *((_BYTE *)v1568 + kk);
                                                v1448 = v1610;
                                                v1394 = (WCHAR *)v1608;
                                                v1569 = v1612;
                                                v1556 = v1607;
                                                v1375 = (size_t)v1597;
                                                v1576 = v367;
                                                if ( v356 != *(_QWORD *)(v1535 + v1352) )
                                                {
                                                  MemoryFree(v413);
                                                  goto LABEL_453;
                                                }
                                                v1703 = v413;
                                                v1654 = 0;
                                                if ( (unsigned int)v1535 < 4 )
                                                {
                                                  v415 = -1073741762;
                                                  v1576 = v367;
                                                  v263 = v1610;
                                                  v1541 = v413;
LABEL_459:
                                                  v92 = v415 | 0x10000000;
                                                  goto LABEL_426;
                                                }
                                                v1472 = *v413;
                                                v415 = RtlULongLongAdd(v413, 4LL, &v1703, v1597);
                                                v417 = v416;
                                                v1576 = v416;
                                                v1607 = v1556;
                                                v1597 = v418;
                                                v263 = v1448;
                                                v1612 = v1569;
                                                v1541 = v419;
                                                v1608 = v1394;
                                                v1610 = v1448;
                                                if ( v415 < 0 )
                                                  goto LABEL_459;
                                                v420 = RtlUIntAdd(0LL, 4LL, &v1654);
                                                v423 = v1556;
                                                v415 = v420;
                                                v1608 = v1394;
                                                v1612 = v1569;
                                                v1541 = (int *)v421;
                                                v1576 = v417;
                                                v1597 = v422;
                                                v1607 = v1556;
                                                v1610 = v263;
                                                if ( v420 < 0 )
                                                  goto LABEL_459;
                                                if ( (unsigned int)v1535 - v1654 < 4 )
                                                  goto LABEL_463;
                                                v1513 = *(_DWORD *)v1703;
                                                v425 = RtlULongLongAdd(v1703, 4LL, &v1703, 4LL);
                                                v263 = v1448;
                                                v415 = v425;
                                                v1607 = v1556;
                                                v1608 = v1394;
                                                v1612 = v1569;
                                                v1541 = v426;
                                                v1576 = v417;
                                                v1597 = v427;
                                                v1610 = v1448;
                                                if ( v425 < 0 )
                                                  goto LABEL_459;
                                                v428 = RtlUIntAdd(v1654, 4LL, &v1654);
                                                v423 = v1556;
                                                v415 = v428;
                                                v1608 = v1394;
                                                v1612 = v1569;
                                                v1541 = (int *)v421;
                                                v1576 = v417;
                                                v1597 = v422;
                                                v1607 = v1556;
                                                v1610 = v263;
                                                if ( v428 < 0 )
                                                  goto LABEL_459;
                                                if ( (unsigned int)v1535 - v1654 < v1513 )
                                                {
LABEL_463:
                                                  v1597 = v422;
                                                  v1607 = v423;
                                                }
                                                else
                                                {
                                                  v415 = RtlUIntAdd(v1654, v1513, &v1654);
                                                  v263 = v1448;
                                                  v1597 = v429;
                                                  v1608 = v1394;
                                                  v1612 = v1569;
                                                  v1541 = (int *)v421;
                                                  v1576 = v417;
                                                  v1607 = v1556;
                                                  v1610 = v1448;
                                                  if ( v415 < 0 )
                                                    goto LABEL_459;
                                                  if ( &v421[(unsigned int)v1535] >= (char *)v1703 + v1513
                                                    && (unsigned __int64)(unsigned int)v1535
                                                     + &v421[-v1513]
                                                     - (_BYTE *)v1703 < 8 )
                                                  {
                                                    v1608 = v1394;
                                                    v415 = 0;
                                                    v1536 = 0LL;
                                                    v1498 = 0;
                                                    v1610 = v1448;
                                                    v1597 = (void *)v1375;
                                                    v1612 = v1569;
                                                    v1541 = (int *)v421;
                                                    v1576 = v417;
                                                    v1607 = v1556;
                                                    if ( v1703 )
                                                    {
                                                      v1413 = (unsigned int *)v1703;
                                                      v415 = RtlULongLongAdd(v1703, v1513, &v1704, v93);
                                                      v431 = v1375;
                                                      v1610 = v1448;
                                                      v1612 = v1569;
                                                      v1541 = v430;
                                                      v1576 = v417;
                                                      v1597 = (void *)v1375;
                                                      v1607 = v1556;
                                                      v1608 = v1394;
                                                      if ( v415 < 0 )
                                                        goto LABEL_498;
                                                      v1608 = v1394;
                                                      v263 = v1448;
                                                      v1612 = v1569;
                                                      v1541 = v430;
                                                      v1576 = v417;
                                                      v1597 = (void *)v1375;
                                                      v1607 = v1556;
                                                      v1610 = v1448;
                                                      if ( (unsigned __int64)v1413 < v1704 )
                                                      {
                                                        v432 = v417;
                                                        v1610 = v1448;
                                                        v433 = v1569;
                                                        v1541 = v430;
                                                        v434 = v1556;
                                                        v1608 = v1394;
                                                        v1612 = v1569;
                                                        v1576 = v417;
                                                        v1597 = (void *)v1375;
                                                        v1607 = v1556;
                                                        while ( 1 )
                                                        {
                                                          v1376 = v431;
                                                          v1570 = v433;
                                                          v1605 = v432;
                                                          v1557 = v434;
                                                          LODWORD(v1457) = (_DWORD)v1541;
                                                          v415 = RtlULongLongAdd(v1413, 4LL, &v1705, v263);
                                                          if ( v415 < 0 )
                                                            goto LABEL_498;
                                                          if ( v1705 > v1704 )
                                                          {
                                                            v415 = -1073741811;
                                                            goto LABEL_459;
                                                          }
                                                          v415 = RtlUIntAdd(4LL, *v1413, &v1655);
                                                          if ( v415 < 0 )
                                                            goto LABEL_459;
                                                          v415 = RtlULongLongAdd(v1413, v1655, v1693, v263);
                                                          v424 = v1570;
                                                          v1576 = v435;
                                                          v1607 = v436;
                                                          v1612 = v1570;
                                                          v1597 = (void *)v1376;
                                                          v1608 = v1394;
                                                          v1610 = v263;
                                                          if ( v415 < 0 )
                                                            goto LABEL_498;
                                                          v437 = (unsigned int *)v1693[0];
                                                          v438 = (unsigned int *)v1704;
                                                          v1413 = (unsigned int *)v1693[0];
                                                          v1608 = v1394;
                                                          v1610 = v263;
                                                          if ( v1693[0] > v1704 )
                                                          {
                                                            v415 = -1073741811;
                                                            v1576 = v1605;
                                                            v1597 = (void *)v1376;
                                                            v1607 = v1557;
                                                            goto LABEL_465;
                                                          }
                                                          ++v1498;
                                                          v432 = v1605;
                                                          v434 = v1557;
                                                          v431 = v1376;
                                                          v433 = v1570;
                                                          v1612 = v1570;
                                                          v1576 = v1605;
                                                          v1597 = (void *)v1376;
                                                          v1607 = v1557;
                                                          if ( v1693[0] >= v1704 )
                                                          {
                                                            v1612 = v1570;
                                                            v1576 = v1605;
                                                            v1597 = (void *)v1376;
                                                            v1607 = v1557;
                                                            v1608 = v1394;
                                                            v1610 = v263;
                                                            goto LABEL_486;
                                                          }
                                                        }
                                                      }
                                                      v437 = v1413;
                                                      v438 = (unsigned int *)v1704;
LABEL_486:
                                                      if ( v437 != v438 )
                                                      {
                                                        v415 = -1073741811;
                                                        goto LABEL_459;
                                                      }
                                                    }
                                                    if ( v1513 )
                                                    {
                                                      v439 = GetProcessHeap();
                                                      v440 = v1513;
                                                      v1536 = HeapAlloc(v439, 8u, v1513);
                                                      v441 = v1536;
                                                      if ( !v1536 )
                                                      {
                                                        v415 = -1073741801;
LABEL_492:
                                                        v263 = v1610;
                                                        goto LABEL_459;
                                                      }
                                                      v415 = 0;
                                                    }
                                                    else
                                                    {
                                                      v440 = 0LL;
                                                      v441 = 0LL;
                                                    }
                                                    if ( v1703 )
                                                      memcpy_0(v441, v1703, v440);
                                                    *((_QWORD *)&v1750 + 1) = v1536;
                                                    LODWORD(v1750) = v1498;
LABEL_498:
                                                    if ( v415 >= 0 )
                                                    {
                                                      v263 = v1610;
                                                      if ( v1472 != (_DWORD)v1750 )
                                                        v415 = -1073741762;
                                                      goto LABEL_459;
                                                    }
                                                    goto LABEL_492;
                                                  }
                                                  v1597 = (void *)v1375;
                                                  v1607 = v1556;
                                                }
                                                v415 = -1073741762;
                                                v263 = v1448;
                                                v1608 = v1394;
                                                v424 = v1569;
                                                v1576 = v417;
                                                v1541 = (int *)v421;
                                                v1610 = v1448;
LABEL_465:
                                                v1612 = v424;
                                                goto LABEL_459;
                                              }
                                              v1471 = 0;
                                              v1511 = 0;
                                              v1496 = 0;
                                              v357 = 56;
                                              v358 = (unsigned __int8 *)v1352;
                                              do
                                              {
                                                v359 = *v358++;
                                                LODWORD(v1605) = v359;
                                                if ( v1496 >= 4 )
                                                {
                                                  LODWORD(v1605) = (_DWORD)v1605 << v357;
                                                  v1471 |= (unsigned int)v1605;
                                                }
                                                else
                                                {
                                                  LODWORD(v1605) = (_DWORD)v1605 << (v357 - 32);
                                                  v1511 |= (unsigned int)v1605;
                                                }
                                                v357 -= 8;
                                                ++v1496;
                                              }
                                              while ( (int)v1496 < (int)v1522 );
                                              v360 = v1511 ^ 0x92F65A5;
                                              v361 = v1471 ^ 0x699A899C;
                                              v356 = 0;
                                              v362 = v1511 ^ 0x92F65A5;
                                              v363 = v1568;
                                              v1608 = v311;
                                              v364 = 0;
                                              LODWORD(v1605) = 0;
                                              v1374 = (size_t)v94;
                                              v1412 = (SIZE_T)lpMema;
                                              do
                                              {
                                                v365 = v363 + 1;
                                                if ( v364 >= 4 )
                                                {
                                                  v361 = __ROL4__(v361, 8);
                                                  v366 = v361;
                                                }
                                                else
                                                {
                                                  v362 = __ROL4__(v362, 8);
                                                  v366 = v362;
                                                }
                                                ++v364;
                                                *v363++ = v366;
                                              }
                                              while ( v364 < (int)v1522 );
                                              v354 = v365;
                                              v367 = v1576;
                                              if ( v1522 <= 4 )
                                              {
                                                v368 = 0;
                                                if ( v1522 < 4 )
                                                {
                                                  v355 = v358;
                                                  v360 = v360 >> (8 * (4 - v1522)) << (8 * (4 - v1522));
                                                  v354 = v365;
                                                  goto LABEL_444;
                                                }
                                              }
                                              else
                                              {
                                                v368 = (v1471 ^ 0x699A899Cu) >> (8 * (8 - v1522)) << (8 * (8 - v1522));
                                                v354 = v365;
                                              }
                                              v355 = v358;
LABEL_444:
                                              v369 = v1511;
                                              goto LABEL_445;
                                            }
LABEL_504:
                                            if ( !v263 )
                                              goto LABEL_506;
                                            goto LABEL_505;
                                          }
                                        }
                                        else
                                        {
                                          v307 = GetLastError();
                                          v92 = v307;
                                          if ( v307 > 0 )
                                            v92 = (unsigned __int16)v307 | 0x80070000;
                                          LODWORD(v1605) = v304;
                                          if ( v92 >= 0 )
                                            v92 = -2147467259;
                                          LODWORD(v1611) = v92;
                                        }
                                      }
                                      else
                                      {
                                        v305 = GetLastError();
                                        v92 = v305;
                                        if ( v305 > 0 )
                                          v92 = (unsigned __int16)v305 | 0x80070000;
                                        if ( v92 >= 0 )
                                          v92 = -2147467259;
                                        LODWORD(v1611) = v92;
                                      }
                                      v1597 = v303;
                                      if ( v92 == -805306333 )
                                      {
                                        v92 = -2147024774;
                                        v93 = lpMema;
                                        goto LABEL_362;
                                      }
                                      v315 = v1393;
                                      v309 = v303;
                                      v311 = v1520;
                                      v263 = v1393;
                                      v314 = v1457;
                                      v313 = v94;
                                      v312 = lpMema;
                                      v310 = v1447;
                                      v93 = lpMema;
                                      v1608 = v1520;
                                      v1607 = v1457;
                                      v1610 = v1393;
                                      v1612 = v1447;
                                      if ( v92 < 0 )
                                        goto LABEL_504;
                                      goto LABEL_364;
                                    }
LABEL_304:
                                    v92 = -805306345;
LABEL_305:
                                    LODWORD(v1611) = v92;
                                    goto LABEL_503;
                                  }
                                  v250[3] = v252;
                                  v253 = (_OWORD *)v250[3];
                                  v1610 = v1442;
                                  *v253 = xmmword_18003E2C0[0];
                                  v253[1] = xmmword_18003E2C0[1];
                                  v253[2] = xmmword_18003E2C0[2];
                                  v253[3] = xmmword_18003E2C0[3];
                                  v253[4] = xmmword_18003E2C0[4];
                                  v253[5] = xmmword_18003E2C0[5];
                                  v253[6] = xmmword_18003E2C0[6];
                                  v253[7] = xmmword_18003E2C0[7];
                                  v253[8] = xmmword_18003E2C0[8];
                                  v253[9] = xmmword_18003E2C0[9];
                                  *((_DWORD *)v250 + 8) = 8;
                                  v254 = GetProcessHeap();
                                  v255 = HeapAlloc(v254, 8u, 8uLL);
                                  if ( v255 )
                                  {
                                    v250[5] = v255;
                                    v261 = v1608;
                                    v244 = 0;
                                    **((_QWORD **)v1608 + 5) = qword_18003E360;
                                    v1607 = v261;
                                    goto LABEL_296;
                                  }
                                  v247 = v1442;
                                  v1608 = v250;
                                }
                                else
                                {
                                  v247 = v182;
                                }
                                v1610 = v247;
                                goto LABEL_288;
                              }
LABEL_242:
                              v90 = v165;
                              goto LABEL_600;
                            }
                          }
                        }
                      }
LABEL_545:
                      v90 = v120;
                      goto LABEL_600;
                    }
                  }
                  else
                  {
                    LODWORD(v1611) = RtlUIntAdd(4LL, 4LL, &v1639);
                    v92 = (int)v1611;
                    if ( (int)v1611 < 0 )
                      goto LABEL_545;
                    LODWORD(v1611) = RtlUIntAdd(HIDWORD(v1748), v1639, (char *)&v1748 + 4);
                    v92 = (int)v1611;
                    if ( (int)v1611 >= 0 )
                      goto LABEL_219;
                  }
                  v90 = v120;
                  if ( v92 < 0 )
                    goto LABEL_600;
                  goto LABEL_230;
                }
              }
              else
              {
                LODWORD(v1611) = RtlUIntAdd(4LL, 4LL, &v1637);
                v92 = (int)v1611;
                if ( (int)v1611 < 0 )
                  goto LABEL_545;
                v92 = RtlUIntAdd(HIDWORD(v1748), v1637, (char *)&v1748 + 4);
                LODWORD(v1611) = v92;
                if ( v92 >= 0 )
                {
                  v149 = v1748 + 1;
                  LODWORD(v1748) = v1748 + 1;
                  goto LABEL_216;
                }
              }
              v90 = v120;
              goto LABEL_600;
            }
            v134 = (unsigned int *)Src;
            v1689 = (unsigned int *)Src;
            LODWORD(v1457) = 0;
            if ( v125 )
            {
              v135 = v1608;
              do
              {
                LODWORD(v1611) = RtlUIntAdd(4LL, *v134, &v1635);
                v92 = (int)v1611;
                if ( (int)v1611 < 0 )
                  goto LABEL_178;
                LODWORD(v1611) = RtlULongLongAdd(v136, v1635, &v1689, v136);
                v92 = (int)v1611;
                if ( (int)v1611 < 0 )
                  goto LABEL_178;
                v134 = v1689;
                LODWORD(v1457) = (_DWORD)v1457 + 1;
              }
              while ( (unsigned int)v1457 < v137 );
              v1608 = v135;
              v1372 = (size_t)v94;
              v1410 = (SIZE_T)v93;
            }
            v92 = RtlULongLongAdd(v134, 4LL, &v1754, v134);
            LODWORD(v1611) = v92;
            if ( v92 < 0 )
              goto LABEL_180;
            if ( v138 + 3 <= (_DWORD *)((char *)Src + HIDWORD(v1748)) )
            {
              v139 = v1754;
              v132 = (const wchar_t *)v1606;
              *v138 = 8;
              *v139 = v132;
              v133 = v1748;
LABEL_167:
              LODWORD(v1748) = v133 + 1;
              goto LABEL_181;
            }
LABEL_176:
            v92 = -1073741789;
            goto LABEL_177;
          }
        }
        v90 = v120;
        goto LABEL_600;
      }
    }
    else
    {
      LODWORD(v1611) = RtlUIntAdd(4LL, 160LL, &v1630);
      v92 = (int)v1611;
      if ( (int)v1611 < 0 )
      {
LABEL_184:
        v90 = v119;
        goto LABEL_600;
      }
      v92 = RtlUIntAdd(HIDWORD(v1748), v1630, (char *)&v1748 + 4);
      LODWORD(v1611) = v92;
      if ( v92 >= 0 )
      {
        v120 = v1452;
        v121 = v1748 + 1;
        LODWORD(v1748) = v1748 + 1;
        goto LABEL_143;
      }
    }
    v90 = v1452;
    goto LABEL_600;
  }
  v1604 = 0LL;
  v92 = -2147024882;
LABEL_1574:
  v1185 = Buffer;
LABEL_1575:
  while ( _InterlockedCompareExchange(&dword_18003EFA8, 1, 0) )
    ;
  v1341 = dword_18003EE18;
  if ( dword_18003EE18 > 0 )
  {
    --dword_18003EE18;
    if ( v1341 == 1 )
    {
      v1342 = (HMODULE *)&unk_18003EF30;
      v1343 = 4LL;
      do
      {
        if ( *v1342 )
          FreeLibrary(*v1342);
        v1342 += 3;
        --v1343;
      }
      while ( v1343 );
      memset_0(&unk_18003EF30, 0, 0x60uLL);
      memcpy_0(off_18003E000, off_180031440, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_18003EFA8, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1604);
  if ( v92 >= 0 )
  {
    if ( v1185 == 4 )
    {
      v1344 = *v1681;
      goto LABEL_1596;
    }
    goto LABEL_1591;
  }
  if ( v92 != -805306316 )
  {
    if ( v92 == -805306139 || v92 == -1073425151 )
    {
      v1619 = -1073418201;
      goto LABEL_1592;
    }
    if ( v92 == -805306306 )
    {
      v1619 = -1073418200;
      goto LABEL_1592;
    }
    v1619 = v92;
    if ( v92 != -2147024774 )
      goto LABEL_1592;
LABEL_1591:
    v1619 = -1073418210;
    goto LABEL_1592;
  }
  v1619 = -1073418222;
LABEL_1592:
  v1344 = v1618;
LABEL_1596:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1681);
  if ( v1619 < 0 || !v1344 )
    return 0;
  return v1;
}
