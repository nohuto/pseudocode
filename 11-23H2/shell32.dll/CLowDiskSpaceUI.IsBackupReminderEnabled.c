/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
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

__int64 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  int v1; // edi
  UINT v2; // r13d
  void *v3; // rbx
  void *v4; // rsi
  int v5; // r14d
  void *v6; // r15
  void *v7; // r12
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
  HRESULT v23; // eax
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  UINT v26; // r11d
  NTSTATUS v27; // eax
  UINT v28; // esi
  HANDLE v29; // rax
  LPVOID v30; // rax
  void *v31; // r13
  UINT v32; // r10d
  UINT v33; // r11d
  _DWORD *v34; // rax
  UINT v35; // r10d
  void *v36; // rsi
  HANDLE v37; // rax
  HANDLE v38; // rax
  HANDLE v39; // rax
  HANDLE v40; // rax
  void *v41; // r15
  void *v42; // r12
  HANDLE v43; // rax
  _OWORD *v44; // rax
  HANDLE v45; // rax
  _QWORD *v46; // rax
  void *v47; // r13
  NTSTATUS v48; // eax
  int v49; // r10d
  NTSTATUS v50; // eax
  int v51; // r10d
  NTSTATUS v52; // eax
  int v53; // r10d
  UINT v54; // esi
  HANDLE v55; // rax
  void *v56; // rsi
  UINT v57; // r10d
  _DWORD *v58; // r11
  _DWORD *v59; // rax
  UINT v60; // r11d
  __int64 v61; // r11
  NTSTATUS v62; // eax
  UINT v63; // r11d
  UINT v64; // r10d
  UINT *v65; // rax
  UINT v66; // edx
  UINT v67; // r9d
  UINT v68; // r10d
  unsigned int v69; // r11d
  NTSTATUS v70; // eax
  NTSTATUS v71; // eax
  __int64 v72; // r11
  UINT v73; // r10d
  UINT *v74; // r11
  ULONGLONG v75; // r11
  NTSTATUS v76; // eax
  UINT v77; // r10d
  UINT v78; // ecx
  unsigned int v79; // r9d
  unsigned int *v80; // r11
  NTSTATUS v81; // eax
  size_t v82; // rdx
  UINT v83; // r10d
  UINT *v84; // r9
  ULONGLONG v85; // r9
  UINT v86; // r10d
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  ULONGLONG v89; // rcx
  UINT v90; // r10d
  __int64 v91; // r11
  NTSTATUS v92; // eax
  NTSTATUS v93; // eax
  UINT *v94; // r9
  ULONGLONG v95; // r9
  _DWORD *v96; // r9
  __int64 v97; // r11
  void *v98; // rcx
  NTSTATUS v99; // eax
  __int64 v100; // r11
  UINT v101; // r10d
  UINT *v102; // r9
  ULONGLONG v103; // r9
  UINT v104; // r10d
  _DWORD *v105; // r9
  _DWORD *v106; // rax
  DirectUI *v107; // rsi
  UINT *v108; // r9
  ULONGLONG v109; // r9
  UINT v110; // r10d
  _DWORD *v111; // r9
  _DWORD *v112; // rax
  UINT v113; // ecx
  UINT v114; // r9d
  UINT v115; // r11d
  UINT v116; // r11d
  UINT v117; // r11d
  UINT v118; // r11d
  UINT v119; // r9d
  UINT v120; // r9d
  NTSTATUS v121; // r14d
  UINT v122; // ecx
  UINT v123; // esi
  HANDLE v124; // rax
  ULONGLONG v125; // rcx
  NTSTATUS v126; // eax
  UINT v127; // r11d
  HANDLE v128; // rax
  unsigned __int64 v129; // r14
  void *v130; // rax
  UINT v131; // r11d
  size_t v132; // rdx
  unsigned __int8 v133; // al
  unsigned __int64 v134; // rcx
  size_t v135; // rcx
  int v136; // r14d
  unsigned __int8 *v137; // r9
  int v138; // r8d
  int v139; // r14d
  char v140; // bl
  unsigned int v141; // eax
  UINT v142; // edx
  UINT v143; // ecx
  _BYTE *v144; // rdx
  unsigned int v145; // r14d
  UINT v146; // ecx
  unsigned int v147; // edi
  int v148; // esi
  char v149; // r9
  UINT v150; // r8d
  size_t v151; // rdi
  _BYTE *v152; // r15
  UINT v153; // esi
  unsigned __int8 *v154; // rdx
  int v155; // r12d
  int v156; // eax
  int v157; // r9d
  int v158; // r8d
  int v159; // r14d
  int v160; // r11d
  int v161; // edx
  int v162; // r11d
  int v163; // r14d
  int v164; // r11d
  int v165; // r14d
  unsigned int v166; // r11d
  int v167; // r14d
  int v168; // r11d
  int v169; // r14d
  int v170; // r11d
  UINT v171; // r14d
  int v172; // r11d
  unsigned int v173; // r14d
  unsigned int v174; // r11d
  int v175; // r14d
  int v176; // r11d
  int v177; // r14d
  UINT v178; // r11d
  int v179; // r14d
  int v180; // r11d
  int v181; // r14d
  int v182; // r11d
  unsigned int v183; // r14d
  int v184; // r11d
  unsigned int v185; // ecx
  int v186; // r11d
  int v187; // r14d
  int v188; // r11d
  int v189; // r14d
  int v190; // r11d
  int v191; // r14d
  int v192; // r11d
  int v193; // r14d
  HANDLE v194; // rax
  _DWORD *v195; // rax
  int v196; // r14d
  void *v197; // rax
  UINT v198; // r14d
  HANDLE v199; // rax
  LPVOID v200; // rdx
  UINT v201; // eax
  ULONGLONG v202; // rax
  void *v203; // rcx
  ULONGLONG v204; // r14
  HANDLE v205; // rax
  LPVOID v206; // rax
  _OWORD *v207; // rcx
  HANDLE v208; // rax
  LPVOID v209; // rax
  ULONGLONG v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  ULONGLONG v215; // rdx
  HANDLE v216; // rax
  ULONGLONG v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  UINT *v222; // r9
  UINT v223; // edx
  UINT v224; // ecx
  UINT v225; // r11d
  NTSTATUS v226; // r14d
  __int64 v227; // r9
  __int64 v228; // r9
  UINT v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rax
  NTSTATUS v232; // eax
  const void **v233; // r9
  __int64 v234; // rcx
  _DWORD *v235; // r9
  ULONGLONG v236; // rcx
  __int64 v237; // r9
  __int64 v238; // r10
  _DWORD *v239; // r9
  ULONGLONG v240; // rcx
  __int64 v241; // r9
  __int64 v242; // r10
  HANDLE v243; // rax
  NTSTATUS v244; // eax
  UINT v245; // ecx
  void *v246; // r9
  void *v247; // r10
  UINT v248; // eax
  void *v249; // r9
  void *v250; // r10
  UINT *v251; // rcx
  UINT v252; // r11d
  UINT *v253; // rcx
  int v254; // r11d
  UINT v255; // ecx
  ULONGLONG v256; // r9
  ULONGLONG v257; // r10
  UINT v258; // r11d
  UINT v259; // r14d
  HANDLE v260; // rax
  void *v261; // rax
  HANDLE v262; // rax
  _QWORD *v263; // rsi
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  _QWORD *v272; // rsi
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  void *v277; // rsi
  HANDLE v278; // rax
  void *v279; // r11
  void *v280; // rax
  signed int LastError; // eax
  UINT v282; // edx
  void *v283; // r11
  void *v284; // r10
  FARPROC ProcAddress; // rax
  int v286; // eax
  void *v287; // r9
  void *v288; // rcx
  void *v289; // rax
  ULONGLONG v290; // r8
  void *v291; // r10
  size_t v292; // r14
  void *v293; // r9
  SIZE_T v294; // rcx
  char *v295; // r8
  UINT v296; // ecx
  unsigned __int64 v297; // rax
  UINT v298; // r8d
  HANDLE v299; // rax
  _DWORD *v300; // r8
  int v301; // r14d
  HANDLE v302; // rax
  void *v303; // rcx
  ULONGLONG v304; // r9
  HANDLE v305; // rax
  void *v306; // rcx
  void *v307; // rdx
  void *v308; // rax
  void *v309; // rcx
  size_t v310; // rax
  unsigned int v311; // r14d
  HANDLE v312; // rax
  void *v313; // rcx
  ULONGLONG v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  unsigned int *v319; // r9
  _QWORD *v320; // rsi
  void *v321; // r14
  HANDLE v322; // rax
  void *v323; // r14
  HANDLE v324; // rax
  void *v325; // r14
  HANDLE v326; // rax
  HANDLE v327; // rax
  char v328; // r14
  UINT *v329; // r11
  UINT v330; // eax
  SIZE_T v331; // r9
  void *v332; // r10
  size_t v333; // rcx
  int v334; // r11d
  unsigned __int8 *v335; // rdi
  UINT v336; // ecx
  UINT v337; // ecx
  int v338; // ecx
  unsigned int v339; // r14d
  int v340; // ecx
  int v341; // r9d
  unsigned int v342; // ebx
  unsigned int v343; // r8d
  _BYTE *v344; // rdx
  char v345; // r10
  _BYTE *v346; // r12
  UINT v347; // ebx
  unsigned __int8 *v348; // r15
  int v349; // r11d
  int v350; // esi
  unsigned int v351; // r13d
  __int64 v352; // r10
  UINT v353; // eax
  int v354; // r9d
  int v355; // r8d
  int v356; // ecx
  int v357; // r9d
  int v358; // r14d
  int v359; // r8d
  int v360; // ebx
  UINT v361; // r14d
  unsigned int v362; // ebx
  int v363; // r14d
  int v364; // ebx
  unsigned int v365; // r14d
  UINT v366; // ebx
  int v367; // r14d
  int v368; // ebx
  UINT v369; // r14d
  int v370; // ebx
  int v371; // r14d
  unsigned int v372; // ebx
  UINT v373; // r14d
  int v374; // ebx
  int v375; // r14d
  int v376; // ebx
  int v377; // r14d
  UINT v378; // ebx
  int v379; // r14d
  int v380; // ebx
  UINT v381; // r14d
  int v382; // ebx
  int v383; // edx
  int v384; // ecx
  int v385; // ebx
  int v386; // edx
  int v387; // r14d
  int v388; // r14d
  int v389; // ebx
  int v390; // r14d
  int v391; // ebx
  int v392; // r14d
  int v393; // ebx
  unsigned __int64 i; // rcx
  NTSTATUS v395; // r14d
  ULONGLONG v396; // r11
  void *v397; // r9
  void *v398; // r9
  void *v399; // r10
  ULONGLONG v400; // r11
  ULONGLONG v401; // r11
  void *v402; // r9
  void *v403; // r10
  void *v404; // r10
  void *v405; // r10
  void *v406; // r9
  ULONGLONG v407; // r11
  void *v408; // rax
  ULONGLONG v409; // r9
  SIZE_T v410; // r11
  SIZE_T v411; // r10
  LPVOID v412; // rcx
  UINT *v413; // rcx
  void *v414; // r10
  void *v415; // r11
  void *v416; // r9
  LPVOID v417; // rdx
  UINT v418; // edx
  HANDLE v419; // rax
  void *v420; // rcx
  int v421; // r9d
  ULONGLONG v422; // r11
  int *v423; // rax
  LPVOID v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r9d
  ULONGLONG v428; // r11
  size_t *v429; // rax
  LPVOID v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  ULONGLONG v434; // r11
  UINT *v435; // rax
  LPVOID v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r9d
  ULONGLONG v440; // r11
  ULONGLONG v441; // rax
  LPVOID v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // r9d
  int v446; // r11d
  _DWORD *v447; // rax
  UINT *v448; // rcx
  int v449; // r11d
  NTSTATUS v450; // eax
  int v451; // r11d
  UINT *v452; // rax
  UINT *v453; // r9
  ULONGLONG v454; // r9
  UINT v455; // r11d
  unsigned int *v456; // r9
  unsigned int v457; // r10d
  UINT v458; // r9d
  __int64 v459; // r11
  UINT *v460; // r10
  ULONGLONG v461; // r10
  UINT v462; // r9d
  _DWORD *v463; // r10
  UINT v464; // r9d
  UINT *v465; // r10
  ULONGLONG v466; // r10
  UINT v467; // r9d
  _DWORD *v468; // r10
  _QWORD *v469; // rax
  ULONGLONG v470; // rcx
  UINT v471; // ecx
  UINT v472; // r9d
  unsigned __int8 *v473; // r13
  NTSTATUS v474; // esi
  UINT v475; // r9d
  UINT v476; // ecx
  UINT v477; // esi
  HANDLE v478; // rax
  _DWORD *v479; // rax
  NTSTATUS v480; // eax
  ULONGLONG v481; // r9
  ULONGLONG v482; // rcx
  NTSTATUS v483; // eax
  ULONGLONG v484; // r9
  HANDLE v485; // rax
  int v486; // esi
  unsigned __int64 v487; // rsi
  unsigned __int8 v488; // al
  unsigned __int64 v489; // rcx
  SIZE_T v490; // rcx
  int v491; // esi
  unsigned __int8 *v492; // r8
  UINT v493; // r11d
  unsigned int v494; // edx
  UINT v495; // ecx
  UINT v496; // esi
  char v497; // bl
  int v498; // r9d
  _BYTE *v499; // rdi
  unsigned int v500; // esi
  int v501; // r8d
  UINT v502; // ecx
  unsigned int v503; // r9d
  char v504; // al
  ULONGLONG v505; // rdi
  _BYTE *v506; // r15
  UINT v507; // r13d
  unsigned __int8 *v508; // rdx
  int v509; // r12d
  UINT v510; // eax
  int v511; // r9d
  int v512; // r8d
  int v513; // esi
  int v514; // edx
  int v515; // esi
  int v516; // r11d
  int v517; // esi
  unsigned int v518; // r11d
  int v519; // esi
  int v520; // r11d
  int v521; // esi
  int v522; // r11d
  UINT v523; // esi
  int v524; // r11d
  unsigned int v525; // esi
  unsigned int v526; // r11d
  int v527; // esi
  int v528; // r11d
  int v529; // esi
  UINT v530; // r11d
  int v531; // esi
  int v532; // r11d
  int v533; // esi
  int v534; // r11d
  unsigned int v535; // esi
  int v536; // r11d
  unsigned int v537; // esi
  int v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  int v542; // r11d
  int v543; // esi
  int v544; // r11d
  int v545; // esi
  const void *v546; // rsi
  HANDLE v547; // rax
  unsigned int *v548; // rbx
  ULONGLONG v549; // rax
  int v550; // esi
  HANDLE v551; // rax
  ULONGLONG v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  UINT v557; // edx
  NTSTATUS v558; // esi
  UINT v559; // r10d
  UINT v560; // r10d
  HANDLE v561; // rax
  void *v562; // rax
  HANDLE v563; // rax
  _OWORD *v564; // rax
  HANDLE v565; // rax
  _QWORD *v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  UINT v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rax
  NTSTATUS v574; // eax
  const void **v575; // r9
  ULONGLONG v576; // rcx
  ULONGLONG v577; // rcx
  NTSTATUS v578; // eax
  ULONGLONG v579; // r10
  ULONGLONG v580; // rcx
  NTSTATUS v581; // eax
  ULONGLONG v582; // r10
  HANDLE v583; // rax
  NTSTATUS v584; // eax
  UINT v585; // ecx
  void *v586; // r10
  UINT v587; // eax
  HANDLE v588; // rax
  _QWORD *v589; // rbx
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  void *v594; // rdi
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  _QWORD *v601; // rbx
  void *v602; // rdi
  HANDLE v603; // rax
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  _DWORD *v611; // rbx
  ULONGLONG v612; // rcx
  unsigned int v613; // r9d
  int *v614; // rax
  unsigned int v615; // ebx
  unsigned int v616; // r10d
  unsigned int v617; // r9d
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  HANDLE v621; // rax
  HANDLE v622; // rax
  UINT v623; // ebx
  void *v624; // r10
  UINT *v625; // rcx
  unsigned int v626; // r10d
  int v627; // r11d
  UINT *v628; // rcx
  int v629; // r10d
  int v630; // r11d
  UINT v631; // ecx
  UINT v632; // r10d
  ULONGLONG v633; // r9
  UINT v634; // esi
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // rbx
  signed int v638; // eax
  UINT v639; // edx
  FARPROC v640; // rax
  int v641; // eax
  unsigned __int8 *v642; // r8
  ULONGLONG v643; // r11
  void *v644; // rcx
  void *v645; // r9
  SIZE_T v646; // rsi
  void *v647; // r9
  void *v648; // rbx
  ULONGLONG v649; // r11
  char *v650; // rcx
  UINT v651; // eax
  UINT v652; // r8d
  UINT v653; // ecx
  HANDLE v654; // rax
  _DWORD *v655; // rdx
  int v656; // esi
  HANDLE v657; // rax
  void *v658; // rcx
  ULONGLONG v659; // r8
  HANDLE v660; // rax
  void *v661; // rcx
  void *v662; // rcx
  void *v663; // rax
  ULONGLONG v664; // rax
  unsigned int v665; // esi
  HANDLE v666; // rax
  void *v667; // rcx
  ULONGLONG v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  unsigned int *v673; // r11
  _QWORD *v674; // rbx
  void *v675; // rsi
  HANDLE v676; // rax
  void *v677; // rsi
  HANDLE v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  HANDLE v681; // rax
  char v682; // si
  DirectUI *v683; // r9
  size_t v684; // rdx
  unsigned __int8 v685; // al
  void *v686; // r11
  ULONGLONG v687; // r8
  int v688; // r9d
  int v689; // r14d
  unsigned __int8 *v690; // rsi
  int v691; // r10d
  int v692; // ecx
  UINT v693; // ecx
  UINT v694; // r10d
  UINT v695; // eax
  unsigned int v696; // esi
  int v697; // edi
  int v698; // r8d
  _BYTE *v699; // rdx
  char v700; // bl
  int v701; // r14d
  _BYTE *v702; // r12
  int v703; // ebx
  unsigned __int8 *v704; // r15
  unsigned __int64 v705; // r11
  unsigned int v706; // r13d
  int v707; // eax
  int v708; // r10d
  int v709; // r9d
  int v710; // ecx
  int v711; // r10d
  int v712; // esi
  UINT v713; // r9d
  int v714; // r8d
  UINT v715; // esi
  unsigned int v716; // r8d
  UINT v717; // esi
  int v718; // r8d
  unsigned int v719; // esi
  UINT v720; // r8d
  UINT v721; // esi
  int v722; // r8d
  UINT v723; // esi
  int v724; // r8d
  UINT v725; // esi
  unsigned int v726; // eax
  UINT v727; // esi
  int v728; // eax
  UINT v729; // esi
  int v730; // eax
  unsigned int v731; // esi
  UINT v732; // eax
  UINT v733; // esi
  int v734; // eax
  UINT v735; // esi
  UINT v736; // ecx
  UINT v737; // eax
  UINT v738; // edx
  int v739; // esi
  int v740; // esi
  int v741; // eax
  int v742; // esi
  int v743; // eax
  int v744; // esi
  int v745; // eax
  unsigned __int64 j; // rcx
  void *v747; // r10
  void *v748; // rdi
  NTSTATUS v749; // esi
  void *v750; // r9
  void *v751; // r10
  NTSTATUS v752; // eax
  void *v753; // r8
  void *v754; // r9
  void *v755; // r10
  NTSTATUS v756; // eax
  void *v757; // r9
  void *v758; // r10
  ULONGLONG v759; // rcx
  void *v760; // r10
  void *v761; // rdi
  UINT *v762; // rcx
  NTSTATUS v763; // eax
  void *v764; // r9
  void *v765; // r11
  void *v766; // r10
  HANDLE v767; // rax
  LPVOID v768; // rbx
  DirectUI *v769; // rdi
  __int64 result; // rax
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T Size; // [rsp+40h] [rbp-C8h]
  ULONGLONG v773; // [rsp+48h] [rbp-C0h] BYREF
  UINT v774[2]; // [rsp+50h] [rbp-B8h]
  UINT uAugend[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v776; // [rsp+60h] [rbp-A8h]
  LPVOID v777; // [rsp+68h] [rbp-A0h]
  LPVOID v778; // [rsp+70h] [rbp-98h]
  ULONGLONG dwBytes; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int8 v780; // [rsp+80h] [rbp-88h]
  UINT ullAddend[3]; // [rsp+84h] [rbp-84h] BYREF
  ULONGLONG v782; // [rsp+90h] [rbp-78h] BYREF
  UINT uAddend[2]; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG v784; // [rsp+A0h] [rbp-68h]
  UINT v785[2]; // [rsp+A8h] [rbp-60h]
  LPVOID v786; // [rsp+B0h] [rbp-58h]
  ULONGLONG v787; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG pullResult; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v790; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v791; // [rsp+D8h] [rbp-30h]
  UINT v792[2]; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG ullAugend; // [rsp+E8h] [rbp-20h]
  LPVOID v794; // [rsp+F0h] [rbp-18h]
  ULONGLONG v795; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v796; // [rsp+100h] [rbp-8h] BYREF
  LPVOID Src; // [rsp+108h] [rbp+0h]
  ULONGLONG v798; // [rsp+110h] [rbp+8h] BYREF
  UINT v799[2]; // [rsp+118h] [rbp+10h]
  SIZE_T v800; // [rsp+120h] [rbp+18h] BYREF
  UINT v801; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v802; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v803; // [rsp+138h] [rbp+30h]
  ULONGLONG v804; // [rsp+140h] [rbp+38h] BYREF
  UINT v805[2]; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG v806; // [rsp+150h] [rbp+48h]
  int v807; // [rsp+158h] [rbp+50h]
  int v808; // [rsp+15Ch] [rbp+54h]
  UINT v809; // [rsp+160h] [rbp+58h] BYREF
  UINT v810; // [rsp+164h] [rbp+5Ch] BYREF
  LPVOID lpMem[2]; // [rsp+168h] [rbp+60h]
  UINT v812; // [rsp+178h] [rbp+70h] BYREF
  UINT v813; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v814[2]; // [rsp+180h] [rbp+78h]
  UINT v815; // [rsp+190h] [rbp+88h] BYREF
  UINT v816; // [rsp+194h] [rbp+8Ch] BYREF
  int v817; // [rsp+198h] [rbp+90h]
  UINT v818; // [rsp+19Ch] [rbp+94h]
  int *v819; // [rsp+1A0h] [rbp+98h] BYREF
  void *v820; // [rsp+1A8h] [rbp+A0h]
  UINT v821; // [rsp+1B0h] [rbp+A8h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v824[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v825; // [rsp+1F0h] [rbp+E8h]
  UINT v826; // [rsp+1F4h] [rbp+ECh]
  int v827; // [rsp+1F8h] [rbp+F0h]
  _QWORD v828[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v829; // [rsp+210h] [rbp+108h]
  UINT v830; // [rsp+214h] [rbp+10Ch]
  int v831; // [rsp+218h] [rbp+110h]
  __int64 v832; // [rsp+230h] [rbp+128h]
  __int64 v833; // [rsp+238h] [rbp+130h]
  __int64 v834; // [rsp+250h] [rbp+148h]
  ULONGLONG v835; // [rsp+260h] [rbp+158h] BYREF
  ULONGLONG v836[2]; // [rsp+268h] [rbp+160h] BYREF

  v1 = 0;
  v817 = 0;
  v819 = 0LL;
  v2 = 0;
  v808 = 0;
  v818 = 0;
  v802 = 0LL;
  v774[0] = 0;
  v820 = LocalAlloc(0x40u, 4uLL);
  v3 = v820;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v802);
  if ( v3 )
  {
    v802 = (ULONGLONG)v3;
    *(_OWORD *)lpMem = 0LL;
    v6 = 0LL;
    ullAugend = 0LL;
    v7 = 0LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v801 = -1;
    v807 = 56;
    if ( !v9 )
    {
      v5 = -1073741801;
      LODWORD(Size) = -1073741801;
      goto LABEL_33;
    }
    v6 = v9;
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
      v2 = 0;
      LODWORD(Size) = -1073741801;
      goto LABEL_33;
    }
    *v11 = qword_180824B20;
    v795 = __rdtsc();
    uAugend[0] = 0;
    v13 = RtlUIntAdd(4u, 4u, puResult);
    v14 = 0;
    LODWORD(Size) = v13;
    v5 = v13;
    if ( v13 < 0 )
    {
      v7 = v12;
      goto LABEL_17;
    }
    v15 = RtlUIntAdd(0, puResult[0], uAugend);
    v7 = v12;
    v5 = v15 | 0x10000000;
    LODWORD(Size) = v15 | 0x10000000;
    if ( v15 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v16, 0xA0u, puResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v17 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v5 = v17 | 0x10000000;
    LODWORD(Size) = v17 | 0x10000000;
    if ( v17 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v18, v18 + 4, puResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v19 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v5 = v19 | 0x10000000;
    LODWORD(Size) = v19 | 0x10000000;
    if ( v19 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v20, v20 + 4, puResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v5 = v21 | 0x10000000;
    LODWORD(Size) = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_32;
    }
    v23 = StringCchLengthW(L"shell32-license-ShowBackupReminder", v22, &pcchLength);
    v14 = 0;
    if ( v23 < 0 )
    {
      v5 = -1073741762;
      LODWORD(Size) = -1073741762;
      goto LABEL_17;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    v24 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v5 = v24 | 0x10000000;
    LODWORD(Size) = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
LABEL_17:
      v2 = v14;
      goto LABEL_33;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v5 = v25 | 0x10000000;
    LODWORD(Size) = v25 | 0x10000000;
    if ( v25 < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(Size) = RtlUIntAdd(v26, v26, puResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_17;
    }
    v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v5 = v27 | 0x10000000;
    LODWORD(Size) = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_32;
    }
    v792[1] = uAugend[0];
    v28 = uAugend[0];
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      v5 = -1073741801;
      goto LABEL_31;
    }
    ullAugend = (ULONGLONG)v30;
    v792[0] = 0;
    v786 = v12;
    v836[0] = (ULONGLONG)v30;
    v31 = v820;
    dwBytes = (ULONGLONG)v30;
    uAugend[0] = 8;
    v784 = (ULONGLONG)v6;
    v782 = (ULONGLONG)v820;
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v30, 4uLL, &pullResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    if ( v836[0] + 8 > ullAugend + v792[1] )
    {
      v5 = -1073741789;
      v2 = v32;
      LODWORD(Size) = -1073741789;
      goto LABEL_33;
    }
    v34 = (_DWORD *)pullResult;
    *(_DWORD *)v836[0] = 4;
    *v34 = 0;
    v35 = ++v792[0];
    if ( !v33 )
    {
      goto LABEL_30;
    }
    if ( !ullAugend )
    {
      v62 = RtlUIntAdd(4u, v33, puResult);
      v63 = 0;
      LODWORD(Size) = v62;
      v5 = v62;
      if ( v62 < 0 )
      {
        goto LABEL_173;
      }
      v5 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
      LODWORD(Size) = v5;
      if ( v5 >= 0 )
      {
        v64 = ++v792[0];
        goto LABEL_77;
      }
      goto LABEL_32;
    }
    v65 = (UINT *)ullAugend;
    v773 = ullAugend;
    dwBytes = ullAugend;
    v785[0] = 0;
    if ( !v35 )
    {
      goto LABEL_71;
    }
    while ( 1 )
    {
      v66 = *v65;
      v794 = v6;
      LODWORD(Size) = RtlUIntAdd(4u, v66, puResult);
      v5 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_32;
      }
      LODWORD(Size) = RtlULongLongAdd(v773, puResult[0], &dwBytes);
      v5 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        v6 = v794;
        goto LABEL_32;
      }
      if ( ++v785[0] >= v68 )
      {
        break;
      }
      v65 = (UINT *)dwBytes;
      v773 = dwBytes;
    }
    v784 = (ULONGLONG)v6;
    v65 = (UINT *)dwBytes;
    v773 = dwBytes;
    v786 = v7;
    uAugend[0] = v67;
    v782 = (ULONGLONG)v31;
LABEL_71:
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v65, 4uLL, &pullResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    if ( v69 + v773 + 4 > ullAugend + v792[1] )
    {
      goto LABEL_73;
    }
    *(_DWORD *)v773 = v69;
    memcpy_0((void *)pullResult, v6, v69);
    v64 = ++v792[0];
LABEL_77:
    if ( v7 )
    {
      if ( uAugend[0] )
      {
        goto LABEL_81;
      }
      goto LABEL_30;
    }
    if ( uAugend[0] )
    {
      goto LABEL_30;
    }
LABEL_81:
    if ( !ullAugend )
    {
      v70 = RtlUIntAdd(4u, uAugend[0], puResult);
      v63 = 0;
      LODWORD(Size) = v70;
      v5 = v70;
      if ( v70 < 0 )
      {
        goto LABEL_173;
      }
      v71 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
      v73 = v792[0];
      v5 = v71;
      LODWORD(Size) = v71;
      if ( v71 >= 0 )
      {
        goto LABEL_84;
      }
LABEL_96:
      if ( v5 >= 0 )
      {
        goto LABEL_97;
      }
      goto LABEL_32;
    }
    v74 = (UINT *)ullAugend;
    dwBytes = ullAugend;
    v785[0] = 0;
    if ( !v64 )
    {
      goto LABEL_90;
    }
    do
    {
      LODWORD(Size) = RtlUIntAdd(4u, *v74, puResult);
      v5 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_32;
      }
      v76 = RtlULongLongAdd(v75, puResult[0], &dwBytes);
      v78 = 0;
      LODWORD(Size) = v76;
      v5 = v76;
      if ( v76 < 0 )
      {
LABEL_522:
        v2 = v78;
        goto LABEL_33;
      }
      v74 = (UINT *)dwBytes;
      ++v785[0];
    }
    while ( v785[0] < v77 );
    v786 = v7;
    v784 = (ULONGLONG)v6;
    v782 = (ULONGLONG)v31;
