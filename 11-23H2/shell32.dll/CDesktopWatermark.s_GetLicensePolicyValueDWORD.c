/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ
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

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  UINT v2; // r13d
  unsigned int *v4; // r14
  unsigned int v5; // edi
  int v6; // ebx
  void *v8; // rbx
  int v9; // r14d
  void *v10; // r15
  void *v11; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v13; // rax
  HANDLE v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r13
  NTSTATUS v17; // eax
  UINT v18; // r9d
  NTSTATUS v19; // eax
  UINT v20; // r11d
  NTSTATUS v21; // eax
  UINT v22; // r11d
  NTSTATUS v23; // eax
  UINT v24; // r11d
  NTSTATUS v25; // eax
  size_t v26; // rdx
  HRESULT v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  UINT v30; // r11d
  NTSTATUS v31; // eax
  UINT v32; // esi
  HANDLE v33; // rax
  void *v34; // rax
  void *v35; // rsi
  HANDLE v36; // rax
  void *v37; // rsi
  HANDLE v38; // rax
  HANDLE v39; // rax
  HANDLE v40; // rax
  void *v41; // r15
  void *v42; // r12
  HANDLE v43; // rax
  _OWORD *v44; // rax
  HANDLE v45; // rax
  _QWORD *v46; // rax
  _QWORD *v47; // r13
  NTSTATUS v48; // eax
  int v49; // r11d
  NTSTATUS v50; // eax
  int v51; // r11d
  NTSTATUS v52; // eax
  int v53; // r11d
  UINT v54; // esi
  HANDLE v55; // rax
  void *v56; // rsi
  unsigned __int8 *v57; // r13
  UINT v58; // r10d
  _DWORD *v59; // r11
  _DWORD *v60; // rax
  UINT v61; // r11d
  void *v62; // r13
  UINT v63; // r9d
  UINT v64; // r10d
  _DWORD *v65; // r11
  _DWORD *v66; // rax
  UINT v67; // r10d
  NTSTATUS v68; // eax
  UINT v69; // r10d
  UINT *v70; // r11
  ULONGLONG v71; // r11
  NTSTATUS v72; // eax
  UINT v73; // r10d
  UINT v74; // ecx
  unsigned int v75; // r9d
  unsigned int *v76; // r11
  ULONGLONG v77; // r11
  UINT v78; // r10d
  UINT *v79; // r9
  ULONGLONG v80; // r9
  UINT v81; // r10d
  _DWORD *v82; // r9
  NTSTATUS v83; // eax
  size_t v84; // rdx
  UINT v85; // r10d
  _QWORD *v86; // rax
  ULONGLONG v87; // rcx
  UINT *v88; // r9
  ULONGLONG v89; // r9
  UINT v90; // r10d
  _DWORD *v91; // r9
  UINT v92; // r10d
  NTSTATUS v93; // eax
  UINT *v94; // r9
  int v95; // esi
  ULONGLONG v96; // r9
  unsigned int v97; // r10d
  _DWORD *v98; // r9
  __int64 v99; // r11
  STRSAFE_PCNZWCH v100; // rdx
  void *v101; // rcx
  NTSTATUS v102; // eax
  ULONGLONG v103; // r11
  UINT v104; // r10d
  UINT *v105; // r9
  ULONGLONG v106; // r9
  UINT v107; // r10d
  _DWORD *v108; // r9
  _DWORD *v109; // rax
  UINT v110; // r11d
  UINT v111; // ecx
  UINT v112; // r9d
  UINT v113; // r11d
  UINT v114; // r11d
  UINT v115; // r11d
  UINT v116; // r11d
  UINT v117; // r9d
  _DWORD *v118; // rax
  UINT *v119; // r9
  ULONGLONG v120; // r9
  UINT v121; // r10d
  UINT *v122; // r9
  DirectUI *v123; // rsi
  UINT v124; // r9d
  UINT v125; // r11d
  NTSTATUS v126; // r14d
  UINT v127; // ecx
  UINT v128; // esi
  HANDLE v129; // rax
  ULONGLONG v130; // rcx
  NTSTATUS v131; // eax
  UINT v132; // r11d
  HANDLE v133; // rax
  unsigned __int64 v134; // r14
  unsigned __int8 v135; // al
  unsigned __int64 v136; // rcx
  size_t v137; // rcx
  int v138; // r11d
  DirectUI *v139; // r9
  UINT v140; // r10d
  unsigned int v141; // r8d
  int v142; // r11d
  UINT v143; // ecx
  char v144; // di
  int v145; // r14d
  _BYTE *v146; // rdx
  unsigned int v147; // r11d
  UINT v148; // ecx
  unsigned int v149; // r14d
  int v150; // ebx
  char v151; // si
  ULONGLONG v152; // r14
  _BYTE *v153; // r12
  int v154; // r13d
  unsigned __int8 *v155; // r15
  size_t v156; // rdi
  int v157; // esi
  UINT v158; // r14d
  int v159; // r9d
  int v160; // r8d
  int v161; // ecx
  int v162; // r9d
  int v163; // r8d
  int v164; // r11d
  int v165; // r10d
  int v166; // edx
  int v167; // r10d
  int v168; // r11d
  int v169; // r10d
  int v170; // r11d
  unsigned int v171; // r10d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  UINT v176; // r11d
  int v177; // r10d
  unsigned int v178; // r11d
  unsigned int v179; // r10d
  int v180; // r11d
  int v181; // r10d
  int v182; // r11d
  int v183; // r10d
  int v184; // r11d
  int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  unsigned int v188; // r11d
  int v189; // r10d
  unsigned int v190; // ecx
  int v191; // r10d
  int v192; // r11d
  int v193; // r10d
  int v194; // r11d
  int v195; // r10d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
  HANDLE v199; // rax
  _DWORD *v200; // rax
  int v201; // r14d
  void *v202; // rax
  UINT v203; // r14d
  HANDLE v204; // rax
  LPVOID v205; // rdx
  UINT v206; // eax
  ULONGLONG v207; // rax
  void *v208; // rcx
  ULONGLONG v209; // r14
  HANDLE v210; // rax
  LPVOID v211; // rax
  _OWORD *v212; // rcx
  HANDLE v213; // rax
  LPVOID v214; // rax
  ULONGLONG v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  ULONGLONG v220; // rdx
  HANDLE v221; // rax
  ULONGLONG v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  UINT *v227; // r9
  UINT v228; // edx
  UINT v229; // ecx
  UINT v230; // r11d
  NTSTATUS v231; // r14d
  __int64 v232; // r9
  __int64 v233; // r9
  UINT v234; // esi
  HANDLE v235; // rax
  wchar_t *v236; // rax
  NTSTATUS v237; // eax
  const void **v238; // r9
  __int64 v239; // rcx
  _DWORD *v240; // r9
  ULONGLONG v241; // rcx
  __int64 v242; // r9
  __int64 v243; // r10
  _DWORD *v244; // r9
  ULONGLONG v245; // rcx
  __int64 v246; // r9
  __int64 v247; // r10
  HANDLE v248; // rax
  NTSTATUS v249; // eax
  UINT v250; // ecx
  void *v251; // r9
  void *v252; // r10
  UINT v253; // eax
  void *v254; // r9
  void *v255; // r10
  UINT *v256; // rcx
  int v257; // r11d
  UINT *v258; // rcx
  int v259; // r11d
  UINT v260; // ecx
  ULONGLONG v261; // r9
  ULONGLONG v262; // r10
  UINT v263; // r11d
  UINT v264; // r14d
  HANDLE v265; // rax
  void *v266; // rax
  void *v267; // r11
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
  _DWORD *v286; // rsi
  ULONGLONG v287; // r11
  int *v288; // rax
  FARPROC v289; // rax
  int v290; // eax
  UINT v291; // edx
  void *v292; // r9
  void *v293; // rcx
  void *v294; // rax
  ULONGLONG v295; // r8
  void *v296; // r10
  void *v297; // r11
  signed int v298; // eax
  void *v299; // r10
  size_t v300; // r14
  void *v301; // r9
  __int64 v302; // rcx
  UINT *v303; // r8
  UINT v304; // eax
  UINT v305; // ecx
  unsigned __int64 v306; // rax
  UINT v307; // r8d
  UINT v308; // ecx
  UINT v309; // eax
  HANDLE v310; // rax
  _QWORD *v311; // r8
  int v312; // r14d
  HANDLE v313; // rax
  void *v314; // rcx
  ULONGLONG v315; // r9
  HANDLE v316; // rax
  void *v317; // rcx
  void *v318; // rdx
  void *v319; // rax
  void *v320; // rcx
  size_t v321; // rax
  unsigned int v322; // r14d
  HANDLE v323; // rax
  void *v324; // rcx
  ULONGLONG v325; // rax
  HANDLE v326; // rax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  unsigned int *v330; // r9
  _QWORD *v331; // rsi
  void *v332; // r14
  HANDLE v333; // rax
  void *v334; // r14
  HANDLE v335; // rax
  void *v336; // r14
  HANDLE v337; // rax
  HANDLE v338; // rax
  char v339; // r14
  _DWORD *v340; // r11
  UINT v341; // eax
  SIZE_T v342; // r9
  void *v343; // r10
  size_t v344; // rcx
  UINT v345; // r11d
  unsigned __int8 *v346; // rdi
  UINT v347; // ecx
  UINT v348; // ecx
  UINT v349; // ecx
  unsigned int v350; // r14d
  int v351; // ecx
  int v352; // r9d
  unsigned int v353; // ebx
  unsigned int v354; // r8d
  _BYTE *v355; // rdx
  char v356; // r10
  _BYTE *v357; // r12
  UINT v358; // ebx
  unsigned __int8 *v359; // r15
  UINT v360; // r11d
  int v361; // esi
  unsigned int v362; // r13d
  __int64 v363; // r10
  UINT v364; // eax
  int v365; // r9d
  int v366; // r8d
  int v367; // ecx
  int v368; // r9d
  int v369; // r14d
  int v370; // r8d
  int v371; // ebx
  UINT v372; // r14d
  unsigned int v373; // ebx
  UINT v374; // r14d
  int v375; // ebx
  unsigned int v376; // r14d
  UINT v377; // ebx
  int v378; // r14d
  int v379; // ebx
  UINT v380; // r14d
  int v381; // ebx
  int v382; // r14d
  unsigned int v383; // ebx
  UINT v384; // r14d
  int v385; // ebx
  UINT v386; // r14d
  int v387; // ebx
  int v388; // r14d
  UINT v389; // ebx
  int v390; // r14d
  int v391; // ebx
  UINT v392; // r14d
  int v393; // ebx
  int v394; // edx
  int v395; // ecx
  int v396; // ebx
  int v397; // edx
  int v398; // r14d
  int v399; // r14d
  int v400; // ebx
  int v401; // r14d
  int v402; // ebx
  int v403; // r14d
  int v404; // ebx
  unsigned __int64 j; // rcx
  NTSTATUS v406; // r14d
  ULONGLONG v407; // r11
  void *v408; // r9
  void *v409; // r9
  void *v410; // r10
  ULONGLONG v411; // r11
  ULONGLONG v412; // r11
  void *v413; // r9
  void *v414; // r10
  void *v415; // r10
  void *v416; // r10
  void *v417; // r9
  ULONGLONG v418; // r11
  void *v419; // rax
  ULONGLONG v420; // r9
  ULONGLONG v421; // r11
  SIZE_T v422; // r10
  ULONGLONG v423; // rcx
  UINT *v424; // rcx
  void *v425; // r10
  void *v426; // r11
  void *v427; // r9
  ULONGLONG v428; // rdx
  UINT v429; // edx
  HANDLE v430; // rax
  void *v431; // rcx
  ULONGLONG v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  ULONGLONG v436; // r11
  size_t *v437; // rax
  ULONGLONG v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r9d
  ULONGLONG v442; // r11
  UINT *v443; // rax
  ULONGLONG v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r11d
  ULONGLONG v448; // rax
  ULONGLONG v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r9d
  UINT *v453; // rax
  UINT *v454; // rcx
  int v455; // r10d
  NTSTATUS v456; // eax
  int v457; // r10d
  size_t v458; // r11
  UINT *v459; // rax
  UINT *v460; // r9
  ULONGLONG v461; // r9
  UINT v462; // r11d
  unsigned int *v463; // r9
  unsigned int v464; // r10d
  UINT v465; // r9d
  UINT *v466; // r10
  ULONGLONG v467; // r10
  UINT v468; // r9d
  _DWORD *v469; // r10
  UINT v470; // r9d
  UINT *v471; // r10
  ULONGLONG v472; // r10
  unsigned int v473; // r9d
  _DWORD *v474; // r10
  _QWORD *v475; // rax
  size_t v476; // rcx
  UINT v477; // ecx
  UINT v478; // r9d
  UINT v479; // eax
  NTSTATUS v480; // esi
  UINT v481; // r9d
  ULONGLONG v482; // r10
  UINT v483; // ecx
  UINT v484; // esi
  HANDLE v485; // rax
  _DWORD *v486; // rax
  NTSTATUS v487; // eax
  ULONGLONG v488; // r9
  ULONGLONG v489; // rcx
  NTSTATUS v490; // eax
  ULONGLONG v491; // r9
  HANDLE v492; // rax
  int v493; // esi
  ULONGLONG v494; // rsi
  unsigned __int8 v495; // al
  ULONGLONG v496; // rcx
  ULONGLONG v497; // rcx
  int v498; // r11d
  unsigned __int8 *v499; // r8
  UINT v500; // r10d
  unsigned int v501; // edx
  UINT v502; // ecx
  UINT v503; // r11d
  char v504; // bl
  int v505; // r9d
  _BYTE *v506; // rdi
  unsigned int v507; // r11d
  int v508; // esi
  UINT v509; // ecx
  unsigned int v510; // r9d
  char v511; // r8
  ULONGLONG v512; // rdx
  UINT v513; // esi
  _BYTE *v514; // r12
  int v515; // r14d
  unsigned __int8 *v516; // r15
  ULONGLONG v517; // rdi
  UINT v518; // eax
  int v519; // r9d
  int v520; // r8d
  int v521; // ecx
  int v522; // r9d
  int v523; // r8d
  int v524; // r11d
  int v525; // edx
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  unsigned int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  UINT v534; // r11d
  int v535; // r10d
  unsigned int v536; // r11d
  unsigned int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  UINT v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  unsigned int v546; // r11d
  int v547; // r10d
  unsigned int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // esi
  HANDLE v559; // rax
  unsigned int *v560; // rbx
  int v561; // esi
  HANDLE v562; // rax
  void *v563; // rax
  HANDLE v564; // rax
  _OWORD *v565; // rax
  HANDLE v566; // rax
  _QWORD *v567; // rax
  HANDLE v568; // rax
  ULONGLONG v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  UINT v574; // edx
  NTSTATUS v575; // esi
  UINT v576; // r10d
  UINT v577; // r10d
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  UINT v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rax
  NTSTATUS v585; // eax
  const void **v586; // r9
  ULONGLONG v587; // rcx
  ULONGLONG v588; // rcx
  NTSTATUS v589; // eax
  ULONGLONG v590; // r10
  ULONGLONG v591; // rcx
  NTSTATUS v592; // eax
  ULONGLONG v593; // r10
  HANDLE v594; // rax
  NTSTATUS v595; // eax
  UINT v596; // ecx
  void *v597; // r10
  UINT v598; // eax
  HANDLE v599; // rax
  _QWORD *v600; // rbx
  void *v601; // rdi
  HANDLE v602; // rax
  void *v603; // rdi
  HANDLE v604; // rax
  void *v605; // rdi
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  _QWORD *v612; // rbx
  void *v613; // rdi
  HANDLE v614; // rax
  void *v615; // rdi
  HANDLE v616; // rax
  void *v617; // rdi
  HANDLE v618; // rax
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  _DWORD *v622; // rbx
  ULONGLONG v623; // rcx
  int *v624; // rax
  ULONGLONG v625; // r10
  unsigned int v626; // r9d
  int v627; // r11d
  void *v628; // r10
  ULONGLONG v629; // rcx
  unsigned int v630; // r11d
  int v631; // r10d
  ULONGLONG v632; // rcx
  unsigned int v633; // r11d
  int v634; // r10d
  UINT v635; // ecx
  UINT v636; // r10d
  ULONGLONG v637; // r9
  UINT v638; // esi
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // rbx
  FARPROC ProcAddress; // rax
  int v643; // eax
  UINT v644; // edx
  unsigned __int8 *v645; // r8
  ULONGLONG v646; // r11
  void *v647; // rcx
  void *v648; // r9
  signed int LastError; // eax
  SIZE_T v650; // rsi
  void *v651; // r9
  void *v652; // rbx
  UINT *v653; // rdi
  ULONGLONG v654; // r11
  UINT *v655; // rcx
  UINT v656; // eax
  UINT v657; // r8d
  UINT v658; // ecx
  UINT v659; // eax
  HANDLE v660; // rax
  ULONGLONG v661; // rdx
  int v662; // esi
  HANDLE v663; // rax
  void *v664; // rcx
  ULONGLONG v665; // r8
  HANDLE v666; // rax
  void *v667; // rcx
  void *v668; // rcx
  void *v669; // rax
  ULONGLONG v670; // rax
  unsigned int v671; // esi
  HANDLE v672; // rax
  void *v673; // rcx
  ULONGLONG v674; // rax
  HANDLE v675; // rax
  HANDLE v676; // rax
  HANDLE v677; // rax
  HANDLE v678; // rax
  unsigned int *v679; // r11
  wchar_t *v680; // rbx
  void *v681; // rsi
  HANDLE v682; // rax
  void *v683; // rsi
  HANDLE v684; // rax
  void *v685; // rsi
  HANDLE v686; // rax
  HANDLE v687; // rax
  char v688; // si
  DirectUI *v689; // r9
  size_t v690; // rdx
  unsigned __int8 v691; // al
  void *v692; // r11
  ULONGLONG v693; // r8
  UINT v694; // r9d
  int v695; // r14d
  unsigned __int8 *v696; // rsi
  int v697; // r10d
  int v698; // ecx
  unsigned int v699; // ecx
  UINT v700; // r10d
  UINT v701; // eax
  unsigned int v702; // esi
  int v703; // edi
  int v704; // r8d
  _BYTE *v705; // rdx
  char v706; // bl
  int v707; // r14d
  _BYTE *v708; // r12
  UINT v709; // ebx
  unsigned __int8 *v710; // r15
  unsigned __int64 v711; // r11
  unsigned int v712; // r13d
  int v713; // eax
  int v714; // r10d
  int v715; // r9d
  int v716; // ecx
  int v717; // r10d
  int v718; // esi
  UINT v719; // r9d
  int v720; // r8d
  UINT v721; // esi
  unsigned int v722; // r8d
  UINT v723; // esi
  int v724; // r8d
  unsigned int v725; // esi
  UINT v726; // r8d
  UINT v727; // esi
  int v728; // r8d
  UINT v729; // esi
  int v730; // r8d
  UINT v731; // esi
  unsigned int v732; // eax
  UINT v733; // esi
  int v734; // eax
  UINT v735; // esi
  int v736; // eax
  unsigned int v737; // esi
  UINT v738; // eax
  UINT v739; // esi
  int v740; // eax
  UINT v741; // esi
  UINT v742; // ecx
  UINT v743; // eax
  UINT v744; // edx
  int v745; // esi
  int v746; // esi
  int v747; // eax
  int v748; // esi
  int v749; // eax
  int v750; // esi
  int v751; // eax
  unsigned __int64 i; // rcx
  void *v753; // r10
  void *v754; // rdi
  NTSTATUS v755; // esi
  void *v756; // r9
  void *v757; // r10
  NTSTATUS v758; // eax
  void *v759; // r8
  void *v760; // r9
  void *v761; // r10
  NTSTATUS v762; // eax
  void *v763; // r9
  void *v764; // r10
  ULONGLONG v765; // rcx
  const wchar_t *v766; // r10
  void *v767; // rdi
  UINT *v768; // rcx
  NTSTATUS v769; // eax
  void *v770; // r9
  void *v771; // r11
  void *v772; // r10
  HANDLE v773; // rax
  size_t v774; // rbx
  DirectUI *v775; // rdi
  void *v776; // rsi
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  HANDLE v780; // rax
  HANDLE v781; // rax
  UINT v782; // ebx
  int v783; // [rsp+30h] [rbp-D0h]
  int v784; // [rsp+30h] [rbp-D0h]
  UINT *v785; // [rsp+30h] [rbp-D0h]
  int v786; // [rsp+30h] [rbp-D0h]
  void *v787; // [rsp+30h] [rbp-D0h]
  ULONGLONG v788; // [rsp+38h] [rbp-C8h] BYREF
  UINT v789; // [rsp+40h] [rbp-C0h]
  UINT puResult; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v791; // [rsp+50h] [rbp-B0h]
  UINT uAugend[2]; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v793; // [rsp+60h] [rbp-A0h]
  ULONGLONG ullAugend; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v795; // [rsp+70h] [rbp-90h]
  unsigned __int8 v796; // [rsp+78h] [rbp-88h]
  UINT dwBytes[3]; // [rsp+7Ch] [rbp-84h] BYREF
  ULONGLONG v798; // [rsp+88h] [rbp-78h] BYREF
  UINT v799; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v800; // [rsp+98h] [rbp-68h]
  UINT v801[2]; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG v802; // [rsp+A8h] [rbp-58h] BYREF
  ULONGLONG v803; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG v805; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v806; // [rsp+C8h] [rbp-38h]
  UINT uAddend[2]; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v809; // [rsp+E0h] [rbp-20h]
  LPVOID v810; // [rsp+E8h] [rbp-18h]
  ULONGLONG v811; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG pullResult; // [rsp+F8h] [rbp-8h] BYREF
  UINT v813[2]; // [rsp+100h] [rbp+0h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+108h] [rbp+8h]
  SIZE_T Size; // [rsp+110h] [rbp+10h] BYREF
  UINT v816; // [rsp+118h] [rbp+18h] BYREF
  UINT v817[2]; // [rsp+120h] [rbp+20h] BYREF
  ULONGLONG v818; // [rsp+128h] [rbp+28h]
  int v819; // [rsp+130h] [rbp+30h]
  ULONGLONG v820; // [rsp+138h] [rbp+38h] BYREF
  SIZE_T v821; // [rsp+140h] [rbp+40h] BYREF
  UINT v822; // [rsp+148h] [rbp+48h] BYREF
  UINT v823; // [rsp+14Ch] [rbp+4Ch] BYREF
  ULONGLONG v824[2]; // [rsp+150h] [rbp+50h]
  unsigned int v825; // [rsp+160h] [rbp+60h]
  UINT v826; // [rsp+164h] [rbp+64h] BYREF
  UINT v827; // [rsp+168h] [rbp+68h] BYREF
  ULONGLONG v828[2]; // [rsp+170h] [rbp+70h]
  UINT v829; // [rsp+180h] [rbp+80h] BYREF
  UINT v830; // [rsp+184h] [rbp+84h]
  UINT v831; // [rsp+188h] [rbp+88h] BYREF
  unsigned int *v832; // [rsp+190h] [rbp+90h]
  void *v833; // [rsp+198h] [rbp+98h]
  unsigned int *v834; // [rsp+1A0h] [rbp+A0h] BYREF
  int v835; // [rsp+1A8h] [rbp+A8h]
  HMODULE hModule; // [rsp+1B0h] [rbp+B0h] BYREF
  HMODULE phModule; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v838; // [rsp+1C4h] [rbp+C4h]
  _QWORD v839[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v840; // [rsp+1E8h] [rbp+E8h]
  UINT v841; // [rsp+1ECh] [rbp+ECh]
  int v842; // [rsp+1F0h] [rbp+F0h]
  _QWORD v843[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v844; // [rsp+208h] [rbp+108h]
  UINT v845; // [rsp+20Ch] [rbp+10Ch]
  int v846; // [rsp+210h] [rbp+110h]
  __int64 v847; // [rsp+228h] [rbp+128h]
  __int64 v848; // [rsp+248h] [rbp+148h]
  ULONGLONG v849; // [rsp+258h] [rbp+158h] BYREF
  ULONGLONG v850; // [rsp+260h] [rbp+160h] BYREF
  ULONGLONG v851; // [rsp+268h] [rbp+168h]

  v2 = 0;
  psz = a2;
  v832 = a1;
  v825 = 0;
  v4 = a1;
  v834 = 0LL;
  v5 = 0;
  v835 = 0;
  if ( !a2 )
  {
    v6 = -2147024809;
    goto LABEL_3;
  }
  v830 = 0;
  v821 = 0LL;
  v789 = 0;
  v833 = LocalAlloc(0x40u, 4uLL);
  v8 = v833;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v821);
  if ( v8 )
  {
    v821 = (SIZE_T)v8;
    *(_OWORD *)v824 = 0LL;
    v10 = 0LL;
    lpMem = 0LL;
    v11 = 0LL;
    ProcessHeap = GetProcessHeap();
    v13 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v816 = -1;
    v819 = 56;
    if ( !v13 )
    {
      v9 = -1073741801;
      v783 = -1073741801;
      goto LABEL_44;
    }
    v10 = v13;
    *v13 = xmmword_180824B30[0];
    v13[1] = *((_OWORD *)&_ImageBase + 533684);
    v13[2] = *((_OWORD *)&_ImageBase + 533685);
    v13[3] = *((_OWORD *)&_ImageBase + 533686);
    v13[4] = *((_OWORD *)&_ImageBase + 533687);
    v13[5] = *((_OWORD *)&_ImageBase + 533688);
    v13[6] = *((_OWORD *)&_ImageBase + 533689);
    v13[7] = *((_OWORD *)&_ImageBase + 533690);
    v13[8] = *((_OWORD *)&_ImageBase + 533691);
    v13[9] = *((_OWORD *)&_ImageBase + 533692);
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v16 = v15;
    if ( !v15 )
    {
      v9 = -1073741801;
      v2 = 0;
      v783 = -1073741801;
      goto LABEL_44;
    }
    *v15 = qword_180824B20;
    v811 = __rdtsc();
    uAugend[0] = 0;
    v17 = RtlUIntAdd(4u, 4u, &puResult);
    v18 = 0;
    v783 = v17;
    v9 = v17;
    if ( v17 < 0 )
    {
      v11 = v16;
      goto LABEL_32;
    }
    v19 = RtlUIntAdd(0, puResult, uAugend);
    v11 = v16;
    v9 = v19 | 0x10000000;
    v783 = v19 | 0x10000000;
    if ( v19 < 0 )
    {
      goto LABEL_43;
    }
    v783 = RtlUIntAdd(v20, 0xA0u, &puResult);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_32;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v9 = v21 | 0x10000000;
    v783 = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_43;
    }
    v783 = RtlUIntAdd(v22, v22 + 4, &puResult);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_32;
    }
    v23 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v9 = v23 | 0x10000000;
    v783 = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_43;
    }
    v783 = RtlUIntAdd(v24, v24 + 4, &puResult);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_32;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v9 = v25 | 0x10000000;
    v783 = v25 | 0x10000000;
    if ( v25 < 0 )
    {
      goto LABEL_43;
    }
    v27 = StringCchLengthW(a2, v26, &pcchLength);
    v18 = 0;
    if ( v27 < 0 )
    {
      v9 = -1073741762;
      v783 = -1073741762;
LABEL_32:
      v2 = v18;
      goto LABEL_44;
    }
    v783 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_43;
    }
    v28 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v9 = v28 | 0x10000000;
    v783 = v28 | 0x10000000;
    if ( v28 < 0 )
    {
      goto LABEL_43;
    }
    v783 = RtlUIntAdd(4u, 4u, &puResult);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_32;
    }
    v29 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v9 = v29 | 0x10000000;
    v783 = v29 | 0x10000000;
    if ( v29 < 0 )
    {
      goto LABEL_43;
    }
    v783 = RtlUIntAdd(v30, v30, &puResult);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_32;
    }
    v31 = RtlUIntAdd(uAugend[0], puResult, uAugend);
    v9 = v31 | 0x10000000;
    v783 = v31 | 0x10000000;
    if ( v31 < 0 )
    {
      goto LABEL_43;
    }
    uAddend[1] = uAugend[0];
    v32 = uAugend[0];
    v33 = GetProcessHeap();
    v34 = HeapAlloc(v33, 8u, v32);
    if ( !v34 )
    {
      v9 = -1073741801;
LABEL_42:
      v783 = v9;
      goto LABEL_43;
    }
    lpMem = v34;
    uAddend[0] = 0;
    *(_QWORD *)&dwBytes[1] = v16;
    ullAugend = (ULONGLONG)v34;
    v62 = v833;
    v800 = v10;
    v849 = (ULONGLONG)v833;
    v783 = RtlULongLongAdd((ULONGLONG)v34, 4uLL, &v805);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_43;
    }
    if ( v65 + 2 > (_DWORD *)((char *)v65 + uAddend[1]) )
    {
      v9 = -1073741789;
      v2 = v64;
      v783 = -1073741789;
      goto LABEL_44;
    }
    v66 = (_DWORD *)v805;
    *v65 = 4;
    *v66 = 0;
    v67 = ++uAddend[0];
    if ( !v63 )
    {
      goto LABEL_41;
    }
    if ( !lpMem )
    {
      v68 = RtlUIntAdd(4u, v63, &puResult);
      v18 = 0;
      v783 = v68;
      v9 = v68;
      if ( v68 >= 0 )
      {
        v9 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v783 = v9;
        if ( v9 >= 0 )
        {
          v69 = ++uAddend[0];
          goto LABEL_89;
        }
        goto LABEL_43;
      }
      goto LABEL_32;
    }
    v70 = (UINT *)lpMem;
    ullAugend = (ULONGLONG)lpMem;
    v801[0] = 0;
    if ( !v67 )
    {
      goto LABEL_84;
    }
    do
    {
      v783 = RtlUIntAdd(4u, *v70, &puResult);
      v9 = v783;
      if ( v783 < 0 )
      {
        goto LABEL_43;
      }
      v72 = RtlULongLongAdd(v71, puResult, &ullAugend);
      v74 = 0;
      v783 = v72;
      v9 = v72;
      if ( v72 < 0 )
      {
LABEL_533:
        v2 = v74;
        goto LABEL_44;
      }
      v70 = (UINT *)ullAugend;
      ++v801[0];
    }
    while ( v801[0] < v73 );
    *(_QWORD *)&dwBytes[1] = v11;
    v800 = v10;
    v849 = (ULONGLONG)v62;
