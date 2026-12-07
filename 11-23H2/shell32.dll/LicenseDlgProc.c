/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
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

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, __int16 a3)
{
  HWND v3; // r15
  int v4; // edx
  int v6; // ebx
  HANDLE FileW; // rax
  void *v8; // rsi
  _BYTE *v9; // rax
  _BYTE *v10; // rdi
  HWND DlgItem; // rax
  HWND v12; // rbx
  void *v13; // rsi
  UINT v14; // r13d
  void *v15; // rbx
  int v16; // r14d
  void *v17; // r15
  void *v18; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v20; // rax
  HANDLE v21; // rax
  _QWORD *v22; // rax
  void *v23; // r13
  NTSTATUS v24; // eax
  UINT v25; // r9d
  NTSTATUS v26; // eax
  UINT v27; // r9d
  int v28; // r11d
  NTSTATUS v29; // eax
  UINT v30; // r9d
  int v31; // r11d
  NTSTATUS v32; // eax
  size_t v33; // rdx
  NTSTATUS v34; // eax
  UINT v35; // r9d
  NTSTATUS v36; // eax
  UINT v37; // r9d
  int v38; // r11d
  NTSTATUS v39; // eax
  int v40; // r11d
  UINT v41; // esi
  HANDLE v42; // rax
  LPVOID v43; // rax
  void *v44; // r13
  UINT v45; // r9d
  UINT v46; // r10d
  _DWORD *v47; // r11
  _DWORD *v48; // rax
  UINT v49; // r10d
  NTSTATUS v50; // eax
  __int64 v51; // r11
  UINT v52; // r10d
  UINT *v53; // r11
  ULONGLONG v54; // r11
  UINT v55; // r10d
  unsigned int v56; // r9d
  unsigned int *v57; // r11
  DirectUI *v58; // rsi
  NTSTATUS v59; // eax
  UINT v60; // r10d
  UINT *v61; // r9
  ULONGLONG v62; // r9
  UINT v63; // r10d
  _DWORD *v64; // r9
  NTSTATUS v65; // eax
  size_t v66; // rdx
  UINT v67; // r10d
  UINT *v68; // r9
  ULONGLONG v69; // r9
  UINT v70; // r10d
  _DWORD *v71; // r9
  _QWORD *v72; // rax
  ULONGLONG v73; // rcx
  UINT v74; // r10d
  NTSTATUS v75; // eax
  UINT *v76; // r9
  ULONGLONG v77; // r9
  _DWORD *v78; // r9
  __int64 v79; // r11
  void *v80; // rcx
  NTSTATUS v81; // eax
  ULONGLONG v82; // r11
  UINT v83; // r10d
  UINT *v84; // r9
  ULONGLONG v85; // r9
  UINT v86; // r10d
  _DWORD *v87; // r9
  _DWORD *v88; // rax
  UINT v89; // r11d
  UINT *v90; // r9
  ULONGLONG v91; // r9
  UINT v92; // r10d
  UINT *v93; // r9
  _DWORD *v94; // rax
  UINT v95; // ecx
  UINT v96; // r9d
  UINT v97; // r11d
  UINT v98; // r11d
  UINT v99; // r11d
  UINT v100; // r11d
  UINT v101; // r9d
  UINT v102; // r9d
  UINT v103; // r11d
  NTSTATUS v104; // r14d
  UINT v105; // ecx
  UINT v106; // esi
  HANDLE v107; // rax
  ULONGLONG v108; // rcx
  NTSTATUS v109; // eax
  UINT v110; // r11d
  HANDLE v111; // rax
  unsigned __int64 v112; // r14
  unsigned __int8 v113; // al
  unsigned __int64 v114; // rcx
  size_t v115; // rcx
  int v116; // r11d
  DirectUI *v117; // r9
  UINT v118; // r10d
  unsigned int v119; // r8d
  int v120; // r11d
  UINT v121; // ecx
  char v122; // di
  int v123; // r14d
  _BYTE *v124; // rdx
  unsigned int v125; // r11d
  UINT v126; // ecx
  unsigned int v127; // r14d
  int v128; // ebx
  char v129; // si
  ULONGLONG v130; // r14
  _BYTE *v131; // r12
  int v132; // r13d
  unsigned __int8 *v133; // r15
  size_t v134; // rdi
  int v135; // esi
  UINT v136; // r14d
  int v137; // r9d
  int v138; // r8d
  int v139; // ecx
  int v140; // r9d
  int v141; // r8d
  int v142; // r11d
  int v143; // r10d
  int v144; // edx
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  unsigned int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  UINT v154; // r11d
  int v155; // r10d
  unsigned int v156; // r11d
  unsigned int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  int v165; // r10d
  unsigned int v166; // r11d
  int v167; // r10d
  unsigned int v168; // ecx
  int v169; // r10d
  int v170; // r11d
  int v171; // r10d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  HANDLE v177; // rax
  _DWORD *v178; // rax
  int v179; // r14d
  void *v180; // rax
  HANDLE v181; // rax
  ULONGLONG v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  UINT *v187; // r9
  UINT v188; // r14d
  HANDLE v189; // rax
  LPVOID v190; // rdx
  UINT v191; // eax
  ULONGLONG v192; // rax
  void *v193; // rcx
  ULONGLONG v194; // r14
  HANDLE v195; // rax
  LPVOID v196; // rax
  _OWORD *v197; // rcx
  HANDLE v198; // rax
  LPVOID v199; // rax
  ULONGLONG v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  ULONGLONG v205; // rdx
  UINT v206; // edx
  UINT v207; // ecx
  UINT v208; // r11d
  NTSTATUS v209; // r14d
  __int64 v210; // r9
  __int64 v211; // r9
  UINT v212; // esi
  HANDLE v213; // rax
  _DWORD *v214; // rax
  NTSTATUS v215; // eax
  const void **v216; // r9
  __int64 v217; // rcx
  _DWORD *v218; // r9
  ULONGLONG v219; // rcx
  __int64 v220; // r9
  __int64 v221; // r10
  _DWORD *v222; // r9
  ULONGLONG v223; // rcx
  __int64 v224; // r9
  __int64 v225; // r10
  HANDLE v226; // rax
  NTSTATUS v227; // eax
  UINT v228; // ecx
  void *v229; // r9
  void *v230; // r10
  UINT v231; // eax
  void *v232; // r9
  void *v233; // r10
  UINT *v234; // rcx
  int v235; // r11d
  UINT *v236; // rcx
  int v237; // r11d
  UINT v238; // ecx
  UINT v239; // r11d
  ULONGLONG v240; // r9
  __int64 v241; // r10
  UINT v242; // r14d
  HANDLE v243; // rax
  void *v244; // rax
  HANDLE v245; // rax
  _QWORD *v246; // rsi
  HANDLE v247; // rax
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  _QWORD *v255; // rsi
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  void *v262; // r11
  void *v263; // rax
  signed int v264; // eax
  UINT v265; // edx
  void *v266; // r11
  void *v267; // r10
  FARPROC v268; // rax
  int v269; // eax
  void *v270; // r9
  void *v271; // rcx
  void *v272; // rax
  ULONGLONG v273; // r8
  void *v274; // r10
  size_t v275; // r14
  void *v276; // r9
  __int64 v277; // rcx
  UINT *v278; // r8
  UINT v279; // eax
  UINT v280; // ecx
  unsigned __int64 v281; // rax
  UINT v282; // r8d
  UINT v283; // ecx
  UINT v284; // eax
  HANDLE v285; // rax
  _DWORD *v286; // r8
  int v287; // r14d
  HANDLE v288; // rax
  void *v289; // rcx
  ULONGLONG v290; // r9
  HANDLE v291; // rax
  void *v292; // rcx
  void *v293; // rdx
  void *v294; // rax
  void *v295; // rcx
  size_t v296; // rax
  unsigned int v297; // r14d
  HANDLE v298; // rax
  void *v299; // rcx
  SIZE_T v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  unsigned int *v305; // r9
  _QWORD *v306; // rsi
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  HANDLE v313; // rax
  char v314; // r14
  void *v315; // rdx
  DirectUI *v316; // r11
  void *v317; // r10
  SIZE_T v318; // rax
  size_t v319; // r9
  UINT v320; // edx
  UINT v321; // r11d
  unsigned __int8 *v322; // rdi
  UINT v323; // ecx
  UINT v324; // ecx
  UINT v325; // ecx
  unsigned int v326; // r14d
  int v327; // ecx
  int v328; // r9d
  unsigned int v329; // ebx
  unsigned int v330; // r8d
  _BYTE *v331; // rax
  char v332; // r10
  unsigned int v333; // ecx
  _BYTE *v334; // r13
  UINT v335; // ebx
  unsigned __int8 *v336; // r12
  size_t v337; // r11
  int v338; // r10d
  int v339; // r15d
  unsigned int v340; // esi
  int v341; // r9d
  int v342; // r8d
  int v343; // eax
  int v344; // r9d
  int v345; // r14d
  unsigned int v346; // r8d
  int v347; // r14d
  UINT v348; // r14d
  int v349; // eax
  unsigned int v350; // r14d
  UINT v351; // r14d
  int v352; // eax
  unsigned int v353; // r14d
  UINT v354; // r14d
  int v355; // r14d
  UINT v356; // r14d
  int v357; // r14d
  UINT v358; // r14d
  unsigned int v359; // r14d
  UINT v360; // ecx
  int v361; // r14d
  unsigned int v362; // ecx
  int v363; // r14d
  int v364; // ecx
  int v365; // r14d
  int v366; // ecx
  int v367; // r14d
  int v368; // ecx
  unsigned __int64 j; // rax
  NTSTATUS v370; // r14d
  ULONGLONG v371; // r11
  void *v372; // r9
  void *v373; // r9
  void *v374; // r10
  ULONGLONG v375; // r11
  ULONGLONG v376; // r11
  void *v377; // r9
  void *v378; // r10
  void *v379; // r10
  void *v380; // r10
  void *v381; // r9
  ULONGLONG v382; // r11
  void *v383; // rax
  void *v384; // r9
  ULONGLONG v385; // r11
  SIZE_T v386; // r10
  ULONGLONG v387; // rcx
  UINT *v388; // rcx
  void *v389; // r10
  void *v390; // r11
  void *v391; // r9
  SIZE_T v392; // rdx
  UINT v393; // edx
  HANDLE v394; // rax
  void *v395; // rcx
  _DWORD *v396; // rsi
  NTSTATUS v397; // eax
  ULONGLONG v398; // r11
  UINT v399; // ecx
  int *v400; // rax
  void *v401; // rsi
  HANDLE v402; // rax
  HANDLE v403; // rax
  HANDLE v404; // rax
  HANDLE v405; // rax
  void *v406; // r15
  void *v407; // r12
  HANDLE v408; // rax
  _OWORD *v409; // rax
  HANDLE v410; // rax
  _QWORD *v411; // rax
  void *v412; // r13
  NTSTATUS v413; // eax
  int v414; // r10d
  NTSTATUS v415; // eax
  int v416; // r10d
  NTSTATUS v417; // eax
  int v418; // r10d
  UINT v419; // esi
  HANDLE v420; // rax
  void *v421; // rsi
  UINT v422; // r10d
  _DWORD *v423; // r11
  _DWORD *v424; // rax
  UINT v425; // r11d
  ULONGLONG v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  ULONGLONG v430; // r11
  size_t *v431; // rax
  ULONGLONG v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  ULONGLONG v436; // r11
  UINT *v437; // rax
  ULONGLONG v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r11d
  ULONGLONG v442; // rax
  ULONGLONG v443; // rcx
  unsigned int v444; // r10d
  int v445; // r9d
  int v446; // r9d
  UINT *v447; // rax
  UINT *v448; // rcx
  int v449; // r10d
  NTSTATUS v450; // eax
  int v451; // r10d
  size_t v452; // r11
  UINT *v453; // rax
  UINT *v454; // r9
  ULONGLONG v455; // r9
  UINT v456; // r11d
  unsigned int *v457; // r9
  unsigned int v458; // r10d
  UINT v459; // r9d
  UINT *v460; // r10
  ULONGLONG v461; // r10
  UINT v462; // r9d
  _DWORD *v463; // r10
  UINT v464; // r9d
  UINT *v465; // r10
  unsigned int v466; // r13d
  ULONGLONG v467; // r10
  unsigned int v468; // r9d
  _DWORD *v469; // r10
  _QWORD *v470; // rax
  size_t v471; // rcx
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
  ULONGLONG v488; // rsi
  unsigned __int8 v489; // al
  ULONGLONG v490; // rcx
  ULONGLONG v491; // rcx
  int v492; // r11d
  unsigned __int8 *v493; // r8
  UINT v494; // r10d
  unsigned int v495; // edx
  UINT v496; // ecx
  UINT v497; // r11d
  char v498; // bl
  int v499; // r9d
  _BYTE *v500; // rdi
  unsigned int v501; // r11d
  int v502; // esi
  UINT v503; // ecx
  unsigned int v504; // r9d
  char v505; // r8
  ULONGLONG v506; // rdx
  _BYTE *v507; // r12
  UINT v508; // esi
  unsigned __int8 *v509; // r15
  int v510; // r14d
  ULONGLONG v511; // rdi
  UINT v512; // eax
  int v513; // r9d
  int v514; // r8d
  int v515; // ecx
  int v516; // r9d
  int v517; // r8d
  int v518; // r11d
  int v519; // r10d
  int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  unsigned int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  UINT v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  unsigned int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  UINT v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  unsigned int v540; // r11d
  int v541; // r10d
  unsigned int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  unsigned int v552; // esi
  HANDLE v553; // rax
  unsigned int *v554; // rax
  unsigned int *v555; // rbx
  int v556; // esi
  HANDLE v557; // rax
  ULONGLONG v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  UINT v563; // edx
  NTSTATUS v564; // esi
  UINT v565; // r10d
  UINT v566; // r10d
  HANDLE v567; // rax
  void *v568; // rax
  HANDLE v569; // rax
  _OWORD *v570; // rax
  HANDLE v571; // rax
  _QWORD *v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  UINT v577; // ebx
  HANDLE v578; // rax
  _DWORD *v579; // rax
  NTSTATUS v580; // eax
  const void **v581; // r9
  SIZE_T v582; // rcx
  ULONGLONG v583; // rcx
  NTSTATUS v584; // eax
  SIZE_T v585; // r10
  ULONGLONG v586; // rcx
  NTSTATUS v587; // eax
  SIZE_T v588; // r10
  HANDLE v589; // rax
  NTSTATUS v590; // eax
  UINT v591; // ecx
  void *v592; // r10
  UINT v593; // eax
  HANDLE v594; // rax
  _QWORD *v595; // rbx
  void *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rdi
  HANDLE v599; // rax
  void *v600; // rdi
  HANDLE v601; // rax
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  _QWORD *v607; // rbx
  void *v608; // rdi
  HANDLE v609; // rax
  void *v610; // rdi
  HANDLE v611; // rax
  void *v612; // rdi
  HANDLE v613; // rax
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  _DWORD *v617; // rbx
  ULONGLONG v618; // rcx
  int *v619; // rax
  unsigned int v620; // r9d
  int v621; // r11d
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  HANDLE v625; // rax
  HANDLE v626; // rax
  DWORD v627; // ebx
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
  signed int LastError; // eax
  UINT v643; // edx
  FARPROC ProcAddress; // rax
  int v645; // eax
  unsigned __int8 *v646; // r8
  ULONGLONG v647; // r11
  void *v648; // rcx
  void *v649; // r9
  SIZE_T v650; // rsi
  void *v651; // r9
  void *v652; // rbx
  ULONGLONG v653; // r11
  char *v654; // rcx
  UINT v655; // eax
  UINT v656; // r8d
  UINT v657; // ecx
  UINT v658; // eax
  HANDLE v659; // rax
  _DWORD *v660; // rdx
  int v661; // esi
  HANDLE v662; // rax
  void *v663; // rcx
  ULONGLONG v664; // r8
  HANDLE v665; // rax
  void *v666; // rcx
  void *v667; // rcx
  void *v668; // rax
  ULONGLONG v669; // rax
  unsigned int v670; // esi
  HANDLE v671; // rax
  void *v672; // rcx
  ULONGLONG v673; // rax
  HANDLE v674; // rax
  HANDLE v675; // rax
  HANDLE v676; // rax
  HANDLE v677; // rax
  unsigned int *v678; // r11
  _QWORD *v679; // rbx
  void *v680; // rsi
  HANDLE v681; // rax
  void *v682; // rsi
  HANDLE v683; // rax
  void *v684; // rsi
  HANDLE v685; // rax
  HANDLE v686; // rax
  char v687; // si
  DirectUI *v688; // rax
  unsigned __int64 v689; // rdx
  unsigned int v690; // r11d
  DirectUI *v691; // r9
  ULONGLONG v692; // r8
  void *v693; // r10
  unsigned int v694; // eax
  unsigned int v695; // esi
  int v696; // r9d
  int v697; // r14d
  unsigned __int8 *v698; // rdi
  int v699; // esi
  UINT v700; // ecx
  int v701; // esi
  unsigned int v702; // esi
  int v703; // ecx
  int v704; // ebx
  _BYTE *v705; // r8
  char v706; // r10
  ULONGLONG v707; // rcx
  _BYTE *v708; // r12
  ULONGLONG v709; // rbx
  unsigned __int8 *v710; // r15
  int v711; // r10d
  int v712; // r14d
  unsigned int v713; // r13d
  int v714; // r9d
  int v715; // r8d
  int v716; // eax
  unsigned int v717; // r9d
  int v718; // r11d
  int v719; // r8d
  int v720; // esi
  int v721; // r11d
  unsigned int v722; // esi
  UINT v723; // r11d
  int v724; // esi
  unsigned int v725; // r11d
  int v726; // esi
  UINT v727; // r11d
  int v728; // esi
  unsigned int v729; // r11d
  int v730; // esi
  UINT v731; // r11d
  unsigned int v732; // esi
  int v733; // r11d
  int v734; // esi
  UINT v735; // r11d
  int v736; // esi
  int v737; // r11d
  int v738; // esi
  UINT v739; // r11d
  int v740; // esi
  unsigned int v741; // r11d
  UINT v742; // esi
  int v743; // ecx
  UINT v744; // eax
  int v745; // esi
  unsigned int v746; // ecx
  int v747; // r11d
  int v748; // r11d
  int v749; // esi
  int v750; // r11d
  int v751; // esi
  int v752; // r11d
  int v753; // esi
  unsigned __int64 i; // rax
  void *v755; // r11
  void *v756; // rdi
  NTSTATUS v757; // esi
  void *v758; // r9
  void *v759; // r11
  NTSTATUS v760; // eax
  void *v761; // r8
  void *v762; // r9
  void *v763; // r11
  NTSTATUS v764; // eax
  void *v765; // r9
  void *v766; // r11
  SIZE_T v767; // rcx
  void *v768; // r10
  void *v769; // rdi
  UINT *v770; // rcx
  UINT v771; // r11d
  NTSTATUS v772; // eax
  void *v773; // r9
  void *v774; // r10
  HANDLE v775; // rax
  size_t v776; // rbx
  DirectUI *v777; // rdi
  HWND v778; // rax
  NTSTATUS v779; // [rsp+48h] [rbp-C0h]
  int v780; // [rsp+48h] [rbp-C0h]
  UINT *v781; // [rsp+48h] [rbp-C0h]
  unsigned int v782; // [rsp+48h] [rbp-C0h]
  unsigned int v783; // [rsp+48h] [rbp-C0h]
  unsigned int v784; // [rsp+48h] [rbp-C0h]
  unsigned int v785; // [rsp+48h] [rbp-C0h]
  UINT v786; // [rsp+48h] [rbp-C0h]
  int v787; // [rsp+48h] [rbp-C0h]
  UINT v788; // [rsp+48h] [rbp-C0h]
  int v789; // [rsp+48h] [rbp-C0h]
  int v790; // [rsp+48h] [rbp-C0h]
  UINT v791; // [rsp+48h] [rbp-C0h]
  int v792; // [rsp+48h] [rbp-C0h]
  UINT v793; // [rsp+48h] [rbp-C0h]
  void *v794; // [rsp+48h] [rbp-C0h]
  ULONGLONG v795; // [rsp+50h] [rbp-B8h] BYREF
  UINT v796; // [rsp+58h] [rbp-B0h]
  UINT puResult[2]; // [rsp+60h] [rbp-A8h] BYREF
  UINT uAugend[2]; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v799; // [rsp+70h] [rbp-98h]
  LPVOID v800; // [rsp+78h] [rbp-90h]
  ULONGLONG dwBytes; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v802; // [rsp+88h] [rbp-80h]
  ULONGLONG v803; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int8 v804; // [rsp+98h] [rbp-70h]
  UINT ullAddend[3]; // [rsp+9Ch] [rbp-6Ch] BYREF
  ULONGLONG v806; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG v807; // [rsp+B0h] [rbp-58h] BYREF
  UINT v808[2]; // [rsp+B8h] [rbp-50h] BYREF
  UINT v809; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG pullResult; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v812; // [rsp+D8h] [rbp-30h]
  ULONGLONG v813; // [rsp+E0h] [rbp-28h] BYREF
  UINT uAddend[2]; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG ullAugend; // [rsp+F0h] [rbp-18h]
  ULONGLONG v816; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v817; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v818; // [rsp+108h] [rbp+0h]
  ULONGLONG v819; // [rsp+110h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+118h] [rbp+10h] BYREF
  UINT v821[2]; // [rsp+120h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+128h] [rbp+20h]
  UINT v823[2]; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG v824; // [rsp+138h] [rbp+30h]
  ULONGLONG v825; // [rsp+140h] [rbp+38h] BYREF
  int v826; // [rsp+148h] [rbp+40h]
  int v827; // [rsp+14Ch] [rbp+44h]
  int v828; // [rsp+150h] [rbp+48h]
  UINT v829; // [rsp+154h] [rbp+4Ch] BYREF
  UINT v830; // [rsp+158h] [rbp+50h] BYREF
  ULONGLONG v831[2]; // [rsp+160h] [rbp+58h]
  UINT v832; // [rsp+170h] [rbp+68h] BYREF
  UINT v833; // [rsp+174h] [rbp+6Ch] BYREF
  ULONGLONG v834[2]; // [rsp+178h] [rbp+70h]
  UINT v835; // [rsp+188h] [rbp+80h]
  UINT v836; // [rsp+18Ch] [rbp+84h] BYREF
  UINT v837; // [rsp+190h] [rbp+88h] BYREF
  int *v838; // [rsp+198h] [rbp+90h] BYREF
  void *v839; // [rsp+1A0h] [rbp+98h]
  HWND hWnd; // [rsp+1A8h] [rbp+A0h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v843[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v844; // [rsp+1E8h] [rbp+E0h]
  UINT v845; // [rsp+1ECh] [rbp+E4h]
  int v846; // [rsp+1F0h] [rbp+E8h]
  _QWORD v847[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v848; // [rsp+208h] [rbp+100h]
  UINT v849; // [rsp+20Ch] [rbp+104h]
  int v850; // [rsp+210h] [rbp+108h]
  __int64 v851; // [rsp+230h] [rbp+128h]
  __int64 v852; // [rsp+250h] [rbp+148h]
  LARGE_INTEGER FileSize; // [rsp+258h] [rbp+150h] BYREF
  LPCWSTR lpFileName; // [rsp+260h] [rbp+158h] BYREF
  LPVOID v855; // [rsp+268h] [rbp+160h]
  ULONGLONG v856; // [rsp+270h] [rbp+168h] BYREF
  SIZE_T v857; // [rsp+278h] [rbp+170h]
  unsigned __int64 v858; // [rsp+280h] [rbp+178h]
  DWORD NumberOfBytesRead; // [rsp+288h] [rbp+180h] BYREF
  int v860; // [rsp+28Ch] [rbp+184h]
  WPARAM wParam; // [rsp+290h] [rbp+188h] BYREF
  WCHAR Buffer[264]; // [rsp+298h] [rbp+190h] BYREF

  hWnd = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    v6 = 0;
    if ( (int)GetEULAInCurrentUILanguage((__int64)&lpFileName) < 0 )
    {
      goto LABEL_898;
    }
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v8 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v9 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v10 = v9;
        if ( v9 )
        {
          if ( ReadFile(v8, v9, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v10[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v3, 101);
            wParam = 2LL;
            v12 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v12, 0x461u, (WPARAM)&wParam, (LPARAM)v10);
            v6 = 1;
          }
          LocalFree(v10);
        }
      }
      CloseHandle(v8);
    }
    EulaFreeBuffer((__int64)lpFileName);
    LODWORD(v13) = 0;
    if ( !v6 )
    {
LABEL_898:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_899:
      v778 = GetDlgItem(v3, 1);
      SetFocus(v778);
      return 0LL;
    }
    v838 = 0LL;
    v14 = 0;
    v827 = 0;
    v835 = 0;
    v819 = 0LL;
    v796 = 0;
    v839 = LocalAlloc(0x40u, 4uLL);
    v15 = v839;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v819);
    if ( !v15 )
    {
      v819 = 0LL;
      v16 = -2147024882;
LABEL_881:
      v627 = NumberOfBytesRead;
LABEL_882:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v819);
      if ( v16 >= 0 )
      {
        if ( v627 == 4 )
        {
          v860 = *v838;
          goto LABEL_894;
        }
      }
      else
      {
        switch ( v16 )
        {
          case -805306316:
            v827 = -1073418222;
LABEL_894:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v838);
            if ( v827 >= (int)v13 && v860 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
            {
              SetWindowTextW(v3, Buffer);
            }
            goto LABEL_899;
          case -805306139:
          case -1073425151:
            v827 = -1073418201;
            goto LABEL_894;
          case -805306306:
            v827 = -1073418200;
            goto LABEL_894;
        }
        v827 = v16;
        if ( v16 != -2147024774 )
        {
          goto LABEL_894;
        }
      }
      v827 = -1073418210;
      goto LABEL_894;
    }
    v819 = (ULONGLONG)v15;
    *(_OWORD *)v831 = 0LL;
    v17 = 0LL;
    ullAugend = 0LL;
    v18 = 0LL;
    ProcessHeap = GetProcessHeap();
    v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v828 = -1;
    v826 = 56;
    if ( !v20 )
    {
      v16 = -1073741801;
      v779 = STATUS_NO_MEMORY;
      goto LABEL_451;
    }
    v17 = v20;
    *v20 = xmmword_180824B30[0];
    v20[1] = xmmword_180824B30[1];
    v20[2] = xmmword_180824B30[2];
    v20[3] = xmmword_180824B30[3];
    v20[4] = xmmword_180824B30[4];
    v20[5] = xmmword_180824B30[5];
    v20[6] = xmmword_180824B30[6];
    v20[7] = xmmword_180824B30[7];
    v20[8] = xmmword_180824B30[8];
    v20[9] = xmmword_180824B30[9];
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, 8uLL);
    v23 = v22;
    if ( !v22 )
    {
      v16 = -1073741801;
LABEL_284:
      v779 = v16;
      goto LABEL_285;
    }
    *v22 = qword_180824B20;
    v816 = __rdtsc();
    uAugend[0] = 0;
    v779 = RtlUIntAdd(4u, 4u, puResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      v18 = v23;
      goto LABEL_285;
    }
    v24 = RtlUIntAdd(0, puResult[0], uAugend);
    v16 = v24 | 0x10000000;
    v18 = v23;
    v779 = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_285;
    }
    v779 = RtlUIntAdd(v25, 0xA0u, puResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      goto LABEL_285;
    }
    v26 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v28 | v26;
    v779 = v28 | v26;
    if ( (v28 | v26) < 0 )
    {
      goto LABEL_285;
    }
    v779 = RtlUIntAdd(v27, v27 + 4, puResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      goto LABEL_285;
    }
    v29 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v31 | v29;
    v779 = v31 | v29;
    if ( (v31 | v29) < 0 )
    {
      goto LABEL_285;
    }
    v779 = RtlUIntAdd(v30, v30 + 4, puResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      goto LABEL_285;
    }
    v32 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v32 | 0x10000000;
    v779 = v32 | 0x10000000;
    if ( v32 < 0 )
    {
      goto LABEL_285;
    }
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v33, &pcchLength) < 0 )
    {
      v16 = -1073741762;
      goto LABEL_284;
    }
    v779 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      goto LABEL_285;
    }
    v34 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v34 | 0x10000000;
    v779 = v34 | 0x10000000;
    if ( v34 < 0 )
    {
      goto LABEL_285;
    }
    v779 = RtlUIntAdd(v35, v35, puResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      goto LABEL_285;
    }
    v36 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v38 | v36;
    v779 = v38 | v36;
    if ( (v38 | v36) < 0 )
    {
      goto LABEL_285;
    }
    v779 = RtlUIntAdd(v37, v37, puResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      goto LABEL_285;
    }
    v39 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v40 | v39;
    v779 = v40 | v39;
    if ( (v40 | v39) < 0 )
    {
      goto LABEL_285;
    }
    uAddend[1] = uAugend[0];
    v41 = uAugend[0];
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v16 = -1073741801;
      v14 = 0;
      v779 = STATUS_NO_MEMORY;
      goto LABEL_451;
    }
    ullAugend = (ULONGLONG)v43;
    uAddend[0] = 0;
    v855 = v23;
    dwBytes = (ULONGLONG)v43;
    v44 = v839;
    v807 = (ULONGLONG)v17;
    v803 = (ULONGLONG)v839;
    v779 = RtlULongLongAdd((ULONGLONG)v43, 4uLL, &pullResult);
    v16 = v779;
    if ( v779 < 0 )
    {
      goto LABEL_535;
    }
    if ( v47 + 2 > (_DWORD *)((char *)v47 + uAddend[1]) )
    {
      v16 = -1073741789;
      v779 = STATUS_BUFFER_TOO_SMALL;
      v14 = v46;
      goto LABEL_451;
    }
    v48 = (_DWORD *)pullResult;
    *v47 = 4;
    *v48 = 0;
    v49 = ++uAddend[0];
    if ( !v45 )
    {
      goto LABEL_505;
    }
    if ( ullAugend )
    {
      v53 = (UINT *)ullAugend;
      dwBytes = ullAugend;
      v808[0] = 0;
      if ( v49 )
      {
        do
        {
          v16 = RtlUIntAdd(4u, *v53, puResult);
          v779 = v16;
          if ( v16 < 0 )
          {
            goto LABEL_153;
          }
          v16 = RtlULongLongAdd(v54, puResult[0], &dwBytes);
          v779 = v16;
          if ( v16 < 0 )
          {
            goto LABEL_153;
          }
          v53 = (UINT *)dwBytes;
          ++v808[0];
        }
        while ( v808[0] < v55 );
        v855 = v18;
        v807 = (ULONGLONG)v17;
        v803 = (ULONGLONG)v44;
      }
      v779 = RtlULongLongAdd((ULONGLONG)v53, 4uLL, &pullResult);
      v16 = v779;
      if ( v779 >= 0 )
      {
        if ( (unsigned __int64)v57 + v56 + 4 > ullAugend + uAddend[1] )
        {
          goto LABEL_522;
        }
        *v57 = v56;
        memcpy_0((void *)pullResult, v17, v56);
        v51 = 0LL;
        v52 = uAddend[0];
        goto LABEL_49;
      }
      v51 = 0LL;
    }
    else
    {
      v779 = RtlUIntAdd(4u, v45, puResult);
      v16 = v779;
      if ( v779 < 0 )
      {
        goto LABEL_535;
      }
      v50 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
      v52 = uAddend[0];
      v16 = v50;
      v779 = v50;
      if ( v50 >= 0 )
      {
LABEL_49:
        uAddend[0] = ++v52;
        goto LABEL_60;
      }
    }
    if ( v16 < 0 )
    {
      goto LABEL_535;
    }