LABEL_90:
    LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v74, 4uLL, &pullResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      v72 = 0LL;
      goto LABEL_96;
    }
    if ( (unsigned __int64)v80 + v79 + 4 > ullAugend + v792[1] )
    {
      goto LABEL_73;
    }
    *v80 = v79;
    v72 = 0LL;
    if ( v7 )
    {
      memcpy_0((void *)pullResult, v7, v79);
      v72 = 0LL;
    }
    v73 = v792[0];
LABEL_84:
    v792[0] = ++v73;
LABEL_97:
    if ( ullAugend != v72 )
    {
      v84 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v785[0] = v72;
      if ( v73 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v84, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlULongLongAdd(v85, puResult[0], &dwBytes);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          v84 = (UINT *)dwBytes;
          ++v785[0];
        }
        while ( v785[0] < v86 );
        v786 = v7;
        v784 = (ULONGLONG)v6;
        v782 = (ULONGLONG)v31;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v84, 4uLL, &pullResult);
      v5 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_109;
      }
      if ( (unsigned __int64)(v87 + 3) <= ullAugend + v792[1] )
      {
        v88 = (_QWORD *)pullResult;
        v89 = v795;
        *v87 = 8;
        *v88 = v89;
        v83 = v792[0];
LABEL_100:
        v792[0] = v83 + 1;
        goto LABEL_110;
      }
      goto LABEL_73;
    }
    LODWORD(Size) = RtlUIntAdd(4u, 8u, puResult);
    v5 = Size;
    if ( (Size & 0x80000000) != 0LL )
    {
      goto LABEL_32;
    }
    v81 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
    v83 = v792[0];
    v5 = v81;
    LODWORD(Size) = v81;
    if ( v81 >= 0 )
    {
      goto LABEL_100;
    }
LABEL_109:
    if ( v5 < 0 )
    {
LABEL_32:
      v2 = v774[0];
      goto LABEL_33;
    }
LABEL_110:
    if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v82, &dwBytes) < 0 )
    {
      v5 = -1073741762;
      goto LABEL_31;
    }
    LODWORD(Size) = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
    v5 = Size;
    if ( (Size & 0x80000000) == 0LL )
    {
      if ( 2 * (_DWORD)dwBytes )
      {
        if ( !ullAugend )
        {
          v92 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
          v91 = 0LL;
          LODWORD(Size) = v92;
          v5 = v92;
          if ( v92 >= 0 )
          {
            v93 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
            v90 = v792[0];
            v5 = v93;
            LODWORD(Size) = v93;
            if ( v93 >= 0 )
            {
              v90 = v792[0] + 1;
              LODWORD(Size) = v91;
              ++v792[0];
              v5 = v91;
            }
          }
          goto LABEL_129;
        }
        v94 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v785[0] = 0;
        if ( v90 )
        {
          do
          {
            LODWORD(Size) = RtlUIntAdd(4u, *v94, puResult);
            v5 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_128;
            }
            LODWORD(Size) = RtlULongLongAdd(v95, puResult[0], &dwBytes);
            v5 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_128;
            }
            v94 = (UINT *)dwBytes;
          }
          while ( ++v785[0] < v90 );
        }
        LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v94, 4uLL, &pullResult);
        v5 = Size;
        if ( (Size & 0x80000000) == 0LL )
        {
          if ( (unsigned __int64)v96 + v97 + 4 > ullAugend + v792[1] )
          {
            v5 = -1073741789;
            goto LABEL_127;
          }
          v98 = (void *)pullResult;
          *v96 = v97;
          memcpy_0(v98, L"shell32-license-ShowBackupReminder", (unsigned int)v97);
          v90 = ++v792[0];
        }
      }
      else
      {
        v5 = -1073741811;
LABEL_127:
        LODWORD(Size) = v5;
      }
LABEL_128:
      v91 = 0LL;
    }
LABEL_129:
    if ( v5 < 0 )
    {
      goto LABEL_32;
    }
    if ( ullAugend == v91 )
    {
      LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
      v5 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_32;
      }
      v99 = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
      v101 = v792[0];
      v5 = v99;
      LODWORD(Size) = v99;
      if ( v99 >= 0 )
      {
        goto LABEL_133;
      }
LABEL_142:
      if ( v5 < 0 )
      {
        goto LABEL_32;
      }
