/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?Save@CSlideshowSettings@@QEAAJXZ
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // esi
  void *v1; // r12
  UINT v3; // r13d
  void *v4; // rbx
  int v5; // r14d
  UINT v6; // ebx
  void *v7; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  void *v12; // r13
  NTSTATUS v13; // eax
  UINT v14; // r9d
  NTSTATUS v15; // eax
  UINT v16; // r11d
  NTSTATUS v17; // eax
  UINT v18; // r11d
  NTSTATUS v19; // eax
  UINT v20; // r11d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  UINT v25; // r11d
  int v26; // r9d
  NTSTATUS v27; // eax
  int v28; // r9d
  UINT v29; // esi
  HANDLE v30; // rax
  LPVOID v31; // rax
  void *v32; // r13
  UINT v33; // r10d
  UINT v34; // r11d
  _DWORD *v35; // rax
  UINT v36; // r10d
  void *v37; // rsi
  HANDLE v38; // rax
  void *v39; // rsi
  HANDLE v40; // rax
  HANDLE v41; // rax
  HANDLE v42; // rax
  void *v43; // r12
  void *v44; // r15
  HANDLE v45; // rax
  _OWORD *v46; // rax
  HANDLE v47; // rax
  _QWORD *v48; // rax
  void *v49; // r13
  NTSTATUS v50; // eax
  int v51; // r10d
  NTSTATUS v52; // eax
  int v53; // r10d
  NTSTATUS v54; // eax
  int v55; // r10d
  UINT v56; // esi
  HANDLE v57; // rax
  void *v58; // rax
  UINT v59; // r10d
  _DWORD *v60; // r11
  _DWORD *v61; // rax
  UINT v62; // r11d
  __int64 v63; // r11
  UINT v64; // r9d
  NTSTATUS v65; // eax
  UINT v66; // r11d
  UINT v67; // r10d
  UINT *v68; // rax
  UINT v69; // edx
  UINT v70; // r9d
  UINT v71; // r10d
  unsigned int v72; // r11d
  NTSTATUS v73; // eax
  NTSTATUS v74; // eax
  __int64 v75; // r11
  UINT v76; // r10d
  UINT *v77; // r11
  ULONGLONG v78; // r11
  NTSTATUS v79; // eax
  UINT v80; // r10d
  UINT v81; // ecx
  unsigned int v82; // r9d
  unsigned int *v83; // r11
  NTSTATUS v84; // eax
  size_t v85; // rdx
  UINT v86; // r10d
  UINT v87; // r10d
  __int64 v88; // r11
  NTSTATUS v89; // eax
  NTSTATUS v90; // eax
  _QWORD *v91; // rax
  ULONGLONG v92; // rcx
  UINT *v93; // r9
  ULONGLONG v94; // r9
  UINT v95; // r10d
  _DWORD *v96; // r9
  UINT *v97; // r9
  ULONGLONG v98; // r9
  _DWORD *v99; // r9
  __int64 v100; // r11
  void *v101; // rcx
  NTSTATUS v102; // eax
  __int64 v103; // r11
  UINT v104; // r10d
  _DWORD *v105; // rsi
  _DWORD *v106; // rax
  UINT *v107; // r9
  ULONGLONG v108; // r9
  UINT v109; // r10d
  _DWORD *v110; // r9
  UINT *v111; // r9
  ULONGLONG v112; // r9
  UINT v113; // r10d
  _DWORD *v114; // r9
  _DWORD *v115; // rax
  UINT v116; // ecx
  UINT v117; // r9d
  UINT v118; // r11d
  UINT v119; // r11d
  UINT v120; // r11d
  UINT v121; // r11d
  UINT v122; // r9d
  UINT v123; // r9d
  NTSTATUS v124; // r14d
  UINT v125; // ecx
  UINT v126; // esi
  HANDLE v127; // rax
  ULONGLONG v128; // rcx
  NTSTATUS v129; // eax
  UINT v130; // r11d
  HANDLE v131; // rax
  unsigned __int64 v132; // r14
  void *v133; // rax
  UINT v134; // r11d
  size_t v135; // rdx
  unsigned __int8 v136; // al
  unsigned __int64 v137; // rcx
  size_t v138; // rcx
  int v139; // r14d
  unsigned __int8 *v140; // r9
  int v141; // r8d
  int v142; // r14d
  char v143; // bl
  unsigned int v144; // eax
  UINT v145; // edx
  UINT v146; // ecx
  _BYTE *v147; // rdx
  unsigned int v148; // r14d
  UINT v149; // ecx
  unsigned int v150; // edi
  int v151; // esi
  char v152; // r9
  UINT v153; // r8d
  size_t v154; // rdi
  _BYTE *v155; // r15
  UINT v156; // esi
  unsigned __int8 *v157; // rdx
  int v158; // r12d
  int v159; // eax
  int v160; // r9d
  int v161; // r8d
  int v162; // r14d
  int v163; // r11d
  int v164; // edx
  int v165; // r11d
  int v166; // r14d
  int v167; // r11d
  int v168; // r14d
  unsigned int v169; // r11d
  int v170; // r14d
  int v171; // r11d
  int v172; // r14d
  int v173; // r11d
  UINT v174; // r14d
  int v175; // r11d
  unsigned int v176; // r14d
  unsigned int v177; // r11d
  int v178; // r14d
  int v179; // r11d
  int v180; // r14d
  UINT v181; // r11d
  int v182; // r14d
  int v183; // r11d
  int v184; // r14d
  int v185; // r11d
  unsigned int v186; // r14d
  int v187; // r11d
  unsigned int v188; // ecx
  int v189; // r11d
  int v190; // r14d
  int v191; // r11d
  int v192; // r14d
  int v193; // r11d
  int v194; // r14d
  int v195; // r11d
  int v196; // r14d
  HANDLE v197; // rax
  _DWORD *v198; // rax
  int v199; // r14d
  ULONGLONG v200; // rax
  UINT v201; // r14d
  HANDLE v202; // rax
  LPVOID v203; // rdx
  UINT v204; // eax
  ULONGLONG v205; // rax
  void *v206; // rcx
  ULONGLONG v207; // r14
  HANDLE v208; // rax
  LPVOID v209; // rax
  _OWORD *v210; // rcx
  HANDLE v211; // rax
  LPVOID v212; // rax
  ULONGLONG v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  ULONGLONG v218; // rdx
  HANDLE v219; // rax
  ULONGLONG v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  UINT *v225; // r9
  UINT v226; // edx
  UINT v227; // ecx
  UINT v228; // r11d
  NTSTATUS v229; // r14d
  __int64 v230; // r9
  __int64 v231; // r9
  UINT v232; // esi
  HANDLE v233; // rax
  _DWORD *v234; // rax
  NTSTATUS v235; // eax
  const void **v236; // r9
  __int64 v237; // rcx
  __int64 v238; // r9
  ULONGLONG v239; // rcx
  __int64 v240; // r9
  __int64 v241; // r10
  __int64 v242; // r9
  ULONGLONG v243; // rcx
  __int64 v244; // r9
  __int64 v245; // r10
  HANDLE v246; // rax
  NTSTATUS v247; // eax
  UINT v248; // ecx
  __int64 v249; // r9
  void *v250; // r10
  UINT v251; // eax
  __int64 v252; // r9
  void *v253; // r10
  UINT *v254; // rcx
  UINT v255; // r11d
  UINT *v256; // rcx
  int v257; // r11d
  UINT v258; // ecx
  ULONGLONG v259; // r9
  ULONGLONG v260; // r10
  UINT v261; // r11d
  UINT v262; // r14d
  HANDLE v263; // rax
  void *v264; // rax
  void *v265; // r11
  void *v266; // rax
  HANDLE v267; // rax
  _QWORD *v268; // rsi
  HANDLE v269; // rax
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  void *v273; // rsi
  HANDLE v274; // rax
  void *v275; // rsi
  HANDLE v276; // rax
  _QWORD *v277; // rsi
  HANDLE v278; // rax
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  void *v282; // rsi
  HANDLE v283; // rax
  int v284; // r9d
  ULONGLONG v285; // r11
  int *v286; // rax
  FARPROC ProcAddress; // rax
  int v288; // eax
  unsigned int v289; // edx
  void *v290; // r9
  void *v291; // rcx
  void *v292; // rax
  ULONGLONG v293; // r8
  void *v294; // r10
  ULONGLONG v295; // r11
  signed int LastError; // eax
  void *v297; // r10
  size_t v298; // r14
  ULONGLONG v299; // r9
  SIZE_T v300; // rcx
  char *v301; // r8
  UINT v302; // ecx
  unsigned __int64 v303; // rax
  unsigned int v304; // r8d
  HANDLE v305; // rax
  _QWORD *v306; // r8
  int v307; // r14d
  HANDLE v308; // rax
  void *v309; // rcx
  ULONGLONG v310; // r9
  HANDLE v311; // rax
  void *v312; // rcx
  void *v313; // rdx
  ULONGLONG v314; // rax
  void *v315; // rcx
  size_t v316; // rax
  unsigned int v317; // r14d
  HANDLE v318; // rax
  void *v319; // rcx
  ULONGLONG v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  unsigned int *v325; // r9
  _QWORD *v326; // rsi
  void *v327; // r14
  HANDLE v328; // rax
  void *v329; // r14
  HANDLE v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  HANDLE v333; // rax
  char v334; // r14
  UINT *v335; // r11
  UINT v336; // eax
  SIZE_T v337; // r9
  void *v338; // r10
  size_t v339; // rcx
  int v340; // r11d
  unsigned __int8 *v341; // rdi
  int v342; // ecx
  UINT v343; // ecx
  int v344; // ecx
  unsigned int v345; // r14d
  int v346; // ecx
  int v347; // r9d
  unsigned int v348; // ebx
  unsigned int v349; // r8d
  _BYTE *v350; // rdx
  char v351; // r10
  _BYTE *v352; // r12
  int v353; // ebx
  unsigned __int8 *v354; // r15
  int v355; // r11d
  int v356; // esi
  unsigned int v357; // r13d
  __int64 v358; // r10
  UINT v359; // eax
  int v360; // r9d
  int v361; // r8d
  int v362; // ecx
  int v363; // r9d
  int v364; // r14d
  int v365; // r8d
  int v366; // ebx
  UINT v367; // r14d
  unsigned int v368; // ebx
  UINT v369; // r14d
  int v370; // ebx
  unsigned int v371; // r14d
  UINT v372; // ebx
  int v373; // r14d
  int v374; // ebx
  UINT v375; // r14d
  int v376; // ebx
  int v377; // r14d
  unsigned int v378; // ebx
  UINT v379; // r14d
  int v380; // ebx
  UINT v381; // r14d
  int v382; // ebx
  int v383; // r14d
  UINT v384; // ebx
  int v385; // r14d
  int v386; // ebx
  UINT v387; // r14d
  int v388; // ebx
  int v389; // edx
  int v390; // ecx
  int v391; // ebx
  int v392; // edx
  int v393; // r14d
  int v394; // r14d
  int v395; // ebx
  int v396; // r14d
  int v397; // ebx
  int v398; // r14d
  int v399; // ebx
  unsigned __int64 i; // rcx
  NTSTATUS v401; // r14d
  ULONGLONG v402; // r11
  void *v403; // r9
  void *v404; // r9
  void *v405; // r10
  ULONGLONG v406; // r11
  ULONGLONG v407; // r11
  void *v408; // r9
  void *v409; // r10
  void *v410; // r10
  void *v411; // r10
  void *v412; // r9
  ULONGLONG v413; // r11
  void *v414; // rax
  ULONGLONG v415; // r9
  ULONGLONG v416; // r11
  SIZE_T v417; // r10
  ULONGLONG v418; // rcx
  UINT *v419; // rcx
  void *v420; // r10
  void *v421; // r11
  __int64 v422; // r9
  __int64 v423; // rdx
  unsigned int v424; // edx
  HANDLE v425; // rax
  void *v426; // rcx
  LPVOID v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r9d
  ULONGLONG v431; // r11
  size_t *v432; // rax
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  ULONGLONG v437; // r11
  UINT *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r9d
  ULONGLONG v443; // r11
  ULONGLONG v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r9d
  int v449; // r11d
  _DWORD *v450; // rax
  UINT *v451; // rcx
  int v452; // r11d
  NTSTATUS v453; // eax
  int v454; // r11d
  UINT *v455; // rax
  UINT *v456; // r9
  ULONGLONG v457; // r9
  UINT v458; // r11d
  unsigned int *v459; // r9
  unsigned int v460; // r10d
  UINT *v461; // r10
  ULONGLONG v462; // r10
  UINT v463; // r9d
  _DWORD *v464; // r10
  UINT v465; // r9d
  UINT *v466; // r10
  ULONGLONG v467; // r10
  UINT v468; // r9d
  _DWORD *v469; // r10
  _QWORD *v470; // rax
  ULONGLONG v471; // rcx
  UINT v472; // ecx
  UINT v473; // r9d
  unsigned __int8 *v474; // r13
  NTSTATUS v475; // esi
  UINT v476; // r9d
  UINT v477; // ecx
  UINT v478; // esi
  HANDLE v479; // rax
  _DWORD *v480; // rax
  NTSTATUS v481; // eax
  ULONGLONG v482; // r9
  ULONGLONG v483; // rcx
  NTSTATUS v484; // eax
  ULONGLONG v485; // r9
  HANDLE v486; // rax
  int v487; // esi
  unsigned __int64 v488; // rsi
  unsigned __int8 v489; // al
  unsigned __int64 v490; // rcx
  SIZE_T v491; // rcx
  int v492; // esi
  unsigned __int8 *v493; // r8
  UINT v494; // r11d
  unsigned int v495; // edx
  UINT v496; // ecx
  UINT v497; // esi
  char v498; // bl
  int v499; // r9d
  _BYTE *v500; // rdi
  unsigned int v501; // esi
  int v502; // r8d
  UINT v503; // ecx
  unsigned int v504; // r9d
  char v505; // al
  ULONGLONG v506; // rdi
  _BYTE *v507; // r15
  UINT v508; // r13d
  unsigned __int8 *v509; // rdx
  int v510; // r12d
  UINT v511; // eax
  int v512; // r9d
  int v513; // r8d
  int v514; // esi
  int v515; // edx
  int v516; // esi
  int v517; // r11d
  int v518; // esi
  unsigned int v519; // r11d
  int v520; // esi
  int v521; // r11d
  int v522; // esi
  int v523; // r11d
  int v524; // esi
  int v525; // r11d
  unsigned int v526; // esi
  unsigned int v527; // r11d
  int v528; // esi
  int v529; // r11d
  int v530; // esi
  UINT v531; // r11d
  int v532; // esi
  int v533; // r11d
  int v534; // esi
  int v535; // r11d
  unsigned int v536; // esi
  int v537; // r11d
  unsigned int v538; // esi
  int v539; // r11d
  int v540; // esi
  int v541; // esi
  int v542; // r11d
  int v543; // esi
  int v544; // r11d
  int v545; // esi
  int v546; // r11d
  int v547; // esi
  const void *v548; // rsi
  HANDLE v549; // rax
  unsigned int *v550; // rbx
  int v551; // esi
  HANDLE v552; // rax
  void *v553; // rax
  HANDLE v554; // rax
  _OWORD *v555; // rax
  HANDLE v556; // rax
  _QWORD *v557; // rax
  HANDLE v558; // rax
  ULONGLONG v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  UINT v564; // edx
  NTSTATUS v565; // esi
  UINT v566; // r10d
  UINT v567; // r10d
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  UINT v572; // ebx
  HANDLE v573; // rax
  _DWORD *v574; // rax
  NTSTATUS v575; // eax
  const void **v576; // r9
  ULONGLONG v577; // rcx
  ULONGLONG v578; // rcx
  NTSTATUS v579; // eax
  ULONGLONG v580; // r10
  ULONGLONG v581; // rcx
  NTSTATUS v582; // eax
  ULONGLONG v583; // r10
  HANDLE v584; // rax
  NTSTATUS v585; // eax
  UINT v586; // ecx
  void *v587; // r10
  UINT v588; // eax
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
  unsigned int v613; // r9d
  void *v614; // r10
  int *v615; // rax
  ULONGLONG v616; // rcx
  unsigned int v617; // ebx
  unsigned int v618; // r10d
  unsigned int v619; // r9d
  void *v620; // rsi
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  HANDLE v624; // rax
  HANDLE v625; // rax
  void *v626; // r10
  UINT *v627; // rcx
  unsigned int v628; // r10d
  int v629; // r11d
  UINT *v630; // rcx
  int v631; // r10d
  int v632; // r11d
  UINT v633; // ecx
  UINT v634; // r10d
  ULONGLONG v635; // r9
  UINT v636; // esi
  HANDLE v637; // rax
  void *v638; // rax
  void *v639; // rbx
  FARPROC v640; // rax
  int v641; // eax
  unsigned int v642; // edx
  unsigned __int8 *v643; // r8
  ULONGLONG v644; // r11
  void *v645; // rcx
  void *v646; // r9
  signed int v647; // eax
  SIZE_T v648; // rsi
  void *v649; // r9
  void *v650; // rbx
  UINT *v651; // rdi
  ULONGLONG v652; // r11
  UINT *v653; // rcx
  UINT v654; // eax
  unsigned int v655; // r8d
  UINT v656; // ecx
  HANDLE v657; // rax
  _QWORD *v658; // rdx
  int v659; // esi
  HANDLE v660; // rax
  void *v661; // rcx
  ULONGLONG v662; // r8
  HANDLE v663; // rax
  void *v664; // rcx
  void *v665; // rcx
  void *v666; // rax
  ULONGLONG v667; // rax
  unsigned int v668; // esi
  HANDLE v669; // rax
  void *v670; // rcx
  ULONGLONG v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  HANDLE v675; // rax
  unsigned int *v676; // r11
  _QWORD *v677; // rbx
  void *v678; // rsi
  HANDLE v679; // rax
  void *v680; // rsi
  HANDLE v681; // rax
  void *v682; // rsi
  HANDLE v683; // rax
  HANDLE v684; // rax
  char v685; // si
  DirectUI *v686; // r9
  size_t v687; // rdx
  unsigned __int8 v688; // al
  void *v689; // r11
  ULONGLONG v690; // r8
  int v691; // r9d
  int v692; // r14d
  unsigned __int8 *v693; // rsi
  int v694; // r10d
  int v695; // ecx
  unsigned int v696; // ecx
  UINT v697; // r10d
  UINT v698; // eax
  unsigned int v699; // esi
  int v700; // edi
  int v701; // r8d
  _BYTE *v702; // rdx
  char v703; // bl
  int v704; // r14d
  _BYTE *v705; // r13
  int v706; // ebx
  unsigned __int8 *v707; // r12
  __int64 v708; // r11
  int v709; // eax
  int v710; // r15d
  int v711; // r10d
  int v712; // r9d
  int v713; // ecx
  int v714; // r10d
  int v715; // esi
  UINT v716; // r9d
  unsigned int v717; // r8d
  int v718; // esi
  unsigned int v719; // r8d
  UINT v720; // esi
  int v721; // r8d
  unsigned int v722; // esi
  int v723; // r8d
  UINT v724; // esi
  int v725; // r8d
  unsigned int v726; // esi
  int v727; // r8d
  UINT v728; // esi
  unsigned int v729; // eax
  int v730; // esi
  int v731; // eax
  UINT v732; // esi
  int v733; // eax
  unsigned int v734; // esi
  int v735; // eax
  UINT v736; // esi
  int v737; // eax
  unsigned int v738; // esi
  UINT v739; // ecx
  UINT v740; // eax
  UINT v741; // edx
  int v742; // esi
  int v743; // esi
  int v744; // eax
  int v745; // esi
  int v746; // eax
  int v747; // esi
  int v748; // eax
  unsigned __int64 j; // rcx
  void *v750; // r10
  void *v751; // rdi
  NTSTATUS v752; // esi
  void *v753; // r9
  void *v754; // r10
  NTSTATUS v755; // eax
  void *v756; // r8
  void *v757; // r9
  void *v758; // r10
  NTSTATUS v759; // eax
  void *v760; // r9
  void *v761; // r10
  ULONGLONG v762; // rcx
  void *v763; // r10
  void *v764; // rdi
  UINT *v765; // rcx
  NTSTATUS v766; // eax
  void *v767; // r9
  void *v768; // r11
  void *v769; // r10
  HANDLE v770; // rax
  LPVOID v771; // rbx
  DirectUI *v772; // rdi
  int Size; // [rsp+38h] [rbp-D0h]
  int Sizea; // [rsp+38h] [rbp-D0h]
  SIZE_T Sizeb; // [rsp+38h] [rbp-D0h]
  int Sizec; // [rsp+38h] [rbp-D0h]
  void *Sized; // [rsp+38h] [rbp-D0h]
  ULONGLONG v778; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v779; // [rsp+48h] [rbp-C0h]
  UINT uAugend[2]; // [rsp+50h] [rbp-B8h] BYREF
  UINT puResult[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v782; // [rsp+60h] [rbp-A8h]
  LPVOID v783; // [rsp+68h] [rbp-A0h]
  ULONGLONG dwBytes; // [rsp+70h] [rbp-98h] BYREF
  __int64 v785; // [rsp+78h] [rbp-90h]
  LPVOID v786; // [rsp+80h] [rbp-88h]
  UINT v787[2]; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v788; // [rsp+90h] [rbp-78h] BYREF
  UINT uAddend[2]; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG v790; // [rsp+A0h] [rbp-68h]
  LPVOID v791; // [rsp+A8h] [rbp-60h]
  UINT v792[2]; // [rsp+B0h] [rbp-58h]
  ULONGLONG v793; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG pullResult; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v796; // [rsp+D0h] [rbp-38h]
  UINT v797[2]; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG ullAugend; // [rsp+E0h] [rbp-28h]
  LPVOID v799; // [rsp+E8h] [rbp-20h]
  SIZE_T ullAddend; // [rsp+F0h] [rbp-18h]
  ULONGLONG v801; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v802; // [rsp+100h] [rbp-8h] BYREF
  LPVOID Src; // [rsp+108h] [rbp+0h]
  ULONGLONG v804; // [rsp+110h] [rbp+8h] BYREF
  UINT v805[2]; // [rsp+118h] [rbp+10h]
  SIZE_T v806; // [rsp+120h] [rbp+18h] BYREF
  UINT v807; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v808; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v809; // [rsp+138h] [rbp+30h]
  ULONGLONG v810; // [rsp+140h] [rbp+38h] BYREF
  UINT v811[2]; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG v812; // [rsp+150h] [rbp+48h]
  int v813; // [rsp+158h] [rbp+50h]
  int v814; // [rsp+15Ch] [rbp+54h]
  UINT v815; // [rsp+160h] [rbp+58h] BYREF
  UINT v816; // [rsp+164h] [rbp+5Ch] BYREF
  LPVOID lpMem[2]; // [rsp+168h] [rbp+60h]
  UINT v818; // [rsp+178h] [rbp+70h] BYREF
  UINT v819; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v820[2]; // [rsp+180h] [rbp+78h]
  UINT v821; // [rsp+190h] [rbp+88h] BYREF
  UINT v822; // [rsp+194h] [rbp+8Ch]
  UINT v823; // [rsp+198h] [rbp+90h] BYREF
  int *v824; // [rsp+1A0h] [rbp+98h] BYREF
  void *v825; // [rsp+1A8h] [rbp+A0h]
  int v826; // [rsp+1B0h] [rbp+A8h]
  UINT v827; // [rsp+1C4h] [rbp+BCh]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v830[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v831; // [rsp+1F0h] [rbp+E8h]
  UINT v832; // [rsp+1F4h] [rbp+ECh]
  int v833; // [rsp+1F8h] [rbp+F0h]
  _QWORD v834[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v835; // [rsp+210h] [rbp+108h]
  UINT v836; // [rsp+214h] [rbp+10Ch]
  int v837; // [rsp+218h] [rbp+110h]
  __int64 v838; // [rsp+230h] [rbp+128h]
  __int64 v839; // [rsp+238h] [rbp+130h]
  __int64 v840; // [rsp+250h] [rbp+148h]
  ULONGLONG v841; // [rsp+260h] [rbp+158h] BYREF
  ULONGLONG v842; // [rsp+268h] [rbp+160h] BYREF
  ULONGLONG v843; // [rsp+270h] [rbp+168h] BYREF

  v0 = 1;
  v1 = 0LL;
  if ( GetSystemMetrics(67) )
  {
    return v0;
  }
  v824 = 0LL;
  v3 = 0;
  v814 = 0;
  v822 = 0;
  v808 = 0LL;
  LODWORD(v779) = 0;
  v825 = LocalAlloc(0x40u, 4uLL);
  v4 = v825;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v808);
  if ( !v4 )
  {
    v808 = 0LL;
    v5 = -2147024882;
LABEL_14:
    v6 = v787[0];
    goto LABEL_15;
  }
  v808 = (ULONGLONG)v4;
  ullAugend = 0LL;
  *(_OWORD *)lpMem = 0LL;
  v7 = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v807 = -1;
  v813 = 56;
  if ( !v9 )
  {
    v5 = -1073741801;
    Size = -1073741801;
    goto LABEL_47;
  }
  v7 = v9;
  *v9 = xmmword_180824B30[0];
  v9[1] = *((_OWORD *)&_ImageBase + 533684);
  v9[2] = *((_OWORD *)&_ImageBase + 533685);
  v9[3] = *((_OWORD *)&_ImageBase + 533686);
  v9[4] = *((_OWORD *)&_ImageBase + 533687);
  v9[5] = *((_OWORD *)&_ImageBase + 533688);
  v9[6] = *((_OWORD *)&_ImageBase + 533689);
  v9[7] = *((_OWORD *)&_ImageBase + 533690);
  v9[8] = *((_OWORD *)&_ImageBase + 533691);
  v9[9] = *((_OWORD *)&_ImageBase + 533692);
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v12 = v11;
  if ( !v11 )
  {
    v5 = -1073741801;
    v3 = 0;
    Size = -1073741801;
    goto LABEL_47;
  }
  *v11 = qword_180824B20;
  v801 = __rdtsc();
  uAugend[0] = 0;
  v13 = RtlUIntAdd(4u, 4u, puResult);
  v14 = 0;
  Size = v13;
  v5 = v13;
  if ( v13 < 0 )
  {
    v1 = v12;
LABEL_544:
    v3 = v14;
    goto LABEL_47;
  }
  v15 = RtlUIntAdd(0, puResult[0], uAugend);
  v1 = v12;
  v5 = v15 | 0x10000000;
  Size = v15 | 0x10000000;
  if ( v15 < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(v16, 0xA0u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_544;
  }
  v17 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v17 | 0x10000000;
  Size = v17 | 0x10000000;
  if ( v17 < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(v18, v18 + 4, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_544;
  }
  v19 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v19 | 0x10000000;
  Size = v19 | 0x10000000;
  if ( v19 < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(v20, v20 + 4, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_544;
  }
  v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v21 | 0x10000000;
  Size = v21 | 0x10000000;
  if ( v21 < 0 )
  {
    goto LABEL_46;
  }
  if ( StringCchLengthW(L"Personalization-Enabled", v22, &pcchLength) < 0 )
  {
    goto LABEL_39;
  }
  Size = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  v23 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v23 | 0x10000000;
  Size = v23 | 0x10000000;
  if ( v23 < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(4u, 4u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_542;
  }
  v24 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v26 | v24;
  Size = v26 | v24;
  if ( (v26 | v24) < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(v25, v25, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
LABEL_542:
    v3 = 0;
    goto LABEL_47;
  }
  v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v28 | v27;
  Size = v28 | v27;
  if ( (v28 | v27) < 0 )
  {
    goto LABEL_46;
  }
  v797[1] = uAugend[0];
  v29 = uAugend[0];
  v30 = GetProcessHeap();
  v31 = HeapAlloc(v30, 8u, v29);
  if ( !v31 )
  {
    v5 = -1073741801;
LABEL_45:
    Size = v5;
    goto LABEL_46;
  }
  ullAugend = (ULONGLONG)v31;
  v797[0] = 0;
  v791 = v12;
  v843 = (ULONGLONG)v31;
  v32 = v825;
  dwBytes = (ULONGLONG)v31;
  uAugend[0] = 8;
  v790 = (ULONGLONG)v7;
  v842 = (ULONGLONG)v825;
  Size = RtlULongLongAdd((ULONGLONG)v31, 4uLL, &pullResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  if ( v843 + 8 > ullAugend + v797[1] )
  {
    v5 = -1073741789;
    v3 = v33;
    Size = -1073741789;
    goto LABEL_47;
  }
  v35 = (_DWORD *)pullResult;
  *(_DWORD *)v843 = 4;
  *v35 = 0;
  v36 = ++v797[0];
  if ( !v34 )
  {
    goto LABEL_44;
  }
  if ( !ullAugend )
  {
    v65 = RtlUIntAdd(4u, v34, puResult);
    v66 = 0;
    Size = v65;
    v5 = v65;
    if ( v65 < 0 )
    {
      goto LABEL_187;
    }
    v5 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
    Size = v5;
    if ( v5 >= 0 )
    {
      v67 = ++v797[0];
      goto LABEL_91;
    }
    goto LABEL_46;
  }
  v68 = (UINT *)ullAugend;
  v778 = ullAugend;
  dwBytes = ullAugend;
  v792[0] = 0;
  if ( !v36 )
  {
    goto LABEL_85;
  }
  while ( 1 )
  {
    v69 = *v68;
    v799 = v7;
    Size = RtlUIntAdd(4u, v69, puResult);
    v5 = Size;
    if ( Size < 0 )
    {
      goto LABEL_46;
    }
    Size = RtlULongLongAdd(v778, puResult[0], &dwBytes);
    v5 = Size;
    if ( Size < 0 )
    {
      v7 = v799;
      goto LABEL_46;
    }
    if ( ++v792[0] >= v71 )
    {
      break;
    }
    v68 = (UINT *)dwBytes;
    v778 = dwBytes;
  }
  v790 = (ULONGLONG)v7;
  v68 = (UINT *)dwBytes;
  v778 = dwBytes;
  v791 = v1;
  uAugend[0] = v70;
  v842 = (ULONGLONG)v32;
LABEL_85:
  Size = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &pullResult);
  v5 = Size;
  if ( Size < 0 )
  {
LABEL_46:
    v3 = v779;
    goto LABEL_47;
  }
  if ( v72 + v778 + 4 > ullAugend + v797[1] )
  {
    goto LABEL_89;
  }
  *(_DWORD *)v778 = v72;
  memcpy_0((void *)pullResult, v7, v72);
  v67 = ++v797[0];
LABEL_91:
  if ( v1 )
  {
    if ( uAugend[0] )
    {
      goto LABEL_95;
    }
    goto LABEL_44;
  }
  if ( uAugend[0] )
  {
    goto LABEL_44;
  }
LABEL_95:
  if ( !ullAugend )
  {
    v73 = RtlUIntAdd(4u, uAugend[0], puResult);
    v66 = 0;
    Size = v73;
    v5 = v73;
    if ( v73 < 0 )
    {
      goto LABEL_187;
    }
    v74 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
    v76 = v797[0];
    v5 = v74;
    Size = v74;
    if ( v74 >= 0 )
    {
      goto LABEL_100;
    }
LABEL_111:
    if ( v5 >= 0 )
    {
      goto LABEL_112;
    }
    goto LABEL_46;
  }
  v77 = (UINT *)ullAugend;
  dwBytes = ullAugend;
  v792[0] = 0;
  if ( !v67 )
  {
    goto LABEL_106;
  }
  do
  {
    Size = RtlUIntAdd(4u, *v77, puResult);
    v5 = Size;
    if ( Size < 0 )
    {
      goto LABEL_46;
    }
    v79 = RtlULongLongAdd(v78, puResult[0], &dwBytes);
    v81 = 0;
    Size = v79;
    v5 = v79;
    if ( v79 < 0 )
    {
LABEL_540:
      v3 = v81;
      goto LABEL_47;
    }
    v77 = (UINT *)dwBytes;
    ++v792[0];
  }
  while ( v792[0] < v80 );
  v791 = v1;
  v790 = (ULONGLONG)v7;
  v842 = (ULONGLONG)v32;
LABEL_106:
  Size = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &pullResult);
  v5 = Size;
  if ( Size < 0 )
  {
    v75 = 0LL;
    goto LABEL_111;
  }
  if ( (unsigned __int64)v83 + v82 + 4 > ullAugend + v797[1] )
  {
    goto LABEL_89;
  }
  *v83 = v82;
  v75 = 0LL;
  if ( v1 )
  {
    memcpy_0((void *)pullResult, v1, v82);
    v75 = 0LL;
  }
  v76 = v797[0];
LABEL_100:
  v797[0] = ++v76;
LABEL_112:
  if ( ullAugend != v75 )
  {
    v93 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v792[0] = v75;
    if ( v76 )
    {
      do
      {
        Size = RtlUIntAdd(4u, *v93, puResult);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        Size = RtlULongLongAdd(v94, puResult[0], &dwBytes);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        v93 = (UINT *)dwBytes;
        ++v792[0];
      }
      while ( v792[0] < v95 );
      v791 = v1;
      v790 = (ULONGLONG)v7;
      v842 = (ULONGLONG)v32;
    }
    Size = RtlULongLongAdd((ULONGLONG)v93, 4uLL, &pullResult);
    v5 = Size;
    if ( Size < 0 )
    {
LABEL_115:
      if ( v5 >= 0 )
      {
        goto LABEL_116;
      }
      goto LABEL_46;
    }
    if ( (unsigned __int64)(v96 + 3) <= ullAugend + v797[1] )
    {
      v91 = (_QWORD *)pullResult;
      v92 = v801;
      *v96 = 8;
      *v91 = v92;
      v86 = v797[0];
      goto LABEL_123;
    }
    goto LABEL_89;
  }
  Size = RtlUIntAdd(4u, 8u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  v84 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
  v86 = v797[0];
  v5 = v84;
  Size = v84;
  if ( v84 < 0 )
  {
    goto LABEL_115;
  }
LABEL_123:
  v797[0] = v86 + 1;
LABEL_116:
  if ( StringCchLengthW(L"Personalization-Enabled", v85, &dwBytes) < 0 )
  {
LABEL_39:
    v5 = -1073741762;
    goto LABEL_45;
  }
  Size = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_143;
  }
  if ( !(2 * (_DWORD)dwBytes) )
  {
    v5 = -1073741811;
    goto LABEL_141;
  }
  if ( ullAugend )
  {
    v97 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v792[0] = 0;
    if ( v87 )
    {
      do
      {
        Size = RtlUIntAdd(4u, *v97, puResult);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_142;
        }
        Size = RtlULongLongAdd(v98, puResult[0], &dwBytes);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_142;
        }
        v97 = (UINT *)dwBytes;
      }
      while ( ++v792[0] < v87 );
    }
    Size = RtlULongLongAdd((ULONGLONG)v97, 4uLL, &pullResult);
    v5 = Size;
    if ( Size >= 0 )
    {
      if ( (unsigned __int64)v99 + v100 + 4 > ullAugend + v797[1] )
      {
        v5 = -1073741789;
LABEL_141:
        Size = v5;
        goto LABEL_142;
      }
      v101 = (void *)pullResult;
      *v99 = v100;
      memcpy_0(v101, L"Personalization-Enabled", (unsigned int)v100);
      v87 = ++v797[0];
    }
LABEL_142:
    v88 = 0LL;
    goto LABEL_143;
  }
  v89 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
  v88 = 0LL;
  Size = v89;
  v5 = v89;
  if ( v89 >= 0 )
  {
    v90 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
    v87 = v797[0];
    v5 = v90;
    Size = v90;
    if ( v90 >= 0 )
    {
      v87 = v797[0] + 1;
      Size = v88;
      ++v797[0];
      v5 = v88;
    }
  }
LABEL_143:
  if ( v5 < 0 )
  {
    goto LABEL_46;
  }
  if ( ullAugend != v88 )
  {
    v107 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v792[0] = v88;
    if ( v87 )
    {
      do
      {
        Size = RtlUIntAdd(4u, *v107, puResult);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        Size = RtlULongLongAdd(v108, puResult[0], &dwBytes);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        v107 = (UINT *)dwBytes;
        ++v792[0];
      }
      while ( v792[0] < v109 );
      v791 = v1;
      v790 = (ULONGLONG)v7;
      v842 = (ULONGLONG)v32;
    }
    Size = RtlULongLongAdd((ULONGLONG)v107, 4uLL, &pullResult);
    v5 = Size;
    if ( Size < 0 )
    {
LABEL_147:
      if ( v5 >= 0 )
      {
        goto LABEL_148;
      }
      goto LABEL_46;
    }
    if ( (unsigned __int64)(v110 + 2) <= ullAugend + v797[1] )
    {
      v106 = (_DWORD *)pullResult;
      *v110 = 4;
      *v106 = v103;
      v104 = v797[0];
      goto LABEL_152;
    }
    goto LABEL_89;
  }
  Size = RtlUIntAdd(4u, 4u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  v102 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
  v104 = v797[0];
  v5 = v102;
  Size = v102;
  if ( v102 < 0 )
  {
    goto LABEL_147;
  }
LABEL_152:
  v797[0] = ++v104;
LABEL_148:
  if ( ullAugend != v103 )
  {
    v111 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v792[0] = v103;
    if ( v104 )
    {
      do
      {
        Size = RtlUIntAdd(4u, *v111, puResult);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        Size = RtlULongLongAdd(v112, puResult[0], &dwBytes);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        v111 = (UINT *)dwBytes;
        ++v792[0];
      }
      while ( v792[0] < v113 );
      v791 = v1;
      v790 = (ULONGLONG)v7;
      v842 = (ULONGLONG)v32;
    }
    Size = RtlULongLongAdd((ULONGLONG)v111, 4uLL, &pullResult);
    v5 = Size;
    if ( Size >= 0 )
    {
      if ( (unsigned __int64)(v114 + 2) <= ullAugend + v797[1] )
      {
        v115 = (_DWORD *)pullResult;
        *v114 = 4;
        *v115 = 4;
        ++v797[0];
        v105 = 0LL;
        goto LABEL_170;
      }
      goto LABEL_89;
    }
LABEL_169:
    v105 = 0LL;
    if ( v5 >= 0 )
    {
      goto LABEL_170;
    }
    goto LABEL_46;
  }
  Size = RtlUIntAdd(4u, 4u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_169;
  }
  ++v797[0];
  v105 = 0LL;
LABEL_170:
  Size = RtlUIntAdd(4u, 4u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  uAugend[0] = puResult[0];
  Size = RtlUIntAdd(v116, 8u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(v117, puResult[0], uAugend);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_182;
  }
  Size = RtlUIntAdd(v118, v118, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_182;
  }
  Size = RtlUIntAdd(v119, v119, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_182;
  }
  Size = RtlUIntAdd(v120, v120, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_182;
  }
  Size = RtlUIntAdd(v121, v121, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_46;
  }
  Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = Size;
  if ( Size >= 0 )
  {
    v122 = uAugend[0];
    goto LABEL_184;
  }
LABEL_182:
  if ( v5 < 0 )
  {
    goto LABEL_46;
  }
  v122 = uAddend[0];
LABEL_184:
  uAugend[0] = v122;
  v805[0] = 0;
  *(_QWORD *)v787 = 0LL;
  v782 = 0LL;
  LODWORD(v804) = 0;
  v783 = 0LL;
  LODWORD(ullAddend) = 0;
  v796 = 0LL;
  v843 = 0LL;
  v786 = 0LL;
  pcchLength = __rdtsc();
  v815 = 8;
  v124 = RtlUIntAdd(8u, v797[1], &v815);
  if ( v124 < 0 )
  {
    goto LABEL_194;
  }
  v125 = (v815 + 7) & 0xFFFFFFF8;
  if ( v125 >= v815 )
  {
    v815 = (v815 + 7) & 0xFFFFFFF8;
    v792[0] = v123;
    v126 = v125;
    v127 = GetProcessHeap();
    v105 = HeapAlloc(v127, 8u, v126);
    if ( !v105 )
    {
      v5 = -805306345;
      goto LABEL_45;
    }
    *v105 = v797[0];
    v778 = (ULONGLONG)v105;
    v124 = RtlULongLongAdd((ULONGLONG)v105, 4uLL, &v778);
    Src = v105;
    uAugend[0] = v792[0];
    v791 = v1;
    v790 = (ULONGLONG)v7;
    v842 = (ULONGLONG)v32;
    if ( v124 < 0 )
    {
      goto LABEL_193;
    }
    v128 = v778;
    *(_DWORD *)v778 = v797[1];
    v129 = RtlULongLongAdd(v128, 4uLL, &v778);
    Src = v105;
    v124 = v129;
    uAugend[0] = v130;
    v791 = v1;
    v790 = (ULONGLONG)v7;
    v842 = (ULONGLONG)v32;
    if ( v129 < 0 )
    {
LABEL_193:
      v131 = GetProcessHeap();
      HeapFree(v131, 0, Src);
      v66 = v805[0];
      v105 = v786;
    }
    else
    {
      *(_QWORD *)((char *)v105 + v815 - 8) = pcchLength;
      memcpy_0((void *)v778, (const void *)ullAugend, v797[1]);
      v66 = v815;
      v805[0] = v815;
      uAugend[0] = v792[0];
      v786 = v105;
      v791 = v1;
      v790 = (ULONGLONG)v7;
      v842 = (ULONGLONG)v32;
    }
LABEL_194:
    v5 = v124 | 0x10000000;
    Size = v5;
    if ( v5 < 0 )
    {
      goto LABEL_297;
    }
    v778 = 0LL;
    if ( !v105 )
    {
      v5 = -805306355;
      goto LABEL_45;
    }
    v132 = v66;
    if ( !v66
      || (dwBytes = v66 + 8LL,
          v133 = DirectUI::HAlloc((DirectUI *)dwBytes),
          v134 = 0,
          Src = v133,
          (v135 = (size_t)v133) == 0) )
    {
      v5 = -805306367;
      Size = -805306367;
LABEL_298:
      v267 = GetProcessHeap();
      HeapFree(v267, 0, v105);
LABEL_299:
      v268 = *(_QWORD **)v787;
      if ( *(_QWORD *)v787 )
      {
        pcchLength = *(_QWORD *)(*(_QWORD *)v787 + 8LL);
        if ( pcchLength )
        {
          v269 = GetProcessHeap();
          HeapFree(v269, 0, (LPVOID)pcchLength);
          v268[1] = 0LL;
        }
        pcchLength = v268[3];
        if ( pcchLength )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, (LPVOID)pcchLength);
          v268[3] = 0LL;
        }
        pcchLength = v268[5];
        if ( pcchLength )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, (LPVOID)pcchLength);
          v268[5] = 0LL;
        }
        v272 = GetProcessHeap();
        HeapFree(v272, 0, v268);
      }
      v273 = v782;
      if ( v782 )
      {
        v274 = GetProcessHeap();
        HeapFree(v274, 0, v273);
      }
      v275 = v783;
      if ( v783 )
      {
        v276 = GetProcessHeap();
        HeapFree(v276, 0, v275);
      }
      v277 = v796;
      if ( v796 )
      {
        pcchLength = *((_QWORD *)v796 + 1);
        if ( pcchLength )
        {
          v278 = GetProcessHeap();
          HeapFree(v278, 0, (LPVOID)pcchLength);
          v277[1] = 0LL;
        }
        pcchLength = v277[3];
        if ( pcchLength )
        {
          v279 = GetProcessHeap();
          HeapFree(v279, 0, (LPVOID)pcchLength);
          v277[3] = 0LL;
        }
        pcchLength = v277[5];
        if ( pcchLength )
        {
          v280 = GetProcessHeap();
          HeapFree(v280, 0, (LPVOID)pcchLength);
          v277[5] = 0LL;
        }
        v281 = GetProcessHeap();
        HeapFree(v281, 0, v277);
      }
      v282 = (void *)v843;
      if ( v843 )
      {
        v283 = GetProcessHeap();
        HeapFree(v283, 0, v282);
      }
      if ( v5 < 0 )
      {
        goto LABEL_46;
      }
      if ( !LODWORD(lpMem[0]) )
      {
        goto LABEL_483;
      }
      if ( !lpMem[1] )
      {
        goto LABEL_44;
      }
      pcchLength = (size_t)lpMem[1];
      Size = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
      v5 = Size;
      if ( Size < 0 )
      {
        goto LABEL_46;
      }
      v286 = (int *)pcchLength;
      if ( !v284 )
      {
        v286 = 0LL;
      }
      if ( v284 != (_DWORD)v285 )
      {
        goto LABEL_89;
      }
      v5 = *v286;
      Size = *v286;
      if ( *v286 == -805306333 )
      {
        v792[0] = -2147024774;
      }
      else
      {
        v792[0] = *v286;
        if ( v5 != -2147024774 )
        {
          v792[0] = v5;
          if ( v5 < 0 )
          {
            goto LABEL_46;
          }
        }
      }
      if ( LODWORD(lpMem[0]) != 6 )
      {
LABEL_483:
        v5 = -1073425151;
        goto LABEL_45;
      }
      if ( lpMem[1] )
      {
        v427 = lpMem[1];
        v778 = (ULONGLONG)lpMem[1];
        do
        {
          v5 = RtlULongLongAdd((ULONGLONG)v427, v285, &v778);
          Size = v5;
          if ( v5 < 0 )
          {
LABEL_541:
            v3 = 0;
            goto LABEL_47;
          }
          Size = RtlULongLongAdd(v778, v428, &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_46;
          }
          v427 = (LPVOID)v778;
        }
        while ( v429 == -1 );
        Size = RtlULongLongAdd(v778, v285, &v778);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        v432 = (size_t *)v778;
        if ( !v430 )
        {
          v432 = 0LL;
        }
        if ( v430 != 8 )
        {
          goto LABEL_89;
        }
        pcchLength = *v432;
        if ( !lpMem[1] )
        {
          goto LABEL_44;
        }
        v433 = lpMem[1];
        v778 = (ULONGLONG)lpMem[1];
        do
        {
          v5 = RtlULongLongAdd((ULONGLONG)v433, v431, &v778);
          Size = v5;
          if ( v5 < 0 )
          {
            goto LABEL_541;
          }
          Size = RtlULongLongAdd(v778, v434, &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_46;
          }
          v433 = (LPVOID)v778;
        }
        while ( (unsigned int)(v435 + 1) < 2 );
        Size = RtlULongLongAdd(v778, v431, &v778);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        v438 = (UINT *)v778;
        if ( !v436 )
        {
          v438 = 0LL;
        }
        if ( v436 != (_DWORD)v437 )
        {
          goto LABEL_89;
        }
        puResult[0] = *v438;
        if ( !lpMem[1] )
        {
          goto LABEL_44;
        }
        v439 = lpMem[1];
        v778 = (ULONGLONG)lpMem[1];
        do
        {
          v5 = RtlULongLongAdd((ULONGLONG)v439, v437, &v778);
          Size = v5;
          if ( v5 < 0 )
          {
            goto LABEL_541;
          }
          Size = RtlULongLongAdd(v778, v440, &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_46;
          }
          v439 = (LPVOID)v778;
        }
        while ( (unsigned int)(v441 + 1) < 3 );
        LODWORD(ullAddend) = *(_DWORD *)v778;
        Size = RtlULongLongAdd(v778, v437, &v778);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_46;
        }
        v444 = v778;
        if ( !v442 )
        {
          v444 = 0LL;
        }
        v793 = v444;
        if ( lpMem[1] )
        {
          v445 = lpMem[1];
          v778 = (ULONGLONG)lpMem[1];
          do
          {
            v5 = RtlULongLongAdd((ULONGLONG)v445, v443, &v778);
            Size = v5;
            if ( v5 < 0 )
            {
              goto LABEL_541;
            }
            Size = RtlULongLongAdd(v778, v446, &v778);
            v5 = Size;
            if ( Size < 0 )
            {
              goto LABEL_46;
            }
            v445 = (LPVOID)v778;
          }
          while ( v447 + 1 < (unsigned int)v443 );
          Size = RtlULongLongAdd(v778, v443, &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_46;
          }
          v450 = (_DWORD *)v778;
          if ( !v448 )
          {
            v450 = 0LL;
          }
          if ( v448 == v449 )
          {
            LODWORD(v804) = *v450;
            if ( !lpMem[1] )
            {
              goto LABEL_44;
            }
            v451 = (UINT *)lpMem[1];
            v778 = (ULONGLONG)lpMem[1];
            do
            {
              uAddend[0] = *v451;
              v5 = RtlULongLongAdd((ULONGLONG)v451, 4uLL, &v778);
              Size = v5;
              if ( v5 < 0 )
              {
                goto LABEL_541;
              }
              v5 = RtlULongLongAdd(v778, uAddend[0], &v778);
              Size = v5;
              if ( v5 < 0 )
              {
                goto LABEL_541;
              }
              v451 = (UINT *)v778;
            }
            while ( (unsigned int)(v452 + 1) < 5 );
            v453 = RtlULongLongAdd(v778, 4uLL, &v778);
            v81 = 0;
            Size = v453;
            v5 = v453;
            if ( v453 < 0 )
            {
              Size = v453;
              goto LABEL_540;
            }
            v455 = (UINT *)v778;
            if ( !v454 )
            {
              v455 = 0LL;
            }
            if ( v454 != 4 )
            {
              v5 = -1073741789;
LABEL_538:
              Size = v5;
              goto LABEL_540;
            }
            if ( v801 != pcchLength )
            {
              goto LABEL_483;
            }
            v81 = *v455;
            LODWORD(v779) = *v455;
            v822 = puResult[0];
            if ( (unsigned int)v804 > 4 || (unsigned int)ullAddend > 4 )
            {
              v5 = -2147024774;
              goto LABEL_538;
            }
            memcpy_0(v32, (const void *)v793, (unsigned int)ullAddend);
            v3 = v779;
            if ( v792[0] )
            {
              v5 = v792[0];
              Size = v792[0];
            }
            goto LABEL_47;
          }
LABEL_89:
          v5 = -1073741789;
          goto LABEL_45;
        }
      }
LABEL_44:
      v5 = -1073741811;
      goto LABEL_45;
    }
    v136 = 0;
    LOBYTE(v785) = 0;
    v137 = 0LL;
    if ( v132 )
    {
      do
      {
        v136 ^= *((_BYTE *)v105 + v137++);
      }
      while ( v137 < v132 );
      LOBYTE(v785) = v136;
    }
    v138 = v135;
    *(_QWORD *)uAddend = v135;
    v139 = -1;
    v841 = 0xC81ECB17B1B54A58uLL;
    Sizea = 0;
    v140 = (unsigned __int8 *)v105;
    v792[0] = 0;
    v141 = v805[0] & 7;
    if ( (v805[0] & 7) != 0 )
    {
      v142 = 0;
      v143 = 56;
      v144 = 0;
      v145 = uAugend[0];
      do
      {
        v146 = *v140++;
        uAugend[0] = v146;
        if ( v144 >= 4 )
        {
          uAugend[0] <<= v143;
          v142 |= uAugend[0];
        }
        else
        {
          uAugend[0] <<= v143 - 32;
          v134 |= uAugend[0];
        }
        ++v144;
        Sizea = v142;
        v143 -= 8;
        v792[0] = v134;
      }
      while ( (int)v144 < v141 );
      v134 ^= 0xB17A307A;
      uAugend[0] = v145;
      v147 = *(_BYTE **)uAddend;
      v148 = v142 ^ 0x42F6B18D;
      v786 = v105;
      puResult[0] = 0;
      v149 = v134;
      v136 = v785;
      v150 = v148;
      v151 = 0;
      v793 = (ULONGLONG)v140;
      v791 = v1;
      v790 = (ULONGLONG)v7;
      v842 = (ULONGLONG)v32;
      do
      {
        pcchLength = (size_t)(v147 + 1);
        if ( v151 >= 4 )
        {
          v150 = __ROL4__(v150, 8);
          v152 = v150;
        }
        else
        {
          v149 = __ROL4__(v149, 8);
          v152 = v149;
        }
        *v147 = v152;
        ++v151;
        v147 = (_BYTE *)pcchLength;
      }
      while ( v151 < v141 );
      v105 = v786;
      v138 = pcchLength;
      v140 = (unsigned __int8 *)v793;
      *(_QWORD *)uAddend = pcchLength;
      if ( (unsigned int)v141 <= 4 )
      {
        v139 = 0;
        if ( (unsigned int)v141 < 4 )
        {
          v134 = v134 >> (8 * (4 - v141)) << (8 * (4 - v141));
          v138 = *(_QWORD *)uAddend;
        }
      }
      else
      {
        v139 = v148 >> (8 * (8 - v141)) << (8 * (8 - v141));
        v138 = pcchLength;
      }
    }
    v153 = v805[0];
    pcchLength = (unsigned __int64)v805[0] >> 3;
    if ( pcchLength )
    {
      v154 = pcchLength;
      v155 = (_BYTE *)(v138 + 7);
      v156 = v792[0];
      v157 = v140 + 2;
      v158 = WORD2(v841);
      uAddend[0] = 19032;
      puResult[0] = WORD1(v841);
      v159 = Sizea;
      do
      {
        v160 = v157[1] | ((*v157 | ((*(v157 - 1) | (*(v157 - 2) << 8)) << 8)) << 8);
        v161 = v157[5] | ((v157[4] | ((v157[3] | (v157[2] << 8)) << 8)) << 8);
        pcchLength = (size_t)(v157 + 8);
        v162 = v161 ^ v139;
        v163 = v134 ^ v160 ^ (v162 - 19032);
        v164 = __ROR4__(v163, 15);
        v165 = HIDWORD(v841) ^ v163;
        v166 = (__ROR4__(v165, 7) + WORD1(v841) * v164) ^ v162;
        v167 = (v158 * __ROR4__(v166 - 1313519016, 9) - __ROR4__(v166, 10)) ^ v165;
        v168 = (__ROL4__(v167, 5) + HIWORD(v841) * __ROL4__(v167 ^ v158, 4)) ^ v166;
        v169 = (HIDWORD(v841) - (v168 ^ 0xB1B54A58)) ^ v167;
        v170 = (WORD1(v841) * (v169 - 19032) - (v169 >> 6)) ^ v168;
        v171 = (19032 * (v158 ^ __ROR4__(v170, 15))) ^ v169;
        v172 = (v158 * (HIWORD(v841) + __ROR4__(~v171, 3))) ^ v170;
        v173 = (v172 - 19032 - HIDWORD(v841)) ^ v171;
        v174 = (puResult[0] * (v173 ^ HIWORD(v841))) ^ __ROR4__(v173, 10) ^ v172;
        v175 = __ROR4__(v174, 3) ^ (v158 * __ROL4__(v174 ^ 0x4A58, 6)) ^ v173;
        v176 = (19032 * (__ROR4__(v175, 15) - HIWORD(v841))) ^ v174;
        v177 = (v176 >> 15) ^ (19032 * __ROL4__(v176 - v158, 3)) ^ (v176 >> 1) ^ (19032 * (v176 ^ HIWORD(v841))) ^ v175;
        v178 = (WORD1(v841) * (v177 - v158) - (v177 >> 13)) ^ v176;
        v179 = __ROR4__(v178, 11) ^ (v158 * __ROR4__(-1313519016 - v178, 9)) ^ v177;
        v180 = (v179 + 1313519016 - HIWORD(v841)) ^ v178;
        v181 = (19032 * (puResult[0] ^ v180) - __ROR4__(v180, 7)) ^ v179;
        v182 = (WORD1(v841) * __ROL4__(v181 ^ HIWORD(v841), 4) - __ROR4__(v181, 16)) ^ v180;
        v183 = (__ROR4__(v182, 4) + v158 * __ROR4__(-1313519016 - v182, 10)) ^ v181;
        v184 = __ROR4__(v183, 9) ^ (HIWORD(v841) * __ROR4__(v183 + 1313519016, 4)) ^ v182;
        v185 = (19032 * __ROL4__(HIDWORD(v841) ^ v184, 8) - __ROL4__(v184, 2)) ^ v183;
        v186 = (WORD1(v841) * __ROR4__(HIDWORD(v841) - v185, 11) - __ROR4__(v185, 12)) ^ v184;
        v187 = (v186 >> 8) ^ (v158 * (WORD1(v841) ^ v186)) ^ v185;
        v157 = (unsigned __int8 *)pcchLength;
        v188 = v187 ^ 0xB1B54A58;
        v189 = v156 ^ v187;
        *(v155 - 4) = v189;
        v156 = v160;
        v190 = v159 ^ HIDWORD(v841) ^ v188 ^ v186;
        v191 = __ROR4__(v189, 8);
        *v155 = v190;
        v159 = v161;
        *(v155 - 5) = v191;
        v155 += 8;
        v192 = __ROR4__(v190, 8);
        *(v155 - 9) = v192;
        v193 = __ROR4__(v191, 8);
        *(v155 - 14) = v193;
        v194 = __ROR4__(v192, 8);
        *(v155 - 10) = v194;
        v195 = __ROR4__(v193, 8);
        v196 = __ROR4__(v194, 8);
        *(v155 - 15) = v195;
        *(v155 - 11) = v196;
        v139 = __ROR4__(v196, 8);
        v134 = __ROR4__(v195, 8);
        --v154;
      }
      while ( v154 );
      v136 = v785;
      v7 = (void *)v790;
      v1 = v791;
      v32 = (void *)v842;
      v105 = v786;
      v153 = v805[0];
    }
    puResult[0] = uAugend[0];
    *(_QWORD *)((char *)Src + v153) = v136;
    v838 = 8LL;
    v839 = 160LL;
    v197 = GetProcessHeap();
    v198 = HeapAlloc(v197, 8u, 0x30uLL);
    v841 = (ULONGLONG)v198;
    if ( !v198 )
    {
      v199 = -1073741801;
      v200 = 0LL;
      goto LABEL_237;
    }
    v201 = puResult[0];
    *v198 = dwBytes;
    uAugend[0] = v201;
    v202 = GetProcessHeap();
    v203 = HeapAlloc(v202, 8u, (unsigned int)dwBytes);
    if ( v203 )
    {
      v205 = v841;
      *(_QWORD *)(v841 + 8) = v203;
      v206 = *(void **)(v205 + 8);
      v841 = v205;
      memcpy_0(v206, Src, (unsigned int)dwBytes);
      puResult[0] = v201;
      v207 = v841;
      dwBytes = (ULONGLONG)v105;
      *(_DWORD *)(v841 + 16) = 160;
      v208 = GetProcessHeap();
      v209 = HeapAlloc(v208, 8u, 0xA0uLL);
      if ( !v209 )
      {
LABEL_229:
        v199 = -1073741801;
        v213 = v841;
        pcchLength = *(_QWORD *)(v841 + 8);
        if ( pcchLength )
        {
          v214 = GetProcessHeap();
          HeapFree(v214, 0, (LPVOID)pcchLength);
          v213 = v841;
          *(_QWORD *)(v841 + 8) = 0LL;
        }
        pcchLength = *(_QWORD *)(v213 + 24);
        if ( pcchLength )
        {
          v215 = GetProcessHeap();
          HeapFree(v215, 0, (LPVOID)pcchLength);
          v213 = v841;
          *(_QWORD *)(v841 + 24) = 0LL;
        }
        pcchLength = *(_QWORD *)(v213 + 40);
        if ( pcchLength )
        {
          v216 = GetProcessHeap();
          HeapFree(v216, 0, (LPVOID)pcchLength);
          *(_QWORD *)(v841 + 40) = 0LL;
        }
        v217 = GetProcessHeap();
        HeapFree(v217, 0, (LPVOID)v841);
        v200 = v778;
LABEL_237:
        v786 = v105;
        *(_QWORD *)v787 = v200;
        v219 = GetProcessHeap();
        HeapFree(v219, 0, Src);
        v220 = v778;
        if ( v778 )
        {
          pcchLength = *(_QWORD *)(v778 + 8);
          if ( pcchLength )
          {
            v221 = GetProcessHeap();
            HeapFree(v221, 0, (LPVOID)pcchLength);
            v220 = v778;
            *(_QWORD *)(v778 + 8) = 0LL;
          }
          pcchLength = *(_QWORD *)(v220 + 24);
          if ( pcchLength )
          {
            v222 = GetProcessHeap();
            HeapFree(v222, 0, (LPVOID)pcchLength);
            v220 = v778;
            *(_QWORD *)(v778 + 24) = 0LL;
          }
          pcchLength = *(_QWORD *)(v220 + 40);
          if ( pcchLength )
          {
            v223 = GetProcessHeap();
            HeapFree(v223, 0, (LPVOID)pcchLength);
            *(_QWORD *)(v778 + 40) = 0LL;
          }
          v224 = GetProcessHeap();
          HeapFree(v224, 0, (LPVOID)v778);
          v225 = *(UINT **)v787;
          v786 = v105;
        }
        else
        {
          v225 = *(UINT **)v787;
        }
        v5 = v199 | 0x10000000;
        *(_QWORD *)v792 = v105;
        Size = v5;
        v805[0] = uAugend[0];
        v842 = (ULONGLONG)v225;
        if ( v5 < 0 )
        {
          goto LABEL_297;
        }
        v226 = *v225;
        dwBytes = (ULONGLONG)v225;
        uAugend[0] = 4;
        v229 = RtlUIntAdd(4u, v226, uAugend);
        if ( v229 >= 0 )
        {
          v229 = RtlUIntAdd(uAugend[0], v227, uAugend);
          if ( v229 >= 0 )
          {
            v229 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v230 + 16), uAugend);
            if ( v229 >= 0 )
            {
              v229 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              if ( v229 >= 0 )
              {
                v229 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v231 + 32), uAugend);
                if ( v229 >= 0 )
                {
                  puResult[0] = uAugend[0];
                  v232 = uAugend[0];
                  v233 = GetProcessHeap();
                  v234 = HeapAlloc(v233, 8u, v232);
                  Src = v234;
                  if ( !v234 )
                  {
                    goto LABEL_296;
                  }
                  v841 = (ULONGLONG)v234;
                  *v234 = *(_DWORD *)dwBytes;
                  v235 = RtlULongLongAdd((ULONGLONG)v234, 4uLL, &v841);
                  v105 = *(_DWORD **)v792;
                  v229 = v235;
                  *(_QWORD *)uAddend = v237;
                  *(_QWORD *)v787 = v236;
                  uAugend[0] = v805[0];
                  v786 = *(LPVOID *)v792;
                  if ( v235 < 0 )
                  {
                    goto LABEL_261;
                  }
                  memcpy_0((void *)v841, v236[1], *(unsigned int *)v236);
                  v229 = RtlULongLongAdd(v841, *(unsigned int *)dwBytes, &v841);
                  *(_QWORD *)uAddend = Src;
                  *(_QWORD *)v787 = v238;
                  uAugend[0] = v805[0];
                  v786 = v105;
                  if ( v229 < 0 )
                  {
                    goto LABEL_261;
                  }
                  v239 = v841;
                  *(_DWORD *)v841 = *(_DWORD *)(v238 + 16);
                  v229 = RtlULongLongAdd(v239, 4uLL, &v841);
                  *(_QWORD *)uAddend = v241;
                  *(_QWORD *)v787 = v240;
                  uAugend[0] = v805[0];
                  v786 = v105;
                  if ( v229 < 0 )
                  {
                    goto LABEL_261;
                  }
                  memcpy_0((void *)v841, *(const void **)(v240 + 24), *(unsigned int *)(v240 + 16));
                  v229 = RtlULongLongAdd(v841, *(unsigned int *)(dwBytes + 16), &v841);
                  *(_QWORD *)uAddend = Src;
                  *(_QWORD *)v787 = v242;
                  uAugend[0] = v805[0];
                  v786 = v105;
                  if ( v229 < 0 )
                  {
                    goto LABEL_261;
                  }
                  v243 = v841;
                  *(_DWORD *)v841 = *(_DWORD *)(v242 + 32);
                  v229 = RtlULongLongAdd(v243, 4uLL, &v841);
                  *(_QWORD *)uAddend = v245;
                  *(_QWORD *)v787 = v244;
                  uAugend[0] = v805[0];
                  v786 = v105;
                  if ( v229 < 0
                    || (memcpy_0((void *)v841, *(const void **)(v244 + 40), *(unsigned int *)(v244 + 32)),
                        v229 = RtlULongLongAdd(v841, *(unsigned int *)(dwBytes + 32), &v841),
                        v228 = v805[0],
                        *(_QWORD *)uAddend = Src,
                        *(_QWORD *)v787 = v842,
                        uAugend[0] = v805[0],
                        v786 = v105,
                        v229 < 0) )
                  {
LABEL_261:
                    v246 = GetProcessHeap();
                    HeapFree(v246, 0, *(LPVOID *)uAddend);
                    v228 = uAugend[0];
                  }
                  else
                  {
                    v782 = Src;
                    LODWORD(v804) = puResult[0];
                    *(_QWORD *)v787 = v842;
                    v786 = v105;
                  }
                }
              }
            }
          }
        }
        v5 = v229 | 0x10000000;
        Size = v5;
        if ( v5 < 0 )
        {
          goto LABEL_297;
        }
        v818 = 8;
        v247 = RtlUIntAdd(8u, v228, &v818);
        v5 = v247 | 0x10000000;
        Size = v247 | 0x10000000;
        if ( v247 < 0 )
        {
          goto LABEL_297;
        }
        v251 = (v818 + 7) & 0xFFFFFFF8;
        if ( v251 < v818 )
        {
          v5 = -1073741675;
LABEL_417:
          Size = v5;
          goto LABEL_297;
        }
        v821 = (v818 + 7) & 0xFFFFFFF8;
        v782 = v250;
        *(_QWORD *)v787 = v249;
        Size = RtlUIntAdd(v251, v248, &v821);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_297;
        }
        *(_QWORD *)v787 = v252;
        v782 = v253;
        if ( !ullAugend )
        {
          goto LABEL_287;
        }
        *(_QWORD *)v787 = v252;
        v782 = v253;
        if ( v797[0] <= 1 )
        {
          goto LABEL_287;
        }
        v254 = (UINT *)ullAugend;
        v778 = ullAugend;
        puResult[0] = 0;
        v786 = v105;
        do
        {
          uAddend[0] = *v254;
          Size = RtlULongLongAdd((ULONGLONG)v254, 4uLL, &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_297;
          }
          Size = RtlULongLongAdd(v778, uAddend[0], &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_297;
          }
          v254 = (UINT *)v778;
          puResult[0] += v255;
        }
        while ( puResult[0] < v255 );
        v792[0] = *(_DWORD *)v778;
        Size = RtlULongLongAdd(v778, 4uLL, &v778);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_297;
        }
        if ( !ullAugend || v797[0] <= 2 )
        {
LABEL_287:
          v5 = -1073741811;
          goto LABEL_417;
        }
        v256 = (UINT *)ullAugend;
        v778 = ullAugend;
        puResult[0] = 0;
        do
        {
          uAddend[0] = *v256;
          Size = RtlULongLongAdd((ULONGLONG)v256, 4uLL, &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_297;
          }
          Size = RtlULongLongAdd(v778, uAddend[0], &v778);
          v5 = Size;
          if ( Size < 0 )
          {
            goto LABEL_297;
          }
          v256 = (UINT *)v778;
          puResult[0] += v257;
        }
        while ( puResult[0] < 2 );
        Size = RtlULongLongAdd(v778, 4uLL, &v778);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_297;
        }
        uAugend[0] = 4;
        Size = RtlUIntAdd(4u, v821, uAugend);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_288;
        }
        Size = RtlUIntAdd(uAugend[0], v258, uAugend);
        v5 = Size;
        if ( Size < 0
          || (Size = RtlUIntAdd(uAugend[0], v792[0], uAugend), v5 = Size, Size < 0)
          || (Size = RtlUIntAdd(uAugend[0], 4u, uAugend), v5 = Size, Size < 0)
          || (Size = RtlUIntAdd(uAugend[0], v261, uAugend), v5 = Size, Size < 0) )
        {
LABEL_288:
          if ( v5 < 0 )
          {
            goto LABEL_297;
          }
          v262 = v827;
        }
        else
        {
          v262 = uAugend[0];
        }
        LODWORD(ullAddend) = v262;
        if ( v262 > 0x400000 )
        {
          v5 = -2147418113;
          goto LABEL_417;
        }
        v790 = v260;
        dwBytes = (ULONGLONG)v105;
        v791 = v32;
        v842 = (ULONGLONG)v7;
        v841 = (ULONGLONG)v1;
        v778 = v259;
        v263 = GetProcessHeap();
        v264 = HeapAlloc(v263, 8u, v262);
        if ( v264 )
        {
          v265 = v264;
          v783 = v264;
          v266 = (void *)v790;
          if ( !v790 )
          {
            v105 = (_DWORD *)dwBytes;
            v5 = -2147024809;
            v783 = v265;
            *(_QWORD *)v787 = v778;
LABEL_373:
            Size = v5;
            v782 = v266;
            goto LABEL_297;
          }
          v834[0] = v790;
          v835 = v804;
          v834[1] = v265;
          v836 = v262;
          v837 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
          {
            v288 = ProcAddress(134LL, v834);
            v289 = ullAddend;
            v5 = v288 | 0x10000000;
            Size = v288 | 0x10000000;
            if ( v288 >= 0 )
            {
              v289 = v836;
              v290 = v32;
              v291 = (void *)v790;
              v292 = v7;
              v293 = dwBytes;
              v294 = v1;
              v295 = v778;
              goto LABEL_344;
            }
          }
          else
          {
            LastError = GetLastError();
            v5 = LastError;
            if ( LastError > 0 )
            {
              v5 = (unsigned __int16)LastError | 0x80070000;
            }
            v289 = ullAddend;
            if ( v5 >= 0 )
            {
              v5 = -2147467259;
            }
            Size = v5;
          }
          v295 = v778;
          *(_QWORD *)v787 = v778;
          if ( v5 == -805306333 )
          {
            v5 = -2147024774;
            v105 = (_DWORD *)dwBytes;
            v297 = (void *)v790;
LABEL_342:
            Size = v5;
            v782 = v297;
            goto LABEL_297;
          }
          v293 = dwBytes;
          v294 = v1;
          v291 = (void *)v790;
          v105 = (_DWORD *)dwBytes;
          v782 = (LPVOID)v790;
          v292 = v7;
          v290 = v32;
          if ( v5 < 0 )
          {
            goto LABEL_297;
          }
LABEL_344:
          v799 = 0LL;
          v32 = v290;
          if ( v289 < 4 )
          {
            v5 = -805306306;
            v1 = v294;
            *(_QWORD *)v787 = v295;
            v105 = (_DWORD *)v293;
LABEL_348:
            v7 = (void *)v842;
LABEL_350:
            Size = v5;
            v782 = v291;
            goto LABEL_297;
          }
          v7 = v292;
          v298 = *(unsigned int *)v783;
          Src = (char *)v783 + 4;
          v105 = (_DWORD *)v293;
          LODWORD(v804) = v298;
          if ( (char *)v783 + 4 < v783 )
          {
            v5 = -805306219;
            *(_QWORD *)v787 = v778;
            v1 = v294;
            goto LABEL_350;
          }
          v299 = v778;
          v1 = (void *)v841;
          v297 = v291;
          v782 = v291;
          *(_QWORD *)v787 = v778;
          if ( v289 - 4 < (unsigned int)v298 )
          {
            v5 = -805306306;
          }
          else
          {
            pcchLength = v298;
            v809 = (char *)Src + (unsigned int)v298;
            if ( v809 >= Src )
            {
              if ( (unsigned int)v298 < 0xFFFFFFFC )
              {
                if ( v289 - ((_DWORD)v298 + 4) < 4 )
                {
                  goto LABEL_368;
                }
                v782 = v291;
                *(_QWORD *)v787 = v778;
                v300 = *(unsigned int *)v809;
                v301 = (char *)v809 + 4;
                v792[0] = *(_DWORD *)v809;
                if ( (char *)v809 + 4 < v809 )
                {
                  goto LABEL_480;
                }
                puResult[0] = v298 + 8;
                if ( (int)v298 + 8 < (unsigned int)(v298 + 4) )
                {
                  goto LABEL_341;
                }
                if ( v289 - puResult[0] < (unsigned int)v300 )
                {
                  goto LABEL_368;
                }
                Sizeb = v300;
                v782 = v297;
                *(_QWORD *)v787 = v778;
                if ( &v301[(unsigned int)v300] < v301 )
                {
                  goto LABEL_480;
                }
                v302 = puResult[0] + v300;
                uAddend[0] = v302;
                if ( v302 < puResult[0] )
                {
                  goto LABEL_341;
                }
                if ( v289 - v302 < 4 )
                {
                  goto LABEL_368;
                }
                v303 = (unsigned __int64)&v301[Sizeb];
                v782 = v297;
                *(_QWORD *)v787 = v778;
                v304 = *(_DWORD *)&v301[Sizeb];
                LODWORD(ullAddend) = v304;
                v778 = v303 + 4;
                if ( v303 + 4 < v303 )
                {
LABEL_480:
                  v5 = -805306219;
                  goto LABEL_417;
                }
                puResult[0] = uAddend[0] + 4;
                if ( uAddend[0] + 4 >= uAddend[0] )
                {
                  *(_QWORD *)v805 = v299;
                  v291 = v297;
                  v793 = (ULONGLONG)v297;
                  dwBytes = (ULONGLONG)v783;
                  if ( v289 - puResult[0] >= v304 )
                  {
                    uAddend[0] = puResult[0] + v304;
                    if ( puResult[0] + v304 >= puResult[0] )
                    {
                      *(_QWORD *)v787 = *(_QWORD *)v805;
                      v783 = (LPVOID)dwBytes;
                      v782 = v297;
                      v786 = v105;
                      v842 = (ULONGLONG)v32;
                      v790 = (ULONGLONG)v7;
                      v791 = (LPVOID)v841;
                      if ( v289 != uAddend[0] )
                      {
                        v783 = (LPVOID)dwBytes;
                        v5 = -805306306;
                        *(_QWORD *)v787 = *(_QWORD *)v805;
                        goto LABEL_350;
                      }
                      if ( (unsigned int)v298 + v304 + v792[0] + 12LL != v289 )
                      {
                        v5 = -805306306;
LABEL_372:
                        v783 = (LPVOID)dwBytes;
                        *(_QWORD *)v787 = *(_QWORD *)v805;
                        v266 = (void *)v793;
                        goto LABEL_373;
                      }
                      v305 = GetProcessHeap();
                      v306 = HeapAlloc(v305, 8u, 0x30uLL);
                      v841 = (ULONGLONG)v306;
                      if ( !v306 )
                      {
                        v5 = -805306345;
                        goto LABEL_372;
                      }
                      v307 = 0;
                      if ( Src )
                      {
                        *(_DWORD *)v306 = v804;
                        v308 = GetProcessHeap();
                        v309 = HeapAlloc(v308, 8u, pcchLength);
                        if ( !v309 )
                        {
                          goto LABEL_386;
                        }
                        *(_QWORD *)(v841 + 8) = v309;
                        memcpy_0(v309, Src, pcchLength);
                        v306 = (_QWORD *)v841;
                        v310 = v778;
                      }
                      else
                      {
                        v310 = v778;
                        *(_DWORD *)v306 = 0;
                        v778 = v310;
                        v306[1] = 0LL;
                      }
                      v786 = v105;
                      v842 = (ULONGLONG)v32;
                      v790 = (ULONGLONG)v7;
                      v791 = v1;
                      v841 = (ULONGLONG)v306;
                      if ( v809 == (LPVOID)-4LL )
                      {
                        v314 = *(_QWORD *)v787;
                        v315 = v782;
                        v313 = v783;
                        *((_DWORD *)v306 + 4) = 0;
                        v306[3] = 0LL;
                      }
                      else
                      {
                        *((_DWORD *)v306 + 4) = v792[0];
                        v311 = GetProcessHeap();
                        v312 = HeapAlloc(v311, 8u, Sizeb);
                        if ( !v312 )
                        {
                          goto LABEL_386;
                        }
                        *(_QWORD *)(v841 + 24) = v312;
                        v307 = 0;
                        memcpy_0(v312, (char *)v809 + 4, Sizeb);
                        v306 = (_QWORD *)v841;
                        v310 = v778;
                        v313 = v783;
                        v314 = *(_QWORD *)v787;
                        v315 = v782;
                        v791 = v1;
                        v790 = (ULONGLONG)v7;
                        v842 = (ULONGLONG)v32;
                        v786 = v105;
                      }
                      if ( !v310 )
                      {
                        *((_DWORD *)v306 + 8) = 0;
                        v306[5] = 0LL;
                        goto LABEL_394;
                      }
                      v316 = (unsigned int)ullAddend;
                      *((_DWORD *)v306 + 8) = ullAddend;
                      v317 = v316;
                      pcchLength = v316;
                      v318 = GetProcessHeap();
                      v319 = HeapAlloc(v318, 8u, v317);
                      if ( v319 )
                      {
                        *(_QWORD *)(v841 + 40) = v319;
                        v307 = 0;
                        memcpy_0(v319, (const void *)v778, pcchLength);
                        v313 = v783;
                        v314 = *(_QWORD *)v787;
                        v315 = v782;
                        v306 = (_QWORD *)v841;
                        v791 = v1;
                        v790 = (ULONGLONG)v7;
                        v842 = (ULONGLONG)v32;
                        v786 = v105;
LABEL_394:
                        v799 = v306;
                        goto LABEL_395;
                      }
LABEL_386:
                      v307 = -1073741801;
                      v320 = v841;
                      pcchLength = *(_QWORD *)(v841 + 8);
                      if ( pcchLength )
                      {
                        v321 = GetProcessHeap();
                        HeapFree(v321, 0, (LPVOID)pcchLength);
                        v320 = v841;
                        *(_QWORD *)(v841 + 8) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v320 + 24);
                      if ( pcchLength )
                      {
                        v322 = GetProcessHeap();
                        HeapFree(v322, 0, (LPVOID)pcchLength);
                        v320 = v841;
                        *(_QWORD *)(v841 + 24) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v320 + 40);
                      if ( pcchLength )
                      {
                        v323 = GetProcessHeap();
                        HeapFree(v323, 0, (LPVOID)pcchLength);
                        *(_QWORD *)(v841 + 40) = 0LL;
                      }
                      v324 = GetProcessHeap();
                      HeapFree(v324, 0, (LPVOID)v841);
                      v314 = *(_QWORD *)v787;
                      v315 = v782;
                      v313 = v783;
                      v306 = v799;
LABEL_395:
                      Src = v315;
                      v809 = v105;
                      v793 = (ULONGLONG)v7;
                      v810 = v314;
                      v806 = (SIZE_T)v313;
                      v325 = 0LL;
                      puResult[0] = v307;
                      if ( v307 < 0 )
                      {
                        v796 = 0LL;
                        v783 = v313;
                        *(_QWORD *)v787 = v314;
                        v791 = v1;
                        v790 = (ULONGLONG)v7;
                        v842 = (ULONGLONG)v32;
                        v786 = v105;
                        v782 = v315;
                        if ( v306 )
                        {
                          v326 = v799;
                          v327 = (void *)*((_QWORD *)v799 + 1);
                          if ( v327 )
                          {
                            v328 = GetProcessHeap();
                            HeapFree(v328, 0, v327);
                            v326[1] = 0LL;
                          }
                          v329 = (void *)v326[3];
                          if ( v329 )
                          {
                            v330 = GetProcessHeap();
                            HeapFree(v330, 0, v329);
                            v326[3] = 0LL;
                          }
                          v331 = (void *)v326[5];
                          if ( v331 )
                          {
                            v332 = GetProcessHeap();
                            HeapFree(v332, 0, v331);
                            v326[5] = 0LL;
                          }
                          v333 = GetProcessHeap();
                          HeapFree(v333, 0, v326);
                          v325 = 0LL;
                          v105 = v809;
                          v307 = puResult[0];
                          v783 = (LPVOID)v806;
                          *(_QWORD *)v787 = v810;
                          v796 = 0LL;
                          v7 = (void *)v793;
                          v782 = Src;
                          v791 = v1;
                          v790 = v793;
                          v842 = (ULONGLONG)v32;
                          v786 = v809;
                        }
                      }
                      else
                      {
                        v325 = (unsigned int *)v306;
                        v796 = v306;
                      }
                      v5 = v307 | 0x10000000;
                      Size = v5;
                      if ( v5 >= 0 )
                      {
                        if ( !v325 || (v806 = *((_QWORD *)v325 + 1)) == 0 || !*v325 )
                        {
                          v5 = -805306355;
                          goto LABEL_417;
                        }
                        *(_QWORD *)v792 = *v325 - 8LL;
                        v334 = v792[0];
                        v335 = (UINT *)DirectUI::HAlloc(*(DirectUI **)v792);
                        v793 = (ULONGLONG)v335;
                        v336 = 0;
                        if ( !v335 )
                        {
LABEL_436:
                          v843 = 0LL;
                          v5 = -805306367;
                          goto LABEL_417;
                        }
                        v337 = v806;
                        v338 = v796;
                        v339 = (size_t)v335;
                        pcchLength = v334 & 7;
                        LOBYTE(v785) = 0;
                        v843 = 0x7F1137FAB69605ELL;
                        v778 = v806;
                        v799 = v335;
                        if ( (v334 & 7) != 0 )
                        {
                          Sizec = 0;
                          v340 = 0;
                          v341 = (unsigned __int8 *)v778;
                          uAugend[0] = 56;
                          do
                          {
                            v342 = *v341++;
                            LODWORD(ullAddend) = v342;
                            v343 = uAugend[0];
                            if ( (unsigned int)Sizec >= 4 )
                            {
                              LODWORD(ullAddend) = (_DWORD)ullAddend << SLOBYTE(uAugend[0]);
                              v340 |= ullAddend;
                            }
                            else
                            {
                              LODWORD(ullAddend) = (_DWORD)ullAddend << (LOBYTE(uAugend[0]) - 32);
                              v336 |= ullAddend;
                              v343 = uAugend[0];
                            }
                            ++Sizec;
                            uAugend[0] = v343 - 8;
                          }
                          while ( Sizec < (int)pcchLength );
                          LODWORD(v804) = v340;
                          v344 = v340;
                          v805[0] = v336;
                          v335 = (UINT *)v793;
                          v345 = v336 ^ 0x92F65A5;
                          v346 = v344 ^ 0x699A899C;
                          v778 = (ULONGLONG)v341;
                          LOBYTE(v336) = 0;
                          v347 = 0;
                          v348 = v345;
                          v349 = pcchLength;
                          uAddend[0] = 0;
                          v350 = (_BYTE *)v793;
                          LODWORD(ullAddend) = v346;
                          v791 = v1;
                          v790 = (ULONGLONG)v7;
                          v842 = (ULONGLONG)v32;
                          v786 = v105;
                          do
                          {
                            pcchLength = (size_t)(v350 + 1);
                            if ( v347 >= 4 )
                            {
                              v346 = __ROL4__(v346, 8);
                              v351 = v346;
                            }
                            else
                            {
                              v348 = __ROL4__(v348, 8);
                              v351 = v348;
                            }
                            *v350 = v351;
                            ++v347;
                            v350 = (_BYTE *)pcchLength;
                          }
                          while ( v347 < (int)v349 );
                          v339 = pcchLength;
                          v338 = v796;
                          v799 = (LPVOID)pcchLength;
                          if ( v349 > 4 )
                          {
                            v339 = (size_t)v799;
                            LODWORD(ullAddend) = (unsigned int)ullAddend >> (8 * (8 - v349)) << (8 * (8 - v349));
LABEL_427:
                            v337 = v778;
                            goto LABEL_428;
                          }
                          LODWORD(ullAddend) = 0;
                          if ( v349 >= 4 )
                          {
                            goto LABEL_427;
                          }
                          v337 = v778;
                          v345 = v345 >> (8 * (4 - v349)) << (8 * (4 - v349));
                          v339 = (size_t)v799;
                        }
                        else
                        {
                          v345 = 0;
                          v805[0] = 0;
                          LODWORD(v804) = -1;
                          LODWORD(ullAddend) = 0;
                        }
LABEL_428:
                        if ( *(_QWORD *)v792 >> 3 )
                        {
                          v352 = (_BYTE *)(v339 + 7);
                          v353 = ullAddend;
                          v354 = (unsigned __int8 *)(v337 + 2);
                          v355 = v804;
                          v356 = HIDWORD(v843);
                          v357 = HIDWORD(v843) ^ 0xAB69605E;
                          v358 = *(_QWORD *)v792 >> 3;
                          uAugend[0] = WORD2(v843);
                          uAddend[0] = WORD1(v843);
                          v359 = v805[0];
                          do
                          {
                            v360 = *(v354 - 1) | (*(v354 - 2) << 8);
                            v361 = v354[2] << 8;
                            v362 = *v354;
                            v354 += 8;
                            v363 = *(v354 - 7) | ((v362 | (v360 << 8)) << 8);
                            v364 = v363 ^ v345;
                            v365 = *(v354 - 3) | ((*(v354 - 4) | ((*(v354 - 5) | v361) << 8)) << 8);
                            v366 = v357 ^ v364 ^ v365 ^ v353;
                            v367 = (__ROL4__(v366, 10) + uAugend[0] * __ROL4__(v366 + 1419157410, 5)) ^ v364;
                            v368 = (WORD1(v843) * __ROR4__(v356 + v367, 9) - __ROL4__(v367, 2)) ^ v366;
                            v369 = (24670 * (v368 - uAugend[0]) - (v368 >> 13)) ^ v367;
                            v370 = (HIWORD(v843) * __ROL4__(WORD1(v843) ^ v369, 6) - __ROL4__(v369, 2)) ^ v368;
                            v371 = (v356 - (v370 ^ 0xAB69605E)) ^ v369;
                            v372 = (uAddend[0] * (uAugend[0] ^ v371)) ^ __ROR4__(v371, 6) ^ v370;
                            v373 = (__ROL4__(v372, 2) + 24670 * __ROR4__(v356 + v372, 15)) ^ v371;
                            v374 = (HIWORD(v843) * __ROR4__(v373 + 1419157410, 14) - __ROL4__(v373, 8)) ^ v372;
                            v375 = __ROR4__(v374, 10) ^ (uAugend[0] * __ROR4__(v374 ^ 0xAB69605E, 12)) ^ v373;
                            v376 = (v375 >> 10) ^ (WORD1(v843) * (HIWORD(v843) ^ v375)) ^ v374;
                            v377 = (HIWORD(v843) * (__ROR4__(~v376, 5) + 24670)) ^ v375;
                            v378 = (v377 - HIWORD(v843)) ^ 0xAB69605E ^ v376;
                            v379 = ((v378 >> 2) + uAugend[0] * __ROL4__(HIWORD(v843) ^ v378, 2)) ^ v377;
                            v380 = (__ROL4__(v379, 7) + WORD1(v843) * __ROR4__(v379 - v356, 6)) ^ v378;
                            v381 = (24670 * (uAugend[0] ^ v380) + __ROR4__(v380, 9)) ^ v379;
                            v382 = (__ROL4__(v381, 7) + HIWORD(v843) * __ROL4__(WORD1(v843) ^ v381, 5)) ^ v380;
                            v383 = v357 ^ v382 ^ v381;
                            v384 = (uAugend[0] * (__ROR4__(v383, 3) - WORD1(v843))) ^ v382;
                            v385 = (24670 * __ROR4__(v384 - v356, 1) - __ROR4__(v384, 6)) ^ v383;
                            v386 = (__ROL4__(v385, 14) + HIWORD(v843) * __ROL4__(v385 - 1419157410, 3)) ^ v384;
                            v387 = (uAugend[0] * __ROL4__(v386 - 1419157410, 15) - __ROR4__(v386, 14)) ^ v385;
                            v388 = (v387 >> 3) ^ (WORD1(v843) * (v387 ^ 0x605E)) ^ v386;
                            v389 = v388 ^ v356;
                            v390 = v388;
                            v391 = v355 ^ v388;
                            v355 = v365;
                            v392 = v359 ^ __ROL4__(v390, 2) ^ (24670 * __ROL4__(v389, 4));
                            v359 = v363;
                            v393 = v392 ^ v387;
                            *(v352 - 4) = v393;
                            *v352 = v391;
                            v352 += 8;
                            v394 = __ROR4__(v393, 8);
                            *(v352 - 13) = v394;
                            v395 = __ROR4__(v391, 8);
                            *(v352 - 9) = v395;
                            v396 = __ROR4__(v394, 8);
                            *(v352 - 14) = v396;
                            v397 = __ROR4__(v395, 8);
                            *(v352 - 10) = v397;
                            v398 = __ROR4__(v396, 8);
                            v399 = __ROR4__(v397, 8);
                            *(v352 - 15) = v398;
                            *(v352 - 11) = v399;
                            v353 = __ROR4__(v399, 8);
                            v345 = __ROR4__(v398, 8);
                            --v358;
                          }
                          while ( v358 );
                          LOBYTE(v336) = v785;
                          v7 = (void *)v790;
                          v1 = v791;
                          v32 = (void *)v842;
                          v105 = v786;
                          v338 = v796;
                          v335 = (UINT *)v793;
                        }
                        for ( i = 0LL; i < *(_QWORD *)v792; ++i )
                        {
                          LOBYTE(v336) = *((_BYTE *)v335 + i) ^ v336;
                        }
                        v778 = *(_QWORD *)v787;
                        v791 = v782;
                        v841 = (ULONGLONG)v105;
                        Sized = v783;
                        v796 = v338;
                        if ( (unsigned __int8)v336 != *(_QWORD *)(*(_QWORD *)v792 + v806) )
                        {
                          DirectUI::HFree((DirectUI *)v335, v782);
                          goto LABEL_436;
                        }
                        v804 = (ULONGLONG)v335;
                        uAugend[0] = 0;
                        if ( v792[0] < 4 )
                        {
                          v401 = STATUS_DATA_ERROR;
                          *(_QWORD *)v787 = v778;
                          v843 = (ULONGLONG)v335;
                          v796 = v338;
                          goto LABEL_416;
                        }
                        puResult[0] = *v335;
                        v401 = RtlULongLongAdd((ULONGLONG)v335, 4uLL, &v804);
                        *(_QWORD *)v787 = v778;
                        v843 = v402;
                        v796 = v403;
                        v783 = Sized;
                        v782 = v791;
                        if ( v401 < 0 )
                        {
                          goto LABEL_416;
                        }
                        v401 = RtlUIntAdd(0, 4u, uAugend);
                        v782 = v791;
                        v843 = v406;
                        v796 = v404;
                        v783 = v405;
                        *(_QWORD *)v787 = v778;
                        if ( v401 < 0 )
                        {
                          goto LABEL_416;
                        }
                        if ( v792[0] - uAugend[0] < 4 )
                        {
                          v783 = v405;
                          *(_QWORD *)v787 = v778;
LABEL_448:
                          v401 = STATUS_DATA_ERROR;
                          v782 = v791;
                          v796 = v404;
                          v843 = v406;
                          goto LABEL_416;
                        }
                        LODWORD(ullAddend) = *(_DWORD *)v804;
                        v401 = RtlULongLongAdd(v804, 4uLL, &v804);
                        v843 = v407;
                        *(_QWORD *)v787 = v778;
                        v782 = v791;
                        v796 = v408;
                        v783 = v409;
                        if ( v401 < 0 )
                        {
                          goto LABEL_416;
                        }
                        v401 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                        v782 = v791;
                        v843 = v406;
                        v796 = v404;
                        v783 = v410;
                        *(_QWORD *)v787 = v778;
                        if ( v401 < 0 )
                        {
                          goto LABEL_416;
                        }
                        if ( v792[0] - uAugend[0] < (unsigned int)ullAddend )
                        {
                          v783 = v410;
                          *(_QWORD *)v787 = v778;
                        }
                        else
                        {
                          v401 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
                          v105 = (_DWORD *)v841;
                          v782 = v791;
                          v843 = v406;
                          v796 = v404;
                          v783 = v411;
                          *(_QWORD *)v787 = v778;
                          if ( v401 < 0 )
                          {
                            goto LABEL_416;
                          }
                          if ( v792[0] + v406 >= (unsigned int)ullAddend + v804
                            && v406 + v792[0] - v804 - (unsigned int)ullAddend < 8 )
                          {
                            v105 = (_DWORD *)v841;
                            v401 = 0;
                            v783 = Sized;
                            v782 = v791;
                            v788 = 0LL;
                            v792[0] = 0;
                            v843 = v406;
                            v796 = v404;
                            *(_QWORD *)v787 = v778;
                            v786 = (LPVOID)v841;
                            if ( v804 )
                            {
                              *(_QWORD *)v805 = v804;
                              v401 = RtlULongLongAdd(v804, (unsigned int)ullAddend, (ULONGLONG *)uAugend);
                              v786 = (LPVOID)v841;
                              v782 = v791;
                              v843 = v413;
                              v796 = v412;
                              v783 = Sized;
                              *(_QWORD *)v787 = v778;
                              if ( v401 < 0 )
                              {
LABEL_415:
                                v105 = v786;
LABEL_416:
                                v5 = v401 | 0x10000000;
                                goto LABEL_417;
                              }
                              v105 = (_DWORD *)v841;
                              v782 = v791;
                              v843 = v413;
                              v796 = v412;
                              v783 = Sized;
                              *(_QWORD *)v787 = v778;
                              v786 = (LPVOID)v841;
                              if ( *(_QWORD *)v805 < *(_QWORD *)uAugend )
                              {
                                v783 = Sized;
                                v414 = v412;
                                v843 = v413;
                                v415 = v778;
                                v416 = (ULONGLONG)Sized;
                                v796 = v414;
                                v417 = (SIZE_T)v791;
                                v782 = v791;
                                v418 = *(_QWORD *)v805;
                                *(_QWORD *)v787 = v778;
                                v786 = (LPVOID)v841;
                                while ( 1 )
                                {
                                  Src = v414;
                                  v806 = v417;
                                  v841 = v415;
                                  dwBytes = v843;
                                  v778 = v416;
                                  v401 = RtlULongLongAdd(v418, 4uLL, &v793);
                                  if ( v401 < 0 )
                                  {
                                    goto LABEL_415;
                                  }
                                  if ( v793 > *(_QWORD *)uAugend )
                                  {
                                    goto LABEL_467;
                                  }
                                  v401 = RtlUIntAdd(4u, *v419, uAddend);
                                  if ( v401 < 0 )
                                  {
                                    goto LABEL_416;
                                  }
                                  v401 = RtlULongLongAdd(*(ULONGLONG *)v805, uAddend[0], &v810);
                                  v796 = v420;
                                  v783 = v421;
                                  *(_QWORD *)v787 = v422;
                                  v843 = dwBytes;
                                  v786 = v105;
                                  v782 = (LPVOID)v806;
                                  if ( v401 < 0 )
                                  {
                                    goto LABEL_415;
                                  }
                                  v418 = v810;
                                  v423 = *(_QWORD *)uAugend;
                                  *(_QWORD *)v805 = v810;
                                  v782 = (LPVOID)v806;
                                  v843 = dwBytes;
                                  if ( v810 > *(_QWORD *)uAugend )
                                  {
                                    v401 = STATUS_INVALID_PARAMETER;
                                    v783 = (LPVOID)v778;
                                    *(_QWORD *)v787 = v841;
                                    v796 = Src;
                                    goto LABEL_416;
                                  }
                                  ++v792[0];
                                  v417 = v806;
                                  v414 = Src;
                                  v416 = v778;
                                  v415 = v841;
                                  v796 = Src;
                                  v783 = (LPVOID)v778;
                                  *(_QWORD *)v787 = v841;
                                  v786 = v105;
                                  if ( v810 >= *(_QWORD *)uAugend )
                                  {
                                    v843 = dwBytes;
                                    v796 = Src;
                                    v783 = (LPVOID)v778;
                                    *(_QWORD *)v787 = v841;
                                    v786 = v105;
                                    v782 = (LPVOID)v806;
                                    goto LABEL_469;
                                  }
                                }
                              }
                              v418 = *(_QWORD *)v805;
                              v423 = *(_QWORD *)uAugend;
LABEL_469:
                              if ( v418 != v423 )
                              {
LABEL_467:
                                v401 = STATUS_INVALID_PARAMETER;
                                goto LABEL_416;
                              }
                            }
                            v424 = ullAddend;
                            if ( (_DWORD)ullAddend )
                            {
                              v425 = GetProcessHeap();
                              v401 = 0;
                              v788 = (ULONGLONG)HeapAlloc(v425, 8u, (unsigned int)ullAddend);
                              v426 = (void *)v788;
                              if ( !v788 )
                              {
                                v401 = STATUS_NO_MEMORY;
                                goto LABEL_416;
                              }
                              v424 = ullAddend;
                            }
                            else
                            {
                              v426 = (void *)v788;
                            }
                            if ( v804 )
                            {
                              memcpy_0(v426, (const void *)v804, v424);
                            }
                            lpMem[1] = (LPVOID)v788;
                            LODWORD(lpMem[0]) = v792[0];
                            v105 = v786;
                            if ( puResult[0] != v792[0] )
                            {
                              v401 = STATUS_DATA_ERROR;
                            }
                            goto LABEL_416;
                          }
                          v783 = Sized;
                          *(_QWORD *)v787 = v778;
                        }
                        v105 = (_DWORD *)v841;
                        goto LABEL_448;
                      }
LABEL_297:
                      if ( !v105 )
                      {
                        goto LABEL_299;
                      }
                      goto LABEL_298;
                    }
                    goto LABEL_341;
                  }
LABEL_368:
                  v5 = -805306306;
                  goto LABEL_417;
                }
              }
LABEL_341:
              v5 = -805306219;
              *(_QWORD *)v787 = v299;
              goto LABEL_342;
            }
            v5 = -805306219;
          }
          v32 = v791;
          *(_QWORD *)v787 = v778;
          goto LABEL_348;
        }
