/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsLaptop@@YAHXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  int v3; // edi
  unsigned int v4; // ebx
  UINT v5; // esi
  unsigned __int8 *v6; // r13
  void *v7; // rbx
  int v8; // r14d
  void *v9; // r15
  void *v10; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  HANDLE v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r13
  NTSTATUS v16; // eax
  int v17; // r9d
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  int v20; // r11d
  NTSTATUS v21; // eax
  int v22; // r11d
  NTSTATUS v23; // eax
  size_t v24; // rdx
  HRESULT v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  int v28; // r11d
  NTSTATUS v29; // eax
  int v30; // r11d
  UINT v31; // esi
  HANDLE v32; // rax
  void *v33; // rax
  void *v34; // rsi
  HANDLE v35; // rax
  void *v36; // rsi
  HANDLE v37; // rax
  HANDLE v38; // rax
  HANDLE v39; // rax
  void *v40; // r15
  void *v41; // r12
  HANDLE v42; // rax
  _OWORD *v43; // rax
  HANDLE v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // r13
  NTSTATUS v47; // eax
  int v48; // r11d
  NTSTATUS v49; // eax
  int v50; // r11d
  NTSTATUS v51; // eax
  int v52; // r11d
  UINT v53; // esi
  HANDLE v54; // rax
  void *v55; // rsi
  UINT v56; // r10d
  _DWORD *v57; // r11
  _DWORD *v58; // rax
  UINT v59; // r11d
  UINT v60; // r9d
  int v61; // r10d
  _DWORD *v62; // r11
  _DWORD *v63; // rax
  UINT v64; // r10d
  NTSTATUS v65; // eax
  UINT v66; // r10d
  UINT *v67; // r11
  ULONGLONG v68; // r11
  UINT v69; // r10d
  unsigned int v70; // r9d
  unsigned int *v71; // r11
  ULONGLONG v72; // r11
  UINT v73; // r10d
  UINT *v74; // r9
  ULONGLONG v75; // r9
  UINT v76; // r10d
  _DWORD *v77; // r9
  NTSTATUS v78; // eax
  size_t v79; // rdx
  UINT v80; // r10d
  UINT *v81; // r9
  ULONGLONG v82; // r9
  UINT v83; // r10d
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  ULONGLONG v86; // rcx
  UINT v87; // r10d
  NTSTATUS v88; // eax
  UINT *v89; // r9
  int v90; // esi
  ULONGLONG v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  __int64 v94; // r11
  void *v95; // rcx
  NTSTATUS v96; // eax
  ULONGLONG v97; // r11
  UINT v98; // r10d
  UINT *v99; // r9
  ULONGLONG v100; // r9
  UINT v101; // r10d
  _DWORD *v102; // r9
  _DWORD *v103; // rax
  UINT v104; // r11d
  UINT *v105; // r9
  ULONGLONG v106; // r9
  UINT v107; // r10d
  UINT *v108; // r9
  _DWORD *v109; // rax
  UINT v110; // ecx
  UINT v111; // r9d
  UINT v112; // r11d
  UINT v113; // r11d
  UINT v114; // r11d
  UINT v115; // r11d
  UINT v116; // r9d
  DirectUI *v117; // rsi
  UINT v118; // r9d
  UINT v119; // r11d
  NTSTATUS v120; // r14d
  UINT v121; // ecx
  UINT v122; // esi
  HANDLE v123; // rax
  ULONGLONG v124; // rcx
  NTSTATUS v125; // eax
  UINT v126; // r11d
  HANDLE v127; // rax
  unsigned __int64 v128; // r14
  unsigned __int8 v129; // al
  unsigned __int64 v130; // rcx
  size_t v131; // rcx
  int v132; // r11d
  DirectUI *v133; // r9
  UINT v134; // r10d
  unsigned int v135; // r8d
  int v136; // r11d
  UINT v137; // ecx
  char v138; // di
  int v139; // r14d
  _BYTE *v140; // rdx
  unsigned int v141; // r11d
  UINT v142; // ecx
  unsigned int v143; // r14d
  int v144; // ebx
  char v145; // si
  ULONGLONG v146; // r14
  _BYTE *v147; // r12
  int v148; // r13d
  unsigned __int8 *v149; // r15
  size_t v150; // rdi
  int v151; // esi
  UINT v152; // r14d
  int v153; // r9d
  int v154; // r8d
  int v155; // ecx
  int v156; // r9d
  int v157; // r8d
  int v158; // r11d
  int v159; // r10d
  int v160; // edx
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  unsigned int v165; // r10d
  int v166; // r11d
  int v167; // r10d
  int v168; // r11d
  int v169; // r10d
  UINT v170; // r11d
  int v171; // r10d
  unsigned int v172; // r11d
  unsigned int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  int v177; // r10d
  int v178; // r11d
  int v179; // r10d
  int v180; // r11d
  int v181; // r10d
  unsigned int v182; // r11d
  int v183; // r10d
  unsigned int v184; // ecx
  int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  int v188; // r11d
  int v189; // r10d
  int v190; // r11d
  int v191; // r10d
  int v192; // r11d
  HANDLE v193; // rax
  _DWORD *v194; // rax
  int v195; // r14d
  void *v196; // rax
  UINT v197; // r14d
  HANDLE v198; // rax
  LPVOID v199; // rdx
  UINT v200; // eax
  ULONGLONG v201; // rax
  void *v202; // rcx
  ULONGLONG v203; // r14
  HANDLE v204; // rax
  LPVOID v205; // rax
  _OWORD *v206; // rcx
  HANDLE v207; // rax
  LPVOID v208; // rax
  ULONGLONG v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  ULONGLONG v214; // rdx
  HANDLE v215; // rax
  ULONGLONG v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  UINT *v221; // r9
  UINT v222; // edx
  UINT v223; // ecx
  UINT v224; // r11d
  NTSTATUS v225; // r14d
  __int64 v226; // r9
  __int64 v227; // r9
  UINT v228; // esi
  HANDLE v229; // rax
  _DWORD *v230; // rax
  NTSTATUS v231; // eax
  const void **v232; // r9
  __int64 v233; // rcx
  _DWORD *v234; // r9
  ULONGLONG v235; // rcx
  __int64 v236; // r9
  __int64 v237; // r10
  _DWORD *v238; // r9
  ULONGLONG v239; // rcx
  __int64 v240; // r9
  __int64 v241; // r10
  HANDLE v242; // rax
  NTSTATUS v243; // eax
  UINT v244; // ecx
  void *v245; // r9
  void *v246; // r10
  UINT v247; // eax
  void *v248; // r9
  void *v249; // r10
  UINT *v250; // rcx
  int v251; // r11d
  UINT *v252; // rcx
  int v253; // r11d
  UINT v254; // ecx
  ULONGLONG v255; // r9
  ULONGLONG v256; // r10
  UINT v257; // r11d
  UINT v258; // r14d
  HANDLE v259; // rax
  void *v260; // rax
  HANDLE v261; // rax
  _QWORD *v262; // rsi
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  _QWORD *v271; // rsi
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // r11
  void *v279; // rax
  signed int v280; // eax
  UINT v281; // edx
  void *v282; // r11
  void *v283; // r10
  FARPROC v284; // rax
  int v285; // eax
  unsigned __int8 *v286; // r9
  void *v287; // rcx
  void *v288; // rax
  ULONGLONG v289; // r8
  void *v290; // r10
  size_t v291; // r14
  void *v292; // r9
  __int64 v293; // rcx
  UINT *v294; // r8
  UINT v295; // eax
  UINT v296; // ecx
  unsigned __int64 v297; // rax
  UINT v298; // r8d
  UINT v299; // ecx
  UINT v300; // eax
  HANDLE v301; // rax
  _DWORD *v302; // r8
  int v303; // r14d
  HANDLE v304; // rax
  void *v305; // rcx
  ULONGLONG v306; // r9
  HANDLE v307; // rax
  void *v308; // rcx
  void *v309; // rdx
  void *v310; // rax
  void *v311; // rcx
  size_t v312; // rax
  unsigned int v313; // r14d
  HANDLE v314; // rax
  void *v315; // rcx
  SIZE_T v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  HANDLE v319; // rax
  HANDLE v320; // rax
  unsigned int *v321; // r9
  _QWORD *v322; // rsi
  void *v323; // r14
  HANDLE v324; // rax
  void *v325; // r14
  HANDLE v326; // rax
  void *v327; // r14
  HANDLE v328; // rax
  HANDLE v329; // rax
  char v330; // r14
  void *v331; // rdx
  _DWORD *v332; // r11
  SIZE_T v333; // r9
  void *v334; // r10
  size_t v335; // rcx
  UINT v336; // edx
  UINT v337; // r11d
  unsigned __int8 *v338; // rdi
  UINT v339; // ecx
  UINT v340; // ecx
  UINT v341; // ecx
  unsigned int v342; // r14d
  int v343; // ecx
  int v344; // r9d
  unsigned int v345; // ebx
  unsigned int v346; // r8d
  _BYTE *v347; // rax
  char v348; // r10
  _BYTE *v349; // r12
  UINT v350; // ebx
  unsigned __int8 *v351; // r15
  UINT v352; // r11d
  size_t v353; // r10
  int v354; // esi
  unsigned int v355; // r13d
  int v356; // r9d
  int v357; // r8d
  int v358; // eax
  unsigned int v359; // r9d
  int v360; // r14d
  int v361; // r8d
  int v362; // ebx
  UINT v363; // r14d
  unsigned int v364; // ebx
  UINT v365; // r14d
  int v366; // ebx
  unsigned int v367; // r14d
  UINT v368; // ebx
  int v369; // r14d
  int v370; // ebx
  UINT v371; // r14d
  int v372; // ebx
  int v373; // r14d
  unsigned int v374; // ebx
  UINT v375; // r14d
  int v376; // ebx
  UINT v377; // r14d
  int v378; // ebx
  int v379; // r14d
  UINT v380; // ebx
  int v381; // r14d
  int v382; // ebx
  UINT v383; // r14d
  int v384; // ebx
  int v385; // ecx
  int v386; // eax
  int v387; // ebx
  unsigned int v388; // ecx
  int v389; // r14d
  int v390; // r14d
  int v391; // ebx
  int v392; // r14d
  int v393; // ebx
  int v394; // r14d
  int v395; // ebx
  ULONGLONG j; // rax
  NTSTATUS v397; // r14d
  ULONGLONG v398; // r11
  void *v399; // r9
  void *v400; // r9
  void *v401; // r10
  ULONGLONG v402; // r11
  ULONGLONG v403; // r11
  void *v404; // r9
  void *v405; // r10
  void *v406; // r10
  void *v407; // r10
  void *v408; // r9
  ULONGLONG v409; // r11
  void *v410; // rax
  ULONGLONG v411; // r9
  ULONGLONG v412; // r11
  SIZE_T v413; // r10
  ULONGLONG v414; // rcx
  UINT *v415; // rcx
  void *v416; // r10
  void *v417; // r11
  void *v418; // r9
  SIZE_T v419; // rdx
  UINT v420; // edx
  HANDLE v421; // rax
  void *v422; // rcx
  _DWORD *v423; // rsi
  ULONGLONG v424; // r11
  int *v425; // rax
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
  ULONGLONG v466; // r10
  unsigned int v467; // r9d
  _DWORD *v468; // r10
  _QWORD *v469; // rax
  size_t v470; // rcx
  UINT v471; // ecx
  UINT v472; // r9d
  UINT v473; // eax
  NTSTATUS v474; // esi
  UINT v475; // r9d
  ULONGLONG v476; // r10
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
  UINT v507; // esi
  _BYTE *v508; // r12
  int v509; // r14d
  unsigned __int8 *v510; // r15
  ULONGLONG v511; // rdi
  UINT v512; // eax
  int v513; // r9d
  int v514; // r8d
  int v515; // ecx
  int v516; // r9d
  int v517; // r8d
  int v518; // r11d
  int v519; // edx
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
  int v545; // r10d
  int v546; // r11d
  int v547; // r10d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  unsigned int v551; // esi
  HANDLE v552; // rax
  unsigned int *v553; // rbx
  int v554; // esi
  HANDLE v555; // rax
  void *v556; // rax
  HANDLE v557; // rax
  _OWORD *v558; // rax
  HANDLE v559; // rax
  _QWORD *v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  ULONGLONG v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  UINT v571; // edx
  NTSTATUS v572; // esi
  UINT v573; // r10d
  UINT v574; // r10d
  UINT v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // rax
  NTSTATUS v578; // eax
  const void **v579; // r9
  SIZE_T v580; // rcx
  ULONGLONG v581; // rcx
  NTSTATUS v582; // eax
  SIZE_T v583; // r10
  ULONGLONG v584; // rcx
  NTSTATUS v585; // eax
  SIZE_T v586; // r10
  HANDLE v587; // rax
  NTSTATUS v588; // eax
  UINT v589; // ecx
  void *v590; // r10
  UINT v591; // eax
  HANDLE v592; // rax
  _QWORD *v593; // rbx
  void *v594; // rdi
  HANDLE v595; // rax
  void *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rdi
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  _QWORD *v605; // rbx
  void *v606; // rdi
  HANDLE v607; // rax
  void *v608; // rdi
  HANDLE v609; // rax
  void *v610; // rdi
  HANDLE v611; // rax
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  _DWORD *v615; // rbx
  ULONGLONG v616; // rcx
  int *v617; // rax
  ULONGLONG v618; // r10
  unsigned int v619; // r9d
  int v620; // r11d
  void *v621; // r10
  ULONGLONG v622; // rcx
  unsigned int v623; // r11d
  int v624; // r10d
  ULONGLONG v625; // rcx
  unsigned int v626; // r11d
  int v627; // r10d
  UINT v628; // ecx
  UINT v629; // r10d
  ULONGLONG v630; // r9
  UINT v631; // esi
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // rbx
  signed int LastError; // eax
  UINT v636; // edx
  FARPROC ProcAddress; // rax
  int v638; // eax
  unsigned __int8 *v639; // r8
  ULONGLONG v640; // r11
  void *v641; // rcx
  void *v642; // r9
  SIZE_T v643; // rsi
  void *v644; // r9
  void *v645; // rbx
  ULONGLONG v646; // r11
  char *v647; // rcx
  UINT v648; // eax
  UINT v649; // r8d
  UINT v650; // ecx
  UINT v651; // eax
  HANDLE v652; // rax
  _DWORD *v653; // rdx
  int v654; // esi
  HANDLE v655; // rax
  void *v656; // rcx
  ULONGLONG v657; // r8
  HANDLE v658; // rax
  void *v659; // rcx
  void *v660; // rcx
  void *v661; // rax
  ULONGLONG v662; // rax
  unsigned int v663; // esi
  HANDLE v664; // rax
  void *v665; // rcx
  ULONGLONG v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  unsigned int *v671; // r11
  _QWORD *v672; // rbx
  void *v673; // rsi
  HANDLE v674; // rax
  void *v675; // rsi
  HANDLE v676; // rax
  void *v677; // rsi
  HANDLE v678; // rax
  HANDLE v679; // rax
  char v680; // si
  DirectUI *v681; // rax
  unsigned __int64 v682; // rdx
  DirectUI *v683; // r9
  ULONGLONG v684; // r8
  void *v685; // r11
  int v686; // r9d
  int v687; // r14d
  unsigned __int8 *v688; // rdi
  int v689; // esi
  UINT v690; // ecx
  int v691; // r10d
  unsigned int v692; // esi
  unsigned int v693; // r10d
  int v694; // ecx
  int v695; // ebx
  _BYTE *v696; // r8
  unsigned int v697; // eax
  char v698; // r11
  ULONGLONG v699; // rcx
  int v700; // r13d
  _BYTE *v701; // r15
  unsigned __int8 *v702; // r14
  UINT v703; // ebx
  ULONGLONG v704; // r11
  unsigned int v705; // r12d
  int v706; // r10d
  int v707; // r9d
  int v708; // eax
  int v709; // r10d
  int v710; // esi
  int v711; // r9d
  unsigned int v712; // r8d
  UINT v713; // esi
  unsigned int v714; // r8d
  UINT v715; // esi
  int v716; // r8d
  unsigned int v717; // esi
  UINT v718; // r8d
  UINT v719; // esi
  int v720; // r8d
  UINT v721; // esi
  int v722; // r8d
  UINT v723; // esi
  unsigned int v724; // edx
  UINT v725; // esi
  int v726; // edx
  UINT v727; // esi
  int v728; // edx
  unsigned int v729; // esi
  UINT v730; // edx
  UINT v731; // esi
  int v732; // edx
  UINT v733; // esi
  UINT v734; // eax
  int v735; // edx
  UINT v736; // ecx
  int v737; // esi
  int v738; // esi
  int v739; // edx
  int v740; // esi
  int v741; // edx
  int v742; // esi
  int v743; // edx
  unsigned __int64 i; // rax
  void *v745; // r10
  void *v746; // rdi
  NTSTATUS v747; // esi
  void *v748; // r9
  void *v749; // r10
  NTSTATUS v750; // eax
  void *v751; // r8
  void *v752; // r9
  void *v753; // r10
  NTSTATUS v754; // eax
  void *v755; // r9
  void *v756; // r10
  ULONGLONG v757; // rcx
  void *v758; // r10
  void *v759; // rdi
  UINT *v760; // rcx
  NTSTATUS v761; // eax
  void *v762; // r9
  void *v763; // r11
  void *v764; // r10
  HANDLE v765; // rax
  size_t v766; // rbx
  DirectUI *v767; // rdi
  void *v768; // rsi
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  HANDLE v772; // rax
  HANDLE v773; // rax
  UINT v774; // ebx
  int v776; // [rsp+38h] [rbp-D0h]
  int v777; // [rsp+38h] [rbp-D0h]
  UINT *v778; // [rsp+38h] [rbp-D0h]
  int v779; // [rsp+38h] [rbp-D0h]
  void *v780; // [rsp+38h] [rbp-D0h]
  ULONGLONG v781; // [rsp+40h] [rbp-C8h] BYREF
  UINT v782; // [rsp+48h] [rbp-C0h]
  UINT puResult[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v784; // [rsp+58h] [rbp-B0h]
  UINT uAugend[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v786; // [rsp+68h] [rbp-A0h]
  ULONGLONG ullAugend; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v788; // [rsp+78h] [rbp-90h]
  unsigned __int8 v789; // [rsp+80h] [rbp-88h]
  UINT dwBytes[3]; // [rsp+84h] [rbp-84h] BYREF
  ULONGLONG v791; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG v792; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v793; // [rsp+A0h] [rbp-68h]
  UINT v794; // [rsp+A8h] [rbp-60h] BYREF
  UINT v795[2]; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG v797; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v798; // [rsp+C8h] [rbp-40h]
  ULONGLONG v799; // [rsp+D0h] [rbp-38h] BYREF
  UINT uAddend[2]; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v802; // [rsp+E8h] [rbp-20h]
  LPVOID v803; // [rsp+F0h] [rbp-18h]
  UINT v804[2]; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v805; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG pullResult; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG v807; // [rsp+110h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+118h] [rbp+10h] BYREF
  void *Src; // [rsp+120h] [rbp+18h]
  UINT v810[2]; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v811; // [rsp+130h] [rbp+28h]
  int v812; // [rsp+138h] [rbp+30h]
  ULONGLONG v813; // [rsp+140h] [rbp+38h] BYREF
  int v814; // [rsp+148h] [rbp+40h]
  UINT v815; // [rsp+14Ch] [rbp+44h] BYREF
  int v816; // [rsp+150h] [rbp+48h]
  UINT v817; // [rsp+154h] [rbp+4Ch] BYREF
  ULONGLONG v818[2]; // [rsp+158h] [rbp+50h]
  UINT v819; // [rsp+168h] [rbp+60h]
  UINT v820; // [rsp+16Ch] [rbp+64h] BYREF
  UINT v821; // [rsp+170h] [rbp+68h] BYREF
  ULONGLONG v822[2]; // [rsp+178h] [rbp+70h]
  int v823; // [rsp+188h] [rbp+80h]
  UINT v824; // [rsp+18Ch] [rbp+84h]
  UINT v825; // [rsp+190h] [rbp+88h] BYREF
  UINT v826; // [rsp+194h] [rbp+8Ch] BYREF
  void *v827; // [rsp+198h] [rbp+90h]
  UINT *v828; // [rsp+1A0h] [rbp+98h] BYREF
  int *v829; // [rsp+1A8h] [rbp+A0h]
  HMODULE hModule; // [rsp+1B0h] [rbp+A8h] BYREF
  UINT v831; // [rsp+1BCh] [rbp+B4h]
  HMODULE phModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v833[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v834; // [rsp+1E8h] [rbp+E0h]
  UINT v835; // [rsp+1ECh] [rbp+E4h]
  int v836; // [rsp+1F0h] [rbp+E8h]
  _QWORD v837[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v838; // [rsp+208h] [rbp+100h]
  UINT v839; // [rsp+20Ch] [rbp+104h]
  int v840; // [rsp+210h] [rbp+108h]
  __int64 v841; // [rsp+228h] [rbp+120h]
  __int64 v842; // [rsp+250h] [rbp+148h]
  ULONGLONG v843; // [rsp+258h] [rbp+150h] BYREF
  ULONGLONG v844; // [rsp+260h] [rbp+158h] BYREF
  SIZE_T v845; // [rsp+268h] [rbp+160h]

  v2 = a2;
  v829 = a2;
  v823 = IsLaptop();
  v3 = v823;
  v4 = 0;
  if ( !v823 )
  {
    goto LABEL_876;
  }
  v5 = 0;
  v819 = 0;
  v828 = 0LL;
  LODWORD(v6) = 0;
  v814 = 0;
  v824 = 0;
  v807 = 0LL;
  v782 = 0;
  v827 = LocalAlloc(0x40u, 4uLL);
  v7 = v827;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v807);
  if ( v7 )
  {
    v807 = (ULONGLONG)v7;
    *(_OWORD *)v818 = 0LL;
    v9 = 0LL;
    lpMem = 0LL;
    v10 = 0LL;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v816 = -1;
    v812 = 56;
    if ( !v12 )
    {
      v8 = -1073741801;
      v776 = -1073741801;
      goto LABEL_29;
    }
    v9 = v12;
    *v12 = xmmword_180824B30[0];
    v12[1] = *((_OWORD *)&_ImageBase + 533684);
    v12[2] = *((_OWORD *)&_ImageBase + 533685);
    v12[3] = *((_OWORD *)&_ImageBase + 533686);
    v12[4] = *((_OWORD *)&_ImageBase + 533687);
    v12[5] = *((_OWORD *)&_ImageBase + 533688);
    v12[6] = *((_OWORD *)&_ImageBase + 533689);
    v12[7] = *((_OWORD *)&_ImageBase + 533690);
    v12[8] = xmmword_180824B30[8];
    v12[9] = xmmword_180824B30[9];
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      v8 = -1073741801;
      LODWORD(v6) = 0;
      v776 = -1073741801;
      goto LABEL_29;
    }
    *v14 = qword_180824B20;
    v805 = __rdtsc();
    uAugend[0] = 0;
    v16 = RtlUIntAdd(4u, 4u, puResult);
    v17 = 0;
    v776 = v16;
    v8 = v16;
    if ( v16 < 0 )
    {
      v10 = v15;
      goto LABEL_18;
    }
    v18 = RtlUIntAdd(0, puResult[0], uAugend);
    v8 = v18 | 0x10000000;
    v10 = v15;
    v776 = v18 | 0x10000000;
    if ( v18 < 0 )
    {
      goto LABEL_28;
    }
    v776 = RtlUIntAdd(4u, 0xA0u, puResult);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_18;
    }
    v19 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v8 = v20 | v19;
    v776 = v20 | v19;
    if ( (v20 | v19) < 0 )
    {
      goto LABEL_28;
    }
    v776 = RtlUIntAdd(4u, 8u, puResult);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_18;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v8 = v22 | v21;
    v776 = v22 | v21;
    if ( (v22 | v21) < 0 )
    {
      goto LABEL_28;
    }
    v776 = RtlUIntAdd(4u, 8u, puResult);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_18;
    }
    v23 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v8 = v23 | 0x10000000;
    v776 = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_28;
    }
    v25 = StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v24, &pcchLength);
    v17 = 0;
    if ( v25 < 0 )
    {
      v8 = -1073741762;
      v776 = -1073741762;
LABEL_18:
      LODWORD(v6) = v17;
      goto LABEL_29;
    }
    v776 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_28;
    }
    v26 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v8 = v26 | 0x10000000;
    v776 = v26 | 0x10000000;
    if ( v26 < 0 )
    {
      goto LABEL_28;
    }
    v776 = RtlUIntAdd(4u, 4u, puResult);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_18;
    }
    v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v8 = v28 | v27;
    v776 = v28 | v27;
    if ( (v28 | v27) < 0 )
    {
      goto LABEL_28;
    }
    v776 = RtlUIntAdd(4u, 4u, puResult);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_18;
    }
    v29 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v8 = v30 | v29;
    v776 = v30 | v29;
    if ( (v30 | v29) < 0 )
    {
      goto LABEL_28;
    }
    uAddend[1] = uAugend[0];
    v31 = uAugend[0];
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      v8 = -1073741801;
LABEL_27:
      v776 = v8;
      goto LABEL_28;
    }
    lpMem = v33;
    uAddend[0] = 0;
    *(_QWORD *)&dwBytes[1] = v15;
    ullAugend = (ULONGLONG)v33;
    v6 = (unsigned __int8 *)v827;
    v793 = v9;
    v843 = (ULONGLONG)v827;
    v776 = RtlULongLongAdd((ULONGLONG)v33, 4uLL, &v797);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_28;
    }
    if ( v62 + 2 > (_DWORD *)((char *)v62 + uAddend[1]) )
    {
      v8 = -1073741789;
      LODWORD(v6) = v61;
      v776 = -1073741789;
      goto LABEL_29;
    }
    v63 = (_DWORD *)v797;
    *v62 = 4;
    *v63 = 0;
    v64 = ++uAddend[0];
    if ( !v60 )
    {
      goto LABEL_456;
    }
    if ( !lpMem )
    {
      v65 = RtlUIntAdd(4u, v60, puResult);
      v17 = 0;
      v776 = v65;
      v8 = v65;
      if ( v65 >= 0 )
      {
        v8 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
        v776 = v8;
        if ( v8 >= 0 )
        {
          v66 = ++uAddend[0];
          goto LABEL_74;
        }
        goto LABEL_28;
      }
      goto LABEL_18;
    }
    v67 = (UINT *)lpMem;
    ullAugend = (ULONGLONG)lpMem;
    v795[0] = 0;
    if ( !v64 )
    {
      goto LABEL_69;
    }
    do
    {
      v776 = RtlUIntAdd(4u, *v67, puResult);
      v8 = v776;
      if ( v776 < 0 )
      {
        goto LABEL_28;
      }
      v776 = RtlULongLongAdd(v68, puResult[0], &ullAugend);
      v8 = v776;
      if ( v776 < 0 )
      {
LABEL_511:
        LODWORD(v6) = 0;
        goto LABEL_29;
      }
      v67 = (UINT *)ullAugend;
      ++v795[0];
    }
    while ( v795[0] < v69 );
    *(_QWORD *)&dwBytes[1] = v10;
    v793 = v9;
    v843 = (ULONGLONG)v6;