LABEL_84:
    v783 = RtlULongLongAdd((ULONGLONG)v70, 4uLL, &v805);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_43;
    }
    if ( (char *)v76 + v75 + 4 > (char *)lpMem + uAddend[1] )
    {
      goto LABEL_87;
    }
    *v76 = v75;
    memcpy_0((void *)v805, v10, v75);
    v69 = ++uAddend[0];
LABEL_89:
    if ( !v11 )
    {
      goto LABEL_41;
    }
    if ( !lpMem )
    {
      v783 = RtlUIntAdd(4u, 8u, &puResult);
      v9 = v783;
      if ( v783 >= 0 )
      {
        v9 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v783 = v9;
        if ( v9 >= 0 )
        {
          v78 = ++uAddend[0];
          goto LABEL_103;
        }
LABEL_43:
        v2 = v789;
LABEL_44:
        *(_QWORD *)uAddend = 0LL;
        v35 = lpMem;
        if ( lpMem )
        {
          v36 = GetProcessHeap();
          HeapFree(v36, 0, v35);
          lpMem = 0LL;
        }
        v824[0] = 0LL;
        v37 = (void *)v824[1];
        if ( v824[1] )
        {
          v38 = GetProcessHeap();
          HeapFree(v38, 0, v37);
          v824[1] = 0LL;
        }
        if ( v10 )
        {
          v39 = GetProcessHeap();
          HeapFree(v39, 0, v10);
        }
        if ( v11 )
        {
          v40 = GetProcessHeap();
          HeapFree(v40, 0, v11);
        }
        if ( v9 < 0 )
        {
          v5 = v825;
          goto LABEL_873;
        }
        if ( !v2 )
        {
LABEL_871:
          v782 = v830;
          v5 = v825;
          v834 = (unsigned int *)v833;
          v821 = 0LL;
          goto LABEL_12;
        }
        v41 = 0LL;
        v818 = 0LL;
        v42 = 0LL;
        *(_OWORD *)v828 = 0LL;
        v43 = GetProcessHeap();
        v44 = HeapAlloc(v43, 8u, 0xA0uLL);
        if ( v44 )
        {
          v41 = v44;
          *v44 = xmmword_180824B30[0];
          v44[1] = xmmword_180824B30[1];
          v44[2] = xmmword_180824B30[2];
          v44[3] = xmmword_180824B30[3];
          v44[4] = xmmword_180824B30[4];
          v44[5] = xmmword_180824B30[5];
          v44[6] = xmmword_180824B30[6];
          v44[7] = xmmword_180824B30[7];
          v44[8] = xmmword_180824B30[8];
          v44[9] = xmmword_180824B30[9];
          v45 = GetProcessHeap();
          v46 = HeapAlloc(v45, 8u, 8uLL);
          v47 = v46;
          if ( v46 )
          {
            *v46 = qword_180824B20;
            pcchLength = __rdtsc();
            uAugend[0] = 0;
            v42 = v47;
            if ( RtlUIntAdd(4u, 4u, &puResult) >= 0
              && RtlUIntAdd(0, puResult, uAugend) >= 0
              && RtlUIntAdd(4u, 0xA0u, &puResult) >= 0 )
            {
              v48 = RtlUIntAdd(uAugend[0], puResult, uAugend);
              if ( (v49 | v48) >= 0 && RtlUIntAdd(4u, 8u, &puResult) >= 0 )
              {
                v50 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                if ( (v51 | v50) >= 0 && RtlUIntAdd(4u, 8u, &puResult) >= 0 )
                {
                  v52 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                  if ( (v53 | v52) >= 0 )
                  {
                    v817[1] = uAugend[0];
                    v54 = uAugend[0];
                    v55 = GetProcessHeap();
                    v56 = HeapAlloc(v55, 8u, v54);
                    if ( v56 )
                    {
                      v818 = (ULONGLONG)v56;
                      v817[0] = 0;
                      v810 = v56;
                      *(_QWORD *)&dwBytes[1] = v47;
                      v850 = (ULONGLONG)v41;
                      v57 = 0LL;
                      if ( RtlULongLongAdd((ULONGLONG)v56, 4uLL, &pullResult) >= 0
                        && v59 + 2 <= (_DWORD *)((char *)v59 + v817[1]) )
                      {
                        v60 = (_DWORD *)pullResult;
                        *v59 = 4;
                        *v60 = 4;
                        v61 = ++v817[0];
                        if ( v818 )
                        {
                          v460 = (UINT *)v818;
                          v798 = v818;
                          puResult = 0;
                          if ( v61 )
                          {
                            do
                            {
                              if ( RtlUIntAdd(4u, *v460, &v799) < 0 || RtlULongLongAdd(v461, v799, &v798) < 0 )
                              {
                                goto LABEL_863;
                              }
                              v460 = (UINT *)v798;
                              ++puResult;
                              *(_QWORD *)&dwBytes[1] = v42;
                              v850 = (ULONGLONG)v41;
                            }
                            while ( puResult < v462 );
                            v57 = 0LL;
                          }
                          if ( RtlULongLongAdd((ULONGLONG)v460, 4uLL, &pullResult) < 0
                            || (unsigned __int64)v463 + v464 + 4 > v818 + v817[1] )
                          {
                            goto LABEL_863;
                          }
                          *v463 = v464;
                          memcpy_0((void *)pullResult, v41, v464);
                        }
                        else if ( RtlUIntAdd(4u, v58, &puResult) < 0 || RtlUIntAdd(v817[1], puResult, &v817[1]) < 0 )
                        {
                          goto LABEL_863;
                        }
                        v465 = ++v817[0];
                        if ( v42 )
                        {
                          if ( v818 )
                          {
                            v466 = (UINT *)v818;
                            v798 = v818;
                            puResult = 0;
                            if ( v465 )
                            {
                              do
                              {
                                if ( RtlUIntAdd(4u, *v466, &v799) < 0 || RtlULongLongAdd(v467, v799, &v798) < 0 )
                                {
                                  goto LABEL_863;
                                }
                                v466 = (UINT *)v798;
                                ++puResult;
                                *(_QWORD *)&dwBytes[1] = v42;
                                v850 = (ULONGLONG)v41;
                              }
                              while ( puResult < v468 );
                              v57 = 0LL;
                            }
                            if ( RtlULongLongAdd((ULONGLONG)v466, 4uLL, &pullResult) < 0
                              || (unsigned __int64)(v469 + 3) > v818 + v817[1] )
                            {
                              goto LABEL_863;
                            }
                            *v469 = 8;
                            memcpy_0((void *)pullResult, v42, 8uLL);
                          }
                          else if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v817[1], puResult, &v817[1]) < 0 )
                          {
                            goto LABEL_863;
                          }
                          v470 = ++v817[0];
                          if ( v818 )
                          {
                            v471 = (UINT *)v818;
                            v798 = v818;
                            if ( v470 )
                            {
                              while ( RtlUIntAdd(4u, *v471, &puResult) >= 0
                                   && RtlULongLongAdd(v472, puResult, &v798) >= 0 )
                              {
                                v471 = (UINT *)v798;
                                LODWORD(v57) = (_DWORD)v57 + 1;
                                *(_QWORD *)&dwBytes[1] = v42;
                                v850 = (ULONGLONG)v41;
                                if ( (unsigned int)v57 >= v473 )
                                {
                                  goto LABEL_564;
                                }
                              }
                              goto LABEL_863;
                            }
LABEL_564:
                            v57 = 0LL;
                            if ( RtlULongLongAdd((ULONGLONG)v471, 4uLL, &pullResult) < 0
                              || (unsigned __int64)(v474 + 3) > v818 + v817[1] )
                            {
                              goto LABEL_863;
                            }
                            v475 = (_QWORD *)pullResult;
                            v476 = pcchLength;
                            *v474 = 8;
                            *v475 = v476;
                          }
                          else if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v817[1], puResult, &v817[1]) < 0 )
                          {
                            goto LABEL_863;
                          }
                          ++v817[0];
                          if ( RtlUIntAdd(4u, 4u, &puResult) < 0
                            || RtlUIntAdd(v477, v477 + 4, v801) < 0
                            || RtlUIntAdd(v478, v801[0], &puResult) < 0 )
                          {
                            goto LABEL_863;
                          }
                          v479 = puResult;
                          puResult = 0;
                          v791 = 0LL;
                          v793 = 0LL;
                          v799 = 0;
                          v795 = 0LL;
                          dwBytes[0] = 0;
                          v806 = 0LL;
                          v800 = 0LL;
                          v789 = v479;
                          v851 = 0LL;
                          Size = __rdtsc();
                          v823 = 8;
                          v480 = RtlUIntAdd(8u, v817[1], &v823);
                          if ( v480 >= 0 )
                          {
                            v483 = (v823 + 7) & 0xFFFFFFF8;
                            if ( v483 < v823 )
                            {
                              goto LABEL_863;
                            }
                            v823 = (v823 + 7) & 0xFFFFFFF8;
                            v484 = v483;
                            v485 = GetProcessHeap();
                            v486 = HeapAlloc(v485, 8u, v484);
                            v820 = (ULONGLONG)v486;
                            if ( !v486 )
                            {
                              goto LABEL_863;
                            }
                            ullAugend = (ULONGLONG)v486;
                            *v486 = v817[0];
                            v487 = RtlULongLongAdd((ULONGLONG)v486, 4uLL, &ullAugend);
                            v803 = v488;
                            v480 = v487;
                            *(_QWORD *)&dwBytes[1] = v42;
                            v850 = (ULONGLONG)v41;
                            if ( v487 < 0
                              || (v489 = ullAugend,
                                  *(_DWORD *)ullAugend = v817[1],
                                  v490 = RtlULongLongAdd(v489, 4uLL, &ullAugend),
                                  v803 = v491,
                                  v480 = v490,
                                  *(_QWORD *)&dwBytes[1] = v42,
                                  v850 = (ULONGLONG)v41,
                                  v490 < 0) )
                            {
                              v492 = GetProcessHeap();
                              HeapFree(v492, 0, (LPVOID)v803);
                              v481 = puResult;
                            }
                            else
                            {
                              *(_QWORD *)(v823 + v491 - 8) = Size;
                              memcpy_0((void *)ullAugend, (const void *)v818, v817[1]);
                              v57 = (unsigned __int8 *)v820;
                              v481 = v823;
                              v851 = v820;
                              *(_QWORD *)&dwBytes[1] = v42;
                              v850 = (ULONGLONG)v41;
                            }
                            v482 = 0LL;
                          }
                          v493 = v480 | 0x10000000;
                          if ( v493 < 0 )
                          {
                            goto LABEL_647;
                          }
                          v788 = v482;
                          if ( v57 )
                          {
                            v494 = v481;
                            v811 = v481;
                            if ( !v481
                              || (Size = v481 + 8LL, (v798 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                            {
                              v493 = -805306367;
LABEL_648:
                              v599 = GetProcessHeap();
                              HeapFree(v599, 0, v57);
LABEL_649:
                              v600 = v791;
                              if ( v791 )
                              {
                                v601 = (void *)*((_QWORD *)v791 + 1);
                                if ( v601 )
                                {
                                  v602 = GetProcessHeap();
                                  HeapFree(v602, 0, v601);
                                  v600[1] = 0LL;
                                }
                                v603 = (void *)v600[3];
                                if ( v603 )
                                {
                                  v604 = GetProcessHeap();
                                  HeapFree(v604, 0, v603);
                                  v600[3] = 0LL;
                                }
                                v605 = (void *)v600[5];
                                if ( v605 )
                                {
                                  v606 = GetProcessHeap();
                                  HeapFree(v606, 0, v605);
                                  v600[5] = 0LL;
                                }
                                v607 = GetProcessHeap();
                                HeapFree(v607, 0, v600);
                              }
                              v608 = v793;
                              if ( v793 )
                              {
                                v609 = GetProcessHeap();
                                HeapFree(v609, 0, v608);
                              }
                              v610 = v795;
                              if ( v795 )
                              {
                                v611 = GetProcessHeap();
                                HeapFree(v611, 0, v610);
                              }
                              v612 = v806;
                              if ( v806 )
                              {
                                v613 = (void *)*((_QWORD *)v806 + 1);
                                if ( v613 )
                                {
                                  v614 = GetProcessHeap();
                                  HeapFree(v614, 0, v613);
                                  v612[1] = 0LL;
                                }
                                v615 = (void *)v612[3];
                                if ( v615 )
                                {
                                  v616 = GetProcessHeap();
                                  HeapFree(v616, 0, v615);
                                  v612[3] = 0LL;
                                }
                                v617 = (void *)v612[5];
                                if ( v617 )
                                {
                                  v618 = GetProcessHeap();
                                  HeapFree(v618, 0, v617);
                                  v612[5] = 0LL;
                                }
                                v619 = GetProcessHeap();
                                HeapFree(v619, 0, v612);
                              }
                              v620 = v800;
                              if ( v800 )
                              {
                                v621 = GetProcessHeap();
                                HeapFree(v621, 0, v620);
                              }
                              if ( v493 >= 0 )
                              {
                                if ( LODWORD(v828[0]) )
                                {
                                  v622 = (_DWORD *)v828[1];
                                  if ( v828[1] )
                                  {
                                    v811 = v828[1];
                                    if ( RtlULongLongAdd(v828[1], 4uLL, &v811) >= 0 )
                                    {
                                      v624 = (int *)v811;
                                      if ( !*v622 )
                                      {
                                        v624 = 0LL;
                                      }
                                      if ( *v622 == 4 && *v624 >= 0 && v622 && LODWORD(v828[0]) > 1 )
                                      {
                                        v788 = (ULONGLONG)v622;
                                        v625 = 4LL;
                                        while ( RtlULongLongAdd(v623, v625, &v788) >= 0
                                             && RtlULongLongAdd(v788, v626, &v788) >= 0 )
                                        {
                                          v623 = v788;
                                          if ( v627 != -1 )
                                          {
                                            RtlULongLongAdd(v788, v625, &v788);
                                            goto LABEL_863;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              goto LABEL_863;
                            }
                            v495 = 0;
                            v496 = 0LL;
                            v796 = 0;
                            if ( v494 )
                            {
                              do
                              {
                                v495 ^= v57[v496++];
                              }
                              while ( v496 < v494 );
                              v796 = v495;
                            }
                            v497 = v798;
                            ullAugend = v798;
                            v849 = 0xC81ECB17B1B54A58uLL;
                            v498 = -1;
                            v801[0] = 0;
                            v813[0] = 0;
                            v499 = v57;
                            v500 = 0;
                            v501 = v494 & 7;
                            if ( (v494 & 7) != 0 )
                            {
                              v502 = 0;
                              v503 = 0;
                              puResult = 0;
                              v504 = 56;
                              do
                              {
                                v505 = *v499++;
                                if ( v502 >= 4 )
                                {
                                  v503 |= v505 << v504;
                                }
                                else
                                {
                                  v500 |= v505 << (v504 - 32);
                                }
                                v504 -= 8;
                                v502 = puResult + 1;
                                v801[0] = v503;
                                v813[0] = v500;
                                puResult = v502;
                              }
                              while ( (int)v502 < (int)v501 );
                              v506 = (_BYTE *)ullAugend;
                              v500 ^= 0xB17A307A;
                              v507 = v503 ^ 0x42F6B18D;
                              v803 = (ULONGLONG)v499;
                              *(_QWORD *)&dwBytes[1] = v42;
                              v508 = 0;
                              v850 = (ULONGLONG)v41;
                              v509 = v500;
                              v851 = (ULONGLONG)v57;
                              v510 = v507;
                              do
                              {
                                pcchLength = (size_t)(v506 + 1);
                                if ( v508 >= 4 )
                                {
                                  v510 = __ROL4__(v510, 8);
                                  v511 = v510;
                                }
                                else
                                {
                                  v509 = __ROL4__(v509, 8);
                                  v511 = v509;
                                }
                                *v506 = v511;
                                ++v508;
                                v506 = (_BYTE *)pcchLength;
                              }
                              while ( v508 < (int)v501 );
                              v494 = v811;
                              v497 = pcchLength;
                              v499 = (unsigned __int8 *)v803;
                              ullAugend = pcchLength;
                              if ( v501 <= 4 )
                              {
                                v498 = 0;
                                if ( v501 >= 4 )
                                {
                                  goto LABEL_601;
                                }
                                v500 = v500 >> (8 * (4 - v501)) << (8 * (4 - v501));
                              }
                              else
                              {
                                v498 = v507 >> (8 * (8 - v501)) << (8 * (8 - v501));
                              }
                              v497 = ullAugend;
                            }
LABEL_601:
                            v512 = v494 >> 3;
                            if ( v494 >> 3 )
                            {
                              v513 = v801[0];
                              v514 = (_BYTE *)(v497 + 7);
                              v515 = WORD2(v849);
                              v516 = v499 + 2;
                              v517 = v512;
                              uAugend[0] = 19032;
                              puResult = WORD1(v849);
                              v518 = v813[0];
                              do
                              {
                                v519 = *(v516 - 1) | (*(v516 - 2) << 8);
                                v520 = v516[2] << 8;
                                v521 = *v516;
                                v516 += 8;
                                v522 = *(v516 - 7) | ((v521 | (v519 << 8)) << 8);
                                v523 = *(v516 - 3) | ((*(v516 - 4) | ((*(v516 - 5) | v520) << 8)) << 8);
                                v524 = v523 ^ v498;
                                v525 = v500 ^ v522 ^ (v524 - 19032);
                                v526 = (__ROR4__(v525 ^ HIDWORD(v849), 7) + WORD1(v849) * __ROR4__(v525, 15)) ^ v524;
                                v527 = (v515 * __ROR4__(v526 - 1313519016, 9) - __ROR4__(v526, 10)) ^ v525 ^ HIDWORD(v849);
                                v528 = (__ROL4__(v527, 5) + HIWORD(v849) * __ROL4__(v527 ^ v515, 4)) ^ v526;
                                v529 = (HIDWORD(v849) - (v528 ^ 0xB1B54A58)) ^ v527;
                                v530 = (WORD1(v849) * (v529 - 19032) - (v529 >> 6)) ^ v528;
                                v531 = (19032 * (v515 ^ __ROR4__(v530, 15))) ^ v529;
                                v532 = (v515 * (HIWORD(v849) + __ROR4__(~v531, 3))) ^ v530;
                                v533 = (v532 - 19032 - HIDWORD(v849)) ^ v531;
                                v534 = (puResult * (v533 ^ HIWORD(v849))) ^ __ROR4__(v533, 10) ^ v532;
                                v535 = __ROR4__(v534, 3) ^ (v515 * __ROL4__(v534 ^ 0x4A58, 6)) ^ v533;
                                v536 = (19032 * (__ROR4__(v535, 15) - HIWORD(v849))) ^ v534;
                                v537 = (v536 >> 15) ^ (19032 * __ROL4__(v536 - v515, 3)) ^ (v536 >> 1) ^ (19032 * (v536 ^ HIWORD(v849))) ^ v535;
                                v538 = (WORD1(v849) * (v537 - v515) - (v537 >> 13)) ^ v536;
                                v539 = __ROR4__(v538, 11) ^ (v515 * __ROR4__(-1313519016 - v538, 9)) ^ v537;
                                v540 = (v539 - HIWORD(v849) + 1313519016) ^ v538;
                                v541 = (19032 * (puResult ^ v540) - __ROR4__(v540, 7)) ^ v539;
                                v542 = (WORD1(v849) * __ROL4__(v541 ^ HIWORD(v849), 4) - __ROR4__(v541, 16)) ^ v540;
                                v543 = (__ROR4__(v542, 4) + v515 * __ROR4__(-1313519016 - v542, 10)) ^ v541;
                                v544 = __ROR4__(v543, 9) ^ (HIWORD(v849) * __ROR4__(v543 + 1313519016, 4)) ^ v542;
                                v545 = (19032 * __ROL4__(v544 ^ HIDWORD(v849), 8) - __ROL4__(v544, 2)) ^ v543;
                                v546 = (WORD1(v849) * __ROR4__(HIDWORD(v849) - v545, 11) - __ROR4__(v545, 12)) ^ v544;
                                v547 = (v546 >> 8) ^ (v515 * (v546 ^ WORD1(v849))) ^ v545;
                                v548 = v547 ^ v546 ^ 0xB1B54A58;
                                v549 = v518 ^ v547;
                                v550 = HIDWORD(v849) ^ v548;
                                v518 = v522;
                                *(v514 - 4) = v549;
                                v551 = v513 ^ v550;
                                *v514 = v551;
                                v513 = v523;
                                v552 = __ROR4__(v549, 8);
                                *(v514 - 5) = v552;
                                v514 += 8;
                                v553 = __ROR4__(v551, 8);
                                *(v514 - 9) = v553;
                                v554 = __ROR4__(v552, 8);
                                *(v514 - 14) = v554;
                                v555 = __ROR4__(v553, 8);
                                *(v514 - 10) = v555;
                                v556 = __ROR4__(v554, 8);
                                v557 = __ROR4__(v555, 8);
                                *(v514 - 15) = v556;
                                *(v514 - 11) = v557;
                                v498 = __ROR4__(v557, 8);
                                v500 = __ROR4__(v556, 8);
                                --v517;
                              }
                              while ( v517 );
                              v495 = v796;
                              v9 = v783;
                              v41 = (void *)v850;
                              v42 = *(void **)&dwBytes[1];
                              v57 = (unsigned __int8 *)v851;
                              v494 = v811;
                            }
                            *(_QWORD *)(v798 + v494) = v495;
                            v558 = Size;
                            v847 = 160LL;
                            v559 = GetProcessHeap();
                            v560 = (unsigned int *)HeapAlloc(v559, 8u, 0x30uLL);
                            if ( v560 )
                            {
                              *v560 = v558;
                              v562 = GetProcessHeap();
                              v563 = HeapAlloc(v562, 8u, v558);
                              if ( !v563 )
                              {
                                goto LABEL_626;
                              }
                              *((_QWORD *)v560 + 1) = v563;
                              memcpy_0(v563, (const void *)v798, v558);
                              v560[4] = 160;
                              v564 = GetProcessHeap();
                              v565 = HeapAlloc(v564, 8u, 0xA0uLL);
                              if ( !v565 )
                              {
                                goto LABEL_626;
                              }
                              *((_QWORD *)v560 + 3) = v565;
                              *v565 = xmmword_180824A80[0];
                              v565[1] = xmmword_180824A80[1];
                              v565[2] = xmmword_180824A80[2];
                              v565[3] = xmmword_180824A80[3];
                              v565[4] = xmmword_180824A80[4];
                              v565[5] = xmmword_180824A80[5];
                              v565[6] = xmmword_180824A80[6];
                              v565[7] = xmmword_180824A80[7];
                              v565[8] = xmmword_180824A80[8];
                              v565[9] = xmmword_180824A80[9];
                              v560[8] = 8;
                              v566 = GetProcessHeap();
                              v567 = HeapAlloc(v566, 8u, 8uLL);
                              v561 = 0;
                              if ( v567 )
                              {
                                *((_QWORD *)v560 + 5) = v567;
                                *v567 = qword_180824B28;
                                v788 = 0LL;
                              }
                              else
                              {
LABEL_626:
                                v561 = -1073741801;
                                v811 = *((_QWORD *)v560 + 1);
                                if ( v811 )
                                {
                                  v578 = GetProcessHeap();
                                  HeapFree(v578, 0, (LPVOID)v811);
                                  *((_QWORD *)v560 + 1) = 0LL;
                                }
                                v811 = *((_QWORD *)v560 + 3);
                                if ( v811 )
                                {
                                  v579 = GetProcessHeap();
                                  HeapFree(v579, 0, (LPVOID)v811);
                                  *((_QWORD *)v560 + 3) = 0LL;
                                }
                                v811 = *((_QWORD *)v560 + 5);
                                if ( v811 )
                                {
                                  v580 = GetProcessHeap();
                                  HeapFree(v580, 0, (LPVOID)v811);
                                  *((_QWORD *)v560 + 5) = 0LL;
                                }
                                v581 = GetProcessHeap();
                                HeapFree(v581, 0, v560);
                                v560 = 0LL;
                              }
                            }
                            else
                            {
                              v561 = -1073741801;
                              v560 = 0LL;
                            }
                            v791 = v560;
                            v568 = GetProcessHeap();
                            HeapFree(v568, 0, (LPVOID)v798);
                            v569 = v788;
                            if ( v788 )
                            {
                              v811 = *(_QWORD *)(v788 + 8);
                              if ( v811 )
                              {
                                v570 = GetProcessHeap();
                                HeapFree(v570, 0, (LPVOID)v811);
                                v569 = v788;
                                *(_QWORD *)(v788 + 8) = 0LL;
                              }
                              v811 = *(_QWORD *)(v569 + 24);
                              if ( v811 )
                              {
                                v571 = GetProcessHeap();
                                HeapFree(v571, 0, (LPVOID)v811);
                                v569 = v788;
                                *(_QWORD *)(v788 + 24) = 0LL;
                              }
                              v811 = *(_QWORD *)(v569 + 40);
                              if ( v811 )
                              {
                                v572 = GetProcessHeap();
                                HeapFree(v572, 0, (LPVOID)v811);
                                *(_QWORD *)(v788 + 40) = 0LL;
                              }
                              v573 = GetProcessHeap();
                              HeapFree(v573, 0, (LPVOID)v788);
                              v791 = v560;
                            }
                            v493 = v561 | 0x10000000;
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v574 = *v560;
                            ullAugend = (ULONGLONG)v560;
                            uAugend[0] = 4;
                            v575 = RtlUIntAdd(4u, v574, uAugend);
                            if ( v575 >= 0 )
                            {
                              v575 = RtlUIntAdd(uAugend[0], v576, uAugend);
                              if ( v575 >= 0 )
                              {
                                v575 = RtlUIntAdd(uAugend[0], v560[4], uAugend);
                                if ( v575 >= 0 )
                                {
                                  v575 = RtlUIntAdd(uAugend[0], v577, uAugend);
                                  if ( v575 >= 0 )
                                  {
                                    v575 = RtlUIntAdd(uAugend[0], v560[8], uAugend);
                                    if ( v575 >= 0 )
                                    {
                                      puResult = uAugend[0];
                                      v582 = uAugend[0];
                                      v583 = GetProcessHeap();
                                      v584 = HeapAlloc(v583, 8u, v582);
                                      v798 = (ULONGLONG)v584;
                                      if ( !v584 )
                                      {
                                        goto LABEL_715;
                                      }
                                      v850 = (ULONGLONG)v584;
                                      *v584 = *(_DWORD *)ullAugend;
                                      v585 = RtlULongLongAdd((ULONGLONG)v584, 4uLL, &v850);
                                      v851 = v587;
                                      v560 = (unsigned int *)v586;
                                      v791 = v586;
                                      v575 = v585;
                                      if ( v585 < 0 )
                                      {
                                        goto LABEL_642;
                                      }
                                      memcpy_0((void *)v850, v586[1], *(unsigned int *)v586);
                                      v575 = RtlULongLongAdd(v850, *v560, &v850);
                                      v851 = v798;
                                      v791 = v560;
                                      if ( v575 < 0 )
                                      {
                                        goto LABEL_642;
                                      }
                                      v588 = v850;
                                      *(_DWORD *)v850 = v560[4];
                                      v589 = RtlULongLongAdd(v588, 4uLL, &v850);
                                      v851 = v590;
                                      v575 = v589;
                                      v791 = v560;
                                      if ( v589 < 0 )
                                      {
                                        goto LABEL_642;
                                      }
                                      memcpy_0((void *)v850, *((const void **)v560 + 3), v560[4]);
                                      v575 = RtlULongLongAdd(v850, v560[4], &v850);
                                      v851 = v798;
                                      v791 = v560;
                                      if ( v575 < 0 )
                                      {
                                        goto LABEL_642;
                                      }
                                      v591 = v850;
                                      *(_DWORD *)v850 = v560[8];
                                      v592 = RtlULongLongAdd(v591, 4uLL, &v850);
                                      v851 = v593;
                                      v575 = v592;
                                      v791 = v560;
                                      if ( v592 < 0
                                        || (memcpy_0((void *)v850, *((const void **)v560 + 5), v560[8]),
                                            v575 = RtlULongLongAdd(v850, v560[8], &v850),
                                            v791 = v560,
                                            v851 = v798,
                                            v575 < 0) )
                                      {
LABEL_642:
                                        v594 = GetProcessHeap();
                                        HeapFree(v594, 0, (LPVOID)v851);
                                      }
                                      else
                                      {
                                        v793 = (LPVOID)v798;
                                        v799 = puResult;
                                        v791 = v560;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v493 = v575 | 0x10000000;
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v826 = 8;
                            v595 = RtlUIntAdd(8u, v789, &v826);
                            v493 = v595 | 0x10000000;
                            if ( v595 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v598 = (v826 + 7) & 0xFFFFFFF8;
                            if ( v598 < v826 )
                            {
                              v493 = -1073741675;
                              goto LABEL_647;
                            }
                            v831 = (v826 + 7) & 0xFFFFFFF8;
                            v793 = v597;
                            v791 = v560;
                            v493 = RtlUIntAdd(v598, v596, &v831);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v791 = v560;
                            v793 = v628;
                            if ( !v818 )
                            {
                              goto LABEL_707;
                            }
                            v791 = v560;
                            v793 = v628;
                            if ( v817[0] <= 1 )
                            {
                              goto LABEL_707;
                            }
                            v629 = v818;
                            v788 = v818;
                            do
                            {
                              v493 = RtlULongLongAdd(v629, 4uLL, &v788);
                              if ( v493 < 0 )
                              {
                                goto LABEL_647;
                              }
                              v493 = RtlULongLongAdd(v788, v630, &v788);
                              if ( v493 < 0 )
                              {
                                goto LABEL_647;
                              }
                              v629 = v788;
                            }
                            while ( v631 == -1 );
                            puResult = *(_DWORD *)v788;
                            v493 = RtlULongLongAdd(v788, 4uLL, &v788);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            if ( !v818 || v817[0] <= 2 )
                            {
LABEL_707:
                              v493 = -1073741811;
                              goto LABEL_647;
                            }
                            v632 = v818;
                            v788 = v818;
                            do
                            {
                              v493 = RtlULongLongAdd(v632, 4uLL, &v788);
                              if ( v493 < 0 )
                              {
                                goto LABEL_647;
                              }
                              v493 = RtlULongLongAdd(v788, v633, &v788);
                              if ( v493 < 0 )
                              {
                                goto LABEL_647;
                              }
                              v632 = v788;
                            }
                            while ( (unsigned int)(v634 + 1) < 2 );
                            v493 = RtlULongLongAdd(v788, 4uLL, &v788);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            uAugend[0] = 4;
                            v493 = RtlUIntAdd(4u, v831, uAugend);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v493 = RtlUIntAdd(uAugend[0], v635, uAugend);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v493 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v493 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v493 = RtlUIntAdd(uAugend[0], v636, uAugend);
                            if ( v493 < 0 )
                            {
                              goto LABEL_647;
                            }
                            v638 = uAugend[0];
                            dwBytes[0] = uAugend[0];
                            if ( uAugend[0] > 0x400000 )
                            {
                              v493 = -2147418113;
                              goto LABEL_647;
                            }
                            v849 = v637;
                            ullAugend = (ULONGLONG)v41;
                            v850 = (ULONGLONG)v42;
                            v788 = (ULONGLONG)v560;
                            v639 = GetProcessHeap();
                            v640 = HeapAlloc(v639, 8u, v638);
                            if ( v640 )
                            {
                              v795 = v640;
                              v641 = (void *)v849;
                              if ( !v849 )
                              {
                                v41 = (void *)ullAugend;
                                v493 = -2147024809;
                                v795 = v640;
                                v791 = (LPVOID)v788;
LABEL_731:
                                v793 = v641;
                                goto LABEL_647;
                              }
                              v840 = v799;
                              v839[0] = v849;
                              v839[1] = v640;
                              v841 = v638;
                              v842 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v643 = ProcAddress(134LL, v839);
                                v644 = dwBytes[0];
                                v493 = v643 | 0x10000000;
                                if ( v643 >= 0 )
                                {
                                  v644 = v841;
                                  v645 = v57;
                                  v646 = ullAugend;
                                  v647 = v42;
                                  v648 = (void *)v788;
                                  goto LABEL_727;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v493 = LastError;
                                if ( LastError > 0 )
                                {
                                  v493 = (unsigned __int16)LastError | 0x80070000;
                                }
                                v644 = dwBytes[0];
                                if ( v493 >= 0 )
                                {
                                  v493 = -2147467259;
                                }
                              }
                              v793 = v641;
                              if ( v493 == -805306333 )
                              {
                                v493 = -2147024774;
                                v41 = (void *)ullAugend;
                                v791 = (LPVOID)v788;
                                goto LABEL_647;
                              }
                              v648 = (void *)v788;
                              v647 = v42;
                              v646 = ullAugend;
                              v645 = v57;
                              v791 = (LPVOID)v788;
                              v41 = (void *)ullAugend;
                              if ( v493 < 0 )
                              {
                                goto LABEL_647;
                              }
LABEL_727:
                              psz = 0LL;
                              v41 = (void *)v646;
                              v57 = v645;
                              if ( v644 < 4 )
                              {
                                v493 = -805306306;
                                v42 = (void *)v850;
LABEL_730:
                                v791 = v648;
                                goto LABEL_731;
                              }
                              v42 = v647;
                              v650 = *(unsigned int *)v795;
                              v801[0] = *(_DWORD *)v795;
                              v798 = (ULONGLONG)v795 + 4;
                              if ( (char *)v795 + 4 < v795 )
                              {
                                v493 = -805306219;
                                goto LABEL_730;
                              }
                              v651 = v641;
                              v793 = v641;
                              v652 = (void *)v788;
                              v791 = (LPVOID)v788;
                              if ( v644 - 4 < (unsigned int)v650 )
                              {
                                v493 = -805306306;
LABEL_736:
                                v791 = v652;
LABEL_738:
                                v793 = v651;
                                goto LABEL_647;
                              }
                              Size = v650;
                              v653 = (UINT *)(v798 + v650);
                              v810 = (LPVOID)(v798 + v650);
                              if ( v798 + v650 >= v798 && (unsigned int)v650 < 0xFFFFFFFC )
                              {
                                if ( v644 - ((_DWORD)v650 + 4) < 4 )
                                {
                                  goto LABEL_754;
                                }
                                v793 = v651;
                                v791 = (LPVOID)v788;
                                v654 = *v653;
                                v655 = v653 + 1;
                                v799 = *v653;
                                if ( v653 + 1 < v653 )
                                {
                                  goto LABEL_861;
                                }
                                puResult = v650 + 8;
                                if ( (int)v650 + 8 < (unsigned int)(v650 + 4) )
                                {
                                  goto LABEL_735;
                                }
                                if ( v644 - puResult < (unsigned int)v654 )
                                {
                                  goto LABEL_754;
                                }
                                v820 = v654;
                                v793 = v651;
                                v791 = (LPVOID)v788;
                                if ( (UINT *)((char *)v655 + v654) < v655 )
                                {
                                  goto LABEL_861;
                                }
                                v656 = puResult;
                                puResult += v654;
                                if ( puResult < v656 )
                                {
                                  goto LABEL_735;
                                }
                                if ( v644 - puResult < 4 )
                                {
                                  goto LABEL_754;
                                }
                                v657 = *(UINT *)((char *)v655 + v654);
                                dwBytes[0] = v657;
                                v788 = (ULONGLONG)v655 + v654 + 4;
                                v793 = v651;
                                v791 = v652;
                                if ( v788 < (unsigned __int64)v655 + v654 )
                                {
LABEL_861:
                                  v493 = -805306219;
                                  goto LABEL_647;
                                }
                                v658 = puResult;
                                puResult += 4;
                                if ( puResult >= v658 )
                                {
                                  ullAugend = (ULONGLONG)v795;
                                  v803 = (ULONGLONG)v651;
                                  if ( v644 - puResult >= v657 )
                                  {
                                    v659 = puResult;
                                    v791 = v652;
                                    puResult += v657;
                                    if ( puResult < v659 )
                                    {
                                      v493 = -805306219;
                                      goto LABEL_738;
                                    }
                                    v795 = (LPVOID)ullAugend;
                                    v793 = v651;
                                    v851 = (ULONGLONG)v57;
                                    v850 = (ULONGLONG)v41;
                                    *(_QWORD *)&dwBytes[1] = v42;
                                    if ( v644 != puResult )
                                    {
                                      v493 = -805306306;
                                      v795 = (LPVOID)ullAugend;
                                      v791 = v652;
                                      v793 = v651;
                                      goto LABEL_647;
                                    }
                                    if ( v657 + (_DWORD)v654 + (_DWORD)v650 + 12LL != v644 )
                                    {
                                      v493 = -805306306;
LABEL_758:
                                      v795 = (LPVOID)ullAugend;
                                      v793 = (LPVOID)v803;
                                      v791 = v652;
                                      goto LABEL_647;
                                    }
                                    v660 = GetProcessHeap();
                                    v661 = (ULONGLONG)HeapAlloc(v660, 8u, 0x30uLL);
                                    v849 = v661;
                                    if ( !v661 )
                                    {
                                      v493 = -805306345;
                                      goto LABEL_758;
                                    }
                                    v662 = 0;
                                    if ( v798 )
                                    {
                                      *(_DWORD *)v661 = v801[0];
                                      v663 = GetProcessHeap();
                                      v664 = HeapAlloc(v663, 8u, Size);
                                      if ( !v664 )
                                      {
                                        goto LABEL_771;
                                      }
                                      *(_QWORD *)(v849 + 8) = v664;
                                      memcpy_0(v664, (const void *)v798, Size);
                                      v661 = v849;
                                      v665 = v788;
                                    }
                                    else
                                    {
                                      v665 = v788;
                                      *(_DWORD *)v661 = 0;
                                      v788 = v665;
                                      *(_QWORD *)(v661 + 8) = 0LL;
                                    }
                                    v851 = (ULONGLONG)v57;
                                    v850 = (ULONGLONG)v41;
                                    *(_QWORD *)&dwBytes[1] = v42;
                                    v791 = v652;
                                    v849 = v661;
                                    if ( v810 == (LPVOID)-4LL )
                                    {
                                      v669 = v793;
                                      v668 = v795;
                                      *(_DWORD *)(v661 + 16) = 0;
                                      *(_QWORD *)(v661 + 24) = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v661 + 16) = v799;
                                      v666 = GetProcessHeap();
                                      v667 = HeapAlloc(v666, 8u, v820);
                                      if ( !v667 )
                                      {
                                        goto LABEL_771;
                                      }
                                      *(_QWORD *)(v849 + 24) = v667;
                                      v662 = 0;
                                      memcpy_0(v667, (char *)v810 + 4, v820);
                                      v661 = v849;
                                      v665 = v788;
                                      v668 = v795;
                                      v669 = v793;
                                      v791 = v652;
                                      *(_QWORD *)&dwBytes[1] = v42;
                                      v850 = (ULONGLONG)v41;
                                      v851 = (ULONGLONG)v57;
                                    }
                                    if ( !v665 )
                                    {
                                      *(_DWORD *)(v661 + 32) = 0;
                                      *(_QWORD *)(v661 + 40) = 0LL;
                                      goto LABEL_779;
                                    }
                                    v670 = dwBytes[0];
                                    *(_DWORD *)(v661 + 32) = dwBytes[0];
                                    v671 = v670;
                                    v811 = v670;
                                    v672 = GetProcessHeap();
                                    v673 = HeapAlloc(v672, 8u, v671);
                                    if ( v673 )
                                    {
                                      *(_QWORD *)(v849 + 40) = v673;
                                      v662 = 0;
                                      memcpy_0(v673, (const void *)v788, v811);
                                      v668 = v795;
                                      v669 = v793;
                                      v661 = v849;
                                      v791 = v652;
                                      *(_QWORD *)&dwBytes[1] = v42;
                                      v850 = (ULONGLONG)v41;
                                      v851 = (ULONGLONG)v57;
LABEL_779:
                                      psz = (STRSAFE_PCNZWCH)v661;
                                      goto LABEL_780;
                                    }
LABEL_771:
                                    v662 = -1073741801;
                                    v674 = v849;
                                    v811 = *(_QWORD *)(v849 + 8);
                                    if ( v811 )
                                    {
                                      v675 = GetProcessHeap();
                                      HeapFree(v675, 0, (LPVOID)v811);
                                      v674 = v849;
                                      *(_QWORD *)(v849 + 8) = 0LL;
                                    }
                                    v811 = *(_QWORD *)(v674 + 24);
                                    if ( v811 )
                                    {
                                      v676 = GetProcessHeap();
                                      HeapFree(v676, 0, (LPVOID)v811);
                                      v674 = v849;
                                      *(_QWORD *)(v849 + 24) = 0LL;
                                    }
                                    v811 = *(_QWORD *)(v674 + 40);
                                    if ( v811 )
                                    {
                                      v677 = GetProcessHeap();
                                      HeapFree(v677, 0, (LPVOID)v811);
                                      *(_QWORD *)(v849 + 40) = 0LL;
                                    }
                                    v678 = GetProcessHeap();
                                    HeapFree(v678, 0, (LPVOID)v849);
                                    v669 = v793;
                                    v668 = v795;
                                    v661 = (ULONGLONG)psz;
LABEL_780:
                                    v798 = (ULONGLONG)v669;
                                    Size = (SIZE_T)v41;
                                    v811 = (ULONGLONG)v652;
                                    pcchLength = (size_t)v668;
                                    v679 = 0LL;
                                    puResult = v662;
                                    if ( v662 < 0 )
                                    {
                                      v806 = 0LL;
                                      v795 = v668;
                                      v791 = v652;
                                      *(_QWORD *)&dwBytes[1] = v42;
                                      v850 = (ULONGLONG)v41;
                                      v851 = (ULONGLONG)v57;
                                      v793 = v669;
                                      if ( v661 )
                                      {
                                        v680 = (wchar_t *)psz;
                                        v681 = (void *)*((_QWORD *)psz + 1);
                                        if ( v681 )
                                        {
                                          v682 = GetProcessHeap();
                                          HeapFree(v682, 0, v681);
                                          *((_QWORD *)v680 + 1) = 0LL;
                                        }
                                        v683 = (void *)*((_QWORD *)v680 + 3);
                                        if ( v683 )
                                        {
                                          v684 = GetProcessHeap();
                                          HeapFree(v684, 0, v683);
                                          *((_QWORD *)v680 + 3) = 0LL;
                                        }
                                        v685 = (void *)*((_QWORD *)v680 + 5);
                                        if ( v685 )
                                        {
                                          v686 = GetProcessHeap();
                                          HeapFree(v686, 0, v685);
                                          *((_QWORD *)v680 + 5) = 0LL;
                                        }
                                        v687 = GetProcessHeap();
                                        HeapFree(v687, 0, v680);
                                        v679 = 0LL;
                                        v652 = (void *)v811;
                                        v662 = puResult;
                                        v795 = (LPVOID)pcchLength;
                                        v806 = 0LL;
                                        v41 = (void *)Size;
                                        v793 = (LPVOID)v798;
                                        v791 = (LPVOID)v811;
                                        *(_QWORD *)&dwBytes[1] = v42;
                                        v850 = Size;
                                        v851 = (ULONGLONG)v57;
                                      }
                                    }
                                    else
                                    {
                                      v679 = (unsigned int *)v661;
                                      v806 = (LPVOID)v661;
                                    }
                                    v493 = v662 | 0x10000000;
                                    if ( v493 >= 0 )
                                    {
                                      if ( !v679 || (pcchLength = *((_QWORD *)v679 + 1)) == 0 || !*v679 )
                                      {
                                        v493 = -805306355;
                                        goto LABEL_647;
                                      }
                                      v809 = *v679 - 8LL;
                                      v688 = v809;
                                      v811 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v809);
                                      v689 = (DirectUI *)v811;
                                      if ( !v811 )
                                      {
                                        goto LABEL_818;
                                      }
                                      v690 = pcchLength;
                                      v691 = 0;
                                      v849 = 0x7F1137FAB69605ELL;
                                      v692 = v806;
                                      v798 = v688 & 7;
                                      v693 = v811;
                                      v796 = 0;
                                      v788 = pcchLength;
                                      if ( (v688 & 7) != 0 )
                                      {
                                        v816 = 0;
                                        v799 = 0;
                                        v694 = 0;
                                        v695 = 0;
                                        v696 = (unsigned __int8 *)v788;
                                        do
                                        {
                                          v697 = *v696++;
                                          v698 = v819;
                                          if ( (unsigned int)v695 >= 4 )
                                          {
                                            v816 |= v697 << v819;
                                          }
                                          else
                                          {
                                            v698 = v819;
                                            v694 |= v697 << (v819 - 32);
                                          }
                                          ++v695;
                                          v819 = v698 - 8;
                                          v699 = v798;
                                        }
                                        while ( v695 < (int)v798 );
                                        v9 = v783;
                                        v700 = v816 ^ 0x699A899C;
                                        v788 = (ULONGLONG)v696;
                                        v701 = v816 ^ 0x699A899C;
                                        v799 = v694;
                                        v702 = v694 ^ 0x92F65A5;
                                        puResult = 0;
                                        v703 = v694 ^ 0x92F65A5;
                                        v689 = (DirectUI *)v811;
                                        v704 = 0;
                                        v705 = (_BYTE *)v811;
                                        v791 = v652;
                                        *(_QWORD *)&dwBytes[1] = v42;
                                        v850 = (ULONGLONG)v41;
                                        v851 = (ULONGLONG)v57;
                                        do
                                        {
                                          v803 = (ULONGLONG)(v705 + 1);
                                          if ( v704 >= 4 )
                                          {
                                            v701 = __ROL4__(v701, 8);
                                            v706 = v701;
                                          }
                                          else
                                          {
                                            v703 = __ROL4__(v703, 8);
                                            v706 = v703;
                                          }
                                          *v705 = v706;
                                          ++v704;
                                          v705 = (_BYTE *)v803;
                                        }
                                        while ( v704 < (int)v699 );
                                        v691 = v796;
                                        v693 = v803;
                                        v652 = v791;
                                        if ( v699 > 4 )
                                        {
                                          v819 = v700 >> (8 * (8 - v798)) << (8 * (8 - v798));
LABEL_809:
                                          v690 = v788;
                                          goto LABEL_810;
                                        }
                                        v819 = 0;
                                        if ( v699 >= 4 )
                                        {
                                          goto LABEL_809;
                                        }
                                        v690 = v788;
                                        v702 = v702 >> (8 * (4 - v798)) << (8 * (4 - v798));
                                      }
                                      else
                                      {
                                        v799 = 0;
                                        v702 = 0;
                                        v819 = 0;
                                      }
LABEL_810:
                                      if ( v809 >> 3 )
                                      {
                                        v707 = HIDWORD(v849);
                                        v708 = (_BYTE *)(v693 + 7);
                                        v709 = v799;
                                        v710 = (unsigned __int8 *)(v690 + 2);
                                        v711 = v809 >> 3;
                                        puResult = HIDWORD(v849) ^ 0xAB69605E;
                                        v712 = HIDWORD(v849) ^ 0xAB69605E;
                                        v801[0] = WORD2(v849);
                                        v813[0] = WORD1(v849);
                                        dwBytes[0] = 24670;
                                        v713 = v819;
                                        do
                                        {
                                          v714 = *(v710 - 1) | (*(v710 - 2) << 8);
                                          v715 = v710[2] << 8;
                                          v716 = *v710;
                                          v710 += 8;
                                          v717 = *(v710 - 7) | ((v716 | (v714 << 8)) << 8);
                                          v718 = v717 ^ v702;
                                          v719 = *(v710 - 3) | ((*(v710 - 4) | ((*(v710 - 5) | v715) << 8)) << 8);
                                          v720 = v712 ^ v718 ^ v719 ^ v713;
                                          v721 = (__ROL4__(v720, 10) + v801[0] * __ROL4__(v720 + 1419157410, 5)) ^ v718;
                                          v722 = (WORD1(v849) * __ROR4__(v707 + v721, 9) - __ROL4__(v721, 2)) ^ v720;
                                          v723 = (dwBytes[0] * (v722 - v801[0]) - (v722 >> 13)) ^ v721;
                                          v724 = (HIWORD(v849) * __ROL4__(v723 ^ WORD1(v849), 6) - __ROL4__(v723, 2)) ^ v722;
                                          v725 = (v707 - (v724 ^ 0xAB69605E)) ^ v723;
                                          v726 = (v813[0] * (v725 ^ v801[0])) ^ __ROR4__(v725, 6) ^ v724;
                                          v727 = (__ROL4__(v726, 2) + dwBytes[0] * __ROR4__(v707 + v726, 15)) ^ v725;
                                          v728 = (HIWORD(v849) * __ROR4__(v727 + 1419157410, 14) - __ROL4__(v727, 8)) ^ v726;
                                          v729 = __ROR4__(v728, 10) ^ (v801[0] * __ROR4__(v728 ^ 0xAB69605E, 12)) ^ v727;
                                          v730 = (v729 >> 10) ^ (WORD1(v849) * (v729 ^ HIWORD(v849))) ^ v728;
                                          v731 = (HIWORD(v849) * (dwBytes[0] + __ROR4__(~v730, 5))) ^ v729;
                                          v732 = v730 ^ (v731 - HIWORD(v849)) ^ 0xAB69605E;
                                          v733 = ((v732 >> 2) + v801[0] * __ROL4__(HIWORD(v849) ^ v732, 2)) ^ v731;
                                          v734 = (__ROL4__(v733, 7) + WORD1(v849) * __ROR4__(v733 - v707, 6)) ^ v732;
                                          v735 = (dwBytes[0] * (v801[0] ^ v734) + __ROR4__(v734, 9)) ^ v733;
                                          v736 = (__ROL4__(v735, 7) + HIWORD(v849) * __ROL4__(WORD1(v849) ^ v735, 5)) ^ v734;
                                          v737 = v707 ^ v736 ^ v735 ^ 0xAB69605E;
                                          v738 = (v801[0] * (__ROR4__(v737, 3) - WORD1(v849))) ^ v736;
                                          v739 = (dwBytes[0] * __ROR4__(v738 - v707, 1) - __ROR4__(v738, 6)) ^ v737;
                                          v740 = (__ROL4__(v739, 14) + HIWORD(v849) * __ROL4__(v739 - 1419157410, 3)) ^ v738;
                                          v741 = (v801[0] * __ROL4__(v740 - 1419157410, 15) - __ROR4__(v740, 14)) ^ v739;
                                          v742 = (v741 >> 3) ^ (WORD1(v849) * (dwBytes[0] ^ v741)) ^ v740;
                                          v743 = v816 ^ v742;
                                          v816 = v719;
                                          v744 = v709 ^ __ROL4__(v742, 2) ^ (dwBytes[0] * __ROL4__(v707 ^ v742, 4));
                                          v709 = v717;
                                          v745 = v744 ^ v741;
                                          *(v708 - 4) = v745;
                                          *v708 = v743;
                                          v708 += 8;
                                          v746 = __ROR4__(v745, 8);
                                          *(v708 - 13) = v746;
                                          v747 = __ROR4__(v743, 8);
                                          *(v708 - 9) = v747;
                                          v748 = __ROR4__(v746, 8);
                                          *(v708 - 14) = v748;
                                          v749 = __ROR4__(v747, 8);
                                          *(v708 - 10) = v749;
                                          v750 = __ROR4__(v748, 8);
                                          v751 = __ROR4__(v749, 8);
                                          *(v708 - 15) = v750;
                                          *(v708 - 11) = v751;
                                          v713 = __ROR4__(v751, 8);
                                          v702 = __ROR4__(v750, 8);
                                          --v711;
                                        }
                                        while ( v711 );
                                        v691 = v796;
                                        v9 = v783;
                                        v41 = (void *)v850;
                                        v42 = *(void **)&dwBytes[1];
                                        v57 = (unsigned __int8 *)v851;
                                        v652 = v791;
                                        v692 = v806;
                                        v689 = (DirectUI *)v811;
                                      }
                                      for ( i = 0LL; i < v809; ++i )
                                      {
                                        v691 ^= *((_BYTE *)v689 + i);
                                      }
                                      v753 = v692;
                                      v850 = (ULONGLONG)v793;
                                      v754 = v795;
                                      v811 = (ULONGLONG)v795;
                                      v791 = v652;
                                      v806 = v692;
                                      if ( v691 != *(_QWORD *)(v809 + pcchLength) )
                                      {
                                        DirectUI::HFree(v689, v795);
LABEL_818:
                                        v493 = -805306367;
                                        v800 = 0LL;
                                        goto LABEL_647;
                                      }
                                      *(_QWORD *)&dwBytes[1] = v689;
                                      v816 = 0;
                                      if ( (unsigned int)v809 >= 4 )
                                      {
                                        v799 = *(_DWORD *)v689;
                                        v755 = RtlULongLongAdd((ULONGLONG)v689, 4uLL, (ULONGLONG *)&dwBytes[1]);
                                        v800 = v756;
                                        v793 = (LPVOID)v850;
                                        v806 = v757;
                                        v795 = v754;
                                        v791 = v652;
                                        if ( v755 < 0 )
                                        {
                                          goto LABEL_860;
                                        }
                                        v758 = RtlUIntAdd(0, 4u, &v816);
                                        v759 = (void *)v850;
                                        v755 = v758;
                                        v793 = (LPVOID)v850;
                                        v800 = v689;
                                        v806 = v753;
                                        v795 = v754;
                                        v791 = v652;
                                        if ( v758 < 0 )
                                        {
                                          goto LABEL_860;
                                        }
                                        if ( (unsigned int)v809 - v816 < 4 )
                                        {
                                          goto LABEL_847;
                                        }
                                        v801[0] = **(_DWORD **)&dwBytes[1];
                                        v755 = RtlULongLongAdd(
                                                 *(ULONGLONG *)&dwBytes[1],
                                                 4uLL,
                                                 (ULONGLONG *)&dwBytes[1]);
                                        v800 = v760;
                                        v793 = (LPVOID)v850;
                                        v806 = v761;
                                        v795 = v754;
                                        v791 = v652;
                                        if ( v755 < 0 )
                                        {
                                          goto LABEL_860;
                                        }
                                        v762 = RtlUIntAdd(v816, 4u, &v816);
                                        v759 = (void *)v850;
                                        v755 = v762;
                                        v793 = (LPVOID)v850;
                                        v800 = v689;
                                        v806 = v753;
                                        v795 = v754;
                                        v791 = v652;
                                        if ( v762 < 0 )
                                        {
                                          goto LABEL_860;
                                        }
                                        if ( (unsigned int)v809 - v816 < v801[0] )
                                        {
LABEL_847:
                                          v795 = v754;
                                          v793 = v759;
LABEL_858:
                                          v800 = v689;
                                          v806 = v753;
                                          v791 = v652;
                                          goto LABEL_859;
                                        }
                                        v755 = RtlUIntAdd(v816, v801[0], &v816);
                                        v800 = v689;
                                        v793 = (LPVOID)v850;
                                        v806 = v753;
                                        v795 = v754;
                                        v791 = v652;
                                        if ( v755 < 0 )
                                        {
                                          goto LABEL_860;
                                        }
                                        v821 = v801[0];
                                        if ( (unsigned __int64)v689 + (unsigned int)v809 >= (unsigned __int64)v801[0]
                                                                                          + *(_QWORD *)&dwBytes[1]
                                          && (unsigned __int64)v689
                                           + (unsigned int)v809
                                           - *(_QWORD *)&dwBytes[1]
                                           - v801[0] < 8 )
                                        {
                                          v800 = v689;
                                          v809 = 0LL;
                                          v755 = 0;
                                          v819 = 0;
                                          v793 = (LPVOID)v850;
                                          v806 = v753;
                                          v795 = v754;
                                          v791 = v652;
                                          if ( !*(_QWORD *)&dwBytes[1] )
                                          {
LABEL_844:
                                            if ( v801[0] )
                                            {
                                              v773 = GetProcessHeap();
                                              v774 = v821;
                                              v755 = 0;
                                              v775 = (DirectUI *)HeapAlloc(v773, 8u, v821);
                                              if ( !v775 )
                                              {
                                                v755 = STATUS_NO_MEMORY;
                                                goto LABEL_860;
                                              }
                                            }
                                            else
                                            {
                                              v774 = v821;
                                              v775 = (DirectUI *)v809;
                                            }
                                            if ( *(_QWORD *)&dwBytes[1] )
                                            {
                                              memcpy_0(v775, *(const void **)&dwBytes[1], v774);
                                            }
                                            LODWORD(v828[0]) = v819;
                                            v828[1] = (ULONGLONG)v775;
                                            if ( v755 < 0 || v799 == LODWORD(v828[0]) )
                                            {
                                              goto LABEL_860;
                                            }
LABEL_859:
                                            v755 = STATUS_DATA_ERROR;
                                            goto LABEL_860;
                                          }
                                          v851 = *(_QWORD *)&dwBytes[1];
                                          v755 = RtlULongLongAdd(*(ULONGLONG *)&dwBytes[1], v801[0], &v802);
                                          v800 = v763;
                                          v793 = (LPVOID)v850;
                                          v806 = v764;
                                          v795 = v754;
                                          v791 = v652;
                                          if ( v755 >= 0 )
                                          {
                                            v765 = v851;
                                            v800 = v763;
                                            v806 = v764;
                                            v795 = v754;
                                            v791 = v652;
                                            v793 = (LPVOID)v850;
                                            if ( v851 < v802 )
                                            {
                                              v806 = v764;
                                              v766 = (const wchar_t *)v811;
                                              v767 = v763;
                                              v800 = v763;
                                              v795 = (LPVOID)v811;
                                              v791 = v652;
                                              v793 = (LPVOID)v850;
                                              while ( 1 )
                                              {
                                                psz = v766;
                                                v755 = RtlULongLongAdd(v765, 4uLL, &v811);
                                                if ( v755 < 0 )
                                                {
                                                  goto LABEL_860;
                                                }
                                                if ( v811 > v802 )
                                                {
                                                  goto LABEL_849;
                                                }
                                                v755 = RtlUIntAdd(4u, *v768, &puResult);
                                                if ( v755 < 0 )
                                                {
                                                  goto LABEL_860;
                                                }
                                                v769 = RtlULongLongAdd(v851, puResult, &Size);
                                                v795 = v772;
                                                v755 = v769;
                                                v800 = v767;
                                                v806 = v771;
                                                v791 = v652;
                                                v793 = v770;
                                                if ( v769 < 0 )
                                                {
                                                  goto LABEL_860;
                                                }
                                                v765 = Size;
                                                v851 = Size;
                                                v800 = v767;
                                                v806 = v771;
                                                v791 = v652;
                                                v793 = v770;
                                                if ( Size > v802 )
                                                {
                                                  v755 = STATUS_INVALID_PARAMETER;
                                                  v795 = (LPVOID)psz;
                                                  goto LABEL_860;
                                                }
                                                ++v819;
                                                v766 = psz;
                                                v795 = (LPVOID)psz;
                                                if ( Size >= v802 )
                                                {
                                                  v800 = v767;
                                                  v806 = v771;
                                                  v795 = (LPVOID)psz;
                                                  v791 = v652;
                                                  v793 = v770;
                                                  break;
                                                }
                                              }
                                            }
                                            if ( v765 != v802 )
                                            {
LABEL_849:
                                              v755 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_860;
                                            }
                                            goto LABEL_844;
                                          }
LABEL_860:
                                          v493 = v755 | 0x10000000;
                                          goto LABEL_647;
                                        }
                                        v795 = v754;
                                      }
                                      v793 = (LPVOID)v850;
                                      goto LABEL_858;
                                    }
LABEL_647:
                                    if ( !v57 )
                                    {
                                      goto LABEL_649;
                                    }
                                    goto LABEL_648;
                                  }
LABEL_754:
                                  v493 = -805306306;
                                  goto LABEL_647;
                                }
                              }
LABEL_735:
                              v493 = -805306219;
                              goto LABEL_736;
                            }
LABEL_715:
                            v493 = -805306345;
                            goto LABEL_647;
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
LABEL_863:
        *(_QWORD *)v817 = 0LL;
        v776 = (void *)v818;
        if ( v818 )
        {
          v777 = GetProcessHeap();
          HeapFree(v777, 0, v776);
          v818 = 0LL;
        }
        v828[0] = 0LL;
        v778 = (void *)v828[1];
        if ( v828[1] )
        {
          v779 = GetProcessHeap();
          HeapFree(v779, 0, v778);
          v828[1] = 0LL;
        }
        if ( v41 )
        {
          v780 = GetProcessHeap();
          HeapFree(v780, 0, v41);
        }
        if ( v42 )
        {
          v781 = GetProcessHeap();
          HeapFree(v781, 0, v42);
        }
        goto LABEL_871;
      }
LABEL_176:
      v2 = 0;
      goto LABEL_44;
    }
    v79 = (UINT *)lpMem;
    ullAugend = (ULONGLONG)lpMem;
    v801[0] = 0;
    if ( v69 )
    {
      do
      {
        v783 = RtlUIntAdd(4u, *v79, &puResult);
        v9 = v783;
        if ( v783 < 0 )
        {
          goto LABEL_43;
        }
        v783 = RtlULongLongAdd(v80, puResult, &ullAugend);
        v9 = v783;
        if ( v783 < 0 )
        {
          goto LABEL_43;
        }
        v79 = (UINT *)ullAugend;
        ++v801[0];
      }
      while ( v801[0] < v81 );
      *(_QWORD *)&dwBytes[1] = v11;
      v800 = v10;
      v849 = (ULONGLONG)v62;
    }
    v783 = RtlULongLongAdd((ULONGLONG)v79, 4uLL, &v805);
    v9 = v783;
    if ( v783 < 0 )
    {
      goto LABEL_43;
    }
    if ( v82 + 3 > (_DWORD *)((char *)lpMem + uAddend[1]) )
    {
      goto LABEL_87;
    }
    *v82 = 8;
    memcpy_0((void *)v805, v11, 8uLL);
    v77 = 4LL;
    v78 = ++uAddend[0];
LABEL_103:
    if ( lpMem )
    {
      v88 = (UINT *)lpMem;
      ullAugend = (ULONGLONG)lpMem;
      v801[0] = 0;
      if ( v78 )
      {
        do
        {
          v783 = RtlUIntAdd(4u, *v88, &puResult);
          v9 = v783;
          if ( v783 < 0 )
          {
            goto LABEL_43;
          }
          v783 = RtlULongLongAdd(v89, puResult, &ullAugend);
          v9 = v783;
          if ( v783 < 0 )
          {
            goto LABEL_43;
          }
          v88 = (UINT *)ullAugend;
          ++v801[0];
        }
        while ( v801[0] < v90 );
        *(_QWORD *)&dwBytes[1] = v11;
        v77 = 4LL;
        v800 = v10;
        v849 = (ULONGLONG)v62;
      }
      v783 = RtlULongLongAdd((ULONGLONG)v88, v77, &v805);
      v9 = v783;
      if ( v783 < 0 )
      {
LABEL_106:
        if ( v9 < 0 )
        {
          goto LABEL_43;
        }
LABEL_107:
        if ( StringCchLengthW(psz, v84, &ullAugend) < 0 )
        {
          v9 = -1073741762;
          goto LABEL_42;
        }
        v783 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
        v9 = v783;
        if ( v783 >= 0 )
        {
          if ( !(2 * (_DWORD)ullAugend) )
          {
            v9 = -1073741811;
LABEL_133:
            v783 = v9;
            goto LABEL_134;
          }
          if ( !lpMem )
          {
            v783 = RtlUIntAdd(4u, 2 * ullAugend, &puResult);
            v9 = v783;
            if ( v783 >= 0 )
            {
              v93 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
              v92 = uAddend[0];
              v9 = v93;
              v783 = v93;
              if ( v93 >= 0 )
              {
                v92 = uAddend[0] + 1;
                v783 = 0;
                ++uAddend[0];
                v9 = 0;
              }
            }
            goto LABEL_134;
          }
          v94 = (UINT *)lpMem;
          v95 = 0;
          ullAugend = (ULONGLONG)lpMem;
          if ( v92 )
          {
            do
            {
              v783 = RtlUIntAdd(4u, *v94, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v783 = RtlULongLongAdd(v96, puResult, &ullAugend);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v94 = (UINT *)ullAugend;
            }
            while ( ++v95 < v97 );
          }
          v783 = RtlULongLongAdd((ULONGLONG)v94, 4uLL, &v805);
          v9 = v783;
          if ( v783 >= 0 )
          {
            if ( (char *)v98 + v99 + 4 <= (char *)lpMem + uAddend[1] )
            {
              v100 = psz;
              v101 = (void *)v805;
              *v98 = v99;
              memcpy_0(v101, v100, (unsigned int)v99);
              v92 = ++uAddend[0];
              goto LABEL_134;
            }
            v9 = -1073741789;
            goto LABEL_133;
          }
        }
LABEL_134:
        if ( v9 < 0 )
        {
          goto LABEL_43;
        }
        if ( lpMem )
        {
          v105 = (UINT *)lpMem;
          ullAugend = (ULONGLONG)lpMem;
          v801[0] = 0;
          if ( v92 )
          {
            do
            {
              v783 = RtlUIntAdd(4u, *v105, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v783 = RtlULongLongAdd(v106, puResult, &ullAugend);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v105 = (UINT *)ullAugend;
              ++v801[0];
            }
            while ( v801[0] < v107 );
            *(_QWORD *)&dwBytes[1] = v11;
            v800 = v10;
            v849 = (ULONGLONG)v62;
          }
          v783 = RtlULongLongAdd((ULONGLONG)v105, 4uLL, &v805);
          v9 = v783;
          if ( v783 >= 0 )
          {
            if ( v108 + 2 > (_DWORD *)((char *)lpMem + uAddend[1]) )
            {
              goto LABEL_173;
            }
            v109 = (_DWORD *)v805;
            *v108 = v103;
            *v109 = 0;
            v104 = ++uAddend[0];
            goto LABEL_148;
          }
        }
        else
        {
          v783 = RtlUIntAdd(4u, 4u, &puResult);
          v9 = v783;
          if ( v783 < 0 )
          {
            goto LABEL_176;
          }
          v102 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
          v104 = uAddend[0];
          v9 = v102;
          v783 = v102;
          if ( v102 >= 0 )
          {
            v104 = ++uAddend[0];
LABEL_148:
            if ( !lpMem )
            {
              v783 = RtlUIntAdd(v103, v103, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_176;
              }
              v783 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_151;
              }
LABEL_165:
              ++uAddend[0];
LABEL_152:
              v783 = RtlUIntAdd(v110, v110, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              uAugend[0] = puResult;
              v783 = RtlUIntAdd(v111, 8u, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v783 = RtlUIntAdd(v112, puResult, uAugend);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_177;
              }
              v783 = RtlUIntAdd(v113, v113, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v783 = RtlUIntAdd(uAugend[0], puResult, uAugend);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_177;
              }
              v783 = RtlUIntAdd(v114, v114, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v783 = RtlUIntAdd(uAugend[0], puResult, uAugend);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_177;
              }
              v783 = RtlUIntAdd(v115, v115, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v783 = RtlUIntAdd(uAugend[0], puResult, uAugend);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_177;
              }
              v783 = RtlUIntAdd(v116, v116, &puResult);
              v9 = v783;
              if ( v783 < 0 )
              {
                goto LABEL_43;
              }
              v783 = RtlUIntAdd(uAugend[0], puResult, uAugend);
              v9 = v783;
              if ( v783 < 0 )
              {
LABEL_177:
                if ( v9 < 0 )
                {
                  goto LABEL_43;
                }
                v117 = puResult;
              }
              else
              {
                v117 = uAugend[0];
              }
              uAugend[0] = v117;
              v123 = 0LL;
              v809 = 0LL;
              v813[0] = 0;
              v791 = 0LL;
              v793 = 0LL;
              v799 = 0;
              v795 = 0LL;
              dwBytes[0] = 0;
              v806 = 0LL;
              v850 = 0LL;
              pcchLength = __rdtsc();
              v822 = 8;
              v126 = RtlUIntAdd(8u, uAddend[1], &v822);
              if ( v126 < 0 )
              {
                goto LABEL_187;
              }
              v127 = (v822 + 7) & 0xFFFFFFF8;
              if ( v127 >= v822 )
              {
                v822 = (v822 + 7) & 0xFFFFFFF8;
                v801[0] = v124;
                v128 = v127;
                v129 = GetProcessHeap();
                v123 = (DirectUI *)HeapAlloc(v129, 8u, v128);
                if ( !v123 )
                {
                  v9 = -805306345;
                  goto LABEL_42;
                }
                *(_DWORD *)v123 = uAddend[0];
                v788 = (ULONGLONG)v123;
                v126 = RtlULongLongAdd((ULONGLONG)v123, 4uLL, &v788);
                ullAugend = (ULONGLONG)v123;
                uAugend[0] = v801[0];
                *(_QWORD *)&dwBytes[1] = v11;
                v800 = v10;
                v849 = (ULONGLONG)v62;
                if ( v126 < 0 )
                {
                  goto LABEL_186;
                }
                v130 = v788;
                *(_DWORD *)v788 = uAddend[1];
                v131 = RtlULongLongAdd(v130, 4uLL, &v788);
                ullAugend = (ULONGLONG)v123;
                v126 = v131;
                uAugend[0] = v132;
                *(_QWORD *)&dwBytes[1] = v11;
                v800 = v10;
                v849 = (ULONGLONG)v62;
                if ( v131 < 0 )
                {
LABEL_186:
                  v133 = GetProcessHeap();
                  HeapFree(v133, 0, (LPVOID)ullAugend);
                  v123 = (DirectUI *)v809;
                  v125 = v809;
                }
                else
                {
                  *(_QWORD *)((char *)v123 + v822 - 8) = pcchLength;
                  memcpy_0((void *)v788, lpMem, uAddend[1]);
                  v125 = v822;
                  v813[0] = v822;
                  uAugend[0] = v801[0];
                  v809 = (unsigned __int64)v123;
                  *(_QWORD *)&dwBytes[1] = v11;
                  v800 = v10;
                  v849 = (ULONGLONG)v62;
                }
LABEL_187:
                v9 = v126 | 0x10000000;
                v783 = v9;
                if ( v9 < 0 )
                {
                  goto LABEL_290;
                }
                v788 = 0LL;
                if ( !v123 )
                {
                  v9 = -805306355;
                  goto LABEL_42;
                }
                v134 = v125;
                v803 = v125;
                if ( !v125
                  || (ullAugend = v125 + 8LL, (psz = (STRSAFE_PCNZWCH)DirectUI::HAlloc((DirectUI *)ullAugend)) == 0LL) )
                {
                  v9 = -805306367;
                  v783 = -805306367;
LABEL_291:
                  v269 = GetProcessHeap();
                  HeapFree(v269, 0, v123);
LABEL_292:
                  v270 = v791;
                  if ( v791 )
                  {
                    pcchLength = *((_QWORD *)v791 + 1);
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
                  v275 = v793;
                  if ( v793 )
                  {
                    v276 = GetProcessHeap();
                    HeapFree(v276, 0, v275);
                  }
                  v277 = v795;
                  if ( v795 )
                  {
                    v278 = GetProcessHeap();
                    HeapFree(v278, 0, v277);
                  }
                  v279 = v806;
                  if ( v806 )
                  {
                    pcchLength = *((_QWORD *)v806 + 1);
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
                  v284 = (void *)v850;
                  if ( v850 )
                  {
                    v285 = GetProcessHeap();
                    HeapFree(v285, 0, v284);
                  }
                  if ( v9 < 0 )
                  {
                    goto LABEL_43;
                  }
                  if ( !LODWORD(v824[0]) )
                  {
                    goto LABEL_476;
                  }
                  if ( v824[1] )
                  {
                    v286 = (_DWORD *)v824[1];
                    pcchLength = v824[1];
                    v783 = RtlULongLongAdd(v824[1], 4uLL, &pcchLength);
                    v9 = v783;
                    if ( v783 < 0 )
                    {
                      goto LABEL_43;
                    }
                    v288 = (int *)pcchLength;
                    if ( !*v286 )
                    {
                      v288 = 0LL;
                    }
                    if ( *v286 == (_DWORD)v287 )
                    {
                      v9 = *v288;
                      v783 = *v288;
                      if ( *v288 == -805306333 )
                      {
                        v801[0] = -2147024774;
                      }
                      else
                      {
                        v801[0] = *v288;
                        if ( v9 != -2147024774 )
                        {
                          v801[0] = v9;
                          if ( v9 < 0 )
                          {
                            goto LABEL_43;
                          }
                        }
                      }
                      if ( LODWORD(v824[0]) == 6 )
                      {
                        if ( v824[1] )
                        {
                          v432 = v824[1];
                          v788 = v824[1];
                          while ( 1 )
                          {
                            v783 = RtlULongLongAdd(v432, v287, &v788);
                            v9 = v783;
                            if ( v783 < 0 )
                            {
                              goto LABEL_43;
                            }
                            v783 = RtlULongLongAdd(v788, v433, &v788);
                            v9 = v783;
                            if ( v783 < 0 )
                            {
                              goto LABEL_43;
                            }
                            v432 = v788;
                            if ( v434 != -1 )
                            {
                              v783 = RtlULongLongAdd(v788, v287, &v788);
                              v9 = v783;
                              if ( v783 < 0 )
                              {
                                goto LABEL_43;
                              }
                              v437 = (size_t *)v788;
                              if ( !v435 )
                              {
                                v437 = 0LL;
                              }
                              if ( v435 != 8 )
                              {
                                goto LABEL_87;
                              }
                              pcchLength = *v437;
                              if ( !v824[1] )
                              {
                                goto LABEL_41;
                              }
                              v438 = v824[1];
                              v788 = v824[1];
                              while ( 1 )
                              {
                                v783 = RtlULongLongAdd(v438, v436, &v788);
                                v9 = v783;
                                if ( v783 < 0 )
                                {
                                  goto LABEL_43;
                                }
                                v783 = RtlULongLongAdd(v788, v439, &v788);
                                v9 = v783;
                                if ( v783 < 0 )
                                {
                                  goto LABEL_43;
                                }
                                v438 = v788;
                                if ( (unsigned int)(v440 + 1) >= 2 )
                                {
                                  v783 = RtlULongLongAdd(v788, v436, &v788);
                                  v9 = v783;
                                  if ( v783 < 0 )
                                  {
                                    goto LABEL_43;
                                  }
                                  v443 = (UINT *)v788;
                                  if ( !v441 )
                                  {
                                    v443 = 0LL;
                                  }
                                  if ( v441 != (_DWORD)v442 )
                                  {
                                    goto LABEL_87;
                                  }
                                  v799 = *v443;
                                  if ( !v824[1] )
                                  {
                                    goto LABEL_41;
                                  }
                                  v444 = v824[1];
                                  v788 = v824[1];
                                  while ( 1 )
                                  {
                                    v783 = RtlULongLongAdd(v444, v442, &v788);
                                    v9 = v783;
                                    if ( v783 < 0 )
                                    {
                                      goto LABEL_43;
                                    }
                                    v783 = RtlULongLongAdd(v788, v445, &v788);
                                    v9 = v783;
                                    if ( v783 < 0 )
                                    {
                                      goto LABEL_43;
                                    }
                                    v444 = v788;
                                    if ( (unsigned int)(v446 + 1) >= 3 )
                                    {
                                      v783 = RtlULongLongAdd(v788, 4uLL, &v788);
                                      v9 = v783;
                                      if ( v783 < 0 )
                                      {
                                        goto LABEL_43;
                                      }
                                      v448 = v788;
                                      if ( !v447 )
                                      {
                                        v448 = 0LL;
                                      }
                                      v803 = v448;
                                      if ( v824[1] )
                                      {
                                        v449 = v824[1];
                                        v788 = v824[1];
                                        while ( 1 )
                                        {
                                          v783 = RtlULongLongAdd(v449, 4uLL, &v788);
                                          v9 = v783;
                                          if ( v783 < 0 )
                                          {
                                            goto LABEL_43;
                                          }
                                          v783 = RtlULongLongAdd(v788, v450, &v788);
                                          v9 = v783;
                                          if ( v783 < 0 )
                                          {
                                            goto LABEL_43;
                                          }
                                          v449 = v788;
                                          if ( (unsigned int)(v451 + 1) >= 4 )
                                          {
                                            v783 = RtlULongLongAdd(v788, 4uLL, &v788);
                                            v9 = v783;
                                            if ( v783 < 0 )
                                            {
                                              goto LABEL_43;
                                            }
                                            v453 = (UINT *)v788;
                                            if ( !v452 )
                                            {
                                              v453 = 0LL;
                                            }
                                            if ( v452 != 4 )
                                            {
                                              goto LABEL_87;
                                            }
                                            dwBytes[0] = *v453;
                                            if ( !v824[1] )
                                            {
                                              goto LABEL_41;
                                            }
                                            v454 = (UINT *)v824[1];
                                            v788 = v824[1];
                                            do
                                            {
                                              puResult = *v454;
                                              v9 = RtlULongLongAdd((ULONGLONG)v454, 4uLL, &v788);
                                              v783 = v9;
                                              if ( v9 < 0
                                                || (v9 = RtlULongLongAdd(v788, puResult, &v788), v783 = v9, v9 < 0) )
                                              {
                                                v2 = 0;
                                                goto LABEL_44;
                                              }
                                              v454 = (UINT *)v788;
                                            }
                                            while ( (unsigned int)(v455 + 1) < 5 );
                                            v456 = RtlULongLongAdd(v788, 4uLL, &v788);
                                            v74 = 0;
                                            v783 = v456;
                                            v9 = v456;
                                            if ( v456 < 0 )
                                            {
                                              v783 = v456;
                                              goto LABEL_533;
                                            }
                                            v459 = (UINT *)v788;
                                            if ( !v457 )
                                            {
                                              v459 = 0LL;
                                            }
                                            if ( v457 != 4 )
                                            {
                                              v9 = -1073741789;
LABEL_531:
                                              v783 = v9;
                                              goto LABEL_533;
                                            }
                                            if ( v811 != pcchLength )
                                            {
                                              goto LABEL_476;
                                            }
                                            v74 = *v459;
                                            v830 = v799;
                                            v789 = v74;
                                            if ( dwBytes[0] > 4 || (unsigned int)v458 > 4 )
                                            {
                                              v9 = -2147024774;
                                              goto LABEL_531;
                                            }
                                            memcpy_0(v62, (const void *)v803, v458);
                                            v2 = v789;
                                            if ( v801[0] )
                                            {
                                              v9 = v801[0];
                                              v783 = v801[0];
                                            }
                                            goto LABEL_44;
                                          }
                                        }
                                      }
                                      goto LABEL_41;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_41;
                      }
LABEL_476:
                      v9 = -1073425151;
                      goto LABEL_42;
                    }
LABEL_87:
                    v9 = -1073741789;
                    goto LABEL_42;
                  }
LABEL_41:
                  v9 = -1073741811;
                  goto LABEL_42;
                }
                v135 = 0;
                v136 = 0LL;
                v796 = 0;
                if ( v134 )
                {
                  do
                  {
                    v135 ^= *((_BYTE *)v123 + v136++);
                  }
                  while ( v136 < v134 );
                  v796 = v135;
                }
                v137 = (size_t)psz;
                v802 = (ULONGLONG)psz;
                v851 = 0xC81ECB17B1B54A58uLL;
                v138 = -1;
                v784 = 0;
                v801[0] = 0;
                v139 = v123;
                v140 = 0;
                v141 = v134 & 7;
                if ( (v134 & 7) != 0 )
                {
                  puResult = 0;
                  v142 = 0;
                  v143 = 0;
                  v144 = 56;
                  do
                  {
                    v145 = *(unsigned __int8 *)v139;
                    v139 = (DirectUI *)((char *)v139 + 1);
                    if ( v143 >= 4 )
                    {
                      v142 |= v145 << v144;
                    }
                    else
                    {
                      v140 |= v145 << (v144 - 32);
                    }
                    v144 -= 8;
                    v143 = puResult + 1;
                    v784 = v142;
                    v801[0] = v140;
                    puResult = v143;
                  }
                  while ( (int)v143 < (int)v141 );
                  v140 ^= 0xB17A307A;
                  v146 = (_BYTE *)v802;
                  v147 = v142 ^ 0x42F6B18D;
                  v148 = v140;
                  *(_QWORD *)&dwBytes[1] = v11;
                  v149 = v147;
                  v800 = v10;
                  v150 = 0;
                  v849 = (ULONGLONG)v62;
                  v809 = (unsigned __int64)v123;
                  do
                  {
                    pcchLength = (size_t)(v146 + 1);
                    if ( v150 >= 4 )
                    {
                      v149 = __ROL4__(v149, 8);
                      v151 = v149;
                    }
                    else
                    {
                      v148 = __ROL4__(v148, 8);
                      v151 = v148;
                    }
                    *v146 = v151;
                    ++v150;
                    v146 = (_BYTE *)pcchLength;
                  }
                  while ( v150 < (int)v141 );
                  v137 = pcchLength;
                  v123 = (DirectUI *)v809;
                  v802 = pcchLength;
                  if ( v141 <= 4 )
                  {
                    v138 = 0;
                    if ( v141 < 4 )
                    {
                      v140 = v140 >> (8 * (4 - v141)) << (8 * (4 - v141));
                      v137 = v802;
                    }
                  }
                  else
                  {
                    v138 = v147 >> (8 * (8 - v141)) << (8 * (8 - v141));
                    v137 = pcchLength;
                  }
                }
                v152 = v813[0];
                pcchLength = (unsigned __int64)v813[0] >> 3;
                if ( pcchLength )
                {
                  v153 = (_BYTE *)(v137 + 7);
                  v154 = WORD2(v851);
                  v155 = (unsigned __int8 *)v139 + 2;
                  v156 = pcchLength;
                  v157 = v784;
                  v158 = v801[0];
                  puResult = WORD1(v851);
                  do
                  {
                    v159 = *(v155 - 1) | (*(v155 - 2) << 8);
                    v160 = v155[2] << 8;
                    v161 = *v155;
                    v155 += 8;
                    v162 = *(v155 - 7) | ((v161 | (v159 << 8)) << 8);
                    v163 = *(v155 - 3) | ((*(v155 - 4) | ((*(v155 - 5) | v160) << 8)) << 8);
                    v164 = v163 ^ v138;
                    v165 = v140 ^ v162 ^ (v164 - 19032);
                    v166 = __ROR4__(v165, 15);
                    v167 = HIDWORD(v851) ^ v165;
                    v168 = (__ROR4__(v167, 7) + WORD1(v851) * v166) ^ v164;
                    v169 = (v154 * __ROR4__(v168 - 1313519016, 9) - __ROR4__(v168, 10)) ^ v167;
                    v170 = (__ROL4__(v169, 5) + HIWORD(v851) * __ROL4__(v169 ^ v154, 4)) ^ v168;
                    v171 = (HIDWORD(v851) - (v170 ^ 0xB1B54A58)) ^ v169;
                    v172 = (WORD1(v851) * (v171 - 19032) - (v171 >> 6)) ^ v170;
                    v173 = (19032 * (v154 ^ __ROR4__(v172, 15))) ^ v171;
                    v174 = (v154 * (HIWORD(v851) + __ROR4__(~v173, 3))) ^ v172;
                    v175 = (v174 - 19032 - HIDWORD(v851)) ^ v173;
                    v176 = (puResult * (v175 ^ HIWORD(v851))) ^ __ROR4__(v175, 10) ^ v174;
                    v177 = __ROR4__(v176, 3) ^ (v154 * __ROL4__(v176 ^ 0x4A58, 6)) ^ v175;
                    v178 = (19032 * (__ROR4__(v177, 15) - HIWORD(v851))) ^ v176;
                    v179 = (v178 >> 15) ^ (19032 * __ROL4__(v178 - v154, 3)) ^ (v178 >> 1) ^ (19032
                                                                                            * (v178 ^ HIWORD(v851))) ^ v177;
                    v180 = (WORD1(v851) * (v179 - v154) - (v179 >> 13)) ^ v178;
                    v181 = __ROR4__(v180, 11) ^ (v154 * __ROR4__(-1313519016 - v180, 9)) ^ v179;
                    v182 = (v181 + 1313519016 - HIWORD(v851)) ^ v180;
                    v183 = (19032 * (v182 ^ WORD1(v851)) - __ROR4__(v182, 7)) ^ v181;
                    v184 = (WORD1(v851) * __ROL4__(v183 ^ HIWORD(v851), 4) - __ROR4__(v183, 16)) ^ v182;
                    v185 = (__ROR4__(v184, 4) + v154 * __ROR4__(-1313519016 - v184, 10)) ^ v183;
                    v186 = __ROR4__(v185, 9) ^ (HIWORD(v851) * __ROR4__(v185 + 1313519016, 4)) ^ v184;
                    v187 = (19032 * __ROL4__(HIDWORD(v851) ^ v186, 8) - __ROL4__(v186, 2)) ^ v185;
                    v188 = (WORD1(v851) * __ROR4__(HIDWORD(v851) - v187, 11) - __ROR4__(v187, 12)) ^ v186;
                    v189 = (v188 >> 8) ^ (v154 * (v188 ^ WORD1(v851))) ^ v187;
                    v190 = v189 ^ 0xB1B54A58;
                    v191 = v158 ^ v189;
                    *(v153 - 4) = v191;
                    v158 = v162;
                    v192 = v157 ^ HIDWORD(v851) ^ v190 ^ v188;
                    v193 = __ROR4__(v191, 8);
                    *v153 = v192;
                    v157 = v163;
                    *(v153 - 5) = v193;
                    v153 += 8;
                    v194 = __ROR4__(v192, 8);
                    *(v153 - 9) = v194;
                    v195 = __ROR4__(v193, 8);
                    *(v153 - 14) = v195;
                    v196 = __ROR4__(v194, 8);
                    *(v153 - 10) = v196;
                    v197 = __ROR4__(v195, 8);
                    v198 = __ROR4__(v196, 8);
                    *(v153 - 15) = v197;
                    *(v153 - 11) = v198;
                    v138 = __ROR4__(v198, 8);
                    v140 = __ROR4__(v197, 8);
                    --v156;
                  }
                  while ( v156 );
                  v135 = v796;
                  v10 = v800;
                  v11 = *(void **)&dwBytes[1];
                  v62 = (void *)v849;
                  v123 = (DirectUI *)v809;
                  v152 = v803;
                }
                puResult = uAugend[0];
                *(_QWORD *)((char *)psz + v152) = v135;
                v848 = 160LL;
                v199 = GetProcessHeap();
                v200 = HeapAlloc(v199, 8u, 0x30uLL);
                v849 = (ULONGLONG)v200;
                if ( !v200 )
                {
                  v201 = -1073741801;
                  v202 = 0LL;
                  goto LABEL_230;
                }
                v203 = puResult;
                *v200 = ullAugend;
                uAugend[0] = v203;
                v204 = GetProcessHeap();
                v205 = HeapAlloc(v204, 8u, (unsigned int)ullAugend);
                if ( v205 )
                {
                  v207 = v849;
                  *(_QWORD *)(v849 + 8) = v205;
                  v208 = *(void **)(v207 + 8);
                  v849 = v207;
                  memcpy_0(v208, psz, (unsigned int)ullAugend);
                  puResult = v203;
                  v209 = v849;
                  v802 = (ULONGLONG)v123;
                  *(_DWORD *)(v849 + 16) = 160;
                  v210 = GetProcessHeap();
                  v211 = HeapAlloc(v210, 8u, 0xA0uLL);
                  if ( !v211 )
                  {
LABEL_222:
                    v201 = -1073741801;
                    v215 = v849;
                    pcchLength = *(_QWORD *)(v849 + 8);
                    if ( pcchLength )
                    {
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, (LPVOID)pcchLength);
                      v215 = v849;
                      *(_QWORD *)(v849 + 8) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v215 + 24);
                    if ( pcchLength )
                    {
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, (LPVOID)pcchLength);
                      v215 = v849;
                      *(_QWORD *)(v849 + 24) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v215 + 40);
                    if ( pcchLength )
                    {
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, (LPVOID)pcchLength);
                      *(_QWORD *)(v849 + 40) = 0LL;
                    }
                    v219 = GetProcessHeap();
                    HeapFree(v219, 0, (LPVOID)v849);
                    v202 = (void *)v788;
LABEL_230:
                    v809 = (unsigned __int64)v123;
                    v791 = v202;
                    v221 = GetProcessHeap();
                    HeapFree(v221, 0, (LPVOID)psz);
                    v222 = v788;
                    if ( v788 )
                    {
                      pcchLength = *(_QWORD *)(v788 + 8);
                      if ( pcchLength )
                      {
                        v223 = GetProcessHeap();
                        HeapFree(v223, 0, (LPVOID)pcchLength);
                        v222 = v788;
                        *(_QWORD *)(v788 + 8) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v222 + 24);
                      if ( pcchLength )
                      {
                        v224 = GetProcessHeap();
                        HeapFree(v224, 0, (LPVOID)pcchLength);
                        v222 = v788;
                        *(_QWORD *)(v788 + 24) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v222 + 40);
                      if ( pcchLength )
                      {
                        v225 = GetProcessHeap();
                        HeapFree(v225, 0, (LPVOID)pcchLength);
                        *(_QWORD *)(v788 + 40) = 0LL;
                      }
                      v226 = GetProcessHeap();
                      HeapFree(v226, 0, (LPVOID)v788);
                      v227 = (UINT *)v791;
                      v809 = (unsigned __int64)v123;
                    }
                    else
                    {
                      v227 = (UINT *)v791;
                    }
                    v9 = v201 | 0x10000000;
                    ullAugend = (ULONGLONG)v123;
                    v783 = v9;
                    v813[0] = uAugend[0];
                    *(_QWORD *)&dwBytes[1] = v227;
                    if ( v9 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v228 = *v227;
                    v802 = (ULONGLONG)v227;
                    uAugend[0] = 4;
                    v231 = RtlUIntAdd(4u, v228, uAugend);
                    if ( v231 >= 0 )
                    {
                      v231 = RtlUIntAdd(uAugend[0], v229, uAugend);
                      if ( v231 >= 0 )
                      {
                        v231 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v232 + 16), uAugend);
                        if ( v231 >= 0 )
                        {
                          v231 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          if ( v231 >= 0 )
                          {
                            v231 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v233 + 32), uAugend);
                            if ( v231 >= 0 )
                            {
                              puResult = uAugend[0];
                              v234 = uAugend[0];
                              v235 = GetProcessHeap();
                              v236 = (wchar_t *)HeapAlloc(v235, 8u, v234);
                              psz = v236;
                              if ( !v236 )
                              {
                                goto LABEL_289;
                              }
                              v849 = (ULONGLONG)v236;
                              *(_DWORD *)v236 = *(_DWORD *)v802;
                              v237 = RtlULongLongAdd((ULONGLONG)v236, 4uLL, &v849);
                              v123 = (DirectUI *)ullAugend;
                              v231 = v237;
                              *(_QWORD *)v801 = v239;
                              v791 = v238;
                              uAugend[0] = v813[0];
                              v809 = ullAugend;
                              if ( v237 < 0 )
                              {
                                goto LABEL_254;
                              }
                              memcpy_0((void *)v849, v238[1], *(unsigned int *)v238);
                              v231 = RtlULongLongAdd(v849, *(unsigned int *)v802, &v849);
                              *(_QWORD *)v801 = psz;
                              v791 = v240;
                              uAugend[0] = v813[0];
                              v809 = (unsigned __int64)v123;
                              if ( v231 < 0 )
                              {
                                goto LABEL_254;
                              }
                              v241 = v849;
                              *(_DWORD *)v849 = v240[4];
                              v231 = RtlULongLongAdd(v241, 4uLL, &v849);
                              *(_QWORD *)v801 = v243;
                              v791 = (LPVOID)v242;
                              uAugend[0] = v813[0];
                              v809 = (unsigned __int64)v123;
                              if ( v231 < 0 )
                              {
                                goto LABEL_254;
                              }
                              memcpy_0((void *)v849, *(const void **)(v242 + 24), *(unsigned int *)(v242 + 16));
                              v231 = RtlULongLongAdd(v849, *(unsigned int *)(v802 + 16), &v849);
                              *(_QWORD *)v801 = psz;
                              v791 = v244;
                              uAugend[0] = v813[0];
                              v809 = (unsigned __int64)v123;
                              if ( v231 < 0 )
                              {
                                goto LABEL_254;
                              }
                              v245 = v849;
                              *(_DWORD *)v849 = v244[8];
                              v231 = RtlULongLongAdd(v245, 4uLL, &v849);
                              *(_QWORD *)v801 = v247;
                              v791 = (LPVOID)v246;
                              uAugend[0] = v813[0];
                              v809 = (unsigned __int64)v123;
                              if ( v231 < 0
                                || (memcpy_0((void *)v849, *(const void **)(v246 + 40), *(unsigned int *)(v246 + 32)),
                                    v231 = RtlULongLongAdd(v849, *(unsigned int *)(v802 + 32), &v849),
                                    v230 = v813[0],
                                    *(_QWORD *)v801 = psz,
                                    v791 = *(LPVOID *)&dwBytes[1],
                                    uAugend[0] = v813[0],
                                    v809 = (unsigned __int64)v123,
                                    v231 < 0) )
                              {
LABEL_254:
                                v248 = GetProcessHeap();
                                HeapFree(v248, 0, *(LPVOID *)v801);
                                v230 = uAugend[0];
                              }
                              else
                              {
                                v793 = (LPVOID)psz;
                                v799 = puResult;
                                v791 = *(LPVOID *)&dwBytes[1];
                                v809 = (unsigned __int64)v123;
                              }
                            }
                          }
                        }
                      }
                    }
                    v9 = v231 | 0x10000000;
                    v783 = v9;
                    if ( v9 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v827 = 8;
                    v249 = RtlUIntAdd(8u, v230, &v827);
                    v9 = v249 | 0x10000000;
                    v783 = v249 | 0x10000000;
                    if ( v249 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v253 = (v827 + 7) & 0xFFFFFFF8;
                    if ( v253 < v827 )
                    {
                      v9 = -1073741675;
LABEL_410:
                      v783 = v9;
                      goto LABEL_290;
                    }
                    v829 = (v827 + 7) & 0xFFFFFFF8;
                    v793 = v252;
                    v791 = v251;
                    v783 = RtlUIntAdd(v253, v250, &v829);
                    v9 = v783;
                    if ( v783 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v791 = v254;
                    v793 = v255;
                    if ( !lpMem )
                    {
                      goto LABEL_280;
                    }
                    v791 = v254;
                    v793 = v255;
                    if ( uAddend[0] <= 1 )
                    {
                      goto LABEL_280;
                    }
                    v256 = (UINT *)lpMem;
                    v788 = (ULONGLONG)lpMem;
                    v809 = (unsigned __int64)v123;
                    do
                    {
                      puResult = *v256;
                      v783 = RtlULongLongAdd((ULONGLONG)v256, 4uLL, &v788);
                      v9 = v783;
                      if ( v783 < 0 )
                      {
                        goto LABEL_290;
                      }
                      v783 = RtlULongLongAdd(v788, puResult, &v788);
                      v9 = v783;
                      if ( v783 < 0 )
                      {
                        goto LABEL_290;
                      }
                      v256 = (UINT *)v788;
                    }
                    while ( v257 == -1 );
                    v801[0] = *(_DWORD *)v788;
                    v783 = RtlULongLongAdd(v788, 4uLL, &v788);
                    v9 = v783;
                    if ( v783 < 0 )
                    {
                      goto LABEL_290;
                    }
                    if ( !lpMem || uAddend[0] <= 2 )
                    {
LABEL_280:
                      v9 = -1073741811;
                      goto LABEL_410;
                    }
                    v258 = (UINT *)lpMem;
                    v788 = (ULONGLONG)lpMem;
                    do
                    {
                      puResult = *v258;
                      v783 = RtlULongLongAdd((ULONGLONG)v258, 4uLL, &v788);
                      v9 = v783;
                      if ( v783 < 0 )
                      {
                        goto LABEL_290;
                      }
                      v783 = RtlULongLongAdd(v788, puResult, &v788);
                      v9 = v783;
                      if ( v783 < 0 )
                      {
                        goto LABEL_290;
                      }
                      v258 = (UINT *)v788;
                    }
                    while ( (unsigned int)(v259 + 1) < 2 );
                    v783 = RtlULongLongAdd(v788, 4uLL, &v788);
                    v9 = v783;
                    if ( v783 < 0 )
                    {
                      goto LABEL_290;
                    }
                    uAugend[0] = 4;
                    v783 = RtlUIntAdd(4u, v829, uAugend);
                    v9 = v783;
                    if ( v783 < 0 )
                    {
                      goto LABEL_281;
                    }
                    v783 = RtlUIntAdd(uAugend[0], v260, uAugend);
                    v9 = v783;
                    if ( v783 < 0
                      || (v783 = RtlUIntAdd(uAugend[0], v801[0], uAugend), v9 = v783, v783 < 0)
                      || (v783 = RtlUIntAdd(uAugend[0], 4u, uAugend), v9 = v783, v783 < 0)
                      || (v783 = RtlUIntAdd(uAugend[0], v263, uAugend), v9 = v783, v783 < 0) )
                    {
LABEL_281:
                      if ( v9 < 0 )
                      {
                        goto LABEL_290;
                      }
                      v264 = v838;
                    }
                    else
                    {
                      v264 = uAugend[0];
                    }
                    dwBytes[0] = v264;
                    if ( v264 > 0x400000 )
                    {
                      v9 = -2147418113;
                      goto LABEL_410;
                    }
                    v802 = v262;
                    ullAugend = (ULONGLONG)v123;
                    v800 = v62;
                    *(_QWORD *)&dwBytes[1] = v10;
                    v849 = (ULONGLONG)v11;
                    v788 = v261;
                    v265 = GetProcessHeap();
                    v266 = HeapAlloc(v265, 8u, v264);
                    if ( v266 )
                    {
                      v267 = v266;
                      v795 = v266;
                      v268 = (void *)v802;
                      if ( !v802 )
                      {
                        v123 = (DirectUI *)ullAugend;
                        v9 = -2147024809;
                        v795 = v267;
                        v791 = (LPVOID)v788;
LABEL_366:
                        v783 = v9;
                        v793 = v268;
                        goto LABEL_290;
                      }
                      v843[0] = v802;
                      v844 = v799;
                      v843[1] = v267;
                      v845 = v264;
                      v846 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v289 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v290 = v289(134LL, v843);
                        v291 = dwBytes[0];
                        v9 = v290 | 0x10000000;
                        v783 = v290 | 0x10000000;
                        if ( v290 >= 0 )
                        {
                          v291 = v845;
                          v292 = v62;
                          v293 = (void *)v802;
                          v294 = v10;
                          v295 = ullAugend;
                          v296 = v11;
                          v297 = (void *)v788;
                          goto LABEL_337;
                        }
                      }
                      else
                      {
                        v298 = GetLastError();
                        v9 = v298;
                        if ( v298 > 0 )
                        {
                          v9 = (unsigned __int16)v298 | 0x80070000;
                        }
                        v291 = dwBytes[0];
                        if ( v9 >= 0 )
                        {
                          v9 = -2147467259;
                        }
                        v783 = v9;
                      }
                      v297 = (void *)v788;
                      v791 = (LPVOID)v788;
                      if ( v9 == -805306333 )
                      {
                        v9 = -2147024774;
                        v123 = (DirectUI *)ullAugend;
                        v299 = (void *)v802;
LABEL_335:
                        v783 = v9;
                        v793 = v299;
                        goto LABEL_290;
                      }
                      v295 = ullAugend;
                      v296 = v11;
                      v293 = (void *)v802;
                      v123 = (DirectUI *)ullAugend;
                      v793 = (LPVOID)v802;
                      v294 = v10;
                      v292 = v62;
                      if ( v9 < 0 )
                      {
                        goto LABEL_290;
                      }
LABEL_337:
                      v810 = 0LL;
                      v62 = v292;
                      if ( v291 < 4 )
                      {
                        v9 = -805306306;
                        v11 = v296;
                        v791 = v297;
                        v123 = (DirectUI *)v295;
LABEL_341:
                        v10 = *(void **)&dwBytes[1];
LABEL_343:
                        v783 = v9;
                        v793 = v293;
                        goto LABEL_290;
                      }
                      v10 = v294;
                      v300 = *(unsigned int *)v795;
                      psz = (STRSAFE_PCNZWCH)((char *)v795 + 4);
                      v123 = (DirectUI *)v295;
                      v799 = v300;
                      if ( (char *)v795 + 4 < v795 )
                      {
                        v9 = -805306219;
                        v791 = (LPVOID)v788;
                        v11 = v296;
                        goto LABEL_343;
                      }
                      v301 = (void *)v788;
                      v11 = (void *)v849;
                      v299 = v293;
                      v793 = v293;
                      v791 = (LPVOID)v788;
                      if ( v291 - 4 < (unsigned int)v300 )
                      {
                        v9 = -805306306;
                      }
                      else
                      {
                        pcchLength = v300;
                        v785 = (UINT *)((char *)psz + (unsigned int)v300);
                        if ( v785 >= (UINT *)psz )
                        {
                          if ( (unsigned int)v300 < 0xFFFFFFFC )
                          {
                            if ( v291 - ((_DWORD)v300 + 4) < 4 )
                            {
                              goto LABEL_361;
                            }
                            v793 = v293;
                            v791 = (LPVOID)v788;
                            v302 = *v785;
                            v303 = v785 + 1;
                            v801[0] = *v785;
                            if ( v785 + 1 < v785 )
                            {
                              goto LABEL_473;
                            }
                            puResult = v300 + 8;
                            if ( (int)v300 + 8 < (unsigned int)(v300 + 4) )
                            {
                              goto LABEL_334;
                            }
                            if ( v291 - puResult < (unsigned int)v302 )
                            {
                              goto LABEL_361;
                            }
                            *(_QWORD *)uAugend = v302;
                            v793 = v299;
                            v791 = (LPVOID)v788;
                            if ( (UINT *)((char *)v303 + (unsigned int)v302) < v303 )
                            {
                              goto LABEL_473;
                            }
                            v304 = puResult;
                            v305 = puResult + v302;
                            puResult = v305;
                            if ( v305 < v304 )
                            {
                              goto LABEL_334;
                            }
                            if ( v291 - v305 < 4 )
                            {
                              goto LABEL_361;
                            }
                            v306 = (unsigned __int64)v303 + *(_QWORD *)uAugend;
                            v793 = v299;
                            v791 = (LPVOID)v788;
                            v307 = *(UINT *)((char *)v303 + *(_QWORD *)uAugend);
                            dwBytes[0] = v307;
                            v788 = v306 + 4;
                            if ( v306 + 4 < v306 )
                            {
LABEL_473:
                              v9 = -805306219;
                              goto LABEL_410;
                            }
                            v308 = puResult;
                            puResult += 4;
                            if ( puResult >= v308 )
                            {
                              v802 = (ULONGLONG)v301;
                              v293 = v299;
                              v803 = (ULONGLONG)v299;
                              ullAugend = (ULONGLONG)v795;
                              if ( v291 - puResult >= v307 )
                              {
                                v309 = puResult;
                                puResult += v307;
                                if ( puResult >= v309 )
                                {
                                  v791 = (LPVOID)v802;
                                  v795 = (LPVOID)ullAugend;
                                  v793 = v299;
                                  v809 = (unsigned __int64)v123;
                                  v849 = (ULONGLONG)v62;
                                  v800 = v10;
                                  *(_QWORD *)&dwBytes[1] = v11;
                                  if ( v291 != puResult )
                                  {
                                    v795 = (LPVOID)ullAugend;
                                    v9 = -805306306;
                                    v791 = (LPVOID)v802;
                                    goto LABEL_343;
                                  }
                                  if ( (unsigned int)v300 + v307 + v801[0] + 12LL != v291 )
                                  {
                                    v9 = -805306306;
LABEL_365:
                                    v795 = (LPVOID)ullAugend;
                                    v791 = (LPVOID)v802;
                                    v268 = (void *)v803;
                                    goto LABEL_366;
                                  }
                                  v310 = GetProcessHeap();
                                  v311 = HeapAlloc(v310, 8u, 0x30uLL);
                                  v851 = (ULONGLONG)v311;
                                  if ( !v311 )
                                  {
                                    v9 = -805306345;
                                    goto LABEL_365;
                                  }
                                  v312 = 0;
                                  if ( psz )
                                  {
                                    *(_DWORD *)v311 = v799;
                                    v313 = GetProcessHeap();
                                    v314 = HeapAlloc(v313, 8u, pcchLength);
                                    if ( !v314 )
                                    {
                                      goto LABEL_379;
                                    }
                                    *(_QWORD *)(v851 + 8) = v314;
                                    memcpy_0(v314, psz, pcchLength);
                                    v311 = (_QWORD *)v851;
                                    v315 = v788;
                                  }
                                  else
                                  {
                                    v315 = v788;
                                    *(_DWORD *)v311 = 0;
                                    v788 = v315;
                                    v311[1] = 0LL;
                                  }
                                  v809 = (unsigned __int64)v123;
                                  v849 = (ULONGLONG)v62;
                                  v800 = v10;
                                  *(_QWORD *)&dwBytes[1] = v11;
                                  v851 = (ULONGLONG)v311;
                                  if ( v785 == (UINT *)-4LL )
                                  {
                                    v319 = v791;
                                    v320 = v793;
                                    v318 = v795;
                                    *((_DWORD *)v311 + 4) = 0;
                                    v311[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v311 + 4) = v801[0];
                                    v316 = GetProcessHeap();
                                    v317 = HeapAlloc(v316, 8u, *(SIZE_T *)uAugend);
                                    if ( !v317 )
                                    {
                                      goto LABEL_379;
                                    }
                                    *(_QWORD *)(v851 + 24) = v317;
                                    v312 = 0;
                                    memcpy_0(v317, v785 + 1, *(size_t *)uAugend);
                                    v311 = (_QWORD *)v851;
                                    v315 = v788;
                                    v318 = v795;
                                    v319 = v791;
                                    v320 = v793;
                                    *(_QWORD *)&dwBytes[1] = v11;
                                    v800 = v10;
                                    v849 = (ULONGLONG)v62;
                                    v809 = (unsigned __int64)v123;
                                  }
                                  if ( !v315 )
                                  {
                                    *((_DWORD *)v311 + 8) = 0;
                                    v311[5] = 0LL;
                                    goto LABEL_387;
                                  }
                                  v321 = dwBytes[0];
                                  *((_DWORD *)v311 + 8) = dwBytes[0];
                                  v322 = v321;
                                  pcchLength = v321;
                                  v323 = GetProcessHeap();
                                  v324 = HeapAlloc(v323, 8u, v322);
                                  if ( v324 )
                                  {
                                    *(_QWORD *)(v851 + 40) = v324;
                                    v312 = 0;
                                    memcpy_0(v324, (const void *)v788, pcchLength);
                                    v318 = v795;
                                    v319 = v791;
                                    v320 = v793;
                                    v311 = (_QWORD *)v851;
                                    *(_QWORD *)&dwBytes[1] = v11;
                                    v800 = v10;
                                    v849 = (ULONGLONG)v62;
                                    v809 = (unsigned __int64)v123;
LABEL_387:
                                    v810 = v311;
                                    goto LABEL_388;
                                  }
LABEL_379:
                                  v312 = -1073741801;
                                  v325 = v851;
                                  pcchLength = *(_QWORD *)(v851 + 8);
                                  if ( pcchLength )
                                  {
                                    v326 = GetProcessHeap();
                                    HeapFree(v326, 0, (LPVOID)pcchLength);
                                    v325 = v851;
                                    *(_QWORD *)(v851 + 8) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v325 + 24);
                                  if ( pcchLength )
                                  {
                                    v327 = GetProcessHeap();
                                    HeapFree(v327, 0, (LPVOID)pcchLength);
                                    v325 = v851;
                                    *(_QWORD *)(v851 + 24) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v325 + 40);
                                  if ( pcchLength )
                                  {
                                    v328 = GetProcessHeap();
                                    HeapFree(v328, 0, (LPVOID)pcchLength);
                                    *(_QWORD *)(v851 + 40) = 0LL;
                                  }
                                  v329 = GetProcessHeap();
                                  HeapFree(v329, 0, (LPVOID)v851);
                                  v319 = v791;
                                  v320 = v793;
                                  v318 = v795;
                                  v311 = v810;
LABEL_388:
                                  ullAugend = (ULONGLONG)v320;
                                  psz = (STRSAFE_PCNZWCH)v123;
                                  v803 = (ULONGLONG)v10;
                                  v820 = (ULONGLONG)v319;
                                  Size = (SIZE_T)v318;
                                  v330 = 0LL;
                                  puResult = v312;
                                  if ( v312 < 0 )
                                  {
                                    v806 = 0LL;
                                    v795 = v318;
                                    v791 = v319;
                                    *(_QWORD *)&dwBytes[1] = v11;
                                    v800 = v10;
                                    v849 = (ULONGLONG)v62;
                                    v809 = (unsigned __int64)v123;
                                    v793 = v320;
                                    if ( v311 )
                                    {
                                      v331 = v810;
                                      v332 = (void *)*((_QWORD *)v810 + 1);
                                      if ( v332 )
                                      {
                                        v333 = GetProcessHeap();
                                        HeapFree(v333, 0, v332);
                                        v331[1] = 0LL;
                                      }
                                      v334 = (void *)v331[3];
                                      if ( v334 )
                                      {
                                        v335 = GetProcessHeap();
                                        HeapFree(v335, 0, v334);
                                        v331[3] = 0LL;
                                      }
                                      v336 = (void *)v331[5];
                                      if ( v336 )
                                      {
                                        v337 = GetProcessHeap();
                                        HeapFree(v337, 0, v336);
                                        v331[5] = 0LL;
                                      }
                                      v338 = GetProcessHeap();
                                      HeapFree(v338, 0, v331);
                                      v330 = 0LL;
                                      v123 = (DirectUI *)psz;
                                      v312 = puResult;
                                      v795 = (LPVOID)Size;
                                      v791 = (LPVOID)v820;
                                      v806 = 0LL;
                                      v10 = (void *)v803;
                                      v793 = (LPVOID)ullAugend;
                                      *(_QWORD *)&dwBytes[1] = v11;
                                      v800 = (LPVOID)v803;
                                      v849 = (ULONGLONG)v62;
                                      v809 = (unsigned __int64)psz;
                                    }
                                  }
                                  else
                                  {
                                    v330 = (unsigned int *)v311;
                                    v806 = v311;
                                  }
                                  v9 = v312 | 0x10000000;
                                  v783 = v9;
                                  if ( v9 >= 0 )
                                  {
                                    if ( !v330 || (Size = *((_QWORD *)v330 + 1)) == 0 || !*v330 )
                                    {
                                      v9 = -805306355;
                                      goto LABEL_410;
                                    }
                                    *(_QWORD *)v801 = *v330 - 8LL;
                                    v339 = v801[0];
                                    v340 = DirectUI::HAlloc(*(DirectUI **)v801);
                                    v803 = (ULONGLONG)v340;
                                    v341 = 0;
                                    if ( !v340 )
                                    {
LABEL_429:
                                      v850 = 0LL;
                                      v9 = -805306367;
                                      goto LABEL_410;
                                    }
                                    v342 = Size;
                                    v343 = v806;
                                    v344 = (size_t)v340;
                                    pcchLength = v339 & 7;
                                    v796 = 0;
                                    v850 = 0x7F1137FAB69605ELL;
                                    v788 = Size;
                                    v810 = v340;
                                    if ( (v339 & 7) != 0 )
                                    {
                                      v786 = 0;
                                      v345 = 0;
                                      v346 = (unsigned __int8 *)v788;
                                      uAugend[0] = 56;
                                      do
                                      {
                                        v347 = *v346++;
                                        dwBytes[0] = v347;
                                        v348 = uAugend[0];
                                        if ( (unsigned int)v786 >= 4 )
                                        {
                                          dwBytes[0] <<= SLOBYTE(uAugend[0]);
                                          v345 |= dwBytes[0];
                                        }
                                        else
                                        {
                                          dwBytes[0] <<= LOBYTE(uAugend[0]) - 32;
                                          v341 |= dwBytes[0];
                                          v348 = uAugend[0];
                                        }
                                        ++v786;
                                        uAugend[0] = v348 - 8;
                                      }
                                      while ( v786 < (int)pcchLength );
                                      v799 = v345;
                                      v349 = v345;
                                      v813[0] = v341;
                                      v340 = (_DWORD *)v803;
                                      v350 = v341 ^ 0x92F65A5;
                                      v351 = v349 ^ 0x699A899C;
                                      v788 = (ULONGLONG)v346;
                                      LOBYTE(v341) = 0;
                                      v352 = 0;
                                      v353 = v350;
                                      v354 = pcchLength;
                                      puResult = 0;
                                      v355 = (_BYTE *)v803;
                                      dwBytes[0] = v351;
                                      *(_QWORD *)&dwBytes[1] = v11;
                                      v800 = v10;
                                      v849 = (ULONGLONG)v62;
                                      v809 = (unsigned __int64)v123;
                                      do
                                      {
                                        pcchLength = (size_t)(v355 + 1);
                                        if ( v352 >= 4 )
                                        {
                                          v351 = __ROL4__(v351, 8);
                                          v356 = v351;
                                        }
                                        else
                                        {
                                          v353 = __ROL4__(v353, 8);
                                          v356 = v353;
                                        }
                                        *v355 = v356;
                                        ++v352;
                                        v355 = (_BYTE *)pcchLength;
                                      }
                                      while ( v352 < (int)v354 );
                                      v344 = pcchLength;
                                      v343 = v806;
                                      v810 = (LPVOID)pcchLength;
                                      if ( v354 > 4 )
                                      {
                                        v344 = (size_t)v810;
                                        dwBytes[0] = dwBytes[0] >> (8 * (8 - v354)) << (8 * (8 - v354));
LABEL_420:
                                        v342 = v788;
                                        goto LABEL_421;
                                      }
                                      dwBytes[0] = 0;
                                      if ( v354 >= 4 )
                                      {
                                        goto LABEL_420;
                                      }
                                      v342 = v788;
                                      v350 = v350 >> (8 * (4 - v354)) << (8 * (4 - v354));
                                      v344 = (size_t)v810;
                                    }
                                    else
                                    {
                                      v350 = 0;
                                      v813[0] = 0;
                                      v799 = -1;
                                      dwBytes[0] = 0;
                                    }
LABEL_421:
                                    if ( *(_QWORD *)v801 >> 3 )
                                    {
                                      v357 = (_BYTE *)(v344 + 7);
                                      v358 = dwBytes[0];
                                      v359 = (unsigned __int8 *)(v342 + 2);
                                      v360 = v799;
                                      v361 = HIDWORD(v850);
                                      v362 = HIDWORD(v850) ^ 0xAB69605E;
                                      v363 = *(_QWORD *)v801 >> 3;
                                      uAugend[0] = WORD2(v850);
                                      puResult = WORD1(v850);
                                      v364 = v813[0];
                                      do
                                      {
                                        v365 = *(v359 - 1) | (*(v359 - 2) << 8);
                                        v366 = v359[2] << 8;
                                        v367 = *v359;
                                        v359 += 8;
                                        v368 = *(v359 - 7) | ((v367 | (v365 << 8)) << 8);
                                        v369 = v368 ^ v350;
                                        v370 = *(v359 - 3) | ((*(v359 - 4) | ((*(v359 - 5) | v366) << 8)) << 8);
                                        v371 = v362 ^ v369 ^ v370 ^ v358;
                                        v372 = (__ROL4__(v371, 10) + uAugend[0] * __ROL4__(v371 + 1419157410, 5)) ^ v369;
                                        v373 = (WORD1(v850) * __ROR4__(v361 + v372, 9) - __ROL4__(v372, 2)) ^ v371;
                                        v374 = (24670 * (v373 - uAugend[0]) - (v373 >> 13)) ^ v372;
                                        v375 = (HIWORD(v850) * __ROL4__(WORD1(v850) ^ v374, 6) - __ROL4__(v374, 2)) ^ v373;
                                        v376 = (v361 - (v375 ^ 0xAB69605E)) ^ v374;
                                        v377 = (puResult * (uAugend[0] ^ v376)) ^ __ROR4__(v376, 6) ^ v375;
                                        v378 = (__ROL4__(v377, 2) + 24670 * __ROR4__(v361 + v377, 15)) ^ v376;
                                        v379 = (HIWORD(v850) * __ROR4__(v378 + 1419157410, 14) - __ROL4__(v378, 8)) ^ v377;
                                        v380 = __ROR4__(v379, 10) ^ (uAugend[0] * __ROR4__(v379 ^ 0xAB69605E, 12)) ^ v378;
                                        v381 = (v380 >> 10) ^ (WORD1(v850) * (HIWORD(v850) ^ v380)) ^ v379;
                                        v382 = (HIWORD(v850) * (__ROR4__(~v381, 5) + 24670)) ^ v380;
                                        v383 = (v382 - HIWORD(v850)) ^ 0xAB69605E ^ v381;
                                        v384 = ((v383 >> 2) + uAugend[0] * __ROL4__(HIWORD(v850) ^ v383, 2)) ^ v382;
                                        v385 = (__ROL4__(v384, 7) + WORD1(v850) * __ROR4__(v384 - v361, 6)) ^ v383;
                                        v386 = (24670 * (uAugend[0] ^ v385) + __ROR4__(v385, 9)) ^ v384;
                                        v387 = (__ROL4__(v386, 7) + HIWORD(v850) * __ROL4__(WORD1(v850) ^ v386, 5)) ^ v385;
                                        v388 = v362 ^ v387 ^ v386;
                                        v389 = (uAugend[0] * (__ROR4__(v388, 3) - WORD1(v850))) ^ v387;
                                        v390 = (24670 * __ROR4__(v389 - v361, 1) - __ROR4__(v389, 6)) ^ v388;
                                        v391 = (__ROL4__(v390, 14) + HIWORD(v850) * __ROL4__(v390 - 1419157410, 3)) ^ v389;
                                        v392 = (uAugend[0] * __ROL4__(v391 - 1419157410, 15) - __ROR4__(v391, 14)) ^ v390;
                                        v393 = (v392 >> 3) ^ (WORD1(v850) * (v392 ^ 0x605E)) ^ v391;
                                        v394 = v393 ^ v361;
                                        v395 = v393;
                                        v396 = v360 ^ v393;
                                        v360 = v370;
                                        v397 = v364 ^ __ROL4__(v395, 2) ^ (24670 * __ROL4__(v394, 4));
                                        v364 = v368;
                                        v398 = v397 ^ v392;
                                        *(v357 - 4) = v398;
                                        *v357 = v396;
                                        v357 += 8;
                                        v399 = __ROR4__(v398, 8);
                                        *(v357 - 13) = v399;
                                        v400 = __ROR4__(v396, 8);
                                        *(v357 - 9) = v400;
                                        v401 = __ROR4__(v399, 8);
                                        *(v357 - 14) = v401;
                                        v402 = __ROR4__(v400, 8);
                                        *(v357 - 10) = v402;
                                        v403 = __ROR4__(v401, 8);
                                        v404 = __ROR4__(v402, 8);
                                        *(v357 - 15) = v403;
                                        *(v357 - 11) = v404;
                                        v358 = __ROR4__(v404, 8);
                                        v350 = __ROR4__(v403, 8);
                                        --v363;
                                      }
                                      while ( v363 );
                                      LOBYTE(v341) = v796;
                                      v10 = v800;
                                      v11 = *(void **)&dwBytes[1];
                                      v62 = (void *)v849;
                                      v123 = (DirectUI *)v809;
                                      v343 = v806;
                                      v340 = (_DWORD *)v803;
                                    }
                                    for ( j = 0LL; j < *(_QWORD *)v801; ++j )
                                    {
                                      LOBYTE(v341) = *((_BYTE *)v340 + j) ^ v341;
                                    }
                                    v788 = (ULONGLONG)v791;
                                    v800 = v793;
                                    v849 = (ULONGLONG)v123;
                                    v787 = v795;
                                    v806 = v343;
                                    if ( (unsigned __int8)v341 != *(_QWORD *)(*(_QWORD *)v801 + Size) )
                                    {
                                      DirectUI::HFree((DirectUI *)v340, v793);
                                      goto LABEL_429;
                                    }
                                    *(_QWORD *)v813 = v340;
                                    uAugend[0] = 0;
                                    if ( v801[0] < 4 )
                                    {
                                      v406 = STATUS_DATA_ERROR;
                                      v791 = (LPVOID)v788;
                                      v850 = (ULONGLONG)v340;
                                      v806 = v343;
                                      goto LABEL_409;
                                    }
                                    v799 = *v340;
                                    v406 = RtlULongLongAdd((ULONGLONG)v340, 4uLL, (ULONGLONG *)v813);
                                    v791 = (LPVOID)v788;
                                    v850 = v407;
                                    v806 = v408;
                                    v795 = v787;
                                    v793 = v800;
                                    if ( v406 < 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                    v406 = RtlUIntAdd(0, 4u, uAugend);
                                    v793 = v800;
                                    v850 = v411;
                                    v806 = v409;
                                    v795 = v410;
                                    v791 = (LPVOID)v788;
                                    if ( v406 < 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                    if ( v801[0] - uAugend[0] < 4 )
                                    {
                                      v795 = v410;
                                      v791 = (LPVOID)v788;
LABEL_441:
                                      v406 = STATUS_DATA_ERROR;
                                      v793 = v800;
                                      v806 = v409;
                                      v850 = v411;
                                      goto LABEL_409;
                                    }
                                    dwBytes[0] = **(_DWORD **)v813;
                                    v406 = RtlULongLongAdd(*(ULONGLONG *)v813, 4uLL, (ULONGLONG *)v813);
                                    v850 = v412;
                                    v791 = (LPVOID)v788;
                                    v793 = v800;
                                    v806 = v413;
                                    v795 = v414;
                                    if ( v406 < 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                    v406 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                    v793 = v800;
                                    v850 = v411;
                                    v806 = v409;
                                    v795 = v415;
                                    v791 = (LPVOID)v788;
                                    if ( v406 < 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                    if ( v801[0] - uAugend[0] < dwBytes[0] )
                                    {
                                      v795 = v415;
                                      v791 = (LPVOID)v788;
                                    }
                                    else
                                    {
                                      v406 = RtlUIntAdd(uAugend[0], dwBytes[0], uAugend);
                                      v123 = (DirectUI *)v849;
                                      v793 = v800;
                                      v850 = v411;
                                      v806 = v409;
                                      v795 = v416;
                                      v791 = (LPVOID)v788;
                                      if ( v406 < 0 )
                                      {
                                        goto LABEL_409;
                                      }
                                      if ( v801[0] + v411 >= (unsigned __int64)dwBytes[0] + *(_QWORD *)v813
                                        && v411 + v801[0] - *(_QWORD *)v813 - dwBytes[0] < 8 )
                                      {
                                        v123 = (DirectUI *)v849;
                                        v406 = 0;
                                        v795 = v787;
                                        v793 = v800;
                                        v798 = 0LL;
                                        v801[0] = 0;
                                        v850 = v411;
                                        v806 = v409;
                                        v791 = (LPVOID)v788;
                                        v809 = v849;
                                        if ( *(_QWORD *)v813 )
                                        {
                                          *(_QWORD *)uAugend = *(_QWORD *)v813;
                                          v406 = RtlULongLongAdd(*(ULONGLONG *)v813, dwBytes[0], &v802);
                                          v809 = v849;
                                          v793 = v800;
                                          v850 = v418;
                                          v806 = v417;
                                          v795 = v787;
                                          v791 = (LPVOID)v788;
                                          if ( v406 < 0 )
                                          {
LABEL_408:
                                            v123 = (DirectUI *)v809;
LABEL_409:
                                            v9 = v406 | 0x10000000;
                                            goto LABEL_410;
                                          }
                                          v123 = (DirectUI *)v849;
                                          v793 = v800;
                                          v850 = v418;
                                          v806 = v417;
                                          v795 = v787;
                                          v791 = (LPVOID)v788;
                                          v809 = v849;
                                          if ( *(_QWORD *)uAugend < v802 )
                                          {
                                            v795 = v787;
                                            v419 = v417;
                                            v850 = v418;
                                            v420 = v788;
                                            v421 = (ULONGLONG)v787;
                                            v806 = v419;
                                            v422 = (SIZE_T)v800;
                                            v793 = v800;
                                            v423 = *(_QWORD *)uAugend;
                                            v791 = (LPVOID)v788;
                                            v809 = v849;
                                            while ( 1 )
                                            {
                                              v788 = (ULONGLONG)v419;
                                              Size = v422;
                                              *(_QWORD *)&dwBytes[1] = v420;
                                              ullAugend = v850;
                                              v849 = v421;
                                              v406 = RtlULongLongAdd(v423, 4uLL, &v803);
                                              if ( v406 < 0 )
                                              {
                                                goto LABEL_408;
                                              }
                                              if ( v803 > v802 )
                                              {
                                                goto LABEL_460;
                                              }
                                              v406 = RtlUIntAdd(4u, *v424, &puResult);
                                              if ( v406 < 0 )
                                              {
                                                goto LABEL_409;
                                              }
                                              v406 = RtlULongLongAdd(*(ULONGLONG *)uAugend, puResult, &v820);
                                              v806 = v425;
                                              v795 = v426;
                                              v791 = v427;
                                              v850 = ullAugend;
                                              v809 = (unsigned __int64)v123;
                                              v793 = (LPVOID)Size;
                                              if ( v406 < 0 )
                                              {
                                                goto LABEL_408;
                                              }
                                              v423 = v820;
                                              v428 = v802;
                                              *(_QWORD *)uAugend = v820;
                                              v793 = (LPVOID)Size;
                                              v850 = ullAugend;
                                              if ( v820 > v802 )
                                              {
                                                v406 = STATUS_INVALID_PARAMETER;
                                                v795 = (LPVOID)v849;
                                                v791 = *(LPVOID *)&dwBytes[1];
                                                v806 = (LPVOID)v788;
                                                goto LABEL_409;
                                              }
                                              ++v801[0];
                                              v422 = Size;
                                              v419 = (void *)v788;
                                              v421 = v849;
                                              v420 = *(_QWORD *)&dwBytes[1];
                                              v806 = (LPVOID)v788;
                                              v795 = (LPVOID)v849;
                                              v791 = *(LPVOID *)&dwBytes[1];
                                              v809 = (unsigned __int64)v123;
                                              if ( v820 >= v802 )
                                              {
                                                v850 = ullAugend;
                                                v806 = (LPVOID)v788;
                                                v795 = (LPVOID)v849;
                                                v791 = *(LPVOID *)&dwBytes[1];
                                                v809 = (unsigned __int64)v123;
                                                v793 = (LPVOID)Size;
                                                goto LABEL_462;
                                              }
                                            }
                                          }
                                          v423 = *(_QWORD *)uAugend;
                                          v428 = v802;
LABEL_462:
                                          if ( v423 != v428 )
                                          {
LABEL_460:
                                            v406 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_409;
                                          }
                                        }
                                        v429 = dwBytes[0];
                                        if ( dwBytes[0] )
                                        {
                                          v430 = GetProcessHeap();
                                          v406 = 0;
                                          v798 = (ULONGLONG)HeapAlloc(v430, 8u, dwBytes[0]);
                                          v431 = (void *)v798;
                                          if ( !v798 )
                                          {
                                            v406 = STATUS_NO_MEMORY;
                                            goto LABEL_409;
                                          }
                                          v429 = dwBytes[0];
                                        }
                                        else
                                        {
                                          v431 = (void *)v798;
                                        }
                                        if ( *(_QWORD *)v813 )
                                        {
                                          memcpy_0(v431, *(const void **)v813, v429);
                                        }
                                        v824[1] = v798;
                                        LODWORD(v824[0]) = v801[0];
                                        v123 = (DirectUI *)v809;
                                        if ( v799 != v801[0] )
                                        {
                                          v406 = STATUS_DATA_ERROR;
                                        }
                                        goto LABEL_409;
                                      }
                                      v795 = v787;
                                      v791 = (LPVOID)v788;
                                    }
                                    v123 = (DirectUI *)v849;
                                    goto LABEL_441;
                                  }
LABEL_290:
                                  if ( !v123 )
                                  {
                                    goto LABEL_292;
                                  }
                                  goto LABEL_291;
                                }
                                goto LABEL_334;
                              }
LABEL_361:
                              v9 = -805306306;
                              goto LABEL_410;
                            }
                          }
LABEL_334:
                          v9 = -805306219;
                          v791 = v301;
                          goto LABEL_335;
                        }
                        v9 = -805306219;
                      }
                      v62 = v800;
                      v791 = (LPVOID)v788;
                      goto LABEL_341;
                    }
LABEL_289:
                    v123 = (DirectUI *)v809;
                    v9 = -805306345;
                    v783 = -805306345;
                    goto LABEL_290;
                  }
                  *(_QWORD *)(v209 + 24) = v211;
                  v212 = *(_OWORD **)(v209 + 24);
                  uAugend[0] = puResult;
                  *v212 = xmmword_180824A80[0];
                  v212[1] = xmmword_180824A80[1];
                  v212[2] = xmmword_180824A80[2];
                  v212[3] = xmmword_180824A80[3];
                  v212[4] = xmmword_180824A80[4];
                  v212[5] = xmmword_180824A80[5];
                  v212[6] = xmmword_180824A80[6];
                  v212[7] = xmmword_180824A80[7];
                  v212[8] = xmmword_180824A80[8];
                  v212[9] = xmmword_180824A80[9];
                  *(_DWORD *)(v209 + 32) = 8;
                  v213 = GetProcessHeap();
                  v214 = HeapAlloc(v213, 8u, 8uLL);
                  if ( v214 )
                  {
                    *(_QWORD *)(v209 + 40) = v214;
                    v220 = v849;
                    v201 = 0;
                    **(_QWORD **)(v849 + 40) = qword_180824B28;
                    v202 = (void *)v220;
                    v788 = 0LL;
                    goto LABEL_230;
                  }
                  v206 = puResult;
                  v123 = (DirectUI *)v802;
                  v849 = v209;
                }
                else
                {
                  v206 = v203;
                }
                uAugend[0] = v206;
                goto LABEL_222;
              }
              v9 = -805306219;
LABEL_175:
              v783 = v9;
              goto LABEL_176;
            }
            v119 = (UINT *)lpMem;
            ullAugend = (ULONGLONG)lpMem;
            v801[0] = 0;
            if ( v104 )
            {
              do
              {
                v783 = RtlUIntAdd(4u, *v119, &puResult);
                v9 = v783;
                if ( v783 < 0 )
                {
                  goto LABEL_43;
                }
                v783 = RtlULongLongAdd(v120, puResult, &ullAugend);
                v9 = v783;
                if ( v783 < 0 )
                {
                  goto LABEL_43;
                }
                v119 = (UINT *)ullAugend;
                ++v801[0];
              }
              while ( v801[0] < v121 );
              *(_QWORD *)&dwBytes[1] = v11;
              v103 = 4LL;
              v800 = v10;
              v849 = (ULONGLONG)v62;
            }
            v783 = RtlULongLongAdd((ULONGLONG)v119, v103, &v805);
            v9 = v783;
            if ( v783 < 0 )
            {
LABEL_151:
              if ( v9 < 0 )
              {
                goto LABEL_43;
              }
              goto LABEL_152;
            }
            if ( v122 + 2 <= (UINT *)((char *)lpMem + uAddend[1]) )
            {
              v118 = (_DWORD *)v805;
              *v122 = v110;
              *v118 = v110;
              goto LABEL_165;
            }
LABEL_173:
            v9 = -1073741789;
            goto LABEL_175;
          }
        }
        if ( v9 < 0 )
        {
          goto LABEL_43;
        }
        goto LABEL_148;
      }
      if ( v91 + 3 > (_DWORD *)((char *)lpMem + uAddend[1]) )
      {
        goto LABEL_173;
      }
      v86 = (_QWORD *)v805;
      v87 = v811;
      *v91 = 8;
      *v86 = v87;
      v85 = uAddend[0];
    }
    else
    {
      v783 = RtlUIntAdd(v77, 8u, &puResult);
      v9 = v783;
      if ( v783 < 0 )
      {
        goto LABEL_176;
      }
      v83 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      v85 = uAddend[0];
      v9 = v83;
      v783 = v83;
      if ( v83 < 0 )
      {
        goto LABEL_106;
      }
    }
    uAddend[0] = v85 + 1;
    goto LABEL_107;
  }
  v821 = 0LL;
  v9 = -2147024882;
LABEL_873:
  v782 = v825;
LABEL_12:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v821);
  if ( v9 >= 0 )
  {
    if ( v782 == 4 )
    {
      v6 = v835;
      v5 = *v834;
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  switch ( v9 )
  {
    case -805306316:
      v6 = -1073418222;
      goto LABEL_7;
    case -805306139:
    case -1073425151:
      v6 = -1073418201;
      goto LABEL_7;
    case -805306306:
      v6 = -1073418200;
      goto LABEL_7;
  }
  v6 = v9;
  if ( v9 == -2147024774 )
  {
LABEL_6:
    v6 = -1073418210;
  }
LABEL_7:
  v4 = v832;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v834);
  if ( v6 >= 0 )
  {
    *v4 = v5;
  }
  return (unsigned int)v6;
}
