/*
 * XREFs of ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ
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

bool SecureBootToastHelper::IsNotifyingUserSecureBootOff(void)
{
  void *v0; // r12
  int v1; // edi
  UINT v2; // r13d
  void *v3; // rbx
  int v5; // r14d
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r13
  NTSTATUS v12; // eax
  UINT v13; // r9d
  NTSTATUS v14; // eax
  UINT v15; // r11d
  NTSTATUS v16; // eax
  UINT v17; // r11d
  NTSTATUS v18; // eax
  UINT v19; // r11d
  NTSTATUS v20; // eax
  size_t v21; // rdx
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  UINT v24; // r11d
  int v25; // r9d
  NTSTATUS v26; // eax
  int v27; // r9d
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
  void *v38; // rsi
  HANDLE v39; // rax
  HANDLE v40; // rax
  HANDLE v41; // rax
  void *v42; // r12
  void *v43; // r15
  HANDLE v44; // rax
  _OWORD *v45; // rax
  HANDLE v46; // rax
  _QWORD *v47; // rax
  void *v48; // r13
  NTSTATUS v49; // eax
  int v50; // r10d
  NTSTATUS v51; // eax
  int v52; // r10d
  NTSTATUS v53; // eax
  int v54; // r10d
  UINT v55; // esi
  HANDLE v56; // rax
  void *v57; // rax
  UINT v58; // r10d
  _DWORD *v59; // r11
  _DWORD *v60; // rax
  UINT v61; // r11d
  __int64 v62; // r11
  UINT v63; // r9d
  NTSTATUS v64; // eax
  UINT v65; // r11d
  UINT v66; // r10d
  UINT *v67; // rax
  UINT v68; // edx
  UINT v69; // r9d
  UINT v70; // r10d
  unsigned int v71; // r11d
  NTSTATUS v72; // eax
  NTSTATUS v73; // eax
  __int64 v74; // r11
  UINT v75; // r10d
  UINT *v76; // r11
  ULONGLONG v77; // r11
  NTSTATUS v78; // eax
  UINT v79; // r10d
  UINT v80; // ecx
  unsigned int v81; // r9d
  unsigned int *v82; // r11
  NTSTATUS v83; // eax
  size_t v84; // rdx
  UINT v85; // r10d
  UINT v86; // r10d
  __int64 v87; // r11
  NTSTATUS v88; // eax
  NTSTATUS v89; // eax
  _QWORD *v90; // rax
  ULONGLONG v91; // rcx
  UINT *v92; // r9
  ULONGLONG v93; // r9
  UINT v94; // r10d
  _DWORD *v95; // r9
  UINT *v96; // r9
  ULONGLONG v97; // r9
  _DWORD *v98; // r9
  __int64 v99; // r11
  void *v100; // rcx
  NTSTATUS v101; // eax
  __int64 v102; // r11
  UINT v103; // r10d
  _DWORD *v104; // rsi
  _DWORD *v105; // rax
  UINT *v106; // r9
  ULONGLONG v107; // r9
  UINT v108; // r10d
  _DWORD *v109; // r9
  UINT *v110; // r9
  ULONGLONG v111; // r9
  UINT v112; // r10d
  _DWORD *v113; // r9
  _DWORD *v114; // rax
  UINT v115; // ecx
  UINT v116; // r9d
  UINT v117; // r11d
  UINT v118; // r11d
  UINT v119; // r11d
  UINT v120; // r11d
  UINT v121; // r9d
  UINT v122; // r9d
  NTSTATUS v123; // r14d
  UINT v124; // ecx
  UINT v125; // esi
  HANDLE v126; // rax
  ULONGLONG v127; // rcx
  NTSTATUS v128; // eax
  UINT v129; // r11d
  HANDLE v130; // rax
  unsigned __int64 v131; // r14
  void *v132; // rax
  UINT v133; // r11d
  size_t v134; // rdx
  unsigned __int8 v135; // al
  unsigned __int64 v136; // rcx
  size_t v137; // rcx
  int v138; // r14d
  unsigned __int8 *v139; // r9
  int v140; // r8d
  int v141; // r14d
  char v142; // bl
  unsigned int v143; // eax
  UINT v144; // edx
  UINT v145; // ecx
  _BYTE *v146; // rdx
  unsigned int v147; // r14d
  UINT v148; // ecx
  unsigned int v149; // edi
  int v150; // esi
  char v151; // r9
  UINT v152; // r8d
  size_t v153; // rdi
  _BYTE *v154; // r15
  UINT v155; // esi
  unsigned __int8 *v156; // rdx
  int v157; // r12d
  int v158; // eax
  int v159; // r9d
  int v160; // r8d
  int v161; // r14d
  int v162; // r11d
  int v163; // edx
  int v164; // r11d
  int v165; // r14d
  int v166; // r11d
  int v167; // r14d
  unsigned int v168; // r11d
  int v169; // r14d
  int v170; // r11d
  int v171; // r14d
  int v172; // r11d
  UINT v173; // r14d
  int v174; // r11d
  unsigned int v175; // r14d
  unsigned int v176; // r11d
  int v177; // r14d
  int v178; // r11d
  int v179; // r14d
  UINT v180; // r11d
  int v181; // r14d
  int v182; // r11d
  int v183; // r14d
  int v184; // r11d
  unsigned int v185; // r14d
  int v186; // r11d
  unsigned int v187; // ecx
  int v188; // r11d
  int v189; // r14d
  int v190; // r11d
  int v191; // r14d
  int v192; // r11d
  int v193; // r14d
  int v194; // r11d
  int v195; // r14d
  HANDLE v196; // rax
  _DWORD *v197; // rax
  int v198; // r14d
  ULONGLONG v199; // rax
  UINT v200; // r14d
  HANDLE v201; // rax
  LPVOID v202; // rdx
  UINT v203; // eax
  ULONGLONG v204; // rax
  void *v205; // rcx
  ULONGLONG v206; // r14
  HANDLE v207; // rax
  LPVOID v208; // rax
  _OWORD *v209; // rcx
  HANDLE v210; // rax
  LPVOID v211; // rax
  ULONGLONG v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  ULONGLONG v217; // rdx
  HANDLE v218; // rax
  ULONGLONG v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  UINT *v224; // r9
  UINT v225; // edx
  UINT v226; // ecx
  UINT v227; // r11d
  NTSTATUS v228; // r14d
  __int64 v229; // r9
  __int64 v230; // r9
  UINT v231; // esi
  HANDLE v232; // rax
  _DWORD *v233; // rax
  NTSTATUS v234; // eax
  const void **v235; // r9
  __int64 v236; // rcx
  __int64 v237; // r9
  ULONGLONG v238; // rcx
  __int64 v239; // r9
  __int64 v240; // r10
  __int64 v241; // r9
  ULONGLONG v242; // rcx
  __int64 v243; // r9
  __int64 v244; // r10
  HANDLE v245; // rax
  NTSTATUS v246; // eax
  UINT v247; // ecx
  __int64 v248; // r9
  void *v249; // r10
  UINT v250; // eax
  __int64 v251; // r9
  void *v252; // r10
  UINT *v253; // rcx
  UINT v254; // r11d
  UINT *v255; // rcx
  int v256; // r11d
  UINT v257; // ecx
  ULONGLONG v258; // r9
  ULONGLONG v259; // r10
  UINT v260; // r11d
  UINT v261; // r14d
  HANDLE v262; // rax
  void *v263; // rax
  void *v264; // r11
  void *v265; // rax
  HANDLE v266; // rax
  _QWORD *v267; // rsi
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  _QWORD *v276; // rsi
  HANDLE v277; // rax
  HANDLE v278; // rax
  HANDLE v279; // rax
  HANDLE v280; // rax
  void *v281; // rsi
  HANDLE v282; // rax
  int v283; // r9d
  ULONGLONG v284; // r11
  int *v285; // rax
  FARPROC ProcAddress; // rax
  int v287; // eax
  unsigned int v288; // edx
  void *v289; // r9
  void *v290; // rcx
  void *v291; // rax
  ULONGLONG v292; // r8
  void *v293; // r10
  ULONGLONG v294; // r11
  signed int LastError; // eax
  void *v296; // r10
  size_t v297; // r14
  ULONGLONG v298; // r9
  SIZE_T v299; // rcx
  char *v300; // r8
  UINT v301; // ecx
  unsigned __int64 v302; // rax
  unsigned int v303; // r8d
  HANDLE v304; // rax
  _QWORD *v305; // r8
  int v306; // r14d
  HANDLE v307; // rax
  void *v308; // rcx
  ULONGLONG v309; // r9
  HANDLE v310; // rax
  void *v311; // rcx
  void *v312; // rdx
  ULONGLONG v313; // rax
  void *v314; // rcx
  size_t v315; // rax
  unsigned int v316; // r14d
  HANDLE v317; // rax
  void *v318; // rcx
  ULONGLONG v319; // rax
  HANDLE v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  unsigned int *v324; // r9
  _QWORD *v325; // rsi
  void *v326; // r14
  HANDLE v327; // rax
  void *v328; // r14
  HANDLE v329; // rax
  void *v330; // r14
  HANDLE v331; // rax
  HANDLE v332; // rax
  char v333; // r14
  UINT *v334; // r11
  UINT v335; // eax
  SIZE_T v336; // r9
  void *v337; // r10
  size_t v338; // rcx
  int v339; // r11d
  unsigned __int8 *v340; // rdi
  int v341; // ecx
  UINT v342; // ecx
  int v343; // ecx
  unsigned int v344; // r14d
  int v345; // ecx
  int v346; // r9d
  unsigned int v347; // ebx
  unsigned int v348; // r8d
  _BYTE *v349; // rdx
  char v350; // r10
  _BYTE *v351; // r12
  int v352; // ebx
  unsigned __int8 *v353; // r15
  int v354; // r11d
  int v355; // esi
  unsigned int v356; // r13d
  __int64 v357; // r10
  UINT v358; // eax
  int v359; // r9d
  int v360; // r8d
  int v361; // ecx
  int v362; // r9d
  int v363; // r14d
  int v364; // r8d
  int v365; // ebx
  UINT v366; // r14d
  unsigned int v367; // ebx
  UINT v368; // r14d
  int v369; // ebx
  unsigned int v370; // r14d
  UINT v371; // ebx
  int v372; // r14d
  int v373; // ebx
  UINT v374; // r14d
  int v375; // ebx
  int v376; // r14d
  unsigned int v377; // ebx
  UINT v378; // r14d
  int v379; // ebx
  UINT v380; // r14d
  int v381; // ebx
  int v382; // r14d
  UINT v383; // ebx
  int v384; // r14d
  int v385; // ebx
  UINT v386; // r14d
  int v387; // ebx
  int v388; // edx
  int v389; // ecx
  int v390; // ebx
  int v391; // edx
  int v392; // r14d
  int v393; // r14d
  int v394; // ebx
  int v395; // r14d
  int v396; // ebx
  int v397; // r14d
  int v398; // ebx
  unsigned __int64 i; // rcx
  NTSTATUS v400; // r14d
  ULONGLONG v401; // r11
  void *v402; // r9
  void *v403; // r9
  void *v404; // r10
  ULONGLONG v405; // r11
  ULONGLONG v406; // r11
  void *v407; // r9
  void *v408; // r10
  void *v409; // r10
  void *v410; // r10
  void *v411; // r9
  ULONGLONG v412; // r11
  void *v413; // rax
  ULONGLONG v414; // r9
  ULONGLONG v415; // r11
  SIZE_T v416; // r10
  ULONGLONG v417; // rcx
  UINT *v418; // rcx
  void *v419; // r10
  void *v420; // r11
  __int64 v421; // r9
  __int64 v422; // rdx
  unsigned int v423; // edx
  HANDLE v424; // rax
  void *v425; // rcx
  LPVOID v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  ULONGLONG v430; // r11
  size_t *v431; // rax
  LPVOID v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  ULONGLONG v436; // r11
  UINT *v437; // rax
  LPVOID v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r9d
  ULONGLONG v442; // r11
  ULONGLONG v443; // rax
  LPVOID v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r9d
  int v448; // r11d
  _DWORD *v449; // rax
  UINT *v450; // rcx
  int v451; // r11d
  NTSTATUS v452; // eax
  int v453; // r11d
  UINT *v454; // rax
  UINT *v455; // r9
  ULONGLONG v456; // r9
  UINT v457; // r11d
  unsigned int *v458; // r9
  unsigned int v459; // r10d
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
  int v523; // esi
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
  int v549; // esi
  HANDLE v550; // rax
  void *v551; // rax
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  HANDLE v556; // rax
  ULONGLONG v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  UINT v562; // edx
  NTSTATUS v563; // esi
  UINT v564; // r10d
  UINT v565; // r10d
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  UINT v570; // ebx
  HANDLE v571; // rax
  _DWORD *v572; // rax
  NTSTATUS v573; // eax
  const void **v574; // r9
  ULONGLONG v575; // rcx
  ULONGLONG v576; // rcx
  NTSTATUS v577; // eax
  ULONGLONG v578; // r10
  ULONGLONG v579; // rcx
  NTSTATUS v580; // eax
  ULONGLONG v581; // r10
  HANDLE v582; // rax
  NTSTATUS v583; // eax
  UINT v584; // ecx
  void *v585; // r10
  UINT v586; // eax
  HANDLE v587; // rax
  _QWORD *v588; // rbx
  void *v589; // rdi
  HANDLE v590; // rax
  void *v591; // rdi
  HANDLE v592; // rax
  void *v593; // rdi
  HANDLE v594; // rax
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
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
  _DWORD *v610; // rbx
  unsigned int v611; // r9d
  void *v612; // r10
  int *v613; // rax
  ULONGLONG v614; // rcx
  unsigned int v615; // ebx
  unsigned int v616; // r10d
  unsigned int v617; // r9d
  void *v618; // rsi
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  HANDLE v622; // rax
  HANDLE v623; // rax
  UINT v624; // ebx
  void *v625; // r10
  UINT *v626; // rcx
  unsigned int v627; // r10d
  int v628; // r11d
  UINT *v629; // rcx
  int v630; // r10d
  int v631; // r11d
  UINT v632; // ecx
  UINT v633; // r10d
  ULONGLONG v634; // r9
  UINT v635; // esi
  HANDLE v636; // rax
  void *v637; // rax
  void *v638; // rbx
  FARPROC v639; // rax
  int v640; // eax
  unsigned int v641; // edx
  unsigned __int8 *v642; // r8
  ULONGLONG v643; // r11
  void *v644; // rcx
  void *v645; // r9
  signed int v646; // eax
  SIZE_T v647; // rsi
  void *v648; // r9
  void *v649; // rbx
  UINT *v650; // rdi
  ULONGLONG v651; // r11
  UINT *v652; // rcx
  UINT v653; // eax
  unsigned int v654; // r8d
  UINT v655; // ecx
  HANDLE v656; // rax
  _QWORD *v657; // rdx
  int v658; // esi
  HANDLE v659; // rax
  void *v660; // rcx
  ULONGLONG v661; // r8
  HANDLE v662; // rax
  void *v663; // rcx
  void *v664; // rcx
  void *v665; // rax
  ULONGLONG v666; // rax
  unsigned int v667; // esi
  HANDLE v668; // rax
  void *v669; // rcx
  ULONGLONG v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  unsigned int *v675; // r11
  _QWORD *v676; // rbx
  void *v677; // rsi
  HANDLE v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  void *v681; // rsi
  HANDLE v682; // rax
  HANDLE v683; // rax
  char v684; // si
  DirectUI *v685; // r9
  size_t v686; // rdx
  unsigned __int8 v687; // al
  void *v688; // r11
  ULONGLONG v689; // r8
  int v690; // r9d
  int v691; // r14d
  unsigned __int8 *v692; // rsi
  int v693; // r10d
  int v694; // ecx
  unsigned int v695; // ecx
  UINT v696; // r10d
  UINT v697; // eax
  unsigned int v698; // esi
  int v699; // edi
  int v700; // r8d
  _BYTE *v701; // rdx
  char v702; // bl
  int v703; // r14d
  _BYTE *v704; // r12
  int v705; // ebx
  unsigned __int8 *v706; // r15
  __int64 v707; // r11
  unsigned int v708; // r13d
  int v709; // eax
  int v710; // r10d
  int v711; // r9d
  int v712; // ecx
  int v713; // r10d
  int v714; // esi
  UINT v715; // r9d
  int v716; // r8d
  UINT v717; // esi
  unsigned int v718; // r8d
  int v719; // esi
  int v720; // r8d
  unsigned int v721; // esi
  UINT v722; // r8d
  int v723; // esi
  int v724; // r8d
  UINT v725; // esi
  int v726; // r8d
  int v727; // esi
  unsigned int v728; // eax
  UINT v729; // esi
  int v730; // eax
  int v731; // esi
  int v732; // eax
  unsigned int v733; // esi
  UINT v734; // eax
  int v735; // esi
  int v736; // eax
  UINT v737; // esi
  int v738; // ecx
  UINT v739; // eax
  int v740; // edx
  int v741; // esi
  int v742; // esi
  int v743; // eax
  int v744; // esi
  int v745; // eax
  int v746; // esi
  int v747; // eax
  unsigned __int64 j; // rcx
  void *v749; // r10
  void *v750; // rdi
  NTSTATUS v751; // esi
  void *v752; // r9
  void *v753; // r10
  NTSTATUS v754; // eax
  void *v755; // r8
  void *v756; // r9
  void *v757; // r10
  NTSTATUS v758; // eax
  void *v759; // r9
  void *v760; // r10
  ULONGLONG v761; // rcx
  void *v762; // r10
  void *v763; // rdi
  UINT *v764; // rcx
  NTSTATUS v765; // eax
  void *v766; // r9
  void *v767; // r11
  void *v768; // r10
  HANDLE v769; // rax
  LPVOID v770; // rbx
  DirectUI *v771; // rdi
  int Size; // [rsp+38h] [rbp-D0h]
  int Sizea; // [rsp+38h] [rbp-D0h]
  SIZE_T Sizeb; // [rsp+38h] [rbp-D0h]
  int Sizec; // [rsp+38h] [rbp-D0h]
  void *Sized; // [rsp+38h] [rbp-D0h]
  ULONGLONG v777; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v778; // [rsp+48h] [rbp-C0h]
  UINT uAugend[2]; // [rsp+50h] [rbp-B8h] BYREF
  UINT puResult[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v781; // [rsp+60h] [rbp-A8h]
  LPVOID v782; // [rsp+68h] [rbp-A0h]
  ULONGLONG dwBytes; // [rsp+70h] [rbp-98h] BYREF
  __int64 v784; // [rsp+78h] [rbp-90h]
  LPVOID v785; // [rsp+80h] [rbp-88h]
  UINT v786[2]; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v787; // [rsp+90h] [rbp-78h] BYREF
  UINT uAddend[2]; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG v789; // [rsp+A0h] [rbp-68h]
  UINT v790[2]; // [rsp+A8h] [rbp-60h]
  LPVOID v791; // [rsp+B0h] [rbp-58h]
  ULONGLONG v792; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG pullResult; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v795; // [rsp+D0h] [rbp-38h]
  SIZE_T ullAddend; // [rsp+D8h] [rbp-30h]
  UINT v797[2]; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG ullAugend; // [rsp+E8h] [rbp-20h]
  LPVOID v799; // [rsp+F0h] [rbp-18h]
  ULONGLONG v800; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v801; // [rsp+100h] [rbp-8h] BYREF
  LPVOID Src; // [rsp+108h] [rbp+0h]
  ULONGLONG v803; // [rsp+110h] [rbp+8h] BYREF
  UINT v804[2]; // [rsp+118h] [rbp+10h]
  SIZE_T v805; // [rsp+120h] [rbp+18h] BYREF
  UINT v806; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v807; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v808; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v809; // [rsp+140h] [rbp+38h]
  UINT v810[2]; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG v811; // [rsp+150h] [rbp+48h]
  int v812; // [rsp+158h] [rbp+50h]
  int v813; // [rsp+15Ch] [rbp+54h]
  UINT v814; // [rsp+160h] [rbp+58h] BYREF
  UINT v815; // [rsp+164h] [rbp+5Ch] BYREF
  LPVOID lpMem[2]; // [rsp+168h] [rbp+60h]
  UINT v817; // [rsp+178h] [rbp+70h] BYREF
  UINT v818; // [rsp+17Ch] [rbp+74h] BYREF
  ULONGLONG v819[2]; // [rsp+180h] [rbp+78h]
  UINT v820; // [rsp+190h] [rbp+88h] BYREF
  UINT v821; // [rsp+194h] [rbp+8Ch] BYREF
  int v822; // [rsp+198h] [rbp+90h]
  UINT v823; // [rsp+19Ch] [rbp+94h]
  void *v824; // [rsp+1A0h] [rbp+98h]
  int *v825; // [rsp+1A8h] [rbp+A0h] BYREF
  UINT v826; // [rsp+1BCh] [rbp+B4h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v829[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v830; // [rsp+1F0h] [rbp+E8h]
  UINT v831; // [rsp+1F4h] [rbp+ECh]
  int v832; // [rsp+1F8h] [rbp+F0h]
  _QWORD v833[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v834; // [rsp+210h] [rbp+108h]
  UINT v835; // [rsp+214h] [rbp+10Ch]
  int v836; // [rsp+218h] [rbp+110h]
  __int64 v837; // [rsp+230h] [rbp+128h]
  __int64 v838; // [rsp+248h] [rbp+140h]
  __int64 v839; // [rsp+250h] [rbp+148h]
  ULONGLONG v840; // [rsp+260h] [rbp+158h] BYREF
  ULONGLONG v841; // [rsp+268h] [rbp+160h] BYREF
  ULONGLONG v842; // [rsp+270h] [rbp+168h] BYREF
  __int16 SystemInformation; // [rsp+278h] [rbp+170h] BYREF

  v0 = 0LL;
  v1 = 0;
  v822 = 0;
  v825 = 0LL;
  v2 = 0;
  v813 = 0;
  v823 = 0;
  v807 = 0LL;
  LODWORD(v778) = 0;
  v824 = LocalAlloc(0x40u, 4uLL);
  v3 = v824;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v807);
  if ( !v3 )
  {
    v807 = 0LL;
    v5 = -2147024882;
    goto LABEL_873;
  }
  v807 = (ULONGLONG)v3;
  ullAugend = 0LL;
  *(_OWORD *)lpMem = 0LL;
  v6 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v806 = -1;
  v812 = 56;
  if ( !v8 )
  {
    v5 = -1073741801;
    Size = -1073741801;
    goto LABEL_39;
  }
  v6 = v8;
  *v8 = xmmword_180824B30[0];
  v8[1] = *((_OWORD *)&_ImageBase + 533684);
  v8[2] = *((_OWORD *)&_ImageBase + 533685);
  v8[3] = *((_OWORD *)&_ImageBase + 533686);
  v8[4] = *((_OWORD *)&_ImageBase + 533687);
  v8[5] = *((_OWORD *)&_ImageBase + 533688);
  v8[6] = *((_OWORD *)&_ImageBase + 533689);
  v8[7] = *((_OWORD *)&_ImageBase + 533690);
  v8[8] = *((_OWORD *)&_ImageBase + 533691);
  v8[9] = *((_OWORD *)&_ImageBase + 533692);
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
  {
    v5 = -1073741801;
    v2 = 0;
    Size = -1073741801;
    goto LABEL_39;
  }
  *v10 = qword_180824B20;
  v800 = __rdtsc();
  uAugend[0] = 0;
  v12 = RtlUIntAdd(4u, 4u, puResult);
  v13 = 0;
  Size = v12;
  v5 = v12;
  if ( v12 < 0 )
  {
    v0 = v11;
LABEL_536:
    v2 = v13;
    goto LABEL_39;
  }
  v14 = RtlUIntAdd(0, puResult[0], uAugend);
  v0 = v11;
  v5 = v14 | 0x10000000;
  Size = v14 | 0x10000000;
  if ( v14 < 0 )
  {
    goto LABEL_38;
  }
  Size = RtlUIntAdd(v15, 0xA0u, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_536;
  }
  v16 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v16 | 0x10000000;
  Size = v16 | 0x10000000;
  if ( v16 < 0 )
  {
    goto LABEL_38;
  }
  Size = RtlUIntAdd(v17, v17 + 4, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_536;
  }
  v18 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v18 | 0x10000000;
  Size = v18 | 0x10000000;
  if ( v18 < 0 )
  {
    goto LABEL_38;
  }
  Size = RtlUIntAdd(v19, v19 + 4, puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_536;
  }
  v20 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v20 | 0x10000000;
  Size = v20 | 0x10000000;
  if ( v20 < 0 )
  {
    goto LABEL_38;
  }
  if ( StringCchLengthW(L"Defender-SecureBoot-Off-Notify-Enabled", v21, &pcchLength) < 0 )
  {
    goto LABEL_31;
  }
  Size = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v5 = Size;
  if ( Size < 0 )
  {
    goto LABEL_38;
  }
  v22 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v5 = v22 | 0x10000000;
  Size = v22 | 0x10000000;
  if ( v22 < 0 )
  {
    goto LABEL_38;
  }
  Size = RtlUIntAdd(4u, 4u, puResult);
  v5 = Size;
  if ( Size >= 0 )
  {
    v23 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v5 = v25 | v23;
    Size = v25 | v23;
    if ( (v25 | v23) < 0 )
    {
      goto LABEL_38;
    }
    Size = RtlUIntAdd(v24, v24, puResult);
    v5 = Size;
    if ( Size >= 0 )
    {
      v26 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
      v5 = v27 | v26;
      Size = v27 | v26;
      if ( (v27 | v26) < 0 )
      {
        goto LABEL_38;
      }
      v797[1] = uAugend[0];
      v28 = uAugend[0];
      v29 = GetProcessHeap();
      v30 = HeapAlloc(v29, 8u, v28);
      if ( !v30 )
      {
        v5 = -1073741801;
LABEL_37:
        Size = v5;
        goto LABEL_38;
      }
      ullAugend = (ULONGLONG)v30;
      v797[0] = 0;
      v791 = v11;
      v842 = (ULONGLONG)v30;
      v31 = v824;
      dwBytes = (ULONGLONG)v30;
      uAugend[0] = 8;
      v789 = (ULONGLONG)v6;
      v841 = (ULONGLONG)v824;
      Size = RtlULongLongAdd((ULONGLONG)v30, 4uLL, &pullResult);
      v5 = Size;
      if ( Size < 0 )
      {
        goto LABEL_38;
      }
      if ( v842 + 8 > ullAugend + v797[1] )
      {
        v5 = -1073741789;
        v2 = v32;
        Size = -1073741789;
        goto LABEL_39;
      }
      v34 = (_DWORD *)pullResult;
      *(_DWORD *)v842 = 4;
      *v34 = 0;
      v35 = ++v797[0];
      if ( !v33 )
      {
        goto LABEL_36;
      }
      if ( !ullAugend )
      {
        v64 = RtlUIntAdd(4u, v33, puResult);
        v65 = 0;
        Size = v64;
        v5 = v64;
        if ( v64 < 0 )
        {
          goto LABEL_179;
        }
        v5 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
        Size = v5;
        if ( v5 >= 0 )
        {
          v66 = ++v797[0];
          goto LABEL_83;
        }
        goto LABEL_38;
      }
      v67 = (UINT *)ullAugend;
      v777 = ullAugend;
      dwBytes = ullAugend;
      v790[0] = 0;
      if ( !v35 )
      {
        goto LABEL_77;
      }
      while ( 1 )
      {
        v68 = *v67;
        v799 = v6;
        Size = RtlUIntAdd(4u, v68, puResult);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_38;
        }
        Size = RtlULongLongAdd(v777, puResult[0], &dwBytes);
        v5 = Size;
        if ( Size < 0 )
        {
          v6 = v799;
          goto LABEL_38;
        }
        if ( ++v790[0] >= v70 )
        {
          break;
        }
        v67 = (UINT *)dwBytes;
        v777 = dwBytes;
      }
      v789 = (ULONGLONG)v6;
      v67 = (UINT *)dwBytes;
      v777 = dwBytes;
      v791 = v0;
      uAugend[0] = v69;
      v841 = (ULONGLONG)v31;
LABEL_77:
      Size = RtlULongLongAdd((ULONGLONG)v67, 4uLL, &pullResult);
      v5 = Size;
      if ( Size < 0 )
      {
LABEL_38:
        v2 = v778;
        goto LABEL_39;
      }
      if ( v71 + v777 + 4 > ullAugend + v797[1] )
      {
        goto LABEL_81;
      }
      *(_DWORD *)v777 = v71;
      memcpy_0((void *)pullResult, v6, v71);
      v66 = ++v797[0];
LABEL_83:
      if ( v0 )
      {
        if ( uAugend[0] )
        {
          goto LABEL_87;
        }
        goto LABEL_36;
      }
      if ( uAugend[0] )
      {
        goto LABEL_36;
      }
LABEL_87:
      if ( !ullAugend )
      {
        v72 = RtlUIntAdd(4u, uAugend[0], puResult);
        v65 = 0;
        Size = v72;
        v5 = v72;
        if ( v72 < 0 )
        {
          goto LABEL_179;
        }
        v73 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
        v75 = v797[0];
        v5 = v73;
        Size = v73;
        if ( v73 >= 0 )
        {
          goto LABEL_92;
        }
LABEL_103:
        if ( v5 >= 0 )
        {
          goto LABEL_104;
        }
        goto LABEL_38;
      }
      v76 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v790[0] = 0;
      if ( !v66 )
      {
        goto LABEL_98;
      }
      do
      {
        Size = RtlUIntAdd(4u, *v76, puResult);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_38;
        }
        v78 = RtlULongLongAdd(v77, puResult[0], &dwBytes);
        v80 = 0;
        Size = v78;
        v5 = v78;
        if ( v78 < 0 )
        {
LABEL_532:
          v2 = v80;
          goto LABEL_39;
        }
        v76 = (UINT *)dwBytes;
        ++v790[0];
      }
      while ( v790[0] < v79 );
      v791 = v0;
      v789 = (ULONGLONG)v6;
      v841 = (ULONGLONG)v31;
LABEL_98:
      Size = RtlULongLongAdd((ULONGLONG)v76, 4uLL, &pullResult);
      v5 = Size;
      if ( Size < 0 )
      {
        v74 = 0LL;
        goto LABEL_103;
      }
      if ( (unsigned __int64)v82 + v81 + 4 > ullAugend + v797[1] )
      {
        goto LABEL_81;
      }
      *v82 = v81;
      v74 = 0LL;
      if ( v0 )
      {
        memcpy_0((void *)pullResult, v0, v81);
        v74 = 0LL;
      }
      v75 = v797[0];
LABEL_92:
      v797[0] = ++v75;
LABEL_104:
      if ( ullAugend != v74 )
      {
        v92 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v790[0] = v74;
        if ( v75 )
        {
          do
          {
            Size = RtlUIntAdd(4u, *v92, puResult);
            v5 = Size;
            if ( Size < 0 )
            {
              goto LABEL_38;
            }
            Size = RtlULongLongAdd(v93, puResult[0], &dwBytes);
            v5 = Size;
            if ( Size < 0 )
            {
              goto LABEL_38;
            }
            v92 = (UINT *)dwBytes;
            ++v790[0];
          }
          while ( v790[0] < v94 );
          v791 = v0;
          v789 = (ULONGLONG)v6;
          v841 = (ULONGLONG)v31;
        }
        Size = RtlULongLongAdd((ULONGLONG)v92, 4uLL, &pullResult);
        v5 = Size;
        if ( Size < 0 )
        {
LABEL_107:
          if ( v5 >= 0 )
          {
            goto LABEL_108;
          }
          goto LABEL_38;
        }
        if ( (unsigned __int64)(v95 + 3) <= ullAugend + v797[1] )
        {
          v90 = (_QWORD *)pullResult;
          v91 = v800;
          *v95 = 8;
          *v90 = v91;
          v85 = v797[0];
          goto LABEL_115;
        }
        goto LABEL_81;
      }
      Size = RtlUIntAdd(4u, 8u, puResult);
      v5 = Size;
      if ( Size < 0 )
      {
        goto LABEL_38;
      }
      v83 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
      v85 = v797[0];
      v5 = v83;
      Size = v83;
      if ( v83 < 0 )
      {
        goto LABEL_107;
      }
LABEL_115:
      v797[0] = v85 + 1;
LABEL_108:
      if ( StringCchLengthW(L"Defender-SecureBoot-Off-Notify-Enabled", v84, &dwBytes) >= 0 )
      {
        Size = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
        v5 = Size;
        if ( Size < 0 )
        {
          goto LABEL_135;
        }
        if ( 2 * (_DWORD)dwBytes )
        {
          if ( !ullAugend )
          {
            v88 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
            v87 = 0LL;
            Size = v88;
            v5 = v88;
            if ( v88 >= 0 )
            {
              v89 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
              v86 = v797[0];
              v5 = v89;
              Size = v89;
              if ( v89 >= 0 )
              {
                v86 = v797[0] + 1;
                Size = v87;
                ++v797[0];
                v5 = v87;
              }
            }
LABEL_135:
            if ( v5 < 0 )
            {
              goto LABEL_38;
            }
            if ( ullAugend != v87 )
            {
              v106 = (UINT *)ullAugend;
              dwBytes = ullAugend;
              v790[0] = v87;
              if ( v86 )
              {
                do
                {
                  Size = RtlUIntAdd(4u, *v106, puResult);
                  v5 = Size;
                  if ( Size < 0 )
                  {
                    goto LABEL_38;
                  }
                  Size = RtlULongLongAdd(v107, puResult[0], &dwBytes);
                  v5 = Size;
                  if ( Size < 0 )
                  {
                    goto LABEL_38;
                  }
                  v106 = (UINT *)dwBytes;
                  ++v790[0];
                }
                while ( v790[0] < v108 );
                v791 = v0;
                v789 = (ULONGLONG)v6;
                v841 = (ULONGLONG)v31;
              }
              Size = RtlULongLongAdd((ULONGLONG)v106, 4uLL, &pullResult);
              v5 = Size;
              if ( Size < 0 )
              {
LABEL_139:
                if ( v5 >= 0 )
                {
                  goto LABEL_140;
                }
                goto LABEL_38;
              }
              if ( (unsigned __int64)(v109 + 2) <= ullAugend + v797[1] )
              {
                v105 = (_DWORD *)pullResult;
                *v109 = 4;
                *v105 = v102;
                v103 = v797[0];
                goto LABEL_144;
              }
              goto LABEL_81;
            }
            Size = RtlUIntAdd(4u, 4u, puResult);
            v5 = Size;
            if ( Size < 0 )
            {
              goto LABEL_38;
            }
            v101 = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
            v103 = v797[0];
            v5 = v101;
            Size = v101;
            if ( v101 < 0 )
            {
              goto LABEL_139;
            }
LABEL_144:
            v797[0] = ++v103;
LABEL_140:
            if ( ullAugend == v102 )
            {
              Size = RtlUIntAdd(4u, 4u, puResult);
              v5 = Size;
              if ( Size < 0 )
              {
                goto LABEL_38;
              }
              Size = RtlUIntAdd(v797[1], puResult[0], &v797[1]);
              v5 = Size;
              if ( Size >= 0 )
              {
                ++v797[0];
                v104 = 0LL;
LABEL_162:
                Size = RtlUIntAdd(4u, 4u, puResult);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_38;
                }
                uAugend[0] = puResult[0];
                Size = RtlUIntAdd(v115, 8u, puResult);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_38;
                }
                Size = RtlUIntAdd(v116, puResult[0], uAugend);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_174;
                }
                Size = RtlUIntAdd(v117, v117, puResult);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_38;
                }
                Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_174;
                }
                Size = RtlUIntAdd(v118, v118, puResult);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_38;
                }
                Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_174;
                }
                Size = RtlUIntAdd(v119, v119, puResult);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_38;
                }
                Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_174;
                }
                Size = RtlUIntAdd(v120, v120, puResult);
                v5 = Size;
                if ( Size < 0 )
                {
                  goto LABEL_38;
                }
                Size = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v5 = Size;
                if ( Size >= 0 )
                {
                  v121 = uAugend[0];
                  goto LABEL_176;
                }
LABEL_174:
                if ( v5 < 0 )
                {
                  goto LABEL_38;
                }
                v121 = uAddend[0];
LABEL_176:
                uAugend[0] = v121;
                v804[0] = 0;
                *(_QWORD *)v786 = 0LL;
                v781 = 0LL;
                LODWORD(v803) = 0;
                v782 = 0LL;
                LODWORD(ullAddend) = 0;
                v795 = 0LL;
                v842 = 0LL;
                v785 = 0LL;
                pcchLength = __rdtsc();
                v814 = 8;
                v123 = RtlUIntAdd(8u, v797[1], &v814);
                if ( v123 >= 0 )
                {
                  v124 = (v814 + 7) & 0xFFFFFFF8;
                  if ( v124 < v814 )
                  {
                    v5 = -805306219;
                    Size = -805306219;
LABEL_179:
                    v2 = v65;
                    goto LABEL_39;
                  }
                  v814 = (v814 + 7) & 0xFFFFFFF8;
                  v790[0] = v122;
                  v125 = v124;
                  v126 = GetProcessHeap();
                  v104 = HeapAlloc(v126, 8u, v125);
                  if ( !v104 )
                  {
                    v5 = -805306345;
                    goto LABEL_37;
                  }
                  *v104 = v797[0];
                  v777 = (ULONGLONG)v104;
                  v123 = RtlULongLongAdd((ULONGLONG)v104, 4uLL, &v777);
                  Src = v104;
                  uAugend[0] = v790[0];
                  v791 = v0;
                  v789 = (ULONGLONG)v6;
                  v841 = (ULONGLONG)v31;
                  if ( v123 < 0 )
                  {
                    goto LABEL_185;
                  }
                  v127 = v777;
                  *(_DWORD *)v777 = v797[1];
                  v128 = RtlULongLongAdd(v127, 4uLL, &v777);
                  Src = v104;
                  v123 = v128;
                  uAugend[0] = v129;
                  v791 = v0;
                  v789 = (ULONGLONG)v6;
                  v841 = (ULONGLONG)v31;
                  if ( v128 < 0 )
                  {
LABEL_185:
                    v130 = GetProcessHeap();
                    HeapFree(v130, 0, Src);
                    v65 = v804[0];
                    v104 = v785;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v104 + v814 - 8) = pcchLength;
                    memcpy_0((void *)v777, (const void *)ullAugend, v797[1]);
                    v65 = v814;
                    v804[0] = v814;
                    uAugend[0] = v790[0];
                    v785 = v104;
                    v791 = v0;
                    v789 = (ULONGLONG)v6;
                    v841 = (ULONGLONG)v31;
                  }
                }
                v5 = v123 | 0x10000000;
                Size = v5;
                if ( v5 < 0 )
                {
                  goto LABEL_289;
                }
                v777 = 0LL;
                if ( !v104 )
                {
                  v5 = -805306355;
                  goto LABEL_37;
                }
                v131 = v65;
                if ( !v65
                  || (dwBytes = v65 + 8LL,
                      v132 = DirectUI::HAlloc((DirectUI *)dwBytes),
                      v133 = 0,
                      Src = v132,
                      (v134 = (size_t)v132) == 0) )
                {
                  v5 = -805306367;
                  Size = -805306367;
LABEL_290:
                  v266 = GetProcessHeap();
                  HeapFree(v266, 0, v104);
LABEL_291:
                  v267 = *(_QWORD **)v786;
                  if ( *(_QWORD *)v786 )
                  {
                    pcchLength = *(_QWORD *)(*(_QWORD *)v786 + 8LL);
                    if ( pcchLength )
                    {
                      v268 = GetProcessHeap();
                      HeapFree(v268, 0, (LPVOID)pcchLength);
                      v267[1] = 0LL;
                    }
                    pcchLength = v267[3];
                    if ( pcchLength )
                    {
                      v269 = GetProcessHeap();
                      HeapFree(v269, 0, (LPVOID)pcchLength);
                      v267[3] = 0LL;
                    }
                    pcchLength = v267[5];
                    if ( pcchLength )
                    {
                      v270 = GetProcessHeap();
                      HeapFree(v270, 0, (LPVOID)pcchLength);
                      v267[5] = 0LL;
                    }
                    v271 = GetProcessHeap();
                    HeapFree(v271, 0, v267);
                  }
                  v272 = v781;
                  if ( v781 )
                  {
                    v273 = GetProcessHeap();
                    HeapFree(v273, 0, v272);
                  }
                  v274 = v782;
                  if ( v782 )
                  {
                    v275 = GetProcessHeap();
                    HeapFree(v275, 0, v274);
                  }
                  v276 = v795;
                  if ( v795 )
                  {
                    pcchLength = *((_QWORD *)v795 + 1);
                    if ( pcchLength )
                    {
                      v277 = GetProcessHeap();
                      HeapFree(v277, 0, (LPVOID)pcchLength);
                      v276[1] = 0LL;
                    }
                    pcchLength = v276[3];
                    if ( pcchLength )
                    {
                      v278 = GetProcessHeap();
                      HeapFree(v278, 0, (LPVOID)pcchLength);
                      v276[3] = 0LL;
                    }
                    pcchLength = v276[5];
                    if ( pcchLength )
                    {
                      v279 = GetProcessHeap();
                      HeapFree(v279, 0, (LPVOID)pcchLength);
                      v276[5] = 0LL;
                    }
                    v280 = GetProcessHeap();
                    HeapFree(v280, 0, v276);
                  }
                  v281 = (void *)v842;
                  if ( v842 )
                  {
                    v282 = GetProcessHeap();
                    HeapFree(v282, 0, v281);
                  }
                  if ( v5 < 0 )
                  {
                    goto LABEL_38;
                  }
                  if ( !LODWORD(lpMem[0]) )
                  {
                    goto LABEL_475;
                  }
                  if ( !lpMem[1] )
                  {
                    goto LABEL_36;
                  }
                  pcchLength = (size_t)lpMem[1];
                  Size = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                  v5 = Size;
                  if ( Size < 0 )
                  {
                    goto LABEL_38;
                  }
                  v285 = (int *)pcchLength;
                  if ( !v283 )
                  {
                    v285 = 0LL;
                  }
                  if ( v283 != (_DWORD)v284 )
                  {
                    goto LABEL_81;
                  }
                  v5 = *v285;
                  Size = *v285;
                  if ( *v285 == -805306333 )
                  {
                    v790[0] = -2147024774;
                  }
                  else
                  {
                    v790[0] = *v285;
                    if ( v5 != -2147024774 )
                    {
                      v790[0] = v5;
                      if ( v5 < 0 )
                      {
                        goto LABEL_38;
                      }
                    }
                  }
                  if ( LODWORD(lpMem[0]) != 6 )
                  {
LABEL_475:
                    v5 = -1073425151;
                    goto LABEL_37;
                  }
                  if ( lpMem[1] )
                  {
                    v426 = lpMem[1];
                    v777 = (ULONGLONG)lpMem[1];
                    do
                    {
                      v5 = RtlULongLongAdd((ULONGLONG)v426, v284, &v777);
                      Size = v5;
                      if ( v5 < 0 )
                      {
LABEL_533:
                        v2 = 0;
                        goto LABEL_39;
                      }
                      Size = RtlULongLongAdd(v777, v427, &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_38;
                      }
                      v426 = (LPVOID)v777;
                    }
                    while ( v428 == -1 );
                    Size = RtlULongLongAdd(v777, v284, &v777);
                    v5 = Size;
                    if ( Size < 0 )
                    {
                      goto LABEL_38;
                    }
                    v431 = (size_t *)v777;
                    if ( !v429 )
                    {
                      v431 = 0LL;
                    }
                    if ( v429 != 8 )
                    {
                      goto LABEL_81;
                    }
                    pcchLength = *v431;
                    if ( !lpMem[1] )
                    {
                      goto LABEL_36;
                    }
                    v432 = lpMem[1];
                    v777 = (ULONGLONG)lpMem[1];
                    do
                    {
                      v5 = RtlULongLongAdd((ULONGLONG)v432, v430, &v777);
                      Size = v5;
                      if ( v5 < 0 )
                      {
                        goto LABEL_533;
                      }
                      Size = RtlULongLongAdd(v777, v433, &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_38;
                      }
                      v432 = (LPVOID)v777;
                    }
                    while ( (unsigned int)(v434 + 1) < 2 );
                    Size = RtlULongLongAdd(v777, v430, &v777);
                    v5 = Size;
                    if ( Size < 0 )
                    {
                      goto LABEL_38;
                    }
                    v437 = (UINT *)v777;
                    if ( !v435 )
                    {
                      v437 = 0LL;
                    }
                    if ( v435 != (_DWORD)v436 )
                    {
                      goto LABEL_81;
                    }
                    puResult[0] = *v437;
                    if ( !lpMem[1] )
                    {
                      goto LABEL_36;
                    }
                    v438 = lpMem[1];
                    v777 = (ULONGLONG)lpMem[1];
                    do
                    {
                      v5 = RtlULongLongAdd((ULONGLONG)v438, v436, &v777);
                      Size = v5;
                      if ( v5 < 0 )
                      {
                        goto LABEL_533;
                      }
                      Size = RtlULongLongAdd(v777, v439, &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_38;
                      }
                      v438 = (LPVOID)v777;
                    }
                    while ( (unsigned int)(v440 + 1) < 3 );
                    LODWORD(ullAddend) = *(_DWORD *)v777;
                    Size = RtlULongLongAdd(v777, v436, &v777);
                    v5 = Size;
                    if ( Size < 0 )
                    {
                      goto LABEL_38;
                    }
                    v443 = v777;
                    if ( !v441 )
                    {
                      v443 = 0LL;
                    }
                    v792 = v443;
                    if ( lpMem[1] )
                    {
                      v444 = lpMem[1];
                      v777 = (ULONGLONG)lpMem[1];
                      do
                      {
                        v5 = RtlULongLongAdd((ULONGLONG)v444, v442, &v777);
                        Size = v5;
                        if ( v5 < 0 )
                        {
                          goto LABEL_533;
                        }
                        Size = RtlULongLongAdd(v777, v445, &v777);
                        v5 = Size;
                        if ( Size < 0 )
                        {
                          goto LABEL_38;
                        }
                        v444 = (LPVOID)v777;
                      }
                      while ( v446 + 1 < (unsigned int)v442 );
                      Size = RtlULongLongAdd(v777, v442, &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_38;
                      }
                      v449 = (_DWORD *)v777;
                      if ( !v447 )
                      {
                        v449 = 0LL;
                      }
                      if ( v447 == v448 )
                      {
                        LODWORD(v803) = *v449;
                        if ( !lpMem[1] )
                        {
                          goto LABEL_36;
                        }
                        v450 = (UINT *)lpMem[1];
                        v777 = (ULONGLONG)lpMem[1];
                        do
                        {
                          uAddend[0] = *v450;
                          v5 = RtlULongLongAdd((ULONGLONG)v450, 4uLL, &v777);
                          Size = v5;
                          if ( v5 < 0 )
                          {
                            goto LABEL_533;
                          }
                          v5 = RtlULongLongAdd(v777, uAddend[0], &v777);
                          Size = v5;
                          if ( v5 < 0 )
                          {
                            goto LABEL_533;
                          }
                          v450 = (UINT *)v777;
                        }
                        while ( (unsigned int)(v451 + 1) < 5 );
                        v452 = RtlULongLongAdd(v777, 4uLL, &v777);
                        v80 = 0;
                        Size = v452;
                        v5 = v452;
                        if ( v452 < 0 )
                        {
                          Size = v452;
                          goto LABEL_532;
                        }
                        v454 = (UINT *)v777;
                        if ( !v453 )
                        {
                          v454 = 0LL;
                        }
                        if ( v453 != 4 )
                        {
                          v5 = -1073741789;
LABEL_530:
                          Size = v5;
                          goto LABEL_532;
                        }
                        if ( v800 != pcchLength )
                        {
                          goto LABEL_475;
                        }
                        v80 = *v454;
                        LODWORD(v778) = *v454;
                        v823 = puResult[0];
                        if ( (unsigned int)v803 > 4 || (unsigned int)ullAddend > 4 )
                        {
                          v5 = -2147024774;
                          goto LABEL_530;
                        }
                        memcpy_0(v31, (const void *)v792, (unsigned int)ullAddend);
                        v2 = v778;
                        if ( v790[0] )
                        {
                          v5 = v790[0];
                          Size = v790[0];
                        }
                        goto LABEL_39;
                      }
LABEL_81:
                      v5 = -1073741789;
                      goto LABEL_37;
                    }
                  }
LABEL_36:
                  v5 = -1073741811;
                  goto LABEL_37;
                }
                v135 = 0;
                LOBYTE(v784) = 0;
                v136 = 0LL;
                if ( v131 )
                {
                  do
                  {
                    v135 ^= *((_BYTE *)v104 + v136++);
                  }
                  while ( v136 < v131 );
                  LOBYTE(v784) = v135;
                }
                v137 = v134;
                *(_QWORD *)uAddend = v134;
                v138 = -1;
                v840 = 0xC81ECB17B1B54A58uLL;
                Sizea = 0;
                v139 = (unsigned __int8 *)v104;
                v790[0] = 0;
                v140 = v804[0] & 7;
                if ( (v804[0] & 7) != 0 )
                {
                  v141 = 0;
                  v142 = 56;
                  v143 = 0;
                  v144 = uAugend[0];
                  do
                  {
                    v145 = *v139++;
                    uAugend[0] = v145;
                    if ( v143 >= 4 )
                    {
                      uAugend[0] <<= v142;
                      v141 |= uAugend[0];
                    }
                    else
                    {
                      uAugend[0] <<= v142 - 32;
                      v133 |= uAugend[0];
                    }
                    ++v143;
                    Sizea = v141;
                    v142 -= 8;
                    v790[0] = v133;
                  }
                  while ( (int)v143 < v140 );
                  v133 ^= 0xB17A307A;
                  uAugend[0] = v144;
                  v146 = *(_BYTE **)uAddend;
                  v147 = v141 ^ 0x42F6B18D;
                  v785 = v104;
                  puResult[0] = 0;
                  v148 = v133;
                  v135 = v784;
                  v149 = v147;
                  v150 = 0;
                  v792 = (ULONGLONG)v139;
                  v791 = v0;
                  v789 = (ULONGLONG)v6;
                  v841 = (ULONGLONG)v31;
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
                  while ( v150 < v140 );
                  v104 = v785;
                  v137 = pcchLength;
                  v139 = (unsigned __int8 *)v792;
                  *(_QWORD *)uAddend = pcchLength;
                  if ( (unsigned int)v140 <= 4 )
                  {
                    v138 = 0;
                    if ( (unsigned int)v140 < 4 )
                    {
                      v133 = v133 >> (8 * (4 - v140)) << (8 * (4 - v140));
                      v137 = *(_QWORD *)uAddend;
                    }
                  }
                  else
                  {
                    v138 = v147 >> (8 * (8 - v140)) << (8 * (8 - v140));
                    v137 = pcchLength;
                  }
                }
                v152 = v804[0];
                pcchLength = (unsigned __int64)v804[0] >> 3;
                if ( pcchLength )
                {
                  v153 = pcchLength;
                  v154 = (_BYTE *)(v137 + 7);
                  v155 = v790[0];
                  v156 = v139 + 2;
                  v157 = WORD2(v840);
                  uAddend[0] = 19032;
                  puResult[0] = WORD1(v840);
                  v158 = Sizea;
                  do
                  {
                    v159 = v156[1] | ((*v156 | ((*(v156 - 1) | (*(v156 - 2) << 8)) << 8)) << 8);
                    v160 = v156[5] | ((v156[4] | ((v156[3] | (v156[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v156 + 8);
                    v161 = v160 ^ v138;
                    v162 = v133 ^ v159 ^ (v161 - 19032);
                    v163 = __ROR4__(v162, 15);
                    v164 = HIDWORD(v840) ^ v162;
                    v165 = (__ROR4__(v164, 7) + WORD1(v840) * v163) ^ v161;
                    v166 = (v157 * __ROR4__(v165 - 1313519016, 9) - __ROR4__(v165, 10)) ^ v164;
                    v167 = (__ROL4__(v166, 5) + HIWORD(v840) * __ROL4__(v166 ^ v157, 4)) ^ v165;
                    v168 = (HIDWORD(v840) - (v167 ^ 0xB1B54A58)) ^ v166;
                    v169 = (WORD1(v840) * (v168 - 19032) - (v168 >> 6)) ^ v167;
                    v170 = (19032 * (v157 ^ __ROR4__(v169, 15))) ^ v168;
                    v171 = (v157 * (HIWORD(v840) + __ROR4__(~v170, 3))) ^ v169;
                    v172 = (v171 - 19032 - HIDWORD(v840)) ^ v170;
                    v173 = (puResult[0] * (v172 ^ HIWORD(v840))) ^ __ROR4__(v172, 10) ^ v171;
                    v174 = __ROR4__(v173, 3) ^ (v157 * __ROL4__(v173 ^ 0x4A58, 6)) ^ v172;
                    v175 = (19032 * (__ROR4__(v174, 15) - HIWORD(v840))) ^ v173;
                    v176 = (v175 >> 15) ^ (19032 * __ROL4__(v175 - v157, 3)) ^ (v175 >> 1) ^ (19032
                                                                                            * (v175 ^ HIWORD(v840))) ^ v174;
                    v177 = (WORD1(v840) * (v176 - v157) - (v176 >> 13)) ^ v175;
                    v178 = __ROR4__(v177, 11) ^ (v157 * __ROR4__(-1313519016 - v177, 9)) ^ v176;
                    v179 = (v178 + 1313519016 - HIWORD(v840)) ^ v177;
                    v180 = (19032 * (puResult[0] ^ v179) - __ROR4__(v179, 7)) ^ v178;
                    v181 = (WORD1(v840) * __ROL4__(HIWORD(v840) ^ v180, 4) - __ROR4__(v180, 16)) ^ v179;
                    v182 = (__ROR4__(v181, 4) + v157 * __ROR4__(-1313519016 - v181, 10)) ^ v180;
                    v183 = __ROR4__(v182, 9) ^ (HIWORD(v840) * __ROR4__(v182 + 1313519016, 4)) ^ v181;
                    v184 = (19032 * __ROL4__(HIDWORD(v840) ^ v183, 8) - __ROL4__(v183, 2)) ^ v182;
                    v185 = (WORD1(v840) * __ROR4__(HIDWORD(v840) - v184, 11) - __ROR4__(v184, 12)) ^ v183;
                    v186 = (v185 >> 8) ^ (v157 * (WORD1(v840) ^ v185)) ^ v184;
                    v156 = (unsigned __int8 *)pcchLength;
                    v187 = v186 ^ 0xB1B54A58;
                    v188 = v155 ^ v186;
                    *(v154 - 4) = v188;
                    v155 = v159;
                    v189 = v158 ^ HIDWORD(v840) ^ v187 ^ v185;
                    v190 = __ROR4__(v188, 8);
                    *v154 = v189;
                    v158 = v160;
                    *(v154 - 5) = v190;
                    v154 += 8;
                    v191 = __ROR4__(v189, 8);
                    *(v154 - 9) = v191;
                    v192 = __ROR4__(v190, 8);
                    *(v154 - 14) = v192;
                    v193 = __ROR4__(v191, 8);
                    *(v154 - 10) = v193;
                    v194 = __ROR4__(v192, 8);
                    v195 = __ROR4__(v193, 8);
                    *(v154 - 15) = v194;
                    *(v154 - 11) = v195;
                    v138 = __ROR4__(v195, 8);
                    v133 = __ROR4__(v194, 8);
                    --v153;
                  }
                  while ( v153 );
                  v135 = v784;
                  v6 = (void *)v789;
                  v0 = v791;
                  v31 = (void *)v841;
                  v104 = v785;
                  v152 = v804[0];
                }
                puResult[0] = uAugend[0];
                *(_QWORD *)((char *)Src + v152) = v135;
                v837 = 8LL;
                v839 = 160LL;
                v196 = GetProcessHeap();
                v197 = HeapAlloc(v196, 8u, 0x30uLL);
                v840 = (ULONGLONG)v197;
                if ( !v197 )
                {
                  v198 = -1073741801;
                  v199 = 0LL;
                  goto LABEL_229;
                }
                v200 = puResult[0];
                *v197 = dwBytes;
                uAugend[0] = v200;
                v201 = GetProcessHeap();
                v202 = HeapAlloc(v201, 8u, (unsigned int)dwBytes);
                if ( v202 )
                {
                  v204 = v840;
                  *(_QWORD *)(v840 + 8) = v202;
                  v205 = *(void **)(v204 + 8);
                  v840 = v204;
                  memcpy_0(v205, Src, (unsigned int)dwBytes);
                  puResult[0] = v200;
                  v206 = v840;
                  dwBytes = (ULONGLONG)v104;
                  *(_DWORD *)(v840 + 16) = 160;
                  v207 = GetProcessHeap();
                  v208 = HeapAlloc(v207, 8u, 0xA0uLL);
                  if ( !v208 )
                  {
LABEL_221:
                    v198 = -1073741801;
                    v212 = v840;
                    pcchLength = *(_QWORD *)(v840 + 8);
                    if ( pcchLength )
                    {
                      v213 = GetProcessHeap();
                      HeapFree(v213, 0, (LPVOID)pcchLength);
                      v212 = v840;
                      *(_QWORD *)(v840 + 8) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v212 + 24);
                    if ( pcchLength )
                    {
                      v214 = GetProcessHeap();
                      HeapFree(v214, 0, (LPVOID)pcchLength);
                      v212 = v840;
                      *(_QWORD *)(v840 + 24) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v212 + 40);
                    if ( pcchLength )
                    {
                      v215 = GetProcessHeap();
                      HeapFree(v215, 0, (LPVOID)pcchLength);
                      *(_QWORD *)(v840 + 40) = 0LL;
                    }
                    v216 = GetProcessHeap();
                    HeapFree(v216, 0, (LPVOID)v840);
                    v199 = v777;
LABEL_229:
                    v785 = v104;
                    *(_QWORD *)v786 = v199;
                    v218 = GetProcessHeap();
                    HeapFree(v218, 0, Src);
                    v219 = v777;
                    if ( v777 )
                    {
                      pcchLength = *(_QWORD *)(v777 + 8);
                      if ( pcchLength )
                      {
                        v220 = GetProcessHeap();
                        HeapFree(v220, 0, (LPVOID)pcchLength);
                        v219 = v777;
                        *(_QWORD *)(v777 + 8) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v219 + 24);
                      if ( pcchLength )
                      {
                        v221 = GetProcessHeap();
                        HeapFree(v221, 0, (LPVOID)pcchLength);
                        v219 = v777;
                        *(_QWORD *)(v777 + 24) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v219 + 40);
                      if ( pcchLength )
                      {
                        v222 = GetProcessHeap();
                        HeapFree(v222, 0, (LPVOID)pcchLength);
                        *(_QWORD *)(v777 + 40) = 0LL;
                      }
                      v223 = GetProcessHeap();
                      HeapFree(v223, 0, (LPVOID)v777);
                      v224 = *(UINT **)v786;
                      v785 = v104;
                    }
                    else
                    {
                      v224 = *(UINT **)v786;
                    }
                    v5 = v198 | 0x10000000;
                    *(_QWORD *)v790 = v104;
                    Size = v5;
                    v804[0] = uAugend[0];
                    v841 = (ULONGLONG)v224;
                    if ( v5 < 0 )
                    {
                      goto LABEL_289;
                    }
                    v225 = *v224;
                    dwBytes = (ULONGLONG)v224;
                    uAugend[0] = 4;
                    v228 = RtlUIntAdd(4u, v225, uAugend);
                    if ( v228 >= 0 )
                    {
                      v228 = RtlUIntAdd(uAugend[0], v226, uAugend);
                      if ( v228 >= 0 )
                      {
                        v228 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v229 + 16), uAugend);
                        if ( v228 >= 0 )
                        {
                          v228 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          if ( v228 >= 0 )
                          {
                            v228 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v230 + 32), uAugend);
                            if ( v228 >= 0 )
                            {
                              puResult[0] = uAugend[0];
                              v231 = uAugend[0];
                              v232 = GetProcessHeap();
                              v233 = HeapAlloc(v232, 8u, v231);
                              Src = v233;
                              if ( !v233 )
                              {
                                goto LABEL_288;
                              }
                              v840 = (ULONGLONG)v233;
                              *v233 = *(_DWORD *)dwBytes;
                              v234 = RtlULongLongAdd((ULONGLONG)v233, 4uLL, &v840);
                              v104 = *(_DWORD **)v790;
                              v228 = v234;
                              *(_QWORD *)uAddend = v236;
                              *(_QWORD *)v786 = v235;
                              uAugend[0] = v804[0];
                              v785 = *(LPVOID *)v790;
                              if ( v234 < 0 )
                              {
                                goto LABEL_253;
                              }
                              memcpy_0((void *)v840, v235[1], *(unsigned int *)v235);
                              v228 = RtlULongLongAdd(v840, *(unsigned int *)dwBytes, &v840);
                              *(_QWORD *)uAddend = Src;
                              *(_QWORD *)v786 = v237;
                              uAugend[0] = v804[0];
                              v785 = v104;
                              if ( v228 < 0 )
                              {
                                goto LABEL_253;
                              }
                              v238 = v840;
                              *(_DWORD *)v840 = *(_DWORD *)(v237 + 16);
                              v228 = RtlULongLongAdd(v238, 4uLL, &v840);
                              *(_QWORD *)uAddend = v240;
                              *(_QWORD *)v786 = v239;
                              uAugend[0] = v804[0];
                              v785 = v104;
                              if ( v228 < 0 )
                              {
                                goto LABEL_253;
                              }
                              memcpy_0((void *)v840, *(const void **)(v239 + 24), *(unsigned int *)(v239 + 16));
                              v228 = RtlULongLongAdd(v840, *(unsigned int *)(dwBytes + 16), &v840);
                              *(_QWORD *)uAddend = Src;
                              *(_QWORD *)v786 = v241;
                              uAugend[0] = v804[0];
                              v785 = v104;
                              if ( v228 < 0 )
                              {
                                goto LABEL_253;
                              }
                              v242 = v840;
                              *(_DWORD *)v840 = *(_DWORD *)(v241 + 32);
                              v228 = RtlULongLongAdd(v242, 4uLL, &v840);
                              *(_QWORD *)uAddend = v244;
                              *(_QWORD *)v786 = v243;
                              uAugend[0] = v804[0];
                              v785 = v104;
                              if ( v228 < 0
                                || (memcpy_0((void *)v840, *(const void **)(v243 + 40), *(unsigned int *)(v243 + 32)),
                                    v228 = RtlULongLongAdd(v840, *(unsigned int *)(dwBytes + 32), &v840),
                                    v227 = v804[0],
                                    *(_QWORD *)uAddend = Src,
                                    *(_QWORD *)v786 = v841,
                                    uAugend[0] = v804[0],
                                    v785 = v104,
                                    v228 < 0) )
                              {
LABEL_253:
                                v245 = GetProcessHeap();
                                HeapFree(v245, 0, *(LPVOID *)uAddend);
                                v227 = uAugend[0];
                              }
                              else
                              {
                                v781 = Src;
                                LODWORD(v803) = puResult[0];
                                *(_QWORD *)v786 = v841;
                                v785 = v104;
                              }
                            }
                          }
                        }
                      }
                    }
                    v5 = v228 | 0x10000000;
                    Size = v5;
                    if ( v5 < 0 )
                    {
                      goto LABEL_289;
                    }
                    v817 = 8;
                    v246 = RtlUIntAdd(8u, v227, &v817);
                    v5 = v246 | 0x10000000;
                    Size = v246 | 0x10000000;
                    if ( v246 < 0 )
                    {
                      goto LABEL_289;
                    }
                    v250 = (v817 + 7) & 0xFFFFFFF8;
                    if ( v250 < v817 )
                    {
                      v5 = -1073741675;
LABEL_409:
                      Size = v5;
                      goto LABEL_289;
                    }
                    v820 = (v817 + 7) & 0xFFFFFFF8;
                    v781 = v249;
                    *(_QWORD *)v786 = v248;
                    Size = RtlUIntAdd(v250, v247, &v820);
                    v5 = Size;
                    if ( Size < 0 )
                    {
                      goto LABEL_289;
                    }
                    *(_QWORD *)v786 = v251;
                    v781 = v252;
                    if ( !ullAugend )
                    {
                      goto LABEL_279;
                    }
                    *(_QWORD *)v786 = v251;
                    v781 = v252;
                    if ( v797[0] <= 1 )
                    {
                      goto LABEL_279;
                    }
                    v253 = (UINT *)ullAugend;
                    v777 = ullAugend;
                    puResult[0] = 0;
                    v785 = v104;
                    do
                    {
                      uAddend[0] = *v253;
                      Size = RtlULongLongAdd((ULONGLONG)v253, 4uLL, &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_289;
                      }
                      Size = RtlULongLongAdd(v777, uAddend[0], &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_289;
                      }
                      v253 = (UINT *)v777;
                      puResult[0] += v254;
                    }
                    while ( puResult[0] < v254 );
                    v790[0] = *(_DWORD *)v777;
                    Size = RtlULongLongAdd(v777, 4uLL, &v777);
                    v5 = Size;
                    if ( Size < 0 )
                    {
                      goto LABEL_289;
                    }
                    if ( !ullAugend || v797[0] <= 2 )
                    {
LABEL_279:
                      v5 = -1073741811;
                      goto LABEL_409;
                    }
                    v255 = (UINT *)ullAugend;
                    v777 = ullAugend;
                    puResult[0] = 0;
                    do
                    {
                      uAddend[0] = *v255;
                      Size = RtlULongLongAdd((ULONGLONG)v255, 4uLL, &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_289;
                      }
                      Size = RtlULongLongAdd(v777, uAddend[0], &v777);
                      v5 = Size;
                      if ( Size < 0 )
                      {
                        goto LABEL_289;
                      }
                      v255 = (UINT *)v777;
                      puResult[0] += v256;
                    }
                    while ( puResult[0] < 2 );
                    Size = RtlULongLongAdd(v777, 4uLL, &v777);
                    v5 = Size;
                    if ( Size < 0 )
                    {
                      goto LABEL_289;
                    }
                    uAugend[0] = 4;
                    Size = RtlUIntAdd(4u, v820, uAugend);
                    v5 = Size;
                    if ( Size < 0 )
                    {
                      goto LABEL_280;
                    }
                    Size = RtlUIntAdd(uAugend[0], v257, uAugend);
                    v5 = Size;
                    if ( Size < 0
                      || (Size = RtlUIntAdd(uAugend[0], v790[0], uAugend), v5 = Size, Size < 0)
                      || (Size = RtlUIntAdd(uAugend[0], 4u, uAugend), v5 = Size, Size < 0)
                      || (Size = RtlUIntAdd(uAugend[0], v260, uAugend), v5 = Size, Size < 0) )
                    {
LABEL_280:
                      if ( v5 < 0 )
                      {
                        goto LABEL_289;
                      }
                      v261 = v826;
                    }
                    else
                    {
                      v261 = uAugend[0];
                    }
                    LODWORD(ullAddend) = v261;
                    if ( v261 > 0x400000 )
                    {
                      v5 = -2147418113;
                      goto LABEL_409;
                    }
                    v789 = v259;
                    dwBytes = (ULONGLONG)v104;
                    v791 = v31;
                    v841 = (ULONGLONG)v6;
                    v840 = (ULONGLONG)v0;
                    v777 = v258;
                    v262 = GetProcessHeap();
                    v263 = HeapAlloc(v262, 8u, v261);
                    if ( v263 )
                    {
                      v264 = v263;
                      v782 = v263;
                      v265 = (void *)v789;
                      if ( !v789 )
                      {
                        v104 = (_DWORD *)dwBytes;
                        v5 = -2147024809;
                        v782 = v264;
                        *(_QWORD *)v786 = v777;
LABEL_365:
                        Size = v5;
                        v781 = v265;
                        goto LABEL_289;
                      }
                      v833[0] = v789;
                      v834 = v803;
                      v833[1] = v264;
                      v835 = v261;
                      v836 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v287 = ProcAddress(134LL, v833);
                        v288 = ullAddend;
                        v5 = v287 | 0x10000000;
                        Size = v287 | 0x10000000;
                        if ( v287 >= 0 )
                        {
                          v288 = v835;
                          v289 = v31;
                          v290 = (void *)v789;
                          v291 = v6;
                          v292 = dwBytes;
                          v293 = v0;
                          v294 = v777;
                          goto LABEL_336;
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
                        v288 = ullAddend;
                        if ( v5 >= 0 )
                        {
                          v5 = -2147467259;
                        }
                        Size = v5;
                      }
                      v294 = v777;
                      *(_QWORD *)v786 = v777;
                      if ( v5 == -805306333 )
                      {
                        v5 = -2147024774;
                        v104 = (_DWORD *)dwBytes;
                        v296 = (void *)v789;
LABEL_334:
                        Size = v5;
                        v781 = v296;
                        goto LABEL_289;
                      }
                      v292 = dwBytes;
                      v293 = v0;
                      v290 = (void *)v789;
                      v104 = (_DWORD *)dwBytes;
                      v781 = (LPVOID)v789;
                      v291 = v6;
                      v289 = v31;
                      if ( v5 < 0 )
                      {
                        goto LABEL_289;
                      }
LABEL_336:
                      v799 = 0LL;
                      v31 = v289;
                      if ( v288 < 4 )
                      {
                        v5 = -805306306;
                        v0 = v293;
                        *(_QWORD *)v786 = v294;
                        v104 = (_DWORD *)v292;
LABEL_340:
                        v6 = (void *)v841;
LABEL_342:
                        Size = v5;
                        v781 = v290;
                        goto LABEL_289;
                      }
                      v6 = v291;
                      v297 = *(unsigned int *)v782;
                      Src = (char *)v782 + 4;
                      v104 = (_DWORD *)v292;
                      LODWORD(v803) = v297;
                      if ( (char *)v782 + 4 < v782 )
                      {
                        v5 = -805306219;
                        *(_QWORD *)v786 = v777;
                        v0 = v293;
                        goto LABEL_342;
                      }
                      v298 = v777;
                      v0 = (void *)v840;
                      v296 = v290;
                      v781 = v290;
                      *(_QWORD *)v786 = v777;
                      if ( v288 - 4 < (unsigned int)v297 )
                      {
                        v5 = -805306306;
                      }
                      else
                      {
                        pcchLength = v297;
                        v809 = (char *)Src + (unsigned int)v297;
                        if ( v809 >= Src )
                        {
                          if ( (unsigned int)v297 < 0xFFFFFFFC )
                          {
                            if ( v288 - ((_DWORD)v297 + 4) < 4 )
                            {
                              goto LABEL_360;
                            }
                            v781 = v290;
                            *(_QWORD *)v786 = v777;
                            v299 = *(unsigned int *)v809;
                            v300 = (char *)v809 + 4;
                            v790[0] = *(_DWORD *)v809;
                            if ( (char *)v809 + 4 < v809 )
                            {
                              goto LABEL_472;
                            }
                            puResult[0] = v297 + 8;
                            if ( (int)v297 + 8 < (unsigned int)(v297 + 4) )
                            {
                              goto LABEL_333;
                            }
                            if ( v288 - puResult[0] < (unsigned int)v299 )
                            {
                              goto LABEL_360;
                            }
                            Sizeb = v299;
                            v781 = v296;
                            *(_QWORD *)v786 = v777;
                            if ( &v300[(unsigned int)v299] < v300 )
                            {
                              goto LABEL_472;
                            }
                            v301 = puResult[0] + v299;
                            uAddend[0] = v301;
                            if ( v301 < puResult[0] )
                            {
                              goto LABEL_333;
                            }
                            if ( v288 - v301 < 4 )
                            {
                              goto LABEL_360;
                            }
                            v302 = (unsigned __int64)&v300[Sizeb];
                            v781 = v296;
                            *(_QWORD *)v786 = v777;
                            v303 = *(_DWORD *)&v300[Sizeb];
                            LODWORD(ullAddend) = v303;
                            v777 = v302 + 4;
                            if ( v302 + 4 < v302 )
                            {
LABEL_472:
                              v5 = -805306219;
                              goto LABEL_409;
                            }
                            puResult[0] = uAddend[0] + 4;
                            if ( uAddend[0] + 4 >= uAddend[0] )
                            {
                              *(_QWORD *)v804 = v298;
                              v290 = v296;
                              v792 = (ULONGLONG)v296;
                              dwBytes = (ULONGLONG)v782;
                              if ( v288 - puResult[0] >= v303 )
                              {
                                uAddend[0] = puResult[0] + v303;
                                if ( puResult[0] + v303 >= puResult[0] )
                                {
                                  *(_QWORD *)v786 = *(_QWORD *)v804;
                                  v782 = (LPVOID)dwBytes;
                                  v781 = v296;
                                  v785 = v104;
                                  v841 = (ULONGLONG)v31;
                                  v789 = (ULONGLONG)v6;
                                  v791 = (LPVOID)v840;
                                  if ( v288 != uAddend[0] )
                                  {
                                    v782 = (LPVOID)dwBytes;
                                    v5 = -805306306;
                                    *(_QWORD *)v786 = *(_QWORD *)v804;
                                    goto LABEL_342;
                                  }
                                  if ( (unsigned int)v297 + v303 + v790[0] + 12LL != v288 )
                                  {
                                    v5 = -805306306;
LABEL_364:
                                    v782 = (LPVOID)dwBytes;
                                    *(_QWORD *)v786 = *(_QWORD *)v804;
                                    v265 = (void *)v792;
                                    goto LABEL_365;
                                  }
                                  v304 = GetProcessHeap();
                                  v305 = HeapAlloc(v304, 8u, 0x30uLL);
                                  v840 = (ULONGLONG)v305;
                                  if ( !v305 )
                                  {
                                    v5 = -805306345;
                                    goto LABEL_364;
                                  }
                                  v306 = 0;
                                  if ( Src )
                                  {
                                    *(_DWORD *)v305 = v803;
                                    v307 = GetProcessHeap();
                                    v308 = HeapAlloc(v307, 8u, pcchLength);
                                    if ( !v308 )
                                    {
                                      goto LABEL_378;
                                    }
                                    *(_QWORD *)(v840 + 8) = v308;
                                    memcpy_0(v308, Src, pcchLength);
                                    v305 = (_QWORD *)v840;
                                    v309 = v777;
                                  }
                                  else
                                  {
                                    v309 = v777;
                                    *(_DWORD *)v305 = 0;
                                    v777 = v309;
                                    v305[1] = 0LL;
                                  }
                                  v785 = v104;
                                  v841 = (ULONGLONG)v31;
                                  v789 = (ULONGLONG)v6;
                                  v791 = v0;
                                  v840 = (ULONGLONG)v305;
                                  if ( v809 == (LPVOID)-4LL )
                                  {
                                    v313 = *(_QWORD *)v786;
                                    v314 = v781;
                                    v312 = v782;
                                    *((_DWORD *)v305 + 4) = 0;
                                    v305[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v305 + 4) = v790[0];
                                    v310 = GetProcessHeap();
                                    v311 = HeapAlloc(v310, 8u, Sizeb);
                                    if ( !v311 )
                                    {
                                      goto LABEL_378;
                                    }
                                    *(_QWORD *)(v840 + 24) = v311;
                                    v306 = 0;
                                    memcpy_0(v311, (char *)v809 + 4, Sizeb);
                                    v305 = (_QWORD *)v840;
                                    v309 = v777;
                                    v312 = v782;
                                    v313 = *(_QWORD *)v786;
                                    v314 = v781;
                                    v791 = v0;
                                    v789 = (ULONGLONG)v6;
                                    v841 = (ULONGLONG)v31;
                                    v785 = v104;
                                  }
                                  if ( !v309 )
                                  {
                                    *((_DWORD *)v305 + 8) = 0;
                                    v305[5] = 0LL;
                                    goto LABEL_386;
                                  }
                                  v315 = (unsigned int)ullAddend;
                                  *((_DWORD *)v305 + 8) = ullAddend;
                                  v316 = v315;
                                  pcchLength = v315;
                                  v317 = GetProcessHeap();
                                  v318 = HeapAlloc(v317, 8u, v316);
                                  if ( v318 )
                                  {
                                    *(_QWORD *)(v840 + 40) = v318;
                                    v306 = 0;
                                    memcpy_0(v318, (const void *)v777, pcchLength);
                                    v312 = v782;
                                    v313 = *(_QWORD *)v786;
                                    v314 = v781;
                                    v305 = (_QWORD *)v840;
                                    v791 = v0;
                                    v789 = (ULONGLONG)v6;
                                    v841 = (ULONGLONG)v31;
                                    v785 = v104;
LABEL_386:
                                    v799 = v305;
                                    goto LABEL_387;
                                  }
LABEL_378:
                                  v306 = -1073741801;
                                  v319 = v840;
                                  pcchLength = *(_QWORD *)(v840 + 8);
                                  if ( pcchLength )
                                  {
                                    v320 = GetProcessHeap();
                                    HeapFree(v320, 0, (LPVOID)pcchLength);
                                    v319 = v840;
                                    *(_QWORD *)(v840 + 8) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v319 + 24);
                                  if ( pcchLength )
                                  {
                                    v321 = GetProcessHeap();
                                    HeapFree(v321, 0, (LPVOID)pcchLength);
                                    v319 = v840;
                                    *(_QWORD *)(v840 + 24) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v319 + 40);
                                  if ( pcchLength )
                                  {
                                    v322 = GetProcessHeap();
                                    HeapFree(v322, 0, (LPVOID)pcchLength);
                                    *(_QWORD *)(v840 + 40) = 0LL;
                                  }
                                  v323 = GetProcessHeap();
                                  HeapFree(v323, 0, (LPVOID)v840);
                                  v313 = *(_QWORD *)v786;
                                  v314 = v781;
                                  v312 = v782;
                                  v305 = v799;
LABEL_387:
                                  Src = v314;
                                  v809 = v104;
                                  v792 = (ULONGLONG)v6;
                                  v808 = v313;
                                  v805 = (SIZE_T)v312;
                                  v324 = 0LL;
                                  puResult[0] = v306;
                                  if ( v306 < 0 )
                                  {
                                    v795 = 0LL;
                                    v782 = v312;
                                    *(_QWORD *)v786 = v313;
                                    v791 = v0;
                                    v789 = (ULONGLONG)v6;
                                    v841 = (ULONGLONG)v31;
                                    v785 = v104;
                                    v781 = v314;
                                    if ( v305 )
                                    {
                                      v325 = v799;
                                      v326 = (void *)*((_QWORD *)v799 + 1);
                                      if ( v326 )
                                      {
                                        v327 = GetProcessHeap();
                                        HeapFree(v327, 0, v326);
                                        v325[1] = 0LL;
                                      }
                                      v328 = (void *)v325[3];
                                      if ( v328 )
                                      {
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, v328);
                                        v325[3] = 0LL;
                                      }
                                      v330 = (void *)v325[5];
                                      if ( v330 )
                                      {
                                        v331 = GetProcessHeap();
                                        HeapFree(v331, 0, v330);
                                        v325[5] = 0LL;
                                      }
                                      v332 = GetProcessHeap();
                                      HeapFree(v332, 0, v325);
                                      v324 = 0LL;
                                      v104 = v809;
                                      v306 = puResult[0];
                                      v782 = (LPVOID)v805;
                                      *(_QWORD *)v786 = v808;
                                      v795 = 0LL;
                                      v6 = (void *)v792;
                                      v781 = Src;
                                      v791 = v0;
                                      v789 = v792;
                                      v841 = (ULONGLONG)v31;
                                      v785 = v809;
                                    }
                                  }
                                  else
                                  {
                                    v324 = (unsigned int *)v305;
                                    v795 = v305;
                                  }
                                  v5 = v306 | 0x10000000;
                                  Size = v5;
                                  if ( v5 >= 0 )
                                  {
                                    if ( !v324 || (v805 = *((_QWORD *)v324 + 1)) == 0 || !*v324 )
                                    {
                                      v5 = -805306355;
                                      goto LABEL_409;
                                    }
                                    *(_QWORD *)v790 = *v324 - 8LL;
                                    v333 = v790[0];
                                    v334 = (UINT *)DirectUI::HAlloc(*(DirectUI **)v790);
                                    v792 = (ULONGLONG)v334;
                                    v335 = 0;
                                    if ( !v334 )
                                    {
LABEL_428:
                                      v842 = 0LL;
                                      v5 = -805306367;
                                      goto LABEL_409;
                                    }
                                    v336 = v805;
                                    v337 = v795;
                                    v338 = (size_t)v334;
                                    pcchLength = v333 & 7;
                                    LOBYTE(v784) = 0;
                                    v842 = 0x7F1137FAB69605ELL;
                                    v777 = v805;
                                    v799 = v334;
                                    if ( (v333 & 7) != 0 )
                                    {
                                      Sizec = 0;
                                      v339 = 0;
                                      v340 = (unsigned __int8 *)v777;
                                      uAugend[0] = 56;
                                      do
                                      {
                                        v341 = *v340++;
                                        LODWORD(ullAddend) = v341;
                                        v342 = uAugend[0];
                                        if ( (unsigned int)Sizec >= 4 )
                                        {
                                          LODWORD(ullAddend) = (_DWORD)ullAddend << SLOBYTE(uAugend[0]);
                                          v339 |= ullAddend;
                                        }
                                        else
                                        {
                                          LODWORD(ullAddend) = (_DWORD)ullAddend << (LOBYTE(uAugend[0]) - 32);
                                          v335 |= ullAddend;
                                          v342 = uAugend[0];
                                        }
                                        ++Sizec;
                                        uAugend[0] = v342 - 8;
                                      }
                                      while ( Sizec < (int)pcchLength );
                                      LODWORD(v803) = v339;
                                      v343 = v339;
                                      v804[0] = v335;
                                      v334 = (UINT *)v792;
                                      v344 = v335 ^ 0x92F65A5;
                                      v345 = v343 ^ 0x699A899C;
                                      v777 = (ULONGLONG)v340;
                                      LOBYTE(v335) = 0;
                                      v346 = 0;
                                      v347 = v344;
                                      v348 = pcchLength;
                                      uAddend[0] = 0;
                                      v349 = (_BYTE *)v792;
                                      LODWORD(ullAddend) = v345;
                                      v791 = v0;
                                      v789 = (ULONGLONG)v6;
                                      v841 = (ULONGLONG)v31;
                                      v785 = v104;
                                      do
                                      {
                                        pcchLength = (size_t)(v349 + 1);
                                        if ( v346 >= 4 )
                                        {
                                          v345 = __ROL4__(v345, 8);
                                          v350 = v345;
                                        }
                                        else
                                        {
                                          v347 = __ROL4__(v347, 8);
                                          v350 = v347;
                                        }
                                        *v349 = v350;
                                        ++v346;
                                        v349 = (_BYTE *)pcchLength;
                                      }
                                      while ( v346 < (int)v348 );
                                      v338 = pcchLength;
                                      v337 = v795;
                                      v799 = (LPVOID)pcchLength;
                                      if ( v348 > 4 )
                                      {
                                        v338 = (size_t)v799;
                                        LODWORD(ullAddend) = (unsigned int)ullAddend >> (8 * (8 - v348)) << (8 * (8 - v348));
LABEL_419:
                                        v336 = v777;
                                        goto LABEL_420;
                                      }
                                      LODWORD(ullAddend) = 0;
                                      if ( v348 >= 4 )
                                      {
                                        goto LABEL_419;
                                      }
                                      v336 = v777;
                                      v344 = v344 >> (8 * (4 - v348)) << (8 * (4 - v348));
                                      v338 = (size_t)v799;
                                    }
                                    else
                                    {
                                      v344 = 0;
                                      v804[0] = 0;
                                      LODWORD(v803) = -1;
                                      LODWORD(ullAddend) = 0;
                                    }
LABEL_420:
                                    if ( *(_QWORD *)v790 >> 3 )
                                    {
                                      v351 = (_BYTE *)(v338 + 7);
                                      v352 = ullAddend;
                                      v353 = (unsigned __int8 *)(v336 + 2);
                                      v354 = v803;
                                      v355 = HIDWORD(v842);
                                      v356 = HIDWORD(v842) ^ 0xAB69605E;
                                      v357 = *(_QWORD *)v790 >> 3;
                                      uAugend[0] = WORD2(v842);
                                      uAddend[0] = WORD1(v842);
                                      v358 = v804[0];
                                      do
                                      {
                                        v359 = *(v353 - 1) | (*(v353 - 2) << 8);
                                        v360 = v353[2] << 8;
                                        v361 = *v353;
                                        v353 += 8;
                                        v362 = *(v353 - 7) | ((v361 | (v359 << 8)) << 8);
                                        v363 = v362 ^ v344;
                                        v364 = *(v353 - 3) | ((*(v353 - 4) | ((*(v353 - 5) | v360) << 8)) << 8);
                                        v365 = v356 ^ v363 ^ v364 ^ v352;
                                        v366 = (__ROL4__(v365, 10) + uAugend[0] * __ROL4__(v365 + 1419157410, 5)) ^ v363;
                                        v367 = (WORD1(v842) * __ROR4__(v355 + v366, 9) - __ROL4__(v366, 2)) ^ v365;
                                        v368 = (24670 * (v367 - uAugend[0]) - (v367 >> 13)) ^ v366;
                                        v369 = (HIWORD(v842) * __ROL4__(WORD1(v842) ^ v368, 6) - __ROL4__(v368, 2)) ^ v367;
                                        v370 = (v355 - (v369 ^ 0xAB69605E)) ^ v368;
                                        v371 = (uAddend[0] * (uAugend[0] ^ v370)) ^ __ROR4__(v370, 6) ^ v369;
                                        v372 = (__ROL4__(v371, 2) + 24670 * __ROR4__(v355 + v371, 15)) ^ v370;
                                        v373 = (HIWORD(v842) * __ROR4__(v372 + 1419157410, 14) - __ROL4__(v372, 8)) ^ v371;
                                        v374 = __ROR4__(v373, 10) ^ (uAugend[0] * __ROR4__(v373 ^ 0xAB69605E, 12)) ^ v372;
                                        v375 = (v374 >> 10) ^ (WORD1(v842) * (HIWORD(v842) ^ v374)) ^ v373;
                                        v376 = (HIWORD(v842) * (__ROR4__(~v375, 5) + 24670)) ^ v374;
                                        v377 = (v376 - HIWORD(v842)) ^ 0xAB69605E ^ v375;
                                        v378 = ((v377 >> 2) + uAugend[0] * __ROL4__(HIWORD(v842) ^ v377, 2)) ^ v376;
                                        v379 = (__ROL4__(v378, 7) + WORD1(v842) * __ROR4__(v378 - v355, 6)) ^ v377;
                                        v380 = (24670 * (uAugend[0] ^ v379) + __ROR4__(v379, 9)) ^ v378;
                                        v381 = (__ROL4__(v380, 7) + HIWORD(v842) * __ROL4__(WORD1(v842) ^ v380, 5)) ^ v379;
                                        v382 = v356 ^ v381 ^ v380;
                                        v383 = (uAugend[0] * (__ROR4__(v382, 3) - WORD1(v842))) ^ v381;
                                        v384 = (24670 * __ROR4__(v383 - v355, 1) - __ROR4__(v383, 6)) ^ v382;
                                        v385 = (__ROL4__(v384, 14) + HIWORD(v842) * __ROL4__(v384 - 1419157410, 3)) ^ v383;
                                        v386 = (uAugend[0] * __ROL4__(v385 - 1419157410, 15) - __ROR4__(v385, 14)) ^ v384;
                                        v387 = (v386 >> 3) ^ (WORD1(v842) * (v386 ^ 0x605E)) ^ v385;
                                        v388 = v387 ^ v355;
                                        v389 = v387;
                                        v390 = v354 ^ v387;
                                        v354 = v364;
                                        v391 = v358 ^ __ROL4__(v389, 2) ^ (24670 * __ROL4__(v388, 4));
                                        v358 = v362;
                                        v392 = v391 ^ v386;
                                        *(v351 - 4) = v392;
                                        *v351 = v390;
                                        v351 += 8;
                                        v393 = __ROR4__(v392, 8);
                                        *(v351 - 13) = v393;
                                        v394 = __ROR4__(v390, 8);
                                        *(v351 - 9) = v394;
                                        v395 = __ROR4__(v393, 8);
                                        *(v351 - 14) = v395;
                                        v396 = __ROR4__(v394, 8);
                                        *(v351 - 10) = v396;
                                        v397 = __ROR4__(v395, 8);
                                        v398 = __ROR4__(v396, 8);
                                        *(v351 - 15) = v397;
                                        *(v351 - 11) = v398;
                                        v352 = __ROR4__(v398, 8);
                                        v344 = __ROR4__(v397, 8);
                                        --v357;
                                      }
                                      while ( v357 );
                                      LOBYTE(v335) = v784;
                                      v6 = (void *)v789;
                                      v0 = v791;
                                      v31 = (void *)v841;
                                      v104 = v785;
                                      v337 = v795;
                                      v334 = (UINT *)v792;
                                    }
                                    for ( i = 0LL; i < *(_QWORD *)v790; ++i )
                                    {
                                      LOBYTE(v335) = *((_BYTE *)v334 + i) ^ v335;
                                    }
                                    v777 = *(_QWORD *)v786;
                                    v791 = v781;
                                    v840 = (ULONGLONG)v104;
                                    Sized = v782;
                                    v795 = v337;
                                    if ( (unsigned __int8)v335 != *(_QWORD *)(*(_QWORD *)v790 + v805) )
                                    {
                                      DirectUI::HFree((DirectUI *)v334, v781);
                                      goto LABEL_428;
                                    }
                                    v803 = (ULONGLONG)v334;
                                    uAugend[0] = 0;
                                    if ( v790[0] < 4 )
                                    {
                                      v400 = STATUS_DATA_ERROR;
                                      *(_QWORD *)v786 = v777;
                                      v842 = (ULONGLONG)v334;
                                      v795 = v337;
                                      goto LABEL_408;
                                    }
                                    puResult[0] = *v334;
                                    v400 = RtlULongLongAdd((ULONGLONG)v334, 4uLL, &v803);
                                    *(_QWORD *)v786 = v777;
                                    v842 = v401;
                                    v795 = v402;
                                    v782 = Sized;
                                    v781 = v791;
                                    if ( v400 < 0 )
                                    {
                                      goto LABEL_408;
                                    }
                                    v400 = RtlUIntAdd(0, 4u, uAugend);
                                    v781 = v791;
                                    v842 = v405;
                                    v795 = v403;
                                    v782 = v404;
                                    *(_QWORD *)v786 = v777;
                                    if ( v400 < 0 )
                                    {
                                      goto LABEL_408;
                                    }
                                    if ( v790[0] - uAugend[0] < 4 )
                                    {
                                      v782 = v404;
                                      *(_QWORD *)v786 = v777;
LABEL_440:
                                      v400 = STATUS_DATA_ERROR;
                                      v781 = v791;
                                      v795 = v403;
                                      v842 = v405;
                                      goto LABEL_408;
                                    }
                                    LODWORD(ullAddend) = *(_DWORD *)v803;
                                    v400 = RtlULongLongAdd(v803, 4uLL, &v803);
                                    v842 = v406;
                                    *(_QWORD *)v786 = v777;
                                    v781 = v791;
                                    v795 = v407;
                                    v782 = v408;
                                    if ( v400 < 0 )
                                    {
                                      goto LABEL_408;
                                    }
                                    v400 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                    v781 = v791;
                                    v842 = v405;
                                    v795 = v403;
                                    v782 = v409;
                                    *(_QWORD *)v786 = v777;
                                    if ( v400 < 0 )
                                    {
                                      goto LABEL_408;
                                    }
                                    if ( v790[0] - uAugend[0] < (unsigned int)ullAddend )
                                    {
                                      v782 = v409;
                                      *(_QWORD *)v786 = v777;
                                    }
                                    else
                                    {
                                      v400 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
                                      v104 = (_DWORD *)v840;
                                      v781 = v791;
                                      v842 = v405;
                                      v795 = v403;
                                      v782 = v410;
                                      *(_QWORD *)v786 = v777;
                                      if ( v400 < 0 )
                                      {
                                        goto LABEL_408;
                                      }
                                      if ( v790[0] + v405 >= (unsigned int)ullAddend + v803
                                        && v405 + v790[0] - v803 - (unsigned int)ullAddend < 8 )
                                      {
                                        v104 = (_DWORD *)v840;
                                        v400 = 0;
                                        v782 = Sized;
                                        v781 = v791;
                                        v787 = 0LL;
                                        v790[0] = 0;
                                        v842 = v405;
                                        v795 = v403;
                                        *(_QWORD *)v786 = v777;
                                        v785 = (LPVOID)v840;
                                        if ( v803 )
                                        {
                                          *(_QWORD *)v804 = v803;
                                          v400 = RtlULongLongAdd(v803, (unsigned int)ullAddend, (ULONGLONG *)uAugend);
                                          v785 = (LPVOID)v840;
                                          v781 = v791;
                                          v842 = v412;
                                          v795 = v411;
                                          v782 = Sized;
                                          *(_QWORD *)v786 = v777;
                                          if ( v400 < 0 )
                                          {
LABEL_407:
                                            v104 = v785;
LABEL_408:
                                            v5 = v400 | 0x10000000;
                                            goto LABEL_409;
                                          }
                                          v104 = (_DWORD *)v840;
                                          v781 = v791;
                                          v842 = v412;
                                          v795 = v411;
                                          v782 = Sized;
                                          *(_QWORD *)v786 = v777;
                                          v785 = (LPVOID)v840;
                                          if ( *(_QWORD *)v804 < *(_QWORD *)uAugend )
                                          {
                                            v782 = Sized;
                                            v413 = v411;
                                            v842 = v412;
                                            v414 = v777;
                                            v415 = (ULONGLONG)Sized;
                                            v795 = v413;
                                            v416 = (SIZE_T)v791;
                                            v781 = v791;
                                            v417 = *(_QWORD *)v804;
                                            *(_QWORD *)v786 = v777;
                                            v785 = (LPVOID)v840;
                                            while ( 1 )
                                            {
                                              Src = v413;
                                              v805 = v416;
                                              v840 = v414;
                                              dwBytes = v842;
                                              v777 = v415;
                                              v400 = RtlULongLongAdd(v417, 4uLL, &v792);
                                              if ( v400 < 0 )
                                              {
                                                goto LABEL_407;
                                              }
                                              if ( v792 > *(_QWORD *)uAugend )
                                              {
                                                goto LABEL_459;
                                              }
                                              v400 = RtlUIntAdd(4u, *v418, uAddend);
                                              if ( v400 < 0 )
                                              {
                                                goto LABEL_408;
                                              }
                                              v400 = RtlULongLongAdd(*(ULONGLONG *)v804, uAddend[0], &v808);
                                              v795 = v419;
                                              v782 = v420;
                                              *(_QWORD *)v786 = v421;
                                              v842 = dwBytes;
                                              v785 = v104;
                                              v781 = (LPVOID)v805;
                                              if ( v400 < 0 )
                                              {
                                                goto LABEL_407;
                                              }
                                              v417 = v808;
                                              v422 = *(_QWORD *)uAugend;
                                              *(_QWORD *)v804 = v808;
                                              v781 = (LPVOID)v805;
                                              v842 = dwBytes;
                                              if ( v808 > *(_QWORD *)uAugend )
                                              {
                                                v400 = STATUS_INVALID_PARAMETER;
                                                v782 = (LPVOID)v777;
                                                *(_QWORD *)v786 = v840;
                                                v795 = Src;
                                                goto LABEL_408;
                                              }
                                              ++v790[0];
                                              v416 = v805;
                                              v413 = Src;
                                              v415 = v777;
                                              v414 = v840;
                                              v795 = Src;
                                              v782 = (LPVOID)v777;
                                              *(_QWORD *)v786 = v840;
                                              v785 = v104;
                                              if ( v808 >= *(_QWORD *)uAugend )
                                              {
                                                v842 = dwBytes;
                                                v795 = Src;
                                                v782 = (LPVOID)v777;
                                                *(_QWORD *)v786 = v840;
                                                v785 = v104;
                                                v781 = (LPVOID)v805;
                                                goto LABEL_461;
                                              }
                                            }
                                          }
                                          v417 = *(_QWORD *)v804;
                                          v422 = *(_QWORD *)uAugend;
LABEL_461:
                                          if ( v417 != v422 )
                                          {
LABEL_459:
                                            v400 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_408;
                                          }
                                        }
                                        v423 = ullAddend;
                                        if ( (_DWORD)ullAddend )
                                        {
                                          v424 = GetProcessHeap();
                                          v400 = 0;
                                          v787 = (ULONGLONG)HeapAlloc(v424, 8u, (unsigned int)ullAddend);
                                          v425 = (void *)v787;
                                          if ( !v787 )
                                          {
                                            v400 = STATUS_NO_MEMORY;
                                            goto LABEL_408;
                                          }
                                          v423 = ullAddend;
                                        }
                                        else
                                        {
                                          v425 = (void *)v787;
                                        }
                                        if ( v803 )
                                        {
                                          memcpy_0(v425, (const void *)v803, v423);
                                        }
                                        lpMem[1] = (LPVOID)v787;
                                        LODWORD(lpMem[0]) = v790[0];
                                        v104 = v785;
                                        if ( puResult[0] != v790[0] )
                                        {
                                          v400 = STATUS_DATA_ERROR;
                                        }
                                        goto LABEL_408;
                                      }
                                      v782 = Sized;
                                      *(_QWORD *)v786 = v777;
                                    }
                                    v104 = (_DWORD *)v840;
                                    goto LABEL_440;
                                  }
LABEL_289:
                                  if ( !v104 )
                                  {
                                    goto LABEL_291;
                                  }
                                  goto LABEL_290;
                                }
                                goto LABEL_333;
                              }
LABEL_360:
                              v5 = -805306306;
                              goto LABEL_409;
                            }
                          }
LABEL_333:
                          v5 = -805306219;
                          *(_QWORD *)v786 = v298;
                          goto LABEL_334;
                        }
                        v5 = -805306219;
                      }
                      v31 = v791;
                      *(_QWORD *)v786 = v777;
                      goto LABEL_340;
                    }
LABEL_288:
                    v104 = v785;
                    v5 = -805306345;
                    Size = -805306345;
                    goto LABEL_289;
                  }
                  *(_QWORD *)(v206 + 24) = v208;
                  v209 = *(_OWORD **)(v206 + 24);
                  uAugend[0] = puResult[0];
                  *v209 = xmmword_180824A80[0];
                  v209[1] = xmmword_180824A80[1];
                  v209[2] = xmmword_180824A80[2];
                  v209[3] = xmmword_180824A80[3];
                  v209[4] = xmmword_180824A80[4];
                  v209[5] = xmmword_180824A80[5];
                  v209[6] = xmmword_180824A80[6];
                  v209[7] = xmmword_180824A80[7];
                  v209[8] = xmmword_180824A80[8];
                  v209[9] = xmmword_180824A80[9];
                  *(_DWORD *)(v206 + 32) = 8;
                  v210 = GetProcessHeap();
                  v211 = HeapAlloc(v210, 8u, 8uLL);
                  if ( v211 )
                  {
                    *(_QWORD *)(v206 + 40) = v211;
                    v217 = v840;
                    v198 = 0;
                    **(_QWORD **)(v840 + 40) = qword_180824B28;
                    v199 = v217;
                    v777 = 0LL;
                    goto LABEL_229;
                  }
                  v203 = puResult[0];
                  v104 = (_DWORD *)dwBytes;
                  v840 = v206;
                }
                else
                {
                  v203 = v200;
                }
                uAugend[0] = v203;
                goto LABEL_221;
              }
            }
            else
            {
              v110 = (UINT *)ullAugend;
              dwBytes = ullAugend;
              v790[0] = v102;
              if ( v103 )
              {
                do
                {
                  Size = RtlUIntAdd(4u, *v110, puResult);
                  v5 = Size;
                  if ( Size < 0 )
                  {
                    goto LABEL_38;
                  }
                  Size = RtlULongLongAdd(v111, puResult[0], &dwBytes);
                  v5 = Size;
                  if ( Size < 0 )
                  {
                    goto LABEL_38;
                  }
                  v110 = (UINT *)dwBytes;
                  ++v790[0];
                }
                while ( v790[0] < v112 );
                v791 = v0;
                v789 = (ULONGLONG)v6;
                v841 = (ULONGLONG)v31;
              }
              Size = RtlULongLongAdd((ULONGLONG)v110, 4uLL, &pullResult);
              v5 = Size;
              if ( Size >= 0 )
              {
                if ( (unsigned __int64)(v113 + 2) <= ullAugend + v797[1] )
                {
                  v114 = (_DWORD *)pullResult;
                  *v113 = 4;
                  *v114 = 4;
                  ++v797[0];
                  v104 = 0LL;
                  goto LABEL_162;
                }
                goto LABEL_81;
              }
            }
            v104 = 0LL;
            if ( v5 >= 0 )
            {
              goto LABEL_162;
            }
            goto LABEL_38;
          }
          v96 = (UINT *)ullAugend;
          dwBytes = ullAugend;
          v790[0] = 0;
          if ( v86 )
          {
            do
            {
              Size = RtlUIntAdd(4u, *v96, puResult);
              v5 = Size;
              if ( Size < 0 )
              {
                goto LABEL_134;
              }
              Size = RtlULongLongAdd(v97, puResult[0], &dwBytes);
              v5 = Size;
              if ( Size < 0 )
              {
                goto LABEL_134;
              }
              v96 = (UINT *)dwBytes;
            }
            while ( ++v790[0] < v86 );
          }
          Size = RtlULongLongAdd((ULONGLONG)v96, 4uLL, &pullResult);
          v5 = Size;
          if ( Size >= 0 )
          {
            if ( (unsigned __int64)v98 + v99 + 4 > ullAugend + v797[1] )
            {
              v5 = -1073741789;
LABEL_133:
              Size = v5;
              goto LABEL_134;
            }
            v100 = (void *)pullResult;
            *v98 = v99;
            memcpy_0(v100, L"Defender-SecureBoot-Off-Notify-Enabled", (unsigned int)v99);
            v86 = ++v797[0];
          }
LABEL_134:
          v87 = 0LL;
          goto LABEL_135;
        }
        v5 = -1073741811;
        goto LABEL_133;
      }
LABEL_31:
      v5 = -1073741762;
      goto LABEL_37;
    }
  }
  v2 = 0;
LABEL_39:
  *(_QWORD *)v797 = 0LL;
  v36 = (void *)ullAugend;
  if ( ullAugend )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
    ullAugend = 0LL;
  }
  lpMem[0] = 0LL;
  v38 = lpMem[1];
  if ( lpMem[1] )
  {
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v38);
    lpMem[1] = 0LL;
  }
  if ( v6 )
  {
    v40 = GetProcessHeap();
    HeapFree(v40, 0, v6);
  }
  if ( v0 )
  {
    v41 = GetProcessHeap();
    HeapFree(v41, 0, v0);
  }
  v42 = 0LL;
  if ( v5 >= 0 )
  {
    if ( !v2 )
    {
LABEL_693:
      v624 = v823;
      v1 = v822;
      v825 = (int *)v824;
      v807 = 0LL;
      goto LABEL_874;
    }
    v811 = 0LL;
    v43 = 0LL;
    *(_OWORD *)v819 = 0LL;
    v44 = GetProcessHeap();
    v45 = HeapAlloc(v44, 8u, 0xA0uLL);
    if ( !v45 )
    {
      goto LABEL_685;
    }
    v43 = v45;
    *v45 = xmmword_180824B30[0];
    v45[1] = xmmword_180824B30[1];
    v45[2] = xmmword_180824B30[2];
    v45[3] = xmmword_180824B30[3];
    v45[4] = xmmword_180824B30[4];
    v45[5] = xmmword_180824B30[5];
    v45[6] = xmmword_180824B30[6];
    v45[7] = xmmword_180824B30[7];
    v45[8] = xmmword_180824B30[8];
    v45[9] = xmmword_180824B30[9];
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, 8uLL);
    v48 = v47;
    if ( !v47 )
    {
      goto LABEL_685;
    }
    *v47 = qword_180824B20;
    v792 = __rdtsc();
    uAugend[0] = 0;
    v42 = v48;
    if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
    {
      goto LABEL_685;
    }
    if ( RtlUIntAdd(0, uAddend[0], uAugend) < 0 )
    {
      goto LABEL_685;
    }
    if ( RtlUIntAdd(4u, 0xA0u, uAddend) < 0 )
    {
      goto LABEL_685;
    }
    v49 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    if ( (v50 | v49) < 0 )
    {
      goto LABEL_685;
    }
    if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
    {
      goto LABEL_685;
    }
    v51 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    if ( (v52 | v51) < 0 )
    {
      goto LABEL_685;
    }
    if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
    {
      goto LABEL_685;
    }
    v53 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
    if ( (v54 | v53) < 0 )
    {
      goto LABEL_685;
    }
    v810[1] = uAugend[0];
    v55 = uAugend[0];
    v56 = GetProcessHeap();
    v57 = HeapAlloc(v56, 8u, v55);
    if ( !v57 )
    {
      goto LABEL_685;
    }
    v811 = (ULONGLONG)v57;
    v810[0] = 0;
    v840 = (ULONGLONG)v48;
    uAddend[0] = 8;
    v799 = v57;
    v842 = (ULONGLONG)v43;
    if ( RtlULongLongAdd((ULONGLONG)v57, 4uLL, &v801) < 0 || v59 + 2 > (_DWORD *)((char *)v59 + v810[1]) )
    {
      goto LABEL_685;
    }
    v60 = (_DWORD *)v801;
    *v59 = 4;
    *v60 = 4;
    v61 = ++v810[0];
    if ( v811 )
    {
      v455 = (UINT *)v811;
      v787 = v811;
      puResult[0] = 0;
      if ( v61 )
      {
        while ( RtlUIntAdd(4u, *v455, uAddend) >= 0 && RtlULongLongAdd(v456, uAddend[0], &v787) >= 0 )
        {
          v455 = (UINT *)v787;
          ++puResult[0];
          v840 = (ULONGLONG)v48;
          v842 = (ULONGLONG)v43;
          if ( puResult[0] >= v457 )
          {
            goto LABEL_541;
          }
        }
        goto LABEL_685;
      }
LABEL_541:
      if ( RtlULongLongAdd((ULONGLONG)v455, 4uLL, &v801) < 0 || (unsigned __int64)v458 + v459 + 4 > v811 + v810[1] )
      {
        goto LABEL_685;
      }
      *v458 = v459;
      memcpy_0((void *)v801, v43, v459);
      v63 = v810[0] + 1;
      v62 = 0LL;
    }
    else
    {
      if ( RtlUIntAdd(4u, v58, uAddend) < 0 || RtlUIntAdd(v810[1], uAddend[0], &v810[1]) < 0 )
      {
        goto LABEL_685;
      }
      v63 = v810[0] + 1;
    }
    v810[0] = v63;
    if ( !v48 )
    {
      goto LABEL_685;
    }
    if ( v811 == v62 )
    {
      if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v810[1], uAddend[0], &v810[1]) < 0 )
      {
        goto LABEL_685;
      }
    }
    else
    {
      v460 = (UINT *)v811;
      v787 = v811;
      puResult[0] = v62;
      if ( v63 )
      {
        while ( RtlUIntAdd(4u, *v460, uAddend) >= 0 && RtlULongLongAdd(v461, uAddend[0], &v787) >= 0 )
        {
          v460 = (UINT *)v787;
          ++puResult[0];
          v840 = (ULONGLONG)v48;
          v842 = (ULONGLONG)v43;
          if ( puResult[0] >= v462 )
          {
            goto LABEL_553;
          }
        }
        goto LABEL_685;
      }
LABEL_553:
      if ( RtlULongLongAdd((ULONGLONG)v460, 4uLL, &v801) < 0 || (unsigned __int64)(v463 + 3) > v811 + v810[1] )
      {
        goto LABEL_685;
      }
      *v463 = 8;
      memcpy_0((void *)v801, v48, 8uLL);
    }
    v464 = ++v810[0];
    if ( v811 )
    {
      v465 = (UINT *)v811;
      v787 = v811;
      puResult[0] = 0;
      if ( v464 )
      {
        while ( RtlUIntAdd(4u, *v465, uAddend) >= 0 && RtlULongLongAdd(v466, uAddend[0], &v787) >= 0 )
        {
          v465 = (UINT *)v787;
          ++puResult[0];
          v840 = (ULONGLONG)v48;
          v842 = (ULONGLONG)v43;
          if ( puResult[0] >= v467 )
          {
            goto LABEL_564;
          }
        }
        goto LABEL_685;
      }
LABEL_564:
      if ( RtlULongLongAdd((ULONGLONG)v465, 4uLL, &v801) < 0 || (unsigned __int64)(v468 + 3) > v811 + v810[1] )
      {
        goto LABEL_685;
      }
      v469 = (_QWORD *)v801;
      v470 = v792;
      *v468 = 8;
      *v469 = v470;
    }
    else if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v810[1], uAddend[0], &v810[1]) < 0 )
    {
      goto LABEL_685;
    }
    ++v810[0];
    if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
    {
      goto LABEL_685;
    }
    puResult[0] = uAddend[0];
    if ( RtlUIntAdd(v471, v471 + 4, uAddend) < 0 || RtlUIntAdd(v472, uAddend[0], puResult) < 0 )
    {
      goto LABEL_685;
    }
    v786[0] = puResult[0];
    v473 = 0LL;
    v789 = 0LL;
    LODWORD(v803) = 0;
    v781 = 0LL;
    v782 = 0LL;
    v804[0] = 0;
    v785 = 0LL;
    LODWORD(ullAddend) = 0;
    v795 = 0LL;
    v791 = 0LL;
    v805 = __rdtsc();
    v815 = 8;
    v474 = RtlUIntAdd(8u, v810[1], &v815);
    if ( v474 >= 0 )
    {
      v476 = (v815 + 7) & 0xFFFFFFF8;
      if ( v476 < v815 )
      {
        goto LABEL_685;
      }
      v815 = (v815 + 7) & 0xFFFFFFF8;
      v477 = v476;
      v478 = GetProcessHeap();
      v479 = HeapAlloc(v478, 8u, v477);
      v808 = (ULONGLONG)v479;
      if ( !v479 )
      {
        goto LABEL_685;
      }
      dwBytes = (ULONGLONG)v479;
      *v479 = v810[0];
      v480 = RtlULongLongAdd((ULONGLONG)v479, 4uLL, &dwBytes);
      v792 = v481;
      v474 = v480;
      v840 = (ULONGLONG)v42;
      v842 = (ULONGLONG)v43;
      if ( v480 < 0
        || (v482 = dwBytes,
            *(_DWORD *)dwBytes = v810[1],
            v483 = RtlULongLongAdd(v482, 4uLL, &dwBytes),
            v792 = v484,
            v474 = v483,
            v840 = (ULONGLONG)v42,
            v842 = (ULONGLONG)v43,
            v483 < 0) )
      {
        v485 = GetProcessHeap();
        HeapFree(v485, 0, (LPVOID)v792);
        v475 = 0;
      }
      else
      {
        *(_QWORD *)(v815 + v484 - 8) = v805;
        memcpy_0((void *)dwBytes, (const void *)v811, v810[1]);
        v473 = (unsigned __int8 *)v808;
        v475 = v815;
        v789 = v808;
        LODWORD(v803) = v815;
        v840 = (ULONGLONG)v42;
        v842 = (ULONGLONG)v43;
      }
    }
    v486 = v474 | 0x10000000;
    if ( v486 < 0 )
    {
      goto LABEL_646;
    }
    v777 = 0LL;
    if ( v473 )
    {
      v487 = v475;
      if ( !v475 || (v787 = v475 + 8LL, (v805 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v787)) == 0) )
      {
        v486 = -805306367;
LABEL_647:
        v587 = GetProcessHeap();
        HeapFree(v587, 0, v473);
LABEL_648:
        v588 = v781;
        if ( v781 )
        {
          v589 = (void *)*((_QWORD *)v781 + 1);
          if ( v589 )
          {
            v590 = GetProcessHeap();
            HeapFree(v590, 0, v589);
            v588[1] = 0LL;
          }
          v591 = (void *)v588[3];
          if ( v591 )
          {
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v591);
            v588[3] = 0LL;
          }
          v593 = (void *)v588[5];
          if ( v593 )
          {
            v594 = GetProcessHeap();
            HeapFree(v594, 0, v593);
            v588[5] = 0LL;
          }
          v595 = GetProcessHeap();
          HeapFree(v595, 0, v588);
        }
        v596 = v782;
        if ( v782 )
        {
          v597 = GetProcessHeap();
          HeapFree(v597, 0, v596);
        }
        v598 = v785;
        if ( v785 )
        {
          v599 = GetProcessHeap();
          HeapFree(v599, 0, v598);
        }
        v600 = v795;
        if ( v795 )
        {
          v601 = (void *)*((_QWORD *)v795 + 1);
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
        v608 = v791;
        if ( v791 )
        {
          v609 = GetProcessHeap();
          HeapFree(v609, 0, v608);
        }
        if ( v486 >= 0 )
        {
          if ( LODWORD(v819[0]) )
          {
            v610 = (_DWORD *)v819[1];
            if ( v819[1] )
            {
              v800 = v819[1];
              if ( RtlULongLongAdd(v819[1], 4uLL, &v800) >= 0 )
              {
                v613 = (int *)v800;
                if ( !*v610 )
                {
                  v613 = 0LL;
                }
                v43 = v612;
                if ( *v610 == 4 && *v613 >= 0 )
                {
                  if ( v610 && LODWORD(v819[0]) > v611 )
                  {
                    v614 = (ULONGLONG)v610;
                    v777 = (ULONGLONG)v610;
                    v615 = 0;
                    v43 = v612;
                    while ( RtlULongLongAdd(v614, 4uLL, &v777) >= 0 && RtlULongLongAdd(v777, v616, &v777) >= 0 )
                    {
                      v614 = v777;
                      v615 += v617;
                      if ( v615 >= v617 )
                      {
                        RtlULongLongAdd(v777, 4uLL, &v777);
                        goto LABEL_685;
                      }
                    }
                  }
                  else
                  {
                    v43 = v612;
                  }
                }
              }
            }
          }
        }
        goto LABEL_685;
      }
      v488 = 0;
      LOBYTE(v784) = 0;
      v489 = 0LL;
      if ( v487 )
      {
        do
        {
          v488 ^= v473[v489++];
        }
        while ( v489 < v487 );
        LOBYTE(v784) = v488;
      }
      v490 = v805;
      dwBytes = v805;
      v841 = 0xC81ECB17B1B54A58uLL;
      uAugend[0] = 0;
      v491 = -1;
      v492 = v473;
      v790[0] = 0;
      v493 = 0;
      v494 = v803 & 7;
      if ( (v803 & 7) != 0 )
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
          v790[0] = v496;
          uAugend[0] = v493;
          puResult[0] = v495;
        }
        while ( (int)v495 < (int)v494 );
        v499 = (_BYTE *)dwBytes;
        v493 ^= 0xB17A307A;
        v500 = v496 ^ 0x42F6B18D;
        pcchLength = (size_t)v492;
        v840 = (ULONGLONG)v42;
        v501 = 0;
        v842 = (ULONGLONG)v43;
        v502 = v493;
        v789 = (ULONGLONG)v473;
        v503 = v500;
        do
        {
          v800 = (ULONGLONG)(v499 + 1);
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
          v499 = (_BYTE *)v800;
        }
        while ( v501 < (int)v494 );
        v492 = (unsigned __int8 *)pcchLength;
        v490 = v800;
        dwBytes = v800;
        v488 = v784;
        if ( v494 <= 4 )
        {
          v491 = 0;
          if ( v494 >= 4 )
          {
            goto LABEL_600;
          }
          v493 = v493 >> (8 * (4 - v494)) << (8 * (4 - v494));
        }
        else
        {
          v491 = v500 >> (8 * (8 - v494)) << (8 * (8 - v494));
        }
        v490 = dwBytes;
      }
LABEL_600:
      v800 = (unsigned __int64)(unsigned int)v803 >> 3;
      if ( v800 )
      {
        v505 = v800;
        v506 = (_BYTE *)(v490 + 7);
        v507 = uAugend[0];
        v508 = v492 + 2;
        v509 = WORD2(v841);
        uAddend[0] = 19032;
        puResult[0] = WORD1(v841);
        LODWORD(v778) = HIWORD(v841);
        v510 = v790[0];
        do
        {
          v511 = v508[1] | ((*v508 | ((*(v508 - 1) | (*(v508 - 2) << 8)) << 8)) << 8);
          v512 = v508[5] | ((v508[4] | ((v508[3] | (v508[2] << 8)) << 8)) << 8);
          v800 = (ULONGLONG)(v508 + 8);
          v513 = v512 ^ v491;
          v514 = v493 ^ v511 ^ (v513 - 19032);
          v515 = (__ROR4__(v514 ^ HIDWORD(v841), 7) + WORD1(v841) * __ROR4__(v514, 15)) ^ v513;
          v516 = (v509 * __ROR4__(v515 - 1313519016, 9) - __ROR4__(v515, 10)) ^ v514 ^ HIDWORD(v841);
          v517 = (__ROL4__(v516, 5) + HIWORD(v841) * __ROL4__(v509 ^ v516, 4)) ^ v515;
          v518 = (HIDWORD(v841) - (v517 ^ 0xB1B54A58)) ^ v516;
          v519 = (WORD1(v841) * (v518 - 19032) - (v518 >> 6)) ^ v517;
          v520 = (19032 * (v509 ^ __ROR4__(v519, 15))) ^ v518;
          v521 = (v509 * (HIWORD(v841) + __ROR4__(~v520, 3))) ^ v519;
          v522 = (v521 - 19032 - HIDWORD(v841)) ^ v520;
          v523 = (puResult[0] * (v778 ^ v522)) ^ __ROR4__(v522, 10) ^ v521;
          v524 = __ROR4__(v523, 3) ^ (v509 * __ROL4__(v523 ^ 0x4A58, 6)) ^ v522;
          v525 = (19032 * (__ROR4__(v524, 15) - HIWORD(v841))) ^ v523;
          v526 = (v525 >> 15) ^ (19032 * __ROL4__(v525 - v509, 3)) ^ (v525 >> 1) ^ (19032 * (HIWORD(v841) ^ v525)) ^ v524;
          v527 = (WORD1(v841) * (v526 - v509) - (v526 >> 13)) ^ v525;
          v528 = __ROR4__(v527, 11) ^ (v509 * __ROR4__(-1313519016 - v527, 9)) ^ v526;
          v529 = (v528 - HIWORD(v841) + 1313519016) ^ v527;
          v530 = (19032 * (puResult[0] ^ v529) - __ROR4__(v529, 7)) ^ v528;
          v531 = (WORD1(v841) * __ROL4__(HIWORD(v841) ^ v530, 4) - __ROR4__(v530, 16)) ^ v529;
          v532 = (__ROR4__(v531, 4) + v509 * __ROR4__(-1313519016 - v531, 10)) ^ v530;
          v533 = __ROR4__(v532, 9) ^ (HIWORD(v841) * __ROR4__(v532 + 1313519016, 4)) ^ v531;
          v534 = (19032 * __ROL4__(v533 ^ HIDWORD(v841), 8) - __ROL4__(v533, 2)) ^ v532;
          v535 = (WORD1(v841) * __ROR4__(HIDWORD(v841) - v534, 11) - __ROR4__(v534, 12)) ^ v533;
          v536 = (v535 >> 8) ^ (v509 * (v535 ^ WORD1(v841))) ^ v534;
          v508 = (unsigned __int8 *)v800;
          v537 = v536 ^ HIDWORD(v841) ^ v535 ^ 0xB1B54A58;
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
        v488 = v784;
        v5 = Size;
        v43 = (void *)v842;
        v42 = (void *)v840;
        v473 = (unsigned __int8 *)v789;
      }
      v546 = (const void *)v805;
      *(_QWORD *)(v805 + (unsigned int)v803) = v488;
      v838 = 160LL;
      v547 = GetProcessHeap();
      v548 = (unsigned int *)HeapAlloc(v547, 8u, 0x30uLL);
      if ( v548 )
      {
        *v548 = v787;
        v550 = GetProcessHeap();
        v551 = HeapAlloc(v550, 8u, (unsigned int)v787);
        if ( !v551 )
        {
          goto LABEL_625;
        }
        *((_QWORD *)v548 + 1) = v551;
        memcpy_0(v551, v546, (unsigned int)v787);
        v548[4] = 160;
        v552 = GetProcessHeap();
        v553 = HeapAlloc(v552, 8u, 0xA0uLL);
        if ( !v553 )
        {
          goto LABEL_625;
        }
        *((_QWORD *)v548 + 3) = v553;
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
        v548[8] = 8;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, 8uLL);
        v549 = 0;
        if ( v555 )
        {
          *((_QWORD *)v548 + 5) = v555;
          *v555 = qword_180824B28;
          v777 = 0LL;
        }
        else
        {
LABEL_625:
          v549 = -1073741801;
          v800 = *((_QWORD *)v548 + 1);
          if ( v800 )
          {
            v566 = GetProcessHeap();
            HeapFree(v566, 0, (LPVOID)v800);
            *((_QWORD *)v548 + 1) = 0LL;
          }
          v800 = *((_QWORD *)v548 + 3);
          if ( v800 )
          {
            v567 = GetProcessHeap();
            HeapFree(v567, 0, (LPVOID)v800);
            *((_QWORD *)v548 + 3) = 0LL;
          }
          v800 = *((_QWORD *)v548 + 5);
          if ( v800 )
          {
            v568 = GetProcessHeap();
            HeapFree(v568, 0, (LPVOID)v800);
            *((_QWORD *)v548 + 5) = 0LL;
          }
          v569 = GetProcessHeap();
          HeapFree(v569, 0, v548);
          v548 = 0LL;
        }
      }
      else
      {
        v549 = -1073741801;
        v548 = 0LL;
      }
      v781 = v548;
      v556 = GetProcessHeap();
      HeapFree(v556, 0, (LPVOID)v805);
      v557 = v777;
      if ( v777 )
      {
        v800 = *(_QWORD *)(v777 + 8);
        if ( v800 )
        {
          v558 = GetProcessHeap();
          HeapFree(v558, 0, (LPVOID)v800);
          v557 = v777;
          *(_QWORD *)(v777 + 8) = 0LL;
        }
        v800 = *(_QWORD *)(v557 + 24);
        if ( v800 )
        {
          v559 = GetProcessHeap();
          HeapFree(v559, 0, (LPVOID)v800);
          v557 = v777;
          *(_QWORD *)(v777 + 24) = 0LL;
        }
        v800 = *(_QWORD *)(v557 + 40);
        if ( v800 )
        {
          v560 = GetProcessHeap();
          HeapFree(v560, 0, (LPVOID)v800);
          *(_QWORD *)(v777 + 40) = 0LL;
        }
        v561 = GetProcessHeap();
        HeapFree(v561, 0, (LPVOID)v777);
        v781 = v548;
      }
      v486 = v549 | 0x10000000;
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v562 = *v548;
      dwBytes = (ULONGLONG)v548;
      uAugend[0] = 4;
      v563 = RtlUIntAdd(4u, v562, uAugend);
      if ( v563 >= 0 )
      {
        v563 = RtlUIntAdd(uAugend[0], v564, uAugend);
        if ( v563 >= 0 )
        {
          v563 = RtlUIntAdd(uAugend[0], v548[4], uAugend);
          if ( v563 >= 0 )
          {
            v563 = RtlUIntAdd(uAugend[0], v565, uAugend);
            if ( v563 >= 0 )
            {
              v563 = RtlUIntAdd(uAugend[0], v548[8], uAugend);
              if ( v563 >= 0 )
              {
                puResult[0] = uAugend[0];
                v570 = uAugend[0];
                v571 = GetProcessHeap();
                v572 = HeapAlloc(v571, 8u, v570);
                v787 = (ULONGLONG)v572;
                if ( !v572 )
                {
                  goto LABEL_723;
                }
                v842 = (ULONGLONG)v572;
                *v572 = *(_DWORD *)dwBytes;
                v573 = RtlULongLongAdd((ULONGLONG)v572, 4uLL, &v842);
                v789 = v575;
                v548 = (unsigned int *)v574;
                v781 = v574;
                v563 = v573;
                if ( v573 < 0 )
                {
                  goto LABEL_641;
                }
                memcpy_0((void *)v842, v574[1], *(unsigned int *)v574);
                v563 = RtlULongLongAdd(v842, *v548, &v842);
                v789 = v787;
                v781 = v548;
                if ( v563 < 0 )
                {
                  goto LABEL_641;
                }
                v576 = v842;
                *(_DWORD *)v842 = v548[4];
                v577 = RtlULongLongAdd(v576, 4uLL, &v842);
                v789 = v578;
                v563 = v577;
                v781 = v548;
                if ( v577 < 0 )
                {
                  goto LABEL_641;
                }
                memcpy_0((void *)v842, *((const void **)v548 + 3), v548[4]);
                v563 = RtlULongLongAdd(v842, v548[4], &v842);
                v789 = v787;
                v781 = v548;
                if ( v563 < 0 )
                {
                  goto LABEL_641;
                }
                v579 = v842;
                *(_DWORD *)v842 = v548[8];
                v580 = RtlULongLongAdd(v579, 4uLL, &v842);
                v789 = v581;
                v563 = v580;
                v781 = v548;
                if ( v580 < 0
                  || (memcpy_0((void *)v842, *((const void **)v548 + 5), v548[8]),
                      v563 = RtlULongLongAdd(v842, v548[8], &v842),
                      v781 = v548,
                      v789 = v787,
                      v563 < 0) )
                {
LABEL_641:
                  v582 = GetProcessHeap();
                  HeapFree(v582, 0, (LPVOID)v789);
                }
                else
                {
                  v782 = (LPVOID)v787;
                  v804[0] = puResult[0];
                  v781 = v548;
                }
              }
            }
          }
        }
      }
      v486 = v563 | 0x10000000;
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v818 = 8;
      v583 = RtlUIntAdd(8u, v786[0], &v818);
      v486 = v583 | 0x10000000;
      if ( v583 < 0 )
      {
        goto LABEL_646;
      }
      v586 = (v818 + 7) & 0xFFFFFFF8;
      if ( v586 < v818 )
      {
        v486 = -1073741675;
        goto LABEL_646;
      }
      v821 = (v818 + 7) & 0xFFFFFFF8;
      v782 = v585;
      v781 = v548;
      v486 = RtlUIntAdd(v586, v584, &v821);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v781 = v548;
      v782 = v625;
      if ( !v811 )
      {
        goto LABEL_715;
      }
      v781 = v548;
      v782 = v625;
      if ( v810[0] <= 1 )
      {
        goto LABEL_715;
      }
      v626 = (UINT *)v811;
      v777 = v811;
      do
      {
        v786[0] = *v626;
        v486 = RtlULongLongAdd((ULONGLONG)v626, 4uLL, &v777);
        if ( v486 < 0 )
        {
          goto LABEL_646;
        }
        v486 = RtlULongLongAdd(v777, v786[0], &v777);
        if ( v486 < 0 )
        {
          goto LABEL_646;
        }
        v626 = (UINT *)v777;
      }
      while ( v627 + v628 < v627 );
      uAddend[0] = *(_DWORD *)v777;
      v486 = RtlULongLongAdd(v777, 4uLL, &v777);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      if ( !v811 || v810[0] <= 2 )
      {
LABEL_715:
        v486 = -1073741811;
        goto LABEL_646;
      }
      v629 = (UINT *)v811;
      v777 = v811;
      do
      {
        v786[0] = *v629;
        v486 = RtlULongLongAdd((ULONGLONG)v629, 4uLL, &v777);
        if ( v486 < 0 )
        {
          goto LABEL_646;
        }
        v486 = RtlULongLongAdd(v777, v786[0], &v777);
        if ( v486 < 0 )
        {
          goto LABEL_646;
        }
        v629 = (UINT *)v777;
      }
      while ( (unsigned int)(v630 + v631) < 2 );
      v486 = RtlULongLongAdd(v777, 4uLL, &v777);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      uAugend[0] = 4;
      v486 = RtlUIntAdd(4u, v821, uAugend);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v486 = RtlUIntAdd(uAugend[0], v632, uAugend);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v486 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v486 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v486 = RtlUIntAdd(uAugend[0], v633, uAugend);
      if ( v486 < 0 )
      {
        goto LABEL_646;
      }
      v635 = uAugend[0];
      LODWORD(ullAddend) = uAugend[0];
      if ( uAugend[0] > 0x400000 )
      {
        v486 = -2147418113;
        goto LABEL_646;
      }
      v840 = v634;
      dwBytes = (ULONGLONG)v43;
      v842 = (ULONGLONG)v42;
      v777 = (ULONGLONG)v548;
      v636 = GetProcessHeap();
      v637 = HeapAlloc(v636, 8u, v635);
      if ( v637 )
      {
        v785 = v637;
        v638 = (void *)v840;
        if ( !v840 )
        {
          v43 = (void *)dwBytes;
          v486 = -2147024809;
          v785 = v637;
          v781 = (LPVOID)v777;
LABEL_739:
          v782 = v638;
          goto LABEL_646;
        }
        v830 = v804[0];
        v829[0] = v840;
        v829[1] = v637;
        v831 = v635;
        v832 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v639 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v640 = v639(134LL, v829);
          v641 = ullAddend;
          v486 = v640 | 0x10000000;
          if ( v640 >= 0 )
          {
            v641 = v831;
            v642 = v473;
            v643 = dwBytes;
            v644 = v42;
            v645 = (void *)v777;
            goto LABEL_735;
          }
        }
        else
        {
          v646 = GetLastError();
          v486 = v646;
          if ( v646 > 0 )
          {
            v486 = (unsigned __int16)v646 | 0x80070000;
          }
          v641 = ullAddend;
          if ( v486 >= 0 )
          {
            v486 = -2147467259;
          }
        }
        v782 = v638;
        if ( v486 == -805306333 )
        {
          v486 = -2147024774;
          v43 = (void *)dwBytes;
          v781 = (LPVOID)v777;
          goto LABEL_646;
        }
        v645 = (void *)v777;
        v644 = v42;
        v643 = dwBytes;
        v642 = v473;
        v781 = (LPVOID)v777;
        v43 = (void *)dwBytes;
        if ( v486 < 0 )
        {
          goto LABEL_646;
        }
LABEL_735:
        v809 = 0LL;
        v43 = (void *)v643;
        v473 = v642;
        if ( v641 < 4 )
        {
          v486 = -805306306;
          v42 = (void *)v842;
LABEL_738:
          v781 = v645;
          goto LABEL_739;
        }
        v42 = v644;
        v647 = *(unsigned int *)v785;
        uAddend[0] = *(_DWORD *)v785;
        v787 = (ULONGLONG)v785 + 4;
        if ( (char *)v785 + 4 < v785 )
        {
          v486 = -805306219;
          goto LABEL_738;
        }
        v648 = v638;
        v782 = v638;
        v649 = (void *)v777;
        v781 = (LPVOID)v777;
        if ( v641 - 4 < (unsigned int)v647 )
        {
          v486 = -805306306;
LABEL_744:
          v781 = v649;
LABEL_746:
          v782 = v648;
          goto LABEL_646;
        }
        v805 = v647;
        v650 = (UINT *)(v787 + v647);
        v799 = (LPVOID)(v787 + v647);
        if ( v787 + v647 >= v787 && (unsigned int)v647 < 0xFFFFFFFC )
        {
          if ( v641 - ((_DWORD)v647 + 4) < 4 )
          {
            goto LABEL_762;
          }
          v782 = v648;
          v781 = (LPVOID)v777;
          v651 = *v650;
          v652 = v650 + 1;
          v790[0] = *v650;
          if ( v650 + 1 < v650 )
          {
            goto LABEL_869;
          }
          puResult[0] = v647 + 8;
          if ( (int)v647 + 8 < (unsigned int)(v647 + 4) )
          {
            goto LABEL_743;
          }
          if ( v641 - puResult[0] < (unsigned int)v651 )
          {
            goto LABEL_762;
          }
          v808 = v651;
          v782 = v648;
          v781 = (LPVOID)v777;
          if ( (UINT *)((char *)v652 + v651) < v652 )
          {
            goto LABEL_869;
          }
          v653 = puResult[0];
          puResult[0] += v651;
          if ( puResult[0] < v653 )
          {
            goto LABEL_743;
          }
          if ( v641 - puResult[0] < 4 )
          {
            goto LABEL_762;
          }
          v654 = *(UINT *)((char *)v652 + v651);
          LODWORD(v803) = v654;
          v777 = (ULONGLONG)v652 + v651 + 4;
          v782 = v648;
          v781 = v649;
          if ( v777 < (unsigned __int64)v652 + v651 )
          {
LABEL_869:
            v486 = -805306219;
            goto LABEL_646;
          }
          v655 = puResult[0];
          puResult[0] += 4;
          if ( puResult[0] >= v655 )
          {
            dwBytes = (ULONGLONG)v785;
            v792 = (ULONGLONG)v648;
            if ( v641 - puResult[0] >= v654 )
            {
              v781 = v649;
              v786[0] = puResult[0] + v654;
              if ( puResult[0] + v654 < puResult[0] )
              {
                v486 = -805306219;
                goto LABEL_746;
              }
              v785 = (LPVOID)dwBytes;
              v782 = v648;
              v789 = (ULONGLONG)v473;
              v842 = (ULONGLONG)v43;
              v840 = (ULONGLONG)v42;
              if ( v641 != v786[0] )
              {
                v486 = -805306306;
                v785 = (LPVOID)dwBytes;
                v781 = v649;
                v782 = v648;
                goto LABEL_646;
              }
              if ( v654 + (_DWORD)v651 + (_DWORD)v647 + 12LL != v641 )
              {
                v486 = -805306306;
LABEL_766:
                v785 = (LPVOID)dwBytes;
                v782 = (LPVOID)v792;
                v781 = v649;
                goto LABEL_646;
              }
              v656 = GetProcessHeap();
              v657 = HeapAlloc(v656, 8u, 0x30uLL);
              v841 = (ULONGLONG)v657;
              if ( !v657 )
              {
                v486 = -805306345;
                goto LABEL_766;
              }
              v658 = 0;
              if ( v787 )
              {
                *(_DWORD *)v657 = uAddend[0];
                v659 = GetProcessHeap();
                v660 = HeapAlloc(v659, 8u, v805);
                if ( !v660 )
                {
                  goto LABEL_779;
                }
                *(_QWORD *)(v841 + 8) = v660;
                memcpy_0(v660, (const void *)v787, v805);
                v657 = (_QWORD *)v841;
                v661 = v777;
              }
              else
              {
                v661 = v777;
                *(_DWORD *)v657 = 0;
                v777 = v661;
                v657[1] = 0LL;
              }
              v789 = (ULONGLONG)v473;
              v842 = (ULONGLONG)v43;
              v840 = (ULONGLONG)v42;
              v781 = v649;
              v841 = (ULONGLONG)v657;
              if ( v799 == (LPVOID)-4LL )
              {
                v665 = v782;
                v664 = v785;
                *((_DWORD *)v657 + 4) = 0;
                v657[3] = 0LL;
              }
              else
              {
                *((_DWORD *)v657 + 4) = v790[0];
                v662 = GetProcessHeap();
                v663 = HeapAlloc(v662, 8u, v808);
                if ( !v663 )
                {
                  goto LABEL_779;
                }
                *(_QWORD *)(v841 + 24) = v663;
                v658 = 0;
                memcpy_0(v663, (char *)v799 + 4, v808);
                v657 = (_QWORD *)v841;
                v661 = v777;
                v664 = v785;
                v665 = v782;
                v781 = v649;
                v840 = (ULONGLONG)v42;
                v842 = (ULONGLONG)v43;
                v789 = (ULONGLONG)v473;
              }
              if ( !v661 )
              {
                *((_DWORD *)v657 + 8) = 0;
                v657[5] = 0LL;
                goto LABEL_787;
              }
              v666 = (unsigned int)v803;
              *((_DWORD *)v657 + 8) = v803;
              v667 = v666;
              v800 = v666;
              v668 = GetProcessHeap();
              v669 = HeapAlloc(v668, 8u, v667);
              if ( v669 )
              {
                *(_QWORD *)(v841 + 40) = v669;
                v658 = 0;
                memcpy_0(v669, (const void *)v777, v800);
                v664 = v785;
                v665 = v782;
                v657 = (_QWORD *)v841;
                v781 = v649;
                v840 = (ULONGLONG)v42;
                v842 = (ULONGLONG)v43;
                v789 = (ULONGLONG)v473;
LABEL_787:
                v809 = v657;
                goto LABEL_788;
              }
LABEL_779:
              v658 = -1073741801;
              v670 = v841;
              v800 = *(_QWORD *)(v841 + 8);
              if ( v800 )
              {
                v671 = GetProcessHeap();
                HeapFree(v671, 0, (LPVOID)v800);
                v670 = v841;
                *(_QWORD *)(v841 + 8) = 0LL;
              }
              v800 = *(_QWORD *)(v670 + 24);
              if ( v800 )
              {
                v672 = GetProcessHeap();
                HeapFree(v672, 0, (LPVOID)v800);
                v670 = v841;
                *(_QWORD *)(v841 + 24) = 0LL;
              }
              v800 = *(_QWORD *)(v670 + 40);
              if ( v800 )
              {
                v673 = GetProcessHeap();
                HeapFree(v673, 0, (LPVOID)v800);
                *(_QWORD *)(v841 + 40) = 0LL;
              }
              v674 = GetProcessHeap();
              HeapFree(v674, 0, (LPVOID)v841);
              v665 = v782;
              v664 = v785;
              v657 = v809;
LABEL_788:
              v787 = (ULONGLONG)v665;
              v805 = (SIZE_T)v43;
              v800 = (ULONGLONG)v649;
              pcchLength = (size_t)v664;
              v675 = 0LL;
              puResult[0] = v658;
              if ( v658 < 0 )
              {
                v795 = 0LL;
                v785 = v664;
                v781 = v649;
                v840 = (ULONGLONG)v42;
                v842 = (ULONGLONG)v43;
                v789 = (ULONGLONG)v473;
                v782 = v665;
                if ( v657 )
                {
                  v676 = v809;
                  v677 = (void *)*((_QWORD *)v809 + 1);
                  if ( v677 )
                  {
                    v678 = GetProcessHeap();
                    HeapFree(v678, 0, v677);
                    v676[1] = 0LL;
                  }
                  v679 = (void *)v676[3];
                  if ( v679 )
                  {
                    v680 = GetProcessHeap();
                    HeapFree(v680, 0, v679);
                    v676[3] = 0LL;
                  }
                  v681 = (void *)v676[5];
                  if ( v681 )
                  {
                    v682 = GetProcessHeap();
                    HeapFree(v682, 0, v681);
                    v676[5] = 0LL;
                  }
                  v683 = GetProcessHeap();
                  HeapFree(v683, 0, v676);
                  v675 = 0LL;
                  v649 = (void *)v800;
                  v658 = puResult[0];
                  v785 = (LPVOID)pcchLength;
                  v795 = 0LL;
                  v43 = (void *)v805;
                  v782 = (LPVOID)v787;
                  v781 = (LPVOID)v800;
                  v840 = (ULONGLONG)v42;
                  v842 = v805;
                  v789 = (ULONGLONG)v473;
                }
              }
              else
              {
                v675 = (unsigned int *)v657;
                v795 = v657;
              }
              v486 = v658 | 0x10000000;
              if ( v486 >= 0 )
              {
                if ( !v675 || (pcchLength = *((_QWORD *)v675 + 1)) == 0 || !*v675 )
                {
                  v486 = -805306355;
                  goto LABEL_646;
                }
                *(_QWORD *)puResult = *v675 - 8LL;
                v684 = puResult[0];
                v800 = (ULONGLONG)DirectUI::HAlloc(*(DirectUI **)puResult);
                v685 = (DirectUI *)v800;
                if ( !v800 )
                {
                  goto LABEL_826;
                }
                v686 = pcchLength;
                v687 = 0;
                v841 = 0x7F1137FAB69605ELL;
                v688 = v795;
                v787 = v684 & 7;
                v689 = v800;
                LOBYTE(v784) = 0;
                v777 = pcchLength;
                if ( (v684 & 7) != 0 )
                {
                  v806 = 0;
                  LODWORD(v803) = 0;
                  v690 = 0;
                  v691 = 0;
                  v692 = (unsigned __int8 *)v777;
                  do
                  {
                    v693 = *v692++;
                    v694 = v812;
                    if ( (unsigned int)v691 >= 4 )
                    {
                      v806 |= v693 << v812;
                    }
                    else
                    {
                      v694 = v812;
                      v690 |= v693 << (v812 - 32);
                    }
                    ++v691;
                    v812 = v694 - 8;
                    v695 = v787;
                  }
                  while ( v691 < (int)v787 );
                  v5 = Size;
                  v696 = v806 ^ 0x699A899C;
                  v777 = (ULONGLONG)v692;
                  v697 = v806 ^ 0x699A899C;
                  LODWORD(v803) = v690;
                  v698 = v690 ^ 0x92F65A5;
                  v786[0] = 0;
                  v699 = v690 ^ 0x92F65A5;
                  v685 = (DirectUI *)v800;
                  v700 = 0;
                  v701 = (_BYTE *)v800;
                  v781 = v649;
                  v840 = (ULONGLONG)v42;
                  v842 = (ULONGLONG)v43;
                  v789 = (ULONGLONG)v473;
                  do
                  {
                    v792 = (ULONGLONG)(v701 + 1);
                    if ( v700 >= 4 )
                    {
                      v697 = __ROL4__(v697, 8);
                      v702 = v697;
                    }
                    else
                    {
                      v699 = __ROL4__(v699, 8);
                      v702 = v699;
                    }
                    *v701 = v702;
                    ++v700;
                    v701 = (_BYTE *)v792;
                  }
                  while ( v700 < (int)v695 );
                  v687 = v784;
                  v689 = v792;
                  v649 = v781;
                  if ( v695 > 4 )
                  {
                    v812 = v696 >> (8 * (8 - v787)) << (8 * (8 - v787));
LABEL_817:
                    v686 = v777;
                    goto LABEL_818;
                  }
                  v812 = 0;
                  if ( v695 >= 4 )
                  {
                    goto LABEL_817;
                  }
                  v686 = v777;
                  v698 = v698 >> (8 * (4 - v787)) << (8 * (4 - v787));
                }
                else
                {
                  LODWORD(v803) = 0;
                  v698 = 0;
                  v812 = 0;
                }
LABEL_818:
                if ( *(_QWORD *)puResult >> 3 )
                {
                  v703 = HIDWORD(v841);
                  v704 = (_BYTE *)(v689 + 7);
                  v705 = v803;
                  v706 = (unsigned __int8 *)(v686 + 2);
                  v707 = *(_QWORD *)puResult >> 3;
                  v786[0] = HIDWORD(v841) ^ 0xAB69605E;
                  v708 = HIDWORD(v841) ^ 0xAB69605E;
                  v790[0] = WORD2(v841);
                  uAddend[0] = WORD1(v841);
                  LODWORD(ullAddend) = 24670;
                  v709 = v812;
                  do
                  {
                    v710 = *(v706 - 1) | (*(v706 - 2) << 8);
                    v711 = v706[2] << 8;
                    v712 = *v706;
                    v706 += 8;
                    v713 = *(v706 - 7) | ((v712 | (v710 << 8)) << 8);
                    v714 = v713 ^ v698;
                    v715 = *(v706 - 3) | ((*(v706 - 4) | ((*(v706 - 5) | v711) << 8)) << 8);
                    v716 = v708 ^ v714 ^ v715 ^ v709;
                    v717 = (__ROL4__(v716, 10) + v790[0] * __ROL4__(v716 + 1419157410, 5)) ^ v714;
                    v718 = (WORD1(v841) * __ROR4__(v703 + v717, 9) - __ROL4__(v717, 2)) ^ v716;
                    v719 = (ullAddend * (v718 - v790[0]) - (v718 >> 13)) ^ v717;
                    v720 = (HIWORD(v841) * __ROL4__(v719 ^ WORD1(v841), 6) - __ROL4__(v719, 2)) ^ v718;
                    v721 = (v703 - (v720 ^ 0xAB69605E)) ^ v719;
                    v722 = (uAddend[0] * (v721 ^ v790[0])) ^ __ROR4__(v721, 6) ^ v720;
                    v723 = (__ROL4__(v722, 2) + ullAddend * __ROR4__(v703 + v722, 15)) ^ v721;
                    v724 = (HIWORD(v841) * __ROR4__(v723 + 1419157410, 14) - __ROL4__(v723, 8)) ^ v722;
                    v725 = __ROR4__(v724, 10) ^ (v790[0] * __ROR4__(v724 ^ 0xAB69605E, 12)) ^ v723;
                    v726 = (v725 >> 10) ^ (WORD1(v841) * (v725 ^ HIWORD(v841))) ^ v724;
                    v727 = (HIWORD(v841) * (ullAddend + __ROR4__(~v726, 5))) ^ v725;
                    v728 = v726 ^ (v727 - HIWORD(v841)) ^ 0xAB69605E;
                    v729 = ((v728 >> 2) + v790[0] * __ROL4__(HIWORD(v841) ^ v728, 2)) ^ v727;
                    v730 = (__ROL4__(v729, 7) + WORD1(v841) * __ROR4__(v729 - v703, 6)) ^ v728;
                    v731 = (ullAddend * (v790[0] ^ v730) + __ROR4__(v730, 9)) ^ v729;
                    v732 = (__ROL4__(v731, 7) + HIWORD(v841) * __ROL4__(WORD1(v841) ^ v731, 5)) ^ v730;
                    v733 = v703 ^ v732 ^ v731 ^ 0xAB69605E;
                    v734 = (v790[0] * (__ROR4__(v733, 3) - WORD1(v841))) ^ v732;
                    v735 = (ullAddend * __ROR4__(v734 - v703, 1) - __ROR4__(v734, 6)) ^ v733;
                    v736 = (__ROL4__(v735, 14) + HIWORD(v841) * __ROL4__(v735 - 1419157410, 3)) ^ v734;
                    v737 = (v790[0] * __ROL4__(v736 - 1419157410, 15) - __ROR4__(v736, 14)) ^ v735;
                    v738 = (v737 >> 3) ^ (WORD1(v841) * (ullAddend ^ v737)) ^ v736;
                    v739 = v806 ^ v738;
                    v806 = v715;
                    v740 = v705 ^ __ROL4__(v738, 2) ^ (ullAddend * __ROL4__(v703 ^ v738, 4));
                    v705 = v713;
                    v741 = v740 ^ v737;
                    *(v704 - 4) = v741;
                    *v704 = v739;
                    v704 += 8;
                    v742 = __ROR4__(v741, 8);
                    *(v704 - 13) = v742;
                    v743 = __ROR4__(v739, 8);
                    *(v704 - 9) = v743;
                    v744 = __ROR4__(v742, 8);
                    *(v704 - 14) = v744;
                    v745 = __ROR4__(v743, 8);
                    *(v704 - 10) = v745;
                    v746 = __ROR4__(v744, 8);
                    v747 = __ROR4__(v745, 8);
                    *(v704 - 15) = v746;
                    *(v704 - 11) = v747;
                    v709 = __ROR4__(v747, 8);
                    v698 = __ROR4__(v746, 8);
                    --v707;
                  }
                  while ( v707 );
                  v687 = v784;
                  v5 = Size;
                  v43 = (void *)v842;
                  v42 = (void *)v840;
                  v473 = (unsigned __int8 *)v789;
                  v649 = v781;
                  v688 = v795;
                  v685 = (DirectUI *)v800;
                }
                for ( j = 0LL; j < *(_QWORD *)puResult; ++j )
                {
                  v687 ^= *((_BYTE *)v685 + j);
                }
                v749 = v688;
                v842 = (ULONGLONG)v782;
                v750 = v785;
                v800 = (ULONGLONG)v785;
                v781 = v649;
                v795 = v688;
                if ( v687 != *(_QWORD *)(*(_QWORD *)puResult + pcchLength) )
                {
                  DirectUI::HFree(v685, v785);
LABEL_826:
                  v486 = -805306367;
                  v791 = 0LL;
                  goto LABEL_646;
                }
                v841 = (ULONGLONG)v685;
                v806 = 0;
                if ( puResult[0] >= 4 )
                {
                  uAddend[0] = *(_DWORD *)v685;
                  v751 = RtlULongLongAdd((ULONGLONG)v685, 4uLL, &v841);
                  v791 = v752;
                  v782 = (LPVOID)v842;
                  v795 = v753;
                  v785 = v750;
                  v781 = v649;
                  if ( v751 < 0 )
                  {
                    goto LABEL_868;
                  }
                  v754 = RtlUIntAdd(0, 4u, &v806);
                  v755 = (void *)v842;
                  v751 = v754;
                  v782 = (LPVOID)v842;
                  v791 = v685;
                  v795 = v749;
                  v785 = v750;
                  v781 = v649;
                  if ( v754 < 0 )
                  {
                    goto LABEL_868;
                  }
                  if ( puResult[0] - v806 < 4 )
                  {
                    goto LABEL_855;
                  }
                  v790[0] = *(_DWORD *)v841;
                  v751 = RtlULongLongAdd(v841, 4uLL, &v841);
                  v791 = v756;
                  v782 = (LPVOID)v842;
                  v795 = v757;
                  v785 = v750;
                  v781 = v649;
                  if ( v751 < 0 )
                  {
                    goto LABEL_868;
                  }
                  v758 = RtlUIntAdd(v806, 4u, &v806);
                  v755 = (void *)v842;
                  v751 = v758;
                  v782 = (LPVOID)v842;
                  v791 = v685;
                  v795 = v749;
                  v785 = v750;
                  v781 = v649;
                  if ( v758 < 0 )
                  {
                    goto LABEL_868;
                  }
                  if ( puResult[0] - v806 < v790[0] )
                  {
LABEL_855:
                    v785 = v750;
                    v782 = v755;
LABEL_866:
                    v791 = v685;
                    v795 = v749;
                    v781 = v649;
                    goto LABEL_867;
                  }
                  v751 = RtlUIntAdd(v806, v790[0], &v806);
                  v791 = v685;
                  v782 = (LPVOID)v842;
                  v795 = v749;
                  v785 = v750;
                  v781 = v649;
                  if ( v751 < 0 )
                  {
                    goto LABEL_868;
                  }
                  Src = (LPVOID)v790[0];
                  if ( (unsigned __int64)v685 + puResult[0] >= v790[0] + v841
                    && (unsigned __int64)v685 + puResult[0] - v841 - v790[0] < 8 )
                  {
                    v791 = v685;
                    *(_QWORD *)puResult = 0LL;
                    v751 = 0;
                    v812 = 0;
                    v782 = (LPVOID)v842;
                    v795 = v749;
                    v785 = v750;
                    v781 = v649;
                    if ( !v841 )
                    {
LABEL_852:
                      if ( v790[0] )
                      {
                        v769 = GetProcessHeap();
                        v770 = Src;
                        v751 = 0;
                        v771 = (DirectUI *)HeapAlloc(v769, 8u, (SIZE_T)Src);
                        if ( !v771 )
                        {
                          v751 = STATUS_NO_MEMORY;
                          goto LABEL_868;
                        }
                      }
                      else
                      {
                        v770 = Src;
                        v771 = *(DirectUI **)puResult;
                      }
                      if ( v841 )
                      {
                        memcpy_0(v771, (const void *)v841, (size_t)v770);
                      }
                      LODWORD(v819[0]) = v812;
                      v819[1] = (ULONGLONG)v771;
                      if ( v751 < 0 || uAddend[0] == LODWORD(v819[0]) )
                      {
                        goto LABEL_868;
                      }
LABEL_867:
                      v751 = STATUS_DATA_ERROR;
                      goto LABEL_868;
                    }
                    v789 = v841;
                    v751 = RtlULongLongAdd(v841, v790[0], &v807);
                    v791 = v759;
                    v782 = (LPVOID)v842;
                    v795 = v760;
                    v785 = v750;
                    v781 = v649;
                    if ( v751 >= 0 )
                    {
                      v761 = v789;
                      v791 = v759;
                      v795 = v760;
                      v785 = v750;
                      v781 = v649;
                      v782 = (LPVOID)v842;
                      if ( v789 < v807 )
                      {
                        v795 = v760;
                        v762 = (void *)v800;
                        v763 = v759;
                        v791 = v759;
                        v785 = (LPVOID)v800;
                        v781 = v649;
                        v782 = (LPVOID)v842;
                        while ( 1 )
                        {
                          v809 = v762;
                          v751 = RtlULongLongAdd(v761, 4uLL, &v800);
                          if ( v751 < 0 )
                          {
                            goto LABEL_868;
                          }
                          if ( v800 > v807 )
                          {
                            goto LABEL_857;
                          }
                          v751 = RtlUIntAdd(4u, *v764, v786);
                          if ( v751 < 0 )
                          {
                            goto LABEL_868;
                          }
                          v765 = RtlULongLongAdd(v789, v786[0], &v805);
                          v785 = v768;
                          v751 = v765;
                          v791 = v763;
                          v795 = v767;
                          v781 = v649;
                          v782 = v766;
                          if ( v765 < 0 )
                          {
                            goto LABEL_868;
                          }
                          v761 = v805;
                          v789 = v805;
                          v791 = v763;
                          v795 = v767;
                          v781 = v649;
                          v782 = v766;
                          if ( v805 > v807 )
                          {
                            v751 = STATUS_INVALID_PARAMETER;
                            v785 = v809;
                            goto LABEL_868;
                          }
                          ++v812;
                          v762 = v809;
                          v785 = v809;
                          if ( v805 >= v807 )
                          {
                            v791 = v763;
                            v795 = v767;
                            v785 = v809;
                            v781 = v649;
                            v782 = v766;
                            break;
                          }
                        }
                      }
                      if ( v761 != v807 )
                      {
LABEL_857:
                        v751 = STATUS_INVALID_PARAMETER;
                        goto LABEL_868;
                      }
                      goto LABEL_852;
                    }
LABEL_868:
                    v486 = v751 | 0x10000000;
                    goto LABEL_646;
                  }
                  v785 = v750;
                }
                v782 = (LPVOID)v842;
                goto LABEL_866;
              }
LABEL_646:
              if ( !v473 )
              {
                goto LABEL_648;
              }
              goto LABEL_647;
            }
LABEL_762:
            v486 = -805306306;
            goto LABEL_646;
          }
        }
LABEL_743:
        v486 = -805306219;
        goto LABEL_744;
      }
LABEL_723:
      v486 = -805306345;
      goto LABEL_646;
    }
LABEL_685:
    *(_QWORD *)v810 = 0LL;
    v618 = (void *)v811;
    if ( v811 )
    {
      v619 = GetProcessHeap();
      HeapFree(v619, 0, v618);
      v618 = 0LL;
      v811 = 0LL;
    }
    v819[0] = 0LL;
    v620 = (void *)v819[1];
    if ( v819[1] )
    {
      v621 = GetProcessHeap();
      HeapFree(v621, 0, v620);
      v819[1] = (ULONGLONG)v618;
    }
    if ( v43 )
    {
      v622 = GetProcessHeap();
      HeapFree(v622, 0, v43);
    }
    if ( v42 )
    {
      v623 = GetProcessHeap();
      HeapFree(v623, 0, v42);
    }
    goto LABEL_693;
  }
  v1 = 0;
LABEL_873:
  v624 = v786[0];
LABEL_874:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v807);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v813 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v813 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v813 = -1073418200;
        goto LABEL_5;
    }
    v813 = v5;
    if ( v5 != -2147024774 )
    {
      goto LABEL_5;
    }
    goto LABEL_8;
  }
  if ( v624 != 4 )
  {
LABEL_8:
    v813 = -1073418210;
    goto LABEL_5;
  }
  v1 = *v825;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v825);
  if ( v813 < 0 || !v1 )
  {
    return 0;
  }
  SystemInformation = 0;
  return NtQuerySystemInformation(SystemSecureBootInformation, &SystemInformation, 2u, 0LL) >= 0
      && !(_BYTE)SystemInformation;
}
