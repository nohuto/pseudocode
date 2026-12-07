/*
 * XREFs of ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     DoesDesktopHaveWatermarkText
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

bool CDesktopWatermark::s_IsDrawProductNameAlwaysSet(void)
{
  int v0; // r14d
  int v1; // edi
  void *v2; // rbx
  int v4; // r15d
  void *v5; // r12
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r10
  NTSTATUS v12; // eax
  void *v13; // r10
  NTSTATUS v14; // eax
  int v15; // r9d
  NTSTATUS v16; // eax
  int v17; // r9d
  NTSTATUS v18; // eax
  size_t v19; // rdx
  int v20; // r9d
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  int v23; // r9d
  NTSTATUS v24; // eax
  int v25; // r9d
  UINT v26; // esi
  HANDLE v27; // rax
  LPVOID v28; // rax
  void *v29; // rsi
  UINT v30; // r11d
  _DWORD *v31; // rax
  UINT v32; // r10d
  NTSTATUS v33; // eax
  UINT v34; // r10d
  UINT *v35; // rax
  UINT v36; // r9d
  UINT v37; // r10d
  unsigned int v38; // r11d
  NTSTATUS v39; // eax
  UINT v40; // r10d
  NTSTATUS v41; // eax
  size_t v42; // rdx
  UINT v43; // r10d
  UINT v44; // r10d
  NTSTATUS v45; // eax
  UINT *v46; // r11
  ULONGLONG v47; // r11
  UINT v48; // r10d
  unsigned int v49; // r9d
  unsigned int *v50; // r11
  _QWORD *v51; // rax
  ULONGLONG v52; // rcx
  UINT *v53; // r9
  ULONGLONG v54; // r9
  UINT v55; // r10d
  _DWORD *v56; // r9
  UINT *v57; // r9
  ULONGLONG v58; // r9
  _DWORD *v59; // r9
  __int64 v60; // r11
  void *v61; // rcx
  NTSTATUS v62; // eax
  ULONGLONG v63; // r11
  UINT v64; // r10d
  UINT v65; // r11d
  UINT v66; // ecx
  UINT v67; // r9d
  UINT v68; // r11d
  UINT v69; // r11d
  UINT v70; // r11d
  UINT v71; // r11d
  UINT v72; // r9d
  _DWORD *v73; // rax
  UINT *v74; // r9
  ULONGLONG v75; // r9
  UINT v76; // r10d
  _DWORD *v77; // r9
  _DWORD *v78; // rax
  UINT *v79; // r9
  ULONGLONG v80; // r9
  UINT v81; // r10d
  UINT *v82; // r9
  UINT v83; // r9d
  UINT v84; // r10d
  NTSTATUS v85; // r15d
  UINT v86; // ecx
  UINT v87; // esi
  HANDLE v88; // rax
  SIZE_T v89; // r9
  void *v90; // r9
  ULONGLONG v91; // rcx
  char *v92; // r9
  void *v93; // r10
  HANDLE v94; // rax
  ULONGLONG v95; // r15
  unsigned __int8 v96; // al
  unsigned __int64 v97; // rcx
  int v98; // r11d
  unsigned __int8 *v99; // r9
  UINT v100; // r10d
  int v101; // r8d
  UINT v102; // r11d
  char v103; // bl
  UINT v104; // ecx
  _BYTE *v105; // rdx
  unsigned int v106; // r11d
  int v107; // r15d
  UINT v108; // ecx
  unsigned int v109; // edi
  char v110; // r14
  unsigned __int8 *v111; // r12
  size_t v112; // rdi
  _BYTE *v113; // r13
  UINT v114; // r15d
  UINT v115; // r14d
  int v116; // esi
  int v117; // r9d
  int v118; // r8d
  int v119; // ecx
  int v120; // r9d
  int v121; // r8d
  int v122; // r11d
  int v123; // r10d
  int v124; // edx
  int v125; // r10d
  int v126; // r11d
  int v127; // r10d
  int v128; // r11d
  unsigned int v129; // r10d
  int v130; // r11d
  int v131; // r10d
  int v132; // r11d
  int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  unsigned int v136; // r11d
  unsigned int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  unsigned int v146; // r11d
  int v147; // r10d
  unsigned int v148; // ecx
  int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  int v156; // r11d
  HANDLE v157; // rax
  _DWORD *v158; // rax
  int v159; // r15d
  HANDLE v160; // rax
  LPVOID v161; // rdx
  size_t v162; // rax
  ULONGLONG v163; // rax
  void *v164; // rcx
  ULONGLONG v165; // r15
  HANDLE v166; // rax
  LPVOID v167; // rax
  _OWORD *v168; // rcx
  HANDLE v169; // rax
  LPVOID v170; // rax
  ULONGLONG v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  void *v176; // rdx
  HANDLE v177; // rax
  ULONGLONG v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  UINT *v183; // r10
  void *v184; // r9
  UINT v185; // eax
  UINT v186; // edx
  UINT v187; // r11d
  NTSTATUS v188; // r15d
  __int64 v189; // r10
  UINT v190; // r11d
  __int64 v191; // r10
  UINT v192; // esi
  HANDLE v193; // rax
  _DWORD *v194; // rax
  NTSTATUS v195; // eax
  const void **v196; // r9
  __int64 v197; // rcx
  _DWORD *v198; // r9
  ULONGLONG v199; // rcx
  __int64 v200; // r9
  __int64 v201; // r10
  ULONGLONG v202; // r11
  _DWORD *v203; // r9
  ULONGLONG v204; // rcx
  __int64 v205; // r9
  __int64 v206; // r10
  ULONGLONG v207; // r11
  UINT v208; // eax
  HANDLE v209; // rax
  _QWORD *v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  _QWORD *v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  int v223; // r9d
  ULONGLONG v224; // r11
  int *v225; // rax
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
  UINT v236; // ecx
  ULONGLONG v237; // r10
  void *v238; // r11
  UINT v239; // r15d
  HANDLE v240; // rax
  void *v241; // rax
  void *v242; // rcx
  void *v243; // rax
  FARPROC ProcAddress; // rax
  int v245; // eax
  UINT v246; // edx
  void *v247; // r10
  void *v248; // r8
  void *v249; // r11
  ULONGLONG v250; // rax
  void *v251; // rcx
  signed int LastError; // eax
  void *v253; // r11
  SIZE_T v254; // r15
  void *v255; // r10
  UINT *v256; // rdi
  SIZE_T v257; // r8
  UINT v258; // eax
  UINT v259; // r8d
  UINT v260; // r8d
  void *v261; // rax
  HANDLE v262; // rax
  _QWORD *v263; // rax
  unsigned int *v264; // r8
  int v265; // r15d
  HANDLE v266; // rax
  void *v267; // rcx
  ULONGLONG v268; // r9
  HANDLE v269; // rax
  void *v270; // rcx
  void *v271; // rdx
  void *v272; // rcx
  void *v273; // rax
  SIZE_T v274; // rax
  unsigned int v275; // r15d
  HANDLE v276; // rax
  void *v277; // rcx
  _QWORD *v278; // rax
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  unsigned int *v283; // r10
  _QWORD *v284; // rsi
  void *v285; // r15
  HANDLE v286; // rax
  void *v287; // r15
  HANDLE v288; // rax
  void *v289; // r15
  HANDLE v290; // rax
  HANDLE v291; // rax
  char v292; // r15
  char *v293; // rax
  unsigned __int64 v294; // rdx
  SIZE_T v295; // r8
  char *v296; // rcx
  unsigned __int8 *v297; // rdi
  UINT v298; // ecx
  UINT v299; // ecx
  int v300; // r15d
  unsigned int v301; // r15d
  int v302; // ecx
  _BYTE *v303; // r8
  unsigned int v304; // ebx
  unsigned int v305; // eax
  int v306; // r9d
  char *v307; // r11
  char v308; // r10
  UINT v309; // r10d
  UINT v310; // r11d
  _BYTE *v311; // r13
  UINT v312; // ebx
  unsigned __int8 *v313; // r12
  int v314; // r14d
  size_t v315; // rdx
  unsigned int v316; // esi
  int v317; // r9d
  int v318; // r8d
  int v319; // eax
  int v320; // r9d
  int v321; // r15d
  int v322; // r8d
  int v323; // r10d
  UINT v324; // r15d
  unsigned int v325; // r10d
  UINT v326; // r15d
  int v327; // r10d
  unsigned int v328; // r15d
  UINT v329; // r10d
  UINT v330; // r15d
  int v331; // r10d
  UINT v332; // r15d
  int v333; // r10d
  UINT v334; // r15d
  unsigned int v335; // r10d
  UINT v336; // r15d
  int v337; // r10d
  UINT v338; // r15d
  int v339; // r10d
  int v340; // r15d
  UINT v341; // r10d
  UINT v342; // r15d
  int v343; // r10d
  UINT v344; // r15d
  UINT v345; // r10d
  int v346; // ecx
  UINT v347; // eax
  int v348; // r10d
  UINT v349; // ecx
  int v350; // r15d
  int v351; // r15d
  int v352; // r10d
  int v353; // r15d
  int v354; // r10d
  int v355; // r15d
  int v356; // r10d
  ULONGLONG i; // rax
  NTSTATUS v358; // r15d
  void *v359; // r9
  ULONGLONG v360; // r11
  void *v361; // r10
  void *v362; // r10
  ULONGLONG v363; // r11
  ULONGLONG v364; // r11
  void *v365; // r10
  void *v366; // r10
  ULONGLONG v367; // r11
  void *v368; // rcx
  ULONGLONG v369; // rax
  ULONGLONG v370; // r10
  UINT *v371; // r10
  ULONGLONG v372; // r10
  void *v373; // r11
  ULONGLONG v374; // rdx
  ULONGLONG v375; // r8
  UINT v376; // edx
  HANDLE v377; // rax
  void *v378; // rcx
  ULONGLONG v379; // rcx
  unsigned int v380; // r10d
  int v381; // r9d
  int v382; // r9d
  ULONGLONG v383; // r11
  size_t *v384; // rax
  ULONGLONG v385; // rcx
  unsigned int v386; // r10d
  int v387; // r9d
  int v388; // r9d
  ULONGLONG v389; // r11
  UINT *v390; // rax
  ULONGLONG v391; // rcx
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  ULONGLONG v395; // r11
  SIZE_T v396; // rax
  ULONGLONG v397; // rcx
  unsigned int v398; // r10d
  int v399; // r9d
  int v400; // r9d
  int v401; // r11d
  UINT *v402; // rax
  _DWORD *v403; // rcx
  int v404; // r11d
  NTSTATUS v405; // eax
  int v406; // r11d
  UINT *v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  HANDLE v412; // rax
  HANDLE v413; // rax
  void *v414; // r12
  void *v415; // r13
  HANDLE v416; // rax
  _OWORD *v417; // rax
  HANDLE v418; // rax
  _QWORD *v419; // rax
  NTSTATUS v420; // eax
  void *v421; // r9
  UINT v422; // r11d
  UINT v423; // r11d
  UINT v424; // r11d
  UINT v425; // esi
  HANDLE v426; // rax
  LPVOID v427; // rax
  UINT v428; // r11d
  _DWORD *v429; // rax
  UINT v430; // eax
  UINT *v431; // r10
  ULONGLONG v432; // r10
  UINT v433; // r9d
  unsigned int *v434; // r10
  unsigned int v435; // r11d
  UINT v436; // r9d
  UINT *v437; // r10
  ULONGLONG v438; // r10
  UINT v439; // r9d
  _DWORD *v440; // r10
  UINT v441; // r9d
  UINT *v442; // r10
  ULONGLONG v443; // r10
  UINT v444; // r9d
  _DWORD *v445; // r10
  _QWORD *v446; // rax
  SIZE_T v447; // rcx
  UINT v448; // ecx
  UINT v449; // r9d
  NTSTATUS v450; // esi
  UINT v451; // r9d
  UINT v452; // ecx
  UINT v453; // esi
  HANDLE v454; // rax
  _DWORD *v455; // rax
  NTSTATUS v456; // eax
  SIZE_T v457; // r9
  ULONGLONG v458; // rcx
  NTSTATUS v459; // eax
  SIZE_T v460; // r9
  HANDLE v461; // rax
  int v462; // esi
  unsigned __int8 *v463; // rsi
  unsigned __int8 v464; // al
  unsigned __int64 v465; // rcx
  int v466; // r11d
  ULONGLONG v467; // rcx
  unsigned __int8 *v468; // r8
  UINT v469; // r10d
  UINT v470; // edx
  UINT v471; // ecx
  UINT v472; // r11d
  char v473; // di
  int v474; // r9d
  _BYTE *v475; // rsi
  unsigned int v476; // r11d
  unsigned int v477; // r9d
  UINT v478; // ecx
  int v479; // ebx
  char v480; // r14
  size_t v481; // rsi
  _BYTE *v482; // r13
  int v483; // r15d
  unsigned __int8 *v484; // r12
  ULONGLONG v485; // rdi
  UINT v486; // r14d
  UINT v487; // esi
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
  UINT v503; // r11d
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
  int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  void *v526; // rbx
  HANDLE v527; // rax
  ULONGLONG v528; // rsi
  int v529; // esi
  void *v530; // rax
  HANDLE v531; // rax
  void *v532; // rax
  HANDLE v533; // rax
  _OWORD *v534; // rax
  HANDLE v535; // rax
  LPVOID v536; // rax
  ULONGLONG v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  ULONGLONG v542; // rdx
  HANDLE v543; // rax
  ULONGLONG v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  UINT *v549; // r9
  UINT v550; // edx
  NTSTATUS v551; // esi
  UINT v552; // r10d
  __int64 v553; // r9
  UINT v554; // r10d
  __int64 v555; // r9
  UINT v556; // ebx
  HANDLE v557; // rax
  _DWORD *v558; // rax
  NTSTATUS v559; // eax
  const void **v560; // r9
  ULONGLONG v561; // rcx
  _DWORD *v562; // r9
  ULONGLONG v563; // rcx
  NTSTATUS v564; // eax
  __int64 v565; // r9
  ULONGLONG v566; // r10
  _DWORD *v567; // r9
  ULONGLONG v568; // rcx
  NTSTATUS v569; // eax
  __int64 v570; // r9
  ULONGLONG v571; // r10
  HANDLE v572; // rax
  _QWORD *v573; // rbx
  void *v574; // rdi
  HANDLE v575; // rax
  void *v576; // rdi
  HANDLE v577; // rax
  void *v578; // rdi
  HANDLE v579; // rax
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  _QWORD *v585; // rbx
  void *v586; // rdi
  HANDLE v587; // rax
  void *v588; // rdi
  HANDLE v589; // rax
  void *v590; // rdi
  HANDLE v591; // rax
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  _DWORD *v595; // rbx
  ULONGLONG v596; // rcx
  int *v597; // rax
  unsigned int v598; // r9d
  int v599; // r11d
  void *v600; // rsi
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  HANDLE v604; // rax
  HANDLE v605; // rax
  int v606; // ebx
  HANDLE v607; // rax
  NTSTATUS v608; // eax
  UINT v609; // ecx
  void *v610; // r9
  void *v611; // r11
  UINT v612; // eax
  void *v613; // r9
  void *v614; // r11
  _DWORD *v615; // rcx
  int v616; // r11d
  _DWORD *v617; // rcx
  int v618; // r11d
  UINT v619; // ecx
  UINT v620; // r11d
  ULONGLONG v621; // r9
  void *v622; // r10
  UINT v623; // esi
  HANDLE v624; // rax
  void *v625; // rax
  void *v626; // r11
  void *v627; // rax
  FARPROC v628; // rax
  int v629; // eax
  UINT v630; // edx
  void *v631; // r8
  void *v632; // rcx
  void *v633; // r9
  void *v634; // r10
  void *v635; // rax
  signed int v636; // eax
  void *v637; // r9
  void *v638; // r10
  ULONGLONG v639; // rsi
  UINT *v640; // rdi
  ULONGLONG v641; // rcx
  UINT *v642; // r8
  unsigned int v643; // edi
  unsigned int v644; // ecx
  unsigned __int64 v645; // rax
  UINT v646; // r8d
  HANDLE v647; // rax
  _QWORD *v648; // rax
  ULONGLONG v649; // r8
  int v650; // esi
  HANDLE v651; // rax
  void *v652; // rcx
  ULONGLONG v653; // r9
  HANDLE v654; // rax
  void *v655; // rcx
  void *v656; // rdx
  void *v657; // rax
  void *v658; // rcx
  ULONGLONG v659; // rax
  unsigned int v660; // esi
  HANDLE v661; // rax
  void *v662; // rcx
  ULONGLONG v663; // rax
  HANDLE v664; // rax
  HANDLE v665; // rax
  HANDLE v666; // rax
  HANDLE v667; // rax
  unsigned int *v668; // r9
  _QWORD *v669; // rbx
  void *v670; // rsi
  HANDLE v671; // rax
  void *v672; // rsi
  HANDLE v673; // rax
  void *v674; // rsi
  HANDLE v675; // rax
  HANDLE v676; // rax
  char v677; // si
  void *v678; // rdx
  DirectUI *v679; // r10
  SIZE_T v680; // rax
  void *v681; // r11
  size_t v682; // r9
  int v683; // r15d
  unsigned __int8 *v684; // rdi
  UINT v685; // ecx
  UINT v686; // ecx
  int v687; // esi
  int v688; // ecx
  unsigned int v689; // esi
  int v690; // ecx
  unsigned int v691; // r10d
  int v692; // r9d
  _BYTE *v693; // rax
  unsigned int v694; // r8d
  char v695; // r11
  UINT v696; // ecx
  _BYTE *v697; // r13
  int v698; // r14d
  unsigned __int8 *v699; // r12
  ULONGLONG v700; // r11
  unsigned int v701; // ebx
  int v702; // r15d
  int v703; // r10d
  int v704; // r9d
  int v705; // eax
  unsigned int v706; // r10d
  int v707; // esi
  int v708; // r9d
  int v709; // r8d
  int v710; // esi
  unsigned int v711; // r8d
  UINT v712; // esi
  int v713; // r8d
  unsigned int v714; // esi
  UINT v715; // r8d
  UINT v716; // esi
  int v717; // r8d
  unsigned int v718; // esi
  int v719; // r8d
  UINT v720; // esi
  unsigned int v721; // r8d
  int v722; // esi
  int v723; // r8d
  UINT v724; // esi
  UINT v725; // r8d
  UINT v726; // esi
  UINT v727; // r8d
  int v728; // esi
  unsigned int v729; // r8d
  UINT v730; // ecx
  unsigned int v731; // esi
  int v732; // esi
  int v733; // ecx
  int v734; // esi
  int v735; // ecx
  int v736; // esi
  int v737; // ecx
  ULONGLONG j; // rax
  void *v739; // rdi
  NTSTATUS v740; // esi
  ULONGLONG v741; // r10
  void *v742; // r9
  void *v743; // r9
  ULONGLONG v744; // r10
  void *v745; // r11
  ULONGLONG v746; // r10
  void *v747; // r9
  void *v748; // r11
  NTSTATUS v749; // eax
  void *v750; // r11
  void *v751; // r9
  ULONGLONG v752; // r10
  void *v753; // r11
  void *v754; // rdi
  void *v755; // r9
  ULONGLONG v756; // rcx
  UINT *v757; // rcx
  void *v758; // r10
  ULONGLONG v759; // r11
  void *v760; // rax
  HANDLE v761; // rax
  size_t v762; // rdi
  void *v763; // rcx
  ULONGLONG v764; // [rsp+38h] [rbp-D0h] BYREF
  UINT v765[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v766; // [rsp+48h] [rbp-C0h]
  UINT uAugend[2]; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG v768; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v769; // [rsp+60h] [rbp-A8h]
  LPVOID v770; // [rsp+68h] [rbp-A0h]
  ULONGLONG v771; // [rsp+70h] [rbp-98h] BYREF
  void *v772; // [rsp+78h] [rbp-90h]
  UINT puResult; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v774; // [rsp+88h] [rbp-80h] BYREF
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG ullAddend; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v777; // [rsp+A0h] [rbp-68h]
  UINT v778; // [rsp+A4h] [rbp-64h]
  ULONGLONG dwBytes; // [rsp+A8h] [rbp-60h] BYREF
  UINT uAddend[2]; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v781; // [rsp+B8h] [rbp-50h]
  UINT v782[2]; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v783; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v784; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+E0h] [rbp-28h] BYREF
  UINT v787[2]; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG ullAugend; // [rsp+F0h] [rbp-18h]
  ULONGLONG v789; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v790; // [rsp+100h] [rbp-8h] BYREF
  UINT v791[2]; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T Size; // [rsp+110h] [rbp+8h]
  UINT v793[2]; // [rsp+118h] [rbp+10h]
  UINT v794[2]; // [rsp+120h] [rbp+18h] BYREF
  ULONGLONG v795; // [rsp+128h] [rbp+20h]
  void *v796; // [rsp+130h] [rbp+28h]
  ULONGLONG v797; // [rsp+138h] [rbp+30h] BYREF
  void *v798; // [rsp+140h] [rbp+38h] BYREF
  ULONGLONG v799; // [rsp+148h] [rbp+40h] BYREF
  UINT v800; // [rsp+150h] [rbp+48h]
  int v801; // [rsp+154h] [rbp+4Ch]
  UINT v802; // [rsp+158h] [rbp+50h] BYREF
  int v803; // [rsp+15Ch] [rbp+54h]
  UINT v804; // [rsp+160h] [rbp+58h] BYREF
  ULONGLONG v805[2]; // [rsp+168h] [rbp+60h]
  UINT v806; // [rsp+178h] [rbp+70h] BYREF
  UINT v807; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v808[2]; // [rsp+180h] [rbp+78h]
  UINT v809; // [rsp+190h] [rbp+88h] BYREF
  UINT v810; // [rsp+194h] [rbp+8Ch] BYREF
  int v811; // [rsp+198h] [rbp+90h]
  UINT v812; // [rsp+19Ch] [rbp+94h]
  void *v813; // [rsp+1A0h] [rbp+98h]
  int *v814; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE phModule; // [rsp+1B8h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  UINT v817; // [rsp+1CCh] [rbp+C4h]
  _QWORD v818[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v819; // [rsp+1E8h] [rbp+E0h]
  UINT v820; // [rsp+1ECh] [rbp+E4h]
  int v821; // [rsp+1F0h] [rbp+E8h]
  _QWORD v822[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v823; // [rsp+208h] [rbp+100h]
  UINT v824; // [rsp+20Ch] [rbp+104h]
  int v825; // [rsp+210h] [rbp+108h]
  __int64 v826; // [rsp+220h] [rbp+118h]
  __int64 v827; // [rsp+228h] [rbp+120h]
  __int64 v828; // [rsp+238h] [rbp+130h]
  __int64 v829; // [rsp+240h] [rbp+138h]
  ULONGLONG v830; // [rsp+258h] [rbp+150h] BYREF
  LPVOID lpMem; // [rsp+260h] [rbp+158h]

  v0 = 0;
  v1 = 0;
  v811 = 0;
  v814 = 0LL;
  v801 = 0;
  v812 = 0;
  v798 = 0LL;
  v791[0] = 0;
  v813 = LocalAlloc(0x40u, 4uLL);
  v2 = v813;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( !v2 )
  {
    v798 = 0LL;
    v4 = -2147024882;
    goto LABEL_876;
  }
  v798 = v2;
  *(_OWORD *)v805 = 0LL;
  v5 = 0LL;
  ullAugend = 0LL;
  v6 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v803 = -1;
  v800 = 56;
  v4 = -1073741801;
  if ( !v8 )
  {
    goto LABEL_39;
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
  v8[8] = xmmword_180824B30[8];
  v8[9] = xmmword_180824B30[9];
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  if ( !v10 )
  {
    goto LABEL_39;
  }
  *v10 = qword_180824B20;
  v789 = __rdtsc();
  uAugend[0] = 0;
  v765[0] = RtlUIntAdd(4u, 4u, &puResult);
  v4 = v765[0];
  if ( (v765[0] & 0x80000000) != 0 )
  {
    v6 = v11;
    goto LABEL_508;
  }
  v12 = RtlUIntAdd(0, puResult, uAugend);
  v4 = v12 | 0x10000000;
  v6 = v13;
  v765[0] = v12 | 0x10000000;
  if ( v12 < 0 )
  {
    goto LABEL_508;
  }
  v765[0] = RtlUIntAdd(4u, 0xA0u, &puResult);
  v4 = v765[0];
  if ( (v765[0] & 0x80000000) != 0 )
  {
    goto LABEL_508;
  }
  v14 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v4 = v15 | v14;
  v765[0] = v15 | v14;
  if ( (v15 | v14) < 0 )
  {
    goto LABEL_508;
  }
  v765[0] = RtlUIntAdd(4u, 8u, &puResult);
  v4 = v765[0];
  if ( (v765[0] & 0x80000000) != 0 )
  {
    goto LABEL_508;
  }
  v16 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v4 = v17 | v16;
  v765[0] = v17 | v16;
  if ( (v17 | v16) < 0 )
  {
    goto LABEL_508;
  }
  v765[0] = RtlUIntAdd(4u, 8u, &puResult);
  v4 = v765[0];
  if ( (v765[0] & 0x80000000) != 0 )
  {
    goto LABEL_508;
  }
  v18 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v4 = v20 | v18;
  v765[0] = v20 | v18;
  if ( (v20 | v18) < 0 )
  {
    goto LABEL_508;
  }
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v19, &pcchLength) < 0 )
  {
    goto LABEL_95;
  }
  v765[0] = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
  v4 = v765[0];
  if ( (v765[0] & 0x80000000) != 0 )
  {
    goto LABEL_508;
  }
  v21 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v4 = v21 | 0x10000000;
  v765[0] = v21 | 0x10000000;
  if ( v21 < 0 )
  {
    goto LABEL_508;
  }
  v765[0] = RtlUIntAdd(4u, 4u, &puResult);
  v4 = v765[0];
  if ( (v765[0] & 0x80000000) != 0 )
  {
    goto LABEL_508;
  }
  v22 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v4 = v23 | v22;
  v765[0] = v23 | v22;
  if ( (v23 | v22) < 0 )
  {
    goto LABEL_508;
  }
  v765[0] = RtlUIntAdd(4u, 4u, &puResult);
  v4 = v765[0];
  if ( (v765[0] & 0x80000000) != 0 )
  {
    goto LABEL_508;
  }
  v24 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v4 = v25 | v24;
  v765[0] = v25 | v24;
  if ( (v25 | v24) < 0 )
  {
    goto LABEL_508;
  }
  v787[1] = uAugend[0];
  v26 = uAugend[0];
  v27 = GetProcessHeap();
  v28 = HeapAlloc(v27, 8u, v26);
  if ( v28 )
  {
    ullAugend = (ULONGLONG)v28;
    v787[0] = 0;
    v781 = v813;
    v772 = v5;
    v29 = v813;
    v830 = (ULONGLONG)v28;
    v768 = (ULONGLONG)v28;
    v774 = (ULONGLONG)v6;
    uAddend[0] = 8;
    v765[0] = RtlULongLongAdd((ULONGLONG)v28, 4uLL, &pullResult);
    v4 = v765[0];
    if ( (v765[0] & 0x80000000) != 0 )
    {
      goto LABEL_508;
    }
    if ( v830 + 8 > ullAugend + v787[1] )
    {
      goto LABEL_94;
    }
    v31 = (_DWORD *)pullResult;
    *(_DWORD *)v830 = 4;
    *v31 = 0;
    v32 = ++v787[0];
    if ( !v30 )
    {
      goto LABEL_38;
    }
    if ( ullAugend )
    {
      v35 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v768 = ullAugend;
      puResult = 0;
      if ( v32 )
      {
        while ( 1 )
        {
          v765[0] = RtlUIntAdd(4u, *v35, v782);
          v4 = v765[0];
          if ( (v765[0] & 0x80000000) != 0 )
          {
            goto LABEL_508;
          }
          v765[0] = RtlULongLongAdd(dwBytes, v782[0], &v768);
          v4 = v765[0];
          if ( (v765[0] & 0x80000000) != 0 )
          {
            goto LABEL_508;
          }
          if ( ++puResult >= v37 )
          {
            break;
          }
          v35 = (UINT *)v768;
          dwBytes = v768;
        }
        v772 = v5;
        v35 = (UINT *)v768;
        dwBytes = v768;
        v774 = (ULONGLONG)v6;
        uAddend[0] = v36;
        v781 = v29;
      }
      v765[0] = RtlULongLongAdd((ULONGLONG)v35, 4uLL, &pullResult);
      v4 = v765[0];
      if ( (v765[0] & 0x80000000) != 0 )
      {
LABEL_44:
        if ( v4 < 0 )
        {
          goto LABEL_508;
        }
LABEL_45:
        if ( v6 )
        {
          if ( !uAddend[0] )
          {
            goto LABEL_38;
          }
        }
        else if ( uAddend[0] )
        {
          goto LABEL_38;
        }
        if ( ullAugend )
        {
          v46 = (UINT *)ullAugend;
          v768 = ullAugend;
          puResult = 0;
          if ( v34 )
          {
            do
            {
              v765[0] = RtlUIntAdd(4u, *v46, v782);
              v4 = v765[0];
              if ( (v765[0] & 0x80000000) != 0 )
              {
                goto LABEL_508;
              }
              v765[0] = RtlULongLongAdd(v47, v782[0], &v768);
              v4 = v765[0];
              if ( (v765[0] & 0x80000000) != 0 )
              {
                goto LABEL_508;
              }
              v46 = (UINT *)v768;
              ++puResult;
            }
            while ( puResult < v48 );
            v774 = (ULONGLONG)v6;
            v772 = v5;
            v781 = v29;
          }
          v765[0] = RtlULongLongAdd((ULONGLONG)v46, 4uLL, &pullResult);
          v4 = v765[0];
          if ( (v765[0] & 0x80000000) != 0 )
          {
LABEL_62:
            if ( v4 < 0 )
            {
              goto LABEL_508;
            }
LABEL_63:
            if ( ullAugend )
            {
              v53 = (UINT *)ullAugend;
              v768 = ullAugend;
              puResult = 0;
              if ( v40 )
              {
                do
                {
                  v765[0] = RtlUIntAdd(4u, *v53, v782);
                  v4 = v765[0];
                  if ( (v765[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_508;
                  }
                  v765[0] = RtlULongLongAdd(v54, v782[0], &v768);
                  v4 = v765[0];
                  if ( (v765[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_508;
                  }
                  v53 = (UINT *)v768;
                  ++puResult;
                }
                while ( puResult < v55 );
                v774 = (ULONGLONG)v6;
                v772 = v5;
                v781 = v29;
              }
              v765[0] = RtlULongLongAdd((ULONGLONG)v53, 4uLL, &pullResult);
              v4 = v765[0];
              if ( (v765[0] & 0x80000000) != 0 )
              {
LABEL_66:
                if ( v4 < 0 )
                {
                  goto LABEL_508;
                }
LABEL_67:
                if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v42, &v768) >= 0 )
                {
                  v765[0] = RtlULongLongAdd(v768, 1uLL, &v768);
                  v4 = v765[0];
                  if ( (v765[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_106;
                  }
                  if ( 2 * (_DWORD)v768 )
                  {
                    if ( !ullAugend )
                    {
                      v765[0] = RtlUIntAdd(4u, 2 * v768, &puResult);
                      v4 = v765[0];
                      if ( (v765[0] & 0x80000000) == 0 )
                      {
                        v45 = RtlUIntAdd(v787[1], puResult, &v787[1]);
                        v44 = v787[0];
                        v4 = v45;
                        v765[0] = v45;
                        if ( v45 >= 0 )
                        {
                          v44 = v787[0] + 1;
                          v765[0] = 0;
                          ++v787[0];
                          v4 = 0;
                        }
                      }
                      goto LABEL_106;
                    }
                    v57 = (UINT *)ullAugend;
                    v768 = ullAugend;
                    puResult = 0;
                    if ( v44 )
                    {
                      while ( 1 )
                      {
                        v765[0] = RtlUIntAdd(4u, *v57, v782);
                        v4 = v765[0];
                        if ( (v765[0] & 0x80000000) != 0 )
                        {
                          break;
                        }
                        v765[0] = RtlULongLongAdd(v58, v782[0], &v768);
                        v4 = v765[0];
                        if ( (v765[0] & 0x80000000) != 0 )
                        {
                          break;
                        }
                        v57 = (UINT *)v768;
                        if ( ++puResult >= v44 )
                        {
                          goto LABEL_100;
                        }
                      }
LABEL_106:
                      if ( v4 < 0 )
                      {
                        goto LABEL_508;
                      }
                      if ( ullAugend )
                      {
                        v74 = (UINT *)ullAugend;
                        v768 = ullAugend;
                        puResult = 0;
                        if ( v44 )
                        {
                          do
                          {
                            v765[0] = RtlUIntAdd(4u, *v74, v782);
                            v4 = v765[0];
                            if ( (v765[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_508;
                            }
                            v765[0] = RtlULongLongAdd(v75, v782[0], &v768);
                            v4 = v765[0];
                            if ( (v765[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_508;
                            }
                            v74 = (UINT *)v768;
                            ++puResult;
                          }
                          while ( puResult < v76 );
                          v774 = (ULONGLONG)v6;
                          v772 = v5;
                          v781 = v29;
                        }
                        v765[0] = RtlULongLongAdd((ULONGLONG)v74, 4uLL, &pullResult);
                        v4 = v765[0];
                        if ( (v765[0] & 0x80000000) != 0 )
                        {
LABEL_110:
                          if ( v4 < 0 )
                          {
                            goto LABEL_508;
                          }
LABEL_111:
                          if ( ullAugend )
                          {
                            v79 = (UINT *)ullAugend;
                            v768 = ullAugend;
                            puResult = 0;
                            if ( v64 )
                            {
                              do
                              {
                                v765[0] = RtlUIntAdd(4u, *v79, v782);
                                v4 = v765[0];
                                if ( (v765[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_508;
                                }
                                v765[0] = RtlULongLongAdd(v80, v782[0], &v768);
                                v4 = v765[0];
                                if ( (v765[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_508;
                                }
                                v79 = (UINT *)v768;
                                ++puResult;
                              }
                              while ( puResult < v81 );
                              v774 = (ULONGLONG)v6;
                              v63 = 4LL;
                              v772 = v5;
                              v781 = v29;
                            }
                            v765[0] = RtlULongLongAdd((ULONGLONG)v79, v63, &pullResult);
                            v4 = v765[0];
                            if ( (v765[0] & 0x80000000) != 0 )
                            {
LABEL_114:
                              if ( v4 < 0 )
                              {
                                goto LABEL_508;
                              }
LABEL_115:
                              v765[0] = RtlUIntAdd(v65, v65, &puResult);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_508;
                              }
                              uAugend[0] = puResult;
                              v765[0] = RtlUIntAdd(v66, 8u, &puResult);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_508;
                              }
                              v765[0] = RtlUIntAdd(v67, puResult, uAugend);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_145;
                              }
                              v765[0] = RtlUIntAdd(v68, v68, &puResult);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_508;
                              }
                              v765[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_145;
                              }
                              v765[0] = RtlUIntAdd(v69, v69, &puResult);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_508;
                              }
                              v765[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_145;
                              }
                              v765[0] = RtlUIntAdd(v70, v70, &puResult);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_508;
                              }
                              v765[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_145;
                              }
                              v765[0] = RtlUIntAdd(v71, v71, &puResult);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_508;
                              }
                              v765[0] = RtlUIntAdd(uAugend[0], puResult, uAugend);
                              v4 = v765[0];
                              if ( (v765[0] & 0x80000000) != 0 )
                              {
LABEL_145:
                                if ( v4 < 0 )
                                {
                                  goto LABEL_508;
                                }
                                v72 = ullAddend;
                              }
                              else
                              {
                                v72 = uAugend[0];
                              }
                              uAugend[0] = v72;
                              v771 = 0LL;
                              v782[0] = 0;
                              v766 = 0LL;
                              v769 = 0LL;
                              puResult = 0;
                              v770 = 0LL;
                              v778 = 0;
                              v784 = 0LL;
                              v830 = 0LL;
                              pcchLength = __rdtsc();
                              v804 = 8;
                              v85 = RtlUIntAdd(8u, v787[1], &v804);
                              if ( v85 >= 0 )
                              {
                                v86 = (v804 + 7) & 0xFFFFFFF8;
                                if ( v86 < v804 )
                                {
                                  v4 = -805306219;
                                  goto LABEL_39;
                                }
                                v804 = (v804 + 7) & 0xFFFFFFF8;
                                v764 = (ULONGLONG)v29;
                                v87 = v86;
                                uAddend[0] = v83;
                                v88 = GetProcessHeap();
                                v783 = (SIZE_T)HeapAlloc(v88, 8u, v87);
                                v89 = v783;
                                if ( !v783 )
                                {
                                  v4 = -805306345;
                                  goto LABEL_39;
                                }
                                *(_DWORD *)v783 = v787[0];
                                dwBytes = v89;
                                v85 = RtlULongLongAdd(v89, 4uLL, &dwBytes);
                                lpMem = v90;
                                v29 = (void *)v764;
                                uAugend[0] = uAddend[0];
                                v774 = (ULONGLONG)v6;
                                v772 = v5;
                                v781 = (LPVOID)v764;
                                if ( v85 < 0 )
                                {
                                  goto LABEL_155;
                                }
                                v91 = dwBytes;
                                *(_DWORD *)dwBytes = v787[1];
                                v85 = RtlULongLongAdd(v91, 4uLL, &dwBytes);
                                lpMem = v92;
                                uAugend[0] = uAddend[0];
                                v774 = (ULONGLONG)v6;
                                v772 = v5;
                                v781 = v93;
                                if ( v85 < 0 )
                                {
LABEL_155:
                                  v94 = GetProcessHeap();
                                  HeapFree(v94, 0, lpMem);
                                  v84 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v92[v804 - 8] = pcchLength;
                                  memcpy_0((void *)dwBytes, (const void *)ullAugend, v787[1]);
                                  v84 = v804;
                                  v771 = v783;
                                  v782[0] = v804;
                                  uAugend[0] = uAddend[0];
                                  v774 = (ULONGLONG)v6;
                                  v772 = v5;
                                  v781 = v29;
                                }
                              }
                              v4 = v85 | 0x10000000;
                              v765[0] = v4;
                              if ( v4 < 0 )
                              {
                                goto LABEL_224;
                              }
                              v95 = v771;
                              v764 = 0LL;
                              if ( !v771 )
                              {
                                v4 = -805306355;
                                goto LABEL_39;
                              }
                              if ( !v84 || (dwBytes = v84 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
                              {
                                v4 = -805306367;
                                v765[0] = -805306367;
LABEL_226:
                                v209 = GetProcessHeap();
                                HeapFree(v209, 0, (LPVOID)v771);
LABEL_227:
                                v210 = v766;
                                if ( v766 )
                                {
                                  pcchLength = *((_QWORD *)v766 + 1);
                                  if ( pcchLength )
                                  {
                                    v211 = GetProcessHeap();
                                    HeapFree(v211, 0, (LPVOID)pcchLength);
                                    v210 = v766;
                                    *((_QWORD *)v766 + 1) = 0LL;
                                  }
                                  pcchLength = v210[3];
                                  if ( pcchLength )
                                  {
                                    v212 = GetProcessHeap();
                                    HeapFree(v212, 0, (LPVOID)pcchLength);
                                    v210 = v766;
                                    *((_QWORD *)v766 + 3) = 0LL;
                                  }
                                  pcchLength = v210[5];
                                  if ( pcchLength )
                                  {
                                    v213 = GetProcessHeap();
                                    HeapFree(v213, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v766 + 5) = 0LL;
                                  }
                                  v214 = GetProcessHeap();
                                  HeapFree(v214, 0, v766);
                                }
                                if ( v769 )
                                {
                                  v215 = GetProcessHeap();
                                  HeapFree(v215, 0, v769);
                                }
                                if ( v770 )
                                {
                                  v216 = GetProcessHeap();
                                  HeapFree(v216, 0, v770);
                                }
                                v217 = v784;
                                if ( v784 )
                                {
                                  pcchLength = *((_QWORD *)v784 + 1);
                                  if ( pcchLength )
                                  {
                                    v218 = GetProcessHeap();
                                    HeapFree(v218, 0, (LPVOID)pcchLength);
                                    v217 = v784;
                                    *((_QWORD *)v784 + 1) = 0LL;
                                  }
                                  pcchLength = v217[3];
                                  if ( pcchLength )
                                  {
                                    v219 = GetProcessHeap();
                                    HeapFree(v219, 0, (LPVOID)pcchLength);
                                    v217 = v784;
                                    *((_QWORD *)v784 + 3) = 0LL;
                                  }
                                  pcchLength = v217[5];
                                  if ( pcchLength )
                                  {
                                    v220 = GetProcessHeap();
                                    HeapFree(v220, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v784 + 5) = 0LL;
                                  }
                                  v221 = GetProcessHeap();
                                  HeapFree(v221, 0, v784);
                                }
                                if ( v830 )
                                {
                                  v222 = GetProcessHeap();
                                  HeapFree(v222, 0, (LPVOID)v830);
                                }
                                if ( v4 < 0 )
                                {
                                  goto LABEL_508;
                                }
                                if ( !LODWORD(v805[0]) )
                                {
                                  goto LABEL_452;
                                }
                                if ( v805[1] )
                                {
                                  pcchLength = v805[1];
                                  v765[0] = RtlULongLongAdd(v805[1], 4uLL, &pcchLength);
                                  v4 = v765[0];
                                  if ( (v765[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_508;
                                  }
                                  v225 = (int *)pcchLength;
                                  if ( !v223 )
                                  {
                                    v225 = 0LL;
                                  }
                                  if ( v223 == (_DWORD)v224 )
                                  {
                                    v4 = *v225;
                                    v765[0] = v4;
                                    if ( v4 == -805306333 )
                                    {
                                      puResult = -2147024774;
                                    }
                                    else
                                    {
                                      puResult = v4;
                                      if ( v4 != -2147024774 )
                                      {
                                        puResult = v4;
                                        if ( v4 < 0 )
                                        {
                                          goto LABEL_508;
                                        }
                                      }
                                    }
                                    if ( LODWORD(v805[0]) == 6 )
                                    {
                                      if ( v805[1] )
                                      {
                                        v379 = v805[1];
                                        v764 = v805[1];
                                        while ( 1 )
                                        {
                                          v765[0] = RtlULongLongAdd(v379, v224, &v764);
                                          v4 = v765[0];
                                          if ( (v765[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_508;
                                          }
                                          v765[0] = RtlULongLongAdd(v764, v380, &v764);
                                          v4 = v765[0];
                                          if ( (v765[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_508;
                                          }
                                          v379 = v764;
                                          if ( v381 != -1 )
                                          {
                                            v765[0] = RtlULongLongAdd(v764, v224, &v764);
                                            v4 = v765[0];
                                            if ( (v765[0] & 0x80000000) != 0 )
                                            {
                                              goto LABEL_508;
                                            }
                                            v384 = (size_t *)v764;
                                            if ( !v382 )
                                            {
                                              v384 = 0LL;
                                            }
                                            if ( v382 != 8 )
                                            {
                                              goto LABEL_94;
                                            }
                                            pcchLength = *v384;
                                            if ( !v805[1] )
                                            {
                                              goto LABEL_38;
                                            }
                                            v385 = v805[1];
                                            v764 = v805[1];
                                            while ( 1 )
                                            {
                                              v765[0] = RtlULongLongAdd(v385, v383, &v764);
                                              v4 = v765[0];
                                              if ( (v765[0] & 0x80000000) != 0 )
                                              {
                                                goto LABEL_508;
                                              }
                                              v765[0] = RtlULongLongAdd(v764, v386, &v764);
                                              v4 = v765[0];
                                              if ( (v765[0] & 0x80000000) != 0 )
                                              {
                                                goto LABEL_508;
                                              }
                                              v385 = v764;
                                              if ( (unsigned int)(v387 + 1) >= 2 )
                                              {
                                                v765[0] = RtlULongLongAdd(v764, v383, &v764);
                                                v4 = v765[0];
                                                if ( (v765[0] & 0x80000000) != 0 )
                                                {
                                                  goto LABEL_508;
                                                }
                                                v390 = (UINT *)v764;
                                                if ( !v388 )
                                                {
                                                  v390 = 0LL;
                                                }
                                                if ( v388 != (_DWORD)v389 )
                                                {
                                                  goto LABEL_94;
                                                }
                                                v793[0] = *v390;
                                                if ( !v805[1] )
                                                {
                                                  goto LABEL_38;
                                                }
                                                v391 = v805[1];
                                                v764 = v805[1];
                                                while ( 1 )
                                                {
                                                  v765[0] = RtlULongLongAdd(v391, v389, &v764);
                                                  v4 = v765[0];
                                                  if ( (v765[0] & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_508;
                                                  }
                                                  v765[0] = RtlULongLongAdd(v764, v392, &v764);
                                                  v4 = v765[0];
                                                  if ( (v765[0] & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_508;
                                                  }
                                                  v391 = v764;
                                                  if ( (unsigned int)(v393 + 1) >= 3 )
                                                  {
                                                    v778 = *(_DWORD *)v764;
                                                    v765[0] = RtlULongLongAdd(v764, v389, &v764);
                                                    v4 = v765[0];
                                                    if ( (v765[0] & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_508;
                                                    }
                                                    v396 = v764;
                                                    if ( !v394 )
                                                    {
                                                      v396 = 0LL;
                                                    }
                                                    v783 = v396;
                                                    if ( v805[1] )
                                                    {
                                                      v397 = v805[1];
                                                      v764 = v805[1];
                                                      while ( 1 )
                                                      {
                                                        v765[0] = RtlULongLongAdd(v397, v395, &v764);
                                                        v4 = v765[0];
                                                        if ( (v765[0] & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_508;
                                                        }
                                                        v765[0] = RtlULongLongAdd(v764, v398, &v764);
                                                        v4 = v765[0];
                                                        if ( (v765[0] & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_508;
                                                        }
                                                        v397 = v764;
                                                        if ( v399 + 1 >= (unsigned int)v395 )
                                                        {
                                                          v765[0] = RtlULongLongAdd(v764, v395, &v764);
                                                          v4 = v765[0];
                                                          if ( (v765[0] & 0x80000000) != 0 )
                                                          {
                                                            goto LABEL_508;
                                                          }
                                                          v402 = (UINT *)v764;
                                                          if ( !v400 )
                                                          {
                                                            v402 = 0LL;
                                                          }
                                                          if ( v400 != v401 )
                                                          {
                                                            goto LABEL_94;
                                                          }
                                                          v782[0] = *v402;
                                                          if ( !v805[1] )
                                                          {
                                                            goto LABEL_38;
                                                          }
                                                          v403 = (_DWORD *)v805[1];
                                                          v764 = v805[1];
                                                          while ( 1 )
                                                          {
                                                            LODWORD(ullAddend) = *v403;
                                                            v765[0] = RtlULongLongAdd((ULONGLONG)v403, 4uLL, &v764);
                                                            v4 = v765[0];
                                                            if ( (v765[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_508;
                                                            }
                                                            v765[0] = RtlULongLongAdd(
                                                                        v764,
                                                                        (unsigned int)ullAddend,
                                                                        &v764);
                                                            v4 = v765[0];
                                                            if ( (v765[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_508;
                                                            }
                                                            v403 = (_DWORD *)v764;
                                                            if ( (unsigned int)(v404 + 1) >= 5 )
                                                            {
                                                              v405 = RtlULongLongAdd(v764, 4uLL, &v764);
                                                              v765[0] = v405;
                                                              v4 = v405;
                                                              if ( v405 < 0 )
                                                              {
                                                                v765[0] = v405;
                                                                goto LABEL_508;
                                                              }
                                                              v407 = (UINT *)v764;
                                                              if ( !v406 )
                                                              {
                                                                v407 = 0LL;
                                                              }
                                                              if ( v406 == 4 )
                                                              {
                                                                if ( v789 != pcchLength )
                                                                {
                                                                  goto LABEL_452;
                                                                }
                                                                v791[0] = *v407;
                                                                v812 = v793[0];
                                                                if ( v782[0] > 4 || v778 > 4 )
                                                                {
                                                                  v4 = -2147024774;
                                                                  goto LABEL_39;
                                                                }
                                                                memcpy_0(v29, (const void *)v783, v778);
                                                                if ( puResult )
                                                                {
                                                                  v4 = puResult;
                                                                  v765[0] = puResult;
                                                                }
                                                                goto LABEL_508;
                                                              }
                                                              goto LABEL_94;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_38;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_38;
                                    }
LABEL_452:
                                    v4 = -1073425151;
                                    goto LABEL_39;
                                  }
LABEL_94:
                                  v4 = -1073741789;
                                  goto LABEL_39;
                                }
LABEL_38:
                                v4 = -1073741811;
                                goto LABEL_39;
                              }
                              v96 = 0;
                              v777 = 0;
                              v97 = 0LL;
                              if ( v782[0] )
                              {
                                do
                                {
                                  v96 ^= *(_BYTE *)(v97 + v95);
                                  ++v97;
                                }
                                while ( v97 < v782[0] );
                                v777 = v96;
                              }
                              v768 = (ULONGLONG)Src;
                              v98 = -1;
                              lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
                              uAddend[0] = 0;
                              v99 = (unsigned __int8 *)v95;
                              v765[0] = 0;
                              v100 = 0;
                              v101 = v782[0] & 7;
                              if ( (v782[0] & 7) != 0 )
                              {
                                v102 = 0;
                                v103 = 56;
                                do
                                {
                                  v104 = *v99++;
                                  uAddend[0] = v104;
                                  if ( (unsigned int)v0 >= 4 )
                                  {
                                    uAddend[0] <<= v103;
                                    v102 |= uAddend[0];
                                  }
                                  else
                                  {
                                    uAddend[0] <<= v103 - 32;
                                    v100 |= uAddend[0];
                                  }
                                  ++v0;
                                  uAddend[0] = v102;
                                  v103 -= 8;
                                  v765[0] = v100;
                                }
                                while ( v0 < v101 );
                                v100 ^= 0xB17A307A;
                                v105 = (_BYTE *)v768;
                                v106 = v102 ^ 0x42F6B18D;
                                v771 = v95;
                                v107 = 0;
                                v774 = (ULONGLONG)v6;
                                v108 = v100;
                                v772 = v5;
                                v109 = v106;
                                v781 = v29;
                                do
                                {
                                  pcchLength = (size_t)(v105 + 1);
                                  if ( v107 >= 4 )
                                  {
                                    v109 = __ROL4__(v109, 8);
                                    v110 = v109;
                                  }
                                  else
                                  {
                                    v108 = __ROL4__(v108, 8);
                                    v110 = v108;
                                  }
                                  *v105 = v110;
                                  ++v107;
                                  v105 = (_BYTE *)pcchLength;
                                }
                                while ( v107 < v101 );
                                v95 = v771;
                                v768 = pcchLength;
                                v0 = 0;
                                if ( (unsigned int)v101 <= 4 )
                                {
                                  v98 = 0;
                                  if ( (unsigned int)v101 < 4 )
                                  {
                                    v100 = v100 >> (8 * (4 - v101)) << (8 * (4 - v101));
                                  }
                                }
                                else
                                {
                                  v98 = v106 >> (8 * (8 - v101)) << (8 * (8 - v101));
                                }
                              }
                              pcchLength = (unsigned __int64)v782[0] >> 3;
                              if ( pcchLength )
                              {
                                v111 = v99 + 2;
                                v112 = pcchLength;
                                v113 = (_BYTE *)(v768 + 7);
                                v114 = uAddend[0];
                                v115 = v765[0];
                                v116 = WORD2(lpMem);
                                LODWORD(ullAddend) = WORD1(lpMem);
                                do
                                {
                                  v117 = *(v111 - 1) | (*(v111 - 2) << 8);
                                  v118 = v111[2] << 8;
                                  v119 = *v111;
                                  v111 += 8;
                                  v120 = *(v111 - 7) | ((v119 | (v117 << 8)) << 8);
                                  v121 = *(v111 - 3) | ((*(v111 - 4) | ((*(v111 - 5) | v118) << 8)) << 8);
                                  v122 = v121 ^ v98;
                                  v123 = v100 ^ v120 ^ (v122 - 19032);
                                  v124 = __ROR4__(v123, 15);
                                  v125 = HIDWORD(lpMem) ^ v123;
                                  v126 = (__ROR4__(v125, 7) + WORD1(lpMem) * v124) ^ v122;
                                  v127 = (v116 * __ROR4__(v126 - 1313519016, 9) - __ROR4__(v126, 10)) ^ v125;
                                  v128 = (__ROL4__(v127, 5) + HIWORD(lpMem) * __ROL4__(v127 ^ v116, 4)) ^ v126;
                                  v129 = (HIDWORD(lpMem) - (v128 ^ 0xB1B54A58)) ^ v127;
                                  v130 = (WORD1(lpMem) * (v129 - 19032) - (v129 >> 6)) ^ v128;
                                  v131 = (19032 * (v116 ^ __ROR4__(v130, 15))) ^ v129;
                                  v132 = (v116 * (HIWORD(lpMem) + __ROR4__(~v131, 3))) ^ v130;
                                  v133 = (v132 - 19032 - HIDWORD(lpMem)) ^ v131;
                                  v134 = (ullAddend * (v133 ^ HIWORD(lpMem))) ^ __ROR4__(v133, 10) ^ v132;
                                  v135 = __ROR4__(v134, 3) ^ (v116 * __ROL4__(v134 ^ 0x4A58, 6)) ^ v133;
                                  v136 = (19032 * (__ROR4__(v135, 15) - HIWORD(lpMem))) ^ v134;
                                  v137 = (v136 >> 15) ^ (19032 * __ROL4__(v136 - v116, 3)) ^ (v136 >> 1) ^ (19032 * (v136 ^ HIWORD(lpMem))) ^ v135;
                                  v138 = (WORD1(lpMem) * (v137 - v116) - (v137 >> 13)) ^ v136;
                                  v139 = __ROR4__(v138, 11) ^ (v116 * __ROR4__(-1313519016 - v138, 9)) ^ v137;
                                  v140 = (v139 + 1313519016 - HIWORD(lpMem)) ^ v138;
                                  v141 = (19032 * (v140 ^ WORD1(lpMem)) - __ROR4__(v140, 7)) ^ v139;
                                  v142 = (WORD1(lpMem) * __ROL4__(v141 ^ HIWORD(lpMem), 4) - __ROR4__(v141, 16)) ^ v140;
                                  v143 = (__ROR4__(v142, 4) + v116 * __ROR4__(-1313519016 - v142, 10)) ^ v141;
                                  v144 = __ROR4__(v143, 9) ^ (HIWORD(lpMem) * __ROR4__(v143 + 1313519016, 4)) ^ v142;
                                  v145 = (19032 * __ROL4__(HIDWORD(lpMem) ^ v144, 8) - __ROL4__(v144, 2)) ^ v143;
                                  v146 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v145, 11) - __ROR4__(v145, 12)) ^ v144;
                                  v147 = (v146 >> 8) ^ (v116 * (v146 ^ WORD1(lpMem))) ^ v145;
                                  v148 = v147 ^ 0xB1B54A58;
                                  v149 = v115 ^ v147;
                                  *(v113 - 4) = v149;
                                  v115 = v120;
                                  v150 = v114 ^ HIDWORD(lpMem) ^ v148 ^ v146;
                                  v151 = __ROR4__(v149, 8);
                                  *v113 = v150;
                                  v114 = v121;
                                  *(v113 - 5) = v151;
                                  v113 += 8;
                                  v152 = __ROR4__(v150, 8);
                                  *(v113 - 9) = v152;
                                  v153 = __ROR4__(v151, 8);
                                  *(v113 - 14) = v153;
                                  v154 = __ROR4__(v152, 8);
                                  *(v113 - 10) = v154;
                                  v155 = __ROR4__(v153, 8);
                                  v156 = __ROR4__(v154, 8);
                                  *(v113 - 15) = v155;
                                  *(v113 - 11) = v156;
                                  v98 = __ROR4__(v156, 8);
                                  v100 = __ROR4__(v155, 8);
                                  --v112;
                                }
                                while ( v112 );
                                v96 = v777;
                                v0 = 0;
                                v5 = v772;
                                v6 = (void *)v774;
                                v29 = v781;
                                v95 = v771;
                              }
                              uAddend[0] = uAugend[0];
                              pcchLength = v95;
                              *(_QWORD *)((char *)Src + v782[0]) = v96;
                              v826 = 8LL;
                              v827 = 160LL;
                              v157 = GetProcessHeap();
                              v158 = HeapAlloc(v157, 8u, 0x30uLL);
                              v774 = (ULONGLONG)v158;
                              if ( !v158 )
                              {
                                v159 = -1073741801;
                                goto LABEL_199;
                              }
                              uAugend[0] = uAddend[0];
                              *v158 = dwBytes;
                              v771 = v95;
                              v160 = GetProcessHeap();
                              v161 = HeapAlloc(v160, 8u, (unsigned int)dwBytes);
                              if ( v161 )
                              {
                                v163 = v774;
                                *(_QWORD *)(v774 + 8) = v161;
                                v164 = *(void **)(v163 + 8);
                                v774 = v163;
                                memcpy_0(v164, Src, (unsigned int)dwBytes);
                                v772 = (void *)v95;
                                v165 = v774;
                                v764 = (ULONGLONG)v29;
                                v782[0] = uAugend[0];
                                *(_DWORD *)(v774 + 16) = 160;
                                v166 = GetProcessHeap();
                                v167 = HeapAlloc(v166, 8u, 0xA0uLL);
                                if ( !v167 )
                                {
LABEL_191:
                                  v159 = -1073741801;
                                  v171 = v774;
                                  v764 = 0LL;
                                  pcchLength = *(_QWORD *)(v774 + 8);
                                  if ( pcchLength )
                                  {
                                    v172 = GetProcessHeap();
                                    HeapFree(v172, 0, (LPVOID)pcchLength);
                                    v171 = v774;
                                    *(_QWORD *)(v774 + 8) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v171 + 24);
                                  if ( pcchLength )
                                  {
                                    v173 = GetProcessHeap();
                                    HeapFree(v173, 0, (LPVOID)pcchLength);
                                    v171 = v774;
                                    *(_QWORD *)(v774 + 24) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v171 + 40);
                                  if ( pcchLength )
                                  {
                                    v174 = GetProcessHeap();
                                    HeapFree(v174, 0, (LPVOID)pcchLength);
                                    *(_QWORD *)(v774 + 40) = 0LL;
                                  }
                                  v175 = GetProcessHeap();
                                  HeapFree(v175, 0, (LPVOID)v774);
LABEL_199:
                                  v781 = v29;
                                  v177 = GetProcessHeap();
                                  HeapFree(v177, 0, Src);
                                  v178 = v764;
                                  if ( v764 )
                                  {
                                    pcchLength = *(_QWORD *)(v764 + 8);
                                    if ( pcchLength )
                                    {
                                      v179 = GetProcessHeap();
                                      HeapFree(v179, 0, (LPVOID)pcchLength);
                                      v178 = v764;
                                      *(_QWORD *)(v764 + 8) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v178 + 24);
                                    if ( pcchLength )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, (LPVOID)pcchLength);
                                      v178 = v764;
                                      *(_QWORD *)(v764 + 24) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v178 + 40);
                                    if ( pcchLength )
                                    {
                                      v181 = GetProcessHeap();
                                      HeapFree(v181, 0, (LPVOID)pcchLength);
                                      *(_QWORD *)(v764 + 40) = 0LL;
                                    }
                                    v182 = GetProcessHeap();
                                    HeapFree(v182, 0, (LPVOID)v764);
                                    v183 = (UINT *)v766;
                                    v184 = (void *)v771;
                                    v185 = uAugend[0];
                                    v781 = v29;
                                  }
                                  else
                                  {
                                    v184 = (void *)v771;
                                    v183 = (UINT *)v766;
                                    v185 = uAugend[0];
                                  }
                                  v4 = v159 | 0x10000000;
                                  Src = v184;
                                  v765[0] = v4;
                                  ullAddend = (ULONGLONG)v29;
                                  uAddend[0] = v185;
                                  v764 = (ULONGLONG)v183;
                                  if ( v4 < 0 )
                                  {
                                    goto LABEL_225;
                                  }
                                  v186 = *v183;
                                  dwBytes = (ULONGLONG)v183;
                                  v765[0] = 4;
                                  v188 = RtlUIntAdd(4u, v186, v765);
                                  if ( v188 >= 0 )
                                  {
                                    v188 = RtlUIntAdd(v765[0], v187, v765);
                                    if ( v188 >= 0 )
                                    {
                                      v188 = RtlUIntAdd(v765[0], *(_DWORD *)(v189 + 16), v765);
                                      if ( v188 >= 0 )
                                      {
                                        v188 = RtlUIntAdd(v765[0], v190, v765);
                                        if ( v188 >= 0 )
                                        {
                                          v188 = RtlUIntAdd(v765[0], *(_DWORD *)(v191 + 32), v765);
                                          if ( v188 >= 0 )
                                          {
                                            v782[0] = v765[0];
                                            v192 = v765[0];
                                            v193 = GetProcessHeap();
                                            v194 = HeapAlloc(v193, 8u, v192);
                                            v768 = (ULONGLONG)v194;
                                            if ( !v194 )
                                            {
                                              goto LABEL_223;
                                            }
                                            v774 = (ULONGLONG)v194;
                                            *v194 = *(_DWORD *)dwBytes;
                                            v195 = RtlULongLongAdd((ULONGLONG)v194, 4uLL, &v774);
                                            v29 = (void *)ullAddend;
                                            v188 = v195;
                                            *(_QWORD *)v793 = v197;
                                            v771 = (ULONGLONG)Src;
                                            v766 = v196;
                                            uAugend[0] = uAddend[0];
                                            v781 = (LPVOID)ullAddend;
                                            if ( v195 >= 0 )
                                            {
                                              memcpy_0((void *)v774, v196[1], *(unsigned int *)v196);
                                              v188 = RtlULongLongAdd(v774, *(unsigned int *)dwBytes, &v774);
                                              *(_QWORD *)v793 = v768;
                                              v766 = v198;
                                              uAugend[0] = uAddend[0];
                                              v781 = v29;
                                              v771 = (ULONGLONG)Src;
                                              if ( v188 >= 0 )
                                              {
                                                v199 = v774;
                                                *(_DWORD *)v774 = v198[4];
                                                v188 = RtlULongLongAdd(v199, 4uLL, &v774);
                                                *(_QWORD *)v793 = v201;
                                                v766 = (LPVOID)v200;
                                                uAugend[0] = uAddend[0];
                                                v781 = v29;
                                                v771 = v202;
                                                if ( v188 >= 0 )
                                                {
                                                  memcpy_0(
                                                    (void *)v774,
                                                    *(const void **)(v200 + 24),
                                                    *(unsigned int *)(v200 + 16));
                                                  v188 = RtlULongLongAdd(v774, *(unsigned int *)(dwBytes + 16), &v774);
                                                  *(_QWORD *)v793 = v768;
                                                  v766 = v203;
                                                  uAugend[0] = uAddend[0];
                                                  v781 = v29;
                                                  v771 = (ULONGLONG)Src;
                                                  if ( v188 >= 0 )
                                                  {
                                                    v204 = v774;
                                                    *(_DWORD *)v774 = v203[8];
                                                    v188 = RtlULongLongAdd(v204, 4uLL, &v774);
                                                    *(_QWORD *)v793 = v206;
                                                    v766 = (LPVOID)v205;
                                                    uAugend[0] = uAddend[0];
                                                    v781 = v29;
                                                    v771 = v207;
                                                    if ( v188 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        (void *)v774,
                                                        *(const void **)(v205 + 40),
                                                        *(unsigned int *)(v205 + 32));
                                                      v188 = RtlULongLongAdd(
                                                               v774,
                                                               *(unsigned int *)(dwBytes + 32),
                                                               &v774);
                                                      uAugend[0] = uAddend[0];
                                                      *(_QWORD *)v793 = v768;
                                                      v771 = (ULONGLONG)Src;
                                                      v766 = (LPVOID)v764;
                                                      v781 = v29;
                                                      if ( v188 >= 0 )
                                                      {
                                                        v769 = (LPVOID)v768;
                                                        v184 = Src;
                                                        puResult = v782[0];
                                                        v208 = uAddend[0];
                                                        v766 = (LPVOID)v764;
                                                        v781 = v29;
                                                        v771 = (ULONGLONG)Src;
                                                        goto LABEL_260;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v226 = GetProcessHeap();
                                            HeapFree(v226, 0, *(LPVOID *)v793);
                                            v184 = (void *)v771;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v208 = uAugend[0];
LABEL_260:
                                  v4 = v188 | 0x10000000;
                                  v765[0] = v4;
                                  if ( v4 < 0 )
                                  {
                                    goto LABEL_225;
                                  }
                                  v806 = 8;
                                  v227 = RtlUIntAdd(8u, v208, &v806);
                                  v4 = v227 | 0x10000000;
                                  v765[0] = v227 | 0x10000000;
                                  if ( v227 < 0 )
                                  {
                                    goto LABEL_225;
                                  }
                                  v231 = (v806 + 7) & 0xFFFFFFF8;
                                  if ( v231 < v806 )
                                  {
                                    v4 = -1073741675;
LABEL_383:
                                    v765[0] = v4;
                                    goto LABEL_225;
                                  }
                                  v810 = (v806 + 7) & 0xFFFFFFF8;
                                  v769 = v230;
                                  v771 = (ULONGLONG)v184;
                                  v766 = v229;
                                  v765[0] = RtlUIntAdd(v231, v228, &v810);
                                  v4 = v765[0];
                                  if ( (v765[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_225;
                                  }
                                  v766 = v232;
                                  v771 = (ULONGLONG)v184;
                                  v769 = v233;
                                  if ( !ullAugend )
                                  {
                                    goto LABEL_285;
                                  }
                                  v766 = v232;
                                  v771 = (ULONGLONG)v184;
                                  v769 = v233;
                                  if ( v787[0] <= 1 )
                                  {
                                    goto LABEL_285;
                                  }
                                  v234 = (_DWORD *)ullAugend;
                                  v764 = ullAugend;
                                  v782[0] = 0;
                                  v781 = v29;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v234;
                                    v765[0] = RtlULongLongAdd((ULONGLONG)v234, 4uLL, &v764);
                                    v4 = v765[0];
                                    if ( (v765[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_225;
                                    }
                                    v765[0] = RtlULongLongAdd(v764, (unsigned int)ullAddend, &v764);
                                    v4 = v765[0];
                                    if ( (v765[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_225;
                                    }
                                    v234 = (_DWORD *)v764;
                                    ++v782[0];
                                  }
                                  while ( !v782[0] );
                                  v793[0] = *(_DWORD *)v764;
                                  v765[0] = RtlULongLongAdd(v764, 4uLL, &v764);
                                  v4 = v765[0];
                                  if ( (v765[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_225;
                                  }
                                  if ( !ullAugend || v787[0] <= 2 )
                                  {
LABEL_285:
                                    v4 = -1073741811;
                                    goto LABEL_383;
                                  }
                                  v235 = (_DWORD *)ullAugend;
                                  v764 = ullAugend;
                                  v782[0] = 0;
                                  do
                                  {
                                    LODWORD(ullAddend) = *v235;
                                    v765[0] = RtlULongLongAdd((ULONGLONG)v235, 4uLL, &v764);
                                    v4 = v765[0];
                                    if ( (v765[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_225;
                                    }
                                    v765[0] = RtlULongLongAdd(v764, (unsigned int)ullAddend, &v764);
                                    v4 = v765[0];
                                    if ( (v765[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_225;
                                    }
                                    v235 = (_DWORD *)v764;
                                    ++v782[0];
                                  }
                                  while ( v782[0] < 2 );
                                  LODWORD(ullAddend) = *(_DWORD *)v764;
                                  v765[0] = RtlULongLongAdd(v764, 4uLL, &v764);
                                  v4 = v765[0];
                                  if ( (v765[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_225;
                                  }
                                  uAugend[0] = 4;
                                  v765[0] = RtlUIntAdd(4u, v810, uAugend);
                                  v4 = v765[0];
                                  if ( (v765[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_286;
                                  }
                                  v765[0] = RtlUIntAdd(uAugend[0], v236, uAugend);
                                  v4 = v765[0];
                                  if ( (v765[0] & 0x80000000) != 0
                                    || (v765[0] = RtlUIntAdd(uAugend[0], v793[0], uAugend),
                                        v4 = v765[0],
                                        (v765[0] & 0x80000000) != 0)
                                    || (v765[0] = RtlUIntAdd(uAugend[0], 4u, uAugend),
                                        v4 = v765[0],
                                        (v765[0] & 0x80000000) != 0)
                                    || (v765[0] = RtlUIntAdd(uAugend[0], ullAddend, uAugend),
                                        v4 = v765[0],
                                        (v765[0] & 0x80000000) != 0) )
                                  {
LABEL_286:
                                    if ( v4 < 0 )
                                    {
                                      goto LABEL_225;
                                    }
                                    v239 = v817;
                                  }
                                  else
                                  {
                                    v239 = uAugend[0];
                                  }
                                  v778 = v239;
                                  if ( v239 > 0x400000 )
                                  {
                                    v4 = -2147418113;
                                    goto LABEL_383;
                                  }
                                  Src = v238;
                                  ullAddend = (ULONGLONG)v184;
                                  lpMem = v29;
                                  v772 = v5;
                                  v774 = (ULONGLONG)v6;
                                  v764 = v237;
                                  v240 = GetProcessHeap();
                                  v241 = HeapAlloc(v240, 8u, v239);
                                  if ( v241 )
                                  {
                                    v242 = v241;
                                    v770 = v241;
                                    v243 = Src;
                                    if ( !Src )
                                    {
                                      v4 = -2147024809;
                                      v184 = (void *)ullAddend;
                                      v766 = (LPVOID)v764;
                                      v771 = ullAddend;
                                      v770 = v242;
LABEL_295:
                                      v765[0] = v4;
                                      v769 = v243;
                                      goto LABEL_225;
                                    }
                                    v822[0] = Src;
                                    v822[1] = v242;
                                    v823 = puResult;
                                    v824 = v239;
                                    v825 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v245 = ProcAddress(134LL, v822);
                                      v246 = v778;
                                      v4 = v245 | 0x10000000;
                                      v765[0] = v245 | 0x10000000;
                                      if ( v245 >= 0 )
                                      {
                                        v246 = v824;
                                        v247 = v29;
                                        v248 = Src;
                                        v249 = v5;
                                        v250 = ullAddend;
                                        v251 = v6;
                                        goto LABEL_312;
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
                                      v246 = v778;
                                      if ( v4 >= 0 )
                                      {
                                        v4 = -2147467259;
                                      }
                                      v765[0] = v4;
                                    }
                                    if ( v4 == -805306333 )
                                    {
                                      v4 = -2147024774;
                                      v184 = (void *)ullAddend;
                                      v253 = Src;
                                      v766 = (LPVOID)v764;
LABEL_308:
                                      v771 = (ULONGLONG)v184;
                                      goto LABEL_310;
                                    }
                                    v251 = v6;
                                    v248 = Src;
                                    v249 = v5;
                                    v766 = (LPVOID)v764;
                                    v247 = v29;
                                    v250 = ullAddend;
                                    v771 = ullAddend;
                                    v184 = (void *)ullAddend;
                                    v769 = Src;
                                    if ( v4 < 0 )
                                    {
                                      goto LABEL_225;
                                    }
LABEL_312:
                                    pcchLength = 0LL;
                                    if ( v246 < 4 )
                                    {
                                      v4 = -805306306;
                                      v29 = lpMem;
                                      v6 = v251;
                                      v184 = (void *)v250;
LABEL_315:
                                      v5 = v249;
                                      v766 = (LPVOID)v764;
                                      v771 = v250;
LABEL_318:
                                      v765[0] = v4;
                                      v769 = v248;
                                      goto LABEL_225;
                                    }
                                    v29 = v247;
                                    v6 = (void *)v774;
                                    v254 = *(unsigned int *)v770;
                                    *(_QWORD *)v765 = (char *)v770 + 4;
                                    v184 = (void *)v250;
                                    v793[0] = v254;
                                    if ( (char *)v770 + 4 < v770 )
                                    {
                                      v4 = -805306219;
                                      goto LABEL_315;
                                    }
                                    v255 = (void *)v764;
                                    v253 = v248;
                                    v5 = v772;
                                    v771 = v250;
                                    v769 = v248;
                                    v766 = (LPVOID)v764;
                                    if ( v246 - 4 < (unsigned int)v254 )
                                    {
                                      v4 = -805306306;
                                    }
                                    else
                                    {
                                      Size = v254;
                                      v256 = (UINT *)(*(_QWORD *)v765 + (unsigned int)v254);
                                      *(_QWORD *)uAugend = v256;
                                      if ( (unsigned __int64)v256 >= *(_QWORD *)v765 )
                                      {
                                        if ( (unsigned int)v254 < 0xFFFFFFFC )
                                        {
                                          if ( v246 - ((_DWORD)v254 + 4) < 4 )
                                          {
                                            goto LABEL_338;
                                          }
                                          v769 = v248;
                                          v771 = v250;
                                          v766 = (LPVOID)v764;
                                          v257 = *v256;
                                          v778 = *v256;
                                          if ( v256 + 1 < v256 )
                                          {
                                            goto LABEL_449;
                                          }
                                          puResult = v254 + 8;
                                          if ( (int)v254 + 8 >= (unsigned int)(v254 + 4) )
                                          {
                                            if ( v246 - puResult < (unsigned int)v257 )
                                            {
                                              goto LABEL_338;
                                            }
                                            v783 = v257;
                                            v769 = v253;
                                            v771 = v250;
                                            v766 = (LPVOID)v764;
                                            v768 = *(_QWORD *)uAugend + 4LL + v257;
                                            if ( v768 < *(_QWORD *)uAugend + 4LL )
                                            {
                                              goto LABEL_449;
                                            }
                                            v258 = puResult;
                                            v259 = puResult + v257;
                                            puResult = v259;
                                            if ( v259 >= v258 )
                                            {
                                              if ( v246 - v259 < 4 )
                                              {
                                                goto LABEL_338;
                                              }
                                              v769 = v253;
                                              v771 = (ULONGLONG)v184;
                                              v766 = (LPVOID)v764;
                                              v260 = *(_DWORD *)v768;
                                              uAddend[0] = *(_DWORD *)v768;
                                              v764 = v768 + 4;
                                              if ( v768 + 4 >= v768 )
                                              {
                                                v782[0] = puResult + 4;
                                                if ( puResult + 4 >= puResult )
                                                {
                                                  v797 = (ULONGLONG)v253;
                                                  v799 = (ULONGLONG)v184;
                                                  dwBytes = (ULONGLONG)v255;
                                                  Src = v770;
                                                  if ( v246 - v782[0] >= v260 )
                                                  {
                                                    v771 = (ULONGLONG)v184;
                                                    LODWORD(ullAddend) = v782[0] + v260;
                                                    if ( v782[0] + v260 >= v782[0] )
                                                    {
                                                      v766 = (LPVOID)dwBytes;
                                                      v261 = Src;
                                                      v769 = v253;
                                                      v770 = Src;
                                                      v781 = v29;
                                                      if ( v246 != (_DWORD)ullAddend )
                                                      {
LABEL_337:
                                                        v770 = v261;
                                                        v4 = -805306306;
                                                        v766 = (LPVOID)dwBytes;
                                                        v765[0] = -805306306;
                                                        v771 = (ULONGLONG)v184;
                                                        v769 = v253;
                                                        goto LABEL_225;
                                                      }
                                                      if ( (unsigned int)v254 + v260 + v778 + 12LL != v246 )
                                                      {
                                                        v261 = Src;
                                                        goto LABEL_337;
                                                      }
                                                      v262 = GetProcessHeap();
                                                      v263 = HeapAlloc(v262, 8u, 0x30uLL);
                                                      lpMem = v263;
                                                      v264 = (unsigned int *)v263;
                                                      if ( !v263 )
                                                      {
                                                        v4 = -805306345;
                                                        v770 = Src;
                                                        v766 = (LPVOID)dwBytes;
                                                        v184 = (void *)v799;
                                                        v771 = v799;
                                                        v243 = (void *)v797;
                                                        goto LABEL_295;
                                                      }
                                                      v265 = 0;
                                                      if ( *(_QWORD *)v765 )
                                                      {
                                                        *(_DWORD *)v263 = v793[0];
                                                        v266 = GetProcessHeap();
                                                        v267 = HeapAlloc(v266, 8u, Size);
                                                        if ( !v267 )
                                                        {
                                                          goto LABEL_351;
                                                        }
                                                        *((_QWORD *)lpMem + 1) = v267;
                                                        memcpy_0(v267, *(const void **)v765, Size);
                                                        v264 = (unsigned int *)lpMem;
                                                        v268 = v764;
                                                      }
                                                      else
                                                      {
                                                        v268 = v764;
                                                        *(_DWORD *)v263 = 0;
                                                        v764 = v268;
                                                        v263[1] = 0LL;
                                                      }
                                                      v781 = v29;
                                                      v772 = v5;
                                                      v774 = (ULONGLONG)v6;
                                                      lpMem = v264;
                                                      if ( *(_QWORD *)uAugend == -4LL )
                                                      {
                                                        v272 = v766;
                                                        v273 = v769;
                                                        v271 = v770;
                                                        v264[4] = 0;
                                                        *((_QWORD *)v264 + 3) = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v264[4] = v778;
                                                        v269 = GetProcessHeap();
                                                        v270 = HeapAlloc(v269, 8u, v783);
                                                        if ( !v270 )
                                                        {
                                                          goto LABEL_351;
                                                        }
                                                        *((_QWORD *)lpMem + 3) = v270;
                                                        v265 = 0;
                                                        memcpy_0(v270, (const void *)(*(_QWORD *)uAugend + 4LL), v783);
                                                        v264 = (unsigned int *)lpMem;
                                                        v268 = v764;
                                                        v271 = v770;
                                                        v272 = v766;
                                                        v273 = v769;
                                                        v774 = (ULONGLONG)v6;
                                                        v772 = v5;
                                                        v781 = v29;
                                                      }
                                                      if ( !v268 )
                                                      {
                                                        v264[8] = 0;
                                                        *((_QWORD *)v264 + 5) = 0LL;
                                                        goto LABEL_359;
                                                      }
                                                      v274 = uAddend[0];
                                                      v264[8] = uAddend[0];
                                                      v275 = v274;
                                                      v783 = v274;
                                                      v276 = GetProcessHeap();
                                                      v277 = HeapAlloc(v276, 8u, v275);
                                                      if ( v277 )
                                                      {
                                                        *((_QWORD *)lpMem + 5) = v277;
                                                        v265 = 0;
                                                        memcpy_0(v277, (const void *)v764, v783);
                                                        v271 = v770;
                                                        v272 = v766;
                                                        v264 = (unsigned int *)lpMem;
                                                        v273 = v769;
                                                        v774 = (ULONGLONG)v6;
                                                        v772 = v5;
                                                        v781 = v29;
LABEL_359:
                                                        pcchLength = (size_t)v264;
                                                        goto LABEL_360;
                                                      }
LABEL_351:
                                                      v265 = -1073741801;
                                                      v278 = lpMem;
                                                      v783 = *((_QWORD *)lpMem + 1);
                                                      if ( v783 )
                                                      {
                                                        v279 = GetProcessHeap();
                                                        HeapFree(v279, 0, (LPVOID)v783);
                                                        v278 = lpMem;
                                                        *((_QWORD *)lpMem + 1) = 0LL;
                                                      }
                                                      v783 = v278[3];
                                                      if ( v783 )
                                                      {
                                                        v280 = GetProcessHeap();
                                                        HeapFree(v280, 0, (LPVOID)v783);
                                                        v278 = lpMem;
                                                        *((_QWORD *)lpMem + 3) = 0LL;
                                                      }
                                                      v783 = v278[5];
                                                      if ( v783 )
                                                      {
                                                        v281 = GetProcessHeap();
                                                        HeapFree(v281, 0, (LPVOID)v783);
                                                        *((_QWORD *)lpMem + 5) = 0LL;
                                                      }
                                                      v282 = GetProcessHeap();
                                                      HeapFree(v282, 0, lpMem);
                                                      v272 = v766;
                                                      v264 = 0LL;
                                                      v273 = v769;
                                                      v271 = v770;
LABEL_360:
                                                      v184 = (void *)v771;
                                                      v768 = v771;
                                                      Src = v273;
                                                      v797 = (ULONGLONG)v29;
                                                      v796 = v272;
                                                      v799 = (ULONGLONG)v271;
                                                      puResult = v265;
                                                      if ( v265 < 0 )
                                                      {
                                                        v784 = 0LL;
                                                        v283 = 0LL;
                                                        v770 = v271;
                                                        v766 = v272;
                                                        v774 = (ULONGLONG)v6;
                                                        v772 = v5;
                                                        v781 = v29;
                                                        v769 = v273;
                                                        if ( v264 )
                                                        {
                                                          v284 = (_QWORD *)pcchLength;
                                                          v285 = *(void **)(pcchLength + 8);
                                                          if ( v285 )
                                                          {
                                                            v286 = GetProcessHeap();
                                                            HeapFree(v286, 0, v285);
                                                            v284[1] = 0LL;
                                                          }
                                                          v287 = (void *)v284[3];
                                                          if ( v287 )
                                                          {
                                                            v288 = GetProcessHeap();
                                                            HeapFree(v288, 0, v287);
                                                            v284[3] = 0LL;
                                                          }
                                                          v289 = (void *)v284[5];
                                                          if ( v289 )
                                                          {
                                                            v290 = GetProcessHeap();
                                                            HeapFree(v290, 0, v289);
                                                            v284[5] = 0LL;
                                                          }
                                                          v291 = GetProcessHeap();
                                                          HeapFree(v291, 0, v284);
                                                          v283 = 0LL;
                                                          v29 = (void *)v797;
                                                          v184 = (void *)v768;
                                                          v265 = puResult;
                                                          v770 = (LPVOID)v799;
                                                          v766 = v796;
                                                          v769 = Src;
                                                          v784 = 0LL;
                                                          v774 = (ULONGLONG)v6;
                                                          v772 = v5;
                                                          v781 = (LPVOID)v797;
                                                          v771 = v768;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v283 = v264;
                                                        v784 = v264;
                                                      }
                                                      v4 = v265 | 0x10000000;
                                                      v765[0] = v4;
                                                      if ( v4 >= 0 )
                                                      {
                                                        if ( !v283 || (Size = *((_QWORD *)v283 + 1)) == 0 || !*v283 )
                                                        {
                                                          v4 = -805306355;
                                                          goto LABEL_383;
                                                        }
                                                        dwBytes = *v283 - 8LL;
                                                        v292 = dwBytes;
                                                        v293 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes);
                                                        v783 = (SIZE_T)v293;
                                                        if ( !v293 )
                                                        {
                                                          goto LABEL_403;
                                                        }
                                                        v295 = Size;
                                                        v296 = v293;
                                                        Src = v293;
                                                        LOBYTE(v294) = 0;
                                                        v777 = 0;
                                                        v830 = 0x7F1137FAB69605ELL;
                                                        pcchLength = v292 & 7;
                                                        v764 = Size;
                                                        if ( (v292 & 7) == 0 )
                                                        {
                                                          v310 = 0;
                                                          v782[0] = -1;
                                                          v309 = 0;
                                                          v301 = 0;
LABEL_395:
                                                          pcchLength = dwBytes >> 3;
                                                          if ( dwBytes >> 3 )
                                                          {
                                                            v311 = v296 + 7;
                                                            v312 = v782[0];
                                                            v313 = (unsigned __int8 *)(v295 + 2);
                                                            v314 = HIDWORD(v830);
                                                            uAugend[0] = WORD2(v830);
                                                            LODWORD(ullAddend) = HIDWORD(v830) ^ 0xAB69605E;
                                                            v315 = pcchLength;
                                                            v316 = HIDWORD(v830) ^ 0xAB69605E;
                                                            v793[0] = WORD1(v830);
                                                            uAddend[0] = 24670;
                                                            do
                                                            {
                                                              v317 = *(v313 - 1) | (*(v313 - 2) << 8);
                                                              v318 = v313[2] << 8;
                                                              v319 = *v313;
                                                              v313 += 8;
                                                              v320 = *(v313 - 7) | ((v319 | (v317 << 8)) << 8);
                                                              v321 = v320 ^ v301;
                                                              v322 = *(v313 - 3) | ((*(v313 - 4) | ((*(v313 - 5) | v318) << 8)) << 8);
                                                              v323 = v316 ^ v321 ^ v322 ^ v309;
                                                              v324 = (__ROL4__(v323, 10)
                                                                    + uAugend[0] * __ROL4__(v323 + 1419157410, 5)) ^ v321;
                                                              v325 = (WORD1(v830) * __ROR4__(v314 + v324, 9)
                                                                    - __ROL4__(v324, 2)) ^ v323;
                                                              v326 = (uAddend[0] * (v325 - uAugend[0]) - (v325 >> 13)) ^ v324;
                                                              v327 = (HIWORD(v830) * __ROL4__(WORD1(v830) ^ v326, 6)
                                                                    - __ROL4__(v326, 2)) ^ v325;
                                                              v328 = (v314 - (v327 ^ 0xAB69605E)) ^ v326;
                                                              v329 = (v793[0] * (uAugend[0] ^ v328)) ^ __ROR4__(v328, 6) ^ v327;
                                                              v330 = (__ROL4__(v329, 2)
                                                                    + uAddend[0] * __ROR4__(v314 + v329, 15)) ^ v328;
                                                              v331 = (HIWORD(v830) * __ROR4__(v330 + 1419157410, 14)
                                                                    - __ROL4__(v330, 8)) ^ v329;
                                                              v332 = __ROR4__(v331, 10) ^ (uAugend[0]
                                                                                         * __ROR4__(
                                                                                             v331 ^ 0xAB69605E,
                                                                                             12)) ^ v330;
                                                              v333 = (v332 >> 10) ^ (WORD1(v830) * (HIWORD(v830) ^ v332)) ^ v331;
                                                              v334 = (HIWORD(v830) * (uAddend[0] + __ROR4__(~v333, 5))) ^ v332;
                                                              v335 = (v334 - HIWORD(v830)) ^ 0xAB69605E ^ v333;
                                                              v336 = ((v335 >> 2)
                                                                    + uAugend[0] * __ROL4__(HIWORD(v830) ^ v335, 2)) ^ v334;
                                                              v337 = (__ROL4__(v336, 7)
                                                                    + WORD1(v830) * __ROR4__(v336 - v314, 6)) ^ v335;
                                                              v338 = (uAddend[0] * (uAugend[0] ^ v337)
                                                                    + __ROR4__(v337, 9)) ^ v336;
                                                              v339 = (__ROL4__(v338, 7)
                                                                    + HIWORD(v830) * __ROL4__(WORD1(v830) ^ v338, 5)) ^ v337;
                                                              v340 = v316 ^ v339 ^ v338;
                                                              v341 = (uAugend[0] * (__ROR4__(v340, 3) - WORD1(v830))) ^ v339;
                                                              v342 = (uAddend[0] * __ROR4__(v341 - v314, 1)
                                                                    - __ROR4__(v341, 6)) ^ v340;
                                                              v343 = (__ROL4__(v342, 14)
                                                                    + HIWORD(v830) * __ROL4__(v342 - 1419157410, 3)) ^ v341;
                                                              v344 = (uAugend[0] * __ROL4__(v343 - 1419157410, 15)
                                                                    - __ROR4__(v343, 14)) ^ v342;
                                                              v345 = (v344 >> 3) ^ (WORD1(v830) * (uAddend[0] ^ v344)) ^ v343;
                                                              v346 = v345 ^ v314;
                                                              v347 = v345;
                                                              v348 = v312 ^ v345;
                                                              v312 = v322;
                                                              v349 = v310 ^ __ROL4__(v347, 2) ^ (uAddend[0]
                                                                                               * __ROL4__(v346, 4));
                                                              v310 = v320;
                                                              v350 = v349 ^ v344;
                                                              *(v311 - 4) = v350;
                                                              *v311 = v348;
                                                              v311 += 8;
                                                              v351 = __ROR4__(v350, 8);
                                                              *(v311 - 13) = v351;
                                                              v352 = __ROR4__(v348, 8);
                                                              *(v311 - 9) = v352;
                                                              v353 = __ROR4__(v351, 8);
                                                              *(v311 - 14) = v353;
                                                              v354 = __ROR4__(v352, 8);
                                                              *(v311 - 10) = v354;
                                                              v355 = __ROR4__(v353, 8);
                                                              v356 = __ROR4__(v354, 8);
                                                              *(v311 - 15) = v355;
                                                              *(v311 - 11) = v356;
                                                              v309 = __ROR4__(v356, 8);
                                                              v301 = __ROR4__(v355, 8);
                                                              --v315;
                                                            }
                                                            while ( v315 );
                                                            v294 = v777;
                                                            v5 = v772;
                                                            v0 = 0;
                                                            v6 = (void *)v774;
                                                            v29 = v781;
                                                          }
                                                          for ( i = 0LL; i < dwBytes; ++i )
                                                          {
                                                            LOBYTE(v294) = *(_BYTE *)(i + v783) ^ v294;
                                                          }
                                                          *(_QWORD *)uAugend = v766;
                                                          ullAddend = v771;
                                                          v774 = (ULONGLONG)v769;
                                                          lpMem = v29;
                                                          *(_QWORD *)v782 = v770;
                                                          if ( (unsigned __int8)v294 != *(_QWORD *)(dwBytes + Size) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v783, (void *)v294);
LABEL_403:
                                                            v4 = -805306367;
                                                            v830 = 0LL;
                                                            v765[0] = -805306367;
                                                            goto LABEL_224;
                                                          }
                                                          uAddend[0] = 0;
                                                          *(_QWORD *)v765 = v783;
                                                          if ( (unsigned int)dwBytes < 4 )
                                                          {
                                                            v358 = STATUS_DATA_ERROR;
                                                            v184 = (void *)ullAddend;
                                                            v771 = ullAddend;
                                                            v830 = v783;
                                                            v766 = *(LPVOID *)uAugend;
                                                            goto LABEL_382;
                                                          }
                                                          v793[0] = *(_DWORD *)v783;
                                                          v358 = RtlULongLongAdd(v783, 4uLL, (ULONGLONG *)v765);
                                                          v770 = v359;
                                                          v184 = (void *)ullAddend;
                                                          v766 = *(LPVOID *)uAugend;
                                                          v769 = (LPVOID)v774;
                                                          v830 = v360;
                                                          v784 = v361;
                                                          v771 = ullAddend;
                                                          if ( v358 < 0 )
                                                          {
                                                            goto LABEL_382;
                                                          }
                                                          v358 = RtlUIntAdd(0, 4u, uAddend);
                                                          v769 = (LPVOID)v774;
                                                          v830 = v363;
                                                          v784 = v362;
                                                          v770 = *(LPVOID *)v782;
                                                          v766 = *(LPVOID *)uAugend;
                                                          v771 = (ULONGLONG)v184;
                                                          if ( v358 < 0 )
                                                          {
                                                            goto LABEL_382;
                                                          }
                                                          if ( (unsigned int)(dwBytes - uAddend[0]) < 4 )
                                                          {
                                                            v770 = *(LPVOID *)v782;
                                                            v766 = *(LPVOID *)uAugend;
LABEL_415:
                                                            v358 = STATUS_DATA_ERROR;
                                                            v769 = (LPVOID)v774;
                                                            v784 = v362;
                                                            v830 = v363;
                                                            v771 = (ULONGLONG)v184;
                                                            goto LABEL_382;
                                                          }
                                                          v778 = **(_DWORD **)v765;
                                                          v358 = RtlULongLongAdd(
                                                                   *(ULONGLONG *)v765,
                                                                   4uLL,
                                                                   (ULONGLONG *)v765);
                                                          v830 = v364;
                                                          v770 = *(LPVOID *)v782;
                                                          v766 = *(LPVOID *)uAugend;
                                                          v769 = (LPVOID)v774;
                                                          v784 = v365;
                                                          v771 = (ULONGLONG)v184;
                                                          if ( v358 < 0 )
                                                          {
                                                            goto LABEL_382;
                                                          }
                                                          v358 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                                                          v769 = (LPVOID)v774;
                                                          v830 = v363;
                                                          v784 = v362;
                                                          v770 = *(LPVOID *)v782;
                                                          v766 = *(LPVOID *)uAugend;
                                                          v771 = (ULONGLONG)v184;
                                                          if ( v358 < 0 )
                                                          {
                                                            goto LABEL_382;
                                                          }
                                                          if ( (int)dwBytes - uAddend[0] < v778 )
                                                          {
                                                            v770 = *(LPVOID *)v782;
                                                            v766 = *(LPVOID *)uAugend;
                                                          }
                                                          else
                                                          {
                                                            v358 = RtlUIntAdd(uAddend[0], v778, uAddend);
                                                            v184 = (void *)ullAddend;
                                                            v769 = (LPVOID)v774;
                                                            v830 = v363;
                                                            v784 = v362;
                                                            v770 = *(LPVOID *)v782;
                                                            v766 = *(LPVOID *)uAugend;
                                                            v771 = ullAddend;
                                                            if ( v358 < 0 )
                                                            {
                                                              goto LABEL_382;
                                                            }
                                                            if ( (unsigned int)dwBytes + v363 >= (unsigned __int64)v778
                                                                                               + *(_QWORD *)v765
                                                              && v363 + (unsigned int)dwBytes - *(_QWORD *)v765 - v778 < 8 )
                                                            {
                                                              v358 = 0;
                                                              v29 = lpMem;
                                                              v771 = ullAddend;
                                                              v769 = (LPVOID)v774;
                                                              Size = 0LL;
                                                              puResult = 0;
                                                              v830 = v363;
                                                              v784 = v362;
                                                              v770 = *(LPVOID *)v782;
                                                              v766 = *(LPVOID *)uAugend;
                                                              v781 = lpMem;
                                                              if ( *(_QWORD *)v765 )
                                                              {
                                                                *(_QWORD *)uAddend = *(_QWORD *)v765;
                                                                v358 = RtlULongLongAdd(*(ULONGLONG *)v765, v778, &v768);
                                                                v769 = (LPVOID)v774;
                                                                v771 = ullAddend;
                                                                v830 = v367;
                                                                v784 = v366;
                                                                v770 = *(LPVOID *)v782;
                                                                v766 = *(LPVOID *)uAugend;
                                                                v781 = v29;
                                                                if ( v358 < 0 )
                                                                {
LABEL_380:
                                                                  v29 = v781;
LABEL_381:
                                                                  v184 = (void *)v771;
LABEL_382:
                                                                  v4 = v358 | 0x10000000;
                                                                  goto LABEL_383;
                                                                }
                                                                v184 = (void *)ullAddend;
                                                                v771 = ullAddend;
                                                                v769 = (LPVOID)v774;
                                                                v830 = v367;
                                                                v784 = v366;
                                                                v770 = *(LPVOID *)v782;
                                                                v766 = *(LPVOID *)uAugend;
                                                                v781 = v29;
                                                                if ( *(_QWORD *)uAddend < v768 )
                                                                {
                                                                  v368 = v366;
                                                                  v830 = v367;
                                                                  v369 = *(_QWORD *)v782;
                                                                  v769 = (LPVOID)v774;
                                                                  v370 = *(_QWORD *)uAugend;
                                                                  v784 = v368;
                                                                  v770 = *(LPVOID *)v782;
                                                                  v766 = *(LPVOID *)uAugend;
                                                                  v781 = v29;
                                                                  v771 = ullAddend;
                                                                  while ( 1 )
                                                                  {
                                                                    v764 = v369;
                                                                    v774 = v370;
                                                                    dwBytes = (ULONGLONG)v368;
                                                                    Src = (void *)v830;
                                                                    v358 = RtlULongLongAdd(
                                                                             *(ULONGLONG *)uAddend,
                                                                             4uLL,
                                                                             &v797);
                                                                    if ( v358 < 0 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    if ( v797 > v768 )
                                                                    {
                                                                      goto LABEL_434;
                                                                    }
                                                                    v358 = RtlUIntAdd(4u, *v371, (UINT *)&ullAddend);
                                                                    if ( v358 < 0 )
                                                                    {
                                                                      goto LABEL_382;
                                                                    }
                                                                    v358 = RtlULongLongAdd(
                                                                             v372,
                                                                             (unsigned int)ullAddend,
                                                                             &v799);
                                                                    v781 = v29;
                                                                    v830 = (ULONGLONG)Src;
                                                                    v784 = (LPVOID)dwBytes;
                                                                    v770 = (LPVOID)v764;
                                                                    v766 = (LPVOID)v774;
                                                                    v771 = (ULONGLONG)v184;
                                                                    v769 = v373;
                                                                    if ( v358 < 0 )
                                                                    {
                                                                      goto LABEL_380;
                                                                    }
                                                                    v374 = v799;
                                                                    v375 = v768;
                                                                    *(_QWORD *)uAddend = v799;
                                                                    v771 = (ULONGLONG)v184;
                                                                    v769 = v373;
                                                                    v830 = (ULONGLONG)Src;
                                                                    if ( v799 > v768 )
                                                                    {
                                                                      v358 = STATUS_INVALID_PARAMETER;
                                                                      v784 = (LPVOID)dwBytes;
                                                                      v770 = (LPVOID)v764;
                                                                      v766 = (LPVOID)v774;
                                                                      goto LABEL_382;
                                                                    }
                                                                    ++puResult;
                                                                    v368 = (void *)dwBytes;
                                                                    v369 = v764;
                                                                    v370 = v774;
                                                                    v784 = (LPVOID)dwBytes;
                                                                    v770 = (LPVOID)v764;
                                                                    v766 = (LPVOID)v774;
                                                                    v781 = v29;
                                                                    if ( v799 >= v768 )
                                                                    {
                                                                      v830 = (ULONGLONG)Src;
                                                                      v770 = (LPVOID)v764;
                                                                      v784 = (LPVOID)dwBytes;
                                                                      v766 = (LPVOID)v774;
                                                                      v781 = v29;
                                                                      v771 = (ULONGLONG)v184;
                                                                      v769 = v373;
                                                                      goto LABEL_436;
                                                                    }
                                                                  }
LABEL_445:
                                                                  if ( v358 >= 0 )
                                                                  {
                                                                    v29 = v781;
                                                                    if ( v793[0] != LODWORD(v805[0]) )
                                                                    {
                                                                      v358 = STATUS_DATA_ERROR;
                                                                    }
                                                                    goto LABEL_381;
                                                                  }
                                                                  goto LABEL_380;
                                                                }
                                                                v374 = *(_QWORD *)uAddend;
                                                                v375 = v768;
LABEL_436:
                                                                if ( v374 != v375 )
                                                                {
LABEL_434:
                                                                  v358 = STATUS_INVALID_PARAMETER;
                                                                  goto LABEL_382;
                                                                }
                                                              }
                                                              v376 = v778;
                                                              if ( v778 )
                                                              {
                                                                v377 = GetProcessHeap();
                                                                Size = (SIZE_T)HeapAlloc(v377, 8u, v778);
                                                                v378 = (void *)Size;
                                                                if ( !Size )
                                                                {
                                                                  v358 = STATUS_NO_MEMORY;
                                                                  goto LABEL_381;
                                                                }
                                                                v376 = v778;
                                                                v358 = 0;
                                                              }
                                                              else
                                                              {
                                                                v378 = 0LL;
                                                              }
                                                              if ( *(_QWORD *)v765 )
                                                              {
                                                                memcpy_0(v378, *(const void **)v765, v376);
                                                              }
                                                              v805[1] = Size;
                                                              LODWORD(v805[0]) = puResult;
                                                              goto LABEL_445;
                                                            }
                                                            v29 = lpMem;
                                                            v770 = *(LPVOID *)v782;
                                                            v766 = *(LPVOID *)uAugend;
                                                          }
                                                          v184 = (void *)ullAddend;
                                                          goto LABEL_415;
                                                        }
                                                        uAddend[0] = 0;
                                                        v294 = 0LL;
                                                        v297 = (unsigned __int8 *)v764;
                                                        puResult = 56;
                                                        do
                                                        {
                                                          v298 = *v297++;
                                                          v778 = v298;
                                                          v299 = puResult;
                                                          if ( uAddend[0] >= 4 )
                                                          {
                                                            v778 <<= puResult;
                                                            v0 |= v778;
                                                          }
                                                          else
                                                          {
                                                            v778 <<= puResult - 32;
                                                            v294 = v778 | (unsigned int)v294;
                                                            v299 = puResult;
                                                          }
                                                          ++uAddend[0];
                                                          puResult = v299 - 8;
                                                        }
                                                        while ( (int)uAddend[0] < (int)pcchLength );
                                                        v300 = v294;
                                                        v782[0] = v0;
                                                        v778 = v294;
                                                        LOBYTE(v294) = v777;
                                                        v301 = v300 ^ 0x92F65A5;
                                                        v302 = v0 ^ 0x699A899C;
                                                        v764 = (ULONGLONG)v297;
                                                        v0 = 0;
                                                        v303 = Src;
                                                        v304 = v301;
                                                        v305 = pcchLength;
                                                        v306 = 0;
                                                        v793[0] = v302;
                                                        v774 = (ULONGLONG)v6;
                                                        v772 = v5;
                                                        v781 = v29;
                                                        do
                                                        {
                                                          v307 = v303 + 1;
                                                          if ( v306 >= 4 )
                                                          {
                                                            v302 = __ROL4__(v302, 8);
                                                            v308 = v302;
                                                          }
                                                          else
                                                          {
                                                            v304 = __ROL4__(v304, 8);
                                                            v308 = v304;
                                                          }
                                                          ++v306;
                                                          *v303++ = v308;
                                                        }
                                                        while ( v306 < (int)v305 );
                                                        v296 = v307;
                                                        Src = v307;
                                                        if ( v305 <= 4 )
                                                        {
                                                          v309 = 0;
                                                          if ( v305 < 4 )
                                                          {
                                                            v295 = v764;
                                                            v301 = v301 >> (8 * (4 - v305)) << (8 * (4 - v305));
                                                            v296 = (char *)Src;
                                                            goto LABEL_394;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v309 = v793[0] >> (8 * (8 - v305)) << (8 * (8 - v305));
                                                          v296 = v307;
                                                        }
                                                        v295 = v764;
LABEL_394:
                                                        v310 = v778;
                                                        goto LABEL_395;
                                                      }
LABEL_225:
                                                      if ( !v184 )
                                                      {
                                                        goto LABEL_227;
                                                      }
                                                      goto LABEL_226;
                                                    }
                                                    v4 = -805306219;
                                                    v766 = v255;
LABEL_310:
                                                    v765[0] = v4;
                                                    v769 = v253;
                                                    goto LABEL_225;
                                                  }
LABEL_338:
                                                  v4 = -805306306;
                                                  goto LABEL_383;
                                                }
                                                goto LABEL_307;
                                              }
LABEL_449:
                                              v4 = -805306219;
                                              goto LABEL_383;
                                            }
                                          }
                                        }
LABEL_307:
                                        v4 = -805306219;
                                        v766 = v255;
                                        goto LABEL_308;
                                      }
                                      v4 = -805306219;
                                    }
                                    v184 = (void *)ullAddend;
                                    v29 = lpMem;
                                    v771 = ullAddend;
                                    v766 = (LPVOID)v764;
                                    goto LABEL_318;
                                  }
LABEL_223:
                                  v29 = v781;
                                  v4 = -805306345;
                                  v765[0] = -805306345;
LABEL_224:
                                  v184 = (void *)v771;
                                  goto LABEL_225;
                                }
                                *(_QWORD *)(v165 + 24) = v167;
                                v168 = *(_OWORD **)(v165 + 24);
                                uAugend[0] = v782[0];
                                v771 = (ULONGLONG)v772;
                                *v168 = xmmword_180824A80[0];
                                v168[1] = xmmword_180824A80[1];
                                v168[2] = xmmword_180824A80[2];
                                v168[3] = xmmword_180824A80[3];
                                v168[4] = xmmword_180824A80[4];
                                v168[5] = xmmword_180824A80[5];
                                v168[6] = xmmword_180824A80[6];
                                v168[7] = xmmword_180824A80[7];
                                v168[8] = xmmword_180824A80[8];
                                v168[9] = xmmword_180824A80[9];
                                *(_DWORD *)(v165 + 32) = 8;
                                v169 = GetProcessHeap();
                                v170 = HeapAlloc(v169, 8u, 8uLL);
                                if ( v170 )
                                {
                                  *(_QWORD *)(v165 + 40) = v170;
                                  v176 = (void *)v774;
                                  v159 = 0;
                                  **(_QWORD **)(v774 + 40) = qword_180824B28;
                                  v766 = v176;
                                  v764 = 0LL;
                                  goto LABEL_199;
                                }
                                v29 = (void *)v764;
                                uAugend[0] = v782[0];
                                v162 = (size_t)v772;
                                v774 = v165;
                              }
                              else
                              {
                                uAugend[0] = uAddend[0];
                                v162 = pcchLength;
                              }
                              v771 = v162;
                              goto LABEL_191;
                            }
                            if ( (unsigned __int64)(v82 + 2) > ullAugend + v787[1] )
                            {
                              goto LABEL_94;
                            }
                            v78 = (_DWORD *)pullResult;
                            *v82 = v65;
                            *v78 = v65;
                          }
                          else
                          {
                            v765[0] = RtlUIntAdd(v63, v63, &puResult);
                            v4 = v765[0];
                            if ( (v765[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_508;
                            }
                            v765[0] = RtlUIntAdd(v787[1], puResult, &v787[1]);
                            v4 = v765[0];
                            if ( (v765[0] & 0x80000000) != 0 )
                            {
                              goto LABEL_114;
                            }
                          }
                          ++v787[0];
                          goto LABEL_115;
                        }
                        if ( (unsigned __int64)(v77 + 2) > ullAugend + v787[1] )
                        {
                          goto LABEL_94;
                        }
                        v73 = (_DWORD *)pullResult;
                        *v77 = v63;
                        *v73 = 0;
                        v64 = v787[0];
                      }
                      else
                      {
                        v765[0] = RtlUIntAdd(4u, 4u, &puResult);
                        v4 = v765[0];
                        if ( (v765[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_508;
                        }
                        v62 = RtlUIntAdd(v787[1], puResult, &v787[1]);
                        v64 = v787[0];
                        v4 = v62;
                        v765[0] = v62;
                        if ( v62 < 0 )
                        {
                          goto LABEL_110;
                        }
                      }
                      v787[0] = ++v64;
                      goto LABEL_111;
                    }
LABEL_100:
                    v765[0] = RtlULongLongAdd((ULONGLONG)v57, 4uLL, &pullResult);
                    v4 = v765[0];
                    if ( (v765[0] & 0x80000000) != 0 )
                    {
                      goto LABEL_106;
                    }
                    if ( (unsigned __int64)v59 + v60 + 4 <= ullAugend + v787[1] )
                    {
                      v61 = (void *)pullResult;
                      *v59 = v60;
                      memcpy_0(v61, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v60);
                      v44 = ++v787[0];
                      goto LABEL_106;
                    }
                    v4 = -1073741789;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  v765[0] = v4;
                  goto LABEL_106;
                }
LABEL_95:
                v4 = -1073741762;
                goto LABEL_39;
              }
              if ( (unsigned __int64)(v56 + 3) > ullAugend + v787[1] )
              {
                goto LABEL_94;
              }
              v51 = (_QWORD *)pullResult;
              v52 = v789;
              *v56 = 8;
              *v51 = v52;
              v43 = v787[0];
            }
            else
            {
              v765[0] = RtlUIntAdd(4u, 8u, &puResult);
              v4 = v765[0];
              if ( (v765[0] & 0x80000000) != 0 )
              {
                goto LABEL_508;
              }
              v41 = RtlUIntAdd(v787[1], puResult, &v787[1]);
              v43 = v787[0];
              v4 = v41;
              v765[0] = v41;
              if ( v41 < 0 )
              {
                goto LABEL_66;
              }
            }
            v787[0] = v43 + 1;
            goto LABEL_67;
          }
          if ( (unsigned __int64)v50 + v49 + 4 > ullAugend + v787[1] )
          {
            goto LABEL_94;
          }
          *v50 = v49;
          if ( v6 )
          {
            memcpy_0((void *)pullResult, v6, v49);
          }
          v40 = v787[0];
        }
        else
        {
          v765[0] = RtlUIntAdd(4u, uAddend[0], &puResult);
          v4 = v765[0];
          if ( (v765[0] & 0x80000000) != 0 )
          {
            goto LABEL_508;
          }
          v39 = RtlUIntAdd(v787[1], puResult, &v787[1]);
          v40 = v787[0];
          v4 = v39;
          v765[0] = v39;
          if ( v39 < 0 )
          {
            goto LABEL_62;
          }
        }
        v787[0] = ++v40;
        goto LABEL_63;
      }
      if ( v38 + dwBytes + 4 > ullAugend + v787[1] )
      {
        goto LABEL_94;
      }
      *(_DWORD *)dwBytes = v38;
      memcpy_0((void *)pullResult, v5, v38);
      v34 = v787[0];
    }
    else
    {
      v765[0] = RtlUIntAdd(4u, v30, &puResult);
      v4 = v765[0];
      if ( (v765[0] & 0x80000000) != 0 )
      {
        goto LABEL_508;
      }
      v33 = RtlUIntAdd(v787[1], puResult, &v787[1]);
      v34 = v787[0];
      v4 = v33;
      v765[0] = v33;
      if ( v33 < 0 )
      {
        goto LABEL_44;
      }
    }
    v787[0] = ++v34;
    goto LABEL_45;
  }
  v4 = -1073741801;
LABEL_39:
  v765[0] = v4;
LABEL_508:
  *(_QWORD *)v787 = 0LL;
  v408 = (void *)ullAugend;
  if ( ullAugend )
  {
    v409 = GetProcessHeap();
    HeapFree(v409, 0, v408);
    ullAugend = 0LL;
  }
  v805[0] = 0LL;
  v410 = (void *)v805[1];
  if ( v805[1] )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v410);
    v805[1] = 0LL;
  }
  if ( v5 )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v5);
  }
  if ( v6 )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v6);
  }
  if ( v4 >= 0 )
  {
    if ( !v791[0] )
    {
LABEL_688:
      v606 = v812;
      v1 = v811;
      v814 = (int *)v813;
      v798 = 0LL;
      goto LABEL_11;
    }
    v795 = 0LL;
    *(_OWORD *)v808 = 0LL;
    v414 = 0LL;
    v415 = 0LL;
    v416 = GetProcessHeap();
    v417 = HeapAlloc(v416, 8u, 0xA0uLL);
    if ( !v417 )
    {
      goto LABEL_680;
    }
    v414 = v417;
    *v417 = xmmword_180824B30[0];
    v417[1] = xmmword_180824B30[1];
    v417[2] = xmmword_180824B30[2];
    v417[3] = xmmword_180824B30[3];
    v417[4] = xmmword_180824B30[4];
    v417[5] = xmmword_180824B30[5];
    v417[6] = xmmword_180824B30[6];
    v417[7] = xmmword_180824B30[7];
    v417[8] = xmmword_180824B30[8];
    v417[9] = xmmword_180824B30[9];
    v418 = GetProcessHeap();
    v419 = HeapAlloc(v418, 8u, 8uLL);
    if ( !v419 )
    {
      goto LABEL_680;
    }
    *v419 = qword_180824B20;
    v783 = __rdtsc();
    uAugend[0] = 0;
    v420 = RtlUIntAdd(4u, 4u, (UINT *)&ullAddend);
    v415 = v421;
    if ( v420 < 0 )
    {
      goto LABEL_680;
    }
    if ( RtlUIntAdd(0, ullAddend, uAugend) < 0 )
    {
      goto LABEL_680;
    }
    if ( RtlUIntAdd(v422, 0xA0u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_680;
    }
    if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
    {
      goto LABEL_680;
    }
    if ( RtlUIntAdd(v423, 8u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_680;
    }
    if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
    {
      goto LABEL_680;
    }
    if ( RtlUIntAdd(v424, 8u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_680;
    }
    if ( RtlUIntAdd(uAugend[0], ullAddend, uAugend) < 0 )
    {
      goto LABEL_680;
    }
    v794[1] = uAugend[0];
    v425 = uAugend[0];
    v426 = GetProcessHeap();
    v427 = HeapAlloc(v426, 8u, v425);
    if ( !v427 )
    {
      goto LABEL_680;
    }
    v795 = (ULONGLONG)v427;
    v794[0] = 0;
    v768 = (ULONGLONG)v427;
    dwBytes = (ULONGLONG)v427;
    lpMem = v415;
    v772 = v414;
    if ( RtlULongLongAdd((ULONGLONG)v427, 4uLL, &v790) < 0 || v768 + 8 > v795 + v794[1] )
    {
      goto LABEL_680;
    }
    v429 = (_DWORD *)v790;
    *(_DWORD *)v768 = 4;
    *v429 = 4;
    v430 = ++v794[0];
    if ( v795 )
    {
      v431 = (UINT *)v795;
      Src = (void *)v795;
      v791[0] = 0;
      if ( v430 )
      {
        while ( RtlUIntAdd(4u, *v431, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v432, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v431 = (UINT *)Src;
          ++v791[0];
          lpMem = v415;
          v772 = v414;
          if ( v791[0] >= v433 )
          {
            goto LABEL_539;
          }
        }
        goto LABEL_680;
      }
LABEL_539:
      if ( RtlULongLongAdd((ULONGLONG)v431, 4uLL, &v790) < 0 || (unsigned __int64)v434 + v435 + 4 > v795 + v794[1] )
      {
        goto LABEL_680;
      }
      *v434 = v435;
      memcpy_0((void *)v790, v414, v435);
    }
    else if ( RtlUIntAdd(4u, v428, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v794[1], ullAddend, &v794[1]) < 0 )
    {
      goto LABEL_680;
    }
    v436 = ++v794[0];
    if ( !v415 )
    {
      goto LABEL_680;
    }
    if ( v795 )
    {
      v437 = (UINT *)v795;
      Src = (void *)v795;
      v791[0] = 0;
      if ( v436 )
      {
        while ( RtlUIntAdd(4u, *v437, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v438, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v437 = (UINT *)Src;
          ++v791[0];
          lpMem = v415;
          v772 = v414;
          if ( v791[0] >= v439 )
          {
            goto LABEL_551;
          }
        }
        goto LABEL_680;
      }
LABEL_551:
      if ( RtlULongLongAdd((ULONGLONG)v437, 4uLL, &v790) < 0 || (unsigned __int64)(v440 + 3) > v795 + v794[1] )
      {
        goto LABEL_680;
      }
      *v440 = 8;
      memcpy_0((void *)v790, v415, 8uLL);
    }
    else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v794[1], ullAddend, &v794[1]) < 0 )
    {
      goto LABEL_680;
    }
    v441 = ++v794[0];
    if ( v795 )
    {
      v442 = (UINT *)v795;
      Src = (void *)v795;
      v791[0] = 0;
      if ( v441 )
      {
        while ( RtlUIntAdd(4u, *v442, (UINT *)&ullAddend) >= 0
             && RtlULongLongAdd(v443, (unsigned int)ullAddend, (ULONGLONG *)&Src) >= 0 )
        {
          v442 = (UINT *)Src;
          ++v791[0];
          lpMem = v415;
          v772 = v414;
          if ( v791[0] >= v444 )
          {
            goto LABEL_562;
          }
        }
        goto LABEL_680;
      }
LABEL_562:
      if ( RtlULongLongAdd((ULONGLONG)v442, 4uLL, &v790) < 0 || (unsigned __int64)(v445 + 3) > v795 + v794[1] )
      {
        goto LABEL_680;
      }
      v446 = (_QWORD *)v790;
      v447 = v783;
      *v445 = 8;
      *v446 = v447;
    }
    else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v794[1], ullAddend, &v794[1]) < 0 )
    {
      goto LABEL_680;
    }
    ++v794[0];
    if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
    {
      goto LABEL_680;
    }
    v791[0] = ullAddend;
    if ( RtlUIntAdd(v448, v448 + 4, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v449, ullAddend, v791) < 0 )
    {
      goto LABEL_680;
    }
    v793[0] = v791[0];
    v781 = 0LL;
    puResult = 0;
    v766 = 0LL;
    v769 = 0LL;
    v782[0] = 0;
    v770 = 0LL;
    v778 = 0;
    v784 = 0LL;
    v774 = 0LL;
    Size = __rdtsc();
    v802 = 8;
    v450 = RtlUIntAdd(8u, v794[1], &v802);
    if ( v450 >= 0 )
    {
      v452 = (v802 + 7) & 0xFFFFFFF8;
      if ( v452 < v802 )
      {
        goto LABEL_680;
      }
      v802 = (v802 + 7) & 0xFFFFFFF8;
      v453 = v452;
      v454 = GetProcessHeap();
      v455 = HeapAlloc(v454, 8u, v453);
      v797 = (ULONGLONG)v455;
      if ( !v455 )
      {
        goto LABEL_680;
      }
      v768 = (ULONGLONG)v455;
      *v455 = v794[0];
      v456 = RtlULongLongAdd((ULONGLONG)v455, 4uLL, &v768);
      v783 = v457;
      v450 = v456;
      lpMem = v415;
      v772 = v414;
      if ( v456 < 0
        || (v458 = v768,
            *(_DWORD *)v768 = v794[1],
            v459 = RtlULongLongAdd(v458, 4uLL, &v768),
            v783 = v460,
            v450 = v459,
            lpMem = v415,
            v772 = v414,
            v459 < 0) )
      {
        v461 = GetProcessHeap();
        HeapFree(v461, 0, (LPVOID)v783);
        v451 = 0;
      }
      else
      {
        *(_QWORD *)(v802 + v460 - 8) = Size;
        memcpy_0((void *)v768, (const void *)v795, v794[1]);
        v451 = v802;
        v781 = (LPVOID)v797;
        puResult = v802;
        lpMem = v415;
        v772 = v414;
      }
    }
    v462 = v450 | 0x10000000;
    if ( v462 < 0 )
    {
LABEL_640:
      v526 = v781;
      goto LABEL_641;
    }
    v463 = (unsigned __int8 *)v781;
    v771 = 0LL;
    if ( v781 )
    {
      pcchLength = v451;
      if ( !v451 || (Src = (void *)(v451 + 8LL), (v798 = DirectUI::HAlloc((DirectUI *)Src)) == 0LL) )
      {
        v526 = v781;
        v462 = -805306367;
LABEL_642:
        v572 = GetProcessHeap();
        HeapFree(v572, 0, v526);
LABEL_643:
        v573 = v766;
        if ( v766 )
        {
          v574 = (void *)*((_QWORD *)v766 + 1);
          if ( v574 )
          {
            v575 = GetProcessHeap();
            HeapFree(v575, 0, v574);
            v573[1] = 0LL;
          }
          v576 = (void *)v573[3];
          if ( v576 )
          {
            v577 = GetProcessHeap();
            HeapFree(v577, 0, v576);
            v573[3] = 0LL;
          }
          v578 = (void *)v573[5];
          if ( v578 )
          {
            v579 = GetProcessHeap();
            HeapFree(v579, 0, v578);
            v573[5] = 0LL;
          }
          v580 = GetProcessHeap();
          HeapFree(v580, 0, v573);
        }
        v581 = v769;
        if ( v769 )
        {
          v582 = GetProcessHeap();
          HeapFree(v582, 0, v581);
        }
        v583 = v770;
        if ( v770 )
        {
          v584 = GetProcessHeap();
          HeapFree(v584, 0, v583);
        }
        v585 = v784;
        if ( v784 )
        {
          v586 = (void *)*((_QWORD *)v784 + 1);
          if ( v586 )
          {
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v586);
            v585[1] = 0LL;
          }
          v588 = (void *)v585[3];
          if ( v588 )
          {
            v589 = GetProcessHeap();
            HeapFree(v589, 0, v588);
            v585[3] = 0LL;
          }
          v590 = (void *)v585[5];
          if ( v590 )
          {
            v591 = GetProcessHeap();
            HeapFree(v591, 0, v590);
            v585[5] = 0LL;
          }
          v592 = GetProcessHeap();
          HeapFree(v592, 0, v585);
        }
        v593 = (void *)v774;
        if ( v774 )
        {
          v594 = GetProcessHeap();
          HeapFree(v594, 0, v593);
        }
        if ( v462 >= 0 )
        {
          if ( LODWORD(v808[0]) )
          {
            v595 = (_DWORD *)v808[1];
            if ( v808[1] )
            {
              v789 = v808[1];
              if ( RtlULongLongAdd(v808[1], 4uLL, &v789) >= 0 )
              {
                v597 = (int *)v789;
                if ( !*v595 )
                {
                  v597 = 0LL;
                }
                if ( *v595 == 4 && *v597 >= 0 && v595 && LODWORD(v808[0]) > 1 )
                {
                  v764 = (ULONGLONG)v595;
                  while ( RtlULongLongAdd(v596, 4uLL, &v764) >= 0 && RtlULongLongAdd(v764, v598, &v764) >= 0 )
                  {
                    v596 = v764;
                    if ( v599 != -1 )
                    {
                      RtlULongLongAdd(v764, 4uLL, &v764);
                      goto LABEL_680;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_680;
      }
      v464 = 0;
      v777 = 0;
      v465 = 0LL;
      if ( puResult )
      {
        do
        {
          v464 ^= v463[v465++];
        }
        while ( v465 < puResult );
        v777 = v464;
      }
      v466 = -1;
      v830 = 0xC81ECB17B1B54A58uLL;
      uAddend[0] = 0;
      v467 = (ULONGLONG)v798;
      v768 = (ULONGLONG)v798;
      v468 = v463;
      uAugend[0] = 0;
      v469 = 0;
      v470 = puResult & 7;
      if ( (puResult & 7) != 0 )
      {
        v471 = 0;
        v472 = 0;
        v791[0] = 0;
        v473 = 56;
        do
        {
          v474 = *v468++;
          if ( v471 >= 4 )
          {
            v472 |= v474 << v473;
          }
          else
          {
            v469 |= v474 << (v473 - 32);
          }
          v473 -= 8;
          v471 = v791[0] + 1;
          uAddend[0] = v472;
          uAugend[0] = v469;
          v791[0] = v471;
        }
        while ( (int)v471 < (int)v470 );
        v469 ^= 0xB17A307A;
        v781 = v463;
        v475 = (_BYTE *)v768;
        v476 = v472 ^ 0x42F6B18D;
        v477 = v476;
        lpMem = v415;
        v478 = v469;
        v772 = v414;
        v479 = 0;
        do
        {
          v789 = (ULONGLONG)(v475 + 1);
          if ( v479 >= 4 )
          {
            v477 = __ROL4__(v477, 8);
            v480 = v477;
          }
          else
          {
            v478 = __ROL4__(v478, 8);
            v480 = v478;
          }
          *v475 = v480;
          ++v479;
          v475 = (_BYTE *)v789;
        }
        while ( v479 < (int)v470 );
        v467 = v789;
        v768 = v789;
        v0 = 0;
        if ( v470 <= 4 )
        {
          v466 = 0;
          if ( v470 < 4 )
          {
            v469 = v469 >> (8 * (4 - v470)) << (8 * (4 - v470));
            v467 = v768;
          }
        }
        else
        {
          v466 = v476 >> (8 * (8 - v470)) << (8 * (8 - v470));
          v467 = v789;
        }
      }
      v481 = puResult;
      v789 = (unsigned __int64)puResult >> 3;
      if ( v789 )
      {
        v482 = (_BYTE *)(v467 + 7);
        v483 = WORD2(v830);
        v484 = v468 + 2;
        v485 = v789;
        v486 = uAddend[0];
        v487 = uAugend[0];
        v791[0] = WORD1(v830);
        do
        {
          v488 = *(v484 - 1) | (*(v484 - 2) << 8);
          v489 = v484[2] << 8;
          v490 = *v484;
          v484 += 8;
          v491 = *(v484 - 7) | ((v490 | (v488 << 8)) << 8);
          v492 = *(v484 - 3) | ((*(v484 - 4) | ((*(v484 - 5) | v489) << 8)) << 8);
          v493 = v492 ^ v466;
          v494 = v469 ^ v491 ^ (v493 - 19032);
          v495 = (__ROR4__(v494 ^ HIDWORD(v830), 7) + WORD1(v830) * __ROR4__(v494, 15)) ^ v493;
          v496 = (v483 * __ROR4__(v495 - 1313519016, 9) - __ROR4__(v495, 10)) ^ v494 ^ HIDWORD(v830);
          v497 = (__ROL4__(v496, 5) + HIWORD(v830) * __ROL4__(v496 ^ v483, 4)) ^ v495;
          v498 = (HIDWORD(v830) - (v497 ^ 0xB1B54A58)) ^ v496;
          v499 = (WORD1(v830) * (v498 - 19032) - (v498 >> 6)) ^ v497;
          v500 = (19032 * (v483 ^ __ROR4__(v499, 15))) ^ v498;
          v501 = (v483 * (HIWORD(v830) + __ROR4__(~v500, 3))) ^ v499;
          v502 = (v501 - 19032 - HIDWORD(v830)) ^ v500;
          v503 = (v791[0] * (v502 ^ HIWORD(v830))) ^ __ROR4__(v502, 10) ^ v501;
          v504 = __ROR4__(v503, 3) ^ (v483 * __ROL4__(v503 ^ 0x4A58, 6)) ^ v502;
          v505 = (19032 * (__ROR4__(v504, 15) - HIWORD(v830))) ^ v503;
          v506 = (v505 >> 15) ^ (19032 * __ROL4__(v505 - v483, 3)) ^ (v505 >> 1) ^ (19032 * (v505 ^ HIWORD(v830))) ^ v504;
          v507 = (WORD1(v830) * (v506 - v483) - (v506 >> 13)) ^ v505;
          v508 = __ROR4__(v507, 11) ^ (v483 * __ROR4__(-1313519016 - v507, 9)) ^ v506;
          v509 = (v508 - HIWORD(v830) + 1313519016) ^ v507;
          v510 = (19032 * (v791[0] ^ v509) - __ROR4__(v509, 7)) ^ v508;
          v511 = (WORD1(v830) * __ROL4__(v510 ^ HIWORD(v830), 4) - __ROR4__(v510, 16)) ^ v509;
          v512 = (__ROR4__(v511, 4) + v483 * __ROR4__(-1313519016 - v511, 10)) ^ v510;
          v513 = __ROR4__(v512, 9) ^ (HIWORD(v830) * __ROR4__(v512 + 1313519016, 4)) ^ v511;
          v514 = (19032 * __ROL4__(v513 ^ HIDWORD(v830), 8) - __ROL4__(v513, 2)) ^ v512;
          v515 = (WORD1(v830) * __ROR4__(HIDWORD(v830) - v514, 11) - __ROR4__(v514, 12)) ^ v513;
          v516 = (v515 >> 8) ^ (v483 * (v515 ^ WORD1(v830))) ^ v514;
          v517 = v516 ^ HIDWORD(v830) ^ v515 ^ 0xB1B54A58;
          v518 = v487 ^ v516;
          *(v482 - 4) = v518;
          v519 = v486 ^ v517;
          *v482 = v519;
          v487 = v491;
          v520 = __ROR4__(v518, 8);
          v486 = v492;
          *(v482 - 5) = v520;
          v482 += 8;
          v521 = __ROR4__(v519, 8);
          *(v482 - 9) = v521;
          v522 = __ROR4__(v520, 8);
          *(v482 - 14) = v522;
          v523 = __ROR4__(v521, 8);
          *(v482 - 10) = v523;
          v524 = __ROR4__(v522, 8);
          v525 = __ROR4__(v523, 8);
          *(v482 - 15) = v524;
          *(v482 - 11) = v525;
          v466 = __ROR4__(v525, 8);
          v469 = __ROR4__(v524, 8);
          --v485;
        }
        while ( v485 );
        v464 = v777;
        v0 = 0;
        v4 = v765[0];
        v414 = v772;
        v415 = lpMem;
        v481 = pcchLength;
      }
      v526 = v781;
      *(_QWORD *)((char *)v798 + v481) = v464;
      v828 = 8LL;
      v829 = 160LL;
      v527 = GetProcessHeap();
      v764 = (ULONGLONG)HeapAlloc(v527, 8u, 0x30uLL);
      v528 = v764;
      if ( !v764 )
      {
        v529 = -1073741801;
        v530 = 0LL;
        goto LABEL_615;
      }
      *(_DWORD *)v764 = (_DWORD)Src;
      v531 = GetProcessHeap();
      v532 = HeapAlloc(v531, 8u, (unsigned int)Src);
      if ( v532 )
      {
        *(_QWORD *)(v528 + 8) = v532;
        v764 = v528;
        memcpy_0(v532, v798, (unsigned int)Src);
        v783 = (SIZE_T)v526;
        *(_DWORD *)(v528 + 16) = 160;
        v533 = GetProcessHeap();
        v534 = HeapAlloc(v533, 8u, 0xA0uLL);
        if ( v534 )
        {
          *(_QWORD *)(v528 + 24) = v534;
          *v534 = xmmword_180824A80[0];
          v534[1] = xmmword_180824A80[1];
          v534[2] = xmmword_180824A80[2];
          v534[3] = xmmword_180824A80[3];
          v534[4] = xmmword_180824A80[4];
          v534[5] = xmmword_180824A80[5];
          v534[6] = xmmword_180824A80[6];
          v534[7] = xmmword_180824A80[7];
          v534[8] = xmmword_180824A80[8];
          v534[9] = xmmword_180824A80[9];
          *(_DWORD *)(v528 + 32) = 8;
          v535 = GetProcessHeap();
          v536 = HeapAlloc(v535, 8u, 8uLL);
          if ( v536 )
          {
            *(_QWORD *)(v528 + 40) = v536;
            v542 = v764;
            v529 = 0;
            **(_QWORD **)(v764 + 40) = qword_180824B28;
            v530 = (void *)v542;
            v771 = 0LL;
            goto LABEL_615;
          }
          v764 = v528;
          v526 = (void *)v783;
        }
      }
      v529 = -1073741801;
      v537 = v764;
      v771 = 0LL;
      v789 = *(_QWORD *)(v764 + 8);
      if ( v789 )
      {
        v538 = GetProcessHeap();
        HeapFree(v538, 0, (LPVOID)v789);
        v537 = v764;
        *(_QWORD *)(v764 + 8) = 0LL;
      }
      v789 = *(_QWORD *)(v537 + 24);
      if ( v789 )
      {
        v539 = GetProcessHeap();
        HeapFree(v539, 0, (LPVOID)v789);
        v537 = v764;
        *(_QWORD *)(v764 + 24) = 0LL;
      }
      v789 = *(_QWORD *)(v537 + 40);
      if ( v789 )
      {
        v540 = GetProcessHeap();
        HeapFree(v540, 0, (LPVOID)v789);
        *(_QWORD *)(v764 + 40) = 0LL;
      }
      v541 = GetProcessHeap();
      HeapFree(v541, 0, (LPVOID)v764);
      v530 = 0LL;
LABEL_615:
      v781 = v526;
      v766 = v530;
      v543 = GetProcessHeap();
      HeapFree(v543, 0, v798);
      v544 = v771;
      if ( v771 )
      {
        v789 = *(_QWORD *)(v771 + 8);
        if ( v789 )
        {
          v545 = GetProcessHeap();
          HeapFree(v545, 0, (LPVOID)v789);
          v544 = v771;
          *(_QWORD *)(v771 + 8) = 0LL;
        }
        v789 = *(_QWORD *)(v544 + 24);
        if ( v789 )
        {
          v546 = GetProcessHeap();
          HeapFree(v546, 0, (LPVOID)v789);
          v544 = v771;
          *(_QWORD *)(v771 + 24) = 0LL;
        }
        v789 = *(_QWORD *)(v544 + 40);
        if ( v789 )
        {
          v547 = GetProcessHeap();
          HeapFree(v547, 0, (LPVOID)v789);
          *(_QWORD *)(v771 + 40) = 0LL;
        }
        v548 = GetProcessHeap();
        HeapFree(v548, 0, (LPVOID)v771);
        v549 = (UINT *)v766;
        v781 = v526;
      }
      else
      {
        v549 = (UINT *)v766;
      }
      v462 = v529 | 0x10000000;
      Src = v526;
      v764 = (ULONGLONG)v549;
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v550 = *v549;
      v768 = (ULONGLONG)v549;
      uAugend[0] = 4;
      v551 = RtlUIntAdd(4u, v550, uAugend);
      if ( v551 >= 0 )
      {
        v551 = RtlUIntAdd(uAugend[0], v552, uAugend);
        if ( v551 >= 0 )
        {
          v551 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v553 + 16), uAugend);
          if ( v551 >= 0 )
          {
            v551 = RtlUIntAdd(uAugend[0], v554, uAugend);
            if ( v551 >= 0 )
            {
              v551 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v555 + 32), uAugend);
              if ( v551 >= 0 )
              {
                v791[0] = uAugend[0];
                v556 = uAugend[0];
                v557 = GetProcessHeap();
                v558 = HeapAlloc(v557, 8u, v556);
                v798 = v558;
                if ( !v558 )
                {
LABEL_639:
                  v462 = -805306345;
                  goto LABEL_640;
                }
                v830 = (ULONGLONG)v558;
                *v558 = *(_DWORD *)v768;
                v559 = RtlULongLongAdd((ULONGLONG)v558, 4uLL, &v830);
                v526 = Src;
                v551 = v559;
                v781 = Src;
                v771 = v561;
                v766 = v560;
                if ( v559 < 0 )
                {
                  goto LABEL_689;
                }
                memcpy_0((void *)v830, v560[1], *(unsigned int *)v560);
                v551 = RtlULongLongAdd(v830, *(unsigned int *)v768, &v830);
                v771 = (ULONGLONG)v798;
                v766 = v562;
                v781 = v526;
                if ( v551 < 0 )
                {
                  goto LABEL_689;
                }
                v563 = v830;
                *(_DWORD *)v830 = v562[4];
                v564 = RtlULongLongAdd(v563, 4uLL, &v830);
                v771 = v566;
                v551 = v564;
                v766 = (LPVOID)v565;
                v781 = v526;
                if ( v564 < 0 )
                {
                  goto LABEL_689;
                }
                memcpy_0((void *)v830, *(const void **)(v565 + 24), *(unsigned int *)(v565 + 16));
                v551 = RtlULongLongAdd(v830, *(unsigned int *)(v768 + 16), &v830);
                v771 = (ULONGLONG)v798;
                v766 = v567;
                v781 = v526;
                if ( v551 < 0 )
                {
                  goto LABEL_689;
                }
                v568 = v830;
                *(_DWORD *)v830 = v567[8];
                v569 = RtlULongLongAdd(v568, 4uLL, &v830);
                v771 = v571;
                v551 = v569;
                v766 = (LPVOID)v570;
                v781 = v526;
                if ( v569 < 0
                  || (memcpy_0((void *)v830, *(const void **)(v570 + 40), *(unsigned int *)(v570 + 32)),
                      v551 = RtlULongLongAdd(v830, *(unsigned int *)(v768 + 32), &v830),
                      v771 = (ULONGLONG)v798,
                      v766 = (LPVOID)v764,
                      v781 = v526,
                      v551 < 0) )
                {
LABEL_689:
                  v607 = GetProcessHeap();
                  HeapFree(v607, 0, (LPVOID)v771);
                }
                else
                {
                  v769 = v798;
                  v782[0] = v791[0];
                  v766 = (LPVOID)v764;
                  v781 = v526;
                }
              }
            }
          }
        }
      }
      v462 = v551 | 0x10000000;
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v807 = 8;
      v608 = RtlUIntAdd(8u, v793[0], &v807);
      v462 = v608 | 0x10000000;
      if ( v608 < 0 )
      {
        goto LABEL_641;
      }
      v612 = (v807 + 7) & 0xFFFFFFF8;
      if ( v612 < v807 )
      {
        v462 = -1073741675;
        goto LABEL_641;
      }
      v809 = (v807 + 7) & 0xFFFFFFF8;
      v769 = v611;
      v766 = v610;
      v462 = RtlUIntAdd(v612, v609, &v809);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v766 = v613;
      v769 = v614;
      if ( !v795 )
      {
        goto LABEL_715;
      }
      v766 = v613;
      v769 = v614;
      if ( v794[0] <= 1 )
      {
        goto LABEL_715;
      }
      v615 = (_DWORD *)v795;
      v764 = v795;
      v781 = v526;
      do
      {
        LODWORD(ullAddend) = *v615;
        v462 = RtlULongLongAdd((ULONGLONG)v615, 4uLL, &v764);
        if ( v462 < 0 )
        {
          goto LABEL_641;
        }
        v462 = RtlULongLongAdd(v764, (unsigned int)ullAddend, &v764);
        if ( v462 < 0 )
        {
          goto LABEL_641;
        }
        v615 = (_DWORD *)v764;
      }
      while ( v616 == -1 );
      v793[0] = *(_DWORD *)v764;
      v462 = RtlULongLongAdd(v764, 4uLL, &v764);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      if ( !v795 || v794[0] <= 2 )
      {
LABEL_715:
        v462 = -1073741811;
        goto LABEL_641;
      }
      v617 = (_DWORD *)v795;
      v764 = v795;
      do
      {
        LODWORD(ullAddend) = *v617;
        v462 = RtlULongLongAdd((ULONGLONG)v617, 4uLL, &v764);
        if ( v462 < 0 )
        {
          goto LABEL_641;
        }
        v462 = RtlULongLongAdd(v764, (unsigned int)ullAddend, &v764);
        if ( v462 < 0 )
        {
          goto LABEL_641;
        }
        v617 = (_DWORD *)v764;
      }
      while ( (unsigned int)(v618 + 1) < 2 );
      v462 = RtlULongLongAdd(v764, 4uLL, &v764);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      uAugend[0] = 4;
      v462 = RtlUIntAdd(4u, v809, uAugend);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v462 = RtlUIntAdd(uAugend[0], v619, uAugend);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v462 = RtlUIntAdd(uAugend[0], v793[0], uAugend);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v462 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v462 = RtlUIntAdd(uAugend[0], v620, uAugend);
      if ( v462 < 0 )
      {
        goto LABEL_641;
      }
      v623 = uAugend[0];
      v778 = uAugend[0];
      if ( uAugend[0] > 0x400000 )
      {
        v462 = -2147418113;
        goto LABEL_641;
      }
      Src = v622;
      v772 = v414;
      v830 = (ULONGLONG)v415;
      v764 = v621;
      v624 = GetProcessHeap();
      v625 = HeapAlloc(v624, 8u, v623);
      if ( v625 )
      {
        v626 = v625;
        v770 = v625;
        v627 = Src;
        if ( !Src )
        {
          v462 = -2147024809;
          v766 = (LPVOID)v764;
          v770 = v626;
LABEL_765:
          v769 = v627;
          goto LABEL_641;
        }
        v818[0] = Src;
        v819 = v782[0];
        v818[1] = v626;
        v820 = v623;
        v821 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v628 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v629 = v628(134LL, v818);
          v630 = v778;
          v462 = v629 | 0x10000000;
          if ( v629 >= 0 )
          {
            v630 = v820;
            v631 = v526;
            v632 = Src;
            v633 = v414;
            v634 = (void *)v764;
            v635 = v415;
            goto LABEL_736;
          }
        }
        else
        {
          v636 = GetLastError();
          v462 = v636;
          if ( v636 > 0 )
          {
            v462 = (unsigned __int16)v636 | 0x80070000;
          }
          v630 = v778;
          if ( v462 >= 0 )
          {
            v462 = -2147467259;
          }
        }
        if ( v462 == -805306333 )
        {
          v462 = -2147024774;
          v637 = (void *)v764;
          v638 = Src;
LABEL_734:
          v766 = v637;
          v769 = v638;
          goto LABEL_641;
        }
        v634 = (void *)v764;
        v635 = v415;
        v632 = Src;
        v633 = v414;
        v766 = (LPVOID)v764;
        v631 = v526;
        v769 = Src;
        if ( v462 < 0 )
        {
          goto LABEL_641;
        }
LABEL_736:
        v799 = 0LL;
        v414 = v633;
        if ( v630 < 4 )
        {
          v462 = -805306306;
          v526 = v631;
          v766 = v634;
LABEL_740:
          v415 = (void *)v830;
LABEL_742:
          v769 = v632;
          goto LABEL_641;
        }
        v415 = v635;
        v639 = *(unsigned int *)v770;
        v798 = (char *)v770 + 4;
        v526 = v631;
        v793[0] = v639;
        if ( (char *)v770 + 4 < v770 )
        {
          v462 = -805306219;
          v766 = v634;
          goto LABEL_742;
        }
        v637 = (void *)v764;
        v769 = v632;
        v638 = v632;
        v766 = (LPVOID)v764;
        if ( v630 - 4 < (unsigned int)v639 )
        {
          v462 = -805306306;
        }
        else
        {
          v797 = v639;
          v640 = (UINT *)((char *)v798 + (unsigned int)v639);
          v771 = (ULONGLONG)v640;
          if ( v640 >= v798 )
          {
            if ( (unsigned int)v639 < 0xFFFFFFFC )
            {
              if ( v630 - ((_DWORD)v639 + 4) < 4 )
              {
                goto LABEL_760;
              }
              v769 = v632;
              v766 = (LPVOID)v764;
              v641 = *v640;
              v642 = v640 + 1;
              puResult = *v640;
              if ( v640 + 1 < v640 )
              {
                goto LABEL_872;
              }
              v643 = v639 + 8;
              v791[0] = v639 + 8;
              if ( (int)v639 + 8 < (unsigned int)(v639 + 4) )
              {
                goto LABEL_733;
              }
              if ( v630 - v643 < (unsigned int)v641 )
              {
                goto LABEL_760;
              }
              dwBytes = v641;
              v769 = v638;
              v766 = (LPVOID)v764;
              if ( (UINT *)((char *)v642 + (unsigned int)v641) < v642 )
              {
                goto LABEL_872;
              }
              v644 = v643 + v641;
              LODWORD(ullAddend) = v644;
              if ( v644 < v643 )
              {
                goto LABEL_733;
              }
              if ( v630 - v644 < 4 )
              {
                goto LABEL_760;
              }
              v645 = (unsigned __int64)v642 + dwBytes;
              v769 = v638;
              v766 = (LPVOID)v764;
              v646 = *(UINT *)((char *)v642 + dwBytes);
              v782[0] = v646;
              v764 = v645 + 4;
              if ( v645 + 4 < v645 )
              {
LABEL_872:
                v462 = -805306219;
                goto LABEL_641;
              }
              v791[0] = ullAddend + 4;
              if ( (int)ullAddend + 4 >= (unsigned int)ullAddend )
              {
                Src = v637;
                v632 = v638;
                Size = (SIZE_T)v638;
                v768 = (ULONGLONG)v770;
                if ( v630 - v791[0] >= v646 )
                {
                  LODWORD(ullAddend) = v791[0] + v646;
                  if ( v791[0] + v646 >= v791[0] )
                  {
                    v766 = Src;
                    v770 = (LPVOID)v768;
                    v769 = v638;
                    v781 = v526;
                    v772 = v414;
                    lpMem = v415;
                    if ( v630 != (_DWORD)ullAddend )
                    {
                      v770 = (LPVOID)v768;
                      v462 = -805306306;
                      v766 = Src;
                      goto LABEL_742;
                    }
                    if ( v646 + (_DWORD)v639 + puResult + 12LL != v630 )
                    {
                      v462 = -805306306;
LABEL_764:
                      v770 = (LPVOID)v768;
                      v766 = Src;
                      v627 = (void *)Size;
                      goto LABEL_765;
                    }
                    v647 = GetProcessHeap();
                    v648 = HeapAlloc(v647, 8u, 0x30uLL);
                    v830 = (ULONGLONG)v648;
                    v649 = (ULONGLONG)v648;
                    if ( !v648 )
                    {
                      v462 = -805306345;
                      goto LABEL_764;
                    }
                    v650 = 0;
                    if ( v798 )
                    {
                      *(_DWORD *)v648 = v793[0];
                      v651 = GetProcessHeap();
                      v652 = HeapAlloc(v651, 8u, v797);
                      if ( !v652 )
                      {
                        goto LABEL_778;
                      }
                      *(_QWORD *)(v830 + 8) = v652;
                      memcpy_0(v652, v798, v797);
                      v649 = v830;
                      v653 = v764;
                    }
                    else
                    {
                      v653 = v764;
                      *(_DWORD *)v648 = 0;
                      v764 = v653;
                      v648[1] = 0LL;
                    }
                    v781 = v526;
                    v772 = v414;
                    lpMem = v415;
                    v830 = v649;
                    if ( v771 == -4LL )
                    {
                      v657 = v766;
                      v658 = v769;
                      v656 = v770;
                      *(_DWORD *)(v649 + 16) = 0;
                      *(_QWORD *)(v649 + 24) = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)(v649 + 16) = puResult;
                      v654 = GetProcessHeap();
                      v655 = HeapAlloc(v654, 8u, dwBytes);
                      if ( !v655 )
                      {
                        goto LABEL_778;
                      }
                      *(_QWORD *)(v830 + 24) = v655;
                      v650 = 0;
                      memcpy_0(v655, (const void *)(v771 + 4), dwBytes);
                      v649 = v830;
                      v653 = v764;
                      v656 = v770;
                      v657 = v766;
                      v658 = v769;
                      lpMem = v415;
                      v772 = v414;
                      v781 = v526;
                    }
                    if ( !v653 )
                    {
                      *(_DWORD *)(v649 + 32) = 0;
                      *(_QWORD *)(v649 + 40) = 0LL;
                      goto LABEL_786;
                    }
                    v659 = v782[0];
                    *(_DWORD *)(v649 + 32) = v782[0];
                    v660 = v659;
                    v789 = v659;
                    v661 = GetProcessHeap();
                    v662 = HeapAlloc(v661, 8u, v660);
                    if ( v662 )
                    {
                      *(_QWORD *)(v830 + 40) = v662;
                      v650 = 0;
                      memcpy_0(v662, (const void *)v764, v789);
                      v656 = v770;
                      v657 = v766;
                      v658 = v769;
                      v649 = v830;
                      lpMem = v415;
                      v772 = v414;
                      v781 = v526;
LABEL_786:
                      v799 = v649;
                      goto LABEL_787;
                    }
LABEL_778:
                    v650 = -1073741801;
                    v663 = v830;
                    v789 = *(_QWORD *)(v830 + 8);
                    if ( v789 )
                    {
                      v664 = GetProcessHeap();
                      HeapFree(v664, 0, (LPVOID)v789);
                      v663 = v830;
                      *(_QWORD *)(v830 + 8) = 0LL;
                    }
                    v789 = *(_QWORD *)(v663 + 24);
                    if ( v789 )
                    {
                      v665 = GetProcessHeap();
                      HeapFree(v665, 0, (LPVOID)v789);
                      v663 = v830;
                      *(_QWORD *)(v830 + 24) = 0LL;
                    }
                    v789 = *(_QWORD *)(v663 + 40);
                    if ( v789 )
                    {
                      v666 = GetProcessHeap();
                      HeapFree(v666, 0, (LPVOID)v789);
                      *(_QWORD *)(v830 + 40) = 0LL;
                    }
                    v667 = GetProcessHeap();
                    HeapFree(v667, 0, (LPVOID)v830);
                    v657 = v766;
                    v649 = 0LL;
                    v658 = v769;
                    v656 = v770;
LABEL_787:
                    v796 = v658;
                    v797 = (ULONGLONG)v526;
                    v783 = (SIZE_T)v657;
                    pcchLength = (size_t)v656;
                    v791[0] = v650;
                    if ( v650 < 0 )
                    {
                      v784 = 0LL;
                      v668 = 0LL;
                      v770 = v656;
                      v766 = v657;
                      lpMem = v415;
                      v772 = v414;
                      v781 = v526;
                      v769 = v658;
                      if ( v649 )
                      {
                        v669 = (_QWORD *)v799;
                        v670 = *(void **)(v799 + 8);
                        if ( v670 )
                        {
                          v671 = GetProcessHeap();
                          HeapFree(v671, 0, v670);
                          v669[1] = 0LL;
                        }
                        v672 = (void *)v669[3];
                        if ( v672 )
                        {
                          v673 = GetProcessHeap();
                          HeapFree(v673, 0, v672);
                          v669[3] = 0LL;
                        }
                        v674 = (void *)v669[5];
                        if ( v674 )
                        {
                          v675 = GetProcessHeap();
                          HeapFree(v675, 0, v674);
                          v669[5] = 0LL;
                        }
                        v676 = GetProcessHeap();
                        HeapFree(v676, 0, v669);
                        v668 = 0LL;
                        v526 = (void *)v797;
                        v650 = v791[0];
                        v770 = (LPVOID)pcchLength;
                        v766 = (LPVOID)v783;
                        v769 = v796;
                        v784 = 0LL;
                        lpMem = v415;
                        v772 = v414;
                        v781 = (LPVOID)v797;
                      }
                    }
                    else
                    {
                      v668 = (unsigned int *)v649;
                      v784 = (LPVOID)v649;
                    }
                    v462 = v650 | 0x10000000;
                    if ( v462 >= 0 )
                    {
                      if ( !v668 || (v783 = *((_QWORD *)v668 + 1)) == 0 || !*v668 )
                      {
                        v462 = -805306355;
                        goto LABEL_641;
                      }
                      dwBytes = *v668 - 8LL;
                      v677 = dwBytes;
                      pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes);
                      v679 = (DirectUI *)pcchLength;
                      if ( !pcchLength )
                      {
                        goto LABEL_826;
                      }
                      v680 = v783;
                      v681 = v784;
                      LOBYTE(v678) = 0;
                      v789 = v677 & 7;
                      v777 = 0;
                      v682 = pcchLength;
                      v830 = 0x7F1137FAB69605ELL;
                      v764 = v783;
                      Size = pcchLength;
                      if ( (v677 & 7) == 0 )
                      {
                        v782[0] = 0;
                        v696 = 0;
                        v689 = 0;
LABEL_818:
                        if ( dwBytes >> 3 )
                        {
                          v697 = (_BYTE *)(v682 + 7);
                          v698 = HIDWORD(v830);
                          v699 = (unsigned __int8 *)(v680 + 2);
                          v700 = dwBytes >> 3;
                          v701 = HIDWORD(v830) ^ 0xAB69605E;
                          LODWORD(ullAddend) = WORD2(v830);
                          v702 = WORD2(v830);
                          v793[0] = WORD1(v830);
                          uAddend[0] = 24670;
                          LODWORD(v678) = v782[0];
                          do
                          {
                            v703 = *(v699 - 1) | (*(v699 - 2) << 8);
                            v704 = v699[2] << 8;
                            v705 = *v699;
                            v699 += 8;
                            v706 = *(v699 - 7) | ((v705 | (v703 << 8)) << 8);
                            v707 = v706 ^ v689;
                            v708 = *(v699 - 3) | ((*(v699 - 4) | ((*(v699 - 5) | v704) << 8)) << 8);
                            v709 = v701 ^ v707 ^ v708 ^ v696;
                            v710 = (__ROL4__(v709, 10) + v702 * __ROL4__(v709 + 1419157410, 5)) ^ v707;
                            v711 = (WORD1(v830) * __ROR4__(v698 + v710, 9) - __ROL4__(v710, 2)) ^ v709;
                            v712 = (uAddend[0] * (v711 - v702) - (v711 >> 13)) ^ v710;
                            v713 = (HIWORD(v830) * __ROL4__(v712 ^ WORD1(v830), 6) - __ROL4__(v712, 2)) ^ v711;
                            v714 = (v698 - (v713 ^ 0xAB69605E)) ^ v712;
                            v715 = (v793[0] * (v714 ^ v702)) ^ __ROR4__(v714, 6) ^ v713;
                            v716 = (__ROL4__(v715, 2) + uAddend[0] * __ROR4__(v698 + v715, 15)) ^ v714;
                            v717 = (HIWORD(v830) * __ROR4__(v716 + 1419157410, 14) - __ROL4__(v716, 8)) ^ v715;
                            v718 = __ROR4__(v717, 10) ^ (v702 * __ROR4__(v717 ^ 0xAB69605E, 12)) ^ v716;
                            v719 = (v718 >> 10) ^ (WORD1(v830) * (v718 ^ HIWORD(v830))) ^ v717;
                            v720 = (HIWORD(v830) * (uAddend[0] + __ROR4__(~v719, 5))) ^ v718;
                            v721 = v719 ^ (v720 - HIWORD(v830)) ^ 0xAB69605E;
                            v722 = ((v721 >> 2) + v702 * __ROL4__(HIWORD(v830) ^ v721, 2)) ^ v720;
                            v723 = (__ROL4__(v722, 7) + WORD1(v830) * __ROR4__(v722 - v698, 6)) ^ v721;
                            v724 = (uAddend[0] * (v702 ^ v723) + __ROR4__(v723, 9)) ^ v722;
                            uAugend[0] = (__ROL4__(v724, 7) + HIWORD(v830) * __ROL4__(WORD1(v830) ^ v724, 5)) ^ v723;
                            v725 = v698 ^ v724 ^ uAugend[0] ^ 0xAB69605E;
                            v726 = (v702 * (__ROR4__(v725, 3) - WORD1(v830))) ^ uAugend[0];
                            v727 = (uAddend[0] * __ROR4__(v726 - v698, 1) - __ROR4__(v726, 6)) ^ v725;
                            v728 = (__ROL4__(v727, 14) + HIWORD(v830) * __ROL4__(v727 - 1419157410, 3)) ^ v726;
                            v729 = (v702 * __ROL4__(v728 - 1419157410, 15) - __ROR4__(v728, 14)) ^ v727;
                            uAugend[0] = (v729 >> 3) ^ (WORD1(v830) * (uAddend[0] ^ v729)) ^ v728;
                            v730 = v803 ^ uAugend[0];
                            v803 = v708;
                            v731 = (unsigned int)v678 ^ v729 ^ __ROL4__(uAugend[0], 2) ^ (uAddend[0]
                                                                                        * __ROL4__(v698 ^ uAugend[0], 4));
                            v678 = (void *)v706;
                            *(v697 - 4) = v731;
                            *v697 = v730;
                            v697 += 8;
                            v732 = __ROR4__(v731, 8);
                            *(v697 - 13) = v732;
                            v733 = __ROR4__(v730, 8);
                            *(v697 - 9) = v733;
                            v734 = __ROR4__(v732, 8);
                            *(v697 - 14) = v734;
                            v735 = __ROR4__(v733, 8);
                            *(v697 - 10) = v735;
                            v736 = __ROR4__(v734, 8);
                            v737 = __ROR4__(v735, 8);
                            *(v697 - 15) = v736;
                            *(v697 - 11) = v737;
                            v696 = __ROR4__(v737, 8);
                            v689 = __ROR4__(v736, 8);
                            --v700;
                          }
                          while ( v700 );
                          LOBYTE(v678) = v777;
                          LOBYTE(v0) = 0;
                          v4 = v765[0];
                          v414 = v772;
                          v415 = lpMem;
                          v526 = v781;
                          v681 = v784;
                          v679 = (DirectUI *)pcchLength;
                        }
                        for ( j = 0LL; j < dwBytes; ++j )
                        {
                          LOBYTE(v678) = *((_BYTE *)v679 + j) ^ (unsigned __int8)v678;
                        }
                        v830 = (ULONGLONG)v769;
                        v739 = v770;
                        v768 = (ULONGLONG)v766;
                        v772 = v526;
                        v789 = (ULONGLONG)v770;
                        v784 = v681;
                        if ( (unsigned __int8)v678 != *(_QWORD *)(dwBytes + v783) )
                        {
                          DirectUI::HFree(v679, v678);
LABEL_826:
                          v462 = -805306367;
                          v774 = 0LL;
                          goto LABEL_641;
                        }
                        uAddend[0] = 0;
                        v771 = (ULONGLONG)v679;
                        if ( (unsigned int)dwBytes < 4 )
                        {
                          v740 = STATUS_DATA_ERROR;
                          v766 = (LPVOID)v768;
                          v769 = (LPVOID)v830;
                          v774 = (ULONGLONG)v679;
                          v784 = v681;
LABEL_871:
                          v462 = v740 | 0x10000000;
                          goto LABEL_641;
                        }
                        v793[0] = *(_DWORD *)v679;
                        v740 = RtlULongLongAdd((ULONGLONG)v679, 4uLL, &v771);
                        v769 = (LPVOID)v830;
                        v774 = v741;
                        v784 = v742;
                        v770 = v739;
                        v766 = (LPVOID)v768;
                        if ( v740 < 0 )
                        {
                          goto LABEL_871;
                        }
                        v740 = RtlUIntAdd(0, 4u, uAddend);
                        v774 = v744;
                        v769 = (LPVOID)v830;
                        v784 = v743;
                        v770 = v739;
                        v766 = v745;
                        if ( v740 < 0 )
                        {
                          goto LABEL_871;
                        }
                        if ( (unsigned int)(dwBytes - uAddend[0]) < 4 )
                        {
                          goto LABEL_838;
                        }
                        v800 = *(_DWORD *)v771;
                        v740 = RtlULongLongAdd(v771, 4uLL, &v771);
                        v774 = v746;
                        v769 = (LPVOID)v830;
                        v784 = v747;
                        v770 = v739;
                        v766 = v748;
                        if ( v740 < 0 )
                        {
                          goto LABEL_871;
                        }
                        v740 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                        v774 = v744;
                        v769 = (LPVOID)v830;
                        v784 = v743;
                        v770 = v739;
                        v766 = v745;
                        if ( v740 < 0 )
                        {
                          goto LABEL_871;
                        }
                        if ( (int)dwBytes - uAddend[0] < v800 )
                        {
LABEL_838:
                          v766 = v745;
LABEL_840:
                          v740 = STATUS_DATA_ERROR;
                          v769 = (LPVOID)v830;
                          v774 = v744;
                          v784 = v743;
                          v770 = v739;
                          goto LABEL_871;
                        }
                        v749 = RtlUIntAdd(uAddend[0], v800, uAddend);
                        v526 = v772;
                        v740 = v749;
                        v769 = (LPVOID)v830;
                        v774 = v744;
                        v784 = v743;
                        v770 = v739;
                        v766 = v750;
                        if ( v749 < 0 )
                        {
                          goto LABEL_871;
                        }
                        *(_QWORD *)v791 = v800;
                        if ( v744 + (unsigned int)dwBytes < v800 + v771
                          || (unsigned int)dwBytes + v744 - v800 - v771 >= 8 )
                        {
                          v526 = v772;
                          v766 = v750;
                          goto LABEL_840;
                        }
                        v526 = v772;
                        v740 = 0;
                        v781 = v772;
                        v769 = (LPVOID)v830;
                        pcchLength = 0LL;
                        puResult = 0;
                        v774 = v744;
                        v784 = v743;
                        v770 = v739;
                        v766 = v750;
                        if ( v771 )
                        {
                          dwBytes = v771;
                          v740 = RtlULongLongAdd(v771, v800, (ULONGLONG *)&Src);
                          v769 = (LPVOID)v830;
                          v774 = v752;
                          v784 = v751;
                          v770 = v739;
                          v766 = (LPVOID)v768;
                          v781 = v526;
                          if ( v740 < 0 )
                          {
LABEL_870:
                            v526 = v781;
                            goto LABEL_871;
                          }
                          v769 = (LPVOID)v830;
                          v774 = v752;
                          v784 = v751;
                          v770 = v739;
                          v766 = (LPVOID)v768;
                          v781 = v526;
                          if ( dwBytes < (unsigned __int64)Src )
                          {
                            v753 = (void *)v789;
                            v754 = v751;
                            v774 = v752;
                            v784 = v751;
                            v755 = (void *)v768;
                            v766 = (LPVOID)v768;
                            v756 = dwBytes;
                            v769 = (LPVOID)v830;
                            v770 = (LPVOID)v789;
                            v781 = v526;
                            while ( 1 )
                            {
                              v798 = v753;
                              v768 = v774;
                              v797 = (ULONGLONG)v526;
                              v764 = (ULONGLONG)v755;
                              v740 = RtlULongLongAdd(v756, 4uLL, &v783);
                              if ( v740 < 0 )
                              {
                                break;
                              }
                              if ( v783 > (unsigned __int64)Src )
                              {
                                goto LABEL_856;
                              }
                              v740 = RtlUIntAdd(4u, *v757, (UINT *)&ullAddend);
                              if ( v740 < 0 )
                              {
                                goto LABEL_871;
                              }
                              v740 = RtlULongLongAdd(dwBytes, (unsigned int)ullAddend, &v799);
                              v774 = v759;
                              v753 = v798;
                              v770 = v798;
                              v781 = (LPVOID)v797;
                              v784 = v754;
                              v766 = v755;
                              v769 = v758;
                              if ( v740 < 0 )
                              {
                                break;
                              }
                              v756 = v799;
                              v526 = (void *)v797;
                              v760 = Src;
                              dwBytes = v799;
                              v784 = v754;
                              v770 = v798;
                              v766 = v755;
                              v769 = v758;
                              if ( v799 > (unsigned __int64)Src )
                              {
                                v740 = STATUS_INVALID_PARAMETER;
                                v774 = v768;
                                goto LABEL_871;
                              }
                              ++puResult;
                              v774 = v768;
                              v781 = (LPVOID)v797;
                              if ( v799 >= (unsigned __int64)Src )
                              {
                                v774 = v768;
                                v766 = (LPVOID)v764;
                                v784 = v754;
                                v770 = v798;
                                v781 = (LPVOID)v797;
                                v769 = v758;
                                goto LABEL_858;
                              }
                            }
LABEL_867:
                            if ( v740 >= 0 )
                            {
                              v526 = v781;
                              if ( v793[0] != LODWORD(v808[0]) )
                              {
                                v740 = STATUS_DATA_ERROR;
                              }
                              goto LABEL_871;
                            }
                            goto LABEL_870;
                          }
                          v756 = dwBytes;
                          v760 = Src;
LABEL_858:
                          if ( (void *)v756 != v760 )
                          {
LABEL_856:
                            v740 = STATUS_INVALID_PARAMETER;
                            goto LABEL_871;
                          }
                        }
                        if ( v800 )
                        {
                          v761 = GetProcessHeap();
                          v762 = *(_QWORD *)v791;
                          pcchLength = (size_t)HeapAlloc(v761, 8u, *(SIZE_T *)v791);
                          v763 = (void *)pcchLength;
                          if ( !pcchLength )
                          {
                            v740 = STATUS_NO_MEMORY;
                            goto LABEL_871;
                          }
                          v740 = 0;
                        }
                        else
                        {
                          v762 = *(_QWORD *)v791;
                          v763 = 0LL;
                        }
                        if ( v771 )
                        {
                          memcpy_0(v763, (const void *)v771, v762);
                        }
                        v808[1] = pcchLength;
                        LODWORD(v808[0]) = puResult;
                        goto LABEL_867;
                      }
                      v678 = 0LL;
                      v683 = 0;
                      v684 = (unsigned __int8 *)v764;
                      do
                      {
                        v685 = *v684++;
                        v778 = v685;
                        v686 = v800;
                        if ( (unsigned int)v0 >= 4 )
                        {
                          v778 <<= v800;
                          v683 |= v778;
                        }
                        else
                        {
                          v778 <<= v800 - 32;
                          v678 = (void *)(v778 | (unsigned int)v678);
                          v686 = v800;
                        }
                        ++v0;
                        v800 = v686 - 8;
                      }
                      while ( v0 < (int)v789 );
                      v687 = (int)v678;
                      v803 = v683;
                      v688 = v683;
                      v782[0] = (unsigned int)v678;
                      LOBYTE(v678) = v777;
                      v689 = v687 ^ 0x92F65A5;
                      v4 = v765[0];
                      v690 = v688 ^ 0x699A899C;
                      LOBYTE(v0) = 0;
                      v764 = (ULONGLONG)v684;
                      v691 = v689;
                      v692 = 0;
                      v693 = (_BYTE *)Size;
                      v694 = v789;
                      uAugend[0] = v690;
                      lpMem = v415;
                      v772 = v414;
                      v781 = v526;
                      do
                      {
                        v789 = (ULONGLONG)(v693 + 1);
                        if ( v692 >= 4 )
                        {
                          v690 = __ROL4__(v690, 8);
                          v695 = v690;
                        }
                        else
                        {
                          v691 = __ROL4__(v691, 8);
                          v695 = v691;
                        }
                        *v693 = v695;
                        ++v692;
                        v693 = (_BYTE *)v789;
                      }
                      while ( v692 < (int)v694 );
                      v679 = (DirectUI *)pcchLength;
                      v682 = v789;
                      v681 = v784;
                      if ( v694 <= 4 )
                      {
                        v696 = 0;
                        uAugend[0] = 0;
                        if ( v694 >= 4 )
                        {
                          goto LABEL_817;
                        }
                        v689 = v689 >> (8 * (4 - v694)) << (8 * (4 - v694));
                      }
                      else
                      {
                        uAugend[0] = uAugend[0] >> (8 * (8 - v694)) << (8 * (8 - v694));
                      }
                      v696 = uAugend[0];
LABEL_817:
                      v680 = v764;
                      goto LABEL_818;
                    }
LABEL_641:
                    if ( !v526 )
                    {
                      goto LABEL_643;
                    }
                    goto LABEL_642;
                  }
                  goto LABEL_733;
                }
LABEL_760:
                v462 = -805306306;
                goto LABEL_641;
              }
            }
LABEL_733:
            v462 = -805306219;
            goto LABEL_734;
          }
          v462 = -805306219;
        }
        v414 = v772;
        v766 = (LPVOID)v764;
        goto LABEL_740;
      }
      goto LABEL_639;
    }
LABEL_680:
    *(_QWORD *)v794 = 0LL;
    v600 = (void *)v795;
    if ( v795 )
    {
      v601 = GetProcessHeap();
      HeapFree(v601, 0, v600);
      v795 = 0LL;
    }
    v808[0] = 0LL;
    v602 = (void *)v808[1];
    if ( v808[1] )
    {
      v603 = GetProcessHeap();
      HeapFree(v603, 0, v602);
      v808[1] = 0LL;
    }
    if ( v414 )
    {
      v604 = GetProcessHeap();
      HeapFree(v604, 0, v414);
    }
    if ( v415 )
    {
      v605 = GetProcessHeap();
      HeapFree(v605, 0, v415);
    }
    goto LABEL_688;
  }
  v1 = v811;
LABEL_876:
  v606 = ullAddend;
LABEL_11:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( v4 >= 0 )
  {
    if ( v606 == 4 )
    {
      v1 = *v814;
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  switch ( v4 )
  {
    case -805306316:
      v801 = -1073418222;
      goto LABEL_4;
    case -805306139:
    case -1073425151:
      v801 = -1073418201;
      goto LABEL_4;
    case -805306306:
      v801 = -1073418200;
      goto LABEL_4;
  }
  v801 = v4;
  if ( v4 == -2147024774 )
  {
LABEL_3:
    v801 = -1073418210;
  }
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v814);
  if ( v801 < 0 || v1 )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