LABEL_143:
      if ( ullAugend == v100 )
      {
        LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
        v5 = Size;
        if ( (Size & 0x80000000) != 0LL )
        {
          goto LABEL_32;
        }
        LODWORD(Size) = RtlUIntAdd(v792[1], puResult[0], &v792[1]);
        v5 = Size;
        if ( (Size & 0x80000000) == 0LL )
        {
          ++v792[0];
          v107 = 0LL;
LABEL_156:
          LODWORD(Size) = RtlUIntAdd(4u, 4u, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          uAugend[0] = puResult[0];
          LODWORD(Size) = RtlUIntAdd(v113, 8u, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(v114, puResult[0], uAugend);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v115, v115, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v116, v116, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v117, v117, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_168;
          }
          LODWORD(Size) = RtlUIntAdd(v118, v118, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v5 = Size;
          if ( (Size & 0x80000000) == 0LL )
          {
            v119 = uAugend[0];
            goto LABEL_170;
          }
LABEL_168:
          if ( v5 < 0 )
          {
            goto LABEL_32;
          }
          v119 = uAddend[0];
LABEL_170:
          uAugend[0] = v119;
          v799[0] = 0;
          v776 = 0LL;
          v777 = 0LL;
          LODWORD(v798) = 0;
          v778 = 0LL;
          ullAddend[0] = 0;
          v790 = 0LL;
          v836[0] = 0LL;
          v791 = 0LL;
          pcchLength = __rdtsc();
          v809 = 8;
          v121 = RtlUIntAdd(8u, v792[1], &v809);
          if ( v121 >= 0 )
          {
            v122 = (v809 + 7) & 0xFFFFFFF8;
            if ( v122 < v809 )
            {
              v5 = -805306219;
              LODWORD(Size) = -805306219;
LABEL_173:
              v2 = v63;
              goto LABEL_33;
            }
            v809 = (v809 + 7) & 0xFFFFFFF8;
            v785[0] = v120;
            v123 = v122;
            v124 = GetProcessHeap();
            v107 = (DirectUI *)HeapAlloc(v124, 8u, v123);
            if ( !v107 )
            {
              v5 = -805306345;
LABEL_31:
              LODWORD(Size) = v5;
              goto LABEL_32;
            }
            *(_DWORD *)v107 = v792[0];
            v773 = (ULONGLONG)v107;
            v121 = RtlULongLongAdd((ULONGLONG)v107, 4uLL, &v773);
            Src = v107;
            uAugend[0] = v785[0];
            v786 = v7;
            v784 = (ULONGLONG)v6;
            v782 = (ULONGLONG)v31;
            if ( v121 < 0 )
            {
              goto LABEL_179;
            }
            v125 = v773;
            *(_DWORD *)v773 = v792[1];
            v126 = RtlULongLongAdd(v125, 4uLL, &v773);
            Src = v107;
            v121 = v126;
            uAugend[0] = v127;
            v786 = v7;
            v784 = (ULONGLONG)v6;
            v782 = (ULONGLONG)v31;
            if ( v126 < 0 )
            {
LABEL_179:
              v128 = GetProcessHeap();
              HeapFree(v128, 0, Src);
              v63 = v799[0];
              v107 = (DirectUI *)v791;
            }
            else
            {
              *(_QWORD *)((char *)v107 + v809 - 8) = pcchLength;
              memcpy_0((void *)v773, (const void *)ullAugend, v792[1]);
              v63 = v809;
              v799[0] = v809;
              uAugend[0] = v785[0];
              v791 = (unsigned __int64)v107;
              v786 = v7;
              v784 = (ULONGLONG)v6;
              v782 = (ULONGLONG)v31;
            }
          }
          v5 = v121 | 0x10000000;
          LODWORD(Size) = v5;
          if ( v5 < 0 )
          {
            goto LABEL_281;
          }
          v773 = 0LL;
          if ( !v107 )
          {
            v5 = -805306355;
            goto LABEL_31;
          }
          v129 = v63;
          if ( !v63
            || (dwBytes = v63 + 8LL,
                v130 = DirectUI::HAlloc((DirectUI *)dwBytes),
                v131 = 0,
                Src = v130,
                (v132 = (size_t)v130) == 0) )
          {
            v5 = -805306367;
            LODWORD(Size) = -805306367;
            goto LABEL_282;
          }
          v133 = 0;
          v780 = 0;
          v134 = 0LL;
          if ( v129 )
          {
            do
            {
              v133 ^= *((_BYTE *)v107 + v134++);
            }
            while ( v134 < v129 );
            v780 = v133;
          }
          v135 = v132;
          *(_QWORD *)uAddend = v132;
          v136 = -1;
          v835 = 0xC81ECB17B1B54A58uLL;
          LODWORD(Size) = 0;
          v137 = (unsigned __int8 *)v107;
          v785[0] = 0;
          v138 = v799[0] & 7;
          if ( (v799[0] & 7) != 0 )
          {
            v139 = 0;
            v140 = 56;
            v141 = 0;
            v142 = uAugend[0];
            do
            {
              v143 = *v137++;
              uAugend[0] = v143;
              if ( v141 >= 4 )
              {
                uAugend[0] <<= v140;
                v139 |= uAugend[0];
              }
              else
              {
                uAugend[0] <<= v140 - 32;
                v131 |= uAugend[0];
              }
              ++v141;
              LODWORD(Size) = v139;
              v140 -= 8;
              v785[0] = v131;
            }
            while ( (int)v141 < v138 );
            v131 ^= 0xB17A307A;
            uAugend[0] = v142;
            v144 = *(_BYTE **)uAddend;
            v145 = v139 ^ 0x42F6B18D;
            v791 = (unsigned __int64)v107;
            puResult[0] = 0;
            v146 = v131;
            v133 = v780;
            v147 = v145;
            v148 = 0;
            v787 = (ULONGLONG)v137;
            v786 = v7;
            v784 = (ULONGLONG)v6;
            v782 = (ULONGLONG)v31;
            do
            {
              pcchLength = (size_t)(v144 + 1);
              if ( v148 >= 4 )
              {
                v147 = __ROL4__(v147, 8);
                v149 = v147;
              }
              else
              {
                v146 = __ROL4__(v146, 8);
                v149 = v146;
              }
              *v144 = v149;
              ++v148;
              v144 = (_BYTE *)pcchLength;
            }
            while ( v148 < v138 );
            v107 = (DirectUI *)v791;
            v135 = pcchLength;
            v137 = (unsigned __int8 *)v787;
            *(_QWORD *)uAddend = pcchLength;
            if ( (unsigned int)v138 <= 4 )
            {
              v136 = 0;
              if ( (unsigned int)v138 < 4 )
              {
                v131 = v131 >> (8 * (4 - v138)) << (8 * (4 - v138));
                v135 = *(_QWORD *)uAddend;
              }
            }
            else
            {
              v136 = v145 >> (8 * (8 - v138)) << (8 * (8 - v138));
              v135 = pcchLength;
            }
          }
          v150 = v799[0];
          pcchLength = (unsigned __int64)v799[0] >> 3;
          if ( pcchLength )
          {
            v151 = pcchLength;
            v152 = (_BYTE *)(v135 + 7);
            v153 = v785[0];
            v154 = v137 + 2;
            v155 = WORD2(v835);
            uAddend[0] = 19032;
            puResult[0] = WORD1(v835);
            v156 = Size;
            do
            {
              v157 = v154[1] | ((*v154 | ((*(v154 - 1) | (*(v154 - 2) << 8)) << 8)) << 8);
              v158 = v154[5] | ((v154[4] | ((v154[3] | (v154[2] << 8)) << 8)) << 8);
              pcchLength = (size_t)(v154 + 8);
              v159 = v158 ^ v136;
              v160 = v131 ^ v157 ^ (v159 - 19032);
              v161 = __ROR4__(v160, 15);
              v162 = HIDWORD(v835) ^ v160;
              v163 = (__ROR4__(v162, 7) + WORD1(v835) * v161) ^ v159;
              v164 = (v155 * __ROR4__(v163 - 1313519016, 9) - __ROR4__(v163, 10)) ^ v162;
              v165 = (__ROL4__(v164, 5) + HIWORD(v835) * __ROL4__(v164 ^ v155, 4)) ^ v163;
              v166 = (HIDWORD(v835) - (v165 ^ 0xB1B54A58)) ^ v164;
              v167 = (WORD1(v835) * (v166 - 19032) - (v166 >> 6)) ^ v165;
              v168 = (19032 * (v155 ^ __ROR4__(v167, 15))) ^ v166;
              v169 = (v155 * (HIWORD(v835) + __ROR4__(~v168, 3))) ^ v167;
              v170 = (v169 - 19032 - HIDWORD(v835)) ^ v168;
              v171 = (puResult[0] * (v170 ^ HIWORD(v835))) ^ __ROR4__(v170, 10) ^ v169;
              v172 = __ROR4__(v171, 3) ^ (v155 * __ROL4__(v171 ^ 0x4A58, 6)) ^ v170;
              v173 = (19032 * (__ROR4__(v172, 15) - HIWORD(v835))) ^ v171;
              v174 = (v173 >> 15) ^ (19032 * __ROL4__(v173 - v155, 3)) ^ (v173 >> 1) ^ (19032 * (v173 ^ HIWORD(v835))) ^ v172;
              v175 = (WORD1(v835) * (v174 - v155) - (v174 >> 13)) ^ v173;
              v176 = __ROR4__(v175, 11) ^ (v155 * __ROR4__(-1313519016 - v175, 9)) ^ v174;
              v177 = (v176 + 1313519016 - HIWORD(v835)) ^ v175;
              v178 = (19032 * (puResult[0] ^ v177) - __ROR4__(v177, 7)) ^ v176;
              v179 = (WORD1(v835) * __ROL4__(v178 ^ HIWORD(v835), 4) - __ROR4__(v178, 16)) ^ v177;
              v180 = (__ROR4__(v179, 4) + v155 * __ROR4__(-1313519016 - v179, 10)) ^ v178;
              v181 = __ROR4__(v180, 9) ^ (HIWORD(v835) * __ROR4__(v180 + 1313519016, 4)) ^ v179;
              v182 = (19032 * __ROL4__(HIDWORD(v835) ^ v181, 8) - __ROL4__(v181, 2)) ^ v180;
              v183 = (WORD1(v835) * __ROR4__(HIDWORD(v835) - v182, 11) - __ROR4__(v182, 12)) ^ v181;
              v184 = (v183 >> 8) ^ (v155 * (WORD1(v835) ^ v183)) ^ v182;
              v154 = (unsigned __int8 *)pcchLength;
              v185 = v184 ^ 0xB1B54A58;
              v186 = v153 ^ v184;
              *(v152 - 4) = v186;
              v153 = v157;
              v187 = v156 ^ HIDWORD(v835) ^ v185 ^ v183;
              v188 = __ROR4__(v186, 8);
              *v152 = v187;
              v156 = v158;
              *(v152 - 5) = v188;
              v152 += 8;
              v189 = __ROR4__(v187, 8);
              *(v152 - 9) = v189;
              v190 = __ROR4__(v188, 8);
              *(v152 - 14) = v190;
              v191 = __ROR4__(v189, 8);
              *(v152 - 10) = v191;
              v192 = __ROR4__(v190, 8);
              v193 = __ROR4__(v191, 8);
              *(v152 - 15) = v192;
              *(v152 - 11) = v193;
              v136 = __ROR4__(v193, 8);
              v131 = __ROR4__(v192, 8);
              --v151;
            }
            while ( v151 );
            v133 = v780;
            v6 = (void *)v784;
            v7 = v786;
            v31 = (void *)v782;
            v107 = (DirectUI *)v791;
            v150 = v799[0];
          }
          puResult[0] = uAugend[0];
          *(_QWORD *)((char *)Src + v150) = v133;
          v832 = 8LL;
          v833 = 160LL;
          v194 = GetProcessHeap();
          v195 = HeapAlloc(v194, 8u, 0x30uLL);
          v835 = (ULONGLONG)v195;
          if ( !v195 )
          {
            v196 = -1073741801;
            v197 = 0LL;
LABEL_223:
            v791 = (unsigned __int64)v107;
            v776 = v197;
            v216 = GetProcessHeap();
            HeapFree(v216, 0, Src);
            v217 = v773;
            if ( v773 )
            {
              pcchLength = *(_QWORD *)(v773 + 8);
              if ( pcchLength )
              {
                v218 = GetProcessHeap();
                HeapFree(v218, 0, (LPVOID)pcchLength);
                v217 = v773;
                *(_QWORD *)(v773 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v217 + 24);
              if ( pcchLength )
              {
                v219 = GetProcessHeap();
                HeapFree(v219, 0, (LPVOID)pcchLength);
                v217 = v773;
                *(_QWORD *)(v773 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v217 + 40);
              if ( pcchLength )
              {
                v220 = GetProcessHeap();
                HeapFree(v220, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v773 + 40) = 0LL;
              }
              v221 = GetProcessHeap();
              HeapFree(v221, 0, (LPVOID)v773);
              v222 = (UINT *)v776;
              v791 = (unsigned __int64)v107;
            }
            else
            {
              v222 = (UINT *)v776;
            }
            v5 = v196 | 0x10000000;
            *(_QWORD *)v785 = v107;
            LODWORD(Size) = v5;
            v799[0] = uAugend[0];
            v782 = (ULONGLONG)v222;
            if ( v5 < 0 )
            {
              goto LABEL_281;
            }
            v223 = *v222;
            dwBytes = (ULONGLONG)v222;
            uAugend[0] = 4;
            v226 = RtlUIntAdd(4u, v223, uAugend);
            if ( v226 >= 0 )
            {
              v226 = RtlUIntAdd(uAugend[0], v224, uAugend);
              if ( v226 >= 0 )
              {
                v226 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v227 + 16), uAugend);
                if ( v226 >= 0 )
                {
                  v226 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v226 >= 0 )
                  {
                    v226 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v228 + 32), uAugend);
                    if ( v226 >= 0 )
                    {
                      puResult[0] = uAugend[0];
                      v229 = uAugend[0];
                      v230 = GetProcessHeap();
                      v231 = HeapAlloc(v230, 8u, v229);
                      Src = v231;
                      if ( !v231 )
                      {
                        goto LABEL_280;
                      }
                      v835 = (ULONGLONG)v231;
                      *v231 = *(_DWORD *)dwBytes;
                      v232 = RtlULongLongAdd((ULONGLONG)v231, 4uLL, &v835);
                      v107 = *(DirectUI **)v785;
                      v226 = v232;
                      *(_QWORD *)uAddend = v234;
                      v776 = v233;
                      uAugend[0] = v799[0];
                      v791 = *(_QWORD *)v785;
                      if ( v232 < 0 )
                      {
                        goto LABEL_247;
                      }
                      memcpy_0((void *)v835, v233[1], *(unsigned int *)v233);
                      v226 = RtlULongLongAdd(v835, *(unsigned int *)dwBytes, &v835);
                      *(_QWORD *)uAddend = Src;
                      v776 = v235;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v107;
                      if ( v226 < 0 )
                      {
                        goto LABEL_247;
                      }
                      v236 = v835;
                      *(_DWORD *)v835 = v235[4];
                      v226 = RtlULongLongAdd(v236, 4uLL, &v835);
                      *(_QWORD *)uAddend = v238;
                      v776 = (LPVOID)v237;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v107;
                      if ( v226 < 0 )
                      {
                        goto LABEL_247;
                      }
                      memcpy_0((void *)v835, *(const void **)(v237 + 24), *(unsigned int *)(v237 + 16));
                      v226 = RtlULongLongAdd(v835, *(unsigned int *)(dwBytes + 16), &v835);
                      *(_QWORD *)uAddend = Src;
                      v776 = v239;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v107;
                      if ( v226 < 0 )
                      {
                        goto LABEL_247;
                      }
                      v240 = v835;
                      *(_DWORD *)v835 = v239[8];
                      v226 = RtlULongLongAdd(v240, 4uLL, &v835);
                      *(_QWORD *)uAddend = v242;
                      v776 = (LPVOID)v241;
                      uAugend[0] = v799[0];
                      v791 = (unsigned __int64)v107;
                      if ( v226 < 0
                        || (memcpy_0((void *)v835, *(const void **)(v241 + 40), *(unsigned int *)(v241 + 32)),
                            v226 = RtlULongLongAdd(v835, *(unsigned int *)(dwBytes + 32), &v835),
                            v225 = v799[0],
                            *(_QWORD *)uAddend = Src,
                            v776 = (LPVOID)v782,
                            uAugend[0] = v799[0],
                            v791 = (unsigned __int64)v107,
                            v226 < 0) )
                      {
LABEL_247:
                        v243 = GetProcessHeap();
                        HeapFree(v243, 0, *(LPVOID *)uAddend);
                        v225 = uAugend[0];
                      }
                      else
                      {
                        v777 = Src;
                        LODWORD(v798) = puResult[0];
                        v776 = (LPVOID)v782;
                        v791 = (unsigned __int64)v107;
                      }
                    }
                  }
                }
              }
            }
            v5 = v226 | 0x10000000;
            LODWORD(Size) = v5;
            if ( v5 < 0 )
            {
              goto LABEL_281;
            }
            v812 = 8;
            v244 = RtlUIntAdd(8u, v225, &v812);
            v5 = v244 | 0x10000000;
            LODWORD(Size) = v244 | 0x10000000;
            if ( v244 < 0 )
            {
              goto LABEL_281;
            }
            v248 = (v812 + 7) & 0xFFFFFFF8;
            if ( v248 < v812 )
            {
              v5 = -1073741675;
LABEL_386:
              LODWORD(Size) = v5;
              goto LABEL_281;
            }
            v816 = (v812 + 7) & 0xFFFFFFF8;
            v777 = v247;
            v776 = v246;
            LODWORD(Size) = RtlUIntAdd(v248, v245, &v816);
            v5 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_281;
            }
            v776 = v249;
            v777 = v250;
            if ( !ullAugend || (v776 = v249, v777 = v250, v792[0] <= 1) )
            {
LABEL_255:
              v5 = -1073741811;
              goto LABEL_386;
            }
            v251 = (UINT *)ullAugend;
            v773 = ullAugend;
            puResult[0] = 0;
            v791 = (unsigned __int64)v107;
            do
            {
              uAddend[0] = *v251;
              LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v251, 4uLL, &v773);
              v5 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, uAddend[0], &v773);
              v5 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              v251 = (UINT *)v773;
              puResult[0] += v252;
            }
            while ( puResult[0] < v252 );
            v785[0] = *(_DWORD *)v773;
            LODWORD(Size) = RtlULongLongAdd(v773, 4uLL, &v773);
            v5 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_281;
            }
            if ( !ullAugend || v792[0] <= 2 )
            {
              goto LABEL_255;
            }
            v253 = (UINT *)ullAugend;
            v773 = ullAugend;
            puResult[0] = 0;
            do
            {
              uAddend[0] = *v253;
              LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v253, 4uLL, &v773);
              v5 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              LODWORD(Size) = RtlULongLongAdd(v773, uAddend[0], &v773);
              v5 = Size;
              if ( (Size & 0x80000000) != 0LL )
              {
                goto LABEL_281;
              }
              v253 = (UINT *)v773;
              puResult[0] += v254;
            }
            while ( puResult[0] < 2 );
            LODWORD(Size) = RtlULongLongAdd(v773, 4uLL, &v773);
            v5 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_281;
            }
            uAugend[0] = 4;
            LODWORD(Size) = RtlUIntAdd(4u, v816, uAugend);
            v5 = Size;
            if ( (Size & 0x80000000) != 0LL )
            {
              goto LABEL_274;
            }
            LODWORD(Size) = RtlUIntAdd(uAugend[0], v255, uAugend);
            v5 = Size;
            if ( (Size & 0x80000000) != 0LL
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], v785[0], uAugend), v5 = Size, (Size & 0x80000000) != 0LL)
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], 4u, uAugend), v5 = Size, (Size & 0x80000000) != 0LL)
              || (LODWORD(Size) = RtlUIntAdd(uAugend[0], v258, uAugend), v5 = Size, (Size & 0x80000000) != 0LL) )
            {
LABEL_274:
              if ( v5 < 0 )
              {
                goto LABEL_281;
              }
              v259 = v821;
            }
            else
            {
              v259 = uAugend[0];
            }
            ullAddend[0] = v259;
            if ( v259 > 0x400000 )
            {
              v5 = -2147418113;
              goto LABEL_386;
            }
            v784 = v257;
            dwBytes = (ULONGLONG)v107;
            v786 = v31;
            v782 = (ULONGLONG)v6;
            v835 = (ULONGLONG)v7;
            v773 = v256;
            v260 = GetProcessHeap();
            v261 = HeapAlloc(v260, 8u, v259);
            if ( !v261 )
            {
LABEL_280:
              v107 = (DirectUI *)v791;
              v5 = -805306345;
              LODWORD(Size) = -805306345;
              goto LABEL_281;
            }
            v279 = v261;
            v778 = v261;
            v280 = (void *)v784;
            if ( !v784 )
            {
              v107 = (DirectUI *)dwBytes;
              v5 = -2147024809;
              v778 = v279;
              v776 = (LPVOID)v773;
LABEL_350:
              LODWORD(Size) = v5;
              v777 = v280;
              goto LABEL_281;
            }
            v828[0] = v784;
            v829 = v798;
            v828[1] = v279;
            v830 = v259;
            v831 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v286 = ProcAddress(134LL, v828);
              v282 = ullAddend[0];
              v5 = v286 | 0x10000000;
              LODWORD(Size) = v286 | 0x10000000;
              if ( v286 >= 0 )
              {
                v282 = v830;
                v287 = v31;
                v288 = (void *)v784;
                v289 = v6;
                v290 = dwBytes;
                v291 = v7;
                v283 = (void *)v773;
                goto LABEL_323;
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
              v282 = ullAddend[0];
              if ( v5 >= 0 )
              {
                v5 = -2147467259;
              }
              LODWORD(Size) = v5;
            }
            v283 = (void *)v773;
            v776 = (LPVOID)v773;
            if ( v5 == -805306333 )
            {
              v5 = -2147024774;
              v107 = (DirectUI *)dwBytes;
              v284 = (void *)v784;
LABEL_318:
              LODWORD(Size) = v5;
              v777 = v284;
              goto LABEL_281;
            }
            v290 = dwBytes;
            v291 = v7;
            v288 = (void *)v784;
            v107 = (DirectUI *)dwBytes;
            v777 = (LPVOID)v784;
            v289 = v6;
            v287 = v31;
            if ( v5 < 0 )
            {
              goto LABEL_281;
            }
