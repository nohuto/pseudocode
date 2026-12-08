/*
 * XREFs of ??0AtmosCheck@@QEAA@XZ
 * Callers:
 *     ??$Make@VAtmosCheck@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAtmosCheck@@@12@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIMMNotificationClient@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@std@@@std@@@2@@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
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

// Hidden C++ exception states: #wind=11
AtmosCheck *__fastcall AtmosCheck::AtmosCheck(AtmosCheck *this)
{
  AtmosCheck *v1; // rbx
  _QWORD *v2; // rax
  UINT v3; // r15d
  int v5; // eax
  _BYTE *v6; // rbx
  int v7; // r13d
  int v8; // eax
  int v9; // esi
  int v10; // r11d
  _BYTE *v11; // r15
  unsigned __int8 *v12; // r12
  __int64 v13; // r14
  int v14; // r10d
  int v15; // r9d
  int v16; // r11d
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
  int v40; // r11d
  int v41; // esi
  int v42; // r11d
  int v43; // esi
  int v44; // r11d
  int v45; // esi
  int v46; // r11d
  int v47; // esi
  char v48; // al
  unsigned __int64 v49; // rcx
  int v50; // r14d
  unsigned int v51; // r13d
  HMODULE *v52; // rdi
  __int64 v53; // rbx
  const WCHAR *v54; // rdx
  __int64 v55; // rax
  _BYTE *v56; // rbx
  char *v57; // rdi
  __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  unsigned int v60; // r12d
  unsigned int i; // r15d
  const CHAR *v62; // rdx
  __int64 v63; // rax
  __int64 (__fastcall *ProcAddress)(); // rcx
  HANDLE ProcessHeap; // rax
  int v66; // esi
  signed int v67; // edi
  __int64 v68; // r14
  wchar_t *v69; // rax
  wchar_t *v70; // rbx
  __int64 j; // r9
  wchar_t *v72; // r8
  signed int LastError; // eax
  bool v74; // sf
  __int64 (__fastcall *v75)(); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v77; // r14
  wchar_t *v78; // rax
  bool v79; // sf
  wchar_t *v80; // rbx
  __int64 k; // r9
  wchar_t *v82; // r8
  signed int v83; // eax
  HANDLE CurrentProcess; // rax
  UINT v85; // r13d
  HLOCAL v86; // rdi
  int v87; // r14d
  void *v88; // r15
  void *v89; // r12
  HANDLE v90; // rax
  _OWORD *v91; // rax
  HANDLE v92; // rax
  _QWORD *v93; // rax
  UINT v94; // ecx
  UINT v95; // r10d
  int v96; // edi
  UINT v97; // r9d
  size_t v98; // rdx
  const wchar_t *v99; // rcx
  UINT v100; // r10d
  UINT v101; // ecx
  UINT v102; // r11d
  UINT v103; // r10d
  UINT v104; // r9d
  UINT v105; // r11d
  UINT v106; // ecx
  UINT v107; // eax
  UINT v108; // edi
  HANDLE v109; // rax
  LPVOID v110; // rax
  void *v111; // r13
  _DWORD *v112; // r10
  UINT v113; // r11d
  int v114; // r10d
  UINT v115; // edi
  int v116; // r10d
  UINT v117; // r11d
  int v118; // r9d
  UINT *v119; // rax
  UINT v120; // r9d
  unsigned int v121; // r11d
  UINT v122; // edi
  int v123; // r9d
  int v124; // r10d
  UINT v125; // r11d
  UINT *v126; // r10
  ULONGLONG v127; // r10
  unsigned int v128; // r11d
  UINT *v129; // r10
  size_t v130; // rdx
  const wchar_t *v131; // rcx
  int v132; // r10d
  UINT *v133; // rdi
  unsigned int v134; // r11d
  unsigned int v135; // r11d
  int v136; // r10d
  UINT *v137; // rdi
  int v138; // r10d
  __int64 v139; // r9
  __int64 v140; // r10
  int v141; // edi
  UINT v142; // r11d
  UINT *v143; // rdi
  unsigned int v144; // r11d
  UINT v145; // r11d
  UINT *v146; // rdi
  unsigned int v147; // r11d
  UINT v148; // ecx
  UINT v149; // edi
  int v150; // r9d
  UINT v151; // r11d
  UINT v152; // r11d
  UINT v153; // r11d
  UINT v154; // r11d
  _DWORD *v155; // r10
  _DWORD *v156; // rdi
  _QWORD *v157; // r10
  int v158; // r11d
  NTSTATUS v159; // r14d
  UINT v160; // ecx
  UINT v161; // edi
  HANDLE v162; // rax
  ULONGLONG v163; // rcx
  UINT v164; // r11d
  UINT v165; // ecx
  HANDLE v166; // rax
  unsigned __int64 v167; // r14
  char *v168; // rdx
  unsigned __int8 v169; // al
  unsigned __int64 v170; // rcx
  unsigned __int8 *v171; // r11
  char *v172; // rcx
  unsigned int v173; // r9d
  int v174; // r10d
  unsigned int v175; // r8d
  int v176; // r10d
  unsigned int v177; // ecx
  char v178; // si
  int v179; // r14d
  unsigned int v180; // r10d
  unsigned int v181; // ecx
  unsigned int v182; // r14d
  int v183; // edx
  _BYTE *v184; // rbx
  char v185; // di
  size_t v186; // r14
  _BYTE *v187; // r15
  unsigned __int8 *v188; // rdx
  char *v189; // r11
  unsigned int v190; // esi
  int v191; // r14d
  int v192; // eax
  int v193; // r12d
  int v194; // r8d
  int v195; // edi
  int v196; // r10d
  int v197; // r9d
  UINT v198; // r10d
  int v199; // r9d
  int v200; // r10d
  unsigned int v201; // r9d
  int v202; // r10d
  int v203; // r9d
  int v204; // r10d
  int v205; // r9d
  UINT v206; // r10d
  int v207; // r9d
  unsigned int v208; // r10d
  unsigned int v209; // r9d
  int v210; // r10d
  int v211; // r9d
  int v212; // r10d
  UINT v213; // r9d
  UINT v214; // r10d
  int v215; // r9d
  int v216; // r10d
  int v217; // r9d
  UINT v218; // r10d
  int v219; // r9d
  int v220; // ecx
  int v221; // r9d
  int v222; // r10d
  int v223; // r9d
  int v224; // r10d
  int v225; // r9d
  int v226; // r10d
  int v227; // r9d
  int v228; // r10d
  HANDLE v229; // rax
  _DWORD *v230; // rax
  int v231; // r14d
  UINT *v232; // rax
  HANDLE v233; // rax
  _QWORD *v234; // rax
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  UINT *v239; // r9
  HANDLE v240; // rax
  LPVOID v241; // rax
  UINT v242; // eax
  HANDLE v243; // rax
  LPVOID v244; // rax
  _OWORD *v245; // rcx
  HANDLE v246; // rax
  LPVOID v247; // rax
  _DWORD *v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  UINT v253; // ecx
  UINT v254; // r11d
  NTSTATUS v255; // r14d
  UINT v256; // r10d
  UINT v257; // edi
  HANDLE v258; // rax
  _DWORD *v259; // rax
  SIZE_T v260; // rcx
  ULONGLONG v261; // rcx
  SIZE_T v262; // r9
  ULONGLONG v263; // rcx
  SIZE_T v264; // r9
  HANDLE v265; // rax
  NTSTATUS v266; // eax
  UINT v267; // ecx
  UINT *v268; // r9
  void *v269; // r10
  UINT v270; // eax
  UINT *v271; // r9
  void *v272; // r10
  unsigned int *v273; // rcx
  int v274; // r11d
  unsigned int *v275; // rcx
  int v276; // r11d
  UINT v277; // ecx
  UINT v278; // r11d
  SIZE_T v279; // r9
  void *v280; // r10
  void *v281; // r14
  UINT v282; // edi
  HANDLE v283; // rax
  unsigned int *v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  FARPROC v297; // rax
  int v298; // eax
  unsigned int v299; // edx
  void *v300; // rcx
  _DWORD *v301; // r8
  void *v302; // r9
  void *v303; // rax
  void *v304; // r10
  UINT *v305; // r11
  signed int v306; // eax
  void *v307; // rax
  __int64 v308; // r14
  void *v309; // r10
  unsigned int v310; // ecx
  unsigned int v311; // ecx
  SIZE_T v312; // rax
  unsigned int v313; // r8d
  unsigned int v314; // ecx
  unsigned int *v315; // rax
  HANDLE v316; // rax
  _QWORD *v317; // r8
  int v318; // r14d
  HANDLE v319; // rax
  void *v320; // rcx
  const void *v321; // r9
  HANDLE v322; // rax
  void *v323; // rcx
  unsigned int *v324; // rdx
  UINT *v325; // rax
  void *v326; // rcx
  size_t v327; // rax
  unsigned int v328; // r14d
  HANDLE v329; // rax
  void *v330; // rcx
  _QWORD *v331; // rax
  HANDLE v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  unsigned int *v336; // r9
  void *v337; // r14
  HANDLE v338; // rax
  void *v339; // r14
  HANDLE v340; // rax
  void *v341; // r14
  HANDLE v342; // rax
  HANDLE v343; // rax
  int v344; // r14d
  _DWORD *v345; // r11
  unsigned __int8 v346; // al
  unsigned __int8 *v347; // r9
  _DWORD *v348; // rcx
  _QWORD *v349; // r10
  char v350; // al
  unsigned __int8 *v351; // rsi
  int v352; // r11d
  int v353; // ecx
  int v354; // ecx
  int v355; // ebx
  int v356; // edx
  _BYTE *v357; // rdi
  char v358; // r9
  unsigned int v359; // r14d
  int v360; // r13d
  _BYTE *v361; // r15
  unsigned __int8 *v362; // rdx
  int v363; // ebx
  int v364; // eax
  int v365; // r11d
  SIZE_T v366; // r10
  unsigned int v367; // r12d
  int v368; // r9d
  int v369; // r8d
  int v370; // r14d
  unsigned int v371; // ebx
  int v372; // r14d
  unsigned int v373; // ebx
  int v374; // r14d
  int v375; // ebx
  unsigned int v376; // r14d
  int v377; // ebx
  int v378; // r14d
  int v379; // ebx
  unsigned int v380; // r14d
  int v381; // ebx
  int v382; // r14d
  unsigned int v383; // ebx
  int v384; // r14d
  int v385; // ebx
  int v386; // r14d
  int v387; // ebx
  int v388; // r14d
  int v389; // ebx
  int v390; // r14d
  int v391; // ebx
  unsigned int v392; // r14d
  int v393; // ebx
  int v394; // r14d
  int v395; // ebx
  int v396; // r14d
  int v397; // ebx
  int v398; // r14d
  int v399; // ebx
  int v400; // r14d
  int v401; // ebx
  SIZE_T m; // rcx
  NTSTATUS v403; // r14d
  void *v404; // r11
  _QWORD *v405; // r9
  _QWORD *v406; // r9
  unsigned int *v407; // r10
  void *v408; // r11
  UINT *v409; // rcx
  void *v410; // r11
  _QWORD *v411; // r9
  unsigned int *v412; // r10
  unsigned int *v413; // r10
  _QWORD *v414; // r9
  void *v415; // r11
  _QWORD *v416; // rax
  SIZE_T v417; // r11
  UINT *v418; // r9
  ULONGLONG v419; // r10
  ULONGLONG v420; // rcx
  UINT *v421; // rcx
  _QWORD *v422; // r10
  unsigned int *v423; // r11
  UINT *v424; // r9
  ULONGLONG v425; // rdx
  UINT v426; // edx
  HANDLE v427; // rax
  void *v428; // rcx
  int v429; // edi
  int v430; // r11d
  int *v431; // rax
  ULONGLONG v432; // rcx
  int v433; // edi
  unsigned int v434; // r10d
  int v435; // edi
  size_t *v436; // r11
  size_t *v437; // rax
  ULONGLONG v438; // rcx
  unsigned int v439; // edi
  unsigned int v440; // r10d
  int v441; // edi
  int *v442; // r11
  int *v443; // rax
  ULONGLONG v444; // rcx
  unsigned int v445; // edi
  unsigned int v446; // r10d
  int v447; // r11d
  ULONGLONG v448; // r10
  unsigned int *v449; // rcx
  unsigned int v450; // edi
  int v451; // edi
  unsigned int *v452; // rax
  unsigned int *v453; // rcx
  unsigned int v454; // edi
  int v455; // edi
  NTSTATUS v456; // eax
  const void *v457; // r10
  size_t v458; // r11
  int *v459; // rax
  void *v460; // r13
  HANDLE v461; // rax
  void *v462; // r13
  HANDLE v463; // rax
  HANDLE v464; // rax
  HANDLE v465; // rax
  DWORD ModuleFileNameW; // eax
  int v467; // r13d
  __int64 v468; // rcx
  unsigned int v469; // edi
  int v470; // eax
  char *v471; // r15
  int v472; // eax
  int v473; // esi
  _BYTE *v474; // rbx
  unsigned __int8 *v475; // rdi
  __int64 v476; // r12
  int v477; // r15d
  int v478; // r11d
  int v479; // r10d
  int v480; // r13d
  unsigned int v481; // r9d
  int v482; // r13d
  unsigned int v483; // r9d
  int v484; // r13d
  int v485; // r9d
  unsigned int v486; // r13d
  int v487; // r9d
  int v488; // r13d
  int v489; // r9d
  unsigned int v490; // r13d
  int v491; // edx
  int v492; // r13d
  unsigned int v493; // esi
  int v494; // r13d
  int v495; // esi
  int v496; // r13d
  int v497; // esi
  unsigned int v498; // r13d
  int v499; // esi
  int v500; // r13d
  int v501; // esi
  unsigned int v502; // r13d
  int v503; // esi
  int v504; // r13d
  int v505; // esi
  int v506; // r13d
  int v507; // esi
  int v508; // r13d
  int v509; // esi
  int v510; // r13d
  int v511; // esi
  unsigned __int64 v512; // rcx
  char v513; // al
  WCHAR *v514; // r15
  int v515; // r12d
  HMODULE *v516; // r15
  __int64 v517; // r12
  const WCHAR *v518; // rdx
  __int64 v519; // rax
  WCHAR *v520; // r15
  char *v521; // r13
  __int64 v522; // rcx
  unsigned __int64 v523; // rcx
  unsigned int v524; // ecx
  const CHAR *v525; // rdx
  __int64 v526; // rax
  __int64 (__fastcall *v527)(); // rcx
  HANDLE v528; // rax
  int v529; // eax
  char *v530; // r15
  int v531; // eax
  int v532; // ebx
  _BYTE *v533; // rsi
  unsigned __int8 *v534; // rdi
  __int64 v535; // r12
  int v536; // r15d
  int v537; // r11d
  int v538; // r10d
  int v539; // r13d
  unsigned int v540; // r9d
  int v541; // r13d
  unsigned int v542; // r9d
  int v543; // r13d
  int v544; // r9d
  unsigned int v545; // r13d
  int v546; // r9d
  int v547; // r13d
  int v548; // r9d
  unsigned int v549; // r13d
  int v550; // edx
  int v551; // r13d
  unsigned int v552; // ebx
  int v553; // r13d
  int v554; // ebx
  int v555; // r13d
  int v556; // ebx
  unsigned int v557; // r13d
  int v558; // ebx
  int v559; // r13d
  int v560; // ebx
  unsigned int v561; // r13d
  int v562; // ebx
  int v563; // r13d
  int v564; // ebx
  int v565; // r13d
  int v566; // ebx
  int v567; // r13d
  int v568; // ebx
  int v569; // r13d
  int v570; // ebx
  unsigned __int64 v571; // rcx
  char v572; // al
  WCHAR *v573; // r15
  int v574; // r12d
  HMODULE *v575; // r15
  __int64 v576; // r12
  const WCHAR *v577; // rdx
  __int64 v578; // rax
  WCHAR *v579; // r15
  char *v580; // r13
  __int64 v581; // rcx
  unsigned __int64 v582; // rcx
  unsigned int v583; // ecx
  const CHAR *v584; // rdx
  __int64 v585; // rax
  __int64 (__fastcall *v586)(); // rcx
  HANDLE v587; // rax
  int v588; // r12d
  signed int v589; // eax
  signed int v590; // r15d
  char *v591; // rdi
  signed int v592; // eax
  char *v593; // r13
  _DWORD *v594; // r12
  unsigned int kk; // esi
  __int64 v596; // rax
  unsigned int v597; // r10d
  unsigned int v598; // r9d
  __int64 v599; // r8
  unsigned int v600; // ecx
  unsigned int *v601; // rdx
  __int64 v602; // r15
  const wchar_t *v603; // rcx
  unsigned __int16 **v604; // rdx
  __int64 v605; // rdi
  __int64 v606; // rax
  unsigned __int16 *v607; // r12
  char *v608; // r13
  char *v609; // rax
  int v610; // r11d
  int v611; // r13d
  int v612; // r15d
  _BYTE *v613; // rbx
  unsigned __int8 *v614; // rsi
  __int64 v615; // r12
  int v616; // r10d
  int v617; // r9d
  int v618; // r8d
  int v619; // r11d
  unsigned int v620; // edi
  int v621; // r11d
  unsigned int v622; // edi
  int v623; // r11d
  int v624; // edi
  unsigned int v625; // r11d
  int v626; // edi
  int v627; // r11d
  int v628; // edi
  unsigned int v629; // r11d
  int v630; // ecx
  int v631; // r11d
  unsigned int v632; // r15d
  int v633; // r11d
  int v634; // r15d
  int v635; // r11d
  int v636; // r15d
  unsigned int v637; // r11d
  int v638; // r15d
  int v639; // r11d
  int v640; // r15d
  unsigned int v641; // r11d
  int v642; // r15d
  int v643; // r11d
  int v644; // r15d
  int v645; // r11d
  int v646; // r15d
  int v647; // r11d
  int v648; // r15d
  int v649; // r11d
  int v650; // r15d
  unsigned __int64 v651; // rax
  __m128i v652; // xmm1
  char *v653; // r10
  __m128i v654; // xmm0
  __m128i v655; // xmm1
  __m128i v656; // xmm1
  __m128i v657; // xmm1
  _QWORD *v658; // rdx
  __int64 v659; // r8
  unsigned int jj; // ecx
  __int64 v661; // rax
  _QWORD *v662; // r12
  unsigned int v663; // r8d
  _QWORD *v664; // rdx
  __int16 *v665; // rcx
  __int64 v666; // rax
  __int16 v667; // r9
  _WORD *v668; // rcx
  ULONGLONG v669; // rcx
  __int64 v670; // rax
  int v671; // eax
  LPVOID v672; // rcx
  __int64 v673; // rax
  signed int v674; // eax
  signed int v675; // eax
  __int64 v676; // rax
  _WORD *v677; // rdi
  __int64 v678; // rcx
  void **v679; // rax
  void **v680; // rax
  void **v681; // rax
  signed int v682; // eax
  int v683; // eax
  unsigned int v684; // edi
  char *v685; // rax
  bool v686; // sf
  int v687; // eax
  HMODULE *v688; // rdi
  __int64 v689; // r13
  unsigned int v690; // edi
  int v691; // r15d
  __int64 v692; // rax
  int v693; // r13d
  int v694; // eax
  void *v695; // rdi
  __int64 v696; // rax
  __int64 v697; // rax
  __int64 v698; // r15
  __int64 v699; // rax
  __int64 v700; // rdi
  signed int v701; // edi
  bool v702; // sf
  __int64 v703; // rax
  bool v704; // sf
  __int64 v705; // r12
  signed int v706; // eax
  __int64 v707; // rax
  unsigned int v708; // r13d
  signed int v709; // eax
  int v710; // r12d
  unsigned int v711; // edx
  int v712; // eax
  unsigned int v713; // r12d
  void *v714; // rdi
  void *v715; // rdi
  __int64 v716; // rdi
  signed int v717; // eax
  unsigned int v718; // r13d
  __int64 v719; // rax
  bool v720; // sf
  void *v721; // rdi
  __int64 v722; // r12
  int v723; // eax
  __int64 v724; // rdx
  int v725; // edx
  int v726; // r13d
  int v727; // r15d
  int v728; // edi
  __int64 v729; // rax
  __int64 v730; // rax
  int v731; // edx
  int v732; // eax
  char *v733; // rcx
  __int64 (__fastcall *v734)(); // rdi
  __int64 v735; // rax
  int v736; // r9d
  int v737; // r10d
  int v738; // edx
  int v739; // r8d
  int v740; // r12d
  int v741; // r11d
  char *v742; // rdx
  __int64 v743; // rdi
  size_t v744; // rax
  signed int v745; // r8d
  unsigned __int8 *v746; // r9
  size_t v747; // r10
  int v748; // r8d
  void *v749; // rdi
  __int64 v750; // rax
  __int64 v751; // rax
  __int64 v752; // r15
  __int64 v753; // rax
  __int64 v754; // rdi
  signed int v755; // eax
  signed int v756; // edi
  __int64 v757; // rcx
  __int64 v758; // rcx
  __int64 v759; // rcx
  int v760; // eax
  HMODULE *v761; // rdi
  __int64 v762; // r15
  int v763; // r13d
  int v764; // eax
  char *v765; // rax
  int v766; // esi
  int v767; // r12d
  int v768; // r13d
  int v769; // r11d
  _BYTE *v770; // rbx
  unsigned __int8 *v771; // rax
  __int64 v772; // r15
  int v773; // r10d
  int v774; // r9d
  int v775; // r11d
  unsigned int v776; // r8d
  int v777; // r11d
  unsigned int v778; // r8d
  int v779; // r11d
  int v780; // r8d
  unsigned int v781; // r11d
  int v782; // r8d
  int v783; // r11d
  int v784; // r8d
  unsigned int v785; // r11d
  int v786; // r8d
  int v787; // r11d
  unsigned int v788; // r13d
  int v789; // r11d
  int v790; // r13d
  int v791; // r11d
  int v792; // r13d
  unsigned int v793; // edi
  int v794; // r13d
  int v795; // edi
  int v796; // r13d
  unsigned int v797; // edi
  int v798; // r13d
  int v799; // r11d
  int v800; // r13d
  int v801; // r11d
  int v802; // r13d
  int v803; // r11d
  int v804; // r13d
  int v805; // r11d
  int v806; // r13d
  unsigned __int64 v807; // rcx
  char v808; // al
  const WCHAR *v809; // r15
  int v810; // r12d
  HMODULE *v811; // rdi
  __int64 v812; // r15
  HMODULE *v813; // rdi
  int v814; // eax
  char *v815; // rcx
  __int64 (__fastcall *v816)(); // rdi
  __int64 v817; // rax
  int v818; // eax
  int v819; // r9d
  int v820; // r10d
  int v821; // edx
  int v822; // r8d
  int v823; // r12d
  int v824; // r11d
  char *v825; // rdx
  __int64 v826; // rdi
  size_t v827; // rax
  int v828; // r8d
  unsigned __int8 *v829; // r9
  size_t v830; // r10
  char v831; // bl
  int v832; // r8d
  ULONGLONG v833; // rdi
  size_t v834; // r13
  char v835; // al
  UINT v836; // r15d
  int v837; // ecx
  int v838; // edi
  UINT v839; // r12d
  int v840; // edi
  int v841; // r12d
  __int64 v842; // rax
  __int64 v843; // rax
  __int64 v844; // rcx
  unsigned int v845; // edi
  __int64 v846; // rax
  signed int v847; // edi
  bool v848; // sf
  ULONGLONG v849; // rcx
  int v850; // eax
  char *v851; // rcx
  __int64 (__fastcall *v852)(); // rdi
  __int64 v853; // rax
  int v854; // r9d
  int v855; // r10d
  int v856; // ecx
  int v857; // r8d
  int v858; // edx
  int v859; // r11d
  char *v860; // rdx
  __int64 v861; // rdi
  size_t v862; // rax
  int v863; // r8d
  int v864; // esi
  unsigned __int8 *v865; // r9
  size_t v866; // r10
  int v867; // r8d
  void *v868; // rdi
  __int64 v869; // rax
  __int64 v870; // rax
  __int64 v871; // rdi
  UINT v872; // r12d
  __int64 v873; // rax
  signed int v874; // eax
  signed int v875; // edi
  LPVOID v876; // r12
  int v877; // eax
  char *v878; // rcx
  __int64 (__fastcall *v879)(); // rdi
  __int64 v880; // rax
  int v881; // eax
  signed int v882; // r9d
  signed int v883; // r10d
  int v884; // ecx
  int v885; // r8d
  int v886; // edx
  int v887; // r11d
  char *v888; // rdx
  __int64 v889; // rdi
  size_t v890; // rax
  int v891; // ebx
  int v892; // r8d
  unsigned __int8 *v893; // r9
  size_t v894; // r10
  char v895; // r12
  int v896; // r8d
  const WCHAR *v897; // rdx
  __int64 v898; // rax
  const WCHAR *v899; // r15
  char *v900; // rdi
  __int64 v901; // rcx
  unsigned __int64 v902; // rcx
  unsigned int v903; // ecx
  const CHAR *v904; // rdx
  __int64 v905; // rax
  __int64 (__fastcall *v906)(); // rcx
  HANDLE v907; // rax
  __int64 v908; // r15
  int v909; // eax
  void *v910; // r15
  void *v911; // r12
  HANDLE v912; // rax
  _OWORD *v913; // rax
  HANDLE v914; // rax
  _QWORD *v915; // rax
  _QWORD *v916; // r13
  UINT v917; // r11d
  NTSTATUS v918; // eax
  int v919; // r9d
  UINT v920; // r11d
  int v921; // r10d
  NTSTATUS v922; // eax
  int v923; // r9d
  UINT v924; // r11d
  int v925; // r10d
  NTSTATUS v926; // eax
  int v927; // r10d
  UINT v928; // edi
  HANDLE v929; // rax
  LPVOID v930; // rdi
  unsigned __int8 *v931; // r13
  UINT v932; // r10d
  _DWORD *v933; // r11
  UINT v934; // r11d
  ULONGLONG v935; // r11
  UINT *v936; // r9
  ULONGLONG v937; // r9
  unsigned int v938; // r11d
  unsigned int *v939; // r9
  unsigned int v940; // r10d
  UINT v941; // r9d
  int v942; // r10d
  ULONGLONG v943; // r11
  UINT *v944; // r10
  ULONGLONG v945; // r10
  unsigned int v946; // r9d
  _DWORD *v947; // r10
  unsigned int v948; // edi
  int v949; // r10d
  UINT v950; // r11d
  UINT *v951; // r9
  ULONGLONG v952; // r9
  _DWORD *v953; // r9
  UINT v954; // ecx
  UINT v955; // edi
  NTSTATUS v956; // edi
  UINT v957; // r9d
  _QWORD *v958; // r11
  UINT v959; // ecx
  UINT v960; // edi
  HANDLE v961; // rax
  _DWORD *v962; // rax
  SIZE_T v963; // r9
  ULONGLONG v964; // rcx
  SIZE_T v965; // r9
  HANDLE v966; // rax
  int v967; // edi
  unsigned __int64 v968; // rdi
  SIZE_T v969; // rcx
  unsigned __int8 v970; // al
  unsigned __int64 v971; // rdx
  unsigned __int8 *v972; // rdi
  unsigned int v973; // r10d
  int v974; // r11d
  unsigned __int64 v975; // r8
  unsigned int v976; // edx
  int v977; // r11d
  unsigned int v978; // ecx
  char v979; // bl
  int v980; // r9d
  unsigned int v981; // r11d
  unsigned int v982; // ecx
  unsigned int v983; // r9d
  _BYTE *v984; // rsi
  int v985; // r8d
  char v986; // al
  int v987; // r14d
  _BYTE *v988; // r12
  unsigned __int8 *v989; // r15
  SIZE_T v990; // rsi
  unsigned int v991; // eax
  int v992; // r9d
  int v993; // r8d
  int v994; // r11d
  int v995; // r10d
  int v996; // r11d
  int v997; // r10d
  int v998; // r11d
  unsigned int v999; // r10d
  int v1000; // r11d
  int v1001; // r10d
  int v1002; // r11d
  int v1003; // r10d
  int v1004; // r11d
  int v1005; // r10d
  unsigned int v1006; // r11d
  unsigned int v1007; // r10d
  int v1008; // r11d
  int v1009; // r10d
  int v1010; // r11d
  int v1011; // r10d
  int v1012; // r11d
  int v1013; // r10d
  int v1014; // r11d
  int v1015; // r10d
  unsigned int v1016; // r11d
  int v1017; // r10d
  int v1018; // ecx
  int v1019; // r10d
  int v1020; // r11d
  int v1021; // r10d
  int v1022; // r11d
  int v1023; // r10d
  int v1024; // r11d
  int v1025; // r10d
  int v1026; // r11d
  HANDLE v1027; // rax
  const void **v1028; // rbx
  int v1029; // edi
  HANDLE v1030; // rax
  void *v1031; // rax
  HANDLE v1032; // rax
  _OWORD *v1033; // rax
  HANDLE v1034; // rax
  _QWORD *v1035; // rax
  HANDLE v1036; // rax
  _QWORD *v1037; // rax
  HANDLE v1038; // rax
  HANDLE v1039; // rax
  HANDLE v1040; // rax
  HANDLE v1041; // rax
  UINT v1042; // ecx
  NTSTATUS v1043; // edi
  UINT v1044; // r9d
  UINT v1045; // r10d
  HANDLE v1046; // rax
  HANDLE v1047; // rax
  HANDLE v1048; // rax
  HANDLE v1049; // rax
  UINT v1050; // edi
  HANDLE v1051; // rax
  _DWORD *v1052; // rax
  void *v1053; // rcx
  ULONGLONG v1054; // rcx
  void *v1055; // r9
  ULONGLONG v1056; // rcx
  void *v1057; // r9
  HANDLE v1058; // rax
  NTSTATUS v1059; // eax
  UINT v1060; // ecx
  void *v1061; // r10
  UINT v1062; // eax
  HANDLE v1063; // rax
  void *v1064; // rsi
  HANDLE v1065; // rax
  void *v1066; // rsi
  HANDLE v1067; // rax
  void *v1068; // rsi
  HANDLE v1069; // rax
  HANDLE v1070; // rax
  HANDLE v1071; // rax
  HANDLE v1072; // rax
  void *v1073; // rsi
  HANDLE v1074; // rax
  void *v1075; // rsi
  HANDLE v1076; // rax
  void *v1077; // rsi
  HANDLE v1078; // rax
  HANDLE v1079; // rax
  HANDLE v1080; // rax
  _DWORD *v1081; // rdi
  ULONGLONG v1082; // rcx
  ULONGLONG v1083; // r11
  int *v1084; // rax
  int v1085; // edi
  unsigned int v1086; // r9d
  void *v1087; // r10
  ULONGLONG v1088; // rcx
  unsigned int v1089; // r11d
  int v1090; // r10d
  ULONGLONG v1091; // rcx
  unsigned int v1092; // r11d
  int v1093; // r10d
  UINT v1094; // ecx
  UINT v1095; // r10d
  size_t v1096; // r9
  UINT v1097; // edi
  HANDLE v1098; // rax
  unsigned int *v1099; // rax
  FARPROC v1100; // rax
  int v1101; // eax
  unsigned int v1102; // edx
  unsigned __int8 *v1103; // r8
  void *v1104; // r11
  void *v1105; // rcx
  const void **v1106; // r9
  signed int v1107; // eax
  __int64 v1108; // rdi
  void *v1109; // r9
  unsigned int *v1110; // rsi
  unsigned int v1111; // edi
  __int64 v1112; // r8
  unsigned int *v1113; // rcx
  unsigned int *v1114; // r11
  unsigned int v1115; // ecx
  unsigned int v1116; // edi
  unsigned int *v1117; // rax
  HANDLE v1118; // rax
  _QWORD *v1119; // rdx
  int v1120; // edi
  HANDLE v1121; // rax
  void *v1122; // rcx
  void *v1123; // r8
  HANDLE v1124; // rax
  void *v1125; // rcx
  unsigned int *v1126; // rcx
  void *v1127; // rax
  HANDLE v1128; // rax
  void *v1129; // rcx
  _QWORD *v1130; // rax
  HANDLE v1131; // rax
  HANDLE v1132; // rax
  HANDLE v1133; // rax
  HANDLE v1134; // rax
  unsigned int *v1135; // r11
  void *v1136; // rbx
  HANDLE v1137; // rax
  void *v1138; // rbx
  HANDLE v1139; // rax
  void *v1140; // rbx
  HANDLE v1141; // rax
  HANDLE v1142; // rax
  int v1143; // edi
  _DWORD *v1144; // r9
  unsigned __int8 v1145; // al
  unsigned __int8 *v1146; // r11
  _BYTE *v1147; // rdx
  AtmosCheck *v1148; // r10
  int v1149; // esi
  int v1150; // r14d
  int v1151; // r8d
  unsigned int v1152; // ecx
  unsigned int v1153; // r8d
  int v1154; // eax
  int v1155; // r9d
  int v1156; // edi
  char v1157; // bl
  unsigned int v1158; // r11d
  SIZE_T v1159; // rdi
  int v1160; // r10d
  _BYTE *v1161; // r13
  unsigned __int8 *v1162; // r12
  unsigned int v1163; // eax
  int v1164; // ebx
  SIZE_T v1165; // r14
  unsigned int v1166; // r15d
  int v1167; // r9d
  int v1168; // r8d
  int v1169; // r11d
  unsigned int v1170; // eax
  int v1171; // r11d
  unsigned int v1172; // eax
  int v1173; // r11d
  int v1174; // eax
  unsigned int v1175; // r11d
  int v1176; // eax
  int v1177; // r11d
  int v1178; // eax
  unsigned int v1179; // r11d
  int v1180; // eax
  int v1181; // r11d
  unsigned int v1182; // eax
  int v1183; // r11d
  int v1184; // eax
  int v1185; // r11d
  int v1186; // eax
  int v1187; // r11d
  int v1188; // eax
  int v1189; // r11d
  int v1190; // eax
  unsigned int v1191; // r11d
  int v1192; // eax
  int v1193; // r11d
  int v1194; // eax
  int v1195; // r11d
  int v1196; // eax
  int v1197; // r11d
  int v1198; // eax
  int v1199; // r11d
  int v1200; // eax
  SIZE_T n; // rcx
  AtmosCheck *v1202; // r11
  NTSTATUS v1203; // edi
  void *v1204; // r9
  AtmosCheck *v1205; // r11
  void *v1206; // r8
  void *v1207; // r9
  AtmosCheck *v1208; // r11
  void *v1209; // r9
  AtmosCheck *v1210; // r11
  ULONGLONG v1211; // rcx
  void *v1212; // rsi
  SIZE_T v1213; // r10
  UINT *v1214; // rcx
  UINT v1215; // r11d
  void *v1216; // r9
  AtmosCheck *v1217; // r10
  HANDLE v1218; // rax
  size_t v1219; // rbx
  void *v1220; // rsi
  void *v1221; // rdi
  HANDLE v1222; // rax
  void *v1223; // rdi
  HANDLE v1224; // rax
  HANDLE v1225; // rax
  HANDLE v1226; // rax
  int v1227; // esi
  int v1228; // eax
  HMODULE *v1229; // rdi
  __int64 v1230; // rbx
  void (*v1231)(void *); // [rsp+20h] [rbp-E0h]
  unsigned __int8 v1232; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1233; // [rsp+60h] [rbp-A0h]
  void *v1234; // [rsp+68h] [rbp-98h]
  void *v1235; // [rsp+68h] [rbp-98h]
  void *v1236; // [rsp+68h] [rbp-98h]
  void *v1237; // [rsp+68h] [rbp-98h]
  void *v1238; // [rsp+68h] [rbp-98h]
  void *v1239; // [rsp+68h] [rbp-98h]
  size_t v1240; // [rsp+68h] [rbp-98h]
  void *v1241; // [rsp+68h] [rbp-98h]
  void *v1242; // [rsp+68h] [rbp-98h]
  void *v1243; // [rsp+68h] [rbp-98h]
  size_t v1244; // [rsp+68h] [rbp-98h]
  size_t v1245; // [rsp+68h] [rbp-98h]
  size_t v1246; // [rsp+68h] [rbp-98h]
  size_t v1247; // [rsp+68h] [rbp-98h]
  size_t v1248; // [rsp+68h] [rbp-98h]
  size_t v1249; // [rsp+68h] [rbp-98h]
  void *v1250; // [rsp+68h] [rbp-98h]
  void *v1251; // [rsp+68h] [rbp-98h]
  void *v1252; // [rsp+68h] [rbp-98h]
  void *v1253; // [rsp+68h] [rbp-98h]
  void *v1254; // [rsp+68h] [rbp-98h]
  void *v1255; // [rsp+68h] [rbp-98h]
  size_t v1256; // [rsp+68h] [rbp-98h]
  size_t v1257; // [rsp+68h] [rbp-98h]
  _DWORD *ullAugend; // [rsp+70h] [rbp-90h]
  ULONGLONG ullAugenda; // [rsp+70h] [rbp-90h]
  ULONGLONG ullAugendb; // [rsp+70h] [rbp-90h]
  ULONGLONG ullAugendc; // [rsp+70h] [rbp-90h]
  ULONGLONG ullAugendd; // [rsp+70h] [rbp-90h]
  int ullAugende; // [rsp+70h] [rbp-90h]
  int ullAugendf; // [rsp+70h] [rbp-90h]
  int ullAugendg; // [rsp+70h] [rbp-90h]
  unsigned int ullAugendh; // [rsp+70h] [rbp-90h]
  UINT ullAugendi; // [rsp+70h] [rbp-90h]
  unsigned int ullAugendj; // [rsp+70h] [rbp-90h]
  unsigned int ullAugendk; // [rsp+70h] [rbp-90h]
  unsigned int ullAugendl; // [rsp+70h] [rbp-90h]
  _QWORD *ullAugendm; // [rsp+70h] [rbp-90h]
  int ullAugendn; // [rsp+70h] [rbp-90h]
  int ullAugendo; // [rsp+70h] [rbp-90h]
  size_t v1274; // [rsp+78h] [rbp-88h]
  size_t v1275; // [rsp+78h] [rbp-88h]
  size_t v1276; // [rsp+78h] [rbp-88h]
  size_t v1277; // [rsp+78h] [rbp-88h]
  _QWORD *v1278; // [rsp+78h] [rbp-88h]
  size_t v1279; // [rsp+78h] [rbp-88h]
  size_t v1280; // [rsp+78h] [rbp-88h]
  size_t v1281; // [rsp+78h] [rbp-88h]
  size_t v1282; // [rsp+78h] [rbp-88h]
  size_t v1283; // [rsp+78h] [rbp-88h]
  size_t v1284; // [rsp+78h] [rbp-88h]
  size_t v1285; // [rsp+78h] [rbp-88h]
  size_t v1286; // [rsp+78h] [rbp-88h]
  size_t v1287; // [rsp+78h] [rbp-88h]
  AtmosCheck *v1288; // [rsp+78h] [rbp-88h]
  void *v1289; // [rsp+78h] [rbp-88h]
  void *v1290; // [rsp+78h] [rbp-88h]
  void *v1291; // [rsp+78h] [rbp-88h]
  WCHAR *lpModuleName; // [rsp+80h] [rbp-80h]
  __int64 lpModuleNamea; // [rsp+80h] [rbp-80h]
  int lpModuleNameb; // [rsp+80h] [rbp-80h]
  int lpModuleNamec; // [rsp+80h] [rbp-80h]
  int lpModuleNamed; // [rsp+80h] [rbp-80h]
  int lpModuleNamee; // [rsp+80h] [rbp-80h]
  unsigned int lpModuleNamef; // [rsp+80h] [rbp-80h]
  unsigned int lpModuleNameg; // [rsp+80h] [rbp-80h]
  UINT lpModuleNameh; // [rsp+80h] [rbp-80h]
  UINT lpModuleNamei; // [rsp+80h] [rbp-80h]
  unsigned int lpModuleNamej; // [rsp+80h] [rbp-80h]
  int lpModuleNamek; // [rsp+80h] [rbp-80h]
  int lpModuleNamel; // [rsp+80h] [rbp-80h]
  char *v1305; // [rsp+88h] [rbp-78h]
  void *v1306; // [rsp+88h] [rbp-78h]
  void *v1307; // [rsp+88h] [rbp-78h]
  void *v1308; // [rsp+88h] [rbp-78h]
  void *v1309; // [rsp+88h] [rbp-78h]
  void *v1310; // [rsp+88h] [rbp-78h]
  void *v1311; // [rsp+88h] [rbp-78h]
  _DWORD *v1312; // [rsp+88h] [rbp-78h]
  LPVOID v1313; // [rsp+88h] [rbp-78h]
  _QWORD *v1314; // [rsp+88h] [rbp-78h]
  LPVOID v1315; // [rsp+88h] [rbp-78h]
  LPVOID v1316; // [rsp+88h] [rbp-78h]
  _QWORD *v1317; // [rsp+88h] [rbp-78h]
  char *Src; // [rsp+90h] [rbp-70h]
  _DWORD *Srca; // [rsp+90h] [rbp-70h]
  char *Srcb; // [rsp+90h] [rbp-70h]
  _DWORD *Srcc; // [rsp+90h] [rbp-70h]
  WCHAR *Srcd; // [rsp+90h] [rbp-70h]
  unsigned __int16 *Srce; // [rsp+90h] [rbp-70h]
  char *Srcf; // [rsp+90h] [rbp-70h]
  LPVOID Srcg; // [rsp+90h] [rbp-70h]
  LPVOID Srch; // [rsp+90h] [rbp-70h]
  LPVOID Srci; // [rsp+90h] [rbp-70h]
  LPVOID Srcj; // [rsp+90h] [rbp-70h]
  LPVOID Srck; // [rsp+90h] [rbp-70h]
  LPVOID Srcl; // [rsp+90h] [rbp-70h]
  LPVOID Srcm; // [rsp+90h] [rbp-70h]
  LPVOID Srcn; // [rsp+90h] [rbp-70h]
  LPVOID Srco; // [rsp+90h] [rbp-70h]
  LPVOID Srcp; // [rsp+90h] [rbp-70h]
  void *Srcq; // [rsp+90h] [rbp-70h]
  UINT v1336[2]; // [rsp+98h] [rbp-68h]
  UINT v1337[2]; // [rsp+98h] [rbp-68h]
  UINT v1338[2]; // [rsp+98h] [rbp-68h]
  unsigned int v1339; // [rsp+98h] [rbp-68h]
  UINT v1340; // [rsp+98h] [rbp-68h]
  unsigned int v1341; // [rsp+98h] [rbp-68h]
  int v1342; // [rsp+98h] [rbp-68h]
  int v1343; // [rsp+98h] [rbp-68h]
  int v1344; // [rsp+98h] [rbp-68h]
  int v1345; // [rsp+98h] [rbp-68h]
  int v1346; // [rsp+98h] [rbp-68h]
  unsigned int v1347; // [rsp+98h] [rbp-68h]
  int v1348; // [rsp+98h] [rbp-68h]
  int v1349; // [rsp+98h] [rbp-68h]
  int v1350; // [rsp+98h] [rbp-68h]
  UINT dwBytes; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytesa; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytesb; // [rsp+A0h] [rbp-60h]
  int dwBytesc; // [rsp+A0h] [rbp-60h]
  char *dwBytesd; // [rsp+A0h] [rbp-60h]
  void *dwBytese; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytesf; // [rsp+A0h] [rbp-60h]
  void *dwBytesg; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytesh; // [rsp+A0h] [rbp-60h]
  void *dwBytesi; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytesj; // [rsp+A0h] [rbp-60h]
  void *dwBytesk; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytesl; // [rsp+A0h] [rbp-60h]
  unsigned int *dwBytesm; // [rsp+A0h] [rbp-60h]
  _QWORD *v1365; // [rsp+A8h] [rbp-58h]
  char *v1366; // [rsp+A8h] [rbp-58h]
  __int64 v1367; // [rsp+A8h] [rbp-58h]
  char *v1368; // [rsp+A8h] [rbp-58h]
  __int64 v1369; // [rsp+A8h] [rbp-58h]
  char *v1370; // [rsp+A8h] [rbp-58h]
  __int64 v1371; // [rsp+A8h] [rbp-58h]
  char *v1372; // [rsp+A8h] [rbp-58h]
  __int64 v1373; // [rsp+A8h] [rbp-58h]
  LPVOID v1374; // [rsp+A8h] [rbp-58h]
  LPVOID v1375; // [rsp+A8h] [rbp-58h]
  SIZE_T v1376; // [rsp+A8h] [rbp-58h]
  unsigned int ullAddend; // [rsp+B0h] [rbp-50h]
  SIZE_T ullAddenda; // [rsp+B0h] [rbp-50h]
  int ullAddendb; // [rsp+B0h] [rbp-50h]
  unsigned int ullAddendc; // [rsp+B0h] [rbp-50h]
  _QWORD *ullAddendd; // [rsp+B0h] [rbp-50h]
  unsigned int ullAddende; // [rsp+B0h] [rbp-50h]
  unsigned int ullAddendf; // [rsp+B0h] [rbp-50h]
  int ullAddendg; // [rsp+B0h] [rbp-50h]
  int ullAddendh; // [rsp+B0h] [rbp-50h]
  unsigned int ullAddendi; // [rsp+B0h] [rbp-50h]
  unsigned int ullAddendj; // [rsp+B0h] [rbp-50h]
  unsigned int ullAddendk; // [rsp+B0h] [rbp-50h]
  int ullAddendl; // [rsp+B0h] [rbp-50h]
  int v1390; // [rsp+B8h] [rbp-48h]
  unsigned int v1391; // [rsp+B8h] [rbp-48h]
  unsigned int v1392; // [rsp+B8h] [rbp-48h]
  unsigned int v1393; // [rsp+B8h] [rbp-48h]
  unsigned int v1394; // [rsp+B8h] [rbp-48h]
  UINT v1395; // [rsp+B8h] [rbp-48h]
  char *v1396; // [rsp+B8h] [rbp-48h]
  unsigned int v1397; // [rsp+B8h] [rbp-48h]
  unsigned int v1398; // [rsp+B8h] [rbp-48h]
  unsigned int v1399; // [rsp+B8h] [rbp-48h]
  unsigned int v1400; // [rsp+B8h] [rbp-48h]
  int v1401; // [rsp+B8h] [rbp-48h]
  int v1402; // [rsp+B8h] [rbp-48h]
  int v1403; // [rsp+B8h] [rbp-48h]
  int v1404; // [rsp+B8h] [rbp-48h]
  int v1405; // [rsp+B8h] [rbp-48h]
  void *lpMem; // [rsp+C0h] [rbp-40h]
  _QWORD *lpMema; // [rsp+C0h] [rbp-40h]
  UINT *lpMemb; // [rsp+C0h] [rbp-40h]
  unsigned int *lpMemc; // [rsp+C0h] [rbp-40h]
  UINT *lpMemd; // [rsp+C0h] [rbp-40h]
  WCHAR *lpMeme; // [rsp+C0h] [rbp-40h]
  LPVOID lpMemf; // [rsp+C0h] [rbp-40h]
  LPVOID lpMemg; // [rsp+C0h] [rbp-40h]
  LPVOID lpMemh; // [rsp+C0h] [rbp-40h]
  LPVOID lpMemi; // [rsp+C0h] [rbp-40h]
  LPVOID lpMemj; // [rsp+C0h] [rbp-40h]
  void *lpMemk; // [rsp+C0h] [rbp-40h]
  _DWORD *lpMeml; // [rsp+C0h] [rbp-40h]
  int v1419; // [rsp+C8h] [rbp-38h]
  UINT v1420; // [rsp+C8h] [rbp-38h]
  UINT v1421; // [rsp+C8h] [rbp-38h]
  unsigned int v1422; // [rsp+C8h] [rbp-38h]
  unsigned int v1423; // [rsp+C8h] [rbp-38h]
  int v1424; // [rsp+C8h] [rbp-38h]
  int v1425; // [rsp+C8h] [rbp-38h]
  UINT v1426; // [rsp+C8h] [rbp-38h]
  unsigned int v1427; // [rsp+C8h] [rbp-38h]
  unsigned int v1428; // [rsp+C8h] [rbp-38h]
  int v1429; // [rsp+C8h] [rbp-38h]
  unsigned int v1430; // [rsp+C8h] [rbp-38h]
  unsigned int v1431; // [rsp+C8h] [rbp-38h]
  UINT v1432[2]; // [rsp+D0h] [rbp-30h]
  void **v1433; // [rsp+D0h] [rbp-30h]
  int v1434; // [rsp+D0h] [rbp-30h]
  int v1435; // [rsp+D0h] [rbp-30h]
  int v1436; // [rsp+D0h] [rbp-30h]
  int v1437; // [rsp+D0h] [rbp-30h]
  int v1438; // [rsp+D0h] [rbp-30h]
  int v1439; // [rsp+D0h] [rbp-30h]
  UINT v1440; // [rsp+D0h] [rbp-30h]
  unsigned int v1441; // [rsp+D0h] [rbp-30h]
  UINT v1442[2]; // [rsp+D0h] [rbp-30h]
  unsigned int v1443; // [rsp+D0h] [rbp-30h]
  UINT v1444; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1445; // [rsp+D8h] [rbp-28h]
  SIZE_T v1446; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1447; // [rsp+D8h] [rbp-28h]
  int v1448; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1449; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1450; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1451; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1452; // [rsp+D8h] [rbp-28h]
  unsigned int *v1453; // [rsp+E0h] [rbp-20h]
  SIZE_T v1454; // [rsp+E0h] [rbp-20h]
  SIZE_T v1455; // [rsp+E0h] [rbp-20h]
  SIZE_T v1456; // [rsp+E0h] [rbp-20h]
  SIZE_T v1457; // [rsp+E0h] [rbp-20h]
  UINT v1458; // [rsp+E0h] [rbp-20h]
  _DWORD *v1459; // [rsp+E0h] [rbp-20h]
  SIZE_T v1460; // [rsp+E0h] [rbp-20h]
  SIZE_T v1461; // [rsp+E8h] [rbp-18h]
  const void **v1462; // [rsp+E8h] [rbp-18h]
  SIZE_T v1463; // [rsp+E8h] [rbp-18h]
  SIZE_T v1464; // [rsp+E8h] [rbp-18h]
  SIZE_T v1465; // [rsp+E8h] [rbp-18h]
  SIZE_T v1466; // [rsp+E8h] [rbp-18h]
  int v1467; // [rsp+E8h] [rbp-18h]
  unsigned int ii; // [rsp+E8h] [rbp-18h]
  int v1469; // [rsp+E8h] [rbp-18h]
  void *v1470; // [rsp+E8h] [rbp-18h]
  SIZE_T v1471; // [rsp+E8h] [rbp-18h]
  ULONGLONG v1472; // [rsp+F0h] [rbp-10h]
  ULONGLONG v1473; // [rsp+F0h] [rbp-10h]
  ULONGLONG v1474; // [rsp+F0h] [rbp-10h]
  WCHAR *v1475; // [rsp+F0h] [rbp-10h]
  ULONGLONG v1476; // [rsp+F0h] [rbp-10h]
  ULONGLONG v1477; // [rsp+F0h] [rbp-10h]
  UINT Size; // [rsp+F8h] [rbp-8h]
  SIZE_T Sizea; // [rsp+F8h] [rbp-8h]
  unsigned int Sizeb; // [rsp+F8h] [rbp-8h]
  unsigned int Sizec; // [rsp+F8h] [rbp-8h]
  unsigned int Sized; // [rsp+F8h] [rbp-8h]
  int Sizee; // [rsp+F8h] [rbp-8h]
  unsigned int Sizef; // [rsp+F8h] [rbp-8h]
  int Sizeg; // [rsp+F8h] [rbp-8h]
  int Sizeh; // [rsp+F8h] [rbp-8h]
  int Sizei; // [rsp+F8h] [rbp-8h]
  int Sizej; // [rsp+F8h] [rbp-8h]
  int Sizek; // [rsp+F8h] [rbp-8h]
  UINT *v1490; // [rsp+100h] [rbp+0h]
  unsigned int v1491; // [rsp+100h] [rbp+0h]
  int v1492; // [rsp+100h] [rbp+0h]
  int v1493; // [rsp+100h] [rbp+0h]
  int v1494; // [rsp+100h] [rbp+0h]
  int v1495; // [rsp+100h] [rbp+0h]
  UINT v1496; // [rsp+100h] [rbp+0h]
  unsigned int v1497; // [rsp+100h] [rbp+0h]
  int v1498; // [rsp+108h] [rbp+8h]
  int v1499; // [rsp+108h] [rbp+8h]
  int v1500; // [rsp+108h] [rbp+8h]
  int v1501; // [rsp+108h] [rbp+8h]
  void *v1502; // [rsp+110h] [rbp+10h]
  ULONGLONG v1503; // [rsp+110h] [rbp+10h]
  ULONGLONG v1504; // [rsp+110h] [rbp+10h]
  ULONGLONG v1505; // [rsp+110h] [rbp+10h]
  ULONGLONG v1506; // [rsp+110h] [rbp+10h]
  ULONGLONG v1507; // [rsp+110h] [rbp+10h]
  ULONGLONG v1508; // [rsp+110h] [rbp+10h]
  _QWORD *v1509; // [rsp+110h] [rbp+10h]
  char *v1510; // [rsp+110h] [rbp+10h]
  ULONGLONG v1511; // [rsp+110h] [rbp+10h]
  ULONGLONG v1512; // [rsp+110h] [rbp+10h]
  void *v1513; // [rsp+118h] [rbp+18h]
  void **v1514; // [rsp+118h] [rbp+18h]
  _DWORD *v1515; // [rsp+118h] [rbp+18h]
  void *v1516; // [rsp+118h] [rbp+18h]
  int v1517; // [rsp+118h] [rbp+18h]
  int v1518; // [rsp+118h] [rbp+18h]
  int v1519; // [rsp+118h] [rbp+18h]
  int v1520; // [rsp+118h] [rbp+18h]
  void *v1521; // [rsp+118h] [rbp+18h]
  LPVOID v1522; // [rsp+120h] [rbp+20h]
  _DWORD *v1523; // [rsp+120h] [rbp+20h]
  _DWORD *v1524; // [rsp+120h] [rbp+20h]
  LPVOID v1525; // [rsp+120h] [rbp+20h]
  _QWORD *v1526; // [rsp+120h] [rbp+20h]
  unsigned int v1527; // [rsp+120h] [rbp+20h]
  int v1528; // [rsp+120h] [rbp+20h]
  void *v1529; // [rsp+128h] [rbp+28h]
  char *v1530; // [rsp+128h] [rbp+28h]
  _WORD *v1531; // [rsp+128h] [rbp+28h]
  ULONGLONG v1532; // [rsp+128h] [rbp+28h]
  char *v1533; // [rsp+128h] [rbp+28h]
  _DWORD *v1534; // [rsp+128h] [rbp+28h]
  _QWORD *v1535; // [rsp+128h] [rbp+28h]
  ULONGLONG v1536; // [rsp+128h] [rbp+28h]
  ULONGLONG v1537; // [rsp+128h] [rbp+28h]
  SIZE_T v1538; // [rsp+130h] [rbp+30h] BYREF
  SIZE_T v1539; // [rsp+138h] [rbp+38h]
  UINT v1540[2]; // [rsp+140h] [rbp+40h]
  unsigned int v1541; // [rsp+148h] [rbp+48h] BYREF
  SIZE_T v1542; // [rsp+150h] [rbp+50h]
  UINT uAddend; // [rsp+158h] [rbp+58h]
  int v1544; // [rsp+160h] [rbp+60h]
  int Buffer; // [rsp+164h] [rbp+64h] BYREF
  AtmosCheck *v1546; // [rsp+168h] [rbp+68h]
  UINT v1547; // [rsp+170h] [rbp+70h] BYREF
  UINT v1548; // [rsp+174h] [rbp+74h] BYREF
  UINT v1549; // [rsp+178h] [rbp+78h] BYREF
  UINT v1550; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1551; // [rsp+180h] [rbp+80h] BYREF
  UINT v1552; // [rsp+184h] [rbp+84h] BYREF
  UINT v1553; // [rsp+188h] [rbp+88h] BYREF
  UINT v1554; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1555; // [rsp+190h] [rbp+90h] BYREF
  UINT v1556; // [rsp+194h] [rbp+94h] BYREF
  UINT v1557; // [rsp+198h] [rbp+98h] BYREF
  UINT v1558; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1559; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1560; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1561; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1562; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1563; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1564; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1565; // [rsp+1BCh] [rbp+BCh] BYREF
  _DWORD v1566[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v1567; // [rsp+1C8h] [rbp+C8h]
  int v1568; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1569; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1570; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v1571; // [rsp+1DCh] [rbp+DCh] BYREF
  int v1572; // [rsp+1E0h] [rbp+E0h]
  UINT puResult; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1574; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1575; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1576; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1577; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1578; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1579[3]; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1580; // [rsp+208h] [rbp+108h] BYREF
  UINT v1581; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1582; // [rsp+210h] [rbp+110h] BYREF
  UINT v1583; // [rsp+214h] [rbp+114h] BYREF
  UINT v1584; // [rsp+218h] [rbp+118h] BYREF
  UINT v1585; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1586; // [rsp+220h] [rbp+120h] BYREF
  UINT v1587; // [rsp+224h] [rbp+124h] BYREF
  UINT v1588; // [rsp+228h] [rbp+128h] BYREF
  UINT v1589; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1590; // [rsp+230h] [rbp+130h] BYREF
  UINT v1591; // [rsp+238h] [rbp+138h] BYREF
  UINT v1592; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1593; // [rsp+240h] [rbp+140h] BYREF
  UINT v1594; // [rsp+248h] [rbp+148h] BYREF
  UINT v1595; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1596; // [rsp+250h] [rbp+150h] BYREF
  UINT v1597; // [rsp+258h] [rbp+158h] BYREF
  UINT v1598; // [rsp+25Ch] [rbp+15Ch] BYREF
  __int64 v1599; // [rsp+260h] [rbp+160h]
  UINT v1600; // [rsp+270h] [rbp+170h] BYREF
  UINT v1601; // [rsp+274h] [rbp+174h] BYREF
  UINT v1602; // [rsp+278h] [rbp+178h] BYREF
  UINT v1603; // [rsp+27Ch] [rbp+17Ch] BYREF
  UINT v1604; // [rsp+280h] [rbp+180h] BYREF
  UINT v1605; // [rsp+284h] [rbp+184h] BYREF
  UINT v1606; // [rsp+288h] [rbp+188h] BYREF
  UINT v1607[3]; // [rsp+28Ch] [rbp+18Ch] BYREF
  wchar_t *String1; // [rsp+298h] [rbp+198h] BYREF
  wchar_t *v1609; // [rsp+2A0h] [rbp+1A0h] BYREF
  wchar_t *v1610; // [rsp+2A8h] [rbp+1A8h] BYREF
  wchar_t *v1611; // [rsp+2B0h] [rbp+1B0h] BYREF
  size_t pcchLength[2]; // [rsp+2B8h] [rbp+1B8h] BYREF
  ULONGLONG v1613; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1614; // [rsp+2D0h] [rbp+1D0h] BYREF
  ULONGLONG v1615; // [rsp+2D8h] [rbp+1D8h] BYREF
  size_t v1616; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1617; // [rsp+2E8h] [rbp+1E8h] BYREF
  ULONGLONG v1618; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1619; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1620[2]; // [rsp+300h] [rbp+200h] BYREF
  AtmosCheck *v1621; // [rsp+310h] [rbp+210h]
  _DWORD *v1622; // [rsp+318h] [rbp+218h]
  __int64 v1623; // [rsp+338h] [rbp+238h]
  ULONGLONG v1624; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1625; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1626; // [rsp+350h] [rbp+250h] BYREF
  HMODULE phModule; // [rsp+358h] [rbp+258h] BYREF
  _DWORD *v1628; // [rsp+368h] [rbp+268h] BYREF
  ULONGLONG v1629; // [rsp+378h] [rbp+278h] BYREF
  ULONGLONG v1630; // [rsp+380h] [rbp+280h] BYREF
  ULONGLONG v1631; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1632; // [rsp+390h] [rbp+290h] BYREF
  ULONGLONG v1633; // [rsp+398h] [rbp+298h] BYREF
  ULONGLONG v1634; // [rsp+3A0h] [rbp+2A0h] BYREF
  ULONGLONG v1635; // [rsp+3A8h] [rbp+2A8h] BYREF
  ULONGLONG v1636; // [rsp+3B0h] [rbp+2B0h] BYREF
  ULONGLONG v1637; // [rsp+3B8h] [rbp+2B8h] BYREF
  ULONGLONG v1638; // [rsp+3C0h] [rbp+2C0h] BYREF
  void *v1639; // [rsp+3C8h] [rbp+2C8h] BYREF
  WCHAR *v1640; // [rsp+3D8h] [rbp+2D8h]
  void **v1641; // [rsp+3E0h] [rbp+2E0h] BYREF
  WCHAR *v1642; // [rsp+3E8h] [rbp+2E8h]
  void *v1643; // [rsp+3F0h] [rbp+2F0h] BYREF
  void *v1644; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int64 v1645; // [rsp+400h] [rbp+300h]
  void *v1646; // [rsp+408h] [rbp+308h] BYREF
  void *v1647; // [rsp+410h] [rbp+310h] BYREF
  void *v1648; // [rsp+418h] [rbp+318h] BYREF
  __int64 v1649; // [rsp+420h] [rbp+320h]
  __int64 v1650; // [rsp+428h] [rbp+328h] BYREF
  __int64 v1651; // [rsp+430h] [rbp+330h] BYREF
  __int64 v1652; // [rsp+438h] [rbp+338h] BYREF
  __int64 v1653; // [rsp+440h] [rbp+340h] BYREF
  _QWORD v1654[4]; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1655; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1656; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1657; // [rsp+478h] [rbp+378h] BYREF
  ULONGLONG v1658[5]; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1659; // [rsp+4A8h] [rbp+3A8h] BYREF
  ULONGLONG v1660; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1661; // [rsp+4B8h] [rbp+3B8h] BYREF
  HMODULE hModule; // [rsp+4C0h] [rbp+3C0h] BYREF
  ULONGLONG v1663; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1664; // [rsp+4D0h] [rbp+3D0h] BYREF
  ULONGLONG v1665; // [rsp+4D8h] [rbp+3D8h] BYREF
  ULONGLONG v1666; // [rsp+4E0h] [rbp+3E0h] BYREF
  ULONGLONG v1667; // [rsp+4E8h] [rbp+3E8h] BYREF
  ULONGLONG v1668[2]; // [rsp+4F0h] [rbp+3F0h] BYREF
  ULONGLONG pullResult; // [rsp+500h] [rbp+400h] BYREF
  __int128 v1670; // [rsp+508h] [rbp+408h]
  __int128 v1671; // [rsp+518h] [rbp+418h]
  ULONGLONG v1672[2]; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1673; // [rsp+540h] [rbp+440h] BYREF
  UINT uAugend[2]; // [rsp+548h] [rbp+448h] BYREF
  ULONGLONG v1675; // [rsp+550h] [rbp+450h]
  ULONGLONG v1676[2]; // [rsp+558h] [rbp+458h]
  ULONGLONG v1677[2]; // [rsp+570h] [rbp+470h] BYREF
  ULONGLONG v1678[2]; // [rsp+580h] [rbp+480h] BYREF
  ULONGLONG v1679[2]; // [rsp+590h] [rbp+490h] BYREF
  ULONGLONG v1680[2]; // [rsp+5A0h] [rbp+4A0h] BYREF
  ULONGLONG v1681[2]; // [rsp+5B0h] [rbp+4B0h] BYREF
  ULONGLONG v1682[2]; // [rsp+5C0h] [rbp+4C0h] BYREF
  ULONGLONG v1683; // [rsp+5D0h] [rbp+4D0h] BYREF
  UINT v1684[2]; // [rsp+5D8h] [rbp+4D8h] BYREF
  ULONGLONG v1685; // [rsp+5E0h] [rbp+4E0h]
  __int128 v1686; // [rsp+5E8h] [rbp+4E8h]
  __int128 v1687; // [rsp+5F8h] [rbp+4F8h] BYREF
  ULONGLONG v1688[3]; // [rsp+608h] [rbp+508h]
  ULONGLONG v1689; // [rsp+620h] [rbp+520h] BYREF
  _QWORD v1690[2]; // [rsp+628h] [rbp+528h] BYREF
  UINT v1691; // [rsp+638h] [rbp+538h]
  UINT v1692; // [rsp+63Ch] [rbp+53Ch]
  int v1693; // [rsp+640h] [rbp+540h]
  _QWORD v1694[2]; // [rsp+648h] [rbp+548h] BYREF
  UINT v1695; // [rsp+658h] [rbp+558h]
  UINT v1696; // [rsp+65Ch] [rbp+55Ch]
  int v1697; // [rsp+660h] [rbp+560h]
  _BYTE v1698[24]; // [rsp+670h] [rbp+570h] BYREF
  char *v1699; // [rsp+688h] [rbp+588h]
  _BYTE v1700[4]; // [rsp+6E0h] [rbp+5E0h] BYREF
  int v1701; // [rsp+6E4h] [rbp+5E4h]
  int v1702; // [rsp+6E8h] [rbp+5E8h]
  __int16 v1703; // [rsp+6F2h] [rbp+5F2h]
  __int64 v1704; // [rsp+6F8h] [rbp+5F8h]
  _BYTE v1705[4]; // [rsp+750h] [rbp+650h] BYREF
  int v1706; // [rsp+754h] [rbp+654h]
  int v1707; // [rsp+758h] [rbp+658h]
  size_t v1708; // [rsp+768h] [rbp+668h]
  _BYTE v1709[24]; // [rsp+7C0h] [rbp+6C0h] BYREF
  char *v1710; // [rsp+7D8h] [rbp+6D8h]
  _BYTE v1711[4]; // [rsp+830h] [rbp+730h] BYREF
  int v1712; // [rsp+834h] [rbp+734h]
  int v1713; // [rsp+838h] [rbp+738h]
  size_t v1714; // [rsp+848h] [rbp+748h]
  _BYTE v1715[24]; // [rsp+8A0h] [rbp+7A0h] BYREF
  char *v1716; // [rsp+8B8h] [rbp+7B8h]
  _BYTE v1717[4]; // [rsp+910h] [rbp+810h] BYREF
  int v1718; // [rsp+914h] [rbp+814h]
  int v1719; // [rsp+918h] [rbp+818h]
  size_t v1720; // [rsp+928h] [rbp+828h]
  _BYTE v1721[4]; // [rsp+980h] [rbp+880h] BYREF
  int v1722; // [rsp+984h] [rbp+884h]
  int v1723; // [rsp+988h] [rbp+888h]
  size_t v1724; // [rsp+998h] [rbp+898h]
  _BYTE v1725[24]; // [rsp+9F0h] [rbp+8F0h] BYREF
  char *v1726; // [rsp+A08h] [rbp+908h]
  int v1727; // [rsp+A60h] [rbp+960h] BYREF
  int v1728; // [rsp+A64h] [rbp+964h]
  void *v1729; // [rsp+A68h] [rbp+968h]
  void *v1730; // [rsp+A70h] [rbp+970h]
  void *v1731; // [rsp+A78h] [rbp+978h]
  void *v1732; // [rsp+A80h] [rbp+980h]
  void *v1733; // [rsp+A88h] [rbp+988h]
  __int64 v1734; // [rsp+A90h] [rbp+990h]
  int v1735; // [rsp+A98h] [rbp+998h]
  __int128 v1736; // [rsp+A9Ch] [rbp+99Ch] BYREF
  __int128 v1737; // [rsp+AACh] [rbp+9ACh] BYREF
  unsigned int v1738; // [rsp+ABCh] [rbp+9BCh] BYREF
  unsigned int v1739; // [rsp+AC0h] [rbp+9C0h]
  unsigned int v1740; // [rsp+AC4h] [rbp+9C4h]
  unsigned int v1741; // [rsp+AC8h] [rbp+9C8h]
  __int64 v1742; // [rsp+AD0h] [rbp+9D0h]
  unsigned __int64 v1743; // [rsp+AD8h] [rbp+9D8h]
  unsigned __int64 v1744; // [rsp+AE0h] [rbp+9E0h]
  __int64 v1745; // [rsp+AE8h] [rbp+9E8h]
  __int128 v1746; // [rsp+AF0h] [rbp+9F0h] BYREF
  __int128 v1747; // [rsp+B00h] [rbp+A00h]
  __int128 v1748; // [rsp+B10h] [rbp+A10h] BYREF
  __int128 v1749; // [rsp+B20h] [rbp+A20h] BYREF
  __int64 v1750; // [rsp+B30h] [rbp+A30h] BYREF
  UINT v1751; // [rsp+B38h] [rbp+A38h]
  int v1752; // [rsp+B3Ch] [rbp+A3Ch]
  __int128 v1753; // [rsp+B40h] [rbp+A40h] BYREF
  char v1754[12]; // [rsp+B50h] [rbp+A50h] BYREF
  unsigned int v1755; // [rsp+B5Ch] [rbp+A5Ch]
  __int128 v1756; // [rsp+B70h] [rbp+A70h] BYREF
  __int128 v1757; // [rsp+B80h] [rbp+A80h] BYREF
  __int64 v1758; // [rsp+B90h] [rbp+A90h]
  __int128 v1759; // [rsp+B98h] [rbp+A98h] BYREF
  __int128 v1760; // [rsp+BA8h] [rbp+AA8h] BYREF
  __int64 v1761; // [rsp+BB8h] [rbp+AB8h]
  __int128 v1762; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int128 v1763; // [rsp+BD0h] [rbp+AD0h]
  __int64 v1764; // [rsp+BE0h] [rbp+AE0h]
  int v1765; // [rsp+BE8h] [rbp+AE8h]
  __int128 v1766; // [rsp+BF0h] [rbp+AF0h] BYREF
  __int128 v1767; // [rsp+C00h] [rbp+B00h]
  __int64 v1768; // [rsp+C10h] [rbp+B10h]
  int v1769; // [rsp+C18h] [rbp+B18h]
  __int128 v1770; // [rsp+C20h] [rbp+B20h] BYREF
  __int128 v1771; // [rsp+C30h] [rbp+B30h]
  __int64 v1772; // [rsp+C40h] [rbp+B40h]
  int v1773; // [rsp+C48h] [rbp+B48h]
  __int128 v1774; // [rsp+C50h] [rbp+B50h] BYREF
  __int128 v1775; // [rsp+C60h] [rbp+B60h]
  __int64 v1776; // [rsp+C70h] [rbp+B70h]
  int v1777; // [rsp+C78h] [rbp+B78h]
  __int128 v1778; // [rsp+C80h] [rbp+B80h] BYREF
  __int128 v1779; // [rsp+C90h] [rbp+B90h]
  __int64 v1780; // [rsp+CA0h] [rbp+BA0h]
  int v1781; // [rsp+CA8h] [rbp+BA8h]
  _DWORD v1782[6]; // [rsp+CB0h] [rbp+BB0h] BYREF
  char v1783; // [rsp+CCAh] [rbp+BCAh]
  unsigned __int16 v1784[34]; // [rsp+CCCh] [rbp+BCCh] BYREF
  _DWORD v1785[6]; // [rsp+D10h] [rbp+C10h] BYREF
  char v1786; // [rsp+D2Ah] [rbp+C2Ah]
  unsigned __int16 v1787[34]; // [rsp+D2Ch] [rbp+C2Ch] BYREF
  _DWORD v1788[6]; // [rsp+D70h] [rbp+C70h] BYREF
  char v1789; // [rsp+D8Ah] [rbp+C8Ah]
  unsigned __int16 v1790[34]; // [rsp+D8Ch] [rbp+C8Ch] BYREF
  _BYTE v1791[68]; // [rsp+DD0h] [rbp+CD0h] BYREF
  __int16 v1792; // [rsp+E14h] [rbp+D14h]
  unsigned __int16 v1793; // [rsp+E76h] [rbp+D76h]
  __int64 v1794; // [rsp+E7Ch] [rbp+D7Ch]
  _QWORD v1795[6]; // [rsp+EB0h] [rbp+DB0h] BYREF
  int v1796; // [rsp+EE0h] [rbp+DE0h] BYREF
  __int128 v1797; // [rsp+EE8h] [rbp+DE8h]
  __int128 v1798; // [rsp+EF8h] [rbp+DF8h]
  __int128 v1799; // [rsp+F08h] [rbp+E08h]
  __int64 v1800; // [rsp+F18h] [rbp+E18h]
  unsigned __int16 *v1801[20]; // [rsp+F20h] [rbp+E20h] BYREF
  _WORD v1802[8]; // [rsp+FC0h] [rbp+EC0h] BYREF
  _BYTE v1803[176]; // [rsp+FD0h] [rbp+ED0h] BYREF
  WCHAR Filename[264]; // [rsp+1080h] [rbp+F80h] BYREF

  v1 = this;
  v1621 = this;
  v1546 = this;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IMMNotificationClient>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IMMNotificationClient>(this);
  *(_QWORD *)v1 = &AtmosCheck::`vftable';
  *((_QWORD *)v1 + 1) = &AtmosCheck::`vftable'{for `IMMNotificationClient'};
  *((_QWORD *)v1 + 2) = &AtmosCheck::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  *((_QWORD *)v1 + 5) = 0LL;
  *((_QWORD *)v1 + 6) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)v1 + 56), 0, 0);
  *((_WORD *)v1 + 48) = 0;
  *((_BYTE *)v1 + 98) = 0;
  *((_BYTE *)v1 + 99) = 1;
  *((_BYTE *)v1 + 100) = 0;
  *((_QWORD *)v1 + 13) = 0LL;
  *((_QWORD *)v1 + 14) = 0LL;
  *((_QWORD *)v1 + 15) = 0LL;
  *((_QWORD *)v1 + 16) = 0LL;
  *((_QWORD *)v1 + 17) = 0LL;
  *(_OWORD *)((char *)v1 + 168) = 0LL;
  *((_QWORD *)v1 + 23) = 0LL;
  v1622 = (_DWORD *)((char *)v1 + 192);
  *((_DWORD *)v1 + 48) = 0;
  *((_QWORD *)v1 + 25) = 0LL;
  *((_QWORD *)v1 + 26) = 0LL;
  *((_WORD *)v1 + 108) = 0;
  *((_BYTE *)v1 + 218) = 0;
  *((_DWORD *)v1 + 55) = 0;
  *((_QWORD *)v1 + 28) = 0LL;
  *((_QWORD *)v1 + 29) = 0LL;
  *((_QWORD *)v1 + 30) = 0LL;
  *((_QWORD *)v1 + 31) = 0LL;
  *((_QWORD *)v1 + 32) = 0LL;
  *((_WORD *)v1 + 132) = 0;
  v1231 = (void (*)(void *))AtmosCheck::CommonSpatialTechInfo::~CommonSpatialTechInfo;
  `eh vector constructor iterator'(
    (char *)v1 + 272,
    48LL,
    7LL,
    (void (*)(void *))AtmosCheck::CommonSpatialTechInfo::CommonSpatialTechInfo);
  v1566[1] = 0;
  *((_DWORD *)v1 + 152) = 0;
  *((_QWORD *)v1 + 77) = 0LL;
  *((_QWORD *)v1 + 78) = 0LL;
  v1599 = 56LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)v1 + 77) = v2;
  *((_QWORD *)v1 + 79) = 0LL;
  *((_QWORD *)v1 + 80) = 0LL;
  *((_QWORD *)v1 + 81) = 0LL;
  *((_QWORD *)v1 + 82) = 7LL;
  *((_QWORD *)v1 + 83) = 8LL;
  *((_DWORD *)v1 + 152) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>>>>>::_Assign_grow(
    (__int64)v1 + 632,
    0x10uLL,
    *((_QWORD *)v1 + 77));
  *((_QWORD *)v1 + 84) = 0LL;
  *((_QWORD *)v1 + 85) = 0LL;
  *((_QWORD *)v1 + 86) = 0LL;
  *((_BYTE *)v1 + 696) = 0;
  *((_QWORD *)v1 + 18) = 0LL;
  *((_QWORD *)v1 + 19) = 0LL;
  *((_QWORD *)v1 + 20) = 0LL;
  v1628 = 0LL;
  if ( v1 == (AtmosCheck *)-192LL )
  {
    goto LABEL_5;
  }
  v1568 = 0;
  v1538 = 0LL;
  v3 = 0;
  uAddend = 0;
  while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
  {
    ;
  }
  v1544 = -1;
  v5 = dword_1801CF980;
  if ( dword_1801CF980 )
  {
    goto LABEL_44;
  }
  v1540[0] = 0;
  v6 = operator new(0x338uLL);
  lpModuleName = (WCHAR *)v6;
  if ( !v6 )
  {
    goto LABEL_15;
  }
  v7 = 0;
  v8 = -1;
  v9 = 0;
  v10 = 0;
  v11 = v6 + 7;
  v12 = (unsigned __int8 *)&unk_1801871F2;
  v13 = 103LL;
  do
  {
    v14 = v12[1] | ((*v12 | ((*(v12 - 1) | (*(v12 - 2) << 8)) << 8)) << 8);
    v15 = v12[5] | ((v12[4] | ((v12[3] | (v12[2] << 8)) << 8)) << 8);
    v16 = v14 ^ v10;
    v12 += 8;
    v17 = v16 ^ v9 ^ v15 ^ 0xAC987321;
    v18 = (4991 * __ROL4__(v17 + 1419157410, 5) + __ROL4__(v17, 10)) ^ v16;
    v19 = (43881 * __ROR4__(v18 + 133239679, 9) - __ROL4__(v18, 2)) ^ v17;
    v20 = (24670 * v19 - (v19 >> 13) - 123127970) ^ v18;
    v21 = (2033 * __ROL4__(v20 ^ 0xAB69, 6) - __ROL4__(v20, 2)) ^ v19;
    v22 = (133239679 - (v21 ^ 0xAB69605E)) ^ v20;
    v23 = (43881 * (v22 ^ 0x137F)) ^ __ROR4__(v22, 6) ^ v21;
    v24 = (24670 * __ROR4__(v23 + 133239679, 15) + __ROL4__(v23, 2)) ^ v22;
    v25 = (2033 * __ROR4__(v24 + 1419157410, 14) - __ROL4__(v24, 8)) ^ v23;
    v26 = (4991 * __ROR4__(v25 ^ 0xAB69605E, 12)) ^ __ROR4__(v25, 10) ^ v24;
    v27 = v25 ^ (v26 >> 10) ^ (43881 * (v26 ^ 0x7F1));
    v28 = (2033 * (__ROR4__(~v27, 5) + 24670)) ^ v26;
    v29 = v27 ^ (v28 - 2033) ^ 0xAB69605E;
    v30 = ((v29 >> 2) + 4991 * __ROL4__(v27 ^ (v28 - 2033) ^ 0xAB6967AF, 2)) ^ v28;
    v31 = (43881 * __ROR4__(v30 - 133239679, 6) + __ROL4__(v30, 7)) ^ v29;
    v32 = (24670 * (v31 ^ 0x137F) + __ROR4__(v31, 9)) ^ v30;
    v33 = (2033 * __ROL4__(v32 ^ 0xAB69, 5) + __ROL4__(v32, 7)) ^ v31;
    v34 = v33 ^ v32 ^ 0xAC987321;
    v35 = (4991 * __ROR4__(v34, 3) - 219010071) ^ v33;
    v36 = (24670 * __ROR4__(v35 - 133239679, 1) - __ROR4__(v35, 6)) ^ v34;
    v37 = (2033 * __ROL4__(v36 - 1419157410, 3) + __ROL4__(v36, 14)) ^ v35;
    v38 = (4991 * __ROL4__(v37 - 1419157410, 15) - __ROR4__(v37, 14)) ^ v36;
    v39 = (v38 >> 3) ^ (43881 * (v38 ^ 0x605E)) ^ v37;
    v40 = v7 ^ (24670 * __ROL4__(v39 ^ 0x7F1137F, 4)) ^ __ROL4__(v39, 2) ^ v38;
    v41 = v8 ^ v39;
    *(v11 - 4) = v40;
    v42 = __ROR4__(v40, 8);
    *v11 = v41;
    v43 = __ROR4__(v41, 8);
    *(v11 - 5) = v42;
    v44 = __ROR4__(v42, 8);
    *(v11 - 1) = v43;
    v45 = __ROR4__(v43, 8);
    *(v11 - 6) = v44;
    v46 = __ROR4__(v44, 8);
    *(v11 - 2) = v45;
    v47 = __ROR4__(v45, 8);
    *(v11 - 7) = v46;
    *(v11 - 3) = v47;
    v10 = __ROR4__(v46, 8);
    v9 = __ROR4__(v47, 8);
    v7 = v14;
    v8 = v15;
    v11 += 8;
    --v13;
  }
  while ( v13 );
  v48 = 0;
  v49 = 0LL;
  v50 = 0;
  v51 = 0;
  do
  {
    v48 ^= v6[v49++];
  }
  while ( v49 < 0x338 );
  if ( v48 == 64LL )
  {
    v6[823] = 0;
    memset_0(&unk_1801CFE50, 0, 0x60uLL);
    if ( !*v6 )
    {
      goto LABEL_41;
    }
    while ( 1 )
    {
      v54 = (const WCHAR *)v6;
      v55 = -1LL;
      v50 = 0;
      do
      {
        ++v55;
      }
      while ( *(_WORD *)&v6[2 * v55] );
      v56 = &v6[2 * v55];
      v57 = (char *)&unk_1801CFE50 + 24 * v51;
      if ( !GetModuleHandleExW(0, v54, (HMODULE *)v57) )
      {
        break;
      }
      if ( **(_WORD **)v57 == 23117
        && (v58 = *(int *)(*(_QWORD *)v57 + 60LL), (unsigned int)v58 < 0x10000000)
        && (v59 = *(_QWORD *)v57 + v58, v59 >= *(_QWORD *)v57)
        && *(_DWORD *)v59 == 17744 )
      {
        if ( ((*(_WORD *)(v59 + 24) - 267) & 0xFEFF) != 0 )
        {
          v50 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v57 + 12) = *(_QWORD *)(v59 + 136);
          *((_DWORD *)v57 + 2) = *(_DWORD *)(v59 + 80);
        }
      }
      else
      {
        v50 = -1073741701;
      }
      v60 = *(_DWORD *)(v56 + 2);
      v6 = v56 + 6;
      for ( i = 0; i < v60; ++i )
      {
        v62 = v6;
        v63 = -1LL;
        do
        {
          ++v63;
        }
        while ( v6[v63] );
        v6 += v63 + 1;
        if ( v50 >= 0 )
        {
          ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v57, v62);
          if ( !ProcAddress )
          {
            goto LABEL_40;
          }
          off_1801CD000[v1540[0]] = ProcAddress;
        }
        ++v1540[0];
      }
      ++v51;
      if ( !*v6 )
      {
        goto LABEL_40;
      }
    }
    v50 = -1073741702;
LABEL_40:
    if ( lpModuleName )
    {
LABEL_41:
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    v3 = uAddend;
    if ( v50 < 0 )
    {
      goto LABEL_15;
    }
    v5 = dword_1801CF980;
LABEL_44:
    dword_1801CF980 = v5 + 1;
    goto LABEL_45;
  }
  operator delete(v6);
  v3 = 0;
LABEL_15:
  v52 = (HMODULE *)&unk_1801CFE50;
  v53 = 4LL;
  do
  {
    if ( *v52 )
    {
      FreeLibrary(*v52);
    }
    v52 += 3;
    --v53;
  }
  while ( v53 );
  memset_0(&unk_1801CFE50, 0, 0x60uLL);
  memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
LABEL_45:
  _InterlockedExchange(&dword_1801CFEF8, 0);
  String1 = 0LL;
  v1609 = 0LL;
  v66 = 0;
  v67 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v68 = ((__int64 (__fastcall *)(_QWORD))off_1801CD110[0])(0LL);
    v69 = 0LL;
    if ( !v68 )
    {
      goto LABEL_56;
    }
    v70 = 0LL;
    v1610 = 0LL;
    for ( j = 0LL; ; j = v1569 )
    {
      v72 = v70;
      if ( !v69 )
      {
        v72 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1801CD130[0])(
             v68,
             2LL,
             v72,
             j,
             &v1569) )
      {
        v1610 = 0LL;
        String1 = v70;
        goto LABEL_67;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
      {
        break;
      }
      if ( v70 )
      {
        goto LABEL_61;
      }
      v70 = (wchar_t *)operator new(v1569);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1610);
      v69 = v70;
      v1610 = v70;
      if ( !v70 )
      {
        v67 = -2147024882;
        goto LABEL_67;
      }
    }
    if ( !LastError )
    {
LABEL_61:
      v67 = -2147467259;
      goto LABEL_67;
    }
    if ( LastError > 0 )
    {
      v67 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v67 = LastError;
    }
LABEL_67:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1610);
    if ( v67 < 0 )
    {
      goto LABEL_97;
    }
    v75 = off_1801CD128[0];
    CurrentThreadId = GetCurrentThreadId();
    v77 = ((__int64 (__fastcall *)(_QWORD))v75)(CurrentThreadId);
    v78 = 0LL;
    if ( !v77 )
    {
      v67 = GetLastError();
      v79 = v67 < 0;
      if ( v67 > 0 )
      {
        v67 = (unsigned __int16)v67 | 0x80070000;
        v79 = v67 < 0;
      }
      if ( !v79 )
      {
        v67 = -2147467259;
      }
      goto LABEL_97;
    }
    v80 = 0LL;
    v1611 = 0LL;
    v67 = 0;
    for ( k = 0LL; ; k = v1571 )
    {
      v82 = v80;
      if ( !v78 )
      {
        v82 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1801CD130[0])(
             v77,
             2LL,
             v82,
             k,
             &v1571) )
      {
        v1611 = 0LL;
        v1609 = v80;
        goto LABEL_88;
      }
      v83 = GetLastError();
      if ( v83 != 122 )
      {
        break;
      }
      if ( v80 )
      {
        goto LABEL_82;
      }
      v80 = (wchar_t *)operator new(v1571);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1611);
      v78 = v80;
      v1611 = v80;
      if ( !v80 )
      {
        v67 = -2147024882;
        goto LABEL_88;
      }
    }
    if ( !v83 )
    {
LABEL_82:
      v67 = -2147467259;
      goto LABEL_88;
    }
    if ( v83 > 0 )
    {
      v67 = (unsigned __int16)v83 | 0x80070000;
    }
    else
    {
      v67 = v83;
    }
LABEL_88:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1611);
    if ( v67 < 0 )
    {
      goto LABEL_97;
    }
    if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1609 && !wcscmp_0(v1609, L"Default") )
    {
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
      {
        if ( (Buffer & 0xF) == 0 )
        {
          v66 = 1;
        }
        goto LABEL_96;
      }
LABEL_56:
      v67 = GetLastError();
      v74 = v67 < 0;
      if ( v67 > 0 )
      {
        v67 = (unsigned __int16)v67 | 0x80070000;
        v74 = v67 < 0;
      }
      if ( !v74 )
      {
        v67 = -2147467259;
      }
      goto LABEL_97;
    }
  }
LABEL_96:
  v3 = v66;
LABEL_97:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1609);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String1);
  v85 = 0;
  if ( v67 >= 0 )
  {
    v85 = v3;
  }
  v1498 = v85;
  v86 = LocalAlloc(0x40u, 4uLL);
  v1567 = v86;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1538);
  if ( !v86 )
  {
    v1538 = 0LL;
    v87 = -2147024882;
LABEL_1584:
    v1227 = Buffer;
    goto LABEL_1585;
  }
  v1538 = (SIZE_T)v86;
  v88 = 0LL;
  v89 = 0LL;
  v1675 = 0LL;
  *(_OWORD *)v1676 = 0LL;
  v1572 = 0;
  v90 = GetProcessHeap();
  v91 = HeapAlloc(v90, 8u, 0xA0uLL);
  lpModuleNamea = 3LL;
  if ( !v91 )
  {
    goto LABEL_112;
  }
  v88 = v91;
  *v91 = xmmword_1801CED60[0];
  v91[1] = *((_OWORD *)&_ImageBase + 118487);
  v91[2] = *((_OWORD *)&_ImageBase + 118488);
  v91[3] = *((_OWORD *)&_ImageBase + 118489);
  v91[4] = *((_OWORD *)&_ImageBase + 118490);
  v91[5] = *((_OWORD *)&_ImageBase + 118491);
  v91[6] = *((_OWORD *)&_ImageBase + 118492);
  v91[7] = *((_OWORD *)&_ImageBase + 118493);
  v91[8] = xmmword_1801CED60[8];
  v91[9] = xmmword_1801CED60[9];
  v92 = GetProcessHeap();
  v93 = HeapAlloc(v92, 8u, 8uLL);
  if ( !v93 )
  {
    goto LABEL_112;
  }
  v89 = v93;
  *v93 = qword_1801CECA0;
  *(_QWORD *)v1432 = __rdtsc();
  v87 = RtlUIntAdd(4u, 4u, &puResult);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    v96 = v85;
    goto LABEL_594;
  }
  v87 = RtlUIntAdd(v94, 0xA0u, &v1563);
  LODWORD(v1542) = v87;
  v96 = v85;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  v87 = v95 + v1563 < v95 ? -805306219 : 0x10000000;
  LODWORD(v1542) = v87;
  if ( v95 + v1563 < v95 )
  {
    goto LABEL_591;
  }
  v87 = RtlUIntAdd(4u, 8u, &v1574);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  v87 = v97 + v1574 < v97 ? -805306219 : 0x10000000;
  LODWORD(v1542) = v87;
  if ( v97 + v1574 < v97 )
  {
    goto LABEL_591;
  }
  v87 = RtlUIntAdd(4u, 8u, &v1586);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  v87 = v100 + v1586 < v100 ? -805306219 : 0x10000000;
  LODWORD(v1542) = v87;
  if ( v100 + v1586 < v100 )
  {
    goto LABEL_591;
  }
  if ( StringCchLengthW(v99, v98, pcchLength) < 0 )
  {
    v87 = -1073741762;
LABEL_114:
    LODWORD(v1542) = v87;
    goto LABEL_594;
  }
  ++pcchLength[0];
  v87 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1596);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  v87 = v102 + v1596 < v102 ? -805306219 : 0x10000000;
  LODWORD(v1542) = v87;
  if ( v102 + v1596 < v102 )
  {
    goto LABEL_591;
  }
  v87 = RtlUIntAdd(v101, v101, &v1597);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  v87 = v103 + v1597 < v103 ? -805306219 : 0x10000000;
  LODWORD(v1542) = v87;
  if ( v103 + v1597 < v103 )
  {
    goto LABEL_591;
  }
  v87 = RtlUIntAdd(4u, 4u, &v1598);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  v106 = v104 + v1598;
  v107 = v105;
  if ( v104 + v1598 >= v104 )
  {
    v107 = v104 + v1598;
  }
  v87 = v106 < v104 ? -805306219 : 0x10000000;
  LODWORD(v1542) = v87;
  if ( v106 < v104 )
  {
LABEL_591:
    if ( v87 >= 0 )
    {
LABEL_592:
      if ( v1572 )
      {
        v87 = v1572;
        LODWORD(v1542) = v1572;
      }
    }
    goto LABEL_594;
  }
  uAugend[1] = v107;
  v108 = v107;
  v109 = GetProcessHeap();
  v110 = HeapAlloc(v109, 8u, v108);
  if ( !v110 )
  {
LABEL_112:
    v87 = -1073741801;
    LODWORD(v1542) = -1073741801;
    v96 = v85;
    goto LABEL_594;
  }
  v1675 = (ULONGLONG)v110;
  uAugend[0] = 0;
  pcchLength[1] = (size_t)v110;
  v1461 = (SIZE_T)v89;
  v1540[0] = 8;
  v1522 = v88;
  uAddend = 160;
  v111 = v1567;
  v1513 = v1567;
  v87 = RtlULongLongAdd((ULONGLONG)v110, 4uLL, &pullResult);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    v96 = v1498;
    goto LABEL_594;
  }
  if ( v112 + 2 > (_DWORD *)((char *)v112 + uAugend[1]) )
  {
    goto LABEL_128;
  }
  *v112 = 4;
  *(_DWORD *)pullResult = 0;
  v113 = ++uAugend[0];
  v114 = v1498;
  v115 = uAddend;
  if ( !uAddend )
  {
    v87 = -1073741811;
    goto LABEL_131;
  }
  if ( v1675 )
  {
    v119 = (UINT *)v1675;
    ullAugend = (_DWORD *)v1675;
    v1613 = v1675;
    v1390 = 0;
    if ( v113 )
    {
      while ( 1 )
      {
        v87 = RtlUIntAdd(4u, *v119, &v1601);
        LODWORD(v1542) = v87;
        if ( v87 < 0 )
        {
          goto LABEL_146;
        }
        v87 = RtlULongLongAdd((ULONGLONG)ullAugend, v1601, &v1613);
        LODWORD(v1542) = v87;
        if ( v87 < 0 )
        {
          goto LABEL_146;
        }
        if ( ++v1390 >= v121 )
        {
          break;
        }
        v119 = (UINT *)v1613;
        ullAugend = (_DWORD *)v1613;
      }
      v1461 = (SIZE_T)v89;
      v1540[0] = v120;
      v1522 = v88;
      v1513 = v111;
      v119 = (UINT *)v1613;
      ullAugend = (_DWORD *)v1613;
    }
    v87 = RtlULongLongAdd((ULONGLONG)v119, 4uLL, v1678);
    LODWORD(v1542) = v87;
    if ( v87 < 0 )
    {
LABEL_148:
      v96 = v1498;
      goto LABEL_594;
    }
    if ( (unsigned __int64)ullAugend + v115 + 4 <= v1675 + uAugend[1] )
    {
      *ullAugend = v115;
      memcpy_0((void *)v1678[0], v88, v115);
      v117 = ++uAugend[0];
      v118 = v1498;
      goto LABEL_149;
    }
    v87 = -1073741789;
LABEL_131:
    LODWORD(v1542) = v87;
    v96 = v114;
    goto LABEL_594;
  }
  v87 = RtlUIntAdd(4u, uAddend, &v1600);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
LABEL_146:
    v96 = v116;
    goto LABEL_594;
  }
  v87 = RtlUIntAdd(uAugend[1], v1600, &uAugend[1]);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_148;
  }
  v117 = ++uAugend[0];
  v118 = v1498;
LABEL_149:
  v122 = v1540[0];
  if ( !v1540[0] )
  {
    goto LABEL_150;
  }
  if ( !v1675 )
  {
    v87 = RtlUIntAdd(4u, v1540[0], &v1602);
    LODWORD(v1542) = v87;
    if ( v87 < 0 )
    {
LABEL_230:
      v96 = v123;
      goto LABEL_594;
    }
    v87 = RtlUIntAdd(uAugend[1], v1602, &uAugend[1]);
    LODWORD(v1542) = v87;
    if ( v87 >= 0 )
    {
      v125 = v124 + uAugend[0];
      uAugend[0] += v124;
      goto LABEL_170;
    }
LABEL_169:
    v96 = v118;
    goto LABEL_594;
  }
  v126 = (UINT *)v1675;
  v1614 = v1675;
  v1391 = 0;
  if ( v117 )
  {
    do
    {
      v87 = RtlUIntAdd(4u, *v126, &v1603);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_230;
      }
      v87 = RtlULongLongAdd(v127, v1603, &v1614);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_230;
      }
      ++v1391;
      v126 = (UINT *)v1614;
    }
    while ( v1391 < v128 );
    v1461 = (SIZE_T)v89;
    v1522 = v88;
    v1513 = v111;
  }
  v87 = RtlULongLongAdd((ULONGLONG)v126, 4uLL, v1679);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_169;
  }
  if ( (unsigned __int64)v129 + v122 + 4 > v1675 + uAugend[1] )
  {
    goto LABEL_164;
  }
  *v129 = v122;
  memcpy_0((void *)v1679[0], v89, v122);
  v125 = ++uAugend[0];
LABEL_170:
  if ( !v1675 )
  {
    v87 = RtlUIntAdd(4u, 8u, &v1604);
    LODWORD(v1542) = v87;
    if ( v87 < 0 )
    {
LABEL_183:
      v96 = v1498;
      goto LABEL_594;
    }
    v87 = RtlUIntAdd(uAugend[1], v1604, &uAugend[1]);
    LODWORD(v1542) = v87;
    if ( v87 >= 0 )
    {
      uAugend[0] += v132;
      goto LABEL_185;
    }
LABEL_184:
    v96 = v1498;
    goto LABEL_594;
  }
  v133 = (UINT *)v1675;
  v1615 = v1675;
  v1392 = 0;
  if ( v125 )
  {
    do
    {
      v87 = RtlUIntAdd(4u, *v133, &v1605);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_183;
      }
      v87 = RtlULongLongAdd((ULONGLONG)v133, v1605, &v1615);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_183;
      }
      ++v1392;
      v133 = (UINT *)v1615;
    }
    while ( v1392 < v134 );
    v1461 = (SIZE_T)v89;
    v1522 = v88;
    v1513 = v111;
  }
  v87 = RtlULongLongAdd((ULONGLONG)v133, 4uLL, v1680);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_184;
  }
  if ( (unsigned __int64)(v133 + 3) > v1675 + uAugend[1] )
  {
LABEL_128:
    v87 = -1073741789;
    LODWORD(v1542) = -1073741789;
    v96 = v1498;
    goto LABEL_594;
  }
  *v133 = 8;
  v131 = *(const wchar_t **)v1432;
  *(_QWORD *)v1680[0] = *(_QWORD *)v1432;
  ++uAugend[0];
LABEL_185:
  if ( StringCchLengthW(v131, v130, &v1616) < 0 )
  {
    v87 = -1073741762;
    goto LABEL_131;
  }
  v87 = RtlULongLongAdd(v1616, 1uLL, &v1616);
  LODWORD(v1542) = v87;
  if ( v87 >= 0 )
  {
    if ( 2 * (_DWORD)v1616 )
    {
      if ( !v1675 )
      {
        v87 = RtlUIntAdd(4u, 2 * v1616, &v1606);
        LODWORD(v1542) = v87;
        if ( v87 >= 0 )
        {
          v87 = RtlUIntAdd(uAugend[1], v1606, &uAugend[1]);
          LODWORD(v1542) = v87;
          v135 = uAugend[0];
          if ( v87 >= 0 )
          {
            v135 = v136 + uAugend[0];
            uAugend[0] += v136;
            v87 = 0;
            LODWORD(v1542) = 0;
          }
        }
        goto LABEL_203;
      }
      v137 = (UINT *)v1675;
      v1617 = v1675;
      if ( v135 )
      {
        do
        {
          v87 = RtlUIntAdd(4u, *v137, &v1547);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_203;
          }
          v87 = RtlULongLongAdd((ULONGLONG)v137, v1547, &v1617);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_203;
          }
          v137 = (UINT *)v1617;
        }
        while ( v138 + 1 < v135 );
      }
      v87 = RtlULongLongAdd((ULONGLONG)v137, 4uLL, v1681);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_203;
      }
      if ( (unsigned __int64)v137 + v139 + 4 <= v1675 + uAugend[1] )
      {
        *v137 = v139;
        memcpy_0((void *)v1681[0], L"Kernel-OneCore-DeviceFamilyID", (unsigned int)v139);
        v135 = ++uAugend[0];
        goto LABEL_203;
      }
      v87 = -1073741789;
    }
    else
    {
      v87 = -1073741811;
    }
    LODWORD(v1542) = v87;
  }
LABEL_203:
  v96 = v1498;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  if ( !v1675 )
  {
    v87 = RtlUIntAdd(4u, 4u, &v1570);
    LODWORD(v1542) = v87;
    if ( v87 < 0 )
    {
      goto LABEL_594;
    }
    v87 = RtlUIntAdd(uAugend[1], v1570, &uAugend[1]);
    LODWORD(v1542) = v87;
    if ( v87 >= 0 )
    {
      v141 = v140 + 1;
      v142 = v140 + 1 + uAugend[0];
      uAugend[0] = v142;
      goto LABEL_217;
    }
LABEL_216:
    v96 = v118;
    goto LABEL_594;
  }
  v143 = (UINT *)v1675;
  v1618 = v1675;
  v1393 = 0;
  if ( v135 )
  {
    do
    {
      v87 = RtlUIntAdd(4u, *v143, &v1548);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_230;
      }
      v87 = RtlULongLongAdd((ULONGLONG)v143, v1548, &v1618);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_230;
      }
      ++v1393;
      v143 = (UINT *)v1618;
    }
    while ( v1393 < v144 );
    v1461 = (SIZE_T)v89;
    v1522 = v88;
    v1513 = v111;
  }
  v87 = RtlULongLongAdd((ULONGLONG)v143, 4uLL, v1682);
  LODWORD(v1542) = v87;
  v140 = 0LL;
  if ( v87 < 0 )
  {
    goto LABEL_216;
  }
  if ( (unsigned __int64)(v143 + 2) > v1675 + uAugend[1] )
  {
    goto LABEL_164;
  }
  *v143 = 4;
  *(_DWORD *)v1682[0] = v118;
  v141 = 1;
  v142 = ++uAugend[0];
LABEL_217:
  if ( v1675 == v140 )
  {
    v87 = RtlUIntAdd(4u, 4u, &v1549);
    LODWORD(v1542) = v87;
    if ( v87 < 0 )
    {
      goto LABEL_168;
    }
    v87 = RtlUIntAdd(uAugend[1], v1549, &uAugend[1]);
    LODWORD(v1542) = v87;
    if ( v87 >= 0 )
    {
      uAugend[0] += v141;
      goto LABEL_232;
    }
LABEL_231:
    v96 = v118;
    goto LABEL_594;
  }
  v146 = (UINT *)v1675;
  v1619 = v1675;
  v1394 = v140;
  if ( v142 )
  {
    do
    {
      v87 = RtlUIntAdd(4u, *v146, &v1550);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_230;
      }
      v87 = RtlULongLongAdd((ULONGLONG)v146, v1550, &v1619);
      LODWORD(v1542) = v87;
      if ( v87 < 0 )
      {
        goto LABEL_230;
      }
      ++v1394;
      v146 = (UINT *)v1619;
    }
    while ( v1394 < v147 );
    v1461 = (SIZE_T)v89;
    v1522 = v88;
    v1513 = v111;
  }
  v87 = RtlULongLongAdd((ULONGLONG)v146, 4uLL, &v1683);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_231;
  }
  if ( (unsigned __int64)(v146 + 2) > v1675 + uAugend[1] )
  {
LABEL_164:
    v87 = -1073741789;
    goto LABEL_166;
  }
  *v146 = v145;
  *(_DWORD *)v1683 = v145;
  uAugend[0] += v145 - 3;
LABEL_232:
  v87 = RtlUIntAdd(v145, v145, &v1551);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_168;
  }
  v149 = v1551;
  v1552 = v1551;
  v87 = RtlUIntAdd(v148, 8u, &v1553);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_168;
  }
  v87 = RtlUIntAdd(v149, v1553, &v1552);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_243;
  }
  v87 = RtlUIntAdd(v151, v151, &v1554);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_168;
  }
  v87 = RtlUIntAdd(v1552, v1554, &v1552);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_243;
  }
  v87 = RtlUIntAdd(v152, v152, &v1555);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_168;
  }
  v87 = RtlUIntAdd(v1552, v1555, &v1552);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_243;
  }
  v87 = RtlUIntAdd(v153, v153, &v1556);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_168;
  }
  v87 = RtlUIntAdd(v1552, v1556, &v1552);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
LABEL_243:
    v96 = v150;
    goto LABEL_594;
  }
  v87 = RtlUIntAdd(v154, v154, &v1557);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_168;
  }
  v87 = RtlUIntAdd(v1552, v1557, &v1552);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_243;
  }
  v1395 = v1552;
  v156 = v155;
  ullAugenda = (ULONGLONG)v155;
  v1540[0] = (unsigned int)v155;
  v1490 = v155;
  v1529 = v155;
  uAddend = (unsigned int)v155;
  v1453 = v155;
  v1365 = v155;
  v1502 = 0LL;
  *(_QWORD *)v1336 = __rdtsc();
  v1558 = 8;
  v159 = RtlUIntAdd(8u, uAugend[1], &v1558);
  if ( v159 < 0 )
  {
    goto LABEL_252;
  }
  v160 = (v1558 + 7) & 0xFFFFFFF8;
  if ( v160 < v1558 )
  {
    v87 = -805306219;
    goto LABEL_166;
  }
  v1558 = (v1558 + 7) & 0xFFFFFFF8;
  LODWORD(v1542) = v158;
  v161 = v160;
  v162 = GetProcessHeap();
  v156 = HeapAlloc(v162, 8u, v161);
  if ( !v156 )
  {
    v87 = -805306345;
    LODWORD(v1542) = -805306345;
    goto LABEL_183;
  }
  v1620[0] = (ULONGLONG)v156;
  *v156 = uAugend[0];
  v159 = RtlULongLongAdd((ULONGLONG)v156, 4uLL, v1620);
  lpMem = v156;
  v1395 = v1542;
  v1461 = (SIZE_T)v89;
  v1522 = v88;
  v1513 = v111;
  if ( v159 >= 0 )
  {
    v163 = v1620[0];
    *(_DWORD *)v1620[0] = uAugend[1];
    v159 = RtlULongLongAdd(v163, 4uLL, v1620);
    lpMem = v156;
    v1395 = v164;
    v1461 = (SIZE_T)v89;
    v1522 = v88;
    v1513 = v111;
    if ( v159 >= 0 )
    {
      *(_QWORD *)((char *)v156 + v1558 - 8) = *(_QWORD *)v1336;
      memcpy_0((void *)v1620[0], (const void *)v1675, uAugend[1]);
      ullAugenda = (ULONGLONG)v156;
      v165 = v1558;
      v1540[0] = v1558;
      v1395 = v1542;
      v1461 = (SIZE_T)v89;
      v1522 = v88;
      v1513 = v111;
      v118 = v1498;
      v157 = 0LL;
      goto LABEL_253;
    }
  }
  v166 = GetProcessHeap();
  HeapFree(v166, 0, lpMem);
  v156 = (_DWORD *)ullAugenda;
  v118 = v1498;
  v157 = 0LL;
LABEL_252:
  v165 = (unsigned int)v156;
LABEL_253:
  v87 = v159 | 0x10000000;
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_355;
  }
  lpMema = v157;
  if ( !v156 )
  {
    v87 = -805306355;
    goto LABEL_166;
  }
  v167 = v165;
  v1274 = v165;
  if ( v165 )
  {
    dwBytes = v165 + 8;
    v168 = (char *)operator new(v165 + 8LL);
    Src = v168;
    if ( v168 )
    {
      v169 = 0;
      v1232 = 0;
      v170 = 0LL;
      if ( v167 )
      {
        do
        {
          v169 ^= *((_BYTE *)v156 + v170++);
        }
        while ( v170 < v167 );
        v1232 = v169;
      }
      v1744 = 0xC81ECB17B1B54A58uLL;
      v171 = (unsigned __int8 *)v156;
      v172 = v168;
      *(_QWORD *)v1337 = v168;
      v173 = 0;
      v174 = -1;
      LODWORD(v1542) = 0;
      LODWORD(v1539) = 0;
      v175 = v167 & 7;
      if ( (v167 & 7) != 0 )
      {
        v176 = 0;
        v177 = 0;
        ullAddend = 0;
        v178 = 56;
        do
        {
          v179 = *v171++;
          if ( v177 >= 4 )
          {
            v176 |= v179 << v178;
          }
          else
          {
            v173 |= v179 << (v178 - 32);
          }
          LODWORD(v1542) = v176;
          LODWORD(v1539) = v173;
          v177 = ullAddend + 1;
          ullAddend = v177;
          v178 -= 8;
        }
        while ( (int)v177 < (int)v175 );
        v173 ^= 0xB17A307A;
        v180 = v176 ^ 0x42F6B18D;
        v181 = v173;
        v182 = v180;
        v1461 = (SIZE_T)v89;
        v1522 = v88;
        v1513 = v111;
        ullAugenda = (ULONGLONG)v156;
        v183 = 0;
        v184 = *(_BYTE **)v1337;
        do
        {
          *(_QWORD *)v1338 = v184 + 1;
          if ( v183 >= 4 )
          {
            v182 = __ROL4__(v182, 8);
            v185 = v182;
          }
          else
          {
            v181 = __ROL4__(v181, 8);
            v185 = v181;
          }
          *v184 = v185;
          ++v183;
          ++v184;
        }
        while ( v183 < (int)v175 );
        v172 = *(char **)v1338;
        v169 = v1232;
        v156 = (_DWORD *)ullAugenda;
        if ( v175 <= 4 )
        {
          v174 = 0;
          if ( v175 >= 4 )
          {
            goto LABEL_277;
          }
          v173 = v173 >> (8 * (4 - v175)) << (8 * (4 - v175));
        }
        else
        {
          v174 = v180 >> (8 * (8 - v175)) << (8 * (8 - v175));
        }
        v172 = *(char **)v1338;
      }
LABEL_277:
      v186 = v1540[0];
      v1305 = (char *)((unsigned __int64)v1540[0] >> 3);
      if ( v1305 )
      {
        v1540[0] = WORD1(v1744);
        v1419 = HIWORD(v1744);
        v187 = v172 + 7;
        v188 = v171 + 2;
        v189 = v1305;
        v190 = HIDWORD(v1744) ^ 0xB1B54A58;
        v191 = v1542;
        v192 = v1539;
        v193 = WORD2(v1744);
        do
        {
          v194 = v188[1] | ((*v188 | ((*(v188 - 1) | (*(v188 - 2) << 8)) << 8)) << 8);
          v195 = v188[5] | ((v188[4] | ((v188[3] | (v188[2] << 8)) << 8)) << 8);
          v196 = v195 ^ v174;
          v197 = v194 ^ HIDWORD(v1744) ^ (v196 - 19032) ^ v173;
          v198 = (v1540[0] * __ROR4__(v197 ^ HIDWORD(v1744), 15) + __ROR4__(v197, 7)) ^ v196;
          v199 = (v193 * __ROR4__(v198 - 1313519016, 9) - __ROR4__(v198, 10)) ^ v197;
          v200 = (v1419 * __ROL4__(v199 ^ v193, 4) + __ROL4__(v199, 5)) ^ v198;
          v201 = (HIDWORD(v1744) - (v200 ^ 0xB1B54A58)) ^ v199;
          v202 = (WORD1(v1744) * (v201 - 19032) - (v201 >> 6)) ^ v200;
          v203 = (19032 * (v193 ^ __ROR4__(v202, 15))) ^ v201;
          v204 = (v193 * (HIWORD(v1744) + __ROR4__(~v203, 3))) ^ v202;
          v205 = (v204 - HIDWORD(v1744) - 19032) ^ v203;
          v206 = (v1540[0] * (v205 ^ HIWORD(v1744))) ^ __ROR4__(v205, 10) ^ v204;
          v207 = (v193 * __ROL4__(v206 ^ 0x4A58, 6)) ^ __ROR4__(v206, 3) ^ v205;
          v208 = (19032 * (__ROR4__(v207, 15) - HIWORD(v1744))) ^ v206;
          v209 = (v208 >> 15) ^ (19032 * __ROL4__(v208 - v193, 3)) ^ (v208 >> 1) ^ (19032 * (v208 ^ HIWORD(v1744))) ^ v207;
          v210 = (WORD1(v1744) * (v209 - v193) - (v209 >> 13)) ^ v208;
          v211 = (v193 * __ROR4__(-1313519016 - v210, 9)) ^ __ROR4__(v210, 11) ^ v209;
          v212 = (v211 + 1313519016 - HIWORD(v1744)) ^ v210;
          v213 = (19032 * (v1540[0] ^ v212) - __ROR4__(v212, 7)) ^ v211;
          v214 = (v1540[0] * __ROL4__(HIWORD(v1744) ^ v213, 4) - __ROR4__(v213, 16)) ^ v212;
          v215 = (v193 * __ROR4__(-1313519016 - v214, 10) + __ROR4__(v214, 4)) ^ v213;
          v216 = (v1419 * __ROR4__(v215 + 1313519016, 4)) ^ __ROR4__(v215, 9) ^ v214;
          v217 = (19032 * __ROL4__(v216 ^ HIDWORD(v1744), 8) - __ROL4__(v216, 2)) ^ v215;
          v218 = (v1540[0] * __ROR4__(HIDWORD(v1744) - v217, 11) - __ROR4__(v217, 12)) ^ v216;
          v219 = (v218 >> 8) ^ (v193 * (WORD1(v1744) ^ v218)) ^ v217;
          v220 = v219 ^ v190;
          v221 = v192 ^ v219;
          v222 = v191 ^ v220 ^ v218;
          *(v187 - 4) = v221;
          v223 = __ROR4__(v221, 8);
          *v187 = v222;
          v224 = __ROR4__(v222, 8);
          *(v187 - 5) = v223;
          v225 = __ROR4__(v223, 8);
          *(v187 - 1) = v224;
          v226 = __ROR4__(v224, 8);
          *(v187 - 6) = v225;
          v227 = __ROR4__(v225, 8);
          *(v187 - 2) = v226;
          v228 = __ROR4__(v226, 8);
          *(v187 - 7) = v227;
          *(v187 - 3) = v228;
          v173 = __ROR4__(v227, 8);
          v174 = __ROR4__(v228, 8);
          v192 = v194;
          v191 = v195;
          v187 += 8;
          --v189;
          v188 += 8;
        }
        while ( v189 );
        v169 = v1232;
        v88 = v1522;
        v89 = (void *)v1461;
        v111 = v1513;
        v156 = (_DWORD *)ullAugenda;
        v186 = v1274;
      }
      *(_QWORD *)&Src[v186] = v169;
      v1623 = 160LL;
      v229 = GetProcessHeap();
      v230 = HeapAlloc(v229, 8u, 0x30uLL);
      v1523 = v230;
      if ( !v230 )
      {
        v231 = -1073741801;
LABEL_283:
        v232 = v1490;
        goto LABEL_284;
      }
      v1514 = (void **)(v230 + 2);
      *v230 = dwBytes;
      v240 = GetProcessHeap();
      v241 = HeapAlloc(v240, 8u, dwBytes);
      if ( v241 )
      {
        *v1514 = v241;
        memcpy_0(*v1514, Src, dwBytes);
        v1523[4] = 160;
        v243 = GetProcessHeap();
        v244 = HeapAlloc(v243, 8u, 0xA0uLL);
        if ( !v244 )
        {
LABEL_298:
          v231 = -1073741801;
          v248 = v1523;
          v1309 = (void *)*((_QWORD *)v1523 + 1);
          if ( v1309 )
          {
            v249 = GetProcessHeap();
            HeapFree(v249, 0, v1309);
            v248 = v1523;
            *((_QWORD *)v1523 + 1) = 0LL;
          }
          v1310 = (void *)*((_QWORD *)v248 + 3);
          if ( v1310 )
          {
            v250 = GetProcessHeap();
            HeapFree(v250, 0, v1310);
            v248 = v1523;
            *((_QWORD *)v1523 + 3) = 0LL;
          }
          v1311 = (void *)*((_QWORD *)v248 + 5);
          if ( v1311 )
          {
            v251 = GetProcessHeap();
            HeapFree(v251, 0, v1311);
            *((_QWORD *)v1523 + 5) = 0LL;
          }
          v252 = GetProcessHeap();
          HeapFree(v252, 0, v1523);
          goto LABEL_283;
        }
        *((_QWORD *)v1523 + 3) = v244;
        v245 = (_OWORD *)*((_QWORD *)v1523 + 3);
        *v245 = xmmword_1801CECB0[0];
        v245[1] = xmmword_1801CECB0[1];
        v245[2] = xmmword_1801CECB0[2];
        v245[3] = xmmword_1801CECB0[3];
        v245[4] = xmmword_1801CECB0[4];
        v245[5] = xmmword_1801CECB0[5];
        v245[6] = xmmword_1801CECB0[6];
        v245[7] = xmmword_1801CECB0[7];
        v245[8] = xmmword_1801CECB0[8];
        v245[9] = xmmword_1801CECB0[9];
        v1523[8] = 8;
        v246 = GetProcessHeap();
        v247 = HeapAlloc(v246, 8u, 8uLL);
        if ( v247 )
        {
          *((_QWORD *)v1523 + 5) = v247;
          v231 = 0;
          **((_QWORD **)v1523 + 5) = qword_1801CED50;
          v232 = v1523;
          lpMema = 0LL;
LABEL_284:
          ullAugendb = (ULONGLONG)v156;
          v1490 = v232;
          v233 = GetProcessHeap();
          HeapFree(v233, 0, Src);
          v234 = lpMema;
          if ( lpMema )
          {
            v1306 = (void *)lpMema[1];
            if ( v1306 )
            {
              v235 = GetProcessHeap();
              HeapFree(v235, 0, v1306);
              v234 = lpMema;
              lpMema[1] = 0LL;
            }
            v1307 = (void *)v234[3];
            if ( v1307 )
            {
              v236 = GetProcessHeap();
              HeapFree(v236, 0, v1307);
              v234 = lpMema;
              lpMema[3] = 0LL;
            }
            v1308 = (void *)v234[5];
            if ( v1308 )
            {
              v237 = GetProcessHeap();
              HeapFree(v237, 0, v1308);
              lpMema[5] = 0LL;
            }
            v238 = GetProcessHeap();
            HeapFree(v238, 0, lpMema);
            v239 = v1490;
            ullAugendb = (ULONGLONG)v156;
          }
          else
          {
            v239 = v1490;
          }
          v1312 = v156;
          lpMemb = v239;
          v87 = v231 | 0x10000000;
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v1462 = (const void **)v239;
          v1524 = v239 + 8;
          v1420 = v239[8];
          v1515 = v239 + 4;
          v1559 = 4;
          v255 = RtlUIntAdd(4u, *v239, &v1559);
          if ( v255 >= 0 )
          {
            v255 = RtlUIntAdd(v1559, v253, &v1559);
            if ( v255 >= 0 )
            {
              v255 = RtlUIntAdd(v1559, v256, &v1559);
              if ( v255 >= 0 )
              {
                v255 = RtlUIntAdd(v1559, 4u, &v1559);
                if ( v255 >= 0 )
                {
                  v255 = RtlUIntAdd(v1559, v1420, &v1559);
                  if ( v255 >= 0 )
                  {
                    v1421 = v1559;
                    v257 = v1559;
                    v258 = GetProcessHeap();
                    v259 = HeapAlloc(v258, 8u, v257);
                    ullAddenda = (SIZE_T)v259;
                    if ( !v259 )
                    {
                      goto LABEL_354;
                    }
                    v1624 = (ULONGLONG)v259;
                    *v259 = *(_DWORD *)v1462;
                    v255 = RtlULongLongAdd((ULONGLONG)v259, 4uLL, &v1624);
                    v1539 = v260;
                    v1490 = lpMemb;
                    v156 = v1312;
                    if ( v255 < 0 )
                    {
                      goto LABEL_322;
                    }
                    memcpy_0((void *)v1624, v1462[1], *(unsigned int *)v1462);
                    v255 = RtlULongLongAdd(v1624, *(unsigned int *)v1462, &v1624);
                    v1539 = ullAddenda;
                    v1490 = (UINT *)v1462;
                    v156 = v1312;
                    if ( v255 < 0 )
                    {
                      goto LABEL_322;
                    }
                    v261 = v1624;
                    *(_DWORD *)v1624 = *v1515;
                    v255 = RtlULongLongAdd(v261, 4uLL, &v1624);
                    v1539 = v262;
                    v1490 = lpMemb;
                    if ( v255 < 0 )
                    {
                      goto LABEL_322;
                    }
                    memcpy_0((void *)v1624, v1462[3], (unsigned int)*v1515);
                    v255 = RtlULongLongAdd(v1624, (unsigned int)*v1515, &v1624);
                    v1539 = ullAddenda;
                    v1490 = lpMemb;
                    v156 = v1312;
                    if ( v255 < 0 )
                    {
                      goto LABEL_322;
                    }
                    v263 = v1624;
                    *(_DWORD *)v1624 = *v1524;
                    v255 = RtlULongLongAdd(v263, 4uLL, &v1624);
                    v1539 = v264;
                    v1490 = lpMemb;
                    if ( v255 < 0
                      || (memcpy_0((void *)v1624, v1462[5], (unsigned int)*v1524),
                          v255 = RtlULongLongAdd(v1624, (unsigned int)*v1524, &v1624),
                          v1539 = ullAddenda,
                          v1490 = lpMemb,
                          v254 = v1395,
                          v156 = v1312,
                          v255 < 0) )
                    {
LABEL_322:
                      v265 = GetProcessHeap();
                      HeapFree(v265, 0, (LPVOID)v1539);
                      v254 = v1395;
                    }
                    else
                    {
                      v1529 = (void *)ullAddenda;
                      uAddend = v1421;
                      v1490 = lpMemb;
                    }
                  }
                }
              }
            }
          }
          v87 = v255 | 0x10000000;
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v1560 = 8;
          v266 = RtlUIntAdd(8u, v254, &v1560);
          v87 = v266 | 0x10000000;
          LODWORD(v1542) = v266 | 0x10000000;
          if ( v266 < 0 )
          {
            goto LABEL_355;
          }
          v270 = (v1560 + 7) & 0xFFFFFFF8;
          if ( v270 < v1560 )
          {
            v87 = -1073741675;
LABEL_468:
            LODWORD(v1542) = v87;
            goto LABEL_355;
          }
          v1561 = (v1560 + 7) & 0xFFFFFFF8;
          v1529 = v269;
          v1490 = v268;
          v87 = RtlUIntAdd(v270, v267, &v1561);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v1490 = v271;
          v1529 = v272;
          if ( !v1675 )
          {
            goto LABEL_349;
          }
          v1490 = v271;
          v1529 = v272;
          if ( uAugend[0] <= 1 )
          {
            goto LABEL_349;
          }
          v273 = (unsigned int *)v1675;
          v1625 = v1675;
          ullAugendb = (ULONGLONG)v156;
          do
          {
            v1339 = *v273;
            v87 = RtlULongLongAdd((ULONGLONG)v273, 4uLL, &v1625);
            LODWORD(v1542) = v87;
            if ( v87 < 0 )
            {
              goto LABEL_355;
            }
            v87 = RtlULongLongAdd(v1625, v1339, &v1625);
            LODWORD(v1542) = v87;
            if ( v87 < 0 )
            {
              goto LABEL_355;
            }
            v273 = (unsigned int *)v1625;
          }
          while ( v274 == -1 );
          v1340 = *(_DWORD *)v1625;
          v87 = RtlULongLongAdd(v1625, 4uLL, &v1625);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          if ( !v1675 || uAugend[0] <= 2 )
          {
LABEL_349:
            v87 = -1073741811;
            goto LABEL_468;
          }
          v275 = (unsigned int *)v1675;
          v1626 = v1675;
          do
          {
            v1422 = *v275;
            v87 = RtlULongLongAdd((ULONGLONG)v275, 4uLL, &v1626);
            LODWORD(v1542) = v87;
            if ( v87 < 0 )
            {
              goto LABEL_355;
            }
            v87 = RtlULongLongAdd(v1626, v1422, &v1626);
            LODWORD(v1542) = v87;
            if ( v87 < 0 )
            {
              goto LABEL_355;
            }
            v275 = (unsigned int *)v1626;
          }
          while ( (unsigned int)(v276 + 1) < 2 );
          v87 = RtlULongLongAdd(v1626, 4uLL, &v1626);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v1562 = 4;
          v87 = RtlUIntAdd(4u, v1561, &v1562);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v87 = RtlUIntAdd(v1562, v277, &v1562);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v87 = RtlUIntAdd(v1562, v1340, &v1562);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v87 = RtlUIntAdd(v1562, 4u, &v1562);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          v87 = RtlUIntAdd(v1562, v278, &v1562);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_355;
          }
          Size = v1562;
          if ( v1562 > 0x400000 )
          {
            v87 = -2147418113;
            goto LABEL_468;
          }
          v281 = v280;
          v1313 = v280;
          Srca = v156;
          dwBytesa = (SIZE_T)v111;
          v1275 = (size_t)v88;
          v1463 = v279;
          v282 = v1562;
          v283 = GetProcessHeap();
          v284 = (unsigned int *)HeapAlloc(v283, 8u, v282);
          if ( v284 )
          {
            v1453 = v284;
            if ( !v281 )
            {
              v87 = -2147024809;
              v1453 = v284;
              v1490 = (UINT *)v1463;
LABEL_393:
              v156 = Srca;
              v307 = v1313;
LABEL_395:
              LODWORD(v1542) = v87;
              v1529 = v307;
              goto LABEL_355;
            }
            v1690[0] = v281;
            v1691 = uAddend;
            v1690[1] = v284;
            v1692 = Size;
            v1693 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v297 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v298 = v297(134LL, v1690);
              v87 = v298 | 0x10000000;
              LODWORD(v1542) = v298 | 0x10000000;
              v299 = Size;
              if ( v298 >= 0 )
              {
                v299 = v1692;
                v300 = v1313;
                v301 = Srca;
                v302 = v111;
                v303 = v88;
                v304 = v89;
                v305 = (UINT *)v1463;
                goto LABEL_397;
              }
            }
            else
            {
              v306 = GetLastError();
              v87 = v306;
              if ( v306 > 0 )
              {
                v87 = (unsigned __int16)v306 | 0x80070000;
              }
              if ( v87 >= 0 )
              {
                v87 = -2147467259;
              }
              LODWORD(v1542) = v87;
              v299 = Size;
            }
            v305 = (UINT *)v1463;
            v1490 = (UINT *)v1463;
            if ( v87 == -805306333 )
            {
              v87 = -2147024774;
              goto LABEL_393;
            }
            v304 = v89;
            v303 = v88;
            v302 = v111;
            v301 = Srca;
            v156 = Srca;
            v300 = v1313;
            v1529 = v1313;
            if ( v87 < 0 )
            {
              goto LABEL_355;
            }
LABEL_397:
            v1314 = 0LL;
            v111 = v302;
            if ( v299 < 4 )
            {
              v87 = -805306306;
              v1490 = v305;
              v89 = v304;
              v156 = v301;
LABEL_401:
              v88 = (void *)v1275;
LABEL_403:
              LODWORD(v1542) = v87;
              v1529 = v300;
              goto LABEL_355;
            }
            v308 = *v1453;
            v1341 = *v1453;
            Srcb = (char *)(v1453 + 1);
            v88 = v303;
            v156 = v301;
            if ( v1453 + 1 < v1453 )
            {
              v87 = -805306219;
              v1490 = (UINT *)v1463;
              v89 = v304;
              goto LABEL_403;
            }
            v309 = v300;
            v1529 = v300;
            v1490 = (UINT *)v1463;
            if ( v299 - 4 < (unsigned int)v308 )
            {
              v87 = -805306306;
            }
            else
            {
              Sizea = *v1453;
              if ( &Srcb[v308] >= Srcb )
              {
                if ( (unsigned int)v308 >= 0xFFFFFFFC )
                {
                  goto LABEL_530;
                }
                if ( v299 - ((_DWORD)v308 + 4) >= 4 )
                {
                  v310 = *(_DWORD *)&Srcb[v308];
                  v1423 = v310;
                  v1396 = &Srcb[v308 + 4];
                  v1529 = v309;
                  v1490 = (UINT *)v1463;
                  if ( v1396 < &Srcb[v308] )
                  {
                    goto LABEL_529;
                  }
                  ullAddendb = v308 + 8;
                  if ( (int)v308 + 8 < (unsigned int)(v308 + 4) )
                  {
                    goto LABEL_530;
                  }
                  if ( v299 - ullAddendb < v310 )
                  {
                    goto LABEL_423;
                  }
                  v1542 = *(unsigned int *)&Srcb[v308];
                  v1539 = (SIZE_T)&v1396[v310];
                  v1529 = v309;
                  v1490 = (UINT *)v1463;
                  if ( v1539 < (unsigned __int64)v1396 )
                  {
                    goto LABEL_529;
                  }
                  v307 = v309;
                  v311 = ullAddendb + v310;
                  ullAddendc = v311;
                  if ( v311 < (int)v308 + 8 )
                  {
                    v87 = -805306219;
                    v1490 = (UINT *)v1463;
                    goto LABEL_395;
                  }
                  if ( v299 - v311 < 4 )
                  {
                    goto LABEL_423;
                  }
                  v312 = v1539;
                  v313 = *(_DWORD *)v1539;
                  LODWORD(v1539) = *(_DWORD *)v1539;
                  *(_QWORD *)v1540 = v312 + 4;
                  v1529 = v309;
                  v1490 = (UINT *)v1463;
                  if ( v312 + 4 < v312 )
                  {
LABEL_529:
                    v87 = -805306219;
                    goto LABEL_468;
                  }
                  v314 = v311 + 4;
                  if ( ullAddendc + 4 < ullAddendc )
                  {
                    goto LABEL_530;
                  }
                  dwBytesb = (SIZE_T)v309;
                  v1445 = v1463;
                  if ( v299 - v314 >= v313 )
                  {
                    if ( v313 + v314 >= v314 )
                    {
                      v1529 = v309;
                      ullAugendc = (ULONGLONG)v156;
                      v1516 = v302;
                      v1525 = v88;
                      v1464 = (SIZE_T)v89;
                      v1490 = (UINT *)v1445;
                      v315 = v1453;
                      if ( v299 != v313 + v314 )
                      {
LABEL_422:
                        v87 = -805306306;
                        LODWORD(v1542) = -805306306;
                        v1453 = v315;
                        v1490 = (UINT *)v1445;
                        v1529 = v309;
                        goto LABEL_355;
                      }
                      if ( v313 + (_DWORD)v308 + v1423 + 12LL != v299 )
                      {
                        v315 = v1453;
                        goto LABEL_422;
                      }
                      v316 = GetProcessHeap();
                      v317 = HeapAlloc(v316, 8u, 0x30uLL);
                      ullAddendd = v317;
                      if ( !v317 )
                      {
                        v87 = -805306345;
                        v1490 = (UINT *)v1445;
                        v307 = (void *)dwBytesb;
                        goto LABEL_395;
                      }
                      v318 = 0;
                      if ( v1453 == (unsigned int *)-4LL )
                      {
                        *(_DWORD *)v317 = 0;
                        v317[1] = 0LL;
                        v321 = *(const void **)v1540;
                      }
                      else
                      {
                        *(_DWORD *)v317 = v1341;
                        v319 = GetProcessHeap();
                        v320 = HeapAlloc(v319, 8u, Sizea);
                        if ( !v320 )
                        {
                          goto LABEL_437;
                        }
                        ullAddendd[1] = v320;
                        memcpy_0(v320, Srcb, Sizea);
                        v317 = ullAddendd;
                        v321 = *(const void **)v1540;
                      }
                      ullAugendc = (ULONGLONG)v156;
                      v1516 = v111;
                      v1525 = v88;
                      v1464 = (SIZE_T)v89;
                      ullAddendd = v317;
                      if ( v1396 )
                      {
                        *((_DWORD *)v317 + 4) = v1423;
                        v322 = GetProcessHeap();
                        v323 = HeapAlloc(v322, 8u, v1542);
                        if ( !v323 )
                        {
                          goto LABEL_437;
                        }
                        ullAddendd[3] = v323;
                        v318 = 0;
                        memcpy_0(v323, v1396, v1542);
                        v317 = ullAddendd;
                        v321 = *(const void **)v1540;
                        v324 = v1453;
                        v325 = (UINT *)v1445;
                        v1464 = (SIZE_T)v89;
                        v1525 = v88;
                        v1516 = v111;
                        ullAugendc = (ULONGLONG)v156;
                        v326 = v1529;
                      }
                      else
                      {
                        *((_DWORD *)v317 + 4) = 0;
                        v317[3] = 0LL;
                        v325 = (UINT *)v1445;
                        v326 = v1529;
                        v324 = v1453;
                      }
                      if ( !v321 )
                      {
                        *((_DWORD *)v317 + 8) = 0;
                        v317[5] = 0LL;
                        goto LABEL_445;
                      }
                      v327 = (unsigned int)v1539;
                      *((_DWORD *)v317 + 8) = v1539;
                      v328 = v327;
                      v1240 = v327;
                      v329 = GetProcessHeap();
                      v330 = HeapAlloc(v329, 8u, v328);
                      if ( v330 )
                      {
                        ullAddendd[5] = v330;
                        v318 = 0;
                        memcpy_0(v330, *(const void **)v1540, v1240);
                        v317 = ullAddendd;
                        v324 = v1453;
                        v325 = (UINT *)v1445;
                        v1464 = (SIZE_T)v89;
                        v1525 = v88;
                        v1516 = v111;
                        ullAugendc = (ULONGLONG)v156;
                        v326 = v1529;
LABEL_445:
                        v1314 = v317;
                        goto LABEL_446;
                      }
LABEL_437:
                      v318 = -1073741801;
                      v331 = ullAddendd;
                      v1241 = (void *)ullAddendd[1];
                      if ( v1241 )
                      {
                        v332 = GetProcessHeap();
                        HeapFree(v332, 0, v1241);
                        v331 = ullAddendd;
                        ullAddendd[1] = 0LL;
                      }
                      v1242 = (void *)v331[3];
                      if ( v1242 )
                      {
                        v333 = GetProcessHeap();
                        HeapFree(v333, 0, v1242);
                        v331 = ullAddendd;
                        ullAddendd[3] = 0LL;
                      }
                      v1243 = (void *)v331[5];
                      if ( v1243 )
                      {
                        v334 = GetProcessHeap();
                        HeapFree(v334, 0, v1243);
                        ullAddendd[5] = 0LL;
                      }
                      v335 = GetProcessHeap();
                      HeapFree(v335, 0, ullAddendd);
                      v325 = (UINT *)v1445;
                      v326 = v1529;
                      v324 = v1453;
                      v317 = 0LL;
LABEL_446:
                      v1244 = (size_t)v326;
                      v1276 = (size_t)v325;
                      lpMemc = v324;
                      v1342 = v318;
                      v336 = 0LL;
                      if ( v318 < 0 )
                      {
                        v1365 = 0LL;
                        v1453 = v324;
                        v1490 = v325;
                        v1464 = (SIZE_T)v89;
                        v1525 = v88;
                        v1516 = v111;
                        ullAugendc = (ULONGLONG)v156;
                        v1529 = v326;
                        if ( v317 )
                        {
                          v337 = (void *)v1314[1];
                          if ( v337 )
                          {
                            v338 = GetProcessHeap();
                            HeapFree(v338, 0, v337);
                            v1314[1] = 0LL;
                          }
                          v339 = (void *)v1314[3];
                          if ( v339 )
                          {
                            v340 = GetProcessHeap();
                            HeapFree(v340, 0, v339);
                            v1314[3] = 0LL;
                          }
                          v341 = (void *)v1314[5];
                          if ( v341 )
                          {
                            v342 = GetProcessHeap();
                            HeapFree(v342, 0, v341);
                            v1314[5] = 0LL;
                          }
                          v343 = GetProcessHeap();
                          HeapFree(v343, 0, v1314);
                          v336 = 0LL;
                          v1365 = 0LL;
                          v1453 = lpMemc;
                          v1490 = (UINT *)v1276;
                          v1464 = (SIZE_T)v89;
                          v1525 = v88;
                          v1516 = v111;
                          ullAugendc = (ULONGLONG)v156;
                          v318 = v1342;
                          v1529 = (void *)v1244;
                        }
                      }
                      else
                      {
                        v336 = (unsigned int *)v317;
                        v1365 = v317;
                      }
                      v87 = v318 | 0x10000000;
                      LODWORD(v1542) = v87;
                      if ( v87 >= 0 )
                      {
                        if ( !v336 || (v1245 = *((_QWORD *)v336 + 1)) == 0 || !*v336 )
                        {
                          v87 = -805306355;
                          goto LABEL_468;
                        }
                        v344 = *v336 - 8;
                        v1446 = *v336 - 8LL;
                        v345 = operator new(v1446);
                        v1472 = (ULONGLONG)v345;
                        v346 = 0;
                        if ( !v345 )
                        {
LABEL_490:
                          v1502 = 0LL;
                          v87 = -805306367;
                          goto LABEL_468;
                        }
                        v1742 = 0x7F1137FAB69605ELL;
                        v347 = (unsigned __int8 *)v1245;
                        v348 = v345;
                        dwBytesc = v344 & 7;
                        v349 = v1365;
                        if ( (v344 & 7) != 0 )
                        {
                          v1343 = 0;
                          ullAddende = 0;
                          v350 = 56;
                          v351 = (unsigned __int8 *)v1245;
                          v352 = 0;
                          do
                          {
                            v1424 = *v351++;
                            if ( ullAddende >= 4 )
                            {
                              v353 = (v1424 << v350) | v1343;
                              v1343 = v353;
                            }
                            else
                            {
                              v352 |= v1424 << (v350 - 32);
                              v353 = v1343;
                            }
                            ++ullAddende;
                            v350 -= 8;
                          }
                          while ( (int)ullAddende < dwBytesc );
                          v1425 = v352;
                          ullAddendf = v352 ^ 0x92F65A5;
                          v354 = v353 ^ 0x699A899C;
                          LODWORD(v1539) = v354;
                          v355 = v352 ^ 0x92F65A5;
                          v346 = 0;
                          v1464 = (SIZE_T)v89;
                          v1525 = v88;
                          v1516 = v111;
                          ullAugendc = (ULONGLONG)v156;
                          v345 = (_DWORD *)v1472;
                          v356 = 0;
                          v357 = (_BYTE *)v1472;
                          do
                          {
                            Srcc = v357 + 1;
                            if ( v356 >= 4 )
                            {
                              v354 = __ROL4__(v354, 8);
                              v358 = v354;
                            }
                            else
                            {
                              v355 = __ROL4__(v355, 8);
                              v358 = v355;
                            }
                            *v357 = v358;
                            ++v356;
                            ++v357;
                          }
                          while ( v356 < dwBytesc );
                          v348 = Srcc;
                          v349 = v1365;
                          v359 = ullAddendf;
                          if ( (unsigned int)dwBytesc > 4 )
                          {
                            LODWORD(v1539) = (unsigned int)v1539 >> (8 * (8 - dwBytesc)) << (8 * (8 - dwBytesc));
                            v348 = Srcc;
LABEL_478:
                            v347 = v351;
                            goto LABEL_479;
                          }
                          LODWORD(v1539) = 0;
                          if ( (unsigned int)dwBytesc >= 4 )
                          {
                            goto LABEL_478;
                          }
                          v347 = v351;
                          v359 = ullAddendf >> (8 * (4 - dwBytesc)) << (8 * (4 - dwBytesc));
                          v348 = Srcc;
                        }
                        else
                        {
                          v359 = 0;
                          v1425 = 0;
                          v1343 = -1;
                          LODWORD(v1539) = 0;
                        }
LABEL_479:
                        if ( v1446 >> 3 )
                        {
                          v360 = HIDWORD(v1742);
                          ullAddendg = WORD2(v1742);
                          v361 = (char *)v348 + 7;
                          v362 = v347 + 2;
                          v363 = v1539;
                          v364 = v1425;
                          v365 = v1343;
                          v366 = v1446 >> 3;
                          v367 = HIDWORD(v1742) ^ 0xAB69605E;
                          do
                          {
                            v368 = v362[1] | ((*v362 | ((*(v362 - 1) | (*(v362 - 2) << 8)) << 8)) << 8);
                            v369 = v362[5] | ((v362[4] | ((v362[3] | (v362[2] << 8)) << 8)) << 8);
                            v370 = v368 ^ v359;
                            v371 = v370 ^ v360 ^ 0xAB69605E ^ v369 ^ v363;
                            v372 = (__ROL4__(v371 + 1419157410, 5) * ullAddendg + __ROL4__(v371, 10)) ^ v370;
                            v373 = (__ROR4__(v372 + v360, 9) * WORD1(v1742) - __ROL4__(v372, 2)) ^ v371;
                            v374 = (24670 * (v373 - ullAddendg) - (v373 >> 13)) ^ v372;
                            v375 = (__ROL4__(v374 ^ WORD1(v1742), 6) * HIWORD(v1742) - __ROL4__(v374, 2)) ^ v373;
                            v376 = (v360 - (v375 ^ 0xAB69605E)) ^ v374;
                            v377 = (WORD1(v1742) * (v376 ^ ullAddendg)) ^ __ROR4__(v376, 6) ^ v375;
                            v378 = (24670 * __ROR4__(v377 + v360, 15) + __ROL4__(v377, 2)) ^ v376;
                            v379 = (__ROR4__(v378 + 1419157410, 14) * HIWORD(v1742) - __ROL4__(v378, 8)) ^ v377;
                            v380 = (__ROR4__(v379 ^ 0xAB69605E, 12) * ullAddendg) ^ __ROR4__(v379, 10) ^ v378;
                            v381 = (v380 >> 10) ^ (WORD1(v1742) * (v380 ^ HIWORD(v1742))) ^ v379;
                            v382 = (HIWORD(v1742) * (__ROR4__(~v381, 5) + 24670)) ^ v380;
                            v383 = (v382 - HIWORD(v1742)) ^ 0xAB69605E ^ v381;
                            v384 = ((v383 >> 2) + __ROL4__(v383 ^ HIWORD(v1742), 2) * ullAddendg) ^ v382;
                            v385 = (__ROR4__(v384 - v360, 6) * WORD1(v1742) + __ROL4__(v384, 7)) ^ v383;
                            v386 = (24670 * (v385 ^ ullAddendg) + __ROR4__(v385, 9)) ^ v384;
                            v387 = (__ROL4__(v386 ^ WORD1(v1742), 5) * HIWORD(v1742) + __ROL4__(v386, 7)) ^ v385;
                            v388 = v367 ^ v387 ^ v386;
                            v389 = (ullAddendg * (__ROR4__(v388, 3) - WORD1(v1742))) ^ v387;
                            v390 = (24670 * __ROR4__(v389 - v360, 1) - __ROR4__(v389, 6)) ^ v388;
                            v391 = (__ROL4__(v390 - 1419157410, 3) * HIWORD(v1742) + __ROL4__(v390, 14)) ^ v389;
                            v392 = (__ROL4__(v391 - 1419157410, 15) * ullAddendg - __ROR4__(v391, 14)) ^ v390;
                            v393 = (v392 >> 3) ^ (WORD1(v1742) * (v392 ^ 0x605E)) ^ v391;
                            v394 = v364 ^ (24670 * __ROL4__(v393 ^ v360, 4)) ^ __ROL4__(v393, 2) ^ v392;
                            v395 = v365 ^ v393;
                            *(v361 - 4) = v394;
                            v396 = __ROR4__(v394, 8);
                            *v361 = v395;
                            v397 = __ROR4__(v395, 8);
                            *(v361 - 5) = v396;
                            v398 = __ROR4__(v396, 8);
                            *(v361 - 1) = v397;
                            v399 = __ROR4__(v397, 8);
                            *(v361 - 6) = v398;
                            v400 = __ROR4__(v398, 8);
                            *(v361 - 2) = v399;
                            v401 = __ROR4__(v399, 8);
                            *(v361 - 7) = v400;
                            *(v361 - 3) = v401;
                            v359 = __ROR4__(v400, 8);
                            v363 = __ROR4__(v401, 8);
                            v364 = v368;
                            v365 = v369;
                            v361 += 8;
                            --v366;
                            v362 += 8;
                          }
                          while ( v366 );
                          v346 = 0;
                          v88 = v1525;
                          v89 = (void *)v1464;
                          v111 = v1516;
                          v349 = v1365;
                          v345 = (_DWORD *)v1472;
                        }
                        for ( m = 0LL; m < v1446; ++m )
                        {
                          v346 ^= *((_BYTE *)v345 + m);
                        }
                        v156 = (_DWORD *)ullAugendc;
                        v1315 = (LPVOID)ullAugendc;
                        v1465 = (SIZE_T)v1453;
                        v1365 = v349;
                        if ( v346 != *(_QWORD *)(v1446 + v1245) )
                        {
                          operator delete(v345);
                          goto LABEL_490;
                        }
                        v1564 = 0;
                        v1629 = (ULONGLONG)v345;
                        if ( (unsigned int)v1446 < 4 )
                        {
                          v403 = STATUS_DATA_ERROR;
                          v1502 = v345;
                          v1365 = v349;
                          goto LABEL_467;
                        }
                        v1344 = *v345;
                        v403 = RtlULongLongAdd((ULONGLONG)v345, 4uLL, &v1629);
                        v1502 = v404;
                        v1365 = v405;
                        if ( v403 < 0 )
                        {
                          goto LABEL_467;
                        }
                        v403 = RtlUIntAdd(0, 4u, &v1564);
                        v1502 = v408;
                        v1365 = v406;
                        v1453 = v407;
                        v409 = v1490;
                        if ( v403 < 0 )
                        {
                          goto LABEL_467;
                        }
                        if ( (unsigned int)v1446 - v1564 < 4 )
                        {
                          goto LABEL_513;
                        }
                        v1426 = *(_DWORD *)v1629;
                        v403 = RtlULongLongAdd(v1629, 4uLL, &v1629);
                        v1502 = v410;
                        v1365 = v411;
                        v1453 = v412;
                        v156 = (_DWORD *)ullAugendc;
                        if ( v403 < 0 )
                        {
                          goto LABEL_467;
                        }
                        v403 = RtlUIntAdd(v1564, 4u, &v1564);
                        v1502 = v408;
                        v1365 = v406;
                        v1453 = v407;
                        v409 = v1490;
                        if ( v403 < 0 )
                        {
                          goto LABEL_467;
                        }
                        if ( (unsigned int)v1446 - v1564 < v1426 )
                        {
LABEL_513:
                          v1453 = v407;
                          v1490 = v409;
                        }
                        else
                        {
                          v403 = RtlUIntAdd(v1564, v1426, &v1564);
                          v1502 = v408;
                          v1365 = v406;
                          v1453 = v413;
                          v156 = (_DWORD *)ullAugendc;
                          if ( v403 < 0 )
                          {
                            goto LABEL_467;
                          }
                          if ( (unsigned __int64)v408 + (unsigned int)v1446 >= v1426 + v1629
                            && (unsigned __int64)v408 + (unsigned int)v1446 - v1426 - v1629 < 8 )
                          {
                            v1246 = 0LL;
                            v403 = 0;
                            ullAddendh = 0;
                            v1502 = v408;
                            v1365 = v406;
                            v1453 = (unsigned int *)v1465;
                            v156 = (_DWORD *)ullAugendc;
                            if ( v1629 )
                            {
                              v1447 = v1629;
                              v403 = RtlULongLongAdd(v1629, v1426, &v1630);
                              v1502 = v415;
                              v1365 = v414;
                              v1453 = (unsigned int *)v1465;
                              if ( v403 < 0 )
                              {
LABEL_466:
                                v156 = (_DWORD *)ullAugendc;
LABEL_467:
                                v87 = v403 | 0x10000000;
                                goto LABEL_468;
                              }
                              v1502 = v415;
                              v1365 = v414;
                              v1453 = (unsigned int *)v1465;
                              v156 = (_DWORD *)ullAugendc;
                              if ( v1447 < v1630 )
                              {
                                v1502 = v415;
                                v416 = v414;
                                v1365 = v414;
                                v417 = v1465;
                                v1453 = (unsigned int *)v1465;
                                v418 = v1490;
                                v419 = (ULONGLONG)v1529;
                                v420 = v1447;
                                while ( 1 )
                                {
                                  v1473 = v419;
                                  lpMemd = v418;
                                  v1466 = v417;
                                  v1526 = v416;
                                  v403 = RtlULongLongAdd(v420, 4uLL, &v1631);
                                  if ( v403 < 0 )
                                  {
                                    goto LABEL_466;
                                  }
                                  if ( v1631 > v1630 )
                                  {
                                    goto LABEL_517;
                                  }
                                  v403 = RtlUIntAdd(4u, *v421, &v1565);
                                  if ( v403 < 0 )
                                  {
                                    goto LABEL_467;
                                  }
                                  v403 = RtlULongLongAdd(v1447, v1565, &v1632);
                                  v1365 = v422;
                                  v1453 = v423;
                                  v1490 = v424;
                                  ullAugendc = (ULONGLONG)v1315;
                                  v1529 = (void *)v1473;
                                  if ( v403 < 0 )
                                  {
                                    goto LABEL_466;
                                  }
                                  v420 = v1632;
                                  v1447 = v1632;
                                  v425 = v1630;
                                  v1529 = (void *)v1473;
                                  if ( v1632 > v1630 )
                                  {
                                    v403 = STATUS_INVALID_PARAMETER;
                                    v1365 = v1526;
                                    v1453 = (unsigned int *)v1466;
                                    v1490 = lpMemd;
                                    goto LABEL_467;
                                  }
                                  ++ullAddendh;
                                  v416 = v1526;
                                  v1365 = v1526;
                                  v417 = v1466;
                                  v1453 = (unsigned int *)v1466;
                                  v418 = lpMemd;
                                  v1490 = lpMemd;
                                  ullAugendc = (ULONGLONG)v1315;
                                  v419 = v1473;
                                  if ( v1632 >= v1630 )
                                  {
                                    v1365 = v1526;
                                    v1453 = (unsigned int *)v1466;
                                    v1490 = lpMemd;
                                    ullAugendc = (ULONGLONG)v1315;
                                    v1529 = (void *)v1473;
                                    goto LABEL_519;
                                  }
                                }
                              }
                              v420 = v1447;
                              v425 = v1630;
LABEL_519:
                              if ( v420 != v425 )
                              {
LABEL_517:
                                v403 = STATUS_INVALID_PARAMETER;
                                goto LABEL_467;
                              }
                            }
                            v426 = v1426;
                            if ( v1426 )
                            {
                              v427 = GetProcessHeap();
                              v428 = HeapAlloc(v427, 8u, v1426);
                              v1246 = (size_t)v428;
                              v403 = 0;
                              if ( !v428 )
                              {
                                v403 = STATUS_NO_MEMORY;
                                goto LABEL_467;
                              }
                              v426 = v1426;
                            }
                            else
                            {
                              v428 = 0LL;
                            }
                            if ( v1629 )
                            {
                              memcpy_0(v428, (const void *)v1629, v426);
                            }
                            v1676[1] = v1246;
                            LODWORD(v1676[0]) = ullAddendh;
                            v156 = (_DWORD *)ullAugendc;
                            if ( v1344 != ullAddendh )
                            {
                              v403 = STATUS_DATA_ERROR;
                            }
                            goto LABEL_467;
                          }
                          v1453 = (unsigned int *)v1465;
                        }
                        v1365 = v406;
                        v1502 = v408;
                        v403 = STATUS_DATA_ERROR;
                        v156 = (_DWORD *)ullAugendc;
                        goto LABEL_467;
                      }
LABEL_355:
                      if ( !v156 )
                      {
                        goto LABEL_357;
                      }
                      goto LABEL_356;
                    }
LABEL_530:
                    v87 = -805306219;
                    LODWORD(v1542) = -805306219;
                    v1490 = (UINT *)v1463;
                    v1529 = v309;
                    goto LABEL_355;
                  }
                }
LABEL_423:
                v87 = -805306306;
                goto LABEL_468;
              }
              v87 = -805306219;
            }
            v1490 = (UINT *)v1463;
            v111 = (void *)dwBytesa;
            goto LABEL_401;
          }
LABEL_354:
          v87 = -805306345;
          LODWORD(v1542) = -805306345;
          v156 = (_DWORD *)ullAugendb;
          goto LABEL_355;
        }
        v242 = v1395;
      }
      else
      {
        v242 = v1395;
      }
      v1395 = v242;
      goto LABEL_298;
    }
  }
  v87 = -805306367;
  LODWORD(v1542) = -805306367;
LABEL_356:
  v285 = GetProcessHeap();
  HeapFree(v285, 0, v156);
LABEL_357:
  if ( v1490 )
  {
    v1234 = (void *)*((_QWORD *)v1490 + 1);
    if ( v1234 )
    {
      v286 = GetProcessHeap();
      HeapFree(v286, 0, v1234);
      *((_QWORD *)v1490 + 1) = 0LL;
    }
    v1235 = (void *)*((_QWORD *)v1490 + 3);
    if ( v1235 )
    {
      v287 = GetProcessHeap();
      HeapFree(v287, 0, v1235);
      *((_QWORD *)v1490 + 3) = 0LL;
    }
    v1236 = (void *)*((_QWORD *)v1490 + 5);
    if ( v1236 )
    {
      v288 = GetProcessHeap();
      HeapFree(v288, 0, v1236);
      *((_QWORD *)v1490 + 5) = 0LL;
    }
    v289 = GetProcessHeap();
    HeapFree(v289, 0, v1490);
  }
  if ( v1529 )
  {
    v290 = GetProcessHeap();
    HeapFree(v290, 0, v1529);
  }
  if ( v1453 )
  {
    v291 = GetProcessHeap();
    HeapFree(v291, 0, v1453);
  }
  if ( v1365 )
  {
    v1237 = (void *)v1365[1];
    if ( v1237 )
    {
      v292 = GetProcessHeap();
      HeapFree(v292, 0, v1237);
      v1365[1] = 0LL;
    }
    v1238 = (void *)v1365[3];
    if ( v1238 )
    {
      v293 = GetProcessHeap();
      HeapFree(v293, 0, v1238);
      v1365[3] = 0LL;
    }
    v1239 = (void *)v1365[5];
    if ( v1239 )
    {
      v294 = GetProcessHeap();
      HeapFree(v294, 0, v1239);
      v1365[5] = 0LL;
    }
    v295 = GetProcessHeap();
    HeapFree(v295, 0, v1365);
  }
  if ( v1502 )
  {
    v296 = GetProcessHeap();
    HeapFree(v296, 0, v1502);
  }
  v118 = v1498;
  v96 = v1498;
  if ( v87 < 0 )
  {
    goto LABEL_594;
  }
  if ( !LODWORD(v1676[0]) )
  {
    v87 = -1073425151;
    goto LABEL_114;
  }
  if ( !v1676[1] )
  {
LABEL_150:
    v87 = -1073741811;
LABEL_166:
    LODWORD(v1542) = v87;
LABEL_168:
    v96 = v118;
    goto LABEL_594;
  }
  v1633 = v1676[1];
  v429 = *(_DWORD *)v1676[1];
  v87 = RtlULongLongAdd(v1676[1], 4uLL, &v1633);
  LODWORD(v1542) = v87;
  if ( v87 < 0 )
  {
    goto LABEL_168;
  }
  v431 = (int *)v1633;
  if ( !v429 )
  {
    v431 = 0LL;
  }
  v1633 = (ULONGLONG)v431;
  if ( v429 != v430 )
  {
    goto LABEL_164;
  }
  v87 = *v431;
  LODWORD(v1542) = v87;
  if ( v87 == -805306333 )
  {
    v1572 = -2147024774;
LABEL_542:
    if ( LODWORD(v1676[0]) != 6 )
    {
LABEL_165:
      v87 = -1073425151;
      goto LABEL_166;
    }
    if ( v1676[1] )
    {
      v432 = v1676[1];
      v1634 = v1676[1];
      v433 = 0;
      while ( 1 )
      {
        v87 = RtlULongLongAdd(v432, 4uLL, &v1634);
        LODWORD(v1542) = v87;
        if ( v87 < 0 )
        {
          goto LABEL_168;
        }
        v87 = RtlULongLongAdd(v1634, v434, &v1634);
        LODWORD(v1542) = v87;
        if ( v87 < 0 )
        {
          goto LABEL_168;
        }
        ++v433;
        v432 = v1634;
        if ( v433 )
        {
          v435 = *(_DWORD *)v1634;
          v87 = RtlULongLongAdd(v1634, 4uLL, &v1634);
          LODWORD(v1542) = v87;
          if ( v87 < 0 )
          {
            goto LABEL_168;
          }
          v437 = (size_t *)v1634;
          if ( !v435 )
          {
            v437 = v436;
          }
          v1634 = (ULONGLONG)v437;
          if ( v435 != 8 )
          {
            goto LABEL_164;
          }
          v1247 = *v437;
          if ( (size_t *)v1676[1] == v436 )
          {
            goto LABEL_150;
          }
          v438 = v1676[1];
          v1635 = v1676[1];
          v439 = (unsigned int)v436;
          while ( 1 )
          {
            v87 = RtlULongLongAdd(v438, 4uLL, &v1635);
            LODWORD(v1542) = v87;
            if ( v87 < 0 )
            {
              goto LABEL_168;
            }
            v87 = RtlULongLongAdd(v1635, v440, &v1635);
            LODWORD(v1542) = v87;
            if ( v87 < 0 )
            {
              goto LABEL_168;
            }
            ++v439;
            v438 = v1635;
            if ( v439 >= 2 )
            {
              v441 = *(_DWORD *)v1635;
              v87 = RtlULongLongAdd(v1635, 4uLL, &v1635);
              LODWORD(v1542) = v87;
              if ( v87 < 0 )
              {
                goto LABEL_168;
              }
              v443 = (int *)v1635;
              if ( !v441 )
              {
                v443 = v442;
              }
              v1635 = (ULONGLONG)v443;
              if ( v441 != 4 )
              {
                goto LABEL_164;
              }
              v1345 = *v443;
              if ( (int *)v1676[1] == v442 )
              {
                goto LABEL_150;
              }
              v444 = v1676[1];
              v1636 = v1676[1];
              v445 = (unsigned int)v442;
              while ( 1 )
              {
                v87 = RtlULongLongAdd(v444, 4uLL, &v1636);
                LODWORD(v1542) = v87;
                if ( v87 < 0 )
                {
                  goto LABEL_168;
                }
                v87 = RtlULongLongAdd(v1636, v446, &v1636);
                LODWORD(v1542) = v87;
                if ( v87 < 0 )
                {
                  goto LABEL_168;
                }
                ++v445;
                v444 = v1636;
                if ( v445 >= 3 )
                {
                  v87 = RtlULongLongAdd(v1636, 4uLL, &v1636);
                  LODWORD(v1542) = v87;
                  if ( v87 >= 0 )
                  {
                    v448 = v1636;
                    if ( !v447 )
                    {
                      v448 = 0LL;
                    }
                    v1636 = v448;
                    if ( v1676[1] )
                    {
                      v449 = (unsigned int *)v1676[1];
                      v1637 = v1676[1];
                      v450 = 0;
                      while ( 1 )
                      {
                        v1427 = *v449;
                        v87 = RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v1637);
                        LODWORD(v1542) = v87;
                        if ( v87 < 0 )
                        {
                          break;
                        }
                        v87 = RtlULongLongAdd(v1637, v1427, &v1637);
                        LODWORD(v1542) = v87;
                        if ( v87 < 0 )
                        {
                          break;
                        }
                        ++v450;
                        v449 = (unsigned int *)v1637;
                        if ( v450 >= 4 )
                        {
                          v451 = *(_DWORD *)v1637;
                          v87 = RtlULongLongAdd(v1637, 4uLL, &v1637);
                          LODWORD(v1542) = v87;
                          if ( v87 < 0 )
                          {
                            goto LABEL_168;
                          }
                          v452 = (unsigned int *)v1637;
                          if ( !v451 )
                          {
                            v452 = 0LL;
                          }
                          v1637 = (ULONGLONG)v452;
                          if ( v451 != 4 )
                          {
                            goto LABEL_164;
                          }
                          v1428 = *v452;
                          if ( !v1676[1] )
                          {
                            goto LABEL_150;
                          }
                          v453 = (unsigned int *)v1676[1];
                          v1638 = v1676[1];
                          v454 = 0;
                          while ( 1 )
                          {
                            ullAddendi = *v453;
                            v87 = RtlULongLongAdd((ULONGLONG)v453, 4uLL, &v1638);
                            LODWORD(v1542) = v87;
                            if ( v87 < 0 )
                            {
                              goto LABEL_230;
                            }
                            v87 = RtlULongLongAdd(v1638, ullAddendi, &v1638);
                            LODWORD(v1542) = v87;
                            if ( v87 < 0 )
                            {
                              goto LABEL_230;
                            }
                            ++v454;
                            v453 = (unsigned int *)v1638;
                            if ( v454 >= 5 )
                            {
                              v455 = *(_DWORD *)v1638;
                              v456 = RtlULongLongAdd(v1638, 4uLL, &v1638);
                              v87 = v456;
                              LODWORD(v1542) = v456;
                              if ( v456 < 0 )
                              {
                                LODWORD(v1542) = v456;
                                goto LABEL_168;
                              }
                              v459 = (int *)v1638;
                              if ( !v455 )
                              {
                                v459 = 0LL;
                              }
                              v1638 = (ULONGLONG)v459;
                              if ( v455 != 4 )
                              {
                                goto LABEL_164;
                              }
                              v96 = *v459;
                              if ( *(_QWORD *)v1432 != v1247 )
                              {
                                goto LABEL_165;
                              }
                              v1568 = v1345;
                              if ( v1428 > 4 || (unsigned int)v458 > 4 )
                              {
                                v87 = -2147024774;
                                goto LABEL_114;
                              }
                              memcpy_0(v111, v457, v458);
                              goto LABEL_592;
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v87 = -1073741811;
                      LODWORD(v1542) = -1073741811;
                    }
                  }
                  goto LABEL_230;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_150;
  }
  v1572 = v87;
  if ( v87 == -2147024774 )
  {
    goto LABEL_542;
  }
  v96 = v118;
  v1572 = v87;
  if ( v87 >= 0 )
  {
    goto LABEL_542;
  }
LABEL_594:
  *(_QWORD *)uAugend = 0LL;
  v460 = (void *)v1675;
  if ( v1675 )
  {
    v461 = GetProcessHeap();
    HeapFree(v461, 0, v460);
    v1675 = 0LL;
  }
  v1676[0] = 0LL;
  v462 = (void *)v1676[1];
  if ( v1676[1] )
  {
    v463 = GetProcessHeap();
    HeapFree(v463, 0, v462);
    v1676[1] = 0LL;
  }
  if ( v88 )
  {
    v464 = GetProcessHeap();
    HeapFree(v464, 0, v88);
  }
  if ( v89 )
  {
    v465 = GetProcessHeap();
    HeapFree(v465, 0, v89);
  }
  if ( v87 < 0 )
  {
    goto LABEL_1584;
  }
  if ( v96 )
  {
    v1639 = 0LL;
    dword_1801CF908 = v96;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    v467 = 0;
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
      goto LABEL_1229;
    }
    v1248 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0F8[0])(0LL, 0LL, 1027LL);
    if ( !v1248 )
    {
      GetLastError();
LABEL_1229:
      SH<void *,SH_HANDLE>::Reset(&v1639);
      v910 = 0LL;
      v911 = 0LL;
      v1685 = 0LL;
      *(_OWORD *)v1688 = 0LL;
      v912 = GetProcessHeap();
      v913 = HeapAlloc(v912, 8u, 0xA0uLL);
      if ( !v913 )
      {
        goto LABEL_1575;
      }
      v910 = v913;
      *v913 = xmmword_1801CED60[0];
      v913[1] = xmmword_1801CED60[1];
      v913[2] = xmmword_1801CED60[2];
      v913[3] = xmmword_1801CED60[3];
      v913[4] = xmmword_1801CED60[4];
      v913[5] = xmmword_1801CED60[5];
      v913[6] = xmmword_1801CED60[6];
      v913[7] = xmmword_1801CED60[7];
      v913[8] = xmmword_1801CED60[8];
      v913[9] = xmmword_1801CED60[9];
      v914 = GetProcessHeap();
      v915 = HeapAlloc(v914, 8u, 8uLL);
      v916 = v915;
      if ( !v915 )
      {
        goto LABEL_1575;
      }
      *v915 = qword_1801CECA0;
      v1450 = __rdtsc();
      v1575 = 0;
      v911 = v916;
      if ( RtlUIntAdd(4u, 4u, &v1576) < 0 )
      {
        goto LABEL_1575;
      }
      if ( RtlUIntAdd(0, v1576, &v1575) < 0 )
      {
        goto LABEL_1575;
      }
      if ( RtlUIntAdd(v917, 0xA0u, &v1577) < 0 )
      {
        goto LABEL_1575;
      }
      v918 = RtlUIntAdd(v1575, v1577, &v1575);
      if ( (v921 | v918) < 0 )
      {
        goto LABEL_1575;
      }
      if ( RtlUIntAdd(v920, v919 + 8, &v1578) < 0 )
      {
        goto LABEL_1575;
      }
      v922 = RtlUIntAdd(v1575, v1578, &v1575);
      if ( (v925 | v922) < 0 )
      {
        goto LABEL_1575;
      }
      if ( RtlUIntAdd(v924, v923 + 8, v1579) < 0 )
      {
        goto LABEL_1575;
      }
      v926 = RtlUIntAdd(v1575, v1579[0], &v1575);
      if ( (v927 | v926) < 0 )
      {
        goto LABEL_1575;
      }
      v1684[1] = v1575;
      v928 = v1575;
      v929 = GetProcessHeap();
      v930 = HeapAlloc(v929, 8u, v928);
      if ( !v930 )
      {
        goto LABEL_1575;
      }
      v1685 = (ULONGLONG)v930;
      v1684[0] = 0;
      v1654[3] = v930;
      v1476 = (ULONGLONG)v916;
      v1249 = (size_t)v910;
      v931 = 0LL;
      if ( RtlULongLongAdd((ULONGLONG)v930, 4uLL, &v1689) < 0 || v933 + 2 > (_DWORD *)((char *)v933 + v1684[1]) )
      {
        goto LABEL_1575;
      }
      *v933 = 4;
      *(_DWORD *)v1689 = 4;
      v934 = ++v1684[0];
      if ( v1685 )
      {
        v936 = (UINT *)v1685;
        v1655 = v1685;
        lpModuleNamef = 0;
        if ( v934 )
        {
          do
          {
            if ( RtlUIntAdd(4u, *v936, &v1581) < 0 || RtlULongLongAdd(v937, v1581, &v1655) < 0 )
            {
              goto LABEL_1575;
            }
            ++lpModuleNamef;
            v1476 = (ULONGLONG)v911;
            v1249 = (size_t)v910;
            v936 = (UINT *)v1655;
          }
          while ( lpModuleNamef < v938 );
          v931 = 0LL;
        }
        if ( RtlULongLongAdd((ULONGLONG)v936, 4uLL, &v1673) < 0 || (unsigned __int64)v939 + v940 + 4 > v1685 + v1684[1] )
        {
          goto LABEL_1575;
        }
        *v939 = v940;
        memcpy_0((void *)v1673, v910, v940);
        v935 = 4LL;
      }
      else if ( RtlUIntAdd(4u, v932, &v1580) < 0 || RtlUIntAdd(v1684[1], v1580, &v1684[1]) < 0 )
      {
        goto LABEL_1575;
      }
      v941 = ++v1684[0];
      if ( v911 )
      {
        if ( v1685 )
        {
          v944 = (UINT *)v1685;
          v1656 = v1685;
          lpModuleNameg = 0;
          if ( v941 )
          {
            do
            {
              if ( RtlUIntAdd(4u, *v944, &v1583) < 0 || RtlULongLongAdd(v945, v1583, &v1656) < 0 )
              {
                goto LABEL_1575;
              }
              ++lpModuleNameg;
              v1476 = (ULONGLONG)v911;
              v1249 = (size_t)v910;
              v944 = (UINT *)v1656;
            }
            while ( lpModuleNameg < v946 );
            v931 = 0LL;
            v935 = 4LL;
          }
          if ( RtlULongLongAdd((ULONGLONG)v944, v935, v1672) < 0 || (unsigned __int64)(v947 + 3) > v1685 + v1684[1] )
          {
            goto LABEL_1575;
          }
          *v947 = 8;
          memcpy_0((void *)v1672[0], v911, 8uLL);
          v943 = 4LL;
          v942 = 1;
        }
        else if ( RtlUIntAdd(v935, 8u, &v1582) < 0 || RtlUIntAdd(v1684[1], v1582, &v1684[1]) < 0 )
        {
          goto LABEL_1575;
        }
        v948 = v942 + v1684[0];
        v1684[0] += v942;
        if ( v1685 )
        {
          v951 = (UINT *)v1685;
          v1657 = v1685;
          if ( v948 )
          {
            do
            {
              if ( RtlUIntAdd(4u, *v951, &v1585) < 0 || RtlULongLongAdd(v952, v1585, &v1657) < 0 )
              {
                goto LABEL_1575;
              }
              LODWORD(v931) = (_DWORD)v931 + 1;
              v1476 = (ULONGLONG)v911;
              v1249 = (size_t)v910;
              v951 = (UINT *)v1657;
            }
            while ( (unsigned int)v931 < v948 );
            v943 = 4LL;
          }
          v931 = 0LL;
          if ( RtlULongLongAdd((ULONGLONG)v951, v943, v1677) < 0 || (unsigned __int64)(v953 + 3) > v1685 + v1684[1] )
          {
            goto LABEL_1575;
          }
          *v953 = 8;
          *(_QWORD *)v1677[0] = v1450;
          ++v1684[0];
        }
        else
        {
          if ( RtlUIntAdd(v943, 8u, &v1584) < 0 || RtlUIntAdd(v1684[1], v1584, &v1684[1]) < 0 )
          {
            goto LABEL_1575;
          }
          v1684[0] += v949;
        }
        if ( RtlUIntAdd(v950, v950, v1607) >= 0 )
        {
          v955 = v1607[0];
          v1587 = v1607[0];
          if ( RtlUIntAdd(v954, 8u, &v1588) >= 0 && RtlUIntAdd(v955, v1588, &v1587) >= 0 )
          {
            lpModuleNameh = v1587;
            v1451 = 0LL;
            v1317 = 0LL;
            Srcq = 0LL;
            ullAugendi = 0;
            dwBytesm = 0LL;
            v1288 = 0LL;
            lpMemk = 0LL;
            v1508 = __rdtsc();
            v1589 = 8;
            v956 = RtlUIntAdd(8u, v1684[1], &v1589);
            if ( v956 >= 0 )
            {
              v959 = (v1589 + 7) & 0xFFFFFFF8;
              if ( v959 < v1589 )
              {
                goto LABEL_1575;
              }
              v1589 = (v1589 + 7) & 0xFFFFFFF8;
              v960 = v959;
              v961 = GetProcessHeap();
              v962 = HeapAlloc(v961, 8u, v960);
              v1532 = (ULONGLONG)v962;
              if ( !v962 )
              {
                goto LABEL_1575;
              }
              v1658[0] = (ULONGLONG)v962;
              *v962 = v1684[0];
              v956 = RtlULongLongAdd((ULONGLONG)v962, 4uLL, v1658);
              v1538 = v963;
              v1476 = (ULONGLONG)v911;
              v1249 = (size_t)v910;
              if ( v956 < 0
                || (v964 = v1658[0],
                    *(_DWORD *)v1658[0] = v1684[1],
                    v956 = RtlULongLongAdd(v964, 4uLL, v1658),
                    v1538 = v965,
                    v1476 = (ULONGLONG)v911,
                    v1249 = (size_t)v910,
                    v956 < 0) )
              {
                v966 = GetProcessHeap();
                HeapFree(v966, 0, (LPVOID)v1538);
                v957 = 0;
              }
              else
              {
                *(_QWORD *)(v1589 + v965 - 8) = v1508;
                memcpy_0((void *)v1658[0], (const void *)v1685, v1684[1]);
                v931 = (unsigned __int8 *)v1532;
                v1451 = v1532;
                v957 = v1589;
                v1476 = (ULONGLONG)v911;
                v1249 = (size_t)v910;
              }
              v958 = 0LL;
            }
            v967 = v956 | 0x10000000;
            if ( v967 < 0 )
            {
              goto LABEL_1359;
            }
            v1509 = v958;
            if ( v931 )
            {
              v968 = v957;
              v1374 = (LPVOID)v957;
              if ( !v957 || (v1458 = v957 + 8, v969 = (SIZE_T)operator new(v957 + 8LL), (v1533 = (char *)v969) == 0LL) )
              {
                v967 = -805306367;
LABEL_1360:
                v1063 = GetProcessHeap();
                HeapFree(v1063, 0, v931);
LABEL_1361:
                if ( v1317 )
                {
                  v1064 = (void *)v1317[1];
                  if ( v1064 )
                  {
                    v1065 = GetProcessHeap();
                    HeapFree(v1065, 0, v1064);
                    v1317[1] = 0LL;
                  }
                  v1066 = (void *)v1317[3];
                  if ( v1066 )
                  {
                    v1067 = GetProcessHeap();
                    HeapFree(v1067, 0, v1066);
                    v1317[3] = 0LL;
                  }
                  v1068 = (void *)v1317[5];
                  if ( v1068 )
                  {
                    v1069 = GetProcessHeap();
                    HeapFree(v1069, 0, v1068);
                    v1317[5] = 0LL;
                  }
                  v1070 = GetProcessHeap();
                  HeapFree(v1070, 0, v1317);
                }
                if ( Srcq )
                {
                  v1071 = GetProcessHeap();
                  HeapFree(v1071, 0, Srcq);
                }
                if ( dwBytesm )
                {
                  v1072 = GetProcessHeap();
                  HeapFree(v1072, 0, dwBytesm);
                }
                if ( v1288 )
                {
                  v1073 = (void *)*((_QWORD *)v1288 + 1);
                  if ( v1073 )
                  {
                    v1074 = GetProcessHeap();
                    HeapFree(v1074, 0, v1073);
                    *((_QWORD *)v1288 + 1) = 0LL;
                  }
                  v1075 = (void *)*((_QWORD *)v1288 + 3);
                  if ( v1075 )
                  {
                    v1076 = GetProcessHeap();
                    HeapFree(v1076, 0, v1075);
                    *((_QWORD *)v1288 + 3) = 0LL;
                  }
                  v1077 = (void *)*((_QWORD *)v1288 + 5);
                  if ( v1077 )
                  {
                    v1078 = GetProcessHeap();
                    HeapFree(v1078, 0, v1077);
                    *((_QWORD *)v1288 + 5) = 0LL;
                  }
                  v1079 = GetProcessHeap();
                  HeapFree(v1079, 0, v1288);
                }
                if ( lpMemk )
                {
                  v1080 = GetProcessHeap();
                  HeapFree(v1080, 0, lpMemk);
                }
                if ( v967 >= 0 )
                {
                  if ( LODWORD(v1688[0]) )
                  {
                    v1081 = (_DWORD *)v1688[1];
                    if ( v1688[1] )
                    {
                      v1667 = v1688[1];
                      if ( RtlULongLongAdd(v1688[1], 4uLL, &v1667) >= 0 )
                      {
                        v1084 = (int *)v1667;
                        if ( !*v1081 )
                        {
                          v1084 = 0LL;
                        }
                        v1667 = (ULONGLONG)v1084;
                        if ( *v1081 == (_DWORD)v1083 && *v1084 >= 0 && v1081 && LODWORD(v1688[0]) > 1 )
                        {
                          v1668[0] = v1082;
                          v1085 = 0;
                          while ( RtlULongLongAdd(v1082, v1083, v1668) >= 0
                               && RtlULongLongAdd(v1668[0], v1086, v1668) >= 0 )
                          {
                            ++v1085;
                            v1082 = v1668[0];
                            if ( v1085 )
                            {
                              RtlULongLongAdd(v1668[0], v1083, v1668);
                              goto LABEL_1575;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_1575;
              }
              v970 = 0;
              v1233 = 0;
              v971 = 0LL;
              if ( v968 )
              {
                do
                {
                  v970 ^= v931[v971++];
                }
                while ( v971 < v968 );
                v1233 = v970;
              }
              v1743 = 0xC81ECB17B1B54A58uLL;
              v972 = v931;
              v1538 = v969;
              v973 = 0;
              v974 = -1;
              v1439 = 0;
              v1469 = 0;
              v975 = (unsigned __int64)v1374;
              v976 = (unsigned __int8)v1374 & 7;
              if ( ((unsigned __int8)v1374 & 7) != 0 )
              {
                v977 = 0;
                v978 = 0;
                v1527 = 0;
                v979 = 56;
                do
                {
                  v980 = *v972++;
                  if ( v978 >= 4 )
                  {
                    v977 |= v980 << v979;
                  }
                  else
                  {
                    v973 |= v980 << (v979 - 32);
                  }
                  v1439 = v977;
                  v1469 = v973;
                  v978 = v1527 + 1;
                  v1527 = v978;
                  v979 -= 8;
                }
                while ( (int)v978 < (int)v976 );
                v973 ^= 0xB17A307A;
                v981 = v977 ^ 0x42F6B18D;
                v982 = v973;
                v983 = v981;
                v1476 = (ULONGLONG)v911;
                v1249 = (size_t)v910;
                v1451 = (ULONGLONG)v931;
                v87 = v1542;
                v984 = (_BYTE *)v1538;
                v985 = 0;
                do
                {
                  v1538 = (SIZE_T)(v984 + 1);
                  if ( v985 >= 4 )
                  {
                    v983 = __ROL4__(v983, 8);
                    v986 = v983;
                  }
                  else
                  {
                    v982 = __ROL4__(v982, 8);
                    v986 = v982;
                  }
                  *v984 = v986;
                  ++v985;
                  v984 = (_BYTE *)v1538;
                }
                while ( v985 < (int)v976 );
                v969 = v1538;
                v970 = v1233;
                v975 = (unsigned __int64)v1374;
                if ( v976 <= 4 )
                {
                  v974 = 0;
                  if ( v976 >= 4 )
                  {
                    goto LABEL_1313;
                  }
                  v973 = v973 >> (8 * (4 - v976)) << (8 * (4 - v976));
                }
                else
                {
                  v974 = v981 >> (8 * (8 - v976)) << (8 * (8 - v976));
                }
                v969 = v1538;
              }
LABEL_1313:
              v1538 = v975 >> 3;
              if ( v975 >> 3 )
              {
                v987 = WORD2(v1743);
                v1528 = HIWORD(v1743);
                v988 = (_BYTE *)(v969 + 7);
                v989 = v972 + 2;
                v990 = v1538;
                v991 = HIDWORD(v1743) ^ 0xB1B54A58;
                do
                {
                  v992 = v989[1] | ((*v989 | ((*(v989 - 1) | (*(v989 - 2) << 8)) << 8)) << 8);
                  v993 = v989[5] | ((v989[4] | ((v989[3] | (v989[2] << 8)) << 8)) << 8);
                  v994 = v993 ^ v974;
                  v989 += 8;
                  v995 = v992 ^ HIDWORD(v1743) ^ (v994 - 19032) ^ v973;
                  v996 = (__ROR4__(v995 ^ HIDWORD(v1743), 15) * WORD1(v1743) + __ROR4__(v995, 7)) ^ v994;
                  v997 = (v987 * __ROR4__(v996 - 1313519016, 9) - __ROR4__(v996, 10)) ^ v995;
                  v998 = (HIWORD(v1743) * __ROL4__(v987 ^ v997, 4) + __ROL4__(v997, 5)) ^ v996;
                  v999 = (HIDWORD(v1743) - (v998 ^ 0xB1B54A58)) ^ v997;
                  v1000 = (WORD1(v1743) * (v999 - 19032) - (v999 >> 6)) ^ v998;
                  v1001 = (19032 * (v987 ^ __ROR4__(v1000, 15))) ^ v999;
                  v1002 = (v987 * (HIWORD(v1743) + __ROR4__(~v1001, 3))) ^ v1000;
                  v1003 = (v1002 - 19032 - HIDWORD(v1743)) ^ v1001;
                  v1004 = (WORD1(v1743) * (v1528 ^ v1003)) ^ __ROR4__(v1003, 10) ^ v1002;
                  v1005 = (v987 * __ROL4__(v1004 ^ 0x4A58, 6)) ^ __ROR4__(v1004, 3) ^ v1003;
                  v1006 = (19032 * (__ROR4__(v1005, 15) - HIWORD(v1743))) ^ v1004;
                  v1007 = (v1006 >> 15) ^ (19032 * __ROL4__(v1006 - v987, 3)) ^ (v1006 >> 1) ^ (19032
                                                                                              * (HIWORD(v1743) ^ v1006)) ^ v1005;
                  v1008 = (WORD1(v1743) * (v1007 - v987) - (v1007 >> 13)) ^ v1006;
                  v1009 = (v987 * __ROR4__(-1313519016 - v1008, 9)) ^ __ROR4__(v1008, 11) ^ v1007;
                  v1010 = (v1009 + 1313519016 - HIWORD(v1743)) ^ v1008;
                  v1011 = (19032 * (v1010 ^ WORD1(v1743)) - __ROR4__(v1010, 7)) ^ v1009;
                  v1012 = (__ROL4__(HIWORD(v1743) ^ v1011, 4) * WORD1(v1743) - __ROR4__(v1011, 16)) ^ v1010;
                  v1013 = (v987 * __ROR4__(-1313519016 - v1012, 10) + __ROR4__(v1012, 4)) ^ v1011;
                  v1014 = (HIWORD(v1743) * __ROR4__(v1013 + 1313519016, 4)) ^ __ROR4__(v1013, 9) ^ v1012;
                  v1015 = (19032 * __ROL4__(HIDWORD(v1743) ^ v1014, 8) - __ROL4__(v1014, 2)) ^ v1013;
                  v1016 = (__ROR4__(HIDWORD(v1743) - v1015, 11) * WORD1(v1743) - __ROR4__(v1015, 12)) ^ v1014;
                  v1017 = (v1016 >> 8) ^ (v987 * (v1016 ^ WORD1(v1743))) ^ v1015;
                  v1018 = v1017 ^ v991;
                  v1019 = v1469 ^ v1017;
                  v1020 = v1439 ^ v1018 ^ v1016;
                  *(v988 - 4) = v1019;
                  v1021 = __ROR4__(v1019, 8);
                  *v988 = v1020;
                  v1022 = __ROR4__(v1020, 8);
                  *(v988 - 5) = v1021;
                  v1023 = __ROR4__(v1021, 8);
                  *(v988 - 1) = v1022;
                  v1024 = __ROR4__(v1022, 8);
                  *(v988 - 6) = v1023;
                  v1025 = __ROR4__(v1023, 8);
                  *(v988 - 2) = v1024;
                  v1026 = __ROR4__(v1024, 8);
                  *(v988 - 7) = v1025;
                  *(v988 - 3) = v1026;
                  v973 = __ROR4__(v1025, 8);
                  v974 = __ROR4__(v1026, 8);
                  v1469 = v992;
                  v1439 = v993;
                  v988 += 8;
                  --v990;
                }
                while ( v990 );
                v970 = v1233;
                v87 = v1542;
                v910 = (void *)v1249;
                v911 = (void *)v1476;
                v931 = (unsigned __int8 *)v1451;
                v975 = (unsigned __int64)v1374;
              }
              *(_QWORD *)&v1533[v975] = v970;
              v1658[4] = 160LL;
              v1027 = GetProcessHeap();
              v1028 = (const void **)HeapAlloc(v1027, 8u, 0x30uLL);
              if ( v1028 )
              {
                *(_DWORD *)v1028 = v1458;
                v1030 = GetProcessHeap();
                v1031 = HeapAlloc(v1030, 8u, v1458);
                if ( !v1031 )
                {
                  goto LABEL_1338;
                }
                v1028[1] = v1031;
                memcpy_0(v1031, v1533, v1458);
                *((_DWORD *)v1028 + 4) = 160;
                v1032 = GetProcessHeap();
                v1033 = HeapAlloc(v1032, 8u, 0xA0uLL);
                if ( !v1033 )
                {
                  goto LABEL_1338;
                }
                v1028[3] = v1033;
                *v1033 = xmmword_1801CECB0[0];
                v1033[1] = xmmword_1801CECB0[1];
                v1033[2] = xmmword_1801CECB0[2];
                v1033[3] = xmmword_1801CECB0[3];
                v1033[4] = xmmword_1801CECB0[4];
                v1033[5] = xmmword_1801CECB0[5];
                v1033[6] = xmmword_1801CECB0[6];
                v1033[7] = xmmword_1801CECB0[7];
                v1033[8] = xmmword_1801CECB0[8];
                v1033[9] = xmmword_1801CECB0[9];
                *((_DWORD *)v1028 + 8) = 8;
                v1034 = GetProcessHeap();
                v1035 = HeapAlloc(v1034, 8u, 8uLL);
                v1029 = 0;
                if ( v1035 )
                {
                  v1028[5] = v1035;
                  *v1035 = qword_1801CED50;
                  v1509 = 0LL;
                }
                else
                {
LABEL_1338:
                  v1029 = -1073741801;
                  v1253 = (void *)v1028[1];
                  if ( v1253 )
                  {
                    v1046 = GetProcessHeap();
                    HeapFree(v1046, 0, v1253);
                    v1028[1] = 0LL;
                  }
                  v1254 = (void *)v1028[3];
                  if ( v1254 )
                  {
                    v1047 = GetProcessHeap();
                    HeapFree(v1047, 0, v1254);
                    v1028[3] = 0LL;
                  }
                  v1255 = (void *)v1028[5];
                  if ( v1255 )
                  {
                    v1048 = GetProcessHeap();
                    HeapFree(v1048, 0, v1255);
                    v1028[5] = 0LL;
                  }
                  v1049 = GetProcessHeap();
                  HeapFree(v1049, 0, v1028);
                  v1028 = 0LL;
                }
              }
              else
              {
                v1029 = -1073741801;
                v1028 = 0LL;
              }
              v1317 = v1028;
              v1036 = GetProcessHeap();
              HeapFree(v1036, 0, v1533);
              v1037 = v1509;
              if ( v1509 )
              {
                v1250 = (void *)v1509[1];
                if ( v1250 )
                {
                  v1038 = GetProcessHeap();
                  HeapFree(v1038, 0, v1250);
                  v1037 = v1509;
                  v1509[1] = 0LL;
                }
                v1251 = (void *)v1037[3];
                if ( v1251 )
                {
                  v1039 = GetProcessHeap();
                  HeapFree(v1039, 0, v1251);
                  v1037 = v1509;
                  v1509[3] = 0LL;
                }
                v1252 = (void *)v1037[5];
                if ( v1252 )
                {
                  v1040 = GetProcessHeap();
                  HeapFree(v1040, 0, v1252);
                  v1509[5] = 0LL;
                }
                v1041 = GetProcessHeap();
                HeapFree(v1041, 0, v1509);
                v1317 = v1028;
              }
              v967 = v1029 | 0x10000000;
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v1459 = v1028 + 4;
              v1534 = v1028 + 2;
              v1590 = 4;
              v1043 = RtlUIntAdd(4u, *(_DWORD *)v1028, &v1590);
              if ( v1043 >= 0 )
              {
                v1043 = RtlUIntAdd(v1590, v1042, &v1590);
                if ( v1043 >= 0 )
                {
                  v1043 = RtlUIntAdd(v1590, v1044, &v1590);
                  if ( v1043 >= 0 )
                  {
                    v1043 = RtlUIntAdd(v1590, 4u, &v1590);
                    if ( v1043 >= 0 )
                    {
                      v1043 = RtlUIntAdd(v1590, v1045, &v1590);
                      if ( v1043 >= 0 )
                      {
                        v1440 = v1590;
                        v1050 = v1590;
                        v1051 = GetProcessHeap();
                        v1052 = HeapAlloc(v1051, 8u, v1050);
                        v1538 = (SIZE_T)v1052;
                        if ( !v1052 )
                        {
                          goto LABEL_1427;
                        }
                        v1659 = (ULONGLONG)v1052;
                        *v1052 = *(_DWORD *)v1028;
                        v1043 = RtlULongLongAdd((ULONGLONG)v1052, 4uLL, &v1659);
                        v1470 = v1053;
                        v1317 = v1028;
                        if ( v1043 < 0 )
                        {
                          goto LABEL_1354;
                        }
                        memcpy_0((void *)v1659, v1028[1], *(unsigned int *)v1028);
                        v1043 = RtlULongLongAdd(v1659, *(unsigned int *)v1028, &v1659);
                        v1470 = (void *)v1538;
                        v1317 = v1028;
                        if ( v1043 < 0 )
                        {
                          goto LABEL_1354;
                        }
                        v1054 = v1659;
                        *(_DWORD *)v1659 = *v1534;
                        v1043 = RtlULongLongAdd(v1054, 4uLL, &v1659);
                        v1470 = v1055;
                        v1317 = v1028;
                        if ( v1043 < 0 )
                        {
                          goto LABEL_1354;
                        }
                        memcpy_0((void *)v1659, v1028[3], (unsigned int)*v1534);
                        v1043 = RtlULongLongAdd(v1659, (unsigned int)*v1534, &v1659);
                        v1470 = (void *)v1538;
                        v1317 = v1028;
                        if ( v1043 < 0 )
                        {
                          goto LABEL_1354;
                        }
                        v1056 = v1659;
                        *(_DWORD *)v1659 = *v1459;
                        v1043 = RtlULongLongAdd(v1056, 4uLL, &v1659);
                        v1470 = v1057;
                        v1317 = v1028;
                        if ( v1043 < 0
                          || (memcpy_0((void *)v1659, v1028[5], (unsigned int)*v1459),
                              v1043 = RtlULongLongAdd(v1659, (unsigned int)*v1459, &v1659),
                              v1470 = (void *)v1538,
                              v1317 = v1028,
                              v1043 < 0) )
                        {
LABEL_1354:
                          v1058 = GetProcessHeap();
                          HeapFree(v1058, 0, v1470);
                        }
                        else
                        {
                          Srcq = (void *)v1538;
                          ullAugendi = v1440;
                          v1317 = v1028;
                        }
                      }
                    }
                  }
                }
              }
              v967 = v1043 | 0x10000000;
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v1591 = 8;
              v1059 = RtlUIntAdd(8u, lpModuleNameh, &v1591);
              v967 = v1059 | 0x10000000;
              if ( v1059 < 0 )
              {
                goto LABEL_1359;
              }
              v1062 = (v1591 + 7) & 0xFFFFFFF8;
              if ( v1062 < v1591 )
              {
                v967 = -1073741675;
                goto LABEL_1359;
              }
              v1592 = (v1591 + 7) & 0xFFFFFFF8;
              Srcq = v1061;
              v1317 = v1028;
              v967 = RtlUIntAdd(v1062, v1060, &v1592);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v1317 = v1028;
              Srcq = v1087;
              if ( !v1685 )
              {
                goto LABEL_1419;
              }
              v1317 = v1028;
              Srcq = v1087;
              if ( v1684[0] <= 1 )
              {
                goto LABEL_1419;
              }
              v1088 = v1685;
              v1660 = v1685;
              do
              {
                v967 = RtlULongLongAdd(v1088, 4uLL, &v1660);
                if ( v967 < 0 )
                {
                  goto LABEL_1359;
                }
                v967 = RtlULongLongAdd(v1660, v1089, &v1660);
                if ( v967 < 0 )
                {
                  goto LABEL_1359;
                }
                v1088 = v1660;
              }
              while ( v1090 == -1 );
              lpModuleNamei = *(_DWORD *)v1660;
              v967 = RtlULongLongAdd(v1660, 4uLL, &v1660);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              if ( !v1685 || v1684[0] <= 2 )
              {
LABEL_1419:
                v967 = -1073741811;
                goto LABEL_1359;
              }
              v1091 = v1685;
              v1661 = v1685;
              do
              {
                v967 = RtlULongLongAdd(v1091, 4uLL, &v1661);
                if ( v967 < 0 )
                {
                  goto LABEL_1359;
                }
                v967 = RtlULongLongAdd(v1661, v1092, &v1661);
                if ( v967 < 0 )
                {
                  goto LABEL_1359;
                }
                v1091 = v1661;
              }
              while ( (unsigned int)(v1093 + 1) < 2 );
              v967 = RtlULongLongAdd(v1661, 4uLL, &v1661);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v1593 = 4;
              v967 = RtlUIntAdd(4u, v1592, &v1593);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v967 = RtlUIntAdd(v1593, v1094, &v1593);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v967 = RtlUIntAdd(v1593, lpModuleNamei, &v1593);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v967 = RtlUIntAdd(v1593, 4u, &v1593);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v967 = RtlUIntAdd(v1593, v1095, &v1593);
              if ( v967 < 0 )
              {
                goto LABEL_1359;
              }
              v1496 = v1593;
              if ( v1593 > 0x400000 )
              {
                v967 = -2147418113;
                goto LABEL_1359;
              }
              v1256 = v1096;
              v1097 = v1593;
              v1098 = GetProcessHeap();
              v1099 = (unsigned int *)HeapAlloc(v1098, 8u, v1097);
              if ( v1099 )
              {
                dwBytesm = v1099;
                if ( !v1256 )
                {
                  v967 = -2147024809;
                  dwBytesm = v1099;
                  v1317 = v1028;
LABEL_1444:
                  Srcq = (void *)v1256;
                  goto LABEL_1359;
                }
                v1694[0] = v1256;
                v1695 = ullAugendi;
                v1694[1] = v1099;
                v1696 = v1496;
                v1697 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v1100 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v1101 = v1100(134LL, v1694);
                  v967 = v1101 | 0x10000000;
                  v1102 = v1496;
                  if ( v1101 >= 0 )
                  {
                    v1102 = v1696;
                    v1103 = v931;
                    v1104 = v910;
                    v1105 = v911;
                    v1106 = v1028;
                    goto LABEL_1440;
                  }
                }
                else
                {
                  v1107 = GetLastError();
                  v967 = v1107;
                  if ( v1107 > 0 )
                  {
                    v967 = (unsigned __int16)v1107 | 0x80070000;
                  }
                  if ( v967 >= 0 )
                  {
                    v967 = -2147467259;
                  }
                  v1102 = v1496;
                }
                Srcq = (void *)v1256;
                if ( v967 == -805306333 )
                {
                  v967 = -2147024774;
                  v1317 = v1028;
                  goto LABEL_1359;
                }
                v1106 = v1028;
                v1317 = v1028;
                v1105 = v911;
                v1104 = v910;
                v1103 = v931;
                if ( v967 < 0 )
                {
                  goto LABEL_1359;
                }
LABEL_1440:
                v1535 = 0LL;
                v910 = v1104;
                v931 = v1103;
                if ( v1102 < 4 )
                {
                  v967 = -805306306;
LABEL_1443:
                  v1317 = v1106;
                  goto LABEL_1444;
                }
                v1108 = *dwBytesm;
                lpModuleNamej = *dwBytesm;
                v1510 = (char *)(dwBytesm + 1);
                v911 = v1105;
                if ( dwBytesm + 1 < dwBytesm )
                {
                  v967 = -805306219;
                  goto LABEL_1443;
                }
                v1109 = (void *)v1256;
                Srcq = (void *)v1256;
                v1317 = v1028;
                if ( v1102 - 4 < (unsigned int)v1108 )
                {
                  v967 = -805306306;
LABEL_1449:
                  v1317 = v1028;
LABEL_1452:
                  Srcq = (void *)v1256;
                  goto LABEL_1359;
                }
                v1538 = *dwBytesm;
                v1110 = (unsigned int *)&v1510[v1108];
                v1546 = (AtmosCheck *)&v1510[v1108];
                if ( &v1510[v1108] >= v1510 )
                {
                  v1111 = v1108 + 4;
                  if ( v1111 >= 4 )
                  {
                    if ( v1102 - v1111 < 4 )
                    {
                      goto LABEL_1470;
                    }
                    v1112 = *v1110;
                    v1441 = *v1110;
                    v1113 = v1110 + 1;
                    Srcq = (void *)v1256;
                    v1317 = v1028;
                    if ( v1110 + 1 < v1110 )
                    {
                      goto LABEL_1573;
                    }
                    v910 = v1104;
                    ullAugendj = v1111 + 4;
                    if ( v1111 + 4 < v1111 )
                    {
                      v967 = -805306219;
                      v1317 = v1028;
                      goto LABEL_1452;
                    }
                    if ( v1102 - (v1111 + 4) < (unsigned int)v1112 )
                    {
                      goto LABEL_1470;
                    }
                    v1471 = *v1110;
                    v1114 = (unsigned int *)((char *)v1113 + v1112);
                    Srcq = (void *)v1256;
                    v1317 = v1028;
                    if ( (unsigned int *)((char *)v1113 + v1112) < v1113 )
                    {
LABEL_1573:
                      v967 = -805306219;
                      goto LABEL_1359;
                    }
                    v1115 = v1112 + ullAugendj;
                    if ( (unsigned int)v1112 + ullAugendj >= ullAugendj )
                    {
                      if ( v1102 - v1115 >= 4 )
                      {
                        v1116 = *v1114;
                        v1497 = *v1114;
                        v1521 = v1114 + 1;
                        v1317 = v1028;
                        if ( v1114 + 1 < v1114 )
                        {
                          v967 = -805306219;
                          goto LABEL_1452;
                        }
                        Srcq = (void *)v1256;
                        ullAugendk = v1115 + 4;
                        if ( v1115 + 4 < v1115 )
                        {
                          v967 = -805306219;
                          goto LABEL_1472;
                        }
                        v1375 = (LPVOID)v1256;
                        if ( v1102 - ullAugendk >= v1116 )
                        {
                          ullAugendl = v1116 + ullAugendk;
                          Srcq = (void *)v1256;
                          v1317 = v1028;
                          if ( ullAugendl < v1115 + 4 )
                          {
                            v967 = -805306219;
                            goto LABEL_1359;
                          }
                          v1452 = (ULONGLONG)v931;
                          v1257 = (size_t)v910;
                          v1477 = (ULONGLONG)v911;
                          v1117 = dwBytesm;
                          if ( v1102 != ullAugendl )
                          {
LABEL_1469:
                            v967 = -805306306;
                            dwBytesm = v1117;
LABEL_1472:
                            v1317 = v1028;
                            Srcq = v1109;
                            goto LABEL_1359;
                          }
                          if ( v1116 + (_DWORD)v1112 + lpModuleNamej + 12LL != v1102 )
                          {
                            v1117 = dwBytesm;
                            goto LABEL_1469;
                          }
                          v1118 = GetProcessHeap();
                          v1119 = HeapAlloc(v1118, 8u, 0x30uLL);
                          ullAugendm = v1119;
                          if ( !v1119 )
                          {
                            v967 = -805306345;
                            v1317 = v1028;
                            Srcq = v1375;
                            goto LABEL_1359;
                          }
                          v1120 = 0;
                          if ( dwBytesm == (unsigned int *)-4LL )
                          {
                            *(_DWORD *)v1119 = 0;
                            v1119[1] = 0LL;
                            v1123 = v1521;
                          }
                          else
                          {
                            *(_DWORD *)v1119 = lpModuleNamej;
                            v1121 = GetProcessHeap();
                            v1122 = HeapAlloc(v1121, 8u, v1538);
                            if ( !v1122 )
                            {
                              goto LABEL_1486;
                            }
                            ullAugendm[1] = v1122;
                            memcpy_0(v1122, v1510, v1538);
                            v1119 = ullAugendm;
                            v1123 = v1521;
                          }
                          v1452 = (ULONGLONG)v931;
                          v1257 = (size_t)v910;
                          v1477 = (ULONGLONG)v911;
                          v1317 = v1028;
                          ullAugendm = v1119;
                          if ( v1546 == (AtmosCheck *)-4LL )
                          {
                            *((_DWORD *)v1119 + 4) = 0;
                            v1119[3] = 0LL;
                            v1127 = Srcq;
                            v1126 = dwBytesm;
                          }
                          else
                          {
                            *((_DWORD *)v1119 + 4) = v1441;
                            v1124 = GetProcessHeap();
                            v1125 = HeapAlloc(v1124, 8u, v1471);
                            if ( !v1125 )
                            {
                              goto LABEL_1486;
                            }
                            ullAugendm[3] = v1125;
                            v1120 = 0;
                            memcpy_0(v1125, (char *)v1546 + 4, v1471);
                            v1119 = ullAugendm;
                            v1123 = v1521;
                            v1126 = dwBytesm;
                            v1317 = v1028;
                            v1477 = (ULONGLONG)v911;
                            v1257 = (size_t)v910;
                            v1452 = (ULONGLONG)v931;
                            v1127 = Srcq;
                          }
                          if ( !v1123 )
                          {
                            *((_DWORD *)v1119 + 8) = 0;
                            v1119[5] = 0LL;
                            goto LABEL_1494;
                          }
                          *((_DWORD *)v1119 + 8) = v1497;
                          v1128 = GetProcessHeap();
                          v1129 = HeapAlloc(v1128, 8u, v1497);
                          if ( v1129 )
                          {
                            ullAugendm[5] = v1129;
                            v1120 = 0;
                            memcpy_0(v1129, v1521, v1497);
                            v1119 = ullAugendm;
                            v1126 = dwBytesm;
                            v1317 = v1028;
                            v1477 = (ULONGLONG)v911;
                            v1257 = (size_t)v910;
                            v1452 = (ULONGLONG)v931;
                            v1127 = Srcq;
LABEL_1494:
                            v1535 = v1119;
                            goto LABEL_1495;
                          }
LABEL_1486:
                          v1120 = -1073741801;
                          v1130 = ullAugendm;
                          v1289 = (void *)ullAugendm[1];
                          if ( v1289 )
                          {
                            v1131 = GetProcessHeap();
                            HeapFree(v1131, 0, v1289);
                            v1130 = ullAugendm;
                            ullAugendm[1] = 0LL;
                          }
                          v1290 = (void *)v1130[3];
                          if ( v1290 )
                          {
                            v1132 = GetProcessHeap();
                            HeapFree(v1132, 0, v1290);
                            v1130 = ullAugendm;
                            ullAugendm[3] = 0LL;
                          }
                          v1291 = (void *)v1130[5];
                          if ( v1291 )
                          {
                            v1133 = GetProcessHeap();
                            HeapFree(v1133, 0, v1291);
                            ullAugendm[5] = 0LL;
                          }
                          v1134 = GetProcessHeap();
                          HeapFree(v1134, 0, ullAugendm);
                          v1127 = Srcq;
                          v1126 = dwBytesm;
                          v1119 = 0LL;
LABEL_1495:
                          v1511 = (ULONGLONG)v1127;
                          v1546 = (AtmosCheck *)v1028;
                          *(_QWORD *)v1442 = v1126;
                          v1135 = 0LL;
                          if ( v1120 < 0 )
                          {
                            v1288 = 0LL;
                            dwBytesm = v1126;
                            v1317 = v1028;
                            v1477 = (ULONGLONG)v911;
                            v1257 = (size_t)v910;
                            v1452 = (ULONGLONG)v931;
                            Srcq = v1127;
                            if ( v1119 )
                            {
                              v1136 = (void *)v1535[1];
                              if ( v1136 )
                              {
                                v1137 = GetProcessHeap();
                                HeapFree(v1137, 0, v1136);
                                v1535[1] = 0LL;
                              }
                              v1138 = (void *)v1535[3];
                              if ( v1138 )
                              {
                                v1139 = GetProcessHeap();
                                HeapFree(v1139, 0, v1138);
                                v1535[3] = 0LL;
                              }
                              v1140 = (void *)v1535[5];
                              if ( v1140 )
                              {
                                v1141 = GetProcessHeap();
                                HeapFree(v1141, 0, v1140);
                                v1535[5] = 0LL;
                              }
                              v1142 = GetProcessHeap();
                              HeapFree(v1142, 0, v1535);
                              v1135 = 0LL;
                              v1288 = 0LL;
                              dwBytesm = *(unsigned int **)v1442;
                              v1028 = (const void **)v1546;
                              v1317 = v1546;
                              v1477 = (ULONGLONG)v911;
                              v1257 = (size_t)v910;
                              v1452 = (ULONGLONG)v931;
                              Srcq = (void *)v1511;
                            }
                          }
                          else
                          {
                            v1135 = (unsigned int *)v1119;
                            v1288 = (AtmosCheck *)v1119;
                          }
                          v967 = v1120 | 0x10000000;
                          if ( v967 >= 0 )
                          {
                            if ( !v1135 || (v1512 = *((_QWORD *)v1135 + 1)) == 0 || !*v1135 )
                            {
                              v967 = -805306355;
                              goto LABEL_1359;
                            }
                            v1143 = *v1135 - 8;
                            v1376 = *v1135 - 8LL;
                            v1144 = operator new(v1376);
                            lpMeml = v1144;
                            if ( !v1144 )
                            {
                              goto LABEL_1535;
                            }
                            v1145 = 0;
                            v1745 = 0x7F1137FAB69605ELL;
                            v1146 = (unsigned __int8 *)v1512;
                            v1460 = v1512;
                            v1147 = v1144;
                            v1536 = (ULONGLONG)v1144;
                            v1538 = v1143 & 7;
                            v1148 = v1288;
                            if ( (v1143 & 7) != 0 )
                            {
                              v1544 = 0;
                              v1149 = 0;
                              v1150 = 0;
                              do
                              {
                                v1151 = *v1146++;
                                if ( (unsigned int)v1150 >= 4 )
                                {
                                  v1544 |= v1151 << v1599;
                                }
                                else
                                {
                                  v1149 |= v1151 << (v1599 - 32);
                                }
                                ++v1150;
                                LODWORD(v1599) = v1599 - 8;
                                v1152 = v1538;
                              }
                              while ( v1150 < (int)v1538 );
                              lpModuleNamek = v1149;
                              v1460 = (SIZE_T)v1146;
                              v1153 = v1544 ^ 0x699A899C;
                              v1154 = v1149 ^ 0x92F65A5;
                              v1155 = v1544 ^ 0x699A899C;
                              v1317 = v1028;
                              v1477 = (ULONGLONG)v911;
                              v1257 = (size_t)v910;
                              v1452 = (ULONGLONG)v931;
                              v87 = v1542;
                              v1147 = (_BYTE *)v1536;
                              v1156 = 0;
                              do
                              {
                                if ( v1156 >= 4 )
                                {
                                  v1155 = __ROL4__(v1155, 8);
                                  v1157 = v1155;
                                }
                                else
                                {
                                  v1154 = __ROL4__(v1154, 8);
                                  v1157 = v1154;
                                }
                                *v1147 = v1157;
                                ++v1156;
                                ++v1147;
                              }
                              while ( v1156 < (int)v1152 );
                              v1145 = 0;
                              v1028 = (const void **)v1317;
                              v1148 = v1288;
                              v1158 = v1149 ^ 0x92F65A5;
                              v1144 = lpMeml;
                              if ( v1152 <= 4 )
                              {
                                v1443 = 0;
                                if ( v1152 < 4 )
                                {
                                  v1158 = v1158 >> (8 * (4 - v1538)) << (8 * (4 - v1538));
                                }
                              }
                              else
                              {
                                v1443 = v1153 >> (8 * (8 - v1538)) << (8 * (8 - v1538));
                              }
                            }
                            else
                            {
                              lpModuleNamek = 0;
                              v1443 = 0;
                              v1158 = 0;
                            }
                            v1159 = v1376;
                            if ( v1376 >> 3 )
                            {
                              v1160 = HIDWORD(v1745);
                              ullAugendn = WORD2(v1745);
                              v1161 = v1147 + 7;
                              v1162 = (unsigned __int8 *)(v1460 + 2);
                              v1163 = v1443;
                              v1164 = lpModuleNamek;
                              v1165 = v1376 >> 3;
                              v1166 = HIDWORD(v1745) ^ 0xAB69605E;
                              do
                              {
                                v1167 = v1162[1] | ((*v1162 | ((*(v1162 - 1) | (*(v1162 - 2) << 8)) << 8)) << 8);
                                v1168 = v1162[5] | ((v1162[4] | ((v1162[3] | (v1162[2] << 8)) << 8)) << 8);
                                v1169 = v1167 ^ v1158;
                                v1162 += 8;
                                v1170 = v1169 ^ v1160 ^ 0xAB69605E ^ v1168 ^ v1163;
                                v1171 = (__ROL4__(v1170 + 1419157410, 5) * ullAugendn + __ROL4__(v1170, 10)) ^ v1169;
                                v1172 = (__ROR4__(v1171 + v1160, 9) * WORD1(v1745) - __ROL4__(v1171, 2)) ^ v1170;
                                v1173 = (24670 * (v1172 - ullAugendn) - (v1172 >> 13)) ^ v1171;
                                v1174 = (__ROL4__(v1173 ^ WORD1(v1745), 6) * HIWORD(v1745) - __ROL4__(v1173, 2)) ^ v1172;
                                v1175 = (v1160 - (v1174 ^ 0xAB69605E)) ^ v1173;
                                v1176 = (WORD1(v1745) * (v1175 ^ ullAugendn)) ^ __ROR4__(v1175, 6) ^ v1174;
                                v1177 = (24670 * __ROR4__(v1176 + v1160, 15) + __ROL4__(v1176, 2)) ^ v1175;
                                v1178 = (__ROR4__(v1177 + 1419157410, 14) * HIWORD(v1745) - __ROL4__(v1177, 8)) ^ v1176;
                                v1179 = (__ROR4__(v1178 ^ 0xAB69605E, 12) * ullAugendn) ^ __ROR4__(v1178, 10) ^ v1177;
                                v1180 = (v1179 >> 10) ^ (WORD1(v1745) * (v1179 ^ HIWORD(v1745))) ^ v1178;
                                v1181 = (HIWORD(v1745) * (__ROR4__(~v1180, 5) + 24670)) ^ v1179;
                                v1182 = (v1181 - HIWORD(v1745)) ^ 0xAB69605E ^ v1180;
                                v1183 = ((v1182 >> 2) + __ROL4__(v1182 ^ HIWORD(v1745), 2) * ullAugendn) ^ v1181;
                                v1184 = (__ROR4__(v1183 - v1160, 6) * WORD1(v1745) + __ROL4__(v1183, 7)) ^ v1182;
                                v1185 = (24670 * (v1184 ^ ullAugendn) + __ROR4__(v1184, 9)) ^ v1183;
                                v1186 = (__ROL4__(v1185 ^ WORD1(v1745), 5) * HIWORD(v1745) + __ROL4__(v1185, 7)) ^ v1184;
                                v1187 = v1186 ^ v1166 ^ v1185;
                                v1188 = (ullAugendn * (__ROR4__(v1187, 3) - WORD1(v1745))) ^ v1186;
                                v1189 = (24670 * __ROR4__(v1188 - v1160, 1) - __ROR4__(v1188, 6)) ^ v1187;
                                v1190 = (__ROL4__(v1189 - 1419157410, 3) * HIWORD(v1745) + __ROL4__(v1189, 14)) ^ v1188;
                                v1191 = (__ROL4__(v1190 - 1419157410, 15) * ullAugendn - __ROR4__(v1190, 14)) ^ v1189;
                                v1192 = (v1191 >> 3) ^ (WORD1(v1745) * (v1191 ^ 0x605E)) ^ v1190;
                                v1193 = v1164 ^ (24670 * __ROL4__(v1192 ^ v1160, 4)) ^ __ROL4__(v1192, 2) ^ v1191;
                                v1194 = v1544 ^ v1192;
                                *(v1161 - 4) = v1193;
                                v1195 = __ROR4__(v1193, 8);
                                *v1161 = v1194;
                                v1196 = __ROR4__(v1194, 8);
                                *(v1161 - 5) = v1195;
                                v1197 = __ROR4__(v1195, 8);
                                *(v1161 - 1) = v1196;
                                v1198 = __ROR4__(v1196, 8);
                                *(v1161 - 6) = v1197;
                                v1199 = __ROR4__(v1197, 8);
                                *(v1161 - 2) = v1198;
                                v1200 = __ROR4__(v1198, 8);
                                *(v1161 - 7) = v1199;
                                *(v1161 - 3) = v1200;
                                v1158 = __ROR4__(v1199, 8);
                                v1163 = __ROR4__(v1200, 8);
                                v1164 = v1167;
                                v1544 = v1168;
                                v1161 += 8;
                                --v1165;
                              }
                              while ( v1165 );
                              v1145 = 0;
                              v87 = v1542;
                              v910 = (void *)v1257;
                              v911 = (void *)v1477;
                              v931 = (unsigned __int8 *)v1452;
                              v1028 = (const void **)v1317;
                              v1148 = v1288;
                              v1144 = lpMeml;
                              v1159 = v1376;
                            }
                            for ( n = 0LL; n < v1159; ++n )
                            {
                              v1145 ^= *((_BYTE *)v1144 + n);
                            }
                            v1538 = (SIZE_T)dwBytesm;
                            v1202 = v1148;
                            v1317 = v1028;
                            v1288 = v1148;
                            if ( v1145 != *(_QWORD *)(v1512 + v1159) )
                            {
                              operator delete(v1144);
LABEL_1535:
                              v967 = -805306367;
                              lpMemk = 0LL;
                              goto LABEL_1359;
                            }
                            v1594 = 0;
                            v1663 = (ULONGLONG)v1144;
                            if ( (unsigned int)v1159 >= 4 )
                            {
                              lpModuleNamel = *v1144;
                              v1203 = RtlULongLongAdd((ULONGLONG)v1144, 4uLL, &v1663);
                              lpMemk = v1204;
                              v1288 = v1205;
                              v1317 = v1028;
                              if ( v1203 < 0 )
                              {
                                goto LABEL_1571;
                              }
                              v1203 = RtlUIntAdd(0, 4u, &v1594);
                              lpMemk = v1144;
                              v1288 = v1202;
                              v1317 = v1028;
                              v1206 = Srcq;
                              if ( v1203 < 0 )
                              {
                                goto LABEL_1571;
                              }
                              if ( (unsigned int)v1376 - v1594 < 4 )
                              {
                                goto LABEL_1561;
                              }
                              v1444 = *(_DWORD *)v1663;
                              v1203 = RtlULongLongAdd(v1663, 4uLL, &v1663);
                              lpMemk = v1207;
                              v1288 = v1208;
                              v1317 = v1028;
                              if ( v1203 < 0 )
                              {
                                goto LABEL_1571;
                              }
                              v1203 = RtlUIntAdd(v1594, 4u, &v1594);
                              lpMemk = v1144;
                              v1288 = v1202;
                              v1317 = v1028;
                              v1206 = Srcq;
                              if ( v1203 < 0 )
                              {
                                goto LABEL_1571;
                              }
                              if ( (unsigned int)v1376 - v1594 < v1444 )
                              {
LABEL_1561:
                                Srcq = v1206;
                              }
                              else
                              {
                                v1203 = RtlUIntAdd(v1594, v1444, &v1594);
                                lpMemk = v1144;
                                v1288 = v1202;
                                v1317 = v1028;
                                if ( v1203 < 0 )
                                {
                                  goto LABEL_1571;
                                }
                                if ( (unsigned __int64)v1144 + (unsigned int)v1376 >= v1444 + v1663
                                  && (unsigned __int64)v1144 + (unsigned int)v1376 - v1663 - v1444 < 8 )
                                {
                                  v1203 = 0;
                                  ullAugendo = 0;
                                  lpMemk = v1144;
                                  v1288 = v1202;
                                  v1317 = v1028;
                                  if ( !v1663 )
                                  {
LABEL_1558:
                                    if ( v1444 )
                                    {
                                      v1218 = GetProcessHeap();
                                      v1219 = v1444;
                                      v1220 = HeapAlloc(v1218, 8u, v1444);
                                      v1203 = 0;
                                      if ( !v1220 )
                                      {
                                        v1203 = STATUS_NO_MEMORY;
                                        goto LABEL_1571;
                                      }
                                    }
                                    else
                                    {
                                      v1219 = 0LL;
                                      v1220 = 0LL;
                                    }
                                    if ( v1663 )
                                    {
                                      memcpy_0(v1220, (const void *)v1663, v1219);
                                    }
                                    v1688[1] = (ULONGLONG)v1220;
                                    LODWORD(v1688[0]) = ullAugendo;
                                    if ( lpModuleNamel == ullAugendo )
                                    {
                                      goto LABEL_1571;
                                    }
LABEL_1570:
                                    v1203 = STATUS_DATA_ERROR;
                                    goto LABEL_1571;
                                  }
                                  v1537 = v1663;
                                  v1203 = RtlULongLongAdd(v1663, v1444, &v1664);
                                  lpMemk = v1209;
                                  v1288 = v1210;
                                  v1317 = v1028;
                                  if ( v1203 >= 0 )
                                  {
                                    lpMemk = v1209;
                                    v1288 = v1210;
                                    v1317 = v1028;
                                    v1211 = v1537;
                                    if ( v1537 < v1664 )
                                    {
                                      v1212 = v1209;
                                      lpMemk = v1209;
                                      v1288 = v1210;
                                      v1213 = v1538;
                                      dwBytesm = (unsigned int *)v1538;
                                      v1317 = v1028;
                                      while ( 1 )
                                      {
                                        v1599 = v1213;
                                        v1546 = v1210;
                                        v1203 = RtlULongLongAdd(v1211, 4uLL, &v1665);
                                        if ( v1203 < 0 )
                                        {
                                          goto LABEL_1571;
                                        }
                                        if ( v1665 > v1664 )
                                        {
                                          goto LABEL_1563;
                                        }
                                        v1203 = RtlUIntAdd(v1215, *v1214, &v1595);
                                        if ( v1203 < 0 )
                                        {
                                          goto LABEL_1571;
                                        }
                                        v1203 = RtlULongLongAdd(v1537, v1595, &v1666);
                                        lpMemk = v1212;
                                        v1288 = v1217;
                                        v1213 = v1599;
                                        dwBytesm = (unsigned int *)v1599;
                                        v1317 = v1028;
                                        Srcq = v1216;
                                        if ( v1203 < 0 )
                                        {
                                          goto LABEL_1571;
                                        }
                                        v1211 = v1666;
                                        v1537 = v1666;
                                        lpMemk = v1212;
                                        v1317 = v1028;
                                        Srcq = v1216;
                                        if ( v1666 > v1664 )
                                        {
                                          v1203 = STATUS_INVALID_PARAMETER;
                                          v1288 = v1546;
                                          dwBytesm = (unsigned int *)v1599;
                                          goto LABEL_1571;
                                        }
                                        ++ullAugendo;
                                        v1210 = v1546;
                                        v1288 = v1546;
                                        dwBytesm = (unsigned int *)v1599;
                                        if ( v1666 >= v1664 )
                                        {
                                          lpMemk = v1212;
                                          v1288 = v1546;
                                          dwBytesm = (unsigned int *)v1599;
                                          v1317 = v1028;
                                          Srcq = v1216;
                                          break;
                                        }
                                      }
                                    }
                                    if ( v1211 != v1664 )
                                    {
LABEL_1563:
                                      v1203 = STATUS_INVALID_PARAMETER;
                                      goto LABEL_1571;
                                    }
                                    goto LABEL_1558;
                                  }
LABEL_1571:
                                  v967 = v1203 | 0x10000000;
                                  goto LABEL_1359;
                                }
                              }
                            }
                            lpMemk = v1144;
                            v1288 = v1202;
                            v1317 = v1028;
                            goto LABEL_1570;
                          }
LABEL_1359:
                          if ( !v931 )
                          {
                            goto LABEL_1361;
                          }
                          goto LABEL_1360;
                        }
                      }
LABEL_1470:
                      v967 = -805306306;
                      goto LABEL_1359;
                    }
                  }
                }
                v967 = -805306219;
                goto LABEL_1449;
              }
LABEL_1427:
              v967 = -805306345;
              goto LABEL_1359;
            }
          }
        }
      }
LABEL_1575:
      *(_QWORD *)v1684 = 0LL;
      v1221 = (void *)v1685;
      if ( v1685 )
      {
        v1222 = GetProcessHeap();
        HeapFree(v1222, 0, v1221);
        v1685 = 0LL;
      }
      v1688[0] = 0LL;
      v1223 = (void *)v1688[1];
      if ( v1688[1] )
      {
        v1224 = GetProcessHeap();
        HeapFree(v1224, 0, v1223);
        v1688[1] = 0LL;
      }
      if ( v910 )
      {
        v1225 = GetProcessHeap();
        HeapFree(v1225, 0, v910);
      }
      if ( v911 )
      {
        v1226 = GetProcessHeap();
        HeapFree(v1226, 0, v911);
      }
      goto LABEL_1583;
    }
    qword_1801CF978 = ((__int64 (__fastcall *)(__int64))off_1801CD098[0])(v468);
    v469 = dword_1801CF908;
    v1346 = dword_1801CF908;
    memset_0(&v1727, 0, 0x70uLL);
    v1747 = 0LL;
    v1474 = 0LL;
    v1762 = 0LL;
    v1763 = 0LL;
    v1764 = 0LL;
    v1765 = 0;
    v1316 = 0LL;
    while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
    {
      ;
    }
    v470 = dword_1801CF980;
    if ( !dword_1801CF980 )
    {
      v1429 = 0;
      LODWORD(v1539) = 0;
      v471 = (char *)operator new(0x338uLL);
      Srcd = (WCHAR *)v471;
      if ( !v471 )
      {
        goto LABEL_619;
      }
      v472 = 0;
      v473 = 0;
      v474 = v471 + 7;
      v475 = (unsigned __int8 *)&unk_1801871F2;
      v476 = 103LL;
      v477 = -1;
      do
      {
        v478 = v475[1] | ((*v475 | ((*(v475 - 1) | (*(v475 - 2) << 8)) << 8)) << 8);
        v479 = v475[5] | ((v475[4] | ((v475[3] | (v475[2] << 8)) << 8)) << 8);
        v480 = v478 ^ v467;
        v475 += 8;
        v481 = v480 ^ v473 ^ v479 ^ 0xAC987321;
        v482 = (4991 * __ROL4__(v481 + 1419157410, 5) + __ROL4__(v481, 10)) ^ v480;
        v483 = (43881 * __ROR4__(v482 + 133239679, 9) - __ROL4__(v482, 2)) ^ v481;
        v484 = (24670 * v483 - (v483 >> 13) - 123127970) ^ v482;
        v485 = (2033 * __ROL4__(v484 ^ 0xAB69, 6) - __ROL4__(v484, 2)) ^ v483;
        v486 = (133239679 - (v485 ^ 0xAB69605E)) ^ v484;
        v487 = (43881 * (v486 ^ 0x137F)) ^ __ROR4__(v486, 6) ^ v485;
        v488 = (24670 * __ROR4__(v487 + 133239679, 15) + __ROL4__(v487, 2)) ^ v486;
        v489 = (2033 * __ROR4__(v488 + 1419157410, 14) - __ROL4__(v488, 8)) ^ v487;
        v490 = (4991 * __ROR4__(v489 ^ 0xAB69605E, 12)) ^ __ROR4__(v489, 10) ^ v488;
        v491 = v489 ^ (v490 >> 10) ^ (43881 * (v490 ^ 0x7F1));
        v492 = (2033 * (__ROR4__(~v491, 5) + 24670)) ^ v490;
        v493 = v491 ^ (v492 - 2033) ^ 0xAB69605E;
        v494 = ((v493 >> 2) + 4991 * __ROL4__(v491 ^ (v492 - 2033) ^ 0xAB6967AF, 2)) ^ v492;
        v495 = (43881 * __ROR4__(v494 - 133239679, 6) + __ROL4__(v494, 7)) ^ v493;
        v496 = (24670 * (v495 ^ 0x137F) + __ROR4__(v495, 9)) ^ v494;
        v497 = (2033 * __ROL4__(v496 ^ 0xAB69, 5) + __ROL4__(v496, 7)) ^ v495;
        v498 = v497 ^ v496 ^ 0xAC987321;
        v499 = (4991 * __ROR4__(v498, 3) - 219010071) ^ v497;
        v500 = (24670 * __ROR4__(v499 - 133239679, 1) - __ROR4__(v499, 6)) ^ v498;
        v501 = (2033 * __ROL4__(v500 - 1419157410, 3) + __ROL4__(v500, 14)) ^ v499;
        v502 = (4991 * __ROL4__(v501 - 1419157410, 15) - __ROR4__(v501, 14)) ^ v500;
        v503 = (v502 >> 3) ^ (43881 * (v502 ^ 0x605E)) ^ v501;
        v504 = v472 ^ (24670 * __ROL4__(v503 ^ 0x7F1137F, 4)) ^ __ROL4__(v503, 2) ^ v502;
        v505 = v477 ^ v503;
        *(v474 - 4) = v504;
        v506 = __ROR4__(v504, 8);
        *v474 = v505;
        v507 = __ROR4__(v505, 8);
        *(v474 - 5) = v506;
        v508 = __ROR4__(v506, 8);
        *(v474 - 1) = v507;
        v509 = __ROR4__(v507, 8);
        *(v474 - 6) = v508;
        v510 = __ROR4__(v508, 8);
        *(v474 - 2) = v509;
        v511 = __ROR4__(v509, 8);
        *(v474 - 7) = v510;
        *(v474 - 3) = v511;
        v467 = __ROR4__(v510, 8);
        v473 = __ROR4__(v511, 8);
        v472 = v478;
        v477 = v479;
        v474 += 8;
        --v476;
      }
      while ( v476 );
      v467 = 0;
      v512 = 0LL;
      v513 = 0;
      v469 = v1346;
      v87 = v1542;
      v514 = Srcd;
      v515 = 0;
      do
      {
        v513 ^= *((_BYTE *)Srcd + v512++);
      }
      while ( v512 < 0x338 );
      if ( v513 != 64LL )
      {
        operator delete(Srcd);
LABEL_619:
        v516 = (HMODULE *)&unk_1801CFE50;
        v517 = 4LL;
        do
        {
          if ( *v516 )
          {
            FreeLibrary(*v516);
          }
          v516 += 3;
          --v517;
        }
        while ( v517 );
        memset_0(&unk_1801CFE50, 0, 0x60uLL);
        memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
LABEL_653:
        _InterlockedExchange(&dword_1801CFEF8, 0);
        v1430 = 0;
        ullAddendk = 0;
        v1641 = 0LL;
        dwBytesd = 0LL;
        v1686 = 0LL;
        while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
        {
          ;
        }
        v529 = dword_1801CF980;
        if ( !dword_1801CF980 )
        {
          LODWORD(v1539) = 0;
          v1397 = 0;
          v530 = (char *)operator new(0x338uLL);
          lpMeme = (WCHAR *)v530;
          if ( !v530 )
          {
            goto LABEL_663;
          }
          v531 = 0;
          v532 = 0;
          v533 = v530 + 7;
          v534 = (unsigned __int8 *)&unk_1801871F2;
          v535 = 103LL;
          v536 = -1;
          do
          {
            v537 = v534[1] | ((*v534 | ((*(v534 - 1) | (*(v534 - 2) << 8)) << 8)) << 8);
            v538 = v534[5] | ((v534[4] | ((v534[3] | (v534[2] << 8)) << 8)) << 8);
            v539 = v537 ^ v467;
            v534 += 8;
            v540 = v539 ^ v532 ^ v538 ^ 0xAC987321;
            v541 = (4991 * __ROL4__(v540 + 1419157410, 5) + __ROL4__(v540, 10)) ^ v539;
            v542 = (43881 * __ROR4__(v541 + 133239679, 9) - __ROL4__(v541, 2)) ^ v540;
            v543 = (24670 * v542 - (v542 >> 13) - 123127970) ^ v541;
            v544 = (2033 * __ROL4__(v543 ^ 0xAB69, 6) - __ROL4__(v543, 2)) ^ v542;
            v545 = (133239679 - (v544 ^ 0xAB69605E)) ^ v543;
            v546 = (43881 * (v545 ^ 0x137F)) ^ __ROR4__(v545, 6) ^ v544;
            v547 = (24670 * __ROR4__(v546 + 133239679, 15) + __ROL4__(v546, 2)) ^ v545;
            v548 = (2033 * __ROR4__(v547 + 1419157410, 14) - __ROL4__(v547, 8)) ^ v546;
            v549 = (4991 * __ROR4__(v548 ^ 0xAB69605E, 12)) ^ __ROR4__(v548, 10) ^ v547;
            v550 = v548 ^ (v549 >> 10) ^ (43881 * (v549 ^ 0x7F1));
            v551 = (2033 * (__ROR4__(~v550, 5) + 24670)) ^ v549;
            v552 = v550 ^ (v551 - 2033) ^ 0xAB69605E;
            v553 = ((v552 >> 2) + 4991 * __ROL4__(v550 ^ (v551 - 2033) ^ 0xAB6967AF, 2)) ^ v551;
            v554 = (43881 * __ROR4__(v553 - 133239679, 6) + __ROL4__(v553, 7)) ^ v552;
            v555 = (24670 * (v554 ^ 0x137F) + __ROR4__(v554, 9)) ^ v553;
            v556 = (2033 * __ROL4__(v555 ^ 0xAB69, 5) + __ROL4__(v555, 7)) ^ v554;
            v557 = v556 ^ v555 ^ 0xAC987321;
            v558 = (4991 * __ROR4__(v557, 3) - 219010071) ^ v556;
            v559 = (24670 * __ROR4__(v558 - 133239679, 1) - __ROR4__(v558, 6)) ^ v557;
            v560 = (2033 * __ROL4__(v559 - 1419157410, 3) + __ROL4__(v559, 14)) ^ v558;
            v561 = (4991 * __ROL4__(v560 - 1419157410, 15) - __ROR4__(v560, 14)) ^ v559;
            v562 = (v561 >> 3) ^ (43881 * (v561 ^ 0x605E)) ^ v560;
            v563 = v531 ^ (24670 * __ROL4__(v562 ^ 0x7F1137F, 4)) ^ __ROL4__(v562, 2) ^ v561;
            v564 = v536 ^ v562;
            *(v533 - 4) = v563;
            v565 = __ROR4__(v563, 8);
            *v533 = v564;
            v566 = __ROR4__(v564, 8);
            *(v533 - 5) = v565;
            v567 = __ROR4__(v565, 8);
            *(v533 - 1) = v566;
            v568 = __ROR4__(v566, 8);
            *(v533 - 6) = v567;
            v569 = __ROR4__(v567, 8);
            *(v533 - 2) = v568;
            v570 = __ROR4__(v568, 8);
            *(v533 - 7) = v569;
            *(v533 - 3) = v570;
            v467 = __ROR4__(v569, 8);
            v532 = __ROR4__(v570, 8);
            v531 = v537;
            v536 = v538;
            v533 += 8;
            --v535;
          }
          while ( v535 );
          v571 = 0LL;
          v572 = 0;
          v469 = v1346;
          v87 = v1542;
          v573 = lpMeme;
          v574 = 0;
          do
          {
            v572 ^= *((_BYTE *)lpMeme + v571++);
          }
          while ( v571 < 0x338 );
          if ( v572 != 64LL )
          {
            operator delete(lpMeme);
LABEL_663:
            v575 = (HMODULE *)&unk_1801CFE50;
            v576 = 4LL;
            do
            {
              if ( *v575 )
              {
                FreeLibrary(*v575);
              }
              v575 += 3;
              --v576;
            }
            while ( v576 );
            memset_0(&unk_1801CFE50, 0, 0x60uLL);
            memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
LABEL_696:
            _InterlockedExchange(&dword_1801CFEF8, 0);
            memset_0(&v1727, 0, 0x70uLL);
            v1747 = 0LL;
            v588 = v469 & 0xF;
            v1348 = v588;
            v1802[0] = (v469 >> 4) & 0xF;
            v1802[1] = (v469 >> 8) & 0xF;
            v1802[2] = (v469 >> 12) & 0xF;
            lpMemf = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0F8[0])(0LL, 0LL, 1027LL);
            LODWORD(v1539) = 0xFFFFFF;
            if ( !lpMemf )
            {
              v589 = GetLastError();
              v590 = v589;
              if ( v589 > 0 )
              {
                v590 = (unsigned __int16)v589 | 0x80070000;
              }
              if ( v590 >= 0 )
              {
                v590 = -2147467259;
              }
LABEL_827:
              while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
              {
                ;
              }
              v687 = dword_1801CF980;
              if ( dword_1801CF980 > 0 )
              {
                --dword_1801CF980;
                if ( v687 == 1 )
                {
                  v688 = (HMODULE *)&unk_1801CFE50;
                  v689 = 4LL;
                  do
                  {
                    if ( *v688 )
                    {
                      FreeLibrary(*v688);
                    }
                    v688 += 3;
                    --v689;
                  }
                  while ( v689 );
                  memset_0(&unk_1801CFE50, 0, 0x60uLL);
                  memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
                }
              }
              _InterlockedExchange(&dword_1801CFEF8, 0);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1641);
              if ( v590 < 0 )
              {
LABEL_1003:
                if ( v1729 )
                {
                  v757 = -1LL;
                  do
                  {
                    ++v757;
                  }
                  while ( *((_WORD *)v1729 + v757) );
                  memset(v1729, 0, 2 * v757 + 2);
                  operator delete(v1729);
                  v1729 = 0LL;
                }
                if ( v1730 )
                {
                  v758 = -1LL;
                  do
                  {
                    ++v758;
                  }
                  while ( *((_WORD *)v1730 + v758) );
                  memset(v1730, 0, 2 * v758 + 2);
                  operator delete(v1730);
                  v1730 = 0LL;
                }
                if ( v1731 )
                {
                  v759 = -1LL;
                  do
                  {
                    ++v759;
                  }
                  while ( *((_WORD *)v1731 + v759) );
                  memset(v1731, 0, 2 * v759 + 2);
                  operator delete(v1731);
                  v1731 = 0LL;
                }
                if ( v1732 )
                {
                  off_1801CD038[0]();
                  v1732 = 0LL;
                }
                if ( v1733 )
                {
                  off_1801CD038[0]();
                  v1733 = 0LL;
                }
                if ( v1734 )
                {
                  off_1801CD038[0]();
                  v1734 = 0LL;
                }
                while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
                {
                  ;
                }
                v760 = dword_1801CF980;
                if ( dword_1801CF980 > 0 )
                {
                  --dword_1801CF980;
                  if ( v760 == 1 )
                  {
                    v761 = (HMODULE *)&unk_1801CFE50;
                    v762 = 4LL;
                    do
                    {
                      if ( *v761 )
                      {
                        FreeLibrary(*v761);
                      }
                      v761 += 3;
                      --v762;
                    }
                    while ( v762 );
                    memset_0(&unk_1801CFE50, 0, 0x60uLL);
                    memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
                  }
                }
                _InterlockedExchange(&dword_1801CFEF8, 0);
                lpModuleNameb = dword_1801CF908;
                v763 = off_1801CD098[0]() - qword_1801CF978;
                v1448 = v763;
                v1797 = 0LL;
                v1798 = 0LL;
                v1799 = 0LL;
                v1800 = 0LL;
                while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
                {
                  ;
                }
                v764 = dword_1801CF980;
                if ( !dword_1801CF980 )
                {
                  v1434 = 0;
                  v1491 = 0;
                  v765 = (char *)operator new(0x338uLL);
                  v1475 = (WCHAR *)v765;
                  if ( !v765 )
                  {
                    goto LABEL_1040;
                  }
                  v766 = 0;
                  v767 = -1;
                  v768 = 0;
                  v769 = 0;
                  v770 = v765 + 7;
                  v771 = (unsigned __int8 *)&unk_1801871F2;
                  v772 = 103LL;
                  do
                  {
                    v773 = v771[1] | ((*v771 | ((*(v771 - 1) | (*(v771 - 2) << 8)) << 8)) << 8);
                    v774 = v771[5] | ((v771[4] | ((v771[3] | (v771[2] << 8)) << 8)) << 8);
                    v775 = v773 ^ v769;
                    v771 += 8;
                    v776 = v775 ^ v768 ^ v774 ^ 0xAC987321;
                    v777 = (4991 * __ROL4__(v776 + 1419157410, 5) + __ROL4__(v776, 10)) ^ v775;
                    v778 = (43881 * __ROR4__(v777 + 133239679, 9) - __ROL4__(v777, 2)) ^ v776;
                    v779 = (24670 * v778 - (v778 >> 13) - 123127970) ^ v777;
                    v780 = (2033 * __ROL4__(v779 ^ 0xAB69, 6) - __ROL4__(v779, 2)) ^ v778;
                    v781 = (133239679 - (v780 ^ 0xAB69605E)) ^ v779;
                    v782 = (43881 * (v781 ^ 0x137F)) ^ __ROR4__(v781, 6) ^ v780;
                    v783 = (24670 * __ROR4__(v782 + 133239679, 15) + __ROL4__(v782, 2)) ^ v781;
                    v784 = (2033 * __ROR4__(v783 + 1419157410, 14) - __ROL4__(v783, 8)) ^ v782;
                    v785 = (4991 * __ROR4__(v784 ^ 0xAB69605E, 12)) ^ __ROR4__(v784, 10) ^ v783;
                    v786 = (v785 >> 10) ^ (43881 * (v785 ^ 0x7F1)) ^ v784;
                    v787 = (2033 * (__ROR4__(~v786, 5) + 24670)) ^ v785;
                    v788 = v786 ^ (v787 - 2033) ^ 0xAB69605E;
                    v789 = (4991 * __ROL4__(v786 ^ (v787 - 2033) ^ 0xAB6967AF, 2) + (v788 >> 2)) ^ v787;
                    v790 = (43881 * __ROR4__(v789 - 133239679, 6) + __ROL4__(v789, 7)) ^ v788;
                    v791 = (24670 * (v790 ^ 0x137F) + __ROR4__(v790, 9)) ^ v789;
                    v792 = (2033 * __ROL4__(v791 ^ 0xAB69, 5) + __ROL4__(v791, 7)) ^ v790;
                    v793 = v791 ^ v792 ^ 0xAC987321;
                    v794 = (4991 * __ROR4__(v793, 3) - 219010071) ^ v792;
                    v795 = (24670 * __ROR4__(v794 - 133239679, 1) - __ROR4__(v794, 6)) ^ v793;
                    v796 = (2033 * __ROL4__(v795 - 1419157410, 3) + __ROL4__(v795, 14)) ^ v794;
                    v797 = (4991 * __ROL4__(v796 - 1419157410, 15) - __ROR4__(v796, 14)) ^ v795;
                    v798 = (v797 >> 3) ^ (43881 * (v797 ^ 0x605E)) ^ v796;
                    v799 = (24670 * __ROL4__(v798 ^ 0x7F1137F, 4)) ^ __ROL4__(v798, 2) ^ v797 ^ v766;
                    v800 = v767 ^ v798;
                    *(v770 - 4) = v799;
                    v801 = __ROR4__(v799, 8);
                    *v770 = v800;
                    v802 = __ROR4__(v800, 8);
                    *(v770 - 5) = v801;
                    v803 = __ROR4__(v801, 8);
                    *(v770 - 1) = v802;
                    v804 = __ROR4__(v802, 8);
                    *(v770 - 6) = v803;
                    v805 = __ROR4__(v803, 8);
                    *(v770 - 2) = v804;
                    v806 = __ROR4__(v804, 8);
                    *(v770 - 7) = v805;
                    *(v770 - 3) = v806;
                    v769 = __ROR4__(v805, 8);
                    v768 = __ROR4__(v806, 8);
                    v766 = v773;
                    v767 = v774;
                    v770 += 8;
                    --v772;
                  }
                  while ( v772 );
                  v807 = 0LL;
                  v808 = 0;
                  v87 = v1542;
                  v809 = v1475;
                  v810 = 0;
                  do
                  {
                    v808 ^= *((_BYTE *)v1475 + v807++);
                  }
                  while ( v807 < 0x338 );
                  if ( v808 != 64LL )
                  {
                    operator delete(v1475);
LABEL_1039:
                    v763 = v1448;
LABEL_1040:
                    v811 = (HMODULE *)&unk_1801CFE50;
                    v812 = 4LL;
                    do
                    {
                      if ( *v811 )
                      {
                        FreeLibrary(*v811);
                      }
                      v811 += 3;
                      --v812;
                    }
                    while ( v812 );
                    v813 = (HMODULE *)&unk_1801CFE50;
                    memset_0(&unk_1801CFE50, 0, 0x60uLL);
                    memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
                    goto LABEL_1220;
                  }
                  *((_BYTE *)v1475 + 823) = 0;
                  memset_0(&unk_1801CFE50, 0, 0x60uLL);
                  if ( !*(_BYTE *)v1475 )
                  {
                    goto LABEL_1216;
                  }
                  while ( 1 )
                  {
                    v897 = v809;
                    v898 = -1LL;
                    do
                    {
                      ++v898;
                    }
                    while ( v809[v898] );
                    v899 = &v809[v898];
                    v900 = (char *)&unk_1801CFE50 + 24 * v1491;
                    if ( !GetModuleHandleExW(0, v897, (HMODULE *)v900) )
                    {
                      break;
                    }
                    v810 = 0;
                    if ( **(_WORD **)v900 == 23117
                      && (v901 = *(int *)(*(_QWORD *)v900 + 60LL), (unsigned int)v901 < 0x10000000)
                      && (v902 = *(_QWORD *)v900 + v901, v902 >= *(_QWORD *)v900)
                      && *(_DWORD *)v902 == 17744 )
                    {
                      if ( ((*(_WORD *)(v902 + 24) - 267) & 0xFEFF) != 0 )
                      {
                        v810 = -1073741811;
                      }
                      else
                      {
                        *(_QWORD *)(v900 + 12) = *(_QWORD *)(v902 + 136);
                        *((_DWORD *)v900 + 2) = *(_DWORD *)(v902 + 80);
                      }
                    }
                    else
                    {
                      v810 = -1073741701;
                    }
                    ullAugendh = *(_DWORD *)(v899 + 1);
                    v809 = v899 + 3;
                    v903 = 0;
                    for ( ii = 0; v903 < ullAugendh; ii = v903 )
                    {
                      v904 = (const CHAR *)v809;
                      v905 = -1LL;
                      do
                      {
                        ++v905;
                      }
                      while ( *((_BYTE *)v809 + v905) );
                      v809 = (const WCHAR *)((char *)v809 + v905 + 1);
                      if ( v810 >= 0 )
                      {
                        v906 = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v900, v904);
                        if ( !v906 )
                        {
                          goto LABEL_1215;
                        }
                        off_1801CD000[v1434] = v906;
                        v903 = ii;
                      }
                      ++v1434;
                      ++v903;
                    }
                    ++v1491;
                    if ( !*(_BYTE *)v809 )
                    {
                      goto LABEL_1215;
                    }
                  }
                  v810 = -1073741702;
LABEL_1215:
                  if ( v1475 )
                  {
LABEL_1216:
                    v907 = GetProcessHeap();
                    HeapFree(v907, 0, v1475);
                  }
                  if ( v810 < 0 )
                  {
                    goto LABEL_1039;
                  }
                  v764 = dword_1801CF980;
                  v763 = v1448;
                }
                dword_1801CF980 = v764 + 1;
                v813 = (HMODULE *)&unk_1801CFE50;
LABEL_1220:
                _InterlockedExchange(&dword_1801CFEF8, 0);
                LODWORD(v1797) = v763;
                v1796 = 1;
                LODWORD(v1798) = -1721306479;
                DWORD2(v1797) = 1;
                LODWORD(v1799) = 1;
                DWORD2(v1798) = 1;
                LODWORD(v1800) = lpModuleNameb;
                DWORD2(v1799) = 1;
                v908 = 4LL;
                ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1801CD0D0)(0LL, 8225LL, 4LL, &v1796);
                while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
                {
                  ;
                }
                v909 = dword_1801CF980;
                if ( dword_1801CF980 > 0 )
                {
                  --dword_1801CF980;
                  if ( v909 == 1 )
                  {
                    do
                    {
                      if ( *v813 )
                      {
                        FreeLibrary(*v813);
                      }
                      v813 += 3;
                      --v908;
                    }
                    while ( v908 );
                    memset_0(&unk_1801CFE50, 0, 0x60uLL);
                    memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
                  }
                }
                _InterlockedExchange(&dword_1801CFEF8, 0);
                ((void (__fastcall *)(_QWORD, size_t))off_1801CD160[0])(0LL, v1248);
                v1567 = (void *)v1538;
                goto LABEL_1229;
              }
              v690 = v1747;
              v1649 = v1747;
              memset_0(v1700, 0, 0x68uLL);
              v691 = 1;
              v692 = ((__int64 (__fastcall *)(size_t, __int64))off_1801CD050[0])(v1248, 7LL);
              v693 = 0;
              if ( v692
                && ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(v692, 104LL, v1700) )
              {
                if ( v1703 != 32 || !v1704 || v1701 <= 0 || v1702 <= 0 )
                {
                  v691 = 0;
                }
                if ( v691 )
                {
LABEL_844:
                  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1801CD150[0])(&v1736, v690, HIDWORD(v1649));
                  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1801CD150[0])(&v1737, v690, HIDWORD(v1649));
                  if ( v588 == 1 )
                  {
                    v1316 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_1801CD028[0])(v1728 == 0 ? 0xB26720 : 0);
                  }
LABEL_846:
                  v1431 = ((__int64 (__fastcall *)(size_t, __int64))off_1801CD080[0])(v1248, 1LL);
                  v694 = 2064;
                  if ( v1727 )
                  {
                    v694 = 133138;
                  }
                  ullAddendl = v694;
                  if ( v691 )
                  {
                    Sizeg = v1728;
                    Srcg = v1732;
                    v695 = v1729;
                    dwBytese = v1729;
                    memset_0(v1705, 0, 0x68uLL);
                    memset_0(v1709, 0, 0x68uLL);
                    v1280 = 0LL;
                    v1401 = 0;
                    v1500 = 0;
                    v1766 = 0LL;
                    v1767 = 0LL;
                    v1768 = 0LL;
                    v1769 = 0;
                    v1748 = 0LL;
                    if ( !v695 )
                    {
                      goto LABEL_1001;
                    }
                    v696 = ((__int64 (__fastcall *)(size_t, __int64))off_1801CD050[0])(v1248, 7LL);
                    if ( v696 )
                    {
                      if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(
                             v696,
                             104LL,
                             v1705) )
                      {
                        v1280 = v1708;
                        v1401 = v1706;
                        v1500 = v1707;
                      }
                      v697 = ((__int64 (__fastcall *)(size_t))off_1801CD010[0])(v1248);
                      v698 = v697;
                      lpMemg = (LPVOID)v697;
                      if ( v697 )
                      {
                        v1650 = 0LL;
                        v1767 = 0LL;
                        v1768 = 0LL;
                        v1769 = 0;
                        LODWORD(v1766) = 40;
                        DWORD1(v1766) = DWORD2(v1736) - v1736;
                        DWORD2(v1766) = DWORD1(v1736) - HIDWORD(v1736);
                        HIDWORD(v1766) = 2097153;
                        v699 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801CD018[0])(
                                 v697,
                                 &v1766,
                                 0LL,
                                 &v1650,
                                 0LL,
                                 0);
                        v700 = v699;
                        v1504 = v699;
                        if ( v699 )
                        {
                          v732 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(
                                   v699,
                                   104LL,
                                   v1709);
                          v733 = 0LL;
                          if ( v732 )
                          {
                            v733 = v1710;
                          }
                          v1366 = v733;
                          DWORD2(v1748) = DWORD2(v1736) - v1736;
                          HIDWORD(v1748) = HIDWORD(v1736) - DWORD1(v1736);
                          ((void (__fastcall *)(__int64, __int64))off_1801CD078[0])(v698, v700);
                          ((void (__fastcall *)(__int64, __int64))off_1801CD080[0])(v698, 1LL);
                          Srcj = (LPVOID)((__int64 (__fastcall *)(__int64, LPVOID))off_1801CD078[0])(v698, Srcg);
                          v734 = off_1801CD0E8[0];
                          v735 = ((__int64 (__fastcall *)(_QWORD))off_1801CD070[0])(0LL);
                          ((void (__fastcall *)(__int64, __int128 *, __int64))v734)(v698, &v1748, v735);
                          v701 = 0;
                          ((void (__fastcall *)(__int64, void *, __int64, __int128 *, int, _QWORD))off_1801CD0D8[0])(
                            v698,
                            dwBytese,
                            0xFFFFFFFFLL,
                            &v1748,
                            ullAddendl,
                            0LL);
                          if ( v588 == 1 )
                          {
                            if ( Sizeg )
                            {
                              Sizeh = ((__int64 (__fastcall *)(__int64))off_1801CD118[0])(8LL);
                            }
                            else
                            {
                              Sizeh = 0xFFFFFF;
                            }
                          }
                          else
                          {
                            Sizeh = -5723992;
                          }
                          v736 = -(int)v1736;
                          if ( (int)v1736 >= 0 )
                          {
                            v736 = 0;
                          }
                          v737 = 0;
                          if ( (int)v1736 >= 0 )
                          {
                            v737 = v1736;
                          }
                          v738 = -DWORD1(v1736);
                          if ( (SDWORD1(v1736) & 0x80000000) == 0 )
                          {
                            v738 = 0;
                          }
                          v739 = 0;
                          if ( (SDWORD1(v1736) & 0x80000000) == 0 )
                          {
                            v739 = DWORD1(v1736);
                          }
                          v740 = DWORD2(v1748) - v736;
                          if ( DWORD2(v1748) - v736 >= v1401 - v737 )
                          {
                            v740 = v1401 - v737;
                          }
                          v741 = HIDWORD(v1748) - v738;
                          if ( HIDWORD(v1748) - v738 >= v1500 - v739 )
                          {
                            v741 = v1500 - v739;
                          }
                          if ( v740 > 0 && v741 > 0 )
                          {
                            v742 = &v1366[4 * v736 + 4 * (__int64)(DWORD2(v1748) * v738)];
                            dwBytesf = (SIZE_T)v742;
                            v743 = v1401;
                            v744 = v1280 + 4 * (v737 + (__int64)(v1401 * v739));
                            v1281 = v744;
                            v745 = 0;
                            v1402 = 0;
                            v1367 = 4LL * SDWORD2(v1748);
                            v1454 = 4 * v743;
                            while ( 1 )
                            {
                              v1540[0] = 0;
                              v746 = (unsigned __int8 *)(v742 + 2);
                              v747 = v744 - (_QWORD)v742;
                              do
                              {
                                if ( (unsigned __int8)((*v746 + *(v746 - 2) + 2 * (unsigned int)*(v746 - 1)) >> 2) != 0xFF )
                                {
                                  v748 = (unsigned __int8)~((*v746 + *(v746 - 2) + 2 * (unsigned int)*(v746 - 1)) >> 2);
                                  v746[v747] -= ~((*v746 + *(v746 - 2) + 2 * (unsigned int)*(v746 - 1)) >> 2)
                                              * (Sizeh - v746[v747]);
                                  v746[v747 - 1] += ((((unsigned __int64)(2155905153LL
                                                                        * v748
                                                                        * (BYTE1(Sizeh) - v746[v747 - 1])) >> 32) & 0x80000000) != 0LL)
                                                  + ((int)((unsigned __int64)(2155905153LL
                                                                            * v748
                                                                            * (BYTE1(Sizeh) - v746[v747 - 1])) >> 32) >> 7);
                                  v746[v747 - 2] += ((((unsigned __int64)(2155905153LL
                                                                        * v748
                                                                        * (BYTE2(Sizeh) - v746[v747 - 2])) >> 32) & 0x80000000) != 0LL)
                                                  + ((int)((unsigned __int64)(2155905153LL
                                                                            * v748
                                                                            * (BYTE2(Sizeh) - v746[v747 - 2])) >> 32) >> 7);
                                  v746[v747 + 1] += ((((unsigned __int64)(2155905153LL * v748 * (255 - v746[v747 + 1])) >> 32) & 0x80000000) != 0LL)
                                                  + ((int)((unsigned __int64)(2155905153LL
                                                                            * v748
                                                                            * (255 - v746[v747 + 1])) >> 32) >> 7);
                                  v745 = v1540[0];
                                }
                                v701 = 0;
                                v746 += 4;
                                v1540[0] = ++v745;
                              }
                              while ( v745 < v740 );
                              v742 = (char *)(v1367 + dwBytesf);
                              dwBytesf += v1367;
                              v744 = v1454 + v1281;
                              v1281 += v1454;
                              if ( ++v1402 >= v741 )
                              {
                                break;
                              }
                              v745 = 0;
                            }
                            v87 = v1542;
                            v698 = (__int64)lpMemg;
                          }
                          ((void (__fastcall *)(ULONGLONG))off_1801CD038[0])(v1504);
                          if ( Srcj )
                          {
                            ((void (__fastcall *)(__int64, LPVOID))off_1801CD078[0])(v698, Srcj);
                          }
                          v588 = v1348;
                        }
                        else
                        {
                          v701 = GetLastError();
                          v702 = v701 < 0;
                          if ( v701 > 0 )
                          {
                            v701 = (unsigned __int16)v701 | 0x80070000;
                            v702 = v701 < 0;
                          }
                          if ( !v702 )
                          {
                            v701 = -2147467259;
                          }
                        }
                        ((void (__fastcall *)(__int64))off_1801CD030[0])(v698);
                        if ( v701 < 0 )
                        {
                          goto LABEL_1001;
                        }
                        v1349 = v1728;
                        Srck = v1733;
                        v749 = v1730;
                        dwBytesg = v1730;
                        memset_0(v1711, 0, 0x68uLL);
                        memset_0(v1715, 0, 0x68uLL);
                        v1282 = 0LL;
                        Sizei = 0;
                        v1403 = 0;
                        v1770 = 0LL;
                        v1771 = 0LL;
                        v1772 = 0LL;
                        v1773 = 0;
                        v1749 = 0LL;
                        if ( !v749 )
                        {
                          goto LABEL_1001;
                        }
                        v750 = ((__int64 (__fastcall *)(size_t, __int64))off_1801CD050[0])(v1248, 7LL);
                        if ( v750 )
                        {
                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(
                                 v750,
                                 104LL,
                                 v1711) )
                          {
                            v1282 = v1714;
                            Sizei = v1712;
                            v1403 = v1713;
                          }
                          v751 = ((__int64 (__fastcall *)(size_t))off_1801CD010[0])(v1248);
                          v752 = v751;
                          lpMemh = (LPVOID)v751;
                          if ( v751 )
                          {
                            v1651 = 0LL;
                            v1771 = 0LL;
                            v1772 = 0LL;
                            v1773 = 0;
                            LODWORD(v1770) = 40;
                            DWORD1(v1770) = DWORD2(v1737) - v1737;
                            DWORD2(v1770) = DWORD1(v1737) - HIDWORD(v1737);
                            HIDWORD(v1770) = 2097153;
                            v753 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801CD018[0])(
                                     v751,
                                     &v1770,
                                     0LL,
                                     &v1651,
                                     0LL,
                                     0);
                            v754 = v753;
                            v1505 = v753;
                            if ( !v753 )
                            {
                              v755 = GetLastError();
                              v756 = v755;
                              if ( v755 > 0 )
                              {
                                v756 = (unsigned __int16)v755 | 0x80070000;
                              }
                              if ( v756 >= 0 )
                              {
                                v756 = -2147467259;
                              }
LABEL_1076:
                              ((void (__fastcall *)(__int64))off_1801CD030[0])(v752);
                              if ( v756 < 0 )
                              {
                                goto LABEL_1001;
                              }
                              v833 = 0LL;
                              v834 = v1248;
LABEL_1190:
                              ((void (__fastcall *)(size_t, _QWORD))off_1801CD080[0])(v834, v1431);
                              v849 = v1474;
                              if ( !v1474 )
                              {
LABEL_1109:
                                if ( !v833 )
                                {
                                  goto LABEL_1001;
                                }
                                goto LABEL_1110;
                              }
LABEL_1108:
                              ((void (__fastcall *)(ULONGLONG))off_1801CD038[0])(v849);
                              goto LABEL_1109;
                            }
                            v814 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(
                                     v753,
                                     104LL,
                                     v1715);
                            v815 = 0LL;
                            if ( v814 )
                            {
                              v815 = v1716;
                            }
                            v1368 = v815;
                            DWORD2(v1749) = DWORD2(v1737) - v1737;
                            HIDWORD(v1749) = HIDWORD(v1737) - DWORD1(v1737);
                            ((void (__fastcall *)(__int64, __int64))off_1801CD078[0])(v752, v754);
                            ((void (__fastcall *)(__int64, __int64))off_1801CD080[0])(v752, 1LL);
                            Srcl = (LPVOID)((__int64 (__fastcall *)(__int64, LPVOID))off_1801CD078[0])(v752, Srck);
                            v816 = off_1801CD0E8[0];
                            v817 = ((__int64 (__fastcall *)(_QWORD))off_1801CD070[0])(0LL);
                            ((void (__fastcall *)(__int64, __int128 *, __int64))v816)(v752, &v1749, v817);
                            v756 = 0;
                            ((void (__fastcall *)(__int64, void *, __int64, __int128 *, int, _QWORD))off_1801CD0D8[0])(
                              v752,
                              dwBytesg,
                              0xFFFFFFFFLL,
                              &v1749,
                              ullAddendl,
                              0LL);
                            if ( v588 == 1 )
                            {
                              if ( !v1349 )
                              {
                                v1350 = 0xFFFFFF;
LABEL_1053:
                                v819 = -(int)v1737;
                                if ( (int)v1737 >= 0 )
                                {
                                  v819 = 0;
                                }
                                v820 = 0;
                                if ( (int)v1737 >= 0 )
                                {
                                  v820 = v1737;
                                }
                                v821 = -DWORD1(v1737);
                                if ( (SDWORD1(v1737) & 0x80000000) == 0 )
                                {
                                  v821 = 0;
                                }
                                v822 = 0;
                                if ( (SDWORD1(v1737) & 0x80000000) == 0 )
                                {
                                  v822 = DWORD1(v1737);
                                }
                                v823 = DWORD2(v1749) - v819;
                                if ( DWORD2(v1749) - v819 >= Sizei - v820 )
                                {
                                  v823 = Sizei - v820;
                                }
                                v824 = HIDWORD(v1749) - v821;
                                if ( HIDWORD(v1749) - v821 >= v1403 - v822 )
                                {
                                  v824 = v1403 - v822;
                                }
                                if ( v823 > 0 && v824 > 0 )
                                {
                                  v825 = &v1368[4 * v819 + 4 * (__int64)(DWORD2(v1749) * v821)];
                                  dwBytesh = (SIZE_T)v825;
                                  v826 = Sizei;
                                  v827 = v1282 + 4 * (v820 + (__int64)(Sizei * v822));
                                  v1283 = v827;
                                  Sizej = 0;
                                  v1369 = 4LL * SDWORD2(v1749);
                                  v1455 = 4 * v826;
                                  do
                                  {
                                    v828 = 0;
                                    v1404 = 0;
                                    v829 = (unsigned __int8 *)(v825 + 2);
                                    v830 = v827 - (_QWORD)v825;
                                    v831 = v1539;
                                    do
                                    {
                                      if ( (unsigned __int8)((*v829 + *(v829 - 2) + 2 * (unsigned int)*(v829 - 1)) >> 2) != 0xFF )
                                      {
                                        v832 = (unsigned __int8)~((*v829 + *(v829 - 2) + 2 * (unsigned int)*(v829 - 1)) >> 2);
                                        v829[v830] -= ~((*v829 + *(v829 - 2) + 2 * (unsigned int)*(v829 - 1)) >> 2)
                                                    * (v831 - v829[v830]);
                                        v829[v830 - 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v832
                                                                              * (BYTE1(v1350) - v829[v830 - 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v832
                                                                                  * (BYTE1(v1350) - v829[v830 - 1])) >> 32) >> 7);
                                        v829[v830 - 2] += ((((unsigned __int64)(2155905153LL
                                                                              * v832
                                                                              * (BYTE2(v1350) - v829[v830 - 2])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v832
                                                                                  * (BYTE2(v1350) - v829[v830 - 2])) >> 32) >> 7);
                                        v829[v830 + 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v832
                                                                              * (255 - v829[v830 + 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v832
                                                                                  * (255 - v829[v830 + 1])) >> 32) >> 7);
                                        v828 = v1404;
                                      }
                                      v756 = 0;
                                      v829 += 4;
                                      v1404 = ++v828;
                                    }
                                    while ( v828 < v823 );
                                    v825 = (char *)(v1369 + dwBytesh);
                                    dwBytesh += v1369;
                                    v827 = v1455 + v1283;
                                    v1283 += v1455;
                                    ++Sizej;
                                  }
                                  while ( Sizej < v824 );
                                  v87 = v1542;
                                  v752 = (__int64)lpMemh;
                                }
                                ((void (__fastcall *)(ULONGLONG))off_1801CD038[0])(v1505);
                                if ( Srcl )
                                {
                                  ((void (__fastcall *)(__int64, LPVOID))off_1801CD078[0])(v752, Srcl);
                                }
                                goto LABEL_1076;
                              }
                              v818 = ((__int64 (__fastcall *)(__int64))off_1801CD118[0])(8LL);
                            }
                            else
                            {
                              v818 = -5723992;
                            }
                            v1350 = v818;
                            LODWORD(v1539) = v818;
                            goto LABEL_1053;
                          }
                        }
                      }
                    }
LABEL_1000:
                    GetLastError();
                    goto LABEL_1001;
                  }
                  if ( v1728 || (v835 = -64, v588 == 1) )
                  {
                    v835 = -1;
                  }
                  LOWORD(Sizek) = 0;
                  BYTE2(Sizek) = v835;
                  HIBYTE(Sizek) = 1;
                  v1405 = 0;
                  v1501 = 0;
                  v1540[0] = 0;
                  v1449 = ((__int64 (__fastcall *)(size_t))off_1801CD010[0])(v1248);
                  if ( !v1449 )
                  {
                    goto LABEL_1000;
                  }
                  if ( v588 == 1 )
                  {
                    v836 = DWORD2(v1737) - v1737;
                    if ( DWORD2(v1737) - (int)v1737 <= DWORD2(v1736) - (int)v1736 )
                    {
                      v836 = DWORD2(v1736) - v1736;
                    }
                    uAddend = v836;
                    v837 = HIDWORD(v1737) - DWORD1(v1736);
                    LODWORD(v1567) = HIDWORD(v1737) - DWORD1(v1736);
                    v838 = 0;
                    v839 = 0;
                    if ( v1727 )
                    {
                      v693 = v1736 + v836 - DWORD2(v1736);
                      v1405 = v693;
                      v1540[0] = v1737 + v836 - DWORD2(v1737);
                      v838 = v693;
                      v839 = v1540[0];
                    }
                    v840 = DWORD2(v1736) + v838 - v1736;
                    v1517 = HIDWORD(v1736) - DWORD1(v1736);
                    v841 = DWORD2(v1737) + v839 - v1737;
                    v1467 = DWORD1(v1737) - DWORD1(v1736);
                    v1492 = HIDWORD(v1737) - DWORD1(v1736);
                  }
                  else
                  {
                    v836 = DWORD2(v1747);
                    uAddend = DWORD2(v1747);
                    v837 = HIDWORD(v1747);
                    LODWORD(v1567) = HIDWORD(v1747);
                    v1670 = v1736;
                    v1671 = v1737;
                    v1517 = HIDWORD(v1736);
                    v840 = DWORD2(v1736);
                    v1501 = DWORD1(v1736);
                    v693 = v1736;
                    v1405 = v1736;
                    v1492 = HIDWORD(v1737);
                    v841 = DWORD2(v1737);
                    v1467 = DWORD1(v1737);
                    v1540[0] = v1737;
                  }
                  v1652 = 0LL;
                  v1763 = 0LL;
                  v1764 = 0LL;
                  v1765 = 0;
                  LODWORD(v1762) = 40;
                  DWORD1(v1762) = v836;
                  DWORD2(v1762) = -v837;
                  HIDWORD(v1762) = 2097153;
                  v842 = ((__int64 (__fastcall *)(ULONGLONG, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801CD018[0])(
                           v1449,
                           &v1762,
                           0LL,
                           &v1652,
                           0LL,
                           0);
                  v1474 = v842;
                  if ( !v842 )
                  {
                    GetLastError();
                    v833 = v1449;
LABEL_1110:
                    ((void (__fastcall *)(ULONGLONG))off_1801CD030[0])(v833);
LABEL_1001:
                    if ( v1316 )
                    {
                      ((void (__fastcall *)(LPVOID))off_1801CD038[0])(v1316);
                    }
                    goto LABEL_1003;
                  }
                  ((void (__fastcall *)(ULONGLONG, __int64))off_1801CD078[0])(v1449, v842);
                  if ( v1348 == 1 && v1316 )
                  {
                    v1750 = 0LL;
                    v1751 = v836;
                    v1752 = (int)v1567;
                    ((void (__fastcall *)(ULONGLONG, __int64 *))off_1801CD0E8[0])(v1449, &v1750);
                  }
                  ullAugende = v1728;
                  Srcm = v1732;
                  dwBytesi = v1729;
                  memset_0(v1717, 0, 0x68uLL);
                  memset_0(v1698, 0, 0x68uLL);
                  v1284 = 0LL;
                  v1435 = 0;
                  lpModuleNamec = 0;
                  v1774 = 0LL;
                  v1775 = 0LL;
                  v1776 = 0LL;
                  v1777 = 0;
                  v1746 = 0LL;
                  if ( !dwBytesi )
                  {
                    goto LABEL_1106;
                  }
                  v843 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801CD050[0])(v1449, 7LL);
                  if ( v843 )
                  {
                    if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(v843, 104LL, v1717) )
                    {
                      v1284 = v1720;
                      v1435 = v1718;
                      lpModuleNamec = v1719;
                    }
                    v844 = ((__int64 (__fastcall *)(ULONGLONG))off_1801CD010[0])(v1449);
                    lpMemi = (LPVOID)v844;
                    if ( v844 )
                    {
                      v1518 = v1517 - v1501;
                      v845 = v840 - v693;
                      v1653 = 0LL;
                      v1775 = 0LL;
                      v1776 = 0LL;
                      v1777 = 0;
                      LODWORD(v1774) = 40;
                      DWORD1(v1774) = v845;
                      DWORD2(v1774) = -v1518;
                      HIDWORD(v1774) = 2097153;
                      v846 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801CD018[0])(
                               v844,
                               &v1774,
                               0LL,
                               &v1653,
                               0LL,
                               0);
                      v1506 = v846;
                      if ( v846 )
                      {
                        v850 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(v846, 104LL, v1698);
                        v851 = 0LL;
                        if ( v850 )
                        {
                          v851 = v1699;
                        }
                        v1370 = v851;
                        *((_QWORD *)&v1746 + 1) = __PAIR64__(v1518, v845);
                        ((void (__fastcall *)(LPVOID, ULONGLONG))off_1801CD078[0])(lpMemi, v1506);
                        ((void (__fastcall *)(LPVOID, __int64))off_1801CD080[0])(lpMemi, 1LL);
                        Srcn = (LPVOID)((__int64 (__fastcall *)(LPVOID, LPVOID))off_1801CD078[0])(lpMemi, Srcm);
                        v852 = off_1801CD0E8[0];
                        v853 = ((__int64 (__fastcall *)(_QWORD))off_1801CD070[0])(0LL);
                        ((void (__fastcall *)(LPVOID, __int128 *, __int64))v852)(lpMemi, &v1746, v853);
                        v847 = 0;
                        ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_1801CD0D8[0])(
                          lpMemi,
                          dwBytesi,
                          0xFFFFFFFFLL,
                          &v1746,
                          ullAddendl,
                          0LL);
                        if ( v1348 == 1 )
                        {
                          if ( ullAugende )
                          {
                            ullAugendf = ((__int64 (__fastcall *)(__int64))off_1801CD118[0])(8LL);
                          }
                          else
                          {
                            ullAugendf = 0xFFFFFF;
                          }
                        }
                        else
                        {
                          ullAugendf = -5723992;
                        }
                        v854 = -v1405;
                        if ( v1405 >= 0 )
                        {
                          v854 = 0;
                        }
                        v855 = 0;
                        if ( v1405 >= 0 )
                        {
                          v855 = v1405;
                        }
                        v856 = -v1501;
                        if ( v1501 >= 0 )
                        {
                          v856 = 0;
                        }
                        v857 = 0;
                        if ( v1501 >= 0 )
                        {
                          v857 = v1501;
                        }
                        v858 = DWORD2(v1746) - v854;
                        if ( DWORD2(v1746) - v854 >= v1435 - v855 )
                        {
                          v858 = v1435 - v855;
                        }
                        v1519 = v858;
                        v859 = HIDWORD(v1746) - v856;
                        if ( HIDWORD(v1746) - v856 >= lpModuleNamec - v857 )
                        {
                          v859 = lpModuleNamec - v857;
                        }
                        if ( v858 > 0 && v859 > 0 )
                        {
                          v860 = &v1370[4 * v854 + 4 * (__int64)(DWORD2(v1746) * v856)];
                          dwBytesj = (SIZE_T)v860;
                          v861 = v1435;
                          v862 = v1284 + 4 * (v855 + (__int64)(v1435 * v857));
                          v1285 = v862;
                          v863 = 0;
                          v1436 = 0;
                          v1371 = 4LL * SDWORD2(v1746);
                          v1456 = 4 * v861;
                          v864 = v1519;
                          while ( 1 )
                          {
                            v1520 = 0;
                            v865 = (unsigned __int8 *)(v860 + 2);
                            v866 = v862 - (_QWORD)v860;
                            do
                            {
                              if ( (unsigned __int8)((*v865 + *(v865 - 2) + 2 * (unsigned int)*(v865 - 1)) >> 2) != 0xFF )
                              {
                                v867 = (unsigned __int8)~((*v865 + *(v865 - 2) + 2 * (unsigned int)*(v865 - 1)) >> 2);
                                v865[v866] -= ~((*v865 + *(v865 - 2) + 2 * (unsigned int)*(v865 - 1)) >> 2)
                                            * (ullAugendf - v865[v866]);
                                v865[v866 - 1] += ((((unsigned __int64)(2155905153LL
                                                                      * v867
                                                                      * (BYTE1(ullAugendf) - v865[v866 - 1])) >> 32) & 0x80000000) != 0LL)
                                                + ((int)((unsigned __int64)(2155905153LL
                                                                          * v867
                                                                          * (BYTE1(ullAugendf) - v865[v866 - 1])) >> 32) >> 7);
                                v865[v866 - 2] += ((((unsigned __int64)(2155905153LL
                                                                      * v867
                                                                      * (BYTE2(ullAugendf) - v865[v866 - 2])) >> 32) & 0x80000000) != 0LL)
                                                + ((int)((unsigned __int64)(2155905153LL
                                                                          * v867
                                                                          * (BYTE2(ullAugendf) - v865[v866 - 2])) >> 32) >> 7);
                                v865[v866 + 1] += ((((unsigned __int64)(2155905153LL * v867 * (255 - v865[v866 + 1])) >> 32) & 0x80000000) != 0LL)
                                                + ((int)((unsigned __int64)(2155905153LL * v867 * (255 - v865[v866 + 1])) >> 32) >> 7);
                                v863 = v1520;
                              }
                              v847 = 0;
                              v865 += 4;
                              v1520 = ++v863;
                            }
                            while ( v863 < v864 );
                            v860 = (char *)(v1371 + dwBytesj);
                            dwBytesj += v1371;
                            v862 = v1456 + v1285;
                            v1285 += v1456;
                            if ( ++v1436 >= v859 )
                            {
                              break;
                            }
                            v863 = 0;
                          }
                          v87 = v1542;
                          v836 = uAddend;
                        }
                        ((void (__fastcall *)(ULONGLONG))off_1801CD038[0])(v1506);
                        if ( Srcn )
                        {
                          ((void (__fastcall *)(LPVOID, LPVOID))off_1801CD078[0])(lpMemi, Srcn);
                        }
                      }
                      else
                      {
                        v847 = GetLastError();
                        v848 = v847 < 0;
                        if ( v847 > 0 )
                        {
                          v847 = (unsigned __int16)v847 | 0x80070000;
                          v848 = v847 < 0;
                        }
                        if ( !v848 )
                        {
                          v847 = -2147467259;
                        }
                      }
                      ((void (__fastcall *)(LPVOID))off_1801CD030[0])(lpMemi);
                      if ( v847 < 0 )
                      {
                        goto LABEL_1106;
                      }
                      lpModuleNamed = v1728;
                      Srco = v1733;
                      v868 = v1730;
                      dwBytesk = v1730;
                      memset_0(v1721, 0, 0x68uLL);
                      memset_0(v1725, 0, 0x68uLL);
                      v1286 = 0LL;
                      v1437 = 0;
                      ullAugendg = 0;
                      v1778 = 0LL;
                      v1779 = 0LL;
                      v1780 = 0LL;
                      v1781 = 0;
                      v1753 = 0LL;
                      if ( !v868 )
                      {
                        goto LABEL_1106;
                      }
                      v833 = v1449;
                      v869 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801CD050[0])(v1449, 7LL);
                      if ( !v869 )
                      {
                        GetLastError();
                        goto LABEL_1107;
                      }
                      if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(
                             v869,
                             104LL,
                             v1721) )
                      {
                        v1286 = v1724;
                        v1437 = v1722;
                        ullAugendg = v1723;
                      }
                      v870 = ((__int64 (__fastcall *)(ULONGLONG))off_1801CD010[0])(v1449);
                      v871 = v870;
                      lpMemj = (LPVOID)v870;
                      if ( v870 )
                      {
                        v1493 = v1492 - v1467;
                        v872 = v841 - v1540[0];
                        v1654[0] = 0LL;
                        v1779 = 0LL;
                        v1780 = 0LL;
                        v1781 = 0;
                        LODWORD(v1778) = 40;
                        DWORD1(v1778) = v872;
                        DWORD2(v1778) = -v1493;
                        HIDWORD(v1778) = 2097153;
                        v873 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_1801CD018[0])(
                                 v870,
                                 &v1778,
                                 0LL,
                                 v1654,
                                 0LL,
                                 0);
                        v1507 = v873;
                        if ( !v873 )
                        {
                          v874 = GetLastError();
                          v875 = v874;
                          if ( v874 > 0 )
                          {
                            v875 = (unsigned __int16)v874 | 0x80070000;
                          }
                          if ( v875 >= 0 )
                          {
                            v875 = -2147467259;
                          }
                          v876 = lpMemj;
LABEL_1186:
                          ((void (__fastcall *)(LPVOID))off_1801CD030[0])(v876);
                          if ( v875 >= 0 )
                          {
                            v833 = v1449;
                            v834 = v1248;
                            if ( v1348 == 1 )
                            {
                              ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, _DWORD, ULONGLONG, _DWORD, _DWORD, int))off_1801CD000[0])(
                                v1248,
                                (unsigned int)v1736,
                                DWORD1(v1736),
                                v836,
                                (_DWORD)v1567,
                                v1449,
                                0,
                                0,
                                13369376);
                            }
                            else
                            {
                              ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, _DWORD, ULONGLONG, _DWORD, _DWORD, UINT, _DWORD, int))off_1801CD040[0])(
                                v1248,
                                (unsigned int)v1747,
                                DWORD1(v1747),
                                v836,
                                (_DWORD)v1567,
                                v1449,
                                0,
                                0,
                                v836,
                                (_DWORD)v1567,
                                Sizek);
                            }
                            goto LABEL_1190;
                          }
                          v833 = v1449;
LABEL_1107:
                          v849 = v1474;
                          goto LABEL_1108;
                        }
                        v877 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1801CD068[0])(v873, 104LL, v1725);
                        v878 = 0LL;
                        if ( v877 )
                        {
                          v878 = v1726;
                        }
                        v1372 = v878;
                        *((_QWORD *)&v1753 + 1) = __PAIR64__(v1493, v872);
                        ((void (__fastcall *)(__int64, ULONGLONG))off_1801CD078[0])(v871, v1507);
                        ((void (__fastcall *)(__int64, __int64))off_1801CD080[0])(v871, 1LL);
                        Srcp = (LPVOID)((__int64 (__fastcall *)(__int64, LPVOID))off_1801CD078[0])(v871, Srco);
                        v879 = off_1801CD0E8[0];
                        v880 = ((__int64 (__fastcall *)(_QWORD))off_1801CD070[0])(0LL);
                        v876 = lpMemj;
                        ((void (__fastcall *)(LPVOID, __int128 *, __int64))v879)(lpMemj, &v1753, v880);
                        v875 = 0;
                        ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_1801CD0D8[0])(
                          lpMemj,
                          dwBytesk,
                          0xFFFFFFFFLL,
                          &v1753,
                          ullAddendl,
                          0LL);
                        if ( v1348 == 1 )
                        {
                          if ( !lpModuleNamed )
                          {
                            lpModuleNamee = 0xFFFFFF;
LABEL_1163:
                            v882 = -v1540[0];
                            if ( (v1540[0] & 0x80000000) == 0 )
                            {
                              v882 = 0;
                            }
                            v883 = 0;
                            if ( (v1540[0] & 0x80000000) == 0 )
                            {
                              v883 = v1540[0];
                            }
                            v884 = -v1467;
                            if ( v1467 >= 0 )
                            {
                              v884 = 0;
                            }
                            v885 = 0;
                            if ( v1467 >= 0 )
                            {
                              v885 = v1467;
                            }
                            v886 = DWORD2(v1753) - v882;
                            if ( DWORD2(v1753) - v882 >= v1437 - v883 )
                            {
                              v886 = v1437 - v883;
                            }
                            v1494 = v886;
                            v887 = HIDWORD(v1753) - v884;
                            if ( HIDWORD(v1753) - v884 >= ullAugendg - v885 )
                            {
                              v887 = ullAugendg - v885;
                            }
                            if ( v886 > 0 && v887 > 0 )
                            {
                              v888 = &v1372[4 * v882 + 4 * (__int64)(DWORD2(v1753) * v884)];
                              dwBytesl = (SIZE_T)v888;
                              v889 = v1437;
                              v890 = v1286 + 4 * (v883 + (__int64)(v1437 * v885));
                              v1287 = v890;
                              v1438 = 0;
                              v1373 = 4LL * SDWORD2(v1753);
                              v1457 = 4 * v889;
                              v891 = v1494;
                              do
                              {
                                v892 = 0;
                                v1495 = 0;
                                v893 = (unsigned __int8 *)(v888 + 2);
                                v894 = v890 - (_QWORD)v888;
                                v895 = v1539;
                                do
                                {
                                  if ( (unsigned __int8)((*v893 + *(v893 - 2) + 2 * (unsigned int)*(v893 - 1)) >> 2) != 0xFF )
                                  {
                                    v896 = (unsigned __int8)~((*v893 + *(v893 - 2) + 2 * (unsigned int)*(v893 - 1)) >> 2);
                                    v893[v894] -= ~((*v893 + *(v893 - 2) + 2 * (unsigned int)*(v893 - 1)) >> 2)
                                                * (v895 - v893[v894]);
                                    v893[v894 - 1] += ((((unsigned __int64)(2155905153LL
                                                                          * v896
                                                                          * (BYTE1(lpModuleNamee) - v893[v894 - 1])) >> 32) & 0x80000000) != 0LL)
                                                    + ((int)((unsigned __int64)(2155905153LL
                                                                              * v896
                                                                              * (BYTE1(lpModuleNamee) - v893[v894 - 1])) >> 32) >> 7);
                                    v893[v894 - 2] += ((((unsigned __int64)(2155905153LL
                                                                          * v896
                                                                          * (BYTE2(lpModuleNamee) - v893[v894 - 2])) >> 32) & 0x80000000) != 0LL)
                                                    + ((int)((unsigned __int64)(2155905153LL
                                                                              * v896
                                                                              * (BYTE2(lpModuleNamee) - v893[v894 - 2])) >> 32) >> 7);
                                    v893[v894 + 1] += ((((unsigned __int64)(2155905153LL * v896 * (255 - v893[v894 + 1])) >> 32) & 0x80000000) != 0LL)
                                                    + ((int)((unsigned __int64)(2155905153LL
                                                                              * v896
                                                                              * (255 - v893[v894 + 1])) >> 32) >> 7);
                                    v892 = v1495;
                                  }
                                  v875 = 0;
                                  v893 += 4;
                                  v1495 = ++v892;
                                }
                                while ( v892 < v891 );
                                v888 = (char *)(v1373 + dwBytesl);
                                dwBytesl += v1373;
                                v890 = v1457 + v1287;
                                v1287 += v1457;
                                ++v1438;
                              }
                              while ( v1438 < v887 );
                              v87 = v1542;
                              v836 = uAddend;
                              v876 = lpMemj;
                            }
                            ((void (__fastcall *)(ULONGLONG))off_1801CD038[0])(v1507);
                            if ( Srcp )
                            {
                              ((void (__fastcall *)(LPVOID, LPVOID))off_1801CD078[0])(v876, Srcp);
                            }
                            goto LABEL_1186;
                          }
                          v881 = ((__int64 (__fastcall *)(__int64))off_1801CD118[0])(8LL);
                        }
                        else
                        {
                          v881 = -5723992;
                        }
                        lpModuleNamee = v881;
                        LODWORD(v1539) = v881;
                        goto LABEL_1163;
                      }
                    }
                  }
                  GetLastError();
LABEL_1106:
                  v833 = v1449;
                  goto LABEL_1107;
                }
              }
              else
              {
                v691 = 0;
              }
              if ( v588 != 1 )
              {
                goto LABEL_846;
              }
              goto LABEL_844;
            }
            v591 = 0LL;
            v1643 = 0LL;
            v1644 = 0LL;
            v1645 = 0LL;
            v1646 = 0LL;
            v1647 = 0LL;
            v1648 = 0LL;
            v590 = 0;
            Sized = 0;
            v1566[0] = 0;
            if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, _DWORD *, void (*)(void *)))off_1801CD0A0[0])(
                    8LL,
                    &v1541,
                    0LL,
                    v1566,
                    v1231) )
            {
              goto LABEL_702;
            }
            v593 = (char *)operator new(2LL * v1566[0]);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1647);
            if ( !v593 )
            {
              v1647 = 0LL;
              v590 = -2147024882;
              goto LABEL_719;
            }
            v1647 = v593;
            v594 = operator new(4LL * (v1541 + 1));
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1648);
            if ( v594 )
            {
              v1648 = v594;
              if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, char *, _DWORD *))off_1801CD0A0[0])(
                      8LL,
                      &v1541,
                      v593,
                      v1566) )
              {
LABEL_702:
                v592 = GetLastError();
                v590 = v592;
                if ( v592 > 0 )
                {
                  v590 = (unsigned __int16)v592 | 0x80070000;
                }
                if ( v590 >= 0 )
                {
                  v590 = -2147467259;
                }
LABEL_719:
                SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1648);
                SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1647);
                if ( v590 < 0 )
                {
                  v608 = 0LL;
                  v607 = 0LL;
                }
                else
                {
                  v597 = 0;
                  v1398 = 0;
                  v598 = 0;
                  if ( Sized )
                  {
                    v599 = 0LL;
                    while ( 2 )
                    {
                      v600 = 0;
                      v601 = dword_1801A4130;
                      do
                      {
                        if ( *(_DWORD *)&v591[v599] == *v601 )
                        {
                          v597 = v600;
                          v1398 = v600;
                          goto LABEL_728;
                        }
                        ++v600;
                        ++v601;
                      }
                      while ( v600 < 0x26 );
                      ++v598;
                      v599 += 4LL;
                      if ( v598 < Sized )
                      {
                        continue;
                      }
                      break;
                    }
                  }
LABEL_728:
                  v602 = v597;
                  Sizee = 0;
                  if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1801CD0A8[0])(
                         dword_1801A4130[v597],
                         v1803,
                         85LL)
                    && ((int (__fastcall *)(_BYTE *, __int64, char *))off_1801CD090[0])(v1803, 88LL, v1754) > 0 )
                  {
                    Sizee = (v1755 >> 27) & 1;
                  }
                  v603 = L"Segoe UI Light";
                  v604 = v1801;
                  v605 = 19LL;
                  do
                  {
                    *v604 = (unsigned __int16 *)v603;
                    v606 = -1LL;
                    do
                    {
                      ++v606;
                    }
                    while ( v603[v606] );
                    v603 += v606 + 1;
                    ++v604;
                    --v605;
                  }
                  while ( v605 );
                  v607 = v1801[byte_180188940[3 * v602]];
                  Srce = v607;
                  v1503 = (ULONGLONG)v607;
                  dwBytesd = (char *)v1801[byte_180188940[3 * v602 + 1]];
                  v608 = (char *)v1801[byte_180188940[3 * v602 + 2]];
                  v1277 = (size_t)v608;
                  v609 = (char *)operator new(0x1C90uLL);
                  v1530 = v609;
                  v610 = 0;
                  if ( v609 )
                  {
                    v611 = 0;
                    v612 = 0;
                    v613 = v609 + 7;
                    v614 = (unsigned __int8 *)&unk_1801A2492;
                    v615 = 914LL;
                    v616 = -1;
                    do
                    {
                      v617 = v614[1] | ((*v614 | ((*(v614 - 1) | (*(v614 - 2) << 8)) << 8)) << 8);
                      v618 = v614[5] | ((v614[4] | ((v614[3] | (v614[2] << 8)) << 8)) << 8);
                      v619 = v617 ^ v610;
                      v614 += 8;
                      v620 = v619 ^ v612 ^ v618 ^ 0xAC987321;
                      v621 = (4991 * __ROL4__(v620 + 1419157410, 5) + __ROL4__(v620, 10)) ^ v619;
                      v622 = (43881 * __ROR4__(v621 + 133239679, 9) - __ROL4__(v621, 2)) ^ v620;
                      v623 = (24670 * v622 - (v622 >> 13) - 123127970) ^ v621;
                      v624 = (2033 * __ROL4__(v623 ^ 0xAB69, 6) - __ROL4__(v623, 2)) ^ v622;
                      v625 = (133239679 - (v624 ^ 0xAB69605E)) ^ v623;
                      v626 = (43881 * (v625 ^ 0x137F)) ^ __ROR4__(v625, 6) ^ v624;
                      v627 = (24670 * __ROR4__(v626 + 133239679, 15) + __ROL4__(v626, 2)) ^ v625;
                      v628 = (2033 * __ROR4__(v627 + 1419157410, 14) - __ROL4__(v627, 8)) ^ v626;
                      v629 = (4991 * __ROR4__(v628 ^ 0xAB69605E, 12)) ^ __ROR4__(v628, 10) ^ v627;
                      v630 = v628 ^ (v629 >> 10) ^ (43881 * (v629 ^ 0x7F1));
                      v631 = (2033 * (__ROR4__(~v630, 5) + 24670)) ^ v629;
                      v632 = v630 ^ (v631 - 2033) ^ 0xAB69605E;
                      v633 = ((v632 >> 2) + 4991 * __ROL4__(v630 ^ (v631 - 2033) ^ 0xAB6967AF, 2)) ^ v631;
                      v634 = (43881 * __ROR4__(v633 - 133239679, 6) + __ROL4__(v633, 7)) ^ v632;
                      v635 = (24670 * (v634 ^ 0x137F) + __ROR4__(v634, 9)) ^ v633;
                      v636 = (2033 * __ROL4__(v635 ^ 0xAB69, 5) + __ROL4__(v635, 7)) ^ v634;
                      v637 = v636 ^ v635 ^ 0xAC987321;
                      v638 = (4991 * __ROR4__(v637, 3) - 219010071) ^ v636;
                      v639 = (24670 * __ROR4__(v638 - 133239679, 1) - __ROR4__(v638, 6)) ^ v637;
                      v640 = (2033 * __ROL4__(v639 - 1419157410, 3) + __ROL4__(v639, 14)) ^ v638;
                      v641 = (4991 * __ROL4__(v640 - 1419157410, 15) - __ROR4__(v640, 14)) ^ v639;
                      v642 = (v641 >> 3) ^ (43881 * (v641 ^ 0x605E)) ^ v640;
                      v643 = v611 ^ (24670 * __ROL4__(v642 ^ 0x7F1137F, 4)) ^ __ROL4__(v642, 2) ^ v641;
                      v644 = v616 ^ v642;
                      *(v613 - 4) = v643;
                      v645 = __ROR4__(v643, 8);
                      *v613 = v644;
                      v646 = __ROR4__(v644, 8);
                      *(v613 - 5) = v645;
                      v647 = __ROR4__(v645, 8);
                      *(v613 - 1) = v646;
                      v648 = __ROR4__(v646, 8);
                      *(v613 - 6) = v647;
                      v649 = __ROR4__(v647, 8);
                      *(v613 - 2) = v648;
                      v650 = __ROR4__(v648, 8);
                      *(v613 - 7) = v649;
                      *(v613 - 3) = v650;
                      v610 = __ROR4__(v649, 8);
                      v612 = __ROR4__(v650, 8);
                      v611 = v617;
                      v616 = v618;
                      v613 += 8;
                      --v615;
                    }
                    while ( v615 );
                    v651 = 0LL;
                    v652 = 0LL;
                    v87 = v1542;
                    v653 = v1530;
                    v608 = (char *)v1277;
                    v607 = Srce;
                    do
                    {
                      v654 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1530[v651]), v652);
                      v652 = v654;
                      v651 += 16LL;
                    }
                    while ( v651 < 0x1C90 );
                    v655 = _mm_xor_si128(v654, _mm_srli_si128(v654, 8));
                    v656 = _mm_xor_si128(v655, _mm_srli_si128(v655, 4));
                    v657 = _mm_xor_si128(v656, _mm_srli_si128(v656, 2));
                    if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v657, _mm_srli_si128(v657, 1))) == 127LL )
                    {
                      v1644 = v1530;
                      v1645 = 7312LL;
                      v590 = 0;
                      if ( v1530 )
                      {
                        v1645 = 7312LL;
                      }
                      else
                      {
                        v653 = 0LL;
                      }
                      v658 = v1795;
                      v659 = 6LL;
                      do
                      {
                        for ( jj = 0; jj < 0x26; ++jj )
                        {
                          if ( v1398 == jj )
                          {
                            *v658 = v653;
                          }
                          v661 = -1LL;
                          do
                          {
                            ++v661;
                          }
                          while ( v653[v661] );
                          v653 += v661 + 1;
                        }
                        ++v658;
                        --v659;
                      }
                      while ( v659 );
                      v662 = operator new(0x18uLL);
                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1646);
                      if ( v662 )
                      {
                        v1646 = v662;
                        *(_OWORD *)v662 = 0LL;
                        v662[2] = 0LL;
                        v663 = 0;
                        v1399 = 0;
                        v664 = v662;
                        v1278 = v662;
                        v665 = v1802;
                        v1531 = v1802;
                        v1433 = (void **)v662;
                        v1645 = 7312LL;
                        while ( 2 )
                        {
                          v666 = 0LL;
                          v667 = *v665;
                          v668 = &unk_1801A41C8;
                          while ( v667 != *v668 )
                          {
                            v666 = (unsigned int)(v666 + 1);
                            ++v668;
                            if ( (unsigned int)v666 >= 6 )
                            {
                              goto LABEL_770;
                            }
                          }
                          v669 = v1795[v666];
                          ullAugendd = v669;
                          v670 = -1LL;
                          do
                          {
                            ++v670;
                          }
                          while ( *(_BYTE *)(v669 + v670) );
                          v671 = ((__int64 (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, _QWORD, _DWORD))off_1801CD0C0[0])(
                                   65001LL,
                                   0LL,
                                   v669,
                                   (unsigned int)(v670 + 1),
                                   0LL,
                                   0);
                          v1499 = v671;
                          if ( !v671 )
                          {
                            v675 = GetLastError();
                            v590 = v675;
                            if ( v675 > 0 )
                            {
                              v590 = (unsigned __int16)v675 | 0x80070000;
                            }
                            if ( v590 >= 0 )
                            {
                              v590 = -2147467259;
                            }
                            goto LABEL_780;
                          }
                          v672 = operator new(2LL * v671);
                          *v1278 = v672;
                          if ( !v672 )
                          {
                            goto LABEL_756;
                          }
                          v673 = -1LL;
                          do
                          {
                            ++v673;
                          }
                          while ( *(_BYTE *)(ullAugendd + v673) );
                          if ( !((unsigned int (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, LPVOID, int))off_1801CD0C0[0])(
                                  65001LL,
                                  0LL,
                                  ullAugendd,
                                  (unsigned int)(v673 + 1),
                                  v672,
                                  v1499) )
                          {
                            v674 = GetLastError();
                            v590 = v674;
                            if ( v674 > 0 )
                            {
                              v590 = (unsigned __int16)v674 | 0x80070000;
                            }
                            if ( v590 >= 0 )
                            {
                              v590 = -2147467259;
                            }
                            goto LABEL_780;
                          }
                          v664 = v1278;
                          v663 = v1399;
LABEL_770:
                          v1399 = ++v663;
                          v665 = ++v1531;
                          v1278 = ++v664;
                          if ( v663 < 3 )
                          {
                            continue;
                          }
                          break;
                        }
                        v662 = 0LL;
                        v1646 = 0LL;
                        v1641 = v1433;
                        v1727 = Sizee;
                      }
                      else
                      {
                        v662 = 0LL;
                        v1646 = 0LL;
LABEL_756:
                        v590 = -2147024882;
                      }
LABEL_780:
                      if ( v662 )
                      {
                        Srce = (unsigned __int16 *)v1503;
                        v1645 = 7312LL;
                        v676 = 3LL;
                        do
                        {
                          v677 = (_WORD *)*v662;
                          if ( *v662 )
                          {
                            v678 = -1LL;
                            do
                            {
                              ++v678;
                            }
                            while ( v677[v678] );
                            memset(v677, 0, 2 * v678 + 2);
                            operator delete((void *)*v662);
                            v676 = lpModuleNamea;
                          }
                          ++v662;
                          lpModuleNamea = --v676;
                        }
                        while ( v676 );
                      }
                      v607 = Srce;
                    }
                    else
                    {
                      v590 = -1073425151;
                      operator delete(v1530);
                    }
                  }
                  else
                  {
                    v590 = -2147024882;
                  }
                }
                if ( v1644 )
                {
                  memset(v1644, 0, v1645);
                }
                SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1646);
                SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1644);
                SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1643);
                if ( v590 < 0 )
                {
                  goto LABEL_825;
                }
                if ( v1641 )
                {
                  v679 = v1641;
                }
                else
                {
                  v679 = 0LL;
                }
                v1729 = *v679;
                if ( v1641 )
                {
                  v680 = v1641;
                }
                else
                {
                  v680 = 0LL;
                }
                v1730 = v680[1];
                if ( v1641 )
                {
                  v681 = v1641;
                }
                else
                {
                  v681 = 0LL;
                }
                v1731 = v681[2];
                v1687 = 0LL;
                LODWORD(v1687) = 16;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1801CD168)(
                                      66LL,
                                      0LL,
                                      &v1687,
                                      0LL) )
                {
                  v682 = GetLastError();
                  v590 = v682;
                  if ( v682 > 0 )
                  {
                    v590 = (unsigned __int16)v682 | 0x80070000;
                  }
                  if ( v590 >= 0 )
                  {
                    v590 = -2147467259;
                  }
                  v1728 = 0;
                  goto LABEL_825;
                }
                v1728 = BYTE4(v1687) & 1;
                v683 = 42;
                Sizef = 42;
                switch ( v1348 )
                {
                  case 1:
                    ullAddendk = 11;
                    break;
                  case 2:
                    v1430 = 15;
                    ullAddendk = 11;
                    goto LABEL_814;
                  case 3:
                    v683 = 225;
                    ullAddendk = 225;
                    break;
                  default:
                    goto LABEL_814;
                }
                v1430 = v683;
LABEL_814:
                v684 = 96;
                v1400 = 96;
                memset_0(v1791, 0, 0xDCuLL);
                v1792 = 220;
                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1801CD0E0[0])(0LL, 0xFFFFFFFFLL, v1791) )
                {
                  v684 = v1793;
                  *(_QWORD *)&v1686 = 0LL;
                  *((_QWORD *)&v1686 + 1) = v1794;
                  if ( v1793 < 0x60u )
                  {
                    v684 = 96;
                  }
                  v1400 = v684;
                }
                v685 = v608;
                if ( v1348 == 1 )
                {
                  v685 = (char *)v607;
                }
                Srcf = v685;
                memset_0(v1782, 0, 0x5CuLL);
                v590 = 0;
                v1279 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0F8[0])(0LL, 0LL, 1027LL);
                if ( v1279 )
                {
                  v1782[0] = -((int (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0B8[0])(v1430, v684, 72LL);
                  v1782[4] = 400;
                  v1783 = 5;
                  StringCchCopyW((char *)v1784, 32LL, Srcf);
                  v703 = ((__int64 (__fastcall *)(_DWORD *))off_1801CD020[0])(v1782);
                  if ( v703 )
                  {
                    v1732 = (void *)v703;
                  }
                  else
                  {
                    v590 = GetLastError();
                    v704 = v590 < 0;
                    if ( v590 > 0 )
                    {
                      v590 = (unsigned __int16)v590 | 0x80070000;
                      v704 = v590 < 0;
                    }
                    if ( !v704 )
                    {
                      v590 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(_QWORD, size_t))off_1801CD160[0])(0LL, v1279);
                }
                else
                {
                  v590 = GetLastError();
                  v686 = v590 < 0;
                  if ( v590 > 0 )
                  {
                    v590 = (unsigned __int16)v590 | 0x80070000;
                    v686 = v590 < 0;
                  }
                  if ( !v686 )
                  {
                    v590 = -2147467259;
LABEL_825:
                    v588 = v1348;
LABEL_826:
                    ((void (__fastcall *)(_QWORD, LPVOID))off_1801CD160[0])(0LL, lpMemf);
                    goto LABEL_827;
                  }
                }
                if ( v590 < 0 )
                {
                  goto LABEL_825;
                }
                if ( v1348 == 1 )
                {
                  v608 = (char *)v607;
                }
                memset_0(v1785, 0, 0x5CuLL);
                v590 = 0;
                v705 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0F8[0])(0LL, 0LL, 1027LL);
                if ( !v705 )
                {
                  v706 = GetLastError();
                  v590 = v706;
                  if ( v706 > 0 )
                  {
                    v590 = (unsigned __int16)v706 | 0x80070000;
                  }
                  if ( v590 < 0 )
                  {
                    goto LABEL_825;
                  }
                  goto LABEL_874;
                }
                v1785[0] = -((int (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0B8[0])(ullAddendk, v684, 72LL);
                v1785[4] = 400;
                v1786 = 5;
                StringCchCopyW((char *)v1787, 32LL, v608);
                v707 = ((__int64 (__fastcall *)(_DWORD *))off_1801CD020[0])(v1785);
                v708 = 0;
                if ( v707 )
                {
                  v1733 = (void *)v707;
                }
                else
                {
                  v709 = GetLastError();
                  v590 = v709;
                  if ( v709 > 0 )
                  {
                    v590 = (unsigned __int16)v709 | 0x80070000;
                  }
                  if ( v590 >= 0 )
                  {
                    v590 = -2147467259;
                  }
                }
                ((void (__fastcall *)(_QWORD, __int64))off_1801CD160[0])(0LL, v705);
                if ( v590 < 0 )
                {
                  goto LABEL_825;
                }
                v710 = 0;
                v711 = 0;
                if ( v1348 != 1 )
                {
                  if ( v1348 == 2 )
                  {
                    v710 = SDWORD2(v1686) / 4;
                    v711 = 0;
LABEL_886:
                    *((_QWORD *)&v1747 + 1) = __PAIR64__(v711, v710);
                    if ( v1348 == 1 )
                    {
                      v712 = 150;
                      ullAddendk = 32;
                    }
                    else
                    {
                      if ( (unsigned int)(v1348 - 2) >= 2 )
                      {
                        Sizef = v1541;
                        v708 = v1541;
                        v712 = v1430;
                        goto LABEL_893;
                      }
                      v712 = 0;
                      Sizef = 0;
                      ullAddendk = 0;
                    }
                    v1430 = v712;
LABEL_893:
                    v713 = v710 - v712 - v708;
                    DWORD2(v1737) = v713;
                    DWORD2(v1736) = v713;
                    v714 = v1729;
                    v590 = 0;
                    Srch = (LPVOID)((__int64 (__fastcall *)(LPVOID, void *))off_1801CD078[0])(lpMemf, v1732);
                    if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_1801CD0D8[0])(
                            lpMemf,
                            v714,
                            0xFFFFFFFFLL,
                            &v1736,
                            3152,
                            0LL) )
                    {
                      v590 = -2147467259;
                    }
                    if ( Srch )
                    {
                      ((void (__fastcall *)(LPVOID, LPVOID))off_1801CD078[0])(lpMemf, Srch);
                    }
                    if ( v590 < 0 )
                    {
                      goto LABEL_825;
                    }
                    v715 = v1730;
                    v590 = 0;
                    Srci = (LPVOID)((__int64 (__fastcall *)(LPVOID, void *))off_1801CD078[0])(lpMemf, v1733);
                    if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_1801CD0D8[0])(
                            lpMemf,
                            v715,
                            0xFFFFFFFFLL,
                            &v1737,
                            3152,
                            0LL) )
                    {
                      v590 = -2147467259;
                    }
                    if ( Srci )
                    {
                      ((void (__fastcall *)(LPVOID, LPVOID))off_1801CD078[0])(lpMemf, Srci);
                    }
                    if ( v590 < 0 )
                    {
                      goto LABEL_825;
                    }
                    if ( (unsigned int)(v1348 - 2) <= 1 )
                    {
                      v713 = DWORD2(v1737);
                      if ( SDWORD2(v1736) > SDWORD2(v1737) )
                      {
                        v713 = DWORD2(v1736);
                      }
                    }
                    if ( v1727 )
                    {
                      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1801CD150[0])(
                        &v1736,
                        v713 + v708 - DWORD2(v1736),
                        Sizef);
                      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1801CD150[0])(
                        &v1737,
                        v713 + v708 - DWORD2(v1737),
                        HIDWORD(v1736) + ullAddendk);
                    }
                    else
                    {
                      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1801CD150[0])(&v1736, v1430, Sizef);
                      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1801CD150[0])(
                        &v1737,
                        v1430,
                        HIDWORD(v1736) + ullAddendk);
                    }
                    if ( (unsigned int)(v1348 - 2) <= 1 )
                    {
                      *((_QWORD *)&v1747 + 1) = __PAIR64__(HIDWORD(v1737), v713);
                      v1735 = -5723992;
                    }
                    else if ( v1348 == 1 )
                    {
                      v1735 = 0xFFFFFF;
                      memset_0(v1788, 0, 0x5CuLL);
                      v590 = 0;
                      v716 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0F8[0])(0LL, 0LL, 1027LL);
                      if ( v716 )
                      {
                        v718 = v1400;
                        v1788[0] = -((int (__fastcall *)(__int64, _QWORD))off_1801CD0B8[0])(11LL, v1400);
                        v1788[4] = 400;
                        v1789 = 5;
                        StringCchCopyW((char *)v1790, 32LL, dwBytesd);
                        v719 = ((__int64 (__fastcall *)(_DWORD *))off_1801CD020[0])(v1788);
                        if ( v719 )
                        {
                          v1734 = v719;
                        }
                        else
                        {
                          v590 = GetLastError();
                          v720 = v590 < 0;
                          if ( v590 > 0 )
                          {
                            v590 = (unsigned __int16)v590 | 0x80070000;
                            v720 = v590 < 0;
                          }
                          if ( !v720 )
                          {
                            v590 = -2147467259;
                          }
                        }
                        ((void (__fastcall *)(_QWORD, __int64))off_1801CD160[0])(0LL, v716);
                      }
                      else
                      {
                        v717 = GetLastError();
                        v590 = v717;
                        if ( v717 > 0 )
                        {
                          v590 = (unsigned __int16)v717 | 0x80070000;
                        }
                        if ( v590 >= 0 )
                        {
LABEL_874:
                          v590 = -2147467259;
                          goto LABEL_825;
                        }
                        v718 = v1400;
                      }
                      if ( v590 < 0 )
                      {
                        goto LABEL_825;
                      }
                      v1740 = v713;
                      v721 = v1731;
                      v590 = 0;
                      v722 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1801CD078[0])(lpMemf, v1734);
                      if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, unsigned int *, int, _QWORD))off_1801CD0D8[0])(
                              lpMemf,
                              v721,
                              0xFFFFFFFFLL,
                              &v1738,
                              1120,
                              0LL) )
                      {
                        v590 = -2147467259;
                      }
                      if ( v722 )
                      {
                        ((void (__fastcall *)(LPVOID, __int64))off_1801CD078[0])(lpMemf, v722);
                      }
                      if ( v590 < 0 )
                      {
                        goto LABEL_825;
                      }
                      v723 = v1740 + 24;
                      if ( (int)(v1740 + 24) < 90 )
                      {
                        v723 = 90;
                      }
                      v1740 = v723;
                      v1741 = 32;
                      v1738 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0B8[0])(v1738, v718, 96LL);
                      v1739 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0B8[0])(v1739, v718, 96LL);
                      v1740 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0B8[0])(v1740, v718, 96LL);
                      v1741 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801CD0B8[0])(v1741, v718, 96LL);
                      if ( v1727 )
                      {
                        v724 = (unsigned int)v1736;
                        if ( (int)v1736 >= (int)v1737 )
                        {
                          v724 = (unsigned int)v1737;
                        }
                      }
                      else
                      {
                        v725 = DWORD2(v1736);
                        if ( SDWORD2(v1736) <= SDWORD2(v1737) )
                        {
                          v725 = DWORD2(v1737);
                        }
                        v724 = v1738 + v725 - v1740;
                      }
                      ((void (__fastcall *)(unsigned int *, __int64, _QWORD))off_1801CD150[0])(
                        &v1738,
                        v724,
                        (unsigned int)(HIDWORD(v1737) + 36));
                    }
                    v726 = v1727;
                    v727 = HIDWORD(v1747);
                    v728 = DWORD2(v1747);
                    v588 = v1348;
                    switch ( v1348 )
                    {
                      case 1:
                        *(_QWORD *)&v1747 = 0LL;
                        break;
                      case 2:
                        v1759 = 0LL;
                        v1760 = 0LL;
                        v1761 = 0LL;
                        v730 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1801CD148[0])(0LL, 1LL);
                        LODWORD(v1759) = 40;
                        if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_1801CD108[0])(v730, &v1759) )
                        {
                          ((void (__fastcall *)(_QWORD, char *))off_1801CD140[0])(0LL, (char *)&v1760 + 4);
                          ((void (__fastcall *)(_QWORD, char *))off_1801CD140[0])(0LL, (char *)&v1760 + 12);
                          if ( v726 )
                          {
                            v731 = DWORD1(v1760) + 5 * HIDWORD(v1760) / 100;
                          }
                          else
                          {
                            v731 = 95 * (HIDWORD(v1760) - v728) / 100;
                          }
                          LODWORD(v1747) = v731;
                          DWORD1(v1747) = 95 * ((int)v1761 - v727) / 100;
                        }
                        break;
                      case 3:
                        v1756 = 0LL;
                        v1757 = 0LL;
                        v1758 = 0LL;
                        v729 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1801CD148[0])(0LL, 1LL);
                        LODWORD(v1756) = 40;
                        if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_1801CD108[0])(v729, &v1756) )
                        {
                          ((void (__fastcall *)(_QWORD, char *))off_1801CD140[0])(0LL, (char *)&v1757 + 4);
                          ((void (__fastcall *)(_QWORD, char *))off_1801CD140[0])(0LL, (char *)&v1757 + 12);
                          LODWORD(v1747) = 50 * (HIDWORD(v1757) - v728) / 100;
                          DWORD1(v1747) = 50 * ((int)v1758 - v727) / 100;
                        }
                        break;
                    }
                    v590 = 0;
                    goto LABEL_826;
                  }
                  if ( v1348 != 3 )
                  {
                    goto LABEL_886;
                  }
                }
                v710 = DWORD2(v1686);
                v711 = HIDWORD(v1686);
                goto LABEL_886;
              }
              v591 = (char *)v594;
              if ( v1541 )
              {
                for ( kk = 0; kk < v1541; ++kk )
                {
                  *v594 = ((__int64 (__fastcall *)(char *, _QWORD))off_1801CD0B0[0])(v593, 0LL);
                  v596 = -1LL;
                  do
                  {
                    ++v596;
                  }
                  while ( *(_WORD *)&v593[2 * v596] );
                  v593 += 2 * v596 + 2;
                  ++v594;
                }
                v590 = 0;
              }
              *v594 = 1033;
              v1643 = v591;
              Sized = v1541 + 1;
            }
            else
            {
              v590 = -2147024882;
            }
            v1648 = 0LL;
            goto LABEL_719;
          }
          *((_BYTE *)lpMeme + 823) = 0;
          memset_0(&unk_1801CFE50, 0, 0x60uLL);
          if ( !*(_BYTE *)lpMeme )
          {
            goto LABEL_692;
          }
          v1642 = lpMeme;
          while ( 1 )
          {
            v577 = v573;
            v578 = -1LL;
            do
            {
              ++v578;
            }
            while ( v573[v578] );
            v579 = &v573[v578];
            v580 = (char *)&unk_1801CFE50 + 24 * v1397;
            if ( !GetModuleHandleExW(0, v577, (HMODULE *)v580) )
            {
              break;
            }
            v574 = 0;
            if ( **(_WORD **)v580 == 23117
              && (v581 = *(int *)(*(_QWORD *)v580 + 60LL), (unsigned int)v581 < 0x10000000)
              && (v582 = *(_QWORD *)v580 + v581, v582 >= *(_QWORD *)v580)
              && *(_DWORD *)v582 == 17744 )
            {
              if ( ((*(_WORD *)(v582 + 24) - 267) & 0xFEFF) != 0 )
              {
                v574 = -1073741811;
              }
              else
              {
                *(_QWORD *)(v580 + 12) = *(_QWORD *)(v582 + 136);
                *((_DWORD *)v580 + 2) = *(_DWORD *)(v582 + 80);
              }
            }
            else
            {
              v574 = -1073741701;
            }
            v1347 = *(_DWORD *)(v579 + 1);
            v573 = v579 + 3;
            v583 = 0;
            for ( Sizec = 0; v583 < v1347; Sizec = v583 )
            {
              v584 = (const CHAR *)v573;
              v585 = -1LL;
              do
              {
                ++v585;
              }
              while ( *((_BYTE *)v573 + v585) );
              v573 = (WCHAR *)((char *)v573 + v585 + 1);
              if ( v574 >= 0 )
              {
                v586 = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v580, v584);
                if ( !v586 )
                {
                  goto LABEL_691;
                }
                off_1801CD000[(unsigned int)v1539] = v586;
                v583 = Sizec;
              }
              LODWORD(v1539) = v1539 + 1;
              ++v583;
            }
            ++v1397;
            if ( !*(_BYTE *)v573 )
            {
              goto LABEL_691;
            }
          }
          v574 = -1073741702;
LABEL_691:
          v573 = v1642;
          if ( v1642 )
          {
LABEL_692:
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v573);
          }
          if ( v574 < 0 )
          {
            goto LABEL_663;
          }
          v529 = dword_1801CF980;
        }
        dword_1801CF980 = v529 + 1;
        goto LABEL_696;
      }
      *((_BYTE *)Srcd + 823) = 0;
      memset_0(&unk_1801CFE50, 0, 0x60uLL);
      if ( !*(_BYTE *)Srcd )
      {
        goto LABEL_649;
      }
      v1640 = Srcd;
      while ( 1 )
      {
        v518 = v514;
        v519 = -1LL;
        do
        {
          ++v519;
        }
        while ( v514[v519] );
        v520 = &v514[v519];
        v521 = (char *)&unk_1801CFE50 + 24 * (unsigned int)v1539;
        if ( !GetModuleHandleExW(0, v518, (HMODULE *)v521) )
        {
          break;
        }
        v515 = 0;
        if ( **(_WORD **)v521 == 23117
          && (v522 = *(int *)(*(_QWORD *)v521 + 60LL), (unsigned int)v522 < 0x10000000)
          && (v523 = *(_QWORD *)v521 + v522, v523 >= *(_QWORD *)v521)
          && *(_DWORD *)v523 == 17744 )
        {
          if ( ((*(_WORD *)(v523 + 24) - 267) & 0xFEFF) != 0 )
          {
            v515 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v521 + 12) = *(_QWORD *)(v523 + 136);
            *((_DWORD *)v521 + 2) = *(_DWORD *)(v523 + 80);
          }
        }
        else
        {
          v515 = -1073741701;
        }
        ullAddendj = *(_DWORD *)(v520 + 1);
        v514 = v520 + 3;
        v524 = 0;
        for ( Sizeb = 0; v524 < ullAddendj; Sizeb = v524 )
        {
          v525 = (const CHAR *)v514;
          v526 = -1LL;
          do
          {
            ++v526;
          }
          while ( *((_BYTE *)v514 + v526) );
          v514 = (WCHAR *)((char *)v514 + v526 + 1);
          if ( v515 >= 0 )
          {
            v527 = (__int64 (__fastcall *)())GetProcAddress(*(HMODULE *)v521, v525);
            if ( !v527 )
            {
              goto LABEL_647;
            }
            off_1801CD000[v1429] = v527;
            v524 = Sizeb;
          }
          ++v1429;
          ++v524;
        }
        LODWORD(v1539) = v1539 + 1;
        v467 = 0;
        if ( !*(_BYTE *)v514 )
        {
          goto LABEL_648;
        }
      }
      v515 = -1073741702;
LABEL_647:
      v467 = 0;
LABEL_648:
      v514 = v1640;
      if ( v1640 )
      {
LABEL_649:
        v528 = GetProcessHeap();
        HeapFree(v528, 0, v514);
      }
      if ( v515 < 0 )
      {
        goto LABEL_619;
      }
      v470 = dword_1801CF980;
    }
    dword_1801CF980 = v470 + 1;
    goto LABEL_653;
  }
LABEL_1583:
  v1538 = 0LL;
  v1628 = v1567;
  v1227 = v1568;
LABEL_1585:
  while ( _InterlockedCompareExchange(&dword_1801CFEF8, 1, 0) )
  {
    ;
  }
  v1228 = dword_1801CF980;
  if ( dword_1801CF980 > 0 )
  {
    --dword_1801CF980;
    if ( v1228 == 1 )
    {
      v1229 = (HMODULE *)&unk_1801CFE50;
      v1230 = 4LL;
      do
      {
        if ( *v1229 )
        {
          FreeLibrary(*v1229);
        }
        v1229 += 3;
        --v1230;
      }
      while ( v1230 );
      memset_0(&unk_1801CFE50, 0, 0x60uLL);
      memcpy_0(off_1801CD000, off_180171540, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1801CFEF8, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1538);
  v1 = v1621;
  if ( v87 >= 0 && v1227 == 4 )
  {
    *v1622 = *v1628;
  }
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1628);
  return v1;
}