LABEL_60:
    if ( v18 )
    {
      if ( ullAugend == v51 )
      {
        v58 = 0LL;
        v779 = RtlUIntAdd(4u, 8u, puResult);
        v16 = v779;
        if ( v779 < 0 )
        {
LABEL_285:
          v14 = 0;
          goto LABEL_451;
        }
        v59 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
        v60 = uAddend[0];
        v16 = v59;
        v779 = v59;
        if ( v59 >= 0 )
        {
LABEL_64:
          uAddend[0] = ++v60;
          goto LABEL_75;
        }
      }
      else
      {
        v61 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v808[0] = v51;
        if ( v52 )
        {
          do
          {
            v16 = RtlUIntAdd(4u, *v61, puResult);
            v779 = v16;
            if ( v16 < 0 )
            {
              goto LABEL_153;
            }
            v16 = RtlULongLongAdd(v62, puResult[0], &dwBytes);
            v779 = v16;
            if ( v16 < 0 )
            {
              goto LABEL_153;
            }
            v61 = (UINT *)dwBytes;
            ++v808[0];
          }
          while ( v808[0] < v63 );
          v855 = v18;
          v807 = (ULONGLONG)v17;
          v803 = (ULONGLONG)v44;
        }
        v779 = RtlULongLongAdd((ULONGLONG)v61, 4uLL, &pullResult);
        v16 = v779;
        if ( v779 >= 0 )
        {
          if ( (unsigned __int64)(v64 + 3) > ullAugend + uAddend[1] )
          {
            goto LABEL_522;
          }
          *v64 = 8;
          v58 = 0LL;
          memcpy_0((void *)pullResult, v18, 8uLL);
          v60 = uAddend[0];
          goto LABEL_64;
        }
        v58 = 0LL;
      }
      if ( v16 < 0 )
      {
        goto LABEL_535;
      }
LABEL_75:
      if ( ullAugend )
      {
        v68 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v808[0] = 0;
        if ( v60 )
        {
          do
          {
            v16 = RtlUIntAdd(4u, *v68, puResult);
            v779 = v16;
            if ( v16 < 0 )
            {
              goto LABEL_153;
            }
            v16 = RtlULongLongAdd(v69, puResult[0], &dwBytes);
            v779 = v16;
            if ( v16 < 0 )
            {
              goto LABEL_153;
            }
            v68 = (UINT *)dwBytes;
            ++v808[0];
          }
          while ( v808[0] < v70 );
          v855 = v18;
          v58 = 0LL;
          v807 = (ULONGLONG)v17;
          v803 = (ULONGLONG)v44;
        }
        v779 = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &pullResult);
        v16 = v779;
        if ( v779 >= 0 )
        {
          if ( (unsigned __int64)(v71 + 3) > ullAugend + uAddend[1] )
          {
            goto LABEL_522;
          }
          v72 = (_QWORD *)pullResult;
          v73 = v816;
          *v71 = 8;
          *v72 = v73;
          v67 = uAddend[0];
          goto LABEL_78;
        }
      }
      else
      {
        v779 = RtlUIntAdd(4u, 8u, puResult);
        v16 = v779;
        if ( v779 < 0 )
        {
          goto LABEL_535;
        }
        v65 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
        v67 = uAddend[0];
        v16 = v65;
        v779 = v65;
        if ( v65 >= 0 )
        {
LABEL_78:
          uAddend[0] = v67 + 1;
          goto LABEL_88;
        }
      }
      if ( v16 < 0 )
      {
        goto LABEL_535;
      }
LABEL_88:
      if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v66, &dwBytes) < 0 )
      {
        v16 = -1073741762;
LABEL_534:
        v779 = v16;
        goto LABEL_535;
      }
      v779 = RtlULongLongAdd(dwBytes, 1uLL, &dwBytes);
      v16 = v779;
      if ( v779 >= 0 )
      {
        if ( 2 * (_DWORD)dwBytes )
        {
          if ( !ullAugend )
          {
            v779 = RtlUIntAdd(4u, 2 * dwBytes, puResult);
            v16 = v779;
            if ( v779 >= 0 )
            {
              v75 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
              v74 = uAddend[0];
              v16 = v75;
              v779 = v75;
              if ( v75 >= 0 )
              {
                v74 = uAddend[0] + 1;
                v779 = 0;
                ++uAddend[0];
                v16 = 0;
              }
            }
            goto LABEL_107;
          }
          v76 = (UINT *)ullAugend;
          dwBytes = ullAugend;
          if ( v74 )
          {
            while ( 1 )
            {
              v779 = RtlUIntAdd(4u, *v76, puResult);
              v16 = v779;
              if ( v779 < 0 )
              {
                break;
              }
              v779 = RtlULongLongAdd(v77, puResult[0], &dwBytes);
              v16 = v779;
              if ( v779 < 0 )
              {
                break;
              }
              v76 = (UINT *)dwBytes;
              LODWORD(v58) = (_DWORD)v58 + 1;
              if ( (unsigned int)v58 >= v74 )
              {
                goto LABEL_100;
              }
            }
            v58 = 0LL;
            goto LABEL_107;
          }
LABEL_100:
          v58 = 0LL;
          v779 = RtlULongLongAdd((ULONGLONG)v76, 4uLL, &pullResult);
          v16 = v779;
          if ( v779 < 0 )
          {
            goto LABEL_107;
          }
          if ( (unsigned __int64)v78 + v79 + 4 <= ullAugend + uAddend[1] )
          {
            v80 = (void *)pullResult;
            *v78 = v79;
            memcpy_0(v80, L"Security-SPP-AllowBrandingOverride", (unsigned int)v79);
            v74 = ++uAddend[0];
            goto LABEL_107;
          }
          v16 = -1073741789;
        }
        else
        {
          v16 = -1073741811;
        }
        v779 = v16;
      }