LABEL_296:
        v105 = v786;
        v5 = -805306345;
        Size = -805306345;
        goto LABEL_297;
      }
      *(_QWORD *)(v207 + 24) = v209;
      v210 = *(_OWORD **)(v207 + 24);
      uAugend[0] = puResult[0];
      *v210 = xmmword_180824A80[0];
      v210[1] = xmmword_180824A80[1];
      v210[2] = xmmword_180824A80[2];
      v210[3] = xmmword_180824A80[3];
      v210[4] = xmmword_180824A80[4];
      v210[5] = xmmword_180824A80[5];
      v210[6] = xmmword_180824A80[6];
      v210[7] = xmmword_180824A80[7];
      v210[8] = xmmword_180824A80[8];
      v210[9] = xmmword_180824A80[9];
      *(_DWORD *)(v207 + 32) = 8;
      v211 = GetProcessHeap();
      v212 = HeapAlloc(v211, 8u, 8uLL);
      if ( v212 )
      {
        *(_QWORD *)(v207 + 40) = v212;
        v218 = v841;
        v199 = 0;
        **(_QWORD **)(v841 + 40) = qword_180824B28;
        v200 = v218;
        v778 = 0LL;
        goto LABEL_237;
      }
      v204 = puResult[0];
      v105 = (_DWORD *)dwBytes;
      v841 = v207;
    }
    else
    {
      v204 = v201;
    }
    uAugend[0] = v204;
    goto LABEL_229;
  }
  v5 = -805306219;
  Size = -805306219;