LABEL_69:
    v776 = RtlULongLongAdd((ULONGLONG)v67, 4uLL, &v797);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_28;
    }
    if ( (char *)v71 + v70 + 4 > (char *)lpMem + uAddend[1] )
    {
      goto LABEL_71;
    }
    *v71 = v70;
    memcpy_0((void *)v797, v9, v70);
    v66 = ++uAddend[0];
LABEL_74:
    if ( !v10 )
    {
      goto LABEL_456;
    }
    if ( !lpMem )
    {
      v776 = RtlUIntAdd(4u, 8u, puResult);
      v8 = v776;
      if ( v776 >= 0 )
      {
        v8 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
        v776 = v8;
        if ( v8 >= 0 )
        {
          v73 = ++uAddend[0];
          goto LABEL_88;
        }
LABEL_28:
        LODWORD(v6) = v782;
LABEL_29:
        *(_QWORD *)uAddend = 0LL;
        v34 = lpMem;
        if ( lpMem )
        {
          v35 = GetProcessHeap();
          HeapFree(v35, 0, v34);
          lpMem = 0LL;
        }
        v818[0] = 0LL;
        v36 = (void *)v818[1];
        if ( v818[1] )
        {
          v37 = GetProcessHeap();
          HeapFree(v37, 0, v36);
          v818[1] = 0LL;
        }
        if ( v9 )
        {
          v38 = GetProcessHeap();
          HeapFree(v38, 0, v9);
        }
        if ( v10 )
        {
          v39 = GetProcessHeap();
          HeapFree(v39, 0, v10);
        }
        if ( v8 < 0 )
        {
          v3 = v823;
          LODWORD(v6) = 0;
          v5 = v819;
          v2 = v829;
          goto LABEL_860;
        }
        if ( !(_DWORD)v6 )
        {
          LODWORD(v6) = 0;
LABEL_858:
          v774 = v824;
          v3 = v823;
          v5 = v819;
          v2 = v829;
          v828 = (UINT *)v827;
          v807 = 0LL;
          goto LABEL_861;
        }
        LODWORD(v6) = 0;
        v40 = 0LL;
        v811 = 0LL;
        v41 = 0LL;
        *(_OWORD *)v822 = 0LL;
        v42 = GetProcessHeap();
        v43 = HeapAlloc(v42, 8u, 0xA0uLL);
        if ( v43 )
        {
          v40 = v43;
          *v43 = xmmword_180824B30[0];
          v43[1] = xmmword_180824B30[1];
          v43[2] = xmmword_180824B30[2];
          v43[3] = xmmword_180824B30[3];
          v43[4] = xmmword_180824B30[4];
          v43[5] = xmmword_180824B30[5];
          v43[6] = xmmword_180824B30[6];
          v43[7] = xmmword_180824B30[7];
          v43[8] = xmmword_180824B30[8];
          v43[9] = xmmword_180824B30[9];
          v44 = GetProcessHeap();
          v45 = HeapAlloc(v44, 8u, 8uLL);
          v46 = v45;
          if ( !v45 )
          {
            goto LABEL_848;
          }
          *v45 = qword_180824B20;
          pcchLength = __rdtsc();
          uAugend[0] = 0;
          v41 = v46;
          if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
          {
            goto LABEL_848;
          }
          if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
          {
            goto LABEL_848;
          }
          if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 )
          {
            goto LABEL_848;
          }
          v47 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          if ( (v48 | v47) < 0 )
          {
            goto LABEL_848;
          }
          if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
          {
            goto LABEL_848;
          }
          v49 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          if ( (v50 | v49) < 0 )
          {
            goto LABEL_848;
          }
          if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
          {
            goto LABEL_848;
          }
          v51 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          if ( (v52 | v51) < 0 )
          {
            goto LABEL_848;
          }
          v810[1] = uAugend[0];
          v53 = uAugend[0];
          v54 = GetProcessHeap();
          v55 = HeapAlloc(v54, 8u, v53);
          if ( !v55 )
          {
            goto LABEL_848;
          }
          v811 = (ULONGLONG)v55;
          v810[0] = 0;
          v803 = v55;
          *(_QWORD *)&dwBytes[1] = v46;
          v844 = (ULONGLONG)v40;
          v6 = 0LL;
          if ( RtlULongLongAdd((ULONGLONG)v55, 4uLL, &pullResult) < 0 || v57 + 2 > (_DWORD *)((char *)v57 + v810[1]) )
          {
            goto LABEL_849;
          }
          v58 = (_DWORD *)pullResult;
          *v57 = 4;
          *v58 = 4;
          v59 = ++v810[0];
          if ( v811 )
          {
            v454 = (UINT *)v811;
            v792 = v811;
            puResult[0] = 0;
            if ( v59 )
            {
              do
              {
                if ( RtlUIntAdd(4u, *v454, &v794) < 0 || RtlULongLongAdd(v455, v794, &v792) < 0 )
                {
                  goto LABEL_848;
                }
                v454 = (UINT *)v792;
                ++puResult[0];
                *(_QWORD *)&dwBytes[1] = v41;
                v844 = (ULONGLONG)v40;
              }
              while ( puResult[0] < v456 );
              v6 = 0LL;
            }
            if ( RtlULongLongAdd((ULONGLONG)v454, 4uLL, &pullResult) < 0
              || (unsigned __int64)v457 + v458 + 4 > v811 + v810[1] )
            {
              goto LABEL_849;
            }
            *v457 = v458;
            memcpy_0((void *)pullResult, v40, v458);
          }
          else if ( RtlUIntAdd(4u, v56, puResult) < 0 || RtlUIntAdd(v810[1], puResult[0], &v810[1]) < 0 )
          {
            goto LABEL_849;
          }
          v459 = ++v810[0];
          if ( v41 )
          {
            if ( v811 )
            {
              v460 = (UINT *)v811;
              v792 = v811;
              puResult[0] = 0;
              if ( v459 )
              {
                do
                {
                  if ( RtlUIntAdd(4u, *v460, &v794) < 0 || RtlULongLongAdd(v461, v794, &v792) < 0 )
                  {
                    goto LABEL_848;
                  }
                  v460 = (UINT *)v792;
                  ++puResult[0];
                  *(_QWORD *)&dwBytes[1] = v41;
                  v844 = (ULONGLONG)v40;
                }
                while ( puResult[0] < v462 );
                v6 = 0LL;
              }
              if ( RtlULongLongAdd((ULONGLONG)v460, 4uLL, &pullResult) < 0
                || (unsigned __int64)(v463 + 3) > v811 + v810[1] )
              {
                goto LABEL_849;
              }
              *v463 = 8;
              memcpy_0((void *)pullResult, v41, 8uLL);
            }
            else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v810[1], puResult[0], &v810[1]) < 0 )
            {
              goto LABEL_849;
            }
            v464 = ++v810[0];
            if ( v811 )
            {
              v465 = (UINT *)v811;
              v792 = v811;
              if ( v464 )
              {
                while ( RtlUIntAdd(4u, *v465, puResult) >= 0 && RtlULongLongAdd(v466, puResult[0], &v792) >= 0 )
                {
                  v465 = (UINT *)v792;
                  LODWORD(v6) = (_DWORD)v6 + 1;
                  *(_QWORD *)&dwBytes[1] = v41;
                  v844 = (ULONGLONG)v40;
                  if ( (unsigned int)v6 >= v467 )
                  {
                    goto LABEL_550;
                  }
                }
                goto LABEL_848;
              }
LABEL_550:
              v6 = 0LL;
              if ( RtlULongLongAdd((ULONGLONG)v465, 4uLL, &pullResult) < 0
                || (unsigned __int64)(v468 + 3) > v811 + v810[1] )
              {
                goto LABEL_849;
              }
              v469 = (_QWORD *)pullResult;
              v470 = pcchLength;
              *v468 = 8;
              *v469 = v470;
            }
            else if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v810[1], puResult[0], &v810[1]) < 0 )
            {
              goto LABEL_849;
            }
            ++v810[0];
            if ( RtlUIntAdd(4u, 4u, puResult) < 0
              || RtlUIntAdd(v471, v471 + 4, v795) < 0
              || RtlUIntAdd(v472, v795[0], puResult) < 0 )
            {
              goto LABEL_849;
            }
            v473 = puResult[0];
            puResult[0] = 0;
            v784 = 0LL;
            v786 = 0LL;
            v794 = 0;
            v788 = 0LL;
            dwBytes[0] = 0;
            v798 = 0LL;
            v793 = 0LL;
            v782 = v473;
            v845 = 0LL;
            Size = __rdtsc();
            v817 = 8;
            v474 = RtlUIntAdd(8u, v810[1], &v817);
            if ( v474 < 0 )
            {
              goto LABEL_564;
            }
            v477 = (v817 + 7) & 0xFFFFFFF8;
            if ( v477 >= v817 )
            {
              v817 = (v817 + 7) & 0xFFFFFFF8;
              v478 = v477;
              v479 = GetProcessHeap();
              v480 = HeapAlloc(v479, 8u, v478);
              v813 = (ULONGLONG)v480;
              if ( v480 )
              {
                ullAugend = (ULONGLONG)v480;
                *v480 = v810[0];
                v481 = RtlULongLongAdd((ULONGLONG)v480, 4uLL, &ullAugend);
                v799 = v482;
                v474 = v481;
                *(_QWORD *)&dwBytes[1] = v41;
                v844 = (ULONGLONG)v40;
                if ( v481 < 0
                  || (v483 = ullAugend,
                      *(_DWORD *)ullAugend = v810[1],
                      v484 = RtlULongLongAdd(v483, 4uLL, &ullAugend),
                      v799 = v485,
                      v474 = v484,
                      *(_QWORD *)&dwBytes[1] = v41,
                      v844 = (ULONGLONG)v40,
                      v484 < 0) )
                {
                  v486 = GetProcessHeap();
                  HeapFree(v486, 0, (LPVOID)v799);
                  v475 = puResult[0];
                }
                else
                {
                  *(_QWORD *)(v817 + v485 - 8) = Size;
                  memcpy_0((void *)ullAugend, (const void *)v811, v810[1]);
                  v6 = (unsigned __int8 *)v813;
                  v475 = v817;
                  v845 = v813;
                  *(_QWORD *)&dwBytes[1] = v41;
                  v844 = (ULONGLONG)v40;
                }
                v476 = 0LL;
LABEL_564:
                v487 = v474 | 0x10000000;
                if ( v487 < 0 )
                {
                  goto LABEL_633;
                }
                v781 = v476;
                if ( v6 )
                {
                  v488 = v475;
                  v805 = v475;
                  if ( !v475 || (Size = v475 + 8LL, (v792 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                  {
                    v487 = -805306367;
LABEL_634:
                    v592 = GetProcessHeap();
                    HeapFree(v592, 0, v6);
LABEL_635:
                    v593 = v784;
                    LODWORD(v6) = 0;
                    if ( v784 )
                    {
                      v594 = (void *)*((_QWORD *)v784 + 1);
                      if ( v594 )
                      {
                        v595 = GetProcessHeap();
                        HeapFree(v595, 0, v594);
                        v593[1] = 0LL;
                      }
                      v596 = (void *)v593[3];
                      if ( v596 )
                      {
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, v596);
                        v593[3] = 0LL;
                      }
                      v598 = (void *)v593[5];
                      if ( v598 )
                      {
                        v599 = GetProcessHeap();
                        HeapFree(v599, 0, v598);
                        v593[5] = 0LL;
                      }
                      v600 = GetProcessHeap();
                      HeapFree(v600, 0, v593);
                    }
                    v601 = v786;
                    if ( v786 )
                    {
                      v602 = GetProcessHeap();
                      HeapFree(v602, 0, v601);
                    }
                    v603 = v788;
                    if ( v788 )
                    {
                      v604 = GetProcessHeap();
                      HeapFree(v604, 0, v603);
                    }
                    v605 = v798;
                    if ( v798 )
                    {
                      v606 = (void *)*((_QWORD *)v798 + 1);
                      if ( v606 )
                      {
                        v607 = GetProcessHeap();
                        HeapFree(v607, 0, v606);
                        v605[1] = 0LL;
                      }
                      v608 = (void *)v605[3];
                      if ( v608 )
                      {
                        v609 = GetProcessHeap();
                        HeapFree(v609, 0, v608);
                        v605[3] = 0LL;
                      }
                      v610 = (void *)v605[5];
                      if ( v610 )
                      {
                        v611 = GetProcessHeap();
                        HeapFree(v611, 0, v610);
                        v605[5] = 0LL;
                      }
                      v612 = GetProcessHeap();
                      HeapFree(v612, 0, v605);
                    }
                    v613 = v793;
                    if ( v793 )
                    {
                      v614 = GetProcessHeap();
                      HeapFree(v614, 0, v613);
                    }
                    if ( v487 >= 0 )
                    {
                      if ( LODWORD(v822[0]) )
                      {
                        v615 = (_DWORD *)v822[1];
                        if ( v822[1] )
                        {
                          v805 = v822[1];
                          if ( RtlULongLongAdd(v822[1], 4uLL, &v805) >= 0 )
                          {
                            v617 = (int *)v805;
                            if ( !*v615 )
                            {
                              v617 = 0LL;
                            }
                            if ( *v615 == 4 && *v617 >= 0 && v615 && LODWORD(v822[0]) > 1 )
                            {
                              v781 = (ULONGLONG)v615;
                              v618 = 4LL;
                              while ( RtlULongLongAdd(v616, v618, &v781) >= 0 && RtlULongLongAdd(v781, v619, &v781) >= 0 )
                              {
                                v616 = v781;
                                if ( v620 != -1 )
                                {
                                  RtlULongLongAdd(v781, v618, &v781);
                                  goto LABEL_849;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_849;
                  }
                  v489 = 0;
                  v490 = 0LL;
                  v789 = 0;
                  if ( v488 )
                  {
                    do
                    {
                      v489 ^= v6[v490++];
                    }
                    while ( v490 < v488 );
                    v789 = v489;
                  }
                  v491 = v792;
                  ullAugend = v792;
                  v843 = 0xC81ECB17B1B54A58uLL;
                  v492 = -1;
                  v795[0] = 0;
                  v804[0] = 0;
                  v493 = v6;
                  v494 = 0;
                  v495 = v488 & 7;
                  if ( (v488 & 7) == 0 )
                  {
                    goto LABEL_587;
                  }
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
                    v795[0] = v497;
                    v804[0] = v494;
                    puResult[0] = v496;
                  }
                  while ( (int)v496 < (int)v495 );
                  v500 = (_BYTE *)ullAugend;
                  v494 ^= 0xB17A307A;
                  v501 = v497 ^ 0x42F6B18D;
                  v799 = (ULONGLONG)v493;
                  *(_QWORD *)&dwBytes[1] = v41;
                  v502 = 0;
                  v844 = (ULONGLONG)v40;
                  v503 = v494;
                  v845 = (SIZE_T)v6;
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
                  v488 = v805;
                  v491 = pcchLength;
                  v493 = (unsigned __int8 *)v799;
                  ullAugend = pcchLength;
                  if ( v495 <= 4 )
                  {
                    v492 = 0;
                    if ( v495 >= 4 )
                    {
LABEL_587:
                      v506 = v488 >> 3;
                      if ( v488 >> 3 )
                      {
                        v507 = v795[0];
                        v508 = (_BYTE *)(v491 + 7);
                        v509 = WORD2(v843);
                        v510 = v493 + 2;
                        v511 = v506;
                        uAugend[0] = 19032;
                        puResult[0] = WORD1(v843);
                        v512 = v804[0];
                        do
                        {
                          v513 = *(v510 - 1) | (*(v510 - 2) << 8);
                          v514 = v510[2] << 8;
                          v515 = *v510;
                          v510 += 8;
                          v516 = *(v510 - 7) | ((v515 | (v513 << 8)) << 8);
                          v517 = *(v510 - 3) | ((*(v510 - 4) | ((*(v510 - 5) | v514) << 8)) << 8);
                          v518 = v517 ^ v492;
                          v519 = v494 ^ v516 ^ (v518 - 19032);
                          v520 = (__ROR4__(v519 ^ HIDWORD(v843), 7) + WORD1(v843) * __ROR4__(v519, 15)) ^ v518;
                          v521 = (v509 * __ROR4__(v520 - 1313519016, 9) - __ROR4__(v520, 10)) ^ v519 ^ HIDWORD(v843);
                          v522 = (__ROL4__(v521, 5) + HIWORD(v843) * __ROL4__(v521 ^ v509, 4)) ^ v520;
                          v523 = (HIDWORD(v843) - (v522 ^ 0xB1B54A58)) ^ v521;
                          v524 = (WORD1(v843) * (v523 - 19032) - (v523 >> 6)) ^ v522;
                          v525 = (19032 * (v509 ^ __ROR4__(v524, 15))) ^ v523;
                          v526 = (v509 * (HIWORD(v843) + __ROR4__(~v525, 3))) ^ v524;
                          v527 = (v526 - 19032 - HIDWORD(v843)) ^ v525;
                          v528 = (puResult[0] * (v527 ^ HIWORD(v843))) ^ __ROR4__(v527, 10) ^ v526;
                          v529 = __ROR4__(v528, 3) ^ (v509 * __ROL4__(v528 ^ 0x4A58, 6)) ^ v527;
                          v530 = (19032 * (__ROR4__(v529, 15) - HIWORD(v843))) ^ v528;
                          v531 = (v530 >> 15) ^ (19032 * __ROL4__(v530 - v509, 3)) ^ (v530 >> 1) ^ (19032
                                                                                                  * (v530 ^ HIWORD(v843))) ^ v529;
                          v532 = (WORD1(v843) * (v531 - v509) - (v531 >> 13)) ^ v530;
                          v533 = __ROR4__(v532, 11) ^ (v509 * __ROR4__(-1313519016 - v532, 9)) ^ v531;
                          v534 = (v533 - HIWORD(v843) + 1313519016) ^ v532;
                          v535 = (19032 * (puResult[0] ^ v534) - __ROR4__(v534, 7)) ^ v533;
                          v536 = (WORD1(v843) * __ROL4__(v535 ^ HIWORD(v843), 4) - __ROR4__(v535, 16)) ^ v534;
                          v537 = (__ROR4__(v536, 4) + v509 * __ROR4__(-1313519016 - v536, 10)) ^ v535;
                          v538 = __ROR4__(v537, 9) ^ (HIWORD(v843) * __ROR4__(v537 + 1313519016, 4)) ^ v536;
                          v539 = (19032 * __ROL4__(v538 ^ HIDWORD(v843), 8) - __ROL4__(v538, 2)) ^ v537;
                          v540 = (WORD1(v843) * __ROR4__(HIDWORD(v843) - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                          v541 = (v540 >> 8) ^ (v509 * (v540 ^ WORD1(v843))) ^ v539;
                          v542 = v541 ^ HIDWORD(v843) ^ v540 ^ 0xB1B54A58;
                          v543 = v512 ^ v541;
                          *(v508 - 4) = v543;
                          v544 = v507 ^ v542;
                          *v508 = v544;
                          v512 = v516;
                          v545 = __ROR4__(v543, 8);
                          v507 = v517;
                          *(v508 - 5) = v545;
                          v508 += 8;
                          v546 = __ROR4__(v544, 8);
                          *(v508 - 9) = v546;
                          v547 = __ROR4__(v545, 8);
                          *(v508 - 14) = v547;
                          v548 = __ROR4__(v546, 8);
                          *(v508 - 10) = v548;
                          v549 = __ROR4__(v547, 8);
                          v550 = __ROR4__(v548, 8);
                          *(v508 - 15) = v549;
                          *(v508 - 11) = v550;
                          v492 = __ROR4__(v550, 8);
                          v494 = __ROR4__(v549, 8);
                          --v511;
                        }
                        while ( v511 );
                        v489 = v789;
                        v8 = v776;
                        v40 = (void *)v844;
                        v41 = *(void **)&dwBytes[1];
                        v6 = (unsigned __int8 *)v845;
                        v488 = v805;
                      }
                      *(_QWORD *)(v792 + v488) = v489;
                      v551 = Size;
                      v841 = 160LL;
                      v552 = GetProcessHeap();
                      v553 = (unsigned int *)HeapAlloc(v552, 8u, 0x30uLL);
                      if ( v553 )
                      {
                        *v553 = v551;
                        v555 = GetProcessHeap();
                        v556 = HeapAlloc(v555, 8u, v551);
                        if ( !v556 )
                        {
                          goto LABEL_596;
                        }
                        *((_QWORD *)v553 + 1) = v556;
                        memcpy_0(v556, (const void *)v792, v551);
                        v553[4] = 160;
                        v557 = GetProcessHeap();
                        v558 = HeapAlloc(v557, 8u, 0xA0uLL);
                        if ( !v558 )
                        {
                          goto LABEL_596;
                        }
                        *((_QWORD *)v553 + 3) = v558;
                        *v558 = xmmword_180824A80[0];
                        v558[1] = xmmword_180824A80[1];
                        v558[2] = xmmword_180824A80[2];
                        v558[3] = xmmword_180824A80[3];
                        v558[4] = xmmword_180824A80[4];
                        v558[5] = xmmword_180824A80[5];
                        v558[6] = xmmword_180824A80[6];
                        v558[7] = xmmword_180824A80[7];
                        v558[8] = xmmword_180824A80[8];
                        v558[9] = xmmword_180824A80[9];
                        v553[8] = 8;
                        v559 = GetProcessHeap();
                        v560 = HeapAlloc(v559, 8u, 8uLL);
                        v554 = 0;
                        if ( v560 )
                        {
                          *((_QWORD *)v553 + 5) = v560;
                          *v560 = qword_180824B28;
                          v781 = 0LL;
                        }
                        else
                        {
LABEL_596:
                          v554 = -1073741801;
                          v805 = *((_QWORD *)v553 + 1);
                          if ( v805 )
                          {
                            v561 = GetProcessHeap();
                            HeapFree(v561, 0, (LPVOID)v805);
                            *((_QWORD *)v553 + 1) = 0LL;
                          }
                          v805 = *((_QWORD *)v553 + 3);
                          if ( v805 )
                          {
                            v562 = GetProcessHeap();
                            HeapFree(v562, 0, (LPVOID)v805);
                            *((_QWORD *)v553 + 3) = 0LL;
                          }
                          v805 = *((_QWORD *)v553 + 5);
                          if ( v805 )
                          {
                            v563 = GetProcessHeap();
                            HeapFree(v563, 0, (LPVOID)v805);
                            *((_QWORD *)v553 + 5) = 0LL;
                          }
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v553);
                          v553 = 0LL;
                        }
                      }
                      else
                      {
                        v554 = -1073741801;
                        v553 = 0LL;
                      }
                      v784 = v553;
                      v565 = GetProcessHeap();
                      HeapFree(v565, 0, (LPVOID)v792);
                      v566 = v781;
                      if ( v781 )
                      {
                        v805 = *(_QWORD *)(v781 + 8);
                        if ( v805 )
                        {
                          v567 = GetProcessHeap();
                          HeapFree(v567, 0, (LPVOID)v805);
                          v566 = v781;
                          *(_QWORD *)(v781 + 8) = 0LL;
                        }
                        v805 = *(_QWORD *)(v566 + 24);
                        if ( v805 )
                        {
                          v568 = GetProcessHeap();
                          HeapFree(v568, 0, (LPVOID)v805);
                          v566 = v781;
                          *(_QWORD *)(v781 + 24) = 0LL;
                        }
                        v805 = *(_QWORD *)(v566 + 40);
                        if ( v805 )
                        {
                          v569 = GetProcessHeap();
                          HeapFree(v569, 0, (LPVOID)v805);
                          *(_QWORD *)(v781 + 40) = 0LL;
                        }
                        v570 = GetProcessHeap();
                        HeapFree(v570, 0, (LPVOID)v781);
                        v784 = v553;
                      }
                      v487 = v554 | 0x10000000;
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v571 = *v553;
                      ullAugend = (ULONGLONG)v553;
                      uAugend[0] = 4;
                      v572 = RtlUIntAdd(4u, v571, uAugend);
                      if ( v572 >= 0 )
                      {
                        v572 = RtlUIntAdd(uAugend[0], v573, uAugend);
                        if ( v572 >= 0 )
                        {
                          v572 = RtlUIntAdd(uAugend[0], v553[4], uAugend);
                          if ( v572 >= 0 )
                          {
                            v572 = RtlUIntAdd(uAugend[0], v574, uAugend);
                            if ( v572 >= 0 )
                            {
                              v572 = RtlUIntAdd(uAugend[0], v553[8], uAugend);
                              if ( v572 >= 0 )
                              {
                                puResult[0] = uAugend[0];
                                v575 = uAugend[0];
                                v576 = GetProcessHeap();
                                v577 = HeapAlloc(v576, 8u, v575);
                                v792 = (ULONGLONG)v577;
                                if ( !v577 )
                                {
LABEL_699:
                                  v487 = -805306345;
                                  goto LABEL_633;
                                }
                                v844 = (ULONGLONG)v577;
                                *v577 = *(_DWORD *)ullAugend;
                                v578 = RtlULongLongAdd((ULONGLONG)v577, 4uLL, &v844);
                                v845 = v580;
                                v553 = (unsigned int *)v579;
                                v784 = v579;
                                v572 = v578;
                                if ( v578 < 0 )
                                {
                                  goto LABEL_628;
                                }
                                memcpy_0((void *)v844, v579[1], *(unsigned int *)v579);
                                v572 = RtlULongLongAdd(v844, *v553, &v844);
                                v845 = v792;
                                v784 = v553;
                                if ( v572 < 0 )
                                {
                                  goto LABEL_628;
                                }
                                v581 = v844;
                                *(_DWORD *)v844 = v553[4];
                                v582 = RtlULongLongAdd(v581, 4uLL, &v844);
                                v845 = v583;
                                v572 = v582;
                                v784 = v553;
                                if ( v582 < 0 )
                                {
                                  goto LABEL_628;
                                }
                                memcpy_0((void *)v844, *((const void **)v553 + 3), v553[4]);
                                v572 = RtlULongLongAdd(v844, v553[4], &v844);
                                v845 = v792;
                                v784 = v553;
                                if ( v572 < 0 )
                                {
                                  goto LABEL_628;
                                }
                                v584 = v844;
                                *(_DWORD *)v844 = v553[8];
                                v585 = RtlULongLongAdd(v584, 4uLL, &v844);
                                v845 = v586;
                                v572 = v585;
                                v784 = v553;
                                if ( v585 < 0
                                  || (memcpy_0((void *)v844, *((const void **)v553 + 5), v553[8]),
                                      v572 = RtlULongLongAdd(v844, v553[8], &v844),
                                      v784 = v553,
                                      v845 = v792,
                                      v572 < 0) )
                                {
LABEL_628:
                                  v587 = GetProcessHeap();
                                  HeapFree(v587, 0, (LPVOID)v845);
                                }
                                else
                                {
                                  v786 = (LPVOID)v792;
                                  v794 = puResult[0];
                                  v784 = v553;
                                }
                              }
                            }
                          }
                        }
                      }
                      v487 = v572 | 0x10000000;
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v820 = 8;
                      v588 = RtlUIntAdd(8u, v782, &v820);
                      v487 = v588 | 0x10000000;
                      if ( v588 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v591 = (v820 + 7) & 0xFFFFFFF8;
                      if ( v591 < v820 )
                      {
                        v487 = -1073741675;
                        goto LABEL_633;
                      }
                      v825 = (v820 + 7) & 0xFFFFFFF8;
                      v786 = v590;
                      v784 = v553;
                      v487 = RtlUIntAdd(v591, v589, &v825);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v784 = v553;
                      v786 = v621;
                      if ( !v811 )
                      {
                        goto LABEL_675;
                      }
                      v784 = v553;
                      v786 = v621;
                      if ( v810[0] <= 1 )
                      {
                        goto LABEL_675;
                      }
                      v622 = v811;
                      v781 = v811;
                      do
                      {
                        v487 = RtlULongLongAdd(v622, 4uLL, &v781);
                        if ( v487 < 0 )
                        {
                          goto LABEL_633;
                        }
                        v487 = RtlULongLongAdd(v781, v623, &v781);
                        if ( v487 < 0 )
                        {
                          goto LABEL_633;
                        }
                        v622 = v781;
                      }
                      while ( v624 == -1 );
                      puResult[0] = *(_DWORD *)v781;
                      v487 = RtlULongLongAdd(v781, 4uLL, &v781);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      if ( !v811 || v810[0] <= 2 )
                      {
LABEL_675:
                        v487 = -1073741811;
                        goto LABEL_633;
                      }
                      v625 = v811;
                      v781 = v811;
                      do
                      {
                        v487 = RtlULongLongAdd(v625, 4uLL, &v781);
                        if ( v487 < 0 )
                        {
                          goto LABEL_633;
                        }
                        v487 = RtlULongLongAdd(v781, v626, &v781);
                        if ( v487 < 0 )
                        {
                          goto LABEL_633;
                        }
                        v625 = v781;
                      }
                      while ( (unsigned int)(v627 + 1) < 2 );
                      v487 = RtlULongLongAdd(v781, 4uLL, &v781);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      uAugend[0] = 4;
                      v487 = RtlUIntAdd(4u, v825, uAugend);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v487 = RtlUIntAdd(uAugend[0], v628, uAugend);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v487 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v487 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v487 = RtlUIntAdd(uAugend[0], v629, uAugend);
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
                      v631 = uAugend[0];
                      dwBytes[0] = uAugend[0];
                      if ( uAugend[0] > 0x400000 )
                      {
                        v487 = -2147418113;
                        goto LABEL_633;
                      }
                      v843 = v630;
                      ullAugend = (ULONGLONG)v40;
                      v791 = (ULONGLONG)v41;
                      v781 = (ULONGLONG)v553;
                      v632 = GetProcessHeap();
                      v633 = HeapAlloc(v632, 8u, v631);
                      if ( !v633 )
                      {
                        goto LABEL_699;
                      }
                      v788 = v633;
                      v634 = (void *)v843;
                      if ( !v843 )
                      {
                        v40 = (void *)ullAugend;
                        v487 = -2147024809;
                        v788 = v633;
                        v784 = (LPVOID)v781;
LABEL_716:
                        v786 = v634;
                        goto LABEL_633;
                      }
                      v834 = v794;
                      v833[0] = v843;
                      v833[1] = v633;
                      v835 = v631;
                      v836 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v638 = ProcAddress(134LL, v833);
                        v636 = dwBytes[0];
                        v487 = v638 | 0x10000000;
                        if ( v638 >= 0 )
                        {
                          v636 = v835;
                          v639 = v6;
                          v640 = ullAugend;
                          v641 = v41;
                          v642 = (void *)v781;
                          goto LABEL_713;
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
                        v636 = dwBytes[0];
                        if ( v487 >= 0 )
                        {
                          v487 = -2147467259;
                        }
                      }
                      v786 = v634;
                      if ( v487 == -805306333 )
                      {
                        v487 = -2147024774;
                        v40 = (void *)ullAugend;
                        v784 = (LPVOID)v781;
                        goto LABEL_633;
                      }
                      v642 = (void *)v781;
                      v641 = v41;
                      v640 = ullAugend;
                      v639 = v6;
                      v784 = (LPVOID)v781;
                      v40 = (void *)ullAugend;
                      if ( v487 < 0 )
                      {
                        goto LABEL_633;
                      }
LABEL_713:
                      Src = 0LL;
                      v40 = (void *)v640;
                      v6 = v639;
                      if ( v636 < 4 )
                      {
                        v487 = -805306306;
                        v41 = (void *)v791;
LABEL_715:
                        v784 = v642;
                        goto LABEL_716;
                      }
                      v41 = v641;
                      v643 = *(unsigned int *)v788;
                      v795[0] = *(_DWORD *)v788;
                      v792 = (ULONGLONG)v788 + 4;
                      if ( (char *)v788 + 4 < v788 )
                      {
                        v487 = -805306219;
                        goto LABEL_715;
                      }
                      v644 = v634;
                      v786 = v634;
                      v645 = (void *)v781;
                      v784 = (LPVOID)v781;
                      if ( v636 - 4 < (unsigned int)v643 )
                      {
                        v487 = -805306306;
LABEL_720:
                        v784 = v645;
LABEL_721:
                        v786 = v644;
                        goto LABEL_633;
                      }
                      Size = v643;
                      v803 = (LPVOID)(v792 + v643);
                      if ( v792 + v643 >= v792 && (unsigned int)v643 < 0xFFFFFFFC )
                      {
                        if ( v636 - ((_DWORD)v643 + 4) < 4 )
                        {
LABEL_725:
                          v487 = -805306306;
                          goto LABEL_633;
                        }
                        v786 = v644;
                        v784 = (LPVOID)v781;
                        v646 = *(unsigned int *)v803;
                        v647 = (char *)v803 + 4;
                        v794 = *(_DWORD *)v803;
                        if ( (char *)v803 + 4 < v803 )
                        {
                          goto LABEL_844;
                        }
                        puResult[0] = v643 + 8;
                        if ( (int)v643 + 8 < (unsigned int)(v643 + 4) )
                        {
                          goto LABEL_845;
                        }
                        if ( v636 - puResult[0] < (unsigned int)v646 )
                        {
                          goto LABEL_725;
                        }
                        v813 = v646;
                        v786 = v644;
                        v784 = (LPVOID)v781;
                        if ( &v647[v646] < v647 )
                        {
                          goto LABEL_844;
                        }
                        v648 = puResult[0];
                        puResult[0] += v646;
                        if ( puResult[0] < v648 )
                        {
                          goto LABEL_845;
                        }
                        if ( v636 - puResult[0] < 4 )
                        {
                          goto LABEL_725;
                        }
                        v649 = *(_DWORD *)&v647[v646];
                        dwBytes[0] = v649;
                        v781 = (ULONGLONG)&v647[v646 + 4];
                        v786 = v644;
                        v784 = v645;
                        if ( v781 < (unsigned __int64)&v647[v646] )
                        {
LABEL_844:
                          v487 = -805306219;
                          goto LABEL_633;
                        }
                        v650 = puResult[0];
                        puResult[0] += 4;
                        if ( puResult[0] >= v650 )
                        {
                          ullAugend = (ULONGLONG)v788;
                          v799 = (ULONGLONG)v644;
                          if ( v636 - puResult[0] < v649 )
                          {
                            goto LABEL_725;
                          }
                          v651 = puResult[0];
                          v784 = v645;
                          puResult[0] += v649;
                          if ( puResult[0] < v651 )
                          {
                            v487 = -805306219;
                            goto LABEL_721;
                          }
                          v788 = (LPVOID)ullAugend;
                          v786 = v644;
                          v845 = (SIZE_T)v6;
                          v844 = (ULONGLONG)v40;
                          *(_QWORD *)&dwBytes[1] = v41;
                          if ( v636 != puResult[0] )
                          {
                            v487 = -805306306;
                            v788 = (LPVOID)ullAugend;
                            v784 = v645;
                            v786 = v644;
                            goto LABEL_633;
                          }
                          if ( v649 + (_DWORD)v646 + (_DWORD)v643 + 12LL != v636 )
                          {
                            v487 = -805306306;
LABEL_740:
                            v788 = (LPVOID)ullAugend;
                            v786 = (LPVOID)v799;
                            v784 = v645;
                            goto LABEL_633;
                          }
                          v652 = GetProcessHeap();
                          v653 = HeapAlloc(v652, 8u, 0x30uLL);
                          v843 = (ULONGLONG)v653;
                          if ( !v653 )
                          {
                            v487 = -805306345;
                            goto LABEL_740;
                          }
                          v654 = 0;
                          if ( v792 )
                          {
                            *v653 = v795[0];
                            v655 = GetProcessHeap();
                            v656 = HeapAlloc(v655, 8u, Size);
                            if ( !v656 )
                            {
                              goto LABEL_753;
                            }
                            *(_QWORD *)(v843 + 8) = v656;
                            memcpy_0(v656, (const void *)v792, Size);
                            v653 = (_DWORD *)v843;
                            v657 = v781;
                          }
                          else
                          {
                            v657 = v781;
                            *v653 = 0;
                            v781 = v657;
                            *((_QWORD *)v653 + 1) = 0LL;
                          }
                          v845 = (SIZE_T)v6;
                          v844 = (ULONGLONG)v40;
                          *(_QWORD *)&dwBytes[1] = v41;
                          v784 = v645;
                          v843 = (ULONGLONG)v653;
                          if ( v803 == (LPVOID)-4LL )
                          {
                            v661 = v786;
                            v660 = v788;
                            v653[4] = 0;
                            *((_QWORD *)v653 + 3) = 0LL;
LABEL_751:
                            if ( v657 )
                            {
                              v662 = dwBytes[0];
                              v653[8] = dwBytes[0];
                              v663 = v662;
                              v805 = v662;
                              v664 = GetProcessHeap();
                              v665 = HeapAlloc(v664, 8u, v663);
                              if ( !v665 )
                              {
                                goto LABEL_753;
                              }
                              *(_QWORD *)(v843 + 40) = v665;
                              v654 = 0;
                              memcpy_0(v665, (const void *)v781, v805);
                              v660 = v788;
                              v661 = v786;
                              v653 = (_DWORD *)v843;
                              v784 = v645;
                              *(_QWORD *)&dwBytes[1] = v41;
                              v844 = (ULONGLONG)v40;
                              v845 = (SIZE_T)v6;
                            }
                            else
                            {
                              v653[8] = 0;
                              *((_QWORD *)v653 + 5) = 0LL;
                            }
                            Src = v653;
                            goto LABEL_763;
                          }
                          v653[4] = v794;
                          v658 = GetProcessHeap();
                          v659 = HeapAlloc(v658, 8u, v813);
                          if ( v659 )
                          {
                            *(_QWORD *)(v843 + 24) = v659;
                            v654 = 0;
                            memcpy_0(v659, (char *)v803 + 4, v813);
                            v653 = (_DWORD *)v843;
                            v657 = v781;
                            v660 = v788;
                            v661 = v786;
                            v784 = v645;
                            *(_QWORD *)&dwBytes[1] = v41;
                            v844 = (ULONGLONG)v40;
                            v845 = (SIZE_T)v6;
                            goto LABEL_751;
                          }
LABEL_753:
                          v654 = -1073741801;
                          v666 = v843;
                          v805 = *(_QWORD *)(v843 + 8);
                          if ( v805 )
                          {
                            v667 = GetProcessHeap();
                            HeapFree(v667, 0, (LPVOID)v805);
                            v666 = v843;
                            *(_QWORD *)(v843 + 8) = 0LL;
                          }
                          v805 = *(_QWORD *)(v666 + 24);
                          if ( v805 )
                          {
                            v668 = GetProcessHeap();
                            HeapFree(v668, 0, (LPVOID)v805);
                            v666 = v843;
                            *(_QWORD *)(v843 + 24) = 0LL;
                          }
                          v805 = *(_QWORD *)(v666 + 40);
                          if ( v805 )
                          {
                            v669 = GetProcessHeap();
                            HeapFree(v669, 0, (LPVOID)v805);
                            *(_QWORD *)(v843 + 40) = 0LL;
                          }
                          v670 = GetProcessHeap();
                          HeapFree(v670, 0, (LPVOID)v843);
                          v661 = v786;
                          v660 = v788;
                          v653 = Src;
LABEL_763:
                          v792 = (ULONGLONG)v661;
                          Size = (SIZE_T)v40;
                          v805 = (ULONGLONG)v645;
                          pcchLength = (size_t)v660;
                          v671 = 0LL;
                          puResult[0] = v654;
                          if ( v654 < 0 )
                          {
                            v798 = 0LL;
                            v788 = v660;
                            v784 = v645;
                            *(_QWORD *)&dwBytes[1] = v41;
                            v844 = (ULONGLONG)v40;
                            v845 = (SIZE_T)v6;
                            v786 = v661;
                            if ( v653 )
                            {
                              v672 = Src;
                              v673 = (void *)*((_QWORD *)Src + 1);
                              if ( v673 )
                              {
                                v674 = GetProcessHeap();
                                HeapFree(v674, 0, v673);
                                v672[1] = 0LL;
                              }
                              v675 = (void *)v672[3];
                              if ( v675 )
                              {
                                v676 = GetProcessHeap();
                                HeapFree(v676, 0, v675);
                                v672[3] = 0LL;
                              }
                              v677 = (void *)v672[5];
                              if ( v677 )
                              {
                                v678 = GetProcessHeap();
                                HeapFree(v678, 0, v677);
                                v672[5] = 0LL;
                              }
                              v679 = GetProcessHeap();
                              HeapFree(v679, 0, v672);
                              v671 = 0LL;
                              v645 = (void *)v805;
                              v654 = puResult[0];
                              v788 = (LPVOID)pcchLength;
                              v798 = 0LL;
                              v40 = (void *)Size;
                              v786 = (LPVOID)v792;
                              v784 = (LPVOID)v805;
                              *(_QWORD *)&dwBytes[1] = v41;
                              v844 = Size;
                              v845 = (SIZE_T)v6;
                            }
                          }
                          else
                          {
                            v671 = v653;
                            v798 = v653;
                          }
                          v487 = v654 | 0x10000000;
                          if ( v487 >= 0 )
                          {
                            if ( !v671 || (v799 = *((_QWORD *)v671 + 1)) == 0 || !*v671 )
                            {
                              v487 = -805306355;
                              goto LABEL_633;
                            }
                            v802 = *v671 - 8LL;
                            v680 = v802;
                            v681 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v802);
                            pcchLength = (size_t)v681;
                            v683 = v681;
                            if ( !v681 )
                            {
                              goto LABEL_801;
                            }
                            v684 = v799;
                            LOBYTE(v682) = 0;
                            v685 = v798;
                            v792 = (ULONGLONG)v681;
                            v789 = 0;
                            v805 = v680 & 7;
                            v843 = 0x7F1137FAB69605ELL;
                            v791 = v799;
                            if ( (v680 & 7) != 0 )
                            {
                              dwBytes[0] = 0;
                              v686 = 0;
                              v687 = 0;
                              v688 = (unsigned __int8 *)v791;
                              do
                              {
                                v689 = *v688++;
                                if ( (unsigned int)v686 >= 4 )
                                {
                                  v690 = dwBytes[0];
                                  v687 |= v689 << v812;
                                }
                                else
                                {
                                  v690 = (v689 << (v812 - 32)) | dwBytes[0];
                                  dwBytes[0] = v690;
                                }
                                v812 -= 8;
                                ++v686;
                              }
                              while ( v686 < (int)v805 );
                              v816 = v687;
                              v691 = v687;
                              v791 = (ULONGLONG)v688;
                              v8 = v776;
                              v692 = v690 ^ 0x92F65A5;
                              v693 = v691 ^ 0x699A899C;
                              v784 = v645;
                              puResult[0] = 0;
                              v694 = v690 ^ 0x92F65A5;
                              v683 = (DirectUI *)pcchLength;
                              v682 = v693;
                              v695 = 0;
                              v696 = (_BYTE *)pcchLength;
                              v697 = v805;
                              *(_QWORD *)&dwBytes[1] = v41;
                              v844 = (ULONGLONG)v40;
                              v845 = (SIZE_T)v6;
                              do
                              {
                                v805 = (ULONGLONG)(v696 + 1);
                                if ( v695 >= 4 )
                                {
                                  v682 = (unsigned int)__ROL4__(v682, 8);
                                  v698 = v682;
                                }
                                else
                                {
                                  v694 = __ROL4__(v694, 8);
                                  v698 = v694;
                                }
                                *v696 = v698;
                                ++v695;
                                v696 = (_BYTE *)v805;
                              }
                              while ( v695 < (int)v697 );
                              LOBYTE(v682) = v789;
                              v699 = v805;
                              v645 = v784;
                              v685 = v798;
                              v792 = v805;
                              if ( v697 > 4 )
                              {
                                v699 = v805;
                                v812 = v693 >> (8 * (8 - v697)) << (8 * (8 - v697));
LABEL_792:
                                v684 = v791;
                                goto LABEL_793;
                              }
                              v812 = 0;
                              if ( v697 >= 4 )
                              {
                                goto LABEL_792;
                              }
                              v684 = v791;
                              v692 = v692 >> (8 * (4 - v697)) << (8 * (4 - v697));
                              v699 = v792;
                            }
                            else
                            {
                              v699 = (ULONGLONG)v681;
                              dwBytes[0] = 0;
                              v692 = 0;
                              v812 = 0;
                            }
LABEL_793:
                            v805 = v802 >> 3;
                            if ( v802 >> 3 )
                            {
                              v700 = HIDWORD(v843);
                              v701 = (_BYTE *)(v699 + 7);
                              LODWORD(v682) = v812;
                              v702 = (unsigned __int8 *)(v684 + 2);
                              v703 = dwBytes[0];
                              v704 = v805;
                              puResult[0] = HIDWORD(v843) ^ 0xAB69605E;
                              v705 = HIDWORD(v843) ^ 0xAB69605E;
                              v795[0] = WORD2(v843);
                              v794 = WORD1(v843);
                              v804[0] = 24670;
                              do
                              {
                                v706 = *(v702 - 1) | (*(v702 - 2) << 8);
                                v707 = v702[2] << 8;
                                v708 = *v702;
                                v702 += 8;
                                v709 = *(v702 - 7) | ((v708 | (v706 << 8)) << 8);
                                v710 = v709 ^ v692;
                                v711 = *(v702 - 3) | ((*(v702 - 4) | ((*(v702 - 5) | v707) << 8)) << 8);
                                v712 = v705 ^ v710 ^ v711 ^ v682;
                                v713 = (__ROL4__(v712, 10) + v795[0] * __ROL4__(v712 + 1419157410, 5)) ^ v710;
                                v714 = (WORD1(v843) * __ROR4__(v713 + v700, 9) - __ROL4__(v713, 2)) ^ v712;
                                v715 = (v804[0] * (v714 - v795[0]) - (v714 >> 13)) ^ v713;
                                v716 = (HIWORD(v843) * __ROL4__(v715 ^ WORD1(v843), 6) - __ROL4__(v715, 2)) ^ v714;
                                v717 = (v700 - (v716 ^ 0xAB69605E)) ^ v715;
                                v718 = (v794 * (v717 ^ v795[0])) ^ __ROR4__(v717, 6) ^ v716;
                                v719 = (__ROL4__(v718, 2) + v804[0] * __ROR4__(v718 + v700, 15)) ^ v717;
                                v720 = (HIWORD(v843) * __ROR4__(v719 + 1419157410, 14) - __ROL4__(v719, 8)) ^ v718;
                                v721 = __ROR4__(v720, 10) ^ (v795[0] * __ROR4__(v720 ^ 0xAB69605E, 12)) ^ v719;
                                v722 = (v721 >> 10) ^ (WORD1(v843) * (v721 ^ HIWORD(v843))) ^ v720;
                                v723 = (HIWORD(v843) * (v804[0] + __ROR4__(~v722, 5))) ^ v721;
                                v724 = v722 ^ (v723 - HIWORD(v843)) ^ 0xAB69605E;
                                v725 = ((v724 >> 2) + v795[0] * __ROL4__(HIWORD(v843) ^ v724, 2)) ^ v723;
                                v726 = (__ROL4__(v725, 7) + WORD1(v843) * __ROR4__(v725 - v700, 6)) ^ v724;
                                v727 = (v804[0] * (v795[0] ^ v726) + __ROR4__(v726, 9)) ^ v725;
                                v728 = (__ROL4__(v727, 7) + HIWORD(v843) * __ROL4__(WORD1(v843) ^ v727, 5)) ^ v726;
                                v729 = v700 ^ v728 ^ v727 ^ 0xAB69605E;
                                v730 = (v795[0] * (__ROR4__(v729, 3) - WORD1(v843))) ^ v728;
                                v731 = (v804[0] * __ROR4__(v730 - v700, 1) - __ROR4__(v730, 6)) ^ v729;
                                v732 = (__ROL4__(v731, 14) + HIWORD(v843) * __ROL4__(v731 - 1419157410, 3)) ^ v730;
                                v733 = (v795[0] * __ROL4__(v732 - 1419157410, 15) - __ROR4__(v732, 14)) ^ v731;
                                v734 = (v733 >> 3) ^ (WORD1(v843) * (v804[0] ^ v733)) ^ v732;
                                v735 = v816 ^ v734;
                                v816 = v711;
                                v736 = v703 ^ __ROL4__(v734, 2) ^ (v804[0] * __ROL4__(v700 ^ v734, 4));
                                v703 = v709;
                                v737 = v736 ^ v733;
                                *(v701 - 4) = v737;
                                *v701 = v735;
                                v701 += 8;
                                v738 = __ROR4__(v737, 8);
                                *(v701 - 13) = v738;
                                v739 = __ROR4__(v735, 8);
                                *(v701 - 9) = v739;
                                v740 = __ROR4__(v738, 8);
                                *(v701 - 14) = v740;
                                v741 = __ROR4__(v739, 8);
                                *(v701 - 10) = v741;
                                v742 = __ROR4__(v740, 8);
                                v743 = __ROR4__(v741, 8);
                                *(v701 - 15) = v742;
                                *(v701 - 11) = v743;
                                v682 = (unsigned int)__ROR4__(v743, 8);
                                v692 = __ROR4__(v742, 8);
                                --v704;
                              }
                              while ( v704 );
                              LOBYTE(v682) = v789;
                              v8 = v776;
                              v40 = (void *)v844;
                              v41 = *(void **)&dwBytes[1];
                              v6 = (unsigned __int8 *)v845;
                              v645 = v784;
                              v685 = v798;
                              v683 = (DirectUI *)pcchLength;
                            }
                            for ( i = 0LL; i < v802; ++i )
                            {
                              LOBYTE(v682) = *((_BYTE *)v683 + i) ^ v682;
                            }
                            v745 = v685;
                            v746 = v788;
                            v805 = (ULONGLONG)v788;
                            v844 = (ULONGLONG)v786;
                            v784 = v645;
                            v798 = v685;
                            if ( (unsigned __int8)v682 != *(_QWORD *)(v802 + v799) )
                            {
                              DirectUI::HFree(v683, (void *)v682);
LABEL_801:
                              v487 = -805306367;
                              v793 = 0LL;
                              goto LABEL_633;
                            }
                            *(_QWORD *)&dwBytes[1] = v683;
                            uAugend[0] = 0;
                            if ( (unsigned int)v802 >= 4 )
                            {
                              v794 = *(_DWORD *)v683;
                              v747 = RtlULongLongAdd((ULONGLONG)v683, 4uLL, (ULONGLONG *)&dwBytes[1]);
                              v793 = v748;
                              v786 = (LPVOID)v844;
                              v798 = v749;
                              v788 = v746;
                              v784 = v645;
                              if ( v747 < 0 )
                              {
                                goto LABEL_842;
                              }
                              v750 = RtlUIntAdd(0, 4u, uAugend);
                              v751 = (void *)v844;
                              v747 = v750;
                              v786 = (LPVOID)v844;
                              v793 = v683;
                              v798 = v745;
                              v788 = v746;
                              v784 = v645;
                              if ( v750 < 0 )
                              {
                                goto LABEL_842;
                              }
                              if ( (unsigned int)(v802 - uAugend[0]) < 4 )
                              {
                                goto LABEL_809;
                              }
                              v795[0] = **(_DWORD **)&dwBytes[1];
                              v747 = RtlULongLongAdd(*(ULONGLONG *)&dwBytes[1], 4uLL, (ULONGLONG *)&dwBytes[1]);
                              v793 = v752;
                              v786 = (LPVOID)v844;
                              v798 = v753;
                              v788 = v746;
                              v784 = v645;
                              if ( v747 < 0 )
                              {
                                goto LABEL_842;
                              }
                              v754 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                              v751 = (void *)v844;
                              v747 = v754;
                              v786 = (LPVOID)v844;
                              v793 = v683;
                              v798 = v745;
                              v788 = v746;
                              v784 = v645;
                              if ( v754 < 0 )
                              {
                                goto LABEL_842;
                              }
                              if ( (unsigned int)(v802 - uAugend[0]) < v795[0] )
                              {
LABEL_809:
                                v786 = v751;
LABEL_840:
                                v793 = v683;
                                v798 = v745;
                                v788 = v746;
                                v784 = v645;
                                goto LABEL_841;
                              }
                              v747 = RtlUIntAdd(uAugend[0], v795[0], uAugend);
                              v793 = v683;
                              v786 = (LPVOID)v844;
                              v798 = v745;
                              v788 = v746;
                              v784 = v645;
                              if ( v747 < 0 )
                              {
                                goto LABEL_842;
                              }
                              v845 = v795[0];
                              if ( (unsigned __int64)v683 + (unsigned int)v802 >= (unsigned __int64)v795[0]
                                                                                + *(_QWORD *)&dwBytes[1]
                                && (unsigned __int64)v683 + (unsigned int)v802 - *(_QWORD *)&dwBytes[1] - v795[0] < 8 )
                              {
                                v793 = v683;
                                v802 = 0LL;
                                v747 = 0;
                                v812 = 0;
                                v786 = (LPVOID)v844;
                                v798 = v745;
                                v788 = v746;
                                v784 = v645;
                                if ( !*(_QWORD *)&dwBytes[1] )
                                {
LABEL_828:
                                  if ( v795[0] )
                                  {
                                    v765 = GetProcessHeap();
                                    v766 = v845;
                                    v747 = 0;
                                    v767 = (DirectUI *)HeapAlloc(v765, 8u, v845);
                                    if ( !v767 )
                                    {
                                      v747 = STATUS_NO_MEMORY;
                                      goto LABEL_842;
                                    }
                                  }
                                  else
                                  {
                                    v766 = v845;
                                    v767 = (DirectUI *)v802;
                                  }
                                  if ( *(_QWORD *)&dwBytes[1] )
                                  {
                                    memcpy_0(v767, *(const void **)&dwBytes[1], v766);
                                  }
                                  LODWORD(v822[0]) = v812;
                                  v822[1] = (ULONGLONG)v767;
                                  if ( v747 < 0 || v794 == LODWORD(v822[0]) )
                                  {
                                    goto LABEL_842;
                                  }
LABEL_841:
                                  v747 = STATUS_DATA_ERROR;
                                  goto LABEL_842;
                                }
                                v791 = *(_QWORD *)&dwBytes[1];
                                v747 = RtlULongLongAdd(*(ULONGLONG *)&dwBytes[1], v795[0], &v807);
                                v793 = v755;
                                v786 = (LPVOID)v844;
                                v798 = v756;
                                v788 = v746;
                                v784 = v645;
                                if ( v747 >= 0 )
                                {
                                  v757 = v791;
                                  v793 = v755;
                                  v798 = v756;
                                  v788 = v746;
                                  v784 = v645;
                                  v786 = (LPVOID)v844;
                                  if ( v791 < v807 )
                                  {
                                    v798 = v756;
                                    v758 = (void *)v805;
                                    v759 = v755;
                                    v793 = v755;
                                    v788 = (LPVOID)v805;
                                    v784 = v645;
                                    v786 = (LPVOID)v844;
                                    while ( 1 )
                                    {
                                      Src = v758;
                                      v747 = RtlULongLongAdd(v757, 4uLL, &v805);
                                      if ( v747 < 0 )
                                      {
                                        goto LABEL_842;
                                      }
                                      if ( v805 > v807 )
                                      {
                                        goto LABEL_832;
                                      }
                                      v747 = RtlUIntAdd(4u, *v760, puResult);
                                      if ( v747 < 0 )
                                      {
                                        goto LABEL_842;
                                      }
                                      v761 = RtlULongLongAdd(v791, puResult[0], &Size);
                                      v788 = v764;
                                      v747 = v761;
                                      v793 = v759;
                                      v798 = v763;
                                      v784 = v645;
                                      v786 = v762;
                                      if ( v761 < 0 )
                                      {
                                        goto LABEL_842;
                                      }
                                      v757 = Size;
                                      v791 = Size;
                                      v793 = v759;
                                      v798 = v763;
                                      v784 = v645;
                                      v786 = v762;
                                      if ( Size > v807 )
                                      {
                                        v747 = STATUS_INVALID_PARAMETER;
                                        v788 = Src;
                                        goto LABEL_842;
                                      }
                                      ++v812;
                                      v758 = Src;
                                      v788 = Src;
                                      if ( Size >= v807 )
                                      {
                                        v793 = v759;
                                        v798 = v763;
                                        v788 = Src;
                                        v784 = v645;
                                        v786 = v762;
                                        break;
                                      }
                                    }
                                  }
                                  if ( v757 != v807 )
                                  {
LABEL_832:
                                    v747 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_842;
                                  }
                                  goto LABEL_828;
                                }
LABEL_842:
                                v487 = v747 | 0x10000000;
                                goto LABEL_633;
                              }
                            }
                            v786 = (LPVOID)v844;
                            goto LABEL_840;
                          }
LABEL_633:
                          if ( !v6 )
                          {
                            goto LABEL_635;
                          }
                          goto LABEL_634;
                        }
                      }
LABEL_845:
                      v487 = -805306219;
                      goto LABEL_720;
                    }
                    v494 = v494 >> (8 * (4 - v495)) << (8 * (4 - v495));
                  }
                  else
                  {
                    v492 = v501 >> (8 * (8 - v495)) << (8 * (8 - v495));
                  }
                  v491 = ullAugend;
                  goto LABEL_587;
                }
              }
            }
LABEL_848:
            LODWORD(v6) = 0;
          }
        }
LABEL_849:
        *(_QWORD *)v810 = 0LL;
        v768 = (void *)v811;
        if ( v811 )
        {
          v769 = GetProcessHeap();
          HeapFree(v769, 0, v768);
          v811 = 0LL;
        }
        v822[0] = 0LL;
        v770 = (void *)v822[1];
        if ( v822[1] )
        {
          v771 = GetProcessHeap();
          HeapFree(v771, 0, v770);
          v822[1] = 0LL;
        }
        if ( v40 )
        {
          v772 = GetProcessHeap();
          HeapFree(v772, 0, v40);
        }
        if ( v41 )
        {
          v773 = GetProcessHeap();
          HeapFree(v773, 0, v41);
        }
        goto LABEL_858;
      }
LABEL_146:
      LODWORD(v6) = 0;
      goto LABEL_29;
    }
    v74 = (UINT *)lpMem;
    ullAugend = (ULONGLONG)lpMem;
    v795[0] = 0;
    if ( v66 )
    {
      do
      {
        v776 = RtlUIntAdd(4u, *v74, puResult);
        v8 = v776;
        if ( v776 < 0 )
        {
          goto LABEL_28;
        }
        v776 = RtlULongLongAdd(v75, puResult[0], &ullAugend);
        v8 = v776;
        if ( v776 < 0 )
        {
          goto LABEL_28;
        }
        v74 = (UINT *)ullAugend;
        ++v795[0];
      }
      while ( v795[0] < v76 );
      *(_QWORD *)&dwBytes[1] = v10;
      v793 = v9;
      v843 = (ULONGLONG)v6;
    }
    v776 = RtlULongLongAdd((ULONGLONG)v74, 4uLL, &v797);
    v8 = v776;
    if ( v776 < 0 )
    {
      goto LABEL_28;
    }
    if ( v77 + 3 > (_DWORD *)((char *)lpMem + uAddend[1]) )
    {
      goto LABEL_71;
    }
    *v77 = 8;
    memcpy_0((void *)v797, v10, 8uLL);
    v72 = 4LL;
    v73 = ++uAddend[0];
LABEL_88:
    if ( lpMem )
    {
      v81 = (UINT *)lpMem;
      ullAugend = (ULONGLONG)lpMem;
      v795[0] = 0;
      if ( v73 )
      {
        do
        {
          v776 = RtlUIntAdd(4u, *v81, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlULongLongAdd(v82, puResult[0], &ullAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v81 = (UINT *)ullAugend;
          ++v795[0];
        }
        while ( v795[0] < v83 );
        *(_QWORD *)&dwBytes[1] = v10;
        v72 = 4LL;
        v793 = v9;
        v843 = (ULONGLONG)v6;
      }
      v776 = RtlULongLongAdd((ULONGLONG)v81, v72, &v797);
      v8 = v776;
      if ( v776 >= 0 )
      {
        if ( v84 + 3 > (_DWORD *)((char *)lpMem + uAddend[1]) )
        {
          goto LABEL_144;
        }
        v85 = (_QWORD *)v797;
        v86 = v805;
        *v84 = 8;
        *v85 = v86;
        v80 = uAddend[0];
        goto LABEL_91;
      }
    }
    else
    {
      v776 = RtlUIntAdd(v72, 8u, puResult);
      v8 = v776;
      if ( v776 < 0 )
      {
        goto LABEL_146;
      }
      v78 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
      v80 = uAddend[0];
      v8 = v78;
      v776 = v78;
      if ( v78 >= 0 )
      {
LABEL_91:
        uAddend[0] = v80 + 1;
        goto LABEL_101;
      }
    }
    if ( v8 < 0 )
    {
      goto LABEL_28;
    }
LABEL_101:
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v79, &ullAugend) < 0 )
    {
      v8 = -1073741762;
      goto LABEL_27;
    }
    v776 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    v8 = v776;
    if ( v776 >= 0 )
    {
      if ( !(2 * (_DWORD)ullAugend) )
      {
        v8 = -1073741811;
LABEL_118:
        v776 = v8;
        goto LABEL_119;
      }
      if ( !lpMem )
      {
        v776 = RtlUIntAdd(4u, 2 * ullAugend, puResult);
        v8 = v776;
        if ( v776 >= 0 )
        {
          v88 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
          v87 = uAddend[0];
          v8 = v88;
          v776 = v88;
          if ( v88 >= 0 )
          {
            v87 = uAddend[0] + 1;
            v776 = 0;
            ++uAddend[0];
            v8 = 0;
          }
        }
        goto LABEL_119;
      }
      v89 = (UINT *)lpMem;
      v90 = 0;
      ullAugend = (ULONGLONG)lpMem;
      if ( v87 )
      {
        do
        {
          v776 = RtlUIntAdd(4u, *v89, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlULongLongAdd(v91, puResult[0], &ullAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v89 = (UINT *)ullAugend;
        }
        while ( ++v90 < v92 );
      }
      v776 = RtlULongLongAdd((ULONGLONG)v89, 4uLL, &v797);
      v8 = v776;
      if ( v776 >= 0 )
      {
        if ( (char *)v93 + v94 + 4 <= (char *)lpMem + uAddend[1] )
        {
          v95 = (void *)v797;
          *v93 = v94;
          memcpy_0(v95, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v94);
          v87 = ++uAddend[0];
          goto LABEL_119;
        }
        v8 = -1073741789;
        goto LABEL_118;
      }
    }
LABEL_119:
    if ( v8 < 0 )
    {
      goto LABEL_28;
    }
    if ( lpMem )
    {
      v99 = (UINT *)lpMem;
      ullAugend = (ULONGLONG)lpMem;
      v795[0] = 0;
      if ( v87 )
      {
        do
        {
          v776 = RtlUIntAdd(4u, *v99, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlULongLongAdd(v100, puResult[0], &ullAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v99 = (UINT *)ullAugend;
          ++v795[0];
        }
        while ( v795[0] < v101 );
        *(_QWORD *)&dwBytes[1] = v10;
        v793 = v9;
        v843 = (ULONGLONG)v6;
      }
      v776 = RtlULongLongAdd((ULONGLONG)v99, 4uLL, &v797);
      v8 = v776;
      if ( v776 >= 0 )
      {
        if ( v102 + 2 > (_DWORD *)((char *)lpMem + uAddend[1]) )
        {
          goto LABEL_144;
        }
        v103 = (_DWORD *)v797;
        *v102 = v97;
        *v103 = 0;
        v98 = ++uAddend[0];
        goto LABEL_133;
      }
    }
    else
    {
      v776 = RtlUIntAdd(4u, 4u, puResult);
      v8 = v776;
      if ( v776 < 0 )
      {
        goto LABEL_146;
      }
      v96 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
      v98 = uAddend[0];
      v8 = v96;
      v776 = v96;
      if ( v96 >= 0 )
      {
        v98 = ++uAddend[0];
LABEL_133:
        if ( !lpMem )
        {
          v776 = RtlUIntAdd(v97, v97, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_146;
          }
          v776 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
          v8 = v776;
          if ( v776 >= 0 )
          {
            goto LABEL_136;
          }
LABEL_148:
          if ( v8 < 0 )
          {
            goto LABEL_28;
          }
LABEL_149:
          v776 = RtlUIntAdd(v104, v104, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          uAugend[0] = puResult[0];
          v776 = RtlUIntAdd(v110, 8u, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlUIntAdd(v111, puResult[0], uAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_161;
          }
          v776 = RtlUIntAdd(v112, v112, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_161;
          }
          v776 = RtlUIntAdd(v113, v113, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_161;
          }
          v776 = RtlUIntAdd(v114, v114, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_161;
          }
          v776 = RtlUIntAdd(v115, v115, puResult);
          v8 = v776;
          if ( v776 < 0 )
          {
            goto LABEL_28;
          }
          v776 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
          v8 = v776;
          if ( v776 < 0 )
          {
LABEL_161:
            if ( v8 < 0 )
            {
              goto LABEL_28;
            }
            v116 = puResult[0];
          }
          else
          {
            v116 = uAugend[0];
          }
          uAugend[0] = v116;
          v117 = 0LL;
          v802 = 0LL;
          v804[0] = 0;
          v784 = 0LL;
          v786 = 0LL;
          v794 = 0;
          v788 = 0LL;
          dwBytes[0] = 0;
          v798 = 0LL;
          v844 = 0LL;
          pcchLength = __rdtsc();
          v815 = 8;
          v120 = RtlUIntAdd(8u, uAddend[1], &v815);
          if ( v120 >= 0 )
          {
            v121 = (v815 + 7) & 0xFFFFFFF8;
            if ( v121 < v815 )
            {
              v8 = -805306219;
              goto LABEL_145;
            }
            v815 = (v815 + 7) & 0xFFFFFFF8;
            v795[0] = v118;
            v122 = v121;
            v123 = GetProcessHeap();
            v117 = (DirectUI *)HeapAlloc(v123, 8u, v122);
            if ( !v117 )
            {
              v8 = -805306345;
              goto LABEL_27;
            }
            *(_DWORD *)v117 = uAddend[0];
            v791 = (ULONGLONG)v117;
            v120 = RtlULongLongAdd((ULONGLONG)v117, 4uLL, &v791);
            ullAugend = (ULONGLONG)v117;
            uAugend[0] = v795[0];
            *(_QWORD *)&dwBytes[1] = v10;
            v793 = v9;
            v843 = (ULONGLONG)v6;
            if ( v120 < 0 )
            {
              goto LABEL_171;
            }
            v124 = v791;
            *(_DWORD *)v791 = uAddend[1];
            v125 = RtlULongLongAdd(v124, 4uLL, &v791);
            ullAugend = (ULONGLONG)v117;
            v120 = v125;
            uAugend[0] = v126;
            *(_QWORD *)&dwBytes[1] = v10;
            v793 = v9;
            v843 = (ULONGLONG)v6;
            if ( v125 < 0 )
            {
LABEL_171:
              v127 = GetProcessHeap();
              HeapFree(v127, 0, (LPVOID)ullAugend);
              v117 = (DirectUI *)v802;
              v119 = v802;
            }
            else
            {
              *(_QWORD *)((char *)v117 + v815 - 8) = pcchLength;
              memcpy_0((void *)v791, lpMem, uAddend[1]);
              v119 = v815;
              v804[0] = v815;
              uAugend[0] = v795[0];
              v802 = (unsigned __int64)v117;
              *(_QWORD *)&dwBytes[1] = v10;
              v793 = v9;
              v843 = (ULONGLONG)v6;
            }
          }
          v8 = v120 | 0x10000000;
          v776 = v8;
          if ( v8 < 0 )
          {
            goto LABEL_273;
          }
          v781 = 0LL;
          if ( !v117 )
          {
            v8 = -805306355;
            goto LABEL_27;
          }
          v128 = v119;
          v799 = v119;
          if ( !v119 || (ullAugend = v119 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)ullAugend)) == 0LL) )
          {
            v8 = -805306367;
            v776 = -805306367;
            goto LABEL_274;
          }
          v129 = 0;
          v130 = 0LL;
          v789 = 0;
          if ( v128 )
          {
            do
            {
              v129 ^= *((_BYTE *)v117 + v130++);
            }
            while ( v130 < v128 );
            v789 = v129;
          }
          v131 = (size_t)Src;
          v791 = (ULONGLONG)Src;
          v845 = 0xC81ECB17B1B54A58uLL;
          v132 = -1;
          v777 = 0;
          v795[0] = 0;
          v133 = v117;
          v134 = 0;
          v135 = v128 & 7;
          if ( (v128 & 7) != 0 )
          {
            puResult[0] = 0;
            v136 = 0;
            v137 = 0;
            v138 = 56;
            do
            {
              v139 = *(unsigned __int8 *)v133;
              v133 = (DirectUI *)((char *)v133 + 1);
              if ( v137 >= 4 )
              {
                v136 |= v139 << v138;
              }
              else
              {
                v134 |= v139 << (v138 - 32);
              }
              v138 -= 8;
              v137 = puResult[0] + 1;
              v777 = v136;
              v795[0] = v134;
              puResult[0] = v137;
            }
            while ( (int)v137 < (int)v135 );
            v134 ^= 0xB17A307A;
            v140 = (_BYTE *)v791;
            v141 = v136 ^ 0x42F6B18D;
            v142 = v134;
            *(_QWORD *)&dwBytes[1] = v10;
            v143 = v141;
            v793 = v9;
            v144 = 0;
            v843 = (ULONGLONG)v6;
            v802 = (unsigned __int64)v117;
            do
            {
              pcchLength = (size_t)(v140 + 1);
              if ( v144 >= 4 )
              {
                v143 = __ROL4__(v143, 8);
                v145 = v143;
              }
              else
              {
                v142 = __ROL4__(v142, 8);
                v145 = v142;
              }
              *v140 = v145;
              ++v144;
              v140 = (_BYTE *)pcchLength;
            }
            while ( v144 < (int)v135 );
            v131 = pcchLength;
            v117 = (DirectUI *)v802;
            v791 = pcchLength;
            if ( v135 <= 4 )
            {
              v132 = 0;
              if ( v135 < 4 )
              {
                v134 = v134 >> (8 * (4 - v135)) << (8 * (4 - v135));
                v131 = v791;
              }
            }
            else
            {
              v132 = v141 >> (8 * (8 - v135)) << (8 * (8 - v135));
              v131 = pcchLength;
            }
          }
          v146 = v804[0];
          pcchLength = (unsigned __int64)v804[0] >> 3;
          if ( pcchLength )
          {
            v147 = (_BYTE *)(v131 + 7);
            v148 = WORD2(v845);
            v149 = (unsigned __int8 *)v133 + 2;
            v150 = pcchLength;
            v151 = v777;
            v152 = v795[0];
            puResult[0] = WORD1(v845);
            do
            {
              v153 = *(v149 - 1) | (*(v149 - 2) << 8);
              v154 = v149[2] << 8;
              v155 = *v149;
              v149 += 8;
              v156 = *(v149 - 7) | ((v155 | (v153 << 8)) << 8);
              v157 = *(v149 - 3) | ((*(v149 - 4) | ((*(v149 - 5) | v154) << 8)) << 8);
              v158 = v157 ^ v132;
              v159 = v156 ^ v134 ^ (v158 - 19032);
              v160 = __ROR4__(v159, 15);
              v161 = HIDWORD(v845) ^ v159;
              v162 = (__ROR4__(v161, 7) + WORD1(v845) * v160) ^ v158;
              v163 = (v148 * __ROR4__(v162 - 1313519016, 9) - __ROR4__(v162, 10)) ^ v161;
              v164 = (__ROL4__(v163, 5) + HIWORD(v845) * __ROL4__(v163 ^ v148, 4)) ^ v162;
              v165 = (HIDWORD(v845) - (v164 ^ 0xB1B54A58)) ^ v163;
              v166 = (WORD1(v845) * (v165 - 19032) - (v165 >> 6)) ^ v164;
              v167 = (19032 * (v148 ^ __ROR4__(v166, 15))) ^ v165;
              v168 = (v148 * (HIWORD(v845) + __ROR4__(~v167, 3))) ^ v166;
              v169 = (v168 - 19032 - HIDWORD(v845)) ^ v167;
              v170 = (puResult[0] * (v169 ^ HIWORD(v845))) ^ __ROR4__(v169, 10) ^ v168;
              v171 = __ROR4__(v170, 3) ^ (v148 * __ROL4__(v170 ^ 0x4A58, 6)) ^ v169;
              v172 = (19032 * (__ROR4__(v171, 15) - HIWORD(v845))) ^ v170;
              v173 = (v172 >> 15) ^ (19032 * __ROL4__(v172 - v148, 3)) ^ (v172 >> 1) ^ (19032 * (v172 ^ HIWORD(v845))) ^ v171;
              v174 = (WORD1(v845) * (v173 - v148) - (v173 >> 13)) ^ v172;
              v175 = __ROR4__(v174, 11) ^ (v148 * __ROR4__(-1313519016 - v174, 9)) ^ v173;
              v176 = (v175 + 1313519016 - HIWORD(v845)) ^ v174;
              v177 = (19032 * (v176 ^ WORD1(v845)) - __ROR4__(v176, 7)) ^ v175;
              v178 = (WORD1(v845) * __ROL4__(v177 ^ HIWORD(v845), 4) - __ROR4__(v177, 16)) ^ v176;
              v179 = (__ROR4__(v178, 4) + v148 * __ROR4__(-1313519016 - v178, 10)) ^ v177;
              v180 = __ROR4__(v179, 9) ^ (HIWORD(v845) * __ROR4__(v179 + 1313519016, 4)) ^ v178;
              v181 = (19032 * __ROL4__(HIDWORD(v845) ^ v180, 8) - __ROL4__(v180, 2)) ^ v179;
              v182 = (WORD1(v845) * __ROR4__(HIDWORD(v845) - v181, 11) - __ROR4__(v181, 12)) ^ v180;
              v183 = (v182 >> 8) ^ (v148 * (v182 ^ WORD1(v845))) ^ v181;
              v184 = v183 ^ 0xB1B54A58;
              v185 = v152 ^ v183;
              *(v147 - 4) = v185;
              v152 = v156;
              v186 = v151 ^ HIDWORD(v845) ^ v184 ^ v182;
              v187 = __ROR4__(v185, 8);
              *v147 = v186;
              v151 = v157;
              *(v147 - 5) = v187;
              v147 += 8;
              v188 = __ROR4__(v186, 8);
              *(v147 - 9) = v188;
              v189 = __ROR4__(v187, 8);
              *(v147 - 14) = v189;
              v190 = __ROR4__(v188, 8);
              *(v147 - 10) = v190;
              v191 = __ROR4__(v189, 8);
              v192 = __ROR4__(v190, 8);
              *(v147 - 15) = v191;
              *(v147 - 11) = v192;
              v132 = __ROR4__(v192, 8);
              v134 = __ROR4__(v191, 8);
              --v150;
            }
            while ( v150 );
            v129 = v789;
            v9 = v793;
            v10 = *(void **)&dwBytes[1];
            v6 = (unsigned __int8 *)v843;
            v117 = (DirectUI *)v802;
            v146 = v799;
          }
          puResult[0] = uAugend[0];
          *(_QWORD *)((char *)Src + v146) = v129;
          v842 = 160LL;
          v193 = GetProcessHeap();
          v194 = HeapAlloc(v193, 8u, 0x30uLL);
          v843 = (ULONGLONG)v194;
          if ( !v194 )
          {
            v195 = -1073741801;
            v196 = 0LL;
LABEL_215:
            v802 = (unsigned __int64)v117;
            v784 = v196;
            v215 = GetProcessHeap();
            HeapFree(v215, 0, Src);
            v216 = v781;
            if ( v781 )
            {
              pcchLength = *(_QWORD *)(v781 + 8);
              if ( pcchLength )
              {
                v217 = GetProcessHeap();
                HeapFree(v217, 0, (LPVOID)pcchLength);
                v216 = v781;
                *(_QWORD *)(v781 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v216 + 24);
              if ( pcchLength )
              {
                v218 = GetProcessHeap();
                HeapFree(v218, 0, (LPVOID)pcchLength);
                v216 = v781;
                *(_QWORD *)(v781 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v216 + 40);
              if ( pcchLength )
              {
                v219 = GetProcessHeap();
                HeapFree(v219, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v781 + 40) = 0LL;
              }
              v220 = GetProcessHeap();
              HeapFree(v220, 0, (LPVOID)v781);
              v221 = (UINT *)v784;
              v802 = (unsigned __int64)v117;
            }
            else
            {
              v221 = (UINT *)v784;
            }
            v8 = v195 | 0x10000000;
            ullAugend = (ULONGLONG)v117;
            v776 = v8;
            v804[0] = uAugend[0];
            *(_QWORD *)&dwBytes[1] = v221;
            if ( v8 < 0 )
            {
              goto LABEL_273;
            }
            v222 = *v221;
            v791 = (ULONGLONG)v221;
            uAugend[0] = 4;
            v225 = RtlUIntAdd(4u, v222, uAugend);
            if ( v225 >= 0 )
            {
              v225 = RtlUIntAdd(uAugend[0], v223, uAugend);
              if ( v225 >= 0 )
              {
                v225 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v226 + 16), uAugend);
                if ( v225 >= 0 )
                {
                  v225 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v225 >= 0 )
                  {
                    v225 = RtlUIntAdd(uAugend[0], *(_DWORD *)(v227 + 32), uAugend);
                    if ( v225 >= 0 )
                    {
                      puResult[0] = uAugend[0];
                      v228 = uAugend[0];
                      v229 = GetProcessHeap();
                      v230 = HeapAlloc(v229, 8u, v228);
                      Src = v230;
                      if ( !v230 )
                      {
                        goto LABEL_272;
                      }
                      v843 = (ULONGLONG)v230;
                      *v230 = *(_DWORD *)v791;
                      v231 = RtlULongLongAdd((ULONGLONG)v230, 4uLL, &v843);
                      v117 = (DirectUI *)ullAugend;
                      v225 = v231;
                      *(_QWORD *)v795 = v233;
                      v784 = v232;
                      uAugend[0] = v804[0];
                      v802 = ullAugend;
                      if ( v231 < 0 )
                      {
                        goto LABEL_239;
                      }
                      memcpy_0((void *)v843, v232[1], *(unsigned int *)v232);
                      v225 = RtlULongLongAdd(v843, *(unsigned int *)v791, &v843);
                      *(_QWORD *)v795 = Src;
                      v784 = v234;
                      uAugend[0] = v804[0];
                      v802 = (unsigned __int64)v117;
                      if ( v225 < 0 )
                      {
                        goto LABEL_239;
                      }
                      v235 = v843;
                      *(_DWORD *)v843 = v234[4];
                      v225 = RtlULongLongAdd(v235, 4uLL, &v843);
                      *(_QWORD *)v795 = v237;
                      v784 = (LPVOID)v236;
                      uAugend[0] = v804[0];
                      v802 = (unsigned __int64)v117;
                      if ( v225 < 0 )
                      {
                        goto LABEL_239;
                      }
                      memcpy_0((void *)v843, *(const void **)(v236 + 24), *(unsigned int *)(v236 + 16));
                      v225 = RtlULongLongAdd(v843, *(unsigned int *)(v791 + 16), &v843);
                      *(_QWORD *)v795 = Src;
                      v784 = v238;
                      uAugend[0] = v804[0];
                      v802 = (unsigned __int64)v117;
                      if ( v225 < 0 )
                      {
                        goto LABEL_239;
                      }
                      v239 = v843;
                      *(_DWORD *)v843 = v238[8];
                      v225 = RtlULongLongAdd(v239, 4uLL, &v843);
                      *(_QWORD *)v795 = v241;
                      v784 = (LPVOID)v240;
                      uAugend[0] = v804[0];
                      v802 = (unsigned __int64)v117;
                      if ( v225 < 0
                        || (memcpy_0((void *)v843, *(const void **)(v240 + 40), *(unsigned int *)(v240 + 32)),
                            v225 = RtlULongLongAdd(v843, *(unsigned int *)(v791 + 32), &v843),
                            v224 = v804[0],
                            *(_QWORD *)v795 = Src,
                            v784 = *(LPVOID *)&dwBytes[1],
                            uAugend[0] = v804[0],
                            v802 = (unsigned __int64)v117,
                            v225 < 0) )
                      {
LABEL_239:
                        v242 = GetProcessHeap();
                        HeapFree(v242, 0, *(LPVOID *)v795);
                        v224 = uAugend[0];
                      }
                      else
                      {
                        v786 = Src;
                        v794 = puResult[0];
                        v784 = *(LPVOID *)&dwBytes[1];
                        v802 = (unsigned __int64)v117;
                      }
                    }
                  }
                }
              }
            }
            v8 = v225 | 0x10000000;
            v776 = v8;
            if ( v8 < 0 )
            {
              goto LABEL_273;
            }
            v821 = 8;
            v243 = RtlUIntAdd(8u, v224, &v821);
            v8 = v243 | 0x10000000;
            v776 = v243 | 0x10000000;
            if ( v243 < 0 )
            {
              goto LABEL_273;
            }
            v247 = (v821 + 7) & 0xFFFFFFF8;
            if ( v247 < v821 )
            {
              v8 = -1073741675;
LABEL_378:
              v776 = v8;
              goto LABEL_273;
            }
            v826 = (v821 + 7) & 0xFFFFFFF8;
            v786 = v246;
            v784 = v245;
            v776 = RtlUIntAdd(v247, v244, &v826);
            v8 = v776;
            if ( v776 < 0 )
            {
              goto LABEL_273;
            }
            v784 = v248;
            v786 = v249;
            if ( !lpMem || (v784 = v248, v786 = v249, uAddend[0] <= 1) )
            {
LABEL_247:
              v8 = -1073741811;
              goto LABEL_378;
            }
            v250 = (UINT *)lpMem;
            v781 = (ULONGLONG)lpMem;
            v802 = (unsigned __int64)v117;
            do
            {
              puResult[0] = *v250;
              v776 = RtlULongLongAdd((ULONGLONG)v250, 4uLL, &v781);
              v8 = v776;
              if ( v776 < 0 )
              {
                goto LABEL_273;
              }
              v776 = RtlULongLongAdd(v781, puResult[0], &v781);
              v8 = v776;
              if ( v776 < 0 )
              {
                goto LABEL_273;
              }
              v250 = (UINT *)v781;
            }
            while ( v251 == -1 );
            v795[0] = *(_DWORD *)v781;
            v776 = RtlULongLongAdd(v781, 4uLL, &v781);
            v8 = v776;
            if ( v776 < 0 )
            {
              goto LABEL_273;
            }
            if ( !lpMem || uAddend[0] <= 2 )
            {
              goto LABEL_247;
            }
            v252 = (UINT *)lpMem;
            v781 = (ULONGLONG)lpMem;
            do
            {
              puResult[0] = *v252;
              v776 = RtlULongLongAdd((ULONGLONG)v252, 4uLL, &v781);
              v8 = v776;
              if ( v776 < 0 )
              {
                goto LABEL_273;
              }
              v776 = RtlULongLongAdd(v781, puResult[0], &v781);
              v8 = v776;
              if ( v776 < 0 )
              {
                goto LABEL_273;
              }
              v252 = (UINT *)v781;
            }
            while ( (unsigned int)(v253 + 1) < 2 );
            v776 = RtlULongLongAdd(v781, 4uLL, &v781);
            v8 = v776;
            if ( v776 < 0 )
            {
              goto LABEL_273;
            }
            uAugend[0] = 4;
            v776 = RtlUIntAdd(4u, v826, uAugend);
            v8 = v776;
            if ( v776 < 0 )
            {
              goto LABEL_266;
            }
            v776 = RtlUIntAdd(uAugend[0], v254, uAugend);
            v8 = v776;
            if ( v776 < 0
              || (v776 = RtlUIntAdd(uAugend[0], v795[0], uAugend), v8 = v776, v776 < 0)
              || (v776 = RtlUIntAdd(uAugend[0], 4u, uAugend), v8 = v776, v776 < 0)
              || (v776 = RtlUIntAdd(uAugend[0], v257, uAugend), v8 = v776, v776 < 0) )
            {
LABEL_266:
              if ( v8 < 0 )
              {
                goto LABEL_273;
              }
              v258 = v831;
            }
            else
            {
              v258 = uAugend[0];
            }
            dwBytes[0] = v258;
            if ( v258 > 0x400000 )
            {
              v8 = -2147418113;
              goto LABEL_378;
            }
            v791 = v256;
            ullAugend = (ULONGLONG)v117;
            v793 = v6;
            *(_QWORD *)&dwBytes[1] = v9;
            v843 = (ULONGLONG)v10;
            v781 = v255;
            v259 = GetProcessHeap();
            v260 = HeapAlloc(v259, 8u, v258);
            if ( !v260 )
            {
LABEL_272:
              v117 = (DirectUI *)v802;
              v8 = -805306345;
              v776 = -805306345;
              goto LABEL_273;
            }
            v278 = v260;
            v788 = v260;
            v279 = (void *)v791;
            if ( !v791 )
            {
              v117 = (DirectUI *)ullAugend;
              v8 = -2147024809;
              v788 = v278;
              v784 = (LPVOID)v781;
LABEL_342:
              v776 = v8;
              v786 = v279;
              goto LABEL_273;
            }
            v837[0] = v791;
            v838 = v794;
            v837[1] = v278;
            v839 = v258;
            v840 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v284 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v285 = v284(134LL, v837);
              v281 = dwBytes[0];
              v8 = v285 | 0x10000000;
              v776 = v285 | 0x10000000;
              if ( v285 >= 0 )
              {
                v281 = v839;
                v286 = v6;
                v287 = (void *)v791;
                v288 = v9;
                v289 = ullAugend;
                v290 = v10;
                v282 = (void *)v781;
                goto LABEL_315;
              }
            }
            else
            {
              v280 = GetLastError();
              v8 = v280;
              if ( v280 > 0 )
              {
                v8 = (unsigned __int16)v280 | 0x80070000;
              }
              v281 = dwBytes[0];
              if ( v8 >= 0 )
              {
                v8 = -2147467259;
              }
              v776 = v8;
            }
            v282 = (void *)v781;
            v784 = (LPVOID)v781;
            if ( v8 == -805306333 )
            {
              v8 = -2147024774;
              v117 = (DirectUI *)ullAugend;
              v283 = (void *)v791;
LABEL_310:
              v776 = v8;
              v786 = v283;
              goto LABEL_273;
            }
            v289 = ullAugend;
            v290 = v10;
            v287 = (void *)v791;
            v117 = (DirectUI *)ullAugend;
            v786 = (LPVOID)v791;
            v288 = v9;
            v286 = v6;
            if ( v8 < 0 )
            {
              goto LABEL_273;
            }
LABEL_315:
            v803 = 0LL;
            v6 = v286;
            if ( v281 < 4 )
            {
              v8 = -805306306;
              v10 = v290;
              v784 = v282;
              v117 = (DirectUI *)v289;
LABEL_317:
              v9 = *(void **)&dwBytes[1];
LABEL_318:
              v776 = v8;
              v786 = v287;
              goto LABEL_273;
            }
            v9 = v288;
            v291 = *(unsigned int *)v788;
            Src = (char *)v788 + 4;
            v117 = (DirectUI *)v289;
            v794 = v291;
            if ( (char *)v788 + 4 < v788 )
            {
              v8 = -805306219;
              v784 = (LPVOID)v781;
              v10 = v290;
              goto LABEL_318;
            }
            v292 = (void *)v781;
            v10 = (void *)v843;
            v283 = v287;
            v786 = v287;
            v784 = (LPVOID)v781;
            if ( v281 - 4 < (unsigned int)v291 )
            {
              v8 = -805306306;
LABEL_322:
              v6 = (unsigned __int8 *)v793;
              v784 = (LPVOID)v781;
              goto LABEL_317;
            }
            pcchLength = v291;
            v778 = (UINT *)((char *)Src + v291);
            if ( (char *)Src + v291 < Src )
            {
              v8 = -805306219;
              goto LABEL_322;
            }
            if ( (unsigned int)v291 < 0xFFFFFFFC )
            {
              if ( v281 - ((_DWORD)v291 + 4) < 4 )
              {
LABEL_326:
                v8 = -805306306;
                goto LABEL_378;
              }
              v786 = v287;
              v784 = (LPVOID)v781;
              v293 = *v778;
              v294 = v778 + 1;
              v795[0] = *v778;
              if ( v778 + 1 < v778 )
              {
                goto LABEL_450;
              }
              puResult[0] = v291 + 8;
              if ( (int)v291 + 8 >= (unsigned int)(v291 + 4) )
              {
                if ( v281 - puResult[0] < (unsigned int)v293 )
                {
                  goto LABEL_326;
                }
                *(_QWORD *)uAugend = v293;
                v786 = v283;
                v784 = (LPVOID)v781;
                if ( (UINT *)((char *)v294 + (unsigned int)v293) < v294 )
                {
                  goto LABEL_450;
                }
                v295 = puResult[0];
                v296 = puResult[0] + v293;
                puResult[0] = v296;
                if ( v296 >= v295 )
                {
                  if ( v281 - v296 < 4 )
                  {
                    goto LABEL_326;
                  }
                  v297 = (unsigned __int64)v294 + *(_QWORD *)uAugend;
                  v786 = v283;
                  v784 = (LPVOID)v781;
                  v298 = *(UINT *)((char *)v294 + *(_QWORD *)uAugend);
                  dwBytes[0] = v298;
                  v781 = v297 + 4;
                  if ( v297 + 4 >= v297 )
                  {
                    v299 = puResult[0];
                    puResult[0] += 4;
                    if ( puResult[0] >= v299 )
                    {
                      v791 = (ULONGLONG)v292;
                      v287 = v283;
                      v799 = (ULONGLONG)v283;
                      ullAugend = (ULONGLONG)v788;
                      if ( v281 - puResult[0] < v298 )
                      {
                        goto LABEL_326;
                      }
                      v300 = puResult[0];
                      puResult[0] += v298;
                      if ( puResult[0] >= v300 )
                      {
                        v784 = (LPVOID)v791;
                        v788 = (LPVOID)ullAugend;
                        v786 = v283;
                        v802 = (unsigned __int64)v117;
                        v843 = (ULONGLONG)v6;
                        v793 = v9;
                        *(_QWORD *)&dwBytes[1] = v10;
                        if ( v281 != puResult[0] )
                        {
                          v788 = (LPVOID)ullAugend;
                          v8 = -805306306;
                          v784 = (LPVOID)v791;
                          goto LABEL_318;
                        }
                        if ( (unsigned int)v291 + v298 + v795[0] + 12LL != v281 )
                        {
                          v8 = -805306306;
LABEL_341:
                          v788 = (LPVOID)ullAugend;
                          v784 = (LPVOID)v791;
                          v279 = (void *)v799;
                          goto LABEL_342;
                        }
                        v301 = GetProcessHeap();
                        v302 = HeapAlloc(v301, 8u, 0x30uLL);
                        v845 = (SIZE_T)v302;
                        if ( !v302 )
                        {
                          v8 = -805306345;
                          goto LABEL_341;
                        }
                        v303 = 0;
                        if ( Src )
                        {
                          *v302 = v794;
                          v304 = GetProcessHeap();
                          v305 = HeapAlloc(v304, 8u, pcchLength);
                          if ( !v305 )
                          {
                            goto LABEL_355;
                          }
                          *(_QWORD *)(v845 + 8) = v305;
                          memcpy_0(v305, Src, pcchLength);
                          v302 = (_DWORD *)v845;
                          v306 = v781;
                        }
                        else
                        {
                          v306 = v781;
                          *v302 = 0;
                          v781 = v306;
                          *((_QWORD *)v302 + 1) = 0LL;
                        }
                        v802 = (unsigned __int64)v117;
                        v843 = (ULONGLONG)v6;
                        v793 = v9;
                        *(_QWORD *)&dwBytes[1] = v10;
                        v845 = (SIZE_T)v302;
                        if ( v778 == (UINT *)-4LL )
                        {
                          v310 = v784;
                          v311 = v786;
                          v309 = v788;
                          v302[4] = 0;
                          *((_QWORD *)v302 + 3) = 0LL;
LABEL_353:
                          if ( v306 )
                          {
                            v312 = dwBytes[0];
                            v302[8] = dwBytes[0];
                            v313 = v312;
                            pcchLength = v312;
                            v314 = GetProcessHeap();
                            v315 = HeapAlloc(v314, 8u, v313);
                            if ( !v315 )
                            {
                              goto LABEL_355;
                            }
                            *(_QWORD *)(v845 + 40) = v315;
                            v303 = 0;
                            memcpy_0(v315, (const void *)v781, pcchLength);
                            v309 = v788;
                            v310 = v784;
                            v311 = v786;
                            v302 = (_DWORD *)v845;
                            *(_QWORD *)&dwBytes[1] = v10;
                            v793 = v9;
                            v843 = (ULONGLONG)v6;
                            v802 = (unsigned __int64)v117;
                          }
                          else
                          {
                            v302[8] = 0;
                            *((_QWORD *)v302 + 5) = 0LL;
                          }
                          v803 = v302;
                          goto LABEL_365;
                        }
                        v302[4] = v795[0];
                        v307 = GetProcessHeap();
                        v308 = HeapAlloc(v307, 8u, *(SIZE_T *)uAugend);
                        if ( v308 )
                        {
                          *(_QWORD *)(v845 + 24) = v308;
                          v303 = 0;
                          memcpy_0(v308, v778 + 1, *(size_t *)uAugend);
                          v302 = (_DWORD *)v845;
                          v306 = v781;
                          v309 = v788;
                          v310 = v784;
                          v311 = v786;
                          *(_QWORD *)&dwBytes[1] = v10;
                          v793 = v9;
                          v843 = (ULONGLONG)v6;
                          v802 = (unsigned __int64)v117;
                          goto LABEL_353;
                        }
LABEL_355:
                        v303 = -1073741801;
                        v316 = v845;
                        pcchLength = *(_QWORD *)(v845 + 8);
                        if ( pcchLength )
                        {
                          v317 = GetProcessHeap();
                          HeapFree(v317, 0, (LPVOID)pcchLength);
                          v316 = v845;
                          *(_QWORD *)(v845 + 8) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v316 + 24);
                        if ( pcchLength )
                        {
                          v318 = GetProcessHeap();
                          HeapFree(v318, 0, (LPVOID)pcchLength);
                          v316 = v845;
                          *(_QWORD *)(v845 + 24) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v316 + 40);
                        if ( pcchLength )
                        {
                          v319 = GetProcessHeap();
                          HeapFree(v319, 0, (LPVOID)pcchLength);
                          *(_QWORD *)(v845 + 40) = 0LL;
                        }
                        v320 = GetProcessHeap();
                        HeapFree(v320, 0, (LPVOID)v845);
                        v310 = v784;
                        v311 = v786;
                        v309 = v788;
                        v302 = v803;
LABEL_365:
                        ullAugend = (ULONGLONG)v311;
                        Src = v117;
                        v799 = (ULONGLONG)v9;
                        v813 = (ULONGLONG)v310;
                        Size = (SIZE_T)v309;
                        v321 = 0LL;
                        puResult[0] = v303;
                        if ( v303 < 0 )
                        {
                          v798 = 0LL;
                          v788 = v309;
                          v784 = v310;
                          *(_QWORD *)&dwBytes[1] = v10;
                          v793 = v9;
                          v843 = (ULONGLONG)v6;
                          v802 = (unsigned __int64)v117;
                          v786 = v311;
                          if ( v302 )
                          {
                            v322 = v803;
                            v323 = (void *)*((_QWORD *)v803 + 1);
                            if ( v323 )
                            {
                              v324 = GetProcessHeap();
                              HeapFree(v324, 0, v323);
                              v322[1] = 0LL;
                            }
                            v325 = (void *)v322[3];
                            if ( v325 )
                            {
                              v326 = GetProcessHeap();
                              HeapFree(v326, 0, v325);
                              v322[3] = 0LL;
                            }
                            v327 = (void *)v322[5];
                            if ( v327 )
                            {
                              v328 = GetProcessHeap();
                              HeapFree(v328, 0, v327);
                              v322[5] = 0LL;
                            }
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v322);
                            v321 = 0LL;
                            v117 = (DirectUI *)Src;
                            v303 = puResult[0];
                            v788 = (LPVOID)Size;
                            v784 = (LPVOID)v813;
                            v798 = 0LL;
                            v9 = (void *)v799;
                            v786 = (LPVOID)ullAugend;
                            *(_QWORD *)&dwBytes[1] = v10;
                            v793 = (LPVOID)v799;
                            v843 = (ULONGLONG)v6;
                            v802 = (unsigned __int64)Src;
                          }
                        }
                        else
                        {
                          v321 = v302;
                          v798 = v302;
                        }
                        v8 = v303 | 0x10000000;
                        v776 = v8;
                        if ( v8 >= 0 )
                        {
                          if ( !v321 || (Size = *((_QWORD *)v321 + 1)) == 0 || !*v321 )
                          {
                            v8 = -805306355;
                            goto LABEL_378;
                          }
                          v791 = *v321 - 8LL;
                          v330 = v791;
                          v332 = DirectUI::HAlloc((DirectUI *)v791);
                          v799 = (ULONGLONG)v332;
                          if ( !v332 )
                          {
LABEL_404:
                            v844 = 0LL;
                            v8 = -805306367;
                            goto LABEL_378;
                          }
                          v333 = Size;
                          v334 = v798;
                          v335 = (size_t)v332;
                          pcchLength = v330 & 7;
                          LOBYTE(v331) = 0;
                          v789 = 0;
                          v844 = 0x7F1137FAB69605ELL;
                          v781 = Size;
                          v803 = v332;
                          if ( (v330 & 7) != 0 )
                          {
                            v779 = 0;
                            v336 = 0;
                            v337 = 0;
                            v338 = (unsigned __int8 *)v781;
                            uAugend[0] = 56;
                            do
                            {
                              v339 = *v338++;
                              dwBytes[0] = v339;
                              v340 = uAugend[0];
                              if ( (unsigned int)v779 >= 4 )
                              {
                                dwBytes[0] <<= SLOBYTE(uAugend[0]);
                                v337 |= dwBytes[0];
                              }
                              else
                              {
                                dwBytes[0] <<= LOBYTE(uAugend[0]) - 32;
                                v336 |= dwBytes[0];
                                v340 = uAugend[0];
                              }
                              ++v779;
                              uAugend[0] = v340 - 8;
                            }
                            while ( v779 < (int)pcchLength );
                            v794 = v337;
                            v341 = v337;
                            v804[0] = v336;
                            v332 = (_DWORD *)v799;
                            v342 = v336 ^ 0x92F65A5;
                            v343 = v341 ^ 0x699A899C;
                            v781 = (ULONGLONG)v338;
                            v331 = 0LL;
                            v344 = 0;
                            v345 = v342;
                            v346 = pcchLength;
                            puResult[0] = 0;
                            v347 = (_BYTE *)v799;
                            dwBytes[0] = v343;
                            *(_QWORD *)&dwBytes[1] = v10;
                            v793 = v9;
                            v843 = (ULONGLONG)v6;
                            v802 = (unsigned __int64)v117;
                            do
                            {
                              pcchLength = (size_t)(v347 + 1);
                              if ( v344 >= 4 )
                              {
                                v343 = __ROL4__(v343, 8);
                                v348 = v343;
                              }
                              else
                              {
                                v345 = __ROL4__(v345, 8);
                                v348 = v345;
                              }
                              *v347 = v348;
                              ++v344;
                              v347 = (_BYTE *)pcchLength;
                            }
                            while ( v344 < (int)v346 );
                            v335 = pcchLength;
                            v334 = v798;
                            v803 = (LPVOID)pcchLength;
                            if ( v346 > 4 )
                            {
                              v335 = (size_t)v803;
                              dwBytes[0] = dwBytes[0] >> (8 * (8 - v346)) << (8 * (8 - v346));
LABEL_395:
                              v333 = v781;
                              goto LABEL_396;
                            }
                            dwBytes[0] = 0;
                            if ( v346 >= 4 )
                            {
                              goto LABEL_395;
                            }
                            v333 = v781;
                            v342 = v342 >> (8 * (4 - v346)) << (8 * (4 - v346));
                            v335 = (size_t)v803;
                          }
                          else
                          {
                            v342 = 0;
                            v804[0] = 0;
                            v794 = -1;
                            dwBytes[0] = 0;
                          }
LABEL_396:
                          pcchLength = v791 >> 3;
                          if ( v791 >> 3 )
                          {
                            v349 = (_BYTE *)(v335 + 7);
                            v350 = dwBytes[0];
                            v351 = (unsigned __int8 *)(v333 + 2);
                            v352 = v794;
                            v353 = pcchLength;
                            v354 = HIDWORD(v844);
                            uAugend[0] = WORD2(v844);
                            puResult[0] = HIDWORD(v844) ^ 0xAB69605E;
                            LODWORD(v331) = v804[0];
                            v355 = HIDWORD(v844) ^ 0xAB69605E;
                            v795[0] = WORD1(v844);
                            do
                            {
                              v356 = *(v351 - 1) | (*(v351 - 2) << 8);
                              v357 = v351[2] << 8;
                              v358 = *v351;
                              v351 += 8;
                              v359 = *(v351 - 7) | ((v358 | (v356 << 8)) << 8);
                              v360 = v359 ^ v342;
                              v361 = *(v351 - 3) | ((*(v351 - 4) | ((*(v351 - 5) | v357) << 8)) << 8);
                              v362 = v355 ^ v360 ^ v361 ^ v350;
                              v363 = (__ROL4__(v362, 10) + uAugend[0] * __ROL4__(v362 + 1419157410, 5)) ^ v360;
                              v364 = (WORD1(v844) * __ROR4__(v354 + v363, 9) - __ROL4__(v363, 2)) ^ v362;
                              v365 = (24670 * (v364 - uAugend[0]) - (v364 >> 13)) ^ v363;
                              v366 = (HIWORD(v844) * __ROL4__(WORD1(v844) ^ v365, 6) - __ROL4__(v365, 2)) ^ v364;
                              v367 = (v354 - (v366 ^ 0xAB69605E)) ^ v365;
                              v368 = (v795[0] * (uAugend[0] ^ v367)) ^ __ROR4__(v367, 6) ^ v366;
                              v369 = (__ROL4__(v368, 2) + 24670 * __ROR4__(v354 + v368, 15)) ^ v367;
                              v370 = (HIWORD(v844) * __ROR4__(v369 + 1419157410, 14) - __ROL4__(v369, 8)) ^ v368;
                              v371 = __ROR4__(v370, 10) ^ (uAugend[0] * __ROR4__(v370 ^ 0xAB69605E, 12)) ^ v369;
                              v372 = (v371 >> 10) ^ (WORD1(v844) * (HIWORD(v844) ^ v371)) ^ v370;
                              v373 = (HIWORD(v844) * (__ROR4__(~v372, 5) + 24670)) ^ v371;
                              v374 = (v373 - HIWORD(v844)) ^ 0xAB69605E ^ v372;
                              v375 = ((v374 >> 2) + uAugend[0] * __ROL4__(HIWORD(v844) ^ v374, 2)) ^ v373;
                              v376 = (__ROL4__(v375, 7) + WORD1(v844) * __ROR4__(v375 - v354, 6)) ^ v374;
                              v377 = (24670 * (uAugend[0] ^ v376) + __ROR4__(v376, 9)) ^ v375;
                              v378 = (__ROL4__(v377, 7) + HIWORD(v844) * __ROL4__(WORD1(v844) ^ v377, 5)) ^ v376;
                              v379 = v355 ^ v378 ^ v377;
                              v380 = (uAugend[0] * (__ROR4__(v379, 3) - WORD1(v844))) ^ v378;
                              v381 = (24670 * __ROR4__(v380 - v354, 1) - __ROR4__(v380, 6)) ^ v379;
                              v382 = (__ROL4__(v381, 14) + HIWORD(v844) * __ROL4__(v381 - 1419157410, 3)) ^ v380;
                              v383 = (uAugend[0] * __ROL4__(v382 - 1419157410, 15) - __ROR4__(v382, 14)) ^ v381;
                              v384 = (v383 >> 3) ^ (WORD1(v844) * (v383 ^ 0x605E)) ^ v382;
                              v385 = v384 ^ v354;
                              v386 = v384;
                              v387 = v352 ^ v384;
                              v352 = v361;
                              v388 = (unsigned int)v331 ^ __ROL4__(v386, 2) ^ (24670 * __ROL4__(v385, 4));
                              v331 = (void *)v359;
                              v389 = v388 ^ v383;
                              *(v349 - 4) = v389;
                              *v349 = v387;
                              v349 += 8;
                              v390 = __ROR4__(v389, 8);
                              *(v349 - 13) = v390;
                              v391 = __ROR4__(v387, 8);
                              *(v349 - 9) = v391;
                              v392 = __ROR4__(v390, 8);
                              *(v349 - 14) = v392;
                              v393 = __ROR4__(v391, 8);
                              *(v349 - 10) = v393;
                              v394 = __ROR4__(v392, 8);
                              v395 = __ROR4__(v393, 8);
                              *(v349 - 15) = v394;
                              *(v349 - 11) = v395;
                              v350 = __ROR4__(v395, 8);
                              v342 = __ROR4__(v394, 8);
                              --v353;
                            }
                            while ( v353 );
                            LOBYTE(v331) = v789;
                            v9 = v793;
                            v10 = *(void **)&dwBytes[1];
                            v6 = (unsigned __int8 *)v843;
                            v117 = (DirectUI *)v802;
                            v334 = v798;
                            v332 = (_DWORD *)v799;
                          }
                          for ( j = 0LL; j < v791; ++j )
                          {
                            LOBYTE(v331) = *((_BYTE *)v332 + j) ^ (unsigned __int8)v331;
                          }
                          v793 = v786;
                          v781 = (ULONGLONG)v784;
                          v843 = (ULONGLONG)v117;
                          v780 = v788;
                          v798 = v334;
                          if ( (unsigned __int8)v331 != *(_QWORD *)(v791 + Size) )
                          {
                            DirectUI::HFree((DirectUI *)v332, v331);
                            goto LABEL_404;
                          }
                          *(_QWORD *)v804 = v332;
                          uAugend[0] = 0;
                          if ( (unsigned int)v791 < 4 )
                          {
                            v397 = STATUS_DATA_ERROR;
                            v784 = (LPVOID)v781;
                            v786 = v793;
                            v844 = (ULONGLONG)v332;
                            v798 = v334;
LABEL_449:
                            v8 = v397 | 0x10000000;
                            goto LABEL_378;
                          }
                          v794 = *v332;
                          v397 = RtlULongLongAdd((ULONGLONG)v332, 4uLL, (ULONGLONG *)v804);
                          v784 = (LPVOID)v781;
                          v844 = v398;
                          v798 = v399;
                          v788 = v780;
                          v786 = v793;
                          if ( v397 < 0 )
                          {
                            goto LABEL_449;
                          }
                          v397 = RtlUIntAdd(0, 4u, uAugend);
                          v786 = v793;
                          v844 = v402;
                          v798 = v400;
                          v788 = v401;
                          v784 = (LPVOID)v781;
                          if ( v397 < 0 )
                          {
                            goto LABEL_449;
                          }
                          if ( (unsigned int)(v791 - uAugend[0]) < 4 )
                          {
                            v788 = v401;
                            v784 = (LPVOID)v781;
LABEL_414:
                            v397 = STATUS_DATA_ERROR;
                            v786 = v793;
                            v798 = v400;
                            v844 = v402;
                            goto LABEL_449;
                          }
                          dwBytes[0] = **(_DWORD **)v804;
                          v397 = RtlULongLongAdd(*(ULONGLONG *)v804, 4uLL, (ULONGLONG *)v804);
                          v844 = v403;
                          v784 = (LPVOID)v781;
                          v786 = v793;
                          v798 = v404;
                          v788 = v405;
                          if ( v397 < 0 )
                          {
                            goto LABEL_449;
                          }
                          v397 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                          v786 = v793;
                          v844 = v402;
                          v798 = v400;
                          v788 = v406;
                          v784 = (LPVOID)v781;
                          if ( v397 < 0 )
                          {
                            goto LABEL_449;
                          }
                          if ( (unsigned int)(v791 - uAugend[0]) < dwBytes[0] )
                          {
                            v788 = v406;
                            v784 = (LPVOID)v781;
LABEL_419:
                            v117 = (DirectUI *)v843;
                            goto LABEL_414;
                          }
                          v397 = RtlUIntAdd(uAugend[0], dwBytes[0], uAugend);
                          v117 = (DirectUI *)v843;
                          v786 = v793;
                          v844 = v402;
                          v798 = v400;
                          v788 = v407;
                          v784 = (LPVOID)v781;
                          if ( v397 < 0 )
                          {
                            goto LABEL_449;
                          }
                          if ( (unsigned int)v791 + v402 < (unsigned __int64)dwBytes[0] + *(_QWORD *)v804
                            || v402 + (unsigned int)v791 - *(_QWORD *)v804 - dwBytes[0] >= 8 )
                          {
                            v788 = v780;
                            v784 = (LPVOID)v781;
                            goto LABEL_419;
                          }
                          v117 = (DirectUI *)v843;
                          v397 = 0;
                          v788 = v780;
                          v786 = v793;
                          v792 = 0LL;
                          v795[0] = 0;
                          v844 = v402;
                          v798 = v400;
                          v784 = (LPVOID)v781;
                          v802 = v843;
                          if ( *(_QWORD *)v804 )
                          {
                            v791 = *(_QWORD *)v804;
                            v397 = RtlULongLongAdd(*(ULONGLONG *)v804, dwBytes[0], (ULONGLONG *)uAugend);
                            v802 = v843;
                            v786 = v793;
                            v844 = v409;
                            v798 = v408;
                            v788 = v780;
                            v784 = (LPVOID)v781;
                            if ( v397 < 0 )
                            {
LABEL_448:
                              v117 = (DirectUI *)v802;
                              goto LABEL_449;
                            }
                            v117 = (DirectUI *)v843;
                            v786 = v793;
                            v844 = v409;
                            v798 = v408;
                            v788 = v780;
                            v784 = (LPVOID)v781;
                            v802 = v843;
                            if ( v791 < *(_QWORD *)uAugend )
                            {
                              v788 = v780;
                              v410 = v408;
                              v844 = v409;
                              v411 = v781;
                              v412 = (ULONGLONG)v780;
                              v798 = v410;
                              v413 = (SIZE_T)v793;
                              v786 = v793;
                              v414 = v791;
                              v784 = (LPVOID)v781;
                              v802 = v843;
                              while ( 1 )
                              {
                                v781 = (ULONGLONG)v410;
                                Size = v413;
                                *(_QWORD *)&dwBytes[1] = v411;
                                ullAugend = v844;
                                v843 = v412;
                                v397 = RtlULongLongAdd(v414, 4uLL, &v799);
                                if ( v397 < 0 )
                                {
                                  goto LABEL_448;
                                }
                                if ( v799 > *(_QWORD *)uAugend )
                                {
                                  goto LABEL_435;
                                }
                                v397 = RtlUIntAdd(4u, *v415, puResult);
                                if ( v397 < 0 )
                                {
                                  goto LABEL_449;
                                }
                                v397 = RtlULongLongAdd(v791, puResult[0], &v813);
                                v798 = v416;
                                v788 = v417;
                                v784 = v418;
                                v844 = ullAugend;
                                v802 = (unsigned __int64)v117;
                                v786 = (LPVOID)Size;
                                if ( v397 < 0 )
                                {
                                  goto LABEL_448;
                                }
                                v414 = v813;
                                v419 = *(_QWORD *)uAugend;
                                v791 = v813;
                                v786 = (LPVOID)Size;
                                v844 = ullAugend;
                                if ( v813 > *(_QWORD *)uAugend )
                                {
                                  v397 = STATUS_INVALID_PARAMETER;
                                  v788 = (LPVOID)v843;
                                  v784 = *(LPVOID *)&dwBytes[1];
                                  v798 = (LPVOID)v781;
                                  goto LABEL_449;
                                }
                                ++v795[0];
                                v413 = Size;
                                v410 = (void *)v781;
                                v412 = v843;
                                v411 = *(_QWORD *)&dwBytes[1];
                                v798 = (LPVOID)v781;
                                v788 = (LPVOID)v843;
                                v784 = *(LPVOID *)&dwBytes[1];
                                v802 = (unsigned __int64)v117;
                                if ( v813 >= *(_QWORD *)uAugend )
                                {
                                  v844 = ullAugend;
                                  v798 = (LPVOID)v781;
                                  v788 = (LPVOID)v843;
                                  v784 = *(LPVOID *)&dwBytes[1];
                                  v802 = (unsigned __int64)v117;
                                  v786 = (LPVOID)Size;
                                  goto LABEL_437;
                                }
                              }
                            }
                            v414 = v791;
                            v419 = *(_QWORD *)uAugend;
LABEL_437:
                            if ( v414 != v419 )
                            {
LABEL_435:
                              v397 = STATUS_INVALID_PARAMETER;
                              goto LABEL_449;
                            }
                          }
                          v420 = dwBytes[0];
                          if ( dwBytes[0] )
                          {
                            v421 = GetProcessHeap();
                            v397 = 0;
                            v792 = (ULONGLONG)HeapAlloc(v421, 8u, dwBytes[0]);
                            v422 = (void *)v792;
                            if ( !v792 )
                            {
                              v397 = STATUS_NO_MEMORY;
                              goto LABEL_449;
                            }
                            v420 = dwBytes[0];
                          }
                          else
                          {
                            v422 = (void *)v792;
                          }
                          if ( *(_QWORD *)v804 )
                          {
                            memcpy_0(v422, *(const void **)v804, v420);
                          }
                          v818[1] = v792;
                          LODWORD(v818[0]) = v795[0];
                          v117 = (DirectUI *)v802;
                          if ( v794 != v795[0] )
                          {
                            v397 = STATUS_DATA_ERROR;
                          }
                          goto LABEL_449;
                        }
LABEL_273:
                        if ( !v117 )
                        {
LABEL_275:
                          v262 = v784;
                          if ( v784 )
                          {
                            pcchLength = *((_QWORD *)v784 + 1);
                            if ( pcchLength )
                            {
                              v263 = GetProcessHeap();
                              HeapFree(v263, 0, (LPVOID)pcchLength);
                              v262[1] = 0LL;
                            }
                            pcchLength = v262[3];
                            if ( pcchLength )
                            {
                              v264 = GetProcessHeap();
                              HeapFree(v264, 0, (LPVOID)pcchLength);
                              v262[3] = 0LL;
                            }
                            pcchLength = v262[5];
                            if ( pcchLength )
                            {
                              v265 = GetProcessHeap();
                              HeapFree(v265, 0, (LPVOID)pcchLength);
                              v262[5] = 0LL;
                            }
                            v266 = GetProcessHeap();
                            HeapFree(v266, 0, v262);
                          }
                          v267 = v786;
                          if ( v786 )
                          {
                            v268 = GetProcessHeap();
                            HeapFree(v268, 0, v267);
                          }
                          v269 = v788;
                          if ( v788 )
                          {
                            v270 = GetProcessHeap();
                            HeapFree(v270, 0, v269);
                          }
                          v271 = v798;
                          if ( v798 )
                          {
                            pcchLength = *((_QWORD *)v798 + 1);
                            if ( pcchLength )
                            {
                              v272 = GetProcessHeap();
                              HeapFree(v272, 0, (LPVOID)pcchLength);
                              v271[1] = 0LL;
                            }
                            pcchLength = v271[3];
                            if ( pcchLength )
                            {
                              v273 = GetProcessHeap();
                              HeapFree(v273, 0, (LPVOID)pcchLength);
                              v271[3] = 0LL;
                            }
                            pcchLength = v271[5];
                            if ( pcchLength )
                            {
                              v274 = GetProcessHeap();
                              HeapFree(v274, 0, (LPVOID)pcchLength);
                              v271[5] = 0LL;
                            }
                            v275 = GetProcessHeap();
                            HeapFree(v275, 0, v271);
                          }
                          v276 = (void *)v844;
                          if ( v844 )
                          {
                            v277 = GetProcessHeap();
                            HeapFree(v277, 0, v276);
                          }
                          if ( v8 < 0 )
                          {
                            goto LABEL_28;
                          }
                          if ( !LODWORD(v818[0]) )
                          {
                            goto LABEL_299;
                          }
                          if ( !v818[1] )
                          {
                            goto LABEL_456;
                          }
                          v423 = (_DWORD *)v818[1];
                          pcchLength = v818[1];
                          v776 = RtlULongLongAdd(v818[1], 4uLL, &pcchLength);
                          v8 = v776;
                          if ( v776 < 0 )
                          {
                            goto LABEL_28;
                          }
                          v425 = (int *)pcchLength;
                          if ( !*v423 )
                          {
                            v425 = 0LL;
                          }
                          if ( *v423 == (_DWORD)v424 )
                          {
                            v8 = *v425;
                            v776 = *v425;
                            if ( *v425 == -805306333 )
                            {
                              v795[0] = -2147024774;
                            }
                            else
                            {
                              v795[0] = *v425;
                              if ( v8 != -2147024774 )
                              {
                                v795[0] = v8;
                                if ( v8 < 0 )
                                {
                                  goto LABEL_28;
                                }
                              }
                            }
                            if ( LODWORD(v818[0]) != 6 )
                            {
LABEL_299:
                              v8 = -1073425151;
                              goto LABEL_27;
                            }
                            if ( v818[1] )
                            {
                              v426 = v818[1];
                              v781 = v818[1];
                              while ( 1 )
                              {
                                v776 = RtlULongLongAdd(v426, v424, &v781);
                                v8 = v776;
                                if ( v776 < 0 )
                                {
                                  goto LABEL_28;
                                }
                                v776 = RtlULongLongAdd(v781, v427, &v781);
                                v8 = v776;
                                if ( v776 < 0 )
                                {
                                  goto LABEL_28;
                                }
                                v426 = v781;
                                if ( v428 != -1 )
                                {
                                  v776 = RtlULongLongAdd(v781, v424, &v781);
                                  v8 = v776;
                                  if ( v776 < 0 )
                                  {
                                    goto LABEL_28;
                                  }
                                  v431 = (size_t *)v781;
                                  if ( !v429 )
                                  {
                                    v431 = 0LL;
                                  }
                                  if ( v429 != 8 )
                                  {
                                    goto LABEL_71;
                                  }
                                  pcchLength = *v431;
                                  if ( !v818[1] )
                                  {
                                    break;
                                  }
                                  v432 = v818[1];
                                  v781 = v818[1];
                                  while ( 1 )
                                  {
                                    v776 = RtlULongLongAdd(v432, v430, &v781);
                                    v8 = v776;
                                    if ( v776 < 0 )
                                    {
                                      goto LABEL_28;
                                    }
                                    v776 = RtlULongLongAdd(v781, v433, &v781);
                                    v8 = v776;
                                    if ( v776 < 0 )
                                    {
                                      goto LABEL_28;
                                    }
                                    v432 = v781;
                                    if ( (unsigned int)(v434 + 1) >= 2 )
                                    {
                                      v776 = RtlULongLongAdd(v781, v430, &v781);
                                      v8 = v776;
                                      if ( v776 < 0 )
                                      {
                                        goto LABEL_28;
                                      }
                                      v437 = (UINT *)v781;
                                      if ( !v435 )
                                      {
                                        v437 = 0LL;
                                      }
                                      if ( v435 != (_DWORD)v436 )
                                      {
                                        goto LABEL_71;
                                      }
                                      v794 = *v437;
                                      if ( !v818[1] )
                                      {
                                        goto LABEL_456;
                                      }
                                      v438 = v818[1];
                                      v781 = v818[1];
                                      while ( 1 )
                                      {
                                        v776 = RtlULongLongAdd(v438, v436, &v781);
                                        v8 = v776;
                                        if ( v776 < 0 )
                                        {
                                          goto LABEL_28;
                                        }
                                        v776 = RtlULongLongAdd(v781, v439, &v781);
                                        v8 = v776;
                                        if ( v776 < 0 )
                                        {
                                          goto LABEL_28;
                                        }
                                        v438 = v781;
                                        if ( (unsigned int)(v440 + 1) >= 3 )
                                        {
                                          v776 = RtlULongLongAdd(v781, 4uLL, &v781);
                                          v8 = v776;
                                          if ( v776 < 0 )
                                          {
                                            goto LABEL_28;
                                          }
                                          v442 = v781;
                                          if ( !v441 )
                                          {
                                            v442 = 0LL;
                                          }
                                          v799 = v442;
                                          if ( v818[1] )
                                          {
                                            v443 = v818[1];
                                            v781 = v818[1];
                                            while ( 1 )
                                            {
                                              v776 = RtlULongLongAdd(v443, 4uLL, &v781);
                                              v8 = v776;
                                              if ( v776 < 0 )
                                              {
                                                goto LABEL_28;
                                              }
                                              v776 = RtlULongLongAdd(v781, v444, &v781);
                                              v8 = v776;
                                              if ( v776 < 0 )
                                              {
                                                goto LABEL_28;
                                              }
                                              v443 = v781;
                                              if ( (unsigned int)(v445 + 1) >= 4 )
                                              {
                                                v776 = RtlULongLongAdd(v781, 4uLL, &v781);
                                                v8 = v776;
                                                if ( v776 < 0 )
                                                {
                                                  goto LABEL_28;
                                                }
                                                v447 = (UINT *)v781;
                                                if ( !v446 )
                                                {
                                                  v447 = 0LL;
                                                }
                                                if ( v446 != 4 )
                                                {
                                                  goto LABEL_71;
                                                }
                                                dwBytes[0] = *v447;
                                                if ( !v818[1] )
                                                {
                                                  goto LABEL_456;
                                                }
                                                v448 = (UINT *)v818[1];
                                                v781 = v818[1];
                                                do
                                                {
                                                  puResult[0] = *v448;
                                                  v8 = RtlULongLongAdd((ULONGLONG)v448, 4uLL, &v781);
                                                  v776 = v8;
                                                  if ( v8 < 0
                                                    || (v8 = RtlULongLongAdd(v781, puResult[0], &v781), v776 = v8, v8 < 0) )
                                                  {
                                                    LODWORD(v6) = 0;
                                                    goto LABEL_29;
                                                  }
                                                  v448 = (UINT *)v781;
                                                }
                                                while ( (unsigned int)(v449 + 1) < 5 );
                                                v450 = RtlULongLongAdd(v781, 4uLL, &v781);
                                                v776 = v450;
                                                v8 = v450;
                                                if ( v450 < 0 )
                                                {
                                                  v776 = v450;
                                                  goto LABEL_511;
                                                }
                                                v453 = (UINT *)v781;
                                                if ( !v451 )
                                                {
                                                  v453 = 0LL;
                                                }
                                                if ( v451 != 4 )
                                                {
                                                  v8 = -1073741789;
                                                  v776 = -1073741789;
                                                  goto LABEL_511;
                                                }
                                                if ( v805 == pcchLength )
                                                {
                                                  v782 = *v453;
                                                  v824 = v794;
                                                  if ( dwBytes[0] > 4 || (unsigned int)v452 > 4 )
                                                  {
                                                    v8 = -2147024774;
                                                    goto LABEL_27;
                                                  }
                                                  memcpy_0(v6, (const void *)v799, v452);
                                                  LODWORD(v6) = v782;
                                                  if ( v795[0] )
                                                  {
                                                    v8 = v795[0];
                                                    v776 = v795[0];
                                                  }
                                                  goto LABEL_29;
                                                }
                                                goto LABEL_299;
                                              }
                                            }
                                          }
                                          goto LABEL_456;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_456:
                            v8 = -1073741811;
                            goto LABEL_27;
                          }
LABEL_71:
                          v8 = -1073741789;
                          goto LABEL_27;
                        }
LABEL_274:
                        v261 = GetProcessHeap();
                        HeapFree(v261, 0, v117);
                        goto LABEL_275;
                      }
                    }
                    goto LABEL_451;
                  }
LABEL_450:
                  v8 = -805306219;
                  goto LABEL_378;
                }
              }
            }
LABEL_451:
            v8 = -805306219;
            v784 = v292;
            goto LABEL_310;
          }
          v197 = puResult[0];
          *v194 = ullAugend;
          uAugend[0] = v197;
          v198 = GetProcessHeap();
          v199 = HeapAlloc(v198, 8u, (unsigned int)ullAugend);
          if ( v199 )
          {
            v201 = v843;
            *(_QWORD *)(v843 + 8) = v199;
            v202 = *(void **)(v201 + 8);
            v843 = v201;
            memcpy_0(v202, Src, (unsigned int)ullAugend);
            puResult[0] = v197;
            v203 = v843;
            v791 = (ULONGLONG)v117;
            *(_DWORD *)(v843 + 16) = 160;
            v204 = GetProcessHeap();
            v205 = HeapAlloc(v204, 8u, 0xA0uLL);
            if ( !v205 )
            {
LABEL_207:
              v195 = -1073741801;
              v209 = v843;
              pcchLength = *(_QWORD *)(v843 + 8);
              if ( pcchLength )
              {
                v210 = GetProcessHeap();
                HeapFree(v210, 0, (LPVOID)pcchLength);
                v209 = v843;
                *(_QWORD *)(v843 + 8) = 0LL;
              }
              pcchLength = *(_QWORD *)(v209 + 24);
              if ( pcchLength )
              {
                v211 = GetProcessHeap();
                HeapFree(v211, 0, (LPVOID)pcchLength);
                v209 = v843;
                *(_QWORD *)(v843 + 24) = 0LL;
              }
              pcchLength = *(_QWORD *)(v209 + 40);
              if ( pcchLength )
              {
                v212 = GetProcessHeap();
                HeapFree(v212, 0, (LPVOID)pcchLength);
                *(_QWORD *)(v843 + 40) = 0LL;
              }
              v213 = GetProcessHeap();
              HeapFree(v213, 0, (LPVOID)v843);
              v196 = (void *)v781;
              goto LABEL_215;
            }
            *(_QWORD *)(v203 + 24) = v205;
            v206 = *(_OWORD **)(v203 + 24);
            uAugend[0] = puResult[0];
            *v206 = xmmword_180824A80[0];
            v206[1] = xmmword_180824A80[1];
            v206[2] = xmmword_180824A80[2];
            v206[3] = xmmword_180824A80[3];
            v206[4] = xmmword_180824A80[4];
            v206[5] = xmmword_180824A80[5];
            v206[6] = xmmword_180824A80[6];
            v206[7] = xmmword_180824A80[7];
            v206[8] = xmmword_180824A80[8];
            v206[9] = xmmword_180824A80[9];
            *(_DWORD *)(v203 + 32) = 8;
            v207 = GetProcessHeap();
            v208 = HeapAlloc(v207, 8u, 8uLL);
            if ( v208 )
            {
              *(_QWORD *)(v203 + 40) = v208;
              v214 = v843;
              v195 = 0;
              **(_QWORD **)(v843 + 40) = qword_180824B28;
              v196 = (void *)v214;
              v781 = 0LL;
              goto LABEL_215;
            }
            v200 = puResult[0];
            v117 = (DirectUI *)v791;
            v843 = v203;
          }
          else
          {
            v200 = v197;
          }
          uAugend[0] = v200;
          goto LABEL_207;
        }
        v105 = (UINT *)lpMem;
        ullAugend = (ULONGLONG)lpMem;
        v795[0] = 0;
        if ( v98 )
        {
          do
          {
            v776 = RtlUIntAdd(4u, *v105, puResult);
            v8 = v776;
            if ( v776 < 0 )
            {
              goto LABEL_28;
            }
            v776 = RtlULongLongAdd(v106, puResult[0], &ullAugend);
            v8 = v776;
            if ( v776 < 0 )
            {
              goto LABEL_28;
            }
            v105 = (UINT *)ullAugend;
            ++v795[0];
          }
          while ( v795[0] < v107 );
          *(_QWORD *)&dwBytes[1] = v10;
          v97 = 4LL;
          v793 = v9;
          v843 = (ULONGLONG)v6;
        }
        v776 = RtlULongLongAdd((ULONGLONG)v105, v97, &v797);
        v8 = v776;
        if ( v776 < 0 )
        {
          goto LABEL_148;
        }
        if ( v108 + 2 <= (UINT *)((char *)lpMem + uAddend[1]) )
        {
          v109 = (_DWORD *)v797;
          *v108 = v104;
          *v109 = v104;
LABEL_136:
          ++uAddend[0];
          goto LABEL_149;
        }
LABEL_144:
        v8 = -1073741789;
LABEL_145:
        v776 = v8;
        goto LABEL_146;
      }
    }
    if ( v8 < 0 )
    {
      goto LABEL_28;
    }
    goto LABEL_133;
  }
  v807 = 0LL;
  v8 = -2147024882;
LABEL_860:
  v774 = v819;
LABEL_861:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v807);
  if ( v8 >= 0 )
  {
    if ( v774 == 4 )
    {
      v5 = *v828;
      goto LABEL_873;
    }
    goto LABEL_869;
  }
  if ( v8 != -805306316 )
  {
    if ( v8 == -805306139 || v8 == -1073425151 )
    {
      v814 = -1073418201;
      goto LABEL_873;
    }
    if ( v8 == -805306306 )
    {
      v814 = -1073418200;
      goto LABEL_873;
    }
    v814 = v8;
    if ( v8 != -2147024774 )
    {
      goto LABEL_873;
    }
LABEL_869:
    v814 = -1073418210;
    goto LABEL_873;
  }
  v814 = -1073418222;
LABEL_873:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v828);
  v4 = v814;
  if ( v814 >= 0 && v5 )
  {
    v3 = (int)v6;
    LOBYTE(v3) = (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPresentationSettings) == 0;
  }
LABEL_876:
  *v2 = v3;
  return v4;
}