LABEL_107:
      if ( v16 < 0 )
      {
        goto LABEL_535;
      }
      if ( ullAugend )
      {
        v84 = (UINT *)ullAugend;
        dwBytes = ullAugend;
        v808[0] = 0;
        if ( v74 )
        {
          do
          {
            v16 = RtlUIntAdd(4u, *v84, puResult);
            v779 = v16;
            if ( v16 < 0 )
            {
              goto LABEL_153;
            }
            v16 = RtlULongLongAdd(v85, puResult[0], &dwBytes);
            v779 = v16;
            if ( v16 < 0 )
            {
              goto LABEL_153;
            }
            v84 = (UINT *)dwBytes;
            ++v808[0];
          }
          while ( v808[0] < v86 );
          v855 = v18;
          v58 = 0LL;
          v807 = (ULONGLONG)v17;
          v803 = (ULONGLONG)v44;
        }
        v779 = RtlULongLongAdd((ULONGLONG)v84, 4uLL, &pullResult);
        v16 = v779;
        if ( v779 >= 0 )
        {
          if ( (unsigned __int64)(v87 + 2) > ullAugend + uAddend[1] )
          {
            goto LABEL_522;
          }
          v88 = (_DWORD *)pullResult;
          *v87 = v82;
          *v88 = 0;
          v83 = uAddend[0];
          goto LABEL_111;
        }
      }
      else
      {
        v779 = RtlUIntAdd(4u, 4u, puResult);
        v16 = v779;
        if ( v779 < 0 )
        {
          goto LABEL_535;
        }
        v81 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
        v83 = uAddend[0];
        v16 = v81;
        v779 = v81;
        if ( v81 >= 0 )
        {
LABEL_111:
          uAddend[0] = ++v83;
LABEL_121:
          if ( !ullAugend )
          {
            v779 = RtlUIntAdd(v82, v82, puResult);
            v16 = v779;
            if ( v779 < 0 )
            {
              goto LABEL_535;
            }
            v779 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
            v16 = v779;
            if ( v779 >= 0 )
            {
              goto LABEL_124;
            }
LABEL_133:
            if ( v16 < 0 )
            {
              goto LABEL_535;
            }
            goto LABEL_134;
          }
          v90 = (UINT *)ullAugend;
          dwBytes = ullAugend;
          v808[0] = 0;
          if ( v83 )
          {
            do
            {
              v16 = RtlUIntAdd(4u, *v90, puResult);
              v779 = v16;
              if ( v16 < 0 )
              {
                goto LABEL_153;
              }
              v16 = RtlULongLongAdd(v91, puResult[0], &dwBytes);
              v779 = v16;
              if ( v16 < 0 )
              {
                goto LABEL_153;
              }
              v90 = (UINT *)dwBytes;
              ++v808[0];
            }
            while ( v808[0] < v92 );
            v58 = 0LL;
            v855 = v18;
            v807 = (ULONGLONG)v17;
            v803 = (ULONGLONG)v44;
            v82 = 4LL;
          }
          v779 = RtlULongLongAdd((ULONGLONG)v90, v82, &pullResult);
          v16 = v779;
          if ( v779 < 0 )
          {
            goto LABEL_133;
          }
          if ( (unsigned __int64)(v93 + 2) <= ullAugend + uAddend[1] )
          {
            v94 = (_DWORD *)pullResult;
            *v93 = v89;
            *v94 = v89;
LABEL_124:
            ++uAddend[0];
LABEL_134:
            v779 = RtlUIntAdd(v89, v89, puResult);
            v16 = v779;
            if ( v779 < 0 )
            {
              goto LABEL_535;
            }
            uAugend[0] = puResult[0];
            v779 = RtlUIntAdd(v95, 8u, puResult);
            v16 = v779;
            if ( v779 < 0 )
            {
              goto LABEL_535;
            }
            v779 = RtlUIntAdd(v96, puResult[0], uAugend);
            v16 = v779;
            if ( v779 >= 0 )
            {
              v779 = RtlUIntAdd(v97, v97, puResult);
              v16 = v779;
              if ( v779 < 0 )
              {
                goto LABEL_535;
              }
              v779 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
              v16 = v779;
              if ( v779 >= 0 )
              {
                v779 = RtlUIntAdd(v98, v98, puResult);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_535;
                }
                v779 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v16 = v779;
                if ( v779 >= 0 )
                {
                  v779 = RtlUIntAdd(v99, v99, puResult);
                  v16 = v779;
                  if ( v779 < 0 )
                  {
                    goto LABEL_535;
                  }
                  v779 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  v16 = v779;
                  if ( v779 >= 0 )
                  {
                    v779 = RtlUIntAdd(v100, v100, puResult);
                    v16 = v779;
                    if ( v779 < 0 )
                    {
                      goto LABEL_535;
                    }
                    v779 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                    v16 = v779;
                    if ( v779 >= 0 )
                    {
                      v101 = uAugend[0];
                      goto LABEL_148;
                    }
                  }
                }
              }
            }
            if ( v16 >= 0 )
            {
              v101 = puResult[0];
LABEL_148:
              uAugend[0] = v101;
              v821[0] = 0;
              v799 = 0LL;
              v800 = 0LL;
              v809 = 0;
              v802 = 0LL;
              ullAddend[0] = 0;
              v812 = 0LL;
              v856 = 0LL;
              v858 = 0LL;
              pcchLength = __rdtsc();
              v830 = 8;
              v104 = RtlUIntAdd(8u, uAddend[1], &v830);
              if ( v104 >= 0 )
              {
                v105 = (v830 + 7) & 0xFFFFFFF8;
                if ( v105 < v830 )
                {
                  v16 = -805306219;
                  v14 = 0;
                  v779 = -805306219;
                  goto LABEL_451;
                }
                v830 = (v830 + 7) & 0xFFFFFFF8;
                v808[0] = v102;
                v106 = v105;
                v107 = GetProcessHeap();
                v58 = (DirectUI *)HeapAlloc(v107, 8u, v106);
                if ( !v58 )
                {
                  v16 = -805306345;
                  v779 = -805306345;
LABEL_153:
                  v14 = 0;
LABEL_451:
                  *(_QWORD *)uAddend = 0LL;
                  v401 = (void *)ullAugend;
                  if ( ullAugend )
                  {
                    v402 = GetProcessHeap();
                    HeapFree(v402, 0, v401);
                    ullAugend = 0LL;
                  }
                  v831[0] = 0LL;
                  v13 = (void *)v831[1];
                  if ( v831[1] )
                  {
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v13);
                    v13 = 0LL;
                    v831[1] = 0LL;
                  }
                  if ( v17 )
                  {
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v17);
                  }
                  if ( v18 )
                  {
                    v405 = GetProcessHeap();
                    HeapFree(v405, 0, v18);
                  }
                  if ( v16 < 0 )
                  {
                    v3 = hWnd;
                    goto LABEL_881;
                  }
                  if ( !v14 )
                  {
LABEL_700:
                    v3 = hWnd;
                    v627 = v835;
                    v838 = (int *)v839;
                    v819 = (ULONGLONG)v13;
                    goto LABEL_882;
                  }
                  v824 = (ULONGLONG)v13;
                  *(_OWORD *)v834 = 0LL;
                  v406 = v13;
                  v407 = v13;
                  v408 = GetProcessHeap();
                  v409 = HeapAlloc(v408, 8u, 0xA0uLL);
                  if ( !v409 )
                  {
                    goto LABEL_692;
                  }
                  v406 = v409;
                  *v409 = xmmword_180824B30[0];
                  v409[1] = xmmword_180824B30[1];
                  v409[2] = xmmword_180824B30[2];
                  v409[3] = xmmword_180824B30[3];
                  v409[4] = xmmword_180824B30[4];
                  v409[5] = xmmword_180824B30[5];
                  v409[6] = xmmword_180824B30[6];
                  v409[7] = xmmword_180824B30[7];
                  v409[8] = xmmword_180824B30[8];
                  v409[9] = xmmword_180824B30[9];
                  v410 = GetProcessHeap();
                  v411 = HeapAlloc(v410, 8u, 8uLL);
                  v412 = v411;
                  if ( !v411 )
                  {
                    goto LABEL_692;
                  }
                  *v411 = qword_180824B20;
                  pcchLength = __rdtsc();
                  uAugend[0] = (unsigned int)v13;
                  v407 = v412;
                  if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
                  {
                    goto LABEL_692;
                  }
                  if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
                  {
                    goto LABEL_692;
                  }
                  if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 )
                  {
                    goto LABEL_692;
                  }
                  v413 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  if ( (v414 | v413) < 0 )
                  {
                    goto LABEL_692;
                  }
                  if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
                  {
                    goto LABEL_692;
                  }
                  v415 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  if ( (v416 | v415) < 0 )
                  {
                    goto LABEL_692;
                  }
                  if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
                  {
                    goto LABEL_692;
                  }
                  v417 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  if ( (v418 | v417) < 0 )
                  {
                    goto LABEL_692;
                  }
                  v823[1] = uAugend[0];
                  v419 = uAugend[0];
                  v420 = GetProcessHeap();
                  v421 = HeapAlloc(v420, 8u, v419);
                  if ( !v421 )
                  {
                    goto LABEL_692;
                  }
                  v824 = (ULONGLONG)v421;
                  v823[0] = 0;
                  v818 = v421;
                  v803 = (ULONGLONG)v412;
                  v856 = (ULONGLONG)v406;
                  if ( RtlULongLongAdd((ULONGLONG)v421, 4uLL, &v817) < 0
                    || v423 + 2 > (_DWORD *)((char *)v423 + v823[1]) )
                  {
                    goto LABEL_692;
                  }
                  v424 = (_DWORD *)v817;
                  *v423 = 4;
                  *v424 = 4;
                  v425 = ++v823[0];
                  if ( v824 )
                  {
                    v454 = (UINT *)v824;
                    v806 = v824;
                    puResult[0] = 0;
                    if ( v425 )
                    {
                      while ( RtlUIntAdd(4u, *v454, &v809) >= 0 && RtlULongLongAdd(v455, v809, &v806) >= 0 )
                      {
                        v454 = (UINT *)v806;
                        ++puResult[0];
                        v803 = (ULONGLONG)v412;
                        v856 = (ULONGLONG)v406;
                        if ( puResult[0] >= v456 )
                        {
                          goto LABEL_547;
                        }
                      }
                      goto LABEL_692;
                    }
LABEL_547:
                    if ( RtlULongLongAdd((ULONGLONG)v454, 4uLL, &v817) < 0
                      || (unsigned __int64)v457 + v458 + 4 > v824 + v823[1] )
                    {
                      goto LABEL_692;
                    }
                    *v457 = v458;
                    memcpy_0((void *)v817, v406, v458);
                  }
                  else if ( RtlUIntAdd(4u, v422, puResult) < 0 || RtlUIntAdd(v823[1], puResult[0], &v823[1]) < 0 )
                  {
                    goto LABEL_692;
                  }
                  v459 = ++v823[0];
                  if ( !v412 )
                  {
                    goto LABEL_692;
                  }
                  if ( v824 )
                  {
                    v460 = (UINT *)v824;
                    v806 = v824;
                    puResult[0] = 0;
                    if ( v459 )
                    {
                      while ( RtlUIntAdd(4u, *v460, &v809) >= 0 && RtlULongLongAdd(v461, v809, &v806) >= 0 )
                      {
                        v460 = (UINT *)v806;
                        ++puResult[0];
                        v803 = (ULONGLONG)v412;
                        v856 = (ULONGLONG)v406;
                        if ( puResult[0] >= v462 )
                        {
                          goto LABEL_559;
                        }
                      }
                      goto LABEL_692;
                    }
LABEL_559:
                    if ( RtlULongLongAdd((ULONGLONG)v460, 4uLL, &v817) < 0
                      || (unsigned __int64)(v463 + 3) > v824 + v823[1] )
                    {
                      goto LABEL_692;
                    }
                    *v463 = 8;
                    memcpy_0((void *)v817, v412, 8uLL);
                  }
                  else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v823[1], puResult[0], &v823[1]) < 0 )
                  {
                    goto LABEL_692;
                  }
                  v464 = ++v823[0];
                  if ( v824 )
                  {
                    v465 = (UINT *)v824;
                    v466 = 0;
                    v806 = v824;
                    if ( v464 )
                    {
                      while ( RtlUIntAdd(4u, *v465, puResult) >= 0 && RtlULongLongAdd(v467, puResult[0], &v806) >= 0 )
                      {
                        v465 = (UINT *)v806;
                        ++v466;
                        v803 = (ULONGLONG)v407;
                        v856 = (ULONGLONG)v406;
                        if ( v466 >= v468 )
                        {
                          goto LABEL_570;
                        }
                      }
                      goto LABEL_692;
                    }
LABEL_570:
                    if ( RtlULongLongAdd((ULONGLONG)v465, 4uLL, &v817) < 0
                      || (unsigned __int64)(v469 + 3) > v824 + v823[1] )
                    {
                      goto LABEL_692;
                    }
                    v470 = (_QWORD *)v817;
                    v471 = pcchLength;
                    *v469 = 8;
                    *v470 = v471;
                  }
                  else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v823[1], puResult[0], &v823[1]) < 0 )
                  {
                    goto LABEL_692;
                  }
                  ++v823[0];
                  if ( RtlUIntAdd(4u, 4u, puResult) < 0
                    || RtlUIntAdd(v472, v472 + 4, v808) < 0
                    || RtlUIntAdd(v473, v808[0], puResult) < 0 )
                  {
                    goto LABEL_692;
                  }
                  v474 = 0LL;
                  v796 = puResult[0];
                  v857 = 0LL;
                  v799 = 0LL;
                  v800 = 0LL;
                  v809 = 0;
                  v802 = 0LL;
                  ullAddend[0] = 0;
                  v812 = 0LL;
                  v855 = 0LL;
                  Size = __rdtsc();
                  v829 = 8;
                  v475 = RtlUIntAdd(8u, v823[1], &v829);
                  if ( v475 >= 0 )
                  {
                    v477 = (v829 + 7) & 0xFFFFFFF8;
                    if ( v477 < v829 )
                    {
                      goto LABEL_692;
                    }
                    v829 = (v829 + 7) & 0xFFFFFFF8;
                    v478 = v477;
                    v479 = GetProcessHeap();
                    v480 = HeapAlloc(v479, 8u, v478);
                    v825 = (ULONGLONG)v480;
                    if ( !v480 )
                    {
                      goto LABEL_692;
                    }
                    dwBytes = (ULONGLONG)v480;
                    *v480 = v823[0];
                    v481 = RtlULongLongAdd((ULONGLONG)v480, 4uLL, &dwBytes);
                    v813 = v482;
                    v475 = v481;
                    v803 = (ULONGLONG)v407;
                    v856 = (ULONGLONG)v406;
                    if ( v481 < 0
                      || (v483 = dwBytes,
                          *(_DWORD *)dwBytes = v823[1],
                          v484 = RtlULongLongAdd(v483, 4uLL, &dwBytes),
                          v813 = v485,
                          v475 = v484,
                          v803 = (ULONGLONG)v407,
                          v856 = (ULONGLONG)v406,
                          v484 < 0) )
                    {
                      v486 = GetProcessHeap();
                      HeapFree(v486, 0, (LPVOID)v813);
                      v476 = 0;
                    }
                    else
                    {
                      *(_QWORD *)(v829 + v485 - 8) = Size;
                      memcpy_0((void *)dwBytes, (const void *)v824, v823[1]);
                      v474 = (unsigned __int8 *)v825;
                      v476 = v829;
                      v857 = v825;
                      v803 = (ULONGLONG)v407;
                      v856 = (ULONGLONG)v406;
                    }
                  }
                  v487 = v475 | 0x10000000;
                  if ( v487 < 0 )
                  {
                    goto LABEL_653;
                  }
                  v795 = 0LL;
                  if ( v474 )
                  {
                    v488 = v476;
                    v816 = v476;
                    if ( !v476 || (Size = v476 + 8LL, (v806 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                    {
                      v487 = -805306367;
LABEL_654:
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v474);
LABEL_655:
                      v595 = v799;
                      if ( v799 )
                      {
                        v596 = (void *)*((_QWORD *)v799 + 1);
                        if ( v596 )
                        {
                          v597 = GetProcessHeap();
                          HeapFree(v597, 0, v596);
                          v595[1] = 0LL;
                        }
                        v598 = (void *)v595[3];
                        if ( v598 )
                        {
                          v599 = GetProcessHeap();
                          HeapFree(v599, 0, v598);
                          v595[3] = 0LL;
                        }
                        v600 = (void *)v595[5];
                        if ( v600 )
                        {
                          v601 = GetProcessHeap();
                          HeapFree(v601, 0, v600);
                          v595[5] = 0LL;
                        }
                        v602 = GetProcessHeap();
                        HeapFree(v602, 0, v595);
                      }
                      v603 = v800;
                      if ( v800 )
                      {
                        v604 = GetProcessHeap();
                        HeapFree(v604, 0, v603);
                      }
                      v605 = v802;
                      if ( v802 )
                      {
                        v606 = GetProcessHeap();
                        HeapFree(v606, 0, v605);
                      }
                      v607 = v812;
                      if ( v812 )
                      {
                        v608 = (void *)*((_QWORD *)v812 + 1);
                        if ( v608 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, v608);
                          v607[1] = 0LL;
                        }
                        v610 = (void *)v607[3];
                        if ( v610 )
                        {
                          v611 = GetProcessHeap();
                          HeapFree(v611, 0, v610);
                          v607[3] = 0LL;
                        }
                        v612 = (void *)v607[5];
                        if ( v612 )
                        {
                          v613 = GetProcessHeap();
                          HeapFree(v613, 0, v612);
                          v607[5] = 0LL;
                        }
                        v614 = GetProcessHeap();
                        HeapFree(v614, 0, v607);
                      }
                      v615 = v855;
                      if ( v855 )
                      {
                        v616 = GetProcessHeap();
                        HeapFree(v616, 0, v615);
                      }
                      if ( v487 >= 0 )
                      {
                        if ( LODWORD(v834[0]) )
                        {
                          v617 = (_DWORD *)v834[1];
                          if ( v834[1] )
                          {
                            v816 = v834[1];
                            if ( RtlULongLongAdd(v834[1], 4uLL, &v816) >= 0 )
                            {
                              v619 = (int *)v816;
                              if ( !*v617 )
                              {
                                v619 = 0LL;
                              }
                              if ( *v617 == 4 && *v619 >= 0 && v617 && LODWORD(v834[0]) > 1 )
                              {
                                v795 = (ULONGLONG)v617;
                                while ( RtlULongLongAdd(v618, 4uLL, &v795) >= 0
                                     && RtlULongLongAdd(v795, v620, &v795) >= 0 )
                                {
                                  v618 = v795;
                                  if ( v621 != -1 )
                                  {
                                    RtlULongLongAdd(v795, 4uLL, &v795);
                                    goto LABEL_692;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LABEL_692;
                    }
                    v489 = 0;
                    v490 = 0LL;
                    v804 = 0;
                    if ( v488 )
                    {
                      do
                      {
                        v489 ^= v474[v490++];
                      }
                      while ( v490 < v488 );
                      v804 = v489;
                    }
                    v491 = v806;
                    dwBytes = v806;
                    v858 = 0xC81ECB17B1B54A58uLL;
                    v492 = -1;
                    v808[0] = 0;
                    v821[0] = 0;
                    v493 = v474;
                    v494 = 0;
                    v495 = v488 & 7;
                    if ( (v488 & 7) != 0 )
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
                        v808[0] = v497;
                        v821[0] = v494;
                        puResult[0] = v496;
                      }
                      while ( (int)v496 < (int)v495 );
                      v500 = (_BYTE *)dwBytes;
                      v494 ^= 0xB17A307A;
                      v501 = v497 ^ 0x42F6B18D;
                      v813 = (ULONGLONG)v493;
                      v803 = (ULONGLONG)v407;
                      v502 = 0;
                      v856 = (ULONGLONG)v406;
                      v503 = v494;
                      v857 = (SIZE_T)v474;
                      v504 = v501;
                      do
                      {
                        pcchLength = (size_t)(v500 + 1);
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
                        v500 = (_BYTE *)pcchLength;
                      }
                      while ( v502 < (int)v495 );
                      v488 = v816;
                      v491 = pcchLength;
                      v493 = (unsigned __int8 *)v813;
                      dwBytes = pcchLength;
                      if ( v495 <= 4 )
                      {
                        v492 = 0;
                        if ( v495 >= 4 )
                        {
                          goto LABEL_606;
                        }
                        v494 = v494 >> (8 * (4 - v495)) << (8 * (4 - v495));
                      }
                      else
                      {
                        v492 = v501 >> (8 * (8 - v495)) << (8 * (8 - v495));
                      }
                      v491 = dwBytes;
                    }
LABEL_606:
                    v506 = v488 >> 3;
                    if ( v488 >> 3 )
                    {
                      v507 = (_BYTE *)(v491 + 7);
                      v508 = v808[0];
                      v509 = v493 + 2;
                      v510 = WORD2(v858);
                      v511 = v506;
                      puResult[0] = WORD1(v858);
                      uAugend[0] = HIWORD(v858);
                      v512 = v821[0];
                      do
                      {
                        v513 = *(v509 - 1) | (*(v509 - 2) << 8);
                        v514 = v509[2] << 8;
                        v515 = *v509;
                        v509 += 8;
                        v516 = *(v509 - 7) | ((v515 | (v513 << 8)) << 8);
                        v517 = *(v509 - 3) | ((*(v509 - 4) | ((*(v509 - 5) | v514) << 8)) << 8);
                        v518 = v517 ^ v492;
                        v519 = v516 ^ HIDWORD(v858) ^ (v518 - 19032) ^ v494;
                        v520 = (__ROR4__(v519, 7) + WORD1(v858) * __ROR4__(HIDWORD(v858) ^ v519, 15)) ^ v518;
                        v521 = (v510 * __ROR4__(v520 - 1313519016, 9) - __ROR4__(v520, 10)) ^ v519;
                        v522 = (__ROL4__(v521, 5) + HIWORD(v858) * __ROL4__(v510 ^ v521, 4)) ^ v520;
                        v523 = (HIDWORD(v858) - (v522 ^ 0xB1B54A58)) ^ v521;
                        v524 = (WORD1(v858) * (v523 - 19032) - (v523 >> 6)) ^ v522;
                        v525 = (19032 * (v510 ^ __ROR4__(v524, 15))) ^ v523;
                        v526 = (v510 * (HIWORD(v858) + __ROR4__(~v525, 3))) ^ v524;
                        v527 = (v526 - 19032 - HIDWORD(v858)) ^ v525;
                        v528 = (puResult[0] * (uAugend[0] ^ v527)) ^ __ROR4__(v527, 10) ^ v526;
                        v529 = __ROR4__(v528, 3) ^ (v510 * __ROL4__(v528 ^ 0x4A58, 6)) ^ v527;
                        v530 = (19032 * (__ROR4__(v529, 15) - HIWORD(v858))) ^ v528;
                        v531 = (v530 >> 15) ^ (19032 * __ROL4__(v530 - v510, 3)) ^ (v530 >> 1) ^ (19032
                                                                                                * (HIWORD(v858) ^ v530)) ^ v529;
                        v532 = (WORD1(v858) * (v531 - v510) - (v531 >> 13)) ^ v530;
                        v533 = __ROR4__(v532, 11) ^ (v510 * __ROR4__(-1313519016 - v532, 9)) ^ v531;
                        v534 = (v533 + 1313519016 - HIWORD(v858)) ^ v532;
                        v535 = (19032 * (puResult[0] ^ v534) - __ROR4__(v534, 7)) ^ v533;
                        v536 = (WORD1(v858) * __ROL4__(HIWORD(v858) ^ v535, 4) - __ROR4__(v535, 16)) ^ v534;
                        v537 = (__ROR4__(v536, 4) + v510 * __ROR4__(-1313519016 - v536, 10)) ^ v535;
                        v538 = __ROR4__(v537, 9) ^ (HIWORD(v858) * __ROR4__(v537 + 1313519016, 4)) ^ v536;
                        v539 = (19032 * __ROL4__(v538 ^ HIDWORD(v858), 8) - __ROL4__(v538, 2)) ^ v537;
                        v540 = (WORD1(v858) * __ROR4__(HIDWORD(v858) - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                        v541 = (v540 >> 8) ^ (v510 * (WORD1(v858) ^ v540)) ^ v539;
                        v542 = v541 ^ v540 ^ 0xB1B54A58;
                        v543 = v512 ^ v541;
                        v544 = HIDWORD(v858) ^ v542;
                        v512 = v516;
                        *(v507 - 4) = v543;
                        v545 = v508 ^ v544;
                        *v507 = v545;
                        v508 = v517;
                        v546 = __ROR4__(v543, 8);
                        *(v507 - 5) = v546;
                        v507 += 8;
                        v547 = __ROR4__(v545, 8);
                        *(v507 - 9) = v547;
                        v548 = __ROR4__(v546, 8);
                        *(v507 - 14) = v548;
                        v549 = __ROR4__(v547, 8);
                        *(v507 - 10) = v549;
                        v550 = __ROR4__(v548, 8);
                        v551 = __ROR4__(v549, 8);
                        *(v507 - 15) = v550;
                        *(v507 - 11) = v551;
                        v492 = __ROR4__(v551, 8);
                        v494 = __ROR4__(v550, 8);
                        --v511;
                      }
                      while ( v511 );
                      v489 = v804;
                      v16 = v779;
                      v406 = (void *)v856;
                      v407 = (void *)v803;
                      v474 = (unsigned __int8 *)v857;
                      v488 = v816;
                    }
                    *(_QWORD *)(v806 + v488) = v489;
                    v552 = Size;
                    v852 = 160LL;
                    v553 = GetProcessHeap();
                    v554 = (unsigned int *)HeapAlloc(v553, 8u, 0x30uLL);
                    v555 = v554;
                    if ( v554 )
                    {
                      *v554 = v552;
                      v567 = GetProcessHeap();
                      v568 = HeapAlloc(v567, 8u, v552);
                      if ( v568 )
                      {
                        *((_QWORD *)v555 + 1) = v568;
                        memcpy_0(v568, (const void *)v806, v552);
                        v555[4] = 160;
                        v569 = GetProcessHeap();
                        v570 = HeapAlloc(v569, 8u, 0xA0uLL);
                        if ( v570 )
                        {
                          *((_QWORD *)v555 + 3) = v570;
                          *v570 = xmmword_180824A80[0];
                          v570[1] = xmmword_180824A80[1];
                          v570[2] = xmmword_180824A80[2];
                          v570[3] = xmmword_180824A80[3];
                          v570[4] = xmmword_180824A80[4];
                          v570[5] = xmmword_180824A80[5];
                          v570[6] = xmmword_180824A80[6];
                          v570[7] = xmmword_180824A80[7];
                          v570[8] = xmmword_180824A80[8];
                          v570[9] = xmmword_180824A80[9];
                          v555[8] = 8;
                          v571 = GetProcessHeap();
                          v572 = HeapAlloc(v571, 8u, 8uLL);
                          v556 = 0;
                          if ( v572 )
                          {
                            *((_QWORD *)v555 + 5) = v572;
                            *v572 = qword_180824B28;
                            v795 = 0LL;
                            goto LABEL_613;
                          }
                        }
                      }
                      v556 = -1073741801;
                      v816 = *((_QWORD *)v555 + 1);
                      if ( v816 )
                      {
                        v573 = GetProcessHeap();
                        HeapFree(v573, 0, (LPVOID)v816);
                        *((_QWORD *)v555 + 1) = 0LL;
                      }
                      v816 = *((_QWORD *)v555 + 3);
                      if ( v816 )
                      {
                        v574 = GetProcessHeap();
                        HeapFree(v574, 0, (LPVOID)v816);
                        *((_QWORD *)v555 + 3) = 0LL;
                      }
                      v816 = *((_QWORD *)v555 + 5);
                      if ( v816 )
                      {
                        v575 = GetProcessHeap();
                        HeapFree(v575, 0, (LPVOID)v816);
                        *((_QWORD *)v555 + 5) = 0LL;
                      }
                      v576 = GetProcessHeap();
                      HeapFree(v576, 0, v555);
                    }
                    else
                    {
                      v556 = -1073741801;
                    }
                    v555 = (unsigned int *)v799;
LABEL_613:
                    v799 = v555;
                    v557 = GetProcessHeap();
                    HeapFree(v557, 0, (LPVOID)v806);
                    v558 = v795;
                    if ( v795 )
                    {
                      v816 = *(_QWORD *)(v795 + 8);
                      if ( v816 )
                      {
                        v559 = GetProcessHeap();
                        HeapFree(v559, 0, (LPVOID)v816);
                        v558 = v795;
                        *(_QWORD *)(v795 + 8) = 0LL;
                      }
                      v816 = *(_QWORD *)(v558 + 24);
                      if ( v816 )
                      {
                        v560 = GetProcessHeap();
                        HeapFree(v560, 0, (LPVOID)v816);
                        v558 = v795;
                        *(_QWORD *)(v795 + 24) = 0LL;
                      }
                      v816 = *(_QWORD *)(v558 + 40);
                      if ( v816 )
                      {
                        v561 = GetProcessHeap();
                        HeapFree(v561, 0, (LPVOID)v816);
                        *(_QWORD *)(v795 + 40) = 0LL;
                      }
                      v562 = GetProcessHeap();
                      HeapFree(v562, 0, (LPVOID)v795);
                      v799 = v555;
                    }
                    v487 = v556 | 0x10000000;
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v563 = *v555;
                    dwBytes = (ULONGLONG)v555;
                    uAugend[0] = 4;
                    v564 = RtlUIntAdd(4u, v563, uAugend);
                    if ( v564 >= 0 )
                    {
                      v564 = RtlUIntAdd(uAugend[0], v565, uAugend);
                      if ( v564 >= 0 )
                      {
                        v564 = RtlUIntAdd(uAugend[0], v555[4], uAugend);
                        if ( v564 >= 0 )
                        {
                          v564 = RtlUIntAdd(uAugend[0], v566, uAugend);
                          if ( v564 >= 0 )
                          {
                            v564 = RtlUIntAdd(uAugend[0], v555[8], uAugend);
                            if ( v564 >= 0 )
                            {
                              puResult[0] = uAugend[0];
                              v577 = uAugend[0];
                              v578 = GetProcessHeap();
                              v579 = HeapAlloc(v578, 8u, v577);
                              v806 = (ULONGLONG)v579;
                              if ( !v579 )
                              {
LABEL_728:
                                v487 = -805306345;
                                goto LABEL_653;
                              }
                              v856 = (ULONGLONG)v579;
                              *v579 = *(_DWORD *)dwBytes;
                              v580 = RtlULongLongAdd((ULONGLONG)v579, 4uLL, &v856);
                              v857 = v582;
                              v555 = (unsigned int *)v581;
                              v799 = v581;
                              v564 = v580;
                              if ( v580 < 0 )
                              {
                                goto LABEL_648;
                              }
                              memcpy_0((void *)v856, v581[1], *(unsigned int *)v581);
                              v564 = RtlULongLongAdd(v856, *v555, &v856);
                              v857 = v806;
                              v799 = v555;
                              if ( v564 < 0 )
                              {
                                goto LABEL_648;
                              }
                              v583 = v856;
                              *(_DWORD *)v856 = v555[4];
                              v584 = RtlULongLongAdd(v583, 4uLL, &v856);
                              v857 = v585;
                              v564 = v584;
                              v799 = v555;
                              if ( v584 < 0 )
                              {
                                goto LABEL_648;
                              }
                              memcpy_0((void *)v856, *((const void **)v555 + 3), v555[4]);
                              v564 = RtlULongLongAdd(v856, v555[4], &v856);
                              v857 = v806;
                              v799 = v555;
                              if ( v564 < 0 )
                              {
                                goto LABEL_648;
                              }
                              v586 = v856;
                              *(_DWORD *)v856 = v555[8];
                              v587 = RtlULongLongAdd(v586, 4uLL, &v856);
                              v857 = v588;
                              v564 = v587;
                              v799 = v555;
                              if ( v587 < 0
                                || (memcpy_0((void *)v856, *((const void **)v555 + 5), v555[8]),
                                    v564 = RtlULongLongAdd(v856, v555[8], &v856),
                                    v799 = v555,
                                    v857 = v806,
                                    v564 < 0) )
                              {
LABEL_648:
                                v589 = GetProcessHeap();
                                HeapFree(v589, 0, (LPVOID)v857);
                              }
                              else
                              {
                                v800 = (LPVOID)v806;
                                v809 = puResult[0];
                                v799 = v555;
                              }
                            }
                          }
                        }
                      }
                    }
                    v487 = v564 | 0x10000000;
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v832 = 8;
                    v590 = RtlUIntAdd(8u, v796, &v832);
                    v487 = v590 | 0x10000000;
                    if ( v590 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v593 = (v832 + 7) & 0xFFFFFFF8;
                    if ( v593 < v832 )
                    {
                      v487 = -1073741675;
                      goto LABEL_653;
                    }
                    v836 = (v832 + 7) & 0xFFFFFFF8;
                    v800 = v592;
                    v799 = v555;
                    v487 = RtlUIntAdd(v593, v591, &v836);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v799 = v555;
                    v800 = v628;
                    if ( !v824 )
                    {
                      goto LABEL_704;
                    }
                    v799 = v555;
                    v800 = v628;
                    if ( v823[0] <= 1 )
                    {
                      goto LABEL_704;
                    }
                    v629 = v824;
                    v795 = v824;
                    do
                    {
                      v487 = RtlULongLongAdd(v629, 4uLL, &v795);
                      if ( v487 < 0 )
                      {
                        goto LABEL_653;
                      }
                      v487 = RtlULongLongAdd(v795, v630, &v795);
                      if ( v487 < 0 )
                      {
                        goto LABEL_653;
                      }
                      v629 = v795;
                    }
                    while ( v631 == -1 );
                    puResult[0] = *(_DWORD *)v795;
                    v487 = RtlULongLongAdd(v795, 4uLL, &v795);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    if ( !v824 || v823[0] <= 2 )
                    {
LABEL_704:
                      v487 = -1073741811;
                      goto LABEL_653;
                    }
                    v632 = v824;
                    v795 = v824;
                    do
                    {
                      v487 = RtlULongLongAdd(v632, 4uLL, &v795);
                      if ( v487 < 0 )
                      {
                        goto LABEL_653;
                      }
                      v487 = RtlULongLongAdd(v795, v633, &v795);
                      if ( v487 < 0 )
                      {
                        goto LABEL_653;
                      }
                      v632 = v795;
                    }
                    while ( (unsigned int)(v634 + 1) < 2 );
                    v487 = RtlULongLongAdd(v795, 4uLL, &v795);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    uAugend[0] = 4;
                    v487 = RtlUIntAdd(4u, v836, uAugend);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v487 = RtlUIntAdd(uAugend[0], v635, uAugend);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v487 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v487 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v487 = RtlUIntAdd(uAugend[0], v636, uAugend);
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
                    v638 = uAugend[0];
                    ullAddend[0] = uAugend[0];
                    if ( uAugend[0] > 0x400000 )
                    {
                      v487 = -2147418113;
                      goto LABEL_653;
                    }
                    v803 = v637;
                    dwBytes = (ULONGLONG)v406;
                    *(_QWORD *)&ullAddend[1] = v407;
                    v795 = (ULONGLONG)v555;
                    v639 = GetProcessHeap();
                    v640 = HeapAlloc(v639, 8u, v638);
                    if ( !v640 )
                    {
                      goto LABEL_728;
                    }
                    v802 = v640;
                    v641 = (void *)v803;
                    if ( !v803 )
                    {
                      v406 = (void *)dwBytes;
                      v487 = -2147024809;
                      v802 = v640;
                      v799 = (LPVOID)v795;
LABEL_745:
                      v800 = v641;
                      goto LABEL_653;
                    }
                    v848 = v809;
                    v847[0] = v803;
                    v847[1] = v640;
                    v849 = v638;
                    v850 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v645 = ProcAddress(134LL, v847);
                      v643 = ullAddend[0];
                      v487 = v645 | 0x10000000;
                      if ( v645 >= 0 )
                      {
                        v643 = v849;
                        v646 = v474;
                        v647 = dwBytes;
                        v648 = v407;
                        v649 = (void *)v795;
                        goto LABEL_742;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v487 = LastError;
                      if ( LastError > 0 )
                      {
                        v487 = (unsigned __int16)LastError | 0x80070000;
                      }
                      v643 = ullAddend[0];
                      if ( v487 >= 0 )
                      {
                        v487 = -2147467259;
                      }
                    }
                    v800 = v641;
                    if ( v487 == -805306333 )
                    {
                      v487 = -2147024774;
                      v406 = (void *)dwBytes;
                      v799 = (LPVOID)v795;
                      goto LABEL_653;
                    }
                    v649 = (void *)v795;
                    v648 = v407;
                    v647 = dwBytes;
                    v646 = v474;
                    v799 = (LPVOID)v795;
                    v406 = (void *)dwBytes;
                    if ( v487 < 0 )
                    {
                      goto LABEL_653;
                    }
LABEL_742:
                    lpMem = 0LL;
                    v406 = (void *)v647;
                    v474 = v646;
                    if ( v643 < 4 )
                    {
                      v487 = -805306306;
                      v407 = *(void **)&ullAddend[1];
LABEL_744:
                      v799 = v649;
                      goto LABEL_745;
                    }
                    v407 = v648;
                    v650 = *(unsigned int *)v802;
                    v808[0] = *(_DWORD *)v802;
                    v806 = (ULONGLONG)v802 + 4;
                    if ( (char *)v802 + 4 < v802 )
                    {
                      v487 = -805306219;
                      goto LABEL_744;
                    }
                    v651 = v641;
                    v800 = v641;
                    v652 = (void *)v795;
                    v799 = (LPVOID)v795;
                    if ( v643 - 4 < (unsigned int)v650 )
                    {
                      v487 = -805306306;
LABEL_749:
                      v799 = v652;
LABEL_750:
                      v800 = v651;
                      goto LABEL_653;
                    }
                    Size = v650;
                    v818 = (LPVOID)(v806 + v650);
                    if ( v806 + v650 >= v806 && (unsigned int)v650 < 0xFFFFFFFC )
                    {
                      if ( v643 - ((_DWORD)v650 + 4) < 4 )
                      {
LABEL_754:
                        v487 = -805306306;
                        goto LABEL_653;
                      }
                      v800 = v651;
                      v799 = (LPVOID)v795;
                      v653 = *(unsigned int *)v818;
                      v654 = (char *)v818 + 4;
                      v809 = *(_DWORD *)v818;
                      if ( (char *)v818 + 4 < v818 )
                      {
                        goto LABEL_876;
                      }
                      puResult[0] = v650 + 8;
                      if ( (int)v650 + 8 < (unsigned int)(v650 + 4) )
                      {
                        goto LABEL_877;
                      }
                      if ( v643 - puResult[0] < (unsigned int)v653 )
                      {
                        goto LABEL_754;
                      }
                      v825 = v653;
                      v800 = v651;
                      v799 = (LPVOID)v795;
                      if ( &v654[v653] < v654 )
                      {
                        goto LABEL_876;
                      }
                      v655 = puResult[0];
                      puResult[0] += v653;
                      if ( puResult[0] < v655 )
                      {
                        goto LABEL_877;
                      }
                      if ( v643 - puResult[0] < 4 )
                      {
                        goto LABEL_754;
                      }
                      v656 = *(_DWORD *)&v654[v653];
                      ullAddend[0] = v656;
                      v795 = (ULONGLONG)&v654[v653 + 4];
                      v800 = v651;
                      v799 = v652;
                      if ( v795 < (unsigned __int64)&v654[v653] )
                      {
LABEL_876:
                        v487 = -805306219;
                        goto LABEL_653;
                      }
                      v657 = puResult[0];
                      puResult[0] += 4;
                      if ( puResult[0] >= v657 )
                      {
                        dwBytes = (ULONGLONG)v802;
                        v813 = (ULONGLONG)v651;
                        if ( v643 - puResult[0] < v656 )
                        {
                          goto LABEL_754;
                        }
                        v658 = puResult[0];
                        v799 = v652;
                        puResult[0] += v656;
                        if ( puResult[0] < v658 )
                        {
                          v487 = -805306219;
                          goto LABEL_750;
                        }
                        v802 = (LPVOID)dwBytes;
                        v800 = v651;
                        v857 = (SIZE_T)v474;
                        v856 = (ULONGLONG)v406;
                        v803 = (ULONGLONG)v407;
                        if ( v643 != puResult[0] )
                        {
                          v487 = -805306306;
                          v802 = (LPVOID)dwBytes;
                          v799 = v652;
                          v800 = v651;
                          goto LABEL_653;
                        }
                        if ( v656 + (_DWORD)v653 + (_DWORD)v650 + 12LL != v643 )
                        {
                          v487 = -805306306;
LABEL_769:
                          v802 = (LPVOID)dwBytes;
                          v800 = (LPVOID)v813;
                          v799 = v652;
                          goto LABEL_653;
                        }
                        v659 = GetProcessHeap();
                        v660 = HeapAlloc(v659, 8u, 0x30uLL);
                        v807 = (ULONGLONG)v660;
                        if ( !v660 )
                        {
                          v487 = -805306345;
                          goto LABEL_769;
                        }
                        v661 = 0;
                        if ( v806 )
                        {
                          *v660 = v808[0];
                          v662 = GetProcessHeap();
                          v663 = HeapAlloc(v662, 8u, Size);
                          if ( !v663 )
                          {
                            goto LABEL_782;
                          }
                          *(_QWORD *)(v807 + 8) = v663;
                          memcpy_0(v663, (const void *)v806, Size);
                          v660 = (_DWORD *)v807;
                          v664 = v795;
                        }
                        else
                        {
                          v664 = v795;
                          *v660 = 0;
                          v795 = v664;
                          *((_QWORD *)v660 + 1) = 0LL;
                        }
                        v857 = (SIZE_T)v474;
                        v856 = (ULONGLONG)v406;
                        v803 = (ULONGLONG)v407;
                        v799 = v652;
                        v807 = (ULONGLONG)v660;
                        if ( v818 == (LPVOID)-4LL )
                        {
                          v668 = v800;
                          v667 = v802;
                          v660[4] = 0;
                          *((_QWORD *)v660 + 3) = 0LL;
LABEL_780:
                          if ( v664 )
                          {
                            v669 = ullAddend[0];
                            v660[8] = ullAddend[0];
                            v670 = v669;
                            v816 = v669;
                            v671 = GetProcessHeap();
                            v672 = HeapAlloc(v671, 8u, v670);
                            if ( !v672 )
                            {
                              goto LABEL_782;
                            }
                            *(_QWORD *)(v807 + 40) = v672;
                            v661 = 0;
                            memcpy_0(v672, (const void *)v795, v816);
                            v667 = v802;
                            v668 = v800;
                            v660 = (_DWORD *)v807;
                            v799 = v652;
                            v803 = (ULONGLONG)v407;
                            v856 = (ULONGLONG)v406;
                            v857 = (SIZE_T)v474;
                          }
                          else
                          {
                            v660[8] = 0;
                            *((_QWORD *)v660 + 5) = 0LL;
                          }
                          lpMem = v660;
                          goto LABEL_792;
                        }
                        v660[4] = v809;
                        v665 = GetProcessHeap();
                        v666 = HeapAlloc(v665, 8u, v825);
                        if ( v666 )
                        {
                          *(_QWORD *)(v807 + 24) = v666;
                          v661 = 0;
                          memcpy_0(v666, (char *)v818 + 4, v825);
                          v660 = (_DWORD *)v807;
                          v664 = v795;
                          v667 = v802;
                          v668 = v800;
                          v799 = v652;
                          v803 = (ULONGLONG)v407;
                          v856 = (ULONGLONG)v406;
                          v857 = (SIZE_T)v474;
                          goto LABEL_780;
                        }
LABEL_782:
                        v661 = -1073741801;
                        v673 = v807;
                        v816 = *(_QWORD *)(v807 + 8);
                        if ( v816 )
                        {
                          v674 = GetProcessHeap();
                          HeapFree(v674, 0, (LPVOID)v816);
                          v673 = v807;
                          *(_QWORD *)(v807 + 8) = 0LL;
                        }
                        v816 = *(_QWORD *)(v673 + 24);
                        if ( v816 )
                        {
                          v675 = GetProcessHeap();
                          HeapFree(v675, 0, (LPVOID)v816);
                          v673 = v807;
                          *(_QWORD *)(v807 + 24) = 0LL;
                        }
                        v816 = *(_QWORD *)(v673 + 40);
                        if ( v816 )
                        {
                          v676 = GetProcessHeap();
                          HeapFree(v676, 0, (LPVOID)v816);
                          *(_QWORD *)(v807 + 40) = 0LL;
                        }
                        v677 = GetProcessHeap();
                        HeapFree(v677, 0, (LPVOID)v807);
                        v668 = v800;
                        v667 = v802;
                        v660 = lpMem;
LABEL_792:
                        v806 = (ULONGLONG)v668;
                        Size = (SIZE_T)v406;
                        v816 = (ULONGLONG)v652;
                        pcchLength = (size_t)v667;
                        v678 = 0LL;
                        puResult[0] = v661;
                        if ( v661 < 0 )
                        {
                          v812 = 0LL;
                          v802 = v667;
                          v799 = v652;
                          v803 = (ULONGLONG)v407;
                          v856 = (ULONGLONG)v406;
                          v857 = (SIZE_T)v474;
                          v800 = v668;
                          if ( v660 )
                          {
                            v679 = lpMem;
                            v680 = (void *)*((_QWORD *)lpMem + 1);
                            if ( v680 )
                            {
                              v681 = GetProcessHeap();
                              HeapFree(v681, 0, v680);
                              v679[1] = 0LL;
                            }
                            v682 = (void *)v679[3];
                            if ( v682 )
                            {
                              v683 = GetProcessHeap();
                              HeapFree(v683, 0, v682);
                              v679[3] = 0LL;
                            }
                            v684 = (void *)v679[5];
                            if ( v684 )
                            {
                              v685 = GetProcessHeap();
                              HeapFree(v685, 0, v684);
                              v679[5] = 0LL;
                            }
                            v686 = GetProcessHeap();
                            HeapFree(v686, 0, v679);
                            v678 = 0LL;
                            v652 = (void *)v816;
                            v661 = puResult[0];
                            v802 = (LPVOID)pcchLength;
                            v812 = 0LL;
                            v406 = (void *)Size;
                            v800 = (LPVOID)v806;
                            v799 = (LPVOID)v816;
                            v803 = (ULONGLONG)v407;
                            v856 = Size;
                            v857 = (SIZE_T)v474;
                          }
                        }
                        else
                        {
                          v678 = v660;
                          v812 = v660;
                        }
                        v487 = v661 | 0x10000000;
                        if ( v487 >= 0 )
                        {
                          if ( !v678 || (v813 = *((_QWORD *)v678 + 1)) == 0 || !*v678 )
                          {
                            v487 = -805306355;
                            goto LABEL_653;
                          }
                          v858 = *v678 - 8LL;
                          v687 = v858;
                          v688 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v858);
                          v690 = 0;
                          pcchLength = (size_t)v688;
                          v691 = v688;
                          if ( !v688 )
                          {
                            goto LABEL_831;
                          }
                          v692 = v813;
                          LOBYTE(v689) = 0;
                          v693 = v812;
                          v806 = (ULONGLONG)v688;
                          v694 = v687 & 7;
                          v804 = 0;
                          v816 = v687 & 7;
                          v855 = (LPVOID)0x7F1137FAB69605ELL;
                          *(_QWORD *)&ullAddend[1] = v813;
                          if ( (v687 & 7) != 0 )
                          {
                            v695 = 0;
                            ullAddend[0] = 0;
                            if ( v694 )
                            {
                              v696 = 0;
                              v697 = 0;
                              v698 = *(unsigned __int8 **)&ullAddend[1];
                              do
                              {
                                v699 = *v698++;
                                if ( (unsigned int)v696 >= 4 )
                                {
                                  v700 = ullAddend[0];
                                  v697 |= v699 << v826;
                                }
                                else
                                {
                                  v700 = (v699 << (v826 - 32)) | ullAddend[0];
                                  ullAddend[0] = v700;
                                }
                                v826 -= 8;
                                ++v696;
                              }
                              while ( v696 < (int)v816 );
                              v828 = v697;
                              v701 = v697;
                              *(_QWORD *)&ullAddend[1] = v698;
                              v16 = v779;
                              v690 = v700 ^ 0x92F65A5;
                              v702 = v701 ^ 0x699A899C;
                              v799 = v652;
                              puResult[0] = 0;
                              v703 = v700 ^ 0x92F65A5;
                              v691 = (DirectUI *)pcchLength;
                              v689 = v702;
                              v704 = 0;
                              v705 = (_BYTE *)pcchLength;
                              v694 = v816;
                              v803 = (ULONGLONG)v407;
                              v856 = (ULONGLONG)v406;
                              v857 = (SIZE_T)v474;
                              do
                              {
                                v816 = (ULONGLONG)(v705 + 1);
                                if ( v704 >= 4 )
                                {
                                  v689 = (unsigned int)__ROL4__(v689, 8);
                                  v706 = v689;
                                }
                                else
                                {
                                  v703 = __ROL4__(v703, 8);
                                  v706 = v703;
                                }
                                *v705 = v706;
                                ++v704;
                                v705 = (_BYTE *)v816;
                              }
                              while ( v704 < (int)v694 );
                              LOBYTE(v689) = v804;
                              v707 = v816;
                              v652 = v799;
                              v693 = v812;
                              v806 = v816;
                              if ( v694 > 4 )
                              {
                                v695 = v702 >> (8 * (8 - v694)) << (8 * (8 - v694));
                                v707 = v816;
LABEL_822:
                                v692 = *(_QWORD *)&ullAddend[1];
                                goto LABEL_823;
                              }
                              v695 = 0;
                              if ( v694 >= 4 )
                              {
                                goto LABEL_822;
                              }
                              v692 = *(_QWORD *)&ullAddend[1];
                            }
                            else
                            {
                              v690 = 154101157;
                              ullAddend[0] = 0;
                              v828 = 0;
                            }
                            v690 = v690 >> (8 * (4 - v694)) << (8 * (4 - v694));
                            v707 = v806;
                          }
                          else
                          {
                            v707 = (ULONGLONG)v691;
                            ullAddend[0] = 0;
                            v695 = 0;
                          }
LABEL_823:
                          v816 = v858 >> 3;
                          if ( v858 >> 3 )
                          {
                            v708 = (_BYTE *)(v707 + 7);
                            v709 = v816;
                            v710 = (unsigned __int8 *)(v692 + 2);
                            v711 = HIDWORD(v855);
                            v808[0] = WORD2(v855);
                            v712 = WORD2(v855);
                            puResult[0] = HIDWORD(v855) ^ 0xAB69605E;
                            LODWORD(v689) = ullAddend[0];
                            v713 = HIDWORD(v855) ^ 0xAB69605E;
                            v826 = WORD1(v855);
                            uAugend[0] = 24670;
                            do
                            {
                              v714 = *(v710 - 1) | (*(v710 - 2) << 8);
                              v715 = v710[2] << 8;
                              v716 = *v710;
                              v710 += 8;
                              v717 = *(v710 - 7) | ((v716 | (v714 << 8)) << 8);
                              v718 = v717 ^ v690;
                              v719 = *(v710 - 3) | ((*(v710 - 4) | ((*(v710 - 5) | v715) << 8)) << 8);
                              v720 = v718 ^ v713 ^ v719 ^ v695;
                              v721 = (__ROL4__(v720, 10) + v712 * __ROL4__(v720 + 1419157410, 5)) ^ v718;
                              v722 = (WORD1(v855) * __ROR4__(v711 + v721, 9) - __ROL4__(v721, 2)) ^ v720;
                              v723 = (uAugend[0] * (v722 - v712) - (v722 >> 13)) ^ v721;
                              v724 = (HIWORD(v855) * __ROL4__(v723 ^ WORD1(v855), 6) - __ROL4__(v723, 2)) ^ v722;
                              v725 = (v711 - (v724 ^ 0xAB69605E)) ^ v723;
                              v726 = (v826 * (v725 ^ v712)) ^ __ROR4__(v725, 6) ^ v724;
                              v727 = (__ROL4__(v726, 2) + uAugend[0] * __ROR4__(v711 + v726, 15)) ^ v725;
                              v728 = (HIWORD(v855) * __ROR4__(v727 + 1419157410, 14) - __ROL4__(v727, 8)) ^ v726;
                              v729 = __ROR4__(v728, 10) ^ (v712 * __ROR4__(v728 ^ 0xAB69605E, 12)) ^ v727;
                              v730 = (v729 >> 10) ^ (WORD1(v855) * (v729 ^ HIWORD(v855))) ^ v728;
                              v731 = (HIWORD(v855) * (uAugend[0] + __ROR4__(~v730, 5))) ^ v729;
                              v732 = (v731 - HIWORD(v855)) ^ 0xAB69605E ^ v730;
                              v733 = ((v732 >> 2) + v712 * __ROL4__(v732 ^ HIWORD(v855), 2)) ^ v731;
                              v734 = (__ROL4__(v733, 7) + WORD1(v855) * __ROR4__(v733 - v711, 6)) ^ v732;
                              v735 = (uAugend[0] * (v734 ^ v712) + __ROR4__(v734, 9)) ^ v733;
                              v736 = (__ROL4__(v735, 7) + HIWORD(v855) * __ROL4__(v735 ^ WORD1(v855), 5)) ^ v734;
                              v737 = v736 ^ v713 ^ v735;
                              v738 = (v712 * (__ROR4__(v737, 3) - WORD1(v855))) ^ v736;
                              v739 = (uAugend[0] * __ROR4__(v738 - v711, 1) - __ROR4__(v738, 6)) ^ v737;
                              v740 = (__ROL4__(v739, 14) + HIWORD(v855) * __ROL4__(v739 - 1419157410, 3)) ^ v738;
                              v741 = (v712 * __ROL4__(v740 - 1419157410, 15) - __ROR4__(v740, 14)) ^ v739;
                              v742 = (v741 >> 3) ^ (WORD1(v855) * (v741 ^ uAugend[0])) ^ v740;
                              v743 = v742 ^ v711;
                              v744 = v742;
                              v745 = v828 ^ v742;
                              v828 = v719;
                              v746 = v689 ^ __ROL4__(v744, 2) ^ (uAugend[0] * __ROL4__(v743, 4));
                              v689 = v717;
                              v747 = v746 ^ v741;
                              *(v708 - 4) = v747;
                              *v708 = v745;
                              v708 += 8;
                              v748 = __ROR4__(v747, 8);
                              *(v708 - 13) = v748;
                              v749 = __ROR4__(v745, 8);
                              *(v708 - 9) = v749;
                              v750 = __ROR4__(v748, 8);
                              *(v708 - 14) = v750;
                              v751 = __ROR4__(v749, 8);
                              *(v708 - 10) = v751;
                              v752 = __ROR4__(v750, 8);
                              v753 = __ROR4__(v751, 8);
                              *(v708 - 15) = v752;
                              *(v708 - 11) = v753;
                              v695 = __ROR4__(v753, 8);
                              v690 = __ROR4__(v752, 8);
                              --v709;
                            }
                            while ( v709 );
                            LOBYTE(v689) = v804;
                            v16 = v779;
                            v406 = (void *)v856;
                            v407 = (void *)v803;
                            v474 = (unsigned __int8 *)v857;
                            v652 = v799;
                            v693 = v812;
                            v691 = (DirectUI *)pcchLength;
                          }
                          for ( i = 0LL; i < v858; ++i )
                          {
                            LOBYTE(v689) = *((_BYTE *)v691 + i) ^ v689;
                          }
                          v755 = v693;
                          v756 = v802;
                          v816 = (ULONGLONG)v802;
                          v856 = (ULONGLONG)v800;
                          v799 = v652;
                          v812 = v693;
                          if ( (unsigned __int8)v689 != *(_QWORD *)(v858 + v813) )
                          {
                            DirectUI::HFree(v691, (void *)v689);
LABEL_831:
                            v487 = -805306367;
                            v855 = 0LL;
                            goto LABEL_653;
                          }
                          v807 = (ULONGLONG)v691;
                          uAugend[0] = 0;
                          if ( (unsigned int)v858 >= 4 )
                          {
                            v809 = *(_DWORD *)v691;
                            v757 = RtlULongLongAdd((ULONGLONG)v691, 4uLL, &v807);
                            v855 = v758;
                            v800 = (LPVOID)v856;
                            v812 = v759;
                            v802 = v756;
                            v799 = v652;
                            if ( v757 < 0 )
                            {
                              goto LABEL_874;
                            }
                            v760 = RtlUIntAdd(0, 4u, uAugend);
                            v761 = (void *)v856;
                            v757 = v760;
                            v800 = (LPVOID)v856;
                            v855 = v691;
                            v812 = v755;
                            v802 = v756;
                            v799 = v652;
                            if ( v760 < 0 )
                            {
                              goto LABEL_874;
                            }
                            if ( (unsigned int)(v858 - uAugend[0]) < 4 )
                            {
                              goto LABEL_841;
                            }
                            v808[0] = *(_DWORD *)v807;
                            v757 = RtlULongLongAdd(v807, 4uLL, &v807);
                            v855 = v762;
                            v800 = (LPVOID)v856;
                            v812 = v763;
                            v802 = v756;
                            v799 = v652;
                            if ( v757 < 0 )
                            {
                              goto LABEL_874;
                            }
                            v764 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                            v761 = (void *)v856;
                            v757 = v764;
                            v800 = (LPVOID)v856;
                            v855 = v691;
                            v812 = v755;
                            v802 = v756;
                            v799 = v652;
                            if ( v764 < 0 )
                            {
                              goto LABEL_874;
                            }
                            if ( (unsigned int)(v858 - uAugend[0]) < v808[0] )
                            {
LABEL_841:
                              v800 = v761;
LABEL_872:
                              v855 = v691;
                              v812 = v755;
                              v802 = v756;
                              v799 = v652;
                              goto LABEL_873;
                            }
                            v757 = RtlUIntAdd(uAugend[0], v808[0], uAugend);
                            v855 = v691;
                            v800 = (LPVOID)v856;
                            v812 = v755;
                            v802 = v756;
                            v799 = v652;
                            if ( v757 < 0 )
                            {
                              goto LABEL_874;
                            }
                            v857 = v808[0];
                            if ( (unsigned __int64)v691 + (unsigned int)v858 >= v808[0] + v807
                              && (unsigned __int64)v691 + (unsigned int)v858 - v807 - v808[0] < 8 )
                            {
                              v855 = v691;
                              v858 = 0LL;
                              v757 = 0;
                              v826 = 0;
                              v800 = (LPVOID)v856;
                              v812 = v755;
                              v802 = v756;
                              v799 = v652;
                              if ( !v807 )
                              {
LABEL_860:
                                if ( v808[0] )
                                {
                                  v775 = GetProcessHeap();
                                  v776 = v857;
                                  v757 = 0;
                                  v777 = (DirectUI *)HeapAlloc(v775, 8u, v857);
                                  if ( !v777 )
                                  {
                                    v757 = STATUS_NO_MEMORY;
                                    goto LABEL_874;
                                  }
                                }
                                else
                                {
                                  v776 = v857;
                                  v777 = (DirectUI *)v858;
                                }
                                if ( v807 )
                                {
                                  memcpy_0(v777, (const void *)v807, v776);
                                }
                                LODWORD(v834[0]) = v826;
                                v834[1] = (ULONGLONG)v777;
                                if ( v757 < 0 || v809 == LODWORD(v834[0]) )
                                {
                                  goto LABEL_874;
                                }
LABEL_873:
                                v757 = STATUS_DATA_ERROR;
                                goto LABEL_874;
                              }
                              *(_QWORD *)&ullAddend[1] = v807;
                              v757 = RtlULongLongAdd(v807, v808[0], &v819);
                              v855 = v765;
                              v800 = (LPVOID)v856;
                              v812 = v766;
                              v802 = v756;
                              v799 = v652;
                              if ( v757 >= 0 )
                              {
                                v767 = *(_QWORD *)&ullAddend[1];
                                v855 = v765;
                                v812 = v766;
                                v802 = v756;
                                v799 = v652;
                                v800 = (LPVOID)v856;
                                if ( *(_QWORD *)&ullAddend[1] < v819 )
                                {
                                  v768 = (void *)v816;
                                  v769 = v765;
                                  v855 = v765;
                                  v802 = (LPVOID)v816;
                                  v812 = v766;
                                  v799 = v652;
                                  v800 = (LPVOID)v856;
                                  while ( 1 )
                                  {
                                    lpMem = v768;
                                    v818 = v766;
                                    v757 = RtlULongLongAdd(v767, 4uLL, &v816);
                                    if ( v757 < 0 )
                                    {
                                      goto LABEL_874;
                                    }
                                    if ( v816 > v819 )
                                    {
                                      goto LABEL_864;
                                    }
                                    v757 = RtlUIntAdd(v771, *v770, puResult);
                                    if ( v757 < 0 )
                                    {
                                      goto LABEL_874;
                                    }
                                    v772 = RtlULongLongAdd(*(ULONGLONG *)&ullAddend[1], puResult[0], &Size);
                                    v812 = v774;
                                    v757 = v772;
                                    v768 = lpMem;
                                    v802 = lpMem;
                                    v855 = v769;
                                    v799 = v652;
                                    v800 = v773;
                                    if ( v772 < 0 )
                                    {
                                      goto LABEL_874;
                                    }
                                    v767 = Size;
                                    *(_QWORD *)&ullAddend[1] = Size;
                                    v855 = v769;
                                    v799 = v652;
                                    v800 = v773;
                                    if ( Size > v819 )
                                    {
                                      v757 = STATUS_INVALID_PARAMETER;
                                      v812 = v818;
                                      v802 = lpMem;
                                      goto LABEL_874;
                                    }
                                    ++v826;
                                    v766 = v818;
                                    v812 = v818;
                                    v802 = lpMem;
                                    if ( Size >= v819 )
                                    {
                                      v855 = v769;
                                      v802 = lpMem;
                                      v812 = v818;
                                      v799 = v652;
                                      v800 = v773;
                                      break;
                                    }
                                  }
                                }
                                if ( v767 != v819 )
                                {
LABEL_864:
                                  v757 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_874;
                                }
                                goto LABEL_860;
                              }
LABEL_874:
                              v487 = v757 | 0x10000000;
                              goto LABEL_653;
                            }
                          }
                          v800 = (LPVOID)v856;
                          goto LABEL_872;
                        }
LABEL_653:
                        if ( !v474 )
                        {
                          goto LABEL_655;
                        }
                        goto LABEL_654;
                      }
                    }
LABEL_877:
                    v487 = -805306219;
                    goto LABEL_749;
                  }
LABEL_692:
                  *(_QWORD *)v823 = 0LL;
                  v13 = (void *)v824;
                  if ( v824 )
                  {
                    v622 = GetProcessHeap();
                    HeapFree(v622, 0, v13);
                    v13 = 0LL;
                    v824 = 0LL;
                  }
                  v834[0] = 0LL;
                  v623 = (void *)v834[1];
                  if ( v834[1] )
                  {
                    v624 = GetProcessHeap();
                    HeapFree(v624, 0, v623);
                    v834[1] = (ULONGLONG)v13;
                  }
                  if ( v406 )
                  {
                    v625 = GetProcessHeap();
                    HeapFree(v625, 0, v406);
                  }
                  if ( v407 )
                  {
                    v626 = GetProcessHeap();
                    HeapFree(v626, 0, v407);
                  }
                  goto LABEL_700;
                }
                *(_DWORD *)v58 = uAddend[0];
                *(_QWORD *)&ullAddend[1] = v58;
                v104 = RtlULongLongAdd((ULONGLONG)v58, 4uLL, (ULONGLONG *)&ullAddend[1]);
                dwBytes = (ULONGLONG)v58;
                uAugend[0] = v808[0];
                v855 = v18;
                v807 = (ULONGLONG)v17;
                v803 = (ULONGLONG)v44;
                if ( v104 < 0 )
                {
                  goto LABEL_157;
                }
                v108 = *(_QWORD *)&ullAddend[1];
                **(_DWORD **)&ullAddend[1] = uAddend[1];
                v109 = RtlULongLongAdd(v108, 4uLL, (ULONGLONG *)&ullAddend[1]);
                dwBytes = (ULONGLONG)v58;
                v104 = v109;
                uAugend[0] = v110;
                v855 = v18;
                v807 = (ULONGLONG)v17;
                v803 = (ULONGLONG)v44;
                if ( v109 < 0 )
                {
LABEL_157:
                  v111 = GetProcessHeap();
                  HeapFree(v111, 0, (LPVOID)dwBytes);
                  v103 = v821[0];
                  v58 = (DirectUI *)v858;
                }
                else
                {
                  *(_QWORD *)((char *)v58 + v830 - 8) = pcchLength;
                  memcpy_0(*(void **)&ullAddend[1], (const void *)ullAugend, uAddend[1]);
                  v103 = v830;
                  v821[0] = v830;
                  uAugend[0] = v808[0];
                  v858 = (unsigned __int64)v58;
                  v855 = v18;
                  v807 = (ULONGLONG)v17;
                  v803 = (ULONGLONG)v44;
                }
              }
              v16 = v104 | 0x10000000;
              v779 = v16;
              if ( v16 < 0 )
              {
                goto LABEL_257;
              }
              v795 = 0LL;
              if ( !v58 )
              {
                v16 = -805306355;
                goto LABEL_534;
              }
              v112 = v103;
              v813 = v103;
              if ( !v103 || (dwBytes = v103 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
              {
                v16 = -805306367;
                v779 = -805306367;
LABEL_258:
                v245 = GetProcessHeap();
                HeapFree(v245, 0, v58);
LABEL_259:
                v246 = v799;
                if ( v799 )
                {
                  pcchLength = *((_QWORD *)v799 + 1);
                  if ( pcchLength )
                  {
                    v247 = GetProcessHeap();
                    HeapFree(v247, 0, (LPVOID)pcchLength);
                    v246[1] = 0LL;
                  }
                  pcchLength = v246[3];
                  if ( pcchLength )
                  {
                    v248 = GetProcessHeap();
                    HeapFree(v248, 0, (LPVOID)pcchLength);
                    v246[3] = 0LL;
                  }
                  pcchLength = v246[5];
                  if ( pcchLength )
                  {
                    v249 = GetProcessHeap();
                    HeapFree(v249, 0, (LPVOID)pcchLength);
                    v246[5] = 0LL;
                  }
                  v250 = GetProcessHeap();
                  HeapFree(v250, 0, v246);
                }
                v251 = v800;
                if ( v800 )
                {
                  v252 = GetProcessHeap();
                  HeapFree(v252, 0, v251);
                }
                v253 = v802;
                if ( v802 )
                {
                  v254 = GetProcessHeap();
                  HeapFree(v254, 0, v253);
                }
                v255 = v812;
                if ( v812 )
                {
                  pcchLength = *((_QWORD *)v812 + 1);
                  if ( pcchLength )
                  {
                    v256 = GetProcessHeap();
                    HeapFree(v256, 0, (LPVOID)pcchLength);
                    v255[1] = 0LL;
                  }
                  pcchLength = v255[3];
                  if ( pcchLength )
                  {
                    v257 = GetProcessHeap();
                    HeapFree(v257, 0, (LPVOID)pcchLength);
                    v255[3] = 0LL;
                  }
                  pcchLength = v255[5];
                  if ( pcchLength )
                  {
                    v258 = GetProcessHeap();
                    HeapFree(v258, 0, (LPVOID)pcchLength);
                    v255[5] = 0LL;
                  }
                  v259 = GetProcessHeap();
                  HeapFree(v259, 0, v255);
                }
                v260 = (void *)v856;
                if ( v856 )
                {
                  v261 = GetProcessHeap();
                  HeapFree(v261, 0, v260);
                }
                if ( v16 < 0 )
                {
                  goto LABEL_285;
                }
                if ( !LODWORD(v831[0]) )
                {
                  v16 = -1073425151;
                  goto LABEL_284;
                }
                if ( !v831[1] )
                {
                  v16 = -1073741811;
                  goto LABEL_284;
                }
                v396 = (_DWORD *)v831[1];
                pcchLength = v831[1];
                v397 = RtlULongLongAdd(v831[1], 4uLL, &pcchLength);
                v399 = 0;
                v779 = v397;
                v16 = v397;
                if ( v397 < 0 )
                {
                  goto LABEL_450;
                }
                v400 = (int *)pcchLength;
                if ( !*v396 )
                {
                  v400 = 0LL;
                }
                if ( *v396 == (_DWORD)v398 )
                {
                  v16 = *v400;
                  v779 = *v400;
                  if ( *v400 == -805306333 )
                  {
                    v808[0] = -2147024774;
                  }
                  else
                  {
                    v808[0] = *v400;
                    if ( v16 != -2147024774 )
                    {
                      v808[0] = v16;
                      if ( v16 < 0 )
                      {
                        goto LABEL_450;
                      }
                    }
                  }
                  if ( LODWORD(v831[0]) == 6 )
                  {
                    if ( v831[1] )
                    {
                      v426 = v831[1];
                      v795 = v831[1];
                      while ( 1 )
                      {
                        v779 = RtlULongLongAdd(v426, v398, &v795);
                        v16 = v779;
                        if ( v779 < 0 )
                        {
                          goto LABEL_535;
                        }
                        v779 = RtlULongLongAdd(v795, v427, &v795);
                        v16 = v779;
                        if ( v779 < 0 )
                        {
                          goto LABEL_535;
                        }
                        v426 = v795;
                        if ( v428 != -1 )
                        {
                          v779 = RtlULongLongAdd(v795, v398, &v795);
                          v16 = v779;
                          if ( v779 < 0 )
                          {
                            goto LABEL_535;
                          }
                          v431 = (size_t *)v795;
                          if ( !v429 )
                          {
                            v431 = 0LL;
                          }
                          if ( v429 != 8 )
                          {
                            goto LABEL_522;
                          }
                          pcchLength = *v431;
                          if ( !v831[1] )
                          {
                            goto LABEL_505;
                          }
                          v432 = v831[1];
                          v795 = v831[1];
                          while ( 1 )
                          {
                            v779 = RtlULongLongAdd(v432, v430, &v795);
                            v16 = v779;
                            if ( v779 < 0 )
                            {
                              goto LABEL_535;
                            }
                            v779 = RtlULongLongAdd(v795, v433, &v795);
                            v16 = v779;
                            if ( v779 < 0 )
                            {
                              goto LABEL_535;
                            }
                            v432 = v795;
                            if ( (unsigned int)(v434 + 1) >= 2 )
                            {
                              v779 = RtlULongLongAdd(v795, v430, &v795);
                              v16 = v779;
                              if ( v779 < 0 )
                              {
                                goto LABEL_535;
                              }
                              v437 = (UINT *)v795;
                              if ( !v435 )
                              {
                                v437 = 0LL;
                              }
                              if ( v435 != (_DWORD)v436 )
                              {
                                goto LABEL_522;
                              }
                              v809 = *v437;
                              if ( !v831[1] )
                              {
                                goto LABEL_505;
                              }
                              v438 = v831[1];
                              v795 = v831[1];
                              while ( 1 )
                              {
                                v779 = RtlULongLongAdd(v438, v436, &v795);
                                v16 = v779;
                                if ( v779 < 0 )
                                {
                                  goto LABEL_535;
                                }
                                v779 = RtlULongLongAdd(v795, v439, &v795);
                                v16 = v779;
                                if ( v779 < 0 )
                                {
                                  goto LABEL_535;
                                }
                                v438 = v795;
                                if ( (unsigned int)(v440 + 1) >= 3 )
                                {
                                  v779 = RtlULongLongAdd(v795, 4uLL, &v795);
                                  v16 = v779;
                                  if ( v779 < 0 )
                                  {
                                    goto LABEL_535;
                                  }
                                  v442 = v795;
                                  if ( !v441 )
                                  {
                                    v442 = 0LL;
                                  }
                                  v813 = v442;
                                  if ( v831[1] )
                                  {
                                    v443 = v831[1];
                                    v795 = v831[1];
                                    while ( 1 )
                                    {
                                      v779 = RtlULongLongAdd(v443, 4uLL, &v795);
                                      v16 = v779;
                                      if ( v779 < 0 )
                                      {
                                        goto LABEL_535;
                                      }
                                      v779 = RtlULongLongAdd(v795, v444, &v795);
                                      v16 = v779;
                                      if ( v779 < 0 )
                                      {
                                        goto LABEL_535;
                                      }
                                      v443 = v795;
                                      if ( (unsigned int)(v445 + 1) >= 4 )
                                      {
                                        v779 = RtlULongLongAdd(v795, 4uLL, &v795);
                                        v16 = v779;
                                        if ( v779 < 0 )
                                        {
                                          goto LABEL_535;
                                        }
                                        v447 = (UINT *)v795;
                                        if ( !v446 )
                                        {
                                          v447 = 0LL;
                                        }
                                        if ( v446 != 4 )
                                        {
                                          goto LABEL_522;
                                        }
                                        ullAddend[0] = *v447;
                                        if ( !v831[1] )
                                        {
                                          goto LABEL_505;
                                        }
                                        v448 = (UINT *)v831[1];
                                        v795 = v831[1];
                                        while ( 1 )
                                        {
                                          puResult[0] = *v448;
                                          v16 = RtlULongLongAdd((ULONGLONG)v448, 4uLL, &v795);
                                          v779 = v16;
                                          if ( v16 < 0 )
                                          {
                                            goto LABEL_153;
                                          }
                                          v16 = RtlULongLongAdd(v795, puResult[0], &v795);
                                          v779 = v16;
                                          if ( v16 < 0 )
                                          {
                                            goto LABEL_153;
                                          }
                                          v448 = (UINT *)v795;
                                          if ( (unsigned int)(v449 + 1) >= 5 )
                                          {
                                            v450 = RtlULongLongAdd(v795, 4uLL, &v795);
                                            v399 = 0;
                                            v779 = v450;
                                            v16 = v450;
                                            if ( v450 < 0 )
                                            {
                                              v779 = v450;
                                              goto LABEL_450;
                                            }
                                            v453 = (UINT *)v795;
                                            if ( !v451 )
                                            {
                                              v453 = 0LL;
                                            }
                                            if ( v451 == 4 )
                                            {
                                              if ( v816 != pcchLength )
                                              {
                                                v16 = -1073425151;
                                                goto LABEL_534;
                                              }
                                              v399 = *v453;
                                              v835 = v809;
                                              v796 = v399;
                                              if ( ullAddend[0] > 4 || (unsigned int)v452 > 4 )
                                              {
                                                v16 = -2147024774;
                                                goto LABEL_449;
                                              }
                                              memcpy_0(v44, (const void *)v813, v452);
                                              v14 = v796;
                                              if ( v808[0] )
                                              {
                                                v16 = v808[0];
                                                v779 = v808[0];
                                              }
                                              goto LABEL_451;
                                            }
                                            goto LABEL_448;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_505;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v16 = -1073741811;
                  }
                  else
                  {
                    v16 = -1073425151;
                  }
                }
                else
                {
LABEL_448:
                  v16 = -1073741789;
                }
LABEL_449:
                v779 = v16;
LABEL_450:
                v14 = v399;
                goto LABEL_451;
              }
              v113 = 0;
              v114 = 0LL;
              v804 = 0;
              if ( v112 )
              {
                do
                {
                  v113 ^= *((_BYTE *)v58 + v114++);
                }
                while ( v114 < v112 );
                v804 = v113;
              }
              v115 = (size_t)lpMem;
              *(_QWORD *)&ullAddend[1] = lpMem;
              v857 = 0xC81ECB17B1B54A58uLL;
              v116 = -1;
              v780 = 0;
              v808[0] = 0;
              v117 = v58;
              v118 = 0;
              v119 = v112 & 7;
              if ( (v112 & 7) != 0 )
              {
                puResult[0] = 0;
                v120 = 0;
                v121 = 0;
                v122 = 56;
                do
                {
                  v123 = *(unsigned __int8 *)v117;
                  v117 = (DirectUI *)((char *)v117 + 1);
                  if ( v121 >= 4 )
                  {
                    v120 |= v123 << v122;
                  }
                  else
                  {
                    v118 |= v123 << (v122 - 32);
                  }
                  v122 -= 8;
                  v121 = puResult[0] + 1;
                  v780 = v120;
                  v808[0] = v118;
                  puResult[0] = v121;
                }
                while ( (int)v121 < (int)v119 );
                v118 ^= 0xB17A307A;
                v124 = *(_BYTE **)&ullAddend[1];
                v125 = v120 ^ 0x42F6B18D;
                v126 = v118;
                v855 = v18;
                v127 = v125;
                v807 = (ULONGLONG)v17;
                v128 = 0;
                v803 = (ULONGLONG)v44;
                v858 = (unsigned __int64)v58;
                do
                {
                  pcchLength = (size_t)(v124 + 1);
                  if ( v128 >= 4 )
                  {
                    v127 = __ROL4__(v127, 8);
                    v129 = v127;
                  }
                  else
                  {
                    v126 = __ROL4__(v126, 8);
                    v129 = v126;
                  }
                  *v124 = v129;
                  ++v128;
                  v124 = (_BYTE *)pcchLength;
                }
                while ( v128 < (int)v119 );
                v115 = pcchLength;
                v58 = (DirectUI *)v858;
                *(_QWORD *)&ullAddend[1] = pcchLength;
                if ( v119 <= 4 )
                {
                  v116 = 0;
                  if ( v119 < 4 )
                  {
                    v118 = v118 >> (8 * (4 - v119)) << (8 * (4 - v119));
                    v115 = *(_QWORD *)&ullAddend[1];
                  }
                }
                else
                {
                  v116 = v125 >> (8 * (8 - v119)) << (8 * (8 - v119));
                  v115 = pcchLength;
                }
              }
              v130 = v821[0];
              pcchLength = (unsigned __int64)v821[0] >> 3;
              if ( pcchLength )
              {
                v131 = (_BYTE *)(v115 + 7);
                v132 = WORD2(v857);
                v133 = (unsigned __int8 *)v117 + 2;
                v134 = pcchLength;
                v135 = v780;
                v136 = v808[0];
                puResult[0] = WORD1(v857);
                do
                {
                  v137 = *(v133 - 1) | (*(v133 - 2) << 8);
                  v138 = v133[2] << 8;
                  v139 = *v133;
                  v133 += 8;
                  v140 = *(v133 - 7) | ((v139 | (v137 << 8)) << 8);
                  v141 = *(v133 - 3) | ((*(v133 - 4) | ((*(v133 - 5) | v138) << 8)) << 8);
                  v142 = v141 ^ v116;
                  v143 = v118 ^ v140 ^ (v142 - 19032);
                  v144 = __ROR4__(v143, 15);
                  v145 = HIDWORD(v857) ^ v143;
                  v146 = (__ROR4__(v145, 7) + WORD1(v857) * v144) ^ v142;
                  v147 = (v132 * __ROR4__(v146 - 1313519016, 9) - __ROR4__(v146, 10)) ^ v145;
                  v148 = (__ROL4__(v147, 5) + HIWORD(v857) * __ROL4__(v147 ^ v132, 4)) ^ v146;
                  v149 = (HIDWORD(v857) - (v148 ^ 0xB1B54A58)) ^ v147;
                  v150 = (WORD1(v857) * (v149 - 19032) - (v149 >> 6)) ^ v148;
                  v151 = (19032 * (v132 ^ __ROR4__(v150, 15))) ^ v149;
                  v152 = (v132 * (HIWORD(v857) + __ROR4__(~v151, 3))) ^ v150;
                  v153 = (v152 - 19032 - HIDWORD(v857)) ^ v151;
                  v154 = (puResult[0] * (v153 ^ HIWORD(v857))) ^ __ROR4__(v153, 10) ^ v152;
                  v155 = __ROR4__(v154, 3) ^ (v132 * __ROL4__(v154 ^ 0x4A58, 6)) ^ v153;
                  v156 = (19032 * (__ROR4__(v155, 15) - HIWORD(v857))) ^ v154;
                  v157 = (v156 >> 15) ^ (19032 * __ROL4__(v156 - v132, 3)) ^ (v156 >> 1) ^ (19032 * (v156 ^ HIWORD(v857))) ^ v155;
                  v158 = (WORD1(v857) * (v157 - v132) - (v157 >> 13)) ^ v156;
                  v159 = __ROR4__(v158, 11) ^ (v132 * __ROR4__(-1313519016 - v158, 9)) ^ v157;
                  v160 = (v159 + 1313519016 - HIWORD(v857)) ^ v158;
                  v161 = (19032 * (v160 ^ WORD1(v857)) - __ROR4__(v160, 7)) ^ v159;
                  v162 = (WORD1(v857) * __ROL4__(v161 ^ HIWORD(v857), 4) - __ROR4__(v161, 16)) ^ v160;
                  v163 = (__ROR4__(v162, 4) + v132 * __ROR4__(-1313519016 - v162, 10)) ^ v161;
                  v164 = __ROR4__(v163, 9) ^ (HIWORD(v857) * __ROR4__(v163 + 1313519016, 4)) ^ v162;
                  v165 = (19032 * __ROL4__(v164 ^ HIDWORD(v857), 8) - __ROL4__(v164, 2)) ^ v163;
                  v166 = (WORD1(v857) * __ROR4__(HIDWORD(v857) - v165, 11) - __ROR4__(v165, 12)) ^ v164;
                  v167 = (v166 >> 8) ^ (v132 * (v166 ^ WORD1(v857))) ^ v165;
                  v168 = v167 ^ 0xB1B54A58;
                  v169 = v136 ^ v167;
                  *(v131 - 4) = v169;
                  v136 = v140;
                  v170 = v135 ^ HIDWORD(v857) ^ v168 ^ v166;
                  v171 = __ROR4__(v169, 8);
                  *v131 = v170;
                  v135 = v141;
                  *(v131 - 5) = v171;
                  v131 += 8;
                  v172 = __ROR4__(v170, 8);
                  *(v131 - 9) = v172;
                  v173 = __ROR4__(v171, 8);
                  *(v131 - 14) = v173;
                  v174 = __ROR4__(v172, 8);
                  *(v131 - 10) = v174;
                  v175 = __ROR4__(v173, 8);
                  v176 = __ROR4__(v174, 8);
                  *(v131 - 15) = v175;
                  *(v131 - 11) = v176;
                  v116 = __ROR4__(v176, 8);
                  v118 = __ROR4__(v175, 8);
                  --v134;
                }
                while ( v134 );
                v113 = v804;
                v17 = (void *)v807;
                v18 = v855;
                v44 = (void *)v803;
                v58 = (DirectUI *)v858;
                v130 = v813;
              }
              puResult[0] = uAugend[0];
              *(_QWORD *)((char *)lpMem + v130) = v113;
              v851 = 160LL;
              v177 = GetProcessHeap();
              v178 = HeapAlloc(v177, 8u, 0x30uLL);
              v803 = (ULONGLONG)v178;
              if ( !v178 )
              {
                v179 = -1073741801;
LABEL_187:
                v180 = 0LL;
LABEL_188:
                v858 = (unsigned __int64)v58;
                v799 = v180;
                v181 = GetProcessHeap();
                HeapFree(v181, 0, lpMem);
                v182 = v795;
                if ( v795 )
                {
                  pcchLength = *(_QWORD *)(v795 + 8);
                  if ( pcchLength )
                  {
                    v183 = GetProcessHeap();
                    HeapFree(v183, 0, (LPVOID)pcchLength);
                    v182 = v795;
                    *(_QWORD *)(v795 + 8) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v182 + 24);
                  if ( pcchLength )
                  {
                    v184 = GetProcessHeap();
                    HeapFree(v184, 0, (LPVOID)pcchLength);
                    v182 = v795;
                    *(_QWORD *)(v795 + 24) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v182 + 40);
                  if ( pcchLength )
                  {
                    v185 = GetProcessHeap();
                    HeapFree(v185, 0, (LPVOID)pcchLength);
                    *(_QWORD *)(v795 + 40) = 0LL;
                  }
                  v186 = GetProcessHeap();
                  HeapFree(v186, 0, (LPVOID)v795);
                  v187 = (UINT *)v799;
                  v858 = (unsigned __int64)v58;
                }
                else
                {
                  v187 = (UINT *)v799;
                }
                v16 = v179 | 0x10000000;
                dwBytes = (ULONGLONG)v58;
                v779 = v16;
                v821[0] = uAugend[0];
                v855 = v187;
                if ( v16 < 0 )
                {
                  goto LABEL_257;
                }
                v206 = *v187;
                *(_QWORD *)&ullAddend[1] = v187;
                uAugend[0] = 4;
                v209 = RtlUIntAdd(4u, v206, uAugend);
                if ( v209 >= 0 )
                {
                  v209 = RtlUIntAdd(uAugend[0], v207, uAugend);
                  if ( v209 >= 0 )
                  {
                    v209 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v210 + 16), uAugend);
                    if ( v209 >= 0 )
                    {
                      v209 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                      if ( v209 >= 0 )
                      {
                        v209 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v211 + 32), uAugend);
                        if ( v209 >= 0 )
                        {
                          puResult[0] = uAugend[0];
                          v212 = uAugend[0];
                          v213 = GetProcessHeap();
                          v214 = HeapAlloc(v213, 8u, v212);
                          lpMem = v214;
                          if ( !v214 )
                          {
LABEL_256:
                            v58 = (DirectUI *)v858;
                            v16 = -805306345;
                            v779 = -805306345;
                            goto LABEL_257;
                          }
                          v803 = (ULONGLONG)v214;
                          *v214 = **(_DWORD **)&ullAddend[1];
                          v215 = RtlULongLongAdd((ULONGLONG)v214, 4uLL, &v803);
                          v58 = (DirectUI *)dwBytes;
                          v209 = v215;
                          *(_QWORD *)v808 = v217;
                          v799 = v216;
                          uAugend[0] = v821[0];
                          v858 = dwBytes;
                          if ( v215 < 0 )
                          {
                            goto LABEL_226;
                          }
                          memcpy_0((void *)v803, v216[1], *(unsigned int *)v216);
                          v209 = RtlULongLongAdd(v803, (unsigned int)**(_DWORD **)&ullAddend[1], &v803);
                          *(_QWORD *)v808 = lpMem;
                          v799 = v218;
                          uAugend[0] = v821[0];
                          v858 = (unsigned __int64)v58;
                          if ( v209 < 0 )
                          {
                            goto LABEL_226;
                          }
                          v219 = v803;
                          *(_DWORD *)v803 = v218[4];
                          v209 = RtlULongLongAdd(v219, 4uLL, &v803);
                          *(_QWORD *)v808 = v221;
                          v799 = (LPVOID)v220;
                          uAugend[0] = v821[0];
                          v858 = (unsigned __int64)v58;
                          if ( v209 < 0 )
                          {
                            goto LABEL_226;
                          }
                          memcpy_0((void *)v803, *(const void **)(v220 + 24), *(unsigned int *)(v220 + 16));
                          v209 = RtlULongLongAdd(v803, *(unsigned int *)(*(_QWORD *)&ullAddend[1] + 16LL), &v803);
                          *(_QWORD *)v808 = lpMem;
                          v799 = v222;
                          uAugend[0] = v821[0];
                          v858 = (unsigned __int64)v58;
                          if ( v209 < 0 )
                          {
                            goto LABEL_226;
                          }
                          v223 = v803;
                          *(_DWORD *)v803 = v222[8];
                          v209 = RtlULongLongAdd(v223, 4uLL, &v803);
                          *(_QWORD *)v808 = v225;
                          v799 = (LPVOID)v224;
                          uAugend[0] = v821[0];
                          v858 = (unsigned __int64)v58;
                          if ( v209 < 0
                            || (memcpy_0((void *)v803, *(const void **)(v224 + 40), *(unsigned int *)(v224 + 32)),
                                v209 = RtlULongLongAdd(v803, *(unsigned int *)(*(_QWORD *)&ullAddend[1] + 32LL), &v803),
                                v208 = v821[0],
                                *(_QWORD *)v808 = lpMem,
                                v799 = v855,
                                uAugend[0] = v821[0],
                                v858 = (unsigned __int64)v58,
                                v209 < 0) )
                          {
LABEL_226:
                            v226 = GetProcessHeap();
                            HeapFree(v226, 0, *(LPVOID *)v808);
                            v208 = uAugend[0];
                          }
                          else
                          {
                            v800 = lpMem;
                            v809 = puResult[0];
                            v799 = v855;
                            v858 = (unsigned __int64)v58;
                          }
                        }
                      }
                    }
                  }
                }
                v16 = v209 | 0x10000000;
                v779 = v16;
                if ( v16 < 0 )
                {
                  goto LABEL_257;
                }
                v833 = 8;
                v227 = RtlUIntAdd(8u, v208, &v833);
                v16 = v227 | 0x10000000;
                v779 = v227 | 0x10000000;
                if ( v227 < 0 )
                {
                  goto LABEL_257;
                }
                v231 = (v833 + 7) & 0xFFFFFFF8;
                if ( v231 < v833 )
                {
                  v16 = -1073741675;
LABEL_364:
                  v779 = v16;
                  goto LABEL_257;
                }
                v837 = (v833 + 7) & 0xFFFFFFF8;
                v800 = v230;
                v799 = v229;
                v779 = RtlUIntAdd(v231, v228, &v837);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                v799 = v232;
                v800 = v233;
                if ( !ullAugend || (v799 = v232, v800 = v233, uAddend[0] <= 1) )
                {
LABEL_234:
                  v16 = -1073741811;
                  goto LABEL_364;
                }
                v234 = (UINT *)ullAugend;
                v795 = ullAugend;
                v858 = (unsigned __int64)v58;
                do
                {
                  puResult[0] = *v234;
                  v779 = RtlULongLongAdd((ULONGLONG)v234, 4uLL, &v795);
                  v16 = v779;
                  if ( v779 < 0 )
                  {
                    goto LABEL_257;
                  }
                  v779 = RtlULongLongAdd(v795, puResult[0], &v795);
                  v16 = v779;
                  if ( v779 < 0 )
                  {
                    goto LABEL_257;
                  }
                  v234 = (UINT *)v795;
                }
                while ( v235 == -1 );
                v808[0] = *(_DWORD *)v795;
                v779 = RtlULongLongAdd(v795, 4uLL, &v795);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                if ( !ullAugend || uAddend[0] <= 2 )
                {
                  goto LABEL_234;
                }
                v236 = (UINT *)ullAugend;
                v795 = ullAugend;
                do
                {
                  puResult[0] = *v236;
                  v779 = RtlULongLongAdd((ULONGLONG)v236, 4uLL, &v795);
                  v16 = v779;
                  if ( v779 < 0 )
                  {
                    goto LABEL_257;
                  }
                  v779 = RtlULongLongAdd(v795, puResult[0], &v795);
                  v16 = v779;
                  if ( v779 < 0 )
                  {
                    goto LABEL_257;
                  }
                  v236 = (UINT *)v795;
                }
                while ( (unsigned int)(v237 + 1) < 2 );
                v779 = RtlULongLongAdd(v795, 4uLL, &v795);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                uAugend[0] = 4;
                v779 = RtlUIntAdd(4u, v837, uAugend);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                v779 = RtlUIntAdd(uAugend[0], v238, uAugend);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                v779 = RtlUIntAdd(uAugend[0], v808[0], uAugend);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                v779 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                v779 = RtlUIntAdd(uAugend[0], v239, uAugend);
                v16 = v779;
                if ( v779 < 0 )
                {
                  goto LABEL_257;
                }
                v242 = uAugend[0];
                ullAddend[0] = uAugend[0];
                if ( uAugend[0] > 0x400000 )
                {
                  v16 = -2147418113;
                  goto LABEL_364;
                }
                *(_QWORD *)&ullAddend[1] = v241;
                dwBytes = (ULONGLONG)v58;
                v807 = (ULONGLONG)v44;
                v855 = v17;
                v803 = (ULONGLONG)v18;
                v795 = v240;
                v243 = GetProcessHeap();
                v244 = HeapAlloc(v243, 8u, v242);
                if ( !v244 )
                {
                  goto LABEL_256;
                }
                v262 = v244;
                v802 = v244;
                v263 = *(void **)&ullAddend[1];
                if ( !*(_QWORD *)&ullAddend[1] )
                {
                  v58 = (DirectUI *)dwBytes;
                  v16 = -2147024809;
                  v802 = v262;
                  v799 = (LPVOID)v795;
LABEL_328:
                  v779 = v16;
                  v800 = v263;
                  goto LABEL_257;
                }
                v843[0] = *(_QWORD *)&ullAddend[1];
                v844 = v809;
                v843[1] = v262;
                v845 = v242;
                v846 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v268 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v269 = v268(134LL, v843);
                  v265 = ullAddend[0];
                  v16 = v269 | 0x10000000;
                  v779 = v269 | 0x10000000;
                  if ( v269 >= 0 )
                  {
                    v265 = v845;
                    v270 = v44;
                    v271 = *(void **)&ullAddend[1];
                    v272 = v17;
                    v273 = dwBytes;
                    v274 = v18;
                    v266 = (void *)v795;
                    goto LABEL_301;
                  }
                }
                else
                {
                  v264 = GetLastError();
                  v16 = v264;
                  if ( v264 > 0 )
                  {
                    v16 = (unsigned __int16)v264 | 0x80070000;
                  }
                  v265 = ullAddend[0];
                  if ( v16 >= 0 )
                  {
                    v16 = -2147467259;
                  }
                  v779 = v16;
                }
                v266 = (void *)v795;
                v799 = (LPVOID)v795;
                if ( v16 == -805306333 )
                {
                  v16 = -2147024774;
                  v58 = (DirectUI *)dwBytes;
                  v267 = *(void **)&ullAddend[1];
LABEL_296:
                  v779 = v16;
                  v800 = v267;
                  goto LABEL_257;
                }
                v273 = dwBytes;
                v274 = v18;
                v271 = *(void **)&ullAddend[1];
                v58 = (DirectUI *)dwBytes;
                v800 = *(LPVOID *)&ullAddend[1];
                v272 = v17;
                v270 = v44;
                if ( v16 < 0 )
                {
                  goto LABEL_257;
                }
LABEL_301:
                v818 = 0LL;
                v44 = v270;
                if ( v265 < 4 )
                {
                  v16 = -805306306;
                  v18 = v274;
                  v799 = v266;
                  v58 = (DirectUI *)v273;
LABEL_303:
                  v17 = v855;
LABEL_304:
                  v779 = v16;
                  v800 = v271;
                  goto LABEL_257;
                }
                v17 = v272;
                v275 = *(unsigned int *)v802;
                lpMem = (char *)v802 + 4;
                v58 = (DirectUI *)v273;
                v809 = v275;
                if ( (char *)v802 + 4 < v802 )
                {
                  v16 = -805306219;
                  v799 = (LPVOID)v795;
                  v18 = v274;
                  goto LABEL_304;
                }
                v276 = (void *)v795;
                v18 = (void *)v803;
                v267 = v271;
                v800 = v271;
                v799 = (LPVOID)v795;
                if ( v265 - 4 < (unsigned int)v275 )
                {
                  v16 = -805306306;
LABEL_308:
                  v44 = (void *)v807;
                  v799 = (LPVOID)v795;
                  goto LABEL_303;
                }
                pcchLength = v275;
                v781 = (UINT *)((char *)lpMem + v275);
                if ( (char *)lpMem + v275 < lpMem )
                {
                  v16 = -805306219;
                  goto LABEL_308;
                }
                if ( (unsigned int)v275 < 0xFFFFFFFC )
                {
                  if ( v265 - ((_DWORD)v275 + 4) < 4 )
                  {
LABEL_312:
                    v16 = -805306306;
                    goto LABEL_364;
                  }
                  v800 = v271;
                  v799 = (LPVOID)v795;
                  v277 = *v781;
                  v278 = v781 + 1;
                  v808[0] = *v781;
                  if ( v781 + 1 < v781 )
                  {
                    goto LABEL_437;
                  }
                  puResult[0] = v275 + 8;
                  if ( (int)v275 + 8 >= (unsigned int)(v275 + 4) )
                  {
                    if ( v265 - puResult[0] < (unsigned int)v277 )
                    {
                      goto LABEL_312;
                    }
                    *(_QWORD *)uAugend = v277;
                    v800 = v267;
                    v799 = (LPVOID)v795;
                    if ( (UINT *)((char *)v278 + (unsigned int)v277) < v278 )
                    {
                      goto LABEL_437;
                    }
                    v279 = puResult[0];
                    v280 = puResult[0] + v277;
                    puResult[0] = v280;
                    if ( v280 >= v279 )
                    {
                      if ( v265 - v280 < 4 )
                      {
                        goto LABEL_312;
                      }
                      v281 = (unsigned __int64)v278 + *(_QWORD *)uAugend;
                      v800 = v267;
                      v799 = (LPVOID)v795;
                      v282 = *(UINT *)((char *)v278 + *(_QWORD *)uAugend);
                      ullAddend[0] = v282;
                      v795 = v281 + 4;
                      if ( v281 + 4 >= v281 )
                      {
                        v283 = puResult[0];
                        puResult[0] += 4;
                        if ( puResult[0] >= v283 )
                        {
                          *(_QWORD *)&ullAddend[1] = v276;
                          v271 = v267;
                          v813 = (ULONGLONG)v267;
                          dwBytes = (ULONGLONG)v802;
                          if ( v265 - puResult[0] < v282 )
                          {
                            goto LABEL_312;
                          }
                          v284 = puResult[0];
                          puResult[0] += v282;
                          if ( puResult[0] >= v284 )
                          {
                            v799 = *(LPVOID *)&ullAddend[1];
                            v802 = (LPVOID)dwBytes;
                            v800 = v267;
                            v858 = (unsigned __int64)v58;
                            v803 = (ULONGLONG)v44;
                            v807 = (ULONGLONG)v17;
                            v855 = v18;
                            if ( v265 != puResult[0] )
                            {
                              v802 = (LPVOID)dwBytes;
                              v16 = -805306306;
                              v799 = *(LPVOID *)&ullAddend[1];
                              goto LABEL_304;
                            }
                            if ( (unsigned int)v275 + v282 + v808[0] + 12LL != v265 )
                            {
                              v16 = -805306306;
LABEL_327:
                              v802 = (LPVOID)dwBytes;
                              v799 = *(LPVOID *)&ullAddend[1];
                              v263 = (void *)v813;
                              goto LABEL_328;
                            }
                            v285 = GetProcessHeap();
                            v286 = HeapAlloc(v285, 8u, 0x30uLL);
                            v857 = (SIZE_T)v286;
                            if ( !v286 )
                            {
                              v16 = -805306345;
                              goto LABEL_327;
                            }
                            v287 = 0;
                            if ( lpMem )
                            {
                              *v286 = v809;
                              v288 = GetProcessHeap();
                              v289 = HeapAlloc(v288, 8u, pcchLength);
                              if ( !v289 )
                              {
                                goto LABEL_341;
                              }
                              *(_QWORD *)(v857 + 8) = v289;
                              memcpy_0(v289, lpMem, pcchLength);
                              v286 = (_DWORD *)v857;
                              v290 = v795;
                            }
                            else
                            {
                              v290 = v795;
                              *v286 = 0;
                              v795 = v290;
                              *((_QWORD *)v286 + 1) = 0LL;
                            }
                            v858 = (unsigned __int64)v58;
                            v803 = (ULONGLONG)v44;
                            v807 = (ULONGLONG)v17;
                            v855 = v18;
                            v857 = (SIZE_T)v286;
                            if ( v781 == (UINT *)-4LL )
                            {
                              v294 = v799;
                              v295 = v800;
                              v293 = v802;
                              v286[4] = 0;
                              *((_QWORD *)v286 + 3) = 0LL;
LABEL_339:
                              if ( v290 )
                              {
                                v296 = ullAddend[0];
                                v286[8] = ullAddend[0];
                                v297 = v296;
                                pcchLength = v296;
                                v298 = GetProcessHeap();
                                v299 = HeapAlloc(v298, 8u, v297);
                                if ( !v299 )
                                {
                                  goto LABEL_341;
                                }
                                *(_QWORD *)(v857 + 40) = v299;
                                v287 = 0;
                                memcpy_0(v299, (const void *)v795, pcchLength);
                                v293 = v802;
                                v294 = v799;
                                v295 = v800;
                                v286 = (_DWORD *)v857;
                                v855 = v18;
                                v807 = (ULONGLONG)v17;
                                v803 = (ULONGLONG)v44;
                                v858 = (unsigned __int64)v58;
                              }
                              else
                              {
                                v286[8] = 0;
                                *((_QWORD *)v286 + 5) = 0LL;
                              }
                              v818 = v286;
                              goto LABEL_351;
                            }
                            v286[4] = v808[0];
                            v291 = GetProcessHeap();
                            v292 = HeapAlloc(v291, 8u, *(SIZE_T *)uAugend);
                            if ( v292 )
                            {
                              *(_QWORD *)(v857 + 24) = v292;
                              v287 = 0;
                              memcpy_0(v292, v781 + 1, *(size_t *)uAugend);
                              v286 = (_DWORD *)v857;
                              v290 = v795;
                              v293 = v802;
                              v294 = v799;
                              v295 = v800;
                              v855 = v18;
                              v807 = (ULONGLONG)v17;
                              v803 = (ULONGLONG)v44;
                              v858 = (unsigned __int64)v58;
                              goto LABEL_339;
                            }
LABEL_341:
                            v287 = -1073741801;
                            v300 = v857;
                            pcchLength = *(_QWORD *)(v857 + 8);
                            if ( pcchLength )
                            {
                              v301 = GetProcessHeap();
                              HeapFree(v301, 0, (LPVOID)pcchLength);
                              v300 = v857;
                              *(_QWORD *)(v857 + 8) = 0LL;
                            }
                            pcchLength = *(_QWORD *)(v300 + 24);
                            if ( pcchLength )
                            {
                              v302 = GetProcessHeap();
                              HeapFree(v302, 0, (LPVOID)pcchLength);
                              v300 = v857;
                              *(_QWORD *)(v857 + 24) = 0LL;
                            }
                            pcchLength = *(_QWORD *)(v300 + 40);
                            if ( pcchLength )
                            {
                              v303 = GetProcessHeap();
                              HeapFree(v303, 0, (LPVOID)pcchLength);
                              *(_QWORD *)(v857 + 40) = 0LL;
                            }
                            v304 = GetProcessHeap();
                            HeapFree(v304, 0, (LPVOID)v857);
                            v294 = v799;
                            v295 = v800;
                            v293 = v802;
                            v286 = v818;
LABEL_351:
                            dwBytes = (ULONGLONG)v295;
                            lpMem = v58;
                            v813 = (ULONGLONG)v17;
                            v825 = (ULONGLONG)v294;
                            Size = (SIZE_T)v293;
                            v305 = 0LL;
                            puResult[0] = v287;
                            if ( v287 < 0 )
                            {
                              v812 = 0LL;
                              v802 = v293;
                              v799 = v294;
                              v855 = v18;
                              v807 = (ULONGLONG)v17;
                              v803 = (ULONGLONG)v44;
                              v858 = (unsigned __int64)v58;
                              v800 = v295;
                              if ( v286 )
                              {
                                v306 = v818;
                                v307 = (void *)*((_QWORD *)v818 + 1);
                                if ( v307 )
                                {
                                  v308 = GetProcessHeap();
                                  HeapFree(v308, 0, v307);
                                  v306[1] = 0LL;
                                }
                                v309 = (void *)v306[3];
                                if ( v309 )
                                {
                                  v310 = GetProcessHeap();
                                  HeapFree(v310, 0, v309);
                                  v306[3] = 0LL;
                                }
                                v311 = (void *)v306[5];
                                if ( v311 )
                                {
                                  v312 = GetProcessHeap();
                                  HeapFree(v312, 0, v311);
                                  v306[5] = 0LL;
                                }
                                v313 = GetProcessHeap();
                                HeapFree(v313, 0, v306);
                                v305 = 0LL;
                                v58 = (DirectUI *)lpMem;
                                v287 = puResult[0];
                                v802 = (LPVOID)Size;
                                v799 = (LPVOID)v825;
                                v812 = 0LL;
                                v17 = (void *)v813;
                                v800 = (LPVOID)dwBytes;
                                v855 = v18;
                                v807 = v813;
                                v803 = (ULONGLONG)v44;
                                v858 = (unsigned __int64)lpMem;
                              }
                            }
                            else
                            {
                              v305 = v286;
                              v812 = v286;
                            }
                            v16 = v287 | 0x10000000;
                            v779 = v16;
                            if ( v16 >= 0 )
                            {
                              if ( !v305 || (Size = *((_QWORD *)v305 + 1)) == 0 || !*v305 )
                              {
                                v16 = -805306355;
                                goto LABEL_364;
                              }
                              *(_QWORD *)&ullAddend[1] = *v305 - 8LL;
                              v314 = ullAddend[1];
                              v316 = (DirectUI *)DirectUI::HAlloc(*(DirectUI **)&ullAddend[1]);
                              v813 = (ULONGLONG)v316;
                              if ( !v316 )
                              {
LABEL_391:
                                v856 = 0LL;
                                v16 = -805306367;
                                goto LABEL_364;
                              }
                              v317 = v812;
                              LOBYTE(v315) = 0;
                              v804 = 0;
                              v318 = Size;
                              pcchLength = v314 & 7;
                              v319 = (size_t)v316;
                              v856 = 0x7F1137FAB69605ELL;
                              v795 = Size;
                              if ( (v314 & 7) == 0 )
                              {
                                v821[0] = -1;
                                v333 = 0;
                                ullAddend[0] = 0;
                                v326 = 0;
LABEL_383:
                                pcchLength = *(_QWORD *)&ullAddend[1] >> 3;
                                if ( *(_QWORD *)&ullAddend[1] >> 3 )
                                {
                                  v334 = (_BYTE *)(v319 + 7);
                                  v335 = ullAddend[0];
                                  v336 = (unsigned __int8 *)(v318 + 2);
                                  v337 = pcchLength;
                                  v338 = HIDWORD(v856);
                                  v339 = WORD2(v856);
                                  v808[0] = WORD1(v856);
                                  v809 = HIDWORD(v856) ^ 0xAB69605E;
                                  LODWORD(v315) = v821[0];
                                  v340 = HIDWORD(v856) ^ 0xAB69605E;
                                  uAugend[0] = 24670;
                                  puResult[0] = HIWORD(v856);
                                  do
                                  {
                                    v341 = *(v336 - 1) | (*(v336 - 2) << 8);
                                    v342 = v336[2] << 8;
                                    v343 = *v336;
                                    v336 += 8;
                                    v344 = *(v336 - 7) | ((v343 | (v341 << 8)) << 8);
                                    v345 = v344 ^ v326;
                                    v346 = *(v336 - 3) | ((*(v336 - 4) | ((*(v336 - 5) | v342) << 8)) << 8);
                                    v784 = v345 ^ v346 ^ v333 ^ v338 ^ 0xAB69605E;
                                    v347 = (__ROL4__(v784, 10) + v339 * __ROL4__(v784 + 1419157410, 5)) ^ v345;
                                    v785 = (WORD1(v856) * __ROR4__(v347 + v338, 9) - __ROL4__(v347, 2)) ^ v784;
                                    v348 = (uAugend[0] * (v785 - v339) - (v785 >> 13)) ^ v347;
                                    v349 = (HIWORD(v856) * __ROL4__(WORD1(v856) ^ v348, 6) - __ROL4__(v348, 2)) ^ v785;
                                    v350 = (v338 - (v349 ^ 0xAB69605E)) ^ v348;
                                    v786 = (v808[0] * (v339 ^ v350)) ^ __ROR4__(v350, 6) ^ v349;
                                    v351 = (__ROL4__(v786, 2) + uAugend[0] * __ROR4__(v338 + v786, 15)) ^ v350;
                                    v352 = (HIWORD(v856) * __ROR4__(v351 + 1419157410, 14) - __ROL4__(v351, 8)) ^ v786;
                                    v353 = __ROR4__(v352, 10) ^ (v339 * __ROR4__(v352 ^ 0xAB69605E, 12)) ^ v351;
                                    v787 = (v353 >> 10) ^ (WORD1(v856) * (HIWORD(v856) ^ v353)) ^ v352;
                                    v354 = (puResult[0] * (uAugend[0] + __ROR4__(~v787, 5))) ^ v353;
                                    v788 = (v354 - puResult[0]) ^ 0xAB69605E ^ v787;
                                    v355 = ((v788 >> 2) + v339 * __ROL4__(HIWORD(v856) ^ v788, 2)) ^ v354;
                                    v789 = (__ROL4__(v355, 7) + WORD1(v856) * __ROR4__(v355 - v338, 6)) ^ v788;
                                    v356 = (uAugend[0] * (v339 ^ v789) + __ROR4__(v789, 9)) ^ v355;
                                    v790 = (__ROL4__(v356, 7) + HIWORD(v856) * __ROL4__(WORD1(v856) ^ v356, 5)) ^ v789;
                                    v357 = v340 ^ v790 ^ v356;
                                    v791 = (v339 * (__ROR4__(v357, 3) - v808[0])) ^ v790;
                                    v358 = (uAugend[0] * __ROR4__(v791 - v338, 1) - __ROR4__(v791, 6)) ^ v357;
                                    v792 = (__ROL4__(v358, 14) + HIWORD(v856) * __ROL4__(v358 - 1419157410, 3)) ^ v791;
                                    v359 = (v339 * __ROL4__(v792 - 1419157410, 15) - __ROR4__(v792, 14)) ^ v358;
                                    v793 = (v359 >> 3) ^ (WORD1(v856) * (uAugend[0] ^ v359)) ^ v792;
                                    v360 = v335 ^ __ROL4__(v793, 2) ^ (uAugend[0] * __ROL4__(v793 ^ v338, 4));
                                    v335 = v344;
                                    v361 = v360 ^ v359;
                                    *(v334 - 4) = v361;
                                    v362 = (unsigned int)v315 ^ v793;
                                    *v334 = (unsigned __int8)v315 ^ v793;
                                    v315 = (void *)v346;
                                    v363 = __ROR4__(v361, 8);
                                    *(v334 - 5) = v363;
                                    v334 += 8;
                                    v364 = __ROR4__(v362, 8);
                                    *(v334 - 9) = v364;
                                    v365 = __ROR4__(v363, 8);
                                    *(v334 - 14) = v365;
                                    v366 = __ROR4__(v364, 8);
                                    *(v334 - 10) = v366;
                                    v367 = __ROR4__(v365, 8);
                                    v368 = __ROR4__(v366, 8);
                                    *(v334 - 15) = v367;
                                    *(v334 - 11) = v368;
                                    v333 = __ROR4__(v368, 8);
                                    v326 = __ROR4__(v367, 8);
                                    --v337;
                                  }
                                  while ( v337 );
                                  LOBYTE(v315) = v804;
                                  v17 = (void *)v807;
                                  v18 = v855;
                                  v44 = (void *)v803;
                                  v58 = (DirectUI *)v858;
                                  v317 = v812;
                                  v316 = (DirectUI *)v813;
                                }
                                for ( j = 0LL; j < *(_QWORD *)&ullAddend[1]; ++j )
                                {
                                  LOBYTE(v315) = *((_BYTE *)v316 + j) ^ (unsigned __int8)v315;
                                }
                                v807 = (ULONGLONG)v800;
                                v795 = (ULONGLONG)v799;
                                v803 = (ULONGLONG)v58;
                                v794 = v802;
                                v812 = v317;
                                if ( (unsigned __int8)v315 != *(_QWORD *)(*(_QWORD *)&ullAddend[1] + Size) )
                                {
                                  DirectUI::HFree(v316, v315);
                                  goto LABEL_391;
                                }
                                *(_QWORD *)v821 = v316;
                                uAugend[0] = 0;
                                if ( ullAddend[1] < 4 )
                                {
                                  v370 = STATUS_DATA_ERROR;
                                  v799 = (LPVOID)v795;
                                  v800 = (LPVOID)v807;
                                  v856 = (ULONGLONG)v316;
                                  v812 = v317;
LABEL_436:
                                  v16 = v370 | 0x10000000;
                                  goto LABEL_364;
                                }
                                v809 = *(_DWORD *)v316;
                                v370 = RtlULongLongAdd((ULONGLONG)v316, 4uLL, (ULONGLONG *)v821);
                                v799 = (LPVOID)v795;
                                v856 = v371;
                                v812 = v372;
                                v802 = v794;
                                v800 = (LPVOID)v807;
                                if ( v370 < 0 )
                                {
                                  goto LABEL_436;
                                }
                                v370 = RtlUIntAdd(0, 4u, uAugend);
                                v800 = (LPVOID)v807;
                                v856 = v375;
                                v812 = v373;
                                v802 = v374;
                                v799 = (LPVOID)v795;
                                if ( v370 < 0 )
                                {
                                  goto LABEL_436;
                                }
                                if ( ullAddend[1] - uAugend[0] < 4 )
                                {
                                  v802 = v374;
                                  v799 = (LPVOID)v795;
LABEL_401:
                                  v370 = STATUS_DATA_ERROR;
                                  v800 = (LPVOID)v807;
                                  v812 = v373;
                                  v856 = v375;
                                  goto LABEL_436;
                                }
                                ullAddend[0] = **(_DWORD **)v821;
                                v370 = RtlULongLongAdd(*(ULONGLONG *)v821, 4uLL, (ULONGLONG *)v821);
                                v856 = v376;
                                v799 = (LPVOID)v795;
                                v800 = (LPVOID)v807;
                                v812 = v377;
                                v802 = v378;
                                if ( v370 < 0 )
                                {
                                  goto LABEL_436;
                                }
                                v370 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                v800 = (LPVOID)v807;
                                v856 = v375;
                                v812 = v373;
                                v802 = v379;
                                v799 = (LPVOID)v795;
                                if ( v370 < 0 )
                                {
                                  goto LABEL_436;
                                }
                                if ( ullAddend[1] - uAugend[0] < ullAddend[0] )
                                {
                                  v802 = v379;
                                  v799 = (LPVOID)v795;
LABEL_406:
                                  v58 = (DirectUI *)v803;
                                  goto LABEL_401;
                                }
                                v370 = RtlUIntAdd(uAugend[0], ullAddend[0], uAugend);
                                v58 = (DirectUI *)v803;
                                v800 = (LPVOID)v807;
                                v856 = v375;
                                v812 = v373;
                                v802 = v380;
                                v799 = (LPVOID)v795;
                                if ( v370 < 0 )
                                {
                                  goto LABEL_436;
                                }
                                if ( ullAddend[1] + v375 < (unsigned __int64)ullAddend[0] + *(_QWORD *)v821
                                  || v375 + ullAddend[1] - *(_QWORD *)v821 - ullAddend[0] >= 8 )
                                {
                                  v802 = v794;
                                  v799 = (LPVOID)v795;
                                  goto LABEL_406;
                                }
                                v58 = (DirectUI *)v803;
                                v370 = 0;
                                v802 = v794;
                                v800 = (LPVOID)v807;
                                v806 = 0LL;
                                v808[0] = 0;
                                v856 = v375;
                                v812 = v373;
                                v799 = (LPVOID)v795;
                                v858 = v803;
                                if ( *(_QWORD *)v821 )
                                {
                                  *(_QWORD *)&ullAddend[1] = *(_QWORD *)v821;
                                  v370 = RtlULongLongAdd(*(ULONGLONG *)v821, ullAddend[0], (ULONGLONG *)uAugend);
                                  v858 = v803;
                                  v800 = (LPVOID)v807;
                                  v856 = v382;
                                  v812 = v381;
                                  v802 = v794;
                                  v799 = (LPVOID)v795;
                                  if ( v370 < 0 )
                                  {
LABEL_435:
                                    v58 = (DirectUI *)v858;
                                    goto LABEL_436;
                                  }
                                  v58 = (DirectUI *)v803;
                                  v800 = (LPVOID)v807;
                                  v856 = v382;
                                  v812 = v381;
                                  v802 = v794;
                                  v799 = (LPVOID)v795;
                                  v858 = v803;
                                  if ( *(_QWORD *)&ullAddend[1] < *(_QWORD *)uAugend )
                                  {
                                    v802 = v794;
                                    v383 = v381;
                                    v856 = v382;
                                    v384 = (void *)v795;
                                    v385 = (ULONGLONG)v794;
                                    v812 = v383;
                                    v386 = v807;
                                    v800 = (LPVOID)v807;
                                    v387 = *(_QWORD *)&ullAddend[1];
                                    v799 = (LPVOID)v795;
                                    v858 = v803;
                                    while ( 1 )
                                    {
                                      v795 = (ULONGLONG)v383;
                                      Size = v386;
                                      v855 = v384;
                                      dwBytes = v856;
                                      v803 = v385;
                                      v370 = RtlULongLongAdd(v387, 4uLL, &v813);
                                      if ( v370 < 0 )
                                      {
                                        goto LABEL_435;
                                      }
                                      if ( v813 > *(_QWORD *)uAugend )
                                      {
                                        goto LABEL_422;
                                      }
                                      v370 = RtlUIntAdd(4u, *v388, puResult);
                                      if ( v370 < 0 )
                                      {
                                        goto LABEL_436;
                                      }
                                      v370 = RtlULongLongAdd(*(ULONGLONG *)&ullAddend[1], puResult[0], &v825);
                                      v812 = v389;
                                      v802 = v390;
                                      v799 = v391;
                                      v856 = dwBytes;
                                      v858 = (unsigned __int64)v58;
                                      v800 = (LPVOID)Size;
                                      if ( v370 < 0 )
                                      {
                                        goto LABEL_435;
                                      }
                                      v387 = v825;
                                      v392 = *(_QWORD *)uAugend;
                                      *(_QWORD *)&ullAddend[1] = v825;
                                      v800 = (LPVOID)Size;
                                      v856 = dwBytes;
                                      if ( v825 > *(_QWORD *)uAugend )
                                      {
                                        v370 = STATUS_INVALID_PARAMETER;
                                        v802 = (LPVOID)v803;
                                        v799 = v855;
                                        v812 = (LPVOID)v795;
                                        goto LABEL_436;
                                      }
                                      ++v808[0];
                                      v386 = Size;
                                      v383 = (void *)v795;
                                      v385 = v803;
                                      v384 = v855;
                                      v812 = (LPVOID)v795;
                                      v802 = (LPVOID)v803;
                                      v799 = v855;
                                      v858 = (unsigned __int64)v58;
                                      if ( v825 >= *(_QWORD *)uAugend )
                                      {
                                        v856 = dwBytes;
                                        v812 = (LPVOID)v795;
                                        v802 = (LPVOID)v803;
                                        v799 = v855;
                                        v858 = (unsigned __int64)v58;
                                        v800 = (LPVOID)Size;
                                        goto LABEL_424;
                                      }
                                    }
                                  }
                                  v387 = *(_QWORD *)&ullAddend[1];
                                  v392 = *(_QWORD *)uAugend;
LABEL_424:
                                  if ( v387 != v392 )
                                  {
LABEL_422:
                                    v370 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_436;
                                  }
                                }
                                v393 = ullAddend[0];
                                if ( ullAddend[0] )
                                {
                                  v394 = GetProcessHeap();
                                  v370 = 0;
                                  v806 = (ULONGLONG)HeapAlloc(v394, 8u, ullAddend[0]);
                                  v395 = (void *)v806;
                                  if ( !v806 )
                                  {
                                    v370 = STATUS_NO_MEMORY;
                                    goto LABEL_436;
                                  }
                                  v393 = ullAddend[0];
                                }
                                else
                                {
                                  v395 = (void *)v806;
                                }
                                if ( *(_QWORD *)v821 )
                                {
                                  memcpy_0(v395, *(const void **)v821, v393);
                                }
                                v831[1] = v806;
                                LODWORD(v831[0]) = v808[0];
                                v58 = (DirectUI *)v858;
                                if ( v809 != v808[0] )
                                {
                                  v370 = STATUS_DATA_ERROR;
                                }
                                goto LABEL_436;
                              }
                              ullAddend[0] = 0;
                              uAugend[0] = 0;
                              v320 = 0;
                              v321 = 0;
                              v322 = (unsigned __int8 *)v795;
                              v809 = 56;
                              do
                              {
                                v323 = *v322++;
                                ullAddend[0] = v323;
                                v324 = v809;
                                if ( uAugend[0] >= 4 )
                                {
                                  ullAddend[0] <<= v809;
                                  v321 |= ullAddend[0];
                                }
                                else
                                {
                                  ullAddend[0] <<= v809 - 32;
                                  v320 |= ullAddend[0];
                                  v324 = v809;
                                }
                                ++uAugend[0];
                                v809 = v324 - 8;
                              }
                              while ( (int)uAugend[0] < (int)pcchLength );
                              v821[0] = v321;
                              v325 = v321;
                              ullAddend[0] = v320;
                              v316 = (DirectUI *)v813;
                              v326 = v320 ^ 0x92F65A5;
                              v327 = v325 ^ 0x699A899C;
                              v795 = (ULONGLONG)v322;
                              v315 = 0LL;
                              v328 = 0;
                              v329 = v326;
                              v330 = pcchLength;
                              puResult[0] = 0;
                              v331 = (_BYTE *)v813;
                              v782 = v327;
                              v855 = v18;
                              v807 = (ULONGLONG)v17;
                              v803 = (ULONGLONG)v44;
                              v858 = (unsigned __int64)v58;
                              do
                              {
                                pcchLength = (size_t)(v331 + 1);
                                if ( v328 >= 4 )
                                {
                                  v327 = __ROL4__(v327, 8);
                                  v332 = v327;
                                }
                                else
                                {
                                  v329 = __ROL4__(v329, 8);
                                  v332 = v329;
                                }
                                *v331 = v332;
                                ++v328;
                                v331 = (_BYTE *)pcchLength;
                              }
                              while ( v328 < (int)v330 );
                              v319 = pcchLength;
                              v317 = v812;
                              if ( v330 <= 4 )
                              {
                                v783 = 0;
                                v333 = 0;
                                if ( v330 >= 4 )
                                {
                                  goto LABEL_382;
                                }
                                v326 = v326 >> (8 * (4 - v330)) << (8 * (4 - v330));
                              }
                              else
                              {
                                v783 = v782 >> (8 * (8 - v330)) << (8 * (8 - v330));
                              }
                              v333 = v783;
LABEL_382:
                              v318 = v795;
                              goto LABEL_383;
                            }
LABEL_257:
                            if ( !v58 )
                            {
                              goto LABEL_259;
                            }
                            goto LABEL_258;
                          }
                        }
                        goto LABEL_438;
                      }
LABEL_437:
                      v16 = -805306219;
                      goto LABEL_364;
                    }
                  }
                }
LABEL_438:
                v16 = -805306219;
                v799 = v276;
                goto LABEL_296;
              }
              v188 = puResult[0];
              *v178 = dwBytes;
              uAugend[0] = v188;
              v189 = GetProcessHeap();
              v190 = HeapAlloc(v189, 8u, (unsigned int)dwBytes);
              if ( v190 )
              {
                v192 = v803;
                *(_QWORD *)(v803 + 8) = v190;
                v193 = *(void **)(v192 + 8);
                v803 = v192;
                memcpy_0(v193, lpMem, (unsigned int)dwBytes);
                puResult[0] = v188;
                v194 = v803;
                *(_QWORD *)&ullAddend[1] = v58;
                *(_DWORD *)(v803 + 16) = 160;
                v195 = GetProcessHeap();
                v196 = HeapAlloc(v195, 8u, 0xA0uLL);
                if ( !v196 )
                {
LABEL_202:
                  v179 = -1073741801;
                  v200 = v803;
                  pcchLength = *(_QWORD *)(v803 + 8);
                  if ( pcchLength )
                  {
                    v201 = GetProcessHeap();
                    HeapFree(v201, 0, (LPVOID)pcchLength);
                    v200 = v803;
                    *(_QWORD *)(v803 + 8) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v200 + 24);
                  if ( pcchLength )
                  {
                    v202 = GetProcessHeap();
                    HeapFree(v202, 0, (LPVOID)pcchLength);
                    v200 = v803;
                    *(_QWORD *)(v803 + 24) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v200 + 40);
                  if ( pcchLength )
                  {
                    v203 = GetProcessHeap();
                    HeapFree(v203, 0, (LPVOID)pcchLength);
                    *(_QWORD *)(v803 + 40) = 0LL;
                  }
                  v204 = GetProcessHeap();
                  HeapFree(v204, 0, (LPVOID)v803);
                  goto LABEL_187;
                }
                *(_QWORD *)(v194 + 24) = v196;
                v197 = *(_OWORD **)(v194 + 24);
                uAugend[0] = puResult[0];
                *v197 = xmmword_180824A80[0];
                v197[1] = xmmword_180824A80[1];
                v197[2] = xmmword_180824A80[2];
                v197[3] = xmmword_180824A80[3];
                v197[4] = xmmword_180824A80[4];
                v197[5] = xmmword_180824A80[5];
                v197[6] = xmmword_180824A80[6];
                v197[7] = xmmword_180824A80[7];
                v197[8] = xmmword_180824A80[8];
                v197[9] = xmmword_180824A80[9];
                *(_DWORD *)(v194 + 32) = 8;
                v198 = GetProcessHeap();
                v199 = HeapAlloc(v198, 8u, 8uLL);
                if ( v199 )
                {
                  *(_QWORD *)(v194 + 40) = v199;
                  v205 = v803;
                  v179 = 0;
                  **(_QWORD **)(v803 + 40) = qword_180824B28;
                  v180 = (void *)v205;
                  v795 = 0LL;
                  goto LABEL_188;
                }
                v191 = puResult[0];
                v58 = *(DirectUI **)&ullAddend[1];
                v803 = v194;
              }
              else
              {
                v191 = v188;
              }
              uAugend[0] = v191;
              goto LABEL_202;
            }
LABEL_535:
            v14 = v796;
            goto LABEL_451;
          }
LABEL_522:
          v16 = -1073741789;
          goto LABEL_534;
        }
      }
      if ( v16 < 0 )
      {
        goto LABEL_535;
      }
      goto LABEL_121;
    }
LABEL_505:
    v16 = -1073741811;
    goto LABEL_534;
  }
  if ( v4 == 1 && (a3 == 1 || a3 == 2) )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