LABEL_187:
  v3 = v66;
LABEL_47:
  *(_QWORD *)v797 = 0LL;
  v37 = (void *)ullAugend;
  if ( ullAugend )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v37);
    ullAugend = 0LL;
  }
  lpMem[0] = 0LL;
  v39 = lpMem[1];
  if ( lpMem[1] )
  {
    v40 = GetProcessHeap();
    HeapFree(v40, 0, v39);
    lpMem[1] = 0LL;
  }
  if ( v7 )
  {
    v41 = GetProcessHeap();
    HeapFree(v41, 0, v7);
  }
  if ( v1 )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v1);
  }
  v43 = 0LL;
  if ( v5 < 0 )
  {
    goto LABEL_14;
  }
  if ( v3 )
  {
    v812 = 0LL;
    v44 = 0LL;
    *(_OWORD *)v820 = 0LL;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, 0xA0uLL);
    if ( !v46 )
    {
      goto LABEL_693;
    }
    v44 = v46;
    *v46 = xmmword_180824B30[0];
    v46[1] = xmmword_180824B30[1];
    v46[2] = xmmword_180824B30[2];
    v46[3] = xmmword_180824B30[3];
    v46[4] = xmmword_180824B30[4];
    v46[5] = xmmword_180824B30[5];
    v46[6] = xmmword_180824B30[6];
    v46[7] = xmmword_180824B30[7];
    v46[8] = xmmword_180824B30[8];
    v46[9] = xmmword_180824B30[9];
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, 8uLL);
    v49 = v48;
    if ( !v48 )
    {
      goto LABEL_693;
    }
    *v48 = qword_180824B20;
    v793 = __rdtsc();
    uAugend[0] = 0;
    v43 = v49;
    if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
    {
      goto LABEL_693;
    }
    if ( RtlUIntAdd(0, uAddend[0], uAugend) < 0 )
    {
      goto LABEL_693;
    }
    if ( RtlUIntAdd(4u, 0xA0u, uAddend) < 0 )
    {
      goto LABEL_693;
    }
    v50 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    if ( (v51 | v50) < 0 )
    {
      goto LABEL_693;
    }
    if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
    {
      goto LABEL_693;
    }
    v52 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    if ( (v53 | v52) < 0 )
    {
      goto LABEL_693;
    }
    if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
    {
      goto LABEL_693;
    }
    v54 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    if ( (v55 | v54) < 0 )
    {
      goto LABEL_693;
    }
    v811[1] = uAugend[0];
    v56 = uAugend[0];
    v57 = GetProcessHeap();
    v58 = HeapAlloc(v57, 8u, v56);
    if ( !v58 )
    {
      goto LABEL_693;
    }
    v812 = (ULONGLONG)v58;
    v811[0] = 0;
    v841 = (ULONGLONG)v49;
    uAddend[0] = 8;
    v799 = v58;
    v843 = (ULONGLONG)v44;
    if ( RtlULongLongAdd((ULONGLONG)v58, 4uLL, &v802) < 0 || v60 + 2 > (_DWORD *)((char *)v60 + v811[1]) )
    {
      goto LABEL_693;
    }
    v61 = (_DWORD *)v802;
    *v60 = 4;
    *v61 = 4;
    v62 = ++v811[0];
    if ( v812 )
    {
      v456 = (UINT *)v812;
      v788 = v812;
      puResult[0] = 0;
      if ( v62 )
      {
        while ( RtlUIntAdd(4u, *v456, uAddend) >= 0 && RtlULongLongAdd(v457, uAddend[0], &v788) >= 0 )
        {
          v456 = (UINT *)v788;
          ++puResult[0];
          v841 = (ULONGLONG)v49;
          v843 = (ULONGLONG)v44;
          if ( puResult[0] >= v458 )
          {
            goto LABEL_549;
          }
        }
        goto LABEL_693;
      }
LABEL_549:
      if ( RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v802) < 0 || (unsigned __int64)v459 + v460 + 4 > v812 + v811[1] )
      {
        goto LABEL_693;
      }
      *v459 = v460;
      memcpy_0((void *)v802, v44, v460);
      v64 = v811[0] + 1;
      v63 = 0LL;
    }
    else
    {
      if ( RtlUIntAdd(4u, v59, uAddend) < 0 || RtlUIntAdd(v811[1], uAddend[0], &v811[1]) < 0 )
      {
        goto LABEL_693;
      }
      v64 = v811[0] + 1;
    }
    v811[0] = v64;
    if ( !v49 )
    {
      goto LABEL_693;
    }
    if ( v812 == v63 )
    {
      if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v811[1], uAddend[0], &v811[1]) < 0 )
      {
        goto LABEL_693;
      }
    }
    else
    {
      v461 = (UINT *)v812;
      v788 = v812;
      puResult[0] = v63;
      if ( v64 )
      {
        while ( RtlUIntAdd(4u, *v461, uAddend) >= 0 && RtlULongLongAdd(v462, uAddend[0], &v788) >= 0 )
        {
          v461 = (UINT *)v788;
          ++puResult[0];
          v841 = (ULONGLONG)v49;
          v843 = (ULONGLONG)v44;
          if ( puResult[0] >= v463 )
          {
            goto LABEL_561;
          }
        }
        goto LABEL_693;
      }
LABEL_561:
      if ( RtlULongLongAdd((ULONGLONG)v461, 4uLL, &v802) < 0 || (unsigned __int64)(v464 + 3) > v812 + v811[1] )
      {
        goto LABEL_693;
      }
      *v464 = 8;
      memcpy_0((void *)v802, v49, 8uLL);
    }
    v465 = ++v811[0];
    if ( v812 )
    {
      v466 = (UINT *)v812;
      v788 = v812;
      puResult[0] = 0;
      if ( v465 )
      {
        while ( RtlUIntAdd(4u, *v466, uAddend) >= 0 && RtlULongLongAdd(v467, uAddend[0], &v788) >= 0 )
        {
          v466 = (UINT *)v788;
          ++puResult[0];
          v841 = (ULONGLONG)v49;
          v843 = (ULONGLONG)v44;
          if ( puResult[0] >= v468 )
          {
            goto LABEL_572;
          }
        }
        goto LABEL_693;
      }
LABEL_572:
      if ( RtlULongLongAdd((ULONGLONG)v466, 4uLL, &v802) < 0 || (unsigned __int64)(v469 + 3) > v812 + v811[1] )
      {
        goto LABEL_693;
      }
      v470 = (_QWORD *)v802;
      v471 = v793;
      *v469 = 8;
      *v470 = v471;
    }
    else if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v811[1], uAddend[0], &v811[1]) < 0 )
    {
      goto LABEL_693;
    }
    ++v811[0];
    if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
    {
      goto LABEL_693;
    }
    puResult[0] = uAddend[0];
    if ( RtlUIntAdd(v472, v472 + 4, uAddend) < 0 || RtlUIntAdd(v473, uAddend[0], puResult) < 0 )
    {
      goto LABEL_693;
    }
    v787[0] = puResult[0];
    v474 = 0LL;
    v790 = 0LL;
    LODWORD(v804) = 0;
    v782 = 0LL;
    v783 = 0LL;
    v805[0] = 0;
    v786 = 0LL;
    LODWORD(ullAddend) = 0;
    v796 = 0LL;
    v791 = 0LL;
    v806 = __rdtsc();
    v816 = 8;
    v475 = RtlUIntAdd(8u, v811[1], &v816);
    if ( v475 >= 0 )
    {
      v477 = (v816 + 7) & 0xFFFFFFF8;
      if ( v477 < v816 )
      {
        goto LABEL_693;
      }
      v816 = (v816 + 7) & 0xFFFFFFF8;
      v478 = v477;
      v479 = GetProcessHeap();
      v480 = HeapAlloc(v479, 8u, v478);
      v810 = (ULONGLONG)v480;
      if ( !v480 )
      {
        goto LABEL_693;
      }
      dwBytes = (ULONGLONG)v480;
      *v480 = v811[0];
      v481 = RtlULongLongAdd((ULONGLONG)v480, 4uLL, &dwBytes);
      v793 = v482;
      v475 = v481;
      v841 = (ULONGLONG)v43;
      v843 = (ULONGLONG)v44;
      if ( v481 < 0
        || (v483 = dwBytes,
            *(_DWORD *)dwBytes = v811[1],
            v484 = RtlULongLongAdd(v483, 4uLL, &dwBytes),
            v793 = v485,
            v475 = v484,
            v841 = (ULONGLONG)v43,
            v843 = (ULONGLONG)v44,
            v484 < 0) )
      {
        v486 = GetProcessHeap();
        HeapFree(v486, 0, (LPVOID)v793);
        v476 = 0;
      }
      else
      {
        *(_QWORD *)(v816 + v485 - 8) = v806;
        memcpy_0((void *)dwBytes, (const void *)v812, v811[1]);
        v474 = (unsigned __int8 *)v810;
        v476 = v816;
        v790 = v810;
        LODWORD(v804) = v816;
        v841 = (ULONGLONG)v43;
        v843 = (ULONGLONG)v44;
      }
    }
    v487 = v475 | 0x10000000;
    if ( v487 < 0 )
    {
      goto LABEL_654;
    }
    v778 = 0LL;
    if ( v474 )
    {
      v488 = v476;
      if ( !v476 || (v788 = v476 + 8LL, (v806 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v788)) == 0) )
      {
        v487 = -805306367;
LABEL_655:
        v589 = GetProcessHeap();
        HeapFree(v589, 0, v474);
LABEL_656:
        v590 = v782;
        if ( v782 )
        {
          v591 = (void *)*((_QWORD *)v782 + 1);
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
        v598 = v783;
        if ( v783 )
        {
          v599 = GetProcessHeap();
          HeapFree(v599, 0, v598);
        }
        v600 = v786;
        if ( v786 )
        {
          v601 = GetProcessHeap();
          HeapFree(v601, 0, v600);
        }
        v602 = v796;
        if ( v796 )
        {
          v603 = (void *)*((_QWORD *)v796 + 1);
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
        v610 = v791;
        if ( v791 )
        {
          v611 = GetProcessHeap();
          HeapFree(v611, 0, v610);
        }
        if ( v487 >= 0 )
        {
          if ( LODWORD(v820[0]) )
          {
            v612 = (_DWORD *)v820[1];
            if ( v820[1] )
            {
              v801 = v820[1];
              if ( RtlULongLongAdd(v820[1], 4uLL, &v801) >= 0 )
              {
                v615 = (int *)v801;
                if ( !*v612 )
                {
                  v615 = 0LL;
                }
                v44 = v614;
                if ( *v612 == 4 && *v615 >= 0 )
                {
                  if ( v612 && LODWORD(v820[0]) > v613 )
                  {
                    v616 = (ULONGLONG)v612;
                    v778 = (ULONGLONG)v612;
                    v617 = 0;
                    v44 = v614;
                    while ( RtlULongLongAdd(v616, 4uLL, &v778) >= 0 && RtlULongLongAdd(v778, v618, &v778) >= 0 )
                    {
                      v616 = v778;
                      v617 += v619;
                      if ( v617 >= v619 )
                      {
                        RtlULongLongAdd(v778, 4uLL, &v778);
                        goto LABEL_693;
                      }
                    }
                  }
                  else
                  {
                    v44 = v614;
                  }
                }
              }
            }
          }
        }
        goto LABEL_693;
      }
      v489 = 0;
      LOBYTE(v785) = 0;
      v490 = 0LL;
      if ( v488 )
      {
        do
        {
          v489 ^= v474[v490++];
        }
        while ( v490 < v488 );
        LOBYTE(v785) = v489;
      }
      v491 = v806;
      dwBytes = v806;
      v842 = 0xC81ECB17B1B54A58uLL;
      uAugend[0] = 0;
      v492 = -1;
      v493 = v474;
      v792[0] = 0;
      v494 = 0;
      v495 = v804 & 7;
      if ( (v804 & 7) != 0 )
      {
        v496 = 0;
        v497 = 0;
        puResult[0] = 0;
        v498 = 56;
        do
        {
          v499 = *v493++;
          if ( v496 >= 4 )
          {
            v497 |= v499 << v498;
          }
          else
          {
            v494 |= v499 << (v498 - 32);
          }
          v498 -= 8;
          v496 = puResult[0] + 1;
          v792[0] = v497;
          uAugend[0] = v494;
          puResult[0] = v496;
        }
        while ( (int)v496 < (int)v495 );
        v500 = (_BYTE *)dwBytes;
        v494 ^= 0xB17A307A;
        v501 = v497 ^ 0x42F6B18D;
        pcchLength = (size_t)v493;
        v841 = (ULONGLONG)v43;
        v502 = 0;
        v843 = (ULONGLONG)v44;
        v503 = v494;
        v790 = (ULONGLONG)v474;
        v504 = v501;
        do
        {
          v801 = (ULONGLONG)(v500 + 1);
          if ( v502 >= 4 )
          {
            v504 = __ROL4__(v504, 8);
            v505 = v504;
          }
          else
          {
            v503 = __ROL4__(v503, 8);
            v505 = v503;
          }
          *v500 = v505;
          ++v502;
          v500 = (_BYTE *)v801;
        }
        while ( v502 < (int)v495 );
        v493 = (unsigned __int8 *)pcchLength;
        v491 = v801;
        dwBytes = v801;
        v489 = v785;
        if ( v495 <= 4 )
        {
          v492 = 0;
          if ( v495 >= 4 )
          {
            goto LABEL_608;
          }
          v494 = v494 >> (8 * (4 - v495)) << (8 * (4 - v495));
        }
        else
        {
          v492 = v501 >> (8 * (8 - v495)) << (8 * (8 - v495));
        }
        v491 = dwBytes;
      }
LABEL_608:
      v801 = (unsigned __int64)(unsigned int)v804 >> 3;
      if ( v801 )
      {
        v506 = v801;
        v507 = (_BYTE *)(v491 + 7);
        v508 = uAugend[0];
        v509 = v493 + 2;
        v510 = WORD2(v842);
        uAddend[0] = 19032;
        puResult[0] = WORD1(v842);
        LODWORD(v779) = HIWORD(v842);
        v511 = v792[0];
        do
        {
          v512 = v509[1] | ((*v509 | ((*(v509 - 1) | (*(v509 - 2) << 8)) << 8)) << 8);
          v513 = v509[5] | ((v509[4] | ((v509[3] | (v509[2] << 8)) << 8)) << 8);
          v801 = (ULONGLONG)(v509 + 8);
          v514 = v513 ^ v492;
          v515 = v494 ^ v512 ^ (v514 - 19032);
          v516 = (__ROR4__(v515 ^ HIDWORD(v842), 7) + WORD1(v842) * __ROR4__(v515, 15)) ^ v514;
          v517 = (v510 * __ROR4__(v516 - 1313519016, 9) - __ROR4__(v516, 10)) ^ v515 ^ HIDWORD(v842);
          v518 = (__ROL4__(v517, 5) + HIWORD(v842) * __ROL4__(v510 ^ v517, 4)) ^ v516;
          v519 = (HIDWORD(v842) - (v518 ^ 0xB1B54A58)) ^ v517;
          v520 = (WORD1(v842) * (v519 - 19032) - (v519 >> 6)) ^ v518;
          v521 = (19032 * (v510 ^ __ROR4__(v520, 15))) ^ v519;
          v522 = (v510 * (HIWORD(v842) + __ROR4__(~v521, 3))) ^ v520;
          v523 = (v522 - 19032 - HIDWORD(v842)) ^ v521;
          v524 = (puResult[0] * (v779 ^ v523)) ^ __ROR4__(v523, 10) ^ v522;
          v525 = __ROR4__(v524, 3) ^ (v510 * __ROL4__(v524 ^ 0x4A58, 6)) ^ v523;
          v526 = (19032 * (__ROR4__(v525, 15) - HIWORD(v842))) ^ v524;
          v527 = (v526 >> 15) ^ (19032 * __ROL4__(v526 - v510, 3)) ^ (v526 >> 1) ^ (19032 * (HIWORD(v842) ^ v526)) ^ v525;
          v528 = (WORD1(v842) * (v527 - v510) - (v527 >> 13)) ^ v526;
          v529 = __ROR4__(v528, 11) ^ (v510 * __ROR4__(-1313519016 - v528, 9)) ^ v527;
          v530 = (v529 - HIWORD(v842) + 1313519016) ^ v528;
          v531 = (19032 * (puResult[0] ^ v530) - __ROR4__(v530, 7)) ^ v529;
          v532 = (WORD1(v842) * __ROL4__(HIWORD(v842) ^ v531, 4) - __ROR4__(v531, 16)) ^ v530;
          v533 = (__ROR4__(v532, 4) + v510 * __ROR4__(-1313519016 - v532, 10)) ^ v531;
          v534 = __ROR4__(v533, 9) ^ (HIWORD(v842) * __ROR4__(v533 + 1313519016, 4)) ^ v532;
          v535 = (19032 * __ROL4__(v534 ^ HIDWORD(v842), 8) - __ROL4__(v534, 2)) ^ v533;
          v536 = (WORD1(v842) * __ROR4__(HIDWORD(v842) - v535, 11) - __ROR4__(v535, 12)) ^ v534;
          v537 = (v536 >> 8) ^ (v510 * (v536 ^ WORD1(v842))) ^ v535;
          v509 = (unsigned __int8 *)v801;
          v538 = v537 ^ v536 ^ 0xB1B54A58;
          v539 = v508 ^ v537;
          v540 = HIDWORD(v842) ^ v538;
          v508 = v512;
          *(v507 - 4) = v539;
          v541 = v511 ^ v540;
          *v507 = v541;
          v511 = v513;
          v542 = __ROR4__(v539, 8);
          *(v507 - 5) = v542;
          v507 += 8;
          v543 = __ROR4__(v541, 8);
          *(v507 - 9) = v543;
          v544 = __ROR4__(v542, 8);
          *(v507 - 14) = v544;
          v545 = __ROR4__(v543, 8);
          *(v507 - 10) = v545;
          v546 = __ROR4__(v544, 8);
          v547 = __ROR4__(v545, 8);
          *(v507 - 15) = v546;
          *(v507 - 11) = v547;
          v492 = __ROR4__(v547, 8);
          v494 = __ROR4__(v546, 8);
          --v506;
        }
        while ( v506 );
        v489 = v785;
        v5 = Size;
        v44 = (void *)v843;
        v43 = (void *)v841;
        v474 = (unsigned __int8 *)v790;
      }
      v548 = (const void *)v806;
      *(_QWORD *)(v806 + (unsigned int)v804) = v489;
      v840 = 160LL;
      v549 = GetProcessHeap();
      v550 = (unsigned int *)HeapAlloc(v549, 8u, 0x30uLL);
      if ( v550 )
      {
        *v550 = v788;
        v552 = GetProcessHeap();
        v553 = HeapAlloc(v552, 8u, (unsigned int)v788);
        if ( !v553 )
        {
          goto LABEL_633;
        }
        *((_QWORD *)v550 + 1) = v553;
        memcpy_0(v553, v548, (unsigned int)v788);
        v550[4] = 160;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, 0xA0uLL);
        if ( !v555 )
        {
          goto LABEL_633;
        }
        *((_QWORD *)v550 + 3) = v555;
        *v555 = xmmword_180824A80[0];
        v555[1] = xmmword_180824A80[1];
        v555[2] = xmmword_180824A80[2];
        v555[3] = xmmword_180824A80[3];
        v555[4] = xmmword_180824A80[4];
        v555[5] = xmmword_180824A80[5];
        v555[6] = xmmword_180824A80[6];
        v555[7] = xmmword_180824A80[7];
        v555[8] = xmmword_180824A80[8];
        v555[9] = xmmword_180824A80[9];
        v550[8] = 8;
        v556 = GetProcessHeap();
        v557 = HeapAlloc(v556, 8u, 8uLL);
        v551 = 0;
        if ( v557 )
        {
          *((_QWORD *)v550 + 5) = v557;
          *v557 = qword_180824B28;
          v778 = 0LL;
        }
        else
        {
LABEL_633:
          v551 = -1073741801;
          v801 = *((_QWORD *)v550 + 1);
          if ( v801 )
          {
            v568 = GetProcessHeap();
            HeapFree(v568, 0, (LPVOID)v801);
            *((_QWORD *)v550 + 1) = 0LL;
          }
          v801 = *((_QWORD *)v550 + 3);
          if ( v801 )
          {
            v569 = GetProcessHeap();
            HeapFree(v569, 0, (LPVOID)v801);
            *((_QWORD *)v550 + 3) = 0LL;
          }
          v801 = *((_QWORD *)v550 + 5);
          if ( v801 )
          {
            v570 = GetProcessHeap();
            HeapFree(v570, 0, (LPVOID)v801);
            *((_QWORD *)v550 + 5) = 0LL;
          }
          v571 = GetProcessHeap();
          HeapFree(v571, 0, v550);
          v550 = 0LL;
        }
      }
      else
      {
        v551 = -1073741801;
        v550 = 0LL;
      }
      v782 = v550;
      v558 = GetProcessHeap();
      HeapFree(v558, 0, (LPVOID)v806);
      v559 = v778;
      if ( v778 )
      {
        v801 = *(_QWORD *)(v778 + 8);
        if ( v801 )
        {
          v560 = GetProcessHeap();
          HeapFree(v560, 0, (LPVOID)v801);
          v559 = v778;
          *(_QWORD *)(v778 + 8) = 0LL;
        }
        v801 = *(_QWORD *)(v559 + 24);
        if ( v801 )
        {
          v561 = GetProcessHeap();
          HeapFree(v561, 0, (LPVOID)v801);
          v559 = v778;
          *(_QWORD *)(v778 + 24) = 0LL;
        }
        v801 = *(_QWORD *)(v559 + 40);
        if ( v801 )
        {
          v562 = GetProcessHeap();
          HeapFree(v562, 0, (LPVOID)v801);
          *(_QWORD *)(v778 + 40) = 0LL;
        }
        v563 = GetProcessHeap();
        HeapFree(v563, 0, (LPVOID)v778);
        v782 = v550;
      }
      v487 = v551 | 0x10000000;
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v564 = *v550;
      dwBytes = (ULONGLONG)v550;
      uAugend[0] = 4;
      v565 = RtlUIntAdd(4u, v564, uAugend);
      if ( v565 >= 0 )
      {
        v565 = RtlUIntAdd(uAugend[0], v566, uAugend);
        if ( v565 >= 0 )
        {
          v565 = RtlUIntAdd(uAugend[0], v550[4], uAugend);
          if ( v565 >= 0 )
          {
            v565 = RtlUIntAdd(uAugend[0], v567, uAugend);
            if ( v565 >= 0 )
            {
              v565 = RtlUIntAdd(uAugend[0], v550[8], uAugend);
              if ( v565 >= 0 )
              {
                puResult[0] = uAugend[0];
                v572 = uAugend[0];
                v573 = GetProcessHeap();
                v574 = HeapAlloc(v573, 8u, v572);
                v788 = (ULONGLONG)v574;
                if ( !v574 )
                {
                  goto LABEL_731;
                }
                v843 = (ULONGLONG)v574;
                *v574 = *(_DWORD *)dwBytes;
                v575 = RtlULongLongAdd((ULONGLONG)v574, 4uLL, &v843);
                v790 = v577;
                v550 = (unsigned int *)v576;
                v782 = v576;
                v565 = v575;
                if ( v575 < 0 )
                {
                  goto LABEL_649;
                }
                memcpy_0((void *)v843, v576[1], *(unsigned int *)v576);
                v565 = RtlULongLongAdd(v843, *v550, &v843);
                v790 = v788;
                v782 = v550;
                if ( v565 < 0 )
                {
                  goto LABEL_649;
                }
                v578 = v843;
                *(_DWORD *)v843 = v550[4];
                v579 = RtlULongLongAdd(v578, 4uLL, &v843);
                v790 = v580;
                v565 = v579;
                v782 = v550;
                if ( v579 < 0 )
                {
                  goto LABEL_649;
                }
                memcpy_0((void *)v843, *((const void **)v550 + 3), v550[4]);
                v565 = RtlULongLongAdd(v843, v550[4], &v843);
                v790 = v788;
                v782 = v550;
                if ( v565 < 0 )
                {
                  goto LABEL_649;
                }
                v581 = v843;
                *(_DWORD *)v843 = v550[8];
                v582 = RtlULongLongAdd(v581, 4uLL, &v843);
                v790 = v583;
                v565 = v582;
                v782 = v550;
                if ( v582 < 0
                  || (memcpy_0((void *)v843, *((const void **)v550 + 5), v550[8]),
                      v565 = RtlULongLongAdd(v843, v550[8], &v843),
                      v782 = v550,
                      v790 = v788,
                      v565 < 0) )
                {
LABEL_649:
                  v584 = GetProcessHeap();
                  HeapFree(v584, 0, (LPVOID)v790);
                }
                else
                {
                  v783 = (LPVOID)v788;
                  v805[0] = puResult[0];
                  v782 = v550;
                }
              }
            }
          }
        }
      }
      v487 = v565 | 0x10000000;
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v819 = 8;
      v585 = RtlUIntAdd(8u, v787[0], &v819);
      v487 = v585 | 0x10000000;
      if ( v585 < 0 )
      {
        goto LABEL_654;
      }
      v588 = (v819 + 7) & 0xFFFFFFF8;
      if ( v588 < v819 )
      {
        v487 = -1073741675;
        goto LABEL_654;
      }
      v823 = (v819 + 7) & 0xFFFFFFF8;
      v783 = v587;
      v782 = v550;
      v487 = RtlUIntAdd(v588, v586, &v823);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v782 = v550;
      v783 = v626;
      if ( !v812 )
      {
        goto LABEL_723;
      }
      v782 = v550;
      v783 = v626;
      if ( v811[0] <= 1 )
      {
        goto LABEL_723;
      }
      v627 = (UINT *)v812;
      v778 = v812;
      do
      {
        v787[0] = *v627;
        v487 = RtlULongLongAdd((ULONGLONG)v627, 4uLL, &v778);
        if ( v487 < 0 )
        {
          goto LABEL_654;
        }
        v487 = RtlULongLongAdd(v778, v787[0], &v778);
        if ( v487 < 0 )
        {
          goto LABEL_654;
        }
        v627 = (UINT *)v778;
      }
      while ( v628 + v629 < v628 );
      uAddend[0] = *(_DWORD *)v778;
      v487 = RtlULongLongAdd(v778, 4uLL, &v778);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      if ( !v812 || v811[0] <= 2 )
      {
LABEL_723:
        v487 = -1073741811;
        goto LABEL_654;
      }
      v630 = (UINT *)v812;
      v778 = v812;
      do
      {
        v787[0] = *v630;
        v487 = RtlULongLongAdd((ULONGLONG)v630, 4uLL, &v778);
        if ( v487 < 0 )
        {
          goto LABEL_654;
        }
        v487 = RtlULongLongAdd(v778, v787[0], &v778);
        if ( v487 < 0 )
        {
          goto LABEL_654;
        }
        v630 = (UINT *)v778;
      }
      while ( (unsigned int)(v631 + v632) < 2 );
      v487 = RtlULongLongAdd(v778, 4uLL, &v778);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      uAugend[0] = 4;
      v487 = RtlUIntAdd(4u, v823, uAugend);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v487 = RtlUIntAdd(uAugend[0], v633, uAugend);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v487 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v487 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v487 = RtlUIntAdd(uAugend[0], v634, uAugend);
      if ( v487 < 0 )
      {
        goto LABEL_654;
      }
      v636 = uAugend[0];
      LODWORD(ullAddend) = uAugend[0];
      if ( uAugend[0] > 0x400000 )
      {
        v487 = -2147418113;
        goto LABEL_654;
      }
      v841 = v635;
      dwBytes = (ULONGLONG)v44;
      v843 = (ULONGLONG)v43;
      v778 = (ULONGLONG)v550;
      v637 = GetProcessHeap();
      v638 = HeapAlloc(v637, 8u, v636);
      if ( v638 )
      {
        v786 = v638;
        v639 = (void *)v841;
        if ( !v841 )
        {
          v44 = (void *)dwBytes;
          v487 = -2147024809;
          v786 = v638;
          v782 = (LPVOID)v778;
LABEL_747:
          v783 = v639;
          goto LABEL_654;
        }
        v831 = v805[0];
        v830[0] = v841;
        v830[1] = v638;
        v832 = v636;
        v833 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v640 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v641 = v640(134LL, v830);
          v642 = ullAddend;
          v487 = v641 | 0x10000000;
          if ( v641 >= 0 )
          {
            v642 = v832;
            v643 = v474;
            v644 = dwBytes;
            v645 = v43;
            v646 = (void *)v778;
            goto LABEL_743;
          }
        }
        else
        {
          v647 = GetLastError();
          v487 = v647;
          if ( v647 > 0 )
          {
            v487 = (unsigned __int16)v647 | 0x80070000;
          }
          v642 = ullAddend;
          if ( v487 >= 0 )
          {
            v487 = -2147467259;
          }
        }
        v783 = v639;
        if ( v487 == -805306333 )
        {
          v487 = -2147024774;
          v44 = (void *)dwBytes;
          v782 = (LPVOID)v778;
          goto LABEL_654;
        }
        v646 = (void *)v778;
        v645 = v43;
        v644 = dwBytes;
        v643 = v474;
        v782 = (LPVOID)v778;
        v44 = (void *)dwBytes;
        if ( v487 < 0 )
        {
          goto LABEL_654;
        }
LABEL_743:
        v809 = 0LL;
        v44 = (void *)v644;
        v474 = v643;
        if ( v642 < 4 )
        {
          v487 = -805306306;
          v43 = (void *)v843;
LABEL_746:
          v782 = v646;
          goto LABEL_747;
        }
        v43 = v645;
        v648 = *(unsigned int *)v786;
        uAddend[0] = *(_DWORD *)v786;
        v788 = (ULONGLONG)v786 + 4;
        if ( (char *)v786 + 4 < v786 )
        {
          v487 = -805306219;
          goto LABEL_746;
        }
        v649 = v639;
        v783 = v639;
        v650 = (void *)v778;
        v782 = (LPVOID)v778;
        if ( v642 - 4 < (unsigned int)v648 )
        {
          v487 = -805306306;
LABEL_752:
          v782 = v650;
LABEL_754:
          v783 = v649;
          goto LABEL_654;
        }
        v806 = v648;
        v651 = (UINT *)(v788 + v648);
        v799 = (LPVOID)(v788 + v648);
        if ( v788 + v648 >= v788 && (unsigned int)v648 < 0xFFFFFFFC )
        {
          if ( v642 - ((_DWORD)v648 + 4) < 4 )
          {
            goto LABEL_770;
          }
          v783 = v649;
          v782 = (LPVOID)v778;
          v652 = *v651;
          v653 = v651 + 1;
          v792[0] = *v651;
          if ( v651 + 1 < v651 )
          {
            goto LABEL_877;
          }
          puResult[0] = v648 + 8;
          if ( (int)v648 + 8 < (unsigned int)(v648 + 4) )
          {
            goto LABEL_751;
          }
          if ( v642 - puResult[0] < (unsigned int)v652 )
          {
            goto LABEL_770;
          }
          v810 = v652;
          v783 = v649;
          v782 = (LPVOID)v778;
          if ( (UINT *)((char *)v653 + v652) < v653 )
          {
            goto LABEL_877;
          }
          v654 = puResult[0];
          puResult[0] += v652;
          if ( puResult[0] < v654 )
          {
            goto LABEL_751;
          }
          if ( v642 - puResult[0] < 4 )
          {
            goto LABEL_770;
          }
          v655 = *(UINT *)((char *)v653 + v652);
          LODWORD(v804) = v655;
          v778 = (ULONGLONG)v653 + v652 + 4;
          v783 = v649;
          v782 = v650;
          if ( v778 < (unsigned __int64)v653 + v652 )
          {
LABEL_877:
            v487 = -805306219;
            goto LABEL_654;
          }
          v656 = puResult[0];
          puResult[0] += 4;
          if ( puResult[0] >= v656 )
          {
            dwBytes = (ULONGLONG)v786;
            v793 = (ULONGLONG)v649;
            if ( v642 - puResult[0] >= v655 )
            {
              v782 = v650;
              v787[0] = puResult[0] + v655;
              if ( puResult[0] + v655 < puResult[0] )
              {
                v487 = -805306219;
                goto LABEL_754;
              }
              v786 = (LPVOID)dwBytes;
              v783 = v649;
              v790 = (ULONGLONG)v474;
              v843 = (ULONGLONG)v44;
              v841 = (ULONGLONG)v43;
              if ( v642 != v787[0] )
              {
                v487 = -805306306;
                v786 = (LPVOID)dwBytes;
                v782 = v650;
                v783 = v649;
                goto LABEL_654;
              }
              if ( v655 + (_DWORD)v652 + (_DWORD)v648 + 12LL != v642 )
              {
                v487 = -805306306;
LABEL_774:
                v786 = (LPVOID)dwBytes;
                v783 = (LPVOID)v793;
                v782 = v650;
                goto LABEL_654;
              }
              v657 = GetProcessHeap();
              v658 = HeapAlloc(v657, 8u, 0x30uLL);
              v842 = (ULONGLONG)v658;
              if ( !v658 )
              {
                v487 = -805306345;
                goto LABEL_774;
              }
              v659 = 0;
              if ( v788 )
              {
                *(_DWORD *)v658 = uAddend[0];
                v660 = GetProcessHeap();
                v661 = HeapAlloc(v660, 8u, v806);
                if ( !v661 )
                {
                  goto LABEL_787;
                }
                *(_QWORD *)(v842 + 8) = v661;
                memcpy_0(v661, (const void *)v788, v806);
                v658 = (_QWORD *)v842;
                v662 = v778;
              }
              else
              {
                v662 = v778;
                *(_DWORD *)v658 = 0;
                v778 = v662;
                v658[1] = 0LL;
              }
              v790 = (ULONGLONG)v474;
              v843 = (ULONGLONG)v44;
              v841 = (ULONGLONG)v43;
              v782 = v650;
              v842 = (ULONGLONG)v658;
              if ( v799 == (LPVOID)-4LL )
              {
                v666 = v783;
                v665 = v786;
                *((_DWORD *)v658 + 4) = 0;
                v658[3] = 0LL;
              }
              else
              {
                *((_DWORD *)v658 + 4) = v792[0];
                v663 = GetProcessHeap();
                v664 = HeapAlloc(v663, 8u, v810);
                if ( !v664 )
                {
                  goto LABEL_787;
                }
                *(_QWORD *)(v842 + 24) = v664;
                v659 = 0;
                memcpy_0(v664, (char *)v799 + 4, v810);
                v658 = (_QWORD *)v842;
                v662 = v778;
                v665 = v786;
                v666 = v783;
                v782 = v650;
                v841 = (ULONGLONG)v43;
                v843 = (ULONGLONG)v44;
                v790 = (ULONGLONG)v474;
              }
              if ( !v662 )
              {
                *((_DWORD *)v658 + 8) = 0;
                v658[5] = 0LL;
                goto LABEL_795;
              }
              v667 = (unsigned int)v804;
              *((_DWORD *)v658 + 8) = v804;
              v668 = v667;
              v801 = v667;
              v669 = GetProcessHeap();
              v670 = HeapAlloc(v669, 8u, v668);
              if ( v670 )
              {
                *(_QWORD *)(v842 + 40) = v670;
                v659 = 0;
                memcpy_0(v670, (const void *)v778, v801);
                v665 = v786;
                v666 = v783;
                v658 = (_QWORD *)v842;
                v782 = v650;
                v841 = (ULONGLONG)v43;
                v843 = (ULONGLONG)v44;
                v790 = (ULONGLONG)v474;
LABEL_795:
                v809 = v658;
                goto LABEL_796;
              }
LABEL_787:
              v659 = -1073741801;
              v671 = v842;
              v801 = *(_QWORD *)(v842 + 8);
              if ( v801 )
              {
                v672 = GetProcessHeap();
                HeapFree(v672, 0, (LPVOID)v801);
                v671 = v842;
                *(_QWORD *)(v842 + 8) = 0LL;
              }
              v801 = *(_QWORD *)(v671 + 24);
              if ( v801 )
              {
                v673 = GetProcessHeap();
                HeapFree(v673, 0, (LPVOID)v801);
                v671 = v842;
                *(_QWORD *)(v842 + 24) = 0LL;
              }
              v801 = *(_QWORD *)(v671 + 40);
              if ( v801 )
              {
                v674 = GetProcessHeap();
                HeapFree(v674, 0, (LPVOID)v801);
                *(_QWORD *)(v842 + 40) = 0LL;
              }
              v675 = GetProcessHeap();
              HeapFree(v675, 0, (LPVOID)v842);
              v666 = v783;
              v665 = v786;
              v658 = v809;
LABEL_796:
              v788 = (ULONGLONG)v666;
              v806 = (SIZE_T)v44;
              v801 = (ULONGLONG)v650;
              pcchLength = (size_t)v665;
              v676 = 0LL;
              puResult[0] = v659;
              if ( v659 < 0 )
              {
                v796 = 0LL;
                v786 = v665;
                v782 = v650;
                v841 = (ULONGLONG)v43;
                v843 = (ULONGLONG)v44;
                v790 = (ULONGLONG)v474;
                v783 = v666;
                if ( v658 )
                {
                  v677 = v809;
                  v678 = (void *)*((_QWORD *)v809 + 1);
                  if ( v678 )
                  {
                    v679 = GetProcessHeap();
                    HeapFree(v679, 0, v678);
                    v677[1] = 0LL;
                  }
                  v680 = (void *)v677[3];
                  if ( v680 )
                  {
                    v681 = GetProcessHeap();
                    HeapFree(v681, 0, v680);
                    v677[3] = 0LL;
                  }
                  v682 = (void *)v677[5];
                  if ( v682 )
                  {
                    v683 = GetProcessHeap();
                    HeapFree(v683, 0, v682);
                    v677[5] = 0LL;
                  }
                  v684 = GetProcessHeap();
                  HeapFree(v684, 0, v677);
                  v676 = 0LL;
                  v650 = (void *)v801;
                  v659 = puResult[0];
                  v786 = (LPVOID)pcchLength;
                  v796 = 0LL;
                  v44 = (void *)v806;
                  v783 = (LPVOID)v788;
                  v782 = (LPVOID)v801;
                  v841 = (ULONGLONG)v43;
                  v843 = v806;
                  v790 = (ULONGLONG)v474;
                }
              }
              else
              {
                v676 = (unsigned int *)v658;
                v796 = v658;
              }
              v487 = v659 | 0x10000000;
              if ( v487 >= 0 )
              {
                if ( !v676 || (pcchLength = *((_QWORD *)v676 + 1)) == 0 || !*v676 )
                {
                  v487 = -805306355;
                  goto LABEL_654;
                }
                *(_QWORD *)puResult = *v676 - 8LL;
                v685 = puResult[0];
                v801 = (ULONGLONG)DirectUI::HAlloc(*(DirectUI **)puResult);
                v686 = (DirectUI *)v801;
                if ( !v801 )
                {
                  goto LABEL_834;
                }
                v687 = pcchLength;
                v688 = 0;
                v842 = 0x7F1137FAB69605ELL;
                v689 = v796;
                v788 = v685 & 7;
                v690 = v801;
                LOBYTE(v785) = 0;
                v778 = pcchLength;
                if ( (v685 & 7) != 0 )
                {
                  v807 = 0;
                  LODWORD(v804) = 0;
                  v691 = 0;
                  v692 = 0;
                  v693 = (unsigned __int8 *)v778;
                  do
                  {
                    v694 = *v693++;
                    v695 = v813;
                    if ( (unsigned int)v692 >= 4 )
                    {
                      v807 |= v694 << v813;
                    }
                    else
                    {
                      v695 = v813;
                      v691 |= v694 << (v813 - 32);
                    }
                    ++v692;
                    v813 = v695 - 8;
                    v696 = v788;
                  }
                  while ( v692 < (int)v788 );
                  v5 = Size;
                  v697 = v807 ^ 0x699A899C;
                  v778 = (ULONGLONG)v693;
                  v698 = v807 ^ 0x699A899C;
                  LODWORD(v804) = v691;
                  v699 = v691 ^ 0x92F65A5;
                  v787[0] = 0;
                  v700 = v691 ^ 0x92F65A5;
                  v686 = (DirectUI *)v801;
                  v701 = 0;
                  v702 = (_BYTE *)v801;
                  v782 = v650;
                  v841 = (ULONGLONG)v43;
                  v843 = (ULONGLONG)v44;
                  v790 = (ULONGLONG)v474;
                  do
                  {
                    v793 = (ULONGLONG)(v702 + 1);
                    if ( v701 >= 4 )
                    {
                      v698 = __ROL4__(v698, 8);
                      v703 = v698;
                    }
                    else
                    {
                      v700 = __ROL4__(v700, 8);
                      v703 = v700;
                    }
                    *v702 = v703;
                    ++v701;
                    v702 = (_BYTE *)v793;
                  }
                  while ( v701 < (int)v696 );
                  v688 = v785;
                  v690 = v793;
                  v650 = v782;
                  if ( v696 > 4 )
                  {
                    v813 = v697 >> (8 * (8 - v788)) << (8 * (8 - v788));
LABEL_825:
                    v687 = v778;
                    goto LABEL_826;
                  }
                  v813 = 0;
                  if ( v696 >= 4 )
                  {
                    goto LABEL_825;
                  }
                  v687 = v778;
                  v699 = v699 >> (8 * (4 - v788)) << (8 * (4 - v788));
                }
                else
                {
                  LODWORD(v804) = 0;
                  v699 = 0;
                  v813 = 0;
                }
LABEL_826:
                if ( *(_QWORD *)puResult >> 3 )
                {
                  v704 = HIDWORD(v842);
                  v705 = (_BYTE *)(v690 + 7);
                  v706 = v804;
                  v707 = (unsigned __int8 *)(v687 + 2);
                  v708 = *(_QWORD *)puResult >> 3;
                  uAugend[0] = 24670;
                  v709 = v813;
                  v710 = WORD2(v842);
                  do
                  {
                    v711 = *(v707 - 1) | (*(v707 - 2) << 8);
                    v712 = v707[2] << 8;
                    v713 = *v707;
                    v707 += 8;
                    v714 = *(v707 - 7) | ((v713 | (v711 << 8)) << 8);
                    v715 = v714 ^ v699;
                    v716 = *(v707 - 3) | ((*(v707 - 4) | ((*(v707 - 5) | v712) << 8)) << 8);
                    v717 = v704 ^ v715 ^ v716 ^ v709 ^ 0xAB69605E;
                    v718 = (__ROL4__(v717, 10) + v710 * __ROL4__(v717 + 1419157410, 5)) ^ v715;
                    v719 = (WORD1(v842) * __ROR4__(v704 + v718, 9) - __ROL4__(v718, 2)) ^ v717;
                    v720 = (uAugend[0] * (v719 - v710) - (v719 >> 13)) ^ v718;
                    v721 = (HIWORD(v842) * __ROL4__(v720 ^ WORD1(v842), 6) - __ROL4__(v720, 2)) ^ v719;
                    v722 = (v704 - (v721 ^ 0xAB69605E)) ^ v720;
                    v723 = (WORD1(v842) * (v722 ^ v710)) ^ __ROR4__(v722, 6) ^ v721;
                    v724 = (__ROL4__(v723, 2) + uAugend[0] * __ROR4__(v704 + v723, 15)) ^ v722;
                    v725 = (HIWORD(v842) * __ROR4__(v724 + 1419157410, 14) - __ROL4__(v724, 8)) ^ v723;
                    v726 = __ROR4__(v725, 10) ^ (v710 * __ROR4__(v725 ^ 0xAB69605E, 12)) ^ v724;
                    v727 = (v726 >> 10) ^ (WORD1(v842) * (v726 ^ HIWORD(v842))) ^ v725;
                    v728 = (HIWORD(v842) * (uAugend[0] + __ROR4__(~v727, 5))) ^ v726;
                    v729 = v727 ^ (v728 - HIWORD(v842)) ^ 0xAB69605E;
                    v730 = ((v729 >> 2) + v710 * __ROL4__(HIWORD(v842) ^ v729, 2)) ^ v728;
                    v731 = (__ROL4__(v730, 7) + WORD1(v842) * __ROR4__(v730 - v704, 6)) ^ v729;
                    v732 = (uAugend[0] * (v710 ^ v731) + __ROR4__(v731, 9)) ^ v730;
                    v733 = (__ROL4__(v732, 7) + HIWORD(v842) * __ROL4__(WORD1(v842) ^ v732, 5)) ^ v731;
                    v734 = v704 ^ v733 ^ v732 ^ 0xAB69605E;
                    v735 = (v710 * (__ROR4__(v734, 3) - WORD1(v842))) ^ v733;
                    v736 = (uAugend[0] * __ROR4__(v735 - v704, 1) - __ROR4__(v735, 6)) ^ v734;
                    v737 = (__ROL4__(v736, 14) + HIWORD(v842) * __ROL4__(v736 - 1419157410, 3)) ^ v735;
                    v738 = (v710 * __ROL4__(v737 - 1419157410, 15) - __ROR4__(v737, 14)) ^ v736;
                    v739 = (v738 >> 3) ^ (WORD1(v842) * (uAugend[0] ^ v738)) ^ v737;
                    v740 = v807 ^ v739;
                    v807 = v716;
                    v741 = v706 ^ __ROL4__(v739, 2) ^ (uAugend[0] * __ROL4__(v704 ^ v739, 4));
                    v706 = v714;
                    v742 = v741 ^ v738;
                    *(v705 - 4) = v742;
                    *v705 = v740;
                    v705 += 8;
                    v743 = __ROR4__(v742, 8);
                    *(v705 - 13) = v743;
                    v744 = __ROR4__(v740, 8);
                    *(v705 - 9) = v744;
                    v745 = __ROR4__(v743, 8);
                    *(v705 - 14) = v745;
                    v746 = __ROR4__(v744, 8);
                    *(v705 - 10) = v746;
                    v747 = __ROR4__(v745, 8);
                    v748 = __ROR4__(v746, 8);
                    *(v705 - 15) = v747;
                    *(v705 - 11) = v748;
                    v709 = __ROR4__(v748, 8);
                    v699 = __ROR4__(v747, 8);
                    --v708;
                  }
                  while ( v708 );
                  v688 = v785;
                  v5 = Size;
                  v44 = (void *)v843;
                  v43 = (void *)v841;
                  v474 = (unsigned __int8 *)v790;
                  v650 = v782;
                  v689 = v796;
                  v686 = (DirectUI *)v801;
                }
                for ( j = 0LL; j < *(_QWORD *)puResult; ++j )
                {
                  v688 ^= *((_BYTE *)v686 + j);
                }
                v750 = v689;
                v843 = (ULONGLONG)v783;
                v751 = v786;
                v801 = (ULONGLONG)v786;
                v782 = v650;
                v796 = v689;
                if ( v688 != *(_QWORD *)(*(_QWORD *)puResult + pcchLength) )
                {
                  DirectUI::HFree(v686, v786);
LABEL_834:
                  v487 = -805306367;
                  v791 = 0LL;
                  goto LABEL_654;
                }
                v842 = (ULONGLONG)v686;
                v807 = 0;
                if ( puResult[0] >= 4 )
                {
                  uAddend[0] = *(_DWORD *)v686;
                  v752 = RtlULongLongAdd((ULONGLONG)v686, 4uLL, &v842);
                  v791 = v753;
                  v783 = (LPVOID)v843;
                  v796 = v754;
                  v786 = v751;
                  v782 = v650;
                  if ( v752 < 0 )
                  {
                    goto LABEL_876;
                  }
                  v755 = RtlUIntAdd(0, 4u, &v807);
                  v756 = (void *)v843;
                  v752 = v755;
                  v783 = (LPVOID)v843;
                  v791 = v686;
                  v796 = v750;
                  v786 = v751;
                  v782 = v650;
                  if ( v755 < 0 )
                  {
                    goto LABEL_876;
                  }
                  if ( puResult[0] - v807 < 4 )
                  {
                    goto LABEL_863;
                  }
                  v792[0] = *(_DWORD *)v842;
                  v752 = RtlULongLongAdd(v842, 4uLL, &v842);
                  v791 = v757;
                  v783 = (LPVOID)v843;
                  v796 = v758;
                  v786 = v751;
                  v782 = v650;
                  if ( v752 < 0 )
                  {
                    goto LABEL_876;
                  }
                  v759 = RtlUIntAdd(v807, 4u, &v807);
                  v756 = (void *)v843;
                  v752 = v759;
                  v783 = (LPVOID)v843;
                  v791 = v686;
                  v796 = v750;
                  v786 = v751;
                  v782 = v650;
                  if ( v759 < 0 )
                  {
                    goto LABEL_876;
                  }
                  if ( puResult[0] - v807 < v792[0] )
                  {
LABEL_863:
                    v786 = v751;
                    v783 = v756;
LABEL_874:
                    v791 = v686;
                    v796 = v750;
                    v782 = v650;
                    goto LABEL_875;
                  }
                  v752 = RtlUIntAdd(v807, v792[0], &v807);
                  v791 = v686;
                  v783 = (LPVOID)v843;
                  v796 = v750;
                  v786 = v751;
                  v782 = v650;
                  if ( v752 < 0 )
                  {
                    goto LABEL_876;
                  }
                  Src = (LPVOID)v792[0];
                  if ( (unsigned __int64)v686 + puResult[0] >= v792[0] + v842
                    && (unsigned __int64)v686 + puResult[0] - v842 - v792[0] < 8 )
                  {
                    v791 = v686;
                    *(_QWORD *)puResult = 0LL;
                    v752 = 0;
                    v813 = 0;
                    v783 = (LPVOID)v843;
                    v796 = v750;
                    v786 = v751;
                    v782 = v650;
                    if ( !v842 )
                    {
LABEL_860:
                      if ( v792[0] )
                      {
                        v770 = GetProcessHeap();
                        v771 = Src;
                        v752 = 0;
                        v772 = (DirectUI *)HeapAlloc(v770, 8u, (SIZE_T)Src);
                        if ( !v772 )
                        {
                          v752 = STATUS_NO_MEMORY;
                          goto LABEL_876;
                        }
                      }
                      else
                      {
                        v771 = Src;
                        v772 = *(DirectUI **)puResult;
                      }
                      if ( v842 )
                      {
                        memcpy_0(v772, (const void *)v842, (size_t)v771);
                      }
                      LODWORD(v820[0]) = v813;
                      v820[1] = (ULONGLONG)v772;
                      if ( v752 < 0 || uAddend[0] == LODWORD(v820[0]) )
                      {
                        goto LABEL_876;
                      }
LABEL_875:
                      v752 = STATUS_DATA_ERROR;
                      goto LABEL_876;
                    }
                    v790 = v842;
                    v752 = RtlULongLongAdd(v842, v792[0], &v808);
                    v791 = v760;
                    v783 = (LPVOID)v843;
                    v796 = v761;
                    v786 = v751;
                    v782 = v650;
                    if ( v752 >= 0 )
                    {
                      v762 = v790;
                      v791 = v760;
                      v796 = v761;
                      v786 = v751;
                      v782 = v650;
                      v783 = (LPVOID)v843;
                      if ( v790 < v808 )
                      {
                        v796 = v761;
                        v763 = (void *)v801;
                        v764 = v760;
                        v791 = v760;
                        v786 = (LPVOID)v801;
                        v782 = v650;
                        v783 = (LPVOID)v843;
                        while ( 1 )
                        {
                          v809 = v763;
                          v752 = RtlULongLongAdd(v762, 4uLL, &v801);
                          if ( v752 < 0 )
                          {
                            goto LABEL_876;
                          }
                          if ( v801 > v808 )
                          {
                            goto LABEL_865;
                          }
                          v752 = RtlUIntAdd(4u, *v765, v787);
                          if ( v752 < 0 )
                          {
                            goto LABEL_876;
                          }
                          v766 = RtlULongLongAdd(v790, v787[0], &v806);
                          v786 = v769;
                          v752 = v766;
                          v791 = v764;
                          v796 = v768;
                          v782 = v650;
                          v783 = v767;
                          if ( v766 < 0 )
                          {
                            goto LABEL_876;
                          }
                          v762 = v806;
                          v790 = v806;
                          v791 = v764;
                          v796 = v768;
                          v782 = v650;
                          v783 = v767;
                          if ( v806 > v808 )
                          {
                            v752 = STATUS_INVALID_PARAMETER;
                            v786 = v809;
                            goto LABEL_876;
                          }
                          ++v813;
                          v763 = v809;
                          v786 = v809;
                          if ( v806 >= v808 )
                          {
                            v791 = v764;
                            v796 = v768;
                            v786 = v809;
                            v782 = v650;
                            v783 = v767;
                            break;
                          }
                        }
                      }
                      if ( v762 != v808 )
                      {
LABEL_865:
                        v752 = STATUS_INVALID_PARAMETER;
                        goto LABEL_876;
                      }
                      goto LABEL_860;
                    }
LABEL_876:
                    v487 = v752 | 0x10000000;
                    goto LABEL_654;
                  }
                  v786 = v751;
                }
                v783 = (LPVOID)v843;
                goto LABEL_874;
              }
LABEL_654:
              if ( !v474 )
              {
                goto LABEL_656;
              }
              goto LABEL_655;
            }
LABEL_770:
            v487 = -805306306;
            goto LABEL_654;
          }
        }
LABEL_751:
        v487 = -805306219;
        goto LABEL_752;
      }
