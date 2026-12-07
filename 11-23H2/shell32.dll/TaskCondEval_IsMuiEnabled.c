/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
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

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  size_t v2; // r14
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r12
  void *v6; // r13
  int v7; // esi
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // rax
  signed int v10; // r15d
  HANDLE v11; // rax
  _QWORD *v12; // rax
  int v13; // r10d
  unsigned int v14; // r11d
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  int v20; // edx
  unsigned int v21; // esi
  HANDLE v22; // rax
  _DWORD *v23; // rax
  size_t v24; // rdx
  unsigned int v25; // r8d
  unsigned int v26; // r10d
  unsigned int v27; // esi
  unsigned int v28; // r8d
  _DWORD *v29; // r9
  unsigned int v30; // r11d
  unsigned int v31; // r10d
  __int64 v32; // rcx
  _DWORD *v33; // rdx
  unsigned int i; // ecx
  unsigned int v35; // eax
  unsigned int v36; // r10d
  unsigned int j; // r8d
  unsigned int v38; // eax
  ULONGLONG v39; // rax
  unsigned int v40; // r10d
  unsigned int v41; // r11d
  __int64 v42; // r8
  unsigned int v43; // r8d
  _DWORD *v44; // rdx
  unsigned int v45; // esi
  void *v46; // rcx
  void *v47; // r9
  unsigned int v48; // eax
  void *v49; // r8
  void *v50; // rcx
  unsigned int v51; // r9d
  _DWORD *v52; // rdx
  unsigned int k; // r9d
  unsigned int v54; // eax
  unsigned int v55; // r10d
  unsigned int v56; // ecx
  _DWORD *v57; // rdx
  unsigned int v58; // ecx
  unsigned int v59; // eax
  unsigned __int8 *v60; // rsi
  unsigned int v61; // ecx
  unsigned int v62; // edx
  unsigned __int64 v63; // r15
  HANDLE v64; // rax
  char *v65; // rcx
  _DWORD *v66; // rdx
  HANDLE v67; // rax
  unsigned __int8 v68; // al
  unsigned __int64 v69; // rcx
  SIZE_T v70; // rcx
  int v71; // r11d
  unsigned __int8 *v72; // r8
  unsigned int v73; // r10d
  unsigned int v74; // edx
  UINT v75; // ecx
  UINT v76; // r11d
  char v77; // bl
  int v78; // r9d
  HANDLE v79; // rax
  _BYTE *v80; // rdi
  unsigned int v81; // r11d
  unsigned int v82; // r9d
  unsigned int v83; // ecx
  int v84; // r15d
  char v85; // r14
  _BYTE *v86; // r13
  int v87; // esi
  unsigned __int8 *v88; // r12
  size_t v89; // rdi
  UINT v90; // r15d
  int v91; // r14d
  int v92; // r9d
  int v93; // r8d
  int v94; // ecx
  int v95; // r9d
  int v96; // r8d
  int v97; // r11d
  int v98; // r10d
  int v99; // r11d
  int v100; // r10d
  int v101; // r11d
  unsigned int v102; // r10d
  int v103; // r11d
  int v104; // r10d
  int v105; // r11d
  int v106; // r10d
  int v107; // r11d
  int v108; // r10d
  unsigned int v109; // r11d
  unsigned int v110; // r10d
  int v111; // r11d
  int v112; // r10d
  int v113; // r11d
  int v114; // r10d
  int v115; // r11d
  int v116; // r10d
  int v117; // r11d
  int v118; // r10d
  unsigned int v119; // r11d
  int v120; // r10d
  unsigned int v121; // r11d
  int v122; // r10d
  int v123; // r11d
  int v124; // r10d
  int v125; // r11d
  int v126; // r10d
  int v127; // r11d
  int v128; // r10d
  int v129; // r11d
  HANDLE v130; // rax
  ULONGLONG v131; // r15
  int v132; // r15d
  void *v133; // rax
  HANDLE v134; // rax
  void *v135; // rax
  HANDLE v136; // rax
  _OWORD *v137; // rax
  HANDLE v138; // rax
  LPVOID v139; // rax
  ULONGLONG v140; // rax
  HANDLE v141; // rax
  HANDLE v142; // rax
  HANDLE v143; // rax
  HANDLE v144; // rax
  ULONGLONG v145; // rdx
  HANDLE v146; // rax
  ULONGLONG v147; // rax
  HANDLE v148; // rax
  HANDLE v149; // rax
  HANDLE v150; // rax
  HANDLE v151; // rax
  UINT *v152; // r9
  UINT v153; // edx
  UINT v154; // r10d
  NTSTATUS v155; // r15d
  __int64 v156; // r9
  UINT v157; // r10d
  __int64 v158; // r9
  UINT v159; // esi
  HANDLE v160; // rax
  _DWORD *v161; // rax
  NTSTATUS v162; // eax
  const void **v163; // r9
  ULONGLONG v164; // rcx
  _DWORD *v165; // r9
  ULONGLONG v166; // rcx
  NTSTATUS v167; // eax
  __int64 v168; // r9
  ULONGLONG v169; // r10
  _DWORD *v170; // r9
  ULONGLONG v171; // rcx
  NTSTATUS v172; // eax
  __int64 v173; // r9
  ULONGLONG v174; // r10
  HANDLE v175; // rax
  NTSTATUS v176; // eax
  UINT v177; // ecx
  void *v178; // r9
  void *v179; // r11
  UINT v180; // eax
  HANDLE v181; // rax
  _QWORD *v182; // rsi
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  void *v187; // rsi
  HANDLE v188; // rax
  void *v189; // rsi
  HANDLE v190; // rax
  _QWORD *v191; // rsi
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  void *v196; // rsi
  HANDLE v197; // rax
  void *v198; // r9
  void *v199; // r11
  _DWORD *v200; // rcx
  int v201; // r11d
  _DWORD *v202; // rcx
  int v203; // r11d
  UINT v204; // ecx
  UINT v205; // r11d
  ULONGLONG v206; // r9
  void *v207; // r10
  UINT v208; // r15d
  HANDLE v209; // rax
  void *v210; // rax
  void *v211; // r11
  void *v212; // rax
  signed int v213; // eax
  unsigned int v214; // edx
  void *v215; // r9
  void *v216; // r10
  FARPROC v217; // rax
  int v218; // eax
  unsigned __int8 *v219; // r8
  void *v220; // rcx
  void *v221; // r9
  void *v222; // r10
  void *v223; // rax
  SIZE_T v224; // r15
  SIZE_T v225; // rcx
  ULONGLONG v226; // r8
  UINT v227; // ecx
  unsigned __int64 v228; // rax
  unsigned int v229; // r8d
  HANDLE v230; // rax
  _QWORD *v231; // rax
  ULONGLONG v232; // r8
  int v233; // r15d
  HANDLE v234; // rax
  void *v235; // rcx
  ULONGLONG v236; // r9
  HANDLE v237; // rax
  void *v238; // rcx
  void *v239; // rdx
  void *v240; // rax
  void *v241; // rcx
  size_t v242; // rax
  unsigned int v243; // r15d
  HANDLE v244; // rax
  void *v245; // rcx
  ULONGLONG v246; // rax
  HANDLE v247; // rax
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  unsigned int *v251; // r9
  _QWORD *v252; // rsi
  void *v253; // r15
  HANDLE v254; // rax
  void *v255; // r15
  HANDLE v256; // rax
  void *v257; // r15
  HANDLE v258; // rax
  HANDLE v259; // rax
  SIZE_T v260; // r15
  HANDLE v261; // rax
  DirectUI *v262; // rax
  void *v263; // rdx
  DirectUI *v264; // r10
  ULONGLONG v265; // r9
  void *v266; // r11
  size_t v267; // rcx
  int v268; // r10d
  unsigned __int8 *v269; // rdi
  char v270; // r14
  int v271; // ecx
  int v272; // r15d
  int v273; // ecx
  unsigned int v274; // r15d
  int v275; // ecx
  unsigned int v276; // ebx
  int v277; // r9d
  unsigned int v278; // r8d
  _BYTE *v279; // rax
  char v280; // r11
  int v281; // esi
  _BYTE *v282; // r13
  int v283; // ebx
  unsigned __int8 *v284; // r12
  UINT v285; // r11d
  int v286; // r10d
  int v287; // r9d
  int v288; // eax
  unsigned int v289; // r10d
  int v290; // r15d
  int v291; // r9d
  unsigned int v292; // r8d
  UINT v293; // r15d
  unsigned int v294; // r8d
  UINT v295; // r15d
  int v296; // r8d
  unsigned int v297; // r15d
  int v298; // r8d
  UINT v299; // r15d
  int v300; // r8d
  UINT v301; // r15d
  int v302; // r8d
  UINT v303; // r15d
  unsigned int v304; // ebx
  UINT v305; // r15d
  int v306; // ebx
  UINT v307; // r15d
  int v308; // ebx
  unsigned int v309; // r15d
  UINT v310; // ebx
  UINT v311; // r15d
  int v312; // ebx
  UINT v313; // r15d
  UINT v314; // ecx
  int v315; // ebx
  unsigned int v316; // ecx
  int v317; // r15d
  int v318; // r15d
  int v319; // ebx
  int v320; // r15d
  int v321; // ebx
  int v322; // r15d
  int v323; // ebx
  ULONGLONG jj; // rax
  NTSTATUS v325; // r15d
  ULONGLONG v326; // r10
  void *v327; // r9
  void *v328; // r9
  ULONGLONG v329; // r10
  void *v330; // r11
  ULONGLONG v331; // r10
  void *v332; // r9
  void *v333; // r11
  void *v334; // r11
  void *v335; // r11
  void *v336; // r9
  ULONGLONG v337; // r10
  void *v338; // rax
  ULONGLONG v339; // r11
  ULONGLONG v340; // r9
  ULONGLONG v341; // rcx
  UINT *v342; // rcx
  void *v343; // r10
  void *v344; // r11
  void *v345; // r9
  size_t v346; // rdx
  unsigned int v347; // edx
  HANDLE v348; // rax
  void *v349; // rcx
  _DWORD *v350; // rsi
  ULONGLONG v351; // r11
  signed int *v352; // rax
  ULONGLONG v353; // rcx
  unsigned int v354; // r10d
  int v355; // r9d
  int v356; // r9d
  ULONGLONG v357; // r11
  size_t *v358; // rax
  ULONGLONG v359; // rcx
  unsigned int v360; // r10d
  int v361; // r9d
  int v362; // r9d
  ULONGLONG v363; // r11
  ULONGLONG v364; // rcx
  unsigned int v365; // r10d
  int v366; // r9d
  ULONGLONG v367; // r11
  ULONGLONG v368; // rcx
  unsigned int v369; // r10d
  int v370; // r9d
  int v371; // r9d
  int v372; // r11d
  ULONGLONG v373; // rcx
  unsigned int v374; // r10d
  int v375; // r9d
  int v376; // r9d
  int v377; // r11d
  _DWORD *v378; // rax
  void *v379; // rsi
  HANDLE v380; // rax
  void *v381; // rsi
  HANDLE v382; // rax
  HANDLE v383; // rax
  HANDLE v384; // rax
  void *v385; // r15
  void *v386; // r12
  HANDLE v387; // rax
  _OWORD *v388; // rax
  HANDLE v389; // rax
  _QWORD *v390; // rax
  void *v391; // r13
  NTSTATUS v392; // eax
  int v393; // r10d
  NTSTATUS v394; // eax
  int v395; // r10d
  NTSTATUS v396; // eax
  int v397; // r10d
  UINT v398; // esi
  HANDLE v399; // rax
  LPVOID v400; // rax
  UINT v401; // r10d
  _DWORD *v402; // r11
  _DWORD *v403; // rax
  UINT v404; // r11d
  UINT *v405; // r9
  ULONGLONG v406; // r9
  UINT v407; // r11d
  unsigned int *v408; // r9
  unsigned int v409; // r10d
  UINT v410; // r9d
  UINT *v411; // r10
  ULONGLONG v412; // r10
  UINT v413; // r9d
  _DWORD *v414; // r10
  UINT v415; // r9d
  UINT *v416; // r10
  unsigned int v417; // r13d
  ULONGLONG v418; // r10
  unsigned int v419; // r9d
  _DWORD *v420; // r10
  _QWORD *v421; // rax
  size_t v422; // rcx
  UINT v423; // ecx
  UINT v424; // r9d
  unsigned __int8 *v425; // r13
  NTSTATUS v426; // esi
  UINT v427; // r9d
  UINT v428; // ecx
  UINT v429; // esi
  HANDLE v430; // rax
  _DWORD *v431; // rax
  NTSTATUS v432; // eax
  SIZE_T v433; // r9
  ULONGLONG v434; // rcx
  NTSTATUS v435; // eax
  SIZE_T v436; // r9
  HANDLE v437; // rax
  int v438; // esi
  ULONGLONG v439; // rsi
  unsigned __int8 v440; // al
  ULONGLONG v441; // rcx
  SIZE_T v442; // rcx
  int v443; // r11d
  unsigned __int8 *v444; // r8
  unsigned int v445; // r10d
  unsigned int v446; // edx
  unsigned int v447; // ecx
  UINT v448; // r11d
  char v449; // bl
  int v450; // r9d
  _BYTE *v451; // rdi
  unsigned int v452; // r11d
  unsigned int v453; // r9d
  unsigned int v454; // ecx
  int v455; // esi
  char v456; // r14
  size_t v457; // rdi
  _BYTE *v458; // r15
  UINT v459; // r14d
  int v460; // r12d
  unsigned __int8 *v461; // rdx
  unsigned int v462; // esi
  int v463; // eax
  int v464; // r9d
  int v465; // r8d
  int v466; // r11d
  int v467; // r10d
  int v468; // r11d
  int v469; // r10d
  int v470; // r11d
  unsigned int v471; // r10d
  int v472; // r11d
  int v473; // r10d
  int v474; // r11d
  int v475; // r10d
  UINT v476; // r11d
  int v477; // r10d
  unsigned int v478; // r11d
  unsigned int v479; // r10d
  int v480; // r11d
  int v481; // r10d
  int v482; // r11d
  int v483; // r10d
  int v484; // r11d
  int v485; // r10d
  int v486; // r11d
  int v487; // r10d
  unsigned int v488; // r11d
  int v489; // r10d
  int v490; // ecx
  int v491; // r10d
  int v492; // r11d
  int v493; // r10d
  int v494; // r11d
  int v495; // r10d
  int v496; // r11d
  int v497; // r10d
  int v498; // r11d
  HANDLE v499; // rax
  ULONGLONG v500; // rsi
  int v501; // esi
  void *v502; // rax
  HANDLE v503; // rax
  void *v504; // rax
  HANDLE v505; // rax
  _OWORD *v506; // rax
  HANDLE v507; // rax
  LPVOID v508; // rax
  ULONGLONG v509; // rax
  HANDLE v510; // rax
  HANDLE v511; // rax
  HANDLE v512; // rax
  HANDLE v513; // rax
  ULONGLONG v514; // rdx
  HANDLE v515; // rax
  ULONGLONG v516; // rax
  HANDLE v517; // rax
  HANDLE v518; // rax
  HANDLE v519; // rax
  HANDLE v520; // rax
  UINT *v521; // r9
  UINT v522; // edx
  NTSTATUS v523; // esi
  UINT v524; // r10d
  __int64 v525; // r9
  UINT v526; // r10d
  __int64 v527; // r9
  UINT v528; // esi
  HANDLE v529; // rax
  _DWORD *v530; // rax
  NTSTATUS v531; // eax
  const void **v532; // r9
  void *v533; // rcx
  _DWORD *v534; // r9
  ULONGLONG v535; // rcx
  NTSTATUS v536; // eax
  __int64 v537; // r9
  void *v538; // r10
  _DWORD *v539; // r9
  ULONGLONG v540; // rcx
  NTSTATUS v541; // eax
  __int64 v542; // r9
  void *v543; // r10
  HANDLE v544; // rax
  NTSTATUS v545; // eax
  UINT v546; // ecx
  void *v547; // r9
  void *v548; // r11
  UINT v549; // eax
  HANDLE v550; // rax
  _QWORD *v551; // r13
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // r13
  HANDLE v557; // rax
  void *v558; // r13
  HANDLE v559; // rax
  _QWORD *v560; // r13
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  void *v565; // r13
  HANDLE v566; // rax
  _DWORD *v567; // rsi
  ULONGLONG v568; // rcx
  int *v569; // rax
  unsigned int v570; // r9d
  int v571; // r11d
  void *v572; // rsi
  HANDLE v573; // rax
  void *v574; // rsi
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  void *v578; // rsi
  unsigned int v579; // edi
  unsigned int v580; // ebx
  int *v581; // rbx
  void *v582; // r9
  void *v583; // r11
  _DWORD *v584; // rcx
  int v585; // r11d
  _DWORD *v586; // rcx
  int v587; // r11d
  UINT v588; // ecx
  UINT v589; // r11d
  ULONGLONG v590; // r9
  void *v591; // r10
  UINT v592; // esi
  HANDLE v593; // rax
  void *v594; // rax
  void *v595; // r11
  void *v596; // rax
  signed int v597; // eax
  UINT v598; // edx
  void *v599; // r9
  void *v600; // r10
  FARPROC v601; // rax
  int v602; // eax
  unsigned __int8 *v603; // r8
  void *v604; // rcx
  void *v605; // r9
  void *v606; // r10
  void *v607; // rax
  SIZE_T v608; // rsi
  SIZE_T v609; // rcx
  ULONGLONG v610; // r8
  UINT v611; // ecx
  unsigned __int64 v612; // rax
  UINT v613; // r8d
  HANDLE v614; // rax
  _QWORD *v615; // rax
  unsigned int *v616; // r8
  int v617; // esi
  HANDLE v618; // rax
  void *v619; // rcx
  ULONGLONG v620; // r9
  HANDLE v621; // rax
  void *v622; // rcx
  void *v623; // rdx
  void *v624; // rax
  void *v625; // rcx
  size_t v626; // rax
  unsigned int v627; // esi
  HANDLE v628; // rax
  void *v629; // rcx
  _QWORD *v630; // rax
  HANDLE v631; // rax
  HANDLE v632; // rax
  HANDLE v633; // rax
  HANDLE v634; // rax
  unsigned int *v635; // r9
  _QWORD *v636; // rsi
  void *v637; // r15
  HANDLE v638; // rax
  void *v639; // r15
  HANDLE v640; // rax
  void *v641; // r15
  HANDLE v642; // rax
  HANDLE v643; // rax
  char v644; // si
  DirectUI *v645; // rax
  void *v646; // rdx
  DirectUI *v647; // r11
  SIZE_T v648; // r8
  size_t v649; // r9
  void *v650; // r10
  int v651; // r11d
  unsigned __int8 *v652; // rdi
  char v653; // r14
  int v654; // ecx
  int v655; // ecx
  unsigned int v656; // esi
  int v657; // ecx
  unsigned int v658; // ebx
  int v659; // r9d
  unsigned int v660; // eax
  _BYTE *v661; // r8
  char v662; // r10
  UINT v663; // ecx
  _BYTE *v664; // r13
  int v665; // ebx
  unsigned __int8 *v666; // r12
  size_t v667; // r11
  int v668; // r10d
  int v669; // r15d
  unsigned int v670; // r14d
  int v671; // r9d
  int v672; // r8d
  int v673; // eax
  int v674; // r9d
  int v675; // esi
  unsigned int v676; // r8d
  UINT v677; // esi
  int v678; // esi
  UINT v679; // eax
  unsigned int v680; // esi
  int v681; // esi
  UINT v682; // eax
  UINT v683; // esi
  int v684; // esi
  UINT v685; // esi
  int v686; // esi
  UINT v687; // esi
  int v688; // esi
  UINT v689; // esi
  int v690; // ecx
  int v691; // esi
  UINT v692; // ecx
  unsigned int v693; // ecx
  int v694; // esi
  int v695; // ecx
  int v696; // esi
  int v697; // ecx
  int v698; // esi
  int v699; // ecx
  ULONGLONG ii; // rax
  void *v701; // r9
  NTSTATUS v702; // esi
  ULONGLONG v703; // r11
  void *v704; // r9
  NTSTATUS v705; // eax
  void *v706; // r10
  void *v707; // rcx
  ULONGLONG v708; // r11
  void *v709; // r9
  void *v710; // r10
  NTSTATUS v711; // eax
  void *v712; // r10
  void *v713; // r9
  ULONGLONG v714; // r11
  size_t v715; // r10
  void *v716; // rax
  ULONGLONG v717; // r9
  ULONGLONG v718; // rcx
  UINT *v719; // rcx
  void *v720; // r11
  void *v721; // r10
  void *v722; // r9
  size_t v723; // rdx
  UINT v724; // edx
  HANDLE v725; // rax
  void *v726; // rcx
  void *v727; // r12
  void *v728; // r13
  HANDLE v729; // rax
  _OWORD *v730; // rax
  HANDLE v731; // rax
  _QWORD *v732; // rax
  void *v733; // r10
  NTSTATUS v734; // eax
  UINT v735; // r9d
  void *v736; // r10
  NTSTATUS v737; // eax
  UINT v738; // r9d
  NTSTATUS v739; // eax
  UINT v740; // r9d
  NTSTATUS v741; // eax
  size_t v742; // rdx
  NTSTATUS v743; // eax
  UINT v744; // r9d
  NTSTATUS v745; // eax
  UINT v746; // r9d
  NTSTATUS v747; // eax
  UINT v748; // esi
  HANDLE v749; // rax
  void *v750; // rax
  void *v751; // rsi
  UINT v752; // r11d
  _DWORD *v753; // rax
  UINT v754; // r10d
  NTSTATUS v755; // eax
  UINT v756; // r10d
  UINT *v757; // rax
  int v758; // r9d
  UINT v759; // r10d
  unsigned int v760; // r11d
  NTSTATUS v761; // eax
  UINT v762; // r10d
  UINT *v763; // r11
  ULONGLONG v764; // r11
  UINT v765; // r10d
  unsigned int v766; // r9d
  unsigned int *v767; // r11
  NTSTATUS v768; // eax
  size_t v769; // rdx
  UINT v770; // r10d
  UINT *v771; // r9
  ULONGLONG v772; // r9
  UINT v773; // r10d
  _DWORD *v774; // r9
  _QWORD *v775; // rax
  size_t v776; // rcx
  UINT v777; // r10d
  NTSTATUS v778; // eax
  UINT *v779; // r9
  ULONGLONG v780; // r9
  _DWORD *v781; // r9
  __int64 v782; // r11
  void *v783; // rcx
  NTSTATUS v784; // eax
  ULONGLONG v785; // r11
  UINT v786; // r10d
  UINT *v787; // r9
  ULONGLONG v788; // r9
  UINT v789; // r10d
  _DWORD *v790; // r9
  _DWORD *v791; // rax
  int v792; // ecx
  UINT v793; // r11d
  UINT *v794; // r9
  ULONGLONG v795; // r9
  UINT v796; // r10d
  UINT *v797; // r9
  _DWORD *v798; // rax
  int v799; // r10d
  UINT v800; // ecx
  UINT v801; // r9d
  UINT v802; // r11d
  UINT v803; // r10d
  UINT v804; // r11d
  UINT v805; // r11d
  UINT v806; // r11d
  UINT v807; // r9d
  int v808; // r9d
  UINT v809; // r10d
  NTSTATUS v810; // r15d
  UINT v811; // ecx
  UINT v812; // esi
  HANDLE v813; // rax
  ULONGLONG v814; // r9
  SIZE_T v815; // r9
  ULONGLONG v816; // rcx
  SIZE_T v817; // r9
  void *v818; // r10
  HANDLE v819; // rax
  unsigned __int8 *v820; // r15
  unsigned __int8 v821; // al
  unsigned __int64 v822; // rcx
  int v823; // r11d
  unsigned __int8 *v824; // r9
  UINT v825; // r10d
  int v826; // r8d
  int v827; // r11d
  char v828; // bl
  int v829; // ecx
  _BYTE *v830; // rdx
  unsigned int v831; // r11d
  int v832; // r15d
  UINT v833; // ecx
  unsigned int v834; // edi
  char v835; // r14
  unsigned __int8 *v836; // r12
  size_t v837; // rdi
  _BYTE *v838; // r13
  int v839; // r15d
  UINT v840; // r14d
  int v841; // esi
  int v842; // r9d
  int v843; // r8d
  int v844; // ecx
  int v845; // r9d
  int v846; // r8d
  int v847; // r11d
  int v848; // r10d
  int v849; // edx
  int v850; // r10d
  int v851; // r11d
  int v852; // r10d
  int v853; // r11d
  unsigned int v854; // r10d
  int v855; // r11d
  int v856; // r10d
  int v857; // r11d
  int v858; // r10d
  int v859; // r11d
  int v860; // r10d
  unsigned int v861; // r11d
  unsigned int v862; // r10d
  int v863; // r11d
  int v864; // r10d
  int v865; // r11d
  int v866; // r10d
  int v867; // r11d
  int v868; // r10d
  int v869; // r11d
  int v870; // r10d
  unsigned int v871; // r11d
  int v872; // r10d
  unsigned int v873; // r11d
  int v874; // r10d
  int v875; // r11d
  int v876; // r10d
  int v877; // r11d
  int v878; // r10d
  int v879; // r11d
  int v880; // r10d
  int v881; // r11d
  HANDLE v882; // rax
  _DWORD *v883; // rax
  int v884; // r15d
  HANDLE v885; // rax
  LPVOID v886; // rdx
  ULONGLONG v887; // rax
  ULONGLONG v888; // rax
  void *v889; // rcx
  ULONGLONG v890; // r15
  HANDLE v891; // rax
  LPVOID v892; // rax
  _OWORD *v893; // rcx
  HANDLE v894; // rax
  LPVOID v895; // rax
  ULONGLONG v896; // rax
  HANDLE v897; // rax
  HANDLE v898; // rax
  HANDLE v899; // rax
  HANDLE v900; // rax
  void *v901; // rdx
  HANDLE v902; // rax
  ULONGLONG v903; // rax
  HANDLE v904; // rax
  HANDLE v905; // rax
  HANDLE v906; // rax
  HANDLE v907; // rax
  UINT *v908; // r10
  SIZE_T v909; // r9
  UINT v910; // eax
  UINT v911; // edx
  UINT v912; // r11d
  NTSTATUS v913; // r15d
  __int64 v914; // r10
  UINT v915; // r11d
  __int64 v916; // r10
  UINT v917; // esi
  HANDLE v918; // rax
  _DWORD *v919; // rax
  HANDLE v920; // rax
  _QWORD *v921; // rax
  HANDLE v922; // rax
  HANDLE v923; // rax
  HANDLE v924; // rax
  HANDLE v925; // rax
  HANDLE v926; // rax
  HANDLE v927; // rax
  _QWORD *v928; // rax
  HANDLE v929; // rax
  HANDLE v930; // rax
  HANDLE v931; // rax
  HANDLE v932; // rax
  HANDLE v933; // rax
  NTSTATUS v934; // eax
  const void **v935; // r9
  ULONGLONG v936; // rcx
  _DWORD *v937; // r9
  ULONGLONG v938; // rcx
  __int64 v939; // r9
  ULONGLONG v940; // r10
  ULONGLONG v941; // r11
  _DWORD *v942; // r9
  ULONGLONG v943; // rcx
  __int64 v944; // r9
  ULONGLONG v945; // r10
  ULONGLONG v946; // r11
  UINT v947; // eax
  HANDLE v948; // rax
  NTSTATUS v949; // eax
  UINT v950; // ecx
  void *v951; // r10
  void *v952; // r11
  UINT v953; // eax
  void *v954; // r10
  void *v955; // r11
  _DWORD *v956; // rcx
  _DWORD *v957; // rcx
  UINT v958; // ecx
  ULONGLONG v959; // r10
  SIZE_T v960; // r11
  UINT v961; // r15d
  HANDLE v962; // rax
  void *v963; // rax
  void *v964; // rcx
  void *v965; // rax
  signed int v966; // eax
  unsigned int v967; // edx
  void *v968; // r11
  FARPROC v969; // rax
  int v970; // eax
  void *v971; // r10
  void *v972; // r8
  void *v973; // r11
  ULONGLONG v974; // rax
  void *v975; // rcx
  SIZE_T v976; // r15
  void *v977; // r10
  ULONGLONG v978; // r8
  UINT v979; // eax
  UINT v980; // r8d
  unsigned int v981; // r8d
  void *v982; // rax
  HANDLE v983; // rax
  _QWORD *v984; // rax
  unsigned int *v985; // r8
  int v986; // r15d
  HANDLE v987; // rax
  void *v988; // rcx
  ULONGLONG v989; // r9
  HANDLE v990; // rax
  void *v991; // rcx
  void *v992; // rdx
  void *v993; // rcx
  void *v994; // rax
  ULONGLONG v995; // rax
  unsigned int v996; // r15d
  HANDLE v997; // rax
  void *v998; // rcx
  _QWORD *v999; // rax
  HANDLE v1000; // rax
  HANDLE v1001; // rax
  HANDLE v1002; // rax
  HANDLE v1003; // rax
  unsigned int *v1004; // r10
  _QWORD *v1005; // rsi
  void *v1006; // r15
  HANDLE v1007; // rax
  void *v1008; // r15
  HANDLE v1009; // rax
  void *v1010; // r15
  HANDLE v1011; // rax
  HANDLE v1012; // rax
  char v1013; // r15
  LPVOID v1014; // rax
  unsigned __int64 v1015; // rdx
  SIZE_T v1016; // r8
  SIZE_T v1017; // rcx
  unsigned __int8 *v1018; // rdi
  int v1019; // ecx
  UINT v1020; // ecx
  int v1021; // r15d
  unsigned int v1022; // r15d
  int v1023; // ecx
  _BYTE *v1024; // r8
  unsigned int v1025; // ebx
  unsigned int v1026; // eax
  int v1027; // r9d
  SIZE_T v1028; // r11
  char v1029; // r10
  unsigned int v1030; // r10d
  int v1031; // r11d
  _BYTE *v1032; // r13
  int v1033; // ebx
  unsigned __int8 *v1034; // r12
  int v1035; // r14d
  size_t v1036; // rdx
  unsigned int v1037; // esi
  int v1038; // r9d
  int v1039; // r8d
  int v1040; // eax
  int v1041; // r9d
  int v1042; // r15d
  int v1043; // r8d
  int v1044; // r10d
  UINT v1045; // r15d
  unsigned int v1046; // r10d
  int v1047; // r15d
  int v1048; // r10d
  unsigned int v1049; // r15d
  int v1050; // r10d
  int v1051; // r15d
  int v1052; // r10d
  UINT v1053; // r15d
  int v1054; // r10d
  int v1055; // r15d
  unsigned int v1056; // r10d
  UINT v1057; // r15d
  int v1058; // r10d
  int v1059; // r15d
  int v1060; // r10d
  int v1061; // r15d
  UINT v1062; // r10d
  int v1063; // r15d
  int v1064; // r10d
  UINT v1065; // r15d
  int v1066; // r10d
  int v1067; // ecx
  int v1068; // eax
  int v1069; // r10d
  int v1070; // ecx
  int v1071; // r15d
  int v1072; // r15d
  int v1073; // r10d
  int v1074; // r15d
  int v1075; // r10d
  int v1076; // r15d
  int v1077; // r10d
  unsigned __int64 n; // rax
  NTSTATUS v1079; // r15d
  void *v1080; // r9
  ULONGLONG v1081; // r11
  void *v1082; // r10
  void *v1083; // r10
  ULONGLONG v1084; // r11
  ULONGLONG v1085; // r11
  void *v1086; // r10
  void *v1087; // r10
  ULONGLONG v1088; // r11
  void *v1089; // rcx
  size_t v1090; // rax
  ULONGLONG v1091; // r10
  UINT *v1092; // r10
  ULONGLONG v1093; // r10
  void *v1094; // r11
  ULONGLONG v1095; // rdx
  LPVOID v1096; // r8
  unsigned int v1097; // edx
  HANDLE v1098; // rax
  void *v1099; // rcx
  int v1100; // r9d
  ULONGLONG v1101; // r11
  signed int *v1102; // rax
  ULONGLONG v1103; // rcx
  unsigned int v1104; // r10d
  int v1105; // r9d
  int v1106; // r9d
  ULONGLONG v1107; // r11
  size_t *v1108; // rax
  ULONGLONG v1109; // rcx
  unsigned int v1110; // r10d
  int v1111; // r9d
  int v1112; // r9d
  ULONGLONG v1113; // r11
  _DWORD *v1114; // rax
  ULONGLONG v1115; // rcx
  unsigned int v1116; // r10d
  int v1117; // r9d
  int v1118; // r9d
  ULONGLONG v1119; // r11
  ULONGLONG v1120; // rax
  ULONGLONG v1121; // rcx
  unsigned int v1122; // r10d
  int v1123; // r9d
  int v1124; // r9d
  int v1125; // r11d
  _DWORD *v1126; // rax
  _DWORD *v1127; // rcx
  int v1128; // r11d
  int v1129; // eax
  void *v1130; // r9
  void *v1131; // r10
  int v1132; // r11d
  _DWORD *v1133; // rax
  void *v1134; // rsi
  HANDLE v1135; // rax
  void *v1136; // rsi
  HANDLE v1137; // rax
  HANDLE v1138; // rax
  HANDLE v1139; // rax
  void *v1140; // r12
  void *v1141; // r13
  HANDLE v1142; // rax
  _OWORD *v1143; // rax
  HANDLE v1144; // rax
  _QWORD *v1145; // rax
  NTSTATUS v1146; // eax
  void *v1147; // r9
  NTSTATUS v1148; // eax
  int v1149; // r11d
  NTSTATUS v1150; // eax
  int v1151; // r11d
  NTSTATUS v1152; // eax
  int v1153; // r11d
  UINT v1154; // esi
  HANDLE v1155; // rax
  void *v1156; // rax
  UINT v1157; // r10d
  UINT v1158; // r11d
  _DWORD *v1159; // rax
  UINT v1160; // eax
  UINT *v1161; // r10
  ULONGLONG v1162; // r10
  UINT v1163; // r9d
  unsigned int *v1164; // r10
  unsigned int v1165; // r11d
  UINT v1166; // r9d
  UINT *v1167; // r10
  ULONGLONG v1168; // r10
  UINT v1169; // r9d
  _DWORD *v1170; // r10
  UINT v1171; // r9d
  UINT *v1172; // r10
  ULONGLONG v1173; // r10
  UINT v1174; // r9d
  _DWORD *v1175; // r10
  _QWORD *v1176; // rax
  ULONGLONG v1177; // rcx
  UINT v1178; // ecx
  UINT v1179; // r9d
  NTSTATUS v1180; // esi
  UINT v1181; // r9d
  UINT v1182; // ecx
  UINT v1183; // esi
  HANDLE v1184; // rax
  _DWORD *v1185; // rax
  NTSTATUS v1186; // eax
  ULONGLONG v1187; // r9
  LPVOID v1188; // rcx
  NTSTATUS v1189; // eax
  ULONGLONG v1190; // r9
  HANDLE v1191; // rax
  int v1192; // esi
  unsigned __int8 *v1193; // rsi
  unsigned __int8 v1194; // al
  unsigned __int64 v1195; // rcx
  int v1196; // r11d
  size_t v1197; // rcx
  unsigned __int8 *v1198; // r8
  unsigned int v1199; // r10d
  UINT v1200; // edx
  unsigned int v1201; // ecx
  int v1202; // r11d
  char v1203; // di
  int v1204; // r9d
  _BYTE *v1205; // rsi
  unsigned int v1206; // r11d
  unsigned int v1207; // r9d
  unsigned int v1208; // ecx
  int v1209; // ebx
  char v1210; // r14
  size_t v1211; // rsi
  _BYTE *v1212; // r12
  int v1213; // r13d
  unsigned __int8 *v1214; // r15
  size_t v1215; // rdi
  int v1216; // r14d
  int v1217; // esi
  int v1218; // r9d
  int v1219; // r8d
  int v1220; // ecx
  int v1221; // r9d
  int v1222; // r8d
  int v1223; // r11d
  int v1224; // r10d
  int v1225; // edx
  int v1226; // r10d
  int v1227; // r11d
  int v1228; // r10d
  int v1229; // r11d
  unsigned int v1230; // r10d
  int v1231; // r11d
  int v1232; // r10d
  int v1233; // r11d
  int v1234; // r10d
  int v1235; // r11d
  int v1236; // r10d
  unsigned int v1237; // r11d
  unsigned int v1238; // r10d
  int v1239; // r11d
  int v1240; // r10d
  int v1241; // r11d
  UINT v1242; // r10d
  int v1243; // r11d
  int v1244; // r10d
  int v1245; // r11d
  int v1246; // r10d
  unsigned int v1247; // r11d
  int v1248; // r10d
  unsigned int v1249; // r11d
  int v1250; // r10d
  int v1251; // r11d
  int v1252; // r10d
  int v1253; // r11d
  int v1254; // r10d
  int v1255; // r11d
  int v1256; // r10d
  int v1257; // r11d
  void *v1258; // rbx
  HANDLE v1259; // rax
  ULONGLONG v1260; // rsi
  int v1261; // esi
  void *v1262; // rax
  HANDLE v1263; // rax
  void *v1264; // rax
  HANDLE v1265; // rax
  _OWORD *v1266; // rax
  HANDLE v1267; // rax
  LPVOID v1268; // rax
  ULONGLONG v1269; // rax
  HANDLE v1270; // rax
  HANDLE v1271; // rax
  HANDLE v1272; // rax
  HANDLE v1273; // rax
  ULONGLONG v1274; // rdx
  HANDLE v1275; // rax
  ULONGLONG v1276; // rax
  HANDLE v1277; // rax
  HANDLE v1278; // rax
  HANDLE v1279; // rax
  HANDLE v1280; // rax
  UINT *v1281; // r9
  UINT v1282; // edx
  NTSTATUS v1283; // esi
  UINT v1284; // r10d
  __int64 v1285; // r9
  UINT v1286; // r10d
  __int64 v1287; // r9
  UINT v1288; // ebx
  HANDLE v1289; // rax
  _DWORD *v1290; // rax
  HANDLE v1291; // rax
  _QWORD *v1292; // rbx
  void *v1293; // rdi
  HANDLE v1294; // rax
  void *v1295; // rdi
  HANDLE v1296; // rax
  void *v1297; // rdi
  HANDLE v1298; // rax
  HANDLE v1299; // rax
  void *v1300; // rbx
  HANDLE v1301; // rax
  void *v1302; // rbx
  HANDLE v1303; // rax
  _QWORD *v1304; // rbx
  void *v1305; // rdi
  HANDLE v1306; // rax
  void *v1307; // rdi
  HANDLE v1308; // rax
  void *v1309; // rdi
  HANDLE v1310; // rax
  HANDLE v1311; // rax
  void *v1312; // rbx
  HANDLE v1313; // rax
  _DWORD *v1314; // rbx
  ULONGLONG v1315; // rcx
  int *v1316; // rax
  ULONGLONG v1317; // r10
  unsigned int v1318; // r9d
  int v1319; // r11d
  void *v1320; // rsi
  HANDLE v1321; // rax
  void *v1322; // rbx
  HANDLE v1323; // rax
  HANDLE v1324; // rax
  HANDLE v1325; // rax
  NTSTATUS v1326; // eax
  const void **v1327; // r9
  ULONGLONG v1328; // rcx
  _DWORD *v1329; // r9
  ULONGLONG v1330; // rcx
  NTSTATUS v1331; // eax
  __int64 v1332; // r9
  ULONGLONG v1333; // r10
  _DWORD *v1334; // r9
  ULONGLONG v1335; // rcx
  NTSTATUS v1336; // eax
  __int64 v1337; // r9
  ULONGLONG v1338; // r10
  HANDLE v1339; // rax
  NTSTATUS v1340; // eax
  UINT v1341; // ecx
  void *v1342; // r9
  void *v1343; // r11
  UINT v1344; // eax
  void *v1345; // r9
  void *v1346; // r11
  _DWORD *v1347; // rcx
  int v1348; // r11d
  _DWORD *v1349; // rcx
  int v1350; // r11d
  UINT v1351; // ecx
  UINT v1352; // r11d
  ULONGLONG v1353; // r9
  SIZE_T v1354; // r10
  UINT v1355; // esi
  HANDLE v1356; // rax
  void *v1357; // rax
  void *v1358; // r11
  void *v1359; // rax
  signed int LastError; // eax
  unsigned int v1361; // edx
  void *v1362; // r9
  void *v1363; // r10
  FARPROC ProcAddress; // rax
  int v1365; // eax
  void *v1366; // r8
  void *v1367; // rcx
  void *v1368; // r9
  void *v1369; // r10
  void *v1370; // rax
  ULONGLONG v1371; // rsi
  ULONGLONG v1372; // rcx
  ULONGLONG v1373; // r8
  unsigned int v1374; // edi
  unsigned int v1375; // ecx
  unsigned __int64 v1376; // rax
  unsigned int v1377; // r8d
  HANDLE v1378; // rax
  _QWORD *v1379; // rax
  ULONGLONG v1380; // r8
  int v1381; // esi
  HANDLE v1382; // rax
  void *v1383; // rcx
  ULONGLONG v1384; // r9
  HANDLE v1385; // rax
  void *v1386; // rcx
  void *v1387; // rdx
  void *v1388; // rax
  void *v1389; // rcx
  size_t v1390; // rax
  unsigned int v1391; // esi
  HANDLE v1392; // rax
  void *v1393; // rcx
  ULONGLONG v1394; // rax
  HANDLE v1395; // rax
  HANDLE v1396; // rax
  HANDLE v1397; // rax
  HANDLE v1398; // rax
  unsigned int *v1399; // r9
  _QWORD *v1400; // rbx
  void *v1401; // rsi
  HANDLE v1402; // rax
  void *v1403; // rsi
  HANDLE v1404; // rax
  void *v1405; // rsi
  HANDLE v1406; // rax
  HANDLE v1407; // rax
  char v1408; // si
  void *v1409; // rdx
  DirectUI *v1410; // r10
  ULONGLONG v1411; // rax
  void *v1412; // r11
  size_t v1413; // r9
  int v1414; // r15d
  unsigned __int8 *v1415; // rdi
  int v1416; // ecx
  UINT v1417; // ecx
  int v1418; // esi
  int v1419; // ecx
  unsigned int v1420; // esi
  int v1421; // ecx
  unsigned int v1422; // r10d
  int v1423; // r9d
  _BYTE *v1424; // rax
  unsigned int v1425; // r8d
  char v1426; // r11
  UINT v1427; // ecx
  _BYTE *v1428; // r13
  int v1429; // r14d
  unsigned __int8 *v1430; // r12
  ULONGLONG v1431; // r11
  unsigned int v1432; // ebx
  int v1433; // r15d
  int v1434; // r10d
  int v1435; // r9d
  int v1436; // eax
  unsigned int v1437; // r10d
  int v1438; // esi
  int v1439; // r9d
  int v1440; // r8d
  int v1441; // esi
  unsigned int v1442; // r8d
  int v1443; // esi
  int v1444; // r8d
  unsigned int v1445; // esi
  int v1446; // r8d
  int v1447; // esi
  int v1448; // r8d
  unsigned int v1449; // esi
  int v1450; // r8d
  int v1451; // esi
  unsigned int v1452; // r8d
  int v1453; // esi
  int v1454; // r8d
  int v1455; // esi
  UINT v1456; // r8d
  UINT v1457; // esi
  int v1458; // r8d
  int v1459; // esi
  unsigned int v1460; // r8d
  UINT v1461; // ecx
  int v1462; // esi
  int v1463; // esi
  int v1464; // ecx
  int v1465; // esi
  int v1466; // ecx
  int v1467; // esi
  int v1468; // ecx
  ULONGLONG m; // rax
  void *v1470; // rdi
  NTSTATUS v1471; // esi
  ULONGLONG v1472; // r10
  void *v1473; // r9
  void *v1474; // r9
  ULONGLONG v1475; // r10
  void *v1476; // r11
  ULONGLONG v1477; // r10
  void *v1478; // r9
  void *v1479; // r11
  NTSTATUS v1480; // eax
  void *v1481; // r11
  void *v1482; // r9
  ULONGLONG v1483; // r10
  void *v1484; // r11
  void *v1485; // rdi
  void *v1486; // r9
  ULONGLONG v1487; // rcx
  UINT *v1488; // rcx
  void *v1489; // r10
  ULONGLONG v1490; // r11
  SIZE_T v1491; // rax
  HANDLE v1492; // rax
  size_t v1493; // rdi
  void *v1494; // rcx
  unsigned int v1495; // edi
  unsigned int v1496; // edi
  int v1497; // eax
  ULONGLONG ullAugend; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v1500; // [rsp+40h] [rbp-C8h]
  UINT v1501[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v1502; // [rsp+50h] [rbp-B8h]
  UINT puResult[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v1504; // [rsp+60h] [rbp-A8h]
  LPVOID lpMem; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v1506; // [rsp+70h] [rbp-98h]
  ULONGLONG v1507; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v1508; // [rsp+80h] [rbp-88h] BYREF
  UINT v1509; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v1510; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG v1511; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG v1512; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v1513; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v1514; // [rsp+B0h] [rbp-58h]
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG v1516; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v1517; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v1518; // [rsp+D0h] [rbp-38h] BYREF
  size_t Size; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T dwBytes; // [rsp+E0h] [rbp-28h]
  size_t v1521; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v1522; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG ullAddend; // [rsp+F8h] [rbp-10h] BYREF
  size_t v1524; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v1525; // [rsp+108h] [rbp+0h] BYREF
  UINT v1526[2]; // [rsp+110h] [rbp+8h] BYREF
  ULONGLONG v1527; // [rsp+118h] [rbp+10h]
  void *v1528; // [rsp+120h] [rbp+18h]
  SIZE_T v1529; // [rsp+128h] [rbp+20h]
  SIZE_T uBytes; // [rsp+130h] [rbp+28h]
  size_t v1531; // [rsp+138h] [rbp+30h]
  void *Src; // [rsp+140h] [rbp+38h]
  UINT v1533[2]; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG v1534; // [rsp+150h] [rbp+48h]
  UINT uAugend[2]; // [rsp+158h] [rbp+50h] BYREF
  ULONGLONG v1536; // [rsp+160h] [rbp+58h]
  SIZE_T v1537; // [rsp+168h] [rbp+60h]
  void *v1538; // [rsp+170h] [rbp+68h] BYREF
  UINT v1539; // [rsp+178h] [rbp+70h]
  UINT v1540; // [rsp+17Ch] [rbp+74h] BYREF
  UINT v1541; // [rsp+180h] [rbp+78h] BYREF
  UINT v1542; // [rsp+184h] [rbp+7Ch] BYREF
  int v1543; // [rsp+188h] [rbp+80h]
  ULONGLONG v1544[2]; // [rsp+190h] [rbp+88h]
  ULONGLONG v1545[2]; // [rsp+1A0h] [rbp+98h]
  UINT v1546; // [rsp+1B0h] [rbp+A8h] BYREF
  UINT v1547; // [rsp+1B4h] [rbp+ACh] BYREF
  UINT v1548; // [rsp+1B8h] [rbp+B0h] BYREF
  UINT v1549; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned int v1550; // [rsp+1C0h] [rbp+B8h]
  ULONGLONG v1551[2]; // [rsp+1C8h] [rbp+C0h]
  ULONGLONG v1552[2]; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1553; // [rsp+1E8h] [rbp+E0h]
  UINT v1554; // [rsp+1ECh] [rbp+E4h] BYREF
  UINT v1555; // [rsp+1F0h] [rbp+E8h] BYREF
  UINT v1556; // [rsp+1F4h] [rbp+ECh] BYREF
  UINT uAddend; // [rsp+1F8h] [rbp+F0h] BYREF
  int *v1558; // [rsp+200h] [rbp+F8h] BYREF
  int *v1559; // [rsp+210h] [rbp+108h]
  HMODULE phModule; // [rsp+230h] [rbp+128h] BYREF
  HMODULE hModule; // [rsp+238h] [rbp+130h] BYREF
  HMODULE v1562; // [rsp+240h] [rbp+138h] BYREF
  HMODULE v1563; // [rsp+248h] [rbp+140h] BYREF
  UINT v1564; // [rsp+250h] [rbp+148h]
  _QWORD v1565[2]; // [rsp+270h] [rbp+168h] BYREF
  int v1566; // [rsp+280h] [rbp+178h]
  UINT v1567; // [rsp+284h] [rbp+17Ch]
  int v1568; // [rsp+288h] [rbp+180h]
  _QWORD v1569[2]; // [rsp+290h] [rbp+188h] BYREF
  int v1570; // [rsp+2A0h] [rbp+198h]
  UINT v1571; // [rsp+2A4h] [rbp+19Ch]
  int v1572; // [rsp+2A8h] [rbp+1A0h]
  _QWORD v1573[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v1574; // [rsp+2C0h] [rbp+1B8h]
  UINT v1575; // [rsp+2C4h] [rbp+1BCh]
  int v1576; // [rsp+2C8h] [rbp+1C0h]
  _QWORD v1577[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  UINT v1578; // [rsp+2E0h] [rbp+1D8h]
  UINT v1579; // [rsp+2E4h] [rbp+1DCh]
  int v1580; // [rsp+2E8h] [rbp+1E0h]
  __int64 v1581; // [rsp+308h] [rbp+200h]
  __int64 v1582; // [rsp+320h] [rbp+218h]
  __int64 v1583; // [rsp+328h] [rbp+220h]
  __int64 v1584; // [rsp+340h] [rbp+238h]
  __int64 v1585; // [rsp+348h] [rbp+240h]
  __int64 v1586; // [rsp+360h] [rbp+258h]
  __int64 v1587; // [rsp+368h] [rbp+260h]
  __int64 v1588; // [rsp+370h] [rbp+268h]
  HLOCAL hMem; // [rsp+378h] [rbp+270h]
  LPVOID v1590; // [rsp+380h] [rbp+278h]
  ULONGLONG pullResult; // [rsp+388h] [rbp+280h] BYREF
  LPVOID v1592; // [rsp+390h] [rbp+288h]
  LPVOID v1593; // [rsp+398h] [rbp+290h]
  ULONGLONG v1594; // [rsp+3A0h] [rbp+298h]
  LONG_PTR lParam; // [rsp+3A8h] [rbp+2A0h] BYREF

  LODWORD(v2) = 0;
  v1559 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_18082BAB8;
    if ( dword_18082BAB8 )
    {
LABEL_1694:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1558 = 0LL;
    *(_OWORD *)v1544 = 0LL;
    v1553 = 0;
    v5 = 0LL;
    LODWORD(uBytes) = 0;
    v6 = 0LL;
    v1538 = 0LL;
    v7 = 0;
    LODWORD(v1537) = 0;
    Src = 0LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1539 = 56;
    v1543 = -1;
    if ( !v9 )
    {
      goto LABEL_4;
    }
    v5 = v9;
    *v9 = xmmword_180824B30[0];
    v9[1] = *((_OWORD *)&_ImageBase + 533684);
    v9[2] = *((_OWORD *)&_ImageBase + 533685);
    v9[3] = *((_OWORD *)&_ImageBase + 533686);
    v9[4] = *((_OWORD *)&_ImageBase + 533687);
    v9[5] = *((_OWORD *)&_ImageBase + 533688);
    v9[6] = *((_OWORD *)&_ImageBase + 533689);
    v9[7] = *((_OWORD *)&_ImageBase + 533690);
    v9[8] = xmmword_180824B30[8];
    v9[9] = xmmword_180824B30[9];
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    if ( !v12 )
    {
      goto LABEL_4;
    }
    v6 = v12;
    *v12 = qword_180824B20;
    v1517 = __rdtsc();
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (unsigned __int64)HIDWORD(v1517) << 32, &pcchLength) < 0 )
    {
LABEL_7:
      v10 = -1073741762;
      goto LABEL_438;
    }
    LODWORD(v1521) = 8;
    LODWORD(Size) = 160;
    if ( (unsigned int)(2 * pcchLength + 6) < 4 )
    {
      v10 = -1073741675;
    }
    else
    {
      v13 = 2 * pcchLength + 6;
      v10 = 0;
    }
    if ( v10 < 0 )
    {
      goto LABEL_438;
    }
    v15 = v14 + v13;
    v16 = -1;
    if ( v14 + v13 >= v14 )
    {
      v16 = v14 + v13;
    }
    v10 = v15 < v14 ? -805306219 : 0x10000000;
    if ( v15 < v14 )
    {
      goto LABEL_435;
    }
    v17 = v16 + 8;
    v18 = -1;
    if ( v16 + 8 >= v16 )
    {
      v18 = v16 + 8;
    }
    v10 = v17 < v16 ? -805306219 : 0x10000000;
    if ( v17 < v16 )
    {
      goto LABEL_435;
    }
    v19 = v18 + 8;
    v20 = -1;
    if ( v18 + 8 >= v18 )
    {
      v20 = v18 + 8;
    }
    v10 = v19 < v18 ? -805306219 : 0x10000000;
    if ( v19 < v18 )
    {
LABEL_435:
      if ( v10 >= 0 )
      {
LABEL_436:
        if ( v7 )
        {
          v10 = v7;
        }
      }
      goto LABEL_438;
    }
    HIDWORD(v1531) = v20;
    v21 = v20;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, v21);
    if ( !v23 )
    {
LABEL_4:
      v10 = -1073741801;
      goto LABEL_438;
    }
    Src = v23;
    LODWORD(v1531) = 0;
    v24 = (unsigned int)Size;
    v25 = v1521;
    if ( v23 + 1 < v23 )
    {
      goto LABEL_434;
    }
    if ( v23 + 2 > (_DWORD *)((char *)v23 + HIDWORD(v1531)) )
    {
LABEL_24:
      v10 = -1073741789;
      goto LABEL_438;
    }
    *v23 = 4;
    v23[1] = 0;
    v26 = v1531 + 1;
    LODWORD(v1531) = v1531 + 1;
    v27 = v25;
    if ( !(_DWORD)v24 )
    {
      goto LABEL_199;
    }
    if ( Src )
    {
      v29 = Src;
      v30 = 0;
      if ( v26 )
      {
        while ( *v29 < 0xFFFFFFFC && (_DWORD *)((char *)v29 + (unsigned int)(*v29 + 4)) >= v29 )
        {
          ++v30;
          v29 = (_DWORD *)((char *)v29 + (unsigned int)(*v29 + 4));
          if ( v30 >= v26 )
          {
            goto LABEL_33;
          }
        }
        goto LABEL_434;
      }
LABEL_33:
      v27 = v25;
      if ( v29 + 1 < v29 )
      {
        goto LABEL_434;
      }
      if ( (char *)v29 + (unsigned int)v24 + 4 > (char *)Src + HIDWORD(v1531) )
      {
        goto LABEL_24;
      }
      *v29 = v24;
      memcpy_0(v29 + 1, v5, (unsigned int)v24);
      v26 = v1531;
      v28 = HIDWORD(v1531);
    }
    else
    {
      v28 = HIDWORD(v1531) + 164;
      if ( (unsigned int)(HIDWORD(v1531) + 164) < HIDWORD(v1531) )
      {
        goto LABEL_434;
      }
      HIDWORD(v1531) += 164;
    }
    v31 = v26 + 1;
    LODWORD(v1531) = v31;
    if ( !v27 )
    {
LABEL_199:
      v10 = -1073741811;
      goto LABEL_438;
    }
    if ( Src )
    {
      v33 = Src;
      for ( i = 0; i < v31; v33 = (_DWORD *)((char *)v33 + v35) )
      {
        v35 = *v33 + 4;
        if ( *v33 >= 0xFFFFFFFC || (_DWORD *)((char *)v33 + v35) < v33 )
        {
          goto LABEL_434;
        }
        ++i;
      }
      if ( v33 + 1 < v33 )
      {
        goto LABEL_434;
      }
      if ( (char *)v33 + v27 + 4 > (char *)Src + v28 )
      {
        goto LABEL_24;
      }
      *v33 = v27;
      memcpy_0(v33 + 1, v6, v27);
      v31 = v1531;
      v32 = HIDWORD(v1531);
    }
    else
    {
      v32 = v28 + 12;
      if ( (unsigned int)v32 < v28 )
      {
        goto LABEL_434;
      }
      HIDWORD(v1531) = v28 + 12;
    }
    v36 = v31 + 1;
    LODWORD(v1531) = v36;
    if ( Src )
    {
      v24 = (size_t)Src;
      for ( j = 0; j < v36; v24 += v38 )
      {
        v38 = *(_DWORD *)v24 + 4;
        if ( *(_DWORD *)v24 >= 0xFFFFFFFC || v24 + v38 < v24 )
        {
          goto LABEL_434;
        }
        ++j;
      }
      if ( v24 + 4 < v24 )
      {
        goto LABEL_434;
      }
      if ( v24 + 12 > (unsigned __int64)Src + v32 )
      {
        goto LABEL_24;
      }
      v39 = v1517;
      *(_DWORD *)v24 = 8;
      *(_QWORD *)(v24 + 4) = v39;
      v36 = v1531;
    }
    else
    {
      if ( (int)v32 + 12 < (unsigned int)v32 )
      {
        goto LABEL_434;
      }
      HIDWORD(v1531) = v32 + 12;
    }
    LODWORD(v1531) = v36 + 1;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v24, &pcchLength) < 0 )
    {
      goto LABEL_7;
    }
    if ( pcchLength + 1 < pcchLength )
    {
      goto LABEL_434;
    }
    v42 = (unsigned int)(2 * (pcchLength + 1));
    if ( !(_DWORD)v42 )
    {
      v10 = -1073741811;
      goto LABEL_76;
    }
    if ( Src )
    {
      v44 = Src;
      v45 = 0;
      if ( v40 )
      {
        v46 = v6;
        v47 = v5;
        while ( 1 )
        {
          v5 = v47;
          v48 = *v44 + 4;
          v6 = v46;
          if ( *v44 >= 0xFFFFFFFC || (_DWORD *)((char *)v44 + v48) < v44 )
          {
            break;
          }
          ++v45;
          v44 = (_DWORD *)((char *)v44 + v48);
          if ( v45 >= v40 )
          {
            goto LABEL_71;
          }
        }
      }
      else
      {
LABEL_71:
        if ( v44 + 1 >= v44 )
        {
          v10 = 0;
          if ( (char *)v44 + v42 + 4 <= (char *)Src + v41 )
          {
            *v44 = v42;
            memcpy_0(v44 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v42);
            v41 = HIDWORD(v1531);
            v40 = v1531 + 1;
            LODWORD(v1531) = v1531 + 1;
          }
          else
          {
            v10 = -1073741789;
          }
          goto LABEL_76;
        }
      }
    }
    else
    {
      v43 = v42 + 4;
      if ( v43 >= 4 )
      {
        if ( v43 + v41 >= v41 )
        {
          ++v40;
          HIDWORD(v1531) = v43 + v41;
          LODWORD(v1531) = v40;
          v41 += v43;
          v10 = 0;
LABEL_76:
          v49 = v5;
          v50 = v6;
          if ( v10 < 0 )
          {
            goto LABEL_438;
          }
          if ( !Src )
          {
            v51 = v41 + 8;
            if ( v41 + 8 < v41 )
            {
              goto LABEL_434;
            }
            HIDWORD(v1531) = v41 + 8;
            goto LABEL_87;
          }
          v52 = Src;
          for ( k = 0; k < v40; v52 = (_DWORD *)((char *)v52 + v54) )
          {
            v5 = v49;
            v54 = *v52 + 4;
            v6 = v50;
            if ( *v52 >= 0xFFFFFFFC || (_DWORD *)((char *)v52 + v54) < v52 )
            {
              goto LABEL_434;
            }
            ++k;
          }
          if ( v52 + 1 >= v52 )
          {
            if ( v52 + 2 > (_DWORD *)((char *)Src + v41) )
            {
              goto LABEL_24;
            }
            *v52 = 4;
            v52[1] = 0;
            v40 = v1531;
            v51 = HIDWORD(v1531);
LABEL_87:
            v55 = v40 + 1;
            LODWORD(v1531) = v55;
            if ( Src )
            {
              v57 = Src;
              v58 = 0;
              if ( v55 )
              {
                while ( 1 )
                {
                  v59 = *v57 + 4;
                  if ( *v57 >= 0xFFFFFFFC || (_DWORD *)((char *)v57 + v59) < v57 )
                  {
                    break;
                  }
                  ++v58;
                  v57 = (_DWORD *)((char *)v57 + v59);
                  if ( v58 >= v55 )
                  {
                    goto LABEL_94;
                  }
                }
              }
              else
              {
LABEL_94:
                if ( v57 + 1 >= v57 )
                {
                  if ( v57 + 2 > (_DWORD *)((char *)Src + v51) )
                  {
                    goto LABEL_24;
                  }
                  *v57 = 4;
                  v57[1] = 0;
                  LODWORD(v1531) = v1531 + 1;
                  v56 = HIDWORD(v1531);
LABEL_97:
                  v60 = 0LL;
                  v1590 = 0LL;
                  v1500 = 0LL;
                  LODWORD(Size) = 0;
                  v1502 = 0LL;
                  LODWORD(v1510) = 0;
                  v1514 = 0LL;
                  v1594 = 0LL;
                  v1522 = __rdtsc();
                  v61 = v56 + 8;
                  if ( v61 < 8 || (v62 = (v61 + 7) & 0xFFFFFFF8, v62 < v61) )
                  {
                    v10 = -805306219;
                    goto LABEL_438;
                  }
                  v63 = v62;
                  v64 = GetProcessHeap();
                  lpMem = HeapAlloc(v64, 8u, (unsigned int)v63);
                  v65 = (char *)lpMem;
                  if ( !lpMem )
                  {
                    v10 = -805306345;
                    goto LABEL_438;
                  }
                  v66 = (char *)lpMem + 4;
                  v1504 = v5;
                  v1592 = v6;
                  *(_DWORD *)lpMem = v1531;
                  if ( v65 + 4 < v65 )
                  {
                    lpMem = v65;
                  }
                  else
                  {
                    *v66 = HIDWORD(v1531);
                    if ( v65 + 8 >= v65 + 4 )
                    {
                      *(_QWORD *)&v65[v63 - 8] = v1522;
                      memcpy_0(v66 + 1, Src, HIDWORD(v1531));
                      v60 = (unsigned __int8 *)lpMem;
                      v1593 = lpMem;
                      v1507 = 0LL;
                      v1528 = (void *)v63;
                      if ( !(_DWORD)v63
                        || (lpMem = (LPVOID)(v63 + 8),
                            v67 = GetProcessHeap(),
                            (v1513 = (SIZE_T)HeapAlloc(v67, 0, v63 + 8)) == 0) )
                      {
                        v10 = -805306367;
LABEL_173:
                        v181 = GetProcessHeap();
                        HeapFree(v181, 0, v60);
LABEL_174:
                        v182 = v1590;
                        if ( v1590 )
                        {
                          pcchLength = *((_QWORD *)v1590 + 1);
                          if ( pcchLength )
                          {
                            v183 = GetProcessHeap();
                            HeapFree(v183, 0, (LPVOID)pcchLength);
                            v182[1] = 0LL;
                          }
                          pcchLength = v182[3];
                          if ( pcchLength )
                          {
                            v184 = GetProcessHeap();
                            HeapFree(v184, 0, (LPVOID)pcchLength);
                            v182[3] = 0LL;
                          }
                          pcchLength = v182[5];
                          if ( pcchLength )
                          {
                            v185 = GetProcessHeap();
                            HeapFree(v185, 0, (LPVOID)pcchLength);
                            v182[5] = 0LL;
                          }
                          v186 = GetProcessHeap();
                          HeapFree(v186, 0, v182);
                        }
                        v187 = v1500;
                        if ( v1500 )
                        {
                          v188 = GetProcessHeap();
                          HeapFree(v188, 0, v187);
                        }
                        v189 = v1502;
                        if ( v1502 )
                        {
                          v190 = GetProcessHeap();
                          HeapFree(v190, 0, v189);
                        }
                        v191 = v1514;
                        if ( v1514 )
                        {
                          pcchLength = *((_QWORD *)v1514 + 1);
                          if ( pcchLength )
                          {
                            v192 = GetProcessHeap();
                            HeapFree(v192, 0, (LPVOID)pcchLength);
                            v191[1] = 0LL;
                          }
                          pcchLength = v191[3];
                          if ( pcchLength )
                          {
                            v193 = GetProcessHeap();
                            HeapFree(v193, 0, (LPVOID)pcchLength);
                            v191[3] = 0LL;
                          }
                          pcchLength = v191[5];
                          if ( pcchLength )
                          {
                            v194 = GetProcessHeap();
                            HeapFree(v194, 0, (LPVOID)pcchLength);
                            v191[5] = 0LL;
                          }
                          v195 = GetProcessHeap();
                          HeapFree(v195, 0, v191);
                        }
                        v196 = (void *)v1594;
                        if ( v1594 )
                        {
                          v197 = GetProcessHeap();
                          HeapFree(v197, 0, v196);
                        }
                        if ( v10 < 0 )
                        {
                          goto LABEL_438;
                        }
                        if ( LODWORD(v1544[0]) )
                        {
                          if ( !v1544[1] )
                          {
                            goto LABEL_199;
                          }
                          v350 = (_DWORD *)v1544[1];
                          v1518 = v1544[1];
                          v10 = RtlULongLongAdd(v1544[1], 4uLL, &v1518);
                          if ( v10 < 0 )
                          {
LABEL_438:
                            v1531 = 0LL;
                            v379 = Src;
                            if ( Src )
                            {
                              v380 = GetProcessHeap();
                              HeapFree(v380, 0, v379);
                              Src = 0LL;
                            }
                            v1544[0] = 0LL;
                            v381 = (void *)v1544[1];
                            if ( v1544[1] )
                            {
                              v382 = GetProcessHeap();
                              HeapFree(v382, 0, v381);
                              v1544[1] = 0LL;
                            }
                            if ( v5 )
                            {
                              v383 = GetProcessHeap();
                              HeapFree(v383, 0, v5);
                            }
                            if ( v6 )
                            {
                              v384 = GetProcessHeap();
                              HeapFree(v384, 0, v6);
                            }
                            if ( v10 < 0 )
                            {
                              goto LABEL_624;
                            }
                            if ( !(_DWORD)v1537 )
                            {
LABEL_622:
                              LODWORD(ullAddend) = 0;
                              v1528 = LocalAlloc(0x40u, (unsigned int)uBytes);
                              v578 = v1528;
                              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1538);
                              if ( !v578 )
                              {
                                v1538 = 0LL;
                                v10 = -2147024882;
LABEL_624:
                                v579 = v1550;
                                v580 = v1550;
LABEL_625:
                                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1538);
                                if ( v10 >= 0 )
                                {
                                  v1495 = v579 - 1;
                                  if ( v1495 )
                                  {
                                    v1496 = v1495 - 2;
                                    if ( v1496 )
                                    {
                                      if ( v1496 == 1 )
                                      {
                                        v1497 = 4;
                                      }
                                      else
                                      {
                                        v1497 = 0;
                                      }
                                    }
                                    else
                                    {
                                      v1497 = 3;
                                    }
                                  }
                                  else
                                  {
                                    v1497 = 1;
                                  }
                                  v10 = 0;
                                  lParam = __PAIR64__(v1497, v580);
                                  if ( v580 )
                                  {
                                    v581 = v1558;
                                    v1558 = 0LL;
                                  }
                                  else
                                  {
                                    v581 = 0LL;
                                  }
                                }
                                else
                                {
                                  switch ( v10 )
                                  {
                                    case -805306316:
                                      v10 = -1073418222;
                                      break;
                                    case -805306139:
                                    case -1073425151:
                                      v10 = -1073418201;
                                      break;
                                    case -805306306:
                                      v10 = -1073418200;
                                      break;
                                  }
                                  v581 = (int *)hMem;
                                }
                                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1558);
                                if ( v10 < 0 )
                                {
                                  v4 = 1;
                                  dword_18082BAB8 = 1;
                                }
                                else
                                {
                                  if ( lParam == 0x400000004LL )
                                  {
                                    dword_18082BAB8 = *v581;
                                  }
                                  LocalFree(v581);
                                  v4 = dword_18082BAB8;
                                }
                                v3 = v1559;
                                goto LABEL_1694;
                              }
                              v1538 = v578;
                              *(_OWORD *)v1545 = 0LL;
                              v727 = 0LL;
                              v1527 = 0LL;
                              v728 = 0LL;
                              v729 = GetProcessHeap();
                              v730 = HeapAlloc(v729, 8u, 0xA0uLL);
                              if ( !v730 )
                              {
                                goto LABEL_828;
                              }
                              v727 = v730;
                              *v730 = xmmword_180824B30[0];
                              v730[1] = xmmword_180824B30[1];
                              v730[2] = xmmword_180824B30[2];
                              v730[3] = xmmword_180824B30[3];
                              v730[4] = xmmword_180824B30[4];
                              v730[5] = xmmword_180824B30[5];
                              v730[6] = xmmword_180824B30[6];
                              v730[7] = xmmword_180824B30[7];
                              v730[8] = xmmword_180824B30[8];
                              v730[9] = xmmword_180824B30[9];
                              v731 = GetProcessHeap();
                              v732 = HeapAlloc(v731, 8u, 8uLL);
                              if ( !v732 )
                              {
                                goto LABEL_828;
                              }
                              *v732 = qword_180824B20;
                              pcchLength = __rdtsc();
                              puResult[0] = 0;
                              v1501[0] = RtlUIntAdd(4u, 4u, (UINT *)&v1511);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
                                v728 = v733;
                                goto LABEL_1305;
                              }
                              v734 = RtlUIntAdd(0, v1511, puResult);
                              v728 = v736;
                              v10 = v734 | 0x10000000;
                              v1501[0] = v734 | 0x10000000;
                              if ( v734 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              v1501[0] = RtlUIntAdd(v735, 0xA0u, (UINT *)&v1511);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_1305;
                              }
                              v737 = RtlUIntAdd(puResult[0], v1511, puResult);
                              v10 = v737 | 0x10000000;
                              v1501[0] = v737 | 0x10000000;
                              if ( v737 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              v1501[0] = RtlUIntAdd(v738, 8u, (UINT *)&v1511);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_1305;
                              }
                              v739 = RtlUIntAdd(puResult[0], v1511, puResult);
                              v10 = v739 | 0x10000000;
                              v1501[0] = v739 | 0x10000000;
                              if ( v739 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              v1501[0] = RtlUIntAdd(v740, 8u, (UINT *)&v1511);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_1305;
                              }
                              v741 = RtlUIntAdd(puResult[0], v1511, puResult);
                              v10 = v741 | 0x10000000;
                              v1501[0] = v741 | 0x10000000;
                              if ( v741 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v742, &v1524) < 0 )
                              {
LABEL_881:
                                v10 = -1073741762;
                                goto LABEL_1037;
                              }
                              v1501[0] = RtlUIntAdd(4u, 2 * (v1524 + 1), (UINT *)&v1511);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_1305;
                              }
                              v743 = RtlUIntAdd(puResult[0], v1511, puResult);
                              v10 = v743 | 0x10000000;
                              v1501[0] = v743 | 0x10000000;
                              if ( v743 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              v1501[0] = RtlUIntAdd(v744, v744, (UINT *)&v1511);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_1305;
                              }
                              v745 = RtlUIntAdd(puResult[0], v1511, puResult);
                              v10 = v745 | 0x10000000;
                              v1501[0] = v745 | 0x10000000;
                              if ( v745 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              v1501[0] = RtlUIntAdd(v746, v746, (UINT *)&v1511);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
                                goto LABEL_1305;
                              }
                              v747 = RtlUIntAdd(puResult[0], v1511, puResult);
                              v10 = v747 | 0x10000000;
                              v1501[0] = v747 | 0x10000000;
                              if ( v747 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              v1526[1] = puResult[0];
                              v748 = puResult[0];
                              v749 = GetProcessHeap();
                              v750 = HeapAlloc(v749, 8u, v748);
                              if ( !v750 )
                              {
LABEL_828:
                                v10 = -1073741801;
LABEL_1037:
                                v1501[0] = v10;
                                goto LABEL_1305;
                              }
                              v1527 = (ULONGLONG)v750;
                              v1526[0] = 0;
                              v1594 = (ULONGLONG)v750;
                              v751 = v1528;
                              lpMem = v750;
                              LODWORD(v1510) = 8;
                              v1593 = v1528;
                              v1509 = 0;
                              pullResult = (ULONGLONG)v728;
                              v1504 = v727;
                              v1501[0] = RtlULongLongAdd((ULONGLONG)v750, 4uLL, &v1525);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) != 0 )
                              {
LABEL_1305:
                                *(_QWORD *)v1526 = 0LL;
                                v1134 = (void *)v1527;
                                if ( v1527 )
                                {
                                  v1135 = GetProcessHeap();
                                  HeapFree(v1135, 0, v1134);
                                  v1527 = 0LL;
                                }
                                v1545[0] = 0LL;
                                v1136 = (void *)v1545[1];
                                if ( v1545[1] )
                                {
                                  v1137 = GetProcessHeap();
                                  HeapFree(v1137, 0, v1136);
                                  v1545[1] = 0LL;
                                }
                                if ( v727 )
                                {
                                  v1138 = GetProcessHeap();
                                  HeapFree(v1138, 0, v727);
                                }
                                if ( v728 )
                                {
                                  v1139 = GetProcessHeap();
                                  HeapFree(v1139, 0, v728);
                                }
                                if ( v10 < 0 )
                                {
                                  goto LABEL_624;
                                }
                                if ( !(_DWORD)v1537 )
                                {
LABEL_1478:
                                  v580 = ullAddend;
                                  v579 = v1553;
                                  v1558 = (int *)v1528;
                                  v1538 = 0LL;
                                  goto LABEL_625;
                                }
                                v1534 = 0LL;
                                *(_OWORD *)v1552 = 0LL;
                                v1140 = 0LL;
                                v1141 = 0LL;
                                v1142 = GetProcessHeap();
                                v1143 = HeapAlloc(v1142, 8u, 0xA0uLL);
                                if ( !v1143 )
                                {
                                  goto LABEL_1470;
                                }
                                v1140 = v1143;
                                *v1143 = xmmword_180824B30[0];
                                v1143[1] = xmmword_180824B30[1];
                                v1143[2] = xmmword_180824B30[2];
                                v1143[3] = xmmword_180824B30[3];
                                v1143[4] = xmmword_180824B30[4];
                                v1143[5] = xmmword_180824B30[5];
                                v1143[6] = xmmword_180824B30[6];
                                v1143[7] = xmmword_180824B30[7];
                                v1143[8] = xmmword_180824B30[8];
                                v1143[9] = xmmword_180824B30[9];
                                v1144 = GetProcessHeap();
                                v1145 = HeapAlloc(v1144, 8u, 8uLL);
                                if ( !v1145 )
                                {
                                  goto LABEL_1470;
                                }
                                *v1145 = qword_180824B20;
                                v1522 = __rdtsc();
                                puResult[0] = 0;
                                v1146 = RtlUIntAdd(4u, 4u, (UINT *)&v1512);
                                v1141 = v1147;
                                if ( v1146 < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                if ( RtlUIntAdd(0, v1512, puResult) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&v1512) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                v1148 = RtlUIntAdd(puResult[0], v1512, puResult);
                                if ( (v1149 | v1148) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                if ( RtlUIntAdd(4u, 8u, (UINT *)&v1512) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                v1150 = RtlUIntAdd(puResult[0], v1512, puResult);
                                if ( (v1151 | v1150) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                if ( RtlUIntAdd(4u, 8u, (UINT *)&v1512) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                v1152 = RtlUIntAdd(puResult[0], v1512, puResult);
                                if ( (v1153 | v1152) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                v1533[1] = puResult[0];
                                v1154 = puResult[0];
                                v1155 = GetProcessHeap();
                                v1156 = HeapAlloc(v1155, 8u, v1154);
                                if ( !v1156 )
                                {
                                  goto LABEL_1470;
                                }
                                v1534 = (ULONGLONG)v1156;
                                v1533[0] = 0;
                                lpMem = v1156;
                                v1508 = (ULONGLONG)v1156;
                                v1592 = v1141;
                                v1504 = v1140;
                                if ( RtlULongLongAdd((ULONGLONG)v1156, 4uLL, &v1516) < 0
                                  || (unsigned __int64)lpMem + 8 > v1534 + v1533[1] )
                                {
                                  goto LABEL_1470;
                                }
                                v1159 = (_DWORD *)v1516;
                                *(_DWORD *)lpMem = v1157;
                                *v1159 = v1157;
                                v1160 = ++v1533[0];
                                if ( v1534 )
                                {
                                  v1161 = (UINT *)v1534;
                                  v1513 = v1534;
                                  v1509 = 0;
                                  if ( v1160 )
                                  {
                                    while ( RtlUIntAdd(4u, *v1161, (UINT *)&v1512) >= 0
                                         && RtlULongLongAdd(v1162, (unsigned int)v1512, &v1513) >= 0 )
                                    {
                                      v1161 = (UINT *)v1513;
                                      ++v1509;
                                      v1592 = v1141;
                                      v1504 = v1140;
                                      if ( v1509 >= v1163 )
                                      {
                                        goto LABEL_1336;
                                      }
                                    }
                                    goto LABEL_1470;
                                  }
LABEL_1336:
                                  if ( RtlULongLongAdd((ULONGLONG)v1161, 4uLL, &v1516) < 0
                                    || (unsigned __int64)v1164 + v1165 + 4 > v1534 + v1533[1] )
                                  {
                                    goto LABEL_1470;
                                  }
                                  *v1164 = v1165;
                                  memcpy_0((void *)v1516, v1140, v1165);
                                }
                                else if ( RtlUIntAdd(v1157, v1158, (UINT *)&v1512) < 0
                                       || RtlUIntAdd(v1533[1], v1512, &v1533[1]) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                v1166 = ++v1533[0];
                                if ( !v1141 )
                                {
                                  goto LABEL_1470;
                                }
                                if ( v1534 )
                                {
                                  v1167 = (UINT *)v1534;
                                  v1513 = v1534;
                                  v1509 = 0;
                                  if ( v1166 )
                                  {
                                    while ( RtlUIntAdd(4u, *v1167, (UINT *)&v1512) >= 0
                                         && RtlULongLongAdd(v1168, (unsigned int)v1512, &v1513) >= 0 )
                                    {
                                      v1167 = (UINT *)v1513;
                                      ++v1509;
                                      v1592 = v1141;
                                      v1504 = v1140;
                                      if ( v1509 >= v1169 )
                                      {
                                        goto LABEL_1348;
                                      }
                                    }
                                    goto LABEL_1470;
                                  }
LABEL_1348:
                                  if ( RtlULongLongAdd((ULONGLONG)v1167, 4uLL, &v1516) < 0
                                    || (unsigned __int64)(v1170 + 3) > v1534 + v1533[1] )
                                  {
                                    goto LABEL_1470;
                                  }
                                  *v1170 = 8;
                                  memcpy_0((void *)v1516, v1141, 8uLL);
                                }
                                else if ( RtlUIntAdd(4u, 8u, (UINT *)&v1512) < 0
                                       || RtlUIntAdd(v1533[1], v1512, &v1533[1]) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                v1171 = ++v1533[0];
                                if ( v1534 )
                                {
                                  v1172 = (UINT *)v1534;
                                  v1513 = v1534;
                                  v1509 = 0;
                                  if ( v1171 )
                                  {
                                    while ( RtlUIntAdd(4u, *v1172, (UINT *)&v1512) >= 0
                                         && RtlULongLongAdd(v1173, (unsigned int)v1512, &v1513) >= 0 )
                                    {
                                      v1172 = (UINT *)v1513;
                                      ++v1509;
                                      v1592 = v1141;
                                      v1504 = v1140;
                                      if ( v1509 >= v1174 )
                                      {
                                        goto LABEL_1359;
                                      }
                                    }
                                    goto LABEL_1470;
                                  }
LABEL_1359:
                                  if ( RtlULongLongAdd((ULONGLONG)v1172, 4uLL, &v1516) < 0
                                    || (unsigned __int64)(v1175 + 3) > v1534 + v1533[1] )
                                  {
                                    goto LABEL_1470;
                                  }
                                  v1176 = (_QWORD *)v1516;
                                  v1177 = v1522;
                                  *v1175 = 8;
                                  *v1176 = v1177;
                                }
                                else if ( RtlUIntAdd(4u, 8u, (UINT *)&v1512) < 0
                                       || RtlUIntAdd(v1533[1], v1512, &v1533[1]) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                ++v1533[0];
                                if ( RtlUIntAdd(4u, 4u, (UINT *)&v1512) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                v1509 = v1512;
                                if ( RtlUIntAdd(v1178, v1178 + 4, (UINT *)&v1512) < 0
                                  || RtlUIntAdd(v1179, v1512, &v1509) < 0 )
                                {
                                  goto LABEL_1470;
                                }
                                LODWORD(v1511) = v1509;
                                v1509 = 0;
                                v1593 = 0LL;
                                v1590 = 0LL;
                                v1500 = 0LL;
                                LODWORD(v1537) = 0;
                                v1502 = 0LL;
                                LODWORD(uBytes) = 0;
                                v1514 = 0LL;
                                v1594 = 0LL;
                                v1529 = __rdtsc();
                                v1542 = 8;
                                v1180 = RtlUIntAdd(8u, v1533[1], &v1542);
                                if ( v1180 >= 0 )
                                {
                                  v1182 = (v1542 + 7) & 0xFFFFFFF8;
                                  if ( v1182 < v1542 )
                                  {
                                    goto LABEL_1470;
                                  }
                                  v1542 = (v1542 + 7) & 0xFFFFFFF8;
                                  v1183 = v1182;
                                  v1184 = GetProcessHeap();
                                  v1185 = HeapAlloc(v1184, 8u, v1183);
                                  v1517 = (ULONGLONG)v1185;
                                  if ( !v1185 )
                                  {
                                    goto LABEL_1470;
                                  }
                                  lpMem = v1185;
                                  *v1185 = v1533[0];
                                  v1186 = RtlULongLongAdd((ULONGLONG)v1185, 4uLL, (ULONGLONG *)&lpMem);
                                  v1522 = v1187;
                                  v1180 = v1186;
                                  v1592 = v1141;
                                  v1504 = v1140;
                                  if ( v1186 < 0
                                    || (v1188 = lpMem,
                                        *(_DWORD *)lpMem = v1533[1],
                                        v1189 = RtlULongLongAdd((ULONGLONG)v1188, 4uLL, (ULONGLONG *)&lpMem),
                                        v1522 = v1190,
                                        v1180 = v1189,
                                        v1592 = v1141,
                                        v1504 = v1140,
                                        v1189 < 0) )
                                  {
                                    v1191 = GetProcessHeap();
                                    HeapFree(v1191, 0, (LPVOID)v1522);
                                    v1181 = 0;
                                  }
                                  else
                                  {
                                    *(_QWORD *)(v1542 + v1190 - 8) = v1529;
                                    memcpy_0(lpMem, (const void *)v1534, v1533[1]);
                                    v1181 = v1542;
                                    v1593 = (LPVOID)v1517;
                                    v1509 = v1542;
                                    v1592 = v1141;
                                    v1504 = v1140;
                                  }
                                }
                                v1192 = v1180 | 0x10000000;
                                if ( v1192 < 0 )
                                {
LABEL_1430:
                                  v1258 = v1593;
                                  goto LABEL_1431;
                                }
                                v1193 = (unsigned __int8 *)v1593;
                                v1507 = 0LL;
                                if ( v1593 )
                                {
                                  v1524 = v1181;
                                  if ( !v1181
                                    || (v1513 = v1181 + 8LL, (v1538 = DirectUI::HAlloc((DirectUI *)v1513)) == 0LL) )
                                  {
                                    v1258 = v1593;
                                    v1192 = -805306367;
LABEL_1432:
                                    v1291 = GetProcessHeap();
                                    HeapFree(v1291, 0, v1258);
LABEL_1433:
                                    v1292 = v1590;
                                    if ( v1590 )
                                    {
                                      v1293 = (void *)*((_QWORD *)v1590 + 1);
                                      if ( v1293 )
                                      {
                                        v1294 = GetProcessHeap();
                                        HeapFree(v1294, 0, v1293);
                                        v1292[1] = 0LL;
                                      }
                                      v1295 = (void *)v1292[3];
                                      if ( v1295 )
                                      {
                                        v1296 = GetProcessHeap();
                                        HeapFree(v1296, 0, v1295);
                                        v1292[3] = 0LL;
                                      }
                                      v1297 = (void *)v1292[5];
                                      if ( v1297 )
                                      {
                                        v1298 = GetProcessHeap();
                                        HeapFree(v1298, 0, v1297);
                                        v1292[5] = 0LL;
                                      }
                                      v1299 = GetProcessHeap();
                                      HeapFree(v1299, 0, v1292);
                                    }
                                    v1300 = v1500;
                                    if ( v1500 )
                                    {
                                      v1301 = GetProcessHeap();
                                      HeapFree(v1301, 0, v1300);
                                    }
                                    v1302 = v1502;
                                    if ( v1502 )
                                    {
                                      v1303 = GetProcessHeap();
                                      HeapFree(v1303, 0, v1302);
                                    }
                                    v1304 = v1514;
                                    if ( v1514 )
                                    {
                                      v1305 = (void *)*((_QWORD *)v1514 + 1);
                                      if ( v1305 )
                                      {
                                        v1306 = GetProcessHeap();
                                        HeapFree(v1306, 0, v1305);
                                        v1304[1] = 0LL;
                                      }
                                      v1307 = (void *)v1304[3];
                                      if ( v1307 )
                                      {
                                        v1308 = GetProcessHeap();
                                        HeapFree(v1308, 0, v1307);
                                        v1304[3] = 0LL;
                                      }
                                      v1309 = (void *)v1304[5];
                                      if ( v1309 )
                                      {
                                        v1310 = GetProcessHeap();
                                        HeapFree(v1310, 0, v1309);
                                        v1304[5] = 0LL;
                                      }
                                      v1311 = GetProcessHeap();
                                      HeapFree(v1311, 0, v1304);
                                    }
                                    v1312 = (void *)v1594;
                                    if ( v1594 )
                                    {
                                      v1313 = GetProcessHeap();
                                      HeapFree(v1313, 0, v1312);
                                    }
                                    if ( v1192 >= 0 )
                                    {
                                      if ( LODWORD(v1552[0]) )
                                      {
                                        v1314 = (_DWORD *)v1552[1];
                                        if ( v1552[1] )
                                        {
                                          pcchLength = v1552[1];
                                          if ( RtlULongLongAdd(v1552[1], 4uLL, &pcchLength) >= 0 )
                                          {
                                            v1316 = (int *)pcchLength;
                                            if ( !*v1314 )
                                            {
                                              v1316 = 0LL;
                                            }
                                            if ( *v1314 == 4 && *v1316 >= 0 && v1314 && LODWORD(v1552[0]) > 1 )
                                            {
                                              ullAugend = (ULONGLONG)v1314;
                                              v1317 = 4LL;
                                              while ( RtlULongLongAdd(v1315, v1317, &ullAugend) >= 0
                                                   && RtlULongLongAdd(ullAugend, v1318, &ullAugend) >= 0 )
                                              {
                                                v1315 = ullAugend;
                                                if ( v1319 != -1 )
                                                {
                                                  RtlULongLongAdd(ullAugend, v1317, &ullAugend);
                                                  goto LABEL_1470;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_1470;
                                  }
                                  v1194 = 0;
                                  LOBYTE(v1506) = 0;
                                  v1195 = 0LL;
                                  if ( v1509 )
                                  {
                                    do
                                    {
                                      v1194 ^= v1193[v1195++];
                                    }
                                    while ( v1195 < v1509 );
                                    LOBYTE(v1506) = v1194;
                                  }
                                  v1196 = -1;
                                  pullResult = 0xC81ECB17B1B54A58uLL;
                                  LODWORD(Size) = 0;
                                  v1197 = (size_t)v1538;
                                  lpMem = v1538;
                                  v1198 = v1193;
                                  LODWORD(v1521) = 0;
                                  v1199 = 0;
                                  v1200 = v1509 & 7;
                                  if ( (v1509 & 7) != 0 )
                                  {
                                    v1201 = 0;
                                    v1202 = 0;
                                    LODWORD(v1510) = 0;
                                    v1203 = 56;
                                    do
                                    {
                                      v1204 = *v1198++;
                                      if ( v1201 >= 4 )
                                      {
                                        v1202 |= v1204 << v1203;
                                      }
                                      else
                                      {
                                        v1199 |= v1204 << (v1203 - 32);
                                      }
                                      v1203 -= 8;
                                      v1201 = v1510 + 1;
                                      LODWORD(Size) = v1202;
                                      LODWORD(v1521) = v1199;
                                      LODWORD(v1510) = v1201;
                                    }
                                    while ( (int)v1201 < (int)v1200 );
                                    v1199 ^= 0xB17A307A;
                                    v1593 = v1193;
                                    v1205 = lpMem;
                                    v1206 = v1202 ^ 0x42F6B18D;
                                    v1207 = v1206;
                                    v1592 = v1141;
                                    v1208 = v1199;
                                    v1504 = v1140;
                                    v1209 = 0;
                                    do
                                    {
                                      pcchLength = (size_t)(v1205 + 1);
                                      if ( v1209 >= 4 )
                                      {
                                        v1207 = __ROL4__(v1207, 8);
                                        v1210 = v1207;
                                      }
                                      else
                                      {
                                        v1208 = __ROL4__(v1208, 8);
                                        v1210 = v1208;
                                      }
                                      *v1205 = v1210;
                                      ++v1209;
                                      v1205 = (_BYTE *)pcchLength;
                                    }
                                    while ( v1209 < (int)v1200 );
                                    v1197 = pcchLength;
                                    lpMem = (LPVOID)pcchLength;
                                    LODWORD(v2) = 0;
                                    if ( v1200 <= 4 )
                                    {
                                      v1196 = 0;
                                      if ( v1200 < 4 )
                                      {
                                        v1199 = v1199 >> (8 * (4 - v1200)) << (8 * (4 - v1200));
                                        v1197 = (size_t)lpMem;
                                      }
                                    }
                                    else
                                    {
                                      v1196 = v1206 >> (8 * (8 - v1200)) << (8 * (8 - v1200));
                                      v1197 = pcchLength;
                                    }
                                  }
                                  v1211 = v1509;
                                  pcchLength = (unsigned __int64)v1509 >> 3;
                                  if ( pcchLength )
                                  {
                                    v1212 = (_BYTE *)(v1197 + 7);
                                    v1213 = WORD2(pullResult);
                                    v1214 = v1198 + 2;
                                    v1215 = pcchLength;
                                    v1216 = Size;
                                    v1217 = v1521;
                                    v1509 = WORD1(pullResult);
                                    LODWORD(v1512) = HIWORD(pullResult);
                                    do
                                    {
                                      v1218 = *(v1214 - 1) | (*(v1214 - 2) << 8);
                                      v1219 = v1214[2] << 8;
                                      v1220 = *v1214;
                                      v1214 += 8;
                                      v1221 = *(v1214 - 7) | ((v1220 | (v1218 << 8)) << 8);
                                      v1222 = *(v1214 - 3) | ((*(v1214 - 4) | ((*(v1214 - 5) | v1219) << 8)) << 8);
                                      v1223 = v1222 ^ v1196;
                                      v1224 = v1199 ^ v1221 ^ (v1223 - 19032);
                                      v1225 = __ROR4__(v1224, 15);
                                      v1226 = HIDWORD(pullResult) ^ v1224;
                                      v1227 = (__ROR4__(v1226, 7) + WORD1(pullResult) * v1225) ^ v1223;
                                      v1228 = (v1213 * __ROR4__(v1227 - 1313519016, 9) - __ROR4__(v1227, 10)) ^ v1226;
                                      v1229 = (__ROL4__(v1228, 5) + HIWORD(pullResult) * __ROL4__(v1213 ^ v1228, 4)) ^ v1227;
                                      v1230 = (HIDWORD(pullResult) - (v1229 ^ 0xB1B54A58)) ^ v1228;
                                      v1231 = (WORD1(pullResult) * (v1230 - 19032) - (v1230 >> 6)) ^ v1229;
                                      v1232 = (19032 * (v1213 ^ __ROR4__(v1231, 15))) ^ v1230;
                                      v1233 = (v1213 * (HIWORD(pullResult) + __ROR4__(~v1232, 3))) ^ v1231;
                                      v1234 = (v1233 - 19032 - HIDWORD(pullResult)) ^ v1232;
                                      v1235 = (v1509 * (v1512 ^ v1234)) ^ __ROR4__(v1234, 10) ^ v1233;
                                      v1236 = __ROR4__(v1235, 3) ^ (v1213 * __ROL4__(v1235 ^ 0x4A58, 6)) ^ v1234;
                                      v1237 = (19032 * (__ROR4__(v1236, 15) - HIWORD(pullResult))) ^ v1235;
                                      v1238 = (v1237 >> 15) ^ (19032 * __ROL4__(v1237 - v1213, 3)) ^ (v1237 >> 1) ^ (19032 * (HIWORD(pullResult) ^ v1237)) ^ v1236;
                                      v1239 = (WORD1(pullResult) * (v1238 - v1213) - (v1238 >> 13)) ^ v1237;
                                      v1240 = __ROR4__(v1239, 11) ^ (v1213 * __ROR4__(-1313519016 - v1239, 9)) ^ v1238;
                                      v1241 = (v1240 + 1313519016 - HIWORD(pullResult)) ^ v1239;
                                      v1242 = (19032 * (v1509 ^ v1241) - __ROR4__(v1241, 7)) ^ v1240;
                                      v1243 = (WORD1(pullResult) * __ROL4__(HIWORD(pullResult) ^ v1242, 4)
                                             - __ROR4__(v1242, 16)) ^ v1241;
                                      v1244 = (__ROR4__(v1243, 4) + v1213 * __ROR4__(-1313519016 - v1243, 10)) ^ v1242;
                                      v1245 = __ROR4__(v1244, 9) ^ (HIWORD(pullResult) * __ROR4__(v1244 + 1313519016, 4)) ^ v1243;
                                      v1246 = (19032 * __ROL4__(v1245 ^ HIDWORD(pullResult), 8) - __ROL4__(v1245, 2)) ^ v1244;
                                      v1247 = (WORD1(pullResult) * __ROR4__(HIDWORD(pullResult) - v1246, 11)
                                             - __ROR4__(v1246, 12)) ^ v1245;
                                      v1248 = (v1247 >> 8) ^ (v1213 * (WORD1(pullResult) ^ v1247)) ^ v1246;
                                      v1249 = v1248 ^ HIDWORD(pullResult) ^ v1247 ^ 0xB1B54A58;
                                      v1250 = v1217 ^ v1248;
                                      *(v1212 - 4) = v1250;
                                      v1251 = v1216 ^ v1249;
                                      *v1212 = v1251;
                                      v1217 = v1221;
                                      v1252 = __ROR4__(v1250, 8);
                                      v1216 = v1222;
                                      *(v1212 - 5) = v1252;
                                      v1212 += 8;
                                      v1253 = __ROR4__(v1251, 8);
                                      *(v1212 - 9) = v1253;
                                      v1254 = __ROR4__(v1252, 8);
                                      *(v1212 - 14) = v1254;
                                      v1255 = __ROR4__(v1253, 8);
                                      *(v1212 - 10) = v1255;
                                      v1256 = __ROR4__(v1254, 8);
                                      v1257 = __ROR4__(v1255, 8);
                                      *(v1212 - 15) = v1256;
                                      *(v1212 - 11) = v1257;
                                      v1196 = __ROR4__(v1257, 8);
                                      v1199 = __ROR4__(v1256, 8);
                                      --v1215;
                                    }
                                    while ( v1215 );
                                    v1194 = v1506;
                                    LODWORD(v2) = 0;
                                    v10 = v1501[0];
                                    v1140 = v1504;
                                    v1141 = v1592;
                                    v1211 = v1524;
                                  }
                                  v1258 = v1593;
                                  *(_QWORD *)((char *)v1538 + v1211) = v1194;
                                  v1586 = 8LL;
                                  v1588 = 160LL;
                                  v1259 = GetProcessHeap();
                                  ullAugend = (ULONGLONG)HeapAlloc(v1259, 8u, 0x30uLL);
                                  v1260 = ullAugend;
                                  if ( !ullAugend )
                                  {
                                    v1261 = -1073741801;
                                    v1262 = 0LL;
                                    goto LABEL_1412;
                                  }
                                  *(_DWORD *)ullAugend = v1513;
                                  v1263 = GetProcessHeap();
                                  v1264 = HeapAlloc(v1263, 8u, (unsigned int)v1513);
                                  if ( v1264 )
                                  {
                                    *(_QWORD *)(v1260 + 8) = v1264;
                                    ullAugend = v1260;
                                    memcpy_0(v1264, v1538, (unsigned int)v1513);
                                    v1522 = (ULONGLONG)v1258;
                                    *(_DWORD *)(v1260 + 16) = 160;
                                    v1265 = GetProcessHeap();
                                    v1266 = HeapAlloc(v1265, 8u, 0xA0uLL);
                                    if ( v1266 )
                                    {
                                      *(_QWORD *)(v1260 + 24) = v1266;
                                      *v1266 = xmmword_180824A80[0];
                                      v1266[1] = xmmword_180824A80[1];
                                      v1266[2] = xmmword_180824A80[2];
                                      v1266[3] = xmmword_180824A80[3];
                                      v1266[4] = xmmword_180824A80[4];
                                      v1266[5] = xmmword_180824A80[5];
                                      v1266[6] = xmmword_180824A80[6];
                                      v1266[7] = xmmword_180824A80[7];
                                      v1266[8] = xmmword_180824A80[8];
                                      v1266[9] = xmmword_180824A80[9];
                                      *(_DWORD *)(v1260 + 32) = 8;
                                      v1267 = GetProcessHeap();
                                      v1268 = HeapAlloc(v1267, 8u, 8uLL);
                                      if ( v1268 )
                                      {
                                        *(_QWORD *)(v1260 + 40) = v1268;
                                        v1274 = ullAugend;
                                        v1261 = 0;
                                        **(_QWORD **)(ullAugend + 40) = qword_180824B28;
                                        v1262 = (void *)v1274;
                                        v1507 = 0LL;
                                        goto LABEL_1412;
                                      }
                                      ullAugend = v1260;
                                      v1258 = (void *)v1522;
                                    }
                                  }
                                  v1261 = -1073741801;
                                  v1269 = ullAugend;
                                  v1507 = 0LL;
                                  pcchLength = *(_QWORD *)(ullAugend + 8);
                                  if ( pcchLength )
                                  {
                                    v1270 = GetProcessHeap();
                                    HeapFree(v1270, 0, (LPVOID)pcchLength);
                                    v1269 = ullAugend;
                                    *(_QWORD *)(ullAugend + 8) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v1269 + 24);
                                  if ( pcchLength )
                                  {
                                    v1271 = GetProcessHeap();
                                    HeapFree(v1271, 0, (LPVOID)pcchLength);
                                    v1269 = ullAugend;
                                    *(_QWORD *)(ullAugend + 24) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v1269 + 40);
                                  if ( pcchLength )
                                  {
                                    v1272 = GetProcessHeap();
                                    HeapFree(v1272, 0, (LPVOID)pcchLength);
                                    *(_QWORD *)(ullAugend + 40) = 0LL;
                                  }
                                  v1273 = GetProcessHeap();
                                  HeapFree(v1273, 0, (LPVOID)ullAugend);
                                  v1262 = 0LL;
LABEL_1412:
                                  v1593 = v1258;
                                  v1590 = v1262;
                                  v1275 = GetProcessHeap();
                                  HeapFree(v1275, 0, v1538);
                                  v1276 = v1507;
                                  if ( v1507 )
                                  {
                                    pcchLength = *(_QWORD *)(v1507 + 8);
                                    if ( pcchLength )
                                    {
                                      v1277 = GetProcessHeap();
                                      HeapFree(v1277, 0, (LPVOID)pcchLength);
                                      v1276 = v1507;
                                      *(_QWORD *)(v1507 + 8) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v1276 + 24);
                                    if ( pcchLength )
                                    {
                                      v1278 = GetProcessHeap();
                                      HeapFree(v1278, 0, (LPVOID)pcchLength);
                                      v1276 = v1507;
                                      *(_QWORD *)(v1507 + 24) = 0LL;
                                    }
                                    pcchLength = *(_QWORD *)(v1276 + 40);
                                    if ( pcchLength )
                                    {
                                      v1279 = GetProcessHeap();
                                      HeapFree(v1279, 0, (LPVOID)pcchLength);
                                      *(_QWORD *)(v1507 + 40) = 0LL;
                                    }
                                    v1280 = GetProcessHeap();
                                    HeapFree(v1280, 0, (LPVOID)v1507);
                                    v1281 = (UINT *)v1590;
                                    v1593 = v1258;
                                  }
                                  else
                                  {
                                    v1281 = (UINT *)v1590;
                                  }
                                  v1192 = v1261 | 0x10000000;
                                  v1513 = (SIZE_T)v1258;
                                  ullAugend = (ULONGLONG)v1281;
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1282 = *v1281;
                                  lpMem = v1281;
                                  puResult[0] = 4;
                                  v1283 = RtlUIntAdd(4u, v1282, puResult);
                                  if ( v1283 >= 0 )
                                  {
                                    v1283 = RtlUIntAdd(puResult[0], v1284, puResult);
                                    if ( v1283 >= 0 )
                                    {
                                      v1283 = RtlUIntAdd(puResult[0], *(_DWORD *)(v1285 + 16), puResult);
                                      if ( v1283 >= 0 )
                                      {
                                        v1283 = RtlUIntAdd(puResult[0], v1286, puResult);
                                        if ( v1283 >= 0 )
                                        {
                                          v1283 = RtlUIntAdd(puResult[0], *(_DWORD *)(v1287 + 32), puResult);
                                          if ( v1283 >= 0 )
                                          {
                                            v1509 = puResult[0];
                                            v1288 = puResult[0];
                                            v1289 = GetProcessHeap();
                                            v1290 = HeapAlloc(v1289, 8u, v1288);
                                            v1538 = v1290;
                                            if ( !v1290 )
                                            {
LABEL_1429:
                                              v1192 = -805306345;
                                              goto LABEL_1430;
                                            }
                                            pullResult = (ULONGLONG)v1290;
                                            *v1290 = *(_DWORD *)lpMem;
                                            v1326 = RtlULongLongAdd((ULONGLONG)v1290, 4uLL, &pullResult);
                                            v1258 = (void *)v1513;
                                            v1283 = v1326;
                                            v1593 = (LPVOID)v1513;
                                            v1507 = v1328;
                                            v1590 = v1327;
                                            if ( v1326 < 0 )
                                            {
                                              goto LABEL_1486;
                                            }
                                            memcpy_0((void *)pullResult, v1327[1], *(unsigned int *)v1327);
                                            v1283 = RtlULongLongAdd(pullResult, *(unsigned int *)lpMem, &pullResult);
                                            v1507 = (ULONGLONG)v1538;
                                            v1590 = v1329;
                                            v1593 = v1258;
                                            if ( v1283 < 0 )
                                            {
                                              goto LABEL_1486;
                                            }
                                            v1330 = pullResult;
                                            *(_DWORD *)pullResult = v1329[4];
                                            v1331 = RtlULongLongAdd(v1330, 4uLL, &pullResult);
                                            v1507 = v1333;
                                            v1283 = v1331;
                                            v1590 = (LPVOID)v1332;
                                            v1593 = v1258;
                                            if ( v1331 < 0 )
                                            {
                                              goto LABEL_1486;
                                            }
                                            memcpy_0(
                                              (void *)pullResult,
                                              *(const void **)(v1332 + 24),
                                              *(unsigned int *)(v1332 + 16));
                                            v1283 = RtlULongLongAdd(
                                                      pullResult,
                                                      *((unsigned int *)lpMem + 4),
                                                      &pullResult);
                                            v1507 = (ULONGLONG)v1538;
                                            v1590 = v1334;
                                            v1593 = v1258;
                                            if ( v1283 < 0 )
                                            {
                                              goto LABEL_1486;
                                            }
                                            v1335 = pullResult;
                                            *(_DWORD *)pullResult = v1334[8];
                                            v1336 = RtlULongLongAdd(v1335, 4uLL, &pullResult);
                                            v1507 = v1338;
                                            v1283 = v1336;
                                            v1590 = (LPVOID)v1337;
                                            v1593 = v1258;
                                            if ( v1336 < 0
                                              || (memcpy_0(
                                                    (void *)pullResult,
                                                    *(const void **)(v1337 + 40),
                                                    *(unsigned int *)(v1337 + 32)),
                                                  v1283 = RtlULongLongAdd(
                                                            pullResult,
                                                            *((unsigned int *)lpMem + 8),
                                                            &pullResult),
                                                  v1507 = (ULONGLONG)v1538,
                                                  v1590 = (LPVOID)ullAugend,
                                                  v1593 = v1258,
                                                  v1283 < 0) )
                                            {
LABEL_1486:
                                              v1339 = GetProcessHeap();
                                              HeapFree(v1339, 0, (LPVOID)v1507);
                                            }
                                            else
                                            {
                                              v1500 = v1538;
                                              LODWORD(v1537) = v1509;
                                              v1590 = (LPVOID)ullAugend;
                                              v1593 = v1258;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1192 = v1283 | 0x10000000;
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1546 = 8;
                                  v1340 = RtlUIntAdd(8u, v1511, &v1546);
                                  v1192 = v1340 | 0x10000000;
                                  if ( v1340 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1344 = (v1546 + 7) & 0xFFFFFFF8;
                                  if ( v1344 < v1546 )
                                  {
                                    v1192 = -1073741675;
                                    goto LABEL_1431;
                                  }
                                  v1554 = (v1546 + 7) & 0xFFFFFFF8;
                                  v1500 = v1343;
                                  v1590 = v1342;
                                  v1192 = RtlUIntAdd(v1344, v1341, &v1554);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1590 = v1345;
                                  v1500 = v1346;
                                  if ( !v1534 )
                                  {
                                    goto LABEL_1494;
                                  }
                                  v1590 = v1345;
                                  v1500 = v1346;
                                  if ( v1533[0] <= 1 )
                                  {
                                    goto LABEL_1494;
                                  }
                                  v1347 = (_DWORD *)v1534;
                                  ullAugend = v1534;
                                  v1593 = v1258;
                                  do
                                  {
                                    LODWORD(v1512) = *v1347;
                                    v1192 = RtlULongLongAdd((ULONGLONG)v1347, 4uLL, &ullAugend);
                                    if ( v1192 < 0 )
                                    {
                                      goto LABEL_1431;
                                    }
                                    v1192 = RtlULongLongAdd(ullAugend, (unsigned int)v1512, &ullAugend);
                                    if ( v1192 < 0 )
                                    {
                                      goto LABEL_1431;
                                    }
                                    v1347 = (_DWORD *)ullAugend;
                                  }
                                  while ( v1348 == -1 );
                                  LODWORD(v1511) = *(_DWORD *)ullAugend;
                                  v1192 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  if ( !v1534 || v1533[0] <= 2 )
                                  {
LABEL_1494:
                                    v1192 = -1073741811;
                                    goto LABEL_1431;
                                  }
                                  v1349 = (_DWORD *)v1534;
                                  ullAugend = v1534;
                                  do
                                  {
                                    LODWORD(v1512) = *v1349;
                                    v1192 = RtlULongLongAdd((ULONGLONG)v1349, 4uLL, &ullAugend);
                                    if ( v1192 < 0 )
                                    {
                                      goto LABEL_1431;
                                    }
                                    v1192 = RtlULongLongAdd(ullAugend, (unsigned int)v1512, &ullAugend);
                                    if ( v1192 < 0 )
                                    {
                                      goto LABEL_1431;
                                    }
                                    v1349 = (_DWORD *)ullAugend;
                                  }
                                  while ( (unsigned int)(v1350 + 1) < 2 );
                                  v1192 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  puResult[0] = 4;
                                  v1192 = RtlUIntAdd(4u, v1554, puResult);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1192 = RtlUIntAdd(puResult[0], v1351, puResult);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1192 = RtlUIntAdd(puResult[0], v1511, puResult);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1192 = RtlUIntAdd(puResult[0], 4u, puResult);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1192 = RtlUIntAdd(puResult[0], v1352, puResult);
                                  if ( v1192 < 0 )
                                  {
                                    goto LABEL_1431;
                                  }
                                  v1355 = puResult[0];
                                  LODWORD(uBytes) = puResult[0];
                                  if ( puResult[0] > 0x400000 )
                                  {
                                    v1192 = -2147418113;
                                    goto LABEL_1431;
                                  }
                                  v1513 = v1354;
                                  v1504 = v1140;
                                  pullResult = (ULONGLONG)v1141;
                                  ullAugend = v1353;
                                  v1356 = GetProcessHeap();
                                  v1357 = HeapAlloc(v1356, 8u, v1355);
                                  if ( v1357 )
                                  {
                                    v1358 = v1357;
                                    v1502 = v1357;
                                    v1359 = (void *)v1513;
                                    if ( !v1513 )
                                    {
                                      v1192 = -2147024809;
                                      v1590 = (LPVOID)ullAugend;
                                      v1502 = v1358;
LABEL_1559:
                                      v1500 = v1359;
                                      goto LABEL_1431;
                                    }
                                    v1565[0] = v1513;
                                    v1566 = v1537;
                                    v1565[1] = v1358;
                                    v1567 = v1355;
                                    v1568 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1563)
                                      && (ProcAddress = GetProcAddress(v1563, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v1365 = ProcAddress(134LL, v1565);
                                      v1361 = uBytes;
                                      v1192 = v1365 | 0x10000000;
                                      if ( v1365 >= 0 )
                                      {
                                        v1361 = v1567;
                                        v1366 = v1258;
                                        v1367 = (void *)v1513;
                                        v1368 = v1140;
                                        v1369 = (void *)ullAugend;
                                        v1370 = v1141;
LABEL_1532:
                                        v1518 = 0LL;
                                        v1140 = v1368;
                                        if ( v1361 < 4 )
                                        {
                                          v1192 = -805306306;
                                          v1258 = v1366;
                                          v1590 = v1369;
LABEL_1534:
                                          v1141 = (void *)pullResult;
LABEL_1535:
                                          v1500 = v1367;
                                          goto LABEL_1431;
                                        }
                                        v1141 = v1370;
                                        v1371 = *(unsigned int *)v1502;
                                        v1538 = (char *)v1502 + 4;
                                        v1258 = v1366;
                                        LODWORD(v1511) = v1371;
                                        if ( (char *)v1502 + 4 < v1502 )
                                        {
                                          v1192 = -805306219;
                                          v1590 = v1369;
                                          goto LABEL_1535;
                                        }
                                        v1362 = (void *)ullAugend;
                                        v1500 = v1367;
                                        v1363 = v1367;
                                        v1590 = (LPVOID)ullAugend;
                                        if ( v1361 - 4 < (unsigned int)v1371 )
                                        {
                                          v1192 = -805306306;
LABEL_1539:
                                          v1140 = v1504;
                                          v1590 = (LPVOID)ullAugend;
                                          goto LABEL_1534;
                                        }
                                        v1517 = v1371;
                                        v1507 = (ULONGLONG)v1538 + v1371;
                                        if ( (char *)v1538 + v1371 < v1538 )
                                        {
                                          v1192 = -805306219;
                                          goto LABEL_1539;
                                        }
                                        if ( (unsigned int)v1371 < 0xFFFFFFFC )
                                        {
                                          if ( v1361 - ((_DWORD)v1371 + 4) < 4 )
                                          {
LABEL_1543:
                                            v1192 = -805306306;
                                            goto LABEL_1431;
                                          }
                                          v1500 = v1367;
                                          v1590 = (LPVOID)ullAugend;
                                          v1372 = *(unsigned int *)v1507;
                                          v1373 = v1507 + 4;
                                          LODWORD(v1537) = *(_DWORD *)v1507;
                                          if ( v1507 + 4 < v1507 )
                                          {
                                            goto LABEL_1667;
                                          }
                                          v1374 = v1371 + 8;
                                          v1509 = v1371 + 8;
                                          if ( (int)v1371 + 8 >= (unsigned int)(v1371 + 4) )
                                          {
                                            if ( v1361 - v1374 < (unsigned int)v1372 )
                                            {
                                              goto LABEL_1543;
                                            }
                                            v1508 = v1372;
                                            v1500 = v1363;
                                            v1590 = (LPVOID)ullAugend;
                                            if ( v1373 + (unsigned int)v1372 < v1373 )
                                            {
                                              goto LABEL_1667;
                                            }
                                            v1375 = v1374 + v1372;
                                            LODWORD(v1512) = v1375;
                                            if ( v1375 >= v1374 )
                                            {
                                              if ( v1361 - v1375 < 4 )
                                              {
                                                goto LABEL_1543;
                                              }
                                              v1376 = v1373 + v1508;
                                              v1500 = v1363;
                                              v1590 = (LPVOID)ullAugend;
                                              v1377 = *(_DWORD *)(v1373 + v1508);
                                              LODWORD(Size) = v1377;
                                              ullAugend = v1376 + 4;
                                              if ( v1376 + 4 >= v1376 )
                                              {
                                                v1509 = v1512 + 4;
                                                if ( (int)v1512 + 4 >= (unsigned int)v1512 )
                                                {
                                                  v1513 = (SIZE_T)v1362;
                                                  v1367 = v1363;
                                                  v1529 = (SIZE_T)v1363;
                                                  lpMem = v1502;
                                                  if ( v1361 - v1509 < v1377 )
                                                  {
                                                    goto LABEL_1543;
                                                  }
                                                  LODWORD(v1512) = v1509 + v1377;
                                                  if ( v1509 + v1377 >= v1509 )
                                                  {
                                                    v1590 = (LPVOID)v1513;
                                                    v1502 = lpMem;
                                                    v1500 = v1363;
                                                    v1593 = v1258;
                                                    v1504 = v1140;
                                                    v1592 = v1141;
                                                    if ( v1361 != (_DWORD)v1512 )
                                                    {
                                                      v1502 = lpMem;
                                                      v1192 = -805306306;
                                                      v1590 = (LPVOID)v1513;
                                                      goto LABEL_1535;
                                                    }
                                                    if ( v1377 + (_DWORD)v1371 + (_DWORD)v1537 + 12LL != v1361 )
                                                    {
                                                      v1192 = -805306306;
LABEL_1558:
                                                      v1502 = lpMem;
                                                      v1590 = (LPVOID)v1513;
                                                      v1359 = (void *)v1529;
                                                      goto LABEL_1559;
                                                    }
                                                    v1378 = GetProcessHeap();
                                                    v1379 = HeapAlloc(v1378, 8u, 0x30uLL);
                                                    pullResult = (ULONGLONG)v1379;
                                                    v1380 = (ULONGLONG)v1379;
                                                    if ( !v1379 )
                                                    {
                                                      v1192 = -805306345;
                                                      goto LABEL_1558;
                                                    }
                                                    v1381 = 0;
                                                    if ( v1538 )
                                                    {
                                                      *(_DWORD *)v1379 = v1511;
                                                      v1382 = GetProcessHeap();
                                                      v1383 = HeapAlloc(v1382, 8u, v1517);
                                                      if ( !v1383 )
                                                      {
                                                        goto LABEL_1572;
                                                      }
                                                      *(_QWORD *)(pullResult + 8) = v1383;
                                                      memcpy_0(v1383, v1538, v1517);
                                                      v1380 = pullResult;
                                                      v1384 = ullAugend;
                                                    }
                                                    else
                                                    {
                                                      v1384 = ullAugend;
                                                      *(_DWORD *)v1379 = 0;
                                                      ullAugend = v1384;
                                                      v1379[1] = 0LL;
                                                    }
                                                    v1593 = v1258;
                                                    v1504 = v1140;
                                                    v1592 = v1141;
                                                    pullResult = v1380;
                                                    if ( v1507 == -4LL )
                                                    {
                                                      v1388 = v1590;
                                                      v1389 = v1500;
                                                      v1387 = v1502;
                                                      *(_DWORD *)(v1380 + 16) = 0;
                                                      *(_QWORD *)(v1380 + 24) = 0LL;
LABEL_1570:
                                                      if ( v1384 )
                                                      {
                                                        v1390 = (unsigned int)Size;
                                                        *(_DWORD *)(v1380 + 32) = Size;
                                                        v1391 = v1390;
                                                        pcchLength = v1390;
                                                        v1392 = GetProcessHeap();
                                                        v1393 = HeapAlloc(v1392, 8u, v1391);
                                                        if ( !v1393 )
                                                        {
                                                          goto LABEL_1572;
                                                        }
                                                        *(_QWORD *)(pullResult + 40) = v1393;
                                                        v1381 = 0;
                                                        memcpy_0(v1393, (const void *)ullAugend, pcchLength);
                                                        v1387 = v1502;
                                                        v1388 = v1590;
                                                        v1389 = v1500;
                                                        v1380 = pullResult;
                                                        v1592 = v1141;
                                                        v1504 = v1140;
                                                        v1593 = v1258;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)(v1380 + 32) = 0;
                                                        *(_QWORD *)(v1380 + 40) = 0LL;
                                                      }
                                                      v1518 = v1380;
                                                      goto LABEL_1582;
                                                    }
                                                    *(_DWORD *)(v1380 + 16) = v1537;
                                                    v1385 = GetProcessHeap();
                                                    v1386 = HeapAlloc(v1385, 8u, v1508);
                                                    if ( v1386 )
                                                    {
                                                      *(_QWORD *)(pullResult + 24) = v1386;
                                                      v1381 = 0;
                                                      memcpy_0(v1386, (const void *)(v1507 + 4), v1508);
                                                      v1380 = pullResult;
                                                      v1384 = ullAugend;
                                                      v1387 = v1502;
                                                      v1388 = v1590;
                                                      v1389 = v1500;
                                                      v1592 = v1141;
                                                      v1504 = v1140;
                                                      v1593 = v1258;
                                                      goto LABEL_1570;
                                                    }
LABEL_1572:
                                                    v1381 = -1073741801;
                                                    v1394 = pullResult;
                                                    pcchLength = *(_QWORD *)(pullResult + 8);
                                                    if ( pcchLength )
                                                    {
                                                      v1395 = GetProcessHeap();
                                                      HeapFree(v1395, 0, (LPVOID)pcchLength);
                                                      v1394 = pullResult;
                                                      *(_QWORD *)(pullResult + 8) = 0LL;
                                                    }
                                                    pcchLength = *(_QWORD *)(v1394 + 24);
                                                    if ( pcchLength )
                                                    {
                                                      v1396 = GetProcessHeap();
                                                      HeapFree(v1396, 0, (LPVOID)pcchLength);
                                                      v1394 = pullResult;
                                                      *(_QWORD *)(pullResult + 24) = 0LL;
                                                    }
                                                    pcchLength = *(_QWORD *)(v1394 + 40);
                                                    if ( pcchLength )
                                                    {
                                                      v1397 = GetProcessHeap();
                                                      HeapFree(v1397, 0, (LPVOID)pcchLength);
                                                      *(_QWORD *)(pullResult + 40) = 0LL;
                                                    }
                                                    v1398 = GetProcessHeap();
                                                    HeapFree(v1398, 0, (LPVOID)pullResult);
                                                    v1388 = v1590;
                                                    v1380 = 0LL;
                                                    v1389 = v1500;
                                                    v1387 = v1502;
LABEL_1582:
                                                    dwBytes = (SIZE_T)v1389;
                                                    v1517 = (ULONGLONG)v1258;
                                                    v1522 = (ULONGLONG)v1388;
                                                    v1524 = (size_t)v1387;
                                                    v1509 = v1381;
                                                    if ( v1381 < 0 )
                                                    {
                                                      v1514 = 0LL;
                                                      v1399 = 0LL;
                                                      v1502 = v1387;
                                                      v1590 = v1388;
                                                      v1592 = v1141;
                                                      v1504 = v1140;
                                                      v1593 = v1258;
                                                      v1500 = v1389;
                                                      if ( v1380 )
                                                      {
                                                        v1400 = (_QWORD *)v1518;
                                                        v1401 = *(void **)(v1518 + 8);
                                                        if ( v1401 )
                                                        {
                                                          v1402 = GetProcessHeap();
                                                          HeapFree(v1402, 0, v1401);
                                                          v1400[1] = 0LL;
                                                        }
                                                        v1403 = (void *)v1400[3];
                                                        if ( v1403 )
                                                        {
                                                          v1404 = GetProcessHeap();
                                                          HeapFree(v1404, 0, v1403);
                                                          v1400[3] = 0LL;
                                                        }
                                                        v1405 = (void *)v1400[5];
                                                        if ( v1405 )
                                                        {
                                                          v1406 = GetProcessHeap();
                                                          HeapFree(v1406, 0, v1405);
                                                          v1400[5] = 0LL;
                                                        }
                                                        v1407 = GetProcessHeap();
                                                        HeapFree(v1407, 0, v1400);
                                                        v1399 = 0LL;
                                                        v1258 = (void *)v1517;
                                                        v1381 = v1509;
                                                        v1502 = (LPVOID)v1524;
                                                        v1590 = (LPVOID)v1522;
                                                        v1500 = (LPVOID)dwBytes;
                                                        v1514 = 0LL;
                                                        v1592 = v1141;
                                                        v1504 = v1140;
                                                        v1593 = (LPVOID)v1517;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1399 = (unsigned int *)v1380;
                                                      v1514 = (LPVOID)v1380;
                                                    }
                                                    v1192 = v1381 | 0x10000000;
                                                    if ( v1192 >= 0 )
                                                    {
                                                      if ( !v1399 || (v1522 = *((_QWORD *)v1399 + 1)) == 0 || !*v1399 )
                                                      {
                                                        v1192 = -805306355;
                                                        goto LABEL_1431;
                                                      }
                                                      v1508 = *v1399 - 8LL;
                                                      v1408 = v1508;
                                                      v1524 = (size_t)DirectUI::HAlloc((DirectUI *)v1508);
                                                      v1410 = (DirectUI *)v1524;
                                                      if ( !v1524 )
                                                      {
                                                        goto LABEL_1621;
                                                      }
                                                      v1411 = v1522;
                                                      v1412 = v1514;
                                                      LOBYTE(v1409) = 0;
                                                      pcchLength = v1408 & 7;
                                                      LOBYTE(v1506) = 0;
                                                      v1413 = v1524;
                                                      v1594 = 0x7F1137FAB69605ELL;
                                                      ullAugend = v1522;
                                                      v1529 = v1524;
                                                      if ( (v1408 & 7) == 0 )
                                                      {
                                                        LODWORD(v1537) = 0;
                                                        v1427 = 0;
                                                        v1420 = 0;
LABEL_1613:
                                                        if ( v1508 >> 3 )
                                                        {
                                                          v1428 = (_BYTE *)(v1413 + 7);
                                                          v1429 = HIDWORD(v1594);
                                                          v1430 = (unsigned __int8 *)(v1411 + 2);
                                                          v1431 = v1508 >> 3;
                                                          v1432 = HIDWORD(v1594) ^ 0xAB69605E;
                                                          LODWORD(v1512) = WORD2(v1594);
                                                          v1433 = WORD2(v1594);
                                                          LODWORD(v1511) = WORD1(v1594);
                                                          LODWORD(v1510) = 24670;
                                                          LODWORD(v1409) = v1537;
                                                          do
                                                          {
                                                            v1434 = *(v1430 - 1) | (*(v1430 - 2) << 8);
                                                            v1435 = v1430[2] << 8;
                                                            v1436 = *v1430;
                                                            v1430 += 8;
                                                            v1437 = *(v1430 - 7) | ((v1436 | (v1434 << 8)) << 8);
                                                            v1438 = v1437 ^ v1420;
                                                            v1439 = *(v1430 - 3) | ((*(v1430 - 4) | ((*(v1430 - 5) | v1435) << 8)) << 8);
                                                            v1440 = v1432 ^ v1438 ^ v1439 ^ v1427;
                                                            v1441 = (__ROL4__(v1440, 10)
                                                                   + v1433 * __ROL4__(v1440 + 1419157410, 5)) ^ v1438;
                                                            v1442 = (WORD1(v1594) * __ROR4__(v1429 + v1441, 9)
                                                                   - __ROL4__(v1441, 2)) ^ v1440;
                                                            v1443 = (v1510 * (v1442 - v1433) - (v1442 >> 13)) ^ v1441;
                                                            v1444 = (HIWORD(v1594) * __ROL4__(v1443 ^ WORD1(v1594), 6)
                                                                   - __ROL4__(v1443, 2)) ^ v1442;
                                                            v1445 = (v1429 - (v1444 ^ 0xAB69605E)) ^ v1443;
                                                            v1446 = (v1511 * (v1445 ^ v1433)) ^ __ROR4__(v1445, 6) ^ v1444;
                                                            v1447 = (__ROL4__(v1446, 2)
                                                                   + v1510 * __ROR4__(v1429 + v1446, 15)) ^ v1445;
                                                            v1448 = (HIWORD(v1594) * __ROR4__(v1447 + 1419157410, 14)
                                                                   - __ROL4__(v1447, 8)) ^ v1446;
                                                            v1449 = __ROR4__(v1448, 10) ^ (v1433
                                                                                         * __ROR4__(
                                                                                             v1448 ^ 0xAB69605E,
                                                                                             12)) ^ v1447;
                                                            v1450 = (v1449 >> 10) ^ (WORD1(v1594)
                                                                                   * (v1449 ^ HIWORD(v1594))) ^ v1448;
                                                            v1451 = (HIWORD(v1594) * (v1510 + __ROR4__(~v1450, 5))) ^ v1449;
                                                            v1452 = v1450 ^ (v1451 - HIWORD(v1594)) ^ 0xAB69605E;
                                                            v1453 = ((v1452 >> 2)
                                                                   + v1433 * __ROL4__(HIWORD(v1594) ^ v1452, 2)) ^ v1451;
                                                            v1454 = (__ROL4__(v1453, 7)
                                                                   + WORD1(v1594) * __ROR4__(v1453 - v1429, 6)) ^ v1452;
                                                            v1455 = (v1510 * (v1433 ^ v1454) + __ROR4__(v1454, 9)) ^ v1453;
                                                            puResult[0] = (__ROL4__(v1455, 7)
                                                                         + HIWORD(v1594)
                                                                         * __ROL4__(WORD1(v1594) ^ v1455, 5)) ^ v1454;
                                                            v1456 = v1429 ^ v1455 ^ puResult[0] ^ 0xAB69605E;
                                                            v1457 = (v1433 * (__ROR4__(v1456, 3) - WORD1(v1594))) ^ puResult[0];
                                                            v1458 = (v1510 * __ROR4__(v1457 - v1429, 1)
                                                                   - __ROR4__(v1457, 6)) ^ v1456;
                                                            v1459 = (__ROL4__(v1458, 14)
                                                                   + HIWORD(v1594) * __ROL4__(v1458 - 1419157410, 3)) ^ v1457;
                                                            v1460 = (v1433 * __ROL4__(v1459 - 1419157410, 15)
                                                                   - __ROR4__(v1459, 14)) ^ v1458;
                                                            puResult[0] = (v1460 >> 3) ^ (WORD1(v1594) * (v1510 ^ v1460)) ^ v1459;
                                                            v1461 = v1543 ^ puResult[0];
                                                            v1543 = v1439;
                                                            v1462 = (unsigned int)v1409 ^ v1460 ^ __ROL4__(
                                                                                                    puResult[0],
                                                                                                    2) ^ (v1510 * __ROL4__(v1429 ^ puResult[0], 4));
                                                            v1409 = (void *)v1437;
                                                            *(v1428 - 4) = v1462;
                                                            *v1428 = v1461;
                                                            v1428 += 8;
                                                            v1463 = __ROR4__(v1462, 8);
                                                            *(v1428 - 13) = v1463;
                                                            v1464 = __ROR4__(v1461, 8);
                                                            *(v1428 - 9) = v1464;
                                                            v1465 = __ROR4__(v1463, 8);
                                                            *(v1428 - 14) = v1465;
                                                            v1466 = __ROR4__(v1464, 8);
                                                            *(v1428 - 10) = v1466;
                                                            v1467 = __ROR4__(v1465, 8);
                                                            v1468 = __ROR4__(v1466, 8);
                                                            *(v1428 - 15) = v1467;
                                                            *(v1428 - 11) = v1468;
                                                            v1427 = __ROR4__(v1468, 8);
                                                            v1420 = __ROR4__(v1467, 8);
                                                            --v1431;
                                                          }
                                                          while ( v1431 );
                                                          LOBYTE(v1409) = v1506;
                                                          LODWORD(v2) = 0;
                                                          v10 = v1501[0];
                                                          v1140 = v1504;
                                                          v1141 = v1592;
                                                          v1258 = v1593;
                                                          v1412 = v1514;
                                                          v1410 = (DirectUI *)v1524;
                                                        }
                                                        for ( m = 0LL; m < v1508; ++m )
                                                        {
                                                          LOBYTE(v1409) = *((_BYTE *)v1410 + m) ^ (unsigned __int8)v1409;
                                                        }
                                                        pullResult = (ULONGLONG)v1500;
                                                        v1470 = v1502;
                                                        lpMem = v1590;
                                                        v1504 = v1258;
                                                        pcchLength = (size_t)v1502;
                                                        v1514 = v1412;
                                                        if ( (unsigned __int8)v1409 != *(_QWORD *)(v1508 + v1522) )
                                                        {
                                                          DirectUI::HFree(v1410, v1409);
LABEL_1621:
                                                          v1192 = -805306367;
                                                          v1594 = 0LL;
                                                          goto LABEL_1431;
                                                        }
                                                        LODWORD(v1510) = 0;
                                                        v1507 = (ULONGLONG)v1410;
                                                        if ( (unsigned int)v1508 < 4 )
                                                        {
                                                          v1471 = STATUS_DATA_ERROR;
                                                          v1590 = lpMem;
                                                          v1500 = (LPVOID)pullResult;
                                                          v1594 = (ULONGLONG)v1410;
                                                          v1514 = v1412;
LABEL_1666:
                                                          v1192 = v1471 | 0x10000000;
                                                          goto LABEL_1431;
                                                        }
                                                        LODWORD(v1511) = *(_DWORD *)v1410;
                                                        v1471 = RtlULongLongAdd((ULONGLONG)v1410, 4uLL, &v1507);
                                                        v1500 = (LPVOID)pullResult;
                                                        v1594 = v1472;
                                                        v1514 = v1473;
                                                        v1502 = v1470;
                                                        v1590 = lpMem;
                                                        if ( v1471 < 0 )
                                                        {
                                                          goto LABEL_1666;
                                                        }
                                                        v1471 = RtlUIntAdd(0, 4u, (UINT *)&v1510);
                                                        v1594 = v1475;
                                                        v1500 = (LPVOID)pullResult;
                                                        v1514 = v1474;
                                                        v1502 = v1470;
                                                        v1590 = v1476;
                                                        if ( v1471 < 0 )
                                                        {
                                                          goto LABEL_1666;
                                                        }
                                                        if ( (unsigned int)(v1508 - v1510) < 4 )
                                                        {
                                                          goto LABEL_1630;
                                                        }
                                                        v1539 = *(_DWORD *)v1507;
                                                        v1471 = RtlULongLongAdd(v1507, 4uLL, &v1507);
                                                        v1594 = v1477;
                                                        v1500 = (LPVOID)pullResult;
                                                        v1514 = v1478;
                                                        v1502 = v1470;
                                                        v1590 = v1479;
                                                        if ( v1471 < 0 )
                                                        {
                                                          goto LABEL_1666;
                                                        }
                                                        v1471 = RtlUIntAdd(v1510, 4u, (UINT *)&v1510);
                                                        v1594 = v1475;
                                                        v1500 = (LPVOID)pullResult;
                                                        v1514 = v1474;
                                                        v1502 = v1470;
                                                        v1590 = v1476;
                                                        if ( v1471 < 0 )
                                                        {
                                                          goto LABEL_1666;
                                                        }
                                                        if ( (int)v1508 - (int)v1510 < v1539 )
                                                        {
LABEL_1630:
                                                          v1590 = v1476;
                                                        }
                                                        else
                                                        {
                                                          v1480 = RtlUIntAdd(v1510, v1539, (UINT *)&v1510);
                                                          v1258 = v1504;
                                                          v1471 = v1480;
                                                          v1500 = (LPVOID)pullResult;
                                                          v1594 = v1475;
                                                          v1514 = v1474;
                                                          v1502 = v1470;
                                                          v1590 = v1481;
                                                          if ( v1480 < 0 )
                                                          {
                                                            goto LABEL_1666;
                                                          }
                                                          v1537 = v1539;
                                                          if ( v1475 + (unsigned int)v1508 >= v1539 + v1507
                                                            && (unsigned int)v1508 + v1475 - v1539 - v1507 < 8 )
                                                          {
                                                            v1258 = v1504;
                                                            v1471 = 0;
                                                            v1593 = v1504;
                                                            v1500 = (LPVOID)pullResult;
                                                            v1524 = 0LL;
                                                            v1509 = 0;
                                                            v1594 = v1475;
                                                            v1514 = v1474;
                                                            v1502 = v1470;
                                                            v1590 = v1481;
                                                            if ( v1507 )
                                                            {
                                                              v1508 = v1507;
                                                              v1471 = RtlULongLongAdd(v1507, v1539, &v1513);
                                                              v1500 = (LPVOID)pullResult;
                                                              v1594 = v1483;
                                                              v1514 = v1482;
                                                              v1502 = v1470;
                                                              v1590 = lpMem;
                                                              v1593 = v1258;
                                                              if ( v1471 < 0 )
                                                              {
LABEL_1665:
                                                                v1258 = v1593;
                                                                goto LABEL_1666;
                                                              }
                                                              v1500 = (LPVOID)pullResult;
                                                              v1594 = v1483;
                                                              v1514 = v1482;
                                                              v1502 = v1470;
                                                              v1590 = lpMem;
                                                              v1593 = v1258;
                                                              if ( v1508 < v1513 )
                                                              {
                                                                v1484 = (void *)pcchLength;
                                                                v1485 = v1482;
                                                                v1594 = v1483;
                                                                v1514 = v1482;
                                                                v1486 = lpMem;
                                                                v1590 = lpMem;
                                                                v1487 = v1508;
                                                                v1500 = (LPVOID)pullResult;
                                                                v1502 = (LPVOID)pcchLength;
                                                                v1593 = v1258;
                                                                while ( 1 )
                                                                {
                                                                  v1538 = v1484;
                                                                  lpMem = (LPVOID)v1594;
                                                                  v1517 = (ULONGLONG)v1258;
                                                                  ullAugend = (ULONGLONG)v1486;
                                                                  v1471 = RtlULongLongAdd(v1487, 4uLL, &v1522);
                                                                  if ( v1471 < 0 )
                                                                  {
                                                                    break;
                                                                  }
                                                                  if ( v1522 > v1513 )
                                                                  {
                                                                    goto LABEL_1650;
                                                                  }
                                                                  v1471 = RtlUIntAdd(4u, *v1488, (UINT *)&v1512);
                                                                  if ( v1471 < 0 )
                                                                  {
                                                                    goto LABEL_1666;
                                                                  }
                                                                  v1471 = RtlULongLongAdd(
                                                                            v1508,
                                                                            (unsigned int)v1512,
                                                                            &v1518);
                                                                  v1594 = v1490;
                                                                  v1484 = v1538;
                                                                  v1502 = v1538;
                                                                  v1593 = (LPVOID)v1517;
                                                                  v1514 = v1485;
                                                                  v1590 = v1486;
                                                                  v1500 = v1489;
                                                                  if ( v1471 < 0 )
                                                                  {
                                                                    break;
                                                                  }
                                                                  v1487 = v1518;
                                                                  v1258 = (void *)v1517;
                                                                  v1491 = v1513;
                                                                  v1508 = v1518;
                                                                  v1514 = v1485;
                                                                  v1502 = v1538;
                                                                  v1590 = v1486;
                                                                  v1500 = v1489;
                                                                  if ( v1518 > v1513 )
                                                                  {
                                                                    v1471 = STATUS_INVALID_PARAMETER;
                                                                    v1594 = (ULONGLONG)lpMem;
                                                                    goto LABEL_1666;
                                                                  }
                                                                  ++v1509;
                                                                  v1594 = (ULONGLONG)lpMem;
                                                                  v1593 = (LPVOID)v1517;
                                                                  if ( v1518 >= v1513 )
                                                                  {
                                                                    v1594 = (ULONGLONG)lpMem;
                                                                    v1590 = (LPVOID)ullAugend;
                                                                    v1514 = v1485;
                                                                    v1502 = v1538;
                                                                    v1593 = (LPVOID)v1517;
                                                                    v1500 = v1489;
                                                                    goto LABEL_1652;
                                                                  }
                                                                }
LABEL_1661:
                                                                if ( v1471 >= 0 )
                                                                {
                                                                  v1258 = v1593;
                                                                  if ( (_DWORD)v1511 != LODWORD(v1552[0]) )
                                                                  {
                                                                    v1471 = STATUS_DATA_ERROR;
                                                                  }
                                                                  goto LABEL_1666;
                                                                }
                                                                goto LABEL_1665;
                                                              }
                                                              v1487 = v1508;
                                                              v1491 = v1513;
LABEL_1652:
                                                              if ( v1487 != v1491 )
                                                              {
LABEL_1650:
                                                                v1471 = STATUS_INVALID_PARAMETER;
                                                                goto LABEL_1666;
                                                              }
                                                            }
                                                            if ( v1539 )
                                                            {
                                                              v1492 = GetProcessHeap();
                                                              v1493 = v1537;
                                                              v1524 = (size_t)HeapAlloc(v1492, 8u, v1537);
                                                              v1494 = (void *)v1524;
                                                              if ( !v1524 )
                                                              {
                                                                v1471 = STATUS_NO_MEMORY;
                                                                goto LABEL_1666;
                                                              }
                                                              v1471 = 0;
                                                            }
                                                            else
                                                            {
                                                              v1493 = v1537;
                                                              v1494 = 0LL;
                                                            }
                                                            if ( v1507 )
                                                            {
                                                              memcpy_0(v1494, (const void *)v1507, v1493);
                                                            }
                                                            v1552[1] = v1524;
                                                            LODWORD(v1552[0]) = v1509;
                                                            goto LABEL_1661;
                                                          }
                                                          v1258 = v1504;
                                                          v1590 = v1481;
                                                        }
                                                        v1471 = STATUS_DATA_ERROR;
                                                        v1500 = (LPVOID)pullResult;
                                                        v1594 = v1475;
                                                        v1514 = v1474;
                                                        v1502 = v1470;
                                                        goto LABEL_1666;
                                                      }
                                                      v1409 = 0LL;
                                                      v1414 = 0;
                                                      v1415 = (unsigned __int8 *)ullAugend;
                                                      do
                                                      {
                                                        v1416 = *v1415++;
                                                        LODWORD(uBytes) = v1416;
                                                        v1417 = v1539;
                                                        if ( (unsigned int)v2 >= 4 )
                                                        {
                                                          LODWORD(uBytes) = (_DWORD)uBytes << v1539;
                                                          v1414 |= uBytes;
                                                        }
                                                        else
                                                        {
                                                          LODWORD(uBytes) = (_DWORD)uBytes << (v1539 - 32);
                                                          v1409 = (void *)((unsigned int)uBytes | (unsigned int)v1409);
                                                          v1417 = v1539;
                                                        }
                                                        LODWORD(v2) = v2 + 1;
                                                        v1539 = v1417 - 8;
                                                      }
                                                      while ( (int)v2 < (int)pcchLength );
                                                      v1418 = (int)v1409;
                                                      v1543 = v1414;
                                                      v1419 = v1414;
                                                      LODWORD(v1537) = (_DWORD)v1409;
                                                      LOBYTE(v1409) = v1506;
                                                      v1420 = v1418 ^ 0x92F65A5;
                                                      v10 = v1501[0];
                                                      v1421 = v1419 ^ 0x699A899C;
                                                      LODWORD(v2) = 0;
                                                      ullAugend = (ULONGLONG)v1415;
                                                      v1422 = v1420;
                                                      v1423 = 0;
                                                      v1424 = (_BYTE *)v1529;
                                                      v1425 = pcchLength;
                                                      puResult[0] = v1421;
                                                      v1592 = v1141;
                                                      v1504 = v1140;
                                                      v1593 = v1258;
                                                      do
                                                      {
                                                        pcchLength = (size_t)(v1424 + 1);
                                                        if ( v1423 >= 4 )
                                                        {
                                                          v1421 = __ROL4__(v1421, 8);
                                                          v1426 = v1421;
                                                        }
                                                        else
                                                        {
                                                          v1422 = __ROL4__(v1422, 8);
                                                          v1426 = v1422;
                                                        }
                                                        *v1424 = v1426;
                                                        ++v1423;
                                                        v1424 = (_BYTE *)pcchLength;
                                                      }
                                                      while ( v1423 < (int)v1425 );
                                                      v1410 = (DirectUI *)v1524;
                                                      v1413 = pcchLength;
                                                      v1412 = v1514;
                                                      if ( v1425 <= 4 )
                                                      {
                                                        v1427 = 0;
                                                        puResult[0] = 0;
                                                        if ( v1425 >= 4 )
                                                        {
                                                          goto LABEL_1612;
                                                        }
                                                        v1420 = v1420 >> (8 * (4 - v1425)) << (8 * (4 - v1425));
                                                      }
                                                      else
                                                      {
                                                        puResult[0] = puResult[0] >> (8 * (8 - v1425)) << (8 * (8 - v1425));
                                                      }
                                                      v1427 = puResult[0];
LABEL_1612:
                                                      v1411 = ullAugend;
                                                      goto LABEL_1613;
                                                    }
LABEL_1431:
                                                    if ( !v1258 )
                                                    {
                                                      goto LABEL_1433;
                                                    }
                                                    goto LABEL_1432;
                                                  }
                                                }
                                                goto LABEL_1668;
                                              }
LABEL_1667:
                                              v1192 = -805306219;
                                              goto LABEL_1431;
                                            }
                                          }
                                        }
LABEL_1668:
                                        v1192 = -805306219;
                                        goto LABEL_1527;
                                      }
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v1192 = LastError;
                                      if ( LastError > 0 )
                                      {
                                        v1192 = (unsigned __int16)LastError | 0x80070000;
                                      }
                                      v1361 = uBytes;
                                      if ( v1192 >= 0 )
                                      {
                                        v1192 = -2147467259;
                                      }
                                    }
                                    if ( v1192 == -805306333 )
                                    {
                                      v1192 = -2147024774;
                                      v1362 = (void *)ullAugend;
                                      v1363 = (void *)v1513;
LABEL_1527:
                                      v1590 = v1362;
                                      v1500 = v1363;
                                      goto LABEL_1431;
                                    }
                                    v1369 = (void *)ullAugend;
                                    v1370 = v1141;
                                    v1367 = (void *)v1513;
                                    v1368 = v1140;
                                    v1590 = (LPVOID)ullAugend;
                                    v1366 = v1258;
                                    v1500 = (LPVOID)v1513;
                                    if ( v1192 < 0 )
                                    {
                                      goto LABEL_1431;
                                    }
                                    goto LABEL_1532;
                                  }
                                  goto LABEL_1429;
                                }
LABEL_1470:
                                *(_QWORD *)v1533 = 0LL;
                                v1320 = (void *)v1534;
                                if ( v1534 )
                                {
                                  v1321 = GetProcessHeap();
                                  HeapFree(v1321, 0, v1320);
                                  v1534 = 0LL;
                                }
                                v1552[0] = 0LL;
                                v1322 = (void *)v1552[1];
                                if ( v1552[1] )
                                {
                                  v1323 = GetProcessHeap();
                                  HeapFree(v1323, 0, v1322);
                                  v1552[1] = 0LL;
                                }
                                if ( v1140 )
                                {
                                  v1324 = GetProcessHeap();
                                  HeapFree(v1324, 0, v1140);
                                }
                                if ( v1141 )
                                {
                                  v1325 = GetProcessHeap();
                                  HeapFree(v1325, 0, v1141);
                                }
                                goto LABEL_1478;
                              }
                              if ( v1594 + 8 > v1527 + v1526[1] )
                              {
                                goto LABEL_1294;
                              }
                              v753 = (_DWORD *)v1525;
                              *(_DWORD *)v1594 = 4;
                              *v753 = 0;
                              v754 = ++v1526[0];
                              if ( !v752 )
                              {
                                goto LABEL_1268;
                              }
                              if ( v1527 )
                              {
                                v757 = (UINT *)v1527;
                                v1508 = v1527;
                                lpMem = (LPVOID)v1527;
                                v1509 = 0;
                                if ( v754 )
                                {
                                  while ( 1 )
                                  {
                                    v1501[0] = RtlUIntAdd(4u, *v757, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlULongLongAdd(v1508, (unsigned int)v1511, (ULONGLONG *)&lpMem);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    if ( ++v1509 >= v759 )
                                    {
                                      break;
                                    }
                                    v757 = (UINT *)lpMem;
                                    v1508 = (ULONGLONG)lpMem;
                                  }
                                  v1504 = v727;
                                  v757 = (UINT *)lpMem;
                                  v1508 = (ULONGLONG)lpMem;
                                  pullResult = (ULONGLONG)v728;
                                  LODWORD(v1510) = v758;
                                  v1593 = v751;
                                }
                                v1501[0] = RtlULongLongAdd((ULONGLONG)v757, 4uLL, &v1525);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) == 0 )
                                {
                                  if ( v760 + v1508 + 4 > v1527 + v1526[1] )
                                  {
                                    goto LABEL_1294;
                                  }
                                  *(_DWORD *)v1508 = v760;
                                  memcpy_0((void *)v1525, v727, v760);
                                  v756 = v1526[0];
                                  goto LABEL_837;
                                }
                              }
                              else
                              {
                                v1501[0] = RtlUIntAdd(4u, v752, (UINT *)&v1511);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_1305;
                                }
                                v755 = RtlUIntAdd(v1526[1], v1511, &v1526[1]);
                                v756 = v1526[0];
                                v10 = v755;
                                v1501[0] = v755;
                                if ( v755 >= 0 )
                                {
LABEL_837:
                                  v1526[0] = ++v756;
                                  goto LABEL_848;
                                }
                              }
                              if ( v10 < 0 )
                              {
                                goto LABEL_1305;
                              }
LABEL_848:
                              if ( v728 )
                              {
                                if ( !(_DWORD)v1510 )
                                {
                                  goto LABEL_1268;
                                }
                              }
                              else if ( (_DWORD)v1510 )
                              {
                                goto LABEL_1268;
                              }
                              if ( v1527 )
                              {
                                v763 = (UINT *)v1527;
                                lpMem = (LPVOID)v1527;
                                v1509 = 0;
                                if ( v756 )
                                {
                                  do
                                  {
                                    v1501[0] = RtlUIntAdd(4u, *v763, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlULongLongAdd(v764, (unsigned int)v1511, (ULONGLONG *)&lpMem);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v763 = (UINT *)lpMem;
                                    ++v1509;
                                  }
                                  while ( v1509 < v765 );
                                  pullResult = (ULONGLONG)v728;
                                  v1504 = v727;
                                  v1593 = v751;
                                }
                                v1501[0] = RtlULongLongAdd((ULONGLONG)v763, 4uLL, &v1525);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) == 0 )
                                {
                                  if ( (unsigned __int64)v767 + v766 + 4 > v1527 + v1526[1] )
                                  {
                                    goto LABEL_1294;
                                  }
                                  *v767 = v766;
                                  if ( v728 )
                                  {
                                    memcpy_0((void *)v1525, v728, v766);
                                  }
                                  v762 = v1526[0];
                                  goto LABEL_855;
                                }
                              }
                              else
                              {
                                v1501[0] = RtlUIntAdd(4u, v1510, (UINT *)&v1511);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_1305;
                                }
                                v761 = RtlUIntAdd(v1526[1], v1511, &v1526[1]);
                                v762 = v1526[0];
                                v10 = v761;
                                v1501[0] = v761;
                                if ( v761 >= 0 )
                                {
LABEL_855:
                                  v1526[0] = ++v762;
                                  goto LABEL_867;
                                }
                              }
                              if ( v10 < 0 )
                              {
                                goto LABEL_1305;
                              }
LABEL_867:
                              if ( v1527 )
                              {
                                v771 = (UINT *)v1527;
                                lpMem = (LPVOID)v1527;
                                v1509 = 0;
                                if ( v762 )
                                {
                                  do
                                  {
                                    v1501[0] = RtlUIntAdd(4u, *v771, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlULongLongAdd(v772, (unsigned int)v1511, (ULONGLONG *)&lpMem);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v771 = (UINT *)lpMem;
                                    ++v1509;
                                  }
                                  while ( v1509 < v773 );
                                  pullResult = (ULONGLONG)v728;
                                  v1504 = v727;
                                  v1593 = v751;
                                }
                                v1501[0] = RtlULongLongAdd((ULONGLONG)v771, 4uLL, &v1525);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) == 0 )
                                {
                                  if ( (unsigned __int64)(v774 + 3) > v1527 + v1526[1] )
                                  {
                                    goto LABEL_1294;
                                  }
                                  v775 = (_QWORD *)v1525;
                                  v776 = pcchLength;
                                  *v774 = 8;
                                  *v775 = v776;
                                  v770 = v1526[0];
                                  goto LABEL_870;
                                }
                              }
                              else
                              {
                                v1501[0] = RtlUIntAdd(4u, 8u, (UINT *)&v1511);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_1305;
                                }
                                v768 = RtlUIntAdd(v1526[1], v1511, &v1526[1]);
                                v770 = v1526[0];
                                v10 = v768;
                                v1501[0] = v768;
                                if ( v768 >= 0 )
                                {
LABEL_870:
                                  v1526[0] = v770 + 1;
                                  goto LABEL_880;
                                }
                              }
                              if ( v10 < 0 )
                              {
                                goto LABEL_1305;
                              }
LABEL_880:
                              if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v769, (size_t *)&lpMem) < 0 )
                              {
                                goto LABEL_881;
                              }
                              v1501[0] = RtlULongLongAdd((ULONGLONG)lpMem, 1uLL, (ULONGLONG *)&lpMem);
                              v10 = v1501[0];
                              if ( (v1501[0] & 0x80000000) == 0 )
                              {
                                if ( 2 * (_DWORD)lpMem )
                                {
                                  if ( !v1527 )
                                  {
                                    v1501[0] = RtlUIntAdd(4u, 2 * (_DWORD)lpMem, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) == 0 )
                                    {
                                      v778 = RtlUIntAdd(v1526[1], v1511, &v1526[1]);
                                      v777 = v1526[0];
                                      v10 = v778;
                                      v1501[0] = v778;
                                      if ( v778 >= 0 )
                                      {
                                        v777 = v1526[0] + 1;
                                        v1501[0] = 0;
                                        ++v1526[0];
                                        v10 = 0;
                                      }
                                    }
                                    goto LABEL_898;
                                  }
                                  v779 = (UINT *)v1527;
                                  lpMem = (LPVOID)v1527;
                                  v1509 = 0;
                                  if ( v777 )
                                  {
                                    do
                                    {
                                      v1501[0] = RtlUIntAdd(4u, *v779, (UINT *)&v1511);
                                      v10 = v1501[0];
                                      if ( (v1501[0] & 0x80000000) != 0 )
                                      {
                                        goto LABEL_898;
                                      }
                                      v1501[0] = RtlULongLongAdd(v780, (unsigned int)v1511, (ULONGLONG *)&lpMem);
                                      v10 = v1501[0];
                                      if ( (v1501[0] & 0x80000000) != 0 )
                                      {
                                        goto LABEL_898;
                                      }
                                      v779 = (UINT *)lpMem;
                                    }
                                    while ( ++v1509 < v777 );
                                  }
                                  v1501[0] = RtlULongLongAdd((ULONGLONG)v779, 4uLL, &v1525);
                                  v10 = v1501[0];
                                  if ( (v1501[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_898;
                                  }
                                  if ( (unsigned __int64)v781 + v782 + 4 <= v1527 + v1526[1] )
                                  {
                                    v783 = (void *)v1525;
                                    *v781 = v782;
                                    memcpy_0(v783, L"Kernel-MUI-Number-Allowed", (unsigned int)v782);
                                    v777 = ++v1526[0];
                                    goto LABEL_898;
                                  }
                                  v10 = -1073741789;
                                }
                                else
                                {
                                  v10 = -1073741811;
                                }
                                v1501[0] = v10;
                              }
LABEL_898:
                              if ( v10 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              if ( v1527 )
                              {
                                v787 = (UINT *)v1527;
                                lpMem = (LPVOID)v1527;
                                v1509 = 0;
                                if ( v777 )
                                {
                                  do
                                  {
                                    v1501[0] = RtlUIntAdd(4u, *v787, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlULongLongAdd(v788, (unsigned int)v1511, (ULONGLONG *)&lpMem);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v787 = (UINT *)lpMem;
                                    ++v1509;
                                  }
                                  while ( v1509 < v789 );
                                  pullResult = (ULONGLONG)v728;
                                  v1504 = v727;
                                  v1593 = v751;
                                }
                                v1501[0] = RtlULongLongAdd((ULONGLONG)v787, 4uLL, &v1525);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) == 0 )
                                {
                                  if ( (unsigned __int64)(v790 + 2) > v1527 + v1526[1] )
                                  {
                                    goto LABEL_1294;
                                  }
                                  v791 = (_DWORD *)v1525;
                                  v792 = v1537;
                                  *v790 = v785;
                                  *v791 = v792;
                                  v786 = v1526[0];
                                  goto LABEL_902;
                                }
                              }
                              else
                              {
                                v1501[0] = RtlUIntAdd(4u, 4u, (UINT *)&v1511);
                                v10 = v1501[0];
                                if ( (v1501[0] & 0x80000000) != 0 )
                                {
                                  goto LABEL_1305;
                                }
                                v784 = RtlUIntAdd(v1526[1], v1511, &v1526[1]);
                                v786 = v1526[0];
                                v10 = v784;
                                v1501[0] = v784;
                                if ( v784 >= 0 )
                                {
LABEL_902:
                                  v1526[0] = ++v786;
LABEL_912:
                                  if ( !v1527 )
                                  {
                                    v1501[0] = RtlUIntAdd(v785, v785, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlUIntAdd(v1526[1], v1511, &v1526[1]);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) == 0 )
                                    {
                                      ++v1526[0];
                                      goto LABEL_925;
                                    }
LABEL_924:
                                    if ( v10 < 0 )
                                    {
                                      goto LABEL_1305;
                                    }
LABEL_925:
                                    v1501[0] = RtlUIntAdd(v793, v793, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    puResult[0] = v1511;
                                    v1501[0] = RtlUIntAdd(v800, 8u, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlUIntAdd(v801, v1511, puResult);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_937;
                                    }
                                    v1501[0] = RtlUIntAdd(v802, v802, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlUIntAdd(puResult[0], v1511, puResult);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_937;
                                    }
                                    v1501[0] = RtlUIntAdd(v804, v803, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlUIntAdd(puResult[0], v1511, puResult);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_937;
                                    }
                                    v1501[0] = RtlUIntAdd(v805, v805, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlUIntAdd(puResult[0], v1511, puResult);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_937;
                                    }
                                    v1501[0] = RtlUIntAdd(v806, v806, (UINT *)&v1511);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
                                      goto LABEL_1305;
                                    }
                                    v1501[0] = RtlUIntAdd(puResult[0], v1511, puResult);
                                    v10 = v1501[0];
                                    if ( (v1501[0] & 0x80000000) != 0 )
                                    {
LABEL_937:
                                      if ( v10 < 0 )
                                      {
                                        goto LABEL_1305;
                                      }
                                      v807 = v1512;
                                    }
                                    else
                                    {
                                      v807 = puResult[0];
                                    }
                                    puResult[0] = v807;
                                    v1507 = 0LL;
                                    LODWORD(Size) = 0;
                                    v1590 = 0LL;
                                    v1500 = 0LL;
                                    v1509 = 0;
                                    v1502 = 0LL;
                                    LODWORD(v1521) = 0;
                                    v1514 = 0LL;
                                    v1594 = 0LL;
                                    v1524 = __rdtsc();
                                    v1541 = 8;
                                    v810 = RtlUIntAdd(8u, v1526[1], &v1541);
                                    if ( v810 >= 0 )
                                    {
                                      v811 = (v1541 + 7) & 0xFFFFFFF8;
                                      if ( v811 < v1541 )
                                      {
                                        v10 = -805306219;
                                        goto LABEL_1037;
                                      }
                                      v1541 = (v1541 + 7) & 0xFFFFFFF8;
                                      v1518 = (ULONGLONG)v751;
                                      v812 = v811;
                                      LODWORD(v1510) = v808;
                                      v813 = GetProcessHeap();
                                      v1522 = (ULONGLONG)HeapAlloc(v813, 8u, v812);
                                      v814 = v1522;
                                      if ( !v1522 )
                                      {
                                        v10 = -805306345;
                                        goto LABEL_1037;
                                      }
                                      *(_DWORD *)v1522 = v1526[0];
                                      v1508 = v814;
                                      v810 = RtlULongLongAdd(v814, 4uLL, &v1508);
                                      dwBytes = v815;
                                      v751 = (void *)v1518;
                                      puResult[0] = v1510;
                                      pullResult = (ULONGLONG)v728;
                                      v1504 = v727;
                                      v1593 = (LPVOID)v1518;
                                      if ( v810 < 0 )
                                      {
                                        goto LABEL_947;
                                      }
                                      v816 = v1508;
                                      *(_DWORD *)v1508 = v1526[1];
                                      v810 = RtlULongLongAdd(v816, 4uLL, &v1508);
                                      dwBytes = v817;
                                      puResult[0] = v1510;
                                      pullResult = (ULONGLONG)v728;
                                      v1504 = v727;
                                      v1593 = v818;
                                      if ( v810 < 0 )
                                      {
LABEL_947:
                                        v819 = GetProcessHeap();
                                        HeapFree(v819, 0, (LPVOID)dwBytes);
                                        v809 = 0;
                                      }
                                      else
                                      {
                                        *(_QWORD *)(v1541 + v817 - 8) = v1524;
                                        memcpy_0((void *)v1508, (const void *)v1527, v1526[1]);
                                        v809 = v1541;
                                        v1507 = v1522;
                                        LODWORD(Size) = v1541;
                                        puResult[0] = v1510;
                                        pullResult = (ULONGLONG)v728;
                                        v1504 = v727;
                                        v1593 = v751;
                                      }
                                    }
                                    v10 = v810 | 0x10000000;
                                    v1501[0] = v10;
                                    if ( v10 < 0 )
                                    {
                                      goto LABEL_1009;
                                    }
                                    v820 = (unsigned __int8 *)v1507;
                                    ullAugend = 0LL;
                                    if ( !v1507 )
                                    {
                                      v10 = -805306355;
                                      goto LABEL_1037;
                                    }
                                    if ( !v809
                                      || (v1508 = v809 + 8LL, (v1513 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v1508)) == 0) )
                                    {
                                      v10 = -805306367;
                                      v1501[0] = -805306367;
                                      goto LABEL_1011;
                                    }
                                    v821 = 0;
                                    LOBYTE(v1506) = 0;
                                    v822 = 0LL;
                                    if ( (_DWORD)Size )
                                    {
                                      do
                                      {
                                        v821 ^= v820[v822++];
                                      }
                                      while ( v822 < (unsigned int)Size );
                                      LOBYTE(v1506) = v821;
                                    }
                                    lpMem = (LPVOID)v1513;
                                    v823 = -1;
                                    v1592 = (LPVOID)0xC81ECB17B1B54A58LL;
                                    LODWORD(v1510) = 0;
                                    v824 = v820;
                                    v1501[0] = 0;
                                    v825 = 0;
                                    v826 = Size & 7;
                                    if ( (Size & 7) != 0 )
                                    {
                                      v827 = 0;
                                      v828 = 56;
                                      do
                                      {
                                        v829 = *v824++;
                                        LODWORD(v1510) = v829;
                                        if ( (unsigned int)v2 >= 4 )
                                        {
                                          LODWORD(v1510) = (_DWORD)v1510 << v828;
                                          v827 |= v1510;
                                        }
                                        else
                                        {
                                          LODWORD(v1510) = (_DWORD)v1510 << (v828 - 32);
                                          v825 |= v1510;
                                        }
                                        LODWORD(v2) = v2 + 1;
                                        LODWORD(v1510) = v827;
                                        v828 -= 8;
                                        v1501[0] = v825;
                                      }
                                      while ( (int)v2 < v826 );
                                      v825 ^= 0xB17A307A;
                                      v830 = lpMem;
                                      v831 = v827 ^ 0x42F6B18D;
                                      v1507 = (ULONGLONG)v820;
                                      v832 = 0;
                                      pullResult = (ULONGLONG)v728;
                                      v833 = v825;
                                      v1504 = v727;
                                      v834 = v831;
                                      v1593 = v751;
                                      do
                                      {
                                        v1524 = (size_t)(v830 + 1);
                                        if ( v832 >= 4 )
                                        {
                                          v834 = __ROL4__(v834, 8);
                                          v835 = v834;
                                        }
                                        else
                                        {
                                          v833 = __ROL4__(v833, 8);
                                          v835 = v833;
                                        }
                                        *v830 = v835;
                                        ++v832;
                                        v830 = (_BYTE *)v1524;
                                      }
                                      while ( v832 < v826 );
                                      v820 = (unsigned __int8 *)v1507;
                                      lpMem = (LPVOID)v1524;
                                      LODWORD(v2) = 0;
                                      if ( (unsigned int)v826 <= 4 )
                                      {
                                        v823 = 0;
                                        if ( (unsigned int)v826 < 4 )
                                        {
                                          v825 = v825 >> (8 * (4 - v826)) << (8 * (4 - v826));
                                        }
                                      }
                                      else
                                      {
                                        v823 = v831 >> (8 * (8 - v826)) << (8 * (8 - v826));
                                      }
                                    }
                                    v1524 = (unsigned __int64)(unsigned int)Size >> 3;
                                    if ( v1524 )
                                    {
                                      v836 = v824 + 2;
                                      v837 = v1524;
                                      v838 = (char *)lpMem + 7;
                                      v839 = v1510;
                                      v840 = v1501[0];
                                      v841 = WORD2(v1592);
                                      LODWORD(v1512) = WORD1(v1592);
                                      do
                                      {
                                        v842 = *(v836 - 1) | (*(v836 - 2) << 8);
                                        v843 = v836[2] << 8;
                                        v844 = *v836;
                                        v836 += 8;
                                        v845 = *(v836 - 7) | ((v844 | (v842 << 8)) << 8);
                                        v846 = *(v836 - 3) | ((*(v836 - 4) | ((*(v836 - 5) | v843) << 8)) << 8);
                                        v847 = v846 ^ v823;
                                        v848 = v825 ^ v845 ^ (v847 - 19032);
                                        v849 = __ROR4__(v848, 15);
                                        v850 = HIDWORD(v1592) ^ v848;
                                        v851 = (__ROR4__(v850, 7) + WORD1(v1592) * v849) ^ v847;
                                        v852 = (v841 * __ROR4__(v851 - 1313519016, 9) - __ROR4__(v851, 10)) ^ v850;
                                        v853 = (__ROL4__(v852, 5) + HIWORD(v1592) * __ROL4__(v852 ^ v841, 4)) ^ v851;
                                        v854 = (HIDWORD(v1592) - (v853 ^ 0xB1B54A58)) ^ v852;
                                        v855 = (WORD1(v1592) * (v854 - 19032) - (v854 >> 6)) ^ v853;
                                        v856 = (19032 * (v841 ^ __ROR4__(v855, 15))) ^ v854;
                                        v857 = (v841 * (HIWORD(v1592) + __ROR4__(~v856, 3))) ^ v855;
                                        v858 = (v857 - 19032 - HIDWORD(v1592)) ^ v856;
                                        v859 = (v1512 * (v858 ^ HIWORD(v1592))) ^ __ROR4__(v858, 10) ^ v857;
                                        v860 = __ROR4__(v859, 3) ^ (v841 * __ROL4__(v859 ^ 0x4A58, 6)) ^ v858;
                                        v861 = (19032 * (__ROR4__(v860, 15) - HIWORD(v1592))) ^ v859;
                                        v862 = (v861 >> 15) ^ (19032 * __ROL4__(v861 - v841, 3)) ^ (v861 >> 1) ^ (19032 * (v861 ^ HIWORD(v1592))) ^ v860;
                                        v863 = (WORD1(v1592) * (v862 - v841) - (v862 >> 13)) ^ v861;
                                        v864 = __ROR4__(v863, 11) ^ (v841 * __ROR4__(-1313519016 - v863, 9)) ^ v862;
                                        v865 = (v864 + 1313519016 - HIWORD(v1592)) ^ v863;
                                        v866 = (19032 * (v865 ^ WORD1(v1592)) - __ROR4__(v865, 7)) ^ v864;
                                        v867 = (WORD1(v1592) * __ROL4__(v866 ^ HIWORD(v1592), 4) - __ROR4__(v866, 16)) ^ v865;
                                        v868 = (__ROR4__(v867, 4) + v841 * __ROR4__(-1313519016 - v867, 10)) ^ v866;
                                        v869 = __ROR4__(v868, 9) ^ (HIWORD(v1592) * __ROR4__(v868 + 1313519016, 4)) ^ v867;
                                        v870 = (19032 * __ROL4__(HIDWORD(v1592) ^ v869, 8) - __ROL4__(v869, 2)) ^ v868;
                                        v871 = (WORD1(v1592) * __ROR4__(HIDWORD(v1592) - v870, 11) - __ROR4__(v870, 12)) ^ v869;
                                        v872 = (v871 >> 8) ^ (v841 * (v871 ^ WORD1(v1592))) ^ v870;
                                        v873 = v872 ^ HIDWORD(v1592) ^ v871 ^ 0xB1B54A58;
                                        v874 = v840 ^ v872;
                                        *(v838 - 4) = v874;
                                        v875 = v839 ^ v873;
                                        *v838 = v875;
                                        v840 = v845;
                                        v876 = __ROR4__(v874, 8);
                                        v839 = v846;
                                        *(v838 - 5) = v876;
                                        v838 += 8;
                                        v877 = __ROR4__(v875, 8);
                                        *(v838 - 9) = v877;
                                        v878 = __ROR4__(v876, 8);
                                        *(v838 - 14) = v878;
                                        v879 = __ROR4__(v877, 8);
                                        *(v838 - 10) = v879;
                                        v880 = __ROR4__(v878, 8);
                                        v881 = __ROR4__(v879, 8);
                                        *(v838 - 15) = v880;
                                        *(v838 - 11) = v881;
                                        v823 = __ROR4__(v881, 8);
                                        v825 = __ROR4__(v880, 8);
                                        --v837;
                                      }
                                      while ( v837 );
                                      v821 = v1506;
                                      LODWORD(v2) = 0;
                                      v727 = v1504;
                                      v728 = (void *)pullResult;
                                      v751 = v1593;
                                      v820 = (unsigned __int8 *)v1507;
                                    }
                                    LODWORD(v1510) = puResult[0];
                                    v1524 = (size_t)v820;
                                    *(_QWORD *)(v1513 + (unsigned int)Size) = v821;
                                    v1584 = 8LL;
                                    v1585 = 160LL;
                                    v882 = GetProcessHeap();
                                    v883 = HeapAlloc(v882, 8u, 0x30uLL);
                                    pullResult = (ULONGLONG)v883;
                                    if ( !v883 )
                                    {
                                      v884 = -1073741801;
                                      goto LABEL_991;
                                    }
                                    puResult[0] = v1510;
                                    *v883 = v1508;
                                    v1507 = (ULONGLONG)v820;
                                    v885 = GetProcessHeap();
                                    v886 = HeapAlloc(v885, 8u, (unsigned int)v1508);
                                    if ( v886 )
                                    {
                                      v888 = pullResult;
                                      *(_QWORD *)(pullResult + 8) = v886;
                                      v889 = *(void **)(v888 + 8);
                                      pullResult = v888;
                                      memcpy_0(v889, (const void *)v1513, (unsigned int)v1508);
                                      lpMem = v820;
                                      v890 = pullResult;
                                      dwBytes = (SIZE_T)v751;
                                      LODWORD(Size) = puResult[0];
                                      *(_DWORD *)(pullResult + 16) = 160;
                                      v891 = GetProcessHeap();
                                      v892 = HeapAlloc(v891, 8u, 0xA0uLL);
                                      if ( !v892 )
                                      {
LABEL_983:
                                        v884 = -1073741801;
                                        v896 = pullResult;
                                        ullAugend = 0LL;
                                        v1524 = *(_QWORD *)(pullResult + 8);
                                        if ( v1524 )
                                        {
                                          v897 = GetProcessHeap();
                                          HeapFree(v897, 0, (LPVOID)v1524);
                                          v896 = pullResult;
                                          *(_QWORD *)(pullResult + 8) = 0LL;
                                        }
                                        v1524 = *(_QWORD *)(v896 + 24);
                                        if ( v1524 )
                                        {
                                          v898 = GetProcessHeap();
                                          HeapFree(v898, 0, (LPVOID)v1524);
                                          v896 = pullResult;
                                          *(_QWORD *)(pullResult + 24) = 0LL;
                                        }
                                        v1524 = *(_QWORD *)(v896 + 40);
                                        if ( v1524 )
                                        {
                                          v899 = GetProcessHeap();
                                          HeapFree(v899, 0, (LPVOID)v1524);
                                          *(_QWORD *)(pullResult + 40) = 0LL;
                                        }
                                        v900 = GetProcessHeap();
                                        HeapFree(v900, 0, (LPVOID)pullResult);
LABEL_991:
                                        v1593 = v751;
                                        v902 = GetProcessHeap();
                                        HeapFree(v902, 0, (LPVOID)v1513);
                                        v903 = ullAugend;
                                        if ( ullAugend )
                                        {
                                          v1524 = *(_QWORD *)(ullAugend + 8);
                                          if ( v1524 )
                                          {
                                            v904 = GetProcessHeap();
                                            HeapFree(v904, 0, (LPVOID)v1524);
                                            v903 = ullAugend;
                                            *(_QWORD *)(ullAugend + 8) = 0LL;
                                          }
                                          v1524 = *(_QWORD *)(v903 + 24);
                                          if ( v1524 )
                                          {
                                            v905 = GetProcessHeap();
                                            HeapFree(v905, 0, (LPVOID)v1524);
                                            v903 = ullAugend;
                                            *(_QWORD *)(ullAugend + 24) = 0LL;
                                          }
                                          v1524 = *(_QWORD *)(v903 + 40);
                                          if ( v1524 )
                                          {
                                            v906 = GetProcessHeap();
                                            HeapFree(v906, 0, (LPVOID)v1524);
                                            *(_QWORD *)(ullAugend + 40) = 0LL;
                                          }
                                          v907 = GetProcessHeap();
                                          HeapFree(v907, 0, (LPVOID)ullAugend);
                                          v908 = (UINT *)v1590;
                                          v909 = v1507;
                                          v910 = puResult[0];
                                          v1593 = v751;
                                        }
                                        else
                                        {
                                          v909 = v1507;
                                          v908 = (UINT *)v1590;
                                          v910 = puResult[0];
                                        }
                                        v10 = v884 | 0x10000000;
                                        v1513 = v909;
                                        v1501[0] = v10;
                                        v1512 = (ULONGLONG)v751;
                                        LODWORD(v1510) = v910;
                                        ullAugend = (ULONGLONG)v908;
                                        if ( v10 < 0 )
                                        {
                                          goto LABEL_1010;
                                        }
                                        v911 = *v908;
                                        v1508 = (ULONGLONG)v908;
                                        v1501[0] = 4;
                                        v913 = RtlUIntAdd(4u, v911, v1501);
                                        if ( v913 >= 0 )
                                        {
                                          v913 = RtlUIntAdd(v1501[0], v912, v1501);
                                          if ( v913 >= 0 )
                                          {
                                            v913 = RtlUIntAdd(v1501[0], *(_DWORD *)(v914 + 16), v1501);
                                            if ( v913 >= 0 )
                                            {
                                              v913 = RtlUIntAdd(v1501[0], v915, v1501);
                                              if ( v913 >= 0 )
                                              {
                                                v913 = RtlUIntAdd(v1501[0], *(_DWORD *)(v916 + 32), v1501);
                                                if ( v913 >= 0 )
                                                {
                                                  LODWORD(Size) = v1501[0];
                                                  v917 = v1501[0];
                                                  v918 = GetProcessHeap();
                                                  v919 = HeapAlloc(v918, 8u, v917);
                                                  lpMem = v919;
                                                  if ( !v919 )
                                                  {
                                                    goto LABEL_1008;
                                                  }
                                                  pullResult = (ULONGLONG)v919;
                                                  *v919 = *(_DWORD *)v1508;
                                                  v934 = RtlULongLongAdd((ULONGLONG)v919, 4uLL, &pullResult);
                                                  v751 = (void *)v1512;
                                                  v913 = v934;
                                                  v1511 = v936;
                                                  v1507 = v1513;
                                                  v1590 = v935;
                                                  puResult[0] = v1510;
                                                  v1593 = (LPVOID)v1512;
                                                  if ( v934 >= 0 )
                                                  {
                                                    memcpy_0((void *)pullResult, v935[1], *(unsigned int *)v935);
                                                    v913 = RtlULongLongAdd(
                                                             pullResult,
                                                             *(unsigned int *)v1508,
                                                             &pullResult);
                                                    v1511 = (ULONGLONG)lpMem;
                                                    v1590 = v937;
                                                    puResult[0] = v1510;
                                                    v1593 = v751;
                                                    v1507 = v1513;
                                                    if ( v913 >= 0 )
                                                    {
                                                      v938 = pullResult;
                                                      *(_DWORD *)pullResult = v937[4];
                                                      v913 = RtlULongLongAdd(v938, 4uLL, &pullResult);
                                                      v1511 = v940;
                                                      v1590 = (LPVOID)v939;
                                                      puResult[0] = v1510;
                                                      v1593 = v751;
                                                      v1507 = v941;
                                                      if ( v913 >= 0 )
                                                      {
                                                        memcpy_0(
                                                          (void *)pullResult,
                                                          *(const void **)(v939 + 24),
                                                          *(unsigned int *)(v939 + 16));
                                                        v913 = RtlULongLongAdd(
                                                                 pullResult,
                                                                 *(unsigned int *)(v1508 + 16),
                                                                 &pullResult);
                                                        v1511 = (ULONGLONG)lpMem;
                                                        v1590 = v942;
                                                        puResult[0] = v1510;
                                                        v1593 = v751;
                                                        v1507 = v1513;
                                                        if ( v913 >= 0 )
                                                        {
                                                          v943 = pullResult;
                                                          *(_DWORD *)pullResult = v942[8];
                                                          v913 = RtlULongLongAdd(v943, 4uLL, &pullResult);
                                                          v1511 = v945;
                                                          v1590 = (LPVOID)v944;
                                                          puResult[0] = v1510;
                                                          v1593 = v751;
                                                          v1507 = v946;
                                                          if ( v913 >= 0 )
                                                          {
                                                            memcpy_0(
                                                              (void *)pullResult,
                                                              *(const void **)(v944 + 40),
                                                              *(unsigned int *)(v944 + 32));
                                                            v913 = RtlULongLongAdd(
                                                                     pullResult,
                                                                     *(unsigned int *)(v1508 + 32),
                                                                     &pullResult);
                                                            puResult[0] = v1510;
                                                            v1511 = (ULONGLONG)lpMem;
                                                            v1507 = v1513;
                                                            v1590 = (LPVOID)ullAugend;
                                                            v1593 = v751;
                                                            if ( v913 >= 0 )
                                                            {
                                                              v1500 = lpMem;
                                                              v909 = v1513;
                                                              v1509 = Size;
                                                              v947 = v1510;
                                                              v1590 = (LPVOID)ullAugend;
                                                              v1593 = v751;
                                                              v1507 = v1513;
                                                              goto LABEL_1047;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v948 = GetProcessHeap();
                                                  HeapFree(v948, 0, (LPVOID)v1511);
                                                  v909 = v1507;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v947 = puResult[0];
LABEL_1047:
                                        v10 = v913 | 0x10000000;
                                        v1501[0] = v10;
                                        if ( v10 < 0 )
                                        {
                                          goto LABEL_1010;
                                        }
                                        v1547 = 8;
                                        v949 = RtlUIntAdd(8u, v947, &v1547);
                                        v10 = v949 | 0x10000000;
                                        v1501[0] = v949 | 0x10000000;
                                        if ( v949 < 0 )
                                        {
                                          goto LABEL_1010;
                                        }
                                        v953 = (v1547 + 7) & 0xFFFFFFF8;
                                        if ( v953 < v1547 )
                                        {
                                          v10 = -1073741675;
LABEL_1157:
                                          v1501[0] = v10;
                                          goto LABEL_1010;
                                        }
                                        v1556 = (v1547 + 7) & 0xFFFFFFF8;
                                        v1500 = v952;
                                        v1507 = v909;
                                        v1590 = v951;
                                        v1501[0] = RtlUIntAdd(v953, v950, &v1556);
                                        v10 = v1501[0];
                                        if ( (v1501[0] & 0x80000000) != 0 )
                                        {
                                          goto LABEL_1010;
                                        }
                                        v1590 = v954;
                                        v1507 = v909;
                                        v1500 = v955;
                                        if ( !v1527 || (v1590 = v954, v1507 = v909, v1500 = v955, v1526[0] <= 1) )
                                        {
LABEL_1054:
                                          v10 = -1073741811;
                                          goto LABEL_1157;
                                        }
                                        v956 = (_DWORD *)v1527;
                                        ullAugend = v1527;
                                        LODWORD(Size) = 0;
                                        v1593 = v751;
                                        do
                                        {
                                          LODWORD(v1512) = *v956;
                                          v1501[0] = RtlULongLongAdd((ULONGLONG)v956, 4uLL, &ullAugend);
                                          v10 = v1501[0];
                                          if ( (v1501[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_1010;
                                          }
                                          v1501[0] = RtlULongLongAdd(ullAugend, (unsigned int)v1512, &ullAugend);
                                          v10 = v1501[0];
                                          if ( (v1501[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_1010;
                                          }
                                          v956 = (_DWORD *)ullAugend;
                                          LODWORD(Size) = Size + 1;
                                        }
                                        while ( !(_DWORD)Size );
                                        LODWORD(v1511) = *(_DWORD *)ullAugend;
                                        v1501[0] = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                        v10 = v1501[0];
                                        if ( (v1501[0] & 0x80000000) != 0 )
                                        {
                                          goto LABEL_1010;
                                        }
                                        if ( !v1527 || v1526[0] <= 2 )
                                        {
                                          goto LABEL_1054;
                                        }
                                        v957 = (_DWORD *)v1527;
                                        ullAugend = v1527;
                                        LODWORD(Size) = 0;
                                        do
                                        {
                                          LODWORD(v1512) = *v957;
                                          v1501[0] = RtlULongLongAdd((ULONGLONG)v957, 4uLL, &ullAugend);
                                          v10 = v1501[0];
                                          if ( (v1501[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_1010;
                                          }
                                          v1501[0] = RtlULongLongAdd(ullAugend, (unsigned int)v1512, &ullAugend);
                                          v10 = v1501[0];
                                          if ( (v1501[0] & 0x80000000) != 0 )
                                          {
                                            goto LABEL_1010;
                                          }
                                          v957 = (_DWORD *)ullAugend;
                                          LODWORD(Size) = Size + 1;
                                        }
                                        while ( (unsigned int)Size < 2 );
                                        LODWORD(v1512) = *(_DWORD *)ullAugend;
                                        v1501[0] = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                        v10 = v1501[0];
                                        if ( (v1501[0] & 0x80000000) != 0 )
                                        {
                                          goto LABEL_1010;
                                        }
                                        puResult[0] = 4;
                                        v1501[0] = RtlUIntAdd(4u, v1556, puResult);
                                        v10 = v1501[0];
                                        if ( (v1501[0] & 0x80000000) != 0 )
                                        {
                                          goto LABEL_1073;
                                        }
                                        v1501[0] = RtlUIntAdd(puResult[0], v958, puResult);
                                        v10 = v1501[0];
                                        if ( (v1501[0] & 0x80000000) != 0
                                          || (v1501[0] = RtlUIntAdd(puResult[0], v1511, puResult),
                                              v10 = v1501[0],
                                              (v1501[0] & 0x80000000) != 0)
                                          || (v1501[0] = RtlUIntAdd(puResult[0], 4u, puResult),
                                              v10 = v1501[0],
                                              (v1501[0] & 0x80000000) != 0)
                                          || (v1501[0] = RtlUIntAdd(puResult[0], v1512, puResult),
                                              v10 = v1501[0],
                                              (v1501[0] & 0x80000000) != 0) )
                                        {
LABEL_1073:
                                          if ( v10 < 0 )
                                          {
                                            goto LABEL_1010;
                                          }
                                          v961 = v1564;
                                        }
                                        else
                                        {
                                          v961 = puResult[0];
                                        }
                                        LODWORD(v1521) = v961;
                                        if ( v961 > 0x400000 )
                                        {
                                          v10 = -2147418113;
                                          goto LABEL_1157;
                                        }
                                        v1513 = v960;
                                        v1512 = v909;
                                        v1592 = v751;
                                        v1504 = v727;
                                        pullResult = (ULONGLONG)v728;
                                        ullAugend = v959;
                                        v962 = GetProcessHeap();
                                        v963 = HeapAlloc(v962, 8u, v961);
                                        if ( v963 )
                                        {
                                          v964 = v963;
                                          v1502 = v963;
                                          v965 = (void *)v1513;
                                          if ( !v1513 )
                                          {
                                            v10 = -2147024809;
                                            v909 = v1512;
                                            v1590 = (LPVOID)ullAugend;
                                            v1507 = v1512;
                                            v1502 = v964;
LABEL_1081:
                                            v1501[0] = v10;
                                            v1500 = v965;
                                            goto LABEL_1010;
                                          }
                                          v1577[0] = v1513;
                                          v1577[1] = v964;
                                          v1578 = v1509;
                                          v1579 = v961;
                                          v1580 = 0;
                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1562)
                                            && (v969 = GetProcAddress(v1562, "NtQuerySystemInformation")) != 0LL )
                                          {
                                            v970 = v969(134LL, v1577);
                                            v967 = v1521;
                                            v10 = v970 | 0x10000000;
                                            v1501[0] = v970 | 0x10000000;
                                            if ( v970 >= 0 )
                                            {
                                              v967 = v1579;
                                              v971 = v751;
                                              v972 = (void *)v1513;
                                              v973 = v727;
                                              v974 = v1512;
                                              v975 = v728;
                                              goto LABEL_1096;
                                            }
                                          }
                                          else
                                          {
                                            v966 = GetLastError();
                                            v10 = v966;
                                            if ( v966 > 0 )
                                            {
                                              v10 = (unsigned __int16)v966 | 0x80070000;
                                            }
                                            v967 = v1521;
                                            if ( v10 >= 0 )
                                            {
                                              v10 = -2147467259;
                                            }
                                            v1501[0] = v10;
                                          }
                                          if ( v10 == -805306333 )
                                          {
                                            v10 = -2147024774;
                                            v909 = v1512;
                                            v968 = (void *)v1513;
                                            v1590 = (LPVOID)ullAugend;
LABEL_1090:
                                            v1507 = v909;
                                            goto LABEL_1091;
                                          }
                                          v975 = v728;
                                          v972 = (void *)v1513;
                                          v973 = v727;
                                          v1590 = (LPVOID)ullAugend;
                                          v971 = v751;
                                          v974 = v1512;
                                          v1507 = v1512;
                                          v909 = v1512;
                                          v1500 = (LPVOID)v1513;
                                          if ( v10 < 0 )
                                          {
                                            goto LABEL_1010;
                                          }
LABEL_1096:
                                          v1524 = 0LL;
                                          if ( v967 < 4 )
                                          {
                                            v10 = -805306306;
                                            v751 = v1592;
                                            v728 = v975;
                                            v909 = v974;
LABEL_1098:
                                            v727 = v973;
                                            v1590 = (LPVOID)ullAugend;
                                            v1507 = v974;
LABEL_1099:
                                            v1501[0] = v10;
                                            v1500 = v972;
                                            goto LABEL_1010;
                                          }
                                          v751 = v971;
                                          v728 = (void *)pullResult;
                                          v976 = *(unsigned int *)v1502;
                                          *(_QWORD *)v1501 = (char *)v1502 + 4;
                                          v909 = v974;
                                          LODWORD(v1511) = v976;
                                          if ( (char *)v1502 + 4 < v1502 )
                                          {
                                            v10 = -805306219;
                                            goto LABEL_1098;
                                          }
                                          v977 = (void *)ullAugend;
                                          v968 = v972;
                                          v727 = v1504;
                                          v1507 = v974;
                                          v1500 = v972;
                                          v1590 = (LPVOID)ullAugend;
                                          if ( v967 - 4 < (unsigned int)v976 )
                                          {
                                            v10 = -805306306;
LABEL_1103:
                                            v909 = v1512;
                                            v751 = v1592;
                                            v1507 = v1512;
                                            v1590 = (LPVOID)ullAugend;
                                            goto LABEL_1099;
                                          }
                                          v1529 = v976;
                                          *(_QWORD *)puResult = *(_QWORD *)v1501 + v976;
                                          if ( *(_QWORD *)v1501 + v976 < *(_QWORD *)v1501 )
                                          {
                                            v10 = -805306219;
                                            goto LABEL_1103;
                                          }
                                          if ( (unsigned int)v976 < 0xFFFFFFFC )
                                          {
                                            if ( v967 - ((_DWORD)v976 + 4) < 4 )
                                            {
LABEL_1107:
                                              v10 = -805306306;
                                              goto LABEL_1157;
                                            }
                                            v1500 = v972;
                                            v1507 = v974;
                                            v1590 = (LPVOID)ullAugend;
                                            v978 = (unsigned int)**(_DWORD **)puResult;
                                            LODWORD(v1521) = **(_DWORD **)puResult;
                                            if ( (unsigned __int64)(*(_QWORD *)puResult + 4LL) < *(_QWORD *)puResult )
                                            {
                                              goto LABEL_1234;
                                            }
                                            v1509 = v976 + 8;
                                            if ( (int)v976 + 8 >= (unsigned int)(v976 + 4) )
                                            {
                                              if ( v967 - v1509 < (unsigned int)v978 )
                                              {
                                                goto LABEL_1107;
                                              }
                                              v1522 = v978;
                                              v1500 = v968;
                                              v1507 = v974;
                                              v1590 = (LPVOID)ullAugend;
                                              v1517 = *(_QWORD *)puResult + 4LL + v978;
                                              if ( v1517 < *(_QWORD *)puResult + 4LL )
                                              {
                                                goto LABEL_1234;
                                              }
                                              v979 = v1509;
                                              v980 = v1509 + v978;
                                              v1509 = v980;
                                              if ( v980 >= v979 )
                                              {
                                                if ( v967 - v980 < 4 )
                                                {
                                                  goto LABEL_1107;
                                                }
                                                v1500 = v968;
                                                v1507 = v909;
                                                v1590 = (LPVOID)ullAugend;
                                                v981 = *(_DWORD *)v1517;
                                                LODWORD(v1510) = *(_DWORD *)v1517;
                                                ullAugend = v1517 + 4;
                                                if ( v1517 + 4 >= v1517 )
                                                {
                                                  LODWORD(Size) = v1509 + 4;
                                                  if ( v1509 + 4 >= v1509 )
                                                  {
                                                    dwBytes = (SIZE_T)v968;
                                                    v1518 = v909;
                                                    v1508 = (ULONGLONG)v977;
                                                    v1513 = (SIZE_T)v1502;
                                                    if ( v967 - (unsigned int)Size < v981 )
                                                    {
                                                      goto LABEL_1107;
                                                    }
                                                    v1507 = v909;
                                                    LODWORD(v1512) = v981 + Size;
                                                    if ( v981 + (unsigned int)Size >= (unsigned int)Size )
                                                    {
                                                      v1590 = (LPVOID)v1508;
                                                      v982 = (void *)v1513;
                                                      v1500 = v968;
                                                      v1502 = (LPVOID)v1513;
                                                      v1593 = v751;
                                                      if ( v967 != (_DWORD)v1512 )
                                                      {
LABEL_1119:
                                                        v1502 = v982;
                                                        v10 = -805306306;
                                                        v1590 = (LPVOID)v1508;
                                                        v1501[0] = -805306306;
                                                        v1507 = v909;
                                                        v1500 = v968;
                                                        goto LABEL_1010;
                                                      }
                                                      if ( (unsigned int)v976 + v981 + (_DWORD)v1521 + 12LL != v967 )
                                                      {
                                                        v982 = (void *)v1513;
                                                        goto LABEL_1119;
                                                      }
                                                      v983 = GetProcessHeap();
                                                      v984 = HeapAlloc(v983, 8u, 0x30uLL);
                                                      v1592 = v984;
                                                      v985 = (unsigned int *)v984;
                                                      if ( !v984 )
                                                      {
                                                        v10 = -805306345;
                                                        v1502 = (LPVOID)v1513;
                                                        v1590 = (LPVOID)v1508;
                                                        v909 = v1518;
                                                        v1507 = v1518;
                                                        v965 = (void *)dwBytes;
                                                        goto LABEL_1081;
                                                      }
                                                      v986 = 0;
                                                      if ( *(_QWORD *)v1501 )
                                                      {
                                                        *(_DWORD *)v984 = v1511;
                                                        v987 = GetProcessHeap();
                                                        v988 = HeapAlloc(v987, 8u, v1529);
                                                        if ( !v988 )
                                                        {
                                                          goto LABEL_1134;
                                                        }
                                                        *((_QWORD *)v1592 + 1) = v988;
                                                        memcpy_0(v988, *(const void **)v1501, v1529);
                                                        v985 = (unsigned int *)v1592;
                                                        v989 = ullAugend;
                                                      }
                                                      else
                                                      {
                                                        v989 = ullAugend;
                                                        *(_DWORD *)v984 = 0;
                                                        ullAugend = v989;
                                                        v984[1] = 0LL;
                                                      }
                                                      v1593 = v751;
                                                      v1504 = v727;
                                                      pullResult = (ULONGLONG)v728;
                                                      v1592 = v985;
                                                      if ( *(_QWORD *)puResult == -4LL )
                                                      {
                                                        v993 = v1590;
                                                        v994 = v1500;
                                                        v992 = v1502;
                                                        v985[4] = 0;
                                                        *((_QWORD *)v985 + 3) = 0LL;
LABEL_1132:
                                                        if ( v989 )
                                                        {
                                                          v995 = (unsigned int)v1510;
                                                          v985[8] = v1510;
                                                          v996 = v995;
                                                          v1522 = v995;
                                                          v997 = GetProcessHeap();
                                                          v998 = HeapAlloc(v997, 8u, v996);
                                                          if ( !v998 )
                                                          {
                                                            goto LABEL_1134;
                                                          }
                                                          *((_QWORD *)v1592 + 5) = v998;
                                                          v986 = 0;
                                                          memcpy_0(v998, (const void *)ullAugend, v1522);
                                                          v992 = v1502;
                                                          v993 = v1590;
                                                          v985 = (unsigned int *)v1592;
                                                          v994 = v1500;
                                                          pullResult = (ULONGLONG)v728;
                                                          v1504 = v727;
                                                          v1593 = v751;
                                                        }
                                                        else
                                                        {
                                                          v985[8] = 0;
                                                          *((_QWORD *)v985 + 5) = 0LL;
                                                        }
                                                        v1524 = (size_t)v985;
                                                        goto LABEL_1144;
                                                      }
                                                      v985[4] = v1521;
                                                      v990 = GetProcessHeap();
                                                      v991 = HeapAlloc(v990, 8u, v1522);
                                                      if ( v991 )
                                                      {
                                                        *((_QWORD *)v1592 + 3) = v991;
                                                        v986 = 0;
                                                        memcpy_0(v991, (const void *)(*(_QWORD *)puResult + 4LL), v1522);
                                                        v985 = (unsigned int *)v1592;
                                                        v989 = ullAugend;
                                                        v992 = v1502;
                                                        v993 = v1590;
                                                        v994 = v1500;
                                                        pullResult = (ULONGLONG)v728;
                                                        v1504 = v727;
                                                        v1593 = v751;
                                                        goto LABEL_1132;
                                                      }
LABEL_1134:
                                                      v986 = -1073741801;
                                                      v999 = v1592;
                                                      v1522 = *((_QWORD *)v1592 + 1);
                                                      if ( v1522 )
                                                      {
                                                        v1000 = GetProcessHeap();
                                                        HeapFree(v1000, 0, (LPVOID)v1522);
                                                        v999 = v1592;
                                                        *((_QWORD *)v1592 + 1) = 0LL;
                                                      }
                                                      v1522 = v999[3];
                                                      if ( v1522 )
                                                      {
                                                        v1001 = GetProcessHeap();
                                                        HeapFree(v1001, 0, (LPVOID)v1522);
                                                        v999 = v1592;
                                                        *((_QWORD *)v1592 + 3) = 0LL;
                                                      }
                                                      v1522 = v999[5];
                                                      if ( v1522 )
                                                      {
                                                        v1002 = GetProcessHeap();
                                                        HeapFree(v1002, 0, (LPVOID)v1522);
                                                        *((_QWORD *)v1592 + 5) = 0LL;
                                                      }
                                                      v1003 = GetProcessHeap();
                                                      HeapFree(v1003, 0, v1592);
                                                      v993 = v1590;
                                                      v985 = 0LL;
                                                      v994 = v1500;
                                                      v992 = v1502;
LABEL_1144:
                                                      v909 = v1507;
                                                      lpMem = (LPVOID)v1507;
                                                      v1513 = (SIZE_T)v994;
                                                      v1517 = (ULONGLONG)v751;
                                                      dwBytes = (SIZE_T)v993;
                                                      v1518 = (ULONGLONG)v992;
                                                      v1509 = v986;
                                                      if ( v986 < 0 )
                                                      {
                                                        v1514 = 0LL;
                                                        v1004 = 0LL;
                                                        v1502 = v992;
                                                        v1590 = v993;
                                                        pullResult = (ULONGLONG)v728;
                                                        v1504 = v727;
                                                        v1593 = v751;
                                                        v1500 = v994;
                                                        if ( v985 )
                                                        {
                                                          v1005 = (_QWORD *)v1524;
                                                          v1006 = *(void **)(v1524 + 8);
                                                          if ( v1006 )
                                                          {
                                                            v1007 = GetProcessHeap();
                                                            HeapFree(v1007, 0, v1006);
                                                            v1005[1] = 0LL;
                                                          }
                                                          v1008 = (void *)v1005[3];
                                                          if ( v1008 )
                                                          {
                                                            v1009 = GetProcessHeap();
                                                            HeapFree(v1009, 0, v1008);
                                                            v1005[3] = 0LL;
                                                          }
                                                          v1010 = (void *)v1005[5];
                                                          if ( v1010 )
                                                          {
                                                            v1011 = GetProcessHeap();
                                                            HeapFree(v1011, 0, v1010);
                                                            v1005[5] = 0LL;
                                                          }
                                                          v1012 = GetProcessHeap();
                                                          HeapFree(v1012, 0, v1005);
                                                          v1004 = 0LL;
                                                          v751 = (void *)v1517;
                                                          v909 = (SIZE_T)lpMem;
                                                          v986 = v1509;
                                                          v1502 = (LPVOID)v1518;
                                                          v1590 = (LPVOID)dwBytes;
                                                          v1500 = (LPVOID)v1513;
                                                          v1514 = 0LL;
                                                          pullResult = (ULONGLONG)v728;
                                                          v1504 = v727;
                                                          v1593 = (LPVOID)v1517;
                                                          v1507 = (ULONGLONG)lpMem;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1004 = v985;
                                                        v1514 = v985;
                                                      }
                                                      v10 = v986 | 0x10000000;
                                                      v1501[0] = v10;
                                                      if ( v10 >= 0 )
                                                      {
                                                        if ( !v1004 || (v1529 = *((_QWORD *)v1004 + 1)) == 0 || !*v1004 )
                                                        {
                                                          v10 = -805306355;
                                                          goto LABEL_1157;
                                                        }
                                                        v1508 = *v1004 - 8LL;
                                                        v1013 = v1508;
                                                        v1014 = DirectUI::HAlloc((DirectUI *)v1508);
                                                        v1522 = (ULONGLONG)v1014;
                                                        if ( !v1014 )
                                                        {
                                                          goto LABEL_1184;
                                                        }
                                                        v1016 = v1529;
                                                        v1017 = (SIZE_T)v1014;
                                                        v1513 = (SIZE_T)v1014;
                                                        LOBYTE(v1015) = 0;
                                                        LOBYTE(v1506) = 0;
                                                        v1594 = 0x7F1137FAB69605ELL;
                                                        v1524 = v1013 & 7;
                                                        ullAugend = v1529;
                                                        if ( (v1013 & 7) == 0 )
                                                        {
                                                          v1031 = 0;
                                                          LODWORD(Size) = -1;
                                                          v1030 = 0;
                                                          v1022 = 0;
LABEL_1176:
                                                          v1524 = v1508 >> 3;
                                                          if ( v1508 >> 3 )
                                                          {
                                                            v1032 = (_BYTE *)(v1017 + 7);
                                                            v1033 = Size;
                                                            v1034 = (unsigned __int8 *)(v1016 + 2);
                                                            v1035 = HIDWORD(v1594);
                                                            puResult[0] = WORD2(v1594);
                                                            LODWORD(v1512) = HIDWORD(v1594) ^ 0xAB69605E;
                                                            v1036 = v1524;
                                                            v1037 = HIDWORD(v1594) ^ 0xAB69605E;
                                                            LODWORD(v1511) = WORD1(v1594);
                                                            LODWORD(v1510) = 24670;
                                                            do
                                                            {
                                                              v1038 = *(v1034 - 1) | (*(v1034 - 2) << 8);
                                                              v1039 = v1034[2] << 8;
                                                              v1040 = *v1034;
                                                              v1034 += 8;
                                                              v1041 = *(v1034 - 7) | ((v1040 | (v1038 << 8)) << 8);
                                                              v1042 = v1041 ^ v1022;
                                                              v1043 = *(v1034 - 3) | ((*(v1034 - 4) | ((*(v1034 - 5) | v1039) << 8)) << 8);
                                                              v1044 = v1037 ^ v1042 ^ v1043 ^ v1030;
                                                              v1045 = (__ROL4__(v1044, 10)
                                                                     + puResult[0] * __ROL4__(v1044 + 1419157410, 5)) ^ v1042;
                                                              v1046 = (WORD1(v1594) * __ROR4__(v1035 + v1045, 9)
                                                                     - __ROL4__(v1045, 2)) ^ v1044;
                                                              v1047 = (v1510 * (v1046 - puResult[0]) - (v1046 >> 13)) ^ v1045;
                                                              v1048 = (HIWORD(v1594) * __ROL4__(WORD1(v1594) ^ v1047, 6)
                                                                     - __ROL4__(v1047, 2)) ^ v1046;
                                                              v1049 = (v1035 - (v1048 ^ 0xAB69605E)) ^ v1047;
                                                              v1050 = (v1511 * (puResult[0] ^ v1049)) ^ __ROR4__(v1049, 6) ^ v1048;
                                                              v1051 = (__ROL4__(v1050, 2)
                                                                     + v1510 * __ROR4__(v1035 + v1050, 15)) ^ v1049;
                                                              v1052 = (HIWORD(v1594) * __ROR4__(v1051 + 1419157410, 14)
                                                                     - __ROL4__(v1051, 8)) ^ v1050;
                                                              v1053 = __ROR4__(v1052, 10) ^ (puResult[0]
                                                                                           * __ROR4__(
                                                                                               v1052 ^ 0xAB69605E,
                                                                                               12)) ^ v1051;
                                                              v1054 = (v1053 >> 10) ^ (WORD1(v1594)
                                                                                     * (HIWORD(v1594) ^ v1053)) ^ v1052;
                                                              v1055 = (HIWORD(v1594) * (v1510 + __ROR4__(~v1054, 5))) ^ v1053;
                                                              v1056 = (v1055 - HIWORD(v1594)) ^ 0xAB69605E ^ v1054;
                                                              v1057 = ((v1056 >> 2)
                                                                     + puResult[0] * __ROL4__(HIWORD(v1594) ^ v1056, 2)) ^ v1055;
                                                              v1058 = (__ROL4__(v1057, 7)
                                                                     + WORD1(v1594) * __ROR4__(v1057 - v1035, 6)) ^ v1056;
                                                              v1059 = (v1510 * (puResult[0] ^ v1058) + __ROR4__(v1058, 9)) ^ v1057;
                                                              v1060 = (__ROL4__(v1059, 7)
                                                                     + HIWORD(v1594) * __ROL4__(WORD1(v1594) ^ v1059, 5)) ^ v1058;
                                                              v1061 = v1037 ^ v1060 ^ v1059;
                                                              v1062 = (puResult[0] * (__ROR4__(v1061, 3) - WORD1(v1594))) ^ v1060;
                                                              v1063 = (v1510 * __ROR4__(v1062 - v1035, 1)
                                                                     - __ROR4__(v1062, 6)) ^ v1061;
                                                              v1064 = (__ROL4__(v1063, 14)
                                                                     + HIWORD(v1594) * __ROL4__(v1063 - 1419157410, 3)) ^ v1062;
                                                              v1065 = (puResult[0] * __ROL4__(v1064 - 1419157410, 15)
                                                                     - __ROR4__(v1064, 14)) ^ v1063;
                                                              v1066 = (v1065 >> 3) ^ (WORD1(v1594) * (v1510 ^ v1065)) ^ v1064;
                                                              v1067 = v1066 ^ v1035;
                                                              v1068 = v1066;
                                                              v1069 = v1033 ^ v1066;
                                                              v1033 = v1043;
                                                              v1070 = v1031 ^ __ROL4__(v1068, 2) ^ (v1510
                                                                                                  * __ROL4__(v1067, 4));
                                                              v1031 = v1041;
                                                              v1071 = v1070 ^ v1065;
                                                              *(v1032 - 4) = v1071;
                                                              *v1032 = v1069;
                                                              v1032 += 8;
                                                              v1072 = __ROR4__(v1071, 8);
                                                              *(v1032 - 13) = v1072;
                                                              v1073 = __ROR4__(v1069, 8);
                                                              *(v1032 - 9) = v1073;
                                                              v1074 = __ROR4__(v1072, 8);
                                                              *(v1032 - 14) = v1074;
                                                              v1075 = __ROR4__(v1073, 8);
                                                              *(v1032 - 10) = v1075;
                                                              v1076 = __ROR4__(v1074, 8);
                                                              v1077 = __ROR4__(v1075, 8);
                                                              *(v1032 - 15) = v1076;
                                                              *(v1032 - 11) = v1077;
                                                              v1030 = __ROR4__(v1077, 8);
                                                              v1022 = __ROR4__(v1076, 8);
                                                              --v1036;
                                                            }
                                                            while ( v1036 );
                                                            v1015 = (unsigned __int8)v1506;
                                                            v727 = v1504;
                                                            LODWORD(v2) = 0;
                                                            v728 = (void *)pullResult;
                                                            v751 = v1593;
                                                          }
                                                          for ( n = 0LL; n < v1508; ++n )
                                                          {
                                                            LOBYTE(v1015) = *(_BYTE *)(n + v1522) ^ v1015;
                                                          }
                                                          *(_QWORD *)puResult = v1590;
                                                          v1512 = v1507;
                                                          pullResult = (ULONGLONG)v1500;
                                                          v1592 = v751;
                                                          Size = (size_t)v1502;
                                                          if ( (unsigned __int8)v1015 != *(_QWORD *)(v1508 + v1529) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v1522, (void *)v1015);
LABEL_1184:
                                                            v10 = -805306367;
                                                            v1594 = 0LL;
                                                            v1501[0] = -805306367;
                                                            goto LABEL_1009;
                                                          }
                                                          LODWORD(v1510) = 0;
                                                          *(_QWORD *)v1501 = v1522;
                                                          if ( (unsigned int)v1508 < 4 )
                                                          {
                                                            v1079 = STATUS_DATA_ERROR;
                                                            v909 = v1512;
                                                            v1507 = v1512;
                                                            v1594 = v1522;
                                                            v1590 = *(LPVOID *)puResult;
LABEL_1232:
                                                            v10 = v1079 | 0x10000000;
                                                            goto LABEL_1157;
                                                          }
                                                          LODWORD(v1511) = *(_DWORD *)v1522;
                                                          v1079 = RtlULongLongAdd(v1522, 4uLL, (ULONGLONG *)v1501);
                                                          v1502 = v1080;
                                                          v909 = v1512;
                                                          v1590 = *(LPVOID *)puResult;
                                                          v1500 = (LPVOID)pullResult;
                                                          v1594 = v1081;
                                                          v1514 = v1082;
                                                          v1507 = v1512;
                                                          if ( v1079 < 0 )
                                                          {
                                                            goto LABEL_1232;
                                                          }
                                                          v1079 = RtlUIntAdd(0, 4u, (UINT *)&v1510);
                                                          v1500 = (LPVOID)pullResult;
                                                          v1594 = v1084;
                                                          v1514 = v1083;
                                                          v1502 = (LPVOID)Size;
                                                          v1590 = *(LPVOID *)puResult;
                                                          v1507 = v909;
                                                          if ( v1079 < 0 )
                                                          {
                                                            goto LABEL_1232;
                                                          }
                                                          if ( (unsigned int)(v1508 - v1510) < 4 )
                                                          {
                                                            v1502 = (LPVOID)Size;
                                                            v1590 = *(LPVOID *)puResult;
LABEL_1194:
                                                            v1079 = STATUS_DATA_ERROR;
                                                            v1500 = (LPVOID)pullResult;
                                                            v1514 = v1083;
                                                            v1594 = v1084;
                                                            v1507 = v909;
                                                            goto LABEL_1232;
                                                          }
                                                          LODWORD(v1521) = **(_DWORD **)v1501;
                                                          v1079 = RtlULongLongAdd(
                                                                    *(ULONGLONG *)v1501,
                                                                    4uLL,
                                                                    (ULONGLONG *)v1501);
                                                          v1594 = v1085;
                                                          v1502 = (LPVOID)Size;
                                                          v1590 = *(LPVOID *)puResult;
                                                          v1500 = (LPVOID)pullResult;
                                                          v1514 = v1086;
                                                          v1507 = v909;
                                                          if ( v1079 < 0 )
                                                          {
                                                            goto LABEL_1232;
                                                          }
                                                          v1079 = RtlUIntAdd(v1510, 4u, (UINT *)&v1510);
                                                          v1500 = (LPVOID)pullResult;
                                                          v1594 = v1084;
                                                          v1514 = v1083;
                                                          v1502 = (LPVOID)Size;
                                                          v1590 = *(LPVOID *)puResult;
                                                          v1507 = v909;
                                                          if ( v1079 < 0 )
                                                          {
                                                            goto LABEL_1232;
                                                          }
                                                          if ( (int)v1508 - (int)v1510 < (unsigned int)v1521 )
                                                          {
                                                            v1502 = (LPVOID)Size;
                                                            v1590 = *(LPVOID *)puResult;
LABEL_1199:
                                                            v909 = v1512;
                                                            goto LABEL_1194;
                                                          }
                                                          v1079 = RtlUIntAdd(v1510, v1521, (UINT *)&v1510);
                                                          v909 = v1512;
                                                          v1500 = (LPVOID)pullResult;
                                                          v1594 = v1084;
                                                          v1514 = v1083;
                                                          v1502 = (LPVOID)Size;
                                                          v1590 = *(LPVOID *)puResult;
                                                          v1507 = v1512;
                                                          if ( v1079 < 0 )
                                                          {
                                                            goto LABEL_1232;
                                                          }
                                                          if ( (unsigned int)v1508 + v1084 < (unsigned __int64)(unsigned int)v1521
                                                                                           + *(_QWORD *)v1501
                                                            || v1084
                                                             + (unsigned int)v1508
                                                             - *(_QWORD *)v1501
                                                             - (unsigned int)v1521 >= 8 )
                                                          {
                                                            v751 = v1592;
                                                            v1502 = (LPVOID)Size;
                                                            v1590 = *(LPVOID *)puResult;
                                                            goto LABEL_1199;
                                                          }
                                                          v1079 = 0;
                                                          v751 = v1592;
                                                          v1507 = v1512;
                                                          v1500 = (LPVOID)pullResult;
                                                          v1529 = 0LL;
                                                          v1509 = 0;
                                                          v1594 = v1084;
                                                          v1514 = v1083;
                                                          v1502 = (LPVOID)Size;
                                                          v1590 = *(LPVOID *)puResult;
                                                          v1593 = v1592;
                                                          if ( *(_QWORD *)v1501 )
                                                          {
                                                            v1510 = *(_QWORD *)v1501;
                                                            v1079 = RtlULongLongAdd(
                                                                      *(ULONGLONG *)v1501,
                                                                      (unsigned int)v1521,
                                                                      (ULONGLONG *)&lpMem);
                                                            v1500 = (LPVOID)pullResult;
                                                            v1507 = v1512;
                                                            v1594 = v1088;
                                                            v1514 = v1087;
                                                            v1502 = (LPVOID)Size;
                                                            v1590 = *(LPVOID *)puResult;
                                                            v1593 = v751;
                                                            if ( v1079 < 0 )
                                                            {
LABEL_1230:
                                                              v751 = v1593;
                                                              goto LABEL_1231;
                                                            }
                                                            v909 = v1512;
                                                            v1507 = v1512;
                                                            v1500 = (LPVOID)pullResult;
                                                            v1594 = v1088;
                                                            v1514 = v1087;
                                                            v1502 = (LPVOID)Size;
                                                            v1590 = *(LPVOID *)puResult;
                                                            v1593 = v751;
                                                            if ( v1510 < (unsigned __int64)lpMem )
                                                            {
                                                              v1089 = v1087;
                                                              v1594 = v1088;
                                                              v1090 = Size;
                                                              v1500 = (LPVOID)pullResult;
                                                              v1091 = *(_QWORD *)puResult;
                                                              v1514 = v1089;
                                                              v1502 = (LPVOID)Size;
                                                              v1590 = *(LPVOID *)puResult;
                                                              v1593 = v751;
                                                              v1507 = v1512;
                                                              while ( 1 )
                                                              {
                                                                ullAugend = v1090;
                                                                pullResult = v1091;
                                                                v1508 = (ULONGLONG)v1089;
                                                                v1513 = v1594;
                                                                v1079 = RtlULongLongAdd(v1510, 4uLL, &v1517);
                                                                if ( v1079 < 0 )
                                                                {
                                                                  break;
                                                                }
                                                                if ( v1517 > (unsigned __int64)lpMem )
                                                                {
                                                                  goto LABEL_1215;
                                                                }
                                                                v1079 = RtlUIntAdd(4u, *v1092, (UINT *)&v1512);
                                                                if ( v1079 < 0 )
                                                                {
                                                                  goto LABEL_1232;
                                                                }
                                                                v1079 = RtlULongLongAdd(
                                                                          v1093,
                                                                          (unsigned int)v1512,
                                                                          &v1518);
                                                                v1593 = v751;
                                                                v1594 = v1513;
                                                                v1514 = (LPVOID)v1508;
                                                                v1502 = (LPVOID)ullAugend;
                                                                v1590 = (LPVOID)pullResult;
                                                                v1507 = v909;
                                                                v1500 = v1094;
                                                                if ( v1079 < 0 )
                                                                {
                                                                  goto LABEL_1230;
                                                                }
                                                                v1095 = v1518;
                                                                v1096 = lpMem;
                                                                v1510 = v1518;
                                                                v1507 = v909;
                                                                v1500 = v1094;
                                                                v1594 = v1513;
                                                                if ( v1518 > (unsigned __int64)lpMem )
                                                                {
                                                                  v1079 = STATUS_INVALID_PARAMETER;
                                                                  v1514 = (LPVOID)v1508;
                                                                  v1502 = (LPVOID)ullAugend;
                                                                  v1590 = (LPVOID)pullResult;
                                                                  goto LABEL_1232;
                                                                }
                                                                ++v1509;
                                                                v1089 = (void *)v1508;
                                                                v1090 = ullAugend;
                                                                v1091 = pullResult;
                                                                v1514 = (LPVOID)v1508;
                                                                v1502 = (LPVOID)ullAugend;
                                                                v1590 = (LPVOID)pullResult;
                                                                v1593 = v751;
                                                                if ( v1518 >= (unsigned __int64)lpMem )
                                                                {
                                                                  v1594 = v1513;
                                                                  v1502 = (LPVOID)ullAugend;
                                                                  v1514 = (LPVOID)v1508;
                                                                  v1590 = (LPVOID)pullResult;
                                                                  v1593 = v751;
                                                                  v1507 = v909;
                                                                  v1500 = v1094;
                                                                  goto LABEL_1217;
                                                                }
                                                              }
LABEL_1226:
                                                              if ( v1079 >= 0 )
                                                              {
                                                                v751 = v1593;
                                                                if ( (_DWORD)v1511 != LODWORD(v1545[0]) )
                                                                {
                                                                  v1079 = STATUS_DATA_ERROR;
                                                                }
                                                                goto LABEL_1231;
                                                              }
                                                              goto LABEL_1230;
                                                            }
                                                            v1095 = v1510;
                                                            v1096 = lpMem;
LABEL_1217:
                                                            if ( (LPVOID)v1095 != v1096 )
                                                            {
LABEL_1215:
                                                              v1079 = STATUS_INVALID_PARAMETER;
                                                              goto LABEL_1232;
                                                            }
                                                          }
                                                          v1097 = v1521;
                                                          if ( (_DWORD)v1521 )
                                                          {
                                                            v1098 = GetProcessHeap();
                                                            v1529 = (SIZE_T)HeapAlloc(v1098, 8u, (unsigned int)v1521);
                                                            v1099 = (void *)v1529;
                                                            if ( !v1529 )
                                                            {
                                                              v1079 = STATUS_NO_MEMORY;
LABEL_1231:
                                                              v909 = v1507;
                                                              goto LABEL_1232;
                                                            }
                                                            v1097 = v1521;
                                                            v1079 = 0;
                                                          }
                                                          else
                                                          {
                                                            v1099 = 0LL;
                                                          }
                                                          if ( *(_QWORD *)v1501 )
                                                          {
                                                            memcpy_0(v1099, *(const void **)v1501, v1097);
                                                          }
                                                          v1545[1] = v1529;
                                                          LODWORD(v1545[0]) = v1509;
                                                          goto LABEL_1226;
                                                        }
                                                        LODWORD(v1510) = 0;
                                                        v1015 = 0LL;
                                                        v1018 = (unsigned __int8 *)ullAugend;
                                                        v1509 = 56;
                                                        do
                                                        {
                                                          v1019 = *v1018++;
                                                          LODWORD(v1521) = v1019;
                                                          v1020 = v1509;
                                                          if ( (unsigned int)v1510 >= 4 )
                                                          {
                                                            LODWORD(v1521) = (_DWORD)v1521 << v1509;
                                                            LODWORD(v2) = v1521 | v2;
                                                          }
                                                          else
                                                          {
                                                            LODWORD(v1521) = (_DWORD)v1521 << (v1509 - 32);
                                                            v1015 = (unsigned int)v1521 | (unsigned int)v1015;
                                                            v1020 = v1509;
                                                          }
                                                          LODWORD(v1510) = v1510 + 1;
                                                          v1509 = v1020 - 8;
                                                        }
                                                        while ( (int)v1510 < (int)v1524 );
                                                        v1021 = v1015;
                                                        LODWORD(Size) = v2;
                                                        LODWORD(v1521) = v1015;
                                                        LOBYTE(v1015) = v1506;
                                                        v1022 = v1021 ^ 0x92F65A5;
                                                        v1023 = v2 ^ 0x699A899C;
                                                        ullAugend = (ULONGLONG)v1018;
                                                        LODWORD(v2) = 0;
                                                        v1024 = (_BYTE *)v1513;
                                                        v1025 = v1022;
                                                        v1026 = v1524;
                                                        v1027 = 0;
                                                        LODWORD(v1511) = v1023;
                                                        pullResult = (ULONGLONG)v728;
                                                        v1504 = v727;
                                                        v1593 = v751;
                                                        do
                                                        {
                                                          v1028 = (SIZE_T)(v1024 + 1);
                                                          if ( v1027 >= 4 )
                                                          {
                                                            v1023 = __ROL4__(v1023, 8);
                                                            v1029 = v1023;
                                                          }
                                                          else
                                                          {
                                                            v1025 = __ROL4__(v1025, 8);
                                                            v1029 = v1025;
                                                          }
                                                          ++v1027;
                                                          *v1024++ = v1029;
                                                        }
                                                        while ( v1027 < (int)v1026 );
                                                        v1017 = v1028;
                                                        v1513 = v1028;
                                                        if ( v1026 <= 4 )
                                                        {
                                                          v1030 = 0;
                                                          if ( v1026 < 4 )
                                                          {
                                                            v1016 = ullAugend;
                                                            v1022 = v1022 >> (8 * (4 - v1026)) << (8 * (4 - v1026));
                                                            v1017 = v1513;
                                                            goto LABEL_1175;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1030 = (unsigned int)v1511 >> (8 * (8 - v1026)) << (8 * (8 - v1026));
                                                          v1017 = v1028;
                                                        }
                                                        v1016 = ullAugend;
LABEL_1175:
                                                        v1031 = v1521;
                                                        goto LABEL_1176;
                                                      }
LABEL_1010:
                                                      if ( !v909 )
                                                      {
LABEL_1012:
                                                        v921 = v1590;
                                                        if ( v1590 )
                                                        {
                                                          v1524 = *((_QWORD *)v1590 + 1);
                                                          if ( v1524 )
                                                          {
                                                            v922 = GetProcessHeap();
                                                            HeapFree(v922, 0, (LPVOID)v1524);
                                                            v921 = v1590;
                                                            *((_QWORD *)v1590 + 1) = 0LL;
                                                          }
                                                          v1524 = v921[3];
                                                          if ( v1524 )
                                                          {
                                                            v923 = GetProcessHeap();
                                                            HeapFree(v923, 0, (LPVOID)v1524);
                                                            v921 = v1590;
                                                            *((_QWORD *)v1590 + 3) = 0LL;
                                                          }
                                                          v1524 = v921[5];
                                                          if ( v1524 )
                                                          {
                                                            v924 = GetProcessHeap();
                                                            HeapFree(v924, 0, (LPVOID)v1524);
                                                            *((_QWORD *)v1590 + 5) = 0LL;
                                                          }
                                                          v925 = GetProcessHeap();
                                                          HeapFree(v925, 0, v1590);
                                                        }
                                                        if ( v1500 )
                                                        {
                                                          v926 = GetProcessHeap();
                                                          HeapFree(v926, 0, v1500);
                                                        }
                                                        if ( v1502 )
                                                        {
                                                          v927 = GetProcessHeap();
                                                          HeapFree(v927, 0, v1502);
                                                        }
                                                        v928 = v1514;
                                                        if ( v1514 )
                                                        {
                                                          v1524 = *((_QWORD *)v1514 + 1);
                                                          if ( v1524 )
                                                          {
                                                            v929 = GetProcessHeap();
                                                            HeapFree(v929, 0, (LPVOID)v1524);
                                                            v928 = v1514;
                                                            *((_QWORD *)v1514 + 1) = 0LL;
                                                          }
                                                          v1524 = v928[3];
                                                          if ( v1524 )
                                                          {
                                                            v930 = GetProcessHeap();
                                                            HeapFree(v930, 0, (LPVOID)v1524);
                                                            v928 = v1514;
                                                            *((_QWORD *)v1514 + 3) = 0LL;
                                                          }
                                                          v1524 = v928[5];
                                                          if ( v1524 )
                                                          {
                                                            v931 = GetProcessHeap();
                                                            HeapFree(v931, 0, (LPVOID)v1524);
                                                            *((_QWORD *)v1514 + 5) = 0LL;
                                                          }
                                                          v932 = GetProcessHeap();
                                                          HeapFree(v932, 0, v1514);
                                                        }
                                                        if ( v1594 )
                                                        {
                                                          v933 = GetProcessHeap();
                                                          HeapFree(v933, 0, (LPVOID)v1594);
                                                        }
                                                        if ( v10 < 0 )
                                                        {
                                                          goto LABEL_1305;
                                                        }
                                                        if ( !LODWORD(v1545[0]) )
                                                        {
LABEL_1036:
                                                          v10 = -1073425151;
                                                          goto LABEL_1037;
                                                        }
                                                        if ( v1545[1] )
                                                        {
                                                          v1524 = v1545[1];
                                                          v1501[0] = RtlULongLongAdd(v1545[1], 4uLL, &v1524);
                                                          v10 = v1501[0];
                                                          if ( (v1501[0] & 0x80000000) != 0 )
                                                          {
                                                            goto LABEL_1305;
                                                          }
                                                          v1102 = (signed int *)v1524;
                                                          if ( !v1100 )
                                                          {
                                                            v1102 = 0LL;
                                                          }
                                                          if ( v1100 != (_DWORD)v1101 )
                                                          {
                                                            goto LABEL_1294;
                                                          }
                                                          v10 = *v1102;
                                                          v1501[0] = v10;
                                                          if ( v10 == -805306333 )
                                                          {
                                                            v1509 = -2147024774;
                                                          }
                                                          else
                                                          {
                                                            v1509 = v10;
                                                            if ( v10 != -2147024774 )
                                                            {
                                                              v1509 = v10;
                                                              if ( v10 < 0 )
                                                              {
                                                                goto LABEL_1305;
                                                              }
                                                            }
                                                          }
                                                          if ( LODWORD(v1545[0]) != 6 )
                                                          {
                                                            goto LABEL_1036;
                                                          }
                                                          if ( v1545[1] )
                                                          {
                                                            v1103 = v1545[1];
                                                            ullAugend = v1545[1];
                                                            do
                                                            {
                                                              v1501[0] = RtlULongLongAdd(v1103, v1101, &ullAugend);
                                                              v10 = v1501[0];
                                                              if ( (v1501[0] & 0x80000000) != 0 )
                                                              {
                                                                goto LABEL_1305;
                                                              }
                                                              v1501[0] = RtlULongLongAdd(ullAugend, v1104, &ullAugend);
                                                              v10 = v1501[0];
                                                              if ( (v1501[0] & 0x80000000) != 0 )
                                                              {
                                                                goto LABEL_1305;
                                                              }
                                                              v1103 = ullAugend;
                                                            }
                                                            while ( v1105 == -1 );
                                                            v1501[0] = RtlULongLongAdd(ullAugend, v1101, &ullAugend);
                                                            v10 = v1501[0];
                                                            if ( (v1501[0] & 0x80000000) != 0 )
                                                            {
                                                              goto LABEL_1305;
                                                            }
                                                            v1108 = (size_t *)ullAugend;
                                                            if ( !v1106 )
                                                            {
                                                              v1108 = 0LL;
                                                            }
                                                            if ( v1106 != 8 )
                                                            {
                                                              goto LABEL_1294;
                                                            }
                                                            v1524 = *v1108;
                                                            if ( v1545[1] )
                                                            {
                                                              v1109 = v1545[1];
                                                              ullAugend = v1545[1];
                                                              do
                                                              {
                                                                v1501[0] = RtlULongLongAdd(v1109, v1107, &ullAugend);
                                                                v10 = v1501[0];
                                                                if ( (v1501[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_1305;
                                                                }
                                                                v1501[0] = RtlULongLongAdd(ullAugend, v1110, &ullAugend);
                                                                v10 = v1501[0];
                                                                if ( (v1501[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_1305;
                                                                }
                                                                v1109 = ullAugend;
                                                              }
                                                              while ( (unsigned int)(v1111 + 1) < 2 );
                                                              v1501[0] = RtlULongLongAdd(ullAugend, v1107, &ullAugend);
                                                              v10 = v1501[0];
                                                              if ( (v1501[0] & 0x80000000) == 0 )
                                                              {
                                                                v1114 = (_DWORD *)ullAugend;
                                                                if ( !v1112 )
                                                                {
                                                                  v1114 = 0LL;
                                                                }
                                                                if ( v1112 != (_DWORD)v1113 )
                                                                {
                                                                  goto LABEL_1294;
                                                                }
                                                                LODWORD(Size) = *v1114;
                                                                if ( !v1545[1] )
                                                                {
                                                                  goto LABEL_1268;
                                                                }
                                                                v1115 = v1545[1];
                                                                ullAugend = v1545[1];
                                                                do
                                                                {
                                                                  v1501[0] = RtlULongLongAdd(v1115, v1113, &ullAugend);
                                                                  v10 = v1501[0];
                                                                  if ( (v1501[0] & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_1305;
                                                                  }
                                                                  v1501[0] = RtlULongLongAdd(
                                                                               ullAugend,
                                                                               v1116,
                                                                               &ullAugend);
                                                                  v10 = v1501[0];
                                                                  if ( (v1501[0] & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_1305;
                                                                  }
                                                                  v1115 = ullAugend;
                                                                }
                                                                while ( (unsigned int)(v1117 + 1) < 3 );
                                                                LODWORD(v1521) = *(_DWORD *)ullAugend;
                                                                v1501[0] = RtlULongLongAdd(ullAugend, v1113, &ullAugend);
                                                                v10 = v1501[0];
                                                                if ( (v1501[0] & 0x80000000) == 0 )
                                                                {
                                                                  v1120 = ullAugend;
                                                                  if ( !v1118 )
                                                                  {
                                                                    v1120 = 0LL;
                                                                  }
                                                                  v1522 = v1120;
                                                                  if ( !v1545[1] )
                                                                  {
                                                                    goto LABEL_1268;
                                                                  }
                                                                  v1121 = v1545[1];
                                                                  ullAugend = v1545[1];
                                                                  do
                                                                  {
                                                                    v1501[0] = RtlULongLongAdd(v1121, v1119, &ullAugend);
                                                                    v10 = v1501[0];
                                                                    if ( (v1501[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_1305;
                                                                    }
                                                                    v1501[0] = RtlULongLongAdd(
                                                                                 ullAugend,
                                                                                 v1122,
                                                                                 &ullAugend);
                                                                    v10 = v1501[0];
                                                                    if ( (v1501[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_1305;
                                                                    }
                                                                    v1121 = ullAugend;
                                                                  }
                                                                  while ( v1123 + 1 < (unsigned int)v1119 );
                                                                  v1501[0] = RtlULongLongAdd(
                                                                               ullAugend,
                                                                               v1119,
                                                                               &ullAugend);
                                                                  v10 = v1501[0];
                                                                  if ( (v1501[0] & 0x80000000) == 0 )
                                                                  {
                                                                    v1126 = (_DWORD *)ullAugend;
                                                                    if ( !v1124 )
                                                                    {
                                                                      v1126 = 0LL;
                                                                    }
                                                                    if ( v1124 != v1125 )
                                                                    {
                                                                      goto LABEL_1294;
                                                                    }
                                                                    LODWORD(v1511) = *v1126;
                                                                    if ( !v1545[1] )
                                                                    {
                                                                      goto LABEL_1268;
                                                                    }
                                                                    v1127 = (_DWORD *)v1545[1];
                                                                    ullAugend = v1545[1];
                                                                    do
                                                                    {
                                                                      LODWORD(v1512) = *v1127;
                                                                      v1501[0] = RtlULongLongAdd(
                                                                                   (ULONGLONG)v1127,
                                                                                   4uLL,
                                                                                   &ullAugend);
                                                                      v10 = v1501[0];
                                                                      if ( (v1501[0] & 0x80000000) != 0 )
                                                                      {
                                                                        goto LABEL_1305;
                                                                      }
                                                                      v1501[0] = RtlULongLongAdd(
                                                                                   ullAugend,
                                                                                   (unsigned int)v1512,
                                                                                   &ullAugend);
                                                                      v10 = v1501[0];
                                                                      if ( (v1501[0] & 0x80000000) != 0 )
                                                                      {
                                                                        goto LABEL_1305;
                                                                      }
                                                                      v1127 = (_DWORD *)ullAugend;
                                                                    }
                                                                    while ( (unsigned int)(v1128 + 1) < 5 );
                                                                    v1129 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                                    v1501[0] = v1129;
                                                                    v10 = v1129;
                                                                    if ( v1129 < 0 )
                                                                    {
LABEL_1303:
                                                                      v1501[0] = v1129;
                                                                      goto LABEL_1305;
                                                                    }
                                                                    v1133 = (_DWORD *)ullAugend;
                                                                    if ( !v1132 )
                                                                    {
                                                                      v1133 = 0LL;
                                                                    }
                                                                    if ( v1132 != 4 )
                                                                    {
                                                                      goto LABEL_1294;
                                                                    }
                                                                    if ( pcchLength != v1524 )
                                                                    {
                                                                      goto LABEL_1036;
                                                                    }
                                                                    LODWORD(v1537) = *v1133;
                                                                    v1553 = Size;
                                                                    LODWORD(ullAddend) = v1511;
                                                                    if ( (_DWORD)uBytes )
                                                                    {
                                                                      if ( (unsigned int)uBytes < (unsigned int)v1511
                                                                        || (unsigned int)uBytes < (unsigned int)v1521 )
                                                                      {
                                                                        v10 = -2147024774;
                                                                        goto LABEL_1037;
                                                                      }
                                                                      memcpy_0(
                                                                        v751,
                                                                        (const void *)v1522,
                                                                        (unsigned int)v1521);
                                                                      v1130 = v727;
                                                                      v1131 = v728;
                                                                    }
                                                                    v1129 = v1509;
                                                                    v728 = v1131;
                                                                    v727 = v1130;
                                                                    if ( v1509 )
                                                                    {
                                                                      v10 = v1509;
                                                                      goto LABEL_1303;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                              goto LABEL_1305;
                                                            }
                                                          }
                                                        }
LABEL_1268:
                                                        v10 = -1073741811;
                                                        goto LABEL_1037;
                                                      }
LABEL_1011:
                                                      v920 = GetProcessHeap();
                                                      HeapFree(v920, 0, (LPVOID)v1507);
                                                      goto LABEL_1012;
                                                    }
                                                    v10 = -805306219;
                                                    v1590 = v977;
LABEL_1091:
                                                    v1501[0] = v10;
                                                    v1500 = v968;
                                                    goto LABEL_1010;
                                                  }
                                                  goto LABEL_1235;
                                                }
LABEL_1234:
                                                v10 = -805306219;
                                                goto LABEL_1157;
                                              }
                                            }
                                          }
LABEL_1235:
                                          v10 = -805306219;
                                          v1590 = v977;
                                          goto LABEL_1090;
                                        }
LABEL_1008:
                                        v751 = v1593;
                                        v10 = -805306345;
                                        v1501[0] = -805306345;
LABEL_1009:
                                        v909 = v1507;
                                        goto LABEL_1010;
                                      }
                                      *(_QWORD *)(v890 + 24) = v892;
                                      v893 = *(_OWORD **)(v890 + 24);
                                      puResult[0] = Size;
                                      v1507 = (ULONGLONG)lpMem;
                                      *v893 = xmmword_180824A80[0];
                                      v893[1] = xmmword_180824A80[1];
                                      v893[2] = xmmword_180824A80[2];
                                      v893[3] = xmmword_180824A80[3];
                                      v893[4] = xmmword_180824A80[4];
                                      v893[5] = xmmword_180824A80[5];
                                      v893[6] = xmmword_180824A80[6];
                                      v893[7] = xmmword_180824A80[7];
                                      v893[8] = xmmword_180824A80[8];
                                      v893[9] = xmmword_180824A80[9];
                                      *(_DWORD *)(v890 + 32) = 8;
                                      v894 = GetProcessHeap();
                                      v895 = HeapAlloc(v894, 8u, 8uLL);
                                      if ( v895 )
                                      {
                                        *(_QWORD *)(v890 + 40) = v895;
                                        v901 = (void *)pullResult;
                                        v884 = 0;
                                        **(_QWORD **)(pullResult + 40) = qword_180824B28;
                                        v1590 = v901;
                                        ullAugend = 0LL;
                                        goto LABEL_991;
                                      }
                                      v751 = (void *)dwBytes;
                                      puResult[0] = Size;
                                      v887 = (ULONGLONG)lpMem;
                                      pullResult = v890;
                                    }
                                    else
                                    {
                                      puResult[0] = v1510;
                                      v887 = v1524;
                                    }
                                    v1507 = v887;
                                    goto LABEL_983;
                                  }
                                  v794 = (UINT *)v1527;
                                  lpMem = (LPVOID)v1527;
                                  v1509 = 0;
                                  if ( v786 )
                                  {
                                    do
                                    {
                                      v1501[0] = RtlUIntAdd(4u, *v794, (UINT *)&v1511);
                                      v10 = v1501[0];
                                      if ( (v1501[0] & 0x80000000) != 0 )
                                      {
                                        goto LABEL_1305;
                                      }
                                      v1501[0] = RtlULongLongAdd(v795, (unsigned int)v1511, (ULONGLONG *)&lpMem);
                                      v10 = v1501[0];
                                      if ( (v1501[0] & 0x80000000) != 0 )
                                      {
                                        goto LABEL_1305;
                                      }
                                      v794 = (UINT *)lpMem;
                                      ++v1509;
                                    }
                                    while ( v1509 < v796 );
                                    pullResult = (ULONGLONG)v728;
                                    v785 = 4LL;
                                    v1504 = v727;
                                    v1593 = v751;
                                  }
                                  v1501[0] = RtlULongLongAdd((ULONGLONG)v794, v785, &v1525);
                                  v10 = v1501[0];
                                  if ( (v1501[0] & 0x80000000) != 0 )
                                  {
                                    goto LABEL_924;
                                  }
                                  if ( (unsigned __int64)(v797 + 2) <= v1527 + v1526[1] )
                                  {
                                    v798 = (_DWORD *)v1525;
                                    v799 = uBytes;
                                    *v797 = v793;
                                    *v798 = v799;
                                    ++v1526[0];
                                    goto LABEL_925;
                                  }
LABEL_1294:
                                  v10 = -1073741789;
                                  goto LABEL_1037;
                                }
                              }
                              if ( v10 < 0 )
                              {
                                goto LABEL_1305;
                              }
                              goto LABEL_912;
                            }
                            v1536 = 0LL;
                            *(_OWORD *)v1551 = 0LL;
                            v385 = 0LL;
                            v386 = 0LL;
                            v387 = GetProcessHeap();
                            v388 = HeapAlloc(v387, 8u, 0xA0uLL);
                            if ( !v388 )
                            {
                              goto LABEL_614;
                            }
                            v385 = v388;
                            *v388 = xmmword_180824B30[0];
                            v388[1] = xmmword_180824B30[1];
                            v388[2] = xmmword_180824B30[2];
                            v388[3] = xmmword_180824B30[3];
                            v388[4] = xmmword_180824B30[4];
                            v388[5] = xmmword_180824B30[5];
                            v388[6] = xmmword_180824B30[6];
                            v388[7] = xmmword_180824B30[7];
                            v388[8] = xmmword_180824B30[8];
                            v388[9] = xmmword_180824B30[9];
                            v389 = GetProcessHeap();
                            v390 = HeapAlloc(v389, 8u, 8uLL);
                            v391 = v390;
                            if ( !v390 )
                            {
                              goto LABEL_614;
                            }
                            *v390 = qword_180824B20;
                            v1524 = __rdtsc();
                            puResult[0] = 0;
                            v386 = v391;
                            if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                            {
                              goto LABEL_614;
                            }
                            if ( RtlUIntAdd(0, ullAddend, puResult) < 0 )
                            {
                              goto LABEL_614;
                            }
                            if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend) < 0 )
                            {
                              goto LABEL_614;
                            }
                            v392 = RtlUIntAdd(puResult[0], ullAddend, puResult);
                            if ( (v393 | v392) < 0 )
                            {
                              goto LABEL_614;
                            }
                            if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
                            {
                              goto LABEL_614;
                            }
                            v394 = RtlUIntAdd(puResult[0], ullAddend, puResult);
                            if ( (v395 | v394) < 0 )
                            {
                              goto LABEL_614;
                            }
                            if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 )
                            {
                              goto LABEL_614;
                            }
                            v396 = RtlUIntAdd(puResult[0], ullAddend, puResult);
                            if ( (v397 | v396) < 0 )
                            {
                              goto LABEL_614;
                            }
                            uAugend[1] = puResult[0];
                            v398 = puResult[0];
                            v399 = GetProcessHeap();
                            v400 = HeapAlloc(v399, 8u, v398);
                            if ( !v400 )
                            {
                              goto LABEL_614;
                            }
                            v1536 = (ULONGLONG)v400;
                            uAugend[0] = 0;
                            v1513 = (SIZE_T)v400;
                            v1504 = v391;
                            pullResult = (ULONGLONG)v385;
                            if ( RtlULongLongAdd((ULONGLONG)v400, 4uLL, &v1516) < 0
                              || v402 + 2 > (_DWORD *)((char *)v402 + uAugend[1]) )
                            {
                              goto LABEL_614;
                            }
                            v403 = (_DWORD *)v1516;
                            *v402 = 4;
                            *v403 = 4;
                            v404 = ++uAugend[0];
                            if ( v1536 )
                            {
                              v405 = (UINT *)v1536;
                              lpMem = (LPVOID)v1536;
                              v1509 = 0;
                              if ( v404 )
                              {
                                while ( RtlUIntAdd(4u, *v405, (UINT *)&ullAddend) >= 0
                                     && RtlULongLongAdd(v406, (unsigned int)ullAddend, (ULONGLONG *)&lpMem) >= 0 )
                                {
                                  v405 = (UINT *)lpMem;
                                  ++v1509;
                                  v1504 = v391;
                                  pullResult = (ULONGLONG)v385;
                                  if ( v1509 >= v407 )
                                  {
                                    goto LABEL_469;
                                  }
                                }
                                goto LABEL_614;
                              }
LABEL_469:
                              if ( RtlULongLongAdd((ULONGLONG)v405, 4uLL, &v1516) < 0
                                || (unsigned __int64)v408 + v409 + 4 > v1536 + uAugend[1] )
                              {
                                goto LABEL_614;
                              }
                              *v408 = v409;
                              memcpy_0((void *)v1516, v385, v409);
                            }
                            else if ( RtlUIntAdd(4u, v401, (UINT *)&ullAddend) < 0
                                   || RtlUIntAdd(uAugend[1], ullAddend, &uAugend[1]) < 0 )
                            {
                              goto LABEL_614;
                            }
                            v410 = ++uAugend[0];
                            if ( !v391 )
                            {
                              goto LABEL_614;
                            }
                            if ( v1536 )
                            {
                              v411 = (UINT *)v1536;
                              lpMem = (LPVOID)v1536;
                              v1509 = 0;
                              if ( v410 )
                              {
                                while ( RtlUIntAdd(4u, *v411, (UINT *)&ullAddend) >= 0
                                     && RtlULongLongAdd(v412, (unsigned int)ullAddend, (ULONGLONG *)&lpMem) >= 0 )
                                {
                                  v411 = (UINT *)lpMem;
                                  ++v1509;
                                  v1504 = v391;
                                  pullResult = (ULONGLONG)v385;
                                  if ( v1509 >= v413 )
                                  {
                                    goto LABEL_481;
                                  }
                                }
                                goto LABEL_614;
                              }
LABEL_481:
                              if ( RtlULongLongAdd((ULONGLONG)v411, 4uLL, &v1516) < 0
                                || (unsigned __int64)(v414 + 3) > v1536 + uAugend[1] )
                              {
                                goto LABEL_614;
                              }
                              *v414 = 8;
                              memcpy_0((void *)v1516, v391, 8uLL);
                            }
                            else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                   || RtlUIntAdd(uAugend[1], ullAddend, &uAugend[1]) < 0 )
                            {
                              goto LABEL_614;
                            }
                            v415 = ++uAugend[0];
                            if ( v1536 )
                            {
                              v416 = (UINT *)v1536;
                              v417 = 0;
                              lpMem = (LPVOID)v1536;
                              if ( v415 )
                              {
                                while ( RtlUIntAdd(4u, *v416, (UINT *)&ullAddend) >= 0
                                     && RtlULongLongAdd(v418, (unsigned int)ullAddend, (ULONGLONG *)&lpMem) >= 0 )
                                {
                                  v416 = (UINT *)lpMem;
                                  ++v417;
                                  v1504 = v386;
                                  pullResult = (ULONGLONG)v385;
                                  if ( v417 >= v419 )
                                  {
                                    goto LABEL_492;
                                  }
                                }
                                goto LABEL_614;
                              }
LABEL_492:
                              if ( RtlULongLongAdd((ULONGLONG)v416, 4uLL, &v1516) < 0
                                || (unsigned __int64)(v420 + 3) > v1536 + uAugend[1] )
                              {
                                goto LABEL_614;
                              }
                              v421 = (_QWORD *)v1516;
                              v422 = v1524;
                              *v420 = 8;
                              *v421 = v422;
                            }
                            else if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0
                                   || RtlUIntAdd(uAugend[1], ullAddend, &uAugend[1]) < 0 )
                            {
                              goto LABEL_614;
                            }
                            ++uAugend[0];
                            if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                            {
                              goto LABEL_614;
                            }
                            v1509 = ullAddend;
                            if ( RtlUIntAdd(v423, v423 + 4, (UINT *)&ullAddend) < 0
                              || RtlUIntAdd(v424, ullAddend, &v1509) < 0 )
                            {
                              goto LABEL_614;
                            }
                            v425 = 0LL;
                            LODWORD(v1511) = v1509;
                            v1507 = 0LL;
                            v1590 = 0LL;
                            v1500 = 0LL;
                            LODWORD(Size) = 0;
                            v1502 = 0LL;
                            v1501[0] = 0;
                            v1514 = 0LL;
                            v1594 = 0LL;
                            pcchLength = __rdtsc();
                            v1540 = 8;
                            v426 = RtlUIntAdd(8u, uAugend[1], &v1540);
                            if ( v426 >= 0 )
                            {
                              v428 = (v1540 + 7) & 0xFFFFFFF8;
                              if ( v428 < v1540 )
                              {
                                goto LABEL_614;
                              }
                              v1540 = (v1540 + 7) & 0xFFFFFFF8;
                              v429 = v428;
                              v430 = GetProcessHeap();
                              v431 = HeapAlloc(v430, 8u, v429);
                              v1524 = (size_t)v431;
                              if ( !v431 )
                              {
                                goto LABEL_614;
                              }
                              v1508 = (ULONGLONG)v431;
                              *v431 = uAugend[0];
                              v432 = RtlULongLongAdd((ULONGLONG)v431, 4uLL, &v1508);
                              dwBytes = v433;
                              v426 = v432;
                              v1504 = v386;
                              pullResult = (ULONGLONG)v385;
                              if ( v432 < 0
                                || (v434 = v1508,
                                    *(_DWORD *)v1508 = uAugend[1],
                                    v435 = RtlULongLongAdd(v434, 4uLL, &v1508),
                                    dwBytes = v436,
                                    v426 = v435,
                                    v1504 = v386,
                                    pullResult = (ULONGLONG)v385,
                                    v435 < 0) )
                              {
                                v437 = GetProcessHeap();
                                HeapFree(v437, 0, (LPVOID)dwBytes);
                                v427 = 0;
                              }
                              else
                              {
                                *(_QWORD *)(v1540 + v436 - 8) = pcchLength;
                                memcpy_0((void *)v1508, (const void *)v1536, uAugend[1]);
                                v425 = (unsigned __int8 *)v1524;
                                v427 = v1540;
                                v1507 = v1524;
                                v1504 = v386;
                                pullResult = (ULONGLONG)v385;
                              }
                            }
                            v438 = v426 | 0x10000000;
                            if ( v438 < 0 )
                            {
                              goto LABEL_575;
                            }
                            ullAugend = 0LL;
                            if ( v425 )
                            {
                              v439 = v427;
                              v1517 = v427;
                              if ( !v427
                                || (lpMem = (LPVOID)(v427 + 8LL),
                                    (v1513 = (SIZE_T)DirectUI::HAlloc((DirectUI *)lpMem)) == 0) )
                              {
                                v438 = -805306367;
LABEL_576:
                                v550 = GetProcessHeap();
                                HeapFree(v550, 0, v425);
LABEL_577:
                                v551 = v1590;
                                if ( v1590 )
                                {
                                  pcchLength = *((_QWORD *)v1590 + 1);
                                  if ( pcchLength )
                                  {
                                    v552 = GetProcessHeap();
                                    HeapFree(v552, 0, (LPVOID)pcchLength);
                                    v551[1] = 0LL;
                                  }
                                  pcchLength = v551[3];
                                  if ( pcchLength )
                                  {
                                    v553 = GetProcessHeap();
                                    HeapFree(v553, 0, (LPVOID)pcchLength);
                                    v551[3] = 0LL;
                                  }
                                  pcchLength = v551[5];
                                  if ( pcchLength )
                                  {
                                    v554 = GetProcessHeap();
                                    HeapFree(v554, 0, (LPVOID)pcchLength);
                                    v551[5] = 0LL;
                                  }
                                  v555 = GetProcessHeap();
                                  HeapFree(v555, 0, v551);
                                }
                                v556 = v1500;
                                if ( v1500 )
                                {
                                  v557 = GetProcessHeap();
                                  HeapFree(v557, 0, v556);
                                }
                                v558 = v1502;
                                if ( v1502 )
                                {
                                  v559 = GetProcessHeap();
                                  HeapFree(v559, 0, v558);
                                }
                                v560 = v1514;
                                if ( v1514 )
                                {
                                  pcchLength = *((_QWORD *)v1514 + 1);
                                  if ( pcchLength )
                                  {
                                    v561 = GetProcessHeap();
                                    HeapFree(v561, 0, (LPVOID)pcchLength);
                                    v560[1] = 0LL;
                                  }
                                  pcchLength = v560[3];
                                  if ( pcchLength )
                                  {
                                    v562 = GetProcessHeap();
                                    HeapFree(v562, 0, (LPVOID)pcchLength);
                                    v560[3] = 0LL;
                                  }
                                  pcchLength = v560[5];
                                  if ( pcchLength )
                                  {
                                    v563 = GetProcessHeap();
                                    HeapFree(v563, 0, (LPVOID)pcchLength);
                                    v560[5] = 0LL;
                                  }
                                  v564 = GetProcessHeap();
                                  HeapFree(v564, 0, v560);
                                }
                                v565 = (void *)v1594;
                                if ( v1594 )
                                {
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v565);
                                }
                                if ( v438 >= 0 )
                                {
                                  if ( LODWORD(v1551[0]) )
                                  {
                                    v567 = (_DWORD *)v1551[1];
                                    if ( v1551[1] )
                                    {
                                      v1517 = v1551[1];
                                      if ( RtlULongLongAdd(v1551[1], 4uLL, &v1517) >= 0 )
                                      {
                                        v569 = (int *)v1517;
                                        if ( !*v567 )
                                        {
                                          v569 = 0LL;
                                        }
                                        if ( *v567 == 4 && *v569 >= 0 && v567 && LODWORD(v1551[0]) > 1 )
                                        {
                                          ullAugend = v568;
                                          while ( RtlULongLongAdd(v568, 4uLL, &ullAugend) >= 0
                                               && RtlULongLongAdd(ullAugend, v570, &ullAugend) >= 0 )
                                          {
                                            v568 = ullAugend;
                                            if ( v571 != -1 )
                                            {
                                              RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              goto LABEL_614;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LABEL_614;
                              }
                              v440 = 0;
                              v441 = 0LL;
                              LOBYTE(v1506) = 0;
                              if ( v439 )
                              {
                                do
                                {
                                  v440 ^= v425[v441++];
                                }
                                while ( v441 < v439 );
                                LOBYTE(v1506) = v440;
                              }
                              v442 = v1513;
                              v1508 = v1513;
                              v1593 = (LPVOID)0xC81ECB17B1B54A58LL;
                              v443 = -1;
                              v1509 = 0;
                              LODWORD(v1521) = 0;
                              v444 = v425;
                              v445 = 0;
                              v446 = v439 & 7;
                              if ( (v439 & 7) != 0 )
                              {
                                v447 = 0;
                                v448 = 0;
                                LODWORD(v1510) = 0;
                                v449 = 56;
                                do
                                {
                                  v450 = *v444++;
                                  if ( v447 >= 4 )
                                  {
                                    v448 |= v450 << v449;
                                  }
                                  else
                                  {
                                    v445 |= v450 << (v449 - 32);
                                  }
                                  v449 -= 8;
                                  v447 = v1510 + 1;
                                  v1509 = v448;
                                  LODWORD(v1521) = v445;
                                  LODWORD(v1510) = v447;
                                }
                                while ( (int)v447 < (int)v446 );
                                v451 = (_BYTE *)v1508;
                                v445 ^= 0xB17A307A;
                                v452 = v448 ^ 0x42F6B18D;
                                v1504 = v386;
                                v453 = v452;
                                pullResult = (ULONGLONG)v385;
                                v454 = v445;
                                v1507 = (ULONGLONG)v425;
                                v455 = 0;
                                do
                                {
                                  pcchLength = (size_t)(v451 + 1);
                                  if ( v455 >= 4 )
                                  {
                                    v453 = __ROL4__(v453, 8);
                                    v456 = v453;
                                  }
                                  else
                                  {
                                    v454 = __ROL4__(v454, 8);
                                    v456 = v454;
                                  }
                                  *v451 = v456;
                                  ++v455;
                                  v451 = (_BYTE *)pcchLength;
                                }
                                while ( v455 < (int)v446 );
                                v439 = v1517;
                                v442 = pcchLength;
                                v1508 = pcchLength;
                                LODWORD(v2) = 0;
                                if ( v446 <= 4 )
                                {
                                  v443 = 0;
                                  if ( v446 >= 4 )
                                  {
                                    goto LABEL_528;
                                  }
                                  v445 = v445 >> (8 * (4 - v446)) << (8 * (4 - v446));
                                }
                                else
                                {
                                  v443 = v452 >> (8 * (8 - v446)) << (8 * (8 - v446));
                                }
                                v442 = v1508;
                              }
LABEL_528:
                              pcchLength = v439 >> 3;
                              if ( v439 >> 3 )
                              {
                                v457 = pcchLength;
                                v458 = (_BYTE *)(v442 + 7);
                                v459 = v1509;
                                v460 = WORD2(v1593);
                                LODWORD(v1510) = 19032;
                                LODWORD(ullAddend) = HIDWORD(v1593) ^ 0xB1B54A58;
                                v461 = v444 + 2;
                                v462 = HIDWORD(v1593) ^ 0xB1B54A58;
                                puResult[0] = WORD1(v1593);
                                v463 = v1521;
                                do
                                {
                                  v464 = v461[1] | ((*v461 | ((*(v461 - 1) | (*(v461 - 2) << 8)) << 8)) << 8);
                                  v465 = v461[5] | ((v461[4] | ((v461[3] | (v461[2] << 8)) << 8)) << 8);
                                  pcchLength = (size_t)(v461 + 8);
                                  v466 = v465 ^ v443;
                                  v467 = v464 ^ HIDWORD(v1593) ^ (v466 - 19032) ^ v445;
                                  v468 = (__ROR4__(v467, 7) + WORD1(v1593) * __ROR4__(v467 ^ HIDWORD(v1593), 15)) ^ v466;
                                  v469 = (v460 * __ROR4__(v468 - 1313519016, 9) - __ROR4__(v468, 10)) ^ v467;
                                  v470 = (__ROL4__(v469, 5) + HIWORD(v1593) * __ROL4__(v469 ^ v460, 4)) ^ v468;
                                  v471 = (HIDWORD(v1593) - (v470 ^ 0xB1B54A58)) ^ v469;
                                  v472 = (WORD1(v1593) * (v471 - 19032) - (v471 >> 6)) ^ v470;
                                  v473 = (19032 * (v460 ^ __ROR4__(v472, 15))) ^ v471;
                                  v474 = (v460 * (HIWORD(v1593) + __ROR4__(~v473, 3))) ^ v472;
                                  v475 = (v474 - HIDWORD(v1593) - 19032) ^ v473;
                                  v476 = (puResult[0] * (v475 ^ HIWORD(v1593))) ^ __ROR4__(v475, 10) ^ v474;
                                  v477 = __ROR4__(v476, 3) ^ (v460 * __ROL4__(v476 ^ 0x4A58, 6)) ^ v475;
                                  v478 = (19032 * (__ROR4__(v477, 15) - HIWORD(v1593))) ^ v476;
                                  v479 = (v478 >> 15) ^ (19032 * __ROL4__(v478 - v460, 3)) ^ (v478 >> 1) ^ (19032 * (v478 ^ HIWORD(v1593))) ^ v477;
                                  v480 = (WORD1(v1593) * (v479 - v460) - (v479 >> 13)) ^ v478;
                                  v481 = __ROR4__(v480, 11) ^ (v460 * __ROR4__(-1313519016 - v480, 9)) ^ v479;
                                  v482 = (v481 + 1313519016 - HIWORD(v1593)) ^ v480;
                                  v483 = (19032 * (v482 ^ WORD1(v1593)) - __ROR4__(v482, 7)) ^ v481;
                                  v484 = (WORD1(v1593) * __ROL4__(v483 ^ HIWORD(v1593), 4) - __ROR4__(v483, 16)) ^ v482;
                                  v485 = (__ROR4__(v484, 4) + v460 * __ROR4__(-1313519016 - v484, 10)) ^ v483;
                                  v486 = __ROR4__(v485, 9) ^ (HIWORD(v1593) * __ROR4__(v485 + 1313519016, 4)) ^ v484;
                                  v487 = (19032 * __ROL4__(v486 ^ HIDWORD(v1593), 8) - __ROL4__(v486, 2)) ^ v485;
                                  v488 = (WORD1(v1593) * __ROR4__(HIDWORD(v1593) - v487, 11) - __ROR4__(v487, 12)) ^ v486;
                                  v489 = (v488 >> 8) ^ (v460 * (v488 ^ WORD1(v1593))) ^ v487;
                                  v461 += 8;
                                  v490 = v489 ^ v462;
                                  v491 = v463 ^ v489;
                                  *(v458 - 4) = v491;
                                  v492 = v459 ^ v490 ^ v488;
                                  v493 = __ROR4__(v491, 8);
                                  *v458 = v492;
                                  v463 = v464;
                                  *(v458 - 5) = v493;
                                  v458 += 8;
                                  v494 = __ROR4__(v492, 8);
                                  v459 = v465;
                                  *(v458 - 9) = v494;
                                  v495 = __ROR4__(v493, 8);
                                  *(v458 - 14) = v495;
                                  v496 = __ROR4__(v494, 8);
                                  *(v458 - 10) = v496;
                                  v497 = __ROR4__(v495, 8);
                                  v498 = __ROR4__(v496, 8);
                                  *(v458 - 15) = v497;
                                  *(v458 - 11) = v498;
                                  v443 = __ROR4__(v498, 8);
                                  v445 = __ROR4__(v497, 8);
                                  --v457;
                                }
                                while ( v457 );
                                v440 = v1506;
                                LODWORD(v2) = 0;
                                v385 = (void *)pullResult;
                                v386 = v1504;
                                v425 = (unsigned __int8 *)v1507;
                                v439 = v1517;
                              }
                              *(_QWORD *)(v1513 + v439) = v440;
                              v1582 = 8LL;
                              v1583 = 160LL;
                              v499 = GetProcessHeap();
                              pullResult = (ULONGLONG)HeapAlloc(v499, 8u, 0x30uLL);
                              v500 = pullResult;
                              if ( !pullResult )
                              {
                                v501 = -1073741801;
                                v502 = 0LL;
                                goto LABEL_546;
                              }
                              *(_DWORD *)pullResult = (_DWORD)lpMem;
                              v503 = GetProcessHeap();
                              v504 = HeapAlloc(v503, 8u, (unsigned int)lpMem);
                              if ( v504 )
                              {
                                *(_QWORD *)(v500 + 8) = v504;
                                pullResult = v500;
                                memcpy_0(v504, (const void *)v1513, (unsigned int)lpMem);
                                v1518 = (ULONGLONG)v385;
                                *(_DWORD *)(v500 + 16) = 160;
                                v505 = GetProcessHeap();
                                v506 = HeapAlloc(v505, 8u, 0xA0uLL);
                                if ( v506 )
                                {
                                  *(_QWORD *)(v500 + 24) = v506;
                                  *v506 = xmmword_180824A80[0];
                                  v506[1] = xmmword_180824A80[1];
                                  v506[2] = xmmword_180824A80[2];
                                  v506[3] = xmmword_180824A80[3];
                                  v506[4] = xmmword_180824A80[4];
                                  v506[5] = xmmword_180824A80[5];
                                  v506[6] = xmmword_180824A80[6];
                                  v506[7] = xmmword_180824A80[7];
                                  v506[8] = xmmword_180824A80[8];
                                  v506[9] = xmmword_180824A80[9];
                                  *(_DWORD *)(v500 + 32) = 8;
                                  v507 = GetProcessHeap();
                                  v508 = HeapAlloc(v507, 8u, 8uLL);
                                  if ( v508 )
                                  {
                                    *(_QWORD *)(v500 + 40) = v508;
                                    v514 = pullResult;
                                    v501 = 0;
                                    **(_QWORD **)(pullResult + 40) = qword_180824B28;
                                    v502 = (void *)v514;
                                    ullAugend = 0LL;
                                    goto LABEL_546;
                                  }
                                  pullResult = v500;
                                  v385 = (void *)v1518;
                                }
                              }
                              v501 = -1073741801;
                              v509 = pullResult;
                              ullAugend = 0LL;
                              pcchLength = *(_QWORD *)(pullResult + 8);
                              if ( pcchLength )
                              {
                                v510 = GetProcessHeap();
                                HeapFree(v510, 0, (LPVOID)pcchLength);
                                v509 = pullResult;
                                *(_QWORD *)(pullResult + 8) = 0LL;
                              }
                              pcchLength = *(_QWORD *)(v509 + 24);
                              if ( pcchLength )
                              {
                                v511 = GetProcessHeap();
                                HeapFree(v511, 0, (LPVOID)pcchLength);
                                v509 = pullResult;
                                *(_QWORD *)(pullResult + 24) = 0LL;
                              }
                              pcchLength = *(_QWORD *)(v509 + 40);
                              if ( pcchLength )
                              {
                                v512 = GetProcessHeap();
                                HeapFree(v512, 0, (LPVOID)pcchLength);
                                *(_QWORD *)(pullResult + 40) = 0LL;
                              }
                              v513 = GetProcessHeap();
                              HeapFree(v513, 0, (LPVOID)pullResult);
                              v502 = 0LL;
LABEL_546:
                              v1590 = v502;
                              v515 = GetProcessHeap();
                              HeapFree(v515, 0, (LPVOID)v1513);
                              v516 = ullAugend;
                              if ( ullAugend )
                              {
                                pcchLength = *(_QWORD *)(ullAugend + 8);
                                if ( pcchLength )
                                {
                                  v517 = GetProcessHeap();
                                  HeapFree(v517, 0, (LPVOID)pcchLength);
                                  v516 = ullAugend;
                                  *(_QWORD *)(ullAugend + 8) = 0LL;
                                }
                                pcchLength = *(_QWORD *)(v516 + 24);
                                if ( pcchLength )
                                {
                                  v518 = GetProcessHeap();
                                  HeapFree(v518, 0, (LPVOID)pcchLength);
                                  v516 = ullAugend;
                                  *(_QWORD *)(ullAugend + 24) = 0LL;
                                }
                                pcchLength = *(_QWORD *)(v516 + 40);
                                if ( pcchLength )
                                {
                                  v519 = GetProcessHeap();
                                  HeapFree(v519, 0, (LPVOID)pcchLength);
                                  *(_QWORD *)(ullAugend + 40) = 0LL;
                                }
                                v520 = GetProcessHeap();
                                HeapFree(v520, 0, (LPVOID)ullAugend);
                                v521 = (UINT *)v1590;
                              }
                              else
                              {
                                v521 = (UINT *)v1590;
                              }
                              v438 = v501 | 0x10000000;
                              ullAugend = (ULONGLONG)v521;
                              if ( v438 < 0 )
                              {
                                goto LABEL_575;
                              }
                              v522 = *v521;
                              v1508 = (ULONGLONG)v521;
                              puResult[0] = 4;
                              v523 = RtlUIntAdd(4u, v522, puResult);
                              if ( v523 >= 0 )
                              {
                                v523 = RtlUIntAdd(puResult[0], v524, puResult);
                                if ( v523 >= 0 )
                                {
                                  v523 = RtlUIntAdd(puResult[0], *(_DWORD *)(v525 + 16), puResult);
                                  if ( v523 >= 0 )
                                  {
                                    v523 = RtlUIntAdd(puResult[0], v526, puResult);
                                    if ( v523 >= 0 )
                                    {
                                      v523 = RtlUIntAdd(puResult[0], *(_DWORD *)(v527 + 32), puResult);
                                      if ( v523 >= 0 )
                                      {
                                        v1509 = puResult[0];
                                        v528 = puResult[0];
                                        v529 = GetProcessHeap();
                                        v530 = HeapAlloc(v529, 8u, v528);
                                        lpMem = v530;
                                        if ( !v530 )
                                        {
                                          goto LABEL_655;
                                        }
                                        pullResult = (ULONGLONG)v530;
                                        *v530 = *(_DWORD *)v1508;
                                        v531 = RtlULongLongAdd((ULONGLONG)v530, 4uLL, &pullResult);
                                        v1593 = v533;
                                        v523 = v531;
                                        v1590 = v532;
                                        if ( v531 < 0 )
                                        {
                                          goto LABEL_570;
                                        }
                                        memcpy_0((void *)pullResult, v532[1], *(unsigned int *)v532);
                                        v523 = RtlULongLongAdd(pullResult, *(unsigned int *)v1508, &pullResult);
                                        v1593 = lpMem;
                                        v1590 = v534;
                                        if ( v523 < 0 )
                                        {
                                          goto LABEL_570;
                                        }
                                        v535 = pullResult;
                                        *(_DWORD *)pullResult = v534[4];
                                        v536 = RtlULongLongAdd(v535, 4uLL, &pullResult);
                                        v1593 = v538;
                                        v523 = v536;
                                        v1590 = (LPVOID)v537;
                                        if ( v536 < 0 )
                                        {
                                          goto LABEL_570;
                                        }
                                        memcpy_0(
                                          (void *)pullResult,
                                          *(const void **)(v537 + 24),
                                          *(unsigned int *)(v537 + 16));
                                        v523 = RtlULongLongAdd(pullResult, *(unsigned int *)(v1508 + 16), &pullResult);
                                        v1593 = lpMem;
                                        v1590 = v539;
                                        if ( v523 < 0 )
                                        {
                                          goto LABEL_570;
                                        }
                                        v540 = pullResult;
                                        *(_DWORD *)pullResult = v539[8];
                                        v541 = RtlULongLongAdd(v540, 4uLL, &pullResult);
                                        v1593 = v543;
                                        v523 = v541;
                                        v1590 = (LPVOID)v542;
                                        if ( v541 < 0
                                          || (memcpy_0(
                                                (void *)pullResult,
                                                *(const void **)(v542 + 40),
                                                *(unsigned int *)(v542 + 32)),
                                              v523 = RtlULongLongAdd(
                                                       pullResult,
                                                       *(unsigned int *)(v1508 + 32),
                                                       &pullResult),
                                              v1593 = lpMem,
                                              v1590 = (LPVOID)ullAugend,
                                              v523 < 0) )
                                        {
LABEL_570:
                                          v544 = GetProcessHeap();
                                          HeapFree(v544, 0, v1593);
                                        }
                                        else
                                        {
                                          v1500 = lpMem;
                                          LODWORD(Size) = v1509;
                                          v1590 = (LPVOID)ullAugend;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v438 = v523 | 0x10000000;
                              if ( v438 < 0 )
                              {
                                goto LABEL_575;
                              }
                              v1548 = 8;
                              v545 = RtlUIntAdd(8u, v1511, &v1548);
                              v438 = v545 | 0x10000000;
                              if ( v545 < 0 )
                              {
                                goto LABEL_575;
                              }
                              v549 = (v1548 + 7) & 0xFFFFFFF8;
                              if ( v549 < v1548 )
                              {
                                v438 = -1073741675;
                                goto LABEL_575;
                              }
                              v1555 = (v1548 + 7) & 0xFFFFFFF8;
                              v1500 = v548;
                              v1590 = v547;
                              v438 = RtlUIntAdd(v549, v546, &v1555);
                              if ( v438 < 0 )
                              {
                                goto LABEL_575;
                              }
                              v1590 = v582;
                              v1500 = v583;
                              if ( !v1536 )
                              {
                                goto LABEL_632;
                              }
                              v1590 = v582;
                              v1500 = v583;
                              if ( uAugend[0] <= 1 )
                              {
                                goto LABEL_632;
                              }
                              v584 = (_DWORD *)v1536;
                              ullAugend = v1536;
                              do
                              {
                                LODWORD(v1511) = *v584;
                                v438 = RtlULongLongAdd((ULONGLONG)v584, 4uLL, &ullAugend);
                                if ( v438 < 0 )
                                {
                                  goto LABEL_575;
                                }
                                v438 = RtlULongLongAdd(ullAugend, (unsigned int)v1511, &ullAugend);
                                if ( v438 < 0 )
                                {
                                  goto LABEL_575;
                                }
                                v584 = (_DWORD *)ullAugend;
                              }
                              while ( v585 == -1 );
                              LODWORD(ullAddend) = *(_DWORD *)ullAugend;
                              v438 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                              if ( v438 < 0 )
                              {
                                goto LABEL_575;
                              }
                              if ( !v1536 || uAugend[0] <= 2 )
                              {
LABEL_632:
                                v438 = -1073741811;
                                goto LABEL_575;
                              }
                              v586 = (_DWORD *)v1536;
                              ullAugend = v1536;
                              do
                              {
                                LODWORD(v1511) = *v586;
                                v438 = RtlULongLongAdd((ULONGLONG)v586, 4uLL, &ullAugend);
                                if ( v438 < 0 )
                                {
                                  goto LABEL_575;
                                }
                                v438 = RtlULongLongAdd(ullAugend, (unsigned int)v1511, &ullAugend);
                                if ( v438 < 0 )
                                {
                                  goto LABEL_575;
                                }
                                v586 = (_DWORD *)ullAugend;
                              }
                              while ( (unsigned int)(v587 + 1) < 2 );
                              v438 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                              if ( v438 < 0
                                || (puResult[0] = 4, v438 = RtlUIntAdd(4u, v1555, puResult), v438 < 0)
                                || (v438 = RtlUIntAdd(puResult[0], v588, puResult), v438 < 0)
                                || (v438 = RtlUIntAdd(puResult[0], ullAddend, puResult), v438 < 0)
                                || (v438 = RtlUIntAdd(puResult[0], 4u, puResult), v438 < 0)
                                || (v438 = RtlUIntAdd(puResult[0], v589, puResult), v438 < 0) )
                              {
LABEL_575:
                                if ( !v425 )
                                {
                                  goto LABEL_577;
                                }
                                goto LABEL_576;
                              }
                              v1501[0] = puResult[0];
                              if ( puResult[0] > 0x400000 )
                              {
                                v438 = -2147418113;
                                goto LABEL_575;
                              }
                              v1592 = v591;
                              v1504 = v385;
                              pullResult = (ULONGLONG)v386;
                              ullAugend = v590;
                              v592 = puResult[0];
                              v593 = GetProcessHeap();
                              v594 = HeapAlloc(v593, 8u, v592);
                              if ( !v594 )
                              {
LABEL_655:
                                v438 = -805306345;
                                goto LABEL_575;
                              }
                              v595 = v594;
                              v1502 = v594;
                              v596 = v1592;
                              if ( !v1592 )
                              {
                                v438 = -2147024809;
                                v1590 = (LPVOID)ullAugend;
                                v1502 = v595;
LABEL_697:
                                v1500 = v596;
                                goto LABEL_575;
                              }
                              v1573[0] = v1592;
                              v1574 = Size;
                              v1575 = v1501[0];
                              v1573[1] = v595;
                              v1576 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v601 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v602 = v601(134LL, v1573);
                                v598 = v1501[0];
                                v438 = v602 | 0x10000000;
                                if ( v602 >= 0 )
                                {
                                  v598 = v1575;
                                  v603 = v425;
                                  v604 = v1592;
                                  v605 = v385;
                                  v606 = (void *)ullAugend;
                                  v607 = v386;
                                  goto LABEL_670;
                                }
                              }
                              else
                              {
                                v597 = GetLastError();
                                v438 = v597;
                                if ( v597 > 0 )
                                {
                                  v438 = (unsigned __int16)v597 | 0x80070000;
                                }
                                v598 = v1501[0];
                                if ( v438 >= 0 )
                                {
                                  v438 = -2147467259;
                                }
                              }
                              if ( v438 == -805306333 )
                              {
                                v438 = -2147024774;
                                v599 = (void *)ullAugend;
                                v600 = v1592;
LABEL_665:
                                v1590 = v599;
                                v1500 = v600;
                                goto LABEL_575;
                              }
                              v606 = (void *)ullAugend;
                              v607 = v386;
                              v604 = v1592;
                              v605 = v385;
                              v1590 = (LPVOID)ullAugend;
                              v603 = v425;
                              v1500 = v1592;
                              if ( v438 < 0 )
                              {
                                goto LABEL_575;
                              }
LABEL_670:
                              *(_QWORD *)puResult = 0LL;
                              v425 = v603;
                              if ( v598 < 4 )
                              {
                                v438 = -805306306;
                                v385 = v605;
                                v1590 = v606;
LABEL_672:
                                v386 = (void *)pullResult;
LABEL_673:
                                v1500 = v604;
                                goto LABEL_575;
                              }
                              v386 = v607;
                              v608 = *(unsigned int *)v1502;
                              lpMem = (char *)v1502 + 4;
                              v385 = v605;
                              LODWORD(ullAddend) = v608;
                              if ( (char *)v1502 + 4 < v1502 )
                              {
                                v438 = -805306219;
                                v1590 = v606;
                                goto LABEL_673;
                              }
                              v599 = (void *)ullAugend;
                              v1500 = v604;
                              v600 = v604;
                              v1590 = (LPVOID)ullAugend;
                              if ( v598 - 4 < (unsigned int)v608 )
                              {
                                v438 = -805306306;
LABEL_677:
                                v385 = v1504;
                                v1590 = (LPVOID)ullAugend;
                                goto LABEL_672;
                              }
                              v1510 = v608;
                              v1512 = (ULONGLONG)lpMem + v608;
                              if ( (char *)lpMem + v608 < lpMem )
                              {
                                v438 = -805306219;
                                goto LABEL_677;
                              }
                              if ( (unsigned int)v608 < 0xFFFFFFFC )
                              {
                                if ( v598 - ((_DWORD)v608 + 4) < 4 )
                                {
LABEL_681:
                                  v438 = -805306306;
                                  goto LABEL_575;
                                }
                                v1500 = v604;
                                v1590 = (LPVOID)ullAugend;
                                v609 = *(unsigned int *)v1512;
                                v610 = v1512 + 4;
                                LODWORD(Size) = *(_DWORD *)v1512;
                                if ( v1512 + 4 < v1512 )
                                {
                                  goto LABEL_805;
                                }
                                v1509 = v608 + 8;
                                if ( (int)v608 + 8 >= (unsigned int)(v608 + 4) )
                                {
                                  if ( v598 - v1509 < (unsigned int)v609 )
                                  {
                                    goto LABEL_681;
                                  }
                                  v1513 = v609;
                                  v1500 = v600;
                                  v1590 = (LPVOID)ullAugend;
                                  if ( v610 + (unsigned int)v609 < v610 )
                                  {
                                    goto LABEL_805;
                                  }
                                  v611 = v1509 + v609;
                                  LODWORD(v1511) = v611;
                                  if ( v611 >= v1509 )
                                  {
                                    if ( v598 - v611 < 4 )
                                    {
                                      goto LABEL_681;
                                    }
                                    v612 = v610 + v1513;
                                    v1500 = v600;
                                    v1590 = (LPVOID)ullAugend;
                                    v613 = *(_DWORD *)(v610 + v1513);
                                    LODWORD(v1521) = v613;
                                    ullAugend = v612 + 4;
                                    if ( v612 + 4 >= v612 )
                                    {
                                      v1509 = v1511 + 4;
                                      if ( (int)v1511 + 4 >= (unsigned int)v1511 )
                                      {
                                        v1593 = v599;
                                        v604 = v600;
                                        v1528 = v600;
                                        v1508 = (ULONGLONG)v1502;
                                        if ( v598 - v1509 < v613 )
                                        {
                                          goto LABEL_681;
                                        }
                                        LODWORD(v1511) = v613 + v1509;
                                        if ( v613 + v1509 >= v1509 )
                                        {
                                          v1590 = v1593;
                                          v1502 = (LPVOID)v1508;
                                          v1500 = v600;
                                          v1507 = (ULONGLONG)v425;
                                          pullResult = (ULONGLONG)v385;
                                          v1504 = v386;
                                          if ( v598 != (_DWORD)v1511 )
                                          {
                                            v1502 = (LPVOID)v1508;
                                            v438 = -805306306;
                                            v1590 = v1593;
                                            goto LABEL_673;
                                          }
                                          if ( v613 + (_DWORD)v608 + (_DWORD)Size + 12LL != v598 )
                                          {
                                            v438 = -805306306;
LABEL_696:
                                            v1502 = (LPVOID)v1508;
                                            v1590 = v1593;
                                            v596 = v1528;
                                            goto LABEL_697;
                                          }
                                          v614 = GetProcessHeap();
                                          v615 = HeapAlloc(v614, 8u, 0x30uLL);
                                          v1592 = v615;
                                          v616 = (unsigned int *)v615;
                                          if ( !v615 )
                                          {
                                            v438 = -805306345;
                                            goto LABEL_696;
                                          }
                                          v617 = 0;
                                          if ( lpMem )
                                          {
                                            *(_DWORD *)v615 = ullAddend;
                                            v618 = GetProcessHeap();
                                            v619 = HeapAlloc(v618, 8u, v1510);
                                            if ( !v619 )
                                            {
                                              goto LABEL_710;
                                            }
                                            *((_QWORD *)v1592 + 1) = v619;
                                            memcpy_0(v619, lpMem, v1510);
                                            v616 = (unsigned int *)v1592;
                                            v620 = ullAugend;
                                          }
                                          else
                                          {
                                            v620 = ullAugend;
                                            *(_DWORD *)v615 = 0;
                                            ullAugend = v620;
                                            v615[1] = 0LL;
                                          }
                                          v1507 = (ULONGLONG)v425;
                                          pullResult = (ULONGLONG)v385;
                                          v1504 = v386;
                                          v1592 = v616;
                                          if ( v1512 == -4LL )
                                          {
                                            v624 = v1590;
                                            v625 = v1500;
                                            v623 = v1502;
                                            v616[4] = 0;
                                            *((_QWORD *)v616 + 3) = 0LL;
LABEL_708:
                                            if ( v620 )
                                            {
                                              v626 = (unsigned int)v1521;
                                              v616[8] = v1521;
                                              v627 = v626;
                                              pcchLength = v626;
                                              v628 = GetProcessHeap();
                                              v629 = HeapAlloc(v628, 8u, v627);
                                              if ( !v629 )
                                              {
                                                goto LABEL_710;
                                              }
                                              *((_QWORD *)v1592 + 5) = v629;
                                              v617 = 0;
                                              memcpy_0(v629, (const void *)ullAugend, pcchLength);
                                              v623 = v1502;
                                              v624 = v1590;
                                              v625 = v1500;
                                              v616 = (unsigned int *)v1592;
                                              v1504 = v386;
                                              pullResult = (ULONGLONG)v385;
                                              v1507 = (ULONGLONG)v425;
                                            }
                                            else
                                            {
                                              v616[8] = 0;
                                              *((_QWORD *)v616 + 5) = 0LL;
                                            }
                                            *(_QWORD *)puResult = v616;
                                            goto LABEL_720;
                                          }
                                          v616[4] = Size;
                                          v621 = GetProcessHeap();
                                          v622 = HeapAlloc(v621, 8u, v1513);
                                          if ( v622 )
                                          {
                                            *((_QWORD *)v1592 + 3) = v622;
                                            v617 = 0;
                                            memcpy_0(v622, (const void *)(v1512 + 4), v1513);
                                            v616 = (unsigned int *)v1592;
                                            v620 = ullAugend;
                                            v623 = v1502;
                                            v624 = v1590;
                                            v625 = v1500;
                                            v1504 = v386;
                                            pullResult = (ULONGLONG)v385;
                                            v1507 = (ULONGLONG)v425;
                                            goto LABEL_708;
                                          }
LABEL_710:
                                          v617 = -1073741801;
                                          v630 = v1592;
                                          pcchLength = *((_QWORD *)v1592 + 1);
                                          if ( pcchLength )
                                          {
                                            v631 = GetProcessHeap();
                                            HeapFree(v631, 0, (LPVOID)pcchLength);
                                            v630 = v1592;
                                            *((_QWORD *)v1592 + 1) = 0LL;
                                          }
                                          pcchLength = v630[3];
                                          if ( pcchLength )
                                          {
                                            v632 = GetProcessHeap();
                                            HeapFree(v632, 0, (LPVOID)pcchLength);
                                            v630 = v1592;
                                            *((_QWORD *)v1592 + 3) = 0LL;
                                          }
                                          pcchLength = v630[5];
                                          if ( pcchLength )
                                          {
                                            v633 = GetProcessHeap();
                                            HeapFree(v633, 0, (LPVOID)pcchLength);
                                            *((_QWORD *)v1592 + 5) = 0LL;
                                          }
                                          v634 = GetProcessHeap();
                                          HeapFree(v634, 0, v1592);
                                          v624 = v1590;
                                          v616 = 0LL;
                                          v625 = v1500;
                                          v623 = v1502;
LABEL_720:
                                          v1518 = (ULONGLONG)v625;
                                          v1522 = (ULONGLONG)v385;
                                          v1524 = (size_t)v624;
                                          pcchLength = (size_t)v623;
                                          v1509 = v617;
                                          if ( v617 < 0 )
                                          {
                                            v1514 = 0LL;
                                            v635 = 0LL;
                                            v1502 = v623;
                                            v1590 = v624;
                                            v1504 = v386;
                                            pullResult = (ULONGLONG)v385;
                                            v1507 = (ULONGLONG)v425;
                                            v1500 = v625;
                                            if ( v616 )
                                            {
                                              v636 = *(_QWORD **)puResult;
                                              v637 = *(void **)(*(_QWORD *)puResult + 8LL);
                                              if ( v637 )
                                              {
                                                v638 = GetProcessHeap();
                                                HeapFree(v638, 0, v637);
                                                v636[1] = 0LL;
                                              }
                                              v639 = (void *)v636[3];
                                              if ( v639 )
                                              {
                                                v640 = GetProcessHeap();
                                                HeapFree(v640, 0, v639);
                                                v636[3] = 0LL;
                                              }
                                              v641 = (void *)v636[5];
                                              if ( v641 )
                                              {
                                                v642 = GetProcessHeap();
                                                HeapFree(v642, 0, v641);
                                                v636[5] = 0LL;
                                              }
                                              v643 = GetProcessHeap();
                                              HeapFree(v643, 0, v636);
                                              v635 = 0LL;
                                              v385 = (void *)v1522;
                                              v617 = v1509;
                                              v1502 = (LPVOID)pcchLength;
                                              v1590 = (LPVOID)v1524;
                                              v1500 = (LPVOID)v1518;
                                              v1514 = 0LL;
                                              v1504 = v386;
                                              pullResult = v1522;
                                              v1507 = (ULONGLONG)v425;
                                            }
                                          }
                                          else
                                          {
                                            v635 = v616;
                                            v1514 = v616;
                                          }
                                          v438 = v617 | 0x10000000;
                                          if ( v438 < 0 )
                                          {
                                            goto LABEL_575;
                                          }
                                          if ( !v635 || (dwBytes = *((_QWORD *)v635 + 1)) == 0 || !*v635 )
                                          {
                                            v438 = -805306355;
                                            goto LABEL_575;
                                          }
                                          v1512 = *v635 - 8LL;
                                          v644 = v1512;
                                          v645 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1512);
                                          v1518 = (ULONGLONG)v645;
                                          v647 = v645;
                                          if ( !v645 )
                                          {
LABEL_758:
                                            v1594 = 0LL;
                                            v438 = -805306367;
                                            goto LABEL_575;
                                          }
                                          v648 = dwBytes;
                                          v649 = (size_t)v645;
                                          v650 = v1514;
                                          v1594 = 0x7F1137FAB69605ELL;
                                          LOBYTE(v646) = 0;
                                          v1517 = v644 & 7;
                                          LOBYTE(v1506) = 0;
                                          ullAugend = dwBytes;
                                          if ( (v644 & 7) != 0 )
                                          {
                                            v1509 = 0;
                                            v646 = 0LL;
                                            v651 = 0;
                                            v652 = (unsigned __int8 *)ullAugend;
                                            LODWORD(v1511) = 56;
                                            v653 = 56;
                                            do
                                            {
                                              v654 = *v652++;
                                              LODWORD(v1510) = v654;
                                              if ( v1509 >= 4 )
                                              {
                                                LODWORD(v1510) = (_DWORD)v1510 << v653;
                                                v651 |= v1510;
                                              }
                                              else
                                              {
                                                LODWORD(v1510) = (_DWORD)v1510 << (v653 - 32);
                                                v646 = (void *)((unsigned int)v1510 | (unsigned int)v646);
                                              }
                                              v653 -= 8;
                                              ++v1509;
                                            }
                                            while ( (int)v1509 < (int)v1517 );
                                            LODWORD(Size) = v651;
                                            v655 = v651;
                                            LODWORD(v1521) = (_DWORD)v646;
                                            v647 = (DirectUI *)v1518;
                                            v656 = (unsigned int)v646 ^ 0x92F65A5;
                                            LOBYTE(v646) = v1506;
                                            v657 = v655 ^ 0x699A899C;
                                            LODWORD(v2) = 0;
                                            ullAugend = (ULONGLONG)v652;
                                            v658 = v656;
                                            v659 = 0;
                                            v660 = v1517;
                                            v661 = (_BYTE *)v1518;
                                            v1501[0] = v657;
                                            v1504 = v386;
                                            pullResult = (ULONGLONG)v385;
                                            v1507 = (ULONGLONG)v425;
                                            do
                                            {
                                              pcchLength = (size_t)(v661 + 1);
                                              if ( v659 >= 4 )
                                              {
                                                v657 = __ROL4__(v657, 8);
                                                v662 = v657;
                                              }
                                              else
                                              {
                                                v658 = __ROL4__(v658, 8);
                                                v662 = v658;
                                              }
                                              *v661 = v662;
                                              ++v659;
                                              v661 = (_BYTE *)pcchLength;
                                            }
                                            while ( v659 < (int)v660 );
                                            v649 = pcchLength;
                                            v650 = v1514;
                                            if ( v660 > 4 )
                                            {
                                              v1501[0] = v1501[0] >> (8 * (8 - v660)) << (8 * (8 - v660));
                                              v663 = v1501[0];
LABEL_749:
                                              v648 = ullAugend;
                                              goto LABEL_750;
                                            }
                                            v663 = 0;
                                            v1501[0] = 0;
                                            if ( v660 >= 4 )
                                            {
                                              goto LABEL_749;
                                            }
                                            v648 = ullAugend;
                                            v656 = v656 >> (8 * (4 - v660)) << (8 * (4 - v660));
                                            v663 = v1501[0];
                                          }
                                          else
                                          {
                                            LODWORD(v1521) = 0;
                                            LODWORD(Size) = -1;
                                            v656 = 0;
                                            v663 = 0;
                                          }
LABEL_750:
                                          pcchLength = v1512 >> 3;
                                          if ( v1512 >> 3 )
                                          {
                                            v664 = (_BYTE *)(v649 + 7);
                                            v665 = v1521;
                                            v666 = (unsigned __int8 *)(v648 + 2);
                                            v667 = pcchLength;
                                            v668 = HIDWORD(v1594);
                                            v669 = WORD1(v1594);
                                            LODWORD(v1511) = HIDWORD(v1594) ^ 0xAB69605E;
                                            LODWORD(v646) = Size;
                                            v670 = HIDWORD(v1594) ^ 0xAB69605E;
                                            puResult[0] = WORD2(v1594);
                                            LODWORD(v1510) = 24670;
                                            do
                                            {
                                              v671 = *(v666 - 1) | (*(v666 - 2) << 8);
                                              v672 = v666[2] << 8;
                                              v673 = *v666;
                                              v666 += 8;
                                              v674 = *(v666 - 7) | ((v673 | (v671 << 8)) << 8);
                                              v675 = v674 ^ v656;
                                              v676 = *(v666 - 3) | ((*(v666 - 4) | ((*(v666 - 5) | v672) << 8)) << 8);
                                              v1501[0] = v675 ^ v676 ^ v663 ^ v670;
                                              v677 = (__ROL4__(v1501[0], 10)
                                                    + puResult[0] * __ROL4__(v1501[0] + 1419157410, 5)) ^ v675;
                                              v1501[0] ^= v669 * __ROR4__(v668 + v677, 9) - __ROL4__(v677, 2);
                                              v678 = (v1510 * (v1501[0] - puResult[0]) - (v1501[0] >> 13)) ^ v677;
                                              v679 = (HIWORD(v1594) * __ROL4__(v669 ^ v678, 6) - __ROL4__(v678, 2)) ^ v1501[0];
                                              v680 = (v668 - (v679 ^ 0xAB69605E)) ^ v678;
                                              v1501[0] = (v669 * (puResult[0] ^ v680)) ^ __ROR4__(v680, 6) ^ v679;
                                              v681 = (__ROL4__(v1501[0], 2) + v1510 * __ROR4__(v668 + v1501[0], 15)) ^ v680;
                                              v682 = (HIWORD(v1594) * __ROR4__(v681 + 1419157410, 14) - __ROL4__(v681, 8)) ^ v1501[0];
                                              v683 = __ROR4__(v682, 10) ^ (puResult[0] * __ROR4__(v682 ^ 0xAB69605E, 12)) ^ v681;
                                              v1501[0] = (v683 >> 10) ^ (v669 * (HIWORD(v1594) ^ v683)) ^ v682;
                                              v684 = (HIWORD(v1594) * (v1510 + __ROR4__(~v1501[0], 5))) ^ v683;
                                              v1501[0] ^= (v684 - HIWORD(v1594)) ^ 0xAB69605E;
                                              v685 = ((v1501[0] >> 2)
                                                    + puResult[0] * __ROL4__(v1501[0] ^ HIWORD(v1594), 2)) ^ v684;
                                              v1501[0] ^= __ROL4__(v685, 7) + v669 * __ROR4__(v685 - v668, 6);
                                              v686 = (v1510 * (puResult[0] ^ v1501[0]) + __ROR4__(v1501[0], 9)) ^ v685;
                                              v1501[0] ^= __ROL4__(v686, 7) + HIWORD(v1594) * __ROL4__(v686 ^ v669, 5);
                                              v687 = v1501[0] ^ v670 ^ v686;
                                              v1501[0] ^= puResult[0] * (__ROR4__(v687, 3) - v669);
                                              v688 = (v1510 * __ROR4__(v1501[0] - v668, 1) - __ROR4__(v1501[0], 6)) ^ v687;
                                              v1501[0] ^= __ROL4__(v688, 14)
                                                        + HIWORD(v1594) * __ROL4__(v688 - 1419157410, 3);
                                              v689 = (puResult[0] * __ROL4__(v1501[0] - 1419157410, 15)
                                                    - __ROR4__(v1501[0], 14)) ^ v688;
                                              v1501[0] ^= (v689 >> 3) ^ (v669 * (v1510 ^ v689));
                                              v690 = v665 ^ __ROL4__(v1501[0], 2) ^ (v1510 * __ROL4__(
                                                                                               v1501[0] ^ v668,
                                                                                               4));
                                              v665 = v674;
                                              v691 = v690 ^ v689;
                                              v692 = v1501[0];
                                              *(v664 - 4) = v691;
                                              v693 = (unsigned int)v646 ^ v692;
                                              *v664 = v693;
                                              v646 = (void *)v676;
                                              v694 = __ROR4__(v691, 8);
                                              *(v664 - 5) = v694;
                                              v664 += 8;
                                              v695 = __ROR4__(v693, 8);
                                              *(v664 - 9) = v695;
                                              v696 = __ROR4__(v694, 8);
                                              *(v664 - 14) = v696;
                                              v697 = __ROR4__(v695, 8);
                                              *(v664 - 10) = v697;
                                              v698 = __ROR4__(v696, 8);
                                              v699 = __ROR4__(v697, 8);
                                              *(v664 - 15) = v698;
                                              *(v664 - 11) = v699;
                                              v663 = __ROR4__(v699, 8);
                                              v656 = __ROR4__(v698, 8);
                                              --v667;
                                            }
                                            while ( v667 );
                                            LOBYTE(v646) = v1506;
                                            v385 = (void *)pullResult;
                                            LODWORD(v2) = 0;
                                            v386 = v1504;
                                            v425 = (unsigned __int8 *)v1507;
                                            v650 = v1514;
                                            v647 = (DirectUI *)v1518;
                                          }
                                          for ( ii = 0LL; ii < v1512; ++ii )
                                          {
                                            LOBYTE(v646) = *((_BYTE *)v647 + ii) ^ (unsigned __int8)v646;
                                          }
                                          v701 = v650;
                                          pullResult = (ULONGLONG)v1500;
                                          ullAugend = (ULONGLONG)v1590;
                                          v1511 = (ULONGLONG)v1502;
                                          v1514 = v650;
                                          if ( (unsigned __int8)v646 != *(_QWORD *)(v1512 + dwBytes) )
                                          {
                                            DirectUI::HFree(v647, v646);
                                            goto LABEL_758;
                                          }
                                          LODWORD(v1510) = 0;
                                          v1507 = (ULONGLONG)v647;
                                          if ( (unsigned int)v1512 < 4 )
                                          {
                                            v1590 = (LPVOID)ullAugend;
                                            v1500 = (LPVOID)pullResult;
LABEL_802:
                                            v1514 = v701;
                                            v1594 = (ULONGLONG)v647;
LABEL_803:
                                            v702 = STATUS_DATA_ERROR;
                                            goto LABEL_804;
                                          }
                                          LODWORD(ullAddend) = *(_DWORD *)v647;
                                          v702 = RtlULongLongAdd((ULONGLONG)v647, 4uLL, &v1507);
                                          v1590 = (LPVOID)ullAugend;
                                          v1500 = (LPVOID)pullResult;
                                          v1594 = v703;
                                          v1514 = v704;
                                          v1502 = (LPVOID)v1511;
                                          if ( v702 < 0 )
                                          {
                                            goto LABEL_804;
                                          }
                                          v705 = RtlUIntAdd(0, 4u, (UINT *)&v1510);
                                          v707 = (void *)ullAugend;
                                          v702 = v705;
                                          v1500 = (LPVOID)pullResult;
                                          v1594 = (ULONGLONG)v647;
                                          v1514 = v701;
                                          v1502 = v706;
                                          v1590 = (LPVOID)ullAugend;
                                          if ( v705 < 0 )
                                          {
                                            goto LABEL_804;
                                          }
                                          if ( (unsigned int)(v1512 - v1510) < 4 )
                                          {
                                            goto LABEL_767;
                                          }
                                          puResult[0] = *(_DWORD *)v1507;
                                          v702 = RtlULongLongAdd(v1507, 4uLL, &v1507);
                                          v1594 = v708;
                                          v1590 = (LPVOID)ullAugend;
                                          v1500 = (LPVOID)pullResult;
                                          v1514 = v709;
                                          v1502 = v710;
                                          if ( v702 < 0 )
                                          {
                                            goto LABEL_804;
                                          }
                                          v711 = RtlUIntAdd(v1510, 4u, (UINT *)&v1510);
                                          v707 = (void *)ullAugend;
                                          v702 = v711;
                                          v1500 = (LPVOID)pullResult;
                                          v1594 = (ULONGLONG)v647;
                                          v1514 = v701;
                                          v1502 = v706;
                                          v1590 = (LPVOID)ullAugend;
                                          if ( v711 < 0 )
                                          {
                                            goto LABEL_804;
                                          }
                                          if ( (unsigned int)(v1512 - v1510) < puResult[0] )
                                          {
LABEL_767:
                                            v1502 = v706;
                                            v1590 = v707;
                                          }
                                          else
                                          {
                                            v702 = RtlUIntAdd(v1510, puResult[0], (UINT *)&v1510);
                                            v1500 = (LPVOID)pullResult;
                                            v1594 = (ULONGLONG)v647;
                                            v1514 = v701;
                                            v1502 = v712;
                                            v1590 = (LPVOID)ullAugend;
                                            if ( v702 < 0 )
                                            {
                                              goto LABEL_804;
                                            }
                                            if ( (unsigned __int64)v647 + (unsigned int)v1512 >= puResult[0] + v1507
                                              && (unsigned __int64)v647 + (unsigned int)v1512 - v1507 - puResult[0] < 8 )
                                            {
                                              v702 = 0;
                                              v1502 = (LPVOID)v1511;
                                              v1500 = (LPVOID)pullResult;
                                              v1517 = 0LL;
                                              v1509 = 0;
                                              v1594 = (ULONGLONG)v647;
                                              v1514 = v701;
                                              v1590 = (LPVOID)ullAugend;
                                              if ( !v1507 )
                                              {
                                                goto LABEL_789;
                                              }
                                              v1512 = v1507;
                                              v702 = RtlULongLongAdd(v1507, puResult[0], &Size);
                                              v1594 = v714;
                                              v1514 = v713;
                                              v1502 = (LPVOID)v1511;
                                              v1590 = (LPVOID)ullAugend;
                                              v1500 = (LPVOID)pullResult;
                                              if ( v702 >= 0 )
                                              {
                                                v1500 = (LPVOID)pullResult;
                                                v1594 = v714;
                                                v1514 = v713;
                                                v1502 = (LPVOID)v1511;
                                                v1590 = (LPVOID)ullAugend;
                                                if ( v1512 < Size )
                                                {
                                                  v715 = pullResult;
                                                  v716 = v713;
                                                  v1594 = v714;
                                                  v717 = ullAugend;
                                                  v1502 = (LPVOID)v1511;
                                                  v718 = v1512;
                                                  v1514 = v716;
                                                  v1500 = (LPVOID)pullResult;
                                                  v1590 = (LPVOID)ullAugend;
                                                  while ( 1 )
                                                  {
                                                    ullAugend = (ULONGLONG)v716;
                                                    v1524 = v715;
                                                    pullResult = v717;
                                                    v1508 = v1594;
                                                    v702 = RtlULongLongAdd(v718, 4uLL, &pcchLength);
                                                    if ( v702 < 0 )
                                                    {
                                                      break;
                                                    }
                                                    if ( pcchLength > Size )
                                                    {
                                                      goto LABEL_786;
                                                    }
                                                    v702 = RtlUIntAdd(4u, *v719, (UINT *)&v1511);
                                                    if ( v702 < 0 )
                                                    {
                                                      goto LABEL_804;
                                                    }
                                                    v702 = RtlULongLongAdd(v1512, (unsigned int)v1511, &v1522);
                                                    v1594 = v1508;
                                                    v1514 = v721;
                                                    v1590 = v722;
                                                    v1502 = v720;
                                                    v1500 = (LPVOID)v1524;
                                                    if ( v702 < 0 )
                                                    {
                                                      goto LABEL_804;
                                                    }
                                                    v718 = v1522;
                                                    v723 = Size;
                                                    v1512 = v1522;
                                                    v1502 = v720;
                                                    v1500 = (LPVOID)v1524;
                                                    if ( v1522 > Size )
                                                    {
                                                      v702 = STATUS_INVALID_PARAMETER;
                                                      v1590 = (LPVOID)pullResult;
                                                      v1594 = v1508;
                                                      v1514 = (LPVOID)ullAugend;
                                                      goto LABEL_804;
                                                    }
                                                    v715 = v1524;
                                                    ++v1509;
                                                    v717 = pullResult;
                                                    v1594 = v1508;
                                                    v716 = (void *)ullAugend;
                                                    v1514 = (LPVOID)ullAugend;
                                                    v1590 = (LPVOID)pullResult;
                                                    if ( v1522 >= Size )
                                                    {
                                                      v1594 = v1508;
                                                      v1514 = (LPVOID)ullAugend;
                                                      v1502 = v720;
                                                      v1590 = (LPVOID)pullResult;
                                                      v1500 = (LPVOID)v1524;
                                                      goto LABEL_788;
                                                    }
                                                  }
LABEL_797:
                                                  if ( v702 < 0 || (_DWORD)ullAddend == LODWORD(v1551[0]) )
                                                  {
                                                    goto LABEL_804;
                                                  }
                                                  goto LABEL_803;
                                                }
                                                v718 = v1512;
                                                v723 = Size;
LABEL_788:
                                                if ( v718 == v723 )
                                                {
LABEL_789:
                                                  v724 = puResult[0];
                                                  if ( puResult[0] )
                                                  {
                                                    v725 = GetProcessHeap();
                                                    v1517 = (ULONGLONG)HeapAlloc(v725, 8u, puResult[0]);
                                                    v726 = (void *)v1517;
                                                    if ( !v1517 )
                                                    {
                                                      v702 = STATUS_NO_MEMORY;
                                                      goto LABEL_804;
                                                    }
                                                    v724 = puResult[0];
                                                    v702 = 0;
                                                  }
                                                  else
                                                  {
                                                    v726 = 0LL;
                                                  }
                                                  if ( v1507 )
                                                  {
                                                    memcpy_0(v726, (const void *)v1507, v724);
                                                  }
                                                  v1551[1] = v1517;
                                                  LODWORD(v1551[0]) = v1509;
                                                  goto LABEL_797;
                                                }
LABEL_786:
                                                v702 = STATUS_INVALID_PARAMETER;
                                              }
LABEL_804:
                                              v438 = v702 | 0x10000000;
                                              goto LABEL_575;
                                            }
                                            v1502 = (LPVOID)v1511;
                                            v1590 = (LPVOID)ullAugend;
                                          }
                                          v1500 = (LPVOID)pullResult;
                                          goto LABEL_802;
                                        }
                                      }
                                      goto LABEL_806;
                                    }
LABEL_805:
                                    v438 = -805306219;
                                    goto LABEL_575;
                                  }
                                }
                              }
LABEL_806:
                              v438 = -805306219;
                              goto LABEL_665;
                            }
LABEL_614:
                            *(_QWORD *)uAugend = 0LL;
                            v572 = (void *)v1536;
                            if ( v1536 )
                            {
                              v573 = GetProcessHeap();
                              HeapFree(v573, 0, v572);
                              v1536 = 0LL;
                            }
                            v1551[0] = 0LL;
                            v574 = (void *)v1551[1];
                            if ( v1551[1] )
                            {
                              v575 = GetProcessHeap();
                              HeapFree(v575, 0, v574);
                              v1551[1] = 0LL;
                            }
                            if ( v385 )
                            {
                              v576 = GetProcessHeap();
                              HeapFree(v576, 0, v385);
                            }
                            if ( v386 )
                            {
                              v577 = GetProcessHeap();
                              HeapFree(v577, 0, v386);
                            }
                            goto LABEL_622;
                          }
                          v352 = (signed int *)v1518;
                          if ( !*v350 )
                          {
                            v352 = 0LL;
                          }
                          if ( *v350 != (_DWORD)v351 )
                          {
                            goto LABEL_24;
                          }
                          v10 = *v352;
                          if ( *v352 == -805306333 )
                          {
                            v7 = -2147024774;
                          }
                          else
                          {
                            v7 = *v352;
                            if ( v10 != -2147024774 && v10 < 0 )
                            {
                              goto LABEL_438;
                            }
                          }
                          if ( LODWORD(v1544[0]) == 6 )
                          {
                            if ( !v1544[1] )
                            {
                              goto LABEL_199;
                            }
                            v353 = v1544[1];
                            ullAugend = v1544[1];
                            while ( 1 )
                            {
                              v10 = RtlULongLongAdd(v353, v351, &ullAugend);
                              if ( v10 < 0 )
                              {
                                goto LABEL_438;
                              }
                              v10 = RtlULongLongAdd(ullAugend, v354, &ullAugend);
                              if ( v10 < 0 )
                              {
                                goto LABEL_438;
                              }
                              v353 = ullAugend;
                              if ( v355 != -1 )
                              {
                                v10 = RtlULongLongAdd(ullAugend, v351, &ullAugend);
                                if ( v10 < 0 )
                                {
                                  goto LABEL_438;
                                }
                                v358 = (size_t *)ullAugend;
                                if ( !v356 )
                                {
                                  v358 = 0LL;
                                }
                                if ( v356 != 8 )
                                {
                                  goto LABEL_24;
                                }
                                pcchLength = *v358;
                                if ( !v1544[1] )
                                {
                                  goto LABEL_199;
                                }
                                v359 = v1544[1];
                                ullAugend = v1544[1];
                                while ( 1 )
                                {
                                  v10 = RtlULongLongAdd(v359, v357, &ullAugend);
                                  if ( v10 < 0 )
                                  {
                                    goto LABEL_438;
                                  }
                                  v10 = RtlULongLongAdd(ullAugend, v360, &ullAugend);
                                  if ( v10 < 0 )
                                  {
                                    goto LABEL_438;
                                  }
                                  v359 = ullAugend;
                                  if ( (unsigned int)(v361 + 1) >= 2 )
                                  {
                                    v10 = RtlULongLongAdd(ullAugend, v357, &ullAugend);
                                    if ( v10 < 0 )
                                    {
                                      goto LABEL_438;
                                    }
                                    if ( v362 != (_DWORD)v363 )
                                    {
                                      goto LABEL_24;
                                    }
                                    if ( !v1544[1] )
                                    {
                                      goto LABEL_199;
                                    }
                                    v364 = v1544[1];
                                    ullAugend = v1544[1];
                                    while ( 1 )
                                    {
                                      v10 = RtlULongLongAdd(v364, v363, &ullAugend);
                                      if ( v10 < 0 )
                                      {
                                        goto LABEL_438;
                                      }
                                      v10 = RtlULongLongAdd(ullAugend, v365, &ullAugend);
                                      if ( v10 < 0 )
                                      {
                                        goto LABEL_438;
                                      }
                                      v364 = ullAugend;
                                      if ( (unsigned int)(v366 + 1) >= 3 )
                                      {
                                        v10 = RtlULongLongAdd(ullAugend, v363, &ullAugend);
                                        if ( v10 < 0 )
                                        {
                                          goto LABEL_438;
                                        }
                                        if ( v1544[1] )
                                        {
                                          v368 = v1544[1];
                                          ullAugend = v1544[1];
                                          while ( 1 )
                                          {
                                            v10 = RtlULongLongAdd(v368, v367, &ullAugend);
                                            if ( v10 < 0 )
                                            {
                                              goto LABEL_438;
                                            }
                                            v10 = RtlULongLongAdd(ullAugend, v369, &ullAugend);
                                            if ( v10 < 0 )
                                            {
                                              goto LABEL_438;
                                            }
                                            v368 = ullAugend;
                                            if ( v370 + 1 >= (unsigned int)v367 )
                                            {
                                              v10 = RtlULongLongAdd(ullAugend, v367, &ullAugend);
                                              if ( v10 < 0 )
                                              {
                                                goto LABEL_438;
                                              }
                                              if ( v371 != v372 )
                                              {
                                                goto LABEL_24;
                                              }
                                              if ( !v1544[1] )
                                              {
                                                goto LABEL_199;
                                              }
                                              v373 = v1544[1];
                                              ullAugend = v1544[1];
                                              while ( 1 )
                                              {
                                                v10 = RtlULongLongAdd(v373, 4uLL, &ullAugend);
                                                if ( v10 < 0 )
                                                {
                                                  goto LABEL_438;
                                                }
                                                v10 = RtlULongLongAdd(ullAugend, v374, &ullAugend);
                                                if ( v10 < 0 )
                                                {
                                                  goto LABEL_438;
                                                }
                                                v373 = ullAugend;
                                                if ( (unsigned int)(v375 + 1) >= 5 )
                                                {
                                                  v10 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                  if ( v10 < 0 )
                                                  {
                                                    goto LABEL_438;
                                                  }
                                                  v378 = (_DWORD *)ullAugend;
                                                  if ( !v376 )
                                                  {
                                                    v378 = 0LL;
                                                  }
                                                  if ( v376 != 4 )
                                                  {
                                                    goto LABEL_24;
                                                  }
                                                  if ( v1517 != pcchLength )
                                                  {
                                                    goto LABEL_431;
                                                  }
                                                  LODWORD(v1537) = *v378;
                                                  LODWORD(uBytes) = v377;
                                                  goto LABEL_436;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_199;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_431:
                        v10 = -1073425151;
                        goto LABEL_438;
                      }
                      v68 = 0;
                      v69 = 0LL;
                      LOBYTE(v1506) = 0;
                      do
                      {
                        v68 ^= v60[v69++];
                      }
                      while ( v69 < v63 );
                      LOBYTE(v1506) = v68;
                      v70 = v1513;
                      v1508 = v1513;
                      v1590 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v71 = -1;
                      v1509 = 0;
                      LODWORD(v1521) = 0;
                      v72 = v60;
                      v73 = 0;
                      v74 = v63 & 7;
                      if ( (v63 & 7) != 0 )
                      {
                        v75 = 0;
                        v76 = 0;
                        puResult[0] = 0;
                        v77 = 56;
                        do
                        {
                          v78 = *v72++;
                          if ( v75 >= 4 )
                          {
                            v76 |= v78 << v77;
                          }
                          else
                          {
                            v73 |= v78 << (v77 - 32);
                          }
                          v77 -= 8;
                          v75 = puResult[0] + 1;
                          v1509 = v76;
                          LODWORD(v1521) = v73;
                          puResult[0] = v75;
                        }
                        while ( (int)v75 < (int)v74 );
                        v80 = (_BYTE *)v1508;
                        v73 ^= 0xB17A307A;
                        v81 = v76 ^ 0x42F6B18D;
                        v1592 = v6;
                        v82 = v81;
                        v1504 = v5;
                        v83 = v73;
                        v1593 = v60;
                        v84 = 0;
                        do
                        {
                          pcchLength = (size_t)(v80 + 1);
                          if ( v84 >= 4 )
                          {
                            v82 = __ROL4__(v82, 8);
                            v85 = v82;
                          }
                          else
                          {
                            v83 = __ROL4__(v83, 8);
                            v85 = v83;
                          }
                          *v80 = v85;
                          ++v84;
                          v80 = (_BYTE *)pcchLength;
                        }
                        while ( v84 < (int)v74 );
                        v63 = (unsigned __int64)v1528;
                        v70 = pcchLength;
                        v1508 = pcchLength;
                        LODWORD(v2) = 0;
                        if ( v74 <= 4 )
                        {
                          v71 = 0;
                          if ( v74 >= 4 )
                          {
                            goto LABEL_125;
                          }
                          v73 = v73 >> (8 * (4 - v74)) << (8 * (4 - v74));
                        }
                        else
                        {
                          v71 = v81 >> (8 * (8 - v74)) << (8 * (8 - v74));
                        }
                        v70 = v1508;
                      }
LABEL_125:
                      pcchLength = v63 >> 3;
                      if ( v63 >> 3 )
                      {
                        v86 = (_BYTE *)(v70 + 7);
                        v87 = WORD2(v1590);
                        v88 = v72 + 2;
                        v89 = pcchLength;
                        v90 = v1509;
                        v91 = v1521;
                        puResult[0] = WORD1(v1590);
                        LODWORD(ullAddend) = HIWORD(v1590);
                        do
                        {
                          v92 = *(v88 - 1) | (*(v88 - 2) << 8);
                          v93 = v88[2] << 8;
                          v94 = *v88;
                          v88 += 8;
                          v95 = *(v88 - 7) | ((v94 | (v92 << 8)) << 8);
                          v96 = *(v88 - 3) | ((*(v88 - 4) | ((*(v88 - 5) | v93) << 8)) << 8);
                          v97 = v96 ^ v71;
                          v98 = v95 ^ HIDWORD(v1590) ^ (v97 - 19032) ^ v73;
                          v99 = (__ROR4__(v98, 7) + WORD1(v1590) * __ROR4__(HIDWORD(v1590) ^ v98, 15)) ^ v97;
                          v100 = (v87 * __ROR4__(v99 - 1313519016, 9) - __ROR4__(v99, 10)) ^ v98;
                          v101 = (__ROL4__(v100, 5) + HIWORD(v1590) * __ROL4__(v87 ^ v100, 4)) ^ v99;
                          v102 = (HIDWORD(v1590) - (v101 ^ 0xB1B54A58)) ^ v100;
                          v103 = (WORD1(v1590) * (v102 - 19032) - (v102 >> 6)) ^ v101;
                          v104 = (19032 * (v87 ^ __ROR4__(v103, 15))) ^ v102;
                          v105 = (v87 * (HIWORD(v1590) + __ROR4__(~v104, 3))) ^ v103;
                          v106 = (v105 - HIDWORD(v1590) - 19032) ^ v104;
                          v107 = (puResult[0] * (ullAddend ^ v106)) ^ __ROR4__(v106, 10) ^ v105;
                          v108 = __ROR4__(v107, 3) ^ (v87 * __ROL4__(v107 ^ 0x4A58, 6)) ^ v106;
                          v109 = (19032 * (__ROR4__(v108, 15) - HIWORD(v1590))) ^ v107;
                          v110 = (v109 >> 15) ^ (19032 * __ROL4__(v109 - v87, 3)) ^ (v109 >> 1) ^ (19032
                                                                                                 * (HIWORD(v1590) ^ v109)) ^ v108;
                          v111 = (WORD1(v1590) * (v110 - v87) - (v110 >> 13)) ^ v109;
                          v112 = __ROR4__(v111, 11) ^ (v87 * __ROR4__(-1313519016 - v111, 9)) ^ v110;
                          v113 = (v112 - HIWORD(v1590) + 1313519016) ^ v111;
                          v114 = (19032 * (v113 ^ WORD1(v1590)) - __ROR4__(v113, 7)) ^ v112;
                          v115 = (WORD1(v1590) * __ROL4__(v114 ^ HIWORD(v1590), 4) - __ROR4__(v114, 16)) ^ v113;
                          v116 = (__ROR4__(v115, 4) + v87 * __ROR4__(-1313519016 - v115, 10)) ^ v114;
                          v117 = __ROR4__(v116, 9) ^ (HIWORD(v1590) * __ROR4__(v116 + 1313519016, 4)) ^ v115;
                          v118 = (19032 * __ROL4__(v117 ^ HIDWORD(v1590), 8) - __ROL4__(v117, 2)) ^ v116;
                          v119 = (WORD1(v1590) * __ROR4__(HIDWORD(v1590) - v118, 11) - __ROR4__(v118, 12)) ^ v117;
                          v120 = (v119 >> 8) ^ (v87 * (v119 ^ WORD1(v1590))) ^ v118;
                          v121 = v120 ^ HIDWORD(v1590) ^ v119 ^ 0xB1B54A58;
                          v122 = v91 ^ v120;
                          *(v86 - 4) = v122;
                          v123 = v90 ^ v121;
                          *v86 = v123;
                          v91 = v95;
                          v124 = __ROR4__(v122, 8);
                          v90 = v96;
                          *(v86 - 5) = v124;
                          v86 += 8;
                          v125 = __ROR4__(v123, 8);
                          *(v86 - 9) = v125;
                          v126 = __ROR4__(v124, 8);
                          *(v86 - 14) = v126;
                          v127 = __ROR4__(v125, 8);
                          *(v86 - 10) = v127;
                          v128 = __ROR4__(v126, 8);
                          v129 = __ROR4__(v127, 8);
                          *(v86 - 15) = v128;
                          *(v86 - 11) = v129;
                          v71 = __ROR4__(v129, 8);
                          v73 = __ROR4__(v128, 8);
                          --v89;
                        }
                        while ( v89 );
                        v68 = v1506;
                        LODWORD(v2) = 0;
                        v5 = v1504;
                        v6 = v1592;
                        v60 = (unsigned __int8 *)v1593;
                        v63 = (unsigned __int64)v1528;
                      }
                      *(_QWORD *)(v1513 + v63) = v68;
                      v1581 = 8LL;
                      v1587 = 160LL;
                      v130 = GetProcessHeap();
                      pullResult = (ULONGLONG)HeapAlloc(v130, 8u, 0x30uLL);
                      v131 = pullResult;
                      if ( !pullResult )
                      {
                        v132 = -1073741801;
                        v133 = 0LL;
LABEL_143:
                        v1593 = v60;
                        v1590 = v133;
                        v146 = GetProcessHeap();
                        HeapFree(v146, 0, (LPVOID)v1513);
                        v147 = v1507;
                        if ( v1507 )
                        {
                          pcchLength = *(_QWORD *)(v1507 + 8);
                          if ( pcchLength )
                          {
                            v148 = GetProcessHeap();
                            HeapFree(v148, 0, (LPVOID)pcchLength);
                            v147 = v1507;
                            *(_QWORD *)(v1507 + 8) = 0LL;
                          }
                          pcchLength = *(_QWORD *)(v147 + 24);
                          if ( pcchLength )
                          {
                            v149 = GetProcessHeap();
                            HeapFree(v149, 0, (LPVOID)pcchLength);
                            v147 = v1507;
                            *(_QWORD *)(v1507 + 24) = 0LL;
                          }
                          pcchLength = *(_QWORD *)(v147 + 40);
                          if ( pcchLength )
                          {
                            v150 = GetProcessHeap();
                            HeapFree(v150, 0, (LPVOID)pcchLength);
                            *(_QWORD *)(v1507 + 40) = 0LL;
                          }
                          v151 = GetProcessHeap();
                          HeapFree(v151, 0, (LPVOID)v1507);
                          v152 = (UINT *)v1590;
                          v1593 = v60;
                        }
                        else
                        {
                          v152 = (UINT *)v1590;
                        }
                        v10 = v132 | 0x10000000;
                        v1512 = (ULONGLONG)v60;
                        ullAugend = (ULONGLONG)v152;
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v153 = *v152;
                        v1508 = (ULONGLONG)v152;
                        puResult[0] = 4;
                        v155 = RtlUIntAdd(4u, v153, puResult);
                        if ( v155 >= 0 )
                        {
                          v155 = RtlUIntAdd(puResult[0], v154, puResult);
                          if ( v155 >= 0 )
                          {
                            v155 = RtlUIntAdd(puResult[0], *(_DWORD *)(v156 + 16), puResult);
                            if ( v155 >= 0 )
                            {
                              v155 = RtlUIntAdd(puResult[0], v157, puResult);
                              if ( v155 >= 0 )
                              {
                                v155 = RtlUIntAdd(puResult[0], *(_DWORD *)(v158 + 32), puResult);
                                if ( v155 >= 0 )
                                {
                                  v1509 = puResult[0];
                                  v159 = puResult[0];
                                  v160 = GetProcessHeap();
                                  v161 = HeapAlloc(v160, 8u, v159);
                                  lpMem = v161;
                                  if ( !v161 )
                                  {
LABEL_227:
                                    v60 = (unsigned __int8 *)v1593;
                                    v10 = -805306345;
                                    goto LABEL_172;
                                  }
                                  pullResult = (ULONGLONG)v161;
                                  *v161 = *(_DWORD *)v1508;
                                  v162 = RtlULongLongAdd((ULONGLONG)v161, 4uLL, &pullResult);
                                  v60 = (unsigned __int8 *)v1512;
                                  v155 = v162;
                                  v1593 = (LPVOID)v1512;
                                  v1507 = v164;
                                  v1590 = v163;
                                  if ( v162 < 0 )
                                  {
                                    goto LABEL_167;
                                  }
                                  memcpy_0((void *)pullResult, v163[1], *(unsigned int *)v163);
                                  v155 = RtlULongLongAdd(pullResult, *(unsigned int *)v1508, &pullResult);
                                  v1507 = (ULONGLONG)lpMem;
                                  v1590 = v165;
                                  v1593 = v60;
                                  if ( v155 < 0 )
                                  {
                                    goto LABEL_167;
                                  }
                                  v166 = pullResult;
                                  *(_DWORD *)pullResult = v165[4];
                                  v167 = RtlULongLongAdd(v166, 4uLL, &pullResult);
                                  v1507 = v169;
                                  v155 = v167;
                                  v1590 = (LPVOID)v168;
                                  v1593 = v60;
                                  if ( v167 < 0 )
                                  {
                                    goto LABEL_167;
                                  }
                                  memcpy_0(
                                    (void *)pullResult,
                                    *(const void **)(v168 + 24),
                                    *(unsigned int *)(v168 + 16));
                                  v155 = RtlULongLongAdd(pullResult, *(unsigned int *)(v1508 + 16), &pullResult);
                                  v1507 = (ULONGLONG)lpMem;
                                  v1590 = v170;
                                  v1593 = v60;
                                  if ( v155 < 0 )
                                  {
                                    goto LABEL_167;
                                  }
                                  v171 = pullResult;
                                  *(_DWORD *)pullResult = v170[8];
                                  v172 = RtlULongLongAdd(v171, 4uLL, &pullResult);
                                  v1507 = v174;
                                  v155 = v172;
                                  v1590 = (LPVOID)v173;
                                  v1593 = v60;
                                  if ( v172 < 0
                                    || (memcpy_0(
                                          (void *)pullResult,
                                          *(const void **)(v173 + 40),
                                          *(unsigned int *)(v173 + 32)),
                                        v155 = RtlULongLongAdd(pullResult, *(unsigned int *)(v1508 + 32), &pullResult),
                                        v1507 = (ULONGLONG)lpMem,
                                        v1590 = (LPVOID)ullAugend,
                                        v1593 = v60,
                                        v155 < 0) )
                                  {
LABEL_167:
                                    v175 = GetProcessHeap();
                                    HeapFree(v175, 0, (LPVOID)v1507);
                                  }
                                  else
                                  {
                                    v1500 = lpMem;
                                    LODWORD(Size) = v1509;
                                    v1590 = (LPVOID)ullAugend;
                                    v1593 = v60;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v10 = v155 | 0x10000000;
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v1549 = 8;
                        v176 = RtlUIntAdd(8u, 0x30u, &v1549);
                        v10 = v176 | 0x10000000;
                        if ( v176 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v180 = (v1549 + 7) & 0xFFFFFFF8;
                        if ( v180 < v1549 )
                        {
                          v10 = -1073741675;
                          goto LABEL_172;
                        }
                        uAddend = (v1549 + 7) & 0xFFFFFFF8;
                        v1500 = v179;
                        v1590 = v178;
                        v10 = RtlUIntAdd(v180, v177, &uAddend);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v1590 = v198;
                        v1500 = v199;
                        if ( !Src )
                        {
                          goto LABEL_203;
                        }
                        v1590 = v198;
                        v1500 = v199;
                        if ( (unsigned int)v1531 <= 1 )
                        {
                          goto LABEL_203;
                        }
                        v200 = Src;
                        ullAugend = (ULONGLONG)Src;
                        v1593 = v60;
                        do
                        {
                          LODWORD(ullAddend) = *v200;
                          v10 = RtlULongLongAdd((ULONGLONG)v200, 4uLL, &ullAugend);
                          if ( v10 < 0 )
                          {
                            goto LABEL_172;
                          }
                          v10 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                          if ( v10 < 0 )
                          {
                            goto LABEL_172;
                          }
                          v200 = (_DWORD *)ullAugend;
                        }
                        while ( v201 == -1 );
                        v1509 = *(_DWORD *)ullAugend;
                        v10 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        if ( !Src || (unsigned int)v1531 <= 2 )
                        {
LABEL_203:
                          v10 = -1073741811;
                          goto LABEL_172;
                        }
                        v202 = Src;
                        ullAugend = (ULONGLONG)Src;
                        do
                        {
                          LODWORD(ullAddend) = *v202;
                          v10 = RtlULongLongAdd((ULONGLONG)v202, 4uLL, &ullAugend);
                          if ( v10 < 0 )
                          {
                            goto LABEL_172;
                          }
                          v10 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                          if ( v10 < 0 )
                          {
                            goto LABEL_172;
                          }
                          v202 = (_DWORD *)ullAugend;
                        }
                        while ( (unsigned int)(v203 + 1) < 2 );
                        v10 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        puResult[0] = 4;
                        v10 = RtlUIntAdd(4u, uAddend, puResult);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v10 = RtlUIntAdd(puResult[0], v204, puResult);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v10 = RtlUIntAdd(puResult[0], v1509, puResult);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v10 = RtlUIntAdd(puResult[0], 4u, puResult);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v10 = RtlUIntAdd(puResult[0], v205, puResult);
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        v208 = puResult[0];
                        LODWORD(v1510) = puResult[0];
                        if ( puResult[0] > 0x400000 )
                        {
                          v10 = -2147418113;
                          goto LABEL_172;
                        }
                        v1592 = v207;
                        v1504 = v5;
                        pullResult = (ULONGLONG)v6;
                        ullAugend = v206;
                        v209 = GetProcessHeap();
                        v210 = HeapAlloc(v209, 8u, v208);
                        if ( !v210 )
                        {
                          goto LABEL_227;
                        }
                        v211 = v210;
                        v1502 = v210;
                        v212 = v1592;
                        if ( !v1592 )
                        {
                          v10 = -2147024809;
                          v1590 = (LPVOID)ullAugend;
                          v1502 = v211;
LABEL_269:
                          v1500 = v212;
                          goto LABEL_172;
                        }
                        v1569[0] = v1592;
                        v1570 = Size;
                        v1569[1] = v211;
                        v1571 = v208;
                        v1572 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (v217 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v218 = v217(134LL, v1569);
                          v214 = v1510;
                          v10 = v218 | 0x10000000;
                          if ( v218 >= 0 )
                          {
                            v214 = v1571;
                            v219 = v60;
                            v220 = v1592;
                            v221 = v5;
                            v222 = (void *)ullAugend;
                            v223 = v6;
LABEL_242:
                            v1518 = 0LL;
                            v5 = v221;
                            if ( v214 < 4 )
                            {
                              v10 = -805306306;
                              v60 = v219;
                              v1590 = v222;
LABEL_244:
                              v6 = (void *)pullResult;
LABEL_245:
                              v1500 = v220;
                              goto LABEL_172;
                            }
                            v6 = v223;
                            v224 = *(unsigned int *)v1502;
                            lpMem = (char *)v1502 + 4;
                            v60 = v219;
                            LODWORD(v1521) = v224;
                            if ( (char *)v1502 + 4 < v1502 )
                            {
                              v10 = -805306219;
                              v1590 = v222;
                              goto LABEL_245;
                            }
                            v215 = (void *)ullAugend;
                            v1500 = v220;
                            v216 = v220;
                            v1590 = (LPVOID)ullAugend;
                            if ( v214 - 4 < (unsigned int)v224 )
                            {
                              v10 = -805306306;
LABEL_249:
                              v5 = v1504;
                              v1590 = (LPVOID)ullAugend;
                              goto LABEL_244;
                            }
                            dwBytes = v224;
                            v1512 = (ULONGLONG)lpMem + v224;
                            if ( (char *)lpMem + v224 < lpMem )
                            {
                              v10 = -805306219;
                              goto LABEL_249;
                            }
                            if ( (unsigned int)v224 < 0xFFFFFFFC )
                            {
                              if ( v214 - ((_DWORD)v224 + 4) < 4 )
                              {
LABEL_253:
                                v10 = -805306306;
                                goto LABEL_172;
                              }
                              v1500 = v220;
                              v1590 = (LPVOID)ullAugend;
                              v225 = *(unsigned int *)v1512;
                              v226 = v1512 + 4;
                              LODWORD(Size) = *(_DWORD *)v1512;
                              if ( v1512 + 4 < v1512 )
                              {
                                goto LABEL_378;
                              }
                              v1509 = v224 + 8;
                              if ( (int)v224 + 8 >= (unsigned int)(v224 + 4) )
                              {
                                if ( v214 - v1509 < (unsigned int)v225 )
                                {
                                  goto LABEL_253;
                                }
                                v1513 = v225;
                                v1500 = v216;
                                v1590 = (LPVOID)ullAugend;
                                if ( v226 + (unsigned int)v225 < v226 )
                                {
                                  goto LABEL_378;
                                }
                                v227 = v1509 + v225;
                                LODWORD(ullAddend) = v227;
                                if ( v227 >= v1509 )
                                {
                                  if ( v214 - v227 < 4 )
                                  {
                                    goto LABEL_253;
                                  }
                                  v228 = v226 + v1513;
                                  v1500 = v216;
                                  v1590 = (LPVOID)ullAugend;
                                  v229 = *(_DWORD *)(v226 + v1513);
                                  LODWORD(v1510) = v229;
                                  ullAugend = v228 + 4;
                                  if ( v228 + 4 >= v228 )
                                  {
                                    v1509 = ullAddend + 4;
                                    if ( (int)ullAddend + 4 >= (unsigned int)ullAddend )
                                    {
                                      v1507 = (ULONGLONG)v215;
                                      v220 = v216;
                                      *(_QWORD *)v1501 = v216;
                                      v1508 = (ULONGLONG)v1502;
                                      if ( v214 - v1509 < v229 )
                                      {
                                        goto LABEL_253;
                                      }
                                      LODWORD(ullAddend) = v1509 + v229;
                                      if ( v1509 + v229 >= v1509 )
                                      {
                                        v1590 = (LPVOID)v1507;
                                        v1502 = (LPVOID)v1508;
                                        v1500 = v216;
                                        v1593 = v60;
                                        v1504 = v5;
                                        v1592 = v6;
                                        if ( v214 != (_DWORD)ullAddend )
                                        {
                                          v1502 = (LPVOID)v1508;
                                          v10 = -805306306;
                                          v1590 = (LPVOID)v1507;
                                          goto LABEL_245;
                                        }
                                        if ( v229 + (_DWORD)v224 + (_DWORD)Size + 12LL != v214 )
                                        {
                                          v10 = -805306306;
LABEL_268:
                                          v1502 = (LPVOID)v1508;
                                          v1590 = (LPVOID)v1507;
                                          v212 = *(void **)v1501;
                                          goto LABEL_269;
                                        }
                                        v230 = GetProcessHeap();
                                        v231 = HeapAlloc(v230, 8u, 0x30uLL);
                                        pullResult = (ULONGLONG)v231;
                                        v232 = (ULONGLONG)v231;
                                        if ( !v231 )
                                        {
                                          v10 = -805306345;
                                          goto LABEL_268;
                                        }
                                        v233 = 0;
                                        if ( lpMem )
                                        {
                                          *(_DWORD *)v231 = v1521;
                                          v234 = GetProcessHeap();
                                          v235 = HeapAlloc(v234, 8u, dwBytes);
                                          if ( !v235 )
                                          {
                                            goto LABEL_282;
                                          }
                                          *(_QWORD *)(pullResult + 8) = v235;
                                          memcpy_0(v235, lpMem, dwBytes);
                                          v232 = pullResult;
                                          v236 = ullAugend;
                                        }
                                        else
                                        {
                                          v236 = ullAugend;
                                          *(_DWORD *)v231 = 0;
                                          ullAugend = v236;
                                          v231[1] = 0LL;
                                        }
                                        v1593 = v60;
                                        v1504 = v5;
                                        v1592 = v6;
                                        pullResult = v232;
                                        if ( v1512 == -4LL )
                                        {
                                          v240 = v1590;
                                          v241 = v1500;
                                          v239 = v1502;
                                          *(_DWORD *)(v232 + 16) = 0;
                                          *(_QWORD *)(v232 + 24) = 0LL;
LABEL_280:
                                          if ( v236 )
                                          {
                                            v242 = (unsigned int)v1510;
                                            *(_DWORD *)(v232 + 32) = v1510;
                                            v243 = v242;
                                            pcchLength = v242;
                                            v244 = GetProcessHeap();
                                            v245 = HeapAlloc(v244, 8u, v243);
                                            if ( !v245 )
                                            {
                                              goto LABEL_282;
                                            }
                                            *(_QWORD *)(pullResult + 40) = v245;
                                            v233 = 0;
                                            memcpy_0(v245, (const void *)ullAugend, pcchLength);
                                            v239 = v1502;
                                            v240 = v1590;
                                            v241 = v1500;
                                            v232 = pullResult;
                                            v1592 = v6;
                                            v1504 = v5;
                                            v1593 = v60;
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v232 + 32) = 0;
                                            *(_QWORD *)(v232 + 40) = 0LL;
                                          }
                                          v1518 = v232;
                                          goto LABEL_292;
                                        }
                                        *(_DWORD *)(v232 + 16) = Size;
                                        v237 = GetProcessHeap();
                                        v238 = HeapAlloc(v237, 8u, v1513);
                                        if ( v238 )
                                        {
                                          *(_QWORD *)(pullResult + 24) = v238;
                                          v233 = 0;
                                          memcpy_0(v238, (const void *)(v1512 + 4), v1513);
                                          v232 = pullResult;
                                          v236 = ullAugend;
                                          v239 = v1502;
                                          v240 = v1590;
                                          v241 = v1500;
                                          v1592 = v6;
                                          v1504 = v5;
                                          v1593 = v60;
                                          goto LABEL_280;
                                        }
LABEL_282:
                                        v233 = -1073741801;
                                        v246 = pullResult;
                                        pcchLength = *(_QWORD *)(pullResult + 8);
                                        if ( pcchLength )
                                        {
                                          v247 = GetProcessHeap();
                                          HeapFree(v247, 0, (LPVOID)pcchLength);
                                          v246 = pullResult;
                                          *(_QWORD *)(pullResult + 8) = 0LL;
                                        }
                                        pcchLength = *(_QWORD *)(v246 + 24);
                                        if ( pcchLength )
                                        {
                                          v248 = GetProcessHeap();
                                          HeapFree(v248, 0, (LPVOID)pcchLength);
                                          v246 = pullResult;
                                          *(_QWORD *)(pullResult + 24) = 0LL;
                                        }
                                        pcchLength = *(_QWORD *)(v246 + 40);
                                        if ( pcchLength )
                                        {
                                          v249 = GetProcessHeap();
                                          HeapFree(v249, 0, (LPVOID)pcchLength);
                                          *(_QWORD *)(pullResult + 40) = 0LL;
                                        }
                                        v250 = GetProcessHeap();
                                        HeapFree(v250, 0, (LPVOID)pullResult);
                                        v240 = v1590;
                                        v232 = 0LL;
                                        v241 = v1500;
                                        v239 = v1502;
LABEL_292:
                                        v1528 = v241;
                                        v1529 = (SIZE_T)v60;
                                        v1524 = (size_t)v240;
                                        pcchLength = (size_t)v239;
                                        v1509 = v233;
                                        if ( v233 < 0 )
                                        {
                                          v1514 = 0LL;
                                          v251 = 0LL;
                                          v1502 = v239;
                                          v1590 = v240;
                                          v1592 = v6;
                                          v1504 = v5;
                                          v1593 = v60;
                                          v1500 = v241;
                                          if ( v232 )
                                          {
                                            v252 = (_QWORD *)v1518;
                                            v253 = *(void **)(v1518 + 8);
                                            if ( v253 )
                                            {
                                              v254 = GetProcessHeap();
                                              HeapFree(v254, 0, v253);
                                              v252[1] = 0LL;
                                            }
                                            v255 = (void *)v252[3];
                                            if ( v255 )
                                            {
                                              v256 = GetProcessHeap();
                                              HeapFree(v256, 0, v255);
                                              v252[3] = 0LL;
                                            }
                                            v257 = (void *)v252[5];
                                            if ( v257 )
                                            {
                                              v258 = GetProcessHeap();
                                              HeapFree(v258, 0, v257);
                                              v252[5] = 0LL;
                                            }
                                            v259 = GetProcessHeap();
                                            HeapFree(v259, 0, v252);
                                            v251 = 0LL;
                                            v60 = (unsigned __int8 *)v1529;
                                            v233 = v1509;
                                            v1502 = (LPVOID)pcchLength;
                                            v1590 = (LPVOID)v1524;
                                            v1500 = v1528;
                                            v1514 = 0LL;
                                            v1592 = v6;
                                            v1504 = v5;
                                            v1593 = (LPVOID)v1529;
                                          }
                                        }
                                        else
                                        {
                                          v251 = (unsigned int *)v232;
                                          v1514 = (LPVOID)v232;
                                        }
                                        v10 = v233 | 0x10000000;
                                        if ( v10 >= 0 )
                                        {
                                          if ( !v251 || (v1528 = (void *)*((_QWORD *)v251 + 1)) == 0LL || !*v251 )
                                          {
                                            v10 = -805306355;
                                            goto LABEL_172;
                                          }
                                          v1511 = *v251 - 8LL;
                                          v260 = v1511;
                                          v261 = GetProcessHeap();
                                          v262 = (DirectUI *)HeapAlloc(v261, 0, v260);
                                          dwBytes = (SIZE_T)v262;
                                          v264 = v262;
                                          if ( !v262 )
                                          {
                                            goto LABEL_330;
                                          }
                                          v265 = (ULONGLONG)v1528;
                                          v266 = v1514;
                                          LOBYTE(v263) = 0;
                                          v1518 = v260 & 7;
                                          LOBYTE(v1506) = 0;
                                          v267 = (size_t)v262;
                                          v1594 = 0x7F1137FAB69605ELL;
                                          ullAugend = (ULONGLONG)v1528;
                                          lpMem = v262;
                                          if ( (v260 & 7) != 0 )
                                          {
                                            v1509 = 0;
                                            v268 = 0;
                                            v263 = 0LL;
                                            v269 = (unsigned __int8 *)ullAugend;
                                            LODWORD(ullAddend) = 56;
                                            v270 = 56;
                                            do
                                            {
                                              v271 = *v269++;
                                              LODWORD(v1510) = v271;
                                              if ( v1509 >= 4 )
                                              {
                                                LODWORD(v1510) = (_DWORD)v1510 << v270;
                                                v263 = (void *)((unsigned int)v1510 | (unsigned int)v263);
                                              }
                                              else
                                              {
                                                LODWORD(v1510) = (_DWORD)v1510 << (v270 - 32);
                                                v268 |= v1510;
                                              }
                                              v270 -= 8;
                                              ++v1509;
                                            }
                                            while ( (int)v1509 < (int)v1518 );
                                            v272 = v268;
                                            LODWORD(v1521) = v268;
                                            v264 = (DirectUI *)dwBytes;
                                            v273 = (int)v263;
                                            v274 = v272 ^ 0x92F65A5;
                                            v1501[0] = (unsigned int)v263;
                                            LOBYTE(v263) = v1506;
                                            v275 = v273 ^ 0x699A899C;
                                            LODWORD(v2) = 0;
                                            ullAugend = (ULONGLONG)v269;
                                            v276 = v274;
                                            v277 = 0;
                                            v278 = v1518;
                                            v279 = (_BYTE *)dwBytes;
                                            LODWORD(v1510) = v275;
                                            v1592 = v6;
                                            v1504 = v5;
                                            v1593 = v60;
                                            do
                                            {
                                              pcchLength = (size_t)(v279 + 1);
                                              if ( v277 >= 4 )
                                              {
                                                v275 = __ROL4__(v275, 8);
                                                v280 = v275;
                                              }
                                              else
                                              {
                                                v276 = __ROL4__(v276, 8);
                                                v280 = v276;
                                              }
                                              *v279 = v280;
                                              ++v277;
                                              v279 = (_BYTE *)pcchLength;
                                            }
                                            while ( v277 < (int)v278 );
                                            v267 = pcchLength;
                                            v266 = v1514;
                                            lpMem = (LPVOID)pcchLength;
                                            if ( v278 > 4 )
                                            {
                                              v267 = (size_t)lpMem;
                                              LODWORD(v1510) = (unsigned int)v1510 >> (8 * (8 - v278)) << (8 * (8 - v278));
LABEL_321:
                                              v265 = ullAugend;
                                              goto LABEL_322;
                                            }
                                            LODWORD(v1510) = 0;
                                            if ( v278 >= 4 )
                                            {
                                              goto LABEL_321;
                                            }
                                            v265 = ullAugend;
                                            v274 = v274 >> (8 * (4 - v278)) << (8 * (4 - v278));
                                            v267 = (size_t)lpMem;
                                          }
                                          else
                                          {
                                            LODWORD(v1521) = 0;
                                            v1501[0] = -1;
                                            v274 = 0;
                                            LODWORD(v1510) = 0;
                                          }
LABEL_322:
                                          pcchLength = v1511 >> 3;
                                          if ( v1511 >> 3 )
                                          {
                                            v281 = HIDWORD(v1594);
                                            v282 = (_BYTE *)(v267 + 7);
                                            v283 = v1510;
                                            v284 = (unsigned __int8 *)(v265 + 2);
                                            LODWORD(v263) = v1521;
                                            v285 = v1501[0];
                                            v2 = pcchLength;
                                            v1509 = WORD2(v1594);
                                            LODWORD(ullAddend) = WORD1(v1594);
                                            puResult[0] = 24670;
                                            do
                                            {
                                              v286 = *(v284 - 1) | (*(v284 - 2) << 8);
                                              v287 = v284[2] << 8;
                                              v288 = *v284;
                                              v284 += 8;
                                              v289 = *(v284 - 7) | ((v288 | (v286 << 8)) << 8);
                                              v290 = v289 ^ v274;
                                              v291 = *(v284 - 3) | ((*(v284 - 4) | ((*(v284 - 5) | v287) << 8)) << 8);
                                              v292 = v281 ^ v290 ^ v291 ^ v283 ^ 0xAB69605E;
                                              v293 = (__ROL4__(v292, 10) + v1509 * __ROL4__(v292 + 1419157410, 5)) ^ v290;
                                              v294 = (WORD1(v1594) * __ROR4__(v293 + v281, 9) - __ROL4__(v293, 2)) ^ v292;
                                              v295 = (puResult[0] * (v294 - v1509) - (v294 >> 13)) ^ v293;
                                              v296 = (HIWORD(v1594) * __ROL4__(WORD1(v1594) ^ v295, 6)
                                                    - __ROL4__(v295, 2)) ^ v294;
                                              v297 = (v281 - (v296 ^ 0xAB69605E)) ^ v295;
                                              v298 = (ullAddend * (v1509 ^ v297)) ^ __ROR4__(v297, 6) ^ v296;
                                              v299 = (__ROL4__(v298, 2) + puResult[0] * __ROR4__(v298 + v281, 15)) ^ v297;
                                              v300 = (HIWORD(v1594) * __ROR4__(v299 + 1419157410, 14) - __ROL4__(v299, 8)) ^ v298;
                                              v301 = __ROR4__(v300, 10) ^ (v1509 * __ROR4__(v300 ^ 0xAB69605E, 12)) ^ v299;
                                              v302 = (v301 >> 10) ^ (WORD1(v1594) * (HIWORD(v1594) ^ v301)) ^ v300;
                                              v303 = (HIWORD(v1594) * (puResult[0] + __ROR4__(~v302, 5))) ^ v301;
                                              v304 = v302 ^ (v303 - HIWORD(v1594)) ^ 0xAB69605E;
                                              v305 = ((v304 >> 2) + v1509 * __ROL4__(HIWORD(v1594) ^ v304, 2)) ^ v303;
                                              v306 = (__ROL4__(v305, 7) + WORD1(v1594) * __ROR4__(v305 - v281, 6)) ^ v304;
                                              v307 = (puResult[0] * (v1509 ^ v306) + __ROR4__(v306, 9)) ^ v305;
                                              v308 = (__ROL4__(v307, 7)
                                                    + HIWORD(v1594) * __ROL4__(WORD1(v1594) ^ v307, 5)) ^ v306;
                                              v309 = v281 ^ v308 ^ v307 ^ 0xAB69605E;
                                              v310 = (v1509 * (__ROR4__(v309, 3) - WORD1(v1594))) ^ v308;
                                              v311 = (puResult[0] * __ROR4__(v310 - v281, 1) - __ROR4__(v310, 6)) ^ v309;
                                              v312 = (__ROL4__(v311, 14) + HIWORD(v1594)
                                                                         * __ROL4__(v311 - 1419157410, 3)) ^ v310;
                                              v313 = (v1509 * __ROL4__(v312 - 1419157410, 15) - __ROR4__(v312, 14)) ^ v311;
                                              v314 = (v313 >> 3) ^ (WORD1(v1594) * (puResult[0] ^ v313)) ^ v312;
                                              v315 = v285 ^ v314;
                                              v285 = v291;
                                              v316 = (unsigned int)v263 ^ __ROL4__(v314, 2) ^ (puResult[0]
                                                                                             * __ROL4__(v281 ^ v314, 4));
                                              v263 = (void *)v289;
                                              v317 = v316 ^ v313;
                                              *(v282 - 4) = v317;
                                              *v282 = v315;
                                              v282 += 8;
                                              v318 = __ROR4__(v317, 8);
                                              *(v282 - 13) = v318;
                                              v319 = __ROR4__(v315, 8);
                                              *(v282 - 9) = v319;
                                              v320 = __ROR4__(v318, 8);
                                              *(v282 - 14) = v320;
                                              v321 = __ROR4__(v319, 8);
                                              *(v282 - 10) = v321;
                                              v322 = __ROR4__(v320, 8);
                                              v323 = __ROR4__(v321, 8);
                                              *(v282 - 15) = v322;
                                              *(v282 - 11) = v323;
                                              v283 = __ROR4__(v323, 8);
                                              v274 = __ROR4__(v322, 8);
                                              --v2;
                                            }
                                            while ( v2 );
                                            LOBYTE(v263) = v1506;
                                            v5 = v1504;
                                            v6 = v1592;
                                            v60 = (unsigned __int8 *)v1593;
                                            v266 = v1514;
                                            v264 = (DirectUI *)dwBytes;
                                          }
                                          for ( jj = 0LL; jj < v1511; ++jj )
                                          {
                                            LOBYTE(v263) = *((_BYTE *)v264 + jj) ^ (unsigned __int8)v263;
                                          }
                                          v1504 = v1500;
                                          ullAugend = (ULONGLONG)v1590;
                                          pullResult = (ULONGLONG)v60;
                                          ullAddend = (ULONGLONG)v1502;
                                          v1514 = v266;
                                          if ( (unsigned __int8)v263 != *(_QWORD *)((char *)v1528 + v1511) )
                                          {
                                            DirectUI::HFree(v264, v263);
LABEL_330:
                                            v1594 = 0LL;
                                            v10 = -805306367;
                                            goto LABEL_172;
                                          }
                                          puResult[0] = 0;
                                          v1512 = (ULONGLONG)v264;
                                          if ( (unsigned int)v1511 < 4 )
                                          {
                                            v325 = STATUS_DATA_ERROR;
                                            v1590 = (LPVOID)ullAugend;
                                            v1500 = v1504;
                                            v1594 = (ULONGLONG)v264;
                                            v1514 = v266;
LABEL_377:
                                            v10 = v325 | 0x10000000;
                                            goto LABEL_172;
                                          }
                                          LODWORD(Size) = *(_DWORD *)v264;
                                          v325 = RtlULongLongAdd((ULONGLONG)v264, 4uLL, &v1512);
                                          v1590 = (LPVOID)ullAugend;
                                          v1594 = v326;
                                          v1514 = v327;
                                          v1502 = (LPVOID)ullAddend;
                                          v1500 = v1504;
                                          if ( v325 < 0 )
                                          {
                                            goto LABEL_377;
                                          }
                                          v325 = RtlUIntAdd(0, 4u, puResult);
                                          v1500 = v1504;
                                          v1594 = v329;
                                          v1514 = v328;
                                          v1502 = v330;
                                          v1590 = (LPVOID)ullAugend;
                                          if ( v325 < 0 )
                                          {
                                            goto LABEL_377;
                                          }
                                          if ( (unsigned int)(v1511 - puResult[0]) < 4 )
                                          {
                                            v1502 = v330;
                                            v1590 = (LPVOID)ullAugend;
LABEL_340:
                                            v325 = STATUS_DATA_ERROR;
                                            v1500 = v1504;
                                            v1514 = v328;
                                            v1594 = v329;
                                            goto LABEL_377;
                                          }
                                          LODWORD(v1510) = *(_DWORD *)v1512;
                                          v325 = RtlULongLongAdd(v1512, 4uLL, &v1512);
                                          v1594 = v331;
                                          v1590 = (LPVOID)ullAugend;
                                          v1500 = v1504;
                                          v1514 = v332;
                                          v1502 = v333;
                                          if ( v325 < 0 )
                                          {
                                            goto LABEL_377;
                                          }
                                          v325 = RtlUIntAdd(puResult[0], 4u, puResult);
                                          v1500 = v1504;
                                          v1594 = v329;
                                          v1514 = v328;
                                          v1502 = v334;
                                          v1590 = (LPVOID)ullAugend;
                                          if ( v325 < 0 )
                                          {
                                            goto LABEL_377;
                                          }
                                          if ( (int)v1511 - puResult[0] < (unsigned int)v1510 )
                                          {
                                            v1502 = v334;
                                            v1590 = (LPVOID)ullAugend;
LABEL_345:
                                            v60 = (unsigned __int8 *)pullResult;
                                            goto LABEL_340;
                                          }
                                          v325 = RtlUIntAdd(puResult[0], v1510, puResult);
                                          v60 = (unsigned __int8 *)pullResult;
                                          v1500 = v1504;
                                          v1594 = v329;
                                          v1514 = v328;
                                          v1502 = v335;
                                          v1590 = (LPVOID)ullAugend;
                                          if ( v325 < 0 )
                                          {
                                            goto LABEL_377;
                                          }
                                          if ( v329 + (unsigned int)v1511 < (unsigned int)v1510 + v1512
                                            || (unsigned int)v1511 + v329 - (unsigned int)v1510 - v1512 >= 8 )
                                          {
                                            v1502 = (LPVOID)ullAddend;
                                            v1590 = (LPVOID)ullAugend;
                                            goto LABEL_345;
                                          }
                                          v325 = 0;
                                          v60 = (unsigned __int8 *)pullResult;
                                          v1502 = (LPVOID)ullAddend;
                                          v1500 = v1504;
                                          dwBytes = 0LL;
                                          v1509 = 0;
                                          v1594 = v329;
                                          v1514 = v328;
                                          v1590 = (LPVOID)ullAugend;
                                          v1593 = (LPVOID)pullResult;
                                          if ( v1512 )
                                          {
                                            v1511 = v1512;
                                            v325 = RtlULongLongAdd(v1512, (unsigned int)v1510, &v1521);
                                            v1593 = (LPVOID)pullResult;
                                            v1500 = v1504;
                                            v1594 = v337;
                                            v1514 = v336;
                                            v1502 = (LPVOID)ullAddend;
                                            v1590 = (LPVOID)ullAugend;
                                            if ( v325 < 0 )
                                            {
LABEL_376:
                                              v60 = (unsigned __int8 *)v1593;
                                              goto LABEL_377;
                                            }
                                            v60 = (unsigned __int8 *)pullResult;
                                            v1500 = v1504;
                                            v1594 = v337;
                                            v1514 = v336;
                                            v1502 = (LPVOID)ullAddend;
                                            v1590 = (LPVOID)ullAugend;
                                            v1593 = (LPVOID)pullResult;
                                            if ( v1511 < v1521 )
                                            {
                                              v338 = v336;
                                              v1594 = v337;
                                              v339 = ullAddend;
                                              v1502 = (LPVOID)ullAddend;
                                              v340 = ullAugend;
                                              v341 = v1511;
                                              v1500 = v1504;
                                              v1514 = v338;
                                              v1590 = (LPVOID)ullAugend;
                                              v1593 = (LPVOID)pullResult;
                                              while ( 1 )
                                              {
                                                v1513 = (SIZE_T)v338;
                                                ullAugend = v339;
                                                v1524 = (size_t)v60;
                                                v1508 = v1594;
                                                pullResult = v340;
                                                v325 = RtlULongLongAdd(v341, 4uLL, &pcchLength);
                                                if ( v325 < 0 )
                                                {
                                                  break;
                                                }
                                                if ( pcchLength > v1521 )
                                                {
                                                  goto LABEL_361;
                                                }
                                                v325 = RtlUIntAdd(4u, *v342, (UINT *)&ullAddend);
                                                if ( v325 < 0 )
                                                {
                                                  goto LABEL_377;
                                                }
                                                v325 = RtlULongLongAdd(v1511, (unsigned int)ullAddend, &v1522);
                                                v1514 = v344;
                                                v339 = ullAugend;
                                                v1590 = v345;
                                                v1594 = v1508;
                                                v1502 = (LPVOID)ullAugend;
                                                v1593 = (LPVOID)v1524;
                                                v1500 = v343;
                                                if ( v325 < 0 )
                                                {
                                                  goto LABEL_376;
                                                }
                                                v341 = v1522;
                                                v60 = (unsigned __int8 *)v1524;
                                                v346 = v1521;
                                                v1511 = v1522;
                                                v1594 = v1508;
                                                v1500 = v343;
                                                if ( v1522 > v1521 )
                                                {
                                                  v325 = STATUS_INVALID_PARAMETER;
                                                  v1502 = (LPVOID)ullAugend;
                                                  v1590 = (LPVOID)pullResult;
                                                  v1514 = (LPVOID)v1513;
                                                  goto LABEL_377;
                                                }
                                                ++v1509;
                                                v338 = (void *)v1513;
                                                v340 = pullResult;
                                                v1514 = (LPVOID)v1513;
                                                v1502 = (LPVOID)ullAugend;
                                                v1590 = (LPVOID)pullResult;
                                                v1593 = (LPVOID)v1524;
                                                if ( v1522 >= v1521 )
                                                {
                                                  v1594 = v1508;
                                                  v1502 = (LPVOID)ullAugend;
                                                  v1514 = (LPVOID)v1513;
                                                  v1590 = (LPVOID)pullResult;
                                                  v1593 = (LPVOID)v1524;
                                                  v1500 = v343;
                                                  goto LABEL_363;
                                                }
                                              }
LABEL_372:
                                              if ( v325 >= 0 )
                                              {
                                                v60 = (unsigned __int8 *)v1593;
                                                if ( (_DWORD)Size != LODWORD(v1544[0]) )
                                                {
                                                  v325 = STATUS_DATA_ERROR;
                                                }
                                                goto LABEL_377;
                                              }
                                              goto LABEL_376;
                                            }
                                            v341 = v1511;
                                            v346 = v1521;
LABEL_363:
                                            if ( v341 != v346 )
                                            {
LABEL_361:
                                              v325 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_377;
                                            }
                                          }
                                          v347 = v1510;
                                          if ( (_DWORD)v1510 )
                                          {
                                            v348 = GetProcessHeap();
                                            dwBytes = (SIZE_T)HeapAlloc(v348, 8u, (unsigned int)v1510);
                                            v349 = (void *)dwBytes;
                                            if ( !dwBytes )
                                            {
                                              v325 = STATUS_NO_MEMORY;
                                              goto LABEL_377;
                                            }
                                            v347 = v1510;
                                            v325 = 0;
                                          }
                                          else
                                          {
                                            v349 = 0LL;
                                          }
                                          if ( v1512 )
                                          {
                                            memcpy_0(v349, (const void *)v1512, v347);
                                          }
                                          v1544[1] = dwBytes;
                                          LODWORD(v1544[0]) = v1509;
                                          goto LABEL_372;
                                        }
LABEL_172:
                                        if ( !v60 )
                                        {
                                          goto LABEL_174;
                                        }
                                        goto LABEL_173;
                                      }
                                    }
                                    goto LABEL_379;
                                  }
LABEL_378:
                                  v10 = -805306219;
                                  goto LABEL_172;
                                }
                              }
                            }
LABEL_379:
                            v10 = -805306219;
                            goto LABEL_237;
                          }
                        }
                        else
                        {
                          v213 = GetLastError();
                          v10 = v213;
                          if ( v213 > 0 )
                          {
                            v10 = (unsigned __int16)v213 | 0x80070000;
                          }
                          v214 = v1510;
                          if ( v10 >= 0 )
                          {
                            v10 = -2147467259;
                          }
                        }
                        if ( v10 == -805306333 )
                        {
                          v10 = -2147024774;
                          v215 = (void *)ullAugend;
                          v216 = v1592;
LABEL_237:
                          v1590 = v215;
                          v1500 = v216;
                          goto LABEL_172;
                        }
                        v222 = (void *)ullAugend;
                        v223 = v6;
                        v220 = v1592;
                        v221 = v5;
                        v1590 = (LPVOID)ullAugend;
                        v219 = v60;
                        v1500 = v1592;
                        if ( v10 < 0 )
                        {
                          goto LABEL_172;
                        }
                        goto LABEL_242;
                      }
                      *(_DWORD *)pullResult = (_DWORD)lpMem;
                      v134 = GetProcessHeap();
                      v135 = HeapAlloc(v134, 8u, (unsigned int)lpMem);
                      if ( v135 )
                      {
                        *(_QWORD *)(v131 + 8) = v135;
                        pullResult = v131;
                        memcpy_0(v135, (const void *)v1513, (unsigned int)lpMem);
                        v1508 = (ULONGLONG)v60;
                        *(_DWORD *)(v131 + 16) = 160;
                        v136 = GetProcessHeap();
                        v137 = HeapAlloc(v136, 8u, 0xA0uLL);
                        if ( v137 )
                        {
                          *(_QWORD *)(v131 + 24) = v137;
                          *v137 = xmmword_180824A80[0];
                          v137[1] = xmmword_180824A80[1];
                          v137[2] = xmmword_180824A80[2];
                          v137[3] = xmmword_180824A80[3];
                          v137[4] = xmmword_180824A80[4];
                          v137[5] = xmmword_180824A80[5];
                          v137[6] = xmmword_180824A80[6];
                          v137[7] = xmmword_180824A80[7];
                          v137[8] = xmmword_180824A80[8];
                          v137[9] = xmmword_180824A80[9];
                          *(_DWORD *)(v131 + 32) = 8;
                          v138 = GetProcessHeap();
                          v139 = HeapAlloc(v138, 8u, 8uLL);
                          if ( v139 )
                          {
                            *(_QWORD *)(v131 + 40) = v139;
                            v145 = pullResult;
                            v132 = 0;
                            **(_QWORD **)(pullResult + 40) = qword_180824B28;
                            v133 = (void *)v145;
                            v1507 = 0LL;
                            goto LABEL_143;
                          }
                          pullResult = v131;
                          v60 = (unsigned __int8 *)v1508;
                        }
                      }
                      v132 = -1073741801;
                      v140 = pullResult;
                      v1507 = 0LL;
                      pcchLength = *(_QWORD *)(pullResult + 8);
                      if ( pcchLength )
                      {
                        v141 = GetProcessHeap();
                        HeapFree(v141, 0, (LPVOID)pcchLength);
                        v140 = pullResult;
                        *(_QWORD *)(pullResult + 8) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v140 + 24);
                      if ( pcchLength )
                      {
                        v142 = GetProcessHeap();
                        HeapFree(v142, 0, (LPVOID)pcchLength);
                        v140 = pullResult;
                        *(_QWORD *)(pullResult + 24) = 0LL;
                      }
                      pcchLength = *(_QWORD *)(v140 + 40);
                      if ( pcchLength )
                      {
                        v143 = GetProcessHeap();
                        HeapFree(v143, 0, (LPVOID)pcchLength);
                        *(_QWORD *)(pullResult + 40) = 0LL;
                      }
                      v144 = GetProcessHeap();
                      HeapFree(v144, 0, (LPVOID)pullResult);
                      v133 = 0LL;
                      goto LABEL_143;
                    }
                  }
                  v79 = GetProcessHeap();
                  HeapFree(v79, 0, lpMem);
                  v10 = -805306219;
                  goto LABEL_172;
                }
              }
            }
            else
            {
              v56 = v51 + 8;
              if ( v51 + 8 >= v51 )
              {
                HIDWORD(v1531) = v51 + 8;
                LODWORD(v1531) = v55 + 1;
                goto LABEL_97;
              }
            }
          }
LABEL_434:
          v10 = -1073741675;
          goto LABEL_438;
        }
        v41 = -1;
        HIDWORD(v1531) = -1;
      }
    }
    v10 = -1073741675;
    goto LABEL_76;
  }
  return 0LL;
}
