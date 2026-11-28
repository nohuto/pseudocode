/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140005910
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005860 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140001390 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x1400013DC (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x14000140C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140001490 (WlSecureDesktop_midl_user_allocate.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400059F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     RtlUIntAdd @ 0x140005A7C (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x140005A9C (RtlULongLongAdd.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     StringCchLengthW @ 0x14003FE30 (StringCchLengthW.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     wcscmp_0 @ 0x140040662 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1400406C0 (_alloca_probe.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x14008E2D4 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x14008E304 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int v1; // r14d
  int v2; // r12d
  int v3; // r15d
  int *v4; // rax
  __int64 v5; // rdx
  int v7; // eax
  _BYTE *v8; // rax
  char *v9; // rsi
  int v10; // ebx
  char *v11; // r13
  int v12; // r11d
  __int64 v13; // r12
  int v14; // r10d
  int v15; // eax
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  int v20; // r8d
  unsigned int v21; // edi
  int v22; // r10d
  unsigned int v23; // edi
  int v24; // r10d
  int v25; // edi
  unsigned int v26; // r10d
  int v27; // edi
  int v28; // r10d
  int v29; // edi
  unsigned int v30; // r10d
  int v31; // ecx
  int v32; // r10d
  unsigned int v33; // r11d
  int v34; // r10d
  int v35; // r11d
  int v36; // r10d
  int v37; // r11d
  unsigned int v38; // r10d
  int v39; // r11d
  int v40; // r10d
  int v41; // r11d
  unsigned int v42; // r10d
  int v43; // r11d
  int v44; // ecx
  int v45; // eax
  int v46; // r11d
  int v47; // ecx
  int v48; // r10d
  int v49; // r10d
  int v50; // r11d
  int v51; // r10d
  int v52; // r11d
  int v53; // r10d
  int v54; // r11d
  unsigned __int64 v55; // rax
  int v56; // esi
  __m128i v57; // xmm1
  __m128i v58; // xmm2
  __m128i v59; // xmm0
  __m128i v60; // xmm0
  __m128i v61; // xmm1
  __m128i v62; // xmm1
  __m128i v63; // xmm1
  __m128i v64; // xmm1
  char i; // cl
  HANDLE v66; // rax
  HMODULE *v67; // rdi
  __int64 v68; // rbx
  const WCHAR *v69; // rdi
  const WCHAR *v70; // rdx
  __int64 v71; // rax
  bool v72; // zf
  const WCHAR *v73; // rdi
  char *v74; // r13
  __int64 v75; // rcx
  unsigned __int64 v76; // rcx
  unsigned int v77; // eax
  unsigned int v78; // ecx
  const CHAR *v79; // rdx
  __int64 v80; // rax
  void **ProcAddress; // rax
  HANDLE ProcessHeap; // rax
  int v83; // r13d
  signed int v84; // esi
  __int64 v85; // rdi
  __int64 v86; // r9
  wchar_t *v87; // rbx
  wchar_t *v88; // r8
  signed __int32 LastError; // eax
  wchar_t *v90; // rax
  void **v91; // rcx
  HDESK (__fastcall *v92)(WARBIRD_DELAY_LOAD *__hidden, unsigned int); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v94; // rax
  __int64 v95; // r9
  wchar_t *v96; // rdi
  wchar_t *v97; // r8
  signed __int32 v98; // eax
  wchar_t *v99; // rax
  HANDLE CurrentProcess; // rax
  HLOCAL v101; // rax
  int v102; // r13d
  __int64 v103; // r11
  HANDLE v104; // rax
  _OWORD *v105; // rax
  HANDLE v106; // rax
  _QWORD *v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rcx
  unsigned int v110; // r9d
  unsigned int v111; // edi
  bool v112; // cf
  __int64 v113; // rcx
  __int64 v114; // rcx
  unsigned int v115; // r9d
  void *v116; // rdi
  HANDLE v117; // rax
  void *v118; // rdi
  HANDLE v119; // rax
  HANDLE v120; // rax
  HANDLE v121; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v123; // rcx
  unsigned int v124; // r11d
  unsigned int v125; // edi
  __int64 v126; // rcx
  unsigned int v127; // r9d
  unsigned int v128; // edi
  HANDLE v129; // rax
  _DWORD *v130; // rax
  _DWORD *v131; // rdi
  _DWORD *v132; // rax
  unsigned int v133; // edi
  int v134; // eax
  unsigned int *v135; // r9
  __int64 v136; // r9
  int v137; // r10d
  _DWORD *v138; // r9
  _OWORD *v139; // rax
  int v140; // eax
  unsigned int *v141; // r9
  __int64 v142; // r9
  int v143; // r10d
  _DWORD *v144; // r9
  _QWORD *v145; // rax
  int v146; // eax
  unsigned int *v147; // r9
  __int64 v148; // r9
  int v149; // r10d
  _DWORD *v150; // r9
  _QWORD *v151; // rax
  int v152; // eax
  unsigned int *v153; // r9
  __int64 v154; // rcx
  __int64 v155; // r9
  int v156; // r11d
  _DWORD *v157; // r9
  __int64 v158; // r10
  void *v159; // rcx
  int v160; // eax
  unsigned int *v161; // r9
  __int64 v162; // r9
  int v163; // r10d
  _DWORD *v164; // r9
  int *v165; // rax
  unsigned int *v166; // r9
  __int64 v167; // r9
  int v168; // r10d
  _DWORD *v169; // r9
  _DWORD *v170; // rax
  __int64 v171; // rcx
  unsigned int v172; // edi
  unsigned int v173; // eax
  const void **v174; // rdi
  LPCWSTR v175; // r9
  unsigned int *v176; // r10
  void *v177; // r11
  int v178; // r13d
  unsigned int v179; // edx
  unsigned int v180; // edi
  HANDLE v181; // rax
  _DWORD *v182; // rdi
  unsigned int v183; // r9d
  void *v184; // rcx
  unsigned int v185; // ecx
  HANDLE v186; // rax
  unsigned __int64 v187; // r13
  int v188; // edx
  unsigned __int64 v189; // rcx
  __m128i v190; // xmm1
  __m128i v191; // xmm2
  __m128i v192; // xmm0
  __m128i v193; // xmm0
  __m128i v194; // xmm1
  __m128i v195; // xmm1
  __m128i v196; // xmm1
  __m128i v197; // xmm1
  WCHAR *v198; // rcx
  WCHAR *v199; // r10
  unsigned int v200; // r8d
  int v201; // r9d
  unsigned int v202; // edx
  unsigned int v203; // ecx
  int v204; // r9d
  char v205; // bl
  int v206; // r11d
  WCHAR *v207; // r12
  unsigned int v208; // r9d
  unsigned int v209; // r11d
  unsigned int v210; // ecx
  unsigned int v211; // eax
  char v212; // r15
  unsigned __int64 v213; // r11
  char *v214; // r13
  int v215; // ecx
  int v216; // esi
  int v217; // r12d
  unsigned __int8 *v218; // rdx
  int v219; // r10d
  int v220; // r15d
  int v221; // edi
  int v222; // edx
  SIZE_T v223; // rax
  int v224; // edx
  int v225; // r9d
  int v226; // r8d
  int v227; // r9d
  int v228; // r8d
  int v229; // r9d
  unsigned int v230; // r8d
  int v231; // r9d
  int v232; // r8d
  int v233; // r9d
  int v234; // r8d
  int v235; // r9d
  int v236; // r8d
  unsigned int v237; // r9d
  unsigned int v238; // r8d
  int v239; // r9d
  int v240; // r8d
  int v241; // r9d
  int v242; // r8d
  int v243; // r9d
  int v244; // r8d
  int v245; // r9d
  int v246; // r8d
  unsigned int v247; // r9d
  int v248; // r8d
  int v249; // r8d
  int v250; // r9d
  int v251; // r8d
  int v252; // r9d
  int v253; // r8d
  int v254; // r9d
  int v255; // r8d
  int v256; // r9d
  HANDLE v257; // rax
  _QWORD *v258; // r13
  HANDLE v259; // rax
  void *v260; // rax
  HANDLE v261; // rax
  _OWORD *v262; // rax
  HANDLE v263; // rax
  _QWORD *v264; // rax
  int v265; // r13d
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  __int64 v271; // rdx
  unsigned int v272; // r10d
  unsigned int v273; // r11d
  int v274; // r13d
  unsigned int v275; // r11d
  unsigned int v276; // edi
  HANDLE v277; // rax
  WCHAR *v278; // rax
  void *v279; // rcx
  void *v280; // rcx
  HANDLE v281; // rax
  int v282; // eax
  __int64 v283; // rcx
  unsigned int v284; // r10d
  unsigned int *v285; // rcx
  int v286; // r10d
  unsigned int v287; // ecx
  unsigned int v288; // r10d
  const WCHAR *v289; // rax
  unsigned int v290; // edi
  HANDLE v291; // rax
  unsigned int *v292; // rax
  unsigned __int16 *v293; // rdi
  HANDLE v294; // rax
  HANDLE v295; // rax
  signed __int32 v296; // eax
  unsigned int v297; // ecx
  LPCWSTR v298; // rdx
  const void **v299; // r8
  unsigned int v300; // r13d
  unsigned int *v301; // r9
  __int64 v302; // r9
  unsigned int v303; // r11d
  unsigned int v304; // r11d
  HANDLE v305; // rax
  unsigned int *v306; // rax
  unsigned int *v307; // r13
  FARPROC v308; // rax
  signed __int32 v309; // eax
  int v310; // eax
  HANDLE v311; // rax
  void *v312; // rax
  HANDLE v313; // rax
  void *v314; // rax
  HANDLE v315; // rax
  void *v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  __int64 v319; // rcx
  unsigned __int64 v320; // r13
  unsigned __int16 *v321; // rcx
  LPCWSTR v322; // rdx
  signed int v323; // r10d
  unsigned int *v324; // r8
  void *v325; // r9
  WCHAR *v326; // rax
  unsigned int v327; // ecx
  const WCHAR *v328; // r13
  char v329; // r12
  int v330; // r15d
  int v331; // r11d
  int v332; // r11d
  unsigned int v333; // r10d
  unsigned int v334; // r11d
  _BYTE *v335; // rdx
  unsigned int v336; // ebx
  unsigned int v337; // esi
  char v338; // r8
  unsigned int v339; // r11d
  int v340; // r8d
  char *v341; // r14
  int v342; // ebx
  int v343; // r12d
  unsigned __int64 v344; // r15
  int v345; // r9d
  unsigned __int8 *v346; // rcx
  unsigned int v347; // r13d
  int v348; // edi
  int v349; // r10d
  int v350; // edx
  unsigned int v351; // r11d
  int v352; // r10d
  unsigned int v353; // r11d
  int v354; // r10d
  int v355; // r11d
  unsigned int v356; // r10d
  int v357; // r11d
  int v358; // r10d
  int v359; // r11d
  unsigned int v360; // r10d
  int v361; // r11d
  int v362; // r10d
  unsigned int v363; // r11d
  int v364; // r10d
  int v365; // r11d
  int v366; // r10d
  int v367; // r11d
  int v368; // r10d
  int v369; // r11d
  int v370; // r10d
  int v371; // r11d
  unsigned int v372; // r10d
  int v373; // r11d
  int v374; // ecx
  int v375; // eax
  int v376; // r11d
  int v377; // ecx
  int v378; // r10d
  int v379; // r10d
  int v380; // r11d
  int v381; // r10d
  int v382; // r11d
  int v383; // r10d
  int v384; // r11d
  unsigned __int64 v385; // r10
  __m128i v386; // xmm2
  __m128i v387; // xmm1
  __m128i v388; // xmm0
  __m128i v389; // xmm1
  __m128i v390; // xmm1
  __m128i v391; // xmm1
  __m128i v392; // xmm1
  unsigned __int8 v393; // r11
  HANDLE v394; // rax
  int v395; // r13d
  void *v396; // r9
  const WCHAR *v397; // r11
  int v398; // eax
  int v399; // eax
  int v400; // eax
  void *v401; // rcx
  int v402; // eax
  void *v403; // rcx
  unsigned int *v404; // rcx
  int v405; // eax
  void *v406; // rdx
  unsigned int v407; // edx
  HANDLE v408; // rax
  WCHAR *v409; // rax
  HANDLE v410; // rax
  HANDLE v411; // rax
  HANDLE v412; // rax
  HANDLE v413; // rax
  HANDLE v414; // rax
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // rdi
  HANDLE v418; // rax
  void *v419; // rdi
  HANDLE v420; // rax
  void *v421; // rdi
  HANDLE v422; // rax
  WCHAR *v423; // rdi
  HANDLE v424; // rax
  HANDLE v425; // rax
  int v426; // r9d
  _DWORD *v427; // rax
  unsigned int v428; // edi
  int v429; // edi
  LPVOID *v430; // rax
  int *v431; // rcx
  int v432; // edi
  unsigned int v433; // r9d
  int v434; // edi
  int *v435; // rax
  LPVOID v436; // rcx
  int v437; // edi
  unsigned int v438; // r9d
  int v439; // r10d
  void *v440; // rdi
  unsigned int *v441; // rcx
  unsigned int v442; // r11d
  int v443; // r9d
  int v444; // r9d
  unsigned int *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // eax
  unsigned int v448; // r11d
  int v449; // r9d
  int v450; // eax
  int v451; // r9d
  size_t v452; // r10
  _DWORD *v453; // rax
  __int64 v454; // rax
  unsigned int v455; // edi
  int v456; // eax
  _BYTE *v457; // rax
  int v458; // edi
  char *v459; // rsi
  int v460; // r10d
  char *v461; // rbx
  int v462; // r11d
  __int64 v463; // r12
  int v464; // r15d
  int v465; // eax
  int v466; // r9d
  int v467; // r8d
  int v468; // r9d
  int v469; // r11d
  int v470; // r8d
  unsigned int v471; // r10d
  int v472; // r11d
  unsigned int v473; // r10d
  int v474; // r11d
  int v475; // r10d
  unsigned int v476; // r11d
  int v477; // r10d
  int v478; // r11d
  int v479; // r10d
  unsigned int v480; // r11d
  int v481; // ecx
  int v482; // r11d
  unsigned int v483; // r10d
  int v484; // r11d
  int v485; // r10d
  int v486; // r11d
  int v487; // r10d
  unsigned int v488; // r11d
  int v489; // r10d
  int v490; // r11d
  int v491; // r10d
  unsigned int v492; // r11d
  int v493; // r10d
  int v494; // ecx
  int v495; // eax
  int v496; // r10d
  int v497; // ecx
  int v498; // r11d
  int v499; // r11d
  int v500; // r10d
  int v501; // r11d
  int v502; // r10d
  int v503; // r11d
  int v504; // r10d
  unsigned __int64 v505; // rax
  __m128i v506; // xmm2
  const WCHAR *v507; // r15
  __m128i v508; // xmm1
  __m128i v509; // xmm0
  __m128i v510; // xmm1
  __m128i v511; // xmm1
  __m128i v512; // xmm1
  __m128i v513; // xmm1
  char j; // cl
  HANDLE v515; // rax
  __int64 v516; // rax
  HMODULE *v517; // r15
  const WCHAR *v518; // rdx
  __int64 v519; // rax
  const WCHAR *v520; // r15
  HMODULE *v521; // r8
  int v522; // ecx
  __int64 v523; // rdx
  unsigned __int64 v524; // rdx
  unsigned int v525; // eax
  unsigned int v526; // edx
  const CHAR *v527; // r9
  __int64 v528; // rax
  void **v529; // rax
  HANDLE v530; // rax
  int v531; // eax
  WCHAR *v532; // rax
  int v533; // edi
  char *v534; // rsi
  int v535; // r13d
  char *v536; // r12
  int v537; // ebx
  int v538; // r11d
  __int64 v539; // r15
  int v540; // eax
  int v541; // r10d
  int v542; // r9d
  int v543; // r10d
  int v544; // r11d
  int v545; // r9d
  unsigned int v546; // r8d
  int v547; // r11d
  unsigned int v548; // r8d
  int v549; // r11d
  int v550; // r8d
  unsigned int v551; // r11d
  int v552; // r8d
  int v553; // r11d
  int v554; // r8d
  unsigned int v555; // r11d
  int v556; // ecx
  int v557; // r11d
  unsigned int v558; // ebx
  int v559; // r11d
  int v560; // ebx
  int v561; // r11d
  int v562; // ebx
  unsigned int v563; // r11d
  int v564; // ebx
  int v565; // r11d
  int v566; // ebx
  unsigned int v567; // r11d
  int v568; // ebx
  int v569; // ecx
  int v570; // eax
  int v571; // ebx
  int v572; // ecx
  int v573; // r11d
  int v574; // r11d
  int v575; // ebx
  int v576; // r11d
  int v577; // ebx
  int v578; // r11d
  int v579; // ebx
  unsigned __int64 v580; // rax
  __m128i v581; // xmm2
  __m128i v582; // xmm1
  WCHAR *v583; // r15
  __m128i v584; // xmm0
  __m128i v585; // xmm1
  __m128i v586; // xmm1
  __m128i v587; // xmm1
  __m128i v588; // xmm1
  char m; // cl
  HANDLE v590; // rax
  __int64 v591; // rax
  HMODULE *v592; // r15
  const WCHAR *v593; // rdx
  __int64 v594; // rax
  WCHAR *v595; // r15
  HMODULE *v596; // r8
  int v597; // ecx
  __int64 v598; // rdx
  unsigned __int64 v599; // rdx
  unsigned int v600; // eax
  unsigned int v601; // edx
  const CHAR *v602; // r9
  __int64 v603; // rax
  void **v604; // rax
  HANDLE v605; // rax
  signed __int32 v606; // eax
  signed int v607; // r15d
  signed __int32 v608; // eax
  char *v609; // r15
  _DWORD *v610; // rdi
  _DWORD *v611; // rax
  _DWORD *v612; // rsi
  unsigned int ii; // ebx
  __int64 v614; // rax
  unsigned int v615; // r15d
  unsigned int v616; // r10d
  unsigned int v617; // r9d
  unsigned int v618; // r15d
  __int64 v619; // r8
  unsigned int v620; // ecx
  _DWORD *v621; // rdx
  __int64 v622; // rdi
  __int64 v623; // rax
  wchar_t *v624; // rcx
  __int64 v625; // rax
  wchar_t *v626; // rcx
  wchar_t *v627; // rcx
  __int64 v628; // rax
  wchar_t *v629; // rcx
  wchar_t *v630; // rdx
  __int64 v631; // rax
  wchar_t *v632; // rcx
  __int64 v633; // rax
  wchar_t *v634; // rdx
  __int64 v635; // rax
  wchar_t *v636; // rcx
  __int64 v637; // rax
  wchar_t *v638; // rdx
  __int64 v639; // rax
  wchar_t *v640; // rcx
  __int64 v641; // rax
  __int64 v642; // rdx
  __int64 v643; // rax
  __int64 v644; // rcx
  __int64 v645; // rax
  __int64 v646; // rdx
  __int64 v647; // rax
  __int64 v648; // rcx
  __int64 v649; // rax
  __int64 v650; // rdx
  __int64 v651; // rax
  __int64 v652; // rcx
  __int64 v653; // rax
  __int64 v654; // rdx
  __int64 v655; // rax
  __int64 v656; // rcx
  __int64 v657; // rax
  __int64 v658; // rdx
  __int64 v659; // rax
  char *v660; // rax
  int v661; // r13d
  char *v662; // rbx
  int v663; // r11d
  char *v664; // rsi
  int v665; // r10d
  __int64 v666; // r12
  int v667; // r15d
  int v668; // eax
  int v669; // r9d
  int v670; // r8d
  int v671; // r9d
  int v672; // r10d
  int v673; // r8d
  unsigned int v674; // edi
  int v675; // r10d
  unsigned int v676; // edi
  int v677; // r10d
  int v678; // edi
  unsigned int v679; // r10d
  int v680; // edi
  int v681; // r10d
  int v682; // edi
  unsigned int v683; // r10d
  int v684; // edi
  int v685; // r10d
  unsigned int v686; // r11d
  int v687; // r10d
  int v688; // r11d
  int v689; // r10d
  int v690; // r11d
  unsigned int v691; // edx
  int v692; // r11d
  int v693; // edx
  int v694; // r11d
  unsigned int v695; // edx
  int v696; // r11d
  int v697; // r10d
  int v698; // eax
  int v699; // r11d
  int v700; // r10d
  int v701; // r10d
  int v702; // r11d
  int v703; // r10d
  int v704; // r11d
  int v705; // r10d
  int v706; // r11d
  unsigned __int64 v707; // rax
  __m128i v708; // xmm1
  _BYTE *v709; // r15
  __m128i v710; // xmm2
  __m128i v711; // xmm0
  __m128i v712; // xmm0
  __m128i v713; // xmm1
  __m128i v714; // xmm1
  __m128i v715; // xmm1
  __m128i v716; // xmm1
  char jj; // cl
  HANDLE v718; // rax
  __int64 *v719; // rdi
  __int64 v720; // r9
  __int64 v721; // rax
  __int64 v722; // rcx
  __int64 v723; // rax
  _BYTE *v724; // rcx
  __int64 v725; // rdx
  __int64 v726; // rax
  _BYTE *v727; // rdx
  __int64 v728; // rcx
  __int64 v729; // rax
  _BYTE *v730; // rcx
  __int64 v731; // rdx
  __int64 v732; // rax
  _BYTE *v733; // rdx
  __int64 v734; // rcx
  __int64 v735; // rax
  _BYTE *v736; // rcx
  __int64 v737; // rdx
  __int64 v738; // rax
  _BYTE *v739; // rdx
  __int64 v740; // rcx
  __int64 v741; // rax
  _BYTE *v742; // rcx
  __int64 v743; // rdx
  __int64 v744; // rax
  _BYTE *v745; // rdx
  __int64 v746; // rcx
  __int64 v747; // rax
  __int64 v748; // rcx
  __int64 v749; // rdx
  __int64 v750; // rax
  __int64 v751; // rdx
  __int64 v752; // rcx
  __int64 v753; // rax
  __int64 v754; // rcx
  __int64 v755; // rdx
  __int64 v756; // rax
  __int64 v757; // rdx
  __int64 v758; // rcx
  __int64 v759; // rax
  __int64 v760; // rcx
  __int64 v761; // rdx
  __int64 v762; // rax
  __int64 v763; // rdx
  __int64 v764; // rcx
  __int64 v765; // rax
  __int64 v766; // rcx
  __int64 v767; // rdx
  __int64 v768; // rax
  __int64 v769; // rdx
  __int64 v770; // rcx
  __int64 v771; // rax
  __int64 v772; // rcx
  __int64 v773; // rdx
  __int64 v774; // rax
  __int64 v775; // rdx
  __int64 v776; // rcx
  __int64 v777; // rax
  __int64 v778; // rcx
  __int64 v779; // rdx
  __int64 v780; // rax
  __int64 v781; // rdx
  __int64 v782; // rcx
  __int64 v783; // rax
  __int64 v784; // rcx
  __int64 v785; // rdx
  __int64 v786; // rax
  __int64 v787; // rdx
  __int64 v788; // rcx
  __int64 v789; // rax
  __int64 v790; // rcx
  __int64 v791; // rdx
  __int64 v792; // rax
  __int64 v793; // rdx
  __int64 v794; // rcx
  __int64 v795; // rax
  __int64 v796; // rcx
  __int64 v797; // rdx
  __int64 v798; // rax
  __int64 v799; // rdx
  __int64 v800; // rcx
  __int64 v801; // rax
  __int64 v802; // rcx
  __int64 v803; // rdx
  __int64 v804; // rax
  __int64 v805; // rdx
  __int64 v806; // rcx
  __int64 v807; // rax
  __int64 v808; // rcx
  __int64 v809; // rax
  __int64 v810; // rcx
  __int64 v811; // rax
  __int64 v812; // rcx
  __int64 v813; // rdx
  __int64 v814; // rax
  __int64 v815; // rdx
  __int64 v816; // rcx
  __int64 v817; // rax
  __int64 v818; // rcx
  __int64 v819; // rdx
  __int64 v820; // rax
  __int64 v821; // rdx
  __int64 v822; // rcx
  __int64 v823; // rax
  __int64 v824; // rcx
  __int64 v825; // rcx
  __int64 v826; // rax
  __int64 v827; // rax
  __int64 v828; // rdx
  __int64 v829; // rax
  _BYTE *v830; // rdx
  __int64 v831; // rcx
  __int64 v832; // rax
  _BYTE *v833; // rcx
  __int64 v834; // rdx
  __int64 v835; // rax
  _BYTE *v836; // rdx
  __int64 v837; // rcx
  __int64 v838; // rax
  _BYTE *v839; // rcx
  __int64 v840; // rdx
  __int64 v841; // rax
  _BYTE *v842; // rdx
  __int64 v843; // rcx
  __int64 v844; // rax
  _BYTE *v845; // rcx
  __int64 v846; // rdx
  __int64 v847; // rax
  _BYTE *v848; // rdx
  __int64 v849; // rcx
  __int64 v850; // rax
  __int64 v851; // rcx
  __int64 v852; // rdx
  __int64 v853; // rax
  __int64 v854; // rdx
  __int64 v855; // rcx
  __int64 v856; // rax
  __int64 v857; // rcx
  __int64 v858; // rdx
  __int64 v859; // rax
  __int64 v860; // rdx
  __int64 v861; // rcx
  __int64 v862; // rax
  __int64 v863; // rcx
  __int64 v864; // rdx
  __int64 v865; // rax
  __int64 v866; // rdx
  __int64 v867; // rcx
  __int64 v868; // rax
  __int64 v869; // rcx
  __int64 v870; // rdx
  __int64 v871; // rax
  __int64 v872; // rdx
  __int64 v873; // rcx
  __int64 v874; // rax
  __int64 v875; // rcx
  __int64 v876; // rdx
  __int64 v877; // rax
  __int64 v878; // rdx
  __int64 v879; // rcx
  __int64 v880; // rax
  __int64 v881; // rcx
  __int64 v882; // rdx
  __int64 v883; // rax
  __int64 v884; // rdx
  __int64 v885; // rcx
  __int64 v886; // rax
  __int64 v887; // rcx
  __int64 v888; // rdx
  __int64 v889; // rax
  __int64 v890; // rdx
  __int64 v891; // rcx
  __int64 v892; // rax
  __int64 v893; // rcx
  __int64 v894; // rdx
  __int64 v895; // rax
  __int64 v896; // rdx
  __int64 v897; // rcx
  __int64 v898; // rax
  __int64 v899; // rcx
  __int64 v900; // rdx
  __int64 v901; // rax
  __int64 v902; // rdx
  __int64 v903; // rcx
  __int64 v904; // rax
  __int64 v905; // rcx
  __int64 v906; // rdx
  __int64 v907; // rax
  __int64 v908; // rdx
  __int64 v909; // rcx
  __int64 v910; // rax
  __int64 v911; // rcx
  __int64 v912; // rcx
  __int64 v913; // rax
  __int64 v914; // rcx
  __int64 v915; // rax
  __int64 v916; // rcx
  __int64 v917; // rdx
  __int64 v918; // rax
  __int64 v919; // rdx
  __int64 v920; // rcx
  __int64 v921; // rax
  __int64 v922; // rcx
  __int64 v923; // rdx
  __int64 v924; // rax
  __int64 v925; // rdx
  __int64 v926; // rcx
  __int64 v927; // rax
  __int64 v928; // rcx
  __int64 v929; // rcx
  __int64 v930; // rax
  __int64 v931; // rcx
  __int64 v932; // rdx
  __int64 v933; // rax
  __int64 v934; // rdx
  __int64 v935; // rcx
  __int64 v936; // rax
  __int64 v937; // rcx
  __int64 v938; // rdx
  __int64 v939; // rax
  __int64 v940; // rdx
  __int64 v941; // rcx
  __int64 v942; // rax
  __int64 v943; // rcx
  __int64 v944; // rdx
  __int64 v945; // rax
  __int64 v946; // rdx
  __int64 v947; // rcx
  __int64 v948; // rax
  __int64 v949; // rcx
  __int64 v950; // rdx
  __int64 v951; // rax
  __int64 v952; // rdx
  __int64 v953; // rcx
  __int64 v954; // rax
  __int64 v955; // rcx
  __int64 v956; // rdx
  __int64 v957; // rax
  __int64 v958; // rdx
  __int64 v959; // rcx
  __int64 v960; // rax
  __int64 v961; // rcx
  __int64 v962; // rdx
  __int64 v963; // rax
  __int64 v964; // rdx
  __int64 v965; // rcx
  __int64 v966; // rax
  __int64 v967; // rcx
  __int64 v968; // rdx
  __int64 v969; // rax
  __int64 v970; // rdx
  __int64 v971; // rcx
  __int64 v972; // rax
  __int64 v973; // rcx
  __int64 v974; // rdx
  __int64 v975; // rax
  __int64 v976; // rdx
  __int64 v977; // rcx
  __int64 v978; // rax
  __int64 v979; // rcx
  __int64 v980; // rdx
  __int64 v981; // rax
  __int64 v982; // rdx
  __int64 v983; // rcx
  __int64 v984; // rax
  __int64 v985; // rcx
  __int64 v986; // rdx
  __int64 v987; // rax
  __int64 v988; // rdx
  __int64 v989; // rcx
  __int64 v990; // rax
  __int64 v991; // rcx
  __int64 v992; // rdx
  __int64 v993; // rax
  __int64 v994; // rdx
  __int64 v995; // rcx
  __int64 v996; // rax
  __int64 v997; // rcx
  __int64 v998; // rdx
  __int64 v999; // rax
  __int64 v1000; // rdx
  __int64 v1001; // rcx
  __int64 v1002; // rax
  __int64 v1003; // rcx
  __int64 v1004; // rdx
  __int64 v1005; // rax
  __int64 v1006; // rdx
  __int64 v1007; // rcx
  __int64 v1008; // rax
  __int64 v1009; // rcx
  __int64 v1010; // rdx
  __int64 v1011; // rax
  __int64 v1012; // rdx
  __int64 v1013; // rcx
  __int64 v1014; // rax
  __int64 v1015; // rcx
  __int64 v1016; // rcx
  __int64 v1017; // rax
  __int64 v1018; // rcx
  __int64 v1019; // rdx
  __int64 v1020; // rax
  __int64 v1021; // rdx
  __int64 v1022; // rcx
  __int64 v1023; // rax
  __int64 v1024; // rcx
  __int64 v1025; // rcx
  __int64 v1026; // rax
  __int64 v1027; // rdx
  __int64 v1028; // rax
  __int64 v1029; // rdx
  __int64 v1030; // rcx
  __int64 v1031; // rax
  __int64 v1032; // rcx
  __int64 v1033; // rdx
  __int64 v1034; // rax
  __int64 v1035; // rdx
  __int64 v1036; // rcx
  __int64 v1037; // rax
  __int64 v1038; // rcx
  __int64 v1039; // rdx
  __int64 v1040; // rax
  __int64 v1041; // rdx
  __int64 v1042; // rcx
  __int64 v1043; // rax
  __int64 v1044; // rcx
  __int64 v1045; // rdx
  __int64 v1046; // rax
  __int64 v1047; // rdx
  __int64 v1048; // rcx
  __int64 v1049; // rax
  __int64 v1050; // rcx
  __int64 v1051; // rdx
  __int64 v1052; // rax
  __int64 v1053; // rdx
  __int64 v1054; // rcx
  __int64 v1055; // rax
  __int64 v1056; // rcx
  __int64 v1057; // rdx
  __int64 v1058; // rax
  __int64 v1059; // rdx
  __int64 v1060; // rcx
  __int64 v1061; // rax
  __int64 v1062; // rcx
  __int64 v1063; // rdx
  __int64 v1064; // rax
  __int64 v1065; // rdx
  __int64 v1066; // rcx
  __int64 v1067; // rax
  __int64 v1068; // rcx
  __int64 v1069; // rdx
  __int64 v1070; // rax
  __int64 v1071; // rdx
  __int64 v1072; // rcx
  __int64 v1073; // rax
  __int64 v1074; // rcx
  __int64 v1075; // rdx
  __int64 v1076; // rax
  __int64 v1077; // rdx
  __int64 v1078; // rcx
  __int64 v1079; // rax
  __int64 v1080; // rcx
  __int64 v1081; // rdx
  __int64 v1082; // rax
  __int64 v1083; // rdx
  __int64 v1084; // rcx
  __int64 v1085; // rax
  __int64 v1086; // rcx
  __int64 v1087; // rdx
  __int64 v1088; // rax
  __int64 v1089; // rdx
  __int64 v1090; // rcx
  __int64 v1091; // rax
  __int64 v1092; // rcx
  __int64 v1093; // rdx
  __int64 v1094; // rax
  __int64 v1095; // rdx
  __int64 v1096; // rcx
  __int64 v1097; // rax
  __int64 v1098; // rcx
  __int64 v1099; // rdx
  __int64 v1100; // rax
  __int64 v1101; // rdx
  __int64 v1102; // rcx
  __int64 v1103; // rax
  __int64 v1104; // rcx
  __int64 v1105; // rdx
  __int64 v1106; // rax
  __int64 v1107; // rdx
  __int64 v1108; // rcx
  __int64 v1109; // rax
  __int64 v1110; // rcx
  __int64 v1111; // rcx
  __int64 v1112; // rax
  __int64 v1113; // rcx
  __int64 v1114; // rax
  __int64 v1115; // rcx
  __int64 v1116; // rdx
  __int64 v1117; // rax
  __int64 v1118; // rdx
  __int64 v1119; // rcx
  __int64 v1120; // rax
  __int64 v1121; // rcx
  __int64 v1122; // rcx
  __int64 v1123; // rax
  __int64 v1124; // rcx
  __int64 v1125; // rdx
  __int64 v1126; // rax
  __int64 v1127; // rdx
  __int64 v1128; // rcx
  __int64 v1129; // rax
  __int64 v1130; // rcx
  __int64 v1131; // rdx
  __int64 v1132; // rax
  __int64 v1133; // rdx
  __int64 v1134; // rcx
  __int64 v1135; // rax
  __int64 v1136; // rcx
  __int64 v1137; // rdx
  __int64 v1138; // rax
  __int64 v1139; // rdx
  __int64 v1140; // rcx
  __int64 v1141; // rax
  __int64 v1142; // rcx
  __int64 v1143; // rdx
  __int64 v1144; // rax
  __int64 v1145; // rdx
  __int64 v1146; // rcx
  __int64 v1147; // rax
  __int64 v1148; // rcx
  __int64 v1149; // rdx
  __int64 v1150; // rax
  __int64 v1151; // rdx
  __int64 v1152; // rcx
  __int64 v1153; // rax
  __int64 v1154; // rcx
  __int64 v1155; // rdx
  __int64 v1156; // rax
  __int64 v1157; // rdx
  __int64 v1158; // rcx
  __int64 v1159; // rax
  __int64 v1160; // rcx
  __int64 v1161; // rdx
  __int64 v1162; // rax
  __int64 v1163; // rdx
  __int64 v1164; // rcx
  __int64 v1165; // rax
  __int64 v1166; // rcx
  __int64 v1167; // rdx
  __int64 v1168; // rax
  __int64 v1169; // rdx
  __int64 v1170; // rcx
  __int64 v1171; // rax
  __int64 v1172; // rcx
  __int64 v1173; // rdx
  __int64 v1174; // rax
  __int64 v1175; // rdx
  __int64 v1176; // rcx
  __int64 v1177; // rax
  __int64 v1178; // rcx
  __int64 v1179; // rdx
  __int64 v1180; // rax
  __int64 v1181; // rdx
  __int64 v1182; // rcx
  __int64 v1183; // rax
  __int64 v1184; // rcx
  __int64 v1185; // rdx
  __int64 v1186; // rax
  __int64 v1187; // rdx
  __int64 v1188; // rcx
  __int64 v1189; // rax
  __int64 v1190; // rcx
  __int64 v1191; // rdx
  __int64 v1192; // rax
  __int64 v1193; // rdx
  __int64 v1194; // rcx
  __int64 v1195; // rax
  __int64 v1196; // rcx
  __int64 v1197; // rdx
  __int64 v1198; // rax
  __int64 v1199; // rdx
  __int64 v1200; // rcx
  __int64 v1201; // rax
  __int64 v1202; // rcx
  __int64 v1203; // rdx
  __int64 v1204; // rax
  __int64 v1205; // rdx
  __int64 v1206; // rcx
  __int64 v1207; // rax
  __int64 v1208; // rcx
  __int64 v1209; // rcx
  __int64 v1210; // rax
  __int64 v1211; // rcx
  __int64 v1212; // rdx
  __int64 v1213; // rax
  __int64 v1214; // rdx
  __int64 v1215; // rdx
  __int64 v1216; // rax
  __int64 v1217; // rdx
  __int64 v1218; // rcx
  __int64 v1219; // rax
  __int64 v1220; // rcx
  __int64 v1221; // rdx
  __int64 v1222; // rax
  __int64 v1223; // rdx
  __int64 v1224; // rcx
  __int64 v1225; // rax
  __int64 v1226; // rcx
  __int64 v1227; // rdx
  __int64 v1228; // rax
  __int64 v1229; // rdx
  __int64 v1230; // rcx
  __int64 v1231; // rax
  __int64 v1232; // rcx
  __int64 v1233; // rdx
  __int64 v1234; // rax
  __int64 v1235; // rdx
  __int64 v1236; // rcx
  __int64 v1237; // rax
  __int64 v1238; // rcx
  __int64 v1239; // rdx
  __int64 v1240; // rax
  __int64 v1241; // rdx
  __int64 v1242; // rcx
  __int64 v1243; // rax
  __int64 v1244; // rcx
  __int64 v1245; // rdx
  __int64 v1246; // rax
  __int64 v1247; // rdx
  __int64 v1248; // rcx
  __int64 v1249; // rax
  __int64 v1250; // rcx
  __int64 v1251; // rdx
  __int64 v1252; // rax
  __int64 v1253; // rdx
  __int64 v1254; // rcx
  __int64 v1255; // rax
  __int64 v1256; // rcx
  __int64 v1257; // rdx
  __int64 v1258; // rax
  __int64 v1259; // rdx
  __int64 v1260; // rcx
  __int64 v1261; // rax
  __int64 v1262; // rcx
  __int64 v1263; // rdx
  __int64 v1264; // rax
  __int64 v1265; // rdx
  __int64 v1266; // rcx
  __int64 v1267; // rax
  __int64 v1268; // rcx
  __int64 v1269; // rdx
  __int64 v1270; // rax
  __int64 v1271; // rdx
  __int64 v1272; // rcx
  __int64 v1273; // rax
  __int64 v1274; // rcx
  __int64 v1275; // rdx
  __int64 v1276; // rax
  __int64 v1277; // rdx
  __int64 v1278; // rcx
  __int64 v1279; // rax
  __int64 v1280; // rcx
  __int64 v1281; // rdx
  __int64 v1282; // rax
  __int64 v1283; // rdx
  __int64 v1284; // rcx
  __int64 v1285; // rax
  __int64 v1286; // rcx
  __int64 v1287; // rdx
  __int64 v1288; // rax
  __int64 v1289; // rdx
  __int64 v1290; // rcx
  __int64 v1291; // rax
  __int64 v1292; // rcx
  __int64 v1293; // rdx
  __int64 v1294; // rax
  __int64 v1295; // rdx
  __int64 v1296; // rcx
  __int64 v1297; // rax
  __int64 v1298; // rcx
  __int64 v1299; // rcx
  __int64 v1300; // rax
  __int64 v1301; // rcx
  __int64 v1302; // rax
  __int64 v1303; // rcx
  __int64 v1304; // rcx
  __int64 v1305; // rax
  __int64 v1306; // rcx
  __int64 v1307; // rdx
  __int64 v1308; // rax
  __int64 v1309; // rdx
  __int64 v1310; // rcx
  __int64 v1311; // rax
  __int64 v1312; // rcx
  __int64 v1313; // rdx
  __int64 v1314; // rax
  __int64 v1315; // rdx
  __int64 v1316; // rcx
  __int64 v1317; // rax
  __int64 v1318; // rcx
  __int64 v1319; // rdx
  __int64 v1320; // rax
  __int64 v1321; // rdx
  __int64 v1322; // rcx
  __int64 v1323; // rax
  __int64 v1324; // rcx
  __int64 v1325; // rdx
  __int64 v1326; // rax
  __int64 v1327; // rdx
  __int64 v1328; // rcx
  __int64 v1329; // rax
  __int64 v1330; // rcx
  __int64 v1331; // rdx
  __int64 v1332; // rax
  __int64 v1333; // rdx
  __int64 v1334; // rcx
  __int64 v1335; // rax
  __int64 v1336; // rcx
  __int64 v1337; // rdx
  __int64 v1338; // rax
  __int64 v1339; // rdx
  __int64 v1340; // rcx
  __int64 v1341; // rax
  __int64 v1342; // rcx
  __int64 v1343; // rdx
  __int64 v1344; // rax
  __int64 v1345; // rdx
  __int64 v1346; // rcx
  __int64 v1347; // rax
  __int64 v1348; // rcx
  __int64 v1349; // rdx
  __int64 v1350; // rax
  __int64 v1351; // rdx
  __int64 v1352; // rcx
  __int64 v1353; // rax
  __int64 v1354; // rcx
  __int64 v1355; // rdx
  __int64 v1356; // rax
  __int64 v1357; // rdx
  __int64 v1358; // rcx
  __int64 v1359; // rax
  __int64 v1360; // rcx
  __int64 v1361; // rdx
  __int64 v1362; // rax
  __int64 v1363; // rdx
  __int64 v1364; // rcx
  __int64 v1365; // rax
  __int64 v1366; // rcx
  __int64 v1367; // rdx
  __int64 v1368; // rax
  __int64 v1369; // rdx
  __int64 v1370; // rcx
  __int64 v1371; // rax
  __int64 v1372; // rcx
  __int64 v1373; // rdx
  __int64 v1374; // rax
  __int64 v1375; // rdx
  __int64 v1376; // rcx
  __int64 v1377; // rax
  __int64 v1378; // rcx
  __int64 v1379; // rdx
  __int64 v1380; // rax
  __int64 v1381; // rdx
  __int64 v1382; // rcx
  __int64 v1383; // rax
  __int64 v1384; // rcx
  __int64 v1385; // rdx
  __int64 v1386; // rax
  __int64 v1387; // rdx
  __int64 v1388; // rcx
  __int64 v1389; // rax
  __int64 v1390; // rcx
  __int64 v1391; // rcx
  __int64 v1392; // rcx
  _QWORD *v1393; // r15
  _QWORD *v1394; // rdx
  __int16 *v1395; // rcx
  unsigned int v1396; // edi
  __int16 v1397; // r8
  _WORD *v1398; // rcx
  __int64 v1399; // rax
  __int64 v1400; // rdx
  __int64 v1401; // rax
  __int64 v1402; // rdx
  __int64 v1403; // rcx
  __int64 v1404; // rax
  __int64 v1405; // rcx
  __int64 v1406; // rdx
  __int64 v1407; // rax
  __int64 v1408; // rdx
  __int64 v1409; // rcx
  __int64 v1410; // rax
  __int64 v1411; // rcx
  __int64 v1412; // rdx
  __int64 v1413; // rax
  __int64 v1414; // rdx
  __int64 v1415; // rcx
  __int64 v1416; // rax
  __int64 v1417; // rcx
  __int64 v1418; // rdx
  __int64 v1419; // rax
  __int64 v1420; // rdx
  __int64 v1421; // rcx
  __int64 v1422; // rax
  __int64 v1423; // rcx
  __int64 v1424; // rdx
  __int64 v1425; // rax
  __int64 v1426; // rdx
  __int64 v1427; // rcx
  __int64 v1428; // rax
  __int64 v1429; // rcx
  __int64 v1430; // rdx
  __int64 v1431; // rax
  __int64 v1432; // rdx
  __int64 v1433; // rcx
  __int64 v1434; // rax
  __int64 v1435; // rcx
  __int64 v1436; // rdx
  __int64 v1437; // rax
  __int64 v1438; // rdx
  __int64 v1439; // rcx
  __int64 v1440; // rax
  __int64 v1441; // rcx
  __int64 v1442; // rdx
  __int64 v1443; // rax
  __int64 v1444; // rdx
  __int64 v1445; // rcx
  __int64 v1446; // rax
  __int64 v1447; // rcx
  __int64 v1448; // rdx
  __int64 v1449; // rax
  __int64 v1450; // rdx
  __int64 v1451; // rcx
  __int64 v1452; // rax
  __int64 v1453; // rcx
  __int64 v1454; // rdx
  __int64 v1455; // rax
  __int64 v1456; // rdx
  __int64 v1457; // rcx
  __int64 v1458; // rax
  __int64 v1459; // rcx
  __int64 v1460; // rdx
  __int64 v1461; // rax
  __int64 v1462; // rdx
  __int64 v1463; // rcx
  __int64 v1464; // rax
  __int64 v1465; // rcx
  __int64 v1466; // rdx
  __int64 v1467; // rax
  __int64 v1468; // rdx
  __int64 v1469; // rcx
  __int64 v1470; // rax
  __int64 v1471; // rcx
  __int64 v1472; // rdx
  __int64 v1473; // rax
  __int64 v1474; // rdx
  __int64 v1475; // rcx
  __int64 v1476; // rax
  __int64 v1477; // rcx
  __int64 v1478; // rdx
  __int64 v1479; // rax
  __int64 v1480; // rdx
  __int64 v1481; // rcx
  __int64 v1482; // rax
  __int64 v1483; // rcx
  __int64 v1484; // rcx
  __int64 v1485; // rax
  __int64 v1486; // rcx
  __int64 v1487; // rax
  __int64 v1488; // rcx
  __int64 v1489; // rdx
  __int64 v1490; // rax
  __int64 v1491; // rdx
  __int64 v1492; // rcx
  __int64 v1493; // rax
  __int64 v1494; // rcx
  __int64 v1495; // rdx
  __int64 v1496; // rax
  __int64 v1497; // rdx
  __int64 v1498; // rcx
  __int64 v1499; // rax
  __int64 v1500; // rcx
  __int64 v1501; // rdx
  __int64 v1502; // rax
  __int64 v1503; // rdx
  __int64 v1504; // rcx
  __int64 v1505; // rax
  __int64 v1506; // rcx
  __int64 v1507; // rdx
  __int64 v1508; // rax
  __int64 v1509; // rdx
  __int64 v1510; // rcx
  __int64 v1511; // rax
  __int64 v1512; // rcx
  __int64 v1513; // rdx
  __int64 v1514; // rax
  __int64 v1515; // rdx
  __int64 v1516; // rcx
  __int64 v1517; // rax
  __int64 v1518; // rcx
  __int64 v1519; // rdx
  __int64 v1520; // rax
  __int64 v1521; // rdx
  __int64 v1522; // rcx
  __int64 v1523; // rax
  __int64 v1524; // rcx
  __int64 v1525; // rdx
  __int64 v1526; // rax
  __int64 v1527; // rdx
  __int64 v1528; // rcx
  __int64 v1529; // rax
  __int64 v1530; // rcx
  __int64 v1531; // rdx
  __int64 v1532; // rax
  __int64 v1533; // rdx
  __int64 v1534; // rcx
  __int64 v1535; // rax
  __int64 v1536; // rcx
  __int64 v1537; // rdx
  __int64 v1538; // rax
  __int64 v1539; // rdx
  __int64 v1540; // rcx
  __int64 v1541; // rax
  __int64 v1542; // rcx
  __int64 v1543; // rdx
  __int64 v1544; // rax
  __int64 v1545; // rdx
  __int64 v1546; // rcx
  __int64 v1547; // rax
  __int64 v1548; // rcx
  __int64 v1549; // rdx
  __int64 v1550; // rax
  __int64 v1551; // rdx
  __int64 v1552; // rcx
  __int64 v1553; // rax
  __int64 v1554; // rcx
  __int64 v1555; // rdx
  __int64 v1556; // rax
  __int64 v1557; // rdx
  __int64 v1558; // rcx
  __int64 v1559; // rax
  __int64 v1560; // rcx
  __int64 v1561; // rdx
  __int64 v1562; // rax
  __int64 v1563; // rdx
  __int64 v1564; // rcx
  __int64 v1565; // rax
  __int64 v1566; // rcx
  __int64 v1567; // rcx
  __int64 v1568; // rax
  __int64 v1569; // rdx
  __int64 v1570; // rax
  __int64 v1571; // rcx
  __int64 v1572; // rax
  __int64 v1573; // rcx
  __int64 v1574; // rdx
  __int64 v1575; // rax
  __int64 v1576; // rdx
  __int64 v1577; // rcx
  __int64 v1578; // rax
  __int64 v1579; // rcx
  __int64 v1580; // rdx
  __int64 v1581; // rax
  __int64 v1582; // rdx
  __int64 v1583; // rcx
  __int64 v1584; // rax
  __int64 v1585; // rcx
  __int64 v1586; // rdx
  __int64 v1587; // rax
  __int64 v1588; // rdx
  __int64 v1589; // rcx
  __int64 v1590; // rax
  __int64 v1591; // rcx
  __int64 v1592; // rdx
  __int64 v1593; // rax
  __int64 v1594; // rdx
  __int64 v1595; // rcx
  __int64 v1596; // rax
  __int64 v1597; // rcx
  __int64 v1598; // rdx
  __int64 v1599; // rax
  __int64 v1600; // rdx
  __int64 v1601; // rcx
  __int64 v1602; // rax
  __int64 v1603; // rcx
  __int64 v1604; // rdx
  __int64 v1605; // rax
  __int64 v1606; // rdx
  __int64 v1607; // rcx
  __int64 v1608; // rax
  __int64 v1609; // rcx
  __int64 v1610; // rdx
  __int64 v1611; // rax
  __int64 v1612; // rdx
  __int64 v1613; // rcx
  __int64 v1614; // rax
  __int64 v1615; // rcx
  __int64 v1616; // rdx
  __int64 v1617; // rax
  __int64 v1618; // rdx
  __int64 v1619; // rcx
  __int64 v1620; // rax
  __int64 v1621; // rcx
  __int64 v1622; // rdx
  __int64 v1623; // rax
  __int64 v1624; // rdx
  __int64 v1625; // rcx
  __int64 v1626; // rax
  __int64 v1627; // rcx
  __int64 v1628; // rdx
  __int64 v1629; // rax
  __int64 v1630; // rdx
  __int64 v1631; // rcx
  __int64 v1632; // rax
  __int64 v1633; // rcx
  __int64 v1634; // rdx
  __int64 v1635; // rax
  __int64 v1636; // rdx
  __int64 v1637; // rcx
  __int64 v1638; // rax
  __int64 v1639; // rcx
  __int64 v1640; // rdx
  __int64 v1641; // rax
  __int64 v1642; // rdx
  __int64 v1643; // rcx
  __int64 v1644; // rax
  __int64 v1645; // rcx
  __int64 v1646; // rcx
  __int64 v1647; // rax
  __int64 v1648; // rcx
  __int64 v1649; // rax
  __int64 v1650; // rdx
  __int64 v1651; // rax
  __int64 v1652; // rdx
  __int64 v1653; // rcx
  __int64 v1654; // rax
  __int64 v1655; // rcx
  __int64 v1656; // rdx
  __int64 v1657; // rax
  __int64 v1658; // rdx
  __int64 v1659; // rcx
  __int64 v1660; // rax
  __int64 v1661; // rcx
  __int64 v1662; // rdx
  __int64 v1663; // rax
  __int64 v1664; // rdx
  __int64 v1665; // rcx
  __int64 v1666; // rax
  __int64 v1667; // rcx
  __int64 v1668; // rdx
  __int64 v1669; // rax
  __int64 v1670; // rdx
  __int64 v1671; // rcx
  __int64 v1672; // rax
  __int64 v1673; // rcx
  __int64 v1674; // rdx
  __int64 v1675; // rax
  __int64 v1676; // rdx
  __int64 v1677; // rcx
  __int64 v1678; // rax
  __int64 v1679; // rcx
  __int64 v1680; // rdx
  __int64 v1681; // rax
  __int64 v1682; // rdx
  __int64 v1683; // rcx
  __int64 v1684; // rax
  __int64 v1685; // rcx
  __int64 v1686; // rdx
  __int64 v1687; // rax
  __int64 v1688; // rdx
  __int64 v1689; // rcx
  __int64 v1690; // rax
  __int64 v1691; // rcx
  __int64 v1692; // rdx
  __int64 v1693; // rax
  __int64 v1694; // rdx
  __int64 v1695; // rcx
  __int64 v1696; // rax
  __int64 v1697; // rcx
  __int64 v1698; // rdx
  __int64 v1699; // rax
  __int64 v1700; // rdx
  __int64 v1701; // rcx
  __int64 v1702; // rax
  __int64 v1703; // rcx
  __int64 v1704; // rdx
  __int64 v1705; // rax
  __int64 v1706; // rdx
  __int64 v1707; // rcx
  __int64 v1708; // rax
  __int64 v1709; // rcx
  __int64 v1710; // rdx
  __int64 v1711; // rax
  __int64 v1712; // rdx
  __int64 v1713; // rcx
  __int64 v1714; // rax
  __int64 v1715; // rcx
  __int64 v1716; // rdx
  __int64 v1717; // rax
  __int64 v1718; // rdx
  __int64 v1719; // rcx
  __int64 v1720; // rax
  __int64 v1721; // rcx
  __int64 v1722; // rdx
  __int64 v1723; // rax
  __int64 v1724; // rdx
  __int64 v1725; // rcx
  __int64 v1726; // rax
  __int64 v1727; // rcx
  __int64 v1728; // rax
  __int64 v1729; // rcx
  __int64 v1730; // rdx
  __int64 v1731; // rax
  __int64 v1732; // rdx
  __int64 v1733; // rcx
  __int64 v1734; // rax
  __int64 v1735; // rcx
  __int64 v1736; // rdx
  __int64 v1737; // rax
  __int64 v1738; // rdx
  __int64 v1739; // rcx
  __int64 v1740; // rax
  __int64 v1741; // rcx
  __int64 v1742; // rdx
  __int64 v1743; // rax
  __int64 v1744; // rdx
  __int64 v1745; // rcx
  __int64 v1746; // rax
  __int64 v1747; // rcx
  __int64 v1748; // rdx
  __int64 v1749; // rax
  __int64 v1750; // rdx
  __int64 v1751; // rcx
  __int64 v1752; // rax
  __int64 v1753; // rcx
  __int64 v1754; // rdx
  __int64 v1755; // rax
  __int64 v1756; // rdx
  __int64 v1757; // rcx
  __int64 v1758; // rax
  __int64 v1759; // rcx
  __int64 v1760; // rdx
  __int64 v1761; // rax
  __int64 v1762; // rdx
  __int64 v1763; // rcx
  __int64 v1764; // rax
  __int64 v1765; // rcx
  __int64 v1766; // rdx
  __int64 v1767; // rax
  __int64 v1768; // rdx
  __int64 v1769; // rcx
  __int64 v1770; // rax
  __int64 v1771; // rcx
  __int64 v1772; // rdx
  __int64 v1773; // rax
  __int64 v1774; // rdx
  __int64 v1775; // rcx
  __int64 v1776; // rax
  __int64 v1777; // rcx
  __int64 v1778; // rdx
  __int64 v1779; // rax
  __int64 v1780; // rdx
  __int64 v1781; // rcx
  __int64 v1782; // rax
  __int64 v1783; // rcx
  __int64 v1784; // rdx
  __int64 v1785; // rax
  __int64 v1786; // rdx
  __int64 v1787; // rcx
  __int64 v1788; // rax
  __int64 v1789; // rcx
  __int64 v1790; // rdx
  __int64 v1791; // rax
  __int64 v1792; // rdx
  __int64 v1793; // rcx
  __int64 v1794; // rax
  __int64 v1795; // rcx
  __int64 v1796; // rdx
  __int64 v1797; // rax
  __int64 v1798; // rdx
  __int64 v1799; // rcx
  __int64 v1800; // rax
  __int64 v1801; // rcx
  __int64 v1802; // rcx
  __int64 v1803; // rax
  __int64 v1804; // rcx
  __int64 v1805; // rax
  __int64 v1806; // rdx
  __int64 v1807; // rax
  __int64 v1808; // rdx
  __int64 v1809; // rcx
  __int64 v1810; // rax
  __int64 v1811; // rcx
  __int64 v1812; // rdx
  __int64 v1813; // rax
  __int64 v1814; // rdx
  __int64 v1815; // rcx
  __int64 v1816; // rax
  __int64 v1817; // rcx
  __int64 v1818; // rdx
  __int64 v1819; // rax
  __int64 v1820; // rdx
  __int64 v1821; // rcx
  __int64 v1822; // rax
  __int64 v1823; // rcx
  __int64 v1824; // rdx
  __int64 v1825; // rax
  __int64 v1826; // rdx
  __int64 v1827; // rcx
  __int64 v1828; // rax
  __int64 v1829; // rcx
  __int64 v1830; // rdx
  __int64 v1831; // rax
  __int64 v1832; // rdx
  __int64 v1833; // rcx
  __int64 v1834; // rax
  __int64 v1835; // rcx
  __int64 v1836; // rdx
  __int64 v1837; // rax
  __int64 v1838; // rdx
  __int64 v1839; // rcx
  __int64 v1840; // rax
  __int64 v1841; // rcx
  __int64 v1842; // rdx
  __int64 v1843; // rax
  __int64 v1844; // rdx
  __int64 v1845; // rcx
  __int64 v1846; // rax
  __int64 v1847; // rcx
  __int64 v1848; // rdx
  __int64 v1849; // rax
  __int64 v1850; // rdx
  __int64 v1851; // rcx
  __int64 v1852; // rax
  __int64 v1853; // rcx
  __int64 v1854; // rdx
  __int64 v1855; // rax
  __int64 v1856; // rdx
  __int64 v1857; // rcx
  __int64 v1858; // rax
  __int64 v1859; // rcx
  __int64 v1860; // rdx
  __int64 v1861; // rax
  __int64 v1862; // rdx
  __int64 v1863; // rcx
  __int64 v1864; // rax
  __int64 v1865; // rcx
  __int64 v1866; // rdx
  __int64 v1867; // rax
  __int64 v1868; // rdx
  __int64 v1869; // rcx
  __int64 v1870; // rax
  __int64 v1871; // rcx
  __int64 v1872; // rdx
  __int64 v1873; // rax
  __int64 v1874; // rdx
  __int64 v1875; // rcx
  __int64 v1876; // rax
  __int64 v1877; // rcx
  __int64 v1878; // rax
  __int64 v1879; // rcx
  __int64 v1880; // rdx
  __int64 v1881; // rax
  __int64 v1882; // rdx
  __int64 v1883; // rcx
  __int64 v1884; // rax
  __int64 v1885; // rcx
  __int64 v1886; // rdx
  __int64 v1887; // rax
  __int64 v1888; // rdx
  __int64 v1889; // rcx
  __int64 v1890; // rax
  __int64 v1891; // rcx
  __int64 v1892; // rdx
  __int64 v1893; // rax
  __int64 v1894; // rdx
  __int64 v1895; // rcx
  __int64 v1896; // rax
  __int64 v1897; // rcx
  __int64 v1898; // rdx
  __int64 v1899; // rax
  __int64 v1900; // rdx
  __int64 v1901; // rcx
  __int64 v1902; // rax
  __int64 v1903; // rcx
  __int64 v1904; // rdx
  __int64 v1905; // rax
  __int64 v1906; // rdx
  __int64 v1907; // rcx
  __int64 v1908; // rax
  __int64 v1909; // rcx
  __int64 v1910; // rdx
  __int64 v1911; // rax
  __int64 v1912; // rdx
  __int64 v1913; // rcx
  __int64 v1914; // rax
  __int64 v1915; // rcx
  __int64 v1916; // rdx
  __int64 v1917; // rax
  __int64 v1918; // rdx
  __int64 v1919; // rcx
  __int64 v1920; // rax
  __int64 v1921; // rcx
  __int64 v1922; // rdx
  __int64 v1923; // rax
  __int64 v1924; // rdx
  __int64 v1925; // rcx
  __int64 v1926; // rax
  __int64 v1927; // rcx
  __int64 v1928; // rdx
  __int64 v1929; // rax
  __int64 v1930; // rdx
  __int64 v1931; // rcx
  __int64 v1932; // rax
  __int64 v1933; // rcx
  __int64 v1934; // rdx
  __int64 v1935; // rax
  __int64 v1936; // rdx
  __int64 v1937; // rcx
  __int64 v1938; // rax
  __int64 v1939; // rcx
  __int64 v1940; // rdx
  __int64 v1941; // rax
  __int64 v1942; // rdx
  __int64 v1943; // rcx
  __int64 v1944; // rax
  __int64 v1945; // rcx
  __int64 v1946; // rcx
  __int64 v1947; // rax
  __int64 v1948; // rcx
  __int64 v1949; // rax
  __int64 v1950; // rdx
  __int64 v1951; // rax
  __int64 v1952; // rdx
  __int64 v1953; // rcx
  __int64 v1954; // rax
  __int64 v1955; // rcx
  __int64 v1956; // rdx
  __int64 v1957; // rax
  __int64 v1958; // rdx
  __int64 v1959; // rcx
  __int64 v1960; // rax
  __int64 v1961; // rcx
  __int64 v1962; // rdx
  __int64 v1963; // rax
  __int64 v1964; // rdx
  __int64 v1965; // rcx
  __int64 v1966; // rax
  __int64 v1967; // rcx
  __int64 v1968; // rdx
  __int64 v1969; // rax
  __int64 v1970; // rdx
  __int64 v1971; // rcx
  __int64 v1972; // rax
  __int64 v1973; // rcx
  __int64 v1974; // rdx
  __int64 v1975; // rax
  __int64 v1976; // rdx
  __int64 v1977; // rcx
  __int64 v1978; // rax
  __int64 v1979; // rcx
  __int64 v1980; // rdx
  __int64 v1981; // rax
  __int64 v1982; // rdx
  __int64 v1983; // rcx
  __int64 v1984; // rax
  __int64 v1985; // rcx
  __int64 v1986; // rdx
  __int64 v1987; // rax
  __int64 v1988; // rdx
  __int64 v1989; // rcx
  __int64 v1990; // rax
  __int64 v1991; // rcx
  __int64 v1992; // rdx
  __int64 v1993; // rax
  __int64 v1994; // rdx
  __int64 v1995; // rcx
  __int64 v1996; // rax
  __int64 v1997; // rcx
  __int64 v1998; // rdx
  __int64 v1999; // rax
  __int64 v2000; // rdx
  __int64 v2001; // rcx
  __int64 v2002; // rax
  __int64 v2003; // rcx
  __int64 v2004; // rdx
  __int64 v2005; // rax
  __int64 v2006; // rdx
  __int64 v2007; // rcx
  __int64 v2008; // rax
  __int64 v2009; // rcx
  __int64 v2010; // rdx
  __int64 v2011; // rax
  __int64 v2012; // rdx
  __int64 v2013; // rcx
  __int64 v2014; // rax
  __int64 v2015; // rcx
  __int64 v2016; // rax
  __int64 v2017; // rcx
  __int64 v2018; // rdx
  __int64 v2019; // rax
  __int64 v2020; // rdx
  __int64 v2021; // rcx
  __int64 v2022; // rax
  __int64 v2023; // rcx
  __int64 v2024; // rdx
  __int64 v2025; // rax
  __int64 v2026; // rdx
  __int64 v2027; // rcx
  __int64 v2028; // rax
  __int64 v2029; // rcx
  __int64 v2030; // rdx
  __int64 v2031; // rax
  __int64 v2032; // rdx
  __int64 v2033; // rcx
  __int64 v2034; // rax
  __int64 v2035; // rcx
  __int64 v2036; // rdx
  __int64 v2037; // rax
  __int64 v2038; // rdx
  __int64 v2039; // rcx
  __int64 v2040; // rax
  __int64 v2041; // rcx
  __int64 v2042; // rdx
  __int64 v2043; // rax
  __int64 v2044; // rdx
  __int64 v2045; // rcx
  __int64 v2046; // rax
  __int64 v2047; // rcx
  __int64 v2048; // rdx
  __int64 v2049; // rax
  __int64 v2050; // rdx
  __int64 v2051; // rcx
  __int64 v2052; // rax
  __int64 v2053; // rcx
  __int64 v2054; // rdx
  __int64 v2055; // rax
  __int64 v2056; // rdx
  __int64 v2057; // rcx
  __int64 v2058; // rax
  __int64 v2059; // rcx
  __int64 v2060; // rdx
  __int64 v2061; // rax
  __int64 v2062; // rdx
  __int64 v2063; // rcx
  __int64 v2064; // rax
  __int64 v2065; // rcx
  __int64 v2066; // rdx
  __int64 v2067; // rax
  __int64 v2068; // rdx
  __int64 v2069; // rcx
  __int64 v2070; // rax
  __int64 v2071; // rcx
  __int64 v2072; // rdx
  __int64 v2073; // rax
  __int64 v2074; // rdx
  __int64 v2075; // rcx
  __int64 v2076; // rax
  __int64 v2077; // rcx
  __int64 v2078; // rcx
  __int64 v2079; // rax
  __int64 v2080; // rcx
  __int64 v2081; // rax
  __int64 v2082; // rdx
  __int64 v2083; // rax
  __int64 v2084; // rdx
  __int64 v2085; // rcx
  __int64 v2086; // rax
  __int64 v2087; // rcx
  __int64 v2088; // rdx
  __int64 v2089; // rax
  __int64 v2090; // rdx
  __int64 v2091; // rcx
  __int64 v2092; // rax
  __int64 v2093; // rcx
  __int64 v2094; // rdx
  __int64 v2095; // rax
  __int64 v2096; // rdx
  __int64 v2097; // rcx
  __int64 v2098; // rax
  __int64 v2099; // rcx
  __int64 v2100; // rdx
  __int64 v2101; // rax
  __int64 v2102; // rdx
  __int64 v2103; // rcx
  __int64 v2104; // rax
  __int64 v2105; // rcx
  __int64 v2106; // rdx
  __int64 v2107; // rax
  __int64 v2108; // rdx
  __int64 v2109; // rcx
  __int64 v2110; // rax
  __int64 v2111; // rcx
  __int64 v2112; // rdx
  __int64 v2113; // rax
  __int64 v2114; // rdx
  __int64 v2115; // rcx
  __int64 v2116; // rax
  __int64 v2117; // rcx
  __int64 v2118; // rdx
  __int64 v2119; // rax
  __int64 v2120; // rdx
  __int64 v2121; // rcx
  __int64 v2122; // rax
  __int64 v2123; // rcx
  __int64 v2124; // rdx
  __int64 v2125; // rax
  __int64 v2126; // rdx
  __int64 v2127; // rcx
  __int64 v2128; // rax
  __int64 v2129; // rcx
  __int64 v2130; // rdx
  __int64 v2131; // rax
  __int64 v2132; // rdx
  __int64 v2133; // rcx
  __int64 v2134; // rax
  __int64 v2135; // rcx
  __int64 v2136; // rdx
  __int64 v2137; // rax
  __int64 v2138; // rdx
  __int64 v2139; // rcx
  __int64 v2140; // rax
  __int64 v2141; // rcx
  __int64 v2142; // rax
  __int64 v2143; // rcx
  __int64 v2144; // rdx
  __int64 v2145; // rax
  __int64 v2146; // rdx
  __int64 v2147; // rcx
  __int64 v2148; // rax
  __int64 v2149; // rcx
  __int64 v2150; // rdx
  __int64 v2151; // rax
  __int64 v2152; // rdx
  __int64 v2153; // rcx
  __int64 v2154; // rax
  __int64 v2155; // rcx
  __int64 v2156; // rdx
  __int64 v2157; // rax
  __int64 v2158; // rdx
  __int64 v2159; // rcx
  __int64 v2160; // rax
  __int64 v2161; // rcx
  __int64 v2162; // rdx
  __int64 v2163; // rax
  __int64 v2164; // rdx
  __int64 v2165; // rcx
  __int64 v2166; // rax
  __int64 v2167; // rcx
  __int64 v2168; // rdx
  __int64 v2169; // rax
  __int64 v2170; // rdx
  __int64 v2171; // rcx
  __int64 v2172; // rax
  __int64 v2173; // rcx
  __int64 v2174; // rdx
  __int64 v2175; // rax
  __int64 v2176; // rdx
  __int64 v2177; // rcx
  __int64 v2178; // rax
  __int64 v2179; // rcx
  __int64 v2180; // rdx
  __int64 v2181; // rax
  __int64 v2182; // rdx
  __int64 v2183; // rcx
  __int64 v2184; // rax
  __int64 v2185; // rcx
  __int64 v2186; // rdx
  __int64 v2187; // rax
  __int64 v2188; // rdx
  __int64 v2189; // rcx
  __int64 v2190; // rax
  __int64 v2191; // rcx
  __int64 v2192; // rdx
  __int64 v2193; // rax
  __int64 v2194; // rdx
  __int64 v2195; // rcx
  __int64 v2196; // rax
  __int64 v2197; // rcx
  __int64 v2198; // rcx
  __int64 v2199; // rax
  __int64 v2200; // rcx
  __int64 v2201; // rax
  __int64 v2202; // rdx
  __int64 v2203; // rax
  __int64 v2204; // rdx
  __int64 v2205; // rcx
  __int64 v2206; // rax
  __int64 v2207; // rcx
  __int64 v2208; // rdx
  __int64 v2209; // rax
  __int64 v2210; // rdx
  __int64 v2211; // rcx
  __int64 v2212; // rax
  __int64 v2213; // rcx
  __int64 v2214; // rdx
  __int64 v2215; // rax
  __int64 v2216; // rdx
  __int64 v2217; // rcx
  __int64 v2218; // rax
  __int64 v2219; // rcx
  __int64 v2220; // rdx
  __int64 v2221; // rax
  __int64 v2222; // rdx
  __int64 v2223; // rcx
  __int64 v2224; // rax
  __int64 v2225; // rcx
  __int64 v2226; // rdx
  __int64 v2227; // rax
  __int64 v2228; // rdx
  __int64 v2229; // rcx
  __int64 v2230; // rax
  __int64 v2231; // rcx
  __int64 v2232; // rdx
  __int64 v2233; // rax
  __int64 v2234; // rdx
  __int64 v2235; // rcx
  __int64 v2236; // rax
  __int64 v2237; // rcx
  __int64 v2238; // rdx
  __int64 v2239; // rax
  __int64 v2240; // rdx
  __int64 v2241; // rcx
  __int64 v2242; // rax
  __int64 v2243; // rcx
  __int64 v2244; // rdx
  __int64 v2245; // rax
  __int64 v2246; // rdx
  __int64 v2247; // rcx
  __int64 v2248; // rax
  __int64 v2249; // rcx
  __int64 v2250; // rdx
  __int64 v2251; // rax
  __int64 v2252; // rdx
  __int64 v2253; // rcx
  __int64 v2254; // rax
  __int64 v2255; // rcx
  __int64 v2256; // rax
  __int64 v2257; // rcx
  __int64 v2258; // rdx
  __int64 v2259; // rax
  __int64 v2260; // rdx
  __int64 v2261; // rcx
  __int64 v2262; // rax
  __int64 v2263; // rcx
  __int64 v2264; // rdx
  __int64 v2265; // rax
  __int64 v2266; // rdx
  __int64 v2267; // rcx
  __int64 v2268; // rax
  __int64 v2269; // rcx
  __int64 v2270; // rdx
  __int64 v2271; // rax
  __int64 v2272; // rdx
  __int64 v2273; // rcx
  __int64 v2274; // rax
  __int64 v2275; // rcx
  __int64 v2276; // rdx
  __int64 v2277; // rax
  __int64 v2278; // rdx
  __int64 v2279; // rcx
  __int64 v2280; // rax
  __int64 v2281; // rcx
  __int64 v2282; // rdx
  __int64 v2283; // rax
  __int64 v2284; // rdx
  __int64 v2285; // rcx
  __int64 v2286; // rax
  __int64 v2287; // rcx
  __int64 v2288; // rdx
  __int64 v2289; // rax
  __int64 v2290; // rdx
  __int64 v2291; // rcx
  __int64 v2292; // rax
  __int64 v2293; // rcx
  __int64 v2294; // rdx
  __int64 v2295; // rax
  __int64 v2296; // rdx
  __int64 v2297; // rcx
  __int64 v2298; // rax
  __int64 v2299; // rcx
  __int64 v2300; // rdx
  __int64 v2301; // rax
  __int64 v2302; // rdx
  __int64 v2303; // rcx
  __int64 v2304; // rax
  __int64 v2305; // rcx
  __int64 v2306; // rcx
  __int64 v2307; // rax
  __int64 v2308; // rcx
  __int64 v2309; // rax
  __int64 v2310; // rdx
  __int64 v2311; // rax
  __int64 v2312; // rdx
  __int64 v2313; // rcx
  __int64 v2314; // rax
  __int64 v2315; // rcx
  __int64 v2316; // rdx
  __int64 v2317; // rax
  __int64 v2318; // rdx
  __int64 v2319; // rcx
  __int64 v2320; // rax
  __int64 v2321; // rcx
  __int64 v2322; // rdx
  __int64 v2323; // rax
  __int64 v2324; // rdx
  __int64 v2325; // rcx
  __int64 v2326; // rax
  __int64 v2327; // rcx
  __int64 v2328; // rdx
  __int64 v2329; // rax
  __int64 v2330; // rdx
  __int64 v2331; // rcx
  __int64 v2332; // rax
  __int64 v2333; // rcx
  __int64 v2334; // rdx
  __int64 v2335; // rax
  __int64 v2336; // rdx
  __int64 v2337; // rcx
  __int64 v2338; // rax
  __int64 v2339; // rcx
  __int64 v2340; // rdx
  __int64 v2341; // rax
  __int64 v2342; // rdx
  __int64 v2343; // rcx
  __int64 v2344; // rax
  __int64 v2345; // rcx
  __int64 v2346; // rdx
  __int64 v2347; // rax
  __int64 v2348; // rdx
  __int64 v2349; // rcx
  __int64 v2350; // rax
  __int64 v2351; // rcx
  __int64 v2352; // rdx
  __int64 v2353; // rax
  __int64 v2354; // rdx
  __int64 v2355; // rcx
  __int64 v2356; // rax
  __int64 v2357; // rcx
  __int64 v2358; // rax
  __int64 v2359; // rcx
  __int64 v2360; // rdx
  __int64 v2361; // rax
  __int64 v2362; // rdx
  __int64 v2363; // rcx
  __int64 v2364; // rax
  __int64 v2365; // rcx
  __int64 v2366; // rdx
  __int64 v2367; // rax
  __int64 v2368; // rdx
  __int64 v2369; // rcx
  __int64 v2370; // rax
  __int64 v2371; // rcx
  __int64 v2372; // rdx
  __int64 v2373; // rax
  __int64 v2374; // rdx
  __int64 v2375; // rcx
  __int64 v2376; // rax
  __int64 v2377; // rcx
  __int64 v2378; // rdx
  __int64 v2379; // rax
  __int64 v2380; // rdx
  __int64 v2381; // rcx
  __int64 v2382; // rax
  __int64 v2383; // rcx
  __int64 v2384; // rdx
  __int64 v2385; // rax
  __int64 v2386; // rdx
  __int64 v2387; // rcx
  __int64 v2388; // rax
  __int64 v2389; // rcx
  __int64 v2390; // rdx
  __int64 v2391; // rax
  __int64 v2392; // rdx
  __int64 v2393; // rcx
  __int64 v2394; // rax
  __int64 v2395; // rcx
  __int64 v2396; // rdx
  __int64 v2397; // rax
  __int64 v2398; // rdx
  __int64 v2399; // rcx
  __int64 v2400; // rax
  __int64 v2401; // rcx
  __int64 v2402; // rcx
  __int64 v2403; // rax
  __int64 v2404; // rcx
  __int64 v2405; // rax
  __int64 v2406; // rdx
  __int64 v2407; // rax
  __int64 v2408; // rdx
  __int64 v2409; // rcx
  __int64 v2410; // rax
  __int64 v2411; // rcx
  __int64 v2412; // rdx
  __int64 v2413; // rax
  __int64 v2414; // rdx
  __int64 v2415; // rcx
  __int64 v2416; // rax
  __int64 v2417; // rcx
  __int64 v2418; // rdx
  __int64 v2419; // rax
  __int64 v2420; // rdx
  __int64 v2421; // rcx
  __int64 v2422; // rax
  __int64 v2423; // rcx
  __int64 v2424; // rdx
  __int64 v2425; // rax
  __int64 v2426; // rdx
  __int64 v2427; // rcx
  __int64 v2428; // rax
  __int64 v2429; // rcx
  __int64 v2430; // rdx
  __int64 v2431; // rax
  __int64 v2432; // rdx
  __int64 v2433; // rcx
  __int64 v2434; // rax
  __int64 v2435; // rcx
  __int64 v2436; // rdx
  __int64 v2437; // rax
  __int64 v2438; // rdx
  __int64 v2439; // rcx
  __int64 v2440; // rax
  __int64 v2441; // rcx
  __int64 v2442; // rdx
  __int64 v2443; // rax
  __int64 v2444; // rdx
  __int64 v2445; // rcx
  __int64 v2446; // rax
  __int64 v2447; // rcx
  __int64 v2448; // rax
  __int64 v2449; // rcx
  __int64 v2450; // rdx
  __int64 v2451; // rax
  __int64 v2452; // rdx
  __int64 v2453; // rcx
  __int64 v2454; // rax
  __int64 v2455; // rcx
  __int64 v2456; // rdx
  __int64 v2457; // rax
  __int64 v2458; // rdx
  __int64 v2459; // rcx
  __int64 v2460; // rax
  __int64 v2461; // rcx
  __int64 v2462; // rdx
  __int64 v2463; // rax
  __int64 v2464; // rdx
  __int64 v2465; // rcx
  __int64 v2466; // rax
  __int64 v2467; // rcx
  __int64 v2468; // rdx
  __int64 v2469; // rax
  __int64 v2470; // rdx
  __int64 v2471; // rcx
  __int64 v2472; // rax
  __int64 v2473; // rcx
  __int64 v2474; // rdx
  __int64 v2475; // rax
  __int64 v2476; // rdx
  __int64 v2477; // rcx
  __int64 v2478; // rax
  __int64 v2479; // rcx
  __int64 v2480; // rdx
  __int64 v2481; // rax
  __int64 v2482; // rdx
  __int64 v2483; // rcx
  __int64 v2484; // rax
  __int64 v2485; // rcx
  __int64 v2486; // rcx
  __int64 v2487; // rax
  __int64 v2488; // rcx
  __int64 v2489; // rax
  __int64 v2490; // rdx
  __int64 v2491; // rax
  __int64 v2492; // rdx
  __int64 v2493; // rcx
  __int64 v2494; // rax
  __int64 v2495; // rcx
  __int64 v2496; // rdx
  __int64 v2497; // rax
  __int64 v2498; // rdx
  __int64 v2499; // rcx
  __int64 v2500; // rax
  __int64 v2501; // rcx
  __int64 v2502; // rdx
  __int64 v2503; // rax
  __int64 v2504; // rdx
  __int64 v2505; // rcx
  __int64 v2506; // rax
  __int64 v2507; // rcx
  __int64 v2508; // rdx
  __int64 v2509; // rax
  __int64 v2510; // rdx
  __int64 v2511; // rcx
  __int64 v2512; // rax
  __int64 v2513; // rcx
  __int64 v2514; // rdx
  __int64 v2515; // rax
  __int64 v2516; // rdx
  __int64 v2517; // rcx
  __int64 v2518; // rax
  __int64 v2519; // rcx
  __int64 v2520; // rdx
  __int64 v2521; // rax
  __int64 v2522; // rdx
  __int64 v2523; // rcx
  __int64 v2524; // rax
  __int64 v2525; // rcx
  __int64 v2526; // rax
  __int64 v2527; // rcx
  __int64 v2528; // rdx
  __int64 v2529; // rax
  __int64 v2530; // rdx
  __int64 v2531; // rcx
  __int64 v2532; // rax
  __int64 v2533; // rcx
  __int64 v2534; // rdx
  __int64 v2535; // rax
  __int64 v2536; // rdx
  __int64 v2537; // rcx
  __int64 v2538; // rax
  __int64 v2539; // rcx
  __int64 v2540; // rdx
  __int64 v2541; // rax
  __int64 v2542; // rdx
  __int64 v2543; // rcx
  __int64 v2544; // rax
  __int64 v2545; // rcx
  __int64 v2546; // rdx
  __int64 v2547; // rax
  __int64 v2548; // rdx
  __int64 v2549; // rcx
  __int64 v2550; // rax
  __int64 v2551; // rcx
  __int64 v2552; // rdx
  __int64 v2553; // rax
  __int64 v2554; // rdx
  __int64 v2555; // rcx
  __int64 v2556; // rax
  __int64 v2557; // rcx
  __int64 v2558; // rcx
  __int64 v2559; // rax
  __int64 v2560; // rcx
  __int64 v2561; // rax
  __int64 v2562; // rdx
  __int64 v2563; // rax
  __int64 v2564; // rdx
  __int64 v2565; // rcx
  __int64 v2566; // rax
  __int64 v2567; // rcx
  __int64 v2568; // rdx
  __int64 v2569; // rax
  __int64 v2570; // rdx
  __int64 v2571; // rcx
  __int64 v2572; // rax
  __int64 v2573; // rcx
  __int64 v2574; // rdx
  __int64 v2575; // rax
  __int64 v2576; // rdx
  __int64 v2577; // rcx
  __int64 v2578; // rax
  __int64 v2579; // rcx
  __int64 v2580; // rdx
  __int64 v2581; // rax
  __int64 v2582; // rdx
  __int64 v2583; // rcx
  __int64 v2584; // rax
  __int64 v2585; // rcx
  __int64 v2586; // rdx
  __int64 v2587; // rax
  __int64 v2588; // rdx
  __int64 v2589; // rcx
  __int64 v2590; // rax
  __int64 v2591; // rcx
  __int64 v2592; // rax
  __int64 v2593; // rcx
  __int64 v2594; // rdx
  __int64 v2595; // rax
  __int64 v2596; // rdx
  __int64 v2597; // rcx
  __int64 v2598; // rax
  __int64 v2599; // rcx
  __int64 v2600; // rdx
  __int64 v2601; // rax
  __int64 v2602; // rdx
  __int64 v2603; // rcx
  __int64 v2604; // rax
  __int64 v2605; // rcx
  __int64 v2606; // rdx
  __int64 v2607; // rax
  __int64 v2608; // rdx
  __int64 v2609; // rcx
  __int64 v2610; // rax
  __int64 v2611; // rcx
  __int64 v2612; // rdx
  __int64 v2613; // rax
  __int64 v2614; // rdx
  __int64 v2615; // rcx
  __int64 v2616; // rax
  __int64 v2617; // rcx
  __int64 v2618; // rcx
  __int64 v2619; // rax
  __int64 v2620; // rcx
  __int64 v2621; // rax
  __int64 v2622; // rdx
  __int64 v2623; // rax
  __int64 v2624; // rdx
  __int64 v2625; // rcx
  __int64 v2626; // rax
  __int64 v2627; // rcx
  __int64 v2628; // rdx
  __int64 v2629; // rax
  __int64 v2630; // rdx
  __int64 v2631; // rcx
  __int64 v2632; // rax
  __int64 v2633; // rcx
  __int64 v2634; // rdx
  __int64 v2635; // rax
  __int64 v2636; // rdx
  __int64 v2637; // rcx
  __int64 v2638; // rax
  __int64 v2639; // rcx
  __int64 v2640; // rdx
  __int64 v2641; // rax
  __int64 v2642; // rdx
  __int64 v2643; // rcx
  __int64 v2644; // rax
  __int64 v2645; // rcx
  __int64 v2646; // rax
  __int64 v2647; // rcx
  __int64 v2648; // rdx
  __int64 v2649; // rax
  __int64 v2650; // rdx
  __int64 v2651; // rcx
  __int64 v2652; // rax
  __int64 v2653; // rcx
  __int64 v2654; // rdx
  __int64 v2655; // rax
  __int64 v2656; // rdx
  __int64 v2657; // rcx
  __int64 v2658; // rax
  __int64 v2659; // rcx
  __int64 v2660; // rdx
  __int64 v2661; // rax
  __int64 v2662; // rdx
  __int64 v2663; // rcx
  __int64 v2664; // rax
  __int64 v2665; // rcx
  __int64 v2666; // rcx
  __int64 v2667; // rax
  __int64 v2668; // rcx
  __int64 v2669; // rdx
  __int64 v2670; // rax
  __int64 v2671; // rdx
  __int64 v2672; // rcx
  __int64 v2673; // rax
  __int64 v2674; // rcx
  __int64 v2675; // rdx
  __int64 v2676; // rax
  __int64 v2677; // rdx
  __int64 v2678; // rcx
  __int64 v2679; // rax
  __int64 v2680; // rcx
  __int64 v2681; // rdx
  __int64 v2682; // rax
  __int64 v2683; // rdx
  __int64 v2684; // rcx
  __int64 v2685; // rax
  __int64 v2686; // rcx
  __int64 v2687; // rdi
  __int64 v2688; // rcx
  int v2689; // eax
  LPVOID v2690; // rax
  __int64 v2691; // rcx
  signed __int32 v2692; // eax
  bool v2693; // sf
  signed __int32 v2694; // eax
  bool v2695; // sf
  __int64 v2696; // rax
  _WORD *v2697; // rdi
  __int64 v2698; // rcx
  void *v2699; // rdi
  HANDLE v2700; // rax
  void *v2701; // rcx
  signed __int32 v2702; // eax
  unsigned int v2703; // edi
  const unsigned __int16 *v2704; // r15
  signed __int32 v2705; // eax
  int v2706; // eax
  __int64 v2707; // rax
  signed __int32 v2708; // eax
  unsigned __int16 *v2709; // rax
  __int64 v2710; // r15
  int v2711; // eax
  __int64 v2712; // rax
  signed __int32 v2713; // eax
  bool v2714; // sf
  int v2715; // r15d
  unsigned int v2716; // edx
  int v2717; // ecx
  unsigned int v2718; // eax
  LPVOID v2719; // rdi
  unsigned int v2720; // r15d
  int v2721; // eax
  int v2722; // edi
  LPVOID v2723; // rdi
  int v2724; // eax
  int v2725; // edi
  __int64 v2726; // rdi
  signed __int32 v2727; // eax
  bool v2728; // sf
  int v2729; // eax
  __int64 v2730; // rax
  signed __int32 v2731; // eax
  bool v2732; // sf
  LPVOID v2733; // rdi
  __int64 v2734; // r15
  int v2735; // eax
  int v2736; // eax
  __int64 v2737; // rdx
  int v2738; // edx
  int v2739; // edi
  __int64 v2740; // rax
  int v2741; // edx
  int v2742; // ecx
  __int64 v2743; // rax
  int v2744; // eax
  HMODULE *v2745; // rdi
  __int64 v2746; // r15
  unsigned int v2747; // edi
  __int64 v2748; // rax
  int v2749; // eax
  int v2750; // edi
  __int64 v2751; // rcx
  int v2752; // eax
  LPVOID v2753; // rdi
  __int64 v2754; // rax
  __int64 v2755; // r15
  signed __int32 v2756; // eax
  bool v2757; // sf
  LPVOID v2758; // rdi
  __int64 v2759; // rax
  char *v2760; // rcx
  __int64 v2761; // rax
  __int64 (__fastcall *v2762)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v2763; // rax
  int v2764; // r8d
  int v2765; // edx
  int v2766; // r9d
  int v2767; // edi
  int v2768; // ecx
  int v2769; // r10d
  int v2770; // esi
  unsigned __int16 *v2771; // rdi
  unsigned __int16 *v2772; // rax
  __int64 v2773; // r12
  __int64 v2774; // r15
  signed __int64 v2775; // r11
  unsigned __int8 *v2776; // r9
  int kk; // r8d
  int v2778; // r8d
  int v2779; // edi
  int v2780; // edx
  int v2781; // edi
  int v2782; // edx
  int v2783; // edi
  int v2784; // ecx
  signed __int32 v2785; // eax
  bool v2786; // sf
  char *v2787; // rcx
  __int64 v2788; // rax
  __int64 (__fastcall *v2789)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v2790; // rax
  int v2791; // eax
  int v2792; // r9d
  int v2793; // r8d
  int v2794; // edi
  int v2795; // edx
  int v2796; // ecx
  int v2797; // r10d
  unsigned __int16 *v2798; // r8
  unsigned __int16 *v2799; // rax
  __int64 v2800; // rbx
  unsigned __int8 *v2801; // r9
  signed __int64 v2802; // r11
  int mm; // edi
  int v2804; // r8d
  int v2805; // edi
  int v2806; // edx
  int v2807; // edi
  int v2808; // edx
  SIZE_T v2809; // rdi
  char v2810; // al
  int v2811; // edi
  unsigned int v2812; // r15d
  int v2813; // edx
  int v2814; // eax
  unsigned __int64 v2815; // kr00_8
  int v2816; // edi
  __int64 v2817; // rax
  __int64 v2818; // rax
  int v2819; // edi
  __int64 v2820; // rax
  signed __int32 v2821; // eax
  bool v2822; // sf
  int v2823; // eax
  void *v2824; // rcx
  __int64 v2825; // rax
  __int64 (__fastcall *v2826)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v2827; // rax
  LPVOID v2828; // rdi
  int v2829; // r11d
  int v2830; // r9d
  int v2831; // edx
  int v2832; // ecx
  int v2833; // r8d
  int v2834; // r10d
  char *v2835; // rdi
  const WCHAR *v2836; // rax
  void *v2837; // r12
  __int64 v2838; // r15
  unsigned __int8 *v2839; // r9
  __int64 v2840; // r11
  int v2841; // ebx
  int v2842; // r8d
  int v2843; // edi
  int v2844; // edx
  int v2845; // edi
  int v2846; // edx
  int v2847; // edi
  int v2848; // ecx
  LPVOID v2849; // rdi
  __int64 v2850; // rax
  LPVOID v2851; // rdi
  __int64 v2852; // rax
  signed __int32 v2853; // eax
  bool v2854; // sf
  void *v2855; // rcx
  __int64 v2856; // rax
  __int64 (__fastcall *v2857)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v2858; // rax
  int v2859; // eax
  int v2860; // r9d
  int v2861; // edx
  int v2862; // r11d
  int v2863; // r8d
  int v2864; // ecx
  int v2865; // r10d
  __int64 v2866; // rax
  __int64 v2867; // rdx
  char *v2868; // rdi
  const WCHAR *v2869; // rax
  void *v2870; // rsi
  __int64 v2871; // r12
  __int64 v2872; // r11
  unsigned __int8 *v2873; // r9
  int v2874; // r8d
  int v2875; // r8d
  int v2876; // edi
  int v2877; // edx
  int v2878; // edi
  int v2879; // edx
  int v2880; // edi
  int v2881; // ecx
  __int64 v2882; // rcx
  void *v2883; // rdi
  HANDLE v2884; // rax
  __int64 v2885; // rcx
  void *v2886; // rdi
  HANDLE v2887; // rax
  __int64 v2888; // rcx
  void *v2889; // rdi
  HANDLE v2890; // rax
  int v2891; // eax
  HMODULE *v2892; // rdi
  __int64 v2893; // r15
  int v2894; // eax
  WCHAR *v2895; // rax
  int v2896; // ebx
  char *v2897; // rsi
  int v2898; // r12d
  char *v2899; // r15
  int v2900; // r11d
  int v2901; // r10d
  __int64 v2902; // r13
  int v2903; // eax
  int v2904; // r9d
  int v2905; // r8d
  int v2906; // r9d
  int v2907; // r10d
  int v2908; // r8d
  unsigned int v2909; // edi
  int v2910; // r10d
  unsigned int v2911; // edi
  int v2912; // r10d
  int v2913; // edi
  unsigned int v2914; // r10d
  int v2915; // edi
  int v2916; // r10d
  int v2917; // edi
  unsigned int v2918; // r10d
  int v2919; // edi
  int v2920; // r10d
  unsigned int v2921; // r11d
  int v2922; // r10d
  int v2923; // r11d
  int v2924; // r10d
  int v2925; // r11d
  unsigned int v2926; // r10d
  int v2927; // r11d
  int v2928; // r10d
  int v2929; // r11d
  unsigned int v2930; // r10d
  int v2931; // r11d
  int v2932; // ecx
  int v2933; // eax
  int v2934; // r11d
  int v2935; // ecx
  int v2936; // r10d
  int v2937; // r10d
  int v2938; // r11d
  int v2939; // r10d
  int v2940; // r11d
  int v2941; // r10d
  int v2942; // r11d
  unsigned __int64 v2943; // rax
  __m128i v2944; // xmm2
  WCHAR *v2945; // r15
  __m128i v2946; // xmm1
  __m128i v2947; // xmm0
  __m128i v2948; // xmm1
  __m128i v2949; // xmm1
  __m128i v2950; // xmm1
  __m128i v2951; // xmm1
  char nn; // cl
  HANDLE v2953; // rax
  HMODULE *v2954; // rdi
  __int64 v2955; // r15
  WCHAR *v2956; // rdi
  const WCHAR *v2957; // rdx
  __int64 v2958; // rax
  WCHAR *v2959; // rdi
  HMODULE *v2960; // r8
  int v2961; // ecx
  __int64 v2962; // rdx
  unsigned __int64 v2963; // rdx
  unsigned int v2964; // eax
  unsigned int v2965; // edx
  const CHAR *v2966; // r9
  __int64 v2967; // rax
  void **v2968; // rax
  HANDLE v2969; // rax
  __int64 v2970; // r15
  int v2971; // eax
  HMODULE *v2972; // rdi
  HANDLE v2973; // rax
  _OWORD *v2974; // r15
  HANDLE v2975; // rax
  WCHAR *v2976; // rax
  unsigned int v2977; // edi
  HANDLE v2978; // rax
  _DWORD *v2979; // rax
  _DWORD *v2980; // rdi
  _DWORD *v2981; // rax
  unsigned int v2982; // r10d
  _DWORD *v2983; // rdi
  int v2984; // r9d
  unsigned int v2985; // r10d
  _OWORD *v2986; // rax
  unsigned int v2987; // edi
  unsigned int *v2988; // r9
  __int64 v2989; // r9
  int v2990; // r10d
  _DWORD *v2991; // r9
  _QWORD *v2992; // rax
  unsigned int v2993; // edi
  unsigned int *v2994; // r9
  __int64 v2995; // r9
  int v2996; // r10d
  _DWORD *v2997; // r9
  SIZE_T *v2998; // rax
  __int64 v2999; // rcx
  unsigned int v3000; // edi
  const void **v3001; // r15
  int v3002; // edi
  WCHAR *v3003; // r9
  _DWORD *v3004; // r10
  unsigned int v3005; // r11d
  unsigned int v3006; // edx
  unsigned int v3007; // edi
  HANDLE v3008; // rax
  WCHAR *v3009; // rax
  unsigned int v3010; // r10d
  void *v3011; // rcx
  __int64 v3012; // r9
  HANDLE v3013; // rax
  int v3014; // edi
  unsigned __int64 v3015; // rdi
  WCHAR *v3016; // r11
  unsigned __int8 v3017; // dl
  unsigned __int64 v3018; // rcx
  __m128i v3019; // xmm1
  __m128i v3020; // xmm2
  __m128i v3021; // xmm0
  __m128i v3022; // xmm0
  __m128i v3023; // xmm1
  __m128i v3024; // xmm1
  __m128i v3025; // xmm1
  __m128i v3026; // xmm1
  WCHAR *v3027; // rcx
  WCHAR *v3028; // r10
  unsigned int v3029; // r9d
  int v3030; // r8d
  unsigned int v3031; // edx
  int v3032; // ecx
  int v3033; // r8d
  char v3034; // si
  int v3035; // r11d
  WCHAR *v3036; // rax
  unsigned int v3037; // r8d
  unsigned int v3038; // r11d
  int v3039; // ebx
  unsigned int v3040; // ecx
  char v3041; // r12
  unsigned __int8 *v3042; // r14
  unsigned __int64 v3043; // r10
  char *v3044; // r13
  int v3045; // r12d
  int v3046; // r11d
  int v3047; // esi
  int v3048; // r15d
  int v3049; // eax
  int v3050; // edi
  int v3051; // edx
  int v3052; // edi
  int v3053; // edx
  int v3054; // r8d
  int v3055; // ecx
  int v3056; // r8d
  int v3057; // r9d
  int v3058; // r8d
  unsigned int v3059; // r9d
  int v3060; // r8d
  int v3061; // r9d
  int v3062; // r8d
  int v3063; // r9d
  int v3064; // r8d
  int v3065; // r9d
  unsigned int v3066; // r8d
  unsigned int v3067; // r9d
  int v3068; // r8d
  int v3069; // r9d
  int v3070; // r8d
  int v3071; // r9d
  int v3072; // r8d
  int v3073; // r9d
  int v3074; // r8d
  int v3075; // r9d
  unsigned int v3076; // r8d
  int v3077; // r9d
  unsigned int v3078; // r8d
  int v3079; // r9d
  int v3080; // r8d
  int v3081; // r8d
  int v3082; // r9d
  int v3083; // r8d
  int v3084; // r9d
  int v3085; // r8d
  int v3086; // r9d
  int v3087; // r8d
  unsigned int v3088; // ebx
  HANDLE v3089; // rax
  unsigned int *v3090; // rax
  unsigned int *v3091; // rdi
  HANDLE v3092; // rax
  void *v3093; // rax
  HANDLE v3094; // rax
  _OWORD *v3095; // rax
  HANDLE v3096; // rax
  _QWORD *v3097; // rax
  int v3098; // edi
  void *v3099; // rbx
  HANDLE v3100; // rax
  void *v3101; // rbx
  HANDLE v3102; // rax
  void *v3103; // rbx
  HANDLE v3104; // rax
  HANDLE v3105; // rax
  HANDLE v3106; // rax
  __int64 v3107; // rdx
  int v3108; // edi
  unsigned int v3109; // edi
  HANDLE v3110; // rax
  _DWORD *v3111; // rbx
  void *v3112; // rcx
  void *v3113; // rcx
  HANDLE v3114; // rax
  int v3115; // eax
  __int64 v3116; // rcx
  unsigned int v3117; // ebx
  unsigned int v3118; // r11d
  unsigned int *v3119; // rcx
  int v3120; // r11d
  unsigned int v3121; // r11d
  unsigned int v3122; // eax
  unsigned int v3123; // edi
  HANDLE v3124; // rax
  unsigned int *v3125; // rax
  unsigned int *v3126; // rbx
  _DWORD *v3127; // r15
  HANDLE v3128; // rax
  HANDLE v3129; // rax
  signed __int32 v3130; // eax
  unsigned int v3131; // r11d
  unsigned __int16 *v3132; // rdx
  LPCWSTR v3133; // r8
  __int64 v3134; // r9
  unsigned int *v3135; // rcx
  unsigned int *v3136; // rdi
  __int64 v3137; // rcx
  unsigned int *v3138; // rdi
  int v3139; // edi
  unsigned int *v3140; // rax
  unsigned int v3141; // edi
  unsigned int v3142; // r10d
  HANDLE v3143; // rax
  unsigned int *v3144; // rdi
  FARPROC v3145; // rax
  int v3146; // eax
  HANDLE v3147; // rax
  void *v3148; // rax
  HANDLE v3149; // rax
  void *v3150; // rax
  HANDLE v3151; // rax
  void *v3152; // rax
  void *v3153; // rsi
  HANDLE v3154; // rax
  void *v3155; // rsi
  HANDLE v3156; // rax
  void *v3157; // rsi
  unsigned __int16 *v3158; // rsi
  __int64 v3159; // rax
  _DWORD *v3160; // rax
  _DWORD *v3161; // r11
  HMODULE v3162; // r8
  char *v3163; // r10
  _DWORD *v3164; // r9
  WCHAR *v3165; // rax
  int v3166; // esi
  int v3167; // r13d
  int v3168; // edx
  unsigned int v3169; // ecx
  int v3170; // edx
  unsigned int v3171; // r10d
  unsigned int v3172; // edx
  char *v3173; // rdi
  int v3174; // r11d
  _BYTE *v3175; // r9
  unsigned int v3176; // r8d
  int v3177; // eax
  char v3178; // r12
  int v3179; // ebx
  char *v3180; // r13
  unsigned int v3181; // r11d
  int v3182; // r9d
  char *v3183; // r14
  char *v3184; // r12
  int v3185; // r15d
  int v3186; // ecx
  int v3187; // eax
  int v3188; // r8d
  int v3189; // edi
  int v3190; // r8d
  int v3191; // r10d
  int v3192; // edi
  unsigned int v3193; // edx
  int v3194; // r10d
  unsigned int v3195; // edx
  int v3196; // r10d
  int v3197; // edx
  unsigned int v3198; // r10d
  int v3199; // edx
  int v3200; // r10d
  int v3201; // edx
  unsigned int v3202; // r10d
  int v3203; // edx
  int v3204; // r10d
  unsigned int v3205; // r11d
  int v3206; // r10d
  int v3207; // r11d
  int v3208; // r10d
  int v3209; // r11d
  unsigned int v3210; // edx
  int v3211; // r11d
  int v3212; // edx
  int v3213; // r11d
  unsigned int v3214; // edx
  int v3215; // eax
  int v3216; // r11d
  int v3217; // r10d
  int v3218; // r10d
  int v3219; // r11d
  int v3220; // r10d
  int v3221; // r11d
  int v3222; // r10d
  int v3223; // r11d
  unsigned __int64 v3224; // rcx
  __m128i v3225; // xmm2
  __m128i v3226; // xmm1
  __m128i v3227; // xmm0
  __m128i v3228; // xmm1
  __m128i v3229; // xmm1
  __m128i v3230; // xmm1
  __m128i v3231; // xmm1
  unsigned __int8 v3232; // dl
  HANDLE v3233; // rax
  int v3234; // edi
  _DWORD *v3235; // r9
  unsigned __int16 *v3236; // r11
  unsigned __int16 *v3237; // rax
  unsigned __int16 *v3238; // r11
  const void *v3239; // rcx
  unsigned __int16 *v3240; // r11
  LPVOID v3241; // rcx
  SIZE_T v3242; // r11
  unsigned int *v3243; // rcx
  unsigned __int16 *v3244; // r11
  unsigned int v3245; // edx
  HANDLE v3246; // rax
  WCHAR *v3247; // rax
  WCHAR *v3248; // r11
  HANDLE v3249; // rax
  HANDLE v3250; // rax
  HANDLE v3251; // rax
  HANDLE v3252; // rax
  HANDLE v3253; // rax
  HANDLE v3254; // rax
  HANDLE v3255; // rax
  void *v3256; // rbx
  HANDLE v3257; // rax
  void *v3258; // rbx
  HANDLE v3259; // rax
  void *v3260; // rbx
  HANDLE v3261; // rax
  HANDLE v3262; // rax
  HANDLE v3263; // rax
  void *v3264; // rdi
  HANDLE v3265; // rax
  void *v3266; // rdi
  HANDLE v3267; // rax
  HANDLE v3268; // rax
  HANDLE v3269; // rax
  int v3270; // eax
  HMODULE *v3271; // rdi
  __int64 v3272; // rdx
  unsigned int v3273; // [rsp+60h] [rbp-A0h]
  unsigned int v3274; // [rsp+60h] [rbp-A0h]
  int v3275; // [rsp+60h] [rbp-A0h]
  unsigned int v3276; // [rsp+60h] [rbp-A0h]
  int v3277; // [rsp+60h] [rbp-A0h]
  int v3278; // [rsp+60h] [rbp-A0h]
  unsigned int v3279; // [rsp+60h] [rbp-A0h]
  unsigned int v3280; // [rsp+60h] [rbp-A0h]
  int v3281; // [rsp+60h] [rbp-A0h]
  int v3282; // [rsp+60h] [rbp-A0h]
  int v3283; // [rsp+60h] [rbp-A0h]
  int v3284; // [rsp+60h] [rbp-A0h]
  int v3285; // [rsp+60h] [rbp-A0h]
  int v3286; // [rsp+60h] [rbp-A0h]
  int v3287; // [rsp+60h] [rbp-A0h]
  unsigned int i1; // [rsp+60h] [rbp-A0h]
  int v3289; // [rsp+60h] [rbp-A0h]
  int v3290; // [rsp+60h] [rbp-A0h]
  SIZE_T v3291; // [rsp+60h] [rbp-A0h]
  int v3292; // [rsp+68h] [rbp-98h]
  unsigned int v3293; // [rsp+68h] [rbp-98h]
  int v3294; // [rsp+68h] [rbp-98h]
  int v3295; // [rsp+68h] [rbp-98h]
  unsigned int v3296; // [rsp+68h] [rbp-98h]
  int v3297; // [rsp+68h] [rbp-98h]
  unsigned int v3298; // [rsp+68h] [rbp-98h]
  unsigned int v3299; // [rsp+68h] [rbp-98h]
  unsigned int v3300; // [rsp+68h] [rbp-98h]
  unsigned int v3301; // [rsp+70h] [rbp-90h]
  unsigned int *v3302; // [rsp+70h] [rbp-90h]
  unsigned int v3303; // [rsp+70h] [rbp-90h]
  unsigned int v3304; // [rsp+70h] [rbp-90h]
  int v3305; // [rsp+70h] [rbp-90h]
  const WCHAR *v3306; // [rsp+70h] [rbp-90h]
  unsigned int v3307; // [rsp+70h] [rbp-90h]
  int v3308; // [rsp+70h] [rbp-90h]
  unsigned int v3309; // [rsp+70h] [rbp-90h]
  unsigned int v3310; // [rsp+70h] [rbp-90h]
  unsigned int v3311; // [rsp+70h] [rbp-90h]
  int v3312; // [rsp+70h] [rbp-90h]
  int v3313; // [rsp+70h] [rbp-90h]
  int v3314; // [rsp+70h] [rbp-90h]
  unsigned int *v3315; // [rsp+70h] [rbp-90h]
  unsigned __int64 v3316; // [rsp+78h] [rbp-88h]
  WCHAR *v3317; // [rsp+78h] [rbp-88h]
  int v3318; // [rsp+78h] [rbp-88h]
  unsigned int v3319; // [rsp+78h] [rbp-88h]
  unsigned int v3320; // [rsp+78h] [rbp-88h]
  unsigned int v3321; // [rsp+78h] [rbp-88h]
  unsigned __int8 v3322; // [rsp+78h] [rbp-88h]
  int v3323; // [rsp+78h] [rbp-88h]
  int v3324; // [rsp+78h] [rbp-88h]
  unsigned int v3325; // [rsp+78h] [rbp-88h]
  unsigned int v3326; // [rsp+78h] [rbp-88h]
  int v3327; // [rsp+78h] [rbp-88h]
  int v3328; // [rsp+78h] [rbp-88h]
  unsigned int v3329; // [rsp+78h] [rbp-88h]
  int v3330; // [rsp+78h] [rbp-88h]
  int v3331; // [rsp+78h] [rbp-88h]
  SIZE_T v3332; // [rsp+80h] [rbp-80h]
  void *v3333; // [rsp+80h] [rbp-80h]
  void *v3334; // [rsp+80h] [rbp-80h]
  void *v3335; // [rsp+80h] [rbp-80h]
  const void **v3336; // [rsp+80h] [rbp-80h]
  void *v3337; // [rsp+80h] [rbp-80h]
  void *v3338; // [rsp+80h] [rbp-80h]
  void *v3339; // [rsp+80h] [rbp-80h]
  SIZE_T v3340; // [rsp+80h] [rbp-80h]
  SIZE_T v3341; // [rsp+80h] [rbp-80h]
  int v3342; // [rsp+80h] [rbp-80h]
  WCHAR *v3343; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v3344; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3345; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3346; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3347; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3348; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3349; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3350; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3351; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3352; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3353; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3354; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3355; // [rsp+88h] [rbp-78h]
  unsigned __int64 v3356; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3357; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v3358; // [rsp+88h] [rbp-78h]
  _OWORD *Size; // [rsp+90h] [rbp-70h]
  WCHAR *Sizea; // [rsp+90h] [rbp-70h]
  SIZE_T Sizeb; // [rsp+90h] [rbp-70h]
  int Sizec; // [rsp+90h] [rbp-70h]
  int Sized; // [rsp+90h] [rbp-70h]
  int Sizee; // [rsp+90h] [rbp-70h]
  int Sizef; // [rsp+90h] [rbp-70h]
  int Sizeg; // [rsp+90h] [rbp-70h]
  int Sizeh; // [rsp+90h] [rbp-70h]
  unsigned int Sizei; // [rsp+90h] [rbp-70h]
  unsigned int Sizej; // [rsp+90h] [rbp-70h]
  int Sizek; // [rsp+90h] [rbp-70h]
  WCHAR *lpMem; // [rsp+98h] [rbp-68h]
  LPVOID lpMema; // [rsp+98h] [rbp-68h]
  void *lpMemb; // [rsp+98h] [rbp-68h]
  signed int lpMemc; // [rsp+98h] [rbp-68h]
  int lpMemd; // [rsp+98h] [rbp-68h]
  int lpMeme; // [rsp+98h] [rbp-68h]
  int lpMemf; // [rsp+98h] [rbp-68h]
  unsigned int lpMemg; // [rsp+98h] [rbp-68h]
  unsigned int lpMemh; // [rsp+98h] [rbp-68h]
  unsigned int lpMemi; // [rsp+98h] [rbp-68h]
  unsigned int lpMemj; // [rsp+98h] [rbp-68h]
  unsigned int lpMemk; // [rsp+98h] [rbp-68h]
  unsigned __int8 lpMeml; // [rsp+98h] [rbp-68h]
  int lpMemm; // [rsp+98h] [rbp-68h]
  int v3385; // [rsp+A0h] [rbp-60h]
  unsigned int v3386; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v3387; // [rsp+A0h] [rbp-60h]
  int v3388; // [rsp+A0h] [rbp-60h]
  const WCHAR *v3389; // [rsp+A0h] [rbp-60h]
  unsigned int k; // [rsp+A0h] [rbp-60h]
  unsigned int v3391; // [rsp+A0h] [rbp-60h]
  int v3392; // [rsp+A0h] [rbp-60h]
  unsigned int v3393; // [rsp+A0h] [rbp-60h]
  int v3394; // [rsp+A0h] [rbp-60h]
  int v3395; // [rsp+A0h] [rbp-60h]
  int v3396; // [rsp+A0h] [rbp-60h]
  const void **v3397; // [rsp+A0h] [rbp-60h]
  unsigned int dwBytes; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesa; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesb; // [rsp+A8h] [rbp-58h]
  void *dwBytesc; // [rsp+A8h] [rbp-58h]
  WCHAR *dwBytesd; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytese; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesf; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesg; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesh; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesi; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesj; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesk; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesl; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesm; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesn; // [rsp+A8h] [rbp-58h]
  _DWORD *dwByteso; // [rsp+A8h] [rbp-58h]
  SIZE_T dwBytesp; // [rsp+A8h] [rbp-58h]
  unsigned int *v3415; // [rsp+B0h] [rbp-50h]
  char *v3416; // [rsp+B0h] [rbp-50h]
  _BYTE *v3417; // [rsp+B0h] [rbp-50h]
  _QWORD *v3418; // [rsp+B0h] [rbp-50h]
  __int64 v3419; // [rsp+B0h] [rbp-50h]
  LPVOID v3420; // [rsp+B0h] [rbp-50h]
  LPVOID v3421; // [rsp+B0h] [rbp-50h]
  char *v3422; // [rsp+B0h] [rbp-50h]
  LPVOID v3423; // [rsp+B0h] [rbp-50h]
  WCHAR *v3424; // [rsp+B0h] [rbp-50h]
  _DWORD *v3425; // [rsp+B0h] [rbp-50h]
  HMODULE v3426; // [rsp+B0h] [rbp-50h]
  LPVOID v3427; // [rsp+B0h] [rbp-50h]
  WCHAR *v3428; // [rsp+B8h] [rbp-48h]
  WCHAR *v3429; // [rsp+B8h] [rbp-48h]
  LPCWSTR v3430; // [rsp+B8h] [rbp-48h]
  LPCWSTR v3431; // [rsp+B8h] [rbp-48h]
  WCHAR *v3432; // [rsp+B8h] [rbp-48h]
  LPCWSTR v3433; // [rsp+B8h] [rbp-48h]
  WCHAR *v3434; // [rsp+B8h] [rbp-48h]
  WCHAR *v3435; // [rsp+B8h] [rbp-48h]
  LPCWSTR v3436; // [rsp+B8h] [rbp-48h]
  WCHAR *v3437; // [rsp+B8h] [rbp-48h]
  SIZE_T v3438; // [rsp+B8h] [rbp-48h]
  WCHAR *v3439; // [rsp+B8h] [rbp-48h]
  WCHAR *v3440; // [rsp+B8h] [rbp-48h]
  WCHAR *v3441; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v3442; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3443; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3444; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3445; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3446; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3447; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3448; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3449; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3450; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3451; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3452; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3453; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3454; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v3455; // [rsp+C0h] [rbp-40h]
  unsigned int v3456; // [rsp+C8h] [rbp-38h]
  unsigned int v3457; // [rsp+C8h] [rbp-38h]
  unsigned int v3458; // [rsp+C8h] [rbp-38h]
  unsigned int v3459; // [rsp+C8h] [rbp-38h]
  unsigned int v3460; // [rsp+C8h] [rbp-38h]
  int v3461; // [rsp+C8h] [rbp-38h]
  char v3462; // [rsp+C8h] [rbp-38h]
  int v3463; // [rsp+C8h] [rbp-38h]
  _BYTE *v3464; // [rsp+C8h] [rbp-38h]
  LPCWSTR lpModuleName; // [rsp+D0h] [rbp-30h]
  WCHAR *lpModuleNamea; // [rsp+D0h] [rbp-30h]
  __int64 lpModuleNameb; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamec; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamed; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamee; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamef; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNameg; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNameh; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamei; // [rsp+D0h] [rbp-30h]
  WCHAR *lpModuleNamej; // [rsp+D0h] [rbp-30h]
  WCHAR *lpModuleNamek; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamel; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamem; // [rsp+D0h] [rbp-30h]
  LPCWSTR lpModuleNamen; // [rsp+D0h] [rbp-30h]
  void *v3480; // [rsp+D8h] [rbp-28h]
  int v3481; // [rsp+D8h] [rbp-28h]
  int v3482; // [rsp+D8h] [rbp-28h]
  int v3483; // [rsp+D8h] [rbp-28h]
  int v3484; // [rsp+D8h] [rbp-28h]
  int v3485; // [rsp+D8h] [rbp-28h]
  unsigned __int8 v3486; // [rsp+D8h] [rbp-28h]
  int v3487; // [rsp+D8h] [rbp-28h]
  unsigned int v3488; // [rsp+D8h] [rbp-28h]
  unsigned int v3489; // [rsp+D8h] [rbp-28h]
  int v3490; // [rsp+D8h] [rbp-28h]
  unsigned int v3491; // [rsp+D8h] [rbp-28h]
  _QWORD *v3492; // [rsp+E0h] [rbp-20h]
  LPVOID v3493; // [rsp+E0h] [rbp-20h]
  unsigned int *v3494; // [rsp+E0h] [rbp-20h]
  int v3495; // [rsp+E0h] [rbp-20h]
  int v3496; // [rsp+E0h] [rbp-20h]
  signed int v3497; // [rsp+E0h] [rbp-20h]
  unsigned int v3498; // [rsp+E0h] [rbp-20h]
  int v3499; // [rsp+E0h] [rbp-20h]
  unsigned int v3500; // [rsp+E0h] [rbp-20h]
  unsigned int v3501; // [rsp+E0h] [rbp-20h]
  int v3502; // [rsp+E8h] [rbp-18h]
  signed int v3503; // [rsp+E8h] [rbp-18h]
  signed int v3504; // [rsp+E8h] [rbp-18h]
  int v3505; // [rsp+E8h] [rbp-18h]
  int v3506; // [rsp+E8h] [rbp-18h]
  int v3507; // [rsp+F0h] [rbp-10h]
  void *v3508; // [rsp+F0h] [rbp-10h]
  unsigned int n; // [rsp+F0h] [rbp-10h]
  int v3510; // [rsp+F0h] [rbp-10h]
  int v3511; // [rsp+F0h] [rbp-10h]
  int v3512; // [rsp+F0h] [rbp-10h]
  int v3513; // [rsp+F0h] [rbp-10h]
  int v3514; // [rsp+F0h] [rbp-10h]
  void *v3515; // [rsp+F8h] [rbp-8h]
  _WORD *v3516; // [rsp+F8h] [rbp-8h]
  char *v3517; // [rsp+F8h] [rbp-8h]
  __int64 v3518; // [rsp+F8h] [rbp-8h]
  void *v3519; // [rsp+F8h] [rbp-8h]
  void *v3520; // [rsp+F8h] [rbp-8h]
  unsigned int *v3521; // [rsp+F8h] [rbp-8h]
  unsigned int *v3522; // [rsp+F8h] [rbp-8h]
  _DWORD *v3523; // [rsp+F8h] [rbp-8h]
  LPVOID v3524; // [rsp+100h] [rbp+0h]
  unsigned __int8 *v3525; // [rsp+100h] [rbp+0h]
  WCHAR *v3526; // [rsp+100h] [rbp+0h]
  void *v3527; // [rsp+100h] [rbp+0h]
  void *v3528; // [rsp+100h] [rbp+0h]
  void *v3529; // [rsp+100h] [rbp+0h]
  LPVOID v3530; // [rsp+100h] [rbp+0h]
  void *v3531; // [rsp+100h] [rbp+0h]
  unsigned int v3532; // [rsp+108h] [rbp+8h] BYREF
  LPCWSTR v3533; // [rsp+110h] [rbp+10h]
  signed int v3534; // [rsp+118h] [rbp+18h]
  unsigned int v3535; // [rsp+11Ch] [rbp+1Ch]
  void *v3536; // [rsp+120h] [rbp+20h]
  char *v3537; // [rsp+128h] [rbp+28h] BYREF
  int v3538; // [rsp+130h] [rbp+30h]
  int v3539; // [rsp+134h] [rbp+34h]
  unsigned __int16 *v3540; // [rsp+138h] [rbp+38h]
  int Buffer; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v3542; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v3543; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v3544; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v3545; // [rsp+150h] [rbp+50h] BYREF
  int v3546; // [rsp+154h] [rbp+54h] BYREF
  int v3547; // [rsp+158h] [rbp+58h] BYREF
  int v3548; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v3549; // [rsp+160h] [rbp+60h] BYREF
  int v3550; // [rsp+164h] [rbp+64h] BYREF
  int v3551; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v3552; // [rsp+16Ch] [rbp+6Ch] BYREF
  unsigned int v3553; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v3554; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v3555; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v3556; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v3557; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v3558; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v3559; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v3560; // [rsp+18Ch] [rbp+8Ch] BYREF
  unsigned int v3561; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v3562; // [rsp+194h] [rbp+94h] BYREF
  int v3563; // [rsp+198h] [rbp+98h]
  unsigned int v3564; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v3565; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v3566; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v3567; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v3568; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v3569; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v3570; // [rsp+1B4h] [rbp+B4h] BYREF
  SIZE_T v3571; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v3572; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v3573; // [rsp+1C4h] [rbp+C4h] BYREF
  SIZE_T v3574; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v3575; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v3576; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v3577; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v3578; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v3579; // [rsp+1E4h] [rbp+E4h] BYREF
  unsigned int v3580; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned int v3581; // [rsp+1ECh] [rbp+ECh] BYREF
  unsigned int v3582; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v3583; // [rsp+1F4h] [rbp+F4h] BYREF
  unsigned int v3584; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v3585; // [rsp+1FCh] [rbp+FCh] BYREF
  unsigned int v3586; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v3587; // [rsp+204h] [rbp+104h] BYREF
  unsigned int v3588; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v3589; // [rsp+20Ch] [rbp+10Ch] BYREF
  unsigned int v3590; // [rsp+210h] [rbp+110h] BYREF
  unsigned int v3591; // [rsp+214h] [rbp+114h] BYREF
  unsigned int v3592; // [rsp+218h] [rbp+118h] BYREF
  unsigned int v3593; // [rsp+21Ch] [rbp+11Ch] BYREF
  SIZE_T v3594; // [rsp+220h] [rbp+120h] BYREF
  unsigned int v3595; // [rsp+228h] [rbp+128h] BYREF
  unsigned int v3596; // [rsp+22Ch] [rbp+12Ch] BYREF
  SIZE_T v3597; // [rsp+234h] [rbp+134h] BYREF
  unsigned int v3598; // [rsp+23Ch] [rbp+13Ch] BYREF
  unsigned int v3599; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v3600[2]; // [rsp+248h] [rbp+148h] BYREF
  void *v3601; // [rsp+258h] [rbp+158h] BYREF
  int *v3602; // [rsp+260h] [rbp+160h] BYREF
  __int64 v3603; // [rsp+268h] [rbp+168h]
  wchar_t *String1; // [rsp+278h] [rbp+178h] BYREF
  wchar_t *v3605; // [rsp+280h] [rbp+180h] BYREF
  wchar_t *v3606; // [rsp+288h] [rbp+188h] BYREF
  wchar_t *v3607; // [rsp+290h] [rbp+190h] BYREF
  size_t pcchLength; // [rsp+298h] [rbp+198h] BYREF
  unsigned int *v3609; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int *v3610; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int *v3611; // [rsp+2B0h] [rbp+1B0h] BYREF
  size_t v3612; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int *v3613; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int *v3614; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int *v3615; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v3616[4]; // [rsp+2D8h] [rbp+1D8h] BYREF
  void *v3617; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned int *v3618; // [rsp+300h] [rbp+200h] BYREF
  unsigned int *v3619; // [rsp+308h] [rbp+208h] BYREF
  HMODULE phModule; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int64 v3621; // [rsp+318h] [rbp+218h] BYREF
  _QWORD v3622[2]; // [rsp+320h] [rbp+220h] BYREF
  void *v3623; // [rsp+330h] [rbp+230h] BYREF
  unsigned __int64 v3624; // [rsp+338h] [rbp+238h] BYREF
  unsigned __int64 v3625; // [rsp+340h] [rbp+240h] BYREF
  void *v3626; // [rsp+348h] [rbp+248h] BYREF
  _DWORD *v3627; // [rsp+350h] [rbp+250h] BYREF
  void *v3628; // [rsp+358h] [rbp+258h] BYREF
  int *v3629; // [rsp+360h] [rbp+260h] BYREF
  LPVOID v3630; // [rsp+368h] [rbp+268h] BYREF
  unsigned int *v3631; // [rsp+370h] [rbp+270h] BYREF
  LPVOID v3632; // [rsp+378h] [rbp+278h] BYREF
  __int64 v3633; // [rsp+380h] [rbp+280h] BYREF
  LPVOID *v3634; // [rsp+390h] [rbp+290h] BYREF
  _DWORD *v3635; // [rsp+3A0h] [rbp+2A0h] BYREF
  void *v3636; // [rsp+3A8h] [rbp+2A8h] BYREF
  unsigned __int64 v3637; // [rsp+3B0h] [rbp+2B0h]
  _QWORD *v3638; // [rsp+3B8h] [rbp+2B8h] BYREF
  _QWORD v3639[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v3640; // [rsp+3D0h] [rbp+2D0h]
  __int64 v3641; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int64 v3642; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v3643; // [rsp+3E8h] [rbp+2E8h] BYREF
  __int64 v3644; // [rsp+3F0h] [rbp+2F0h] BYREF
  __int64 v3645; // [rsp+3F8h] [rbp+2F8h] BYREF
  _DWORD *v3646; // [rsp+408h] [rbp+308h] BYREF
  unsigned int *v3647; // [rsp+410h] [rbp+310h] BYREF
  unsigned int *v3648; // [rsp+418h] [rbp+318h] BYREF
  void *v3649; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v3650[5]; // [rsp+428h] [rbp+328h] BYREF
  void *v3651; // [rsp+450h] [rbp+350h] BYREF
  unsigned int *v3652; // [rsp+458h] [rbp+358h] BYREF
  unsigned int *v3653; // [rsp+460h] [rbp+360h] BYREF
  HMODULE hModule[2]; // [rsp+468h] [rbp+368h] BYREF
  void *v3655[2]; // [rsp+478h] [rbp+378h] BYREF
  _DWORD *v3656; // [rsp+488h] [rbp+388h] BYREF
  __int128 v3657; // [rsp+490h] [rbp+390h]
  __int128 v3658; // [rsp+4A0h] [rbp+3A0h]
  _OWORD *v3659; // [rsp+4B8h] [rbp+3B8h] BYREF
  SIZE_T *v3660; // [rsp+4C8h] [rbp+3C8h] BYREF
  LPVOID Src[2]; // [rsp+4D0h] [rbp+3D0h] BYREF
  LPVOID v3662[2]; // [rsp+4E0h] [rbp+3E0h]
  _QWORD *v3663; // [rsp+4F8h] [rbp+3F8h] BYREF
  _OWORD *v3664; // [rsp+508h] [rbp+408h] BYREF
  _QWORD *v3665; // [rsp+518h] [rbp+418h] BYREF
  _QWORD *v3666; // [rsp+528h] [rbp+428h] BYREF
  void *v3667; // [rsp+538h] [rbp+438h] BYREF
  int *v3668; // [rsp+548h] [rbp+448h] BYREF
  _DWORD *v3669; // [rsp+558h] [rbp+458h] BYREF
  unsigned int v3670; // [rsp+560h] [rbp+460h]
  _DWORD v3671[3]; // [rsp+564h] [rbp+464h] BYREF
  __int128 v3672; // [rsp+570h] [rbp+470h]
  __int128 v3673; // [rsp+580h] [rbp+480h] BYREF
  LPVOID v3674[2]; // [rsp+590h] [rbp+490h]
  _DWORD *v3675; // [rsp+5A8h] [rbp+4A8h] BYREF
  _QWORD v3676[2]; // [rsp+5B0h] [rbp+4B0h] BYREF
  int v3677; // [rsp+5C0h] [rbp+4C0h]
  unsigned int v3678; // [rsp+5C4h] [rbp+4C4h]
  int v3679; // [rsp+5C8h] [rbp+4C8h]
  _QWORD v3680[2]; // [rsp+5D0h] [rbp+4D0h] BYREF
  int v3681; // [rsp+5E0h] [rbp+4E0h]
  unsigned int v3682; // [rsp+5E4h] [rbp+4E4h]
  int v3683; // [rsp+5E8h] [rbp+4E8h]
  _BYTE v3684[24]; // [rsp+5F0h] [rbp+4F0h] BYREF
  void *v3685; // [rsp+608h] [rbp+508h]
  _BYTE v3686[4]; // [rsp+660h] [rbp+560h] BYREF
  int v3687; // [rsp+664h] [rbp+564h]
  int v3688; // [rsp+668h] [rbp+568h]
  __int16 v3689; // [rsp+672h] [rbp+572h]
  __int64 v3690; // [rsp+678h] [rbp+578h]
  _BYTE v3691[4]; // [rsp+6D0h] [rbp+5D0h] BYREF
  int v3692; // [rsp+6D4h] [rbp+5D4h]
  int v3693; // [rsp+6D8h] [rbp+5D8h]
  unsigned __int16 *v3694; // [rsp+6E8h] [rbp+5E8h]
  _BYTE v3695[24]; // [rsp+740h] [rbp+640h] BYREF
  char *v3696; // [rsp+758h] [rbp+658h]
  _BYTE v3697[4]; // [rsp+7B0h] [rbp+6B0h] BYREF
  int v3698; // [rsp+7B4h] [rbp+6B4h]
  int v3699; // [rsp+7B8h] [rbp+6B8h]
  unsigned __int16 *v3700; // [rsp+7C8h] [rbp+6C8h]
  _BYTE v3701[24]; // [rsp+820h] [rbp+720h] BYREF
  char *v3702; // [rsp+838h] [rbp+738h]
  _BYTE v3703[4]; // [rsp+890h] [rbp+790h] BYREF
  int v3704; // [rsp+894h] [rbp+794h]
  int v3705; // [rsp+898h] [rbp+798h]
  const WCHAR *v3706; // [rsp+8A8h] [rbp+7A8h]
  _BYTE v3707[4]; // [rsp+900h] [rbp+800h] BYREF
  int v3708; // [rsp+904h] [rbp+804h]
  int v3709; // [rsp+908h] [rbp+808h]
  const WCHAR *v3710; // [rsp+918h] [rbp+818h]
  _BYTE v3711[24]; // [rsp+970h] [rbp+870h] BYREF
  void *v3712; // [rsp+988h] [rbp+888h]
  int v3713; // [rsp+9E0h] [rbp+8E0h] BYREF
  int v3714; // [rsp+9E4h] [rbp+8E4h]
  LPVOID v3715; // [rsp+9E8h] [rbp+8E8h]
  LPVOID v3716; // [rsp+9F0h] [rbp+8F0h]
  LPVOID v3717; // [rsp+9F8h] [rbp+8F8h]
  unsigned __int16 *v3718; // [rsp+A00h] [rbp+900h]
  unsigned __int16 *v3719; // [rsp+A08h] [rbp+908h]
  __int64 v3720; // [rsp+A10h] [rbp+910h]
  int v3721; // [rsp+A18h] [rbp+918h]
  __int128 v3722; // [rsp+A1Ch] [rbp+91Ch] BYREF
  __int128 v3723; // [rsp+A2Ch] [rbp+92Ch] BYREF
  unsigned int v3724; // [rsp+A3Ch] [rbp+93Ch] BYREF
  unsigned int v3725; // [rsp+A40h] [rbp+940h]
  unsigned int v3726; // [rsp+A44h] [rbp+944h]
  unsigned int v3727; // [rsp+A48h] [rbp+948h]
  unsigned __int64 v3728; // [rsp+A50h] [rbp+950h]
  unsigned __int64 v3729; // [rsp+A58h] [rbp+958h]
  __int64 v3730; // [rsp+A60h] [rbp+960h]
  __int64 v3731; // [rsp+A68h] [rbp+968h]
  __int128 v3732; // [rsp+A70h] [rbp+970h] BYREF
  __int128 v3733; // [rsp+A80h] [rbp+980h]
  __int128 v3734; // [rsp+A90h] [rbp+990h] BYREF
  __int128 v3735; // [rsp+AA0h] [rbp+9A0h] BYREF
  _DWORD v3736[4]; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v3737; // [rsp+AC0h] [rbp+9C0h] BYREF
  char v3738; // [rsp+AD0h] [rbp+9D0h] BYREF
  unsigned int v3739; // [rsp+ADCh] [rbp+9DCh]
  __int128 v3740; // [rsp+AF0h] [rbp+9F0h] BYREF
  __int128 v3741; // [rsp+B00h] [rbp+A00h] BYREF
  __int64 v3742; // [rsp+B10h] [rbp+A10h]
  __int128 v3743; // [rsp+B18h] [rbp+A18h] BYREF
  __int128 v3744; // [rsp+B28h] [rbp+A28h] BYREF
  __int64 v3745; // [rsp+B38h] [rbp+A38h]
  __int128 v3746; // [rsp+B40h] [rbp+A40h] BYREF
  __int128 v3747; // [rsp+B50h] [rbp+A50h]
  __int64 v3748; // [rsp+B60h] [rbp+A60h]
  int v3749; // [rsp+B68h] [rbp+A68h]
  __int128 v3750; // [rsp+B70h] [rbp+A70h] BYREF
  __int128 v3751; // [rsp+B80h] [rbp+A80h]
  __int64 v3752; // [rsp+B90h] [rbp+A90h]
  int v3753; // [rsp+B98h] [rbp+A98h]
  __int128 v3754; // [rsp+BA0h] [rbp+AA0h] BYREF
  __int128 v3755; // [rsp+BB0h] [rbp+AB0h]
  __int64 v3756; // [rsp+BC0h] [rbp+AC0h]
  int v3757; // [rsp+BC8h] [rbp+AC8h]
  __int128 v3758; // [rsp+BD0h] [rbp+AD0h] BYREF
  __int128 v3759; // [rsp+BE0h] [rbp+AE0h]
  __int64 v3760; // [rsp+BF0h] [rbp+AF0h]
  int v3761; // [rsp+BF8h] [rbp+AF8h]
  __int128 v3762; // [rsp+C00h] [rbp+B00h] BYREF
  __int128 v3763; // [rsp+C10h] [rbp+B10h]
  __int64 v3764; // [rsp+C20h] [rbp+B20h]
  int v3765; // [rsp+C28h] [rbp+B28h]
  _DWORD v3766[6]; // [rsp+C30h] [rbp+B30h] BYREF
  char v3767; // [rsp+C4Ah] [rbp+B4Ah]
  unsigned __int16 v3768; // [rsp+C4Ch] [rbp+B4Ch] BYREF
  _DWORD v3769[6]; // [rsp+C90h] [rbp+B90h] BYREF
  char v3770; // [rsp+CAAh] [rbp+BAAh]
  unsigned __int16 v3771; // [rsp+CACh] [rbp+BACh] BYREF
  _DWORD v3772[6]; // [rsp+CF0h] [rbp+BF0h] BYREF
  char v3773; // [rsp+D0Ah] [rbp+C0Ah]
  unsigned __int16 v3774; // [rsp+D0Ch] [rbp+C0Ch] BYREF
  _BYTE v3775[68]; // [rsp+D50h] [rbp+C50h] BYREF
  __int16 v3776; // [rsp+D94h] [rbp+C94h]
  unsigned __int16 v3777; // [rsp+DF6h] [rbp+CF6h]
  __int64 v3778; // [rsp+DFCh] [rbp+CFCh]
  _QWORD v3779[6]; // [rsp+E30h] [rbp+D30h] BYREF
  int v3780; // [rsp+E60h] [rbp+D60h] BYREF
  __int128 v3781; // [rsp+E68h] [rbp+D68h]
  __int128 v3782; // [rsp+E78h] [rbp+D78h]
  __int128 v3783; // [rsp+E88h] [rbp+D88h]
  __int64 v3784; // [rsp+E98h] [rbp+D98h]
  _QWORD v3785[20]; // [rsp+EA0h] [rbp+DA0h]
  _WORD v3786[8]; // [rsp+F40h] [rbp+E40h] BYREF
  _BYTE v3787[176]; // [rsp+F50h] [rbp+E50h] BYREF
  WCHAR Filename; // [rsp+1000h] [rbp+F00h] BYREF

  v1 = 0;
  v3602 = 0LL;
  v2 = 0;
  v3563 = 0;
  v3 = 0;
  v3537 = 0LL;
  v3538 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v7 = g_WarbirdSecureFunctionsRefCount;
  v3603 = 4LL;
  v3539 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_54;
  LODWORD(v3540) = 0;
  LODWORD(v3533) = 0;
  v3534 = 0;
  v8 = WlSecureDesktop_midl_user_allocate(0x338uLL);
  lpMem = (WCHAR *)v8;
  if ( !v8 )
    goto LABEL_22;
  v3535 = -1;
  v9 = (char *)&unk_1400A8A52;
  v10 = -1;
  v11 = v8 + 7;
  v12 = 0;
  v13 = 103LL;
  v14 = 0;
  do
  {
    v15 = (unsigned __int8)*(v9 - 1);
    v16 = (unsigned __int8)*(v9 - 2);
    v17 = (unsigned __int8)v9[2];
    v9 += 8;
    v18 = (unsigned __int8)*(v9 - 7) | (((unsigned __int8)*(v9 - 8) | ((v15 | (v16 << 8)) << 8)) << 8);
    v19 = v18 ^ v14;
    v20 = (unsigned __int8)*(v9 - 3) | (((unsigned __int8)*(v9 - 4) | (((unsigned __int8)*(v9 - 5) | (v17 << 8)) << 8)) << 8);
    v21 = v19 ^ v12 ^ v20 ^ 0xAC987321;
    v22 = (__ROL4__(v21, 10) + 4991 * __ROL4__(v21 + 1419157410, 5)) ^ v19;
    v23 = (43881 * __ROR4__(v22 + 133239679, 9) - __ROL4__(v22, 2)) ^ v21;
    v24 = (24670 * v23 - (v23 >> 13) - 123127970) ^ v22;
    v25 = (2033 * __ROL4__(v24 ^ 0xAB69, 6) - __ROL4__(v24, 2)) ^ v23;
    v26 = (133239679 - (v25 ^ 0xAB69605E)) ^ v24;
    v27 = (43881 * (v26 ^ 0x137F)) ^ __ROR4__(v26, 6) ^ v25;
    v28 = (__ROL4__(v27, 2) + 24670 * __ROR4__(v27 + 133239679, 15)) ^ v26;
    v29 = (2033 * __ROR4__(v28 + 1419157410, 14) - __ROL4__(v28, 8)) ^ v27;
    v30 = __ROR4__(v29, 10) ^ (4991 * __ROR4__(v29 ^ 0xAB69605E, 12)) ^ v28;
    v31 = v29 ^ (v30 >> 10) ^ (43881 * (v30 ^ 0x7F1));
    v32 = (2033 * (__ROR4__(~v31, 5) + 24670)) ^ v30;
    v33 = v31 ^ (v32 - 2033) ^ 0xAB69605E;
    v34 = ((v33 >> 2) + 4991 * __ROL4__(v31 ^ (v32 - 2033) ^ 0xAB6967AF, 2)) ^ v32;
    v35 = (__ROL4__(v34, 7) + 43881 * __ROR4__(v34 - 133239679, 6)) ^ v33;
    v36 = (24670 * (v35 ^ 0x137F) + __ROR4__(v35, 9)) ^ v34;
    v37 = (__ROL4__(v36, 7) + 2033 * __ROL4__(v36 ^ 0xAB69, 5)) ^ v35;
    v38 = v37 ^ v36 ^ 0xAC987321;
    v39 = (4991 * __ROR4__(v38, 3) - 219010071) ^ v37;
    v40 = (24670 * __ROR4__(v39 - 133239679, 1) - __ROR4__(v39, 6)) ^ v38;
    v41 = (__ROL4__(v40, 14) + 2033 * __ROL4__(v40 - 1419157410, 3)) ^ v39;
    v42 = (4991 * __ROL4__(v41 - 1419157410, 15) - __ROR4__(v41, 14)) ^ v40;
    v11 += 8;
    v43 = (v42 >> 3) ^ (43881 * (v42 ^ 0x605E)) ^ v41;
    v44 = 24670 * __ROL4__(v43 ^ 0x7F1137F, 4);
    v45 = v43;
    v46 = v10 ^ v43;
    v10 = v20;
    v47 = v3 ^ __ROL4__(v45, 2) ^ v44;
    v3 = v18;
    v48 = v47 ^ v42;
    *(v11 - 12) = v48;
    *(v11 - 8) = v46;
    v49 = __ROR4__(v48, 8);
    *(v11 - 13) = v49;
    v50 = __ROR4__(v46, 8);
    *(v11 - 9) = v50;
    v51 = __ROR4__(v49, 8);
    *(v11 - 14) = v51;
    v52 = __ROR4__(v50, 8);
    *(v11 - 10) = v52;
    v53 = __ROR4__(v51, 8);
    v54 = __ROR4__(v52, 8);
    *(v11 - 15) = v53;
    *(v11 - 11) = v54;
    v12 = __ROR4__(v54, 8);
    v14 = __ROR4__(v53, 8);
    --v13;
  }
  while ( v13 );
  v55 = 0LL;
  v2 = 0;
  v3 = 0;
  v56 = 0;
  v57 = 0LL;
  v58 = 0LL;
  do
  {
    v57 = _mm_xor_si128(v57, _mm_loadu_si128((const __m128i *)((char *)lpMem + v55)));
    v59 = _mm_loadu_si128((const __m128i *)((char *)lpMem + v55 + 16));
    v55 += 32LL;
    v60 = _mm_xor_si128(v59, v58);
    v58 = v60;
  }
  while ( v55 < 0x320 );
  v61 = _mm_xor_si128(v57, v60);
  v62 = _mm_xor_si128(v61, _mm_srli_si128(v61, 8));
  v63 = _mm_xor_si128(v62, _mm_srli_si128(v62, 4));
  v64 = _mm_xor_si128(v63, _mm_srli_si128(v63, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v64, _mm_srli_si128(v64, 1))); v55 < 0x338; ++v55 )
    i ^= *((_BYTE *)lpMem + v55);
  if ( i == 64LL )
  {
    *((_BYTE *)lpMem + 823) = 0;
    v69 = lpMem;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    if ( *(_BYTE *)lpMem )
    {
      while ( 1 )
      {
        v70 = v69;
        v71 = -1LL;
        do
          v72 = v69[++v71] == 0;
        while ( !v72 );
        v73 = &v69[v71];
        v74 = (char *)&WARBIRD::g_arModuleInfo + 24 * (unsigned int)v3534;
        if ( !GetModuleHandleExW(0, v70, (HMODULE *)v74) )
          break;
        v56 = 0;
        if ( **(_WORD **)v74 == 23117 )
        {
          v75 = *(int *)(*(_QWORD *)v74 + 60LL);
          if ( (unsigned int)v75 < 0x10000000 )
          {
            v76 = *(_QWORD *)v74 + v75;
            if ( v76 >= *(_QWORD *)v74 )
            {
              if ( *(_DWORD *)v76 == 17744 )
              {
                if ( ((*(_WORD *)(v76 + 24) - 267) & 0xFEFF) != 0 )
                {
                  v56 = -1073741811;
                }
                else
                {
                  *(_QWORD *)(v74 + 12) = *(_QWORD *)(v76 + 136);
                  *((_DWORD *)v74 + 2) = *(_DWORD *)(v76 + 80);
                }
              }
              else
              {
                v56 = -1073741701;
              }
            }
            else
            {
              v56 = -1073741701;
            }
          }
          else
          {
            v56 = -1073741701;
          }
        }
        else
        {
          v56 = -1073741701;
        }
        v77 = *(_DWORD *)(v73 + 1);
        v78 = 0;
        v69 = v73 + 3;
        v3535 = v77;
        for ( LODWORD(v3533) = 0; v78 < v3535; LODWORD(v3533) = v78 )
        {
          v79 = (const CHAR *)v69;
          v80 = -1LL;
          do
            ++v80;
          while ( *((_BYTE *)v69 + v80) );
          v69 = (const WCHAR *)((char *)v69 + v80 + 1);
          if ( v56 >= 0 )
          {
            ProcAddress = (void **)GetProcAddress(*(HMODULE *)v74, v79);
            if ( !ProcAddress )
              goto LABEL_52;
            (&WARBIRD::g_FuncAddress)[(unsigned int)v3540] = ProcAddress;
            v78 = (unsigned int)v3533;
          }
          LODWORD(v3540) = (_DWORD)v3540 + 1;
          ++v78;
        }
        ++v3534;
        if ( !*(_BYTE *)v69 )
          goto LABEL_52;
      }
      v56 = -1073741702;
    }
LABEL_52:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    if ( v56 < 0 )
      goto LABEL_22;
    v7 = g_WarbirdSecureFunctionsRefCount;
LABEL_54:
    g_WarbirdSecureFunctionsRefCount = v7 + 1;
    goto LABEL_55;
  }
  v66 = GetProcessHeap();
  HeapFree(v66, 0, lpMem);
LABEL_22:
  v67 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v68 = 4LL;
  do
  {
    if ( *v67 )
      FreeLibrary(*v67);
    v67 += 3;
    --v68;
  }
  while ( v68 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
LABEL_55:
  v83 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v84 = 0;
  String1 = 0LL;
  v3605 = 0LL;
  if ( NtCurrentPeb()->SessionId )
  {
    v85 = ((__int64 (*)(void))off_1400C6110)();
    if ( !v85 )
    {
      GetLastError();
LABEL_101:
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v3605);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String1);
LABEL_106:
      v3 = 0;
      v3538 = 0;
      goto LABEL_107;
    }
    v3606 = 0LL;
    v86 = 0LL;
    v87 = 0LL;
    while ( 1 )
    {
      v88 = 0LL;
      if ( v87 )
        v88 = v87;
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400C6130)(
                           v85,
                           2LL,
                           v88,
                           v86,
                           &v3543) )
      {
        v3606 = 0LL;
        String1 = v87;
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v3606);
        goto LABEL_78;
      }
      LastError = GetLastError();
      v84 = LastError;
      if ( LastError != 122 )
        break;
      if ( v87 )
        goto LABEL_67;
      v90 = (wchar_t *)WlSecureDesktop_midl_user_allocate(v3543);
      v87 = v90;
      if ( !v90 )
      {
        v3606 = 0LL;
LABEL_67:
        v91 = (void **)&v3606;
LABEL_70:
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(v91);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v3605);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String1);
        goto LABEL_106;
      }
      v86 = v3543;
      v3606 = v90;
    }
    if ( LastError )
    {
      if ( LastError > 0 )
        v84 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v84 = -2147467259;
    }
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v3606);
    if ( v84 < 0 )
      goto LABEL_105;
    v87 = String1;
LABEL_78:
    v92 = off_1400C6128;
    CurrentThreadId = GetCurrentThreadId();
    v94 = ((__int64 (__fastcall *)(_QWORD))v92)(CurrentThreadId);
    lpMema = (LPVOID)v94;
    if ( !v94 )
    {
      GetLastError();
      goto LABEL_101;
    }
    v3607 = 0LL;
    v95 = 0LL;
    v96 = 0LL;
    while ( 1 )
    {
      v97 = 0LL;
      if ( v96 )
        v97 = v96;
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400C6130)(
                           v94,
                           2LL,
                           v97,
                           v95,
                           &v3544) )
      {
        v3607 = 0LL;
        v3605 = v96;
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v3607);
        v84 = 0;
        goto LABEL_95;
      }
      v98 = GetLastError();
      v84 = v98;
      if ( v98 != 122 )
        break;
      if ( v96 )
        goto LABEL_69;
      v99 = (wchar_t *)WlSecureDesktop_midl_user_allocate(v3544);
      v96 = v99;
      if ( !v99 )
      {
        v3607 = 0LL;
LABEL_69:
        v91 = (void **)&v3607;
        goto LABEL_70;
      }
      v95 = v3544;
      v3607 = v99;
      v94 = (__int64)lpMema;
    }
    if ( v98 )
    {
      if ( v98 > 0 )
        v84 = (unsigned __int16)v98 | 0x80070000;
    }
    else
    {
      v84 = -2147467259;
    }
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v3607);
    if ( v84 < 0 )
      goto LABEL_105;
    v96 = v3605;
LABEL_95:
    if ( v87 && !wcscmp_0(v87, (const wchar_t *)L"WinSta0") && v96 && !wcscmp_0(v96, (const wchar_t *)L"Default") )
    {
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
      {
        GetLastError();
        goto LABEL_101;
      }
      if ( (Buffer & 0xF) == 0 )
        v83 = 1;
    }
  }
  v3 = v83;
  v3538 = v83;
LABEL_105:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v3605);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String1);
  if ( v84 < 0 )
    goto LABEL_106;
LABEL_107:
  v101 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v3537, v101);
  v3536 = v3537;
  if ( !v3537 )
  {
    v102 = -2147024882;
    v103 = 4LL;
LABEL_3030:
    v2 = Buffer;
    goto LABEL_3031;
  }
  lpMemb = 0LL;
  v3480 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v3662 = 0LL;
  v104 = GetProcessHeap();
  v105 = HeapAlloc(v104, 8u, 0xA0uLL);
  v3535 = 56;
  Size = v105;
  v3534 = -1073425151;
  if ( !v105 )
  {
    v102 = -1073741801;
    v103 = 4LL;
    LODWORD(v3533) = -1073741801;
    goto LABEL_124;
  }
  lpMemb = v105;
  *v105 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v105[1] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 1);
  v105[2] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 2);
  v105[3] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 3);
  v105[4] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 4);
  v105[5] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 5);
  v105[6] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 6);
  v105[7] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 7);
  v105[8] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 8);
  v105[9] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 9);
  v106 = GetProcessHeap();
  v107 = HeapAlloc(v106, 8u, 8uLL);
  v3492 = v107;
  v103 = 4LL;
  if ( !v107 )
  {
    v102 = -1073741801;
    LODWORD(v3533) = -1073741801;
    goto LABEL_124;
  }
  *v107 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v3480 = v107;
  v3515 = (void *)__rdtsc();
  LODWORD(v3533) = RtlUIntAdd(4LL, 4LL, &v3545);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  LODWORD(v3533) = RtlUIntAdd(v108, 160LL, &v3546);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  v111 = v110 + v3546;
  v112 = v110 + v3546 < v110;
  if ( v110 + v3546 < v110 )
    goto LABEL_607;
  LODWORD(v3533) = RtlUIntAdd(v109, 8LL, &v3547);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  v112 = v111 + v3547 < v111;
  if ( v111 + v3547 < v111 )
  {
LABEL_607:
    v102 = 0x10000000;
    if ( v112 )
      v102 = -805306219;
    LODWORD(v3533) = v102;
    v3563 = 0;
    v2 = 0;
    v450 = 0;
    if ( v102 >= 0 )
    {
LABEL_610:
      if ( v450 )
      {
        v102 = v450;
LABEL_612:
        LODWORD(v3533) = v450;
      }
    }
    goto LABEL_124;
  }
  LODWORD(v3533) = RtlUIntAdd(v113, 8LL, &v3548);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  v112 = v115 + v3548 < v115;
  if ( v115 + v3548 < v115 )
  {
    v103 = v114;
    goto LABEL_607;
  }
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
  {
    v102 = -1073741762;
LABEL_122:
    LODWORD(v3533) = v102;
LABEL_123:
    v103 = 4LL;
    goto LABEL_124;
  }
  LODWORD(v3533) = RtlUIntAdd(4LL, (unsigned int)(2 * ++pcchLength), &v3549);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
  {
    v103 = v123;
    goto LABEL_124;
  }
  v125 = v124 + v3549;
  v112 = v124 + v3549 < v124;
  v103 = (unsigned int)v123;
  if ( v112 )
    goto LABEL_607;
  LODWORD(v3533) = RtlUIntAdd(v123, (unsigned int)v123, &v3550);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  v112 = v125 + v3550 < v125;
  if ( v125 + v3550 < v125 )
    goto LABEL_607;
  LODWORD(v3533) = RtlUIntAdd(v126, (unsigned int)v103, &v3551);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  v112 = v127 + v3551 < v127;
  if ( v127 + v3551 < v127 )
    goto LABEL_607;
  v128 = v127 + v3551;
  HIDWORD(Src[0]) = v127 + v3551;
  v129 = GetProcessHeap();
  v130 = HeapAlloc(v129, 8u, v128);
  v131 = v130;
  v103 = 4LL;
  if ( !v130 )
  {
    v102 = -1073741801;
    LODWORD(v3533) = -1073741801;
    goto LABEL_124;
  }
  Src[1] = v130;
  LODWORD(Src[0]) = 0;
  LODWORD(v3533) = RtlULongLongAdd(v130, 4LL, &v3656);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  if ( v131 + 2 > (_DWORD *)((char *)v131 + HIDWORD(Src[0])) )
  {
    v102 = -1073741789;
    LODWORD(v3533) = -1073741789;
    goto LABEL_124;
  }
  v132 = v3656;
  *v131 = v103;
  *v132 = 0;
  v133 = ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    v135 = (unsigned int *)Src[1];
    v3609 = (unsigned int *)Src[1];
    if ( v133 )
    {
      do
      {
        LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, *v135, &v3553);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        LODWORD(v3533) = RtlULongLongAdd(v136, v3553, &v3609);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        v135 = v3609;
      }
      while ( v137 + 1 < v133 );
    }
    LODWORD(v3533) = RtlULongLongAdd(v135, v103, &v3664);
    v102 = (int)v3533;
    if ( (int)v3533 >= 0 )
    {
      if ( v138 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      {
        v102 = -1073741789;
        LODWORD(v3533) = -1073741789;
        goto LABEL_124;
      }
      v139 = v3664;
      *v138 = 160;
      *v139 = *Size;
      v139[1] = Size[1];
      v139[2] = Size[2];
      v139[3] = Size[3];
      v139[4] = Size[4];
      v139[5] = Size[5];
      v139[6] = Size[6];
      v139[7] = Size[7];
      v139[8] = Size[8];
      v139[9] = Size[9];
      v133 = ++LODWORD(Src[0]);
      goto LABEL_163;
    }
  }
  else
  {
    LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, 160LL, &v3552);
    v102 = (int)v3533;
    if ( (int)v3533 < 0 )
      goto LABEL_124;
    v134 = RtlUIntAdd(HIDWORD(Src[0]), v3552, (char *)Src + 4);
    v133 = (unsigned int)Src[0];
    v102 = v134;
    LODWORD(v3533) = v134;
    if ( v134 >= 0 )
    {
      v133 = ++LODWORD(Src[0]);
      goto LABEL_163;
    }
  }
  if ( v102 < 0 )
    goto LABEL_124;
LABEL_163:
  if ( Src[1] )
  {
    v141 = (unsigned int *)Src[1];
    v3610 = (unsigned int *)Src[1];
    if ( v133 )
    {
      do
      {
        LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, *v141, &v3555);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        LODWORD(v3533) = RtlULongLongAdd(v142, v3555, &v3610);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        v141 = v3610;
      }
      while ( v143 + 1 < v133 );
    }
    LODWORD(v3533) = RtlULongLongAdd(v141, v103, &v3665);
    v102 = (int)v3533;
    if ( (int)v3533 >= 0 )
    {
      if ( v144 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      {
        v102 = -1073741789;
        LODWORD(v3533) = -1073741789;
        goto LABEL_124;
      }
      v145 = v3665;
      *v144 = 8;
      *v145 = *v3492;
      v133 = ++LODWORD(Src[0]);
      goto LABEL_176;
    }
  }
  else
  {
    LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, 8LL, &v3554);
    v102 = (int)v3533;
    if ( (int)v3533 < 0 )
      goto LABEL_124;
    v140 = RtlUIntAdd(HIDWORD(Src[0]), v3554, (char *)Src + 4);
    v133 = (unsigned int)Src[0];
    v102 = v140;
    LODWORD(v3533) = v140;
    if ( v140 >= 0 )
    {
      v133 = ++LODWORD(Src[0]);
      goto LABEL_176;
    }
  }
  if ( v102 < 0 )
    goto LABEL_124;
LABEL_176:
  if ( Src[1] )
  {
    v147 = (unsigned int *)Src[1];
    v3611 = (unsigned int *)Src[1];
    if ( v133 )
    {
      do
      {
        LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, *v147, &v3557);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        LODWORD(v3533) = RtlULongLongAdd(v148, v3557, &v3611);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        v147 = v3611;
      }
      while ( v149 + 1 < v133 );
    }
    LODWORD(v3533) = RtlULongLongAdd(v147, v103, &v3666);
    v102 = (int)v3533;
    if ( (int)v3533 >= 0 )
    {
      if ( v150 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      {
        v102 = -1073741789;
        LODWORD(v3533) = -1073741789;
        goto LABEL_124;
      }
      v151 = v3666;
      *v150 = 8;
      *v151 = v3515;
      v133 = ++LODWORD(Src[0]);
      goto LABEL_189;
    }
  }
  else
  {
    LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, 8LL, &v3556);
    v102 = (int)v3533;
    if ( (int)v3533 < 0 )
      goto LABEL_124;
    v146 = RtlUIntAdd(HIDWORD(Src[0]), v3556, (char *)Src + 4);
    v133 = (unsigned int)Src[0];
    v102 = v146;
    LODWORD(v3533) = v146;
    if ( v146 >= 0 )
    {
      v133 = ++LODWORD(Src[0]);
      goto LABEL_189;
    }
  }
  if ( v102 < 0 )
    goto LABEL_124;
LABEL_189:
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &v3612) < 0 )
  {
    v102 = -1073741762;
    LODWORD(v3533) = -1073741762;
    goto LABEL_124;
  }
  LODWORD(v3533) = RtlULongLongAdd(v3612, 1LL, &v3612);
  v102 = (int)v3533;
  if ( (int)v3533 >= 0 )
  {
    if ( 2 * (_DWORD)v3612 )
    {
      if ( !Src[1] )
      {
        LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)(2 * v3612), &v3558);
        v102 = (int)v3533;
        if ( (int)v3533 >= 0 )
        {
          v152 = RtlUIntAdd(HIDWORD(Src[0]), v3558, (char *)Src + 4);
          v133 = (unsigned int)Src[0];
          v102 = v152;
          LODWORD(v3533) = v152;
          if ( v152 >= 0 )
          {
            v133 = LODWORD(Src[0]) + 1;
            LODWORD(v3533) = 0;
            ++LODWORD(Src[0]);
            v102 = 0;
          }
        }
        goto LABEL_209;
      }
      v153 = (unsigned int *)Src[1];
      v3613 = (unsigned int *)Src[1];
      if ( v133 )
      {
        while ( 1 )
        {
          LODWORD(v3533) = RtlUIntAdd(4LL, *v153, &v3559);
          v102 = (int)v3533;
          if ( (int)v3533 < 0 )
            break;
          LODWORD(v3533) = RtlULongLongAdd(v155, v3559, &v3613);
          v102 = (int)v3533;
          if ( (int)v3533 < 0 )
            goto LABEL_206;
          v153 = v3613;
          if ( v156 + 1 >= v133 )
            goto LABEL_201;
        }
        v103 = v154;
        goto LABEL_209;
      }
LABEL_201:
      LODWORD(v3533) = RtlULongLongAdd(v153, 4LL, &v3667);
      v102 = (int)v3533;
      if ( (int)v3533 < 0 )
        goto LABEL_209;
      if ( (char *)v157 + v158 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
      {
        v159 = v3667;
        *v157 = v158;
        memcpy_0(v159, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v158);
        v133 = ++LODWORD(Src[0]);
LABEL_206:
        v103 = 4LL;
        goto LABEL_209;
      }
      v102 = -1073741789;
    }
    else
    {
      v102 = -1073741811;
    }
    LODWORD(v3533) = v102;
  }
LABEL_209:
  if ( v102 < 0 )
    goto LABEL_124;
  if ( Src[1] )
  {
    v161 = (unsigned int *)Src[1];
    v3614 = (unsigned int *)Src[1];
    if ( v133 )
    {
      do
      {
        LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, *v161, &v3561);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        LODWORD(v3533) = RtlULongLongAdd(v162, v3561, &v3614);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        v161 = v3614;
      }
      while ( v163 + 1 < v133 );
    }
    LODWORD(v3533) = RtlULongLongAdd(v161, v103, &v3668);
    v102 = (int)v3533;
    if ( (int)v3533 >= 0 )
    {
      if ( v164 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      {
        v102 = -1073741789;
        LODWORD(v3533) = -1073741789;
        goto LABEL_124;
      }
      v165 = v3668;
      *v164 = v103;
      *v165 = v3;
      v133 = ++LODWORD(Src[0]);
      goto LABEL_223;
    }
  }
  else
  {
    LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3560);
    v102 = (int)v3533;
    if ( (int)v3533 < 0 )
      goto LABEL_124;
    v160 = RtlUIntAdd(HIDWORD(Src[0]), v3560, (char *)Src + 4);
    v133 = (unsigned int)Src[0];
    v102 = v160;
    LODWORD(v3533) = v160;
    if ( v160 >= 0 )
    {
      v133 = ++LODWORD(Src[0]);
      goto LABEL_223;
    }
  }
  if ( v102 < 0 )
    goto LABEL_124;
LABEL_223:
  if ( Src[1] )
  {
    v166 = (unsigned int *)Src[1];
    v3615 = (unsigned int *)Src[1];
    if ( v133 )
    {
      do
      {
        LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, *v166, &v3578);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        LODWORD(v3533) = RtlULongLongAdd(v167, v3578, &v3615);
        v102 = (int)v3533;
        if ( (int)v3533 < 0 )
          goto LABEL_124;
        v166 = v3615;
      }
      while ( v168 + 1 < v133 );
    }
    LODWORD(v3533) = RtlULongLongAdd(v166, v103, &v3669);
    v102 = (int)v3533;
    if ( (int)v3533 >= 0 )
    {
      if ( v169 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      {
        v102 = -1073741789;
        LODWORD(v3533) = -1073741789;
        goto LABEL_124;
      }
      v170 = v3669;
      *v169 = v103;
      *v170 = v103;
      ++LODWORD(Src[0]);
      goto LABEL_236;
    }
  }
  else
  {
    LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3562);
    v102 = (int)v3533;
    if ( (int)v3533 < 0 )
      goto LABEL_124;
    LODWORD(v3533) = RtlUIntAdd(HIDWORD(Src[0]), v3562, (char *)Src + 4);
    v102 = (int)v3533;
    if ( (int)v3533 >= 0 )
    {
      ++LODWORD(Src[0]);
      goto LABEL_236;
    }
  }
  if ( v102 < 0 )
    goto LABEL_124;
LABEL_236:
  LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3564);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  v172 = v3564;
  v3565 = v3564;
  LODWORD(v3533) = RtlUIntAdd(v171, 8LL, &v3566);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  LODWORD(v3533) = RtlUIntAdd(v172, v3566, &v3565);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_248;
  LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3567);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  LODWORD(v3533) = RtlUIntAdd(v3565, v3567, &v3565);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_248;
  LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3568);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  LODWORD(v3533) = RtlUIntAdd(v3565, v3568, &v3565);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_248;
  LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3569);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  LODWORD(v3533) = RtlUIntAdd(v3565, v3569, &v3565);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_248;
  LODWORD(v3533) = RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3542);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
    goto LABEL_124;
  LODWORD(v3533) = RtlUIntAdd(v3565, v3542, &v3565);
  v102 = (int)v3533;
  if ( (int)v3533 < 0 )
  {
LABEL_248:
    if ( v102 < 0 )
      goto LABEL_124;
    v173 = v3542;
  }
  else
  {
    v173 = v3565;
  }
  LODWORD(v3540) = v173;
  Sizea = 0LL;
  v174 = 0LL;
  v3493 = 0LL;
  v3502 = 0;
  v3415 = 0LL;
  lpModuleName = 0LL;
  v3344 = 0LL;
  v3316 = __rdtsc();
  v3570 = 8;
  v178 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v3570);
  if ( v178 >= 0 )
  {
    v179 = (v3570 + 7) & 0xFFFFFFF8;
    if ( v179 < v3570 )
    {
      v102 = -805306219;
      LODWORD(v3533) = -805306219;
      goto LABEL_123;
    }
    v3570 = (v3570 + 7) & 0xFFFFFFF8;
    v180 = v179;
    v181 = GetProcessHeap();
    v182 = HeapAlloc(v181, 8u, v180);
    if ( !v182 )
    {
      v102 = -805306345;
      goto LABEL_122;
    }
    v3601 = v182;
    *v182 = Src[0];
    v178 = RtlULongLongAdd(v182, 4LL, &v3601);
    if ( v178 >= 0 )
    {
      v184 = v3601;
      *(_DWORD *)v3601 = HIDWORD(Src[0]);
      v178 = RtlULongLongAdd(v184, v183, &v3601);
      if ( v178 >= 0 )
      {
        *(_QWORD *)((char *)v182 + v3570 - 8) = v3316;
        memcpy_0(v3601, Src[1], HIDWORD(Src[0]));
        v185 = v3570;
        v175 = (LPCWSTR)v182;
        Sizea = (WCHAR *)v182;
        v176 = 0LL;
        v174 = 0LL;
        v177 = 0LL;
        goto LABEL_260;
      }
    }
    v186 = GetProcessHeap();
    HeapFree(v186, 0, v182);
    v175 = 0LL;
    v176 = 0LL;
    v177 = 0LL;
    v174 = 0LL;
  }
  v185 = 0;
LABEL_260:
  v102 = v178 | 0x10000000;
  LODWORD(v3533) = v102;
  if ( v102 < 0 )
  {
LABEL_508:
    v289 = 0LL;
    goto LABEL_509;
  }
  if ( !v175 )
  {
    v102 = -805306355;
    goto LABEL_122;
  }
  v187 = v185;
  v3442 = v185;
  if ( v185 )
  {
    dwBytes = v185 + 8;
    v3428 = (WCHAR *)WlSecureDesktop_midl_user_allocate(v185 + 8LL);
    if ( v3428 )
    {
      LOBYTE(v188) = 0;
      LODWORD(v3533) = v188;
      v189 = 0LL;
      if ( v187 )
      {
        if ( v187 < 0x20 )
          goto LABEL_3044;
        v190 = 0LL;
        v191 = 0LL;
        do
        {
          v190 = _mm_xor_si128(v190, _mm_loadu_si128((const __m128i *)((char *)Sizea + v189)));
          v192 = _mm_loadu_si128((const __m128i *)((char *)Sizea + v189 + 16));
          v189 += 32LL;
          v193 = _mm_xor_si128(v192, v191);
          v191 = v193;
        }
        while ( v189 < (v187 & 0xFFFFFFE0) );
        v194 = _mm_xor_si128(v190, v193);
        v195 = _mm_xor_si128(v194, _mm_srli_si128(v194, 8));
        v196 = _mm_xor_si128(v195, _mm_srli_si128(v195, 4));
        v197 = _mm_xor_si128(v196, _mm_srli_si128(v196, 2));
        v188 = _mm_cvtsi128_si32(_mm_xor_si128(v197, _mm_srli_si128(v197, 1)));
        LODWORD(v3533) = v188;
        if ( v189 < v187 )
        {
LABEL_3044:
          do
            LOBYTE(v188) = *((_BYTE *)Sizea + v189++) ^ v188;
          while ( v189 < v187 );
          LODWORD(v3533) = v188;
        }
      }
      v198 = v3428;
      v3728 = 0xC81ECB17B1B54A58uLL;
      v3507 = 0;
      v199 = Sizea;
      v3385 = 0;
      v200 = 0;
      v201 = -1;
      v202 = v187 & 7;
      if ( (v187 & 7) != 0 )
      {
        v203 = 0;
        v204 = 0;
        v3301 = 0;
        v205 = 56;
        do
        {
          v206 = *(unsigned __int8 *)v199;
          v199 = (WCHAR *)((char *)v199 + 1);
          if ( v203 >= 4 )
            v204 |= v206 << v205;
          else
            v200 |= v206 << (v205 - 32);
          v205 -= 8;
          v203 = v3301 + 1;
          v3507 = v204;
          v3385 = v200;
          v3301 = v203;
        }
        while ( (int)v203 < (int)v202 );
        v207 = v3428;
        v200 ^= 0xB17A307A;
        v208 = v204 ^ 0x42F6B18D;
        v209 = v208;
        v210 = v200;
        v211 = 0;
        do
        {
          v3317 = (WCHAR *)((char *)v207 + 1);
          if ( v211 >= 4 )
          {
            v209 = __ROL4__(v209, 8);
            v212 = v209;
          }
          else
          {
            v210 = __ROL4__(v210, 8);
            v212 = v210;
          }
          *(_BYTE *)v207 = v212;
          ++v211;
          v207 = (WCHAR *)((char *)v207 + 1);
        }
        while ( (int)v211 < (int)v202 );
        v198 = v3317;
        v3 = v3538;
        v2 = 0;
        if ( v202 <= 4 )
        {
          v201 = 0;
          if ( v202 >= 4 )
            goto LABEL_288;
          v200 = v200 >> (8 * (4 - v202)) << (8 * (4 - v202));
        }
        else
        {
          v201 = v208 >> (8 * (8 - v202)) << (8 * (8 - v202));
        }
        v198 = v3317;
      }
LABEL_288:
      v213 = v187 >> 3;
      if ( v187 >> 3 )
      {
        v214 = (char *)v198 + 7;
        v215 = HIDWORD(v3728);
        v216 = v3507;
        v217 = v3385;
        v3292 = WORD1(v3728);
        v218 = (unsigned __int8 *)(v199 + 1);
        v219 = HIWORD(HIDWORD(v3728));
        v220 = WORD2(v3728);
        v3332 = (SIZE_T)v218;
        do
        {
          v221 = v218[1] | ((*v218 | ((*(v218 - 1) | (*(v218 - 2) << 8)) << 8)) << 8);
          v222 = *(unsigned __int8 *)(v3332 + 4) | ((*(unsigned __int8 *)(v3332 + 3) | (v218[2] << 8)) << 8);
          v223 = v3332;
          v3332 += 8LL;
          v224 = *(unsigned __int8 *)(v223 + 5) | (v222 << 8);
          v225 = v224 ^ v201;
          v226 = v221 ^ v215 ^ (v225 - 19032) ^ v200;
          v227 = (__ROR4__(v226, 7) + WORD1(v3728) * __ROR4__(v226 ^ v215, 15)) ^ v225;
          v228 = (v220 * __ROR4__(v227 - 1313519016, 9) - __ROR4__(v227, 10)) ^ v226;
          v229 = (__ROL4__(v228, 5) + v219 * __ROL4__(v228 ^ v220, 4)) ^ v227;
          v230 = (HIDWORD(v3728) - (v229 ^ 0xB1B54A58)) ^ v228;
          v231 = (WORD1(v3728) * (v230 - 19032) - (v230 >> 6)) ^ v229;
          v232 = (19032 * (v220 ^ __ROR4__(v231, 15))) ^ v230;
          v233 = (v220 * (v219 + __ROR4__(~v232, 3))) ^ v231;
          v234 = (v233 - HIDWORD(v3728) - 19032) ^ v232;
          v235 = (v3292 * (v234 ^ v219)) ^ __ROR4__(v234, 10) ^ v233;
          v236 = __ROR4__(v235, 3) ^ (v220 * __ROL4__(v235 ^ 0x4A58, 6)) ^ v234;
          v237 = (19032 * (__ROR4__(v236, 15) - v219)) ^ v235;
          v238 = (v237 >> 15) ^ (19032 * __ROL4__(v237 - v220, 3)) ^ (v237 >> 1) ^ (19032 * (v237 ^ v219)) ^ v236;
          v239 = (WORD1(v3728) * (v238 - v220) - (v238 >> 13)) ^ v237;
          v240 = __ROR4__(v239, 11) ^ (v220 * __ROR4__(-1313519016 - v239, 9)) ^ v238;
          v241 = (v240 - v219 + 1313519016) ^ v239;
          v242 = (19032 * (v241 ^ WORD1(v3728)) - __ROR4__(v241, 7)) ^ v240;
          v243 = (WORD1(v3728) * __ROL4__(v242 ^ v219, 4) - __ROR4__(v242, 16)) ^ v241;
          v244 = (__ROR4__(v243, 4) + v220 * __ROR4__(-1313519016 - v243, 10)) ^ v242;
          v214 += 8;
          v245 = __ROR4__(v244, 9) ^ (v219 * __ROR4__(v244 + 1313519016, 4)) ^ v243;
          v246 = (19032 * __ROL4__(v245 ^ HIDWORD(v3728), 8) - __ROL4__(v245, 2)) ^ v244;
          v247 = (WORD1(v3728) * __ROR4__(HIDWORD(v3728) - v246, 11) - __ROR4__(v246, 12)) ^ v245;
          v248 = (v247 >> 8) ^ (v220 * (v247 ^ WORD1(v3728))) ^ v246;
          v215 = HIDWORD(v3728);
          LODWORD(v223) = v248 ^ HIDWORD(v3728) ^ 0xB1B54A58;
          v249 = v217 ^ v248;
          *(v214 - 12) = v249;
          v250 = v216 ^ v223 ^ v247;
          v251 = __ROR4__(v249, 8);
          *(v214 - 8) = v250;
          v216 = v224;
          v218 = (unsigned __int8 *)v3332;
          v217 = v221;
          *(v214 - 13) = v251;
          v252 = __ROR4__(v250, 8);
          *(v214 - 9) = v252;
          v253 = __ROR4__(v251, 8);
          *(v214 - 14) = v253;
          v254 = __ROR4__(v252, 8);
          *(v214 - 10) = v254;
          v255 = __ROR4__(v253, 8);
          v256 = __ROR4__(v254, 8);
          *(v214 - 15) = v255;
          *(v214 - 11) = v256;
          v201 = __ROR4__(v256, 8);
          v200 = __ROR4__(v255, 8);
          --v213;
        }
        while ( v213 );
        v3 = v3538;
        v187 = v3442;
        v2 = 0;
        v174 = 0LL;
      }
      v3616[1] = v187 + 8;
      v3616[2] = 8LL;
      *(_QWORD *)((char *)v3428 + v187) = (unsigned __int8)v3533;
      v3616[3] = 160LL;
      v257 = GetProcessHeap();
      v258 = HeapAlloc(v257, 8u, 0x30uLL);
      if ( v258 )
      {
        *(_DWORD *)v258 = dwBytes;
        v259 = GetProcessHeap();
        v260 = HeapAlloc(v259, 8u, dwBytes);
        if ( v260 )
        {
          v258[1] = v260;
          memcpy_0(v260, v3428, dwBytes);
          *((_DWORD *)v258 + 4) = 160;
          v261 = GetProcessHeap();
          v262 = HeapAlloc(v261, 8u, 0xA0uLL);
          if ( v262 )
          {
            v258[3] = v262;
            *v262 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v262[1] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
            v262[2] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
            v262[3] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
            v262[4] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
            v262[5] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
            v262[6] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
            v262[7] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
            v262[8] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
            v262[9] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
            *((_DWORD *)v258 + 8) = 8;
            v263 = GetProcessHeap();
            v264 = HeapAlloc(v263, 8u, 8uLL);
            if ( v264 )
            {
              v258[5] = v264;
              *v264 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v174 = (const void **)v258;
              v265 = 0;
              goto LABEL_305;
            }
          }
        }
        v3333 = (void *)v258[1];
        if ( v3333 )
        {
          v266 = GetProcessHeap();
          HeapFree(v266, 0, v3333);
          v258[1] = 0LL;
        }
        v3334 = (void *)v258[3];
        if ( v3334 )
        {
          v267 = GetProcessHeap();
          HeapFree(v267, 0, v3334);
          v258[3] = 0LL;
        }
        v3335 = (void *)v258[5];
        if ( v3335 )
        {
          v268 = GetProcessHeap();
          HeapFree(v268, 0, v3335);
          v258[5] = 0LL;
        }
        v269 = GetProcessHeap();
        HeapFree(v269, 0, v258);
      }
      v265 = -1073741801;
LABEL_305:
      v3336 = v174;
      v270 = GetProcessHeap();
      HeapFree(v270, 0, v3428);
      v175 = Sizea;
      v102 = v265 | 0x10000000;
      LODWORD(v3533) = v102;
      if ( v102 >= 0 )
      {
        v271 = *(unsigned int *)v174;
        LODWORD(v3571) = 4;
        v274 = RtlUIntAdd(4LL, v271, &v3571);
        if ( v274 < 0 )
          goto LABEL_323;
        v274 = RtlUIntAdd((unsigned int)v3571, v273, &v3571);
        if ( v274 < 0 )
          goto LABEL_323;
        v274 = RtlUIntAdd((unsigned int)v3571, *((unsigned int *)v174 + 4), &v3571);
        if ( v274 < 0 )
          goto LABEL_323;
        v274 = RtlUIntAdd((unsigned int)v3571, v275, &v3571);
        if ( v274 < 0 )
          goto LABEL_323;
        v274 = RtlUIntAdd((unsigned int)v3571, *((unsigned int *)v174 + 8), &v3571);
        if ( v274 < 0 )
          goto LABEL_323;
        v3318 = v3571;
        v276 = v3571;
        v277 = GetProcessHeap();
        v278 = (WCHAR *)HeapAlloc(v277, 8u, v276);
        v174 = v3336;
        v3429 = v278;
        if ( v278 )
        {
          *(_DWORD *)v278 = *(_DWORD *)v3336;
          v3617 = v278;
          v274 = RtlULongLongAdd(v278, 4LL, &v3617);
          if ( v274 >= 0 )
          {
            memcpy_0(v3617, v3336[1], *(unsigned int *)v3336);
            v274 = RtlULongLongAdd(v3617, *(unsigned int *)v3336, &v3617);
            if ( v274 >= 0 )
            {
              v279 = v3617;
              *(_DWORD *)v3617 = *((_DWORD *)v3336 + 4);
              v274 = RtlULongLongAdd(v279, 4LL, &v3617);
              if ( v274 >= 0 )
              {
                memcpy_0(v3617, v3336[3], *((unsigned int *)v3336 + 4));
                v274 = RtlULongLongAdd(v3617, *((unsigned int *)v3336 + 4), &v3617);
                if ( v274 >= 0 )
                {
                  v280 = v3617;
                  *(_DWORD *)v3617 = *((_DWORD *)v3336 + 8);
                  v274 = RtlULongLongAdd(v280, 4LL, &v3617);
                  if ( v274 >= 0 )
                  {
                    memcpy_0(v3617, v3336[5], *((unsigned int *)v3336 + 8));
                    v274 = RtlULongLongAdd(v3617, *((unsigned int *)v3336 + 8), &v3617);
                    if ( v274 >= 0 )
                    {
                      v177 = v3429;
                      v175 = Sizea;
                      v272 = (unsigned int)v3540;
                      v3493 = v3429;
                      v3502 = v3318;
                      goto LABEL_324;
                    }
                  }
                }
              }
            }
          }
          v281 = GetProcessHeap();
          HeapFree(v281, 0, v3429);
          v175 = Sizea;
          v272 = (unsigned int)v3540;
LABEL_323:
          v177 = 0LL;
LABEL_324:
          v102 = v274 | 0x10000000;
          LODWORD(v3533) = v102;
          if ( v102 < 0 )
            goto LABEL_507;
          v3572 = 8;
          v282 = RtlUIntAdd(8LL, v272, &v3572);
          v102 = v282 | 0x10000000;
          LODWORD(v3533) = v282 | 0x10000000;
          if ( v282 >= 0 )
          {
            v283 = (v3572 + 7) & 0xFFFFFFF8;
            if ( (unsigned int)v283 < v3572 )
            {
              v102 = -1073741675;
LABEL_506:
              LODWORD(v3533) = v102;
              goto LABEL_507;
            }
            v3573 = (v3572 + 7) & 0xFFFFFFF8;
            LODWORD(v3533) = RtlUIntAdd(v283, 8LL, &v3573);
            v102 = (int)v3533;
            if ( (int)v3533 >= 0 )
            {
              if ( !Src[1] || LODWORD(Src[0]) <= 1 )
              {
LABEL_505:
                v102 = -1073741811;
                goto LABEL_506;
              }
              v3618 = (unsigned int *)Src[1];
              v3319 = *(_DWORD *)Src[1];
              LODWORD(v3533) = RtlULongLongAdd(Src[1], 4LL, &v3618);
              v102 = (int)v3533;
              if ( (int)v3533 >= 0 )
              {
                LODWORD(v3533) = RtlULongLongAdd(v3618, v3319, &v3618);
                v102 = (int)v3533;
                if ( (int)v3533 >= 0 )
                {
                  v3320 = *v3618;
                  LODWORD(v3533) = RtlULongLongAdd(v3618, 4LL, &v3618);
                  v102 = (int)v3533;
                  if ( (int)v3533 >= 0 )
                  {
                    v3493 = v177;
                    Sizea = (WCHAR *)v175;
                    if ( v284 > 2 )
                    {
                      v285 = (unsigned int *)Src[1];
                      v3619 = (unsigned int *)Src[1];
                      v3336 = v174;
                      while ( 1 )
                      {
                        v3273 = *v285;
                        LODWORD(v3533) = RtlULongLongAdd(v285, 4LL, &v3619);
                        v102 = (int)v3533;
                        if ( (int)v3533 < 0 )
                          goto LABEL_507;
                        LODWORD(v3533) = RtlULongLongAdd(v3619, v3273, &v3619);
                        v102 = (int)v3533;
                        if ( (int)v3533 < 0 )
                          goto LABEL_507;
                        v285 = v3619;
                        if ( (unsigned int)(v286 + 1) >= 2 )
                        {
                          LODWORD(v3533) = RtlULongLongAdd(v3619, 4LL, &v3619);
                          v102 = (int)v3533;
                          if ( (int)v3533 < 0 )
                            goto LABEL_507;
                          LODWORD(v3574) = 4;
                          LODWORD(v3533) = RtlUIntAdd(4LL, v3573, &v3574);
                          v102 = (int)v3533;
                          if ( (int)v3533 < 0 )
                            goto LABEL_346;
                          LODWORD(v3533) = RtlUIntAdd((unsigned int)v3574, v287, &v3574);
                          v102 = (int)v3533;
                          if ( (int)v3533 < 0
                            || (LODWORD(v3533) = RtlUIntAdd((unsigned int)v3574, v3320, &v3574),
                                v102 = (int)v3533,
                                (int)v3533 < 0)
                            || (LODWORD(v3533) = RtlUIntAdd((unsigned int)v3574, 4LL, &v3574),
                                v102 = (int)v3533,
                                (int)v3533 < 0)
                            || (LODWORD(v3533) = RtlUIntAdd((unsigned int)v3574, v288, &v3574),
                                v102 = (int)v3533,
                                (int)v3533 < 0) )
                          {
LABEL_346:
                            if ( v102 < 0 )
                              goto LABEL_351;
                            LODWORD(v289) = HIDWORD(v3574);
                          }
                          else
                          {
                            LODWORD(v289) = v3574;
                          }
                          v3321 = (unsigned int)v289;
                          if ( (unsigned int)v289 > 0x400000 )
                          {
                            v102 = -2147418113;
                            goto LABEL_506;
                          }
                          goto LABEL_353;
                        }
                      }
                    }
                    goto LABEL_505;
                  }
                }
              }
              v3493 = v177;
              Sizea = (WCHAR *)v175;
            }
LABEL_507:
            v176 = 0LL;
            goto LABEL_508;
          }
LABEL_351:
          v289 = 0LL;
          v3321 = 0;
          if ( v102 < 0 )
          {
            v176 = 0LL;
LABEL_509:
            v321 = 0LL;
LABEL_510:
            if ( !v175 )
              goto LABEL_512;
            goto LABEL_511;
          }
LABEL_353:
          dwBytesa = (SIZE_T)v174;
          v290 = (unsigned int)v289;
          v3430 = v175;
          v3443 = (unsigned __int16 *)v177;
          v291 = GetProcessHeap();
          v292 = (unsigned int *)HeapAlloc(v291, 8u, v290);
          if ( !v292 )
          {
            v174 = v3336;
            v102 = -805306345;
            v175 = Sizea;
            v177 = v3493;
            goto LABEL_506;
          }
          v176 = v292;
          v3415 = v292;
          v293 = v3443;
          if ( !v3443 )
          {
            v102 = -2147024809;
LABEL_358:
            LODWORD(v3533) = v102;
LABEL_360:
            v177 = v293;
            v3493 = v293;
LABEL_362:
            v175 = v3430;
            v174 = (const void **)dwBytesa;
            Sizea = (WCHAR *)v3430;
            v3415 = v176;
            goto LABEL_508;
          }
          v3677 = v3502;
          v3678 = v3321;
          v3676[0] = v3443;
          v3676[1] = v292;
          v3679 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
          {
            v308 = GetProcAddress(phModule, "NtQuerySystemInformation");
            if ( v308 )
            {
              v310 = ((__int64 (__fastcall *)(__int64, _QWORD *))v308)(134LL, v3676);
              v297 = v3321;
              v102 = v310 | 0x10000000;
              LODWORD(v3533) = v310 | 0x10000000;
              if ( v310 >= 0 )
              {
                v297 = v3678;
                v298 = v3430;
                v299 = (const void **)dwBytesa;
                v3321 = v3678;
                goto LABEL_372;
              }
            }
            else
            {
              v309 = GetLastError();
              LODWORD(v3533) = v309;
              v102 = v309;
              if ( v309 > 0 )
              {
                v102 = (unsigned __int16)v309 | 0x80070000;
                LODWORD(v3533) = v102;
              }
              if ( v102 >= 0 )
              {
                v176 = v3415;
                v102 = -2147467259;
                LODWORD(v3533) = -2147467259;
                goto LABEL_360;
              }
              v297 = v3321;
            }
          }
          else
          {
            v296 = GetLastError();
            LODWORD(v3533) = v296;
            v102 = v296;
            if ( v296 > 0 )
            {
              v102 = (unsigned __int16)v296 | 0x80070000;
              LODWORD(v3533) = v102;
            }
            if ( v102 >= 0 )
            {
              v176 = v3415;
              v102 = -2147467259;
              LODWORD(v3533) = -2147467259;
              goto LABEL_360;
            }
            v297 = v3321;
          }
          v3493 = v3443;
          v177 = v3443;
          if ( v102 == -805306333 )
          {
            v176 = v3415;
            v102 = -2147024774;
            LODWORD(v3533) = -2147024774;
            goto LABEL_362;
          }
          v298 = v3430;
          v299 = (const void **)dwBytesa;
          v175 = v3430;
          Sizea = (WCHAR *)v3430;
          v174 = (const void **)dwBytesa;
          if ( v102 < 0 )
          {
            v176 = v3415;
            goto LABEL_508;
          }
          v293 = v3443;
LABEL_372:
          v176 = v3415;
          if ( v297 >= 4 )
          {
            v300 = *v3415;
            v301 = v3415 + 1;
            v3274 = *v3415;
            if ( v3415 + 1 < v3415 )
              goto LABEL_400;
            if ( v297 - 4 >= v300 )
            {
              Sizeb = v300;
              v3494 = (unsigned int *)((char *)v301 + v300);
              if ( v3494 < v301 || v300 >= 0xFFFFFFFC )
                goto LABEL_400;
              if ( v297 - (v300 + 4) >= 4 )
              {
                v302 = *v3494;
                v3293 = *v3494;
                if ( v3494 + 1 < v3494 )
                  goto LABEL_400;
                v3456 = v300 + 8;
                if ( v300 + 8 < v300 + 4 )
                  goto LABEL_400;
                if ( v297 - v3456 >= (unsigned int)v302 )
                {
                  v3302 = (unsigned int *)((char *)v3494 + v302 + 4);
                  if ( v3302 < v3494 + 1 )
                    goto LABEL_400;
                  v303 = v3456 + v302;
                  v3457 = v303;
                  if ( v303 < v300 + 8 )
                    goto LABEL_400;
                  if ( v297 - v303 >= 4 )
                  {
                    v304 = *v3302;
                    v3508 = v3302 + 1;
                    v112 = v3302 + 1 < v3302;
                    v3303 = *v3302;
                    if ( v112 )
                      goto LABEL_400;
                    v3386 = v3457 + 4;
                    if ( v3457 + 4 < v3457 )
                      goto LABEL_400;
                    if ( v297 - v3386 >= v304 )
                    {
                      if ( v3386 + v304 >= v3386 )
                      {
                        if ( v297 == v3386 + v304 && v304 + (_DWORD)v302 + v300 + 12LL == v3321 )
                        {
                          v305 = GetProcessHeap();
                          v306 = (unsigned int *)HeapAlloc(v305, 8u, 0x30uLL);
                          v307 = v306;
                          if ( !v306 )
                          {
                            v176 = v3415;
                            v102 = -805306345;
                            goto LABEL_358;
                          }
                          if ( v3415 == (unsigned int *)-4LL )
                          {
                            *v306 = 0;
                            *((_QWORD *)v306 + 1) = 0LL;
                          }
                          else
                          {
                            *v306 = v3274;
                            v311 = GetProcessHeap();
                            v312 = HeapAlloc(v311, 8u, Sizeb);
                            if ( !v312 )
                              goto LABEL_413;
                            *((_QWORD *)v307 + 1) = v312;
                            memcpy_0(v312, v3415 + 1, Sizeb);
                          }
                          if ( v3494 == (unsigned int *)-4LL )
                          {
                            v307[4] = 0;
                            *((_QWORD *)v307 + 3) = 0LL;
                          }
                          else
                          {
                            v307[4] = v3293;
                            v313 = GetProcessHeap();
                            v314 = HeapAlloc(v313, 8u, v3293);
                            if ( !v314 )
                              goto LABEL_413;
                            *((_QWORD *)v307 + 3) = v314;
                            memcpy_0(v314, v3494 + 1, v3293);
                          }
                          if ( !v3508 )
                          {
                            v307[8] = 0;
                            *((_QWORD *)v307 + 5) = 0LL;
LABEL_420:
                            v175 = v3430;
                            v289 = (const WCHAR *)v307;
                            v177 = v3443;
                            v176 = v3415;
                            v174 = (const void **)dwBytesa;
                            Sizea = (WCHAR *)v3430;
                            v3493 = v3443;
                            lpModuleName = (LPCWSTR)v307;
                            v3431 = (LPCWSTR)*((_QWORD *)v307 + 1);
                            if ( !v3431 )
                            {
                              v102 = -805306355;
                              LODWORD(v3533) = -805306355;
                              goto LABEL_509;
                            }
                            v319 = *v307;
                            if ( !(_DWORD)v319 )
                            {
                              v102 = -805306355;
                              lpModuleName = v289;
                              LODWORD(v3533) = -805306355;
                              v3493 = v3443;
                              Sizea = (WCHAR *)v175;
                              goto LABEL_509;
                            }
                            v320 = v319 - 8;
                            dwBytesb = v319 - 8;
                            v3444 = (unsigned __int16 *)WlSecureDesktop_midl_user_allocate(v319 - 8);
                            v321 = v3444;
                            if ( !v3444 )
                            {
                              v289 = lpModuleName;
                              v176 = v3415;
                              v177 = v3493;
                              v175 = Sizea;
LABEL_458:
                              v102 = -805306367;
                              LODWORD(v3533) = -805306367;
                              goto LABEL_509;
                            }
                            v322 = lpModuleName;
                            v323 = v320 & 7;
                            v324 = v3415;
                            v325 = v3493;
                            v3533 = v3431;
                            v326 = Sizea;
                            v3304 = v323;
                            v3322 = 0;
                            v3731 = 0x7F1137FAB69605ELL;
                            v3540 = v3444;
                            if ( (v320 & 7) != 0 )
                            {
                              v327 = 0;
                              v3458 = 0;
                              v328 = v3533;
                              v329 = 56;
                              v330 = 0;
                              do
                              {
                                v331 = *(unsigned __int8 *)v328;
                                v328 = (const WCHAR *)((char *)v328 + 1);
                                if ( v327 >= 4 )
                                  v330 |= v331 << v329;
                                else
                                  v1 |= v331 << (v329 - 32);
                                v329 -= 8;
                                v327 = v3458 + 1;
                                v3458 = v327;
                              }
                              while ( (int)v327 < v323 );
                              v332 = v330;
                              v3294 = v1;
                              v333 = v1 ^ 0x92F65A5;
                              v3275 = v330;
                              v3 = v3538;
                              v334 = v332 ^ 0x699A899C;
                              v1 = 0;
                              v335 = v3540;
                              v2 = 0;
                              v3533 = v328;
                              v336 = v333;
                              v320 = dwBytesb;
                              v337 = v334;
                              v3459 = 0;
                              v3340 = (SIZE_T)v174;
                              do
                              {
                                v3387 = (unsigned __int16 *)(v335 + 1);
                                if ( v3459 >= 4 )
                                {
                                  v337 = __ROL4__(v337, 8);
                                  v338 = v337;
                                }
                                else
                                {
                                  v336 = __ROL4__(v336, 8);
                                  v338 = v336;
                                }
                                ++v3459;
                                *v335++ = v338;
                              }
                              while ( (int)v3459 < (int)v3304 );
                              v322 = lpModuleName;
                              v3540 = v3387;
                              v324 = v3415;
                              if ( v3304 <= 4 )
                              {
                                v339 = 0;
                                if ( v3304 < 4 )
                                  v333 = v333 >> (8 * (4 - v3304)) << (8 * (4 - v3304));
                              }
                              else
                              {
                                v339 = v334 >> (8 * (8 - v3304)) << (8 * (8 - v3304));
                              }
                              v321 = v3444;
                            }
                            else
                            {
                              v3294 = 0;
                              v339 = 0;
                              v3275 = -1;
                              v333 = 0;
                              v3340 = (SIZE_T)v174;
                            }
                            if ( v320 >> 3 )
                            {
                              v340 = HIDWORD(v3731);
                              v341 = (char *)v3540 + 7;
                              v342 = v3294;
                              v343 = v3275;
                              v344 = v320 >> 3;
                              v345 = HIWORD(HIDWORD(v3731));
                              v3305 = WORD2(v3731);
                              v3388 = WORD1(v3731);
                              v346 = (unsigned __int8 *)(v3533 + 1);
                              v347 = HIDWORD(v3731) ^ 0xAB69605E;
                              do
                              {
                                v348 = v346[1] | ((*v346 | ((*(v346 - 1) | (*(v346 - 2) << 8)) << 8)) << 8);
                                v349 = v348 ^ v333;
                                v3525 = v346 + 8;
                                v350 = v346[5] | ((v346[4] | ((v346[3] | (v346[2] << 8)) << 8)) << 8);
                                v351 = v349 ^ v340 ^ 0xAB69605E ^ v350 ^ v339;
                                v352 = (__ROL4__(v351, 10) + v3305 * __ROL4__(v351 + 1419157410, 5)) ^ v349;
                                v353 = (WORD1(v3731) * __ROR4__(v340 + v352, 9) - __ROL4__(v352, 2)) ^ v351;
                                v354 = (24670 * (v353 - v3305) - (v353 >> 13)) ^ v352;
                                v355 = (v345 * __ROL4__(v354 ^ WORD1(v3731), 6) - __ROL4__(v354, 2)) ^ v353;
                                v356 = (v340 - (v355 ^ 0xAB69605E)) ^ v354;
                                v357 = (v3388 * (v356 ^ v3305)) ^ __ROR4__(v356, 6) ^ v355;
                                v358 = (__ROL4__(v357, 2) + 24670 * __ROR4__(v340 + v357, 15)) ^ v356;
                                v359 = (v345 * __ROR4__(v358 + 1419157410, 14) - __ROL4__(v358, 8)) ^ v357;
                                v360 = __ROR4__(v359, 10) ^ (v3305 * __ROR4__(v359 ^ 0xAB69605E, 12)) ^ v358;
                                v361 = (v360 >> 10) ^ (WORD1(v3731) * (v345 ^ v360)) ^ v359;
                                v362 = (v345 * (__ROR4__(~v361, 5) + 24670)) ^ v360;
                                v363 = (v362 - v345) ^ 0xAB69605E ^ v361;
                                v364 = ((v363 >> 2) + v3305 * __ROL4__(v363 ^ v345, 2)) ^ v362;
                                v365 = (__ROL4__(v364, 7) + WORD1(v3731) * __ROR4__(v364 - v340, 6)) ^ v363;
                                v366 = (24670 * (v365 ^ v3305) + __ROR4__(v365, 9)) ^ v364;
                                v367 = (__ROL4__(v366, 7) + v345 * __ROL4__(v366 ^ WORD1(v3731), 5)) ^ v365;
                                v368 = v367 ^ v347 ^ v366;
                                v369 = (v3305 * (__ROR4__(v368, 3) - WORD1(v3731))) ^ v367;
                                v370 = (24670 * __ROR4__(v369 - v340, 1) - __ROR4__(v369, 6)) ^ v368;
                                v341 += 8;
                                v371 = (__ROL4__(v370, 14) + v345 * __ROL4__(v370 - 1419157410, 3)) ^ v369;
                                v372 = (v3305 * __ROL4__(v371 - 1419157410, 15) - __ROR4__(v371, 14)) ^ v370;
                                v373 = (v372 >> 3) ^ (WORD1(v3731) * (v372 ^ 0x605E)) ^ v371;
                                v374 = v373 ^ v340;
                                v375 = v373;
                                v376 = v343 ^ v373;
                                v343 = v350;
                                v377 = v342 ^ __ROL4__(v375, 2) ^ (24670 * __ROL4__(v374, 4));
                                v342 = v348;
                                v378 = v377 ^ v372;
                                v346 = v3525;
                                *(v341 - 12) = v378;
                                *(v341 - 8) = v376;
                                v379 = __ROR4__(v378, 8);
                                *(v341 - 13) = v379;
                                v380 = __ROR4__(v376, 8);
                                *(v341 - 9) = v380;
                                v381 = __ROR4__(v379, 8);
                                *(v341 - 14) = v381;
                                v382 = __ROR4__(v380, 8);
                                *(v341 - 10) = v382;
                                v383 = __ROR4__(v381, 8);
                                v384 = __ROR4__(v382, 8);
                                *(v341 - 15) = v383;
                                *(v341 - 11) = v384;
                                v339 = __ROR4__(v384, 8);
                                v333 = __ROR4__(v383, 8);
                                --v344;
                              }
                              while ( v344 );
                              v3 = v3538;
                              v1 = 0;
                              v174 = (const void **)v3340;
                              v2 = 0;
                              v326 = Sizea;
                              v324 = v3415;
                              v325 = v3493;
                              v322 = lpModuleName;
                              v321 = v3444;
                              v320 = dwBytesb;
                            }
                            v385 = 0LL;
                            if ( v320 )
                            {
                              if ( v320 < 0x20 )
                              {
                                v393 = 0;
                              }
                              else
                              {
                                v386 = 0LL;
                                v387 = 0LL;
                                do
                                {
                                  v386 = _mm_xor_si128(v386, _mm_loadu_si128((const __m128i *)((char *)v321 + v385)));
                                  v388 = _mm_loadu_si128((const __m128i *)((char *)v321 + v385 + 16));
                                  v385 += 32LL;
                                  v387 = _mm_xor_si128(v387, v388);
                                }
                                while ( v385 < (v320 & 0xFFFFFFFFFFFFFFE0uLL) );
                                v389 = _mm_xor_si128(v387, v386);
                                v390 = _mm_xor_si128(v389, _mm_srli_si128(v389, 8));
                                v391 = _mm_xor_si128(v390, _mm_srli_si128(v390, 4));
                                v392 = _mm_xor_si128(v391, _mm_srli_si128(v391, 2));
                                v393 = _mm_cvtsi128_si32(_mm_xor_si128(v392, _mm_srli_si128(v392, 1)));
                                v3322 = v393;
                                if ( v385 >= v320 )
                                  goto LABEL_456;
                              }
                              do
                                v393 ^= *((_BYTE *)v321 + v385++);
                              while ( v385 < v320 );
                              v3322 = v393;
                            }
LABEL_456:
                            v3389 = v322;
                            v176 = v324;
                            v3526 = v326;
                            if ( v3322 != *(_QWORD *)((char *)v3431 + v320) )
                            {
                              v394 = GetProcessHeap();
                              HeapFree(v394, 0, v3444);
                              v175 = Sizea;
                              v176 = v3415;
                              v177 = v3493;
                              v289 = lpModuleName;
                              goto LABEL_458;
                            }
                            v3622[1] = v320;
                            v3575 = 0;
                            v3623 = v321;
                            if ( (unsigned int)v320 < 4 )
                            {
                              v289 = v322;
                              v3493 = v325;
                              v177 = v325;
                              v3344 = v321;
                              v175 = v3526;
                              v395 = -1073741762;
                              Sizea = v3526;
                              lpModuleName = v322;
                              v3415 = v324;
LABEL_502:
                              v102 = v395 | 0x10000000;
                              LODWORD(v3533) = v102;
                              goto LABEL_510;
                            }
                            v3323 = *(_DWORD *)v321;
                            v395 = RtlULongLongAdd(v321, 4LL, &v3623);
                            v3493 = v396;
                            v3344 = v321;
                            v289 = v397;
                            lpModuleName = v397;
                            v177 = v396;
                            v175 = v3526;
                            Sizea = v3526;
                            v3415 = v176;
                            if ( v395 < 0 )
                              goto LABEL_502;
                            v398 = RtlUIntAdd(0LL, 4LL, &v3575);
                            v321 = v3444;
                            v395 = v398;
                            v289 = v3389;
                            lpModuleName = v3389;
                            v3344 = v3444;
                            v3415 = v176;
                            v3493 = v177;
                            Sizea = (WCHAR *)v175;
                            if ( v395 < 0 )
                              goto LABEL_502;
                            if ( (unsigned int)dwBytesb - v3575 < 4 )
                              goto LABEL_464;
                            v3276 = *(_DWORD *)v3623;
                            v399 = RtlULongLongAdd(v3623, 4LL, &v3623);
                            v321 = v3444;
                            v395 = v399;
                            v289 = v3389;
                            lpModuleName = v3389;
                            v3344 = v3444;
                            v3415 = v176;
                            v3493 = v177;
                            Sizea = (WCHAR *)v175;
                            if ( v395 < 0 )
                              goto LABEL_502;
                            v400 = RtlUIntAdd(v3575, 4LL, &v3575);
                            v321 = v3444;
                            v395 = v400;
                            v289 = v3389;
                            lpModuleName = v3389;
                            v3344 = v3444;
                            v3415 = v176;
                            v3493 = v177;
                            Sizea = (WCHAR *)v175;
                            if ( v395 < 0 )
                              goto LABEL_502;
                            if ( (unsigned int)dwBytesb - v3575 < v3276 )
                            {
LABEL_464:
                              v289 = v3389;
                              v395 = -1073741762;
                              lpModuleName = v3389;
                              v3344 = v3444;
                              v3415 = v176;
                              v3493 = v177;
                              Sizea = (WCHAR *)v175;
                              goto LABEL_502;
                            }
                            v395 = RtlUIntAdd(v3575, v3276, &v3575);
                            v289 = v3389;
                            v321 = v3444;
                            lpModuleName = v3389;
                            v175 = v3526;
                            v3344 = v3444;
                            v3415 = v176;
                            v3493 = v177;
                            Sizea = v3526;
                            if ( v395 < 0 )
                              goto LABEL_502;
                            if ( (char *)v3444 + (unsigned int)dwBytesb < (char *)v3623 + v3276
                              || (v401 = v3623,
                                  (unsigned __int64)(unsigned int)dwBytesb + (char *)v3444 - v3276 - (_BYTE *)v3623 >= 8) )
                            {
                              v289 = v3389;
                              lpModuleName = v3389;
                              v395 = -1073741762;
                              v3415 = v176;
                              v321 = v3444;
                              v3493 = v177;
                              v175 = v3526;
                              v3344 = v3444;
                              Sizea = v3526;
                              goto LABEL_502;
                            }
                            v289 = v3389;
                            v395 = 0;
                            v175 = v3526;
                            lpModuleName = v3389;
                            v3432 = 0LL;
                            v3295 = 0;
                            v3344 = v3444;
                            v3415 = v176;
                            v3493 = v177;
                            Sizea = v3526;
                            if ( v3623 )
                            {
                              dwBytesc = v3623;
                              v402 = RtlULongLongAdd(v3623, v3276, &v3624);
                              v321 = v3444;
                              v395 = v402;
                              v289 = v3389;
                              lpModuleName = v3389;
                              v3344 = v3444;
                              v3415 = v176;
                              v3493 = v177;
                              Sizea = (WCHAR *)v175;
                              if ( v395 < 0 )
                              {
LABEL_498:
                                if ( v395 >= 0 && v3323 != LODWORD(v3662[0]) )
                                  v395 = -1073741762;
                                goto LABEL_502;
                              }
                              v3344 = v3444;
                              lpModuleName = v3389;
                              v3415 = v176;
                              v3493 = v177;
                              Sizea = (WCHAR *)v175;
                              if ( (unsigned __int64)dwBytesc < v3624 )
                              {
                                v3344 = v3444;
                                v403 = dwBytesc;
                                lpModuleName = v3389;
                                v3415 = v176;
                                v3493 = v177;
                                Sizea = (WCHAR *)v175;
                                while ( 1 )
                                {
                                  v3306 = v289;
                                  v395 = RtlULongLongAdd(v403, 4LL, &v3625);
                                  if ( v395 < 0 )
                                    break;
                                  if ( v3625 > v3624 )
                                  {
                                    v395 = -1073741811;
LABEL_484:
                                    v289 = lpModuleName;
                                    v321 = v3444;
                                    goto LABEL_502;
                                  }
                                  v395 = RtlUIntAdd(4LL, *v404, &v3576);
                                  if ( v395 < 0 )
                                    goto LABEL_484;
                                  v405 = RtlULongLongAdd(dwBytesc, v3576, &v3626);
                                  v321 = v3444;
                                  v395 = v405;
                                  v289 = v3306;
                                  lpModuleName = v3306;
                                  v3415 = v176;
                                  v3493 = v177;
                                  Sizea = (WCHAR *)v175;
                                  if ( v395 < 0 )
                                    goto LABEL_502;
                                  v403 = v3626;
                                  v406 = (void *)v3624;
                                  dwBytesc = v3626;
                                  Sizea = (WCHAR *)v175;
                                  v3415 = v176;
                                  v3493 = v177;
                                  if ( (unsigned __int64)v3626 > v3624 )
                                  {
                                    v321 = v3444;
                                    v395 = -1073741811;
                                    lpModuleName = v3306;
                                    goto LABEL_502;
                                  }
                                  ++v3295;
                                  v289 = v3306;
                                  lpModuleName = v3306;
                                  if ( (unsigned __int64)v3626 >= v3624 )
                                  {
                                    v289 = v3306;
                                    lpModuleName = v3306;
                                    v3415 = v176;
                                    v3493 = v177;
                                    Sizea = (WCHAR *)v175;
                                    goto LABEL_486;
                                  }
                                }
                                v289 = lpModuleName;
LABEL_497:
                                v321 = v3344;
                                goto LABEL_498;
                              }
                              v403 = dwBytesc;
                              v406 = (void *)v3624;
LABEL_486:
                              if ( v403 != v406 )
                              {
                                v321 = v3344;
                                v395 = -1073741811;
                                goto LABEL_502;
                              }
                              v401 = v3623;
                            }
                            v407 = v3276;
                            if ( v3276 )
                            {
                              v408 = GetProcessHeap();
                              v409 = (WCHAR *)HeapAlloc(v408, 8u, v3276);
                              v175 = Sizea;
                              v72 = v409 == 0LL;
                              v176 = v3415;
                              v177 = v3493;
                              v3432 = v409;
                              v289 = lpModuleName;
                              if ( v72 )
                              {
                                v321 = v3344;
                                v395 = -1073741801;
                                goto LABEL_502;
                              }
                              v401 = v3623;
                              v395 = 0;
                              v407 = v3276;
                            }
                            if ( v401 )
                            {
                              memcpy_0(v3432, v401, v407);
                              v175 = Sizea;
                              v176 = v3415;
                              v177 = v3493;
                              v289 = lpModuleName;
                            }
                            v3662[1] = v3432;
                            LODWORD(v3662[0]) = v3295;
                            goto LABEL_497;
                          }
                          v307[8] = v3303;
                          v315 = GetProcessHeap();
                          v316 = HeapAlloc(v315, 8u, v3303);
                          if ( v316 )
                          {
                            *((_QWORD *)v307 + 5) = v316;
                            memcpy_0(v316, v3508, v3303);
                            goto LABEL_420;
                          }
LABEL_413:
                          v3337 = (void *)*((_QWORD *)v307 + 1);
                          if ( v3337 )
                          {
                            v317 = GetProcessHeap();
                            HeapFree(v317, 0, v3337);
                            *((_QWORD *)v307 + 1) = 0LL;
                          }
                          v3338 = (void *)*((_QWORD *)v307 + 3);
                          if ( v3338 )
                          {
                            v318 = GetProcessHeap();
                            HeapFree(v318, 0, v3338);
                            *((_QWORD *)v307 + 3) = 0LL;
                          }
                          v3339 = (void *)*((_QWORD *)v307 + 5);
                          if ( v3339 )
                          {
                            v294 = GetProcessHeap();
                            HeapFree(v294, 0, v3339);
                            *((_QWORD *)v307 + 5) = 0LL;
                          }
                          v295 = GetProcessHeap();
                          HeapFree(v295, 0, v307);
                          v176 = v3415;
                          v102 = -805306345;
                          goto LABEL_358;
                        }
                        goto LABEL_399;
                      }
LABEL_400:
                      v102 = -805306219;
                      LODWORD(v3533) = -805306219;
                      goto LABEL_401;
                    }
                  }
                }
              }
            }
          }
LABEL_399:
          v102 = -805306306;
          LODWORD(v3533) = -805306306;
LABEL_401:
          v177 = v293;
          v3493 = v293;
          v174 = v299;
          v175 = v298;
          Sizea = (WCHAR *)v298;
          goto LABEL_508;
        }
        v175 = Sizea;
        v102 = -805306345;
        LODWORD(v3533) = -805306345;
      }
      v177 = 0LL;
      goto LABEL_507;
    }
  }
  v102 = -805306367;
  LODWORD(v3533) = -805306367;
LABEL_511:
  v410 = GetProcessHeap();
  HeapFree(v410, 0, Sizea);
  v176 = v3415;
  v177 = v3493;
  v289 = lpModuleName;
  v321 = v3344;
LABEL_512:
  if ( v174 )
  {
    v3527 = (void *)v174[1];
    if ( v3527 )
    {
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v3527);
      v174[1] = 0LL;
    }
    v3528 = (void *)v174[3];
    if ( v3528 )
    {
      v412 = GetProcessHeap();
      HeapFree(v412, 0, v3528);
      v174[3] = 0LL;
    }
    v3529 = (void *)v174[5];
    if ( v3529 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v3529);
      v174[5] = 0LL;
    }
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v174);
    v176 = v3415;
    v177 = v3493;
    v289 = lpModuleName;
    v321 = v3344;
  }
  if ( v177 )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v3493);
    v176 = v3415;
    v289 = lpModuleName;
    v321 = v3344;
  }
  if ( v176 )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v3415);
    v289 = lpModuleName;
    v321 = v3344;
  }
  if ( v289 )
  {
    v417 = (void *)*((_QWORD *)v289 + 1);
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v289 = lpModuleName;
      *((_QWORD *)lpModuleName + 1) = 0LL;
    }
    v419 = (void *)*((_QWORD *)v289 + 3);
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v289 = lpModuleName;
      *((_QWORD *)lpModuleName + 3) = 0LL;
    }
    v421 = (void *)*((_QWORD *)v289 + 5);
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v423 = (WCHAR *)lpModuleName;
      *((_QWORD *)lpModuleName + 5) = 0LL;
    }
    else
    {
      v423 = (WCHAR *)lpModuleName;
    }
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v321 = v3344;
  }
  if ( v321 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v3344);
  }
  if ( v102 < 0 )
    goto LABEL_123;
  if ( !LODWORD(v3662[0]) )
  {
    v102 = -1073425151;
    goto LABEL_122;
  }
  v103 = 4LL;
  if ( !v3662[1] )
  {
    v102 = -1073741811;
    LODWORD(v3533) = -1073741811;
    goto LABEL_124;
  }
  v3627 = v3662[1];
  LODWORD(v3533) = RtlULongLongAdd(v3662[1], 4LL, &v3627);
  v102 = (int)v3533;
  if ( (int)v3533 >= 0 )
  {
    v427 = v3627;
    if ( !v426 )
      v427 = 0LL;
    v3627 = v427;
    if ( v426 != (_DWORD)v103 )
    {
      v102 = -1073741789;
      LODWORD(v3533) = -1073741789;
      goto LABEL_124;
    }
    v102 = *v427;
    LODWORD(v3533) = v102;
    if ( v102 == -805306333 )
    {
      v3324 = -2147024774;
    }
    else
    {
      v3324 = v102;
      if ( v102 != -2147024774 )
      {
        v3324 = v102;
        if ( v102 < 0 )
          goto LABEL_124;
      }
    }
    if ( LODWORD(v3662[0]) == 6 )
    {
      if ( v3662[1] )
      {
        v3616[0] = v3662[1];
        v428 = *(_DWORD *)v3662[1];
        LODWORD(v3533) = RtlULongLongAdd(v3662[1], v103, v3616);
        v102 = (int)v3533;
        if ( (int)v3533 >= 0 )
        {
          LODWORD(v3533) = RtlULongLongAdd(v3616[0], v428, v3616);
          v102 = (int)v3533;
          if ( (int)v3533 >= 0 )
          {
            v429 = *(_DWORD *)v3616[0];
            LODWORD(v3533) = RtlULongLongAdd(v3616[0], v103, v3616);
            v102 = (int)v3533;
            if ( (int)v3533 >= 0 )
            {
              v430 = (LPVOID *)v3616[0];
              if ( !v429 )
                v430 = 0LL;
              v3616[0] = v430;
              if ( v429 == 8 )
              {
                v3530 = *v430;
                if ( v3662[1] )
                {
                  v431 = (int *)v3662[1];
                  v432 = 0;
                  v3629 = (int *)v3662[1];
                  while ( 1 )
                  {
                    LODWORD(v3533) = RtlULongLongAdd(v431, v103, &v3629);
                    v102 = (int)v3533;
                    if ( (int)v3533 < 0 )
                      break;
                    LODWORD(v3533) = RtlULongLongAdd(v3629, v433, &v3629);
                    v102 = (int)v3533;
                    if ( (int)v3533 < 0 )
                      break;
                    v431 = v3629;
                    if ( (unsigned int)++v432 >= 2 )
                    {
                      v434 = *v3629;
                      LODWORD(v3533) = RtlULongLongAdd(v3629, v103, &v3629);
                      v102 = (int)v3533;
                      if ( (int)v3533 >= 0 )
                      {
                        v435 = v3629;
                        if ( !v434 )
                          v435 = 0LL;
                        v3629 = v435;
                        if ( v434 == (_DWORD)v103 )
                        {
                          v3277 = *v435;
                          if ( v3662[1] )
                          {
                            v436 = v3662[1];
                            v437 = 0;
                            v3630 = v3662[1];
                            while ( 1 )
                            {
                              LODWORD(v3533) = RtlULongLongAdd(v436, v103, &v3630);
                              v102 = (int)v3533;
                              if ( (int)v3533 < 0 )
                                break;
                              LODWORD(v3533) = RtlULongLongAdd(v3630, v438, &v3630);
                              v102 = (int)v3533;
                              if ( (int)v3533 < 0 )
                                break;
                              v436 = v3630;
                              if ( (unsigned int)++v437 >= 3 )
                              {
                                LODWORD(v3533) = RtlULongLongAdd(v3630, v103, &v3630);
                                v102 = (int)v3533;
                                if ( (int)v3533 < 0 )
                                  goto LABEL_124;
                                v440 = v3630;
                                v441 = (unsigned int *)v3662[1];
                                if ( !v439 )
                                  v440 = 0LL;
                                v3631 = (unsigned int *)v3662[1];
                                v3630 = v440;
                                while ( 1 )
                                {
                                  LODWORD(v3533) = RtlULongLongAdd(v441, 4LL, &v3631);
                                  v102 = (int)v3533;
                                  if ( (int)v3533 < 0 )
                                    goto LABEL_123;
                                  LODWORD(v3533) = RtlULongLongAdd(v3631, v442, &v3631);
                                  v102 = (int)v3533;
                                  if ( (int)v3533 < 0 )
                                    goto LABEL_123;
                                  v441 = v3631;
                                  if ( (unsigned int)(v443 + 1) >= 4 )
                                  {
                                    LODWORD(v3533) = RtlULongLongAdd(v3631, 4LL, &v3631);
                                    v102 = (int)v3533;
                                    if ( (int)v3533 < 0 )
                                      goto LABEL_124;
                                    v445 = v3631;
                                    if ( !v444 )
                                      v445 = 0LL;
                                    v3631 = v445;
                                    if ( v444 != (_DWORD)v103 )
                                    {
                                      v102 = -1073741789;
                                      LODWORD(v3533) = -1073741789;
                                      goto LABEL_124;
                                    }
                                    v446 = v3662[1];
                                    v447 = *v445;
                                    v3632 = v3662[1];
                                    v3296 = v447;
                                    while ( 1 )
                                    {
                                      LODWORD(v3533) = RtlULongLongAdd(v446, 4LL, &v3632);
                                      v102 = (int)v3533;
                                      if ( (int)v3533 < 0 )
                                        goto LABEL_123;
                                      LODWORD(v3533) = RtlULongLongAdd(v3632, v448, &v3632);
                                      v102 = (int)v3533;
                                      if ( (int)v3533 < 0 )
                                        goto LABEL_123;
                                      v446 = v3632;
                                      if ( (unsigned int)(v449 + 1) >= 5 )
                                      {
                                        v450 = RtlULongLongAdd(v3632, 4LL, &v3632);
                                        LODWORD(v3533) = v450;
                                        v102 = v450;
                                        if ( v450 < 0 )
                                          goto LABEL_612;
                                        v453 = v3632;
                                        if ( !v451 )
                                          v453 = 0LL;
                                        v3632 = v453;
                                        if ( v451 != (_DWORD)v103 )
                                        {
                                          v102 = -1073741789;
                                          LODWORD(v3533) = -1073741789;
                                          goto LABEL_124;
                                        }
                                        if ( v3515 != v3530 )
                                        {
                                          v102 = -1073425151;
                                          LODWORD(v3533) = -1073425151;
                                          goto LABEL_124;
                                        }
                                        v2 = v3277;
                                        v3 = *v453;
                                        v3563 = v3277;
                                        if ( v3296 > (unsigned int)v103 )
                                        {
                                          v102 = -2147024774;
                                          LODWORD(v3533) = -2147024774;
                                          goto LABEL_124;
                                        }
                                        if ( (unsigned int)v452 > (unsigned int)v103 )
                                        {
                                          v102 = -2147024774;
                                          LODWORD(v3533) = -2147024774;
                                          goto LABEL_124;
                                        }
                                        memcpy_0(v3536, v440, v452);
                                        v450 = v3324;
                                        v103 = 4LL;
                                        goto LABEL_610;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else
                          {
                            v102 = -1073741811;
                            LODWORD(v3533) = -1073741811;
                          }
                        }
                        else
                        {
                          v102 = -1073741789;
                          LODWORD(v3533) = -1073741789;
                        }
                      }
                      break;
                    }
                  }
                }
                else
                {
                  v102 = -1073741811;
                  LODWORD(v3533) = -1073741811;
                }
              }
              else
              {
                v102 = -1073741789;
                LODWORD(v3533) = -1073741789;
              }
            }
          }
        }
      }
      else
      {
        v102 = -1073741811;
        LODWORD(v3533) = -1073741811;
      }
    }
    else
    {
      v102 = -1073425151;
      LODWORD(v3533) = -1073425151;
    }
  }
LABEL_124:
  v116 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v117 = GetProcessHeap();
    HeapFree(v117, 0, v116);
    Src[1] = 0LL;
    v103 = 4LL;
  }
  v118 = v3662[1];
  v3662[0] = 0LL;
  if ( v3662[1] )
  {
    v119 = GetProcessHeap();
    HeapFree(v119, 0, v118);
    v3662[1] = 0LL;
    v103 = 4LL;
  }
  if ( lpMemb )
  {
    v120 = GetProcessHeap();
    HeapFree(v120, 0, lpMemb);
    v103 = 4LL;
  }
  if ( v3480 )
  {
    v121 = GetProcessHeap();
    HeapFree(v121, 0, v3480);
    v103 = 4LL;
  }
  if ( v102 < 0 )
    goto LABEL_3030;
  if ( !v3 )
    goto LABEL_3029;
  v3633 = 0LL;
  g_WarbirdNotificationInformation = v3;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, &Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    goto LABEL_2687;
  v3524 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60F8)(0LL, 0LL, 1027LL);
  if ( !v3524 )
  {
    GetLastError();
    goto LABEL_2687;
  }
  v454 = ((__int64 (*)(void))off_1400C6098)();
  v455 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v454;
  v3325 = g_WarbirdNotificationInformation;
  memset_0(&v3713, 0, 0x70uLL);
  v3341 = 0LL;
  v3433 = 0LL;
  v3733 = 0LL;
  v3748 = 0LL;
  v3746 = 0LL;
  v3749 = 0;
  v3747 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v456 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_657;
  v3278 = 0;
  v3297 = 0;
  v3460 = 0;
  v457 = WlSecureDesktop_midl_user_allocate(0x338uLL);
  dwBytesd = (WCHAR *)v457;
  if ( !v457 )
    goto LABEL_625;
  v458 = -1;
  v459 = v457 + 7;
  v460 = 0;
  v461 = (char *)&unk_1400A8A52;
  v462 = 0;
  v463 = 103LL;
  v464 = 0;
  do
  {
    v465 = (unsigned __int8)*(v461 - 1);
    v466 = (unsigned __int8)*(v461 - 2);
    v467 = (unsigned __int8)v461[2];
    v461 += 8;
    v468 = (unsigned __int8)*(v461 - 7) | (((unsigned __int8)*(v461 - 8) | ((v465 | (v466 << 8)) << 8)) << 8);
    v469 = v468 ^ v462;
    v470 = (unsigned __int8)*(v461 - 3) | (((unsigned __int8)*(v461 - 4) | (((unsigned __int8)*(v461 - 5) | (v467 << 8)) << 8)) << 8);
    v471 = v469 ^ v470 ^ v460 ^ 0xAC987321;
    v472 = (__ROL4__(v471, 10) + 4991 * __ROL4__(v471 + 1419157410, 5)) ^ v469;
    v473 = (43881 * __ROR4__(v472 + 133239679, 9) - __ROL4__(v472, 2)) ^ v471;
    v474 = (24670 * v473 - (v473 >> 13) - 123127970) ^ v472;
    v475 = (2033 * __ROL4__(v474 ^ 0xAB69, 6) - __ROL4__(v474, 2)) ^ v473;
    v476 = (133239679 - (v475 ^ 0xAB69605E)) ^ v474;
    v477 = (43881 * (v476 ^ 0x137F)) ^ __ROR4__(v476, 6) ^ v475;
    v478 = (__ROL4__(v477, 2) + 24670 * __ROR4__(v477 + 133239679, 15)) ^ v476;
    v479 = (2033 * __ROR4__(v478 + 1419157410, 14) - __ROL4__(v478, 8)) ^ v477;
    v480 = __ROR4__(v479, 10) ^ (4991 * __ROR4__(v479 ^ 0xAB69605E, 12)) ^ v478;
    v481 = v479 ^ (v480 >> 10) ^ (43881 * (v480 ^ 0x7F1));
    v482 = (2033 * (__ROR4__(~v481, 5) + 24670)) ^ v480;
    v483 = v481 ^ (v482 - 2033) ^ 0xAB69605E;
    v484 = ((v483 >> 2) + 4991 * __ROL4__(v481 ^ (v482 - 2033) ^ 0xAB6967AF, 2)) ^ v482;
    v485 = (__ROL4__(v484, 7) + 43881 * __ROR4__(v484 - 133239679, 6)) ^ v483;
    v486 = (24670 * (v485 ^ 0x137F) + __ROR4__(v485, 9)) ^ v484;
    v487 = (__ROL4__(v486, 7) + 2033 * __ROL4__(v486 ^ 0xAB69, 5)) ^ v485;
    v488 = v487 ^ v486 ^ 0xAC987321;
    v489 = (4991 * __ROR4__(v488, 3) - 219010071) ^ v487;
    v490 = (24670 * __ROR4__(v489 - 133239679, 1) - __ROR4__(v489, 6)) ^ v488;
    v491 = (__ROL4__(v490, 14) + 2033 * __ROL4__(v490 - 1419157410, 3)) ^ v489;
    v492 = (4991 * __ROL4__(v491 - 1419157410, 15) - __ROR4__(v491, 14)) ^ v490;
    v459 += 8;
    v493 = (v492 >> 3) ^ (43881 * (v492 ^ 0x605E)) ^ v491;
    v494 = 24670 * __ROL4__(v493 ^ 0x7F1137F, 4);
    v495 = v493;
    v496 = v458 ^ v493;
    v458 = v470;
    v497 = v464 ^ __ROL4__(v495, 2) ^ v494;
    v464 = v468;
    v498 = v497 ^ v492;
    *(v459 - 12) = v498;
    *(v459 - 8) = v496;
    v499 = __ROR4__(v498, 8);
    *(v459 - 13) = v499;
    v500 = __ROR4__(v496, 8);
    *(v459 - 9) = v500;
    v501 = __ROR4__(v499, 8);
    *(v459 - 14) = v501;
    v502 = __ROR4__(v500, 8);
    *(v459 - 10) = v502;
    v503 = __ROR4__(v501, 8);
    v504 = __ROR4__(v502, 8);
    *(v459 - 15) = v503;
    *(v459 - 11) = v504;
    v460 = __ROR4__(v504, 8);
    v462 = __ROR4__(v503, 8);
    --v463;
  }
  while ( v463 );
  v455 = v3325;
  v505 = 0LL;
  v2 = v3563;
  v506 = 0LL;
  v507 = dwBytesd;
  v508 = 0LL;
  do
  {
    v506 = _mm_xor_si128(v506, _mm_loadu_si128((const __m128i *)((char *)dwBytesd + v505)));
    v509 = _mm_loadu_si128((const __m128i *)((char *)dwBytesd + v505 + 16));
    v505 += 32LL;
    v508 = _mm_xor_si128(v508, v509);
  }
  while ( v505 < 0x320 );
  v510 = _mm_xor_si128(v508, v506);
  v511 = _mm_xor_si128(v510, _mm_srli_si128(v510, 8));
  v512 = _mm_xor_si128(v511, _mm_srli_si128(v511, 4));
  v513 = _mm_xor_si128(v512, _mm_srli_si128(v512, 2));
  for ( j = _mm_cvtsi128_si32(_mm_xor_si128(v513, _mm_srli_si128(v513, 1))); v505 < 0x338; ++v505 )
    j ^= *((_BYTE *)dwBytesd + v505);
  if ( j == 64LL )
  {
    *((_BYTE *)dwBytesd + 823) = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    if ( *(_BYTE *)dwBytesd )
    {
      while ( 1 )
      {
        v518 = v507;
        v519 = -1LL;
        do
          v72 = v507[++v519] == 0;
        while ( !v72 );
        v520 = &v507[v519];
        v3445 = (unsigned __int16 *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3460);
        if ( !GetModuleHandleExW(0, v518, (HMODULE *)v3445) )
          break;
        v521 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3460);
        v522 = 0;
        v3297 = 0;
        if ( **(_WORD **)v3445 == 23117 )
        {
          v523 = *(int *)(*(_QWORD *)v3445 + 60LL);
          if ( (unsigned int)v523 < 0x10000000 )
          {
            v524 = *(_QWORD *)v3445 + v523;
            if ( v524 >= *(_QWORD *)v3445 )
            {
              if ( *(_DWORD *)v524 == 17744 )
              {
                if ( ((*(_WORD *)(v524 + 24) - 267) & 0xFEFF) != 0 )
                {
                  v522 = -1073741811;
                  v3297 = -1073741811;
                }
                else
                {
                  *(_QWORD *)(v3445 + 6) = *(_QWORD *)(v524 + 136);
                  *((_DWORD *)v3445 + 2) = *(_DWORD *)(v524 + 80);
                }
              }
              else
              {
                v522 = -1073741701;
                v3297 = -1073741701;
              }
            }
            else
            {
              v522 = -1073741701;
              v3297 = -1073741701;
            }
          }
          else
          {
            v522 = -1073741701;
            v3297 = -1073741701;
          }
        }
        else
        {
          v522 = -1073741701;
          v3297 = -1073741701;
        }
        v525 = *(_DWORD *)(v520 + 1);
        v526 = 0;
        v507 = v520 + 3;
        v3307 = v525;
        for ( k = 0; v526 < v3307; k = v526 )
        {
          v527 = (const CHAR *)v507;
          v528 = -1LL;
          do
            ++v528;
          while ( *((_BYTE *)v507 + v528) );
          v507 = (const WCHAR *)((char *)v507 + v528 + 1);
          if ( v522 >= 0 )
          {
            v529 = (void **)GetProcAddress(*v521, v527);
            if ( !v529 )
              goto LABEL_655;
            v521 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3460);
            (&WARBIRD::g_FuncAddress)[v3278] = v529;
            v522 = v3297;
            v526 = k;
          }
          ++v3278;
          ++v526;
        }
        ++v3460;
        if ( !*(_BYTE *)v507 )
          goto LABEL_655;
      }
      v3297 = -1073741702;
    }
LABEL_655:
    v530 = GetProcessHeap();
    HeapFree(v530, 0, dwBytesd);
    if ( v3297 < 0 )
      goto LABEL_625;
    v456 = g_WarbirdSecureFunctionsRefCount;
LABEL_657:
    g_WarbirdSecureFunctionsRefCount = v456 + 1;
    goto LABEL_658;
  }
  v515 = GetProcessHeap();
  HeapFree(v515, 0, dwBytesd);
LABEL_625:
  v516 = 4LL;
  v517 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  dwBytese = 4LL;
  do
  {
    if ( *v517 )
    {
      FreeLibrary(*v517);
      v516 = dwBytese;
    }
    v517 += 3;
    dwBytese = --v516;
  }
  while ( v516 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
LABEL_658:
  v3279 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v3634 = 0LL;
  v3672 = 0LL;
  v3298 = 0;
  dwBytesf = 0LL;
  v3446 = 0LL;
  v3345 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v531 = g_WarbirdSecureFunctionsRefCount;
  if ( !g_WarbirdSecureFunctionsRefCount )
  {
    v3461 = 0;
    v3308 = 0;
    v3391 = 0;
    v532 = (WCHAR *)WlSecureDesktop_midl_user_allocate(0x338uLL);
    lpModuleNamea = v532;
    if ( !v532 )
      goto LABEL_670;
    v533 = 0;
    v534 = (char *)v532 + 7;
    v535 = -1;
    v536 = (char *)&unk_1400A8A52;
    v537 = 0;
    v538 = 0;
    v539 = 103LL;
    do
    {
      v540 = (unsigned __int8)*(v536 - 1);
      v541 = (unsigned __int8)*(v536 - 2);
      v542 = (unsigned __int8)v536[2];
      v536 += 8;
      v543 = (unsigned __int8)*(v536 - 7) | (((unsigned __int8)*(v536 - 8) | ((v540 | (v541 << 8)) << 8)) << 8);
      v544 = v543 ^ v538;
      v545 = (unsigned __int8)*(v536 - 3) | (((unsigned __int8)*(v536 - 4) | (((unsigned __int8)*(v536 - 5) | (v542 << 8)) << 8)) << 8);
      v546 = v545 ^ v537 ^ v544 ^ 0xAC987321;
      v547 = (__ROL4__(v546, 10) + 4991 * __ROL4__(v546 + 1419157410, 5)) ^ v544;
      v548 = (43881 * __ROR4__(v547 + 133239679, 9) - __ROL4__(v547, 2)) ^ v546;
      v549 = (24670 * v548 - (v548 >> 13) - 123127970) ^ v547;
      v550 = (2033 * __ROL4__(v549 ^ 0xAB69, 6) - __ROL4__(v549, 2)) ^ v548;
      v551 = (133239679 - (v550 ^ 0xAB69605E)) ^ v549;
      v552 = (43881 * (v551 ^ 0x137F)) ^ __ROR4__(v551, 6) ^ v550;
      v553 = (__ROL4__(v552, 2) + 24670 * __ROR4__(v552 + 133239679, 15)) ^ v551;
      v554 = (2033 * __ROR4__(v553 + 1419157410, 14) - __ROL4__(v553, 8)) ^ v552;
      v555 = __ROR4__(v554, 10) ^ (4991 * __ROR4__(v554 ^ 0xAB69605E, 12)) ^ v553;
      v556 = v554 ^ (v555 >> 10) ^ (43881 * (v555 ^ 0x7F1));
      v557 = (2033 * (__ROR4__(~v556, 5) + 24670)) ^ v555;
      v558 = v556 ^ (v557 - 2033) ^ 0xAB69605E;
      v559 = ((v558 >> 2) + 4991 * __ROL4__(v556 ^ (v557 - 2033) ^ 0xAB6967AF, 2)) ^ v557;
      v560 = (__ROL4__(v559, 7) + 43881 * __ROR4__(v559 - 133239679, 6)) ^ v558;
      v561 = (24670 * (v560 ^ 0x137F) + __ROR4__(v560, 9)) ^ v559;
      v562 = (__ROL4__(v561, 7) + 2033 * __ROL4__(v561 ^ 0xAB69, 5)) ^ v560;
      v563 = v561 ^ v562 ^ 0xAC987321;
      v564 = (4991 * __ROR4__(v563, 3) - 219010071) ^ v562;
      v565 = (24670 * __ROR4__(v564 - 133239679, 1) - __ROR4__(v564, 6)) ^ v563;
      v566 = (__ROL4__(v565, 14) + 2033 * __ROL4__(v565 - 1419157410, 3)) ^ v564;
      v567 = (4991 * __ROL4__(v566 - 1419157410, 15) - __ROR4__(v566, 14)) ^ v565;
      v534 += 8;
      v568 = (v567 >> 3) ^ (43881 * (v567 ^ 0x605E)) ^ v566;
      v569 = 24670 * __ROL4__(v568 ^ 0x7F1137F, 4);
      v570 = v568;
      v571 = v535 ^ v568;
      v535 = v545;
      v572 = v533 ^ __ROL4__(v570, 2) ^ v569;
      v533 = v543;
      v573 = v572 ^ v567;
      *(v534 - 12) = v573;
      *(v534 - 8) = v571;
      v574 = __ROR4__(v573, 8);
      *(v534 - 13) = v574;
      v575 = __ROR4__(v571, 8);
      *(v534 - 9) = v575;
      v576 = __ROR4__(v574, 8);
      *(v534 - 14) = v576;
      v577 = __ROR4__(v575, 8);
      *(v534 - 10) = v577;
      v578 = __ROR4__(v576, 8);
      v579 = __ROR4__(v577, 8);
      *(v534 - 15) = v578;
      *(v534 - 11) = v579;
      v537 = __ROR4__(v579, 8);
      v538 = __ROR4__(v578, 8);
      --v539;
    }
    while ( v539 );
    v455 = v3325;
    v580 = 0LL;
    v2 = v3563;
    v581 = 0LL;
    v102 = (int)v3533;
    v582 = 0LL;
    v583 = lpModuleNamea;
    do
    {
      v581 = _mm_xor_si128(v581, _mm_loadu_si128((const __m128i *)((char *)lpModuleNamea + v580)));
      v584 = _mm_loadu_si128((const __m128i *)((char *)lpModuleNamea + v580 + 16));
      v580 += 32LL;
      v582 = _mm_xor_si128(v582, v584);
    }
    while ( v580 < 0x320 );
    v585 = _mm_xor_si128(v582, v581);
    v586 = _mm_xor_si128(v585, _mm_srli_si128(v585, 8));
    v587 = _mm_xor_si128(v586, _mm_srli_si128(v586, 4));
    v588 = _mm_xor_si128(v587, _mm_srli_si128(v587, 2));
    for ( m = _mm_cvtsi128_si32(_mm_xor_si128(v588, _mm_srli_si128(v588, 1))); v580 < 0x338; ++v580 )
      m ^= *((_BYTE *)lpModuleNamea + v580);
    if ( m != 64LL )
    {
      v590 = GetProcessHeap();
      HeapFree(v590, 0, lpModuleNamea);
LABEL_670:
      v591 = 4LL;
      v592 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      lpModuleNameb = 4LL;
      do
      {
        if ( *v592 )
        {
          FreeLibrary(*v592);
          v591 = lpModuleNameb;
        }
        v592 += 3;
        lpModuleNameb = --v591;
      }
      while ( v591 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
      goto LABEL_703;
    }
    *((_BYTE *)lpModuleNamea + 823) = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    if ( *(_BYTE *)lpModuleNamea )
    {
      while ( 1 )
      {
        v593 = v583;
        v594 = -1LL;
        do
          v72 = v583[++v594] == 0;
        while ( !v72 );
        v595 = &v583[v594];
        v3416 = (char *)&WARBIRD::g_arModuleInfo + 24 * v3391;
        if ( !GetModuleHandleExW(0, v593, (HMODULE *)v3416) )
          break;
        v596 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3391);
        v597 = 0;
        v3308 = 0;
        if ( **(_WORD **)v3416 == 23117 )
        {
          v598 = *(int *)(*(_QWORD *)v3416 + 60LL);
          if ( (unsigned int)v598 < 0x10000000 )
          {
            v599 = *(_QWORD *)v3416 + v598;
            if ( v599 >= *(_QWORD *)v3416 )
            {
              if ( *(_DWORD *)v599 == 17744 )
              {
                if ( ((*(_WORD *)(v599 + 24) - 267) & 0xFEFF) != 0 )
                {
                  v597 = -1073741811;
                  v3308 = -1073741811;
                }
                else
                {
                  *(_QWORD *)(v3416 + 12) = *(_QWORD *)(v599 + 136);
                  *((_DWORD *)v3416 + 2) = *(_DWORD *)(v599 + 80);
                }
              }
              else
              {
                v597 = -1073741701;
                v3308 = -1073741701;
              }
            }
            else
            {
              v597 = -1073741701;
              v3308 = -1073741701;
            }
          }
          else
          {
            v597 = -1073741701;
            v3308 = -1073741701;
          }
        }
        else
        {
          v597 = -1073741701;
          v3308 = -1073741701;
        }
        v600 = *(_DWORD *)(v595 + 1);
        v601 = 0;
        v583 = v595 + 3;
        v3326 = v600;
        for ( n = 0; v601 < v3326; n = v601 )
        {
          v602 = (const CHAR *)v583;
          v603 = -1LL;
          do
            ++v603;
          while ( *((_BYTE *)v583 + v603) );
          v583 = (WCHAR *)((char *)v583 + v603 + 1);
          if ( v597 >= 0 )
          {
            v604 = (void **)GetProcAddress(*v596, v602);
            if ( !v604 )
              goto LABEL_700;
            v596 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3391);
            (&WARBIRD::g_FuncAddress)[v3461] = v604;
            v597 = v3308;
            v601 = n;
          }
          ++v3461;
          ++v601;
        }
        ++v3391;
        if ( !*(_BYTE *)v583 )
          goto LABEL_700;
      }
      v3308 = -1073741702;
    }
LABEL_700:
    v605 = GetProcessHeap();
    HeapFree(v605, 0, lpModuleNamea);
    if ( v3308 < 0 )
      goto LABEL_670;
    v531 = g_WarbirdSecureFunctionsRefCount;
  }
  g_WarbirdSecureFunctionsRefCount = v531 + 1;
LABEL_703:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v3713, 0, 0x70uLL);
  v3327 = v455 & 0xF;
  v3786[0] = (v455 >> 4) & 0xF;
  v3786[1] = (v455 >> 8) & 0xF;
  v3733 = 0LL;
  v3786[2] = (v455 >> 12) & 0xF;
  lpModuleNamec = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60F8)(0LL, 0LL, 1027LL);
  v3462 = -1;
  if ( !lpModuleNamec )
  {
    v606 = GetLastError();
    v3534 = v606;
    v607 = v606;
    if ( v606 > 0 )
    {
      v607 = (unsigned __int16)v606 | 0x80070000;
      v3534 = v607;
    }
    if ( v607 >= 0 )
    {
      v607 = -2147467259;
      v3534 = -2147467259;
    }
    goto LABEL_2394;
  }
  v3635 = 0LL;
  v3636 = 0LL;
  v3637 = 0LL;
  v3638 = 0LL;
  v3639[0] = 0LL;
  v3600[0] = 0LL;
  v3577 = 0;
  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400C60A0)(
                        8LL,
                        &v3532,
                        0LL,
                        &v3577) )
  {
    v608 = GetLastError();
    v607 = v608;
    if ( v608 <= 0 )
      goto LABEL_721;
    goto LABEL_720;
  }
  v609 = (char *)WlSecureDesktop_midl_user_allocate(2LL * v3577);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3639);
  if ( !v609 )
  {
    v3639[0] = 0LL;
LABEL_715:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3600);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3639);
    goto LABEL_717;
  }
  v3639[0] = v609;
  v610 = WlSecureDesktop_midl_user_allocate(4LL * (v3532 + 1));
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3600);
  if ( !v610 )
  {
    v3600[0] = 0LL;
    goto LABEL_715;
  }
  v3600[0] = v610;
  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, unsigned int *, char *, unsigned int *))off_1400C60A0)(
                        8LL,
                        &v3532,
                        v609,
                        &v3577) )
  {
    v608 = GetLastError();
    v607 = v608;
    if ( v608 <= 0 )
    {
LABEL_721:
      if ( v607 >= 0 )
        v607 = -2147467259;
      v3534 = v607;
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3600);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3639);
      goto LABEL_2274;
    }
LABEL_720:
    v607 = (unsigned __int16)v608 | 0x80070000;
    goto LABEL_721;
  }
  v611 = v610;
  if ( v3532 )
  {
    v612 = v610;
    for ( ii = 0; ii < v3532; ++ii )
    {
      *v612 = ((__int64 (__fastcall *)(char *, _QWORD))off_1400C60B0)(v609, 0LL);
      v614 = -1LL;
      do
        v72 = *(_WORD *)&v609[2 * v614++ + 2] == 0;
      while ( !v72 );
      ++v612;
      v609 += 2 * v614 + 2;
    }
    v3600[0] = v612;
    v611 = v612;
  }
  *v611 = 1033;
  v615 = v3532;
  v3600[0] = 0LL;
  v3635 = v610;
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3600);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v3639);
  v3309 = 0;
  v616 = 0;
  v617 = 0;
  v618 = v615 + 1;
  if ( v618 )
  {
    v619 = 0LL;
    while ( 2 )
    {
      v620 = 0;
      v621 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
      do
      {
        if ( v610[v619] == *v621 )
        {
          v616 = v620;
          v3309 = v620;
          goto LABEL_738;
        }
        ++v620;
        ++v621;
      }
      while ( v620 < 0x26 );
      ++v617;
      ++v619;
      if ( v617 < v618 )
        continue;
      break;
    }
  }
LABEL_738:
  v622 = v616;
  v3392 = 0;
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400C60A8)(
                       *((unsigned int *)&`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray
                       + v616),
                       v3787,
                       85LL)
    && (int)((__int64 (__fastcall *)(_BYTE *, __int64, char *))off_1400C6090)(v3787, 88LL, &v3738) > 0 )
  {
    v3392 = (v3739 >> 27) & 1;
  }
  v623 = -1LL;
  v3785[0] = L"Segoe UI Light";
  do
    v72 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::wszFontArray[++v623] == 0;
  while ( !v72 );
  v624 = &`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::wszFontArray[v623];
  v625 = -1LL;
  v626 = v624 + 1;
  v3785[1] = v626;
  do
    v72 = v626[++v625] == 0;
  while ( !v72 );
  v627 = &v626[v625];
  v628 = -1LL;
  v629 = v627 + 1;
  v3785[2] = v629;
  do
    ++v628;
  while ( v629[v628] );
  v630 = &v629[v628 + 1];
  v631 = -1LL;
  v3785[3] = v630;
  do
    ++v631;
  while ( v630[v631] );
  v632 = &v630[v631 + 1];
  v633 = -1LL;
  v3785[4] = v632;
  do
    ++v633;
  while ( v632[v633] );
  v634 = &v632[v633 + 1];
  v635 = -1LL;
  v3785[5] = v634;
  do
    ++v635;
  while ( v634[v635] );
  v636 = &v634[v635 + 1];
  v637 = -1LL;
  v3785[6] = v636;
  do
    ++v637;
  while ( v636[v637] );
  v638 = &v636[v637 + 1];
  v639 = -1LL;
  v3785[7] = v638;
  do
    ++v639;
  while ( v638[v639] );
  v640 = (__int64)&v638[v639 + 1];
  v641 = -1LL;
  v3785[8] = v640;
  do
    ++v641;
  while ( *(_WORD *)(v640 + 2 * v641) );
  v642 = v640 + 2 * (v641 + 1);
  v643 = -1LL;
  v3785[9] = v642;
  do
    ++v643;
  while ( *(_WORD *)(v642 + 2 * v643) );
  v644 = v642 + 2 * (v643 + 1);
  v645 = -1LL;
  v3785[10] = v644;
  do
    ++v645;
  while ( *(_WORD *)(v644 + 2 * v645) );
  v646 = v644 + 2 * (v645 + 1);
  v647 = -1LL;
  v3785[11] = v646;
  do
    ++v647;
  while ( *(_WORD *)(v646 + 2 * v647) );
  v648 = v646 + 2 * (v647 + 1);
  v649 = -1LL;
  v3785[12] = v648;
  do
    ++v649;
  while ( *(_WORD *)(v648 + 2 * v649) );
  v650 = v648 + 2 * (v649 + 1);
  v651 = -1LL;
  v3785[13] = v650;
  do
    ++v651;
  while ( *(_WORD *)(v650 + 2 * v651) );
  v652 = v650 + 2 * (v651 + 1);
  v653 = -1LL;
  v3785[14] = v652;
  do
    ++v653;
  while ( *(_WORD *)(v652 + 2 * v653) );
  v654 = v652 + 2 * (v653 + 1);
  v655 = -1LL;
  v3785[15] = v654;
  do
    ++v655;
  while ( *(_WORD *)(v654 + 2 * v655) );
  v656 = v654 + 2 * (v655 + 1);
  v657 = -1LL;
  v3785[16] = v656;
  do
    ++v657;
  while ( *(_WORD *)(v656 + 2 * v657) );
  v658 = v656 + 2 * (v657 + 1);
  v659 = -1LL;
  v3785[17] = v658;
  do
    v72 = *(_WORD *)(v658 + 2 * v659++ + 2) == 0;
  while ( !v72 );
  v3785[18] = v658 + 2 + 2 * v659;
  dwBytesf = v3785[*((unsigned __int8 *)&`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping
                   + 3 * v622)];
  v3446 = (unsigned __int16 *)v3785[*((unsigned __int8 *)&unk_1400AA231 + 3 * v622)];
  v3345 = (unsigned __int16 *)v3785[*((unsigned __int8 *)&unk_1400AA232 + 3 * v622)];
  v660 = (char *)WlSecureDesktop_midl_user_allocate(0x1C90uLL);
  v3417 = v660;
  if ( !v660 )
  {
LABEL_717:
    v607 = -2147024882;
    v3534 = -2147024882;
    goto LABEL_2274;
  }
  v661 = -1;
  v662 = v660 + 7;
  v663 = 0;
  v664 = (char *)&unk_1400B2DB2;
  v665 = 0;
  v666 = 914LL;
  v667 = 0;
  do
  {
    v668 = (unsigned __int8)*(v664 - 1);
    v669 = (unsigned __int8)*(v664 - 2);
    v670 = (unsigned __int8)v664[2];
    v664 += 8;
    v671 = (unsigned __int8)*(v664 - 7) | (((unsigned __int8)*(v664 - 8) | ((v668 | (v669 << 8)) << 8)) << 8);
    v672 = v671 ^ v665;
    v673 = (unsigned __int8)*(v664 - 3) | (((unsigned __int8)*(v664 - 4) | (((unsigned __int8)*(v664 - 5) | (v670 << 8)) << 8)) << 8);
    v674 = v672 ^ v673 ^ v663 ^ 0xAC987321;
    v675 = (__ROL4__(v674, 10) + 4991 * __ROL4__(v674 + 1419157410, 5)) ^ v672;
    v676 = (43881 * __ROR4__(v675 + 133239679, 9) - __ROL4__(v675, 2)) ^ v674;
    v677 = (24670 * v676 - (v676 >> 13) - 123127970) ^ v675;
    v678 = (2033 * __ROL4__(v677 ^ 0xAB69, 6) - __ROL4__(v677, 2)) ^ v676;
    v679 = (133239679 - (v678 ^ 0xAB69605E)) ^ v677;
    v680 = (43881 * (v679 ^ 0x137F)) ^ __ROR4__(v679, 6) ^ v678;
    v681 = (__ROL4__(v680, 2) + 24670 * __ROR4__(v680 + 133239679, 15)) ^ v679;
    v682 = (2033 * __ROR4__(v681 + 1419157410, 14) - __ROL4__(v681, 8)) ^ v680;
    v683 = __ROR4__(v682, 10) ^ (4991 * __ROR4__(v682 ^ 0xAB69605E, 12)) ^ v681;
    v684 = (v683 >> 10) ^ (43881 * (v683 ^ 0x7F1)) ^ v682;
    v685 = (2033 * (__ROR4__(~v684, 5) + 24670)) ^ v683;
    v686 = v684 ^ (v685 - 2033) ^ 0xAB69605E;
    v687 = ((v686 >> 2) + 4991 * __ROL4__(v684 ^ (v685 - 2033) ^ 0xAB6967AF, 2)) ^ v685;
    v688 = (__ROL4__(v687, 7) + 43881 * __ROR4__(v687 - 133239679, 6)) ^ v686;
    v689 = (24670 * (v688 ^ 0x137F) + __ROR4__(v688, 9)) ^ v687;
    v690 = (__ROL4__(v689, 7) + 2033 * __ROL4__(v689 ^ 0xAB69, 5)) ^ v688;
    v691 = v689 ^ v690 ^ 0xAC987321;
    v692 = (4991 * __ROR4__(v691, 3) - 219010071) ^ v690;
    v693 = (24670 * __ROR4__(v692 - 133239679, 1) - __ROR4__(v692, 6)) ^ v691;
    v694 = (__ROL4__(v693, 14) + 2033 * __ROL4__(v693 - 1419157410, 3)) ^ v692;
    v695 = (4991 * __ROL4__(v694 - 1419157410, 15) - __ROR4__(v694, 14)) ^ v693;
    v662 += 8;
    v696 = (v695 >> 3) ^ (43881 * (v695 ^ 0x605E)) ^ v694;
    v697 = 24670 * __ROL4__(v696 ^ 0x7F1137F, 4);
    v698 = v696;
    v699 = v661 ^ v696;
    v661 = v673;
    v700 = v667 ^ v695 ^ __ROL4__(v698, 2) ^ v697;
    v667 = v671;
    *(v662 - 12) = v700;
    *(v662 - 8) = v699;
    v701 = __ROR4__(v700, 8);
    *(v662 - 13) = v701;
    v702 = __ROR4__(v699, 8);
    *(v662 - 9) = v702;
    v703 = __ROR4__(v701, 8);
    *(v662 - 14) = v703;
    v704 = __ROR4__(v702, 8);
    *(v662 - 10) = v704;
    v705 = __ROR4__(v703, 8);
    v706 = __ROR4__(v704, 8);
    *(v662 - 15) = v705;
    *(v662 - 11) = v706;
    v663 = __ROR4__(v706, 8);
    v665 = __ROR4__(v705, 8);
    --v666;
  }
  while ( v666 );
  v2 = v3563;
  v707 = 0LL;
  v102 = (int)v3533;
  v708 = 0LL;
  v709 = v3417;
  v710 = 0LL;
  do
  {
    v708 = _mm_xor_si128(v708, _mm_loadu_si128((const __m128i *)&v3417[v707]));
    v711 = _mm_loadu_si128((const __m128i *)&v3417[v707 + 16]);
    v707 += 32LL;
    v712 = _mm_xor_si128(v711, v710);
    v710 = v712;
  }
  while ( v707 < 0x1C80 );
  v713 = _mm_xor_si128(v708, v712);
  v714 = _mm_xor_si128(v713, _mm_srli_si128(v713, 8));
  v715 = _mm_xor_si128(v714, _mm_srli_si128(v714, 4));
  v716 = _mm_xor_si128(v715, _mm_srli_si128(v715, 2));
  for ( jj = _mm_cvtsi128_si32(_mm_xor_si128(v716, _mm_srli_si128(v716, 1))); v707 < 0x1C90; ++v707 )
    jj ^= v3417[v707];
  if ( jj != 127LL )
  {
    v718 = GetProcessHeap();
    HeapFree(v718, 0, v3417);
    v607 = -1073425151;
    goto LABEL_2274;
  }
  v719 = v3779;
  v3636 = v3417;
  v720 = 6LL;
  v3637 = 7312LL;
  v3534 = 0;
  do
  {
    v721 = -1LL;
    do
      v72 = v709[++v721] == 0;
    while ( !v72 );
    v722 = v721 + 1;
    v723 = -1LL;
    v724 = &v709[v722];
    if ( !v3309 )
    {
      *v719 = (__int64)v709;
      do
        v72 = v724[++v723] == 0;
      while ( !v72 );
      v725 = v723 + 1;
      v726 = -1LL;
      v727 = &v724[v725];
      do
        v72 = v727[++v726] == 0;
      while ( !v72 );
      v728 = v726 + 1;
      v729 = -1LL;
      v730 = &v727[v728];
      do
        v72 = v730[++v729] == 0;
      while ( !v72 );
      v731 = v729 + 1;
      v732 = -1LL;
      v733 = &v730[v731];
      do
        v72 = v733[++v732] == 0;
      while ( !v72 );
      v734 = v732 + 1;
      v735 = -1LL;
      v736 = &v733[v734];
      do
        v72 = v736[++v735] == 0;
      while ( !v72 );
      v737 = v735 + 1;
      v738 = -1LL;
      v739 = &v736[v737];
      do
        v72 = v739[++v738] == 0;
      while ( !v72 );
      v740 = v738 + 1;
      v741 = -1LL;
      v742 = &v739[v740];
      do
        v72 = v742[++v741] == 0;
      while ( !v72 );
      v743 = v741 + 1;
      v744 = -1LL;
      v745 = (__int64)&v742[v743];
      do
        v72 = *(_BYTE *)(v745 + v744++ + 1) == 0;
      while ( !v72 );
      v746 = v744 + 1;
      v747 = -1LL;
      v748 = v745 + v746;
      do
        v72 = *(_BYTE *)(v748 + v747++ + 1) == 0;
      while ( !v72 );
      v749 = v747 + 1;
      v750 = -1LL;
      v751 = v748 + v749;
      do
        v72 = *(_BYTE *)(v751 + v750++ + 1) == 0;
      while ( !v72 );
      v752 = v750 + 1;
      v753 = -1LL;
      v754 = v751 + v752;
      do
        v72 = *(_BYTE *)(v754 + v753++ + 1) == 0;
      while ( !v72 );
      v755 = v753 + 1;
      v756 = -1LL;
      v757 = v754 + v755;
      do
        v72 = *(_BYTE *)(v757 + v756++ + 1) == 0;
      while ( !v72 );
      v758 = v756 + 1;
      v759 = -1LL;
      v760 = v757 + v758;
      do
        v72 = *(_BYTE *)(v760 + v759++ + 1) == 0;
      while ( !v72 );
      v761 = v759 + 1;
      v762 = -1LL;
      v763 = v760 + v761;
      do
        v72 = *(_BYTE *)(v763 + v762++ + 1) == 0;
      while ( !v72 );
      v764 = v762 + 1;
      v765 = -1LL;
      v766 = v763 + v764;
      do
        v72 = *(_BYTE *)(v766 + v765++ + 1) == 0;
      while ( !v72 );
      v767 = v765 + 1;
      v768 = -1LL;
      v769 = v766 + v767;
      do
        v72 = *(_BYTE *)(v769 + v768++ + 1) == 0;
      while ( !v72 );
      v770 = v768 + 1;
      v771 = -1LL;
      v772 = v769 + v770;
      do
        v72 = *(_BYTE *)(v772 + v771++ + 1) == 0;
      while ( !v72 );
      v773 = v771 + 1;
      v774 = -1LL;
      v775 = v772 + v773;
      do
        v72 = *(_BYTE *)(v775 + v774++ + 1) == 0;
      while ( !v72 );
      v776 = v774 + 1;
      v777 = -1LL;
      v778 = v775 + v776;
      do
        v72 = *(_BYTE *)(v778 + v777++ + 1) == 0;
      while ( !v72 );
      v779 = v777 + 1;
      v780 = -1LL;
      v781 = v778 + v779;
      do
        v72 = *(_BYTE *)(v781 + v780++ + 1) == 0;
      while ( !v72 );
      v782 = v780 + 1;
      v783 = -1LL;
      v784 = v781 + v782;
      do
        v72 = *(_BYTE *)(v784 + v783++ + 1) == 0;
      while ( !v72 );
      v785 = v783 + 1;
      v786 = -1LL;
      v787 = v784 + v785;
      do
        v72 = *(_BYTE *)(v787 + v786++ + 1) == 0;
      while ( !v72 );
      v788 = v786 + 1;
      v789 = -1LL;
      v790 = v787 + v788;
      do
        v72 = *(_BYTE *)(v790 + v789++ + 1) == 0;
      while ( !v72 );
      v791 = v789 + 1;
      v792 = -1LL;
      v793 = v790 + v791;
      do
        v72 = *(_BYTE *)(v793 + v792++ + 1) == 0;
      while ( !v72 );
      v794 = v792 + 1;
      v795 = -1LL;
      v796 = v793 + v794;
      do
        v72 = *(_BYTE *)(v796 + v795++ + 1) == 0;
      while ( !v72 );
      v797 = v795 + 1;
      v798 = -1LL;
      v799 = v796 + v797;
      do
        v72 = *(_BYTE *)(v799 + v798++ + 1) == 0;
      while ( !v72 );
      v800 = v798 + 1;
      v801 = -1LL;
      v802 = v799 + v800;
      do
        v72 = *(_BYTE *)(v802 + v801++ + 1) == 0;
      while ( !v72 );
      v803 = v801 + 1;
      v804 = -1LL;
      v805 = v802 + v803;
      do
        v72 = *(_BYTE *)(v805 + v804++ + 1) == 0;
      while ( !v72 );
      v806 = v804 + 1;
      v807 = -1LL;
      v808 = v805 + v806;
      do
        ++v807;
      while ( *(_BYTE *)(v808 + v807) );
      v809 = v808 + v807 + 1;
      goto LABEL_849;
    }
    do
      v72 = v724[++v723] == 0;
    while ( !v72 );
    v828 = v723 + 1;
    v829 = -1LL;
    v830 = &v724[v828];
    if ( v3309 == 1 )
    {
      *v719 = (__int64)v724;
      do
        v72 = v830[++v829] == 0;
      while ( !v72 );
      v831 = v829 + 1;
      v832 = -1LL;
      v833 = &v830[v831];
      do
        v72 = v833[++v832] == 0;
      while ( !v72 );
      v834 = v832 + 1;
      v835 = -1LL;
      v836 = &v833[v834];
      do
        v72 = v836[++v835] == 0;
      while ( !v72 );
      v837 = v835 + 1;
      v838 = -1LL;
      v839 = &v836[v837];
      do
        v72 = v839[++v838] == 0;
      while ( !v72 );
      v840 = v838 + 1;
      v841 = -1LL;
      v842 = &v839[v840];
      do
        v72 = v842[++v841] == 0;
      while ( !v72 );
      v843 = v841 + 1;
      v844 = -1LL;
      v845 = &v842[v843];
      do
        v72 = v845[++v844] == 0;
      while ( !v72 );
      v846 = v844 + 1;
      v847 = -1LL;
      v848 = (__int64)&v845[v846];
      do
        v72 = *(_BYTE *)(v848 + v847++ + 1) == 0;
      while ( !v72 );
      v849 = v847 + 1;
      v850 = -1LL;
      v851 = v848 + v849;
      do
        v72 = *(_BYTE *)(v851 + v850++ + 1) == 0;
      while ( !v72 );
      v852 = v850 + 1;
      v853 = -1LL;
      v854 = v851 + v852;
      do
        v72 = *(_BYTE *)(v854 + v853++ + 1) == 0;
      while ( !v72 );
      v855 = v853 + 1;
      v856 = -1LL;
      v857 = v854 + v855;
      do
        v72 = *(_BYTE *)(v857 + v856++ + 1) == 0;
      while ( !v72 );
      v858 = v856 + 1;
      v859 = -1LL;
      v860 = v857 + v858;
      do
        v72 = *(_BYTE *)(v860 + v859++ + 1) == 0;
      while ( !v72 );
      v861 = v859 + 1;
      v862 = -1LL;
      v863 = v860 + v861;
      do
        v72 = *(_BYTE *)(v863 + v862++ + 1) == 0;
      while ( !v72 );
      v864 = v862 + 1;
      v865 = -1LL;
      v866 = v863 + v864;
      do
        v72 = *(_BYTE *)(v866 + v865++ + 1) == 0;
      while ( !v72 );
      v867 = v865 + 1;
      v868 = -1LL;
      v869 = v866 + v867;
      do
        v72 = *(_BYTE *)(v869 + v868++ + 1) == 0;
      while ( !v72 );
      v870 = v868 + 1;
      v871 = -1LL;
      v872 = v869 + v870;
      do
        v72 = *(_BYTE *)(v872 + v871++ + 1) == 0;
      while ( !v72 );
      v873 = v871 + 1;
      v874 = -1LL;
      v875 = v872 + v873;
      do
        v72 = *(_BYTE *)(v875 + v874++ + 1) == 0;
      while ( !v72 );
      v876 = v874 + 1;
      v877 = -1LL;
      v878 = v875 + v876;
      do
        v72 = *(_BYTE *)(v878 + v877++ + 1) == 0;
      while ( !v72 );
      v879 = v877 + 1;
      v880 = -1LL;
      v881 = v878 + v879;
      do
        v72 = *(_BYTE *)(v881 + v880++ + 1) == 0;
      while ( !v72 );
      v882 = v880 + 1;
      v883 = -1LL;
      v884 = v881 + v882;
      do
        v72 = *(_BYTE *)(v884 + v883++ + 1) == 0;
      while ( !v72 );
      v885 = v883 + 1;
      v886 = -1LL;
      v887 = v884 + v885;
      do
        v72 = *(_BYTE *)(v887 + v886++ + 1) == 0;
      while ( !v72 );
      v888 = v886 + 1;
      v889 = -1LL;
      v890 = v887 + v888;
      do
        v72 = *(_BYTE *)(v890 + v889++ + 1) == 0;
      while ( !v72 );
      v891 = v889 + 1;
      v892 = -1LL;
      v893 = v890 + v891;
      do
        v72 = *(_BYTE *)(v893 + v892++ + 1) == 0;
      while ( !v72 );
      v894 = v892 + 1;
      v895 = -1LL;
      v896 = v893 + v894;
      do
        v72 = *(_BYTE *)(v896 + v895++ + 1) == 0;
      while ( !v72 );
      v897 = v895 + 1;
      v898 = -1LL;
      v899 = v896 + v897;
      do
        v72 = *(_BYTE *)(v899 + v898++ + 1) == 0;
      while ( !v72 );
      v900 = v898 + 1;
      v901 = -1LL;
      v902 = v899 + v900;
      do
        v72 = *(_BYTE *)(v902 + v901++ + 1) == 0;
      while ( !v72 );
      v903 = v901 + 1;
      v904 = -1LL;
      v905 = v902 + v903;
      do
        v72 = *(_BYTE *)(v905 + v904++ + 1) == 0;
      while ( !v72 );
      v906 = v904 + 1;
      v907 = -1LL;
      v908 = v905 + v906;
      do
        v72 = *(_BYTE *)(v908 + v907++ + 1) == 0;
      while ( !v72 );
      v909 = v907 + 1;
      v910 = -1LL;
      v911 = v908 + v909;
      do
        ++v910;
      while ( *(_BYTE *)(v911 + v910) );
      v912 = v910 + 1 + v911;
      v913 = -1LL;
      do
        ++v913;
      while ( *(_BYTE *)(v912 + v913) );
      v811 = v912 + v913 + 1;
      goto LABEL_926;
    }
    do
      v72 = v830[++v829] == 0;
    while ( !v72 );
    v929 = v829 + 1;
    v930 = -1LL;
    v931 = (__int64)&v830[v929];
    if ( v3309 == 2 )
    {
      *v719 = (__int64)v830;
      do
        v72 = *(_BYTE *)(v931 + v930++ + 1) == 0;
      while ( !v72 );
      v932 = v930 + 1;
      v933 = -1LL;
      v934 = v931 + v932;
      do
        v72 = *(_BYTE *)(v934 + v933++ + 1) == 0;
      while ( !v72 );
      v935 = v933 + 1;
      v936 = -1LL;
      v937 = v934 + v935;
      do
        v72 = *(_BYTE *)(v937 + v936++ + 1) == 0;
      while ( !v72 );
      v938 = v936 + 1;
      v939 = -1LL;
      v940 = v937 + v938;
      do
        v72 = *(_BYTE *)(v940 + v939++ + 1) == 0;
      while ( !v72 );
      v941 = v939 + 1;
      v942 = -1LL;
      v943 = v940 + v941;
      do
        v72 = *(_BYTE *)(v943 + v942++ + 1) == 0;
      while ( !v72 );
      v944 = v942 + 1;
      v945 = -1LL;
      v946 = v943 + v944;
      do
        v72 = *(_BYTE *)(v946 + v945++ + 1) == 0;
      while ( !v72 );
      v947 = v945 + 1;
      v948 = -1LL;
      v949 = v946 + v947;
      do
        v72 = *(_BYTE *)(v949 + v948++ + 1) == 0;
      while ( !v72 );
      v950 = v948 + 1;
      v951 = -1LL;
      v952 = v949 + v950;
      do
        v72 = *(_BYTE *)(v952 + v951++ + 1) == 0;
      while ( !v72 );
      v953 = v951 + 1;
      v954 = -1LL;
      v955 = v952 + v953;
      do
        v72 = *(_BYTE *)(v955 + v954++ + 1) == 0;
      while ( !v72 );
      v956 = v954 + 1;
      v957 = -1LL;
      v958 = v955 + v956;
      do
        v72 = *(_BYTE *)(v958 + v957++ + 1) == 0;
      while ( !v72 );
      v959 = v957 + 1;
      v960 = -1LL;
      v961 = v958 + v959;
      do
        v72 = *(_BYTE *)(v961 + v960++ + 1) == 0;
      while ( !v72 );
      v962 = v960 + 1;
      v963 = -1LL;
      v964 = v961 + v962;
      do
        v72 = *(_BYTE *)(v964 + v963++ + 1) == 0;
      while ( !v72 );
      v965 = v963 + 1;
      v966 = -1LL;
      v967 = v964 + v965;
      do
        v72 = *(_BYTE *)(v967 + v966++ + 1) == 0;
      while ( !v72 );
      v968 = v966 + 1;
      v969 = -1LL;
      v970 = v967 + v968;
      do
        v72 = *(_BYTE *)(v970 + v969++ + 1) == 0;
      while ( !v72 );
      v971 = v969 + 1;
      v972 = -1LL;
      v973 = v970 + v971;
      do
        v72 = *(_BYTE *)(v973 + v972++ + 1) == 0;
      while ( !v72 );
      v974 = v972 + 1;
      v975 = -1LL;
      v976 = v973 + v974;
      do
        v72 = *(_BYTE *)(v976 + v975++ + 1) == 0;
      while ( !v72 );
      v977 = v975 + 1;
      v978 = -1LL;
      v979 = v976 + v977;
      do
        v72 = *(_BYTE *)(v979 + v978++ + 1) == 0;
      while ( !v72 );
      v980 = v978 + 1;
      v981 = -1LL;
      v982 = v979 + v980;
      do
        v72 = *(_BYTE *)(v982 + v981++ + 1) == 0;
      while ( !v72 );
      v983 = v981 + 1;
      v984 = -1LL;
      v985 = v982 + v983;
      do
        v72 = *(_BYTE *)(v985 + v984++ + 1) == 0;
      while ( !v72 );
      v986 = v984 + 1;
      v987 = -1LL;
      v988 = v985 + v986;
      do
        v72 = *(_BYTE *)(v988 + v987++ + 1) == 0;
      while ( !v72 );
      v989 = v987 + 1;
      v990 = -1LL;
      v991 = v988 + v989;
      do
        v72 = *(_BYTE *)(v991 + v990++ + 1) == 0;
      while ( !v72 );
      v992 = v990 + 1;
      v993 = -1LL;
      v994 = v991 + v992;
      do
        v72 = *(_BYTE *)(v994 + v993++ + 1) == 0;
      while ( !v72 );
      v995 = v993 + 1;
      v996 = -1LL;
      v997 = v994 + v995;
      do
        v72 = *(_BYTE *)(v997 + v996++ + 1) == 0;
      while ( !v72 );
      v998 = v996 + 1;
      v999 = -1LL;
      v1000 = v997 + v998;
      do
        v72 = *(_BYTE *)(v1000 + v999++ + 1) == 0;
      while ( !v72 );
      v1001 = v999 + 1;
      v1002 = -1LL;
      v1003 = v1000 + v1001;
      do
        v72 = *(_BYTE *)(v1003 + v1002++ + 1) == 0;
      while ( !v72 );
      v1004 = v1002 + 1;
      v1005 = -1LL;
      v1006 = v1003 + v1004;
      do
        v72 = *(_BYTE *)(v1006 + v1005++ + 1) == 0;
      while ( !v72 );
      v1007 = v1005 + 1;
      v1008 = -1LL;
      v1009 = v1006 + v1007;
      do
        v72 = *(_BYTE *)(v1009 + v1008++ + 1) == 0;
      while ( !v72 );
      v1010 = v1008 + 1;
      v1011 = -1LL;
      v1012 = v1009 + v1010;
      do
        v72 = *(_BYTE *)(v1012 + v1011++ + 1) == 0;
      while ( !v72 );
      v1013 = v1011 + 1;
      v1014 = -1LL;
      v1015 = v1012 + v1013;
      do
        ++v1014;
      while ( *(_BYTE *)(v1015 + v1014) );
      v915 = v1015 + v1014 + 1;
      goto LABEL_1001;
    }
    do
      v72 = *(_BYTE *)(v931 + v930++ + 1) == 0;
    while ( !v72 );
    v1027 = v930 + 1;
    v1028 = -1LL;
    v1029 = v931 + v1027;
    if ( v3309 == 3 )
    {
      *v719 = v931;
      do
        v72 = *(_BYTE *)(v1029 + v1028++ + 1) == 0;
      while ( !v72 );
      v1030 = v1028 + 1;
      v1031 = -1LL;
      v1032 = v1029 + v1030;
      do
        v72 = *(_BYTE *)(v1032 + v1031++ + 1) == 0;
      while ( !v72 );
      v1033 = v1031 + 1;
      v1034 = -1LL;
      v1035 = v1032 + v1033;
      do
        v72 = *(_BYTE *)(v1035 + v1034++ + 1) == 0;
      while ( !v72 );
      v1036 = v1034 + 1;
      v1037 = -1LL;
      v1038 = v1035 + v1036;
      do
        v72 = *(_BYTE *)(v1038 + v1037++ + 1) == 0;
      while ( !v72 );
      v1039 = v1037 + 1;
      v1040 = -1LL;
      v1041 = v1038 + v1039;
      do
        v72 = *(_BYTE *)(v1041 + v1040++ + 1) == 0;
      while ( !v72 );
      v1042 = v1040 + 1;
      v1043 = -1LL;
      v1044 = v1041 + v1042;
      do
        v72 = *(_BYTE *)(v1044 + v1043++ + 1) == 0;
      while ( !v72 );
      v1045 = v1043 + 1;
      v1046 = -1LL;
      v1047 = v1044 + v1045;
      do
        v72 = *(_BYTE *)(v1047 + v1046++ + 1) == 0;
      while ( !v72 );
      v1048 = v1046 + 1;
      v1049 = -1LL;
      v1050 = v1047 + v1048;
      do
        v72 = *(_BYTE *)(v1050 + v1049++ + 1) == 0;
      while ( !v72 );
      v1051 = v1049 + 1;
      v1052 = -1LL;
      v1053 = v1050 + v1051;
      do
        v72 = *(_BYTE *)(v1053 + v1052++ + 1) == 0;
      while ( !v72 );
      v1054 = v1052 + 1;
      v1055 = -1LL;
      v1056 = v1053 + v1054;
      do
        v72 = *(_BYTE *)(v1056 + v1055++ + 1) == 0;
      while ( !v72 );
      v1057 = v1055 + 1;
      v1058 = -1LL;
      v1059 = v1056 + v1057;
      do
        v72 = *(_BYTE *)(v1059 + v1058++ + 1) == 0;
      while ( !v72 );
      v1060 = v1058 + 1;
      v1061 = -1LL;
      v1062 = v1059 + v1060;
      do
        v72 = *(_BYTE *)(v1062 + v1061++ + 1) == 0;
      while ( !v72 );
      v1063 = v1061 + 1;
      v1064 = -1LL;
      v1065 = v1062 + v1063;
      do
        v72 = *(_BYTE *)(v1065 + v1064++ + 1) == 0;
      while ( !v72 );
      v1066 = v1064 + 1;
      v1067 = -1LL;
      v1068 = v1065 + v1066;
      do
        v72 = *(_BYTE *)(v1068 + v1067++ + 1) == 0;
      while ( !v72 );
      v1069 = v1067 + 1;
      v1070 = -1LL;
      v1071 = v1068 + v1069;
      do
        v72 = *(_BYTE *)(v1071 + v1070++ + 1) == 0;
      while ( !v72 );
      v1072 = v1070 + 1;
      v1073 = -1LL;
      v1074 = v1071 + v1072;
      do
        v72 = *(_BYTE *)(v1074 + v1073++ + 1) == 0;
      while ( !v72 );
      v1075 = v1073 + 1;
      v1076 = -1LL;
      v1077 = v1074 + v1075;
      do
        v72 = *(_BYTE *)(v1077 + v1076++ + 1) == 0;
      while ( !v72 );
      v1078 = v1076 + 1;
      v1079 = -1LL;
      v1080 = v1077 + v1078;
      do
        v72 = *(_BYTE *)(v1080 + v1079++ + 1) == 0;
      while ( !v72 );
      v1081 = v1079 + 1;
      v1082 = -1LL;
      v1083 = v1080 + v1081;
      do
        v72 = *(_BYTE *)(v1083 + v1082++ + 1) == 0;
      while ( !v72 );
      v1084 = v1082 + 1;
      v1085 = -1LL;
      v1086 = v1083 + v1084;
      do
        v72 = *(_BYTE *)(v1086 + v1085++ + 1) == 0;
      while ( !v72 );
      v1087 = v1085 + 1;
      v1088 = -1LL;
      v1089 = v1086 + v1087;
      do
        v72 = *(_BYTE *)(v1089 + v1088++ + 1) == 0;
      while ( !v72 );
      v1090 = v1088 + 1;
      v1091 = -1LL;
      v1092 = v1089 + v1090;
      do
        v72 = *(_BYTE *)(v1092 + v1091++ + 1) == 0;
      while ( !v72 );
      v1093 = v1091 + 1;
      v1094 = -1LL;
      v1095 = v1092 + v1093;
      do
        v72 = *(_BYTE *)(v1095 + v1094++ + 1) == 0;
      while ( !v72 );
      v1096 = v1094 + 1;
      v1097 = -1LL;
      v1098 = v1095 + v1096;
      do
        v72 = *(_BYTE *)(v1098 + v1097++ + 1) == 0;
      while ( !v72 );
      v1099 = v1097 + 1;
      v1100 = -1LL;
      v1101 = v1098 + v1099;
      do
        v72 = *(_BYTE *)(v1101 + v1100++ + 1) == 0;
      while ( !v72 );
      v1102 = v1100 + 1;
      v1103 = -1LL;
      v1104 = v1101 + v1102;
      do
        v72 = *(_BYTE *)(v1104 + v1103++ + 1) == 0;
      while ( !v72 );
      v1105 = v1103 + 1;
      v1106 = -1LL;
      v1107 = v1104 + v1105;
      do
        v72 = *(_BYTE *)(v1107 + v1106++ + 1) == 0;
      while ( !v72 );
      v1108 = v1106 + 1;
      v1109 = -1LL;
      v1110 = v1107 + v1108;
      do
        ++v1109;
      while ( *(_BYTE *)(v1110 + v1109) );
      v1111 = v1109 + 1 + v1110;
      v1112 = -1LL;
      do
        ++v1112;
      while ( *(_BYTE *)(v1111 + v1112) );
      v1017 = v1111 + v1112 + 1;
      goto LABEL_1074;
    }
    do
      v72 = *(_BYTE *)(v1029 + v1028++ + 1) == 0;
    while ( !v72 );
    v1122 = v1028 + 1;
    v1123 = -1LL;
    v1124 = v1029 + v1122;
    if ( v3309 == 4 )
    {
      *v719 = v1029;
      do
        v72 = *(_BYTE *)(v1124 + v1123++ + 1) == 0;
      while ( !v72 );
      v1125 = v1123 + 1;
      v1126 = -1LL;
      v1127 = v1124 + v1125;
      do
        v72 = *(_BYTE *)(v1127 + v1126++ + 1) == 0;
      while ( !v72 );
      v1128 = v1126 + 1;
      v1129 = -1LL;
      v1130 = v1127 + v1128;
      do
        v72 = *(_BYTE *)(v1130 + v1129++ + 1) == 0;
      while ( !v72 );
      v1131 = v1129 + 1;
      v1132 = -1LL;
      v1133 = v1130 + v1131;
      do
        v72 = *(_BYTE *)(v1133 + v1132++ + 1) == 0;
      while ( !v72 );
      v1134 = v1132 + 1;
      v1135 = -1LL;
      v1136 = v1133 + v1134;
      do
        v72 = *(_BYTE *)(v1136 + v1135++ + 1) == 0;
      while ( !v72 );
      v1137 = v1135 + 1;
      v1138 = -1LL;
      v1139 = v1136 + v1137;
      do
        v72 = *(_BYTE *)(v1139 + v1138++ + 1) == 0;
      while ( !v72 );
      v1140 = v1138 + 1;
      v1141 = -1LL;
      v1142 = v1139 + v1140;
      do
        v72 = *(_BYTE *)(v1142 + v1141++ + 1) == 0;
      while ( !v72 );
      v1143 = v1141 + 1;
      v1144 = -1LL;
      v1145 = v1142 + v1143;
      do
        v72 = *(_BYTE *)(v1145 + v1144++ + 1) == 0;
      while ( !v72 );
      v1146 = v1144 + 1;
      v1147 = -1LL;
      v1148 = v1145 + v1146;
      do
        v72 = *(_BYTE *)(v1148 + v1147++ + 1) == 0;
      while ( !v72 );
      v1149 = v1147 + 1;
      v1150 = -1LL;
      v1151 = v1148 + v1149;
      do
        v72 = *(_BYTE *)(v1151 + v1150++ + 1) == 0;
      while ( !v72 );
      v1152 = v1150 + 1;
      v1153 = -1LL;
      v1154 = v1151 + v1152;
      do
        v72 = *(_BYTE *)(v1154 + v1153++ + 1) == 0;
      while ( !v72 );
      v1155 = v1153 + 1;
      v1156 = -1LL;
      v1157 = v1154 + v1155;
      do
        v72 = *(_BYTE *)(v1157 + v1156++ + 1) == 0;
      while ( !v72 );
      v1158 = v1156 + 1;
      v1159 = -1LL;
      v1160 = v1157 + v1158;
      do
        v72 = *(_BYTE *)(v1160 + v1159++ + 1) == 0;
      while ( !v72 );
      v1161 = v1159 + 1;
      v1162 = -1LL;
      v1163 = v1160 + v1161;
      do
        v72 = *(_BYTE *)(v1163 + v1162++ + 1) == 0;
      while ( !v72 );
      v1164 = v1162 + 1;
      v1165 = -1LL;
      v1166 = v1163 + v1164;
      do
        v72 = *(_BYTE *)(v1166 + v1165++ + 1) == 0;
      while ( !v72 );
      v1167 = v1165 + 1;
      v1168 = -1LL;
      v1169 = v1166 + v1167;
      do
        v72 = *(_BYTE *)(v1169 + v1168++ + 1) == 0;
      while ( !v72 );
      v1170 = v1168 + 1;
      v1171 = -1LL;
      v1172 = v1169 + v1170;
      do
        v72 = *(_BYTE *)(v1172 + v1171++ + 1) == 0;
      while ( !v72 );
      v1173 = v1171 + 1;
      v1174 = -1LL;
      v1175 = v1172 + v1173;
      do
        v72 = *(_BYTE *)(v1175 + v1174++ + 1) == 0;
      while ( !v72 );
      v1176 = v1174 + 1;
      v1177 = -1LL;
      v1178 = v1175 + v1176;
      do
        v72 = *(_BYTE *)(v1178 + v1177++ + 1) == 0;
      while ( !v72 );
      v1179 = v1177 + 1;
      v1180 = -1LL;
      v1181 = v1178 + v1179;
      do
        v72 = *(_BYTE *)(v1181 + v1180++ + 1) == 0;
      while ( !v72 );
      v1182 = v1180 + 1;
      v1183 = -1LL;
      v1184 = v1181 + v1182;
      do
        v72 = *(_BYTE *)(v1184 + v1183++ + 1) == 0;
      while ( !v72 );
      v1185 = v1183 + 1;
      v1186 = -1LL;
      v1187 = v1184 + v1185;
      do
        v72 = *(_BYTE *)(v1187 + v1186++ + 1) == 0;
      while ( !v72 );
      v1188 = v1186 + 1;
      v1189 = -1LL;
      v1190 = v1187 + v1188;
      do
        v72 = *(_BYTE *)(v1190 + v1189++ + 1) == 0;
      while ( !v72 );
      v1191 = v1189 + 1;
      v1192 = -1LL;
      v1193 = v1190 + v1191;
      do
        v72 = *(_BYTE *)(v1193 + v1192++ + 1) == 0;
      while ( !v72 );
      v1194 = v1192 + 1;
      v1195 = -1LL;
      v1196 = v1193 + v1194;
      do
        v72 = *(_BYTE *)(v1196 + v1195++ + 1) == 0;
      while ( !v72 );
      v1197 = v1195 + 1;
      v1198 = -1LL;
      v1199 = v1196 + v1197;
      do
        v72 = *(_BYTE *)(v1199 + v1198++ + 1) == 0;
      while ( !v72 );
      v1200 = v1198 + 1;
      v1201 = -1LL;
      v1202 = v1199 + v1200;
      do
        v72 = *(_BYTE *)(v1202 + v1201++ + 1) == 0;
      while ( !v72 );
      v1203 = v1201 + 1;
      v1204 = -1LL;
      v1205 = v1202 + v1203;
      do
        v72 = *(_BYTE *)(v1205 + v1204++ + 1) == 0;
      while ( !v72 );
      v1206 = v1204 + 1;
      v1207 = -1LL;
      v1208 = v1205 + v1206;
      do
        ++v1207;
      while ( *(_BYTE *)(v1208 + v1207) );
      v1114 = v1208 + v1207 + 1;
      goto LABEL_1145;
    }
    do
      v72 = *(_BYTE *)(v1124 + v1123++ + 1) == 0;
    while ( !v72 );
    v1215 = v1123 + 1;
    v1216 = -1LL;
    v1217 = v1124 + v1215;
    if ( v3309 == 5 )
    {
      *v719 = v1124;
      do
        v72 = *(_BYTE *)(v1217 + v1216++ + 1) == 0;
      while ( !v72 );
      v1218 = v1216 + 1;
      v1219 = -1LL;
      v1220 = v1217 + v1218;
      do
        v72 = *(_BYTE *)(v1220 + v1219++ + 1) == 0;
      while ( !v72 );
      v1221 = v1219 + 1;
      v1222 = -1LL;
      v1223 = v1220 + v1221;
      do
        v72 = *(_BYTE *)(v1223 + v1222++ + 1) == 0;
      while ( !v72 );
      v1224 = v1222 + 1;
      v1225 = -1LL;
      v1226 = v1223 + v1224;
      do
        v72 = *(_BYTE *)(v1226 + v1225++ + 1) == 0;
      while ( !v72 );
      v1227 = v1225 + 1;
      v1228 = -1LL;
      v1229 = v1226 + v1227;
      do
        v72 = *(_BYTE *)(v1229 + v1228++ + 1) == 0;
      while ( !v72 );
      v1230 = v1228 + 1;
      v1231 = -1LL;
      v1232 = v1229 + v1230;
      do
        v72 = *(_BYTE *)(v1232 + v1231++ + 1) == 0;
      while ( !v72 );
      v1233 = v1231 + 1;
      v1234 = -1LL;
      v1235 = v1232 + v1233;
      do
        v72 = *(_BYTE *)(v1235 + v1234++ + 1) == 0;
      while ( !v72 );
      v1236 = v1234 + 1;
      v1237 = -1LL;
      v1238 = v1235 + v1236;
      do
        v72 = *(_BYTE *)(v1238 + v1237++ + 1) == 0;
      while ( !v72 );
      v1239 = v1237 + 1;
      v1240 = -1LL;
      v1241 = v1238 + v1239;
      do
        v72 = *(_BYTE *)(v1241 + v1240++ + 1) == 0;
      while ( !v72 );
      v1242 = v1240 + 1;
      v1243 = -1LL;
      v1244 = v1241 + v1242;
      do
        v72 = *(_BYTE *)(v1244 + v1243++ + 1) == 0;
      while ( !v72 );
      v1245 = v1243 + 1;
      v1246 = -1LL;
      v1247 = v1244 + v1245;
      do
        v72 = *(_BYTE *)(v1247 + v1246++ + 1) == 0;
      while ( !v72 );
      v1248 = v1246 + 1;
      v1249 = -1LL;
      v1250 = v1247 + v1248;
      do
        v72 = *(_BYTE *)(v1250 + v1249++ + 1) == 0;
      while ( !v72 );
      v1251 = v1249 + 1;
      v1252 = -1LL;
      v1253 = v1250 + v1251;
      do
        v72 = *(_BYTE *)(v1253 + v1252++ + 1) == 0;
      while ( !v72 );
      v1254 = v1252 + 1;
      v1255 = -1LL;
      v1256 = v1253 + v1254;
      do
        v72 = *(_BYTE *)(v1256 + v1255++ + 1) == 0;
      while ( !v72 );
      v1257 = v1255 + 1;
      v1258 = -1LL;
      v1259 = v1256 + v1257;
      do
        v72 = *(_BYTE *)(v1259 + v1258++ + 1) == 0;
      while ( !v72 );
      v1260 = v1258 + 1;
      v1261 = -1LL;
      v1262 = v1259 + v1260;
      do
        v72 = *(_BYTE *)(v1262 + v1261++ + 1) == 0;
      while ( !v72 );
      v1263 = v1261 + 1;
      v1264 = -1LL;
      v1265 = v1262 + v1263;
      do
        v72 = *(_BYTE *)(v1265 + v1264++ + 1) == 0;
      while ( !v72 );
      v1266 = v1264 + 1;
      v1267 = -1LL;
      v1268 = v1265 + v1266;
      do
        v72 = *(_BYTE *)(v1268 + v1267++ + 1) == 0;
      while ( !v72 );
      v1269 = v1267 + 1;
      v1270 = -1LL;
      v1271 = v1268 + v1269;
      do
        v72 = *(_BYTE *)(v1271 + v1270++ + 1) == 0;
      while ( !v72 );
      v1272 = v1270 + 1;
      v1273 = -1LL;
      v1274 = v1271 + v1272;
      do
        v72 = *(_BYTE *)(v1274 + v1273++ + 1) == 0;
      while ( !v72 );
      v1275 = v1273 + 1;
      v1276 = -1LL;
      v1277 = v1274 + v1275;
      do
        v72 = *(_BYTE *)(v1277 + v1276++ + 1) == 0;
      while ( !v72 );
      v1278 = v1276 + 1;
      v1279 = -1LL;
      v1280 = v1277 + v1278;
      do
        v72 = *(_BYTE *)(v1280 + v1279++ + 1) == 0;
      while ( !v72 );
      v1281 = v1279 + 1;
      v1282 = -1LL;
      v1283 = v1280 + v1281;
      do
        v72 = *(_BYTE *)(v1283 + v1282++ + 1) == 0;
      while ( !v72 );
      v1284 = v1282 + 1;
      v1285 = -1LL;
      v1286 = v1283 + v1284;
      do
        v72 = *(_BYTE *)(v1286 + v1285++ + 1) == 0;
      while ( !v72 );
      v1287 = v1285 + 1;
      v1288 = -1LL;
      v1289 = v1286 + v1287;
      do
        v72 = *(_BYTE *)(v1289 + v1288++ + 1) == 0;
      while ( !v72 );
      v1290 = v1288 + 1;
      v1291 = -1LL;
      v1292 = v1289 + v1290;
      do
        v72 = *(_BYTE *)(v1292 + v1291++ + 1) == 0;
      while ( !v72 );
      v1293 = v1291 + 1;
      v1294 = -1LL;
      v1295 = v1292 + v1293;
      do
        v72 = *(_BYTE *)(v1295 + v1294++ + 1) == 0;
      while ( !v72 );
      v1296 = v1294 + 1;
      v1297 = -1LL;
      v1298 = v1295 + v1296;
      do
        ++v1297;
      while ( *(_BYTE *)(v1298 + v1297) );
      v1299 = v1297 + 1 + v1298;
      v1300 = -1LL;
      do
        ++v1300;
      while ( *(_BYTE *)(v1299 + v1300) );
      v1210 = v1299 + v1300 + 1;
      goto LABEL_1214;
    }
    do
      v72 = *(_BYTE *)(v1217 + v1216++ + 1) == 0;
    while ( !v72 );
    v1304 = v1216 + 1;
    v1305 = -1LL;
    v1306 = v1217 + v1304;
    if ( v3309 != 6 )
    {
      do
        v72 = *(_BYTE *)(v1306 + v1305++ + 1) == 0;
      while ( !v72 );
      v1400 = v1305 + 1;
      v1401 = -1LL;
      v1402 = v1306 + v1400;
      if ( v3309 == 7 )
      {
        *v719 = v1306;
        do
          v72 = *(_BYTE *)(v1402 + v1401++ + 1) == 0;
        while ( !v72 );
        v1403 = v1401 + 1;
        v1404 = -1LL;
        v1405 = v1402 + v1403;
        do
          v72 = *(_BYTE *)(v1405 + v1404++ + 1) == 0;
        while ( !v72 );
        v1406 = v1404 + 1;
        v1407 = -1LL;
        v1408 = v1405 + v1406;
        do
          v72 = *(_BYTE *)(v1408 + v1407++ + 1) == 0;
        while ( !v72 );
        v1409 = v1407 + 1;
        v1410 = -1LL;
        v1411 = v1408 + v1409;
        do
          v72 = *(_BYTE *)(v1411 + v1410++ + 1) == 0;
        while ( !v72 );
        v1412 = v1410 + 1;
        v1413 = -1LL;
        v1414 = v1411 + v1412;
        do
          v72 = *(_BYTE *)(v1414 + v1413++ + 1) == 0;
        while ( !v72 );
        v1415 = v1413 + 1;
        v1416 = -1LL;
        v1417 = v1414 + v1415;
        do
          v72 = *(_BYTE *)(v1417 + v1416++ + 1) == 0;
        while ( !v72 );
        v1418 = v1416 + 1;
        v1419 = -1LL;
        v1420 = v1417 + v1418;
        do
          v72 = *(_BYTE *)(v1420 + v1419++ + 1) == 0;
        while ( !v72 );
        v1421 = v1419 + 1;
        v1422 = -1LL;
        v1423 = v1420 + v1421;
        do
          v72 = *(_BYTE *)(v1423 + v1422++ + 1) == 0;
        while ( !v72 );
        v1424 = v1422 + 1;
        v1425 = -1LL;
        v1426 = v1423 + v1424;
        do
          v72 = *(_BYTE *)(v1426 + v1425++ + 1) == 0;
        while ( !v72 );
        v1427 = v1425 + 1;
        v1428 = -1LL;
        v1429 = v1426 + v1427;
        do
          v72 = *(_BYTE *)(v1429 + v1428++ + 1) == 0;
        while ( !v72 );
        v1430 = v1428 + 1;
        v1431 = -1LL;
        v1432 = v1429 + v1430;
        do
          v72 = *(_BYTE *)(v1432 + v1431++ + 1) == 0;
        while ( !v72 );
        v1433 = v1431 + 1;
        v1434 = -1LL;
        v1435 = v1432 + v1433;
        do
          v72 = *(_BYTE *)(v1435 + v1434++ + 1) == 0;
        while ( !v72 );
        v1436 = v1434 + 1;
        v1437 = -1LL;
        v1438 = v1435 + v1436;
        do
          v72 = *(_BYTE *)(v1438 + v1437++ + 1) == 0;
        while ( !v72 );
        v1439 = v1437 + 1;
        v1440 = -1LL;
        v1441 = v1438 + v1439;
        do
          v72 = *(_BYTE *)(v1441 + v1440++ + 1) == 0;
        while ( !v72 );
        v1442 = v1440 + 1;
        v1443 = -1LL;
        v1444 = v1441 + v1442;
        do
          v72 = *(_BYTE *)(v1444 + v1443++ + 1) == 0;
        while ( !v72 );
        v1445 = v1443 + 1;
        v1446 = -1LL;
        v1447 = v1444 + v1445;
        do
          v72 = *(_BYTE *)(v1447 + v1446++ + 1) == 0;
        while ( !v72 );
        v1448 = v1446 + 1;
        v1449 = -1LL;
        v1450 = v1447 + v1448;
        do
          v72 = *(_BYTE *)(v1450 + v1449++ + 1) == 0;
        while ( !v72 );
        v1451 = v1449 + 1;
        v1452 = -1LL;
        v1453 = v1450 + v1451;
        do
          v72 = *(_BYTE *)(v1453 + v1452++ + 1) == 0;
        while ( !v72 );
        v1454 = v1452 + 1;
        v1455 = -1LL;
        v1456 = v1453 + v1454;
        do
          v72 = *(_BYTE *)(v1456 + v1455++ + 1) == 0;
        while ( !v72 );
        v1457 = v1455 + 1;
        v1458 = -1LL;
        v1459 = v1456 + v1457;
        do
          v72 = *(_BYTE *)(v1459 + v1458++ + 1) == 0;
        while ( !v72 );
        v1460 = v1458 + 1;
        v1461 = -1LL;
        v1462 = v1459 + v1460;
        do
          v72 = *(_BYTE *)(v1462 + v1461++ + 1) == 0;
        while ( !v72 );
        v1463 = v1461 + 1;
        v1464 = -1LL;
        v1465 = v1462 + v1463;
        do
          v72 = *(_BYTE *)(v1465 + v1464++ + 1) == 0;
        while ( !v72 );
        v1466 = v1464 + 1;
        v1467 = -1LL;
        v1468 = v1465 + v1466;
        do
          v72 = *(_BYTE *)(v1468 + v1467++ + 1) == 0;
        while ( !v72 );
        v1469 = v1467 + 1;
        v1470 = -1LL;
        v1471 = v1468 + v1469;
        do
          v72 = *(_BYTE *)(v1471 + v1470++ + 1) == 0;
        while ( !v72 );
        v1472 = v1470 + 1;
        v1473 = -1LL;
        v1474 = v1471 + v1472;
        do
          v72 = *(_BYTE *)(v1474 + v1473++ + 1) == 0;
        while ( !v72 );
        v1475 = v1473 + 1;
        v1476 = -1LL;
        v1477 = v1474 + v1475;
        do
          v72 = *(_BYTE *)(v1477 + v1476++ + 1) == 0;
        while ( !v72 );
        v1478 = v1476 + 1;
        v1479 = -1LL;
        v1480 = v1477 + v1478;
        do
          v72 = *(_BYTE *)(v1480 + v1479++ + 1) == 0;
        while ( !v72 );
        v1481 = v1479 + 1;
        v1482 = -1LL;
        v1483 = v1480 + v1481;
        do
          ++v1482;
        while ( *(_BYTE *)(v1483 + v1482) );
        v1484 = v1482 + 1 + v1483;
        v1485 = -1LL;
        do
          ++v1485;
        while ( *(_BYTE *)(v1484 + v1485) );
        v827 = v1484 + v1485 + 1;
        goto LABEL_1285;
      }
      do
        v72 = *(_BYTE *)(v1402 + v1401++ + 1) == 0;
      while ( !v72 );
      v1486 = v1401 + 1;
      v1487 = -1LL;
      v1488 = v1402 + v1486;
      if ( v3309 == 8 )
      {
        *v719 = v1402;
        do
          v72 = *(_BYTE *)(v1488 + v1487++ + 1) == 0;
        while ( !v72 );
        v1489 = v1487 + 1;
        v1490 = -1LL;
        v1491 = v1488 + v1489;
        do
          v72 = *(_BYTE *)(v1491 + v1490++ + 1) == 0;
        while ( !v72 );
        v1492 = v1490 + 1;
        v1493 = -1LL;
        v1494 = v1491 + v1492;
        do
          v72 = *(_BYTE *)(v1494 + v1493++ + 1) == 0;
        while ( !v72 );
        v1495 = v1493 + 1;
        v1496 = -1LL;
        v1497 = v1494 + v1495;
        do
          v72 = *(_BYTE *)(v1497 + v1496++ + 1) == 0;
        while ( !v72 );
        v1498 = v1496 + 1;
        v1499 = -1LL;
        v1500 = v1497 + v1498;
        do
          v72 = *(_BYTE *)(v1500 + v1499++ + 1) == 0;
        while ( !v72 );
        v1501 = v1499 + 1;
        v1502 = -1LL;
        v1503 = v1500 + v1501;
        do
          v72 = *(_BYTE *)(v1503 + v1502++ + 1) == 0;
        while ( !v72 );
        v1504 = v1502 + 1;
        v1505 = -1LL;
        v1506 = v1503 + v1504;
        do
          v72 = *(_BYTE *)(v1506 + v1505++ + 1) == 0;
        while ( !v72 );
        v1507 = v1505 + 1;
        v1508 = -1LL;
        v1509 = v1506 + v1507;
        do
          v72 = *(_BYTE *)(v1509 + v1508++ + 1) == 0;
        while ( !v72 );
        v1510 = v1508 + 1;
        v1511 = -1LL;
        v1512 = v1509 + v1510;
        do
          v72 = *(_BYTE *)(v1512 + v1511++ + 1) == 0;
        while ( !v72 );
        v1513 = v1511 + 1;
        v1514 = -1LL;
        v1515 = v1512 + v1513;
        do
          v72 = *(_BYTE *)(v1515 + v1514++ + 1) == 0;
        while ( !v72 );
        v1516 = v1514 + 1;
        v1517 = -1LL;
        v1518 = v1515 + v1516;
        do
          v72 = *(_BYTE *)(v1518 + v1517++ + 1) == 0;
        while ( !v72 );
        v1519 = v1517 + 1;
        v1520 = -1LL;
        v1521 = v1518 + v1519;
        do
          v72 = *(_BYTE *)(v1521 + v1520++ + 1) == 0;
        while ( !v72 );
        v1522 = v1520 + 1;
        v1523 = -1LL;
        v1524 = v1521 + v1522;
        do
          v72 = *(_BYTE *)(v1524 + v1523++ + 1) == 0;
        while ( !v72 );
        v1525 = v1523 + 1;
        v1526 = -1LL;
        v1527 = v1524 + v1525;
        do
          v72 = *(_BYTE *)(v1527 + v1526++ + 1) == 0;
        while ( !v72 );
        v1528 = v1526 + 1;
        v1529 = -1LL;
        v1530 = v1527 + v1528;
        do
          v72 = *(_BYTE *)(v1530 + v1529++ + 1) == 0;
        while ( !v72 );
        v1531 = v1529 + 1;
        v1532 = -1LL;
        v1533 = v1530 + v1531;
        do
          v72 = *(_BYTE *)(v1533 + v1532++ + 1) == 0;
        while ( !v72 );
        v1534 = v1532 + 1;
        v1535 = -1LL;
        v1536 = v1533 + v1534;
        do
          v72 = *(_BYTE *)(v1536 + v1535++ + 1) == 0;
        while ( !v72 );
        v1537 = v1535 + 1;
        v1538 = -1LL;
        v1539 = v1536 + v1537;
        do
          v72 = *(_BYTE *)(v1539 + v1538++ + 1) == 0;
        while ( !v72 );
        v1540 = v1538 + 1;
        v1541 = -1LL;
        v1542 = v1539 + v1540;
        do
          v72 = *(_BYTE *)(v1542 + v1541++ + 1) == 0;
        while ( !v72 );
        v1543 = v1541 + 1;
        v1544 = -1LL;
        v1545 = v1542 + v1543;
        do
          v72 = *(_BYTE *)(v1545 + v1544++ + 1) == 0;
        while ( !v72 );
        v1546 = v1544 + 1;
        v1547 = -1LL;
        v1548 = v1545 + v1546;
        do
          v72 = *(_BYTE *)(v1548 + v1547++ + 1) == 0;
        while ( !v72 );
        v1549 = v1547 + 1;
        v1550 = -1LL;
        v1551 = v1548 + v1549;
        do
          v72 = *(_BYTE *)(v1551 + v1550++ + 1) == 0;
        while ( !v72 );
        v1552 = v1550 + 1;
        v1553 = -1LL;
        v1554 = v1551 + v1552;
        do
          v72 = *(_BYTE *)(v1554 + v1553++ + 1) == 0;
        while ( !v72 );
        v1555 = v1553 + 1;
        v1556 = -1LL;
        v1557 = v1554 + v1555;
        do
          v72 = *(_BYTE *)(v1557 + v1556++ + 1) == 0;
        while ( !v72 );
        v1558 = v1556 + 1;
        v1559 = -1LL;
        v1560 = v1557 + v1558;
        do
          v72 = *(_BYTE *)(v1560 + v1559++ + 1) == 0;
        while ( !v72 );
        v1561 = v1559 + 1;
        v1562 = -1LL;
        v1563 = v1560 + v1561;
        do
          v72 = *(_BYTE *)(v1563 + v1562++ + 1) == 0;
        while ( !v72 );
        v1564 = v1562 + 1;
        v1565 = -1LL;
        v1566 = v1563 + v1564;
        do
          ++v1565;
        while ( *(_BYTE *)(v1566 + v1565) );
        v1567 = v1565 + 1 + v1566;
        v1568 = -1LL;
        do
          ++v1568;
        while ( *(_BYTE *)(v1567 + v1568) );
        v827 = v1567 + v1568 + 1;
        goto LABEL_1285;
      }
      do
        ++v1487;
      while ( *(_BYTE *)(v1488 + v1487) );
      if ( v3309 == 9 )
      {
        *v719 = v1488;
        v1569 = v1488 + v1487 + 1;
        v1570 = -1LL;
        do
          v72 = *(_BYTE *)(v1569 + v1570++ + 1) == 0;
        while ( !v72 );
        v1571 = v1570 + 1;
        v1572 = -1LL;
        v1573 = v1569 + v1571;
        do
          v72 = *(_BYTE *)(v1573 + v1572++ + 1) == 0;
        while ( !v72 );
        v1574 = v1572 + 1;
        v1575 = -1LL;
        v1576 = v1573 + v1574;
        do
          v72 = *(_BYTE *)(v1576 + v1575++ + 1) == 0;
        while ( !v72 );
        v1577 = v1575 + 1;
        v1578 = -1LL;
        v1579 = v1576 + v1577;
        do
          v72 = *(_BYTE *)(v1579 + v1578++ + 1) == 0;
        while ( !v72 );
        v1580 = v1578 + 1;
        v1581 = -1LL;
        v1582 = v1579 + v1580;
        do
          v72 = *(_BYTE *)(v1582 + v1581++ + 1) == 0;
        while ( !v72 );
        v1583 = v1581 + 1;
        v1584 = -1LL;
        v1585 = v1582 + v1583;
        do
          v72 = *(_BYTE *)(v1585 + v1584++ + 1) == 0;
        while ( !v72 );
        v1586 = v1584 + 1;
        v1587 = -1LL;
        v1588 = v1585 + v1586;
        do
          v72 = *(_BYTE *)(v1588 + v1587++ + 1) == 0;
        while ( !v72 );
        v1589 = v1587 + 1;
        v1590 = -1LL;
        v1591 = v1588 + v1589;
        do
          v72 = *(_BYTE *)(v1591 + v1590++ + 1) == 0;
        while ( !v72 );
        v1592 = v1590 + 1;
        v1593 = -1LL;
        v1594 = v1591 + v1592;
        do
          v72 = *(_BYTE *)(v1594 + v1593++ + 1) == 0;
        while ( !v72 );
        v1595 = v1593 + 1;
        v1596 = -1LL;
        v1597 = v1594 + v1595;
        do
          v72 = *(_BYTE *)(v1597 + v1596++ + 1) == 0;
        while ( !v72 );
        v1598 = v1596 + 1;
        v1599 = -1LL;
        v1600 = v1597 + v1598;
        do
          v72 = *(_BYTE *)(v1600 + v1599++ + 1) == 0;
        while ( !v72 );
        v1601 = v1599 + 1;
        v1602 = -1LL;
        v1603 = v1600 + v1601;
        do
          v72 = *(_BYTE *)(v1603 + v1602++ + 1) == 0;
        while ( !v72 );
        v1604 = v1602 + 1;
        v1605 = -1LL;
        v1606 = v1603 + v1604;
        do
          v72 = *(_BYTE *)(v1606 + v1605++ + 1) == 0;
        while ( !v72 );
        v1607 = v1605 + 1;
        v1608 = -1LL;
        v1609 = v1606 + v1607;
        do
          v72 = *(_BYTE *)(v1609 + v1608++ + 1) == 0;
        while ( !v72 );
        v1610 = v1608 + 1;
        v1611 = -1LL;
        v1612 = v1609 + v1610;
        do
          v72 = *(_BYTE *)(v1612 + v1611++ + 1) == 0;
        while ( !v72 );
        v1613 = v1611 + 1;
        v1614 = -1LL;
        v1615 = v1612 + v1613;
        do
          v72 = *(_BYTE *)(v1615 + v1614++ + 1) == 0;
        while ( !v72 );
        v1616 = v1614 + 1;
        v1617 = -1LL;
        v1618 = v1615 + v1616;
        do
          v72 = *(_BYTE *)(v1618 + v1617++ + 1) == 0;
        while ( !v72 );
        v1619 = v1617 + 1;
        v1620 = -1LL;
        v1621 = v1618 + v1619;
        do
          v72 = *(_BYTE *)(v1621 + v1620++ + 1) == 0;
        while ( !v72 );
        v1622 = v1620 + 1;
        v1623 = -1LL;
        v1624 = v1621 + v1622;
        do
          v72 = *(_BYTE *)(v1624 + v1623++ + 1) == 0;
        while ( !v72 );
        v1625 = v1623 + 1;
        v1626 = -1LL;
        v1627 = v1624 + v1625;
        do
          v72 = *(_BYTE *)(v1627 + v1626++ + 1) == 0;
        while ( !v72 );
        v1628 = v1626 + 1;
        v1629 = -1LL;
        v1630 = v1627 + v1628;
        do
          v72 = *(_BYTE *)(v1630 + v1629++ + 1) == 0;
        while ( !v72 );
        v1631 = v1629 + 1;
        v1632 = -1LL;
        v1633 = v1630 + v1631;
        do
          v72 = *(_BYTE *)(v1633 + v1632++ + 1) == 0;
        while ( !v72 );
        v1634 = v1632 + 1;
        v1635 = -1LL;
        v1636 = v1633 + v1634;
        do
          v72 = *(_BYTE *)(v1636 + v1635++ + 1) == 0;
        while ( !v72 );
        v1637 = v1635 + 1;
        v1638 = -1LL;
        v1639 = v1636 + v1637;
        do
          v72 = *(_BYTE *)(v1639 + v1638++ + 1) == 0;
        while ( !v72 );
        v1640 = v1638 + 1;
        v1641 = -1LL;
        v1642 = v1639 + v1640;
        do
          v72 = *(_BYTE *)(v1642 + v1641++ + 1) == 0;
        while ( !v72 );
        v1643 = v1641 + 1;
        v1644 = -1LL;
        v1645 = v1642 + v1643;
        do
          ++v1644;
        while ( *(_BYTE *)(v1645 + v1644) );
        v1646 = v1644 + 1 + v1645;
        v1647 = -1LL;
        do
          ++v1647;
        while ( *(_BYTE *)(v1646 + v1647) );
        v827 = v1646 + v1647 + 1;
        goto LABEL_1285;
      }
      v1648 = v1487 + v1488 + 1;
      v1649 = -1LL;
      if ( v3309 == 10 )
      {
        *v719 = v1648;
        do
          v72 = *(_BYTE *)(v1648 + v1649++ + 1) == 0;
        while ( !v72 );
        v1650 = v1649 + 1;
        v1651 = -1LL;
        v1652 = v1648 + v1650;
        do
          v72 = *(_BYTE *)(v1652 + v1651++ + 1) == 0;
        while ( !v72 );
        v1653 = v1651 + 1;
        v1654 = -1LL;
        v1655 = v1652 + v1653;
        do
          v72 = *(_BYTE *)(v1655 + v1654++ + 1) == 0;
        while ( !v72 );
        v1656 = v1654 + 1;
        v1657 = -1LL;
        v1658 = v1655 + v1656;
        do
          v72 = *(_BYTE *)(v1658 + v1657++ + 1) == 0;
        while ( !v72 );
        v1659 = v1657 + 1;
        v1660 = -1LL;
        v1661 = v1658 + v1659;
        do
          v72 = *(_BYTE *)(v1661 + v1660++ + 1) == 0;
        while ( !v72 );
        v1662 = v1660 + 1;
        v1663 = -1LL;
        v1664 = v1661 + v1662;
        do
          v72 = *(_BYTE *)(v1664 + v1663++ + 1) == 0;
        while ( !v72 );
        v1665 = v1663 + 1;
        v1666 = -1LL;
        v1667 = v1664 + v1665;
        do
          v72 = *(_BYTE *)(v1667 + v1666++ + 1) == 0;
        while ( !v72 );
        v1668 = v1666 + 1;
        v1669 = -1LL;
        v1670 = v1667 + v1668;
        do
          v72 = *(_BYTE *)(v1670 + v1669++ + 1) == 0;
        while ( !v72 );
        v1671 = v1669 + 1;
        v1672 = -1LL;
        v1673 = v1670 + v1671;
        do
          v72 = *(_BYTE *)(v1673 + v1672++ + 1) == 0;
        while ( !v72 );
        v1674 = v1672 + 1;
        v1675 = -1LL;
        v1676 = v1673 + v1674;
        do
          v72 = *(_BYTE *)(v1676 + v1675++ + 1) == 0;
        while ( !v72 );
        v1677 = v1675 + 1;
        v1678 = -1LL;
        v1679 = v1676 + v1677;
        do
          v72 = *(_BYTE *)(v1679 + v1678++ + 1) == 0;
        while ( !v72 );
        v1680 = v1678 + 1;
        v1681 = -1LL;
        v1682 = v1679 + v1680;
        do
          v72 = *(_BYTE *)(v1682 + v1681++ + 1) == 0;
        while ( !v72 );
        v1683 = v1681 + 1;
        v1684 = -1LL;
        v1685 = v1682 + v1683;
        do
          v72 = *(_BYTE *)(v1685 + v1684++ + 1) == 0;
        while ( !v72 );
        v1686 = v1684 + 1;
        v1687 = -1LL;
        v1688 = v1685 + v1686;
        do
          v72 = *(_BYTE *)(v1688 + v1687++ + 1) == 0;
        while ( !v72 );
        v1689 = v1687 + 1;
        v1690 = -1LL;
        v1691 = v1688 + v1689;
        do
          v72 = *(_BYTE *)(v1691 + v1690++ + 1) == 0;
        while ( !v72 );
        v1692 = v1690 + 1;
        v1693 = -1LL;
        v1694 = v1691 + v1692;
        do
          v72 = *(_BYTE *)(v1694 + v1693++ + 1) == 0;
        while ( !v72 );
        v1695 = v1693 + 1;
        v1696 = -1LL;
        v1697 = v1694 + v1695;
        do
          v72 = *(_BYTE *)(v1697 + v1696++ + 1) == 0;
        while ( !v72 );
        v1698 = v1696 + 1;
        v1699 = -1LL;
        v1700 = v1697 + v1698;
        do
          v72 = *(_BYTE *)(v1700 + v1699++ + 1) == 0;
        while ( !v72 );
        v1701 = v1699 + 1;
        v1702 = -1LL;
        v1703 = v1700 + v1701;
        do
          v72 = *(_BYTE *)(v1703 + v1702++ + 1) == 0;
        while ( !v72 );
        v1704 = v1702 + 1;
        v1705 = -1LL;
        v1706 = v1703 + v1704;
        do
          v72 = *(_BYTE *)(v1706 + v1705++ + 1) == 0;
        while ( !v72 );
        v1707 = v1705 + 1;
        v1708 = -1LL;
        v1709 = v1706 + v1707;
        do
          v72 = *(_BYTE *)(v1709 + v1708++ + 1) == 0;
        while ( !v72 );
        v1710 = v1708 + 1;
        v1711 = -1LL;
        v1712 = v1709 + v1710;
        do
          v72 = *(_BYTE *)(v1712 + v1711++ + 1) == 0;
        while ( !v72 );
        v1713 = v1711 + 1;
        v1714 = -1LL;
        v1715 = v1712 + v1713;
        do
          v72 = *(_BYTE *)(v1715 + v1714++ + 1) == 0;
        while ( !v72 );
        v1716 = v1714 + 1;
        v1717 = -1LL;
        v1718 = v1715 + v1716;
        do
          v72 = *(_BYTE *)(v1718 + v1717++ + 1) == 0;
        while ( !v72 );
        v1719 = v1717 + 1;
        v1720 = -1LL;
        v1721 = v1718 + v1719;
        do
          v72 = *(_BYTE *)(v1721 + v1720++ + 1) == 0;
        while ( !v72 );
        v1722 = v1720 + 1;
        v1723 = -1LL;
        v1724 = v1721 + v1722;
        do
          v72 = *(_BYTE *)(v1724 + v1723++ + 1) == 0;
        while ( !v72 );
        v1725 = v1723 + 1;
        v1726 = -1LL;
        v1727 = v1724 + v1725;
        do
          ++v1726;
        while ( *(_BYTE *)(v1727 + v1726) );
        v827 = v1727 + v1726 + 1;
        goto LABEL_1285;
      }
      do
        ++v1649;
      while ( *(_BYTE *)(v1648 + v1649) );
      v1728 = v1648 + v1649 + 1;
      v1729 = -1LL;
      if ( v3309 == 11 )
      {
        *v719 = v1728;
        do
          ++v1729;
        while ( *(_BYTE *)(v1728 + v1729) );
        v1730 = v1728 + 1;
        v1731 = -1LL;
        v1732 = v1729 + v1730;
        do
          v72 = *(_BYTE *)(v1732 + v1731++ + 1) == 0;
        while ( !v72 );
        v1733 = v1731 + 1;
        v1734 = -1LL;
        v1735 = v1732 + v1733;
        do
          v72 = *(_BYTE *)(v1735 + v1734++ + 1) == 0;
        while ( !v72 );
        v1736 = v1734 + 1;
        v1737 = -1LL;
        v1738 = v1735 + v1736;
        do
          v72 = *(_BYTE *)(v1738 + v1737++ + 1) == 0;
        while ( !v72 );
        v1739 = v1737 + 1;
        v1740 = -1LL;
        v1741 = v1738 + v1739;
        do
          v72 = *(_BYTE *)(v1741 + v1740++ + 1) == 0;
        while ( !v72 );
        v1742 = v1740 + 1;
        v1743 = -1LL;
        v1744 = v1741 + v1742;
        do
          v72 = *(_BYTE *)(v1744 + v1743++ + 1) == 0;
        while ( !v72 );
        v1745 = v1743 + 1;
        v1746 = -1LL;
        v1747 = v1744 + v1745;
        do
          v72 = *(_BYTE *)(v1747 + v1746++ + 1) == 0;
        while ( !v72 );
        v1748 = v1746 + 1;
        v1749 = -1LL;
        v1750 = v1747 + v1748;
        do
          v72 = *(_BYTE *)(v1750 + v1749++ + 1) == 0;
        while ( !v72 );
        v1751 = v1749 + 1;
        v1752 = -1LL;
        v1753 = v1750 + v1751;
        do
          v72 = *(_BYTE *)(v1753 + v1752++ + 1) == 0;
        while ( !v72 );
        v1754 = v1752 + 1;
        v1755 = -1LL;
        v1756 = v1753 + v1754;
        do
          v72 = *(_BYTE *)(v1756 + v1755++ + 1) == 0;
        while ( !v72 );
        v1757 = v1755 + 1;
        v1758 = -1LL;
        v1759 = v1756 + v1757;
        do
          v72 = *(_BYTE *)(v1759 + v1758++ + 1) == 0;
        while ( !v72 );
        v1760 = v1758 + 1;
        v1761 = -1LL;
        v1762 = v1759 + v1760;
        do
          v72 = *(_BYTE *)(v1762 + v1761++ + 1) == 0;
        while ( !v72 );
        v1763 = v1761 + 1;
        v1764 = -1LL;
        v1765 = v1762 + v1763;
        do
          v72 = *(_BYTE *)(v1765 + v1764++ + 1) == 0;
        while ( !v72 );
        v1766 = v1764 + 1;
        v1767 = -1LL;
        v1768 = v1765 + v1766;
        do
          v72 = *(_BYTE *)(v1768 + v1767++ + 1) == 0;
        while ( !v72 );
        v1769 = v1767 + 1;
        v1770 = -1LL;
        v1771 = v1768 + v1769;
        do
          v72 = *(_BYTE *)(v1771 + v1770++ + 1) == 0;
        while ( !v72 );
        v1772 = v1770 + 1;
        v1773 = -1LL;
        v1774 = v1771 + v1772;
        do
          v72 = *(_BYTE *)(v1774 + v1773++ + 1) == 0;
        while ( !v72 );
        v1775 = v1773 + 1;
        v1776 = -1LL;
        v1777 = v1774 + v1775;
        do
          v72 = *(_BYTE *)(v1777 + v1776++ + 1) == 0;
        while ( !v72 );
        v1778 = v1776 + 1;
        v1779 = -1LL;
        v1780 = v1777 + v1778;
        do
          v72 = *(_BYTE *)(v1780 + v1779++ + 1) == 0;
        while ( !v72 );
        v1781 = v1779 + 1;
        v1782 = -1LL;
        v1783 = v1780 + v1781;
        do
          v72 = *(_BYTE *)(v1783 + v1782++ + 1) == 0;
        while ( !v72 );
        v1784 = v1782 + 1;
        v1785 = -1LL;
        v1786 = v1783 + v1784;
        do
          v72 = *(_BYTE *)(v1786 + v1785++ + 1) == 0;
        while ( !v72 );
        v1787 = v1785 + 1;
        v1788 = -1LL;
        v1789 = v1786 + v1787;
        do
          v72 = *(_BYTE *)(v1789 + v1788++ + 1) == 0;
        while ( !v72 );
        v1790 = v1788 + 1;
        v1791 = -1LL;
        v1792 = v1789 + v1790;
        do
          v72 = *(_BYTE *)(v1792 + v1791++ + 1) == 0;
        while ( !v72 );
        v1793 = v1791 + 1;
        v1794 = -1LL;
        v1795 = v1792 + v1793;
        do
          v72 = *(_BYTE *)(v1795 + v1794++ + 1) == 0;
        while ( !v72 );
        v1796 = v1794 + 1;
        v1797 = -1LL;
        v1798 = v1795 + v1796;
        do
          v72 = *(_BYTE *)(v1798 + v1797++ + 1) == 0;
        while ( !v72 );
        v1799 = v1797 + 1;
        v1800 = -1LL;
        v1801 = v1798 + v1799;
        do
          ++v1800;
        while ( *(_BYTE *)(v1801 + v1800) );
        v1802 = v1800 + 1 + v1801;
        v1803 = -1LL;
        do
          ++v1803;
        while ( *(_BYTE *)(v1802 + v1803) );
        v827 = v1802 + v1803 + 1;
        goto LABEL_1285;
      }
      do
        ++v1729;
      while ( *(_BYTE *)(v1728 + v1729) );
      v1804 = v1728 + v1729 + 1;
      v1805 = -1LL;
      if ( v3309 == 12 )
      {
        *v719 = v1804;
        do
          v72 = *(_BYTE *)(v1804 + v1805++ + 1) == 0;
        while ( !v72 );
        v1806 = v1805 + 1;
        v1807 = -1LL;
        v1808 = v1804 + v1806;
        do
          v72 = *(_BYTE *)(v1808 + v1807++ + 1) == 0;
        while ( !v72 );
        v1809 = v1807 + 1;
        v1810 = -1LL;
        v1811 = v1808 + v1809;
        do
          v72 = *(_BYTE *)(v1811 + v1810++ + 1) == 0;
        while ( !v72 );
        v1812 = v1810 + 1;
        v1813 = -1LL;
        v1814 = v1811 + v1812;
        do
          v72 = *(_BYTE *)(v1814 + v1813++ + 1) == 0;
        while ( !v72 );
        v1815 = v1813 + 1;
        v1816 = -1LL;
        v1817 = v1814 + v1815;
        do
          v72 = *(_BYTE *)(v1817 + v1816++ + 1) == 0;
        while ( !v72 );
        v1818 = v1816 + 1;
        v1819 = -1LL;
        v1820 = v1817 + v1818;
        do
          v72 = *(_BYTE *)(v1820 + v1819++ + 1) == 0;
        while ( !v72 );
        v1821 = v1819 + 1;
        v1822 = -1LL;
        v1823 = v1820 + v1821;
        do
          v72 = *(_BYTE *)(v1823 + v1822++ + 1) == 0;
        while ( !v72 );
        v1824 = v1822 + 1;
        v1825 = -1LL;
        v1826 = v1823 + v1824;
        do
          v72 = *(_BYTE *)(v1826 + v1825++ + 1) == 0;
        while ( !v72 );
        v1827 = v1825 + 1;
        v1828 = -1LL;
        v1829 = v1826 + v1827;
        do
          v72 = *(_BYTE *)(v1829 + v1828++ + 1) == 0;
        while ( !v72 );
        v1830 = v1828 + 1;
        v1831 = -1LL;
        v1832 = v1829 + v1830;
        do
          v72 = *(_BYTE *)(v1832 + v1831++ + 1) == 0;
        while ( !v72 );
        v1833 = v1831 + 1;
        v1834 = -1LL;
        v1835 = v1832 + v1833;
        do
          v72 = *(_BYTE *)(v1835 + v1834++ + 1) == 0;
        while ( !v72 );
        v1836 = v1834 + 1;
        v1837 = -1LL;
        v1838 = v1835 + v1836;
        do
          v72 = *(_BYTE *)(v1838 + v1837++ + 1) == 0;
        while ( !v72 );
        v1839 = v1837 + 1;
        v1840 = -1LL;
        v1841 = v1838 + v1839;
        do
          v72 = *(_BYTE *)(v1841 + v1840++ + 1) == 0;
        while ( !v72 );
        v1842 = v1840 + 1;
        v1843 = -1LL;
        v1844 = v1841 + v1842;
        do
          v72 = *(_BYTE *)(v1844 + v1843++ + 1) == 0;
        while ( !v72 );
        v1845 = v1843 + 1;
        v1846 = -1LL;
        v1847 = v1844 + v1845;
        do
          v72 = *(_BYTE *)(v1847 + v1846++ + 1) == 0;
        while ( !v72 );
        v1848 = v1846 + 1;
        v1849 = -1LL;
        v1850 = v1847 + v1848;
        do
          v72 = *(_BYTE *)(v1850 + v1849++ + 1) == 0;
        while ( !v72 );
        v1851 = v1849 + 1;
        v1852 = -1LL;
        v1853 = v1850 + v1851;
        do
          v72 = *(_BYTE *)(v1853 + v1852++ + 1) == 0;
        while ( !v72 );
        v1854 = v1852 + 1;
        v1855 = -1LL;
        v1856 = v1853 + v1854;
        do
          v72 = *(_BYTE *)(v1856 + v1855++ + 1) == 0;
        while ( !v72 );
        v1857 = v1855 + 1;
        v1858 = -1LL;
        v1859 = v1856 + v1857;
        do
          v72 = *(_BYTE *)(v1859 + v1858++ + 1) == 0;
        while ( !v72 );
        v1860 = v1858 + 1;
        v1861 = -1LL;
        v1862 = v1859 + v1860;
        do
          v72 = *(_BYTE *)(v1862 + v1861++ + 1) == 0;
        while ( !v72 );
        v1863 = v1861 + 1;
        v1864 = -1LL;
        v1865 = v1862 + v1863;
        do
          v72 = *(_BYTE *)(v1865 + v1864++ + 1) == 0;
        while ( !v72 );
        v1866 = v1864 + 1;
        v1867 = -1LL;
        v1868 = v1865 + v1866;
        do
          v72 = *(_BYTE *)(v1868 + v1867++ + 1) == 0;
        while ( !v72 );
        v1869 = v1867 + 1;
        v1870 = -1LL;
        v1871 = v1868 + v1869;
        do
          v72 = *(_BYTE *)(v1871 + v1870++ + 1) == 0;
        while ( !v72 );
        v1872 = v1870 + 1;
        v1873 = -1LL;
        v1874 = v1871 + v1872;
        do
          v72 = *(_BYTE *)(v1874 + v1873++ + 1) == 0;
        while ( !v72 );
        v1875 = v1873 + 1;
        v1876 = -1LL;
        v1877 = v1874 + v1875;
        do
          ++v1876;
        while ( *(_BYTE *)(v1877 + v1876) );
        v827 = v1877 + v1876 + 1;
        goto LABEL_1285;
      }
      do
        ++v1805;
      while ( *(_BYTE *)(v1804 + v1805) );
      v1878 = v1804 + v1805 + 1;
      v1879 = -1LL;
      if ( v3309 == 13 )
      {
        *v719 = v1878;
        do
          ++v1879;
        while ( *(_BYTE *)(v1878 + v1879) );
        v1880 = v1878 + 1;
        v1881 = -1LL;
        v1882 = v1879 + v1880;
        do
          v72 = *(_BYTE *)(v1882 + v1881++ + 1) == 0;
        while ( !v72 );
        v1883 = v1881 + 1;
        v1884 = -1LL;
        v1885 = v1882 + v1883;
        do
          v72 = *(_BYTE *)(v1885 + v1884++ + 1) == 0;
        while ( !v72 );
        v1886 = v1884 + 1;
        v1887 = -1LL;
        v1888 = v1885 + v1886;
        do
          v72 = *(_BYTE *)(v1888 + v1887++ + 1) == 0;
        while ( !v72 );
        v1889 = v1887 + 1;
        v1890 = -1LL;
        v1891 = v1888 + v1889;
        do
          v72 = *(_BYTE *)(v1891 + v1890++ + 1) == 0;
        while ( !v72 );
        v1892 = v1890 + 1;
        v1893 = -1LL;
        v1894 = v1891 + v1892;
        do
          v72 = *(_BYTE *)(v1894 + v1893++ + 1) == 0;
        while ( !v72 );
        v1895 = v1893 + 1;
        v1896 = -1LL;
        v1897 = v1894 + v1895;
        do
          v72 = *(_BYTE *)(v1897 + v1896++ + 1) == 0;
        while ( !v72 );
        v1898 = v1896 + 1;
        v1899 = -1LL;
        v1900 = v1897 + v1898;
        do
          v72 = *(_BYTE *)(v1900 + v1899++ + 1) == 0;
        while ( !v72 );
        v1901 = v1899 + 1;
        v1902 = -1LL;
        v1903 = v1900 + v1901;
        do
          v72 = *(_BYTE *)(v1903 + v1902++ + 1) == 0;
        while ( !v72 );
        v1904 = v1902 + 1;
        v1905 = -1LL;
        v1906 = v1903 + v1904;
        do
          v72 = *(_BYTE *)(v1906 + v1905++ + 1) == 0;
        while ( !v72 );
        v1907 = v1905 + 1;
        v1908 = -1LL;
        v1909 = v1906 + v1907;
        do
          v72 = *(_BYTE *)(v1909 + v1908++ + 1) == 0;
        while ( !v72 );
        v1910 = v1908 + 1;
        v1911 = -1LL;
        v1912 = v1909 + v1910;
        do
          v72 = *(_BYTE *)(v1912 + v1911++ + 1) == 0;
        while ( !v72 );
        v1913 = v1911 + 1;
        v1914 = -1LL;
        v1915 = v1912 + v1913;
        do
          v72 = *(_BYTE *)(v1915 + v1914++ + 1) == 0;
        while ( !v72 );
        v1916 = v1914 + 1;
        v1917 = -1LL;
        v1918 = v1915 + v1916;
        do
          v72 = *(_BYTE *)(v1918 + v1917++ + 1) == 0;
        while ( !v72 );
        v1919 = v1917 + 1;
        v1920 = -1LL;
        v1921 = v1918 + v1919;
        do
          v72 = *(_BYTE *)(v1921 + v1920++ + 1) == 0;
        while ( !v72 );
        v1922 = v1920 + 1;
        v1923 = -1LL;
        v1924 = v1921 + v1922;
        do
          v72 = *(_BYTE *)(v1924 + v1923++ + 1) == 0;
        while ( !v72 );
        v1925 = v1923 + 1;
        v1926 = -1LL;
        v1927 = v1924 + v1925;
        do
          v72 = *(_BYTE *)(v1927 + v1926++ + 1) == 0;
        while ( !v72 );
        v1928 = v1926 + 1;
        v1929 = -1LL;
        v1930 = v1927 + v1928;
        do
          v72 = *(_BYTE *)(v1930 + v1929++ + 1) == 0;
        while ( !v72 );
        v1931 = v1929 + 1;
        v1932 = -1LL;
        v1933 = v1930 + v1931;
        do
          v72 = *(_BYTE *)(v1933 + v1932++ + 1) == 0;
        while ( !v72 );
        v1934 = v1932 + 1;
        v1935 = -1LL;
        v1936 = v1933 + v1934;
        do
          v72 = *(_BYTE *)(v1936 + v1935++ + 1) == 0;
        while ( !v72 );
        v1937 = v1935 + 1;
        v1938 = -1LL;
        v1939 = v1936 + v1937;
        do
          v72 = *(_BYTE *)(v1939 + v1938++ + 1) == 0;
        while ( !v72 );
        v1940 = v1938 + 1;
        v1941 = -1LL;
        v1942 = v1939 + v1940;
        do
          v72 = *(_BYTE *)(v1942 + v1941++ + 1) == 0;
        while ( !v72 );
        v1943 = v1941 + 1;
        v1944 = -1LL;
        v1945 = v1942 + v1943;
        do
          ++v1944;
        while ( *(_BYTE *)(v1945 + v1944) );
        v1946 = v1944 + 1 + v1945;
        v1947 = -1LL;
        do
          ++v1947;
        while ( *(_BYTE *)(v1946 + v1947) );
        v827 = v1946 + v1947 + 1;
        goto LABEL_1285;
      }
      do
        ++v1879;
      while ( *(_BYTE *)(v1878 + v1879) );
      v1948 = v1878 + v1879 + 1;
      v1949 = -1LL;
      if ( v3309 == 14 )
      {
        *v719 = v1948;
        do
          v72 = *(_BYTE *)(v1948 + v1949++ + 1) == 0;
        while ( !v72 );
        v1950 = v1949 + 1;
        v1951 = -1LL;
        v1952 = v1948 + v1950;
        do
          v72 = *(_BYTE *)(v1952 + v1951++ + 1) == 0;
        while ( !v72 );
        v1953 = v1951 + 1;
        v1954 = -1LL;
        v1955 = v1952 + v1953;
        do
          v72 = *(_BYTE *)(v1955 + v1954++ + 1) == 0;
        while ( !v72 );
        v1956 = v1954 + 1;
        v1957 = -1LL;
        v1958 = v1955 + v1956;
        do
          v72 = *(_BYTE *)(v1958 + v1957++ + 1) == 0;
        while ( !v72 );
        v1959 = v1957 + 1;
        v1960 = -1LL;
        v1961 = v1958 + v1959;
        do
          v72 = *(_BYTE *)(v1961 + v1960++ + 1) == 0;
        while ( !v72 );
        v1962 = v1960 + 1;
        v1963 = -1LL;
        v1964 = v1961 + v1962;
        do
          v72 = *(_BYTE *)(v1964 + v1963++ + 1) == 0;
        while ( !v72 );
        v1965 = v1963 + 1;
        v1966 = -1LL;
        v1967 = v1964 + v1965;
        do
          v72 = *(_BYTE *)(v1967 + v1966++ + 1) == 0;
        while ( !v72 );
        v1968 = v1966 + 1;
        v1969 = -1LL;
        v1970 = v1967 + v1968;
        do
          v72 = *(_BYTE *)(v1970 + v1969++ + 1) == 0;
        while ( !v72 );
        v1971 = v1969 + 1;
        v1972 = -1LL;
        v1973 = v1970 + v1971;
        do
          v72 = *(_BYTE *)(v1973 + v1972++ + 1) == 0;
        while ( !v72 );
        v1974 = v1972 + 1;
        v1975 = -1LL;
        v1976 = v1973 + v1974;
        do
          v72 = *(_BYTE *)(v1976 + v1975++ + 1) == 0;
        while ( !v72 );
        v1977 = v1975 + 1;
        v1978 = -1LL;
        v1979 = v1976 + v1977;
        do
          v72 = *(_BYTE *)(v1979 + v1978++ + 1) == 0;
        while ( !v72 );
        v1980 = v1978 + 1;
        v1981 = -1LL;
        v1982 = v1979 + v1980;
        do
          v72 = *(_BYTE *)(v1982 + v1981++ + 1) == 0;
        while ( !v72 );
        v1983 = v1981 + 1;
        v1984 = -1LL;
        v1985 = v1982 + v1983;
        do
          v72 = *(_BYTE *)(v1985 + v1984++ + 1) == 0;
        while ( !v72 );
        v1986 = v1984 + 1;
        v1987 = -1LL;
        v1988 = v1985 + v1986;
        do
          v72 = *(_BYTE *)(v1988 + v1987++ + 1) == 0;
        while ( !v72 );
        v1989 = v1987 + 1;
        v1990 = -1LL;
        v1991 = v1988 + v1989;
        do
          v72 = *(_BYTE *)(v1991 + v1990++ + 1) == 0;
        while ( !v72 );
        v1992 = v1990 + 1;
        v1993 = -1LL;
        v1994 = v1991 + v1992;
        do
          v72 = *(_BYTE *)(v1994 + v1993++ + 1) == 0;
        while ( !v72 );
        v1995 = v1993 + 1;
        v1996 = -1LL;
        v1997 = v1994 + v1995;
        do
          v72 = *(_BYTE *)(v1997 + v1996++ + 1) == 0;
        while ( !v72 );
        v1998 = v1996 + 1;
        v1999 = -1LL;
        v2000 = v1997 + v1998;
        do
          v72 = *(_BYTE *)(v2000 + v1999++ + 1) == 0;
        while ( !v72 );
        v2001 = v1999 + 1;
        v2002 = -1LL;
        v2003 = v2000 + v2001;
        do
          v72 = *(_BYTE *)(v2003 + v2002++ + 1) == 0;
        while ( !v72 );
        v2004 = v2002 + 1;
        v2005 = -1LL;
        v2006 = v2003 + v2004;
        do
          v72 = *(_BYTE *)(v2006 + v2005++ + 1) == 0;
        while ( !v72 );
        v2007 = v2005 + 1;
        v2008 = -1LL;
        v2009 = v2006 + v2007;
        do
          v72 = *(_BYTE *)(v2009 + v2008++ + 1) == 0;
        while ( !v72 );
        v2010 = v2008 + 1;
        v2011 = -1LL;
        v2012 = v2009 + v2010;
        do
          v72 = *(_BYTE *)(v2012 + v2011++ + 1) == 0;
        while ( !v72 );
        v2013 = v2011 + 1;
        v2014 = -1LL;
        v2015 = v2012 + v2013;
        do
          ++v2014;
        while ( *(_BYTE *)(v2015 + v2014) );
        v827 = v2015 + v2014 + 1;
        goto LABEL_1285;
      }
      do
        ++v1949;
      while ( *(_BYTE *)(v1948 + v1949) );
      v2016 = v1948 + v1949 + 1;
      v2017 = -1LL;
      if ( v3309 == 15 )
      {
        *v719 = v2016;
        do
          ++v2017;
        while ( *(_BYTE *)(v2016 + v2017) );
        v2018 = v2016 + 1;
        v2019 = -1LL;
        v2020 = v2017 + v2018;
        do
          v72 = *(_BYTE *)(v2020 + v2019++ + 1) == 0;
        while ( !v72 );
        v2021 = v2019 + 1;
        v2022 = -1LL;
        v2023 = v2020 + v2021;
        do
          v72 = *(_BYTE *)(v2023 + v2022++ + 1) == 0;
        while ( !v72 );
        v2024 = v2022 + 1;
        v2025 = -1LL;
        v2026 = v2023 + v2024;
        do
          v72 = *(_BYTE *)(v2026 + v2025++ + 1) == 0;
        while ( !v72 );
        v2027 = v2025 + 1;
        v2028 = -1LL;
        v2029 = v2026 + v2027;
        do
          v72 = *(_BYTE *)(v2029 + v2028++ + 1) == 0;
        while ( !v72 );
        v2030 = v2028 + 1;
        v2031 = -1LL;
        v2032 = v2029 + v2030;
        do
          v72 = *(_BYTE *)(v2032 + v2031++ + 1) == 0;
        while ( !v72 );
        v2033 = v2031 + 1;
        v2034 = -1LL;
        v2035 = v2032 + v2033;
        do
          v72 = *(_BYTE *)(v2035 + v2034++ + 1) == 0;
        while ( !v72 );
        v2036 = v2034 + 1;
        v2037 = -1LL;
        v2038 = v2035 + v2036;
        do
          v72 = *(_BYTE *)(v2038 + v2037++ + 1) == 0;
        while ( !v72 );
        v2039 = v2037 + 1;
        v2040 = -1LL;
        v2041 = v2038 + v2039;
        do
          v72 = *(_BYTE *)(v2041 + v2040++ + 1) == 0;
        while ( !v72 );
        v2042 = v2040 + 1;
        v2043 = -1LL;
        v2044 = v2041 + v2042;
        do
          v72 = *(_BYTE *)(v2044 + v2043++ + 1) == 0;
        while ( !v72 );
        v2045 = v2043 + 1;
        v2046 = -1LL;
        v2047 = v2044 + v2045;
        do
          v72 = *(_BYTE *)(v2047 + v2046++ + 1) == 0;
        while ( !v72 );
        v2048 = v2046 + 1;
        v2049 = -1LL;
        v2050 = v2047 + v2048;
        do
          v72 = *(_BYTE *)(v2050 + v2049++ + 1) == 0;
        while ( !v72 );
        v2051 = v2049 + 1;
        v2052 = -1LL;
        v2053 = v2050 + v2051;
        do
          v72 = *(_BYTE *)(v2053 + v2052++ + 1) == 0;
        while ( !v72 );
        v2054 = v2052 + 1;
        v2055 = -1LL;
        v2056 = v2053 + v2054;
        do
          v72 = *(_BYTE *)(v2056 + v2055++ + 1) == 0;
        while ( !v72 );
        v2057 = v2055 + 1;
        v2058 = -1LL;
        v2059 = v2056 + v2057;
        do
          v72 = *(_BYTE *)(v2059 + v2058++ + 1) == 0;
        while ( !v72 );
        v2060 = v2058 + 1;
        v2061 = -1LL;
        v2062 = v2059 + v2060;
        do
          v72 = *(_BYTE *)(v2062 + v2061++ + 1) == 0;
        while ( !v72 );
        v2063 = v2061 + 1;
        v2064 = -1LL;
        v2065 = v2062 + v2063;
        do
          v72 = *(_BYTE *)(v2065 + v2064++ + 1) == 0;
        while ( !v72 );
        v2066 = v2064 + 1;
        v2067 = -1LL;
        v2068 = v2065 + v2066;
        do
          v72 = *(_BYTE *)(v2068 + v2067++ + 1) == 0;
        while ( !v72 );
        v2069 = v2067 + 1;
        v2070 = -1LL;
        v2071 = v2068 + v2069;
        do
          v72 = *(_BYTE *)(v2071 + v2070++ + 1) == 0;
        while ( !v72 );
        v2072 = v2070 + 1;
        v2073 = -1LL;
        v2074 = v2071 + v2072;
        do
          v72 = *(_BYTE *)(v2074 + v2073++ + 1) == 0;
        while ( !v72 );
        v2075 = v2073 + 1;
        v2076 = -1LL;
        v2077 = v2074 + v2075;
        do
          ++v2076;
        while ( *(_BYTE *)(v2077 + v2076) );
        v2078 = v2076 + 1 + v2077;
        v2079 = -1LL;
        do
          ++v2079;
        while ( *(_BYTE *)(v2078 + v2079) );
        v827 = v2078 + v2079 + 1;
        goto LABEL_1285;
      }
      do
        ++v2017;
      while ( *(_BYTE *)(v2016 + v2017) );
      v2080 = v2016 + v2017 + 1;
      v2081 = -1LL;
      if ( v3309 == 16 )
      {
        *v719 = v2080;
        do
          v72 = *(_BYTE *)(v2080 + v2081++ + 1) == 0;
        while ( !v72 );
        v2082 = v2081 + 1;
        v2083 = -1LL;
        v2084 = v2080 + v2082;
        do
          v72 = *(_BYTE *)(v2084 + v2083++ + 1) == 0;
        while ( !v72 );
        v2085 = v2083 + 1;
        v2086 = -1LL;
        v2087 = v2084 + v2085;
        do
          v72 = *(_BYTE *)(v2087 + v2086++ + 1) == 0;
        while ( !v72 );
        v2088 = v2086 + 1;
        v2089 = -1LL;
        v2090 = v2087 + v2088;
        do
          v72 = *(_BYTE *)(v2090 + v2089++ + 1) == 0;
        while ( !v72 );
        v2091 = v2089 + 1;
        v2092 = -1LL;
        v2093 = v2090 + v2091;
        do
          v72 = *(_BYTE *)(v2093 + v2092++ + 1) == 0;
        while ( !v72 );
        v2094 = v2092 + 1;
        v2095 = -1LL;
        v2096 = v2093 + v2094;
        do
          v72 = *(_BYTE *)(v2096 + v2095++ + 1) == 0;
        while ( !v72 );
        v2097 = v2095 + 1;
        v2098 = -1LL;
        v2099 = v2096 + v2097;
        do
          v72 = *(_BYTE *)(v2099 + v2098++ + 1) == 0;
        while ( !v72 );
        v2100 = v2098 + 1;
        v2101 = -1LL;
        v2102 = v2099 + v2100;
        do
          v72 = *(_BYTE *)(v2102 + v2101++ + 1) == 0;
        while ( !v72 );
        v2103 = v2101 + 1;
        v2104 = -1LL;
        v2105 = v2102 + v2103;
        do
          v72 = *(_BYTE *)(v2105 + v2104++ + 1) == 0;
        while ( !v72 );
        v2106 = v2104 + 1;
        v2107 = -1LL;
        v2108 = v2105 + v2106;
        do
          v72 = *(_BYTE *)(v2108 + v2107++ + 1) == 0;
        while ( !v72 );
        v2109 = v2107 + 1;
        v2110 = -1LL;
        v2111 = v2108 + v2109;
        do
          v72 = *(_BYTE *)(v2111 + v2110++ + 1) == 0;
        while ( !v72 );
        v2112 = v2110 + 1;
        v2113 = -1LL;
        v2114 = v2111 + v2112;
        do
          v72 = *(_BYTE *)(v2114 + v2113++ + 1) == 0;
        while ( !v72 );
        v2115 = v2113 + 1;
        v2116 = -1LL;
        v2117 = v2114 + v2115;
        do
          v72 = *(_BYTE *)(v2117 + v2116++ + 1) == 0;
        while ( !v72 );
        v2118 = v2116 + 1;
        v2119 = -1LL;
        v2120 = v2117 + v2118;
        do
          v72 = *(_BYTE *)(v2120 + v2119++ + 1) == 0;
        while ( !v72 );
        v2121 = v2119 + 1;
        v2122 = -1LL;
        v2123 = v2120 + v2121;
        do
          v72 = *(_BYTE *)(v2123 + v2122++ + 1) == 0;
        while ( !v72 );
        v2124 = v2122 + 1;
        v2125 = -1LL;
        v2126 = v2123 + v2124;
        do
          v72 = *(_BYTE *)(v2126 + v2125++ + 1) == 0;
        while ( !v72 );
        v2127 = v2125 + 1;
        v2128 = -1LL;
        v2129 = v2126 + v2127;
        do
          v72 = *(_BYTE *)(v2129 + v2128++ + 1) == 0;
        while ( !v72 );
        v2130 = v2128 + 1;
        v2131 = -1LL;
        v2132 = v2129 + v2130;
        do
          v72 = *(_BYTE *)(v2132 + v2131++ + 1) == 0;
        while ( !v72 );
        v2133 = v2131 + 1;
        v2134 = -1LL;
        v2135 = v2132 + v2133;
        do
          v72 = *(_BYTE *)(v2135 + v2134++ + 1) == 0;
        while ( !v72 );
        v2136 = v2134 + 1;
        v2137 = -1LL;
        v2138 = v2135 + v2136;
        do
          v72 = *(_BYTE *)(v2138 + v2137++ + 1) == 0;
        while ( !v72 );
        v2139 = v2137 + 1;
        v2140 = -1LL;
        v2141 = v2138 + v2139;
        do
          ++v2140;
        while ( *(_BYTE *)(v2141 + v2140) );
        v827 = v2141 + v2140 + 1;
        goto LABEL_1285;
      }
      do
        ++v2081;
      while ( *(_BYTE *)(v2080 + v2081) );
      v2142 = v2080 + v2081 + 1;
      v2143 = -1LL;
      if ( v3309 == 17 )
      {
        *v719 = v2142;
        do
          ++v2143;
        while ( *(_BYTE *)(v2142 + v2143) );
        v2144 = v2142 + 1;
        v2145 = -1LL;
        v2146 = v2143 + v2144;
        do
          v72 = *(_BYTE *)(v2146 + v2145++ + 1) == 0;
        while ( !v72 );
        v2147 = v2145 + 1;
        v2148 = -1LL;
        v2149 = v2146 + v2147;
        do
          v72 = *(_BYTE *)(v2149 + v2148++ + 1) == 0;
        while ( !v72 );
        v2150 = v2148 + 1;
        v2151 = -1LL;
        v2152 = v2149 + v2150;
        do
          v72 = *(_BYTE *)(v2152 + v2151++ + 1) == 0;
        while ( !v72 );
        v2153 = v2151 + 1;
        v2154 = -1LL;
        v2155 = v2152 + v2153;
        do
          v72 = *(_BYTE *)(v2155 + v2154++ + 1) == 0;
        while ( !v72 );
        v2156 = v2154 + 1;
        v2157 = -1LL;
        v2158 = v2155 + v2156;
        do
          v72 = *(_BYTE *)(v2158 + v2157++ + 1) == 0;
        while ( !v72 );
        v2159 = v2157 + 1;
        v2160 = -1LL;
        v2161 = v2158 + v2159;
        do
          v72 = *(_BYTE *)(v2161 + v2160++ + 1) == 0;
        while ( !v72 );
        v2162 = v2160 + 1;
        v2163 = -1LL;
        v2164 = v2161 + v2162;
        do
          v72 = *(_BYTE *)(v2164 + v2163++ + 1) == 0;
        while ( !v72 );
        v2165 = v2163 + 1;
        v2166 = -1LL;
        v2167 = v2164 + v2165;
        do
          v72 = *(_BYTE *)(v2167 + v2166++ + 1) == 0;
        while ( !v72 );
        v2168 = v2166 + 1;
        v2169 = -1LL;
        v2170 = v2167 + v2168;
        do
          v72 = *(_BYTE *)(v2170 + v2169++ + 1) == 0;
        while ( !v72 );
        v2171 = v2169 + 1;
        v2172 = -1LL;
        v2173 = v2170 + v2171;
        do
          v72 = *(_BYTE *)(v2173 + v2172++ + 1) == 0;
        while ( !v72 );
        v2174 = v2172 + 1;
        v2175 = -1LL;
        v2176 = v2173 + v2174;
        do
          v72 = *(_BYTE *)(v2176 + v2175++ + 1) == 0;
        while ( !v72 );
        v2177 = v2175 + 1;
        v2178 = -1LL;
        v2179 = v2176 + v2177;
        do
          v72 = *(_BYTE *)(v2179 + v2178++ + 1) == 0;
        while ( !v72 );
        v2180 = v2178 + 1;
        v2181 = -1LL;
        v2182 = v2179 + v2180;
        do
          v72 = *(_BYTE *)(v2182 + v2181++ + 1) == 0;
        while ( !v72 );
        v2183 = v2181 + 1;
        v2184 = -1LL;
        v2185 = v2182 + v2183;
        do
          v72 = *(_BYTE *)(v2185 + v2184++ + 1) == 0;
        while ( !v72 );
        v2186 = v2184 + 1;
        v2187 = -1LL;
        v2188 = v2185 + v2186;
        do
          v72 = *(_BYTE *)(v2188 + v2187++ + 1) == 0;
        while ( !v72 );
        v2189 = v2187 + 1;
        v2190 = -1LL;
        v2191 = v2188 + v2189;
        do
          v72 = *(_BYTE *)(v2191 + v2190++ + 1) == 0;
        while ( !v72 );
        v2192 = v2190 + 1;
        v2193 = -1LL;
        v2194 = v2191 + v2192;
        do
          v72 = *(_BYTE *)(v2194 + v2193++ + 1) == 0;
        while ( !v72 );
        v2195 = v2193 + 1;
        v2196 = -1LL;
        v2197 = v2194 + v2195;
        do
          ++v2196;
        while ( *(_BYTE *)(v2197 + v2196) );
        v2198 = v2196 + 1 + v2197;
        v2199 = -1LL;
        do
          ++v2199;
        while ( *(_BYTE *)(v2198 + v2199) );
        v827 = v2198 + v2199 + 1;
        goto LABEL_1285;
      }
      do
        ++v2143;
      while ( *(_BYTE *)(v2142 + v2143) );
      v2200 = v2142 + v2143 + 1;
      v2201 = -1LL;
      if ( v3309 == 18 )
      {
        *v719 = v2200;
        do
          v72 = *(_BYTE *)(v2200 + v2201++ + 1) == 0;
        while ( !v72 );
        v2202 = v2201 + 1;
        v2203 = -1LL;
        v2204 = v2200 + v2202;
        do
          v72 = *(_BYTE *)(v2204 + v2203++ + 1) == 0;
        while ( !v72 );
        v2205 = v2203 + 1;
        v2206 = -1LL;
        v2207 = v2204 + v2205;
        do
          v72 = *(_BYTE *)(v2207 + v2206++ + 1) == 0;
        while ( !v72 );
        v2208 = v2206 + 1;
        v2209 = -1LL;
        v2210 = v2207 + v2208;
        do
          v72 = *(_BYTE *)(v2210 + v2209++ + 1) == 0;
        while ( !v72 );
        v2211 = v2209 + 1;
        v2212 = -1LL;
        v2213 = v2210 + v2211;
        do
          v72 = *(_BYTE *)(v2213 + v2212++ + 1) == 0;
        while ( !v72 );
        v2214 = v2212 + 1;
        v2215 = -1LL;
        v2216 = v2213 + v2214;
        do
          v72 = *(_BYTE *)(v2216 + v2215++ + 1) == 0;
        while ( !v72 );
        v2217 = v2215 + 1;
        v2218 = -1LL;
        v2219 = v2216 + v2217;
        do
          v72 = *(_BYTE *)(v2219 + v2218++ + 1) == 0;
        while ( !v72 );
        v2220 = v2218 + 1;
        v2221 = -1LL;
        v2222 = v2219 + v2220;
        do
          v72 = *(_BYTE *)(v2222 + v2221++ + 1) == 0;
        while ( !v72 );
        v2223 = v2221 + 1;
        v2224 = -1LL;
        v2225 = v2222 + v2223;
        do
          v72 = *(_BYTE *)(v2225 + v2224++ + 1) == 0;
        while ( !v72 );
        v2226 = v2224 + 1;
        v2227 = -1LL;
        v2228 = v2225 + v2226;
        do
          v72 = *(_BYTE *)(v2228 + v2227++ + 1) == 0;
        while ( !v72 );
        v2229 = v2227 + 1;
        v2230 = -1LL;
        v2231 = v2228 + v2229;
        do
          v72 = *(_BYTE *)(v2231 + v2230++ + 1) == 0;
        while ( !v72 );
        v2232 = v2230 + 1;
        v2233 = -1LL;
        v2234 = v2231 + v2232;
        do
          v72 = *(_BYTE *)(v2234 + v2233++ + 1) == 0;
        while ( !v72 );
        v2235 = v2233 + 1;
        v2236 = -1LL;
        v2237 = v2234 + v2235;
        do
          v72 = *(_BYTE *)(v2237 + v2236++ + 1) == 0;
        while ( !v72 );
        v2238 = v2236 + 1;
        v2239 = -1LL;
        v2240 = v2237 + v2238;
        do
          v72 = *(_BYTE *)(v2240 + v2239++ + 1) == 0;
        while ( !v72 );
        v2241 = v2239 + 1;
        v2242 = -1LL;
        v2243 = v2240 + v2241;
        do
          v72 = *(_BYTE *)(v2243 + v2242++ + 1) == 0;
        while ( !v72 );
        v2244 = v2242 + 1;
        v2245 = -1LL;
        v2246 = v2243 + v2244;
        do
          v72 = *(_BYTE *)(v2246 + v2245++ + 1) == 0;
        while ( !v72 );
        v2247 = v2245 + 1;
        v2248 = -1LL;
        v2249 = v2246 + v2247;
        do
          v72 = *(_BYTE *)(v2249 + v2248++ + 1) == 0;
        while ( !v72 );
        v2250 = v2248 + 1;
        v2251 = -1LL;
        v2252 = v2249 + v2250;
        do
          v72 = *(_BYTE *)(v2252 + v2251++ + 1) == 0;
        while ( !v72 );
        v2253 = v2251 + 1;
        v2254 = -1LL;
        v2255 = v2252 + v2253;
        do
          ++v2254;
        while ( *(_BYTE *)(v2255 + v2254) );
        v827 = v2255 + v2254 + 1;
        goto LABEL_1285;
      }
      do
        ++v2201;
      while ( *(_BYTE *)(v2200 + v2201) );
      v2256 = v2200 + v2201 + 1;
      v2257 = -1LL;
      if ( v3309 == 19 )
      {
        *v719 = v2256;
        do
          ++v2257;
        while ( *(_BYTE *)(v2256 + v2257) );
        v2258 = v2256 + 1;
        v2259 = -1LL;
        v2260 = v2257 + v2258;
        do
          v72 = *(_BYTE *)(v2260 + v2259++ + 1) == 0;
        while ( !v72 );
        v2261 = v2259 + 1;
        v2262 = -1LL;
        v2263 = v2260 + v2261;
        do
          v72 = *(_BYTE *)(v2263 + v2262++ + 1) == 0;
        while ( !v72 );
        v2264 = v2262 + 1;
        v2265 = -1LL;
        v2266 = v2263 + v2264;
        do
          v72 = *(_BYTE *)(v2266 + v2265++ + 1) == 0;
        while ( !v72 );
        v2267 = v2265 + 1;
        v2268 = -1LL;
        v2269 = v2266 + v2267;
        do
          v72 = *(_BYTE *)(v2269 + v2268++ + 1) == 0;
        while ( !v72 );
        v2270 = v2268 + 1;
        v2271 = -1LL;
        v2272 = v2269 + v2270;
        do
          v72 = *(_BYTE *)(v2272 + v2271++ + 1) == 0;
        while ( !v72 );
        v2273 = v2271 + 1;
        v2274 = -1LL;
        v2275 = v2272 + v2273;
        do
          v72 = *(_BYTE *)(v2275 + v2274++ + 1) == 0;
        while ( !v72 );
        v2276 = v2274 + 1;
        v2277 = -1LL;
        v2278 = v2275 + v2276;
        do
          v72 = *(_BYTE *)(v2278 + v2277++ + 1) == 0;
        while ( !v72 );
        v2279 = v2277 + 1;
        v2280 = -1LL;
        v2281 = v2278 + v2279;
        do
          v72 = *(_BYTE *)(v2281 + v2280++ + 1) == 0;
        while ( !v72 );
        v2282 = v2280 + 1;
        v2283 = -1LL;
        v2284 = v2281 + v2282;
        do
          v72 = *(_BYTE *)(v2284 + v2283++ + 1) == 0;
        while ( !v72 );
        v2285 = v2283 + 1;
        v2286 = -1LL;
        v2287 = v2284 + v2285;
        do
          v72 = *(_BYTE *)(v2287 + v2286++ + 1) == 0;
        while ( !v72 );
        v2288 = v2286 + 1;
        v2289 = -1LL;
        v2290 = v2287 + v2288;
        do
          v72 = *(_BYTE *)(v2290 + v2289++ + 1) == 0;
        while ( !v72 );
        v2291 = v2289 + 1;
        v2292 = -1LL;
        v2293 = v2290 + v2291;
        do
          v72 = *(_BYTE *)(v2293 + v2292++ + 1) == 0;
        while ( !v72 );
        v2294 = v2292 + 1;
        v2295 = -1LL;
        v2296 = v2293 + v2294;
        do
          v72 = *(_BYTE *)(v2296 + v2295++ + 1) == 0;
        while ( !v72 );
        v2297 = v2295 + 1;
        v2298 = -1LL;
        v2299 = v2296 + v2297;
        do
          v72 = *(_BYTE *)(v2299 + v2298++ + 1) == 0;
        while ( !v72 );
        v2300 = v2298 + 1;
        v2301 = -1LL;
        v2302 = v2299 + v2300;
        do
          v72 = *(_BYTE *)(v2302 + v2301++ + 1) == 0;
        while ( !v72 );
        v2303 = v2301 + 1;
        v2304 = -1LL;
        v2305 = v2302 + v2303;
        do
          ++v2304;
        while ( *(_BYTE *)(v2305 + v2304) );
        v2306 = v2304 + 1 + v2305;
        v2307 = -1LL;
        do
          ++v2307;
        while ( *(_BYTE *)(v2306 + v2307) );
        v827 = v2306 + v2307 + 1;
        goto LABEL_1285;
      }
      do
        ++v2257;
      while ( *(_BYTE *)(v2256 + v2257) );
      v2308 = v2256 + v2257 + 1;
      v2309 = -1LL;
      if ( v3309 == 20 )
      {
        *v719 = v2308;
        do
          v72 = *(_BYTE *)(v2308 + v2309++ + 1) == 0;
        while ( !v72 );
        v2310 = v2309 + 1;
        v2311 = -1LL;
        v2312 = v2308 + v2310;
        do
          v72 = *(_BYTE *)(v2312 + v2311++ + 1) == 0;
        while ( !v72 );
        v2313 = v2311 + 1;
        v2314 = -1LL;
        v2315 = v2312 + v2313;
        do
          v72 = *(_BYTE *)(v2315 + v2314++ + 1) == 0;
        while ( !v72 );
        v2316 = v2314 + 1;
        v2317 = -1LL;
        v2318 = v2315 + v2316;
        do
          v72 = *(_BYTE *)(v2318 + v2317++ + 1) == 0;
        while ( !v72 );
        v2319 = v2317 + 1;
        v2320 = -1LL;
        v2321 = v2318 + v2319;
        do
          v72 = *(_BYTE *)(v2321 + v2320++ + 1) == 0;
        while ( !v72 );
        v2322 = v2320 + 1;
        v2323 = -1LL;
        v2324 = v2321 + v2322;
        do
          v72 = *(_BYTE *)(v2324 + v2323++ + 1) == 0;
        while ( !v72 );
        v2325 = v2323 + 1;
        v2326 = -1LL;
        v2327 = v2324 + v2325;
        do
          v72 = *(_BYTE *)(v2327 + v2326++ + 1) == 0;
        while ( !v72 );
        v2328 = v2326 + 1;
        v2329 = -1LL;
        v2330 = v2327 + v2328;
        do
          v72 = *(_BYTE *)(v2330 + v2329++ + 1) == 0;
        while ( !v72 );
        v2331 = v2329 + 1;
        v2332 = -1LL;
        v2333 = v2330 + v2331;
        do
          v72 = *(_BYTE *)(v2333 + v2332++ + 1) == 0;
        while ( !v72 );
        v2334 = v2332 + 1;
        v2335 = -1LL;
        v2336 = v2333 + v2334;
        do
          v72 = *(_BYTE *)(v2336 + v2335++ + 1) == 0;
        while ( !v72 );
        v2337 = v2335 + 1;
        v2338 = -1LL;
        v2339 = v2336 + v2337;
        do
          v72 = *(_BYTE *)(v2339 + v2338++ + 1) == 0;
        while ( !v72 );
        v2340 = v2338 + 1;
        v2341 = -1LL;
        v2342 = v2339 + v2340;
        do
          v72 = *(_BYTE *)(v2342 + v2341++ + 1) == 0;
        while ( !v72 );
        v2343 = v2341 + 1;
        v2344 = -1LL;
        v2345 = v2342 + v2343;
        do
          v72 = *(_BYTE *)(v2345 + v2344++ + 1) == 0;
        while ( !v72 );
        v2346 = v2344 + 1;
        v2347 = -1LL;
        v2348 = v2345 + v2346;
        do
          v72 = *(_BYTE *)(v2348 + v2347++ + 1) == 0;
        while ( !v72 );
        v2349 = v2347 + 1;
        v2350 = -1LL;
        v2351 = v2348 + v2349;
        do
          v72 = *(_BYTE *)(v2351 + v2350++ + 1) == 0;
        while ( !v72 );
        v2352 = v2350 + 1;
        v2353 = -1LL;
        v2354 = v2351 + v2352;
        do
          v72 = *(_BYTE *)(v2354 + v2353++ + 1) == 0;
        while ( !v72 );
        v2355 = v2353 + 1;
        v2356 = -1LL;
        v2357 = v2354 + v2355;
        do
          ++v2356;
        while ( *(_BYTE *)(v2357 + v2356) );
        v827 = v2357 + v2356 + 1;
        goto LABEL_1285;
      }
      do
        ++v2309;
      while ( *(_BYTE *)(v2308 + v2309) );
      v2358 = v2308 + v2309 + 1;
      v2359 = -1LL;
      if ( v3309 == 21 )
      {
        *v719 = v2358;
        do
          ++v2359;
        while ( *(_BYTE *)(v2358 + v2359) );
        v2360 = v2358 + 1;
        v2361 = -1LL;
        v2362 = v2359 + v2360;
        do
          v72 = *(_BYTE *)(v2362 + v2361++ + 1) == 0;
        while ( !v72 );
        v2363 = v2361 + 1;
        v2364 = -1LL;
        v2365 = v2362 + v2363;
        do
          v72 = *(_BYTE *)(v2365 + v2364++ + 1) == 0;
        while ( !v72 );
        v2366 = v2364 + 1;
        v2367 = -1LL;
        v2368 = v2365 + v2366;
        do
          v72 = *(_BYTE *)(v2368 + v2367++ + 1) == 0;
        while ( !v72 );
        v2369 = v2367 + 1;
        v2370 = -1LL;
        v2371 = v2368 + v2369;
        do
          v72 = *(_BYTE *)(v2371 + v2370++ + 1) == 0;
        while ( !v72 );
        v2372 = v2370 + 1;
        v2373 = -1LL;
        v2374 = v2371 + v2372;
        do
          v72 = *(_BYTE *)(v2374 + v2373++ + 1) == 0;
        while ( !v72 );
        v2375 = v2373 + 1;
        v2376 = -1LL;
        v2377 = v2374 + v2375;
        do
          v72 = *(_BYTE *)(v2377 + v2376++ + 1) == 0;
        while ( !v72 );
        v2378 = v2376 + 1;
        v2379 = -1LL;
        v2380 = v2377 + v2378;
        do
          v72 = *(_BYTE *)(v2380 + v2379++ + 1) == 0;
        while ( !v72 );
        v2381 = v2379 + 1;
        v2382 = -1LL;
        v2383 = v2380 + v2381;
        do
          v72 = *(_BYTE *)(v2383 + v2382++ + 1) == 0;
        while ( !v72 );
        v2384 = v2382 + 1;
        v2385 = -1LL;
        v2386 = v2383 + v2384;
        do
          v72 = *(_BYTE *)(v2386 + v2385++ + 1) == 0;
        while ( !v72 );
        v2387 = v2385 + 1;
        v2388 = -1LL;
        v2389 = v2386 + v2387;
        do
          v72 = *(_BYTE *)(v2389 + v2388++ + 1) == 0;
        while ( !v72 );
        v2390 = v2388 + 1;
        v2391 = -1LL;
        v2392 = v2389 + v2390;
        do
          v72 = *(_BYTE *)(v2392 + v2391++ + 1) == 0;
        while ( !v72 );
        v2393 = v2391 + 1;
        v2394 = -1LL;
        v2395 = v2392 + v2393;
        do
          v72 = *(_BYTE *)(v2395 + v2394++ + 1) == 0;
        while ( !v72 );
        v2396 = v2394 + 1;
        v2397 = -1LL;
        v2398 = v2395 + v2396;
        do
          v72 = *(_BYTE *)(v2398 + v2397++ + 1) == 0;
        while ( !v72 );
        v2399 = v2397 + 1;
        v2400 = -1LL;
        v2401 = v2398 + v2399;
        do
          ++v2400;
        while ( *(_BYTE *)(v2401 + v2400) );
        v2402 = v2400 + 1 + v2401;
        v2403 = -1LL;
        do
          ++v2403;
        while ( *(_BYTE *)(v2402 + v2403) );
        v827 = v2402 + v2403 + 1;
        goto LABEL_1285;
      }
      do
        ++v2359;
      while ( *(_BYTE *)(v2358 + v2359) );
      v2404 = v2358 + v2359 + 1;
      v2405 = -1LL;
      if ( v3309 == 22 )
      {
        *v719 = v2404;
        do
          v72 = *(_BYTE *)(v2404 + v2405++ + 1) == 0;
        while ( !v72 );
        v2406 = v2405 + 1;
        v2407 = -1LL;
        v2408 = v2404 + v2406;
        do
          v72 = *(_BYTE *)(v2408 + v2407++ + 1) == 0;
        while ( !v72 );
        v2409 = v2407 + 1;
        v2410 = -1LL;
        v2411 = v2408 + v2409;
        do
          v72 = *(_BYTE *)(v2411 + v2410++ + 1) == 0;
        while ( !v72 );
        v2412 = v2410 + 1;
        v2413 = -1LL;
        v2414 = v2411 + v2412;
        do
          v72 = *(_BYTE *)(v2414 + v2413++ + 1) == 0;
        while ( !v72 );
        v2415 = v2413 + 1;
        v2416 = -1LL;
        v2417 = v2414 + v2415;
        do
          v72 = *(_BYTE *)(v2417 + v2416++ + 1) == 0;
        while ( !v72 );
        v2418 = v2416 + 1;
        v2419 = -1LL;
        v2420 = v2417 + v2418;
        do
          v72 = *(_BYTE *)(v2420 + v2419++ + 1) == 0;
        while ( !v72 );
        v2421 = v2419 + 1;
        v2422 = -1LL;
        v2423 = v2420 + v2421;
        do
          v72 = *(_BYTE *)(v2423 + v2422++ + 1) == 0;
        while ( !v72 );
        v2424 = v2422 + 1;
        v2425 = -1LL;
        v2426 = v2423 + v2424;
        do
          v72 = *(_BYTE *)(v2426 + v2425++ + 1) == 0;
        while ( !v72 );
        v2427 = v2425 + 1;
        v2428 = -1LL;
        v2429 = v2426 + v2427;
        do
          v72 = *(_BYTE *)(v2429 + v2428++ + 1) == 0;
        while ( !v72 );
        v2430 = v2428 + 1;
        v2431 = -1LL;
        v2432 = v2429 + v2430;
        do
          v72 = *(_BYTE *)(v2432 + v2431++ + 1) == 0;
        while ( !v72 );
        v2433 = v2431 + 1;
        v2434 = -1LL;
        v2435 = v2432 + v2433;
        do
          v72 = *(_BYTE *)(v2435 + v2434++ + 1) == 0;
        while ( !v72 );
        v2436 = v2434 + 1;
        v2437 = -1LL;
        v2438 = v2435 + v2436;
        do
          v72 = *(_BYTE *)(v2438 + v2437++ + 1) == 0;
        while ( !v72 );
        v2439 = v2437 + 1;
        v2440 = -1LL;
        v2441 = v2438 + v2439;
        do
          v72 = *(_BYTE *)(v2441 + v2440++ + 1) == 0;
        while ( !v72 );
        v2442 = v2440 + 1;
        v2443 = -1LL;
        v2444 = v2441 + v2442;
        do
          v72 = *(_BYTE *)(v2444 + v2443++ + 1) == 0;
        while ( !v72 );
        v2445 = v2443 + 1;
        v2446 = -1LL;
        v2447 = v2444 + v2445;
        do
          ++v2446;
        while ( *(_BYTE *)(v2447 + v2446) );
        v827 = v2447 + v2446 + 1;
        goto LABEL_1285;
      }
      do
        ++v2405;
      while ( *(_BYTE *)(v2404 + v2405) );
      v2448 = v2404 + v2405 + 1;
      v2449 = -1LL;
      if ( v3309 == 23 )
      {
        *v719 = v2448;
        do
          ++v2449;
        while ( *(_BYTE *)(v2448 + v2449) );
        v2450 = v2448 + 1;
        v2451 = -1LL;
        v2452 = v2449 + v2450;
        do
          v72 = *(_BYTE *)(v2452 + v2451++ + 1) == 0;
        while ( !v72 );
        v2453 = v2451 + 1;
        v2454 = -1LL;
        v2455 = v2452 + v2453;
        do
          v72 = *(_BYTE *)(v2455 + v2454++ + 1) == 0;
        while ( !v72 );
        v2456 = v2454 + 1;
        v2457 = -1LL;
        v2458 = v2455 + v2456;
        do
          v72 = *(_BYTE *)(v2458 + v2457++ + 1) == 0;
        while ( !v72 );
        v2459 = v2457 + 1;
        v2460 = -1LL;
        v2461 = v2458 + v2459;
        do
          v72 = *(_BYTE *)(v2461 + v2460++ + 1) == 0;
        while ( !v72 );
        v2462 = v2460 + 1;
        v2463 = -1LL;
        v2464 = v2461 + v2462;
        do
          v72 = *(_BYTE *)(v2464 + v2463++ + 1) == 0;
        while ( !v72 );
        v2465 = v2463 + 1;
        v2466 = -1LL;
        v2467 = v2464 + v2465;
        do
          v72 = *(_BYTE *)(v2467 + v2466++ + 1) == 0;
        while ( !v72 );
        v2468 = v2466 + 1;
        v2469 = -1LL;
        v2470 = v2467 + v2468;
        do
          v72 = *(_BYTE *)(v2470 + v2469++ + 1) == 0;
        while ( !v72 );
        v2471 = v2469 + 1;
        v2472 = -1LL;
        v2473 = v2470 + v2471;
        do
          v72 = *(_BYTE *)(v2473 + v2472++ + 1) == 0;
        while ( !v72 );
        v2474 = v2472 + 1;
        v2475 = -1LL;
        v2476 = v2473 + v2474;
        do
          v72 = *(_BYTE *)(v2476 + v2475++ + 1) == 0;
        while ( !v72 );
        v2477 = v2475 + 1;
        v2478 = -1LL;
        v2479 = v2476 + v2477;
        do
          v72 = *(_BYTE *)(v2479 + v2478++ + 1) == 0;
        while ( !v72 );
        v2480 = v2478 + 1;
        v2481 = -1LL;
        v2482 = v2479 + v2480;
        do
          v72 = *(_BYTE *)(v2482 + v2481++ + 1) == 0;
        while ( !v72 );
        v2483 = v2481 + 1;
        v2484 = -1LL;
        v2485 = v2482 + v2483;
        do
          ++v2484;
        while ( *(_BYTE *)(v2485 + v2484) );
        v2486 = v2484 + 1 + v2485;
        v2487 = -1LL;
        do
          ++v2487;
        while ( *(_BYTE *)(v2486 + v2487) );
        v827 = v2486 + v2487 + 1;
        goto LABEL_1285;
      }
      do
        ++v2449;
      while ( *(_BYTE *)(v2448 + v2449) );
      v2488 = v2448 + v2449 + 1;
      v2489 = -1LL;
      if ( v3309 == 24 )
      {
        *v719 = v2488;
        do
          v72 = *(_BYTE *)(v2488 + v2489++ + 1) == 0;
        while ( !v72 );
        v2490 = v2489 + 1;
        v2491 = -1LL;
        v2492 = v2488 + v2490;
        do
          v72 = *(_BYTE *)(v2492 + v2491++ + 1) == 0;
        while ( !v72 );
        v2493 = v2491 + 1;
        v2494 = -1LL;
        v2495 = v2492 + v2493;
        do
          v72 = *(_BYTE *)(v2495 + v2494++ + 1) == 0;
        while ( !v72 );
        v2496 = v2494 + 1;
        v2497 = -1LL;
        v2498 = v2495 + v2496;
        do
          v72 = *(_BYTE *)(v2498 + v2497++ + 1) == 0;
        while ( !v72 );
        v2499 = v2497 + 1;
        v2500 = -1LL;
        v2501 = v2498 + v2499;
        do
          v72 = *(_BYTE *)(v2501 + v2500++ + 1) == 0;
        while ( !v72 );
        v2502 = v2500 + 1;
        v2503 = -1LL;
        v2504 = v2501 + v2502;
        do
          v72 = *(_BYTE *)(v2504 + v2503++ + 1) == 0;
        while ( !v72 );
        v2505 = v2503 + 1;
        v2506 = -1LL;
        v2507 = v2504 + v2505;
        do
          v72 = *(_BYTE *)(v2507 + v2506++ + 1) == 0;
        while ( !v72 );
        v2508 = v2506 + 1;
        v2509 = -1LL;
        v2510 = v2507 + v2508;
        do
          v72 = *(_BYTE *)(v2510 + v2509++ + 1) == 0;
        while ( !v72 );
        v2511 = v2509 + 1;
        v2512 = -1LL;
        v2513 = v2510 + v2511;
        do
          v72 = *(_BYTE *)(v2513 + v2512++ + 1) == 0;
        while ( !v72 );
        v2514 = v2512 + 1;
        v2515 = -1LL;
        v2516 = v2513 + v2514;
        do
          v72 = *(_BYTE *)(v2516 + v2515++ + 1) == 0;
        while ( !v72 );
        v2517 = v2515 + 1;
        v2518 = -1LL;
        v2519 = v2516 + v2517;
        do
          v72 = *(_BYTE *)(v2519 + v2518++ + 1) == 0;
        while ( !v72 );
        v2520 = v2518 + 1;
        v2521 = -1LL;
        v2522 = v2519 + v2520;
        do
          v72 = *(_BYTE *)(v2522 + v2521++ + 1) == 0;
        while ( !v72 );
        v2523 = v2521 + 1;
        v2524 = -1LL;
        v2525 = v2522 + v2523;
        do
          ++v2524;
        while ( *(_BYTE *)(v2525 + v2524) );
        v827 = v2525 + v2524 + 1;
        goto LABEL_1285;
      }
      do
        ++v2489;
      while ( *(_BYTE *)(v2488 + v2489) );
      v2526 = v2488 + v2489 + 1;
      v2527 = -1LL;
      if ( v3309 == 25 )
      {
        *v719 = v2526;
        do
          ++v2527;
        while ( *(_BYTE *)(v2526 + v2527) );
        v2528 = v2526 + 1;
        v2529 = -1LL;
        v2530 = v2527 + v2528;
        do
          v72 = *(_BYTE *)(v2530 + v2529++ + 1) == 0;
        while ( !v72 );
        v2531 = v2529 + 1;
        v2532 = -1LL;
        v2533 = v2530 + v2531;
        do
          v72 = *(_BYTE *)(v2533 + v2532++ + 1) == 0;
        while ( !v72 );
        v2534 = v2532 + 1;
        v2535 = -1LL;
        v2536 = v2533 + v2534;
        do
          v72 = *(_BYTE *)(v2536 + v2535++ + 1) == 0;
        while ( !v72 );
        v2537 = v2535 + 1;
        v2538 = -1LL;
        v2539 = v2536 + v2537;
        do
          v72 = *(_BYTE *)(v2539 + v2538++ + 1) == 0;
        while ( !v72 );
        v2540 = v2538 + 1;
        v2541 = -1LL;
        v2542 = v2539 + v2540;
        do
          v72 = *(_BYTE *)(v2542 + v2541++ + 1) == 0;
        while ( !v72 );
        v2543 = v2541 + 1;
        v2544 = -1LL;
        v2545 = v2542 + v2543;
        do
          v72 = *(_BYTE *)(v2545 + v2544++ + 1) == 0;
        while ( !v72 );
        v2546 = v2544 + 1;
        v2547 = -1LL;
        v2548 = v2545 + v2546;
        do
          v72 = *(_BYTE *)(v2548 + v2547++ + 1) == 0;
        while ( !v72 );
        v2549 = v2547 + 1;
        v2550 = -1LL;
        v2551 = v2548 + v2549;
        do
          v72 = *(_BYTE *)(v2551 + v2550++ + 1) == 0;
        while ( !v72 );
        v2552 = v2550 + 1;
        v2553 = -1LL;
        v2554 = v2551 + v2552;
        do
          v72 = *(_BYTE *)(v2554 + v2553++ + 1) == 0;
        while ( !v72 );
        v2555 = v2553 + 1;
        v2556 = -1LL;
        v2557 = v2554 + v2555;
        do
          ++v2556;
        while ( *(_BYTE *)(v2557 + v2556) );
        v2558 = v2556 + 1 + v2557;
        v2559 = -1LL;
        do
          ++v2559;
        while ( *(_BYTE *)(v2558 + v2559) );
        v827 = v2558 + v2559 + 1;
        goto LABEL_1285;
      }
      do
        ++v2527;
      while ( *(_BYTE *)(v2526 + v2527) );
      v2560 = v2526 + v2527 + 1;
      v2561 = -1LL;
      if ( v3309 == 26 )
      {
        *v719 = v2560;
        do
          v72 = *(_BYTE *)(v2560 + v2561++ + 1) == 0;
        while ( !v72 );
        v2562 = v2561 + 1;
        v2563 = -1LL;
        v2564 = v2560 + v2562;
        do
          v72 = *(_BYTE *)(v2564 + v2563++ + 1) == 0;
        while ( !v72 );
        v2565 = v2563 + 1;
        v2566 = -1LL;
        v2567 = v2564 + v2565;
        do
          v72 = *(_BYTE *)(v2567 + v2566++ + 1) == 0;
        while ( !v72 );
        v2568 = v2566 + 1;
        v2569 = -1LL;
        v2570 = v2567 + v2568;
        do
          v72 = *(_BYTE *)(v2570 + v2569++ + 1) == 0;
        while ( !v72 );
        v2571 = v2569 + 1;
        v2572 = -1LL;
        v2573 = v2570 + v2571;
        do
          v72 = *(_BYTE *)(v2573 + v2572++ + 1) == 0;
        while ( !v72 );
        v2574 = v2572 + 1;
        v2575 = -1LL;
        v2576 = v2573 + v2574;
        do
          v72 = *(_BYTE *)(v2576 + v2575++ + 1) == 0;
        while ( !v72 );
        v2577 = v2575 + 1;
        v2578 = -1LL;
        v2579 = v2576 + v2577;
        do
          v72 = *(_BYTE *)(v2579 + v2578++ + 1) == 0;
        while ( !v72 );
        v2580 = v2578 + 1;
        v2581 = -1LL;
        v2582 = v2579 + v2580;
        do
          v72 = *(_BYTE *)(v2582 + v2581++ + 1) == 0;
        while ( !v72 );
        v2583 = v2581 + 1;
        v2584 = -1LL;
        v2585 = v2582 + v2583;
        do
          v72 = *(_BYTE *)(v2585 + v2584++ + 1) == 0;
        while ( !v72 );
        v2586 = v2584 + 1;
        v2587 = -1LL;
        v2588 = v2585 + v2586;
        do
          v72 = *(_BYTE *)(v2588 + v2587++ + 1) == 0;
        while ( !v72 );
        v2589 = v2587 + 1;
        v2590 = -1LL;
        v2591 = v2588 + v2589;
        do
          ++v2590;
        while ( *(_BYTE *)(v2591 + v2590) );
        v827 = v2591 + v2590 + 1;
        goto LABEL_1285;
      }
      do
        ++v2561;
      while ( *(_BYTE *)(v2560 + v2561) );
      v2592 = v2560 + v2561 + 1;
      v2593 = -1LL;
      if ( v3309 == 27 )
      {
        *v719 = v2592;
        do
          ++v2593;
        while ( *(_BYTE *)(v2592 + v2593) );
        v2594 = v2592 + 1;
        v2595 = -1LL;
        v2596 = v2593 + v2594;
        do
          v72 = *(_BYTE *)(v2596 + v2595++ + 1) == 0;
        while ( !v72 );
        v2597 = v2595 + 1;
        v2598 = -1LL;
        v2599 = v2596 + v2597;
        do
          v72 = *(_BYTE *)(v2599 + v2598++ + 1) == 0;
        while ( !v72 );
        v2600 = v2598 + 1;
        v2601 = -1LL;
        v2602 = v2599 + v2600;
        do
          v72 = *(_BYTE *)(v2602 + v2601++ + 1) == 0;
        while ( !v72 );
        v2603 = v2601 + 1;
        v2604 = -1LL;
        v2605 = v2602 + v2603;
        do
          v72 = *(_BYTE *)(v2605 + v2604++ + 1) == 0;
        while ( !v72 );
        v2606 = v2604 + 1;
        v2607 = -1LL;
        v2608 = v2605 + v2606;
        do
          v72 = *(_BYTE *)(v2608 + v2607++ + 1) == 0;
        while ( !v72 );
        v2609 = v2607 + 1;
        v2610 = -1LL;
        v2611 = v2608 + v2609;
        do
          v72 = *(_BYTE *)(v2611 + v2610++ + 1) == 0;
        while ( !v72 );
        v2612 = v2610 + 1;
        v2613 = -1LL;
        v2614 = v2611 + v2612;
        do
          v72 = *(_BYTE *)(v2614 + v2613++ + 1) == 0;
        while ( !v72 );
        v2615 = v2613 + 1;
        v2616 = -1LL;
        v2617 = v2614 + v2615;
        do
          ++v2616;
        while ( *(_BYTE *)(v2617 + v2616) );
        v2618 = v2616 + 1 + v2617;
        v2619 = -1LL;
        do
          ++v2619;
        while ( *(_BYTE *)(v2618 + v2619) );
        v827 = v2618 + v2619 + 1;
        goto LABEL_1285;
      }
      do
        ++v2593;
      while ( *(_BYTE *)(v2592 + v2593) );
      v2620 = v2592 + v2593 + 1;
      v2621 = -1LL;
      if ( v3309 == 28 )
      {
        *v719 = v2620;
        do
          v72 = *(_BYTE *)(v2620 + v2621++ + 1) == 0;
        while ( !v72 );
        v2622 = v2621 + 1;
        v2623 = -1LL;
        v2624 = v2620 + v2622;
        do
          v72 = *(_BYTE *)(v2624 + v2623++ + 1) == 0;
        while ( !v72 );
        v2625 = v2623 + 1;
        v2626 = -1LL;
        v2627 = v2624 + v2625;
        do
          v72 = *(_BYTE *)(v2627 + v2626++ + 1) == 0;
        while ( !v72 );
        v2628 = v2626 + 1;
        v2629 = -1LL;
        v2630 = v2627 + v2628;
        do
          v72 = *(_BYTE *)(v2630 + v2629++ + 1) == 0;
        while ( !v72 );
        v2631 = v2629 + 1;
        v2632 = -1LL;
        v2633 = v2630 + v2631;
        do
          v72 = *(_BYTE *)(v2633 + v2632++ + 1) == 0;
        while ( !v72 );
        v2634 = v2632 + 1;
        v2635 = -1LL;
        v2636 = v2633 + v2634;
        do
          v72 = *(_BYTE *)(v2636 + v2635++ + 1) == 0;
        while ( !v72 );
        v2637 = v2635 + 1;
        v2638 = -1LL;
        v2639 = v2636 + v2637;
        do
          v72 = *(_BYTE *)(v2639 + v2638++ + 1) == 0;
        while ( !v72 );
        v2640 = v2638 + 1;
        v2641 = -1LL;
        v2642 = v2639 + v2640;
        do
          v72 = *(_BYTE *)(v2642 + v2641++ + 1) == 0;
        while ( !v72 );
        v2643 = v2641 + 1;
        v2644 = -1LL;
        v2645 = v2642 + v2643;
        do
          ++v2644;
        while ( *(_BYTE *)(v2645 + v2644) );
        v827 = v2645 + v2644 + 1;
        goto LABEL_1285;
      }
      do
        ++v2621;
      while ( *(_BYTE *)(v2620 + v2621) );
      v2646 = v2620 + v2621 + 1;
      v2647 = -1LL;
      if ( v3309 == 29 )
      {
        *v719 = v2646;
        do
          ++v2647;
        while ( *(_BYTE *)(v2646 + v2647) );
        v2648 = v2646 + 1;
        v2649 = -1LL;
        v2650 = v2647 + v2648;
        do
          v72 = *(_BYTE *)(v2650 + v2649++ + 1) == 0;
        while ( !v72 );
        v2651 = v2649 + 1;
        v2652 = -1LL;
        v2653 = v2650 + v2651;
        do
          v72 = *(_BYTE *)(v2653 + v2652++ + 1) == 0;
        while ( !v72 );
        v2654 = v2652 + 1;
        v2655 = -1LL;
        v2656 = v2653 + v2654;
        do
          v72 = *(_BYTE *)(v2656 + v2655++ + 1) == 0;
        while ( !v72 );
        v2657 = v2655 + 1;
        v2658 = -1LL;
        v2659 = v2656 + v2657;
        do
          v72 = *(_BYTE *)(v2659 + v2658++ + 1) == 0;
        while ( !v72 );
        v2660 = v2658 + 1;
        v2661 = -1LL;
        v2662 = v2659 + v2660;
        do
          v72 = *(_BYTE *)(v2662 + v2661++ + 1) == 0;
        while ( !v72 );
        v2663 = v2661 + 1;
        v2664 = -1LL;
        v2665 = v2662 + v2663;
        do
          ++v2664;
        while ( *(_BYTE *)(v2665 + v2664) );
        v2666 = v2664 + 1 + v2665;
        v2667 = -1LL;
        do
          ++v2667;
        while ( *(_BYTE *)(v2666 + v2667) );
        v827 = v2666 + v2667 + 1;
        goto LABEL_1285;
      }
      do
        ++v2647;
      while ( *(_BYTE *)(v2646 + v2647) );
      v809 = v2647 + v2646 + 1;
      if ( v3309 == 30 )
      {
        *v719 = v809;
        v2668 = -1LL;
        do
          ++v2668;
        while ( *(_BYTE *)(v809 + v2668) );
        v2669 = v809 + 1;
        v2670 = -1LL;
        v2671 = v2668 + v2669;
        do
          v72 = *(_BYTE *)(v2671 + v2670++ + 1) == 0;
        while ( !v72 );
        v2672 = v2670 + 1;
        v2673 = -1LL;
        v2674 = v2671 + v2672;
        do
          v72 = *(_BYTE *)(v2674 + v2673++ + 1) == 0;
        while ( !v72 );
        v2675 = v2673 + 1;
        v2676 = -1LL;
        v2677 = v2674 + v2675;
        do
          v72 = *(_BYTE *)(v2677 + v2676++ + 1) == 0;
        while ( !v72 );
        v2678 = v2676 + 1;
        v2679 = -1LL;
        v2680 = v2677 + v2678;
        do
          v72 = *(_BYTE *)(v2680 + v2679++ + 1) == 0;
        while ( !v72 );
        v2681 = v2679 + 1;
        v2682 = -1LL;
        v2683 = v2680 + v2681;
        do
          v72 = *(_BYTE *)(v2683 + v2682++ + 1) == 0;
        while ( !v72 );
        v2684 = v2682 + 1;
        v2685 = -1LL;
        v2686 = v2683 + v2684;
        do
          ++v2685;
        while ( *(_BYTE *)(v2686 + v2685) );
        v827 = v2686 + v2685 + 1;
        goto LABEL_1285;
      }
LABEL_849:
      v810 = -1LL;
      do
        ++v810;
      while ( *(_BYTE *)(v809 + v810) );
      v811 = v810 + v809 + 1;
      if ( v3309 == 31 )
      {
        *v719 = v811;
        v812 = -1LL;
        do
          ++v812;
        while ( *(_BYTE *)(v811 + v812) );
        v813 = v811 + 1;
        v814 = -1LL;
        v815 = v812 + v813;
        do
          v72 = *(_BYTE *)(v815 + v814++ + 1) == 0;
        while ( !v72 );
        v816 = v814 + 1;
        v817 = -1LL;
        v818 = v815 + v816;
        do
          v72 = *(_BYTE *)(v818 + v817++ + 1) == 0;
        while ( !v72 );
        v819 = v817 + 1;
        v820 = -1LL;
        v821 = v818 + v819;
        do
          v72 = *(_BYTE *)(v821 + v820++ + 1) == 0;
        while ( !v72 );
        v822 = v820 + 1;
        v823 = -1LL;
        v824 = v821 + v822;
        do
          ++v823;
        while ( *(_BYTE *)(v824 + v823) );
        v825 = v823 + 1 + v824;
        v826 = -1LL;
        do
          ++v826;
        while ( *(_BYTE *)(v825 + v826) );
        v827 = v825 + v826 + 1;
        goto LABEL_1285;
      }
LABEL_926:
      v914 = -1LL;
      do
        ++v914;
      while ( *(_BYTE *)(v811 + v914) );
      v915 = v914 + v811 + 1;
      if ( v3309 == 32 )
      {
        *v719 = v915;
        v916 = -1LL;
        do
          ++v916;
        while ( *(_BYTE *)(v915 + v916) );
        v917 = v915 + 1;
        v918 = -1LL;
        v919 = v916 + v917;
        do
          v72 = *(_BYTE *)(v919 + v918++ + 1) == 0;
        while ( !v72 );
        v920 = v918 + 1;
        v921 = -1LL;
        v922 = v919 + v920;
        do
          v72 = *(_BYTE *)(v922 + v921++ + 1) == 0;
        while ( !v72 );
        v923 = v921 + 1;
        v924 = -1LL;
        v925 = v922 + v923;
        do
          v72 = *(_BYTE *)(v925 + v924++ + 1) == 0;
        while ( !v72 );
        v926 = v924 + 1;
        v927 = -1LL;
        v928 = v925 + v926;
        do
          ++v927;
        while ( *(_BYTE *)(v928 + v927) );
        v827 = v928 + v927 + 1;
        goto LABEL_1285;
      }
LABEL_1001:
      v1016 = -1LL;
      do
        ++v1016;
      while ( *(_BYTE *)(v915 + v1016) );
      v1017 = v1016 + v915 + 1;
      if ( v3309 == 33 )
      {
        *v719 = v1017;
        v1018 = -1LL;
        do
          ++v1018;
        while ( *(_BYTE *)(v1017 + v1018) );
        v1019 = v1017 + 1;
        v1020 = -1LL;
        v1021 = v1018 + v1019;
        do
          v72 = *(_BYTE *)(v1021 + v1020++ + 1) == 0;
        while ( !v72 );
        v1022 = v1020 + 1;
        v1023 = -1LL;
        v1024 = v1021 + v1022;
        do
          ++v1023;
        while ( *(_BYTE *)(v1024 + v1023) );
        v1025 = v1023 + 1 + v1024;
        v1026 = -1LL;
        do
          ++v1026;
        while ( *(_BYTE *)(v1025 + v1026) );
        v827 = v1025 + v1026 + 1;
        goto LABEL_1285;
      }
LABEL_1074:
      v1113 = -1LL;
      do
        ++v1113;
      while ( *(_BYTE *)(v1017 + v1113) );
      v1114 = v1113 + v1017 + 1;
      if ( v3309 == 34 )
      {
        *v719 = v1114;
        v1115 = -1LL;
        do
          ++v1115;
        while ( *(_BYTE *)(v1114 + v1115) );
        v1116 = v1114 + 1;
        v1117 = -1LL;
        v1118 = v1115 + v1116;
        do
          v72 = *(_BYTE *)(v1118 + v1117++ + 1) == 0;
        while ( !v72 );
        v1119 = v1117 + 1;
        v1120 = -1LL;
        v1121 = v1118 + v1119;
        do
          ++v1120;
        while ( *(_BYTE *)(v1121 + v1120) );
        v827 = v1121 + v1120 + 1;
        goto LABEL_1285;
      }
LABEL_1145:
      v1209 = -1LL;
      do
        ++v1209;
      while ( *(_BYTE *)(v1114 + v1209) );
      v1210 = v1209 + v1114 + 1;
      if ( v3309 == 35 )
      {
        *v719 = v1210;
        v1211 = -1LL;
        do
          ++v1211;
        while ( *(_BYTE *)(v1210 + v1211) );
        v1212 = v1210 + 1;
        v1213 = -1LL;
        v1214 = v1211 + v1212;
        do
          ++v1213;
        while ( *(_BYTE *)(v1214 + v1213) );
        v827 = v1214 + v1213 + 1;
        goto LABEL_1285;
      }
LABEL_1214:
      v1301 = -1LL;
      do
        ++v1301;
      while ( *(_BYTE *)(v1210 + v1301) );
      v1302 = v1301 + v1210 + 1;
      if ( v3309 == 36 )
      {
        *v719 = v1302;
        v1303 = -1LL;
        do
          ++v1303;
        while ( *(_BYTE *)(v1302 + v1303) );
        v827 = v1303 + v1302 + 1;
        goto LABEL_1285;
      }
      goto LABEL_1281;
    }
    *v719 = v1217;
    do
      v72 = *(_BYTE *)(v1306 + v1305++ + 1) == 0;
    while ( !v72 );
    v1307 = v1305 + 1;
    v1308 = -1LL;
    v1309 = v1306 + v1307;
    do
      v72 = *(_BYTE *)(v1309 + v1308++ + 1) == 0;
    while ( !v72 );
    v1310 = v1308 + 1;
    v1311 = -1LL;
    v1312 = v1309 + v1310;
    do
      v72 = *(_BYTE *)(v1312 + v1311++ + 1) == 0;
    while ( !v72 );
    v1313 = v1311 + 1;
    v1314 = -1LL;
    v1315 = v1312 + v1313;
    do
      v72 = *(_BYTE *)(v1315 + v1314++ + 1) == 0;
    while ( !v72 );
    v1316 = v1314 + 1;
    v1317 = -1LL;
    v1318 = v1315 + v1316;
    do
      v72 = *(_BYTE *)(v1318 + v1317++ + 1) == 0;
    while ( !v72 );
    v1319 = v1317 + 1;
    v1320 = -1LL;
    v1321 = v1318 + v1319;
    do
      v72 = *(_BYTE *)(v1321 + v1320++ + 1) == 0;
    while ( !v72 );
    v1322 = v1320 + 1;
    v1323 = -1LL;
    v1324 = v1321 + v1322;
    do
      v72 = *(_BYTE *)(v1324 + v1323++ + 1) == 0;
    while ( !v72 );
    v1325 = v1323 + 1;
    v1326 = -1LL;
    v1327 = v1324 + v1325;
    do
      v72 = *(_BYTE *)(v1327 + v1326++ + 1) == 0;
    while ( !v72 );
    v1328 = v1326 + 1;
    v1329 = -1LL;
    v1330 = v1327 + v1328;
    do
      v72 = *(_BYTE *)(v1330 + v1329++ + 1) == 0;
    while ( !v72 );
    v1331 = v1329 + 1;
    v1332 = -1LL;
    v1333 = v1330 + v1331;
    do
      v72 = *(_BYTE *)(v1333 + v1332++ + 1) == 0;
    while ( !v72 );
    v1334 = v1332 + 1;
    v1335 = -1LL;
    v1336 = v1333 + v1334;
    do
      v72 = *(_BYTE *)(v1336 + v1335++ + 1) == 0;
    while ( !v72 );
    v1337 = v1335 + 1;
    v1338 = -1LL;
    v1339 = v1336 + v1337;
    do
      v72 = *(_BYTE *)(v1339 + v1338++ + 1) == 0;
    while ( !v72 );
    v1340 = v1338 + 1;
    v1341 = -1LL;
    v1342 = v1339 + v1340;
    do
      v72 = *(_BYTE *)(v1342 + v1341++ + 1) == 0;
    while ( !v72 );
    v1343 = v1341 + 1;
    v1344 = -1LL;
    v1345 = v1342 + v1343;
    do
      v72 = *(_BYTE *)(v1345 + v1344++ + 1) == 0;
    while ( !v72 );
    v1346 = v1344 + 1;
    v1347 = -1LL;
    v1348 = v1345 + v1346;
    do
      v72 = *(_BYTE *)(v1348 + v1347++ + 1) == 0;
    while ( !v72 );
    v1349 = v1347 + 1;
    v1350 = -1LL;
    v1351 = v1348 + v1349;
    do
      v72 = *(_BYTE *)(v1351 + v1350++ + 1) == 0;
    while ( !v72 );
    v1352 = v1350 + 1;
    v1353 = -1LL;
    v1354 = v1351 + v1352;
    do
      v72 = *(_BYTE *)(v1354 + v1353++ + 1) == 0;
    while ( !v72 );
    v1355 = v1353 + 1;
    v1356 = -1LL;
    v1357 = v1354 + v1355;
    do
      v72 = *(_BYTE *)(v1357 + v1356++ + 1) == 0;
    while ( !v72 );
    v1358 = v1356 + 1;
    v1359 = -1LL;
    v1360 = v1357 + v1358;
    do
      v72 = *(_BYTE *)(v1360 + v1359++ + 1) == 0;
    while ( !v72 );
    v1361 = v1359 + 1;
    v1362 = -1LL;
    v1363 = v1360 + v1361;
    do
      v72 = *(_BYTE *)(v1363 + v1362++ + 1) == 0;
    while ( !v72 );
    v1364 = v1362 + 1;
    v1365 = -1LL;
    v1366 = v1363 + v1364;
    do
      v72 = *(_BYTE *)(v1366 + v1365++ + 1) == 0;
    while ( !v72 );
    v1367 = v1365 + 1;
    v1368 = -1LL;
    v1369 = v1366 + v1367;
    do
      v72 = *(_BYTE *)(v1369 + v1368++ + 1) == 0;
    while ( !v72 );
    v1370 = v1368 + 1;
    v1371 = -1LL;
    v1372 = v1369 + v1370;
    do
      v72 = *(_BYTE *)(v1372 + v1371++ + 1) == 0;
    while ( !v72 );
    v1373 = v1371 + 1;
    v1374 = -1LL;
    v1375 = v1372 + v1373;
    do
      v72 = *(_BYTE *)(v1375 + v1374++ + 1) == 0;
    while ( !v72 );
    v1376 = v1374 + 1;
    v1377 = -1LL;
    v1378 = v1375 + v1376;
    do
      v72 = *(_BYTE *)(v1378 + v1377++ + 1) == 0;
    while ( !v72 );
    v1379 = v1377 + 1;
    v1380 = -1LL;
    v1381 = v1378 + v1379;
    do
      v72 = *(_BYTE *)(v1381 + v1380++ + 1) == 0;
    while ( !v72 );
    v1382 = v1380 + 1;
    v1383 = -1LL;
    v1384 = v1381 + v1382;
    do
      v72 = *(_BYTE *)(v1384 + v1383++ + 1) == 0;
    while ( !v72 );
    v1385 = v1383 + 1;
    v1386 = -1LL;
    v1387 = v1384 + v1385;
    do
      v72 = *(_BYTE *)(v1387 + v1386++ + 1) == 0;
    while ( !v72 );
    v1388 = v1386 + 1;
    v1389 = -1LL;
    v1390 = v1387 + v1388;
    do
      ++v1389;
    while ( *(_BYTE *)(v1390 + v1389) );
    v1302 = v1390 + v1389 + 1;
LABEL_1281:
    v1391 = -1LL;
    do
      ++v1391;
    while ( *(_BYTE *)(v1302 + v1391) );
    v827 = v1391 + v1302 + 1;
    if ( v3309 == 37 )
      *v719 = v827;
LABEL_1285:
    v1392 = -1LL;
    do
      v72 = *(_BYTE *)(v827 + v1392++ + 1) == 0;
    while ( !v72 );
    ++v719;
    v709 = (_BYTE *)(v827 + v1392 + 1);
    --v720;
  }
  while ( v720 );
  v1393 = WlSecureDesktop_midl_user_allocate(0x18uLL);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v3638);
  if ( !v1393 )
  {
    v3638 = 0LL;
    goto LABEL_717;
  }
  v3638 = v1393;
  v3310 = 0;
  v1394 = v1393;
  v1395 = v3786;
  *(_OWORD *)v1393 = 0LL;
  v1393[2] = 0LL;
  v1396 = 0;
  v3418 = v1393;
  v3516 = v3786;
  while ( 2 )
  {
    v1397 = *v1395;
    v1398 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
    v1399 = 0LL;
    while ( v1397 != *v1398 )
    {
      v1399 = (unsigned int)(v1399 + 1);
      ++v1398;
      if ( (unsigned int)v1399 >= 6 )
        goto LABEL_2255;
    }
    v2687 = v3779[v1399];
    v2688 = -1LL;
    do
      v72 = *(_BYTE *)(v2687 + v2688++ + 1) == 0;
    while ( !v72 );
    v2689 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1400C60C0)(
              65001LL,
              0LL,
              v2687,
              (unsigned int)(v2688 + 1),
              0LL,
              0);
    v3510 = v2689;
    if ( !v2689 )
    {
      v2694 = GetLastError();
      v2695 = v2694 < 0;
      if ( v2694 > 0 )
      {
        v2694 = (unsigned __int16)v2694 | 0x80070000;
        v2695 = v2694 < 0;
      }
      if ( !v2695 )
        v2694 = -2147467259;
      goto LABEL_2266;
    }
    v2690 = WlSecureDesktop_midl_user_allocate(2LL * v2689);
    *v3418 = v2690;
    if ( !v2690 )
    {
      v2694 = -2147024882;
      goto LABEL_2266;
    }
    v2691 = -1LL;
    do
      v72 = *(_BYTE *)(v2687 + v2691++ + 1) == 0;
    while ( !v72 );
    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_1400C60C0)(
                          65001LL,
                          0LL,
                          v2687,
                          (unsigned int)(v2691 + 1),
                          v2690,
                          v3510) )
    {
      v2692 = GetLastError();
      v3534 = v2692;
      v2693 = v2692 < 0;
      if ( v2692 > 0 )
      {
        v3534 = (unsigned __int16)v2692 | 0x80070000;
        v2693 = 1;
      }
      if ( v2693 )
        goto LABEL_2267;
      v2694 = -2147467259;
LABEL_2266:
      v3534 = v2694;
LABEL_2267:
      v2696 = 3LL;
      v3419 = 3LL;
      do
      {
        v2697 = (_WORD *)*v1393;
        if ( *v1393 )
        {
          v2698 = -1LL;
          do
            v72 = v2697[++v2698] == 0;
          while ( !v72 );
          memset(v2697, 0, 2 * v2698 + 2);
          v2699 = (void *)*v1393;
          v2700 = GetProcessHeap();
          HeapFree(v2700, 0, v2699);
          v2696 = v3419;
        }
        ++v1393;
        v3419 = --v2696;
      }
      while ( v2696 );
      goto LABEL_2273;
    }
    v1394 = v3418;
    v1396 = v3310;
LABEL_2255:
    ++v1396;
    v1395 = v3516 + 1;
    v3310 = v1396;
    ++v1394;
    ++v3516;
    v3418 = v1394;
    if ( v1396 < 3 )
      continue;
    break;
  }
  v3713 = v3392;
  v3638 = 0LL;
  v3634 = (LPVOID *)v1393;
LABEL_2273:
  v607 = v3534;
LABEL_2274:
  if ( v3636 )
    memset(v3636, 0, v3637);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v3638);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v3636);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v3635);
  if ( v607 < 0 )
    goto LABEL_2393;
  v3715 = *v3634;
  v3716 = v3634[1];
  v2701 = v3634[2];
  v3673 = 0LL;
  v3717 = v2701;
  LODWORD(v3673) = 16;
  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1400C6168)(
                        66LL,
                        0LL,
                        &v3673,
                        0LL) )
  {
    v2702 = GetLastError();
    v607 = v2702;
    if ( v2702 > 0 )
      v607 = (unsigned __int16)v2702 | 0x80070000;
    v3714 = 0;
    if ( v607 >= 0 )
      v607 = -2147467259;
    v3534 = v607;
    goto LABEL_2393;
  }
  v3714 = BYTE4(v3673) & 1;
  v3311 = 42;
  switch ( v3327 )
  {
    case 1:
      v3279 = 42;
      goto LABEL_2289;
    case 2:
      v3279 = 15;
LABEL_2289:
      v3298 = 11;
      break;
    case 3:
      v3279 = 225;
      v3298 = 225;
      break;
  }
  v2703 = 96;
  v3393 = 96;
  memset_0(v3775, 0, 0xDCuLL);
  v3776 = 220;
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400C60E0)(0LL, 0xFFFFFFFFLL, v3775) )
  {
    v2703 = v3777;
    *((_QWORD *)&v3672 + 1) = v3778;
    if ( v3777 < 0x60u )
      v2703 = 96;
    v3393 = v2703;
    *(_QWORD *)&v3672 = 0LL;
  }
  v2704 = v3345;
  if ( v3327 == 1 )
    v2704 = (const unsigned __int16 *)dwBytesf;
  memset_0(v3766, 0, 0x5CuLL);
  v3534 = 0;
  v3420 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60F8)(0LL, 0LL, 1027LL);
  if ( !v3420 )
  {
    v2705 = GetLastError();
    v3534 = v2705;
    v607 = v2705;
    if ( v2705 <= 0 )
      goto LABEL_2311;
LABEL_2310:
    v607 = (unsigned __int16)v2705 | 0x80070000;
    v3534 = v607;
LABEL_2311:
    if ( v607 >= 0 )
    {
      v607 = -2147467259;
      v3534 = -2147467259;
    }
    goto LABEL_2393;
  }
  v2706 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60B8)(v3279, v2703, 72LL);
  v3766[4] = 400;
  v3767 = 5;
  v3766[0] = -v2706;
  StringCchCopyW(&v3768, 0x20uLL, v2704);
  v2707 = ((__int64 (__fastcall *)(_DWORD *))off_1400C6020)(v3766);
  if ( v2707 )
  {
    v607 = v3534;
    v3718 = (unsigned __int16 *)v2707;
  }
  else
  {
    v2708 = GetLastError();
    v3534 = v2708;
    v607 = v2708;
    if ( v2708 > 0 )
    {
      v607 = (unsigned __int16)v2708 | 0x80070000;
      v3534 = v607;
    }
    if ( v607 >= 0 )
    {
      v607 = -2147467259;
      v3534 = -2147467259;
    }
  }
  ((void (__fastcall *)(_QWORD, LPVOID))off_1400C6160)(0LL, v3420);
  if ( v607 >= 0 )
  {
    v2709 = v3345;
    if ( v3327 == 1 )
      v2709 = (unsigned __int16 *)dwBytesf;
    v3346 = v2709;
    memset_0(v3769, 0, 0x5CuLL);
    v3534 = 0;
    v2710 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60F8)(0LL, 0LL, 1027LL);
    if ( !v2710 )
    {
      v2705 = GetLastError();
      v3534 = v2705;
      v607 = v2705;
      if ( v2705 > 0 )
        goto LABEL_2310;
      goto LABEL_2311;
    }
    v2711 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60B8)(v3298, v2703, 72LL);
    v3769[4] = 400;
    v3769[0] = -v2711;
    v3770 = 5;
    StringCchCopyW(&v3771, 0x20uLL, v3346);
    v2712 = ((__int64 (__fastcall *)(_DWORD *))off_1400C6020)(v3769);
    if ( v2712 )
    {
      v3719 = (unsigned __int16 *)v2712;
    }
    else
    {
      v2713 = GetLastError();
      v3534 = v2713;
      v2714 = v2713 < 0;
      if ( v2713 > 0 )
      {
        v3534 = (unsigned __int16)v2713 | 0x80070000;
        v2714 = 1;
      }
      if ( !v2714 )
        v3534 = -2147467259;
    }
    ((void (__fastcall *)(_QWORD, __int64))off_1400C6160)(0LL, v2710);
    v607 = v3534;
    if ( v3534 >= 0 )
    {
      v2715 = 0;
      v2716 = 0;
      switch ( v3327 )
      {
        case 1:
          goto LABEL_2323;
        case 2:
          v2715 = SDWORD2(v3672) / 4;
          *((_QWORD *)&v3733 + 1) = (unsigned int)(SDWORD2(v3672) / 4);
          goto LABEL_2328;
        case 3:
LABEL_2323:
          v2715 = DWORD2(v3672);
          v2716 = HIDWORD(v3672);
          break;
      }
      *((_QWORD *)&v3733 + 1) = __PAIR64__(v2716, v2715);
      if ( v3327 == 1 )
      {
        v2717 = 150;
        v3511 = 32;
      }
      else
      {
        if ( (unsigned int)(v3327 - 2) > 1 )
        {
          v2717 = v3532;
          v3511 = v3532;
          v3311 = v3532;
          v2718 = v3532;
          goto LABEL_2331;
        }
LABEL_2328:
        v2717 = 0;
        v3311 = 0;
        v3511 = 0;
      }
      v2718 = 0;
LABEL_2331:
      v3280 = v2717;
      v3299 = v2718;
      v2719 = v3715;
      v2720 = v2715 - v2717 - v2718;
      v3534 = 0;
      DWORD2(v3723) = v2720;
      DWORD2(v3722) = v2720;
      dwBytesg = ((__int64 (__fastcall *)(LPCWSTR, unsigned __int16 *))off_1400C6078)(lpModuleNamec, v3718);
      v2721 = ((__int64 (__fastcall *)(LPCWSTR, LPVOID, __int64, __int128 *, int, _QWORD))off_1400C60D8)(
                lpModuleNamec,
                v2719,
                0xFFFFFFFFLL,
                &v3722,
                3152,
                0LL);
      v2722 = 0;
      if ( !v2721 )
        v2722 = -2147467259;
      v3534 = v2722;
      if ( dwBytesg )
        ((void (__fastcall *)(LPCWSTR, SIZE_T))off_1400C6078)(lpModuleNamec, dwBytesg);
      if ( v2722 < 0 )
        goto LABEL_2392;
      v2723 = v3716;
      v3534 = 0;
      dwBytesh = ((__int64 (__fastcall *)(LPCWSTR, unsigned __int16 *))off_1400C6078)(lpModuleNamec, v3719);
      v2724 = ((__int64 (__fastcall *)(LPCWSTR, LPVOID, __int64, __int128 *, int, _QWORD))off_1400C60D8)(
                lpModuleNamec,
                v2723,
                0xFFFFFFFFLL,
                &v3723,
                3152,
                0LL);
      v2725 = 0;
      if ( !v2724 )
        v2725 = -2147467259;
      v3534 = v2725;
      if ( dwBytesh )
        ((void (__fastcall *)(LPCWSTR, SIZE_T))off_1400C6078)(lpModuleNamec, dwBytesh);
      if ( v2725 < 0 )
        goto LABEL_2392;
      if ( (unsigned int)(v3327 - 2) <= 1 )
      {
        v2720 = DWORD2(v3723);
        if ( SDWORD2(v3722) > SDWORD2(v3723) )
          v2720 = DWORD2(v3722);
      }
      if ( v3713 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400C6150)(&v3722, v2720 + v3299 - DWORD2(v3722), v3311);
        ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400C6150)(
          &v3723,
          v2720 + v3299 - DWORD2(v3723),
          (unsigned int)(HIDWORD(v3722) + v3511));
      }
      else
      {
        ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400C6150)(&v3722, v3280, v3311);
        ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400C6150)(
          &v3723,
          v3280,
          (unsigned int)(HIDWORD(v3722) + v3511));
      }
      if ( (unsigned int)(v3327 - 2) <= 1 )
      {
        v2739 = HIDWORD(v3723);
        *((_QWORD *)&v3733 + 1) = __PAIR64__(HIDWORD(v3723), v2720);
        v3721 = -5723992;
      }
      else
      {
        if ( v3327 == 1 )
        {
          v3721 = 0xFFFFFF;
          memset_0(v3772, 0, 0x5CuLL);
          v3534 = 0;
          v2726 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60F8)(0LL, 0LL, 1027LL);
          if ( v2726 )
          {
            v2729 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400C60B8)(11LL, v3393);
            v3772[4] = 400;
            v3772[0] = -v2729;
            v3773 = 5;
            StringCchCopyW(&v3774, 0x20uLL, v3446);
            v2730 = ((__int64 (__fastcall *)(_DWORD *))off_1400C6020)(v3772);
            if ( v2730 )
            {
              v3720 = v2730;
            }
            else
            {
              v2731 = GetLastError();
              v3534 = v2731;
              v2732 = v2731 < 0;
              if ( v2731 > 0 )
              {
                v3534 = (unsigned __int16)v2731 | 0x80070000;
                v2732 = 1;
              }
              if ( !v2732 )
                v3534 = -2147467259;
            }
            ((void (__fastcall *)(_QWORD, __int64))off_1400C6160)(0LL, v2726);
            v2727 = v3534;
          }
          else
          {
            v2727 = GetLastError();
            v3534 = v2727;
            v2728 = v2727 < 0;
            if ( v2727 > 0 )
            {
              v2727 = (unsigned __int16)v2727 | 0x80070000;
              v3534 = v2727;
              v2728 = v2727 < 0;
            }
            if ( !v2728 )
            {
              v607 = -2147467259;
              v3534 = -2147467259;
              goto LABEL_2393;
            }
          }
          if ( v2727 >= 0 )
          {
            v2733 = v3717;
            v3726 = v2720;
            v3534 = 0;
            v2734 = ((__int64 (__fastcall *)(LPCWSTR, __int64))off_1400C6078)(lpModuleNamec, v3720);
            v72 = (unsigned int)((__int64 (__fastcall *)(LPCWSTR, LPVOID, __int64, unsigned int *, int, _QWORD))off_1400C60D8)(
                                  lpModuleNamec,
                                  v2733,
                                  0xFFFFFFFFLL,
                                  &v3724,
                                  1120,
                                  0LL) == 0;
            v2735 = 0;
            if ( v72 )
              v2735 = -2147467259;
            v3534 = v2735;
            if ( v2734 )
              ((void (__fastcall *)(LPCWSTR, __int64))off_1400C6078)(lpModuleNamec, v2734);
            v607 = v3534;
            if ( v3534 < 0 )
              goto LABEL_2393;
            v2736 = v3726 + 24;
            if ( (int)(v3726 + 24) < 90 )
              v2736 = 90;
            v3726 = v2736;
            v3727 = 32;
            v3724 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60B8)(v3724, v3393, 96LL);
            v3725 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60B8)(v3725, v3393, 96LL);
            v3726 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60B8)(v3726, v3393, 96LL);
            v3727 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C60B8)(v3727, v3393, 96LL);
            if ( v3713 )
            {
              v2737 = (unsigned int)v3722;
              if ( (int)v3722 >= (int)v3723 )
                v2737 = (unsigned int)v3723;
            }
            else
            {
              v2738 = DWORD2(v3722);
              if ( SDWORD2(v3722) <= SDWORD2(v3723) )
                v2738 = DWORD2(v3723);
              v2737 = v3724 + v2738 - v3726;
            }
            ((void (__fastcall *)(unsigned int *, __int64, _QWORD))off_1400C6150)(
              &v3724,
              v2737,
              (unsigned int)(HIDWORD(v3723) + 36));
LABEL_2377:
            *(_QWORD *)&v3733 = 0LL;
LABEL_2378:
            v607 = 0;
            v3534 = 0;
            goto LABEL_2393;
          }
LABEL_2392:
          v607 = v3534;
          goto LABEL_2393;
        }
        v2739 = HIDWORD(v3733);
        v2720 = DWORD2(v3733);
      }
      v3281 = v3713;
      switch ( v3327 )
      {
        case 1:
          goto LABEL_2377;
        case 2:
          v3743 = 0LL;
          v3745 = 0LL;
          v3744 = 0LL;
          v2743 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400C6148)(0LL, 1LL);
          LODWORD(v3743) = 40;
          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400C6108)(v2743, &v3743) )
            goto LABEL_2378;
          ((void (__fastcall *)(_QWORD, char *))off_1400C6140)(0LL, (char *)&v3744 + 4);
          ((void (__fastcall *)(_QWORD, char *))off_1400C6140)(0LL, (char *)&v3744 + 12);
          if ( v3281 )
            v2741 = DWORD1(v3744) + 5 * HIDWORD(v3744) / 100;
          else
            v2741 = (int)(95 * (HIDWORD(v3744) - v2720)) / 100;
          v2742 = 95 * (v3745 - v2739);
          break;
        case 3:
          v3740 = 0LL;
          v3742 = 0LL;
          v3741 = 0LL;
          v2740 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400C6148)(0LL, 1LL);
          LODWORD(v3740) = 40;
          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400C6108)(v2740, &v3740) )
            goto LABEL_2378;
          ((void (__fastcall *)(_QWORD, char *))off_1400C6140)(0LL, (char *)&v3741 + 4);
          ((void (__fastcall *)(_QWORD, char *))off_1400C6140)(0LL, (char *)&v3741 + 12);
          v2741 = (int)(50 * (HIDWORD(v3741) - v2720)) / 100;
          v2742 = 50 * (v3742 - v2739);
          break;
        default:
          goto LABEL_2378;
      }
      LODWORD(v3733) = v2741;
      DWORD1(v3733) = v2742 / 100;
      goto LABEL_2378;
    }
  }
LABEL_2393:
  ((void (__fastcall *)(_QWORD, LPCWSTR))off_1400C6160)(0LL, lpModuleNamec);
LABEL_2394:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v2744 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v2744 == 1 )
    {
      v2745 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v2746 = 4LL;
      do
      {
        if ( *v2745 )
          FreeLibrary(*v2745);
        v2745 += 3;
        --v2746;
      }
      while ( v2746 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
      v607 = v3534;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v3634);
  if ( v607 < 0 )
    goto LABEL_2606;
  v2747 = v3733;
  v3640 = v3733;
  memset_0(v3686, 0, 0x68uLL);
  v3282 = 1;
  v2748 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400C6050)(v3524, 7LL);
  if ( v2748 && (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C6068)(v2748, 104LL, v3686) )
  {
    if ( v3689 == 32 && v3690 && v3687 > 0 && v3688 > 0 )
    {
      v2749 = 1;
    }
    else
    {
      v2749 = 0;
      v3282 = 0;
    }
    if ( v2749 )
      goto LABEL_2412;
  }
  else
  {
    v3282 = 0;
  }
  if ( v3327 == 1 )
  {
LABEL_2412:
    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400C6150)(&v3722, v2747, HIDWORD(v3640));
    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400C6150)(&v3723, v2747, HIDWORD(v3640));
    v2750 = v3327;
    if ( v3327 == 1 )
    {
      v2751 = 11691808LL;
      if ( v3714 )
        v2751 = 0LL;
      v3433 = (LPCWSTR)((__int64 (__fastcall *)(__int64))off_1400C6028)(v2751);
    }
  }
  else
  {
    v2750 = v3327;
  }
  v3300 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400C6080)(v3524, 1LL);
  v2752 = 2064;
  if ( v3713 )
    v2752 = 133138;
  v3312 = v2752;
  if ( !v3282 )
  {
    if ( v3714 || (v2810 = -64, v2750 == 1) )
      v2810 = -1;
    LOWORD(v3287) = 0;
    BYTE2(v3287) = v2810;
    HIBYTE(v3287) = 1;
    *(_QWORD *)&v3657 = 0LL;
    LODWORD(v3658) = 0;
    dwBytesm = ((__int64 (__fastcall *)(LPVOID))off_1400C6010)(v3524);
    if ( !dwBytesm )
      goto LABEL_2504;
    if ( v2750 == 1 )
    {
      v2811 = 0;
      v2812 = DWORD2(v3723) - v3723;
      if ( DWORD2(v3723) - (int)v3723 <= DWORD2(v3722) - (int)v3722 )
        v2812 = DWORD2(v3722) - v3722;
      v2813 = HIDWORD(v3723) - DWORD1(v3722);
      v2814 = 0;
      v2815 = __PAIR64__(HIDWORD(v3723) - DWORD1(v3722), v2812);
      if ( v3713 )
      {
        v2814 = v3723 + v2812 - DWORD2(v3723);
        LODWORD(v3657) = v3722 + v2812 - DWORD2(v3722);
        LODWORD(v3658) = v2814;
        v2811 = v3657;
      }
      v3505 = HIDWORD(v3722) - DWORD1(v3722);
      HIDWORD(v3657) = HIDWORD(v3722) - DWORD1(v3722);
      v2816 = DWORD2(v3722) + v2811 - v3722;
      LODWORD(v3540) = DWORD1(v3723) - DWORD1(v3722);
      DWORD1(v3658) = DWORD1(v3723) - DWORD1(v3722);
      v3538 = HIDWORD(v3723) - DWORD1(v3722);
      HIDWORD(v3658) = HIDWORD(v3723) - DWORD1(v3722);
      DWORD2(v3657) = v2816;
      v3534 = DWORD2(v3723) + v2814 - v3723;
      DWORD2(v3658) = v3534;
    }
    else
    {
      v2812 = DWORD2(v3733);
      v2813 = HIDWORD(v3733);
      v3657 = v3722;
      v2816 = DWORD2(v3722);
      v3505 = HIDWORD(v3722);
      v3658 = v3723;
      v3538 = HIDWORD(v3723);
      v3534 = DWORD2(v3723);
      LODWORD(v3540) = DWORD1(v3723);
      v2815 = *((_QWORD *)&v3733 + 1);
    }
    v3643 = 0LL;
    HIDWORD(v3746) = 2097153;
    v3748 = 0LL;
    v3747 = 0LL;
    v3749 = 0;
    LODWORD(v3746) = 40;
    DWORD1(v3746) = v2812;
    DWORD2(v3746) = -v2813;
    v2817 = ((__int64 (__fastcall *)(SIZE_T, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C6018)(
              dwBytesm,
              &v3746,
              0LL,
              &v3643,
              0LL,
              0);
    v3341 = v2817;
    if ( !v2817 )
    {
      GetLastError();
      v2809 = dwBytesm;
      goto LABEL_2603;
    }
    ((void (__fastcall *)(SIZE_T, __int64))off_1400C6078)(dwBytesm, v2817);
    if ( v3327 == 1 && v3433 )
    {
      v3736[3] = HIDWORD(v2815);
      v3736[0] = 0;
      v3736[1] = 0;
      v3736[2] = v2812;
      ((void (__fastcall *)(SIZE_T, _DWORD *))off_1400C60E8)(dwBytesm, v3736);
    }
    v3495 = v3714;
    v3451 = v3718;
    v3351 = (unsigned __int16 *)v3715;
    memset_0(v3703, 0, 0x68uLL);
    memset_0(v3684, 0, 0x68uLL);
    lpModuleNamef = 0LL;
    Sizec = 0;
    v3481 = 0;
    v3758 = 0LL;
    v3760 = 0LL;
    v3759 = 0LL;
    v3761 = 0;
    v3732 = 0LL;
    if ( !v3351 )
      goto LABEL_2600;
    v2818 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400C6050)(dwBytesm, 7LL);
    if ( !v2818 )
      goto LABEL_2599;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C6068)(v2818, 104LL, v3703) )
    {
      lpModuleNamef = v3706;
      Sizec = v3704;
      v3481 = v3705;
    }
    v3423 = (LPVOID)((__int64 (__fastcall *)(SIZE_T))off_1400C6010)(dwBytesm);
    if ( !v3423 )
      goto LABEL_2599;
    v2819 = v2816 - v3657;
    DWORD2(v3758) = DWORD1(v3657) - v3505;
    HIDWORD(v3758) = 2097153;
    v3644 = 0LL;
    lpMemc = 0;
    v3759 = 0LL;
    v3760 = 0LL;
    v3761 = 0;
    LODWORD(v3758) = 40;
    DWORD1(v3758) = v2819;
    v2820 = ((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C6018)(
              v3423,
              &v3758,
              0LL,
              &v3644,
              0LL,
              0);
    v3519 = (void *)v2820;
    if ( v2820 )
    {
      v2823 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C6068)(v2820, 104LL, v3684);
      v2824 = 0LL;
      DWORD2(v3732) = v2819;
      if ( v2823 )
        v2824 = v3685;
      HIDWORD(v3732) = v3505 - DWORD1(v3657);
      v3536 = v2824;
      ((void (__fastcall *)(LPVOID, void *))off_1400C6078)(v3423, v3519);
      ((void (__fastcall *)(LPVOID, __int64))off_1400C6080)(v3423, 1LL);
      v2825 = ((__int64 (__fastcall *)(LPVOID, unsigned __int16 *))off_1400C6078)(v3423, v3451);
      v2826 = off_1400C60E8;
      v3452 = (unsigned __int16 *)v2825;
      v2827 = ((__int64 (__fastcall *)(_QWORD))off_1400C6070)(0LL);
      ((void (__fastcall *)(LPVOID, __int128 *, __int64))v2826)(v3423, &v3732, v2827);
      v2828 = v3423;
      ((void (__fastcall *)(LPVOID, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400C60D8)(
        v3423,
        v3351,
        0xFFFFFFFFLL,
        &v3732,
        v3312,
        0LL);
      if ( v3327 == 1 )
      {
        if ( v3495 )
          v3496 = ((__int64 (__fastcall *)(__int64))off_1400C6118)(8LL);
        else
          v3496 = 0xFFFFFF;
      }
      else
      {
        v3496 = -5723992;
      }
      v2829 = 0;
      v2830 = -(int)v3657;
      v2831 = 0;
      if ( (int)v3657 >= 0 )
      {
        v2829 = v3657;
        v2830 = 0;
      }
      v2832 = -DWORD1(v3657);
      if ( (SDWORD1(v3657) & 0x80000000) == 0 )
      {
        v2831 = DWORD1(v3657);
        v2832 = 0;
      }
      v2833 = DWORD2(v3732) - v2830;
      if ( DWORD2(v3732) - v2830 >= Sizec - v2829 )
        v2833 = Sizec - v2829;
      v3506 = v2833;
      v2834 = HIDWORD(v3732) - v2832;
      if ( HIDWORD(v3732) - v2832 >= v3481 - v2831 )
        v2834 = v3481 - v2831;
      if ( v2833 > 0 && v2834 > 0 )
      {
        v3482 = 0;
        v2835 = (char *)v3536 + 4 * v2830 + 4 * (__int64)(DWORD2(v3732) * v2832);
        v3352 = (unsigned __int16 *)v2835;
        v2836 = &lpModuleNamef[2 * v2829 + 2 * (__int64)(Sizec * v2831)];
        v3536 = (void *)(4LL * SDWORD2(v3732));
        v2837 = v3536;
        v2838 = 2LL * Sizec;
        lpModuleNameg = v2836;
        do
        {
          v2839 = (unsigned __int8 *)(v2835 + 2);
          v2840 = (char *)v2836 - v2835;
          v2841 = 0;
          do
          {
            if ( (unsigned __int8)((*v2839 + *(v2839 - 2) + 2 * (unsigned int)*(v2839 - 1)) >> 2) != 0xFF )
            {
              v2842 = (unsigned __int8)~((*v2839 + *(v2839 - 2) + 2 * (unsigned int)*(v2839 - 1)) >> 2);
              v2839[v2840] -= ~((*v2839 + *(v2839 - 2) + 2 * (unsigned int)*(v2839 - 1)) >> 2) * (v3496 - v2839[v2840]);
              v2843 = v2839[v2840 - 1];
              v2844 = (unsigned __int64)(2155905153LL * v2842 * (BYTE1(v3496) - v2843)) >> 32;
              v2839[v2840 - 1] = v2843 + (v2844 >> 7 < 0) + (v2844 >> 7);
              v2845 = v2839[v2840 - 2];
              v2846 = (unsigned __int64)(2155905153LL * v2842 * (BYTE2(v3496) - v2845)) >> 32;
              v2839[v2840 - 2] = v2845 + (v2846 >> 7 < 0) + (v2846 >> 7);
              v2847 = v2839[v2840 + 1];
              v2848 = v2842 * (255 - v2847);
              v2833 = v3506;
              v2839[v2840 + 1] = v2847 + v2848 / 255;
            }
            v2839 += 4;
            ++v2841;
          }
          while ( v2841 < v2833 );
          v2835 = (char *)v3352 + (_QWORD)v2837;
          v2836 = &lpModuleNameg[v2838];
          v3352 = (unsigned __int16 *)((char *)v3352 + (_QWORD)v2837);
          lpModuleNameg = (LPCWSTR)((char *)lpModuleNameg + v2838 * 2);
          ++v3482;
        }
        while ( v3482 < v2834 );
        v2 = v3563;
        v2812 = v2815;
        v2828 = v3423;
      }
      ((void (__fastcall *)(void *))off_1400C6038)(v3519);
      if ( v3452 )
      {
        ((void (__fastcall *)(LPVOID, unsigned __int16 *))off_1400C6078)(v2828, v3452);
        ((void (__fastcall *)(LPVOID))off_1400C6030)(v2828);
        goto LABEL_2555;
      }
    }
    else
    {
      v2821 = GetLastError();
      lpMemc = v2821;
      v2822 = v2821 < 0;
      if ( v2821 > 0 )
      {
        lpMemc = (unsigned __int16)v2821 | 0x80070000;
        v2822 = 1;
      }
      if ( !v2822 )
        goto LABEL_2526;
      v2828 = v3423;
    }
    ((void (__fastcall *)(LPVOID))off_1400C6030)(v2828);
    if ( lpMemc < 0 )
      goto LABEL_2600;
LABEL_2555:
    v2849 = v3716;
    lpMemd = v3714;
    v3453 = v3719;
    v3353 = (unsigned __int16 *)v3716;
    memset_0(v3707, 0, 0x68uLL);
    memset_0(v3711, 0, 0x68uLL);
    lpModuleNameh = 0LL;
    v3483 = 0;
    Sized = 0;
    v3764 = 0LL;
    v3765 = 0;
    v3762 = 0LL;
    v3763 = 0LL;
    v3737 = 0LL;
    if ( !v2849 )
      goto LABEL_2600;
    v2809 = dwBytesm;
    v2850 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400C6050)(dwBytesm, 7LL);
    if ( !v2850 )
    {
      GetLastError();
      goto LABEL_2601;
    }
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C6068)(v2850, 104LL, v3707) )
    {
      lpModuleNameh = v3710;
      v3483 = v3708;
      Sized = v3709;
    }
    v3423 = (LPVOID)((__int64 (__fastcall *)(SIZE_T))off_1400C6010)(dwBytesm);
    v2851 = v3423;
    if ( v3423 )
    {
      v3534 -= v3658;
      DWORD1(v3762) = v3534;
      DWORD2(v3762) = (_DWORD)v3540 - v3538;
      HIDWORD(v3762) = 2097153;
      v3645 = 0LL;
      v3497 = 0;
      v3763 = 0LL;
      v3764 = 0LL;
      v3765 = 0;
      LODWORD(v3762) = 40;
      v2852 = ((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C6018)(
                v3423,
                &v3762,
                0LL,
                &v3645,
                0LL,
                0);
      v3520 = (void *)v2852;
      if ( !v2852 )
      {
        v2853 = GetLastError();
        v3497 = v2853;
        v2854 = v2853 < 0;
        if ( v2853 > 0 )
        {
          v3497 = (unsigned __int16)v2853 | 0x80070000;
          v2854 = 1;
        }
        if ( !v2854 )
        {
LABEL_2526:
          ((void (__fastcall *)(LPVOID))off_1400C6030)(v3423);
LABEL_2600:
          v2809 = dwBytesm;
          goto LABEL_2601;
        }
        goto LABEL_2593;
      }
      v72 = (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C6068)(v2852, 104LL, v3711) == 0;
      v2855 = 0LL;
      if ( !v72 )
        v2855 = v3712;
      DWORD2(v3737) = v3534;
      HIDWORD(v3737) = v3538 - (_DWORD)v3540;
      v3536 = v2855;
      ((void (__fastcall *)(LPVOID, void *))off_1400C6078)(v3423, v3520);
      ((void (__fastcall *)(LPVOID, __int64))off_1400C6080)(v3423, 1LL);
      v2856 = ((__int64 (__fastcall *)(LPVOID, unsigned __int16 *))off_1400C6078)(v3423, v3453);
      v2857 = off_1400C60E8;
      v3454 = (unsigned __int16 *)v2856;
      v2858 = ((__int64 (__fastcall *)(_QWORD))off_1400C6070)(0LL);
      ((void (__fastcall *)(LPVOID, __int128 *, __int64))v2857)(v3423, &v3737, v2858);
      v2851 = v3423;
      ((void (__fastcall *)(LPVOID, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400C60D8)(
        v3423,
        v3353,
        0xFFFFFFFFLL,
        &v3737,
        v3312,
        0LL);
      if ( v3327 == 1 )
      {
        if ( !lpMemd )
        {
          lpMeme = 0xFFFFFF;
          goto LABEL_2574;
        }
        v2859 = ((__int64 (__fastcall *)(__int64))off_1400C6118)(8LL);
      }
      else
      {
        v2859 = -5723992;
      }
      lpMeme = v2859;
      v3462 = v2859;
LABEL_2574:
      v2860 = 0;
      v2861 = -(int)v3658;
      v2862 = 0;
      if ( (int)v3658 >= 0 )
      {
        v2860 = v3658;
        v2861 = 0;
      }
      v2863 = -(int)v3540;
      if ( (int)v3540 >= 0 )
      {
        v2862 = (int)v3540;
        v2863 = 0;
      }
      v2864 = DWORD2(v3737) - v2861;
      if ( DWORD2(v3737) - v2861 >= v3483 - v2860 )
        v2864 = v3483 - v2860;
      v3314 = v2864;
      v2865 = HIDWORD(v3737) - v2863;
      if ( HIDWORD(v3737) - v2863 >= Sized - v2862 )
        v2865 = Sized - v2862;
      if ( v2864 > 0 && v2865 > 0 )
      {
        v2866 = v2861;
        v2867 = v3483;
        v3484 = 0;
        v2868 = (char *)v3536 + 4 * v2866 + 4 * v2863 * DWORD2(v3737);
        v3354 = (unsigned __int16 *)v2868;
        v2869 = &lpModuleNameh[2 * v2860 + 2 * (__int64)(v2862 * (int)v2867)];
        v3536 = (void *)(4LL * SDWORD2(v3737));
        v2870 = v3536;
        v2871 = 2 * v2867;
        lpModuleNamei = v2869;
        do
        {
          Sizee = 0;
          v2872 = (char *)v2869 - v2868;
          v2873 = (unsigned __int8 *)(v2868 + 2);
          v2874 = 0;
          do
          {
            if ( (unsigned __int8)((*v2873 + *(v2873 - 2) + 2 * (unsigned int)*(v2873 - 1)) >> 2) != 0xFF )
            {
              v2875 = (unsigned __int8)~((*v2873 + *(v2873 - 2) + 2 * (unsigned int)*(v2873 - 1)) >> 2);
              v2873[v2872] -= ~((*v2873 + *(v2873 - 2) + 2 * (unsigned int)*(v2873 - 1)) >> 2) * (v3462 - v2873[v2872]);
              v2876 = v2873[v2872 - 1];
              v2877 = (unsigned __int64)(2155905153LL * v2875 * (BYTE1(lpMeme) - v2876)) >> 32;
              v2873[v2872 - 1] = v2876 + (v2877 >> 7 < 0) + (v2877 >> 7);
              v2878 = v2873[v2872 - 2];
              v2879 = (unsigned __int64)(2155905153LL * v2875 * (BYTE2(lpMeme) - v2878)) >> 32;
              v2873[v2872 - 2] = v2878 + (v2879 >> 7 < 0) + (v2879 >> 7);
              v2880 = v2873[v2872 + 1];
              v2881 = v2875 * (255 - v2880);
              v2874 = Sizee;
              v2873[v2872 + 1] = v2880 + v2881 / 255;
            }
            ++v2874;
            v2873 += 4;
            Sizee = v2874;
          }
          while ( v2874 < v3314 );
          v2868 = (char *)v3354 + (_QWORD)v2870;
          v2869 = &lpModuleNamei[v2871];
          v3354 = (unsigned __int16 *)((char *)v3354 + (_QWORD)v2870);
          lpModuleNamei = (LPCWSTR)((char *)lpModuleNamei + v2871 * 2);
          ++v3484;
        }
        while ( v3484 < v2865 );
        v2 = v3563;
        v2812 = v2815;
        v2851 = v3423;
      }
      ((void (__fastcall *)(void *))off_1400C6038)(v3520);
      if ( v3454 )
      {
        ((void (__fastcall *)(LPVOID, unsigned __int16 *))off_1400C6078)(v2851, v3454);
        ((void (__fastcall *)(LPVOID))off_1400C6030)(v2851);
        goto LABEL_2594;
      }
LABEL_2593:
      ((void (__fastcall *)(LPVOID))off_1400C6030)(v2851);
      if ( v3497 < 0 )
        goto LABEL_2600;
LABEL_2594:
      v2809 = dwBytesm;
      if ( v3327 == 1 )
        ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD, SIZE_T, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
          v3524,
          (unsigned int)v3722,
          DWORD1(v3722),
          v2812,
          HIDWORD(v2815),
          dwBytesm,
          0,
          0,
          13369376);
      else
        ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD, SIZE_T, _DWORD, _DWORD, unsigned int, _DWORD, int))off_1400C6040)(
          v3524,
          (unsigned int)v3733,
          DWORD1(v3733),
          v2812,
          HIDWORD(v2815),
          dwBytesm,
          0,
          0,
          v2812,
          HIDWORD(v2815),
          v3287);
      goto LABEL_2597;
    }
LABEL_2599:
    GetLastError();
    goto LABEL_2600;
  }
  v2753 = v3715;
  v3283 = v3714;
  dwBytesi = (SIZE_T)v3718;
  v3447 = (unsigned __int16 *)v3715;
  memset_0(v3691, 0, 0x68uLL);
  memset_0(v3695, 0, 0x68uLL);
  v3347 = 0LL;
  v3394 = 0;
  v3512 = 0;
  v3752 = 0LL;
  v3753 = 0;
  v3750 = 0LL;
  v3751 = 0LL;
  v3734 = 0LL;
  if ( !v2753 )
    goto LABEL_2604;
  v2754 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400C6050)(v3524, 7LL);
  if ( !v2754 )
    goto LABEL_2504;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C6068)(v2754, 104LL, v3691) )
  {
    v3347 = v3694;
    v3394 = v3692;
    v3512 = v3693;
  }
  lpModuleNamed = (LPCWSTR)((__int64 (__fastcall *)(LPVOID))off_1400C6010)(v3524);
  v2755 = (__int64)lpModuleNamed;
  if ( !lpModuleNamed )
  {
LABEL_2504:
    GetLastError();
    goto LABEL_2604;
  }
  DWORD1(v3750) = DWORD2(v3722) - v3722;
  DWORD2(v3750) = DWORD1(v3722) - HIDWORD(v3722);
  HIDWORD(v3750) = 2097153;
  v3641 = 0LL;
  v3503 = 0;
  v3751 = 0LL;
  v3752 = 0LL;
  v3753 = 0;
  LODWORD(v3750) = 40;
  v3421 = (LPVOID)((__int64 (__fastcall *)(LPCWSTR, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C6018)(
                    lpModuleNamed,
                    &v3750,
                    0LL,
                    &v3641,
                    0LL,
                    0);
  if ( v3421 )
  {
    v72 = (unsigned int)((__int64 (__fastcall *)(LPVOID, __int64, _BYTE *))off_1400C6068)(v3421, 104LL, v3695) == 0;
    v2760 = 0LL;
    if ( !v72 )
      v2760 = v3696;
    DWORD2(v3734) = DWORD2(v3722) - v3722;
    HIDWORD(v3734) = HIDWORD(v3722) - DWORD1(v3722);
    v3517 = v2760;
    ((void (__fastcall *)(LPCWSTR, LPVOID))off_1400C6078)(lpModuleNamed, v3421);
    ((void (__fastcall *)(LPCWSTR, __int64))off_1400C6080)(lpModuleNamed, 1LL);
    v2761 = ((__int64 (__fastcall *)(LPCWSTR, SIZE_T))off_1400C6078)(lpModuleNamed, dwBytesi);
    v2762 = off_1400C60E8;
    dwBytesk = v2761;
    v2763 = ((__int64 (__fastcall *)(_QWORD))off_1400C6070)(0LL);
    ((void (__fastcall *)(LPCWSTR, __int128 *, __int64))v2762)(lpModuleNamed, &v3734, v2763);
    ((void (__fastcall *)(LPCWSTR, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400C60D8)(
      lpModuleNamed,
      v3447,
      0xFFFFFFFFLL,
      &v3734,
      v3312,
      0LL);
    if ( v3327 == 1 )
    {
      if ( v3283 )
        v3285 = ((__int64 (__fastcall *)(__int64))off_1400C6118)(8LL);
      else
        v3285 = 0xFFFFFF;
    }
    else
    {
      v3285 = -5723992;
    }
    v2764 = 0;
    v2765 = -(int)v3722;
    v2766 = 0;
    if ( (int)v3722 >= 0 )
    {
      v2764 = v3722;
      v2765 = 0;
    }
    v2767 = -DWORD1(v3722);
    if ( (SDWORD1(v3722) & 0x80000000) == 0 )
    {
      v2766 = DWORD1(v3722);
      v2767 = 0;
    }
    v2768 = DWORD2(v3734) - v2765;
    if ( DWORD2(v3734) - v2765 >= v3394 - v2764 )
      v2768 = v3394 - v2764;
    v2769 = HIDWORD(v3734) - v2767;
    if ( HIDWORD(v3734) - v2767 >= v3512 - v2766 )
      v2769 = v3512 - v2766;
    if ( v2768 > 0 && v2769 > 0 )
    {
      v2770 = v2768;
      v3514 = 0;
      v2771 = (unsigned __int16 *)&v3517[4 * v2765 + 4 * (__int64)(v2767 * DWORD2(v3734))];
      v3449 = v2771;
      v2772 = &v3347[2 * v2764 + 2 * (__int64)(v2766 * v3394)];
      v2773 = 2LL * SDWORD2(v3734);
      v2774 = 2LL * v3394;
      v3349 = v2772;
      do
      {
        v3396 = 0;
        v2775 = (char *)v2772 - (char *)v2771;
        v2776 = (unsigned __int8 *)(v2771 + 1);
        for ( kk = 0; kk < v2770; v3396 = kk )
        {
          if ( (unsigned __int8)((*v2776 + *(v2776 - 2) + 2 * (unsigned int)*(v2776 - 1)) >> 2) != 0xFF )
          {
            v2778 = (unsigned __int8)~((*v2776 + *(v2776 - 2) + 2 * (unsigned int)*(v2776 - 1)) >> 2);
            v2776[v2775] -= ~((*v2776 + *(v2776 - 2) + 2 * (unsigned int)*(v2776 - 1)) >> 2) * (v3285 - v2776[v2775]);
            v2779 = v2776[v2775 - 1];
            v2780 = (unsigned __int64)(2155905153LL * v2778 * (BYTE1(v3285) - v2779)) >> 32;
            v2776[v2775 - 1] = v2779 + (v2780 >> 7 < 0) + (v2780 >> 7);
            v2781 = v2776[v2775 - 2];
            v2782 = (unsigned __int64)(2155905153LL * v2778 * (BYTE2(v3285) - v2781)) >> 32;
            v2776[v2775 - 2] = v2781 + (v2782 >> 7 < 0) + (v2782 >> 7);
            v2783 = v2776[v2775 + 1];
            v2784 = v2778 * (255 - v2783);
            kk = v3396;
            v2776[v2775 + 1] = v2783 + v2784 / 255;
          }
          ++kk;
          v2776 += 4;
        }
        v2771 = &v3449[v2773];
        v2772 = &v3349[v2774];
        v3449 = (unsigned __int16 *)((char *)v3449 + v2773 * 2);
        v3349 = (unsigned __int16 *)((char *)v3349 + v2774 * 2);
        ++v3514;
      }
      while ( v3514 < v2769 );
      v2 = v3563;
      v2755 = (__int64)lpModuleNamed;
    }
    ((void (__fastcall *)(LPVOID))off_1400C6038)(v3421);
    if ( dwBytesk )
    {
      ((void (__fastcall *)(__int64, SIZE_T))off_1400C6078)(v2755, dwBytesk);
      ((void (__fastcall *)(__int64))off_1400C6030)(v2755);
    }
    else
    {
LABEL_2432:
      ((void (__fastcall *)(__int64))off_1400C6030)(v2755);
      if ( v3503 < 0 )
        goto LABEL_2604;
    }
    v2758 = v3716;
    v3284 = v3714;
    dwBytesj = (SIZE_T)v3719;
    v3448 = (unsigned __int16 *)v3716;
    memset_0(v3697, 0, 0x68uLL);
    memset_0(v3701, 0, 0x68uLL);
    v3348 = 0LL;
    v3395 = 0;
    v3513 = 0;
    v3756 = 0LL;
    v3757 = 0;
    v3754 = 0LL;
    v3755 = 0LL;
    v3735 = 0LL;
    if ( !v2758 )
      goto LABEL_2604;
    v2759 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400C6050)(v3524, 7LL);
    if ( !v2759 )
      goto LABEL_2504;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C6068)(v2759, 104LL, v3697) )
    {
      v3348 = v3700;
      v3395 = v3698;
      v3513 = v3699;
    }
    v2755 = ((__int64 (__fastcall *)(LPVOID))off_1400C6010)(v3524);
    if ( !v2755 )
      goto LABEL_2504;
    DWORD1(v3754) = DWORD2(v3723) - v3723;
    DWORD2(v3754) = DWORD1(v3723) - HIDWORD(v3723);
    HIDWORD(v3754) = 2097153;
    v3642 = 0LL;
    v3504 = 0;
    v3755 = 0LL;
    v3756 = 0LL;
    v3757 = 0;
    LODWORD(v3754) = 40;
    lpModuleNamee = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C6018)(
                               v2755,
                               &v3754,
                               0LL,
                               &v3642,
                               0LL,
                               0);
    if ( !lpModuleNamee )
    {
      v2785 = GetLastError();
      v3504 = v2785;
      v2786 = v2785 < 0;
      if ( v2785 > 0 )
      {
        v3504 = (unsigned __int16)v2785 | 0x80070000;
        v2786 = 1;
      }
      if ( !v2786 )
        goto LABEL_2470;
LABEL_2498:
      ((void (__fastcall *)(__int64))off_1400C6030)(v2755);
      if ( v3504 < 0 )
        goto LABEL_2604;
      v2809 = 0LL;
LABEL_2597:
      ((void (__fastcall *)(LPVOID, _QWORD))off_1400C6080)(v3524, v3300);
      if ( !v3341 )
      {
LABEL_2602:
        if ( !v2809 )
          goto LABEL_2604;
LABEL_2603:
        ((void (__fastcall *)(SIZE_T))off_1400C6030)(v2809);
        goto LABEL_2604;
      }
LABEL_2601:
      ((void (*)(void))off_1400C6038)();
      goto LABEL_2602;
    }
    v72 = (unsigned int)((__int64 (__fastcall *)(LPCWSTR, __int64, _BYTE *))off_1400C6068)(lpModuleNamee, 104LL, v3701) == 0;
    v2787 = 0LL;
    if ( !v72 )
      v2787 = v3702;
    DWORD2(v3735) = DWORD2(v3723) - v3723;
    HIDWORD(v3735) = HIDWORD(v3723) - DWORD1(v3723);
    v3422 = v2787;
    ((void (__fastcall *)(__int64, LPCWSTR))off_1400C6078)(v2755, lpModuleNamee);
    ((void (__fastcall *)(__int64, __int64))off_1400C6080)(v2755, 1LL);
    v2788 = ((__int64 (__fastcall *)(__int64, SIZE_T))off_1400C6078)(v2755, dwBytesj);
    v2789 = off_1400C60E8;
    dwBytesl = v2788;
    v2790 = ((__int64 (__fastcall *)(_QWORD))off_1400C6070)(0LL);
    ((void (__fastcall *)(__int64, __int128 *, __int64))v2789)(v2755, &v3735, v2790);
    ((void (__fastcall *)(__int64, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400C60D8)(
      v2755,
      v3448,
      0xFFFFFFFFLL,
      &v3735,
      v3312,
      0LL);
    if ( v3327 == 1 )
    {
      if ( !v3284 )
      {
        v3328 = 0xFFFFFF;
        goto LABEL_2479;
      }
      v2791 = ((__int64 (__fastcall *)(__int64))off_1400C6118)(8LL);
    }
    else
    {
      v2791 = -5723992;
    }
    v3328 = v2791;
    v3462 = v2791;
LABEL_2479:
    v2792 = 0;
    v2793 = -(int)v3723;
    v2794 = 0;
    if ( (int)v3723 >= 0 )
    {
      v2792 = v3723;
      v2793 = 0;
    }
    v2795 = -DWORD1(v3723);
    if ( (SDWORD1(v3723) & 0x80000000) == 0 )
    {
      v2794 = DWORD1(v3723);
      v2795 = 0;
    }
    v2796 = DWORD2(v3735) - v2793;
    if ( DWORD2(v3735) - v2793 >= v3395 - v2792 )
      v2796 = v3395 - v2792;
    v2797 = HIDWORD(v3735) - v2795;
    if ( HIDWORD(v3735) - v2795 >= v3513 - v2794 )
      v2797 = v3513 - v2794;
    if ( v2796 > 0 && v2797 > 0 )
    {
      v3313 = 0;
      v2798 = (unsigned __int16 *)&v3422[4 * v2793 + 4 * (__int64)(DWORD2(v3735) * v2795)];
      v3450 = v2798;
      v2799 = &v3348[2 * v2792 + 2 * (__int64)(v3395 * v2794)];
      v2800 = 2LL * SDWORD2(v3735);
      v3518 = 2LL * v3395;
      v3350 = v2799;
      do
      {
        v2801 = (unsigned __int8 *)(v2798 + 1);
        v3286 = 0;
        v2802 = (char *)v2799 - (char *)v2798;
        for ( mm = 0; mm < v2796; v3286 = mm )
        {
          if ( (unsigned __int8)((*v2801 + *(v2801 - 2) + 2 * (unsigned int)*(v2801 - 1)) >> 2) != 0xFF )
          {
            v2804 = (unsigned __int8)~((*v2801 + *(v2801 - 2) + 2 * (unsigned int)*(v2801 - 1)) >> 2);
            v2801[v2802] -= ~((*v2801 + *(v2801 - 2) + 2 * (unsigned int)*(v2801 - 1)) >> 2) * (v3462 - v2801[v2802]);
            v2805 = v2801[v2802 - 1];
            v2806 = (unsigned __int64)(2155905153LL * v2804 * (BYTE1(v3328) - v2805)) >> 32;
            v2801[v2802 - 1] = v2805 + (v2806 >> 7 < 0) + (v2806 >> 7);
            v2807 = v2801[v2802 - 2];
            v2808 = (unsigned __int64)(2155905153LL * v2804 * (BYTE2(v3328) - v2807)) >> 32;
            v2801[v2802 - 2] = v2807 + (v2808 >> 7 < 0) + (v2808 >> 7);
            mm = v3286;
            v2801[v2802 + 1] += v2804 * (255 - v2801[v2802 + 1]) / 255;
          }
          ++mm;
          v2801 += 4;
        }
        v2798 = &v3450[v2800];
        v2799 = &v3350[v3518];
        v3450 = (unsigned __int16 *)((char *)v3450 + v2800 * 2);
        v3350 = (unsigned __int16 *)((char *)v3350 + v3518 * 2);
        ++v3313;
      }
      while ( v3313 < v2797 );
      v2 = v3563;
    }
    ((void (__fastcall *)(LPCWSTR))off_1400C6038)(lpModuleNamee);
    if ( dwBytesl )
    {
      ((void (__fastcall *)(__int64, SIZE_T))off_1400C6078)(v2755, dwBytesl);
      ((void (__fastcall *)(__int64))off_1400C6030)(v2755);
      v2809 = 0LL;
      goto LABEL_2597;
    }
    goto LABEL_2498;
  }
  v2756 = GetLastError();
  v3503 = v2756;
  v2757 = v2756 < 0;
  if ( v2756 > 0 )
  {
    v3503 = (unsigned __int16)v2756 | 0x80070000;
    v2757 = 1;
  }
  if ( v2757 )
    goto LABEL_2432;
LABEL_2470:
  ((void (__fastcall *)(__int64))off_1400C6030)(v2755);
LABEL_2604:
  if ( v3433 )
    ((void (__fastcall *)(LPCWSTR))off_1400C6038)(v3433);
LABEL_2606:
  if ( v3715 )
  {
    v2882 = -1LL;
    do
      v72 = *((_WORD *)v3715 + ++v2882) == 0;
    while ( !v72 );
    memset(v3715, 0, 2 * v2882 + 2);
    v2883 = v3715;
    v2884 = GetProcessHeap();
    HeapFree(v2884, 0, v2883);
    v3715 = 0LL;
  }
  if ( v3716 )
  {
    v2885 = -1LL;
    do
      v72 = *((_WORD *)v3716 + ++v2885) == 0;
    while ( !v72 );
    memset(v3716, 0, 2 * v2885 + 2);
    v2886 = v3716;
    v2887 = GetProcessHeap();
    HeapFree(v2887, 0, v2886);
    v3716 = 0LL;
  }
  if ( v3717 )
  {
    v2888 = -1LL;
    do
      v72 = *((_WORD *)v3717 + ++v2888) == 0;
    while ( !v72 );
    memset(v3717, 0, 2 * v2888 + 2);
    v2889 = v3717;
    v2890 = GetProcessHeap();
    HeapFree(v2890, 0, v2889);
    v3717 = 0LL;
  }
  if ( v3718 )
  {
    ((void (*)(void))off_1400C6038)();
    v3718 = 0LL;
  }
  if ( v3719 )
  {
    ((void (*)(void))off_1400C6038)();
    v3719 = 0LL;
  }
  if ( v3720 )
  {
    ((void (*)(void))off_1400C6038)();
    v3720 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v2891 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v2891 == 1 )
    {
      v2892 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v2893 = 4LL;
      do
      {
        if ( *v2892 )
          FreeLibrary(*v2892);
        v2892 += 3;
        --v2893;
      }
      while ( v2893 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpMemf = g_WarbirdNotificationInformation;
  v3342 = ((__int64 (*)(void))off_1400C6098)() - g_WarbirdPaintInitTime;
  v3784 = 0LL;
  v3781 = 0LL;
  v3782 = 0LL;
  v3783 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v2894 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_2676:
    g_WarbirdSecureFunctionsRefCount = v2894 + 1;
  }
  else
  {
    v3485 = 0;
    Sizef = 0;
    v3498 = 0;
    v2895 = (WCHAR *)WlSecureDesktop_midl_user_allocate(0x338uLL);
    v3434 = v2895;
    if ( v2895 )
    {
      v2896 = 0;
      v2897 = (char *)v2895 + 7;
      v2898 = -1;
      v2899 = (char *)&unk_1400A8A52;
      v2900 = 0;
      v2901 = 0;
      v2902 = 103LL;
      do
      {
        v2903 = (unsigned __int8)*(v2899 - 1);
        v2904 = (unsigned __int8)*(v2899 - 2);
        v2905 = (unsigned __int8)v2899[2];
        v2899 += 8;
        v2906 = (unsigned __int8)*(v2899 - 7) | (((unsigned __int8)*(v2899 - 8) | ((v2903 | (v2904 << 8)) << 8)) << 8);
        v2907 = v2906 ^ v2901;
        v2908 = (unsigned __int8)*(v2899 - 3) | (((unsigned __int8)*(v2899 - 4) | (((unsigned __int8)*(v2899 - 5) | (v2905 << 8)) << 8)) << 8);
        v2909 = v2907 ^ v2908 ^ v2900 ^ 0xAC987321;
        v2910 = (__ROL4__(v2909, 10) + 4991 * __ROL4__(v2909 + 1419157410, 5)) ^ v2907;
        v2911 = (43881 * __ROR4__(v2910 + 133239679, 9) - __ROL4__(v2910, 2)) ^ v2909;
        v2912 = (24670 * v2911 - (v2911 >> 13) - 123127970) ^ v2910;
        v2913 = (2033 * __ROL4__(v2912 ^ 0xAB69, 6) - __ROL4__(v2912, 2)) ^ v2911;
        v2914 = (133239679 - (v2913 ^ 0xAB69605E)) ^ v2912;
        v2915 = (43881 * (v2914 ^ 0x137F)) ^ __ROR4__(v2914, 6) ^ v2913;
        v2916 = (__ROL4__(v2915, 2) + 24670 * __ROR4__(v2915 + 133239679, 15)) ^ v2914;
        v2917 = (2033 * __ROR4__(v2916 + 1419157410, 14) - __ROL4__(v2916, 8)) ^ v2915;
        v2918 = __ROR4__(v2917, 10) ^ (4991 * __ROR4__(v2917 ^ 0xAB69605E, 12)) ^ v2916;
        v2919 = (v2918 >> 10) ^ (43881 * (v2918 ^ 0x7F1)) ^ v2917;
        v2920 = (2033 * (__ROR4__(~v2919, 5) + 24670)) ^ v2918;
        v2921 = v2919 ^ (v2920 - 2033) ^ 0xAB69605E;
        v2922 = ((v2921 >> 2) + 4991 * __ROL4__(v2919 ^ (v2920 - 2033) ^ 0xAB6967AF, 2)) ^ v2920;
        v2923 = (__ROL4__(v2922, 7) + 43881 * __ROR4__(v2922 - 133239679, 6)) ^ v2921;
        v2924 = (24670 * (v2923 ^ 0x137F) + __ROR4__(v2923, 9)) ^ v2922;
        v2925 = (__ROL4__(v2924, 7) + 2033 * __ROL4__(v2924 ^ 0xAB69, 5)) ^ v2923;
        v2926 = v2925 ^ v2924 ^ 0xAC987321;
        v2927 = (4991 * __ROR4__(v2926, 3) - 219010071) ^ v2925;
        v2928 = (24670 * __ROR4__(v2927 - 133239679, 1) - __ROR4__(v2927, 6)) ^ v2926;
        v2929 = (__ROL4__(v2928, 14) + 2033 * __ROL4__(v2928 - 1419157410, 3)) ^ v2927;
        v2930 = (4991 * __ROL4__(v2929 - 1419157410, 15) - __ROR4__(v2929, 14)) ^ v2928;
        v2897 += 8;
        v2931 = (v2930 >> 3) ^ (43881 * (v2930 ^ 0x605E)) ^ v2929;
        v2932 = 24670 * __ROL4__(v2931 ^ 0x7F1137F, 4);
        v2933 = v2931;
        v2934 = v2898 ^ v2931;
        v2898 = v2908;
        v2935 = v2896 ^ __ROL4__(v2933, 2) ^ v2932;
        v2896 = v2906;
        v2936 = v2935 ^ v2930;
        *(v2897 - 12) = v2936;
        *(v2897 - 8) = v2934;
        v2937 = __ROR4__(v2936, 8);
        *(v2897 - 13) = v2937;
        v2938 = __ROR4__(v2934, 8);
        *(v2897 - 9) = v2938;
        v2939 = __ROR4__(v2937, 8);
        *(v2897 - 14) = v2939;
        v2940 = __ROR4__(v2938, 8);
        *(v2897 - 10) = v2940;
        v2941 = __ROR4__(v2939, 8);
        v2942 = __ROR4__(v2940, 8);
        *(v2897 - 15) = v2941;
        *(v2897 - 11) = v2942;
        v2900 = __ROR4__(v2942, 8);
        v2901 = __ROR4__(v2941, 8);
        --v2902;
      }
      while ( v2902 );
      v2 = v3563;
      v2943 = 0LL;
      v102 = (int)v3533;
      v2944 = 0LL;
      v2945 = v3434;
      v2946 = 0LL;
      do
      {
        v2944 = _mm_xor_si128(v2944, _mm_loadu_si128((const __m128i *)((char *)v3434 + v2943)));
        v2947 = _mm_loadu_si128((const __m128i *)((char *)v3434 + v2943 + 16));
        v2943 += 32LL;
        v2946 = _mm_xor_si128(v2946, v2947);
      }
      while ( v2943 < 0x320 );
      v2948 = _mm_xor_si128(v2946, v2944);
      v2949 = _mm_xor_si128(v2948, _mm_srli_si128(v2948, 8));
      v2950 = _mm_xor_si128(v2949, _mm_srli_si128(v2949, 4));
      v2951 = _mm_xor_si128(v2950, _mm_srli_si128(v2950, 2));
      for ( nn = _mm_cvtsi128_si32(_mm_xor_si128(v2951, _mm_srli_si128(v2951, 1))); v2943 < 0x338; ++v2943 )
        nn ^= *((_BYTE *)v3434 + v2943);
      if ( nn != 64LL )
      {
        v2953 = GetProcessHeap();
        HeapFree(v2953, 0, v3434);
        goto LABEL_2644;
      }
      *((_BYTE *)v3434 + 823) = 0;
      v2956 = v3434;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      if ( *(_BYTE *)v3434 )
      {
        while ( 1 )
        {
          v2957 = v2956;
          v2958 = -1LL;
          do
            v72 = v2956[++v2958] == 0;
          while ( !v72 );
          v2959 = &v2956[v2958];
          v3435 = (WCHAR *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3498);
          if ( !GetModuleHandleExW(0, v2957, (HMODULE *)v3435) )
            break;
          v2960 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3498);
          v2961 = 0;
          Sizef = 0;
          if ( **(_WORD **)v3435 == 23117 )
          {
            v2962 = *(int *)(*(_QWORD *)v3435 + 60LL);
            if ( (unsigned int)v2962 < 0x10000000 )
            {
              v2963 = *(_QWORD *)v3435 + v2962;
              if ( v2963 >= *(_QWORD *)v3435 )
              {
                if ( *(_DWORD *)v2963 == 17744 )
                {
                  if ( ((*(_WORD *)(v2963 + 24) - 267) & 0xFEFF) != 0 )
                  {
                    v2961 = -1073741811;
                    Sizef = -1073741811;
                  }
                  else
                  {
                    *(_QWORD *)(v3435 + 6) = *(_QWORD *)(v2963 + 136);
                    *((_DWORD *)v3435 + 2) = *(_DWORD *)(v2963 + 80);
                  }
                }
                else
                {
                  v2961 = -1073741701;
                  Sizef = -1073741701;
                }
              }
              else
              {
                v2961 = -1073741701;
                Sizef = -1073741701;
              }
            }
            else
            {
              v2961 = -1073741701;
              Sizef = -1073741701;
            }
          }
          else
          {
            v2961 = -1073741701;
            Sizef = -1073741701;
          }
          v2964 = *(_DWORD *)(v2959 + 1);
          v2965 = 0;
          v2956 = v2959 + 3;
          v3329 = v2964;
          for ( i1 = 0; v2965 < v3329; i1 = v2965 )
          {
            v2966 = (const CHAR *)v2956;
            v2967 = -1LL;
            do
              ++v2967;
            while ( *((_BYTE *)v2956 + v2967) );
            v2956 = (WCHAR *)((char *)v2956 + v2967 + 1);
            if ( v2961 >= 0 )
            {
              v2968 = (void **)GetProcAddress(*v2960, v2966);
              if ( !v2968 )
                goto LABEL_2674;
              v2960 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v3498);
              (&WARBIRD::g_FuncAddress)[v3485] = v2968;
              v2961 = Sizef;
              v2965 = i1;
            }
            ++v3485;
            ++v2965;
          }
          ++v3498;
          if ( !*(_BYTE *)v2956 )
            goto LABEL_2674;
        }
        Sizef = -1073741702;
      }
LABEL_2674:
      v2969 = GetProcessHeap();
      HeapFree(v2969, 0, v2945);
      if ( Sizef >= 0 )
      {
        v2894 = g_WarbirdSecureFunctionsRefCount;
        goto LABEL_2676;
      }
    }
LABEL_2644:
    v2954 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    v2955 = 4LL;
    do
    {
      if ( *v2954 )
        FreeLibrary(*v2954);
      v2954 += 3;
      --v2955;
    }
    while ( v2955 );
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v3784) = lpMemf;
  LODWORD(v3781) = v3342;
  v3780 = 1;
  LODWORD(v3782) = -1721306479;
  DWORD2(v3781) = 1;
  LODWORD(v3783) = 1;
  DWORD2(v3782) = 1;
  DWORD2(v3783) = 1;
  v2970 = 4LL;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400C60D0)(0LL, 8225LL, 4LL, &v3780);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v2971 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v2971 == 1 )
    {
      v2972 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v2972 )
          FreeLibrary(*v2972);
        v2972 += 3;
        --v2970;
      }
      while ( v2970 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  ((void (__fastcall *)(_QWORD, LPVOID))off_1400C6160)(0LL, v3524);
  v3536 = v3537;
LABEL_2687:
  SH<void *,SH_HANDLE>::Reset(&v3633);
  v3531 = 0LL;
  *(_OWORD *)v3674 = 0LL;
  v3343 = 0LL;
  *(_QWORD *)&v3671[1] = 0LL;
  v2973 = GetProcessHeap();
  v2974 = HeapAlloc(v2973, 8u, 0xA0uLL);
  if ( !v2974 )
    goto LABEL_3020;
  v3531 = v2974;
  *v2974 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v2974[1] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 1);
  v2974[2] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 2);
  v2974[3] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 3);
  v2974[4] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 4);
  v2974[5] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 5);
  v2974[6] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 6);
  v2974[7] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 7);
  v2974[8] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 8);
  v2974[9] = *(&`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher + 9);
  v2975 = GetProcessHeap();
  v2976 = (WCHAR *)HeapAlloc(v2975, 8u, 8uLL);
  v3436 = v2976;
  v103 = 4LL;
  if ( !v2976 )
    goto LABEL_3021;
  *(_QWORD *)v2976 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v3343 = v2976;
  v3579 = 0;
  dwBytesn = __rdtsc();
  if ( (int)RtlUIntAdd(4LL, 4LL, &v3580) < 0 )
    goto LABEL_3021;
  if ( (int)RtlUIntAdd(0LL, v3580, &v3579) < 0 )
    goto LABEL_3021;
  if ( (int)RtlUIntAdd((unsigned int)v103, 160LL, &v3581) < 0 )
    goto LABEL_3021;
  if ( (int)RtlUIntAdd(v3579, v3581, &v3579) < 0 )
    goto LABEL_3021;
  if ( (int)RtlUIntAdd((unsigned int)v103, (unsigned int)(v103 + 4), &v3582) < 0 )
    goto LABEL_3021;
  if ( (int)RtlUIntAdd(v3579, v3582, &v3579) < 0 )
    goto LABEL_3021;
  if ( (int)RtlUIntAdd((unsigned int)v103, (unsigned int)(v103 + 4), &v3583) < 0 )
    goto LABEL_3021;
  if ( (int)RtlUIntAdd(v3579, v3583, &v3579) < 0 )
    goto LABEL_3021;
  v3671[0] = v3579;
  v2977 = v3579;
  v2978 = GetProcessHeap();
  v2979 = HeapAlloc(v2978, 8u, v2977);
  v2980 = v2979;
  v103 = 4LL;
  if ( !v2979 )
    goto LABEL_3021;
  *(_QWORD *)&v3671[1] = v2979;
  v3670 = 0;
  if ( (int)RtlULongLongAdd(v2979, 4LL, &v3675) < 0 || v2980 + 2 > (_DWORD *)((char *)v2980 + v3671[0]) )
    goto LABEL_3021;
  v2981 = v3675;
  *v2980 = v103;
  *v2981 = v103;
  v2982 = ++v3670;
  if ( !*(_QWORD *)&v3671[1] )
  {
    if ( (int)RtlUIntAdd((unsigned int)v103, 160LL, &v3584) < 0 || (int)RtlUIntAdd(v3671[0], v3584, v3671) < 0 )
      goto LABEL_3021;
LABEL_2711:
    v2987 = ++v3670;
    if ( !*(_QWORD *)&v3671[1] )
    {
      if ( (int)RtlUIntAdd((unsigned int)v103, 8LL, &v3586) < 0 || (int)RtlUIntAdd(v3671[0], v3586, v3671) < 0 )
        goto LABEL_3021;
      goto LABEL_2722;
    }
    v2988 = *(unsigned int **)&v3671[1];
    v3647 = *(unsigned int **)&v3671[1];
    if ( v2987 )
    {
      while ( (int)RtlUIntAdd((unsigned int)v103, *v2988, &v3587) >= 0
           && (int)RtlULongLongAdd(v2989, v3587, &v3647) >= 0 )
      {
        v2988 = v3647;
        if ( v2990 + 1 >= v2987 )
          goto LABEL_2719;
      }
      goto LABEL_3021;
    }
LABEL_2719:
    if ( (int)RtlULongLongAdd(v2988, v103, &v3663) < 0
      || (unsigned __int64)(v2991 + 3) > *(_QWORD *)&v3671[1] + (unsigned __int64)v3671[0] )
    {
      goto LABEL_3021;
    }
    v2992 = v3663;
    *v2991 = 8;
    *v2992 = *(_QWORD *)v3436;
LABEL_2722:
    v2993 = ++v3670;
    if ( *(_QWORD *)&v3671[1] )
    {
      v2994 = *(unsigned int **)&v3671[1];
      v3648 = *(unsigned int **)&v3671[1];
      if ( v2993 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v103, *v2994, &v3589) >= 0
             && (int)RtlULongLongAdd(v2995, v3589, &v3648) >= 0 )
        {
          v2994 = v3648;
          if ( v2996 + 1 >= v2993 )
            goto LABEL_2730;
        }
        goto LABEL_3021;
      }
LABEL_2730:
      if ( (int)RtlULongLongAdd(v2994, v103, &v3660) < 0
        || (unsigned __int64)(v2997 + 3) > *(_QWORD *)&v3671[1] + (unsigned __int64)v3671[0] )
      {
        goto LABEL_3021;
      }
      v2998 = v3660;
      *v2997 = 8;
      *v2998 = dwBytesn;
    }
    else if ( (int)RtlUIntAdd((unsigned int)v103, 8LL, &v3588) < 0 || (int)RtlUIntAdd(v3671[0], v3588, v3671) < 0 )
    {
      goto LABEL_3021;
    }
    ++v3670;
    if ( (int)RtlUIntAdd((unsigned int)v103, (unsigned int)v103, &v3590) < 0 )
      goto LABEL_3021;
    v3000 = v3590;
    v3591 = v3590;
    if ( (int)RtlUIntAdd(v2999, 8LL, &v3592) < 0 || (int)RtlUIntAdd(v3000, v3592, &v3591) < 0 )
      goto LABEL_3021;
    lpMemg = v3591;
    v3437 = 0LL;
    v3001 = 0LL;
    dwByteso = 0LL;
    Sizeg = 0;
    v3455 = 0LL;
    v3355 = (unsigned __int16 *)__rdtsc();
    v3593 = 8;
    v3002 = RtlUIntAdd(8LL, v3671[0], &v3593);
    if ( v3002 >= 0 )
    {
      v3006 = (v3593 + 7) & 0xFFFFFFF8;
      if ( v3006 >= v3593 )
      {
        v3593 = (v3593 + 7) & 0xFFFFFFF8;
        v3007 = v3006;
        v3008 = GetProcessHeap();
        v3009 = (WCHAR *)HeapAlloc(v3008, 8u, v3007);
        lpModuleNamej = v3009;
        if ( v3009 )
        {
          *(_DWORD *)v3009 = v3670;
          v3649 = v3009;
          v3002 = RtlULongLongAdd(v3009, 4LL, &v3649);
          if ( v3002 < 0
            || (v3011 = v3649, *(_DWORD *)v3649 = v3671[0], v3002 = RtlULongLongAdd(v3011, v3010, &v3649), v3002 < 0) )
          {
            v3013 = GetProcessHeap();
            HeapFree(v3013, 0, lpModuleNamej);
            v3003 = 0LL;
            v3005 = 0;
          }
          else
          {
            *(_QWORD *)(v3593 + v3012 - 8) = v3355;
            memcpy_0(v3649, *(const void **)&v3671[1], v3671[0]);
            v3003 = lpModuleNamej;
            v3005 = v3593;
            v3437 = lpModuleNamej;
          }
          v3004 = 0LL;
          goto LABEL_2744;
        }
      }
LABEL_3020:
      v103 = 4LL;
      goto LABEL_3021;
    }
LABEL_2744:
    v3014 = v3002 | 0x10000000;
    if ( v3014 < 0 )
      goto LABEL_2797;
    if ( !v3003 )
      goto LABEL_3020;
    v3015 = v3005;
    v3356 = v3005;
    if ( !v3005
      || (lpModuleNamek = (WCHAR *)WlSecureDesktop_midl_user_allocate(v3005 + 8LL), (v3016 = lpModuleNamek) == 0LL) )
    {
      v3014 = -805306367;
      v3126 = 0LL;
      v3158 = 0LL;
      goto LABEL_2993;
    }
    v3017 = 0;
    v3486 = 0;
    v3018 = 0LL;
    if ( v3015 )
    {
      if ( v3015 < 0x20 )
        goto LABEL_3045;
      v3019 = 0LL;
      v3020 = 0LL;
      do
      {
        v3019 = _mm_xor_si128(v3019, _mm_loadu_si128((const __m128i *)((char *)v3437 + v3018)));
        v3021 = _mm_loadu_si128((const __m128i *)((char *)v3437 + v3018 + 16));
        v3018 += 32LL;
        v3022 = _mm_xor_si128(v3021, v3020);
        v3020 = v3022;
      }
      while ( v3018 < (v3015 & 0xFFFFFFE0) );
      v3023 = _mm_xor_si128(v3019, v3022);
      v3024 = _mm_xor_si128(v3023, _mm_srli_si128(v3023, 8));
      v3025 = _mm_xor_si128(v3024, _mm_srli_si128(v3024, 4));
      v3026 = _mm_xor_si128(v3025, _mm_srli_si128(v3025, 2));
      v3017 = _mm_cvtsi128_si32(_mm_xor_si128(v3026, _mm_srli_si128(v3026, 1)));
      v3486 = v3017;
      if ( v3018 < v3015 )
      {
LABEL_3045:
        do
          v3017 ^= *((_BYTE *)v3437 + v3018++);
        while ( v3018 < v3015 );
        v3486 = v3017;
      }
    }
    v3729 = 0xC81ECB17B1B54A58uLL;
    v3499 = 0;
    v3027 = lpModuleNamek;
    v3028 = v3437;
    v3330 = 0;
    v3029 = 0;
    v3030 = -1;
    v3031 = v3015 & 7;
    if ( (v3015 & 7) != 0 )
    {
      v3032 = 0;
      v3033 = 0;
      v3289 = 0;
      v3034 = 56;
      do
      {
        v3035 = *(unsigned __int8 *)v3028;
        v3028 = (WCHAR *)((char *)v3028 + 1);
        if ( v3032 >= 4 )
          v3033 |= v3035 << v3034;
        else
          v3029 |= v3035 << (v3034 - 32);
        v3034 -= 8;
        v3032 = v3289 + 1;
        v3499 = v3033;
        v3330 = v3029;
        v3289 = v3032;
      }
      while ( v3032 < (int)v3031 );
      v3029 ^= 0xB17A307A;
      v3036 = lpModuleNamek;
      v3037 = v3033 ^ 0x42F6B18D;
      v3038 = v3037;
      v3039 = 0;
      v3040 = v3029;
      do
      {
        v3424 = (WCHAR *)((char *)v3036 + 1);
        if ( v3039 >= 4 )
        {
          v3038 = __ROL4__(v3038, 8);
          v3041 = v3038;
        }
        else
        {
          v3040 = __ROL4__(v3040, 8);
          v3041 = v3040;
        }
        *(_BYTE *)v3036 = v3041;
        ++v3039;
        v3036 = (WCHAR *)((char *)v3036 + 1);
      }
      while ( v3039 < (int)v3031 );
      v3027 = v3424;
      v2 = v3563;
      if ( v3031 > 4 )
      {
        v3030 = v3037 >> (8 * (8 - v3031)) << (8 * (8 - v3031));
        v3027 = v3424;
        goto LABEL_2768;
      }
      v3030 = 0;
      if ( v3031 >= 4 )
      {
LABEL_2768:
        v3016 = lpModuleNamek;
      }
      else
      {
        v3016 = lpModuleNamek;
        v3029 = v3029 >> (8 * (4 - v3031)) << (8 * (4 - v3031));
        v3027 = v3424;
      }
    }
    if ( v3015 >> 3 )
    {
      v3042 = (unsigned __int8 *)(v3028 + 1);
      v3043 = v3015 >> 3;
      v3044 = (char *)v3027 + 7;
      v3045 = v3499;
      v3046 = v3330;
      v3047 = HIWORD(HIDWORD(v3729));
      v3463 = WORD1(v3729);
      v3048 = WORD2(v3729);
      do
      {
        v3049 = *(v3042 - 1);
        v3050 = *(v3042 - 2);
        v3051 = v3042[2];
        v3042 += 8;
        v3052 = *(v3042 - 7) | ((*(v3042 - 8) | ((v3049 | (v3050 << 8)) << 8)) << 8);
        v3053 = *(v3042 - 3) | ((*(v3042 - 4) | ((*(v3042 - 5) | (v3051 << 8)) << 8)) << 8);
        v3054 = v3053 ^ v3030;
        v3055 = v3029 ^ v3052 ^ (v3054 - 19032);
        v3056 = (__ROR4__(v3055 ^ HIDWORD(v3729), 7) + WORD1(v3729) * __ROR4__(v3055, 15)) ^ v3054;
        v3057 = (v3048 * __ROR4__(v3056 - 1313519016, 9) - __ROR4__(v3056, 10)) ^ v3055 ^ HIDWORD(v3729);
        v3058 = (__ROL4__(v3057, 5) + v3047 * __ROL4__(v3048 ^ v3057, 4)) ^ v3056;
        v3059 = (HIDWORD(v3729) - (v3058 ^ 0xB1B54A58)) ^ v3057;
        v3060 = (WORD1(v3729) * (v3059 - 19032) - (v3059 >> 6)) ^ v3058;
        v3061 = (19032 * (v3048 ^ __ROR4__(v3060, 15))) ^ v3059;
        v3062 = (v3048 * (v3047 + __ROR4__(~v3061, 3))) ^ v3060;
        v3063 = (v3062 - 19032 - HIDWORD(v3729)) ^ v3061;
        v3064 = (v3463 * (v3047 ^ v3063)) ^ __ROR4__(v3063, 10) ^ v3062;
        v3065 = __ROR4__(v3064, 3) ^ (v3048 * __ROL4__(v3064 ^ 0x4A58, 6)) ^ v3063;
        v3066 = (19032 * (__ROR4__(v3065, 15) - v3047)) ^ v3064;
        v3067 = (v3066 >> 15) ^ (19032 * __ROL4__(v3066 - v3048, 3)) ^ (v3066 >> 1) ^ (19032 * (v3047 ^ v3066)) ^ v3065;
        v3068 = (WORD1(v3729) * (v3067 - v3048) - (v3067 >> 13)) ^ v3066;
        v3069 = __ROR4__(v3068, 11) ^ (v3048 * __ROR4__(-1313519016 - v3068, 9)) ^ v3067;
        v3070 = (v3069 - v3047 + 1313519016) ^ v3068;
        v3071 = (19032 * (v3463 ^ v3070) - __ROR4__(v3070, 7)) ^ v3069;
        v3072 = (WORD1(v3729) * __ROL4__(v3047 ^ v3071, 4) - __ROR4__(v3071, 16)) ^ v3070;
        v3073 = (__ROR4__(v3072, 4) + v3048 * __ROR4__(-1313519016 - v3072, 10)) ^ v3071;
        v3044 += 8;
        v3074 = __ROR4__(v3073, 9) ^ (v3047 * __ROR4__(v3073 + 1313519016, 4)) ^ v3072;
        v3075 = (19032 * __ROL4__(v3074 ^ HIDWORD(v3729), 8) - __ROL4__(v3074, 2)) ^ v3073;
        v3076 = (WORD1(v3729) * __ROR4__(HIDWORD(v3729) - v3075, 11) - __ROR4__(v3075, 12)) ^ v3074;
        v3077 = (v3076 >> 8) ^ (v3048 * (v3076 ^ WORD1(v3729))) ^ v3075;
        v3078 = v3077 ^ v3076 ^ 0xB1B54A58;
        v3079 = v3046 ^ v3077;
        v3080 = HIDWORD(v3729) ^ v3078;
        v3046 = v3052;
        *(v3044 - 12) = v3079;
        v3081 = v3045 ^ v3080;
        *(v3044 - 8) = v3081;
        v3045 = v3053;
        v3082 = __ROR4__(v3079, 8);
        *(v3044 - 13) = v3082;
        v3083 = __ROR4__(v3081, 8);
        *(v3044 - 9) = v3083;
        v3084 = __ROR4__(v3082, 8);
        *(v3044 - 14) = v3084;
        v3085 = __ROR4__(v3083, 8);
        *(v3044 - 10) = v3085;
        v3086 = __ROR4__(v3084, 8);
        v3087 = __ROR4__(v3085, 8);
        *(v3044 - 15) = v3086;
        *(v3044 - 11) = v3087;
        v3030 = __ROR4__(v3087, 8);
        v3029 = __ROR4__(v3086, 8);
        --v3043;
      }
      while ( v3043 );
      v2 = v3563;
      v1 = 0;
      v102 = (int)v3533;
      v3001 = 0LL;
      v3015 = v3356;
      v3016 = lpModuleNamek;
    }
    v3088 = v3015 + 8;
    *(_QWORD *)((char *)v3016 + v3015) = v3486;
    v3650[2] = v3015 + 8;
    v3650[3] = 8LL;
    v3650[4] = 160LL;
    v3089 = GetProcessHeap();
    v3090 = (unsigned int *)HeapAlloc(v3089, 8u, 0x30uLL);
    v3091 = v3090;
    if ( v3090 )
    {
      *v3090 = v3088;
      v3092 = GetProcessHeap();
      v3093 = HeapAlloc(v3092, 8u, v3088);
      if ( v3093 )
      {
        *((_QWORD *)v3091 + 1) = v3093;
        memcpy_0(v3093, lpModuleNamek, v3088);
        v3091[4] = 160;
        v3094 = GetProcessHeap();
        v3095 = HeapAlloc(v3094, 8u, 0xA0uLL);
        if ( v3095 )
        {
          *((_QWORD *)v3091 + 3) = v3095;
          *v3095 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
          v3095[1] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
          v3095[2] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
          v3095[3] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
          v3095[4] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
          v3095[5] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
          v3095[6] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
          v3095[7] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
          v3095[8] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
          v3095[9] = *(&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
          v3091[8] = 8;
          v3096 = GetProcessHeap();
          v3097 = HeapAlloc(v3096, 8u, 8uLL);
          if ( v3097 )
          {
            *((_QWORD *)v3091 + 5) = v3097;
            *v3097 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v3001 = (const void **)v3091;
            v3098 = 0;
            goto LABEL_2788;
          }
        }
      }
      v3099 = (void *)*((_QWORD *)v3091 + 1);
      if ( v3099 )
      {
        v3100 = GetProcessHeap();
        HeapFree(v3100, 0, v3099);
        *((_QWORD *)v3091 + 1) = 0LL;
      }
      v3101 = (void *)*((_QWORD *)v3091 + 3);
      if ( v3101 )
      {
        v3102 = GetProcessHeap();
        HeapFree(v3102, 0, v3101);
        *((_QWORD *)v3091 + 3) = 0LL;
      }
      v3103 = (void *)*((_QWORD *)v3091 + 5);
      if ( v3103 )
      {
        v3104 = GetProcessHeap();
        HeapFree(v3104, 0, v3103);
        *((_QWORD *)v3091 + 5) = 0LL;
      }
      v3105 = GetProcessHeap();
      HeapFree(v3105, 0, v3091);
    }
    v3098 = -1073741801;
LABEL_2788:
    v3106 = GetProcessHeap();
    HeapFree(v3106, 0, lpModuleNamek);
    v3003 = v3437;
    v3014 = v3098 | 0x10000000;
    v103 = 4LL;
    if ( v3014 < 0 )
    {
      v3004 = 0LL;
      goto LABEL_2989;
    }
    v3107 = *(unsigned int *)v3001;
    LODWORD(v3594) = 4;
    v3108 = RtlUIntAdd(4LL, v3107, &v3594);
    if ( v3108 < 0
      || (v3108 = RtlUIntAdd((unsigned int)v3594, (unsigned int)v103, &v3594), v3108 < 0)
      || (v3108 = RtlUIntAdd((unsigned int)v3594, *((unsigned int *)v3001 + 4), &v3594), v3108 < 0)
      || (v3108 = RtlUIntAdd((unsigned int)v3594, (unsigned int)v103, &v3594), v3108 < 0)
      || (v3108 = RtlUIntAdd((unsigned int)v3594, *((unsigned int *)v3001 + 8), &v3594), v3108 < 0) )
    {
LABEL_2806:
      v3004 = 0LL;
      goto LABEL_2807;
    }
    v3487 = v3594;
    v3109 = v3594;
    v3110 = GetProcessHeap();
    v3111 = HeapAlloc(v3110, 8u, v3109);
    if ( !v3111 )
    {
      v3003 = v3437;
      v3014 = -805306345;
      v3004 = 0LL;
      goto LABEL_2797;
    }
    *v3111 = *(_DWORD *)v3001;
    v3651 = v3111;
    v3108 = RtlULongLongAdd(v3111, 4LL, &v3651);
    if ( v3108 < 0 )
      goto LABEL_2805;
    memcpy_0(v3651, v3001[1], *(unsigned int *)v3001);
    v3108 = RtlULongLongAdd(v3651, *(unsigned int *)v3001, &v3651);
    if ( v3108 < 0 )
      goto LABEL_2805;
    v3112 = v3651;
    *(_DWORD *)v3651 = *((_DWORD *)v3001 + 4);
    v3108 = RtlULongLongAdd(v3112, 4LL, &v3651);
    if ( v3108 < 0
      || (memcpy_0(v3651, v3001[3], *((unsigned int *)v3001 + 4)),
          v3108 = RtlULongLongAdd(v3651, *((unsigned int *)v3001 + 4), &v3651),
          v3108 < 0)
      || (v3113 = v3651,
          *(_DWORD *)v3651 = *((_DWORD *)v3001 + 8),
          v3108 = RtlULongLongAdd(v3113, 4LL, &v3651),
          v3108 < 0)
      || (memcpy_0(v3651, v3001[5], *((unsigned int *)v3001 + 8)),
          v3108 = RtlULongLongAdd(v3651, *((unsigned int *)v3001 + 8), &v3651),
          v3108 < 0) )
    {
LABEL_2805:
      v3114 = GetProcessHeap();
      HeapFree(v3114, 0, v3111);
      v3003 = v3437;
      v103 = 4LL;
      goto LABEL_2806;
    }
    v3004 = v3111;
    v3003 = v3437;
    v103 = 4LL;
    Sizeg = v3487;
    dwByteso = v3111;
LABEL_2807:
    v3014 = v3108 | 0x10000000;
    if ( v3014 < 0 )
    {
LABEL_2989:
      v3126 = 0LL;
      goto LABEL_2990;
    }
    v3595 = 8;
    v3115 = RtlUIntAdd(8LL, lpMemg, &v3595);
    v3014 = v3115 | 0x10000000;
    if ( v3115 >= 0 )
    {
      v3116 = (v3595 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v3116 < v3595 )
      {
        v3014 = -1073741675;
        goto LABEL_2989;
      }
      v3596 = (v3595 + 7) & 0xFFFFFFF8;
      v3014 = RtlUIntAdd(v3116, 8LL, &v3596);
      if ( v3014 >= 0 )
      {
        v3117 = v3596;
        if ( !*(_QWORD *)&v3671[1] )
        {
          v3014 = -1073741811;
          goto LABEL_2989;
        }
        if ( v3670 <= 1 )
        {
          v3014 = -1073741811;
          v103 = 4LL;
          goto LABEL_2989;
        }
        v3652 = *(unsigned int **)&v3671[1];
        lpMemh = **(_DWORD **)&v3671[1];
        v3014 = RtlULongLongAdd(*(_QWORD *)&v3671[1], 4LL, &v3652);
        if ( v3014 >= 0 )
        {
          v3014 = RtlULongLongAdd(v3652, lpMemh, &v3652);
          if ( v3014 >= 0 )
          {
            lpMemi = *v3652;
            v3014 = RtlULongLongAdd(v3652, 4LL, &v3652);
            if ( v3014 >= 0 )
            {
              dwByteso = v3004;
              v3437 = v3003;
              if ( v3118 <= 2 )
              {
                v3014 = -1073741811;
                v103 = 4LL;
                goto LABEL_2989;
              }
              v3119 = *(unsigned int **)&v3671[1];
              v3653 = *(unsigned int **)&v3671[1];
              while ( 1 )
              {
                v3488 = *v3119;
                v3014 = RtlULongLongAdd(v3119, 4LL, &v3653);
                if ( v3014 < 0 )
                  break;
                v3014 = RtlULongLongAdd(v3653, v3488, &v3653);
                if ( v3014 < 0 )
                  break;
                v3119 = v3653;
                if ( (unsigned int)(v3120 + 1) >= 2 )
                {
                  v3014 = RtlULongLongAdd(v3653, 4LL, &v3653);
                  if ( v3014 < 0 )
                    break;
                  LODWORD(v3597) = 4;
                  v3014 = RtlUIntAdd(4LL, v3117, &v3597);
                  if ( v3014 < 0
                    || (v3014 = RtlUIntAdd((unsigned int)v3597, 4LL, &v3597), v3014 < 0)
                    || (v3014 = RtlUIntAdd((unsigned int)v3597, lpMemi, &v3597), v3014 < 0)
                    || (v3014 = RtlUIntAdd((unsigned int)v3597, 4LL, &v3597), v3014 < 0)
                    || (v3014 = RtlUIntAdd((unsigned int)v3597, v3121, &v3597), v3014 < 0) )
                  {
                    v103 = 4LL;
                    goto LABEL_2836;
                  }
                  v3122 = v3597;
                  lpMemj = v3597;
                  if ( (unsigned int)v3597 > 0x400000 )
                  {
                    v3014 = -2147418113;
                    v103 = 4LL;
                    goto LABEL_2989;
                  }
                  goto LABEL_2837;
                }
              }
LABEL_2797:
              v103 = 4LL;
              goto LABEL_2989;
            }
          }
        }
        dwByteso = v3004;
        v103 = 4LL;
        v3437 = v3003;
      }
      goto LABEL_2989;
    }
LABEL_2836:
    v3122 = 0;
    lpMemj = 0;
    if ( v3014 < 0 )
      goto LABEL_2989;
LABEL_2837:
    v3357 = (unsigned __int16 *)v3003;
    lpModuleNamel = (LPCWSTR)v3001;
    v3425 = v3004;
    v3123 = v3122;
    v3124 = GetProcessHeap();
    v3125 = (unsigned int *)HeapAlloc(v3124, 8u, v3123);
    if ( !v3125 )
    {
      v3003 = v3437;
      v103 = 4LL;
      v3004 = dwByteso;
      v3014 = -805306345;
      goto LABEL_2989;
    }
    v3126 = v3125;
    v3127 = v3425;
    if ( !v3425 )
    {
      v3014 = -2147024809;
      goto LABEL_2842;
    }
    v3681 = Sizeg;
    v3682 = lpMemj;
    v3680[0] = v3425;
    v3680[1] = v3125;
    v3683 = 0;
    if ( !GetModuleHandleExW(1u, L"ntdll.dll", hModule) )
    {
      v3130 = GetLastError();
      v3014 = v3130;
      if ( v3130 > 0 )
        goto LABEL_2850;
      goto LABEL_2851;
    }
    v3145 = GetProcAddress(hModule[0], "NtQuerySystemInformation");
    if ( !v3145 )
    {
      v3130 = GetLastError();
      v3014 = v3130;
      if ( v3130 > 0 )
LABEL_2850:
        v3014 = (unsigned __int16)v3130 | 0x80070000;
LABEL_2851:
      if ( v3014 >= 0 )
      {
        v3014 = -2147467259;
        goto LABEL_2842;
      }
      v3131 = lpMemj;
LABEL_2854:
      dwByteso = v3425;
      v3004 = v3425;
      if ( v3014 != -805306333 )
      {
        v3132 = v3357;
        v3133 = lpModuleNamel;
        v3003 = (WCHAR *)v3357;
        v3437 = (WCHAR *)v3357;
        v3001 = (const void **)lpModuleNamel;
        if ( v3014 >= 0 )
        {
          v3127 = v3425;
          goto LABEL_2857;
        }
LABEL_2847:
        v103 = 4LL;
LABEL_2990:
        v3158 = 0LL;
LABEL_2991:
        v3237 = 0LL;
LABEL_2992:
        if ( v3003 )
        {
LABEL_2993:
          v3249 = GetProcessHeap();
          HeapFree(v3249, 0, v3437);
          v3004 = dwByteso;
          v103 = 4LL;
          v3237 = v3455;
        }
        if ( v3001 )
        {
          v3439 = (WCHAR *)v3001[1];
          if ( v3439 )
          {
            v3250 = GetProcessHeap();
            HeapFree(v3250, 0, v3439);
            v3001[1] = 0LL;
          }
          v3440 = (WCHAR *)v3001[3];
          if ( v3440 )
          {
            v3251 = GetProcessHeap();
            HeapFree(v3251, 0, v3440);
            v3001[3] = 0LL;
          }
          v3441 = (WCHAR *)v3001[5];
          if ( v3441 )
          {
            v3252 = GetProcessHeap();
            HeapFree(v3252, 0, v3441);
            v3001[5] = 0LL;
          }
          v3253 = GetProcessHeap();
          HeapFree(v3253, 0, v3001);
          v3004 = dwByteso;
          v103 = 4LL;
          v3237 = v3455;
        }
        if ( v3004 )
        {
          v3254 = GetProcessHeap();
          HeapFree(v3254, 0, dwByteso);
          v3237 = v3455;
          v103 = 4LL;
        }
        if ( v3126 )
        {
          v3255 = GetProcessHeap();
          HeapFree(v3255, 0, v3126);
          v3237 = v3455;
          v103 = 4LL;
        }
        if ( v3158 )
        {
          v3256 = (void *)*((_QWORD *)v3158 + 1);
          if ( v3256 )
          {
            v3257 = GetProcessHeap();
            HeapFree(v3257, 0, v3256);
            *((_QWORD *)v3158 + 1) = 0LL;
          }
          v3258 = (void *)*((_QWORD *)v3158 + 3);
          if ( v3258 )
          {
            v3259 = GetProcessHeap();
            HeapFree(v3259, 0, v3258);
            *((_QWORD *)v3158 + 3) = 0LL;
          }
          v3260 = (void *)*((_QWORD *)v3158 + 5);
          if ( v3260 )
          {
            v3261 = GetProcessHeap();
            HeapFree(v3261, 0, v3260);
            *((_QWORD *)v3158 + 5) = 0LL;
          }
          v3262 = GetProcessHeap();
          HeapFree(v3262, 0, v3158);
          v3237 = v3455;
          v103 = 4LL;
        }
        if ( v3237 )
        {
          v3263 = GetProcessHeap();
          HeapFree(v3263, 0, v3455);
          v103 = 4LL;
        }
        if ( v3014 >= 0 && LODWORD(v3674[0]) && v3674[1] )
        {
          v3650[0] = v3674[1];
          RtlULongLongAdd(v3674[1], v103, v3650);
        }
        goto LABEL_3021;
      }
      v3014 = -2147024774;
LABEL_2844:
      v3003 = (WCHAR *)v3357;
      v3001 = (const void **)lpModuleNamel;
      v3437 = (WCHAR *)v3357;
      goto LABEL_2847;
    }
    v3146 = ((__int64 (__fastcall *)(__int64, _QWORD *))v3145)(134LL, v3680);
    v3131 = lpMemj;
    v3014 = v3146 | 0x10000000;
    if ( v3146 < 0 )
      goto LABEL_2854;
    v3131 = v3682;
    v3132 = v3357;
    v3133 = lpModuleNamel;
LABEL_2857:
    if ( v3131 < 4 )
      goto LABEL_2845;
    v3134 = *v3126;
    v3135 = v3126 + 1;
    lpMemk = *v3126;
    if ( v3126 + 1 < v3126 )
      goto LABEL_2986;
    if ( v3131 - 4 < (unsigned int)v3134 )
      goto LABEL_2845;
    v3136 = (unsigned int *)((char *)v3135 + v3134);
    v3438 = *v3126;
    dwBytesp = (SIZE_T)v3135 + v3134;
    if ( (unsigned int *)((char *)v3135 + v3134) < v3135 || (unsigned int)v3134 >= 0xFFFFFFFC )
      goto LABEL_2986;
    if ( v3131 - ((_DWORD)v3134 + 4) < 4 )
      goto LABEL_2845;
    v3137 = *v3136;
    v3138 = v3136 + 1;
    v3489 = v3137;
    if ( (unsigned __int64)v3138 < dwBytesp )
      goto LABEL_2986;
    Sizeh = v3134 + 8;
    if ( (int)v3134 + 8 < (unsigned int)(v3134 + 4) )
      goto LABEL_2986;
    if ( v3131 - Sizeh < (unsigned int)v3137 )
      goto LABEL_2845;
    v3521 = (unsigned int *)((char *)v3138 + v3137);
    if ( (unsigned int *)((char *)v3138 + v3137) < v3138 )
      goto LABEL_2986;
    v3139 = Sizeh + v3137;
    Sizei = Sizeh + v3137;
    if ( (int)v3134 + 8 + (int)v3137 < (unsigned int)(v3134 + 8) )
      goto LABEL_2986;
    if ( v3131 - v3139 < 4 )
      goto LABEL_2845;
    v3140 = v3521;
    v3141 = *v3521;
    v3500 = *v3521;
    v3522 = v3521 + 1;
    if ( v3522 < v3140 )
      goto LABEL_2986;
    v3142 = Sizei + 4;
    if ( Sizei + 4 < Sizei )
      goto LABEL_2986;
    if ( v3131 - v3142 < v3141 )
      goto LABEL_2845;
    if ( v3142 + v3141 < v3142 )
    {
LABEL_2986:
      v3014 = -805306219;
    }
    else
    {
      if ( v3131 == v3142 + v3141 && v3141 + (_DWORD)v3134 + (_DWORD)v3137 + 12LL == v3131 )
      {
        v3143 = GetProcessHeap();
        v3144 = (unsigned int *)HeapAlloc(v3143, 8u, 0x30uLL);
        if ( !v3144 )
        {
          v3014 = -805306345;
LABEL_2842:
          v3004 = v3127;
          dwByteso = v3127;
          goto LABEL_2844;
        }
        if ( v3126 != (unsigned int *)-4LL )
        {
          *v3144 = lpMemk;
          v3147 = GetProcessHeap();
          v3148 = HeapAlloc(v3147, 8u, v3438);
          if ( v3148 )
          {
            *((_QWORD *)v3144 + 1) = v3148;
            memcpy_0(v3148, v3126 + 1, v3438);
            goto LABEL_2886;
          }
LABEL_2893:
          v3153 = (void *)*((_QWORD *)v3144 + 1);
          if ( v3153 )
          {
            v3154 = GetProcessHeap();
            HeapFree(v3154, 0, v3153);
            *((_QWORD *)v3144 + 1) = 0LL;
          }
          v3155 = (void *)*((_QWORD *)v3144 + 3);
          if ( v3155 )
          {
            v3156 = GetProcessHeap();
            HeapFree(v3156, 0, v3155);
            *((_QWORD *)v3144 + 3) = 0LL;
          }
          v3157 = (void *)*((_QWORD *)v3144 + 5);
          if ( v3157 )
          {
            v3128 = GetProcessHeap();
            HeapFree(v3128, 0, v3157);
            *((_QWORD *)v3144 + 5) = 0LL;
          }
          v3129 = GetProcessHeap();
          HeapFree(v3129, 0, v3144);
          v3014 = -805306345;
          goto LABEL_2842;
        }
        *v3144 = 0;
        *((_QWORD *)v3144 + 1) = 0LL;
LABEL_2886:
        if ( dwBytesp == -4LL )
        {
          v3144[4] = 0;
          *((_QWORD *)v3144 + 3) = 0LL;
        }
        else
        {
          v3144[4] = v3489;
          v3149 = GetProcessHeap();
          v3150 = HeapAlloc(v3149, 8u, v3489);
          if ( !v3150 )
            goto LABEL_2893;
          *((_QWORD *)v3144 + 3) = v3150;
          memcpy_0(v3150, (const void *)(dwBytesp + 4), v3489);
        }
        if ( v3522 )
        {
          v3144[8] = v3500;
          v3151 = GetProcessHeap();
          v3152 = HeapAlloc(v3151, 8u, v3500);
          if ( !v3152 )
            goto LABEL_2893;
          *((_QWORD *)v3144 + 5) = v3152;
          memcpy_0(v3152, v3522, v3500);
        }
        else
        {
          v3144[8] = 0;
          *((_QWORD *)v3144 + 5) = 0LL;
        }
        v3003 = (WCHAR *)v3357;
        v3004 = v3425;
        v3001 = (const void **)lpModuleNamel;
        v3437 = (WCHAR *)v3357;
        dwByteso = v3425;
        lpModuleNamem = (LPCWSTR)*((_QWORD *)v3144 + 1);
        if ( !lpModuleNamem )
        {
          v3158 = (unsigned __int16 *)v3144;
          v103 = 4LL;
          v3014 = -805306355;
          goto LABEL_2991;
        }
        v3159 = *v3144;
        if ( !(_DWORD)v3159 )
        {
          v3158 = (unsigned __int16 *)v3144;
          v103 = 4LL;
          v3014 = -805306355;
          dwByteso = v3425;
          v3437 = (WCHAR *)v3357;
          goto LABEL_2991;
        }
        v3426 = (HMODULE)(v3159 - 8);
        v3160 = WlSecureDesktop_midl_user_allocate(v3159 - 8);
        v3523 = v3160;
        v3161 = v3160;
        if ( !v3160 )
        {
          v3004 = dwByteso;
          v3158 = (unsigned __int16 *)v3144;
          v3003 = (WCHAR *)v3357;
LABEL_2937:
          v3014 = -805306367;
          v103 = 4LL;
          goto LABEL_2991;
        }
        v3162 = v3426;
        v3163 = (char *)lpModuleNamem;
        v3164 = dwByteso;
        v3464 = v3160;
        v3165 = (WCHAR *)v3357;
        v3501 = (unsigned __int8)v3426 & 7;
        lpMeml = 0;
        v3730 = 0x7F1137FAB69605ELL;
        v3537 = (char *)lpModuleNamem;
        if ( ((unsigned __int8)v3426 & 7) != 0 )
        {
          v3166 = 0;
          v3167 = 0;
          do
          {
            v3168 = (unsigned __int8)*v3163++;
            v3169 = v3535;
            if ( v1 >= 4 )
            {
              v3167 |= v3168 << v3535;
            }
            else
            {
              v3169 = v3535;
              v3166 |= v3168 << (v3535 - 32);
            }
            ++v1;
            v3535 = v3169 - 8;
          }
          while ( v1 < (int)v3501 );
          v3537 = v3163;
          v3170 = v3167;
          v3539 = v3167;
          v102 = (int)v3533;
          v3171 = v3166 ^ 0x92F65A5;
          v3172 = v3170 ^ 0x699A899C;
          v3490 = v3166;
          v1 = 0;
          v3358 = (unsigned __int16 *)v3144;
          v3173 = v3537;
          v3174 = v3166 ^ 0x92F65A5;
          v3175 = v3464;
          v3176 = v3172;
          v3177 = 0;
          v3315 = v3126;
          v3397 = v3001;
          do
          {
            v3537 = v3175 + 1;
            if ( v3177 >= 4 )
            {
              v3176 = __ROL4__(v3176, 8);
              v3178 = v3176;
            }
            else
            {
              v3174 = __ROL4__(v3174, 8);
              v3178 = v3174;
            }
            *v3175 = v3178;
            ++v3177;
            v3175 = v3537;
          }
          while ( v3177 < (int)v3501 );
          v3165 = v3437;
          v3164 = dwByteso;
          v3161 = v3523;
          v3162 = v3426;
          v3464 = v3537;
          v2 = v3563;
          if ( v3501 <= 4 )
          {
            Sizej = 0;
            if ( v3501 < 4 )
              v3171 = v3171 >> (8 * (4 - v3501)) << (8 * (4 - v3501));
          }
          else
          {
            Sizej = v3172 >> (8 * (8 - v3501)) << (8 * (8 - v3501));
          }
        }
        else
        {
          v3358 = (unsigned __int16 *)v3144;
          v3171 = 0;
          v3173 = v3537;
          v3490 = 0;
          Sizej = 0;
          v3315 = v3126;
          v3397 = v3001;
        }
        v3537 = (char *)((unsigned __int64)v3162 >> 3);
        if ( (unsigned __int64)v3162 >> 3 )
        {
          v3179 = HIDWORD(v3730);
          v3180 = v3173 + 2;
          v3181 = Sizej;
          v3182 = v3490;
          v3183 = v3537;
          v3184 = v3464 + 7;
          v3185 = HIWORD(HIDWORD(v3730));
          v3290 = WORD1(v3730);
          v3186 = WORD2(v3730);
          v3331 = WORD2(v3730);
          do
          {
            v3187 = (unsigned __int8)*(v3180 - 1);
            v3188 = (unsigned __int8)*(v3180 - 2);
            v3189 = (unsigned __int8)v3180[2];
            v3180 += 8;
            v3190 = (unsigned __int8)*(v3180 - 7) | (((unsigned __int8)*(v3180 - 8) | ((v3187 | (v3188 << 8)) << 8)) << 8);
            v3191 = v3190 ^ v3171;
            v3192 = (unsigned __int8)*(v3180 - 3) | (((unsigned __int8)*(v3180 - 4) | (((unsigned __int8)*(v3180 - 5) | (v3189 << 8)) << 8)) << 8);
            v3193 = v3179 ^ v3191 ^ v3192 ^ v3181 ^ 0xAB69605E;
            v3194 = (__ROL4__(v3193, 10) + v3186 * __ROL4__(v3193 + 1419157410, 5)) ^ v3191;
            v3195 = (WORD1(v3730) * __ROR4__(v3179 + v3194, 9) - __ROL4__(v3194, 2)) ^ v3193;
            v3196 = (24670 * (v3195 - v3331) - (v3195 >> 13)) ^ v3194;
            v3197 = (v3185 * __ROL4__(v3196 ^ WORD1(v3730), 6) - __ROL4__(v3196, 2)) ^ v3195;
            v3198 = (v3179 - (v3197 ^ 0xAB69605E)) ^ v3196;
            v3199 = (v3290 * (v3198 ^ v3331)) ^ __ROR4__(v3198, 6) ^ v3197;
            v3200 = (__ROL4__(v3199, 2) + 24670 * __ROR4__(v3179 + v3199, 15)) ^ v3198;
            v3201 = (v3185 * __ROR4__(v3200 + 1419157410, 14) - __ROL4__(v3200, 8)) ^ v3199;
            v3202 = __ROR4__(v3201, 10) ^ (v3331 * __ROR4__(v3201 ^ 0xAB69605E, 12)) ^ v3200;
            v3203 = (v3202 >> 10) ^ (WORD1(v3730) * (v3185 ^ v3202)) ^ v3201;
            v3204 = (v3185 * (__ROR4__(~v3203, 5) + 24670)) ^ v3202;
            v3205 = v3203 ^ (v3204 - v3185) ^ 0xAB69605E;
            v3206 = ((v3205 >> 2) + v3331 * __ROL4__(v3185 ^ v3205, 2)) ^ v3204;
            v3207 = (__ROL4__(v3206, 7) + WORD1(v3730) * __ROR4__(v3206 - v3179, 6)) ^ v3205;
            v3208 = (24670 * (v3331 ^ v3207) + __ROR4__(v3207, 9)) ^ v3206;
            v3209 = (__ROL4__(v3208, 7) + v3185 * __ROL4__(WORD1(v3730) ^ v3208, 5)) ^ v3207;
            v3210 = v3179 ^ v3208 ^ v3209 ^ 0xAB69605E;
            v3211 = (v3331 * (__ROR4__(v3210, 3) - WORD1(v3730))) ^ v3209;
            v3212 = (24670 * __ROR4__(v3211 - v3179, 1) - __ROR4__(v3211, 6)) ^ v3210;
            v3184 += 8;
            v3213 = (__ROL4__(v3212, 14) + v3185 * __ROL4__(v3212 - 1419157410, 3)) ^ v3211;
            v3214 = (v3331 * __ROL4__(v3213 - 1419157410, 15) - __ROR4__(v3213, 14)) ^ v3212;
            v3186 = v3331;
            v3215 = (v3214 >> 3) ^ (WORD1(v3730) * (v3214 ^ 0x605E)) ^ v3213;
            v3216 = v3539 ^ v3215;
            v3539 = v3192;
            v3217 = v3182 ^ v3214 ^ __ROL4__(v3215, 2) ^ (24670 * __ROL4__(v3179 ^ v3215, 4));
            v3182 = v3190;
            *(v3184 - 12) = v3217;
            *(v3184 - 8) = v3216;
            v3218 = __ROR4__(v3217, 8);
            *(v3184 - 13) = v3218;
            v3219 = __ROR4__(v3216, 8);
            *(v3184 - 9) = v3219;
            v3220 = __ROR4__(v3218, 8);
            *(v3184 - 14) = v3220;
            v3221 = __ROR4__(v3219, 8);
            *(v3184 - 10) = v3221;
            v3222 = __ROR4__(v3220, 8);
            v3223 = __ROR4__(v3221, 8);
            *(v3184 - 15) = v3222;
            *(v3184 - 11) = v3223;
            v3181 = __ROR4__(v3223, 8);
            v3171 = __ROR4__(v3222, 8);
            --v3183;
          }
          while ( v3183 );
          v2 = v3563;
          v1 = 0;
          v3001 = v3397;
          v102 = (int)v3533;
          v3126 = v3315;
          v3165 = v3437;
          v3164 = dwByteso;
          v3161 = v3523;
          v3162 = v3426;
        }
        v3224 = 0LL;
        if ( v3162 )
        {
          if ( (unsigned __int64)v3162 < 0x20 )
          {
            v3232 = 0;
          }
          else
          {
            v3225 = 0LL;
            v3226 = 0LL;
            do
            {
              v3225 = _mm_xor_si128(v3225, _mm_loadu_si128((const __m128i *)((char *)v3161 + v3224)));
              v3227 = _mm_loadu_si128((const __m128i *)((char *)v3161 + v3224 + 16));
              v3224 += 32LL;
              v3226 = _mm_xor_si128(v3226, v3227);
            }
            while ( v3224 < ((unsigned __int64)v3162 & 0xFFFFFFFFFFFFFFE0uLL) );
            v3228 = _mm_xor_si128(v3226, v3225);
            v3229 = _mm_xor_si128(v3228, _mm_srli_si128(v3228, 8));
            v3230 = _mm_xor_si128(v3229, _mm_srli_si128(v3229, 4));
            v3231 = _mm_xor_si128(v3230, _mm_srli_si128(v3230, 2));
            v3232 = _mm_cvtsi128_si32(_mm_xor_si128(v3231, _mm_srli_si128(v3231, 1)));
            lpMeml = v3232;
            if ( v3224 >= (unsigned __int64)v3162 )
              goto LABEL_2935;
          }
          do
            v3232 ^= *((_BYTE *)v3161 + v3224++);
          while ( v3224 < (unsigned __int64)v3162 );
          lpMeml = v3232;
        }
LABEL_2935:
        v3158 = v3358;
        v3537 = (char *)v3165;
        if ( lpMeml != *(_QWORD *)((char *)lpModuleNamem + (_QWORD)v3162) )
        {
          v3233 = GetProcessHeap();
          HeapFree(v3233, 0, v3523);
          v3003 = v3437;
          v3004 = dwByteso;
          goto LABEL_2937;
        }
        hModule[1] = v3162;
        v3598 = 0;
        v3655[0] = v3161;
        if ( (unsigned int)v3162 < 4 )
        {
          v3004 = v3164;
          dwByteso = v3164;
          v3003 = v3165;
          v3437 = v3165;
LABEL_2983:
          v3237 = (unsigned __int16 *)v3161;
          v3234 = -1073741762;
LABEL_2984:
          v3455 = v3237;
          goto LABEL_2985;
        }
        lpMemm = *v3161;
        v3234 = RtlULongLongAdd(v3161, 4LL, v3655);
        dwByteso = v3235;
        v3004 = v3235;
        v3003 = (WCHAR *)v3537;
        v3437 = (WCHAR *)v3537;
        v3237 = v3236;
        v3455 = v3236;
        if ( v3234 < 0 )
          goto LABEL_2985;
        v3234 = RtlUIntAdd(0LL, 4LL, &v3598);
        dwByteso = v3004;
        v3237 = (unsigned __int16 *)v3161;
        v3455 = (unsigned __int16 *)v3161;
        v3437 = v3003;
        if ( v3234 < 0 )
          goto LABEL_2985;
        if ( (unsigned int)v3426 - v3598 < 4 )
        {
          dwByteso = v3004;
          v3437 = v3003;
          goto LABEL_2983;
        }
        v3491 = *(_DWORD *)v3655[0];
        v3234 = RtlULongLongAdd(v3655[0], 4LL, v3655);
        dwByteso = v3004;
        v3237 = v3238;
        v3455 = v3238;
        v3437 = v3003;
        if ( v3234 < 0 )
          goto LABEL_2985;
        v3234 = RtlUIntAdd(v3598, 4LL, &v3598);
        dwByteso = v3004;
        v3237 = (unsigned __int16 *)v3161;
        v3455 = (unsigned __int16 *)v3161;
        v3437 = v3003;
        if ( v3234 < 0 )
          goto LABEL_2985;
        if ( (unsigned int)v3426 - v3598 < v3491 )
        {
          dwByteso = v3004;
          v3437 = v3003;
          goto LABEL_2983;
        }
        v3234 = RtlUIntAdd(v3598, v3491, &v3598);
        v3437 = (WCHAR *)v3537;
        v3237 = (unsigned __int16 *)v3161;
        v3455 = (unsigned __int16 *)v3161;
        dwByteso = v3004;
        v3003 = (WCHAR *)v3537;
        if ( v3234 < 0 )
        {
LABEL_2985:
          v3014 = v3234 | 0x10000000;
          v103 = 4LL;
          goto LABEL_2992;
        }
        if ( (char *)v3161 + (unsigned int)v3426 < (char *)v3655[0] + v3491
          || (v3239 = v3655[0],
              (unsigned __int64)v3161 + (unsigned int)v3426 - (unsigned __int64)v3491 - (unsigned __int64)v3655[0] >= 8) )
        {
          v3437 = (WCHAR *)v3537;
          dwByteso = v3004;
          v3003 = (WCHAR *)v3537;
          goto LABEL_2983;
        }
        lpModuleNamen = 0LL;
        v3237 = (unsigned __int16 *)v3161;
        v3455 = (unsigned __int16 *)v3161;
        v3234 = 0;
        Sizek = 0;
        dwByteso = v3004;
        v3437 = (WCHAR *)v3537;
        v3003 = (WCHAR *)v3537;
        if ( !v3655[0] )
          goto LABEL_2971;
        v3427 = v3655[0];
        v3234 = RtlULongLongAdd(v3655[0], v3491, &v3621);
        v3455 = v3240;
        v3437 = v3003;
        dwByteso = v3004;
        if ( v3234 < 0 )
        {
          v3237 = v3240;
        }
        else
        {
          v3241 = v3427;
          v3455 = v3240;
          v3242 = (SIZE_T)v3523;
          dwByteso = v3004;
          v3437 = v3003;
          if ( (unsigned __int64)v3427 < v3621 )
          {
            v3455 = (unsigned __int16 *)v3523;
            dwByteso = v3004;
            v3437 = v3003;
            while ( 1 )
            {
              v3291 = v3242;
              v3234 = RtlULongLongAdd(v3241, 4LL, v3622);
              if ( v3234 < 0 )
                break;
              if ( v3622[0] > v3621 )
              {
                v3234 = -1073741811;
LABEL_2964:
                v3237 = v3455;
                goto LABEL_2985;
              }
              v3234 = RtlUIntAdd(4LL, *v3243, &v3599);
              if ( v3234 < 0 )
                goto LABEL_2964;
              v3234 = RtlULongLongAdd(v3427, v3599, &v3628);
              dwByteso = v3004;
              v3237 = v3244;
              v3455 = v3244;
              v3437 = v3003;
              if ( v3234 < 0 )
                goto LABEL_2985;
              v3241 = v3628;
              v3427 = v3628;
              v3437 = v3003;
              if ( (unsigned __int64)v3628 > v3621 )
              {
                v3237 = (unsigned __int16 *)v3291;
                v3234 = -1073741811;
                dwByteso = v3004;
                goto LABEL_2984;
              }
              ++Sizek;
              v3242 = v3291;
              v3455 = (unsigned __int16 *)v3291;
              dwByteso = v3004;
              if ( (unsigned __int64)v3628 >= v3621 )
              {
                v3237 = (unsigned __int16 *)v3291;
                dwByteso = v3004;
                v3455 = (unsigned __int16 *)v3291;
                v3437 = v3003;
                goto LABEL_2966;
              }
            }
            v3237 = v3455;
            goto LABEL_2979;
          }
          v3237 = v3455;
LABEL_2966:
          if ( v3241 != (LPVOID)v3621 )
          {
            v3234 = -1073741811;
            goto LABEL_2985;
          }
          v3239 = v3655[0];
LABEL_2971:
          v3245 = v3491;
          if ( v3491 )
          {
            v3246 = GetProcessHeap();
            v3247 = (WCHAR *)HeapAlloc(v3246, 8u, v3491);
            v3003 = v3437;
            v3248 = v3247;
            v3004 = dwByteso;
            v72 = v3247 == 0LL;
            lpModuleNamen = v3247;
            v3237 = v3455;
            if ( v72 )
            {
              v3234 = -1073741801;
              goto LABEL_2985;
            }
            v3239 = v3655[0];
            v3234 = 0;
            v3245 = v3491;
          }
          else
          {
            v3248 = 0LL;
          }
          if ( v3239 )
          {
            memcpy_0(v3248, v3239, v3245);
            v3003 = v3437;
            v3004 = dwByteso;
            v3237 = v3455;
            v3248 = (WCHAR *)lpModuleNamen;
          }
          LODWORD(v3674[0]) = Sizek;
          v3674[1] = v3248;
        }
LABEL_2979:
        if ( v3234 >= 0 && lpMemm != LODWORD(v3674[0]) )
          v3234 = -1073741762;
        goto LABEL_2985;
      }
LABEL_2845:
      v3014 = -805306306;
    }
    v3004 = v3127;
    dwByteso = v3127;
    v3001 = (const void **)v3133;
    v3437 = (WCHAR *)v3132;
    v3003 = (WCHAR *)v3132;
    goto LABEL_2847;
  }
  v2983 = *(_DWORD **)&v3671[1];
  v3646 = *(_DWORD **)&v3671[1];
  if ( v2982 )
  {
    while ( (int)RtlUIntAdd((unsigned int)v103, (unsigned int)*v2983, &v3585) >= 0
         && (int)RtlULongLongAdd(v2983, v3585, &v3646) >= 0 )
    {
      v2983 = v3646;
      if ( v2984 + 1 >= v2985 )
        goto LABEL_2708;
    }
  }
  else
  {
LABEL_2708:
    if ( (int)RtlULongLongAdd(v2983, v103, &v3659) >= 0
      && (unsigned __int64)(v2983 + 41) <= *(_QWORD *)&v3671[1] + (unsigned __int64)v3671[0] )
    {
      v2986 = v3659;
      *v2983 = 160;
      *v2986 = *v2974;
      v2986[1] = v2974[1];
      v2986[2] = v2974[2];
      v2986[3] = v2974[3];
      v2986[4] = v2974[4];
      v2986[5] = v2974[5];
      v2986[6] = v2974[6];
      v2986[7] = v2974[7];
      v2986[8] = v2974[8];
      v2986[9] = v2974[9];
      goto LABEL_2711;
    }
  }
LABEL_3021:
  v3264 = *(void **)&v3671[1];
  v3671[0] = 0;
  v3670 = 0;
  if ( *(_QWORD *)&v3671[1] )
  {
    v3265 = GetProcessHeap();
    HeapFree(v3265, 0, v3264);
    *(_QWORD *)&v3671[1] = 0LL;
    v103 = 4LL;
  }
  v3266 = v3674[1];
  v3674[0] = 0LL;
  if ( v3674[1] )
  {
    v3267 = GetProcessHeap();
    HeapFree(v3267, 0, v3266);
    v3674[1] = 0LL;
    v103 = 4LL;
  }
  if ( v3531 )
  {
    v3268 = GetProcessHeap();
    HeapFree(v3268, 0, v3531);
    v103 = 4LL;
  }
  if ( v3343 )
  {
    v3269 = GetProcessHeap();
    HeapFree(v3269, 0, v3343);
    v103 = 4LL;
  }
LABEL_3029:
  v3602 = (int *)v3536;
  v3537 = 0LL;
LABEL_3031:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v3270 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v3270 == 1 )
    {
      v3271 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v3271 )
        {
          FreeLibrary(*v3271);
          v103 = v3603;
        }
        v3271 += 3;
        v3603 = --v103;
      }
      while ( v103 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, &off_14009FE60, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&v3537);
  if ( v102 >= 0 )
  {
    if ( v2 == 4 )
    {
      v4 = v3602;
      if ( !v3602 )
        v4 = 0LL;
      v1 = *v4;
    }
  }
  else if ( v102 != -2147024774 )
  {
    CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&v3602);
    LOBYTE(v3272) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
      v3272);
    return 1;
  }
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&v3602);
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v5);
  return v1 != 3 && v1 != 4 && v1 != 5;
}