LABEL_731:
      v487 = -805306345;
      goto LABEL_654;
    }
LABEL_693:
    *(_QWORD *)v811 = 0LL;
    v620 = (void *)v812;
    if ( v812 )
    {
      v621 = GetProcessHeap();
      HeapFree(v621, 0, v620);
      v620 = 0LL;
      v812 = 0LL;
    }
    v820[0] = 0LL;
    v622 = (void *)v820[1];
    if ( v820[1] )
    {
      v623 = GetProcessHeap();
      HeapFree(v623, 0, v622);
      v820[1] = (ULONGLONG)v620;
    }
    if ( v44 )
    {
      v624 = GetProcessHeap();
      HeapFree(v624, 0, v44);
    }
    if ( v43 )
    {
      v625 = GetProcessHeap();
      HeapFree(v625, 0, v43);
    }
  }
  v6 = v822;
  v824 = (int *)v825;
  v808 = 0LL;
LABEL_15:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v808);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v814 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v814 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v814 = -1073418200;
        goto LABEL_5;
    }
    v814 = v5;
    if ( v5 != -2147024774 )
    {
      goto LABEL_5;
    }
    goto LABEL_10;
  }
  if ( v6 != 4 )
  {
LABEL_10:
    v814 = -1073418210;
    goto LABEL_5;
  }
  v826 = *v824;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v824);
  return v814 < 0
      || !v826
      || IsOS(0x1Du)
      && ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
                 L"AllowPersonalization",
                 0,
                 (int *)v787) < 0
       || !v787[0]);
}