LABEL_323:
            v794 = 0LL;
            v31 = v287;
            if ( v282 < 4 )
            {
              v5 = -805306306;
              v7 = v291;
              v776 = v283;
              v107 = (DirectUI *)v290;
LABEL_325:
              v6 = (void *)v782;
LABEL_326:
              LODWORD(Size) = v5;
              v777 = v288;
              goto LABEL_281;
            }
            v6 = v289;
            v292 = *(unsigned int *)v778;
            Src = (char *)v778 + 4;
            v107 = (DirectUI *)v290;
            LODWORD(v798) = v292;
            if ( (char *)v778 + 4 < v778 )
            {
              v5 = -805306219;
              v776 = (LPVOID)v773;
              v7 = v291;
              goto LABEL_326;
            }
            v293 = (void *)v773;
            v7 = (void *)v835;
            v284 = v288;
            v777 = v288;
            v776 = (LPVOID)v773;
            if ( v282 - 4 < (unsigned int)v292 )
            {
              v5 = -805306306;
LABEL_330:
              v31 = v786;
              v776 = (LPVOID)v773;
              goto LABEL_325;
            }
            pcchLength = v292;
            v803 = (char *)Src + v292;
            if ( (char *)Src + v292 < Src )
            {
              v5 = -805306219;
              goto LABEL_330;
            }
            if ( (unsigned int)v292 < 0xFFFFFFFC )
            {
              if ( v282 - ((_DWORD)v292 + 4) < 4 )
              {
LABEL_334:
                v5 = -805306306;
                goto LABEL_386;
              }
              v777 = v288;
              v776 = (LPVOID)v773;
              v294 = *(unsigned int *)v803;
              v295 = (char *)v803 + 4;
              v785[0] = *(_DWORD *)v803;
              if ( (char *)v803 + 4 < v803 )
              {
                goto LABEL_458;
              }
              puResult[0] = v292 + 8;
              if ( (int)v292 + 8 >= (unsigned int)(v292 + 4) )
              {
                if ( v282 - puResult[0] < (unsigned int)v294 )
                {
                  goto LABEL_334;
                }
                Size = v294;
                v777 = v284;
                v776 = (LPVOID)v773;
                if ( &v295[(unsigned int)v294] < v295 )
                {
                  goto LABEL_458;
                }
                v296 = puResult[0] + v294;
                uAddend[0] = v296;
                if ( v296 >= puResult[0] )
                {
                  if ( v282 - v296 < 4 )
                  {
                    goto LABEL_334;
                  }
                  v297 = (unsigned __int64)&v295[Size];
                  v777 = v284;
                  v776 = (LPVOID)v773;
                  v298 = *(_DWORD *)&v295[Size];
                  ullAddend[0] = v298;
                  v773 = v297 + 4;
                  if ( v297 + 4 >= v297 )
                  {
                    puResult[0] = uAddend[0] + 4;
                    if ( uAddend[0] + 4 >= uAddend[0] )
                    {
                      *(_QWORD *)v799 = v293;
                      v288 = v284;
                      v787 = (ULONGLONG)v284;
                      dwBytes = (ULONGLONG)v778;
                      if ( v282 - puResult[0] < v298 )
                      {
                        goto LABEL_334;
                      }
                      uAddend[0] = puResult[0] + v298;
                      if ( puResult[0] + v298 >= puResult[0] )
                      {
                        v776 = *(LPVOID *)v799;
                        v778 = (LPVOID)dwBytes;
                        v777 = v284;
                        v791 = (unsigned __int64)v107;
                        v782 = (ULONGLONG)v31;
                        v784 = (ULONGLONG)v6;
                        v786 = (LPVOID)v835;
                        if ( v282 != uAddend[0] )
                        {
                          v778 = (LPVOID)dwBytes;
                          v5 = -805306306;
                          v776 = *(LPVOID *)v799;
                          goto LABEL_326;
                        }
                        if ( (unsigned int)v292 + v298 + v785[0] + 12LL != v282 )
                        {
                          v5 = -805306306;
LABEL_349:
                          v778 = (LPVOID)dwBytes;
                          v776 = *(LPVOID *)v799;
                          v280 = (void *)v787;
                          goto LABEL_350;
                        }
                        v299 = GetProcessHeap();
                        v300 = HeapAlloc(v299, 8u, 0x30uLL);
                        v835 = (ULONGLONG)v300;
                        if ( !v300 )
                        {
                          v5 = -805306345;
                          goto LABEL_349;
                        }
                        v301 = 0;
                        if ( Src )
                        {
                          *v300 = v798;
                          v302 = GetProcessHeap();
                          v303 = HeapAlloc(v302, 8u, pcchLength);
                          if ( !v303 )
                          {
                            goto LABEL_363;
                          }
                          *(_QWORD *)(v835 + 8) = v303;
                          memcpy_0(v303, Src, pcchLength);
                          v300 = (_DWORD *)v835;
                          v304 = v773;
                        }
                        else
                        {
                          v304 = v773;
                          *v300 = 0;
                          v773 = v304;
                          *((_QWORD *)v300 + 1) = 0LL;
                        }
                        v791 = (unsigned __int64)v107;
                        v782 = (ULONGLONG)v31;
                        v784 = (ULONGLONG)v6;
                        v786 = v7;
                        v835 = (ULONGLONG)v300;
                        if ( v803 == (LPVOID)-4LL )
                        {
                          v308 = v776;
                          v309 = v777;
                          v307 = v778;
                          v300[4] = 0;
                          *((_QWORD *)v300 + 3) = 0LL;
LABEL_361:
                          if ( v304 )
                          {
                            v310 = ullAddend[0];
                            v300[8] = ullAddend[0];
                            v311 = v310;
                            pcchLength = v310;
                            v312 = GetProcessHeap();
                            v313 = HeapAlloc(v312, 8u, v311);
                            if ( !v313 )
                            {
                              goto LABEL_363;
                            }
                            *(_QWORD *)(v835 + 40) = v313;
                            v301 = 0;
                            memcpy_0(v313, (const void *)v773, pcchLength);
                            v307 = v778;
                            v308 = v776;
                            v309 = v777;
                            v300 = (_DWORD *)v835;
                            v786 = v7;
                            v784 = (ULONGLONG)v6;
                            v782 = (ULONGLONG)v31;
                            v791 = (unsigned __int64)v107;
                          }
                          else
                          {
                            v300[8] = 0;
                            *((_QWORD *)v300 + 5) = 0LL;
                          }
                          v794 = v300;
                          goto LABEL_373;
                        }
                        v300[4] = v785[0];
                        v305 = GetProcessHeap();
                        v306 = HeapAlloc(v305, 8u, Size);
                        if ( v306 )
                        {
                          *(_QWORD *)(v835 + 24) = v306;
                          v301 = 0;
                          memcpy_0(v306, (char *)v803 + 4, Size);
                          v300 = (_DWORD *)v835;
                          v304 = v773;
                          v307 = v778;
                          v308 = v776;
                          v309 = v777;
                          v786 = v7;
                          v784 = (ULONGLONG)v6;
                          v782 = (ULONGLONG)v31;
                          v791 = (unsigned __int64)v107;
                          goto LABEL_361;
                        }
LABEL_363:
                        v301 = -1073741801;
                        v314 = v835;
                        pcchLength = *(_QWORD *)(v835 + 8);
                        if ( pcchLength )
                        {
                          v315 = GetProcessHeap();
                          HeapFree(v315, 0, (LPVOID)pcchLength);
                          v314 = v835;
                          *(_QWORD *)(v835 + 8) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v314 + 24);
                        if ( pcchLength )
                        {
                          v316 = GetProcessHeap();
                          HeapFree(v316, 0, (LPVOID)pcchLength);
                          v314 = v835;
                          *(_QWORD *)(v835 + 24) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v314 + 40);
                        if ( pcchLength )
                        {
                          v317 = GetProcessHeap();
                          HeapFree(v317, 0, (LPVOID)pcchLength);
                          *(_QWORD *)(v835 + 40) = 0LL;
                        }
                        v318 = GetProcessHeap();
                        HeapFree(v318, 0, (LPVOID)v835);
                        v308 = v776;
                        v309 = v777;
                        v307 = v778;
                        v300 = v794;
LABEL_373:
                        Src = v309;
                        v803 = v107;
                        v787 = (ULONGLONG)v6;
                        v804 = (ULONGLONG)v308;
                        v800 = (SIZE_T)v307;
                        v319 = 0LL;
                        puResult[0] = v301;
                        if ( v301 < 0 )
                        {
                          v790 = 0LL;
                          v778 = v307;
                          v776 = v308;
                          v786 = v7;
                          v784 = (ULONGLONG)v6;
                          v782 = (ULONGLONG)v31;
                          v791 = (unsigned __int64)v107;
                          v777 = v309;
                          if ( v300 )
                          {
                            v320 = v794;
                            v321 = (void *)*((_QWORD *)v794 + 1);
                            if ( v321 )
                            {
                              v322 = GetProcessHeap();
                              HeapFree(v322, 0, v321);
                              v320[1] = 0LL;
                            }
                            v323 = (void *)v320[3];
                            if ( v323 )
                            {
                              v324 = GetProcessHeap();
                              HeapFree(v324, 0, v323);
                              v320[3] = 0LL;
                            }
                            v325 = (void *)v320[5];
                            if ( v325 )
                            {
                              v326 = GetProcessHeap();
                              HeapFree(v326, 0, v325);
                              v320[5] = 0LL;
                            }
                            v327 = GetProcessHeap();
                            HeapFree(v327, 0, v320);
                            v319 = 0LL;
                            v107 = (DirectUI *)v803;
                            v301 = puResult[0];
                            v778 = (LPVOID)v800;
                            v776 = (LPVOID)v804;
                            v790 = 0LL;
                            v6 = (void *)v787;
                            v777 = Src;
                            v786 = v7;
                            v784 = v787;
                            v782 = (ULONGLONG)v31;
                            v791 = (unsigned __int64)v803;
                          }
                        }
                        else
                        {
                          v319 = v300;
                          v790 = v300;
                        }
                        v5 = v301 | 0x10000000;
                        LODWORD(Size) = v5;
                        if ( v5 >= 0 )
                        {
                          if ( !v319 || (v800 = *((_QWORD *)v319 + 1)) == 0 || !*v319 )
                          {
                            v5 = -805306355;
                            goto LABEL_386;
                          }
                          *(_QWORD *)v785 = *v319 - 8LL;
                          v328 = v785[0];
                          v329 = (UINT *)DirectUI::HAlloc(*(DirectUI **)v785);
                          v787 = (ULONGLONG)v329;
                          v330 = 0;
                          if ( !v329 )
                          {
LABEL_412:
                            v836[0] = 0LL;
                            v5 = -805306367;
                            goto LABEL_386;
                          }
                          v331 = v800;
                          v332 = v790;
                          v333 = (size_t)v329;
                          pcchLength = v328 & 7;
                          v780 = 0;
                          v836[0] = 0x7F1137FAB69605ELL;
                          v773 = v800;
                          v794 = v329;
                          if ( (v328 & 7) != 0 )
                          {
                            LODWORD(Size) = 0;
                            v334 = 0;
                            v335 = (unsigned __int8 *)v773;
                            uAugend[0] = 56;
                            do
                            {
                              v336 = *v335++;
                              ullAddend[0] = v336;
                              v337 = uAugend[0];
                              if ( (unsigned int)Size >= 4 )
                              {
                                ullAddend[0] <<= SLOBYTE(uAugend[0]);
                                v334 |= ullAddend[0];
                              }
                              else
                              {
                                ullAddend[0] <<= LOBYTE(uAugend[0]) - 32;
                                v330 |= ullAddend[0];
                                v337 = uAugend[0];
                              }
                              LODWORD(Size) = Size + 1;
                              uAugend[0] = v337 - 8;
                            }
                            while ( (int)Size < (int)pcchLength );
                            LODWORD(v798) = v334;
                            v338 = v334;
                            v799[0] = v330;
                            v329 = (UINT *)v787;
                            v339 = v330 ^ 0x92F65A5;
                            v340 = v338 ^ 0x699A899C;
                            v773 = (ULONGLONG)v335;
                            LOBYTE(v330) = 0;
                            v341 = 0;
                            v342 = v339;
                            v343 = pcchLength;
                            uAddend[0] = 0;
                            v344 = (_BYTE *)v787;
                            ullAddend[0] = v340;
                            v786 = v7;
                            v784 = (ULONGLONG)v6;
                            v782 = (ULONGLONG)v31;
                            v791 = (unsigned __int64)v107;
                            do
                            {
                              pcchLength = (size_t)(v344 + 1);
                              if ( v341 >= 4 )
                              {
                                v340 = __ROL4__(v340, 8);
                                v345 = v340;
                              }
                              else
                              {
                                v342 = __ROL4__(v342, 8);
                                v345 = v342;
                              }
                              *v344 = v345;
                              ++v341;
                              v344 = (_BYTE *)pcchLength;
                            }
                            while ( v341 < (int)v343 );
                            v333 = pcchLength;
                            v332 = v790;
                            v794 = (LPVOID)pcchLength;
                            if ( v343 > 4 )
                            {
                              v333 = (size_t)v794;
                              ullAddend[0] = ullAddend[0] >> (8 * (8 - v343)) << (8 * (8 - v343));
LABEL_403:
                              v331 = v773;
                              goto LABEL_404;
                            }
                            ullAddend[0] = 0;
                            if ( v343 >= 4 )
                            {
                              goto LABEL_403;
                            }
                            v331 = v773;
                            v339 = v339 >> (8 * (4 - v343)) << (8 * (4 - v343));
                            v333 = (size_t)v794;
                          }
                          else
                          {
                            v339 = 0;
                            v799[0] = 0;
                            LODWORD(v798) = -1;
                            ullAddend[0] = 0;
                          }
LABEL_404:
                          if ( *(_QWORD *)v785 >> 3 )
                          {
                            v346 = (_BYTE *)(v333 + 7);
                            v347 = ullAddend[0];
                            v348 = (unsigned __int8 *)(v331 + 2);
                            v349 = v798;
                            v350 = HIDWORD(v836[0]);
                            v351 = HIDWORD(v836[0]) ^ 0xAB69605E;
                            v352 = *(_QWORD *)v785 >> 3;
                            uAugend[0] = WORD2(v836[0]);
                            uAddend[0] = WORD1(v836[0]);
                            LODWORD(Size) = 24670;
                            v353 = v799[0];
                            do
                            {
                              v354 = *(v348 - 1) | (*(v348 - 2) << 8);
                              v355 = v348[2] << 8;
                              v356 = *v348;
                              v348 += 8;
                              v357 = *(v348 - 7) | ((v356 | (v354 << 8)) << 8);
                              v358 = v357 ^ v339;
                              v359 = *(v348 - 3) | ((*(v348 - 4) | ((*(v348 - 5) | v355) << 8)) << 8);
                              v360 = v351 ^ v358 ^ v359 ^ v347;
                              v361 = (__ROL4__(v360, 10) + uAugend[0] * __ROL4__(v360 + 1419157410, 5)) ^ v358;
                              v362 = (WORD1(v836[0]) * __ROR4__(v350 + v361, 9) - __ROL4__(v361, 2)) ^ v360;
                              v363 = (Size * (v362 - uAugend[0]) - (v362 >> 13)) ^ v361;
                              v364 = (HIWORD(v836[0]) * __ROL4__(WORD1(v836[0]) ^ v363, 6) - __ROL4__(v363, 2)) ^ v362;
                              v365 = (v350 - (v364 ^ 0xAB69605E)) ^ v363;
                              v366 = (uAddend[0] * (uAugend[0] ^ v365)) ^ __ROR4__(v365, 6) ^ v364;
                              v367 = (__ROL4__(v366, 2) + Size * __ROR4__(v350 + v366, 15)) ^ v365;
                              v368 = (HIWORD(v836[0]) * __ROR4__(v367 + 1419157410, 14) - __ROL4__(v367, 8)) ^ v366;
                              v369 = __ROR4__(v368, 10) ^ (uAugend[0] * __ROR4__(v368 ^ 0xAB69605E, 12)) ^ v367;
                              v370 = (v369 >> 10) ^ (WORD1(v836[0]) * (HIWORD(v836[0]) ^ v369)) ^ v368;
                              v371 = (HIWORD(v836[0]) * (Size + __ROR4__(~v370, 5))) ^ v369;
                              v372 = (v371 - HIWORD(v836[0])) ^ 0xAB69605E ^ v370;
                              v373 = ((v372 >> 2) + uAugend[0] * __ROL4__(HIWORD(v836[0]) ^ v372, 2)) ^ v371;
                              v374 = (__ROL4__(v373, 7) + WORD1(v836[0]) * __ROR4__(v373 - v350, 6)) ^ v372;
                              v375 = (Size * (uAugend[0] ^ v374) + __ROR4__(v374, 9)) ^ v373;
                              v376 = (__ROL4__(v375, 7) + HIWORD(v836[0]) * __ROL4__(WORD1(v836[0]) ^ v375, 5)) ^ v374;
                              v377 = v351 ^ v376 ^ v375;
                              v378 = (uAugend[0] * (__ROR4__(v377, 3) - WORD1(v836[0]))) ^ v376;
                              v379 = (Size * __ROR4__(v378 - v350, 1) - __ROR4__(v378, 6)) ^ v377;
                              v380 = (__ROL4__(v379, 14) + HIWORD(v836[0]) * __ROL4__(v379 - 1419157410, 3)) ^ v378;
                              v381 = (uAugend[0] * __ROL4__(v380 - 1419157410, 15) - __ROR4__(v380, 14)) ^ v379;
                              v382 = (v381 >> 3) ^ (WORD1(v836[0]) * (Size ^ v381)) ^ v380;
                              v383 = v382 ^ v350;
                              v384 = v382;
                              v385 = v349 ^ v382;
                              v349 = v359;
                              v386 = v353 ^ __ROL4__(v384, 2) ^ (Size * __ROL4__(v383, 4));
                              v353 = v357;
                              v387 = v386 ^ v381;
                              *(v346 - 4) = v387;
                              *v346 = v385;
                              v346 += 8;
                              v388 = __ROR4__(v387, 8);
                              *(v346 - 13) = v388;
                              v389 = __ROR4__(v385, 8);
                              *(v346 - 9) = v389;
                              v390 = __ROR4__(v388, 8);
                              *(v346 - 14) = v390;
                              v391 = __ROR4__(v389, 8);
                              *(v346 - 10) = v391;
                              v392 = __ROR4__(v390, 8);
                              v393 = __ROR4__(v391, 8);
                              *(v346 - 15) = v392;
                              *(v346 - 11) = v393;
                              v347 = __ROR4__(v393, 8);
                              v339 = __ROR4__(v392, 8);
                              --v352;
                            }
                            while ( v352 );
                            LOBYTE(v330) = v780;
                            v6 = (void *)v784;
                            v7 = v786;
                            v31 = (void *)v782;
                            v107 = (DirectUI *)v791;
                            v332 = v790;
                            v329 = (UINT *)v787;
                          }
                          for ( i = 0LL; i < *(_QWORD *)v785; ++i )
                          {
                            LOBYTE(v330) = *((_BYTE *)v329 + i) ^ v330;
                          }
                          v773 = (ULONGLONG)v776;
                          v786 = v777;
                          v835 = (ULONGLONG)v107;
                          Size = (SIZE_T)v778;
                          v790 = v332;
                          if ( (unsigned __int8)v330 != *(_QWORD *)(*(_QWORD *)v785 + v800) )
                          {
                            DirectUI::HFree((DirectUI *)v329, v777);
                            goto LABEL_412;
                          }
                          v798 = (ULONGLONG)v329;
                          uAugend[0] = 0;
                          if ( v785[0] < 4 )
                          {
                            v395 = STATUS_DATA_ERROR;
                            v776 = (LPVOID)v773;
                            v836[0] = (ULONGLONG)v329;
                            v790 = v332;
LABEL_457:
                            v5 = v395 | 0x10000000;
                            goto LABEL_386;
                          }
                          puResult[0] = *v329;
                          v395 = RtlULongLongAdd((ULONGLONG)v329, 4uLL, &v798);
                          v776 = (LPVOID)v773;
                          v836[0] = v396;
                          v790 = v397;
                          v778 = (LPVOID)Size;
                          v777 = v786;
                          if ( v395 < 0 )
                          {
                            goto LABEL_457;
                          }
                          v395 = RtlUIntAdd(0, 4u, uAugend);
                          v777 = v786;
                          v836[0] = v400;
                          v790 = v398;
                          v778 = v399;
                          v776 = (LPVOID)v773;
                          if ( v395 < 0 )
                          {
                            goto LABEL_457;
                          }
                          if ( v785[0] - uAugend[0] < 4 )
                          {
                            v778 = v399;
                            v776 = (LPVOID)v773;
LABEL_422:
                            v395 = STATUS_DATA_ERROR;
                            v777 = v786;
                            v790 = v398;
                            v836[0] = v400;
                            goto LABEL_457;
                          }
                          ullAddend[0] = *(_DWORD *)v798;
                          v395 = RtlULongLongAdd(v798, 4uLL, &v798);
                          v836[0] = v401;
                          v776 = (LPVOID)v773;
                          v777 = v786;
                          v790 = v402;
                          v778 = v403;
                          if ( v395 < 0 )
                          {
                            goto LABEL_457;
                          }
                          v395 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          v777 = v786;
                          v836[0] = v400;
                          v790 = v398;
                          v778 = v404;
                          v776 = (LPVOID)v773;
                          if ( v395 < 0 )
                          {
                            goto LABEL_457;
                          }
                          if ( v785[0] - uAugend[0] < ullAddend[0] )
                          {
                            v778 = v404;
                            v776 = (LPVOID)v773;
LABEL_427:
                            v107 = (DirectUI *)v835;
                            goto LABEL_422;
                          }
                          v395 = RtlUIntAdd(uAugend[0], ullAddend[0], uAugend);
                          v107 = (DirectUI *)v835;
                          v777 = v786;
                          v836[0] = v400;
                          v790 = v398;
                          v778 = v405;
                          v776 = (LPVOID)v773;
                          if ( v395 < 0 )
                          {
                            goto LABEL_457;
                          }
                          if ( v785[0] + v400 < ullAddend[0] + v798 || v400 + v785[0] - v798 - ullAddend[0] >= 8 )
                          {
                            v778 = (LPVOID)Size;
                            v776 = (LPVOID)v773;
                            goto LABEL_427;
                          }
                          v107 = (DirectUI *)v835;
                          v395 = 0;
                          v778 = (LPVOID)Size;
                          v777 = v786;
                          *(_QWORD *)&ullAddend[1] = 0LL;
                          v785[0] = 0;
                          v836[0] = v400;
                          v790 = v398;
                          v776 = (LPVOID)v773;
                          v791 = v835;
                          if ( v798 )
                          {
                            *(_QWORD *)v799 = v798;
                            v395 = RtlULongLongAdd(v798, ullAddend[0], (ULONGLONG *)uAugend);
                            v791 = v835;
                            v777 = v786;
                            v836[0] = v407;
                            v790 = v406;
                            v778 = (LPVOID)Size;
                            v776 = (LPVOID)v773;
                            if ( v395 < 0 )
                            {
LABEL_456:
                              v107 = (DirectUI *)v791;
                              goto LABEL_457;
                            }
                            v107 = (DirectUI *)v835;
                            v777 = v786;
                            v836[0] = v407;
                            v790 = v406;
                            v778 = (LPVOID)Size;
                            v776 = (LPVOID)v773;
                            v791 = v835;
                            if ( *(_QWORD *)v799 < *(_QWORD *)uAugend )
                            {
                              v778 = (LPVOID)Size;
                              v408 = v406;
                              v836[0] = v407;
                              v409 = v773;
                              v410 = Size;
                              v790 = v408;
                              v411 = (SIZE_T)v786;
                              v777 = v786;
                              v412 = *(LPVOID *)v799;
                              v776 = (LPVOID)v773;
                              v791 = v835;
                              while ( 1 )
                              {
                                Src = v408;
                                v800 = v411;
                                v835 = v409;
                                dwBytes = v836[0];
                                v773 = v410;
                                v395 = RtlULongLongAdd((ULONGLONG)v412, 4uLL, &v787);
                                if ( v395 < 0 )
                                {
                                  goto LABEL_456;
                                }
                                if ( v787 > *(_QWORD *)uAugend )
                                {
                                  goto LABEL_443;
                                }
                                v395 = RtlUIntAdd(4u, *v413, uAddend);
                                if ( v395 < 0 )
                                {
                                  goto LABEL_457;
                                }
                                v395 = RtlULongLongAdd(*(ULONGLONG *)v799, uAddend[0], &v804);
                                v790 = v414;
                                v778 = v415;
                                v776 = v416;
                                v836[0] = dwBytes;
                                v791 = (unsigned __int64)v107;
                                v777 = (LPVOID)v800;
                                if ( v395 < 0 )
                                {
                                  goto LABEL_456;
                                }
                                v412 = (LPVOID)v804;
                                v417 = *(LPVOID *)uAugend;
                                *(_QWORD *)v799 = v804;
                                v777 = (LPVOID)v800;
                                v836[0] = dwBytes;
                                if ( v804 > *(_QWORD *)uAugend )
                                {
                                  v395 = STATUS_INVALID_PARAMETER;
                                  v778 = (LPVOID)v773;
                                  v776 = (LPVOID)v835;
                                  v790 = Src;
                                  goto LABEL_457;
                                }
                                ++v785[0];
                                v411 = v800;
                                v408 = Src;
                                v410 = v773;
                                v409 = v835;
                                v790 = Src;
                                v778 = (LPVOID)v773;
                                v776 = (LPVOID)v835;
                                v791 = (unsigned __int64)v107;
                                if ( v804 >= *(_QWORD *)uAugend )
                                {
                                  v836[0] = dwBytes;
                                  v790 = Src;
                                  v778 = (LPVOID)v773;
                                  v776 = (LPVOID)v835;
                                  v791 = (unsigned __int64)v107;
                                  v777 = (LPVOID)v800;
                                  goto LABEL_445;
                                }
                              }
                            }
                            v412 = *(LPVOID *)v799;
                            v417 = *(LPVOID *)uAugend;
LABEL_445:
                            if ( v412 != v417 )
                            {
LABEL_443:
                              v395 = STATUS_INVALID_PARAMETER;
                              goto LABEL_457;
                            }
                          }
                          v418 = ullAddend[0];
                          if ( ullAddend[0] )
                          {
                            v419 = GetProcessHeap();
                            v395 = 0;
                            *(_QWORD *)&ullAddend[1] = HeapAlloc(v419, 8u, ullAddend[0]);
                            v420 = *(void **)&ullAddend[1];
                            if ( !*(_QWORD *)&ullAddend[1] )
                            {
                              v395 = STATUS_NO_MEMORY;
                              goto LABEL_457;
                            }
                            v418 = ullAddend[0];
                          }
                          else
                          {
                            v420 = *(void **)&ullAddend[1];
                          }
                          if ( v798 )
                          {
                            memcpy_0(v420, (const void *)v798, v418);
                          }
                          lpMem[1] = *(LPVOID *)&ullAddend[1];
                          LODWORD(lpMem[0]) = v785[0];
                          v107 = (DirectUI *)v791;
                          if ( puResult[0] != v785[0] )
                          {
                            v395 = STATUS_DATA_ERROR;
                          }
                          goto LABEL_457;
                        }
LABEL_281:
                        if ( !v107 )
                        {
LABEL_283:
                          v263 = v776;
                          if ( v776 )
                          {
                            pcchLength = *((_QWORD *)v776 + 1);
                            if ( pcchLength )
                            {
                              v264 = GetProcessHeap();
                              HeapFree(v264, 0, (LPVOID)pcchLength);
                              v263[1] = 0LL;
                            }
                            pcchLength = v263[3];
                            if ( pcchLength )
                            {
                              v265 = GetProcessHeap();
                              HeapFree(v265, 0, (LPVOID)pcchLength);
                              v263[3] = 0LL;
                            }
                            pcchLength = v263[5];
                            if ( pcchLength )
                            {
                              v266 = GetProcessHeap();
                              HeapFree(v266, 0, (LPVOID)pcchLength);
                              v263[5] = 0LL;
                            }
                            v267 = GetProcessHeap();
                            HeapFree(v267, 0, v263);
                          }
                          v268 = v777;
                          if ( v777 )
                          {
                            v269 = GetProcessHeap();
                            HeapFree(v269, 0, v268);
                          }
                          v270 = v778;
                          if ( v778 )
                          {
                            v271 = GetProcessHeap();
                            HeapFree(v271, 0, v270);
                          }
                          v272 = v790;
                          if ( v790 )
                          {
                            pcchLength = *((_QWORD *)v790 + 1);
                            if ( pcchLength )
                            {
                              v273 = GetProcessHeap();
                              HeapFree(v273, 0, (LPVOID)pcchLength);
                              v272[1] = 0LL;
                            }
                            pcchLength = v272[3];
                            if ( pcchLength )
                            {
                              v274 = GetProcessHeap();
                              HeapFree(v274, 0, (LPVOID)pcchLength);
                              v272[3] = 0LL;
                            }
                            pcchLength = v272[5];
                            if ( pcchLength )
                            {
                              v275 = GetProcessHeap();
                              HeapFree(v275, 0, (LPVOID)pcchLength);
                              v272[5] = 0LL;
                            }
                            v276 = GetProcessHeap();
                            HeapFree(v276, 0, v272);
                          }
                          v277 = (void *)v836[0];
                          if ( v836[0] )
                          {
                            v278 = GetProcessHeap();
                            HeapFree(v278, 0, v277);
                          }
                          if ( v5 < 0 )
                          {
                            goto LABEL_32;
                          }
                          if ( !LODWORD(lpMem[0]) )
                          {
LABEL_307:
                            v5 = -1073425151;
                            goto LABEL_31;
                          }
                          if ( lpMem[1] )
                          {
                            pcchLength = (size_t)lpMem[1];
                            LODWORD(Size) = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                            v5 = Size;
                            if ( (Size & 0x80000000) != 0LL )
                            {
                              goto LABEL_32;
                            }
                            v423 = (int *)pcchLength;
                            if ( !v421 )
                            {
                              v423 = 0LL;
                            }
                            if ( v421 != (_DWORD)v422 )
                            {
                              goto LABEL_73;
                            }
                            v5 = *v423;
                            LODWORD(Size) = v5;
                            if ( v5 == -805306333 )
                            {
                              v785[0] = -2147024774;
                            }
                            else
                            {
                              v785[0] = v5;
                              if ( v5 != -2147024774 )
                              {
                                v785[0] = v5;
                                if ( v5 < 0 )
                                {
                                  goto LABEL_32;
                                }
                              }
                            }
                            if ( LODWORD(lpMem[0]) != 6 )
                            {
                              goto LABEL_307;
                            }
                            if ( lpMem[1] )
                            {
                              v424 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v5 = RtlULongLongAdd((ULONGLONG)v424, v422, &v773);
                                LODWORD(Size) = v5;
                                if ( v5 < 0 )
                                {
LABEL_527:
                                  v2 = 0;
                                  goto LABEL_33;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v425, &v773);
                                v5 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v424 = (LPVOID)v773;
                              }
                              while ( v426 == -1 );
                              LODWORD(Size) = RtlULongLongAdd(v773, v422, &v773);
                              v5 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v429 = (size_t *)v773;
                              if ( !v427 )
                              {
                                v429 = 0LL;
                              }
                              if ( v427 != 8 )
                              {
                                goto LABEL_73;
                              }
                              pcchLength = *v429;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v430 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v5 = RtlULongLongAdd((ULONGLONG)v430, v428, &v773);
                                LODWORD(Size) = v5;
                                if ( v5 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v431, &v773);
                                v5 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v430 = (LPVOID)v773;
                              }
                              while ( (unsigned int)(v432 + 1) < 2 );
                              LODWORD(Size) = RtlULongLongAdd(v773, v428, &v773);
                              v5 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v435 = (UINT *)v773;
                              if ( !v433 )
                              {
                                v435 = 0LL;
                              }
                              if ( v433 != (_DWORD)v434 )
                              {
                                goto LABEL_73;
                              }
                              puResult[0] = *v435;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v436 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v5 = RtlULongLongAdd((ULONGLONG)v436, v434, &v773);
                                LODWORD(Size) = v5;
                                if ( v5 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v437, &v773);
                                v5 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v436 = (LPVOID)v773;
                              }
                              while ( (unsigned int)(v438 + 1) < 3 );
                              ullAddend[0] = *(_DWORD *)v773;
                              LODWORD(Size) = RtlULongLongAdd(v773, v434, &v773);
                              v5 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v441 = v773;
                              if ( !v439 )
                              {
                                v441 = 0LL;
                              }
                              v787 = v441;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v442 = lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                v5 = RtlULongLongAdd((ULONGLONG)v442, v440, &v773);
                                LODWORD(Size) = v5;
                                if ( v5 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                LODWORD(Size) = RtlULongLongAdd(v773, v443, &v773);
                                v5 = Size;
                                if ( (Size & 0x80000000) != 0LL )
                                {
                                  goto LABEL_32;
                                }
                                v442 = (LPVOID)v773;
                              }
                              while ( v444 + 1 < (unsigned int)v440 );
                              LODWORD(Size) = RtlULongLongAdd(v773, v440, &v773);
                              v5 = Size;
                              if ( (Size & 0x80000000) != 0LL )
                              {
                                goto LABEL_32;
                              }
                              v447 = (_DWORD *)v773;
                              if ( !v445 )
                              {
                                v447 = 0LL;
                              }
                              if ( v445 != v446 )
                              {
                                goto LABEL_73;
                              }
                              LODWORD(v798) = *v447;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_30;
                              }
                              v448 = (UINT *)lpMem[1];
                              v773 = (ULONGLONG)lpMem[1];
                              do
                              {
                                uAddend[0] = *v448;
                                v5 = RtlULongLongAdd((ULONGLONG)v448, 4uLL, &v773);
                                LODWORD(Size) = v5;
                                if ( v5 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                v5 = RtlULongLongAdd(v773, uAddend[0], &v773);
                                LODWORD(Size) = v5;
                                if ( v5 < 0 )
                                {
                                  goto LABEL_527;
                                }
                                v448 = (UINT *)v773;
                              }
                              while ( (unsigned int)(v449 + 1) < 5 );
                              v450 = RtlULongLongAdd(v773, 4uLL, &v773);
                              v78 = 0;
                              LODWORD(Size) = v450;
                              v5 = v450;
                              if ( v450 < 0 )
                              {
                                LODWORD(Size) = v450;
                                goto LABEL_522;
                              }
                              v452 = (UINT *)v773;
                              if ( !v451 )
                              {
                                v452 = 0LL;
                              }
                              if ( v451 != 4 )
                              {
                                v5 = -1073741789;
LABEL_521:
                                LODWORD(Size) = v5;
                                goto LABEL_522;
                              }
                              if ( v795 != pcchLength )
                              {
                                goto LABEL_307;
                              }
                              v78 = *v452;
                              v774[0] = *v452;
                              v818 = puResult[0];
                              if ( (unsigned int)v798 > 4 || ullAddend[0] > 4 )
                              {
                                v5 = -2147024774;
                                goto LABEL_521;
                              }
                              memcpy_0(v31, (const void *)v787, ullAddend[0]);
                              v2 = v774[0];
                              if ( v785[0] )
                              {
                                v5 = v785[0];
                                LODWORD(Size) = v785[0];
                              }
LABEL_33:
                              *(_QWORD *)v792 = 0LL;
                              v36 = (void *)ullAugend;
                              if ( ullAugend )
                              {
                                v37 = GetProcessHeap();
                                HeapFree(v37, 0, v36);
                                ullAugend = 0LL;
                              }
                              lpMem[0] = 0LL;
                              v4 = lpMem[1];
                              if ( lpMem[1] )
                              {
                                v38 = GetProcessHeap();
                                HeapFree(v38, 0, v4);
                                v4 = 0LL;
                                lpMem[1] = 0LL;
                              }
                              if ( v6 )
                              {
                                v39 = GetProcessHeap();
                                HeapFree(v39, 0, v6);
                              }
                              if ( v7 )
                              {
                                v40 = GetProcessHeap();
                                HeapFree(v40, 0, v7);
                              }
                              if ( v5 < 0 )
                              {
                                v1 = v817;
                                goto LABEL_865;
                              }
                              if ( !v2 )
                              {
LABEL_686:
                                v623 = v818;
                                v1 = v817;
                                v819 = (int *)v820;
                                v802 = (ULONGLONG)v4;
                                goto LABEL_866;
                              }
                              v806 = (ULONGLONG)v4;
                              *(_OWORD *)v814 = 0LL;
                              v41 = v4;
                              v42 = v4;
                              v43 = GetProcessHeap();
                              v44 = HeapAlloc(v43, 8u, 0xA0uLL);
                              if ( !v44 )
                              {
                                goto LABEL_678;
                              }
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
                              if ( !v46 )
                              {
                                goto LABEL_678;
                              }
                              *v46 = qword_180824B20;
                              v787 = __rdtsc();
                              uAugend[0] = (unsigned int)v4;
                              v42 = v47;
                              if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(0, uAddend[0], uAugend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(4u, 0xA0u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v48 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                              if ( (v49 | v48) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v50 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                              if ( (v51 | v50) < 0 )
                              {
                                goto LABEL_678;
                              }
                              if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v52 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                              if ( (v53 | v52) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v805[1] = uAugend[0];
                              v54 = uAugend[0];
                              v55 = GetProcessHeap();
                              v56 = HeapAlloc(v55, 8u, v54);
                              if ( !v56 )
                              {
                                goto LABEL_678;
                              }
                              v806 = (ULONGLONG)v56;
                              v805[0] = 0;
                              v794 = v56;
                              v782 = (ULONGLONG)v47;
                              uAddend[0] = 8;
                              v836[0] = (ULONGLONG)v41;
                              if ( RtlULongLongAdd((ULONGLONG)v56, 4uLL, &v796) < 0
                                || v58 + 2 > (_DWORD *)((char *)v58 + v805[1]) )
                              {
                                goto LABEL_678;
                              }
                              v59 = (_DWORD *)v796;
                              *v58 = 4;
                              *v59 = 4;
                              v60 = ++v805[0];
                              if ( v806 )
                              {
                                v453 = (UINT *)v806;
                                *(_QWORD *)&ullAddend[1] = v806;
                                puResult[0] = 0;
                                if ( v60 )
                                {
                                  while ( RtlUIntAdd(4u, *v453, uAddend) >= 0
                                       && RtlULongLongAdd(v454, uAddend[0], (ULONGLONG *)&ullAddend[1]) >= 0 )
                                  {
                                    v453 = *(UINT **)&ullAddend[1];
                                    ++puResult[0];
                                    v782 = (ULONGLONG)v47;
                                    v836[0] = (ULONGLONG)v41;
                                    if ( puResult[0] >= v455 )
                                    {
                                      goto LABEL_533;
                                    }
                                  }
                                  goto LABEL_678;
                                }
LABEL_533:
                                if ( RtlULongLongAdd((ULONGLONG)v453, 4uLL, &v796) < 0
                                  || (unsigned __int64)v456 + v457 + 4 > v806 + v805[1] )
                                {
                                  goto LABEL_678;
                                }
                                *v456 = v457;
                                memcpy_0((void *)v796, v41, v457);
                                v61 = 0LL;
                              }
                              else if ( RtlUIntAdd(4u, v57, uAddend) < 0
                                     || RtlUIntAdd(v805[1], uAddend[0], &v805[1]) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v458 = ++v805[0];
                              if ( !v47 )
                              {
                                goto LABEL_678;
                              }
                              if ( v806 == v61 )
                              {
                                if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v805[1], uAddend[0], &v805[1]) < 0 )
                                {
                                  goto LABEL_678;
                                }
                              }
                              else
                              {
                                v460 = (UINT *)v806;
                                *(_QWORD *)&ullAddend[1] = v806;
                                puResult[0] = v61;
                                if ( v458 )
                                {
                                  while ( RtlUIntAdd(4u, *v460, uAddend) >= 0
                                       && RtlULongLongAdd(v461, uAddend[0], (ULONGLONG *)&ullAddend[1]) >= 0 )
                                  {
                                    v460 = *(UINT **)&ullAddend[1];
                                    ++puResult[0];
                                    v782 = (ULONGLONG)v47;
                                    v836[0] = (ULONGLONG)v41;
                                    if ( puResult[0] >= v462 )
                                    {
                                      goto LABEL_545;
                                    }
                                  }
                                  goto LABEL_678;
                                }
LABEL_545:
                                if ( RtlULongLongAdd((ULONGLONG)v460, 4uLL, &v796) < 0
                                  || (unsigned __int64)(v463 + 3) > v806 + v805[1] )
                                {
                                  goto LABEL_678;
                                }
                                *v463 = 8;
                                memcpy_0((void *)v796, v47, 8uLL);
                                v459 = 0LL;
                              }
                              v464 = ++v805[0];
                              if ( v806 == v459 )
                              {
                                if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v805[1], uAddend[0], &v805[1]) < 0 )
                                {
                                  goto LABEL_678;
                                }
                              }
                              else
                              {
                                v465 = (UINT *)v806;
                                *(_QWORD *)&ullAddend[1] = v806;
                                puResult[0] = v459;
                                if ( v464 )
                                {
                                  while ( RtlUIntAdd(4u, *v465, uAddend) >= 0
                                       && RtlULongLongAdd(v466, uAddend[0], (ULONGLONG *)&ullAddend[1]) >= 0 )
                                  {
                                    v465 = *(UINT **)&ullAddend[1];
                                    ++puResult[0];
                                    v782 = (ULONGLONG)v47;
                                    v836[0] = (ULONGLONG)v41;
                                    if ( puResult[0] >= v467 )
                                    {
                                      goto LABEL_556;
                                    }
                                  }
                                  goto LABEL_678;
                                }
LABEL_556:
                                if ( RtlULongLongAdd((ULONGLONG)v465, 4uLL, &v796) < 0
                                  || (unsigned __int64)(v468 + 3) > v806 + v805[1] )
                                {
                                  goto LABEL_678;
                                }
                                v469 = (_QWORD *)v796;
                                v470 = v787;
                                *v468 = 8;
                                *v469 = v470;
                              }
                              ++v805[0];
                              if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
                              {
                                goto LABEL_678;
                              }
                              puResult[0] = uAddend[0];
                              if ( RtlUIntAdd(v471, v471 + 4, uAddend) < 0 || RtlUIntAdd(v472, uAddend[0], puResult) < 0 )
                              {
                                goto LABEL_678;
                              }
                              v473 = 0LL;
                              v774[0] = puResult[0];
                              v784 = 0LL;
                              LODWORD(v798) = 0;
                              v776 = 0LL;
                              v777 = 0LL;
                              v799[0] = 0;
                              v778 = 0LL;
                              ullAddend[0] = 0;
                              v790 = 0LL;
                              v786 = 0LL;
                              v800 = __rdtsc();
                              v810 = 8;
                              v474 = RtlUIntAdd(8u, v805[1], &v810);
                              if ( v474 >= 0 )
                              {
                                v476 = (v810 + 7) & 0xFFFFFFF8;
                                if ( v476 < v810 )
                                {
                                  goto LABEL_678;
                                }
                                v810 = (v810 + 7) & 0xFFFFFFF8;
                                v477 = v476;
                                v478 = GetProcessHeap();
                                v479 = HeapAlloc(v478, 8u, v477);
                                v804 = (ULONGLONG)v479;
                                if ( !v479 )
                                {
                                  goto LABEL_678;
                                }
                                dwBytes = (ULONGLONG)v479;
                                *v479 = v805[0];
                                v480 = RtlULongLongAdd((ULONGLONG)v479, 4uLL, &dwBytes);
                                v787 = v481;
                                v474 = v480;
                                v782 = (ULONGLONG)v42;
                                v836[0] = (ULONGLONG)v41;
                                if ( v480 < 0
                                  || (v482 = dwBytes,
                                      *(_DWORD *)dwBytes = v805[1],
                                      v483 = RtlULongLongAdd(v482, 4uLL, &dwBytes),
                                      v787 = v484,
                                      v474 = v483,
                                      v782 = (ULONGLONG)v42,
                                      v836[0] = (ULONGLONG)v41,
                                      v483 < 0) )
                                {
                                  v485 = GetProcessHeap();
                                  HeapFree(v485, 0, (LPVOID)v787);
                                  v475 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)(v810 + v484 - 8) = v800;
                                  memcpy_0((void *)dwBytes, (const void *)v806, v805[1]);
                                  v473 = (unsigned __int8 *)v804;
                                  v475 = v810;
                                  v784 = v804;
                                  LODWORD(v798) = v810;
                                  v782 = (ULONGLONG)v42;
                                  v836[0] = (ULONGLONG)v41;
                                }
                              }
                              v486 = v474 | 0x10000000;
                              if ( v486 < 0 )
                              {
                                goto LABEL_639;
                              }
                              v773 = 0LL;
                              if ( v473 )
                              {
                                v487 = v475;
                                if ( !v475
                                  || (*(_QWORD *)&ullAddend[1] = v475 + 8LL,
                                      (v800 = (SIZE_T)DirectUI::HAlloc(*(DirectUI **)&ullAddend[1])) == 0) )
                                {
                                  v486 = -805306367;
LABEL_640:
                                  v588 = GetProcessHeap();
                                  HeapFree(v588, 0, v473);
LABEL_641:
                                  v589 = v776;
                                  if ( v776 )
                                  {
                                    v590 = (void *)*((_QWORD *)v776 + 1);
                                    if ( v590 )
                                    {
                                      v591 = GetProcessHeap();
                                      HeapFree(v591, 0, v590);
                                      v589[1] = 0LL;
                                    }
                                    v592 = (void *)v589[3];
                                    if ( v592 )
                                    {
                                      v593 = GetProcessHeap();
                                      HeapFree(v593, 0, v592);
                                      v589[3] = 0LL;
                                    }
                                    v594 = (void *)v589[5];
                                    if ( v594 )
                                    {
                                      v595 = GetProcessHeap();
                                      HeapFree(v595, 0, v594);
                                      v589[5] = 0LL;
                                    }
                                    v596 = GetProcessHeap();
                                    HeapFree(v596, 0, v589);
                                  }
                                  v597 = v777;
                                  if ( v777 )
                                  {
                                    v598 = GetProcessHeap();
                                    HeapFree(v598, 0, v597);
                                  }
                                  v599 = v778;
                                  if ( v778 )
                                  {
                                    v600 = GetProcessHeap();
                                    HeapFree(v600, 0, v599);
                                  }
                                  v601 = v790;
                                  if ( v790 )
                                  {
                                    v602 = (void *)*((_QWORD *)v790 + 1);
                                    if ( v602 )
                                    {
                                      v603 = GetProcessHeap();
                                      HeapFree(v603, 0, v602);
                                      v601[1] = 0LL;
                                    }
                                    v604 = (void *)v601[3];
                                    if ( v604 )
                                    {
                                      v605 = GetProcessHeap();
                                      HeapFree(v605, 0, v604);
                                      v601[3] = 0LL;
                                    }
                                    v606 = (void *)v601[5];
                                    if ( v606 )
                                    {
                                      v607 = GetProcessHeap();
                                      HeapFree(v607, 0, v606);
                                      v601[5] = 0LL;
                                    }
                                    v608 = GetProcessHeap();
                                    HeapFree(v608, 0, v601);
                                  }
                                  v609 = v786;
                                  if ( v786 )
                                  {
                                    v610 = GetProcessHeap();
                                    HeapFree(v610, 0, v609);
                                  }
                                  if ( v486 >= 0 )
                                  {
                                    if ( LODWORD(v814[0]) )
                                    {
                                      v611 = (_DWORD *)v814[1];
                                      if ( v814[1] )
                                      {
                                        v795 = v814[1];
                                        if ( RtlULongLongAdd(v814[1], 4uLL, &v795) >= 0 )
                                        {
                                          v614 = (int *)v795;
                                          if ( !*v611 )
                                          {
                                            v614 = 0LL;
                                          }
                                          if ( *v611 == 4 && *v614 >= 0 && v611 && LODWORD(v814[0]) > v613 )
                                          {
                                            v773 = (ULONGLONG)v611;
                                            v615 = 0;
                                            while ( RtlULongLongAdd(v612, 4uLL, &v773) >= 0
                                                 && RtlULongLongAdd(v773, v616, &v773) >= 0 )
                                            {
                                              v612 = v773;
                                              v615 += v617;
                                              if ( v615 >= v617 )
                                              {
                                                RtlULongLongAdd(v773, 4uLL, &v773);
                                                goto LABEL_678;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_678;
                                }
                                v488 = 0;
                                v780 = 0;
                                v489 = 0LL;
                                if ( v487 )
                                {
                                  do
                                  {
                                    v488 ^= v473[v489++];
                                  }
                                  while ( v489 < v487 );
                                  v780 = v488;
                                }
                                v490 = v800;
                                dwBytes = v800;
                                v835 = 0xC81ECB17B1B54A58uLL;
                                uAugend[0] = 0;
                                v491 = -1;
                                v492 = v473;
                                v785[0] = 0;
                                v493 = 0;
                                v494 = v798 & 7;
                                if ( (v798 & 7) != 0 )
                                {
                                  v495 = 0;
                                  v496 = 0;
                                  puResult[0] = 0;
                                  v497 = 56;
                                  do
                                  {
                                    v498 = *v492++;
                                    if ( v495 >= 4 )
                                    {
                                      v496 |= v498 << v497;
                                    }
                                    else
                                    {
                                      v493 |= v498 << (v497 - 32);
                                    }
                                    v497 -= 8;
                                    v495 = puResult[0] + 1;
                                    v785[0] = v496;
                                    uAugend[0] = v493;
                                    puResult[0] = v495;
                                  }
                                  while ( (int)v495 < (int)v494 );
                                  v499 = (_BYTE *)dwBytes;
                                  v493 ^= 0xB17A307A;
                                  v500 = v496 ^ 0x42F6B18D;
                                  pcchLength = (size_t)v492;
                                  v782 = (ULONGLONG)v42;
                                  v501 = 0;
                                  v836[0] = (ULONGLONG)v41;
                                  v502 = v493;
                                  v784 = (ULONGLONG)v473;
                                  v503 = v500;
                                  do
                                  {
                                    v795 = (ULONGLONG)(v499 + 1);
                                    if ( v501 >= 4 )
                                    {
                                      v503 = __ROL4__(v503, 8);
                                      v504 = v503;
                                    }
                                    else
                                    {
                                      v502 = __ROL4__(v502, 8);
                                      v504 = v502;
                                    }
                                    *v499 = v504;
                                    ++v501;
                                    v499 = (_BYTE *)v795;
                                  }
                                  while ( v501 < (int)v494 );
                                  v492 = (unsigned __int8 *)pcchLength;
                                  v490 = v795;
                                  dwBytes = v795;
                                  v488 = v780;
                                  if ( v494 <= 4 )
                                  {
                                    v491 = 0;
                                    if ( v494 >= 4 )
                                    {
                                      goto LABEL_592;
                                    }
                                    v493 = v493 >> (8 * (4 - v494)) << (8 * (4 - v494));
                                  }
                                  else
                                  {
                                    v491 = v500 >> (8 * (8 - v494)) << (8 * (8 - v494));
                                  }
                                  v490 = dwBytes;
                                }
LABEL_592:
                                v795 = (unsigned __int64)(unsigned int)v798 >> 3;
                                if ( v795 )
                                {
                                  v505 = v795;
                                  v506 = (_BYTE *)(v490 + 7);
                                  v507 = uAugend[0];
                                  v508 = v492 + 2;
                                  v509 = WORD2(v835);
                                  uAddend[0] = 19032;
                                  puResult[0] = WORD1(v835);
                                  v510 = v785[0];
                                  do
                                  {
                                    v511 = v508[1] | ((*v508 | ((*(v508 - 1) | (*(v508 - 2) << 8)) << 8)) << 8);
                                    v512 = v508[5] | ((v508[4] | ((v508[3] | (v508[2] << 8)) << 8)) << 8);
                                    v795 = (ULONGLONG)(v508 + 8);
                                    v513 = v512 ^ v491;
                                    v514 = v493 ^ v511 ^ (v513 - 19032);
                                    v515 = (__ROR4__(v514 ^ HIDWORD(v835), 7) + WORD1(v835) * __ROR4__(v514, 15)) ^ v513;
                                    v516 = (v509 * __ROR4__(v515 - 1313519016, 9) - __ROR4__(v515, 10)) ^ v514 ^ HIDWORD(v835);
                                    v517 = (__ROL4__(v516, 5) + HIWORD(v835) * __ROL4__(v516 ^ v509, 4)) ^ v515;
                                    v518 = (HIDWORD(v835) - (v517 ^ 0xB1B54A58)) ^ v516;
                                    v519 = (WORD1(v835) * (v518 - 19032) - (v518 >> 6)) ^ v517;
                                    v520 = (19032 * (v509 ^ __ROR4__(v519, 15))) ^ v518;
                                    v521 = (v509 * (HIWORD(v835) + __ROR4__(~v520, 3))) ^ v519;
                                    v522 = (v521 - 19032 - HIDWORD(v835)) ^ v520;
                                    v523 = (puResult[0] * (v522 ^ HIWORD(v835))) ^ __ROR4__(v522, 10) ^ v521;
                                    v524 = __ROR4__(v523, 3) ^ (v509 * __ROL4__(v523 ^ 0x4A58, 6)) ^ v522;
                                    v525 = (19032 * (__ROR4__(v524, 15) - HIWORD(v835))) ^ v523;
                                    v526 = (v525 >> 15) ^ (19032 * __ROL4__(v525 - v509, 3)) ^ (v525 >> 1) ^ (19032 * (v525 ^ HIWORD(v835))) ^ v524;
                                    v527 = (WORD1(v835) * (v526 - v509) - (v526 >> 13)) ^ v525;
                                    v528 = __ROR4__(v527, 11) ^ (v509 * __ROR4__(-1313519016 - v527, 9)) ^ v526;
                                    v529 = (v528 - HIWORD(v835) + 1313519016) ^ v527;
                                    v530 = (19032 * (puResult[0] ^ v529) - __ROR4__(v529, 7)) ^ v528;
                                    v531 = (WORD1(v835) * __ROL4__(v530 ^ HIWORD(v835), 4) - __ROR4__(v530, 16)) ^ v529;
                                    v532 = (__ROR4__(v531, 4) + v509 * __ROR4__(-1313519016 - v531, 10)) ^ v530;
                                    v533 = __ROR4__(v532, 9) ^ (HIWORD(v835) * __ROR4__(v532 + 1313519016, 4)) ^ v531;
                                    v534 = (19032 * __ROL4__(v533 ^ HIDWORD(v835), 8) - __ROL4__(v533, 2)) ^ v532;
                                    v535 = (WORD1(v835) * __ROR4__(HIDWORD(v835) - v534, 11) - __ROR4__(v534, 12)) ^ v533;
                                    v536 = (v535 >> 8) ^ (v509 * (v535 ^ WORD1(v835))) ^ v534;
                                    v508 = (unsigned __int8 *)v795;
                                    v537 = v536 ^ HIDWORD(v835) ^ v535 ^ 0xB1B54A58;
                                    v538 = v507 ^ v536;
                                    *(v506 - 4) = v538;
                                    v539 = v510 ^ v537;
                                    *v506 = v539;
                                    v507 = v511;
                                    v540 = __ROR4__(v538, 8);
                                    v510 = v512;
                                    *(v506 - 5) = v540;
                                    v506 += 8;
                                    v541 = __ROR4__(v539, 8);
                                    *(v506 - 9) = v541;
                                    v542 = __ROR4__(v540, 8);
                                    *(v506 - 14) = v542;
                                    v543 = __ROR4__(v541, 8);
                                    *(v506 - 10) = v543;
                                    v544 = __ROR4__(v542, 8);
                                    v545 = __ROR4__(v543, 8);
                                    *(v506 - 15) = v544;
                                    *(v506 - 11) = v545;
                                    v491 = __ROR4__(v545, 8);
                                    v493 = __ROR4__(v544, 8);
                                    --v505;
                                  }
                                  while ( v505 );
                                  v488 = v780;
                                  v5 = Size;
                                  v41 = (void *)v836[0];
                                  v42 = (void *)v782;
                                  v473 = (unsigned __int8 *)v784;
                                }
                                v546 = (const void *)v800;
                                *(_QWORD *)(v800 + (unsigned int)v798) = v488;
                                v834 = 160LL;
                                v547 = GetProcessHeap();
                                v548 = (unsigned int *)HeapAlloc(v547, 8u, 0x30uLL);
                                v549 = 0LL;
                                if ( v548 )
                                {
                                  *v548 = ullAddend[1];
                                  v561 = GetProcessHeap();
                                  v562 = HeapAlloc(v561, 8u, ullAddend[1]);
                                  if ( v562 )
                                  {
                                    *((_QWORD *)v548 + 1) = v562;
                                    memcpy_0(v562, v546, ullAddend[1]);
                                    v548[4] = 160;
                                    v563 = GetProcessHeap();
                                    v564 = HeapAlloc(v563, 8u, 0xA0uLL);
                                    if ( v564 )
                                    {
                                      *((_QWORD *)v548 + 3) = v564;
                                      *v564 = xmmword_180824A80[0];
                                      v564[1] = xmmword_180824A80[1];
                                      v564[2] = xmmword_180824A80[2];
                                      v564[3] = xmmword_180824A80[3];
                                      v564[4] = xmmword_180824A80[4];
                                      v564[5] = xmmword_180824A80[5];
                                      v564[6] = xmmword_180824A80[6];
                                      v564[7] = xmmword_180824A80[7];
                                      v564[8] = xmmword_180824A80[8];
                                      v564[9] = xmmword_180824A80[9];
                                      v548[8] = 8;
                                      v565 = GetProcessHeap();
                                      v566 = HeapAlloc(v565, 8u, 8uLL);
                                      v550 = 0;
                                      if ( v566 )
                                      {
                                        *((_QWORD *)v548 + 5) = v566;
                                        *v566 = qword_180824B28;
                                        v773 = 0LL;
                                        goto LABEL_599;
                                      }
                                    }
                                  }
                                  v550 = -1073741801;
                                  v795 = *((_QWORD *)v548 + 1);
                                  if ( v795 )
                                  {
                                    v567 = GetProcessHeap();
                                    HeapFree(v567, 0, (LPVOID)v795);
                                    *((_QWORD *)v548 + 1) = 0LL;
                                  }
                                  v795 = *((_QWORD *)v548 + 3);
                                  if ( v795 )
                                  {
                                    v568 = GetProcessHeap();
                                    HeapFree(v568, 0, (LPVOID)v795);
                                    *((_QWORD *)v548 + 3) = 0LL;
                                  }
                                  v795 = *((_QWORD *)v548 + 5);
                                  if ( v795 )
                                  {
                                    v569 = GetProcessHeap();
                                    HeapFree(v569, 0, (LPVOID)v795);
                                    *((_QWORD *)v548 + 5) = 0LL;
                                  }
                                  v570 = GetProcessHeap();
                                  HeapFree(v570, 0, v548);
                                  v549 = v773;
                                }
                                else
                                {
                                  v550 = -1073741801;
                                }
                                v548 = (unsigned int *)v549;
LABEL_599:
                                v776 = v548;
                                v551 = GetProcessHeap();
                                HeapFree(v551, 0, (LPVOID)v800);
                                v552 = v773;
                                if ( v773 )
                                {
                                  v795 = *(_QWORD *)(v773 + 8);
                                  if ( v795 )
                                  {
                                    v553 = GetProcessHeap();
                                    HeapFree(v553, 0, (LPVOID)v795);
                                    v552 = v773;
                                    *(_QWORD *)(v773 + 8) = 0LL;
                                  }
                                  v795 = *(_QWORD *)(v552 + 24);
                                  if ( v795 )
                                  {
                                    v554 = GetProcessHeap();
                                    HeapFree(v554, 0, (LPVOID)v795);
                                    v552 = v773;
                                    *(_QWORD *)(v773 + 24) = 0LL;
                                  }
                                  v795 = *(_QWORD *)(v552 + 40);
                                  if ( v795 )
                                  {
                                    v555 = GetProcessHeap();
                                    HeapFree(v555, 0, (LPVOID)v795);
                                    *(_QWORD *)(v773 + 40) = 0LL;
                                  }
                                  v556 = GetProcessHeap();
                                  HeapFree(v556, 0, (LPVOID)v773);
                                  v776 = v548;
                                }
                                v486 = v550 | 0x10000000;
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v557 = *v548;
                                dwBytes = (ULONGLONG)v548;
                                uAugend[0] = 4;
                                v558 = RtlUIntAdd(4u, v557, uAugend);
                                if ( v558 >= 0 )
                                {
                                  v558 = RtlUIntAdd(uAugend[0], v559, uAugend);
                                  if ( v558 >= 0 )
                                  {
                                    v558 = RtlUIntAdd(uAugend[0], v548[4], uAugend);
                                    if ( v558 >= 0 )
                                    {
                                      v558 = RtlUIntAdd(uAugend[0], v560, uAugend);
                                      if ( v558 >= 0 )
                                      {
                                        v558 = RtlUIntAdd(uAugend[0], v548[8], uAugend);
                                        if ( v558 >= 0 )
                                        {
                                          puResult[0] = uAugend[0];
                                          v571 = uAugend[0];
                                          v572 = GetProcessHeap();
                                          v573 = HeapAlloc(v572, 8u, v571);
                                          *(_QWORD *)&ullAddend[1] = v573;
                                          if ( !v573 )
                                          {
LABEL_714:
                                            v486 = -805306345;
                                            goto LABEL_639;
                                          }
                                          v836[0] = (ULONGLONG)v573;
                                          *v573 = *(_DWORD *)dwBytes;
                                          v574 = RtlULongLongAdd((ULONGLONG)v573, 4uLL, v836);
                                          v784 = v576;
                                          v548 = (unsigned int *)v575;
                                          v776 = v575;
                                          v558 = v574;
                                          if ( v574 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          memcpy_0((void *)v836[0], v575[1], *(unsigned int *)v575);
                                          v558 = RtlULongLongAdd(v836[0], *v548, v836);
                                          v784 = *(_QWORD *)&ullAddend[1];
                                          v776 = v548;
                                          if ( v558 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          v577 = v836[0];
                                          *(_DWORD *)v836[0] = v548[4];
                                          v578 = RtlULongLongAdd(v577, 4uLL, v836);
                                          v784 = v579;
                                          v558 = v578;
                                          v776 = v548;
                                          if ( v578 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          memcpy_0((void *)v836[0], *((const void **)v548 + 3), v548[4]);
                                          v558 = RtlULongLongAdd(v836[0], v548[4], v836);
                                          v784 = *(_QWORD *)&ullAddend[1];
                                          v776 = v548;
                                          if ( v558 < 0 )
                                          {
                                            goto LABEL_634;
                                          }
                                          v580 = v836[0];
                                          *(_DWORD *)v836[0] = v548[8];
                                          v581 = RtlULongLongAdd(v580, 4uLL, v836);
                                          v784 = v582;
                                          v558 = v581;
                                          v776 = v548;
                                          if ( v581 < 0
                                            || (memcpy_0((void *)v836[0], *((const void **)v548 + 5), v548[8]),
                                                v558 = RtlULongLongAdd(v836[0], v548[8], v836),
                                                v776 = v548,
                                                v784 = *(_QWORD *)&ullAddend[1],
                                                v558 < 0) )
                                          {
LABEL_634:
                                            v583 = GetProcessHeap();
                                            HeapFree(v583, 0, (LPVOID)v784);
                                          }
                                          else
                                          {
                                            v777 = *(LPVOID *)&ullAddend[1];
                                            v799[0] = puResult[0];
                                            v776 = v548;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v486 = v558 | 0x10000000;
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v813 = 8;
                                v584 = RtlUIntAdd(8u, v774[0], &v813);
                                v486 = v584 | 0x10000000;
                                if ( v584 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v587 = (v813 + 7) & 0xFFFFFFF8;
                                if ( v587 < v813 )
                                {
                                  v486 = -1073741675;
                                  goto LABEL_639;
                                }
                                v815 = (v813 + 7) & 0xFFFFFFF8;
                                v777 = v586;
                                v776 = v548;
                                v486 = RtlUIntAdd(v587, v585, &v815);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v776 = v548;
                                v777 = v624;
                                if ( !v806 )
                                {
                                  goto LABEL_690;
                                }
                                v776 = v548;
                                v777 = v624;
                                if ( v805[0] <= 1 )
                                {
                                  goto LABEL_690;
                                }
                                v625 = (UINT *)v806;
                                v773 = v806;
                                do
                                {
                                  uAddend[0] = *v625;
                                  v486 = RtlULongLongAdd((ULONGLONG)v625, 4uLL, &v773);
                                  if ( v486 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v486 = RtlULongLongAdd(v773, uAddend[0], &v773);
                                  if ( v486 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v625 = (UINT *)v773;
                                }
                                while ( v626 + v627 < v626 );
                                puResult[0] = *(_DWORD *)v773;
                                v486 = RtlULongLongAdd(v773, 4uLL, &v773);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                if ( !v806 || v805[0] <= 2 )
                                {
LABEL_690:
                                  v486 = -1073741811;
                                  goto LABEL_639;
                                }
                                v628 = (UINT *)v806;
                                v773 = v806;
                                do
                                {
                                  uAddend[0] = *v628;
                                  v486 = RtlULongLongAdd((ULONGLONG)v628, 4uLL, &v773);
                                  if ( v486 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v486 = RtlULongLongAdd(v773, uAddend[0], &v773);
                                  if ( v486 < 0 )
                                  {
                                    goto LABEL_639;
                                  }
                                  v628 = (UINT *)v773;
                                }
                                while ( (unsigned int)(v629 + v630) < 2 );
                                v486 = RtlULongLongAdd(v773, 4uLL, &v773);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                uAugend[0] = 4;
                                v486 = RtlUIntAdd(4u, v815, uAugend);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v486 = RtlUIntAdd(uAugend[0], v631, uAugend);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v486 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v486 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v486 = RtlUIntAdd(uAugend[0], v632, uAugend);
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
                                v634 = uAugend[0];
                                ullAddend[0] = uAugend[0];
                                if ( uAugend[0] > 0x400000 )
                                {
                                  v486 = -2147418113;
                                  goto LABEL_639;
                                }
                                v835 = v633;
                                dwBytes = (ULONGLONG)v41;
                                v836[0] = (ULONGLONG)v42;
                                v773 = (ULONGLONG)v548;
                                v635 = GetProcessHeap();
                                v636 = HeapAlloc(v635, 8u, v634);
                                if ( !v636 )
                                {
                                  goto LABEL_714;
                                }
                                v778 = v636;
                                v637 = (void *)v835;
                                if ( !v835 )
                                {
                                  v41 = (void *)dwBytes;
                                  v486 = -2147024809;
                                  v778 = v636;
                                  v776 = (LPVOID)v773;
LABEL_731:
                                  v777 = v637;
                                  goto LABEL_639;
                                }
                                v825 = v799[0];
                                v824[0] = v835;
                                v824[1] = v636;
                                v826 = v634;
                                v827 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v640 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v641 = v640(134LL, v824);
                                  v639 = ullAddend[0];
                                  v486 = v641 | 0x10000000;
                                  if ( v641 >= 0 )
                                  {
                                    v639 = v826;
                                    v642 = v473;
                                    v643 = dwBytes;
                                    v644 = v42;
                                    v645 = (void *)v773;
                                    goto LABEL_728;
                                  }
                                }
                                else
                                {
                                  v638 = GetLastError();
                                  v486 = v638;
                                  if ( v638 > 0 )
                                  {
                                    v486 = (unsigned __int16)v638 | 0x80070000;
                                  }
                                  v639 = ullAddend[0];
                                  if ( v486 >= 0 )
                                  {
                                    v486 = -2147467259;
                                  }
                                }
                                v777 = v637;
                                if ( v486 == -805306333 )
                                {
                                  v486 = -2147024774;
                                  v41 = (void *)dwBytes;
                                  v776 = (LPVOID)v773;
                                  goto LABEL_639;
                                }
                                v645 = (void *)v773;
                                v644 = v42;
                                v643 = dwBytes;
                                v642 = v473;
                                v776 = (LPVOID)v773;
                                v41 = (void *)dwBytes;
                                if ( v486 < 0 )
                                {
                                  goto LABEL_639;
                                }
LABEL_728:
                                v803 = 0LL;
                                v41 = (void *)v643;
                                v473 = v642;
                                if ( v639 < 4 )
                                {
                                  v486 = -805306306;
                                  v42 = (void *)v836[0];
LABEL_730:
                                  v776 = v645;
                                  goto LABEL_731;
                                }
                                v42 = v644;
                                v646 = *(unsigned int *)v778;
                                v785[0] = *(_DWORD *)v778;
                                *(_QWORD *)&ullAddend[1] = (char *)v778 + 4;
                                if ( (char *)v778 + 4 < v778 )
                                {
                                  v486 = -805306219;
                                  goto LABEL_730;
                                }
                                v647 = v637;
                                v777 = v637;
                                v648 = (void *)v773;
                                v776 = (LPVOID)v773;
                                if ( v639 - 4 < (unsigned int)v646 )
                                {
                                  v486 = -805306306;
LABEL_735:
                                  v776 = v648;
LABEL_736:
                                  v777 = v647;
                                  goto LABEL_639;
                                }
                                v800 = v646;
                                v794 = (LPVOID)(*(_QWORD *)&ullAddend[1] + v646);
                                if ( *(_QWORD *)&ullAddend[1] + v646 >= *(_QWORD *)&ullAddend[1]
                                  && (unsigned int)v646 < 0xFFFFFFFC )
                                {
                                  if ( v639 - ((_DWORD)v646 + 4) < 4 )
                                  {
LABEL_740:
                                    v486 = -805306306;
                                    goto LABEL_639;
                                  }
                                  v777 = v647;
                                  v776 = (LPVOID)v773;
                                  v649 = *(unsigned int *)v794;
                                  v650 = (char *)v794 + 4;
                                  LODWORD(v798) = *(_DWORD *)v794;
                                  if ( (char *)v794 + 4 < v794 )
                                  {
                                    goto LABEL_860;
                                  }
                                  puResult[0] = v646 + 8;
                                  if ( (int)v646 + 8 < (unsigned int)(v646 + 4) )
                                  {
                                    goto LABEL_861;
                                  }
                                  if ( v639 - puResult[0] < (unsigned int)v649 )
                                  {
                                    goto LABEL_740;
                                  }
                                  v804 = v649;
                                  v777 = v647;
                                  v776 = (LPVOID)v773;
                                  if ( &v650[v649] < v650 )
                                  {
                                    goto LABEL_860;
                                  }
                                  v651 = puResult[0];
                                  puResult[0] += v649;
                                  if ( puResult[0] < v651 )
                                  {
                                    goto LABEL_861;
                                  }
                                  if ( v639 - puResult[0] < 4 )
                                  {
                                    goto LABEL_740;
                                  }
                                  v652 = *(_DWORD *)&v650[v649];
                                  ullAddend[0] = v652;
                                  v773 = (ULONGLONG)&v650[v649 + 4];
                                  v777 = v647;
                                  v776 = v648;
                                  if ( v773 < (unsigned __int64)&v650[v649] )
                                  {
LABEL_860:
                                    v486 = -805306219;
                                    goto LABEL_639;
                                  }
                                  v653 = puResult[0];
                                  puResult[0] += 4;
                                  if ( puResult[0] >= v653 )
                                  {
                                    dwBytes = (ULONGLONG)v778;
                                    v787 = (ULONGLONG)v647;
                                    if ( v639 - puResult[0] < v652 )
                                    {
                                      goto LABEL_740;
                                    }
                                    v776 = v648;
                                    uAddend[0] = puResult[0] + v652;
                                    if ( puResult[0] + v652 < puResult[0] )
                                    {
                                      v486 = -805306219;
                                      goto LABEL_736;
                                    }
                                    v778 = (LPVOID)dwBytes;
                                    v777 = v647;
                                    v784 = (ULONGLONG)v473;
                                    v836[0] = (ULONGLONG)v41;
                                    v782 = (ULONGLONG)v42;
                                    if ( v639 != uAddend[0] )
                                    {
                                      v486 = -805306306;
                                      v778 = (LPVOID)dwBytes;
                                      v776 = v648;
                                      v777 = v647;
                                      goto LABEL_639;
                                    }
                                    if ( v652 + (_DWORD)v649 + (_DWORD)v646 + 12LL != v639 )
                                    {
                                      v486 = -805306306;
LABEL_755:
                                      v778 = (LPVOID)dwBytes;
                                      v777 = (LPVOID)v787;
                                      v776 = v648;
                                      goto LABEL_639;
                                    }
                                    v654 = GetProcessHeap();
                                    v655 = HeapAlloc(v654, 8u, 0x30uLL);
                                    v835 = (ULONGLONG)v655;
                                    if ( !v655 )
                                    {
                                      v486 = -805306345;
                                      goto LABEL_755;
                                    }
                                    v656 = 0;
                                    if ( *(_QWORD *)&ullAddend[1] )
                                    {
                                      *v655 = v785[0];
                                      v657 = GetProcessHeap();
                                      v658 = HeapAlloc(v657, 8u, v800);
                                      if ( !v658 )
                                      {
                                        goto LABEL_768;
                                      }
                                      *(_QWORD *)(v835 + 8) = v658;
                                      memcpy_0(v658, *(const void **)&ullAddend[1], v800);
                                      v655 = (_DWORD *)v835;
                                      v659 = v773;
                                    }
                                    else
                                    {
                                      v659 = v773;
                                      *v655 = 0;
                                      v773 = v659;
                                      *((_QWORD *)v655 + 1) = 0LL;
                                    }
                                    v784 = (ULONGLONG)v473;
                                    v836[0] = (ULONGLONG)v41;
                                    v782 = (ULONGLONG)v42;
                                    v776 = v648;
                                    v835 = (ULONGLONG)v655;
                                    if ( v794 == (LPVOID)-4LL )
                                    {
                                      v663 = v777;
                                      v662 = v778;
                                      v655[4] = 0;
                                      *((_QWORD *)v655 + 3) = 0LL;
LABEL_766:
                                      if ( v659 )
                                      {
                                        v664 = ullAddend[0];
                                        v655[8] = ullAddend[0];
                                        v665 = v664;
                                        v795 = v664;
                                        v666 = GetProcessHeap();
                                        v667 = HeapAlloc(v666, 8u, v665);
                                        if ( !v667 )
                                        {
                                          goto LABEL_768;
                                        }
                                        *(_QWORD *)(v835 + 40) = v667;
                                        v656 = 0;
                                        memcpy_0(v667, (const void *)v773, v795);
                                        v662 = v778;
                                        v663 = v777;
                                        v655 = (_DWORD *)v835;
                                        v776 = v648;
                                        v782 = (ULONGLONG)v42;
                                        v836[0] = (ULONGLONG)v41;
                                        v784 = (ULONGLONG)v473;
                                      }
                                      else
                                      {
                                        v655[8] = 0;
                                        *((_QWORD *)v655 + 5) = 0LL;
                                      }
                                      v803 = v655;
                                      goto LABEL_778;
                                    }
                                    v655[4] = v798;
                                    v660 = GetProcessHeap();
                                    v661 = HeapAlloc(v660, 8u, v804);
                                    if ( v661 )
                                    {
                                      *(_QWORD *)(v835 + 24) = v661;
                                      v656 = 0;
                                      memcpy_0(v661, (char *)v794 + 4, v804);
                                      v655 = (_DWORD *)v835;
                                      v659 = v773;
                                      v662 = v778;
                                      v663 = v777;
                                      v776 = v648;
                                      v782 = (ULONGLONG)v42;
                                      v836[0] = (ULONGLONG)v41;
                                      v784 = (ULONGLONG)v473;
                                      goto LABEL_766;
                                    }
LABEL_768:
                                    v656 = -1073741801;
                                    v668 = v835;
                                    v795 = *(_QWORD *)(v835 + 8);
                                    if ( v795 )
                                    {
                                      v669 = GetProcessHeap();
                                      HeapFree(v669, 0, (LPVOID)v795);
                                      v668 = v835;
                                      *(_QWORD *)(v835 + 8) = 0LL;
                                    }
                                    v795 = *(_QWORD *)(v668 + 24);
                                    if ( v795 )
                                    {
                                      v670 = GetProcessHeap();
                                      HeapFree(v670, 0, (LPVOID)v795);
                                      v668 = v835;
                                      *(_QWORD *)(v835 + 24) = 0LL;
                                    }
                                    v795 = *(_QWORD *)(v668 + 40);
                                    if ( v795 )
                                    {
                                      v671 = GetProcessHeap();
                                      HeapFree(v671, 0, (LPVOID)v795);
                                      *(_QWORD *)(v835 + 40) = 0LL;
                                    }
                                    v672 = GetProcessHeap();
                                    HeapFree(v672, 0, (LPVOID)v835);
                                    v663 = v777;
                                    v662 = v778;
                                    v655 = v803;
LABEL_778:
                                    *(_QWORD *)&ullAddend[1] = v663;
                                    v800 = (SIZE_T)v41;
                                    v795 = (ULONGLONG)v648;
                                    pcchLength = (size_t)v662;
                                    v673 = 0LL;
                                    puResult[0] = v656;
                                    if ( v656 < 0 )
                                    {
                                      v790 = 0LL;
                                      v778 = v662;
                                      v776 = v648;
                                      v782 = (ULONGLONG)v42;
                                      v836[0] = (ULONGLONG)v41;
                                      v784 = (ULONGLONG)v473;
                                      v777 = v663;
                                      if ( v655 )
                                      {
                                        v674 = v803;
                                        v675 = (void *)*((_QWORD *)v803 + 1);
                                        if ( v675 )
                                        {
                                          v676 = GetProcessHeap();
                                          HeapFree(v676, 0, v675);
                                          v674[1] = 0LL;
                                        }
                                        v677 = (void *)v674[3];
                                        if ( v677 )
                                        {
                                          v678 = GetProcessHeap();
                                          HeapFree(v678, 0, v677);
                                          v674[3] = 0LL;
                                        }
                                        v679 = (void *)v674[5];
                                        if ( v679 )
                                        {
                                          v680 = GetProcessHeap();
                                          HeapFree(v680, 0, v679);
                                          v674[5] = 0LL;
                                        }
                                        v681 = GetProcessHeap();
                                        HeapFree(v681, 0, v674);
                                        v673 = 0LL;
                                        v648 = (void *)v795;
                                        v656 = puResult[0];
                                        v778 = (LPVOID)pcchLength;
                                        v790 = 0LL;
                                        v41 = (void *)v800;
                                        v777 = *(LPVOID *)&ullAddend[1];
                                        v776 = (LPVOID)v795;
                                        v782 = (ULONGLONG)v42;
                                        v836[0] = v800;
                                        v784 = (ULONGLONG)v473;
                                      }
                                    }
                                    else
                                    {
                                      v673 = v655;
                                      v790 = v655;
                                    }
                                    v486 = v656 | 0x10000000;
                                    if ( v486 >= 0 )
                                    {
                                      if ( !v673 || (pcchLength = *((_QWORD *)v673 + 1)) == 0 || !*v673 )
                                      {
                                        v486 = -805306355;
                                        goto LABEL_639;
                                      }
                                      v791 = *v673 - 8LL;
                                      v682 = v791;
                                      v795 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v791);
                                      v683 = (DirectUI *)v795;
                                      if ( !v795 )
                                      {
                                        goto LABEL_816;
                                      }
                                      v684 = pcchLength;
                                      v685 = 0;
                                      v835 = 0x7F1137FAB69605ELL;
                                      v686 = v790;
                                      *(_QWORD *)&ullAddend[1] = v682 & 7;
                                      v687 = v795;
                                      v780 = 0;
                                      v773 = pcchLength;
                                      if ( (v682 & 7) != 0 )
                                      {
                                        v801 = 0;
                                        LODWORD(v798) = 0;
                                        v688 = 0;
                                        v689 = 0;
                                        v690 = (unsigned __int8 *)v773;
                                        do
                                        {
                                          v691 = *v690++;
                                          v692 = v807;
                                          if ( (unsigned int)v689 >= 4 )
                                          {
                                            v801 |= v691 << v807;
                                          }
                                          else
                                          {
                                            v692 = v807;
                                            v688 |= v691 << (v807 - 32);
                                          }
                                          ++v689;
                                          v807 = v692 - 8;
                                          v693 = ullAddend[1];
                                        }
                                        while ( v689 < (int)ullAddend[1] );
                                        v5 = Size;
                                        v694 = v801 ^ 0x699A899C;
                                        v773 = (ULONGLONG)v690;
                                        v695 = v801 ^ 0x699A899C;
                                        LODWORD(v798) = v688;
                                        v696 = v688 ^ 0x92F65A5;
                                        uAddend[0] = 0;
                                        v697 = v688 ^ 0x92F65A5;
                                        v683 = (DirectUI *)v795;
                                        v698 = 0;
                                        v699 = (_BYTE *)v795;
                                        v776 = v648;
                                        v782 = (ULONGLONG)v42;
                                        v836[0] = (ULONGLONG)v41;
                                        v784 = (ULONGLONG)v473;
                                        do
                                        {
                                          v787 = (ULONGLONG)(v699 + 1);
                                          if ( v698 >= 4 )
                                          {
                                            v695 = __ROL4__(v695, 8);
                                            v700 = v695;
                                          }
                                          else
                                          {
                                            v697 = __ROL4__(v697, 8);
                                            v700 = v697;
                                          }
                                          *v699 = v700;
                                          ++v698;
                                          v699 = (_BYTE *)v787;
                                        }
                                        while ( v698 < (int)v693 );
                                        v685 = v780;
                                        v687 = v787;
                                        v648 = v776;
                                        if ( v693 > 4 )
                                        {
                                          v807 = v694 >> (8 * (8 - LOBYTE(ullAddend[1]))) << (8
                                                                                            * (8 - LOBYTE(ullAddend[1])));
LABEL_807:
                                          v684 = v773;
                                          goto LABEL_808;
                                        }
                                        v807 = 0;
                                        if ( v693 >= 4 )
                                        {
                                          goto LABEL_807;
                                        }
                                        v684 = v773;
                                        v696 = v696 >> (8 * (4 - LOBYTE(ullAddend[1]))) << (8
                                                                                          * (4 - LOBYTE(ullAddend[1])));
                                      }
                                      else
                                      {
                                        LODWORD(v798) = 0;
                                        v696 = 0;
                                        v807 = 0;
                                      }
LABEL_808:
                                      if ( v791 >> 3 )
                                      {
                                        v701 = HIDWORD(v835);
                                        v702 = (_BYTE *)(v687 + 7);
                                        v703 = v798;
                                        v704 = (unsigned __int8 *)(v684 + 2);
                                        v705 = v791 >> 3;
                                        uAddend[0] = HIDWORD(v835) ^ 0xAB69605E;
                                        v706 = HIDWORD(v835) ^ 0xAB69605E;
                                        v785[0] = WORD2(v835);
                                        puResult[0] = WORD1(v835);
                                        ullAddend[0] = 24670;
                                        v707 = v807;
                                        do
                                        {
                                          v708 = *(v704 - 1) | (*(v704 - 2) << 8);
                                          v709 = v704[2] << 8;
                                          v710 = *v704;
                                          v704 += 8;
                                          v711 = *(v704 - 7) | ((v710 | (v708 << 8)) << 8);
                                          v712 = v711 ^ v696;
                                          v713 = *(v704 - 3) | ((*(v704 - 4) | ((*(v704 - 5) | v709) << 8)) << 8);
                                          v714 = v706 ^ v712 ^ v713 ^ v707;
                                          v715 = (__ROL4__(v714, 10) + v785[0] * __ROL4__(v714 + 1419157410, 5)) ^ v712;
                                          v716 = (WORD1(v835) * __ROR4__(v701 + v715, 9) - __ROL4__(v715, 2)) ^ v714;
                                          v717 = (ullAddend[0] * (v716 - v785[0]) - (v716 >> 13)) ^ v715;
                                          v718 = (HIWORD(v835) * __ROL4__(v717 ^ WORD1(v835), 6) - __ROL4__(v717, 2)) ^ v716;
                                          v719 = (v701 - (v718 ^ 0xAB69605E)) ^ v717;
                                          v720 = (puResult[0] * (v719 ^ v785[0])) ^ __ROR4__(v719, 6) ^ v718;
                                          v721 = (__ROL4__(v720, 2) + ullAddend[0] * __ROR4__(v701 + v720, 15)) ^ v719;
                                          v722 = (HIWORD(v835) * __ROR4__(v721 + 1419157410, 14) - __ROL4__(v721, 8)) ^ v720;
                                          v723 = __ROR4__(v722, 10) ^ (v785[0] * __ROR4__(v722 ^ 0xAB69605E, 12)) ^ v721;
                                          v724 = (v723 >> 10) ^ (WORD1(v835) * (v723 ^ HIWORD(v835))) ^ v722;
                                          v725 = (HIWORD(v835) * (ullAddend[0] + __ROR4__(~v724, 5))) ^ v723;
                                          v726 = v724 ^ (v725 - HIWORD(v835)) ^ 0xAB69605E;
                                          v727 = ((v726 >> 2) + v785[0] * __ROL4__(HIWORD(v835) ^ v726, 2)) ^ v725;
                                          v728 = (__ROL4__(v727, 7) + WORD1(v835) * __ROR4__(v727 - v701, 6)) ^ v726;
                                          v729 = (ullAddend[0] * (v785[0] ^ v728) + __ROR4__(v728, 9)) ^ v727;
                                          v730 = (__ROL4__(v729, 7) + HIWORD(v835) * __ROL4__(WORD1(v835) ^ v729, 5)) ^ v728;
                                          v731 = v701 ^ v730 ^ v729 ^ 0xAB69605E;
                                          v732 = (v785[0] * (__ROR4__(v731, 3) - WORD1(v835))) ^ v730;
                                          v733 = (ullAddend[0] * __ROR4__(v732 - v701, 1) - __ROR4__(v732, 6)) ^ v731;
                                          v734 = (__ROL4__(v733, 14) + HIWORD(v835) * __ROL4__(v733 - 1419157410, 3)) ^ v732;
                                          v735 = (v785[0] * __ROL4__(v734 - 1419157410, 15) - __ROR4__(v734, 14)) ^ v733;
                                          v736 = (v735 >> 3) ^ (WORD1(v835) * (ullAddend[0] ^ v735)) ^ v734;
                                          v737 = v801 ^ v736;
                                          v801 = v713;
                                          v738 = v703 ^ __ROL4__(v736, 2) ^ (ullAddend[0] * __ROL4__(v701 ^ v736, 4));
                                          v703 = v711;
                                          v739 = v738 ^ v735;
                                          *(v702 - 4) = v739;
                                          *v702 = v737;
                                          v702 += 8;
                                          v740 = __ROR4__(v739, 8);
                                          *(v702 - 13) = v740;
                                          v741 = __ROR4__(v737, 8);
                                          *(v702 - 9) = v741;
                                          v742 = __ROR4__(v740, 8);
                                          *(v702 - 14) = v742;
                                          v743 = __ROR4__(v741, 8);
                                          *(v702 - 10) = v743;
                                          v744 = __ROR4__(v742, 8);
                                          v745 = __ROR4__(v743, 8);
                                          *(v702 - 15) = v744;
                                          *(v702 - 11) = v745;
                                          v707 = __ROR4__(v745, 8);
                                          v696 = __ROR4__(v744, 8);
                                          --v705;
                                        }
                                        while ( v705 );
                                        v685 = v780;
                                        v5 = Size;
                                        v41 = (void *)v836[0];
                                        v42 = (void *)v782;
                                        v473 = (unsigned __int8 *)v784;
                                        v648 = v776;
                                        v686 = v790;
                                        v683 = (DirectUI *)v795;
                                      }
                                      for ( j = 0LL; j < v791; ++j )
                                      {
                                        v685 ^= *((_BYTE *)v683 + j);
                                      }
                                      v747 = v686;
                                      v836[0] = (ULONGLONG)v777;
                                      v748 = v778;
                                      v795 = (ULONGLONG)v778;
                                      v776 = v648;
                                      v790 = v686;
                                      if ( v685 != *(_QWORD *)(v791 + pcchLength) )
                                      {
                                        DirectUI::HFree(v683, v778);
LABEL_816:
                                        v486 = -805306367;
                                        v786 = 0LL;
                                        goto LABEL_639;
                                      }
                                      v782 = (ULONGLONG)v683;
                                      v801 = 0;
                                      if ( (unsigned int)v791 >= 4 )
                                      {
                                        puResult[0] = *(_DWORD *)v683;
                                        v749 = RtlULongLongAdd((ULONGLONG)v683, 4uLL, &v782);
                                        v786 = v750;
                                        v777 = (LPVOID)v836[0];
                                        v790 = v751;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v749 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        v752 = RtlUIntAdd(0, 4u, &v801);
                                        v753 = (void *)v836[0];
                                        v749 = v752;
                                        v777 = (LPVOID)v836[0];
                                        v786 = v683;
                                        v790 = v747;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v752 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        if ( (unsigned int)v791 - v801 < 4 )
                                        {
                                          goto LABEL_824;
                                        }
                                        v785[0] = *(_DWORD *)v782;
                                        v749 = RtlULongLongAdd(v782, 4uLL, &v782);
                                        v786 = v754;
                                        v777 = (LPVOID)v836[0];
                                        v790 = v755;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v749 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        v756 = RtlUIntAdd(v801, 4u, &v801);
                                        v753 = (void *)v836[0];
                                        v749 = v756;
                                        v777 = (LPVOID)v836[0];
                                        v786 = v683;
                                        v790 = v747;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v756 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        if ( (unsigned int)v791 - v801 < v785[0] )
                                        {
LABEL_824:
                                          v778 = v748;
                                          v777 = v753;
LABEL_856:
                                          v786 = v683;
                                          v790 = v747;
                                          v776 = v648;
                                          goto LABEL_857;
                                        }
                                        v749 = RtlUIntAdd(v801, v785[0], &v801);
                                        v786 = v683;
                                        v777 = (LPVOID)v836[0];
                                        v790 = v747;
                                        v778 = v748;
                                        v776 = v648;
                                        if ( v749 < 0 )
                                        {
                                          goto LABEL_858;
                                        }
                                        Src = (LPVOID)v785[0];
                                        if ( (unsigned __int64)v683 + (unsigned int)v791 >= v785[0] + v782
                                          && (unsigned __int64)v683 + (unsigned int)v791 - v782 - v785[0] < 8 )
                                        {
                                          v786 = v683;
                                          v791 = 0LL;
                                          v749 = 0;
                                          v807 = 0;
                                          v777 = (LPVOID)v836[0];
                                          v790 = v747;
                                          v778 = v748;
                                          v776 = v648;
                                          if ( !v782 )
                                          {
LABEL_843:
                                            if ( v785[0] )
                                            {
                                              v767 = GetProcessHeap();
                                              v768 = Src;
                                              v749 = 0;
                                              v769 = (DirectUI *)HeapAlloc(v767, 8u, (SIZE_T)Src);
                                              if ( !v769 )
                                              {
                                                v749 = STATUS_NO_MEMORY;
                                                goto LABEL_858;
                                              }
                                            }
                                            else
                                            {
                                              v768 = Src;
                                              v769 = (DirectUI *)v791;
                                            }
                                            if ( v782 )
                                            {
                                              memcpy_0(v769, (const void *)v782, (size_t)v768);
                                            }
                                            LODWORD(v814[0]) = v807;
                                            v814[1] = (ULONGLONG)v769;
                                            if ( v749 < 0 || puResult[0] == LODWORD(v814[0]) )
                                            {
                                              goto LABEL_858;
                                            }
LABEL_857:
                                            v749 = STATUS_DATA_ERROR;
                                            goto LABEL_858;
                                          }
                                          v784 = v782;
                                          v749 = RtlULongLongAdd(v782, v785[0], &v802);
                                          v786 = v757;
                                          v777 = (LPVOID)v836[0];
                                          v790 = v758;
                                          v778 = v748;
                                          v776 = v648;
                                          if ( v749 >= 0 )
                                          {
                                            v759 = v784;
                                            v786 = v757;
                                            v790 = v758;
                                            v778 = v748;
                                            v776 = v648;
                                            v777 = (LPVOID)v836[0];
                                            if ( v784 < v802 )
                                            {
                                              v790 = v758;
                                              v760 = (void *)v795;
                                              v761 = v757;
                                              v786 = v757;
                                              v778 = (LPVOID)v795;
                                              v776 = v648;
                                              v777 = (LPVOID)v836[0];
                                              while ( 1 )
                                              {
                                                v803 = v760;
                                                v749 = RtlULongLongAdd(v759, 4uLL, &v795);
                                                if ( v749 < 0 )
                                                {
                                                  goto LABEL_858;
                                                }
                                                if ( v795 > v802 )
                                                {
                                                  goto LABEL_847;
                                                }
                                                v749 = RtlUIntAdd(4u, *v762, uAddend);
                                                if ( v749 < 0 )
                                                {
                                                  goto LABEL_858;
                                                }
                                                v763 = RtlULongLongAdd(v784, uAddend[0], &v800);
                                                v778 = v766;
                                                v749 = v763;
                                                v786 = v761;
                                                v790 = v765;
                                                v776 = v648;
                                                v777 = v764;
                                                if ( v763 < 0 )
                                                {
                                                  goto LABEL_858;
                                                }
                                                v759 = v800;
                                                v784 = v800;
                                                v786 = v761;
                                                v790 = v765;
                                                v776 = v648;
                                                v777 = v764;
                                                if ( v800 > v802 )
                                                {
                                                  v749 = STATUS_INVALID_PARAMETER;
                                                  v778 = v803;
                                                  goto LABEL_858;
                                                }
                                                ++v807;
                                                v760 = v803;
                                                v778 = v803;
                                                if ( v800 >= v802 )
                                                {
                                                  v786 = v761;
                                                  v790 = v765;
                                                  v778 = v803;
                                                  v776 = v648;
                                                  v777 = v764;
                                                  break;
                                                }
                                              }
                                            }
                                            if ( v759 != v802 )
                                            {
LABEL_847:
                                              v749 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_858;
                                            }
                                            goto LABEL_843;
                                          }
LABEL_858:
                                          v486 = v749 | 0x10000000;
                                          goto LABEL_639;
                                        }
                                        v778 = v748;
                                      }
                                      v777 = (LPVOID)v836[0];
                                      goto LABEL_856;
                                    }
LABEL_639:
                                    if ( !v473 )
                                    {
                                      goto LABEL_641;
                                    }
                                    goto LABEL_640;
                                  }
                                }
LABEL_861:
                                v486 = -805306219;
                                goto LABEL_735;
                              }
LABEL_678:
                              *(_QWORD *)v805 = 0LL;
                              v4 = (void *)v806;
                              if ( v806 )
                              {
                                v618 = GetProcessHeap();
                                HeapFree(v618, 0, v4);
                                v4 = 0LL;
                                v806 = 0LL;
                              }
                              v814[0] = 0LL;
                              v619 = (void *)v814[1];
                              if ( v814[1] )
                              {
                                v620 = GetProcessHeap();
                                HeapFree(v620, 0, v619);
                                v814[1] = (ULONGLONG)v4;
                              }
                              if ( v41 )
                              {
                                v621 = GetProcessHeap();
                                HeapFree(v621, 0, v41);
                              }
                              if ( v42 )
                              {
                                v622 = GetProcessHeap();
                                HeapFree(v622, 0, v42);
                              }
                              goto LABEL_686;
                            }
                          }
LABEL_30:
                          v5 = -1073741811;
                          goto LABEL_31;
                        }
LABEL_282:
                        v262 = GetProcessHeap();
                        HeapFree(v262, 0, v107);
                        goto LABEL_283;
                      }
                    }
                    goto LABEL_459;
                  }
LABEL_458:
                  v5 = -805306219;
                  goto LABEL_386;
                }
              }
            }
LABEL_459:
            v5 = -805306219;
            v776 = v293;
            goto LABEL_318;
          }
          v198 = puResult[0];
          *v195 = dwBytes;
          uAugend[0] = v198;
          v199 = GetProcessHeap();
          v200 = HeapAlloc(v199, 8u, (unsigned int)dwBytes);
          if ( v200 )
          {
            v202 = v835;
            *(_QWORD *)(v835 + 8) = v200;
            v203 = *(void **)(v202 + 8);
            v835 = v202;
            memcpy_0(v203, Src, (unsigned int)dwBytes);
            puResult[0] = v198;
            v204 = v835;
            dwBytes = (ULONGLONG)v107;
            *(_DWORD *)(v835 + 16) = 160;
            v205 = GetProcessHeap();
            v206 = HeapAlloc(v205, 8u, 0xA0uLL);
            if ( !v206 )
            {
LABEL_215:
              v196 = -1073741801;
              v210 = v835;
              pcchLength = *(_QWORD *)(v835 + 8);
              if ( pcchLength )
              {
                v211 = GetProcessHeap();
                HeapFree(v211, 0, (LPVOID)pcchLength);
                v210 = v835;
                *(_QWORD *)(v835 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v210 + 24);
              if ( pcchLength )
              {
                v212 = GetProcessHeap();
                HeapFree(v212, 0, (LPVOID)pcchLength);
                v210 = v835;
                *(_QWORD *)(v835 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v210 + 40);
              if ( pcchLength )
              {
                v213 = GetProcessHeap();
                HeapFree(v213, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v835 + 40) = 0LL;
              }
              v214 = GetProcessHeap();
              HeapFree(v214, 0, (LPVOID)v835);
              v197 = (void *)v773;
              goto LABEL_223;
            }
            *(_QWORD *)(v204 + 24) = v206;
            v207 = *(_OWORD **)(v204 + 24);
            uAugend[0] = puResult[0];
            *v207 = xmmword_180824A80[0];
            v207[1] = xmmword_180824A80[1];
            v207[2] = xmmword_180824A80[2];
            v207[3] = xmmword_180824A80[3];
            v207[4] = xmmword_180824A80[4];
            v207[5] = xmmword_180824A80[5];
            v207[6] = xmmword_180824A80[6];
            v207[7] = xmmword_180824A80[7];
            v207[8] = xmmword_180824A80[8];
            v207[9] = xmmword_180824A80[9];
            *(_DWORD *)(v204 + 32) = 8;
            v208 = GetProcessHeap();
            v209 = HeapAlloc(v208, 8u, 8uLL);
            if ( v209 )
            {
              *(_QWORD *)(v204 + 40) = v209;
              v215 = v835;
              v196 = 0;
              **(_QWORD **)(v835 + 40) = qword_180824B28;
              v197 = (void *)v215;
              v773 = 0LL;
              goto LABEL_223;
            }
            v201 = puResult[0];
            v107 = (DirectUI *)dwBytes;
            v835 = v204;
          }
          else
          {
            v201 = v198;
          }
          uAugend[0] = v201;
          goto LABEL_215;
        }
LABEL_155:
        v107 = 0LL;
        if ( v5 >= 0 )
        {
          goto LABEL_156;
        }
        goto LABEL_32;
      }
      v108 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v785[0] = v100;
      if ( v101 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v108, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlULongLongAdd(v109, puResult[0], &dwBytes);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          v108 = (UINT *)dwBytes;
          ++v785[0];
        }
        while ( v785[0] < v110 );
        v786 = v7;
        v784 = (ULONGLONG)v6;
        v782 = (ULONGLONG)v31;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v108, 4uLL, &pullResult);
      v5 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_155;
      }
      if ( (unsigned __int64)(v111 + 2) <= ullAugend + v792[1] )
      {
        v112 = (_DWORD *)pullResult;
        *v111 = 4;
        *v112 = 4;
        ++v792[0];
        v107 = 0LL;
        goto LABEL_156;
      }
    }
    else
    {
      v102 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v785[0] = v91;
      if ( v90 )
      {
        do
        {
          LODWORD(Size) = RtlUIntAdd(4u, *v102, puResult);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          LODWORD(Size) = RtlULongLongAdd(v103, puResult[0], &dwBytes);
          v5 = Size;
          if ( (Size & 0x80000000) != 0LL )
          {
            goto LABEL_32;
          }
          v102 = (UINT *)dwBytes;
          ++v785[0];
        }
        while ( v785[0] < v104 );
        v786 = v7;
        v784 = (ULONGLONG)v6;
        v782 = (ULONGLONG)v31;
      }
      LODWORD(Size) = RtlULongLongAdd((ULONGLONG)v102, 4uLL, &pullResult);
      v5 = Size;
      if ( (Size & 0x80000000) != 0LL )
      {
        goto LABEL_142;
      }
      if ( (unsigned __int64)(v105 + 2) <= ullAugend + v792[1] )
      {
        v106 = (_DWORD *)pullResult;
        *v105 = 4;
        *v106 = v100;
        v101 = v792[0];
LABEL_133:
        v792[0] = ++v101;
        goto LABEL_143;
      }
    }
LABEL_73:
    v5 = -1073741789;
    goto LABEL_31;
  }
  v802 = 0LL;
  LODWORD(v4) = 0;
  v5 = -2147024882;
LABEL_865:
  v623 = uAddend[0];
LABEL_866:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v802);
  if ( v5 >= 0 )
  {
    if ( v623 == 4 )
    {
      v1 = *v819;
      goto LABEL_878;
    }
    goto LABEL_874;
  }
  if ( v5 != -805306316 )
  {
    if ( v5 == -805306139 || v5 == -1073425151 )
    {
      v808 = -1073418201;
      goto LABEL_878;
    }
    if ( v5 == -805306306 )
    {
      v808 = -1073418200;
      goto LABEL_878;
    }
    v808 = v5;
    if ( v5 != -2147024774 )
    {
      goto LABEL_878;
    }
LABEL_874:
    v808 = -1073418210;
    goto LABEL_878;
  }
  v808 = -1073418222;
LABEL_878:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v819);
  if ( v808 < (int)v4 )
  {
    return (unsigned int)v4;
  }
  result = 1LL;
  if ( v1 != 1 )
  {
    return (unsigned int)v4;
  }
  return result;
}
