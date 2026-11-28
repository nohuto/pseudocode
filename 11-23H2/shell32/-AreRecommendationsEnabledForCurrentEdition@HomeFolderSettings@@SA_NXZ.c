/*
 * XREFs of ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ @ 0x18013D3B8
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4748 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4780 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C47A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C47C0 (StringCchLengthW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D2BCC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802C28F4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

bool HomeFolderSettings::AreRecommendationsEnabledForCurrentEdition(void)
{
  int v0; // edi
  int v1; // r13d
  void *v2; // rbx
  int v3; // r14d
  void *v4; // r15
  unsigned __int8 *v5; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  HANDLE v8; // rax
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r13
  int v11; // eax
  unsigned int v12; // r9d
  int v13; // eax
  unsigned int v14; // r9d
  int v15; // r11d
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // r11d
  int v19; // eax
  size_t v20; // rdx
  int v21; // eax
  unsigned int v22; // r9d
  int v23; // eax
  unsigned int v24; // r9d
  int v25; // r11d
  int v26; // eax
  int v27; // r11d
  unsigned int v28; // esi
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // r13
  int v32; // r9d
  int v33; // r10d
  _DWORD *v34; // r11
  _DWORD *v35; // rax
  int v36; // r10d
  int v37; // eax
  void *v38; // r11
  int v39; // r10d
  int *v40; // r11
  unsigned __int64 v41; // r11
  unsigned int v42; // r10d
  unsigned int v43; // r9d
  unsigned int *v44; // r11
  _DWORD *v45; // rsi
  int v46; // eax
  int v47; // r10d
  int *v48; // r9
  unsigned __int64 v49; // r9
  unsigned int v50; // r10d
  _DWORD *v51; // r9
  int v52; // eax
  size_t v53; // rdx
  int v54; // r10d
  int *v55; // r9
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  _DWORD *v58; // r9
  _QWORD *v59; // rax
  SIZE_T v60; // rcx
  unsigned int v61; // r10d
  int v62; // eax
  int *v63; // r9
  unsigned __int64 v64; // r9
  _DWORD *v65; // r9
  __int64 v66; // r11
  void *v67; // rcx
  int v68; // eax
  __int64 v69; // r11
  int v70; // r10d
  int *v71; // r9
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  _DWORD *v74; // r9
  _DWORD *v75; // rax
  unsigned int v76; // r11d
  int *v77; // r9
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  unsigned int *v80; // r9
  _DWORD *v81; // rax
  unsigned int v82; // ecx
  unsigned int v83; // r9d
  unsigned int v84; // r11d
  unsigned int v85; // r11d
  unsigned int v86; // r11d
  unsigned int v87; // r11d
  int v88; // r9d
  int v89; // r9d
  unsigned int v90; // r11d
  int v91; // r14d
  unsigned int v92; // ecx
  unsigned int v93; // esi
  HANDLE v94; // rax
  size_t v95; // rcx
  int v96; // eax
  int v97; // r11d
  HANDLE v98; // rax
  unsigned __int64 v99; // r14
  unsigned __int8 v100; // al
  unsigned __int64 v101; // rcx
  size_t v102; // rcx
  int v103; // r11d
  unsigned __int8 *v104; // r9
  unsigned int v105; // r10d
  unsigned int v106; // r8d
  int v107; // r11d
  int v108; // ecx
  char v109; // di
  int v110; // r14d
  _BYTE *v111; // rdx
  unsigned int v112; // r11d
  unsigned int v113; // ecx
  unsigned int v114; // r14d
  int v115; // ebx
  char v116; // si
  SIZE_T v117; // r14
  _BYTE *v118; // r12
  int v119; // r13d
  unsigned __int8 *v120; // r15
  size_t v121; // rdi
  int v122; // esi
  int v123; // r14d
  int v124; // r9d
  int v125; // r8d
  int v126; // ecx
  int v127; // r9d
  int v128; // r8d
  int v129; // r11d
  int v130; // r10d
  int v131; // edx
  int v132; // r10d
  int v133; // r11d
  int v134; // r10d
  int v135; // r11d
  unsigned int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  unsigned int v143; // r11d
  unsigned int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  unsigned int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  unsigned int v153; // r11d
  int v154; // r10d
  unsigned int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  int v162; // r10d
  int v163; // r11d
  HANDLE v164; // rax
  _DWORD *v165; // rax
  int v166; // r14d
  void *v167; // rax
  HANDLE v168; // rax
  _QWORD *v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  int *v174; // r9
  int v175; // r14d
  HANDLE v176; // rax
  LPVOID v177; // rdx
  int v178; // eax
  _QWORD *v179; // rax
  void *v180; // rcx
  _QWORD *v181; // r14
  HANDLE v182; // rax
  LPVOID v183; // rax
  _OWORD *v184; // rcx
  HANDLE v185; // rax
  LPVOID v186; // rax
  _QWORD *v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  HANDLE v191; // rax
  LPVOID v192; // rdx
  int v193; // edx
  int v194; // ecx
  int v195; // r11d
  int v196; // r14d
  __int64 v197; // r9
  __int64 v198; // r9
  unsigned int v199; // esi
  HANDLE v200; // rax
  _DWORD *v201; // rax
  int v202; // eax
  const void **v203; // r9
  SIZE_T v204; // rcx
  _DWORD *v205; // r9
  LPVOID v206; // rcx
  __int64 v207; // r9
  SIZE_T v208; // r10
  _DWORD *v209; // r9
  LPVOID v210; // rcx
  __int64 v211; // r9
  SIZE_T v212; // r10
  HANDLE v213; // rax
  int v214; // eax
  int v215; // ecx
  void *v216; // r9
  void *v217; // r10
  unsigned int v218; // eax
  void *v219; // r9
  void *v220; // r10
  _DWORD *v221; // rcx
  int v222; // r11d
  _DWORD *v223; // rcx
  int v224; // r11d
  int v225; // ecx
  int v226; // r11d
  void *v227; // r9
  SIZE_T v228; // r10
  SIZE_T v229; // r14
  unsigned int v230; // esi
  HANDLE v231; // rax
  unsigned int *v232; // rax
  unsigned int *v233; // rsi
  HANDLE v234; // rax
  _QWORD *v235; // rsi
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  _QWORD *v244; // rsi
  HANDLE v245; // rax
  HANDLE v246; // rax
  HANDLE v247; // rax
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  int v251; // r15d
  signed int v252; // eax
  FARPROC v253; // rax
  signed int v254; // eax
  int v255; // eax
  unsigned int *v256; // r9
  void *v257; // r10
  _DWORD *v258; // r11
  LPVOID v259; // rcx
  unsigned __int8 *v260; // rdx
  void *v261; // r8
  void *v262; // rax
  int v263; // eax
  int v264; // r14d
  _DWORD *v265; // r11
  void *v266; // r9
  void *v267; // r10
  void *v268; // r9
  _DWORD *v269; // r11
  void *v270; // r10
  void *v271; // r11
  void *v272; // r9
  void *v273; // r11
  void *v274; // r10
  void *v275; // r9
  _DWORD *v276; // r11
  void *v277; // r10
  void *v278; // r11
  void *v279; // r9
  void *v280; // r11
  void *v281; // r10
  HANDLE v282; // rax
  _QWORD *v283; // rdx
  _DWORD *v284; // r8
  void *v285; // rcx
  HANDLE v286; // rax
  void *v287; // rcx
  void *v288; // rax
  HANDLE v289; // rax
  void *v290; // rcx
  size_t v291; // rax
  unsigned int v292; // r14d
  HANDLE v293; // rax
  void *v294; // rcx
  SIZE_T v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  unsigned int *v300; // rcx
  unsigned int *v301; // r9
  _QWORD *v302; // rsi
  void *v303; // r14
  HANDLE v304; // rax
  void *v305; // r14
  HANDLE v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  HANDLE v309; // rax
  char v310; // r14
  void *v311; // rdx
  DirectUI *v312; // r11
  void *v313; // r10
  SIZE_T v314; // rax
  size_t v315; // r9
  int v316; // edx
  int v317; // r11d
  unsigned __int8 *v318; // rdi
  int v319; // ecx
  unsigned int v320; // ecx
  int v321; // r14d
  int v322; // ecx
  int v323; // ecx
  int v324; // r9d
  int v325; // ebx
  unsigned int v326; // r8d
  _BYTE *v327; // rax
  char v328; // r14
  unsigned int v329; // r14d
  int v330; // ecx
  int v331; // r10d
  _BYTE *v332; // rsi
  int v333; // ebx
  unsigned __int8 *v334; // r13
  int v335; // r15d
  size_t v336; // r11
  int v337; // r12d
  int v338; // r9d
  int v339; // r8d
  int v340; // eax
  int v341; // r9d
  int v342; // r14d
  unsigned int v343; // r8d
  int v344; // r14d
  int v345; // r14d
  unsigned int v346; // eax
  unsigned int v347; // r14d
  int v348; // r14d
  unsigned int v349; // eax
  unsigned int v350; // r14d
  int v351; // r14d
  unsigned int v352; // r14d
  int v353; // r14d
  unsigned int v354; // r14d
  int v355; // r14d
  unsigned int v356; // r14d
  int v357; // ecx
  int v358; // r14d
  int v359; // ecx
  unsigned int v360; // ecx
  int v361; // r14d
  int v362; // ecx
  int v363; // r14d
  int v364; // ecx
  int v365; // r14d
  int v366; // ecx
  size_t i; // rax
  int v368; // r14d
  void *v369; // r11
  void *v370; // r9
  void *v371; // r9
  void *v372; // r10
  char *v373; // r11
  void *v374; // r11
  void *v375; // r9
  void *v376; // r10
  void *v377; // r10
  void *v378; // r10
  void *v379; // r9
  void *v380; // r11
  void *v381; // rax
  SIZE_T v382; // r9
  void *v383; // r11
  SIZE_T v384; // r10
  size_t v385; // rcx
  int *v386; // rcx
  void *v387; // r10
  void *v388; // r11
  void *v389; // r9
  SIZE_T v390; // rdx
  unsigned int v391; // edx
  HANDLE v392; // rax
  void *v393; // rcx
  _DWORD *v394; // rsi
  __int64 v395; // r11
  int *v396; // rax
  void *v397; // rsi
  HANDLE v398; // rax
  LPVOID v399; // rsi
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  void *v403; // r15
  void *v404; // r12
  HANDLE v405; // rax
  _OWORD *v406; // rax
  HANDLE v407; // rax
  _QWORD *v408; // rax
  void *v409; // r13
  int v410; // eax
  int v411; // r10d
  int v412; // eax
  int v413; // r10d
  int v414; // eax
  int v415; // r10d
  unsigned int v416; // esi
  HANDLE v417; // rax
  void *v418; // rsi
  int v419; // r10d
  _DWORD *v420; // r11
  _DWORD *v421; // rax
  int v422; // r11d
  LPVOID v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  __int64 v427; // r11
  size_t *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  __int64 v433; // r11
  unsigned int *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r11d
  SIZE_T v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // r9d
  int v443; // r9d
  _DWORD *v444; // rax
  _DWORD *v445; // rcx
  int v446; // r10d
  int v447; // eax
  int v448; // r10d
  size_t v449; // r11
  _DWORD *v450; // rax
  int *v451; // r9
  unsigned __int64 v452; // r9
  unsigned int v453; // r11d
  unsigned int *v454; // r9
  unsigned int v455; // r10d
  int v456; // r9d
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  _DWORD *v460; // r10
  int v461; // r9d
  int *v462; // r10
  unsigned int v463; // r13d
  unsigned __int64 v464; // r10
  unsigned int v465; // r9d
  _DWORD *v466; // r10
  _QWORD *v467; // rax
  size_t v468; // rcx
  unsigned int v469; // ecx
  unsigned int v470; // r9d
  unsigned __int8 *v471; // r13
  int v472; // esi
  unsigned int v473; // r9d
  unsigned int v474; // ecx
  unsigned int v475; // esi
  HANDLE v476; // rax
  _DWORD *v477; // rax
  int v478; // eax
  SIZE_T v479; // r9
  void *v480; // rcx
  int v481; // eax
  SIZE_T v482; // r9
  HANDLE v483; // rax
  int v484; // esi
  SIZE_T v485; // rsi
  unsigned __int8 v486; // al
  SIZE_T v487; // rcx
  size_t v488; // rcx
  int v489; // r11d
  unsigned __int8 *v490; // r8
  unsigned int v491; // r10d
  unsigned int v492; // edx
  int v493; // ecx
  int v494; // r11d
  char v495; // bl
  int v496; // r9d
  _BYTE *v497; // rdi
  unsigned int v498; // r11d
  int v499; // esi
  unsigned int v500; // ecx
  unsigned int v501; // r9d
  char v502; // r8
  _BYTE *v503; // r15
  size_t v504; // rdi
  int v505; // r13d
  int v506; // r12d
  unsigned __int8 *v507; // rdx
  unsigned int v508; // esi
  int v509; // eax
  int v510; // r9d
  int v511; // r8d
  int v512; // r11d
  int v513; // edx
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  unsigned int v517; // r10d
  int v518; // r11d
  int v519; // r10d
  int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  unsigned int v524; // r11d
  unsigned int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  unsigned int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  unsigned int v545; // esi
  HANDLE v546; // rax
  int *v547; // rax
  int *v548; // rbx
  int v549; // esi
  HANDLE v550; // rax
  _QWORD *v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  int v556; // edx
  int v557; // esi
  int v558; // r10d
  int v559; // r10d
  HANDLE v560; // rax
  void *v561; // rax
  HANDLE v562; // rax
  _OWORD *v563; // rax
  HANDLE v564; // rax
  _QWORD *v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  unsigned int v570; // ebx
  HANDLE v571; // rax
  _DWORD *v572; // rax
  int v573; // eax
  const void **v574; // r9
  void *v575; // rcx
  LPVOID v576; // rcx
  int v577; // eax
  void *v578; // r10
  LPVOID v579; // rcx
  int v580; // eax
  void *v581; // r10
  HANDLE v582; // rax
  int v583; // eax
  int v584; // ecx
  void *v585; // r10
  unsigned int v586; // eax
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
  SIZE_T v611; // rcx
  int *v612; // rax
  unsigned int v613; // r9d
  int v614; // r11d
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  HANDLE v618; // rax
  HANDLE v619; // rax
  unsigned int v620; // ebx
  void *v621; // r10
  unsigned __int64 v622; // rcx
  unsigned int v623; // r11d
  int v624; // r10d
  unsigned __int64 v625; // rcx
  unsigned int v626; // r11d
  int v627; // r10d
  int v628; // ecx
  int v629; // r10d
  void *v630; // r9
  void *v631; // rsi
  unsigned int v632; // ebx
  HANDLE v633; // rax
  unsigned int *v634; // rax
  unsigned int *v635; // rbx
  signed int v636; // eax
  unsigned int v637; // edx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v640; // eax
  unsigned int *v641; // r9
  void *v642; // rbx
  unsigned __int8 *v643; // r11
  void *v644; // r10
  void *v645; // rcx
  LPVOID v646; // rax
  int v647; // eax
  int v648; // esi
  unsigned __int8 *v649; // r11
  void *v650; // r9
  void *v651; // r10
  int v652; // eax
  void *v653; // r8
  unsigned __int8 *v654; // r11
  int v655; // eax
  void *v656; // r9
  unsigned __int8 *v657; // r11
  void *v658; // r10
  int v659; // eax
  unsigned __int8 *v660; // r11
  int v661; // eax
  void *v662; // r9
  unsigned __int8 *v663; // r11
  void *v664; // r10
  int v665; // eax
  unsigned __int8 *v666; // r11
  int v667; // eax
  void *v668; // r9
  unsigned __int8 *v669; // r11
  void *v670; // r10
  int v671; // eax
  unsigned __int8 *v672; // r11
  int v673; // eax
  void *v674; // r9
  unsigned __int8 *v675; // r11
  void *v676; // r10
  int v677; // eax
  unsigned __int8 *v678; // r11
  int v679; // eax
  unsigned __int8 *v680; // r11
  HANDLE v681; // rax
  _DWORD *v682; // rdx
  void *v683; // r11
  void *v684; // rcx
  HANDLE v685; // rax
  void *v686; // rcx
  HANDLE v687; // rax
  void *v688; // rcx
  SIZE_T v689; // rax
  unsigned int v690; // esi
  HANDLE v691; // rax
  void *v692; // rcx
  _QWORD *v693; // rax
  HANDLE v694; // rax
  HANDLE v695; // rax
  HANDLE v696; // rax
  HANDLE v697; // rax
  unsigned int *v698; // rax
  unsigned int *v699; // r11
  _QWORD *v700; // rbx
  void *v701; // rsi
  HANDLE v702; // rax
  void *v703; // rsi
  HANDLE v704; // rax
  void *v705; // rsi
  HANDLE v706; // rax
  HANDLE v707; // rax
  char v708; // si
  _DWORD *v709; // r9
  SIZE_T v710; // r8
  unsigned __int8 v711; // dl
  void *v712; // r11
  int v713; // r9d
  int v714; // r14d
  unsigned __int8 *v715; // rdi
  int v716; // esi
  int v717; // ecx
  int v718; // r10d
  unsigned int v719; // esi
  unsigned int v720; // r10d
  int v721; // ecx
  unsigned int v722; // edx
  int v723; // ebx
  _BYTE *v724; // r8
  unsigned int v725; // eax
  char v726; // r11
  SIZE_T v727; // rcx
  int v728; // r13d
  _BYTE *v729; // r15
  int v730; // edx
  unsigned __int8 *v731; // r14
  int v732; // ebx
  SIZE_T v733; // r11
  unsigned int v734; // r12d
  int v735; // r10d
  int v736; // r9d
  int v737; // eax
  int v738; // r10d
  int v739; // esi
  int v740; // r9d
  unsigned int v741; // r8d
  int v742; // esi
  unsigned int v743; // r8d
  int v744; // esi
  int v745; // r8d
  unsigned int v746; // esi
  int v747; // r8d
  int v748; // esi
  int v749; // r8d
  unsigned int v750; // esi
  int v751; // r8d
  int v752; // esi
  unsigned int v753; // edx
  int v754; // esi
  int v755; // edx
  int v756; // esi
  int v757; // edx
  int v758; // esi
  int v759; // edx
  int v760; // esi
  int v761; // edx
  unsigned int v762; // esi
  int v763; // edx
  int v764; // ecx
  int v765; // eax
  int v766; // edx
  int v767; // ecx
  int v768; // esi
  int v769; // esi
  int v770; // edx
  int v771; // esi
  int v772; // edx
  int v773; // esi
  int v774; // edx
  unsigned __int64 v775; // rax
  void *v776; // r8
  void *v777; // r10
  void *v778; // rbx
  int v779; // eax
  void *v780; // rdi
  int v781; // esi
  void *v782; // r9
  void *v783; // r10
  int v784; // eax
  unsigned __int8 *v785; // r8
  void *v786; // r9
  void *v787; // r10
  int v788; // eax
  void *v789; // r9
  void *v790; // r10
  LPVOID v791; // rcx
  SIZE_T v792; // r10
  void *v793; // rdi
  void *v794; // rbx
  int *v795; // rcx
  int v796; // eax
  void *v797; // r9
  void *v798; // r11
  void *v799; // r10
  HANDLE v800; // rax
  SIZE_T v801; // rbx
  void *v802; // rdi
  int v803; // ebx
  const char *v805; // [rsp+30h] [rbp-D8h]
  void *v806; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v807; // [rsp+40h] [rbp-C8h]
  void *v808; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v809; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v810; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v811; // [rsp+60h] [rbp-A8h]
  SIZE_T v812; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v813; // [rsp+70h] [rbp-98h]
  SIZE_T v814; // [rsp+78h] [rbp-90h]
  LPVOID v815; // [rsp+80h] [rbp-88h]
  LPVOID v816; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T dwBytes; // [rsp+90h] [rbp-78h] BYREF
  size_t v818; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v819; // [rsp+A0h] [rbp-68h]
  SIZE_T v820; // [rsp+A8h] [rbp-60h]
  void *v821; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v822; // [rsp+B8h] [rbp-50h]
  LPVOID v823; // [rsp+C0h] [rbp-48h]
  unsigned int v824; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v825; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v826; // [rsp+D8h] [rbp-30h]
  LPVOID v827; // [rsp+E0h] [rbp-28h] BYREF
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  void *v829; // [rsp+F0h] [rbp-18h] BYREF
  size_t Size; // [rsp+F8h] [rbp-10h] BYREF
  void *Src; // [rsp+100h] [rbp-8h]
  void *v832; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v833; // [rsp+110h] [rbp+8h] BYREF
  SIZE_T v834; // [rsp+118h] [rbp+10h] BYREF
  void *v835; // [rsp+120h] [rbp+18h] BYREF
  size_t v836; // [rsp+128h] [rbp+20h] BYREF
  void *v837; // [rsp+130h] [rbp+28h]
  int v838; // [rsp+138h] [rbp+30h]
  SIZE_T v839; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v840; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v841; // [rsp+14Ch] [rbp+44h] BYREF
  int v842; // [rsp+150h] [rbp+48h]
  int v843; // [rsp+154h] [rbp+4Ch]
  SIZE_T v844; // [rsp+158h] [rbp+50h] BYREF
  LPVOID v845[2]; // [rsp+160h] [rbp+58h]
  unsigned int v846; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v847; // [rsp+174h] [rbp+6Ch] BYREF
  LPVOID v848[2]; // [rsp+178h] [rbp+70h]
  unsigned int v849; // [rsp+188h] [rbp+80h] BYREF
  int v850; // [rsp+18Ch] [rbp+84h]
  unsigned int v851; // [rsp+190h] [rbp+88h]
  unsigned int v852; // [rsp+194h] [rbp+8Ch] BYREF
  int *v853; // [rsp+198h] [rbp+90h] BYREF
  void *v854; // [rsp+1A0h] [rbp+98h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v857[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v858; // [rsp+1E0h] [rbp+D8h]
  unsigned int v859; // [rsp+1E4h] [rbp+DCh]
  int v860; // [rsp+1E8h] [rbp+E0h]
  _QWORD v861[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v862; // [rsp+200h] [rbp+F8h]
  int v863; // [rsp+204h] [rbp+FCh]
  int v864; // [rsp+208h] [rbp+100h]
  __int64 v865; // [rsp+228h] [rbp+120h]
  __int64 v866; // [rsp+240h] [rbp+138h]
  LPVOID lpMem; // [rsp+250h] [rbp+148h] BYREF
  unsigned __int8 *v868; // [rsp+258h] [rbp+150h]
  LPVOID v869; // [rsp+260h] [rbp+158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v0 = 1;
  v850 = 1;
  v1 = 0;
  v853 = 0LL;
  v842 = 0;
  v851 = 0;
  v832 = 0LL;
  LODWORD(v807) = 0;
  v854 = LocalAlloc(0x40u, 4uLL);
  v2 = v854;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( v2 )
  {
    v832 = v2;
    *(_OWORD *)v845 = 0LL;
    v4 = 0LL;
    Src = 0LL;
    v5 = 0LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v843 = -1;
    v838 = 56;
    if ( !v7 )
    {
      v3 = -1073741801;
      LODWORD(v806) = -1073741801;
      goto LABEL_436;
    }
    v4 = v7;
    *v7 = xmmword_180824B30[0];
    v7[1] = *((_OWORD *)&_ImageBase + 533684);
    v7[2] = *((_OWORD *)&_ImageBase + 533685);
    v7[3] = *((_OWORD *)&_ImageBase + 533686);
    v7[4] = *((_OWORD *)&_ImageBase + 533687);
    v7[5] = *((_OWORD *)&_ImageBase + 533688);
    v7[6] = *((_OWORD *)&_ImageBase + 533689);
    v7[7] = *((_OWORD *)&_ImageBase + 533690);
    v7[8] = xmmword_180824B30[8];
    v7[9] = xmmword_180824B30[9];
    v8 = GetProcessHeap();
    v9 = (unsigned __int8 *)HeapAlloc(v8, 8u, 8uLL);
    v10 = v9;
    if ( !v9 )
    {
      v3 = -1073741801;
LABEL_269:
      LODWORD(v806) = v3;
      goto LABEL_270;
    }
    *(_QWORD *)v9 = qword_180824B20;
    v834 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v806) = RtlUIntAdd(4u, 4, (unsigned int *)&v808);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
    {
      v5 = v10;
      goto LABEL_270;
    }
    v11 = RtlUIntAdd(0, (int)v808, (unsigned int *)&dwBytes);
    v3 = v11 | 0x10000000;
    v5 = v10;
    LODWORD(v806) = v11 | 0x10000000;
    if ( v11 < 0 )
      goto LABEL_270;
    LODWORD(v806) = RtlUIntAdd(v12, 160, (unsigned int *)&v808);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
      goto LABEL_270;
    v13 = RtlUIntAdd(dwBytes, (int)v808, (unsigned int *)&dwBytes);
    v3 = v15 | v13;
    LODWORD(v806) = v15 | v13;
    if ( (v15 | v13) < 0 )
      goto LABEL_270;
    LODWORD(v806) = RtlUIntAdd(v14, v14 + 4, (unsigned int *)&v808);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
      goto LABEL_270;
    v16 = RtlUIntAdd(dwBytes, (int)v808, (unsigned int *)&dwBytes);
    v3 = v18 | v16;
    LODWORD(v806) = v18 | v16;
    if ( (v18 | v16) < 0 )
      goto LABEL_270;
    LODWORD(v806) = RtlUIntAdd(v17, v17 + 4, (unsigned int *)&v808);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
      goto LABEL_270;
    v19 = RtlUIntAdd(dwBytes, (int)v808, (unsigned int *)&dwBytes);
    v3 = v19 | 0x10000000;
    LODWORD(v806) = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_270;
    if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v20, &pcchLength) < 0 )
    {
      v3 = -1073741762;
      goto LABEL_269;
    }
    LODWORD(v806) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&v808);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
      goto LABEL_270;
    v21 = RtlUIntAdd(dwBytes, (int)v808, (unsigned int *)&dwBytes);
    v3 = v21 | 0x10000000;
    LODWORD(v806) = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_270;
    LODWORD(v806) = RtlUIntAdd(v22, v22, (unsigned int *)&v808);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
      goto LABEL_270;
    v23 = RtlUIntAdd(dwBytes, (int)v808, (unsigned int *)&dwBytes);
    v3 = v25 | v23;
    LODWORD(v806) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_270;
    LODWORD(v806) = RtlUIntAdd(v24, v24, (unsigned int *)&v808);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
      goto LABEL_270;
    v26 = RtlUIntAdd(dwBytes, (int)v808, (unsigned int *)&dwBytes);
    v3 = v27 | v26;
    LODWORD(v806) = v27 | v26;
    if ( (v27 | v26) < 0 )
      goto LABEL_270;
    HIDWORD(Size) = dwBytes;
    v28 = dwBytes;
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      v3 = -1073741801;
      v1 = 0;
      LODWORD(v806) = -1073741801;
      goto LABEL_436;
    }
    Src = v30;
    LODWORD(Size) = 0;
    v821 = v10;
    v809 = (SIZE_T)v30;
    v31 = v854;
    v826 = v4;
    v820 = (SIZE_T)v854;
    LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v30, 4LL, (unsigned __int64 *)&v829);
    v3 = (int)v806;
    if ( (int)v806 < 0 )
      goto LABEL_520;
    if ( v34 + 2 > (_DWORD *)((char *)v34 + HIDWORD(Size)) )
    {
      v3 = -1073741789;
      LODWORD(v806) = -1073741789;
      v1 = v33;
      goto LABEL_436;
    }
    v35 = v829;
    *v34 = 4;
    *v35 = 0;
    v36 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v32 )
      goto LABEL_490;
    if ( Src )
    {
      v40 = (int *)Src;
      v818 = (size_t)Src;
      LODWORD(v810) = 0;
      if ( v36 )
      {
        do
        {
          v3 = RtlUIntAdd(4u, *v40, (unsigned int *)&v808);
          LODWORD(v806) = v3;
          if ( v3 < 0 )
            goto LABEL_138;
          v3 = RtlULongLongAdd(v41, (unsigned int)v808, &v818);
          LODWORD(v806) = v3;
          if ( v3 < 0 )
            goto LABEL_138;
          v40 = (int *)v818;
          LODWORD(v810) = v810 + 1;
        }
        while ( (unsigned int)v810 < v42 );
        v821 = v5;
        v826 = v4;
        v820 = (SIZE_T)v31;
      }
      LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (unsigned __int64 *)&v829);
      v3 = (int)v806;
      if ( (int)v806 >= 0 )
      {
        if ( (char *)v44 + v43 + 4 > (char *)Src + HIDWORD(Size) )
          goto LABEL_507;
        *v44 = v43;
        memcpy_0(v829, v4, v43);
        v38 = 0LL;
        v39 = Size;
        goto LABEL_34;
      }
      v38 = 0LL;
    }
    else
    {
      LODWORD(v806) = RtlUIntAdd(4u, v32, (unsigned int *)&v808);
      v3 = (int)v806;
      if ( (int)v806 < 0 )
        goto LABEL_520;
      v37 = RtlUIntAdd(HIDWORD(Size), (int)v808, (unsigned int *)&Size + 1);
      v39 = Size;
      v3 = v37;
      LODWORD(v806) = v37;
      if ( v37 >= 0 )
      {
LABEL_34:
        LODWORD(Size) = ++v39;
        goto LABEL_45;
      }
    }
    if ( v3 < 0 )
      goto LABEL_520;
LABEL_45:
    if ( v5 )
    {
      if ( Src == v38 )
      {
        v45 = 0LL;
        LODWORD(v806) = RtlUIntAdd(4u, 8, (unsigned int *)&v808);
        v3 = (int)v806;
        if ( (int)v806 < 0 )
        {
LABEL_270:
          v1 = 0;
          goto LABEL_436;
        }
        v46 = RtlUIntAdd(HIDWORD(Size), (int)v808, (unsigned int *)&Size + 1);
        v47 = Size;
        v3 = v46;
        LODWORD(v806) = v46;
        if ( v46 >= 0 )
        {
LABEL_49:
          LODWORD(Size) = ++v47;
          goto LABEL_60;
        }
      }
      else
      {
        v48 = (int *)Src;
        v818 = (size_t)Src;
        LODWORD(v810) = (_DWORD)v38;
        if ( v39 )
        {
          do
          {
            v3 = RtlUIntAdd(4u, *v48, (unsigned int *)&v808);
            LODWORD(v806) = v3;
            if ( v3 < 0 )
              goto LABEL_138;
            v3 = RtlULongLongAdd(v49, (unsigned int)v808, &v818);
            LODWORD(v806) = v3;
            if ( v3 < 0 )
              goto LABEL_138;
            v48 = (int *)v818;
            LODWORD(v810) = v810 + 1;
          }
          while ( (unsigned int)v810 < v50 );
          v821 = v5;
          v826 = v4;
          v820 = (SIZE_T)v31;
        }
        LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v829);
        v3 = (int)v806;
        if ( (int)v806 >= 0 )
        {
          if ( v51 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_507;
          *v51 = 8;
          v45 = 0LL;
          memcpy_0(v829, v5, 8uLL);
          v47 = Size;
          goto LABEL_49;
        }
        v45 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_520;
LABEL_60:
      if ( Src )
      {
        v55 = (int *)Src;
        v818 = (size_t)Src;
        LODWORD(v810) = 0;
        if ( v47 )
        {
          do
          {
            v3 = RtlUIntAdd(4u, *v55, (unsigned int *)&v808);
            LODWORD(v806) = v3;
            if ( v3 < 0 )
              goto LABEL_138;
            v3 = RtlULongLongAdd(v56, (unsigned int)v808, &v818);
            LODWORD(v806) = v3;
            if ( v3 < 0 )
              goto LABEL_138;
            v55 = (int *)v818;
            LODWORD(v810) = v810 + 1;
          }
          while ( (unsigned int)v810 < v57 );
          v821 = v5;
          v45 = 0LL;
          v826 = v4;
          v820 = (SIZE_T)v31;
        }
        LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v829);
        v3 = (int)v806;
        if ( (int)v806 >= 0 )
        {
          if ( v58 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_507;
          v59 = v829;
          v60 = v834;
          *v58 = 8;
          *v59 = v60;
          v54 = Size;
          goto LABEL_63;
        }
      }
      else
      {
        LODWORD(v806) = RtlUIntAdd(4u, 8, (unsigned int *)&v808);
        v3 = (int)v806;
        if ( (int)v806 < 0 )
          goto LABEL_520;
        v52 = RtlUIntAdd(HIDWORD(Size), (int)v808, (unsigned int *)&Size + 1);
        v54 = Size;
        v3 = v52;
        LODWORD(v806) = v52;
        if ( v52 >= 0 )
        {
LABEL_63:
          LODWORD(Size) = v54 + 1;
          goto LABEL_73;
        }
      }
      if ( v3 < 0 )
        goto LABEL_520;
LABEL_73:
      if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v53, &v818) < 0 )
      {
        v3 = -1073741762;
LABEL_519:
        LODWORD(v806) = v3;
        goto LABEL_520;
      }
      LODWORD(v806) = RtlULongLongAdd(v818, 1LL, &v818);
      v3 = (int)v806;
      if ( (int)v806 >= 0 )
      {
        if ( 2 * (_DWORD)v818 )
        {
          if ( !Src )
          {
            LODWORD(v806) = RtlUIntAdd(4u, 2 * (int)v818, (unsigned int *)&v808);
            v3 = (int)v806;
            if ( (int)v806 >= 0 )
            {
              v62 = RtlUIntAdd(HIDWORD(Size), (int)v808, (unsigned int *)&Size + 1);
              v61 = Size;
              v3 = v62;
              LODWORD(v806) = v62;
              if ( v62 >= 0 )
              {
                v61 = Size + 1;
                LODWORD(v806) = 0;
                LODWORD(Size) = Size + 1;
                v3 = 0;
              }
            }
            goto LABEL_92;
          }
          v63 = (int *)Src;
          v818 = (size_t)Src;
          if ( v61 )
          {
            while ( 1 )
            {
              LODWORD(v806) = RtlUIntAdd(4u, *v63, (unsigned int *)&v808);
              v3 = (int)v806;
              if ( (int)v806 < 0 )
                break;
              LODWORD(v806) = RtlULongLongAdd(v64, (unsigned int)v808, &v818);
              v3 = (int)v806;
              if ( (int)v806 < 0 )
                break;
              v63 = (int *)v818;
              LODWORD(v45) = (_DWORD)v45 + 1;
              if ( (unsigned int)v45 >= v61 )
                goto LABEL_85;
            }
            v45 = 0LL;
            goto LABEL_92;
          }
LABEL_85:
          v45 = 0LL;
          LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v63, 4LL, (unsigned __int64 *)&v829);
          v3 = (int)v806;
          if ( (int)v806 < 0 )
            goto LABEL_92;
          if ( (char *)v65 + v66 + 4 <= (char *)Src + HIDWORD(Size) )
          {
            v67 = v829;
            *v65 = v66;
            memcpy_0(v67, L"FileExplorer_Recommendations_Available", (unsigned int)v66);
            v61 = Size + 1;
            LODWORD(Size) = Size + 1;
            goto LABEL_92;
          }
          v3 = -1073741789;
        }
        else
        {
          v3 = -1073741811;
        }
        LODWORD(v806) = v3;
      }
LABEL_92:
      if ( v3 < 0 )
        goto LABEL_520;
      if ( Src )
      {
        v71 = (int *)Src;
        v818 = (size_t)Src;
        LODWORD(v810) = 0;
        if ( v61 )
        {
          do
          {
            v3 = RtlUIntAdd(4u, *v71, (unsigned int *)&v808);
            LODWORD(v806) = v3;
            if ( v3 < 0 )
              goto LABEL_138;
            v3 = RtlULongLongAdd(v72, (unsigned int)v808, &v818);
            LODWORD(v806) = v3;
            if ( v3 < 0 )
              goto LABEL_138;
            v71 = (int *)v818;
            LODWORD(v810) = v810 + 1;
          }
          while ( (unsigned int)v810 < v73 );
          v821 = v5;
          v45 = 0LL;
          v826 = v4;
          v820 = (SIZE_T)v31;
        }
        LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v71, 4LL, (unsigned __int64 *)&v829);
        v3 = (int)v806;
        if ( (int)v806 >= 0 )
        {
          if ( v74 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_507;
          v75 = v829;
          *v74 = v69;
          *v75 = 0;
          v70 = Size;
          goto LABEL_96;
        }
      }
      else
      {
        LODWORD(v806) = RtlUIntAdd(4u, 4, (unsigned int *)&v808);
        v3 = (int)v806;
        if ( (int)v806 < 0 )
          goto LABEL_520;
        v68 = RtlUIntAdd(HIDWORD(Size), (int)v808, (unsigned int *)&Size + 1);
        v70 = Size;
        v3 = v68;
        LODWORD(v806) = v68;
        if ( v68 >= 0 )
        {
LABEL_96:
          LODWORD(Size) = ++v70;
LABEL_106:
          if ( !Src )
          {
            LODWORD(v806) = RtlUIntAdd(v69, v69, (unsigned int *)&v808);
            v3 = (int)v806;
            if ( (int)v806 < 0 )
              goto LABEL_520;
            LODWORD(v806) = RtlUIntAdd(HIDWORD(Size), (int)v808, (unsigned int *)&Size + 1);
            v3 = (int)v806;
            if ( (int)v806 >= 0 )
              goto LABEL_109;
LABEL_118:
            if ( v3 < 0 )
              goto LABEL_520;
            goto LABEL_119;
          }
          v77 = (int *)Src;
          v818 = (size_t)Src;
          LODWORD(v810) = 0;
          if ( v70 )
          {
            do
            {
              v3 = RtlUIntAdd(4u, *v77, (unsigned int *)&v808);
              LODWORD(v806) = v3;
              if ( v3 < 0 )
                goto LABEL_138;
              v3 = RtlULongLongAdd(v78, (unsigned int)v808, &v818);
              LODWORD(v806) = v3;
              if ( v3 < 0 )
                goto LABEL_138;
              v77 = (int *)v818;
              LODWORD(v810) = v810 + 1;
            }
            while ( (unsigned int)v810 < v79 );
            v45 = 0LL;
            v821 = v5;
            v826 = v4;
            v820 = (SIZE_T)v31;
            v69 = 4LL;
          }
          LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v77, v69, (unsigned __int64 *)&v829);
          v3 = (int)v806;
          if ( (int)v806 < 0 )
            goto LABEL_118;
          if ( v80 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
          {
            v81 = v829;
            *v80 = v76;
            *v81 = v76;
LABEL_109:
            LODWORD(Size) = Size + 1;
LABEL_119:
            LODWORD(v806) = RtlUIntAdd(v76, v76, (unsigned int *)&v808);
            v3 = (int)v806;
            if ( (int)v806 < 0 )
              goto LABEL_520;
            LODWORD(v812) = (_DWORD)v808;
            LODWORD(v806) = RtlUIntAdd(v82, 8, (unsigned int *)&v808);
            v3 = (int)v806;
            if ( (int)v806 < 0 )
              goto LABEL_520;
            LODWORD(v806) = RtlUIntAdd(v83, (int)v808, (unsigned int *)&v812);
            v3 = (int)v806;
            if ( (int)v806 >= 0 )
            {
              LODWORD(v806) = RtlUIntAdd(v84, v84, (unsigned int *)&v808);
              v3 = (int)v806;
              if ( (int)v806 < 0 )
                goto LABEL_520;
              LODWORD(v806) = RtlUIntAdd(v812, (int)v808, (unsigned int *)&v812);
              v3 = (int)v806;
              if ( (int)v806 >= 0 )
              {
                LODWORD(v806) = RtlUIntAdd(v85, v85, (unsigned int *)&v808);
                v3 = (int)v806;
                if ( (int)v806 < 0 )
                  goto LABEL_520;
                LODWORD(v806) = RtlUIntAdd(v812, (int)v808, (unsigned int *)&v812);
                v3 = (int)v806;
                if ( (int)v806 >= 0 )
                {
                  LODWORD(v806) = RtlUIntAdd(v86, v86, (unsigned int *)&v808);
                  v3 = (int)v806;
                  if ( (int)v806 < 0 )
                    goto LABEL_520;
                  LODWORD(v806) = RtlUIntAdd(v812, (int)v808, (unsigned int *)&v812);
                  v3 = (int)v806;
                  if ( (int)v806 >= 0 )
                  {
                    LODWORD(v806) = RtlUIntAdd(v87, v87, (unsigned int *)&v808);
                    v3 = (int)v806;
                    if ( (int)v806 < 0 )
                      goto LABEL_520;
                    LODWORD(v806) = RtlUIntAdd(v812, (int)v808, (unsigned int *)&v812);
                    v3 = (int)v806;
                    if ( (int)v806 >= 0 )
                    {
                      v88 = v812;
                      goto LABEL_133;
                    }
                  }
                }
              }
            }
            if ( v3 >= 0 )
            {
              v88 = (int)v808;
LABEL_133:
              LODWORD(dwBytes) = v88;
              LODWORD(v814) = 0;
              v816 = 0LL;
              v811 = 0LL;
              v824 = 0;
              v813 = 0LL;
              LODWORD(v812) = 0;
              v822 = 0LL;
              v869 = 0LL;
              v815 = 0LL;
              pcchLength = __rdtsc();
              v840 = 8;
              v91 = RtlUIntAdd(8u, SHIDWORD(Size), &v840);
              if ( v91 >= 0 )
              {
                v92 = (v840 + 7) & 0xFFFFFFF8;
                if ( v92 < v840 )
                {
                  v3 = -805306219;
                  v1 = 0;
                  LODWORD(v806) = -805306219;
                  goto LABEL_436;
                }
                v840 = (v840 + 7) & 0xFFFFFFF8;
                LODWORD(v810) = v89;
                v93 = v92;
                v94 = GetProcessHeap();
                v45 = HeapAlloc(v94, 8u, v93);
                if ( !v45 )
                {
                  v3 = -805306345;
                  LODWORD(v806) = -805306345;
LABEL_138:
                  v1 = 0;
LABEL_436:
                  Size = 0LL;
                  v397 = Src;
                  if ( Src )
                  {
                    v398 = GetProcessHeap();
                    HeapFree(v398, 0, v397);
                    Src = 0LL;
                  }
                  v845[0] = 0LL;
                  v399 = v845[1];
                  if ( v845[1] )
                  {
                    v400 = GetProcessHeap();
                    HeapFree(v400, 0, v399);
                    v399 = 0LL;
                    v845[1] = 0LL;
                  }
                  if ( v4 )
                  {
                    v401 = GetProcessHeap();
                    HeapFree(v401, 0, v4);
                  }
                  if ( v5 )
                  {
                    v402 = GetProcessHeap();
                    HeapFree(v402, 0, v5);
                  }
                  if ( v3 < 0 )
                  {
                    v0 = v850;
                    goto LABEL_866;
                  }
                  if ( !v1 )
                  {
LABEL_685:
                    v620 = v851;
                    v0 = v850;
                    v853 = (int *)v854;
                    v832 = v399;
                    goto LABEL_867;
                  }
                  v837 = v399;
                  *(_OWORD *)v848 = 0LL;
                  v403 = v399;
                  v404 = v399;
                  v405 = GetProcessHeap();
                  v406 = HeapAlloc(v405, 8u, 0xA0uLL);
                  if ( !v406 )
                    goto LABEL_677;
                  v403 = v406;
                  *v406 = xmmword_180824B30[0];
                  v406[1] = xmmword_180824B30[1];
                  v406[2] = xmmword_180824B30[2];
                  v406[3] = xmmword_180824B30[3];
                  v406[4] = xmmword_180824B30[4];
                  v406[5] = xmmword_180824B30[5];
                  v406[6] = xmmword_180824B30[6];
                  v406[7] = xmmword_180824B30[7];
                  v406[8] = xmmword_180824B30[8];
                  v406[9] = xmmword_180824B30[9];
                  v407 = GetProcessHeap();
                  v408 = HeapAlloc(v407, 8u, 8uLL);
                  v409 = v408;
                  if ( !v408 )
                    goto LABEL_677;
                  *v408 = qword_180824B20;
                  pcchLength = __rdtsc();
                  LODWORD(v812) = (_DWORD)v399;
                  v404 = v409;
                  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v808) < 0 )
                    goto LABEL_677;
                  if ( (int)RtlUIntAdd(0, (int)v808, (unsigned int *)&v812) < 0 )
                    goto LABEL_677;
                  if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v808) < 0 )
                    goto LABEL_677;
                  v410 = RtlUIntAdd(v812, (int)v808, (unsigned int *)&v812);
                  if ( (v411 | v410) < 0 )
                    goto LABEL_677;
                  if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v808) < 0 )
                    goto LABEL_677;
                  v412 = RtlUIntAdd(v812, (int)v808, (unsigned int *)&v812);
                  if ( (v413 | v412) < 0 )
                    goto LABEL_677;
                  if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v808) < 0 )
                    goto LABEL_677;
                  v414 = RtlUIntAdd(v812, (int)v808, (unsigned int *)&v812);
                  if ( (v415 | v414) < 0 )
                    goto LABEL_677;
                  HIDWORD(v836) = v812;
                  v416 = v812;
                  v417 = GetProcessHeap();
                  v418 = HeapAlloc(v417, 8u, v416);
                  if ( !v418 )
                    goto LABEL_677;
                  v837 = v418;
                  LODWORD(v836) = 0;
                  v818 = (size_t)v418;
                  v821 = v409;
                  v820 = (SIZE_T)v403;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v418, 4LL, (unsigned __int64 *)&v835) < 0
                    || v420 + 2 > (_DWORD *)((char *)v420 + HIDWORD(v836)) )
                  {
                    goto LABEL_677;
                  }
                  v421 = v835;
                  *v420 = 4;
                  *v421 = 4;
                  v422 = v836 + 1;
                  LODWORD(v836) = v836 + 1;
                  if ( v837 )
                  {
                    v451 = (int *)v837;
                    v825 = v837;
                    LODWORD(v808) = 0;
                    if ( v422 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v451, &v824) >= 0
                           && (int)RtlULongLongAdd(v452, v824, (unsigned __int64 *)&v825) >= 0 )
                      {
                        v451 = (int *)v825;
                        LODWORD(v808) = (_DWORD)v808 + 1;
                        v821 = v409;
                        v820 = (SIZE_T)v403;
                        if ( (unsigned int)v808 >= v453 )
                          goto LABEL_532;
                      }
                      goto LABEL_677;
                    }
LABEL_532:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v451, 4LL, (unsigned __int64 *)&v835) < 0
                      || (char *)v454 + v455 + 4 > (char *)v837 + HIDWORD(v836) )
                    {
                      goto LABEL_677;
                    }
                    *v454 = v455;
                    memcpy_0(v835, v403, v455);
                  }
                  else if ( (int)RtlUIntAdd(4u, v419, (unsigned int *)&v808) < 0
                         || (int)RtlUIntAdd(HIDWORD(v836), (int)v808, (unsigned int *)&v836 + 1) < 0 )
                  {
                    goto LABEL_677;
                  }
                  v456 = v836 + 1;
                  LODWORD(v836) = v836 + 1;
                  if ( !v409 )
                    goto LABEL_677;
                  if ( v837 )
                  {
                    v457 = (int *)v837;
                    v825 = v837;
                    LODWORD(v808) = 0;
                    if ( v456 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v457, &v824) >= 0
                           && (int)RtlULongLongAdd(v458, v824, (unsigned __int64 *)&v825) >= 0 )
                      {
                        v457 = (int *)v825;
                        LODWORD(v808) = (_DWORD)v808 + 1;
                        v821 = v409;
                        v820 = (SIZE_T)v403;
                        if ( (unsigned int)v808 >= v459 )
                          goto LABEL_544;
                      }
                      goto LABEL_677;
                    }
LABEL_544:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v457, 4LL, (unsigned __int64 *)&v835) < 0
                      || v460 + 3 > (_DWORD *)((char *)v837 + HIDWORD(v836)) )
                    {
                      goto LABEL_677;
                    }
                    *v460 = 8;
                    memcpy_0(v835, v409, 8uLL);
                  }
                  else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v808) < 0
                         || (int)RtlUIntAdd(HIDWORD(v836), (int)v808, (unsigned int *)&v836 + 1) < 0 )
                  {
                    goto LABEL_677;
                  }
                  v461 = v836 + 1;
                  LODWORD(v836) = v836 + 1;
                  if ( v837 )
                  {
                    v462 = (int *)v837;
                    v463 = 0;
                    v825 = v837;
                    if ( v461 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v462, (unsigned int *)&v808) >= 0
                           && (int)RtlULongLongAdd(v464, (unsigned int)v808, (unsigned __int64 *)&v825) >= 0 )
                      {
                        v462 = (int *)v825;
                        ++v463;
                        v821 = v404;
                        v820 = (SIZE_T)v403;
                        if ( v463 >= v465 )
                          goto LABEL_555;
                      }
                      goto LABEL_677;
                    }
LABEL_555:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v462, 4LL, (unsigned __int64 *)&v835) < 0
                      || v466 + 3 > (_DWORD *)((char *)v837 + HIDWORD(v836)) )
                    {
                      goto LABEL_677;
                    }
                    v467 = v835;
                    v468 = pcchLength;
                    *v466 = 8;
                    *v467 = v468;
                  }
                  else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v808) < 0
                         || (int)RtlUIntAdd(HIDWORD(v836), (int)v808, (unsigned int *)&v836 + 1) < 0 )
                  {
                    goto LABEL_677;
                  }
                  LODWORD(v836) = v836 + 1;
                  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v808) < 0
                    || (int)RtlUIntAdd(v469, v469 + 4, (unsigned int *)&v810) < 0
                    || (int)RtlUIntAdd(v470, v810, (unsigned int *)&v808) < 0 )
                  {
                    goto LABEL_677;
                  }
                  v471 = 0LL;
                  LODWORD(v816) = (_DWORD)v808;
                  v868 = 0LL;
                  v811 = 0LL;
                  v815 = 0LL;
                  v824 = 0;
                  v813 = 0LL;
                  LODWORD(v807) = 0;
                  v822 = 0LL;
                  v823 = 0LL;
                  v839 = __rdtsc();
                  v841 = 8;
                  v472 = RtlUIntAdd(8u, SHIDWORD(v836), &v841);
                  if ( v472 >= 0 )
                  {
                    v474 = (v841 + 7) & 0xFFFFFFF8;
                    if ( v474 < v841 )
                      goto LABEL_677;
                    v841 = (v841 + 7) & 0xFFFFFFF8;
                    v475 = v474;
                    v476 = GetProcessHeap();
                    v477 = HeapAlloc(v476, 8u, v475);
                    v844 = (SIZE_T)v477;
                    if ( !v477 )
                      goto LABEL_677;
                    v832 = v477;
                    *v477 = v836;
                    v478 = RtlULongLongAdd((unsigned __int64)v477, 4LL, (unsigned __int64 *)&v832);
                    v833 = v479;
                    v472 = v478;
                    v821 = v404;
                    v820 = (SIZE_T)v403;
                    if ( v478 < 0
                      || (v480 = v832,
                          *(_DWORD *)v832 = HIDWORD(v836),
                          v481 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v832),
                          v833 = v482,
                          v472 = v481,
                          v821 = v404,
                          v820 = (SIZE_T)v403,
                          v481 < 0) )
                    {
                      v483 = GetProcessHeap();
                      HeapFree(v483, 0, (LPVOID)v833);
                      v473 = 0;
                    }
                    else
                    {
                      *(_QWORD *)(v841 + v482 - 8) = v839;
                      memcpy_0(v832, v837, HIDWORD(v836));
                      v471 = (unsigned __int8 *)v844;
                      v473 = v841;
                      v868 = (unsigned __int8 *)v844;
                      v821 = v404;
                      v820 = (SIZE_T)v403;
                    }
                  }
                  v484 = v472 | 0x10000000;
                  if ( v484 < 0 )
                    goto LABEL_638;
                  lpMem = 0LL;
                  if ( v471 )
                  {
                    v485 = v473;
                    v834 = v473;
                    if ( !v473 || (v839 = v473 + 8LL, (v825 = DirectUI::HAlloc((DirectUI *)v839)) == 0LL) )
                    {
                      v484 = -805306367;
LABEL_639:
                      v587 = GetProcessHeap();
                      HeapFree(v587, 0, v471);
LABEL_640:
                      v588 = v811;
                      if ( v811 )
                      {
                        v589 = (void *)*((_QWORD *)v811 + 1);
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
                      v596 = v815;
                      if ( v815 )
                      {
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, v596);
                      }
                      v598 = v813;
                      if ( v813 )
                      {
                        v599 = GetProcessHeap();
                        HeapFree(v599, 0, v598);
                      }
                      v600 = v822;
                      if ( v822 )
                      {
                        v601 = (void *)*((_QWORD *)v822 + 1);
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
                      v608 = v823;
                      if ( v823 )
                      {
                        v609 = GetProcessHeap();
                        HeapFree(v609, 0, v608);
                      }
                      if ( v484 >= 0 )
                      {
                        if ( LODWORD(v848[0]) )
                        {
                          v610 = v848[1];
                          if ( v848[1] )
                          {
                            v834 = (SIZE_T)v848[1];
                            if ( (int)RtlULongLongAdd((unsigned __int64)v848[1], 4LL, &v834) >= 0 )
                            {
                              v612 = (int *)v834;
                              if ( !*v610 )
                                v612 = 0LL;
                              if ( *v610 == 4 && *v612 >= 0 && v610 && LODWORD(v848[0]) > 1 )
                              {
                                v809 = (SIZE_T)v610;
                                while ( (int)RtlULongLongAdd(v611, 4LL, &v809) >= 0
                                     && (int)RtlULongLongAdd(v809, v613, &v809) >= 0 )
                                {
                                  v611 = v809;
                                  if ( v614 != -1 )
                                  {
                                    RtlULongLongAdd(v809, 4LL, &v809);
                                    goto LABEL_677;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LABEL_677;
                    }
                    v486 = 0;
                    v487 = 0LL;
                    v819 = 0;
                    if ( v485 )
                    {
                      do
                        v486 ^= v471[v487++];
                      while ( v487 < v485 );
                      v819 = v486;
                    }
                    v488 = (size_t)v825;
                    v832 = v825;
                    v869 = (LPVOID)0xC81ECB17B1B54A58LL;
                    v489 = -1;
                    LODWORD(v810) = 0;
                    LODWORD(v814) = 0;
                    v490 = v471;
                    v491 = 0;
                    v492 = v485 & 7;
                    if ( (v485 & 7) != 0 )
                    {
                      v493 = 0;
                      v494 = 0;
                      LODWORD(v808) = 0;
                      v495 = 56;
                      do
                      {
                        v496 = *v490++;
                        if ( (unsigned int)v493 >= 4 )
                          v494 |= v496 << v495;
                        else
                          v491 |= v496 << (v495 - 32);
                        v495 -= 8;
                        v493 = (_DWORD)v808 + 1;
                        LODWORD(v810) = v494;
                        LODWORD(v814) = v491;
                        LODWORD(v808) = v493;
                      }
                      while ( v493 < (int)v492 );
                      v497 = v832;
                      v491 ^= 0xB17A307A;
                      v498 = v494 ^ 0x42F6B18D;
                      v833 = (SIZE_T)v490;
                      v821 = v404;
                      v499 = 0;
                      v820 = (SIZE_T)v403;
                      v500 = v491;
                      v868 = v471;
                      v501 = v498;
                      do
                      {
                        pcchLength = (size_t)(v497 + 1);
                        if ( v499 >= 4 )
                        {
                          v501 = __ROL4__(v501, 8);
                          v502 = v501;
                        }
                        else
                        {
                          v500 = __ROL4__(v500, 8);
                          v502 = v500;
                        }
                        *v497 = v502;
                        ++v499;
                        v497 = (_BYTE *)pcchLength;
                      }
                      while ( v499 < (int)v492 );
                      v485 = v834;
                      v488 = pcchLength;
                      v490 = (unsigned __int8 *)v833;
                      v832 = (void *)pcchLength;
                      if ( v492 <= 4 )
                      {
                        v489 = 0;
                        if ( v492 >= 4 )
                          goto LABEL_591;
                        v491 = v491 >> (8 * (4 - v492)) << (8 * (4 - v492));
                      }
                      else
                      {
                        v489 = v498 >> (8 * (8 - v492)) << (8 * (8 - v492));
                      }
                      v488 = (size_t)v832;
                    }
LABEL_591:
                    pcchLength = v485 >> 3;
                    if ( v485 >> 3 )
                    {
                      v503 = (_BYTE *)(v488 + 7);
                      v504 = pcchLength;
                      v505 = v814;
                      v506 = WORD2(v869);
                      LODWORD(v812) = 19032;
                      LODWORD(v826) = WORD1(v869);
                      LODWORD(v808) = HIDWORD(v869) ^ 0xB1B54A58;
                      v507 = v490 + 2;
                      v508 = HIDWORD(v869) ^ 0xB1B54A58;
                      LODWORD(dwBytes) = HIWORD(v869);
                      v509 = v810;
                      do
                      {
                        v510 = v507[1] | ((*v507 | ((*(v507 - 1) | (*(v507 - 2) << 8)) << 8)) << 8);
                        v511 = v507[5] | ((v507[4] | ((v507[3] | (v507[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v507 + 8);
                        v512 = v511 ^ v489;
                        v513 = v491 ^ v510 ^ (v512 - 19032);
                        v514 = (__ROR4__(v513 ^ HIDWORD(v869), 7) + WORD1(v869) * __ROR4__(v513, 15)) ^ v512;
                        v515 = (v506 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513 ^ HIDWORD(v869);
                        v516 = (__ROL4__(v515, 5) + HIWORD(v869) * __ROL4__(v506 ^ v515, 4)) ^ v514;
                        v517 = (HIDWORD(v869) - (v516 ^ 0xB1B54A58)) ^ v515;
                        v518 = (WORD1(v869) * (v517 - 19032) - (v517 >> 6)) ^ v516;
                        v519 = (19032 * (v506 ^ __ROR4__(v518, 15))) ^ v517;
                        v520 = (v506 * (HIWORD(v869) + __ROR4__(~v519, 3))) ^ v518;
                        v521 = (v520 - HIDWORD(v869) - 19032) ^ v519;
                        v522 = ((_DWORD)v826 * (dwBytes ^ v521)) ^ __ROR4__(v521, 10) ^ v520;
                        v523 = __ROR4__(v522, 3) ^ (v506 * __ROL4__(v522 ^ 0x4A58, 6)) ^ v521;
                        v524 = (19032 * (__ROR4__(v523, 15) - HIWORD(v869))) ^ v522;
                        v525 = (v524 >> 15) ^ (19032 * __ROL4__(v524 - v506, 3)) ^ (v524 >> 1) ^ (19032
                                                                                                * (HIWORD(v869) ^ v524)) ^ v523;
                        v526 = (WORD1(v869) * (v525 - v506) - (v525 >> 13)) ^ v524;
                        v527 = __ROR4__(v526, 11) ^ (v506 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
                        v528 = (v527 + 1313519016 - HIWORD(v869)) ^ v526;
                        v529 = (19032 * (v528 ^ WORD1(v869)) - __ROR4__(v528, 7)) ^ v527;
                        v530 = (WORD1(v869) * __ROL4__(v529 ^ HIWORD(v869), 4) - __ROR4__(v529, 16)) ^ v528;
                        v531 = (__ROR4__(v530, 4) + v506 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
                        v532 = __ROR4__(v531, 9) ^ (HIWORD(v869) * __ROR4__(v531 + 1313519016, 4)) ^ v530;
                        v533 = (19032 * __ROL4__(v532 ^ HIDWORD(v869), 8) - __ROL4__(v532, 2)) ^ v531;
                        v534 = (WORD1(v869) * __ROR4__(HIDWORD(v869) - v533, 11) - __ROR4__(v533, 12)) ^ v532;
                        v535 = (v534 >> 8) ^ (v506 * (v534 ^ WORD1(v869))) ^ v533;
                        v507 = (unsigned __int8 *)pcchLength;
                        v536 = v535 ^ v508 ^ v534;
                        v537 = v505 ^ v535;
                        *(v503 - 4) = v537;
                        v538 = v509 ^ v536;
                        *v503 = v538;
                        v505 = v510;
                        v539 = __ROR4__(v537, 8);
                        v509 = v511;
                        *(v503 - 5) = v539;
                        v503 += 8;
                        v540 = __ROR4__(v538, 8);
                        *(v503 - 9) = v540;
                        v541 = __ROR4__(v539, 8);
                        *(v503 - 14) = v541;
                        v542 = __ROR4__(v540, 8);
                        *(v503 - 10) = v542;
                        v543 = __ROR4__(v541, 8);
                        v544 = __ROR4__(v542, 8);
                        *(v503 - 15) = v543;
                        *(v503 - 11) = v544;
                        v489 = __ROR4__(v544, 8);
                        v491 = __ROR4__(v543, 8);
                        --v504;
                      }
                      while ( v504 );
                      v486 = v819;
                      v3 = (int)v806;
                      v403 = (void *)v820;
                      v404 = v821;
                      v471 = v868;
                      v485 = v834;
                    }
                    *(_QWORD *)((char *)v825 + v485) = v486;
                    v545 = v839;
                    v866 = 160LL;
                    v546 = GetProcessHeap();
                    v547 = (int *)HeapAlloc(v546, 8u, 0x30uLL);
                    v548 = v547;
                    if ( v547 )
                    {
                      *v547 = v545;
                      v560 = GetProcessHeap();
                      v561 = HeapAlloc(v560, 8u, v545);
                      if ( v561 )
                      {
                        *((_QWORD *)v548 + 1) = v561;
                        memcpy_0(v561, v825, v545);
                        v548[4] = 160;
                        v562 = GetProcessHeap();
                        v563 = HeapAlloc(v562, 8u, 0xA0uLL);
                        if ( v563 )
                        {
                          *((_QWORD *)v548 + 3) = v563;
                          *v563 = xmmword_180824A80[0];
                          v563[1] = xmmword_180824A80[1];
                          v563[2] = xmmword_180824A80[2];
                          v563[3] = xmmword_180824A80[3];
                          v563[4] = xmmword_180824A80[4];
                          v563[5] = xmmword_180824A80[5];
                          v563[6] = xmmword_180824A80[6];
                          v563[7] = xmmword_180824A80[7];
                          v563[8] = xmmword_180824A80[8];
                          v563[9] = xmmword_180824A80[9];
                          v548[8] = 8;
                          v564 = GetProcessHeap();
                          v565 = HeapAlloc(v564, 8u, 8uLL);
                          v549 = 0;
                          if ( v565 )
                          {
                            *((_QWORD *)v548 + 5) = v565;
                            *v565 = qword_180824B28;
                            lpMem = 0LL;
LABEL_598:
                            v811 = v548;
                            v550 = GetProcessHeap();
                            HeapFree(v550, 0, v825);
                            v551 = lpMem;
                            if ( lpMem )
                            {
                              v834 = *((_QWORD *)lpMem + 1);
                              if ( v834 )
                              {
                                v552 = GetProcessHeap();
                                HeapFree(v552, 0, (LPVOID)v834);
                                v551 = lpMem;
                                *((_QWORD *)lpMem + 1) = 0LL;
                              }
                              v834 = v551[3];
                              if ( v834 )
                              {
                                v553 = GetProcessHeap();
                                HeapFree(v553, 0, (LPVOID)v834);
                                v551 = lpMem;
                                *((_QWORD *)lpMem + 3) = 0LL;
                              }
                              v834 = v551[5];
                              if ( v834 )
                              {
                                v554 = GetProcessHeap();
                                HeapFree(v554, 0, (LPVOID)v834);
                                *((_QWORD *)lpMem + 5) = 0LL;
                              }
                              v555 = GetProcessHeap();
                              HeapFree(v555, 0, lpMem);
                              v811 = v548;
                            }
                            v484 = v549 | 0x10000000;
                            if ( v484 < 0 )
                              goto LABEL_638;
                            v556 = *v548;
                            v832 = v548;
                            LODWORD(v812) = 4;
                            v557 = RtlUIntAdd(4u, v556, (unsigned int *)&v812);
                            if ( v557 >= 0 )
                            {
                              v557 = RtlUIntAdd(v812, v558, (unsigned int *)&v812);
                              if ( v557 >= 0 )
                              {
                                v557 = RtlUIntAdd(v812, v548[4], (unsigned int *)&v812);
                                if ( v557 >= 0 )
                                {
                                  v557 = RtlUIntAdd(v812, v559, (unsigned int *)&v812);
                                  if ( v557 >= 0 )
                                  {
                                    v557 = RtlUIntAdd(v812, v548[8], (unsigned int *)&v812);
                                    if ( v557 >= 0 )
                                    {
                                      LODWORD(v808) = v812;
                                      v570 = v812;
                                      v571 = GetProcessHeap();
                                      v572 = HeapAlloc(v571, 8u, v570);
                                      v825 = v572;
                                      if ( !v572 )
                                        goto LABEL_712;
                                      lpMem = v572;
                                      *v572 = *(_DWORD *)v832;
                                      v573 = RtlULongLongAdd((unsigned __int64)v572, 4LL, (unsigned __int64 *)&lpMem);
                                      v869 = v575;
                                      v548 = (int *)v574;
                                      v811 = v574;
                                      v557 = v573;
                                      if ( v573 < 0 )
                                        goto LABEL_633;
                                      memcpy_0(lpMem, v574[1], *(unsigned int *)v574);
                                      v557 = RtlULongLongAdd(
                                               (unsigned __int64)lpMem,
                                               (unsigned int)*v548,
                                               (unsigned __int64 *)&lpMem);
                                      v869 = v825;
                                      v811 = v548;
                                      if ( v557 < 0 )
                                        goto LABEL_633;
                                      v576 = lpMem;
                                      *(_DWORD *)lpMem = v548[4];
                                      v577 = RtlULongLongAdd((unsigned __int64)v576, 4LL, (unsigned __int64 *)&lpMem);
                                      v869 = v578;
                                      v557 = v577;
                                      v811 = v548;
                                      if ( v577 < 0 )
                                        goto LABEL_633;
                                      memcpy_0(lpMem, *((const void **)v548 + 3), (unsigned int)v548[4]);
                                      v557 = RtlULongLongAdd(
                                               (unsigned __int64)lpMem,
                                               (unsigned int)v548[4],
                                               (unsigned __int64 *)&lpMem);
                                      v869 = v825;
                                      v811 = v548;
                                      if ( v557 < 0 )
                                        goto LABEL_633;
                                      v579 = lpMem;
                                      *(_DWORD *)lpMem = v548[8];
                                      v580 = RtlULongLongAdd((unsigned __int64)v579, 4LL, (unsigned __int64 *)&lpMem);
                                      v869 = v581;
                                      v557 = v580;
                                      v811 = v548;
                                      if ( v580 < 0
                                        || (memcpy_0(lpMem, *((const void **)v548 + 5), (unsigned int)v548[8]),
                                            v557 = RtlULongLongAdd(
                                                     (unsigned __int64)lpMem,
                                                     (unsigned int)v548[8],
                                                     (unsigned __int64 *)&lpMem),
                                            v811 = v548,
                                            v869 = v825,
                                            v557 < 0) )
                                      {
LABEL_633:
                                        v582 = GetProcessHeap();
                                        HeapFree(v582, 0, v869);
                                      }
                                      else
                                      {
                                        v815 = v825;
                                        v824 = (unsigned int)v808;
                                        v811 = v548;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v484 = v557 | 0x10000000;
                            if ( v484 < 0 )
                              goto LABEL_638;
                            v847 = 8;
                            v583 = RtlUIntAdd(8u, (int)v816, &v847);
                            v484 = v583 | 0x10000000;
                            if ( v583 < 0 )
                              goto LABEL_638;
                            v586 = (v847 + 7) & 0xFFFFFFF8;
                            if ( v586 < v847 )
                            {
                              v484 = -1073741675;
                              goto LABEL_638;
                            }
                            v852 = (v847 + 7) & 0xFFFFFFF8;
                            v815 = v585;
                            v811 = v548;
                            v484 = RtlUIntAdd(v586, v584, &v852);
                            if ( v484 < 0 )
                              goto LABEL_638;
                            v811 = v548;
                            v815 = v621;
                            if ( !v837 )
                              goto LABEL_689;
                            v811 = v548;
                            v815 = v621;
                            if ( (unsigned int)v836 <= 1 )
                              goto LABEL_689;
                            v622 = (unsigned __int64)v837;
                            v809 = (SIZE_T)v837;
                            do
                            {
                              v484 = RtlULongLongAdd(v622, 4LL, &v809);
                              if ( v484 < 0 )
                                goto LABEL_638;
                              v484 = RtlULongLongAdd(v809, v623, &v809);
                              if ( v484 < 0 )
                                goto LABEL_638;
                              v622 = v809;
                            }
                            while ( v624 == -1 );
                            LODWORD(v816) = *(_DWORD *)v809;
                            v484 = RtlULongLongAdd(v809, 4LL, &v809);
                            if ( v484 < 0 )
                              goto LABEL_638;
                            if ( !v837 || (unsigned int)v836 <= 2 )
                            {
LABEL_689:
                              v484 = -1073741811;
                              goto LABEL_638;
                            }
                            v625 = (unsigned __int64)v837;
                            v809 = (SIZE_T)v837;
                            do
                            {
                              v484 = RtlULongLongAdd(v625, 4LL, &v809);
                              if ( v484 < 0 )
                                goto LABEL_638;
                              v484 = RtlULongLongAdd(v809, v626, &v809);
                              if ( v484 < 0 )
                                goto LABEL_638;
                              v625 = v809;
                            }
                            while ( (unsigned int)(v627 + 1) < 2 );
                            v484 = RtlULongLongAdd(v809, 4LL, &v809);
                            if ( v484 < 0
                              || (LODWORD(v812) = 4, v484 = RtlUIntAdd(4u, v852, (unsigned int *)&v812), v484 < 0)
                              || (v484 = RtlUIntAdd(v812, v628, (unsigned int *)&v812), v484 < 0)
                              || (v484 = RtlUIntAdd(v812, (int)v816, (unsigned int *)&v812), v484 < 0)
                              || (v484 = RtlUIntAdd(v812, 4, (unsigned int *)&v812), v484 < 0)
                              || (v484 = RtlUIntAdd(v812, v629, (unsigned int *)&v812), v484 < 0) )
                            {
LABEL_638:
                              if ( !v471 )
                                goto LABEL_640;
                              goto LABEL_639;
                            }
                            LODWORD(v807) = v812;
                            if ( (unsigned int)v812 > 0x400000 )
                            {
                              v484 = -2147418113;
                              goto LABEL_638;
                            }
                            lpMem = v548;
                            v631 = v630;
                            v632 = v812;
                            v827 = v630;
                            v809 = (SIZE_T)v471;
                            v816 = v403;
                            v869 = v404;
                            v633 = GetProcessHeap();
                            v634 = (unsigned int *)HeapAlloc(v633, 8u, v632);
                            v818 = (size_t)v634;
                            v635 = v634;
                            if ( !v634 )
                            {
LABEL_712:
                              v484 = -805306345;
                              goto LABEL_638;
                            }
                            if ( !v631 )
                            {
                              v484 = -2147024809;
                              v813 = v634;
LABEL_722:
                              v403 = v816;
LABEL_723:
                              v811 = lpMem;
                              v815 = v827;
                              goto LABEL_638;
                            }
                            v858 = v824;
                            v859 = v807;
                            v857[0] = v631;
                            v857[1] = v634;
                            v860 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                            {
                              ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                              if ( ProcAddress )
                              {
                                v640 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v857);
                                v637 = v807;
                                v484 = v640 | 0x10000000;
                                if ( v640 >= 0 )
                                {
                                  v637 = v859;
                                  v641 = v635;
                                  v642 = lpMem;
                                  v643 = v471;
                                  v644 = v827;
                                  v645 = v404;
                                  v646 = v816;
                                  LODWORD(v807) = v859;
LABEL_733:
                                  v825 = 0LL;
                                  LODWORD(dwBytes) = 0;
                                  v808 = v641;
                                  if ( v637 < 4 )
                                  {
                                    v404 = v645;
                                    v403 = v646;
                                    v471 = v643;
LABEL_735:
                                    v811 = v642;
LABEL_736:
                                    v813 = v641;
                                    v484 = -805306306;
                                    v815 = v644;
                                    goto LABEL_638;
                                  }
                                  v824 = *v641;
                                  v647 = RtlULongLongAdd((unsigned __int64)v641, 4LL, (unsigned __int64 *)&v808);
                                  v404 = v869;
                                  v648 = v647;
                                  v403 = v816;
                                  v471 = v649;
                                  v821 = v869;
                                  v820 = (SIZE_T)v816;
                                  v813 = v650;
                                  v811 = v642;
                                  v868 = v649;
                                  v815 = v651;
                                  if ( v647 < 0 )
                                    goto LABEL_791;
                                  v652 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes);
                                  v653 = lpMem;
                                  v813 = v641;
                                  v642 = lpMem;
                                  v811 = lpMem;
                                  v821 = v404;
                                  v648 = v652;
                                  v820 = (SIZE_T)v403;
                                  v868 = v654;
                                  v815 = v644;
                                  if ( v652 < 0 )
                                    goto LABEL_791;
                                  if ( (int)v807 - (int)dwBytes < v824 )
                                  {
LABEL_740:
                                    v811 = v653;
                                    goto LABEL_736;
                                  }
                                  pcchLength = (size_t)v808;
                                  v834 = v824;
                                  v655 = RtlULongLongAdd((unsigned __int64)v808, v824, (unsigned __int64 *)&v808);
                                  v642 = lpMem;
                                  v648 = v655;
                                  v811 = lpMem;
                                  v813 = v656;
                                  v821 = v404;
                                  v820 = (SIZE_T)v403;
                                  v868 = v657;
                                  v815 = v658;
                                  if ( v655 < 0 )
                                    goto LABEL_791;
                                  v659 = RtlUIntAdd(dwBytes, v824, (unsigned int *)&dwBytes);
                                  v813 = v641;
                                  v821 = v404;
                                  v811 = v642;
                                  v648 = v659;
                                  v820 = (SIZE_T)v403;
                                  v653 = v642;
                                  v868 = v660;
                                  v815 = v644;
                                  if ( v659 < 0 )
                                    goto LABEL_791;
                                  if ( (unsigned int)(v807 - dwBytes) < 4 )
                                    goto LABEL_740;
                                  LODWORD(v814) = *(_DWORD *)v808;
                                  v661 = RtlULongLongAdd((unsigned __int64)v808, 4LL, (unsigned __int64 *)&v808);
                                  v813 = v662;
                                  v648 = v661;
                                  v811 = v642;
                                  v821 = v404;
                                  v820 = (SIZE_T)v403;
                                  v868 = v663;
                                  v815 = v664;
                                  if ( v661 < 0 )
                                    goto LABEL_791;
                                  v665 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                  v813 = v641;
                                  v821 = v404;
                                  v811 = v642;
                                  v648 = v665;
                                  v820 = (SIZE_T)v403;
                                  v653 = v642;
                                  v868 = v666;
                                  v815 = v644;
                                  if ( v665 < 0 )
                                    goto LABEL_791;
                                  if ( (int)v807 - (int)dwBytes < (unsigned int)v814 )
                                    goto LABEL_740;
                                  v839 = (SIZE_T)v808;
                                  v833 = (unsigned int)v814;
                                  v667 = RtlULongLongAdd(
                                           (unsigned __int64)v808,
                                           (unsigned int)v814,
                                           (unsigned __int64 *)&v808);
                                  v642 = lpMem;
                                  v648 = v667;
                                  v811 = lpMem;
                                  v813 = v668;
                                  v821 = v404;
                                  v820 = (SIZE_T)v403;
                                  v868 = v669;
                                  v815 = v670;
                                  if ( v667 < 0 )
                                    goto LABEL_791;
                                  v671 = RtlUIntAdd(dwBytes, v814, (unsigned int *)&dwBytes);
                                  v813 = v641;
                                  v821 = v404;
                                  v811 = v642;
                                  v648 = v671;
                                  v820 = (SIZE_T)v403;
                                  v653 = v642;
                                  v868 = v672;
                                  v815 = v644;
                                  if ( v671 < 0 )
                                    goto LABEL_791;
                                  if ( (unsigned int)(v807 - dwBytes) < 4 )
                                    goto LABEL_740;
                                  LODWORD(v810) = *(_DWORD *)v808;
                                  v673 = RtlULongLongAdd((unsigned __int64)v808, 4LL, (unsigned __int64 *)&v808);
                                  v813 = v674;
                                  v648 = v673;
                                  v811 = v642;
                                  v821 = v404;
                                  v820 = (SIZE_T)v403;
                                  v868 = v675;
                                  v815 = v676;
                                  if ( v673 < 0 )
                                    goto LABEL_791;
                                  v677 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                  v813 = v641;
                                  v821 = v404;
                                  v811 = v642;
                                  v648 = v677;
                                  v820 = (SIZE_T)v403;
                                  v653 = v642;
                                  v868 = v678;
                                  v815 = v644;
                                  if ( v677 < 0 )
                                    goto LABEL_791;
                                  if ( (int)v807 - (int)dwBytes < (unsigned int)v810 )
                                    goto LABEL_740;
                                  v679 = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes);
                                  v820 = (SIZE_T)v403;
                                  v648 = v679;
                                  v813 = v641;
                                  v642 = lpMem;
                                  v811 = lpMem;
                                  v821 = v404;
                                  v868 = v680;
                                  v815 = v644;
                                  if ( v679 < 0 )
                                  {
LABEL_791:
                                    v699 = (unsigned int *)v822;
                                    goto LABEL_792;
                                  }
                                  if ( (_DWORD)v807 != (_DWORD)dwBytes )
                                  {
                                    v811 = lpMem;
                                    goto LABEL_736;
                                  }
                                  if ( v824 + (_DWORD)v810 + (_DWORD)v814 + 12LL != (unsigned int)v807 )
                                  {
                                    v642 = lpMem;
                                    goto LABEL_735;
                                  }
                                  v681 = GetProcessHeap();
                                  v682 = HeapAlloc(v681, 8u, 0x30uLL);
                                  v826 = v682;
                                  if ( !v682 )
                                  {
                                    v484 = -805306345;
                                    v471 = (unsigned __int8 *)v809;
                                    v813 = (LPVOID)v818;
                                    goto LABEL_723;
                                  }
                                  v648 = 0;
                                  v471 = (unsigned __int8 *)v809;
                                  v683 = lpMem;
                                  v642 = lpMem;
                                  v684 = v827;
                                  v811 = lpMem;
                                  v815 = v827;
                                  v868 = (unsigned __int8 *)v809;
                                  v820 = (SIZE_T)v403;
                                  v821 = v404;
                                  v813 = (LPVOID)v818;
                                  if ( pcchLength )
                                  {
                                    *v682 = v824;
                                    v685 = GetProcessHeap();
                                    v686 = HeapAlloc(v685, 8u, v834);
                                    if ( !v686 )
                                    {
                                      v813 = (LPVOID)v818;
                                      v815 = v827;
                                      v811 = v642;
                                      v821 = v404;
                                      v820 = (SIZE_T)v403;
                                      v868 = v471;
LABEL_771:
                                      v648 = -1073741801;
                                      v693 = v826;
                                      v834 = *((_QWORD *)v826 + 1);
                                      if ( v834 )
                                      {
                                        v694 = GetProcessHeap();
                                        HeapFree(v694, 0, (LPVOID)v834);
                                        v693 = v826;
                                        *((_QWORD *)v826 + 1) = 0LL;
                                      }
                                      v834 = v693[3];
                                      if ( v834 )
                                      {
                                        v695 = GetProcessHeap();
                                        HeapFree(v695, 0, (LPVOID)v834);
                                        v693 = v826;
                                        *((_QWORD *)v826 + 3) = 0LL;
                                      }
                                      v834 = v693[5];
                                      if ( v834 )
                                      {
                                        v696 = GetProcessHeap();
                                        HeapFree(v696, 0, (LPVOID)v834);
                                        *((_QWORD *)v826 + 5) = 0LL;
                                      }
                                      v697 = GetProcessHeap();
                                      HeapFree(v697, 0, v826);
                                      v698 = (unsigned int *)v825;
                                      goto LABEL_781;
                                    }
                                    *((_QWORD *)v826 + 1) = v686;
                                    memcpy_0(v686, (const void *)pcchLength, v834);
                                    v682 = v826;
                                  }
                                  else
                                  {
                                    v813 = (LPVOID)v818;
                                    *v682 = 0;
                                    *((_QWORD *)v682 + 1) = 0LL;
                                    v642 = v683;
                                    v811 = v683;
                                    v821 = v404;
                                    v820 = (SIZE_T)v403;
                                    v868 = v471;
                                    v815 = v684;
                                  }
                                  v826 = v682;
                                  if ( v839 )
                                  {
                                    v682[4] = v814;
                                    v687 = GetProcessHeap();
                                    v688 = HeapAlloc(v687, 8u, v833);
                                    if ( !v688 )
                                      goto LABEL_771;
                                    *((_QWORD *)v826 + 3) = v688;
                                    v648 = 0;
                                    memcpy_0(v688, (const void *)v839, v833);
                                    v682 = v826;
                                    v811 = v642;
                                    v821 = v404;
                                    v820 = (SIZE_T)v403;
                                    v868 = v471;
                                  }
                                  else
                                  {
                                    v682[4] = 0;
                                    *((_QWORD *)v682 + 3) = 0LL;
                                  }
                                  if ( v808 )
                                  {
                                    v689 = (unsigned int)v810;
                                    v682[8] = v810;
                                    v690 = v689;
                                    v834 = v689;
                                    v691 = GetProcessHeap();
                                    v692 = HeapAlloc(v691, 8u, v690);
                                    if ( !v692 )
                                      goto LABEL_771;
                                    *((_QWORD *)v826 + 5) = v692;
                                    v648 = 0;
                                    memcpy_0(v692, v808, v834);
                                    v682 = v826;
                                    v811 = v642;
                                    v821 = v404;
                                    v820 = (SIZE_T)v403;
                                    v868 = v471;
                                  }
                                  else
                                  {
                                    v682[8] = 0;
                                    *((_QWORD *)v682 + 5) = 0LL;
                                  }
                                  v698 = v682;
                                  v825 = v682;
LABEL_781:
                                  v832 = v815;
                                  v834 = (SIZE_T)v813;
                                  v839 = (SIZE_T)v403;
                                  pcchLength = (size_t)v642;
                                  v699 = 0LL;
                                  LODWORD(v808) = v648;
                                  if ( v648 < 0 )
                                  {
                                    v813 = (LPVOID)v834;
                                    v811 = v642;
                                    v822 = 0LL;
                                    v821 = v404;
                                    v820 = (SIZE_T)v403;
                                    v868 = v471;
                                    if ( v698 )
                                    {
                                      v700 = v825;
                                      v701 = (void *)*((_QWORD *)v825 + 1);
                                      if ( v701 )
                                      {
                                        v702 = GetProcessHeap();
                                        HeapFree(v702, 0, v701);
                                        v700[1] = 0LL;
                                      }
                                      v703 = (void *)v700[3];
                                      if ( v703 )
                                      {
                                        v704 = GetProcessHeap();
                                        HeapFree(v704, 0, v703);
                                        v700[3] = 0LL;
                                      }
                                      v705 = (void *)v700[5];
                                      if ( v705 )
                                      {
                                        v706 = GetProcessHeap();
                                        HeapFree(v706, 0, v705);
                                        v700[5] = 0LL;
                                      }
                                      v707 = GetProcessHeap();
                                      HeapFree(v707, 0, v700);
                                      v699 = 0LL;
                                      v642 = (void *)pcchLength;
                                      v648 = (int)v808;
                                      v813 = (LPVOID)v834;
                                      v822 = 0LL;
                                      v403 = (void *)v839;
                                      v815 = v832;
                                      v811 = (LPVOID)pcchLength;
                                      v821 = v404;
                                      v820 = v839;
                                      v868 = v471;
                                    }
                                  }
                                  else
                                  {
                                    v699 = v698;
                                    v822 = v698;
                                  }
LABEL_792:
                                  v484 = v648 | 0x10000000;
                                  if ( v484 < 0 )
                                    goto LABEL_638;
                                  if ( !v699 || (v833 = *((_QWORD *)v699 + 1)) == 0 || !*v699 )
                                  {
                                    v484 = -805306355;
                                    goto LABEL_638;
                                  }
                                  v869 = (LPVOID)(*v699 - 8LL);
                                  v708 = (char)v869;
                                  v709 = DirectUI::HAlloc((DirectUI *)v869);
                                  pcchLength = (size_t)v709;
                                  if ( !v709 )
                                    goto LABEL_820;
                                  v710 = v833;
                                  v711 = 0;
                                  v712 = v822;
                                  v819 = 0;
                                  lpMem = (LPVOID)0x7F1137FAB69605ELL;
                                  v834 = v708 & 7;
                                  v818 = v833;
                                  v825 = v709;
                                  if ( (v708 & 7) != 0 )
                                  {
                                    LODWORD(v814) = 0;
                                    v713 = 0;
                                    v714 = 0;
                                    v715 = (unsigned __int8 *)v818;
                                    do
                                    {
                                      v716 = *v715++;
                                      if ( (unsigned int)v713 >= 4 )
                                      {
                                        v717 = v814;
                                        v714 |= v716 << v838;
                                      }
                                      else
                                      {
                                        v717 = (v716 << (v838 - 32)) | v814;
                                        LODWORD(v814) = v717;
                                      }
                                      v838 -= 8;
                                      ++v713;
                                    }
                                    while ( v713 < (int)v834 );
                                    v843 = v714;
                                    v718 = v714;
                                    v818 = (size_t)v715;
                                    v3 = (int)v806;
                                    v719 = v717 ^ 0x92F65A5;
                                    v720 = v718 ^ 0x699A899C;
                                    v811 = v642;
                                    LODWORD(v816) = 0;
                                    v721 = v717 ^ 0x92F65A5;
                                    v709 = (_DWORD *)pcchLength;
                                    v722 = v720;
                                    v723 = 0;
                                    v724 = (_BYTE *)pcchLength;
                                    v725 = v834;
                                    v821 = v404;
                                    v820 = (SIZE_T)v403;
                                    v868 = v471;
                                    do
                                    {
                                      v834 = (SIZE_T)(v724 + 1);
                                      if ( v723 >= 4 )
                                      {
                                        v722 = __ROL4__(v722, 8);
                                        v726 = v722;
                                      }
                                      else
                                      {
                                        v721 = __ROL4__(v721, 8);
                                        v726 = v721;
                                      }
                                      *v724 = v726;
                                      ++v723;
                                      v724 = (_BYTE *)v834;
                                    }
                                    while ( v723 < (int)v725 );
                                    v711 = v819;
                                    v727 = v834;
                                    v642 = v811;
                                    v712 = v822;
                                    v825 = (LPVOID)v834;
                                    if ( v725 > 4 )
                                    {
                                      v727 = v834;
                                      v838 = v720 >> (8 * (8 - v725)) << (8 * (8 - v725));
LABEL_811:
                                      v710 = v818;
                                      goto LABEL_812;
                                    }
                                    v838 = 0;
                                    if ( v725 >= 4 )
                                      goto LABEL_811;
                                    v710 = v818;
                                    v719 = v719 >> (8 * (4 - v725)) << (8 * (4 - v725));
                                    v727 = (SIZE_T)v825;
                                  }
                                  else
                                  {
                                    v727 = (SIZE_T)v709;
                                    LODWORD(v814) = 0;
                                    v719 = 0;
                                    v838 = 0;
                                  }
LABEL_812:
                                  v834 = (unsigned __int64)v869 >> 3;
                                  if ( (unsigned __int64)v869 >> 3 )
                                  {
                                    v728 = HIDWORD(lpMem);
                                    v729 = (_BYTE *)(v727 + 7);
                                    v730 = v838;
                                    v731 = (unsigned __int8 *)(v710 + 2);
                                    v732 = v814;
                                    v733 = v834;
                                    LODWORD(v810) = WORD2(lpMem);
                                    LODWORD(v826) = WORD1(lpMem);
                                    LODWORD(v812) = 24670;
                                    v734 = HIDWORD(lpMem) ^ 0xAB69605E;
                                    do
                                    {
                                      v735 = *(v731 - 1) | (*(v731 - 2) << 8);
                                      v736 = v731[2] << 8;
                                      v737 = *v731;
                                      v731 += 8;
                                      v738 = *(v731 - 7) | ((v737 | (v735 << 8)) << 8);
                                      v739 = v738 ^ v719;
                                      v740 = *(v731 - 3) | ((*(v731 - 4) | ((*(v731 - 5) | v736) << 8)) << 8);
                                      v741 = v728 ^ v739 ^ v740 ^ v730 ^ 0xAB69605E;
                                      v742 = (__ROL4__(v741, 10) + v810 * __ROL4__(v741 + 1419157410, 5)) ^ v739;
                                      v743 = (WORD1(lpMem) * __ROR4__(v742 + v728, 9) - __ROL4__(v742, 2)) ^ v741;
                                      v744 = (v812 * (v743 - v810) - (v743 >> 13)) ^ v742;
                                      v745 = (HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v744, 6) - __ROL4__(v744, 2)) ^ v743;
                                      v746 = (v728 - (v745 ^ 0xAB69605E)) ^ v744;
                                      v747 = ((_DWORD)v826 * (v810 ^ v746)) ^ __ROR4__(v746, 6) ^ v745;
                                      v748 = (__ROL4__(v747, 2) + v812 * __ROR4__(v747 + v728, 15)) ^ v746;
                                      v749 = (HIWORD(lpMem) * __ROR4__(v748 + 1419157410, 14) - __ROL4__(v748, 8)) ^ v747;
                                      v750 = __ROR4__(v749, 10) ^ (v810 * __ROR4__(v749 ^ 0xAB69605E, 12)) ^ v748;
                                      v751 = (v750 >> 10) ^ (WORD1(lpMem) * (v750 ^ HIWORD(lpMem))) ^ v749;
                                      v752 = (HIWORD(lpMem) * (v812 + __ROR4__(~v751, 5))) ^ v750;
                                      v753 = v751 ^ (v752 - HIWORD(lpMem)) ^ 0xAB69605E;
                                      v754 = ((v753 >> 2) + v810 * __ROL4__(HIWORD(lpMem) ^ v753, 2)) ^ v752;
                                      v755 = (__ROL4__(v754, 7) + WORD1(lpMem) * __ROR4__(v754 - v728, 6)) ^ v753;
                                      v756 = (v812 * (v810 ^ v755) + __ROR4__(v755, 9)) ^ v754;
                                      v757 = (__ROL4__(v756, 7) + HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v756, 5)) ^ v755;
                                      v758 = v734 ^ v757 ^ v756;
                                      v759 = (v810 * (__ROR4__(v758, 3) - WORD1(lpMem))) ^ v757;
                                      v760 = (v812 * __ROR4__(v759 - v728, 1) - __ROR4__(v759, 6)) ^ v758;
                                      v761 = (__ROL4__(v760, 14) + HIWORD(lpMem) * __ROL4__(v760 - 1419157410, 3)) ^ v759;
                                      v762 = (v810 * __ROL4__(v761 - 1419157410, 15) - __ROR4__(v761, 14)) ^ v760;
                                      v763 = (v762 >> 3) ^ (WORD1(lpMem) * (v812 ^ v762)) ^ v761;
                                      v764 = v763 ^ v728;
                                      v765 = v763;
                                      v766 = v843 ^ v763;
                                      v843 = v740;
                                      v767 = v732 ^ __ROL4__(v765, 2) ^ (v812 * __ROL4__(v764, 4));
                                      v732 = v738;
                                      v768 = v767 ^ v762;
                                      *(v729 - 4) = v768;
                                      *v729 = v766;
                                      v729 += 8;
                                      v769 = __ROR4__(v768, 8);
                                      *(v729 - 13) = v769;
                                      v770 = __ROR4__(v766, 8);
                                      *(v729 - 9) = v770;
                                      v771 = __ROR4__(v769, 8);
                                      *(v729 - 14) = v771;
                                      v772 = __ROR4__(v770, 8);
                                      *(v729 - 10) = v772;
                                      v773 = __ROR4__(v771, 8);
                                      v774 = __ROR4__(v772, 8);
                                      *(v729 - 15) = v773;
                                      *(v729 - 11) = v774;
                                      v730 = __ROR4__(v774, 8);
                                      v719 = __ROR4__(v773, 8);
                                      --v733;
                                    }
                                    while ( v733 );
                                    v711 = v819;
                                    v3 = (int)v806;
                                    v403 = (void *)v820;
                                    v404 = v821;
                                    v471 = v868;
                                    v642 = v811;
                                    v712 = v822;
                                    v709 = (_DWORD *)pcchLength;
                                  }
                                  v775 = 0LL;
                                  if ( v869 )
                                  {
                                    do
                                      v711 ^= *((_BYTE *)v709 + v775++);
                                    while ( v775 < (unsigned __int64)v869 );
                                  }
                                  v776 = v642;
                                  v777 = v712;
                                  v834 = (SIZE_T)v642;
                                  v811 = v642;
                                  v778 = v813;
                                  v868 = (unsigned __int8 *)v815;
                                  v822 = v712;
                                  if ( v711 != *(_QWORD *)((char *)v869 + v833) )
                                  {
                                    DirectUI::HFree((DirectUI *)v709, (void *)v833);
LABEL_820:
                                    v823 = 0LL;
                                    v484 = -805306367;
                                    goto LABEL_638;
                                  }
                                  v827 = v709;
                                  LODWORD(v812) = 0;
                                  if ( (unsigned int)v869 < 4 )
                                  {
                                    v811 = v776;
LABEL_861:
                                    v822 = v777;
                                    v823 = v709;
LABEL_862:
                                    v781 = -1073741762;
                                    goto LABEL_863;
                                  }
                                  LODWORD(v826) = *v709;
                                  v779 = RtlULongLongAdd((unsigned __int64)v709, 4LL, (unsigned __int64 *)&v827);
                                  v780 = (void *)v834;
                                  v781 = v779;
                                  v815 = v868;
                                  v823 = v782;
                                  v822 = v783;
                                  v813 = v778;
                                  v811 = (LPVOID)v834;
                                  if ( v779 < 0 )
                                    goto LABEL_863;
                                  v784 = RtlUIntAdd(0, 4, (unsigned int *)&v812);
                                  v785 = v868;
                                  v781 = v784;
                                  v815 = v868;
                                  v823 = v709;
                                  v822 = v777;
                                  v813 = v778;
                                  v811 = v780;
                                  if ( v784 < 0 )
                                    goto LABEL_863;
                                  if ( (unsigned int)((_DWORD)v869 - v812) < 4 )
                                    goto LABEL_829;
                                  LODWORD(v810) = *(_DWORD *)v827;
                                  v781 = RtlULongLongAdd((unsigned __int64)v827, 4LL, (unsigned __int64 *)&v827);
                                  v823 = v786;
                                  v815 = v868;
                                  v822 = v787;
                                  v813 = v778;
                                  v811 = v780;
                                  if ( v781 < 0 )
                                    goto LABEL_863;
                                  v788 = RtlUIntAdd(v812, 4, (unsigned int *)&v812);
                                  v785 = v868;
                                  v781 = v788;
                                  v815 = v868;
                                  v823 = v709;
                                  v822 = v777;
                                  v813 = v778;
                                  v811 = v780;
                                  if ( v788 < 0 )
                                    goto LABEL_863;
                                  if ( (int)v869 - (int)v812 < (unsigned int)v810 )
                                  {
LABEL_829:
                                    v815 = v785;
                                  }
                                  else
                                  {
                                    v781 = RtlUIntAdd(v812, v810, (unsigned int *)&v812);
                                    v823 = v709;
                                    v815 = v868;
                                    v822 = v777;
                                    v813 = v778;
                                    v811 = v780;
                                    if ( v781 < 0 )
                                      goto LABEL_863;
                                    v820 = (unsigned int)v810;
                                    if ( (char *)v709 + (unsigned int)v869 >= (char *)v827 + (unsigned int)v810
                                      && (unsigned __int64)v709
                                       + (unsigned int)v869
                                       - (unsigned __int64)(unsigned int)v810
                                       - (_QWORD)v827 < 8 )
                                    {
                                      v823 = v709;
                                      v821 = 0LL;
                                      v781 = 0;
                                      v838 = 0;
                                      v815 = v868;
                                      v822 = v777;
                                      v813 = v778;
                                      v811 = v780;
                                      if ( !v827 )
                                        goto LABEL_848;
                                      v818 = (size_t)v827;
                                      v781 = RtlULongLongAdd((unsigned __int64)v827, v820, (unsigned __int64 *)&v869);
                                      v815 = v868;
                                      v823 = v789;
                                      v822 = v790;
                                      v813 = v778;
                                      v811 = v780;
                                      if ( v781 >= 0 )
                                      {
                                        v791 = (LPVOID)v818;
                                        v815 = v868;
                                        v823 = v789;
                                        v822 = v790;
                                        v813 = v778;
                                        v811 = v780;
                                        if ( v818 < (unsigned __int64)v869 )
                                        {
                                          v822 = v790;
                                          v792 = (SIZE_T)v778;
                                          v823 = v789;
                                          v793 = v789;
                                          v813 = v778;
                                          v794 = (void *)v834;
                                          v811 = (LPVOID)v834;
                                          v815 = v868;
                                          while ( 1 )
                                          {
                                            v809 = v792;
                                            v781 = RtlULongLongAdd((unsigned __int64)v791, 4LL, &v834);
                                            if ( v781 < 0 )
                                              goto LABEL_863;
                                            if ( v834 > (unsigned __int64)v869 )
                                              goto LABEL_852;
                                            v781 = RtlUIntAdd(4u, *v795, (unsigned int *)&v816);
                                            if ( v781 < 0 )
                                              goto LABEL_863;
                                            v796 = RtlULongLongAdd(v818, (unsigned int)v816, &v839);
                                            v813 = v799;
                                            v781 = v796;
                                            v823 = v793;
                                            v822 = v798;
                                            v811 = v794;
                                            v815 = v797;
                                            if ( v796 < 0 )
                                              goto LABEL_863;
                                            v791 = (LPVOID)v839;
                                            v818 = v839;
                                            v823 = v793;
                                            v822 = v798;
                                            v811 = v794;
                                            v815 = v797;
                                            if ( v839 > (unsigned __int64)v869 )
                                            {
                                              v781 = -1073741811;
                                              v813 = (LPVOID)v809;
                                              goto LABEL_863;
                                            }
                                            ++v838;
                                            v792 = v809;
                                            v813 = (LPVOID)v809;
                                            if ( v839 >= (unsigned __int64)v869 )
                                            {
                                              v823 = v793;
                                              v822 = v798;
                                              v813 = (LPVOID)v809;
                                              v811 = v794;
                                              v815 = v797;
                                              break;
                                            }
                                          }
                                        }
                                        if ( v791 != v869 )
                                        {
LABEL_852:
                                          v781 = -1073741811;
                                          goto LABEL_863;
                                        }
LABEL_848:
                                        if ( (_DWORD)v810 )
                                        {
                                          v800 = GetProcessHeap();
                                          v801 = v820;
                                          v781 = 0;
                                          v802 = HeapAlloc(v800, 8u, v820);
                                          if ( !v802 )
                                          {
                                            v781 = -1073741801;
                                            goto LABEL_863;
                                          }
                                        }
                                        else
                                        {
                                          v801 = v820;
                                          v802 = v821;
                                        }
                                        if ( v827 )
                                          memcpy_0(v802, v827, v801);
                                        LODWORD(v848[0]) = v838;
                                        v848[1] = v802;
                                        if ( v781 < 0 || (_DWORD)v826 == LODWORD(v848[0]) )
                                          goto LABEL_863;
                                        goto LABEL_862;
                                      }
LABEL_863:
                                      v484 = v781 | 0x10000000;
                                      goto LABEL_638;
                                    }
                                    v815 = v868;
                                  }
                                  v813 = v778;
                                  v811 = v780;
                                  goto LABEL_861;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v484 = LastError;
                                if ( LastError > 0 )
                                  v484 = (unsigned __int16)LastError | 0x80070000;
                                v637 = v807;
                                if ( v484 >= 0 )
                                  v484 = -2147467259;
                              }
                            }
                            else
                            {
                              v636 = GetLastError();
                              v484 = v636;
                              if ( v636 > 0 )
                                v484 = (unsigned __int16)v636 | 0x80070000;
                              v637 = v807;
                              if ( v484 >= 0 )
                                v484 = -2147467259;
                            }
                            v813 = v635;
                            if ( v484 == -805306333 )
                            {
                              v484 = -2147024774;
                              goto LABEL_722;
                            }
                            v646 = v816;
                            v641 = v635;
                            v642 = lpMem;
                            v645 = v404;
                            v644 = v827;
                            v403 = v816;
                            v811 = lpMem;
                            v643 = v471;
                            v815 = v827;
                            if ( v484 < 0 )
                              goto LABEL_638;
                            goto LABEL_733;
                          }
                        }
                      }
                      v549 = -1073741801;
                      v834 = *((_QWORD *)v548 + 1);
                      if ( v834 )
                      {
                        v566 = GetProcessHeap();
                        HeapFree(v566, 0, (LPVOID)v834);
                        *((_QWORD *)v548 + 1) = 0LL;
                      }
                      v834 = *((_QWORD *)v548 + 3);
                      if ( v834 )
                      {
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, (LPVOID)v834);
                        *((_QWORD *)v548 + 3) = 0LL;
                      }
                      v834 = *((_QWORD *)v548 + 5);
                      if ( v834 )
                      {
                        v568 = GetProcessHeap();
                        HeapFree(v568, 0, (LPVOID)v834);
                        *((_QWORD *)v548 + 5) = 0LL;
                      }
                      v569 = GetProcessHeap();
                      HeapFree(v569, 0, v548);
                    }
                    else
                    {
                      v549 = -1073741801;
                    }
                    v548 = (int *)v811;
                    goto LABEL_598;
                  }
LABEL_677:
                  v836 = 0LL;
                  v399 = v837;
                  if ( v837 )
                  {
                    v615 = GetProcessHeap();
                    HeapFree(v615, 0, v399);
                    v399 = 0LL;
                    v837 = 0LL;
                  }
                  v848[0] = 0LL;
                  v616 = v848[1];
                  if ( v848[1] )
                  {
                    v617 = GetProcessHeap();
                    HeapFree(v617, 0, v616);
                    v848[1] = v399;
                  }
                  if ( v403 )
                  {
                    v618 = GetProcessHeap();
                    HeapFree(v618, 0, v403);
                  }
                  if ( v404 )
                  {
                    v619 = GetProcessHeap();
                    HeapFree(v619, 0, v404);
                  }
                  goto LABEL_685;
                }
                *v45 = Size;
                v818 = (size_t)v45;
                v91 = RtlULongLongAdd((unsigned __int64)v45, 4LL, &v818);
                lpMem = v45;
                LODWORD(dwBytes) = v810;
                v821 = v5;
                v826 = v4;
                v820 = (SIZE_T)v31;
                if ( v91 < 0 )
                  goto LABEL_142;
                v95 = v818;
                *(_DWORD *)v818 = HIDWORD(Size);
                v96 = RtlULongLongAdd(v95, 4LL, &v818);
                lpMem = v45;
                v91 = v96;
                LODWORD(dwBytes) = v97;
                v821 = v5;
                v826 = v4;
                v820 = (SIZE_T)v31;
                if ( v96 < 0 )
                {
LABEL_142:
                  v98 = GetProcessHeap();
                  HeapFree(v98, 0, lpMem);
                  v90 = v814;
                  v45 = v815;
                }
                else
                {
                  *(_QWORD *)((char *)v45 + v840 - 8) = pcchLength;
                  memcpy_0((void *)v818, Src, HIDWORD(Size));
                  v90 = v840;
                  LODWORD(v814) = v840;
                  LODWORD(dwBytes) = v810;
                  v815 = v45;
                  v821 = v5;
                  v826 = v4;
                  v820 = (SIZE_T)v31;
                }
              }
              v3 = v91 | 0x10000000;
              LODWORD(v806) = v3;
              if ( v3 < 0 )
                goto LABEL_242;
              v823 = 0LL;
              if ( !v45 )
              {
                v3 = -805306355;
                goto LABEL_519;
              }
              v99 = v90;
              v833 = v90;
              if ( !v90 || (v809 = v90 + 8LL, (v827 = DirectUI::HAlloc((DirectUI *)v809)) == 0LL) )
              {
                v3 = -805306367;
                LODWORD(v806) = -805306367;
LABEL_243:
                v234 = GetProcessHeap();
                HeapFree(v234, 0, v45);
LABEL_244:
                v235 = v816;
                if ( v816 )
                {
                  pcchLength = *((_QWORD *)v816 + 1);
                  if ( pcchLength )
                  {
                    v236 = GetProcessHeap();
                    HeapFree(v236, 0, (LPVOID)pcchLength);
                    v235[1] = 0LL;
                  }
                  pcchLength = v235[3];
                  if ( pcchLength )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, (LPVOID)pcchLength);
                    v235[3] = 0LL;
                  }
                  pcchLength = v235[5];
                  if ( pcchLength )
                  {
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, (LPVOID)pcchLength);
                    v235[5] = 0LL;
                  }
                  v239 = GetProcessHeap();
                  HeapFree(v239, 0, v235);
                }
                v240 = v811;
                if ( v811 )
                {
                  v241 = GetProcessHeap();
                  HeapFree(v241, 0, v240);
                }
                v242 = v813;
                if ( v813 )
                {
                  v243 = GetProcessHeap();
                  HeapFree(v243, 0, v242);
                }
                v244 = v822;
                if ( v822 )
                {
                  pcchLength = *((_QWORD *)v822 + 1);
                  if ( pcchLength )
                  {
                    v245 = GetProcessHeap();
                    HeapFree(v245, 0, (LPVOID)pcchLength);
                    v244[1] = 0LL;
                  }
                  pcchLength = v244[3];
                  if ( pcchLength )
                  {
                    v246 = GetProcessHeap();
                    HeapFree(v246, 0, (LPVOID)pcchLength);
                    v244[3] = 0LL;
                  }
                  pcchLength = v244[5];
                  if ( pcchLength )
                  {
                    v247 = GetProcessHeap();
                    HeapFree(v247, 0, (LPVOID)pcchLength);
                    v244[5] = 0LL;
                  }
                  v248 = GetProcessHeap();
                  HeapFree(v248, 0, v244);
                }
                v249 = v869;
                if ( v869 )
                {
                  v250 = GetProcessHeap();
                  HeapFree(v250, 0, v249);
                }
                if ( v3 < 0 )
                  goto LABEL_270;
                if ( !LODWORD(v845[0]) )
                {
                  v3 = -1073425151;
                  goto LABEL_269;
                }
                if ( !v845[1] )
                {
                  v3 = -1073741811;
                  goto LABEL_269;
                }
                v394 = v845[1];
                pcchLength = (size_t)v845[1];
                LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v845[1], 4LL, &pcchLength);
                v3 = (int)v806;
                if ( (int)v806 < 0 )
                  goto LABEL_435;
                v396 = (int *)pcchLength;
                if ( !*v394 )
                  v396 = 0LL;
                if ( *v394 == (_DWORD)v395 )
                {
                  v3 = *v396;
                  LODWORD(v806) = v3;
                  if ( v3 == -805306333 )
                  {
                    LODWORD(v810) = -2147024774;
                  }
                  else
                  {
                    LODWORD(v810) = v3;
                    if ( v3 != -2147024774 )
                    {
                      LODWORD(v810) = v3;
                      if ( v3 < 0 )
                        goto LABEL_435;
                    }
                  }
                  if ( LODWORD(v845[0]) == 6 )
                  {
                    if ( v845[1] )
                    {
                      v423 = v845[1];
                      v809 = (SIZE_T)v845[1];
                      while ( 1 )
                      {
                        LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v423, v395, &v809);
                        v3 = (int)v806;
                        if ( (int)v806 < 0 )
                          goto LABEL_520;
                        LODWORD(v806) = RtlULongLongAdd(v809, v424, &v809);
                        v3 = (int)v806;
                        if ( (int)v806 < 0 )
                          goto LABEL_520;
                        v423 = (LPVOID)v809;
                        if ( v425 != -1 )
                        {
                          LODWORD(v806) = RtlULongLongAdd(v809, v395, &v809);
                          v3 = (int)v806;
                          if ( (int)v806 < 0 )
                            goto LABEL_520;
                          v428 = (size_t *)v809;
                          if ( !v426 )
                            v428 = 0LL;
                          if ( v426 != 8 )
                            goto LABEL_507;
                          pcchLength = *v428;
                          if ( !v845[1] )
                            goto LABEL_490;
                          v429 = v845[1];
                          v809 = (SIZE_T)v845[1];
                          while ( 1 )
                          {
                            LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v429, v427, &v809);
                            v3 = (int)v806;
                            if ( (int)v806 < 0 )
                              goto LABEL_520;
                            LODWORD(v806) = RtlULongLongAdd(v809, v430, &v809);
                            v3 = (int)v806;
                            if ( (int)v806 < 0 )
                              goto LABEL_520;
                            v429 = (LPVOID)v809;
                            if ( (unsigned int)(v431 + 1) >= 2 )
                            {
                              LODWORD(v806) = RtlULongLongAdd(v809, v427, &v809);
                              v3 = (int)v806;
                              if ( (int)v806 < 0 )
                                goto LABEL_520;
                              v434 = (unsigned int *)v809;
                              if ( !v432 )
                                v434 = 0LL;
                              if ( v432 != (_DWORD)v433 )
                                goto LABEL_507;
                              v824 = *v434;
                              if ( !v845[1] )
                                goto LABEL_490;
                              v435 = v845[1];
                              v809 = (SIZE_T)v845[1];
                              while ( 1 )
                              {
                                LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v435, v433, &v809);
                                v3 = (int)v806;
                                if ( (int)v806 < 0 )
                                  goto LABEL_520;
                                LODWORD(v806) = RtlULongLongAdd(v809, v436, &v809);
                                v3 = (int)v806;
                                if ( (int)v806 < 0 )
                                  goto LABEL_520;
                                v435 = (LPVOID)v809;
                                if ( (unsigned int)(v437 + 1) >= 3 )
                                {
                                  LODWORD(v806) = RtlULongLongAdd(v809, 4LL, &v809);
                                  v3 = (int)v806;
                                  if ( (int)v806 < 0 )
                                    goto LABEL_520;
                                  v439 = v809;
                                  if ( !v438 )
                                    v439 = 0LL;
                                  v833 = v439;
                                  if ( v845[1] )
                                  {
                                    v440 = v845[1];
                                    v809 = (SIZE_T)v845[1];
                                    while ( 1 )
                                    {
                                      LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v809);
                                      v3 = (int)v806;
                                      if ( (int)v806 < 0 )
                                        goto LABEL_520;
                                      LODWORD(v806) = RtlULongLongAdd(v809, v441, &v809);
                                      v3 = (int)v806;
                                      if ( (int)v806 < 0 )
                                        goto LABEL_520;
                                      v440 = (LPVOID)v809;
                                      if ( (unsigned int)(v442 + 1) >= 4 )
                                      {
                                        LODWORD(v806) = RtlULongLongAdd(v809, 4LL, &v809);
                                        v3 = (int)v806;
                                        if ( (int)v806 < 0 )
                                          goto LABEL_520;
                                        v444 = (_DWORD *)v809;
                                        if ( !v443 )
                                          v444 = 0LL;
                                        if ( v443 != 4 )
                                          goto LABEL_507;
                                        LODWORD(v814) = *v444;
                                        if ( !v845[1] )
                                          goto LABEL_490;
                                        v445 = v845[1];
                                        v809 = (SIZE_T)v845[1];
                                        while ( 1 )
                                        {
                                          LODWORD(v808) = *v445;
                                          v3 = RtlULongLongAdd((unsigned __int64)v445, 4LL, &v809);
                                          LODWORD(v806) = v3;
                                          if ( v3 < 0 )
                                            goto LABEL_138;
                                          v3 = RtlULongLongAdd(v809, (unsigned int)v808, &v809);
                                          LODWORD(v806) = v3;
                                          if ( v3 < 0 )
                                            goto LABEL_138;
                                          v445 = (_DWORD *)v809;
                                          if ( (unsigned int)(v446 + 1) >= 5 )
                                          {
                                            v447 = RtlULongLongAdd(v809, 4LL, &v809);
                                            LODWORD(v806) = v447;
                                            v3 = v447;
                                            if ( v447 < 0 )
                                            {
                                              LODWORD(v806) = v447;
                                              goto LABEL_435;
                                            }
                                            v450 = (_DWORD *)v809;
                                            if ( !v448 )
                                              v450 = 0LL;
                                            if ( v448 == 4 )
                                            {
                                              if ( v834 != pcchLength )
                                              {
                                                v3 = -1073425151;
                                                goto LABEL_519;
                                              }
                                              LODWORD(v807) = *v450;
                                              v851 = v824;
                                              if ( (unsigned int)v814 > 4 || (unsigned int)v449 > 4 )
                                              {
                                                v3 = -2147024774;
                                                goto LABEL_519;
                                              }
                                              memcpy_0(v31, (const void *)v833, v449);
                                              v1 = v807;
                                              if ( (_DWORD)v810 )
                                              {
                                                v3 = v810;
                                                LODWORD(v806) = v810;
                                              }
                                              goto LABEL_436;
                                            }
                                            goto LABEL_433;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_490;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v3 = -1073741811;
                  }
                  else
                  {
                    v3 = -1073425151;
                  }
                }
                else
                {
LABEL_433:
                  v3 = -1073741789;
                }
                LODWORD(v806) = v3;
LABEL_435:
                v1 = 0;
                goto LABEL_436;
              }
              v100 = 0;
              v101 = 0LL;
              v819 = 0;
              if ( v99 )
              {
                do
                  v100 ^= *((_BYTE *)v45 + v101++);
                while ( v101 < v99 );
                v819 = v100;
              }
              v102 = (size_t)v827;
              v818 = (size_t)v827;
              v868 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
              v103 = -1;
              LODWORD(v806) = 0;
              LODWORD(v810) = 0;
              v104 = (unsigned __int8 *)v45;
              v105 = 0;
              v106 = v99 & 7;
              if ( (v99 & 7) != 0 )
              {
                LODWORD(v808) = 0;
                v107 = 0;
                v108 = 0;
                v109 = 56;
                do
                {
                  v110 = *v104++;
                  if ( (unsigned int)v108 >= 4 )
                    v107 |= v110 << v109;
                  else
                    v105 |= v110 << (v109 - 32);
                  v109 -= 8;
                  v108 = (_DWORD)v808 + 1;
                  LODWORD(v806) = v107;
                  LODWORD(v810) = v105;
                  LODWORD(v808) = v108;
                }
                while ( v108 < (int)v106 );
                v105 ^= 0xB17A307A;
                v111 = (_BYTE *)v818;
                v112 = v107 ^ 0x42F6B18D;
                v113 = v105;
                v821 = v5;
                v114 = v112;
                v826 = v4;
                v115 = 0;
                v820 = (SIZE_T)v31;
                v815 = v45;
                do
                {
                  pcchLength = (size_t)(v111 + 1);
                  if ( v115 >= 4 )
                  {
                    v114 = __ROL4__(v114, 8);
                    v116 = v114;
                  }
                  else
                  {
                    v113 = __ROL4__(v113, 8);
                    v116 = v113;
                  }
                  *v111 = v116;
                  ++v115;
                  v111 = (_BYTE *)pcchLength;
                }
                while ( v115 < (int)v106 );
                v102 = pcchLength;
                v45 = v815;
                v818 = pcchLength;
                if ( v106 <= 4 )
                {
                  v103 = 0;
                  if ( v106 < 4 )
                  {
                    v105 = v105 >> (8 * (4 - v106)) << (8 * (4 - v106));
                    v102 = v818;
                  }
                }
                else
                {
                  v103 = v112 >> (8 * (8 - v106)) << (8 * (8 - v106));
                  v102 = pcchLength;
                }
              }
              v117 = (unsigned int)v814;
              pcchLength = (unsigned __int64)(unsigned int)v814 >> 3;
              if ( pcchLength )
              {
                v118 = (_BYTE *)(v102 + 7);
                v119 = WORD2(v868);
                v120 = v104 + 2;
                v121 = pcchLength;
                v122 = (int)v806;
                v123 = v810;
                LODWORD(v808) = WORD1(v868);
                LODWORD(v814) = HIWORD(v868);
                do
                {
                  v124 = *(v120 - 1) | (*(v120 - 2) << 8);
                  v125 = v120[2] << 8;
                  v126 = *v120;
                  v120 += 8;
                  v127 = *(v120 - 7) | ((v126 | (v124 << 8)) << 8);
                  v128 = *(v120 - 3) | ((*(v120 - 4) | ((*(v120 - 5) | v125) << 8)) << 8);
                  v129 = v128 ^ v103;
                  v130 = v105 ^ v127 ^ (v129 - 19032);
                  v131 = __ROR4__(v130, 15);
                  v132 = HIDWORD(v868) ^ v130;
                  v133 = (__ROR4__(v132, 7) + WORD1(v868) * v131) ^ v129;
                  v134 = (v119 * __ROR4__(v133 - 1313519016, 9) - __ROR4__(v133, 10)) ^ v132;
                  v135 = (__ROL4__(v134, 5) + HIWORD(v868) * __ROL4__(v119 ^ v134, 4)) ^ v133;
                  v136 = (HIDWORD(v868) - (v135 ^ 0xB1B54A58)) ^ v134;
                  v137 = (WORD1(v868) * (v136 - 19032) - (v136 >> 6)) ^ v135;
                  v138 = (19032 * (v119 ^ __ROR4__(v137, 15))) ^ v136;
                  v139 = (v119 * (HIWORD(v868) + __ROR4__(~v138, 3))) ^ v137;
                  v140 = (v139 - 19032 - HIDWORD(v868)) ^ v138;
                  v141 = ((_DWORD)v808 * (v814 ^ v140)) ^ __ROR4__(v140, 10) ^ v139;
                  v142 = __ROR4__(v141, 3) ^ (v119 * __ROL4__(v141 ^ 0x4A58, 6)) ^ v140;
                  v143 = (19032 * (__ROR4__(v142, 15) - HIWORD(v868))) ^ v141;
                  v144 = (v143 >> 15) ^ (19032 * __ROL4__(v143 - v119, 3)) ^ (v143 >> 1) ^ (19032 * (HIWORD(v868) ^ v143)) ^ v142;
                  v145 = (WORD1(v868) * (v144 - v119) - (v144 >> 13)) ^ v143;
                  v146 = __ROR4__(v145, 11) ^ (v119 * __ROR4__(-1313519016 - v145, 9)) ^ v144;
                  v147 = (v146 + 1313519016 - HIWORD(v868)) ^ v145;
                  v148 = (19032 * ((unsigned int)v808 ^ v147) - __ROR4__(v147, 7)) ^ v146;
                  v149 = (WORD1(v868) * __ROL4__(HIWORD(v868) ^ v148, 4) - __ROR4__(v148, 16)) ^ v147;
                  v150 = (__ROR4__(v149, 4) + v119 * __ROR4__(-1313519016 - v149, 10)) ^ v148;
                  v151 = __ROR4__(v150, 9) ^ (HIWORD(v868) * __ROR4__(v150 + 1313519016, 4)) ^ v149;
                  v152 = (19032 * __ROL4__(HIDWORD(v868) ^ v151, 8) - __ROL4__(v151, 2)) ^ v150;
                  v153 = (WORD1(v868) * __ROR4__(HIDWORD(v868) - v152, 11) - __ROR4__(v152, 12)) ^ v151;
                  v154 = (v153 >> 8) ^ (v119 * (WORD1(v868) ^ v153)) ^ v152;
                  v155 = v154 ^ HIDWORD(v868) ^ 0xB1B54A58 ^ v153;
                  v156 = v123 ^ v154;
                  *(v118 - 4) = v156;
                  v157 = v122 ^ v155;
                  *v118 = v157;
                  v123 = v127;
                  v158 = __ROR4__(v156, 8);
                  v122 = v128;
                  *(v118 - 5) = v158;
                  v118 += 8;
                  v159 = __ROR4__(v157, 8);
                  *(v118 - 9) = v159;
                  v160 = __ROR4__(v158, 8);
                  *(v118 - 14) = v160;
                  v161 = __ROR4__(v159, 8);
                  *(v118 - 10) = v161;
                  v162 = __ROR4__(v160, 8);
                  v163 = __ROR4__(v161, 8);
                  *(v118 - 15) = v162;
                  *(v118 - 11) = v163;
                  v103 = __ROR4__(v163, 8);
                  v105 = __ROR4__(v162, 8);
                  --v121;
                }
                while ( v121 );
                v100 = v819;
                v4 = v826;
                v5 = (unsigned __int8 *)v821;
                v31 = (void *)v820;
                v45 = v815;
                v117 = v833;
              }
              LODWORD(v808) = dwBytes;
              *(_QWORD *)((char *)v827 + v117) = v100;
              v865 = 160LL;
              v164 = GetProcessHeap();
              v165 = HeapAlloc(v164, 8u, 0x30uLL);
              lpMem = v165;
              if ( !v165 )
              {
                v166 = -1073741801;
LABEL_172:
                v167 = 0LL;
LABEL_173:
                v815 = v45;
                v816 = v167;
                v168 = GetProcessHeap();
                HeapFree(v168, 0, v827);
                v169 = v823;
                if ( v823 )
                {
                  pcchLength = *((_QWORD *)v823 + 1);
                  if ( pcchLength )
                  {
                    v170 = GetProcessHeap();
                    HeapFree(v170, 0, (LPVOID)pcchLength);
                    v169 = v823;
                    *((_QWORD *)v823 + 1) = 0LL;
                  }
                  pcchLength = v169[3];
                  if ( pcchLength )
                  {
                    v171 = GetProcessHeap();
                    HeapFree(v171, 0, (LPVOID)pcchLength);
                    v169 = v823;
                    *((_QWORD *)v823 + 3) = 0LL;
                  }
                  pcchLength = v169[5];
                  if ( pcchLength )
                  {
                    v172 = GetProcessHeap();
                    HeapFree(v172, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v823 + 5) = 0LL;
                  }
                  v173 = GetProcessHeap();
                  HeapFree(v173, 0, v823);
                  v174 = (int *)v816;
                  v815 = v45;
                }
                else
                {
                  v174 = (int *)v816;
                }
                v3 = v166 | 0x10000000;
                v821 = v45;
                LODWORD(v806) = v3;
                LODWORD(v814) = dwBytes;
                v809 = (SIZE_T)v174;
                if ( v3 >= 0 )
                {
                  v193 = *v174;
                  v818 = (size_t)v174;
                  LODWORD(dwBytes) = 4;
                  v196 = RtlUIntAdd(4u, v193, (unsigned int *)&dwBytes);
                  if ( v196 >= 0 )
                  {
                    v196 = RtlUIntAdd(dwBytes, v194, (unsigned int *)&dwBytes);
                    if ( v196 >= 0 )
                    {
                      v196 = RtlUIntAdd(dwBytes, *(_DWORD *)(v197 + 16), (unsigned int *)&dwBytes);
                      if ( v196 >= 0 )
                      {
                        v196 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                        if ( v196 >= 0 )
                        {
                          v196 = RtlUIntAdd(dwBytes, *(_DWORD *)(v198 + 32), (unsigned int *)&dwBytes);
                          if ( v196 >= 0 )
                          {
                            LODWORD(v808) = dwBytes;
                            v199 = dwBytes;
                            v200 = GetProcessHeap();
                            v201 = HeapAlloc(v200, 8u, v199);
                            v826 = v201;
                            if ( !v201 )
                            {
LABEL_241:
                              v45 = v815;
                              v3 = -805306345;
                              LODWORD(v806) = -805306345;
                              goto LABEL_242;
                            }
                            lpMem = v201;
                            *v201 = *(_DWORD *)v818;
                            v202 = RtlULongLongAdd((unsigned __int64)v201, 4LL, (unsigned __int64 *)&lpMem);
                            v45 = v821;
                            v196 = v202;
                            v820 = v204;
                            v816 = v203;
                            LODWORD(dwBytes) = v814;
                            v815 = v821;
                            if ( v202 < 0 )
                              goto LABEL_211;
                            memcpy_0(lpMem, v203[1], *(unsigned int *)v203);
                            v196 = RtlULongLongAdd(
                                     (unsigned __int64)lpMem,
                                     *(unsigned int *)v818,
                                     (unsigned __int64 *)&lpMem);
                            v820 = (SIZE_T)v826;
                            v816 = v205;
                            LODWORD(dwBytes) = v814;
                            v815 = v45;
                            if ( v196 < 0 )
                              goto LABEL_211;
                            v206 = lpMem;
                            *(_DWORD *)lpMem = v205[4];
                            v196 = RtlULongLongAdd((unsigned __int64)v206, 4LL, (unsigned __int64 *)&lpMem);
                            v820 = v208;
                            v816 = (LPVOID)v207;
                            LODWORD(dwBytes) = v814;
                            v815 = v45;
                            if ( v196 < 0 )
                              goto LABEL_211;
                            memcpy_0(lpMem, *(const void **)(v207 + 24), *(unsigned int *)(v207 + 16));
                            v196 = RtlULongLongAdd(
                                     (unsigned __int64)lpMem,
                                     *(unsigned int *)(v818 + 16),
                                     (unsigned __int64 *)&lpMem);
                            v820 = (SIZE_T)v826;
                            v816 = v209;
                            LODWORD(dwBytes) = v814;
                            v815 = v45;
                            if ( v196 < 0 )
                              goto LABEL_211;
                            v210 = lpMem;
                            *(_DWORD *)lpMem = v209[8];
                            v196 = RtlULongLongAdd((unsigned __int64)v210, 4LL, (unsigned __int64 *)&lpMem);
                            v820 = v212;
                            v816 = (LPVOID)v211;
                            LODWORD(dwBytes) = v814;
                            v815 = v45;
                            if ( v196 < 0
                              || (memcpy_0(lpMem, *(const void **)(v211 + 40), *(unsigned int *)(v211 + 32)),
                                  v196 = RtlULongLongAdd(
                                           (unsigned __int64)lpMem,
                                           *(unsigned int *)(v818 + 32),
                                           (unsigned __int64 *)&lpMem),
                                  v195 = v814,
                                  v820 = (SIZE_T)v826,
                                  v816 = (LPVOID)v809,
                                  LODWORD(dwBytes) = v814,
                                  v815 = v45,
                                  v196 < 0) )
                            {
LABEL_211:
                              v213 = GetProcessHeap();
                              HeapFree(v213, 0, (LPVOID)v820);
                              v195 = dwBytes;
                            }
                            else
                            {
                              v811 = v826;
                              v824 = (unsigned int)v808;
                              v816 = (LPVOID)v809;
                              v815 = v45;
                            }
                          }
                        }
                      }
                    }
                  }
                  v3 = v196 | 0x10000000;
                  LODWORD(v806) = v3;
                  if ( v3 >= 0 )
                  {
                    v846 = 8;
                    v214 = RtlUIntAdd(8u, v195, &v846);
                    v3 = v214 | 0x10000000;
                    LODWORD(v806) = v214 | 0x10000000;
                    if ( v214 >= 0 )
                    {
                      v218 = (v846 + 7) & 0xFFFFFFF8;
                      if ( v218 < v846 )
                      {
                        v3 = -1073741675;
LABEL_353:
                        LODWORD(v806) = v3;
                        goto LABEL_242;
                      }
                      v849 = (v846 + 7) & 0xFFFFFFF8;
                      v811 = v217;
                      v816 = v216;
                      LODWORD(v806) = RtlUIntAdd(v218, v215, &v849);
                      v3 = (int)v806;
                      if ( (int)v806 < 0 )
                        goto LABEL_242;
                      v816 = v219;
                      v811 = v220;
                      if ( !Src || (v816 = v219, v811 = v220, (unsigned int)Size <= 1) )
                      {
LABEL_219:
                        v3 = -1073741811;
                        goto LABEL_353;
                      }
                      v221 = Src;
                      v809 = (SIZE_T)Src;
                      v815 = v45;
                      do
                      {
                        LODWORD(v808) = *v221;
                        LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v221, 4LL, &v809);
                        v3 = (int)v806;
                        if ( (int)v806 < 0 )
                          goto LABEL_242;
                        LODWORD(v806) = RtlULongLongAdd(v809, (unsigned int)v808, &v809);
                        v3 = (int)v806;
                        if ( (int)v806 < 0 )
                          goto LABEL_242;
                        v221 = (_DWORD *)v809;
                      }
                      while ( v222 == -1 );
                      LODWORD(v810) = *(_DWORD *)v809;
                      LODWORD(v806) = RtlULongLongAdd(v809, 4LL, &v809);
                      v3 = (int)v806;
                      if ( (int)v806 >= 0 )
                      {
                        if ( !Src || (unsigned int)Size <= 2 )
                          goto LABEL_219;
                        v223 = Src;
                        v809 = (SIZE_T)Src;
                        do
                        {
                          LODWORD(v808) = *v223;
                          LODWORD(v806) = RtlULongLongAdd((unsigned __int64)v223, 4LL, &v809);
                          v3 = (int)v806;
                          if ( (int)v806 < 0 )
                            goto LABEL_242;
                          LODWORD(v806) = RtlULongLongAdd(v809, (unsigned int)v808, &v809);
                          v3 = (int)v806;
                          if ( (int)v806 < 0 )
                            goto LABEL_242;
                          v223 = (_DWORD *)v809;
                        }
                        while ( (unsigned int)(v224 + 1) < 2 );
                        LODWORD(v806) = RtlULongLongAdd(v809, 4LL, &v809);
                        v3 = (int)v806;
                        if ( (int)v806 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          LODWORD(v806) = RtlUIntAdd(4u, v849, (unsigned int *)&dwBytes);
                          v3 = (int)v806;
                          if ( (int)v806 >= 0 )
                          {
                            LODWORD(v806) = RtlUIntAdd(dwBytes, v225, (unsigned int *)&dwBytes);
                            v3 = (int)v806;
                            if ( (int)v806 >= 0 )
                            {
                              LODWORD(v806) = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes);
                              v3 = (int)v806;
                              if ( (int)v806 >= 0 )
                              {
                                LODWORD(v806) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                v3 = (int)v806;
                                if ( (int)v806 >= 0 )
                                {
                                  LODWORD(v806) = RtlUIntAdd(dwBytes, v226, (unsigned int *)&dwBytes);
                                  v3 = (int)v806;
                                  if ( (int)v806 >= 0 )
                                  {
                                    LODWORD(v812) = dwBytes;
                                    if ( (unsigned int)dwBytes > 0x400000 )
                                    {
                                      v3 = -2147418113;
                                      goto LABEL_353;
                                    }
                                    v827 = v45;
                                    v229 = v228;
                                    v230 = dwBytes;
                                    v809 = v228;
                                    lpMem = v31;
                                    v823 = v4;
                                    v868 = v5;
                                    v808 = v227;
                                    v231 = GetProcessHeap();
                                    v232 = (unsigned int *)HeapAlloc(v231, 8u, v230);
                                    v818 = (size_t)v232;
                                    v233 = v232;
                                    if ( !v232 )
                                      goto LABEL_241;
                                    if ( !v229 )
                                    {
                                      v3 = -2147024809;
                                      v813 = v232;
LABEL_281:
                                      v5 = v868;
LABEL_282:
                                      v45 = v827;
                                      v816 = v808;
                                      v811 = (LPVOID)v809;
                                      LODWORD(v806) = v3;
                                      goto LABEL_242;
                                    }
                                    v251 = v812;
                                    v862 = v824;
                                    v863 = v812;
                                    v861[0] = v229;
                                    v861[1] = v232;
                                    v864 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                    {
                                      v253 = GetProcAddress(phModule, "NtQuerySystemInformation");
                                      if ( v253 )
                                      {
                                        v255 = ((__int64 (__fastcall *)(__int64, _QWORD *))v253)(134LL, v861);
                                        LODWORD(v812) = v251;
                                        v3 = v255 | 0x10000000;
                                        LODWORD(v806) = v255 | 0x10000000;
                                        if ( v255 >= 0 )
                                        {
                                          v256 = v233;
                                          v257 = (void *)v809;
                                          v258 = v827;
                                          v259 = v823;
                                          v260 = v868;
                                          v261 = v808;
                                          LODWORD(v812) = v863;
                                          v262 = v31;
                                          goto LABEL_292;
                                        }
                                      }
                                      else
                                      {
                                        v254 = GetLastError();
                                        v3 = v254;
                                        if ( v254 > 0 )
                                          v3 = (unsigned __int16)v254 | 0x80070000;
                                        LODWORD(v812) = v251;
                                        if ( v3 >= 0 )
                                          v3 = -2147467259;
                                        LODWORD(v806) = v3;
                                      }
                                    }
                                    else
                                    {
                                      v252 = GetLastError();
                                      v3 = v252;
                                      if ( v252 > 0 )
                                        v3 = (unsigned __int16)v252 | 0x80070000;
                                      if ( v3 >= 0 )
                                        v3 = -2147467259;
                                      LODWORD(v806) = v3;
                                    }
                                    v813 = v233;
                                    if ( v3 == -805306333 )
                                    {
                                      v4 = v823;
                                      v3 = -2147024774;
                                      goto LABEL_281;
                                    }
                                    v261 = v808;
                                    v256 = v233;
                                    v260 = v868;
                                    v262 = v31;
                                    v259 = v823;
                                    v5 = v868;
                                    v258 = v827;
                                    v4 = v823;
                                    v257 = (void *)v809;
                                    v45 = v827;
                                    v816 = v808;
                                    v811 = (LPVOID)v809;
                                    if ( v3 < 0 )
                                      goto LABEL_242;
LABEL_292:
                                    v825 = 0LL;
                                    LODWORD(dwBytes) = 0;
                                    v806 = v256;
                                    if ( (unsigned int)v812 < 4 )
                                    {
                                      v816 = v261;
                                      v5 = v260;
                                      v4 = v259;
                                      v31 = v262;
LABEL_294:
                                      v45 = v258;
LABEL_295:
                                      v3 = -805306306;
                                      v813 = v256;
                                      LODWORD(v806) = -805306306;
                                      v811 = v257;
                                      goto LABEL_242;
                                    }
                                    v824 = *v256;
                                    v263 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (unsigned __int64 *)&v806);
                                    v5 = v868;
                                    v264 = v263;
                                    v45 = v265;
                                    v4 = v823;
                                    v31 = lpMem;
                                    v816 = v808;
                                    v813 = v266;
                                    v821 = v868;
                                    v826 = v823;
                                    v820 = (SIZE_T)lpMem;
                                    v815 = v265;
                                    v811 = v267;
                                    if ( v263 < 0 )
                                      goto LABEL_349;
                                    v264 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes);
                                    v813 = v256;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v258;
                                    v811 = v257;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    if ( (int)v812 - (int)dwBytes < v824 )
                                    {
LABEL_299:
                                      v816 = v808;
                                      goto LABEL_294;
                                    }
                                    v839 = (SIZE_T)v806;
                                    v844 = v824;
                                    v264 = RtlULongLongAdd((unsigned __int64)v806, v824, (unsigned __int64 *)&v806);
                                    v813 = v268;
                                    v45 = v269;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v269;
                                    v811 = v270;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    v264 = RtlUIntAdd(dwBytes, v824, (unsigned int *)&dwBytes);
                                    v813 = v256;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v271;
                                    v811 = v257;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    if ( (unsigned int)(v812 - dwBytes) < 4 )
                                    {
LABEL_303:
                                      v816 = v808;
                                      goto LABEL_295;
                                    }
                                    LODWORD(v814) = *(_DWORD *)v806;
                                    v264 = RtlULongLongAdd((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v806);
                                    v813 = v272;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v273;
                                    v811 = v274;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    v264 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                    v813 = v256;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v258;
                                    v811 = v257;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    if ( (int)v812 - (int)dwBytes < (unsigned int)v814 )
                                      goto LABEL_299;
                                    pcchLength = (size_t)v806;
                                    v833 = (unsigned int)v814;
                                    v264 = RtlULongLongAdd(
                                             (unsigned __int64)v806,
                                             (unsigned int)v814,
                                             (unsigned __int64 *)&v806);
                                    v813 = v275;
                                    v45 = v276;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v276;
                                    v811 = v277;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    v264 = RtlUIntAdd(dwBytes, v814, (unsigned int *)&dwBytes);
                                    v813 = v256;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v278;
                                    v811 = v257;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    if ( (unsigned int)(v812 - dwBytes) < 4 )
                                      goto LABEL_303;
                                    LODWORD(v810) = *(_DWORD *)v806;
                                    v264 = RtlULongLongAdd((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v806);
                                    v813 = v279;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v280;
                                    v811 = v281;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    v264 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                    v813 = v256;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v258;
                                    v811 = v257;
                                    if ( v264 < 0 )
                                      goto LABEL_349;
                                    if ( (int)v812 - (int)dwBytes < (unsigned int)v810 )
                                      goto LABEL_299;
                                    v264 = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes);
                                    v813 = v256;
                                    v816 = v808;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v45 = v258;
                                    v815 = v258;
                                    v811 = v257;
                                    if ( v264 < 0 )
                                    {
LABEL_349:
                                      v301 = 0LL;
                                      goto LABEL_350;
                                    }
                                    if ( (_DWORD)v812 != (_DWORD)dwBytes
                                      || (unsigned int)v810 + (_DWORD)v814 + v824 + 12LL != (unsigned int)v812 )
                                    {
                                      goto LABEL_299;
                                    }
                                    v282 = GetProcessHeap();
                                    v283 = HeapAlloc(v282, 8u, 0x30uLL);
                                    v812 = (SIZE_T)v283;
                                    if ( !v283 )
                                    {
                                      v3 = -805306345;
                                      v813 = (LPVOID)v818;
                                      goto LABEL_282;
                                    }
                                    v284 = v827;
                                    v264 = 0;
                                    v45 = v827;
                                    v285 = (void *)v809;
                                    v816 = v808;
                                    v813 = (LPVOID)v818;
                                    v811 = (LPVOID)v809;
                                    v815 = v827;
                                    v820 = (SIZE_T)v31;
                                    v826 = v4;
                                    v821 = v5;
                                    if ( v839 )
                                    {
                                      *(_DWORD *)v283 = v824;
                                      v286 = GetProcessHeap();
                                      v287 = HeapAlloc(v286, 8u, v844);
                                      if ( !v287 )
                                      {
                                        v813 = (LPVOID)v818;
                                        v816 = v808;
                                        v811 = (LPVOID)v809;
                                        v821 = v5;
                                        v826 = v4;
                                        v820 = (SIZE_T)v31;
                                        v815 = v45;
LABEL_329:
                                        v264 = -1073741801;
                                        v295 = v812;
                                        pcchLength = *(_QWORD *)(v812 + 8);
                                        if ( pcchLength )
                                        {
                                          v296 = GetProcessHeap();
                                          HeapFree(v296, 0, (LPVOID)pcchLength);
                                          v295 = v812;
                                          *(_QWORD *)(v812 + 8) = 0LL;
                                        }
                                        pcchLength = *(_QWORD *)(v295 + 24);
                                        if ( pcchLength )
                                        {
                                          v297 = GetProcessHeap();
                                          HeapFree(v297, 0, (LPVOID)pcchLength);
                                          v295 = v812;
                                          *(_QWORD *)(v812 + 24) = 0LL;
                                        }
                                        pcchLength = *(_QWORD *)(v295 + 40);
                                        if ( pcchLength )
                                        {
                                          v298 = GetProcessHeap();
                                          HeapFree(v298, 0, (LPVOID)pcchLength);
                                          *(_QWORD *)(v812 + 40) = 0LL;
                                        }
                                        v299 = GetProcessHeap();
                                        HeapFree(v299, 0, (LPVOID)v812);
                                        v300 = (unsigned int *)v825;
                                        goto LABEL_339;
                                      }
                                      *(_QWORD *)(v812 + 8) = v287;
                                      memcpy_0(v287, (const void *)v839, v844);
                                      v283 = (_QWORD *)v812;
                                    }
                                    else
                                    {
                                      v813 = (LPVOID)v818;
                                      v288 = v808;
                                      *(_DWORD *)v283 = 0;
                                      v283[1] = 0LL;
                                      v45 = v284;
                                      v816 = v288;
                                      v821 = v5;
                                      v826 = v4;
                                      v820 = (SIZE_T)v31;
                                      v815 = v284;
                                      v811 = v285;
                                    }
                                    v812 = (SIZE_T)v283;
                                    if ( pcchLength )
                                    {
                                      *((_DWORD *)v283 + 4) = v814;
                                      v289 = GetProcessHeap();
                                      v290 = HeapAlloc(v289, 8u, v833);
                                      if ( !v290 )
                                        goto LABEL_329;
                                      *(_QWORD *)(v812 + 24) = v290;
                                      v264 = 0;
                                      memcpy_0(v290, (const void *)pcchLength, v833);
                                      v283 = (_QWORD *)v812;
                                      v821 = v5;
                                      v826 = v4;
                                      v820 = (SIZE_T)v31;
                                      v815 = v45;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v283 + 4) = 0;
                                      v283[3] = 0LL;
                                    }
                                    if ( v806 )
                                    {
                                      v291 = (unsigned int)v810;
                                      *((_DWORD *)v283 + 8) = v810;
                                      v292 = v291;
                                      pcchLength = v291;
                                      v293 = GetProcessHeap();
                                      v294 = HeapAlloc(v293, 8u, v292);
                                      if ( !v294 )
                                        goto LABEL_329;
                                      *(_QWORD *)(v812 + 40) = v294;
                                      v264 = 0;
                                      memcpy_0(v294, v806, pcchLength);
                                      v283 = (_QWORD *)v812;
                                      v821 = v5;
                                      v826 = v4;
                                      v820 = (SIZE_T)v31;
                                      v815 = v45;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v283 + 8) = 0;
                                      v283[5] = 0LL;
                                    }
                                    v300 = (unsigned int *)v283;
                                    v825 = v283;
LABEL_339:
                                    v827 = v811;
                                    v839 = (SIZE_T)v816;
                                    pcchLength = (size_t)v813;
                                    v809 = (SIZE_T)v45;
                                    v844 = (SIZE_T)v4;
                                    v301 = 0LL;
                                    LODWORD(v808) = v264;
                                    if ( v264 < 0 )
                                    {
                                      v813 = (LPVOID)pcchLength;
                                      v822 = 0LL;
                                      v821 = v5;
                                      v826 = v4;
                                      v820 = (SIZE_T)v31;
                                      v815 = v45;
                                      if ( v300 )
                                      {
                                        v302 = v825;
                                        v303 = (void *)*((_QWORD *)v825 + 1);
                                        if ( v303 )
                                        {
                                          v304 = GetProcessHeap();
                                          HeapFree(v304, 0, v303);
                                          v302[1] = 0LL;
                                        }
                                        v305 = (void *)v302[3];
                                        if ( v305 )
                                        {
                                          v306 = GetProcessHeap();
                                          HeapFree(v306, 0, v305);
                                          v302[3] = 0LL;
                                        }
                                        v307 = (void *)v302[5];
                                        if ( v307 )
                                        {
                                          v308 = GetProcessHeap();
                                          HeapFree(v308, 0, v307);
                                          v302[5] = 0LL;
                                        }
                                        v309 = GetProcessHeap();
                                        HeapFree(v309, 0, v302);
                                        v301 = 0LL;
                                        v45 = (_DWORD *)v809;
                                        v264 = (int)v808;
                                        v813 = (LPVOID)pcchLength;
                                        v816 = (LPVOID)v839;
                                        v822 = 0LL;
                                        v4 = (void *)v844;
                                        v811 = v827;
                                        v821 = v5;
                                        v826 = (LPVOID)v844;
                                        v820 = (SIZE_T)v31;
                                        v815 = (LPVOID)v809;
                                      }
                                    }
                                    else
                                    {
                                      v301 = v300;
                                      v822 = v300;
                                    }
LABEL_350:
                                    v3 = v264 | 0x10000000;
                                    LODWORD(v806) = v3;
                                    if ( v3 < 0 )
                                      goto LABEL_242;
                                    if ( !v301 || (v839 = *((_QWORD *)v301 + 1)) == 0 || !*v301 )
                                    {
                                      v3 = -805306355;
                                      goto LABEL_353;
                                    }
                                    v818 = *v301 - 8LL;
                                    v310 = v818;
                                    v312 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v818);
                                    v833 = (SIZE_T)v312;
                                    if ( !v312 )
                                    {
LABEL_380:
                                      v869 = 0LL;
                                      v3 = -805306367;
                                      goto LABEL_353;
                                    }
                                    v313 = v822;
                                    LOBYTE(v311) = 0;
                                    v819 = 0;
                                    v314 = v839;
                                    pcchLength = v310 & 7;
                                    v315 = (size_t)v312;
                                    lpMem = (LPVOID)0x7F1137FAB69605ELL;
                                    v809 = v839;
                                    if ( (v310 & 7) == 0 )
                                    {
                                      LODWORD(dwBytes) = -1;
                                      v330 = 0;
                                      LODWORD(v814) = 0;
                                      v329 = 0;
LABEL_372:
                                      if ( v818 >> 3 )
                                      {
                                        v331 = HIDWORD(lpMem);
                                        v332 = (_BYTE *)(v315 + 7);
                                        v333 = v814;
                                        v334 = (unsigned __int8 *)(v314 + 2);
                                        v335 = WORD1(lpMem);
                                        v336 = v818 >> 3;
                                        LODWORD(v810) = WORD2(lpMem);
                                        v337 = WORD2(lpMem);
                                        LODWORD(v812) = 24670;
                                        LODWORD(v808) = HIWORD(lpMem);
                                        LODWORD(v311) = dwBytes;
                                        do
                                        {
                                          v338 = *(v334 - 1) | (*(v334 - 2) << 8);
                                          v339 = v334[2] << 8;
                                          v340 = *v334;
                                          v334 += 8;
                                          v341 = *(v334 - 7) | ((v340 | (v338 << 8)) << 8);
                                          v342 = v341 ^ v329;
                                          v343 = *(v334 - 3) | ((*(v334 - 4) | ((*(v334 - 5) | v339) << 8)) << 8);
                                          LODWORD(v806) = v342 ^ v343 ^ v330 ^ v331 ^ 0xAB69605E;
                                          v344 = (__ROL4__((_DWORD)v806, 10)
                                                + v337 * __ROL4__((_DWORD)v806 + 1419157410, 5)) ^ v342;
                                          LODWORD(v806) = (v335 * __ROR4__(v344 + v331, 9) - __ROL4__(v344, 2)) ^ (unsigned int)v806;
                                          v345 = (v812 * ((_DWORD)v806 - v337) - ((unsigned int)v806 >> 13)) ^ v344;
                                          v346 = (HIWORD(lpMem) * __ROL4__(v335 ^ v345, 6) - __ROL4__(v345, 2)) ^ (unsigned int)v806;
                                          v347 = (v331 - (v346 ^ 0xAB69605E)) ^ v345;
                                          LODWORD(v806) = (v335 * (v337 ^ v347)) ^ __ROR4__(v347, 6) ^ v346;
                                          v348 = (__ROL4__((_DWORD)v806, 2) + v812 * __ROR4__((_DWORD)v806 + v331, 15)) ^ v347;
                                          v349 = (HIWORD(lpMem) * __ROR4__(v348 + 1419157410, 14) - __ROL4__(v348, 8)) ^ (unsigned int)v806;
                                          v350 = __ROR4__(v349, 10) ^ (v337 * __ROR4__(v349 ^ 0xAB69605E, 12)) ^ v348;
                                          LODWORD(v806) = (v350 >> 10) ^ (v335 * (HIWORD(lpMem) ^ v350)) ^ v349;
                                          v351 = ((_DWORD)v808 * (v812 + __ROR4__(~(_DWORD)v806, 5))) ^ v350;
                                          LODWORD(v806) = (v351 - (_DWORD)v808) ^ 0xAB69605E ^ (unsigned int)v806;
                                          v352 = (((unsigned int)v806 >> 2)
                                                + v337 * __ROL4__(HIWORD(lpMem) ^ (unsigned int)v806, 2)) ^ v351;
                                          LODWORD(v806) = (__ROL4__(v352, 7) + v335 * __ROR4__(v352 - v331, 6)) ^ (unsigned int)v806;
                                          v353 = (v812 * (v337 ^ (unsigned int)v806) + __ROR4__((_DWORD)v806, 9)) ^ v352;
                                          LODWORD(v806) = (__ROL4__(v353, 7) + HIWORD(lpMem) * __ROL4__(v335 ^ v353, 5)) ^ (unsigned int)v806;
                                          v354 = v331 ^ (unsigned int)v806 ^ 0xAB69605E ^ v353;
                                          LODWORD(v806) = (v337 * (__ROR4__(v354, 3) - v335)) ^ (unsigned int)v806;
                                          v355 = (v812 * __ROR4__((_DWORD)v806 - v331, 1) - __ROR4__((_DWORD)v806, 6)) ^ v354;
                                          LODWORD(v806) = (__ROL4__(v355, 14)
                                                         + HIWORD(lpMem) * __ROL4__(v355 - 1419157410, 3)) ^ (unsigned int)v806;
                                          v356 = (v337 * __ROL4__((_DWORD)v806 - 1419157410, 15)
                                                - __ROR4__((_DWORD)v806, 14)) ^ v355;
                                          LODWORD(v806) = (v356 >> 3) ^ (v335 * (v812 ^ v356)) ^ (unsigned int)v806;
                                          v357 = v333 ^ __ROL4__((_DWORD)v806, 2) ^ (v812
                                                                                   * __ROL4__(
                                                                                       v331 ^ (unsigned int)v806,
                                                                                       4));
                                          v333 = v341;
                                          v358 = v357 ^ v356;
                                          v359 = (int)v806;
                                          *(v332 - 4) = v358;
                                          v360 = (unsigned int)v311 ^ v359;
                                          *v332 = v360;
                                          v311 = (void *)v343;
                                          v361 = __ROR4__(v358, 8);
                                          *(v332 - 5) = v361;
                                          v332 += 8;
                                          v362 = __ROR4__(v360, 8);
                                          *(v332 - 9) = v362;
                                          v363 = __ROR4__(v361, 8);
                                          *(v332 - 14) = v363;
                                          v364 = __ROR4__(v362, 8);
                                          *(v332 - 10) = v364;
                                          v365 = __ROR4__(v363, 8);
                                          v366 = __ROR4__(v364, 8);
                                          *(v332 - 15) = v365;
                                          *(v332 - 11) = v366;
                                          v330 = __ROR4__(v366, 8);
                                          v329 = __ROR4__(v365, 8);
                                          --v336;
                                        }
                                        while ( v336 );
                                        LOBYTE(v311) = v819;
                                        v4 = v826;
                                        v5 = (unsigned __int8 *)v821;
                                        v31 = (void *)v820;
                                        v45 = v815;
                                        v313 = v822;
                                        v312 = (DirectUI *)v833;
                                      }
                                      for ( i = 0LL; i < v818; ++i )
                                        LOBYTE(v311) = *((_BYTE *)v312 + i) ^ (unsigned __int8)v311;
                                      v868 = (unsigned __int8 *)v811;
                                      v809 = (SIZE_T)v816;
                                      lpMem = v45;
                                      v826 = v813;
                                      v822 = v313;
                                      if ( (unsigned __int8)v311 != *(_QWORD *)(v818 + v839) )
                                      {
                                        DirectUI::HFree(v312, v311);
                                        goto LABEL_380;
                                      }
                                      v821 = v312;
                                      LODWORD(v812) = 0;
                                      if ( (unsigned int)v818 < 4 )
                                      {
                                        v368 = -1073741762;
                                        v816 = (LPVOID)v809;
                                        v811 = v868;
                                        v869 = v312;
                                        v822 = v313;
LABEL_425:
                                        v3 = v368 | 0x10000000;
                                        goto LABEL_353;
                                      }
                                      v824 = *(_DWORD *)v312;
                                      v368 = RtlULongLongAdd((unsigned __int64)v312, 4LL, (unsigned __int64 *)&v821);
                                      v816 = (LPVOID)v809;
                                      v869 = v369;
                                      v822 = v370;
                                      v813 = v826;
                                      v811 = v868;
                                      if ( v368 < 0 )
                                        goto LABEL_425;
                                      v368 = RtlUIntAdd(0, 4, (unsigned int *)&v812);
                                      v811 = v868;
                                      v869 = v373;
                                      v822 = v371;
                                      v813 = v372;
                                      v816 = (LPVOID)v809;
                                      if ( v368 < 0 )
                                        goto LABEL_425;
                                      if ( (unsigned int)(v818 - v812) < 4 )
                                      {
                                        v813 = v372;
                                        v816 = (LPVOID)v809;
LABEL_390:
                                        v368 = -1073741762;
                                        v811 = v868;
                                        v822 = v371;
                                        v869 = v373;
                                        goto LABEL_425;
                                      }
                                      LODWORD(v814) = *(_DWORD *)v821;
                                      v368 = RtlULongLongAdd((unsigned __int64)v821, 4LL, (unsigned __int64 *)&v821);
                                      v869 = v374;
                                      v816 = (LPVOID)v809;
                                      v811 = v868;
                                      v822 = v375;
                                      v813 = v376;
                                      if ( v368 < 0 )
                                        goto LABEL_425;
                                      v368 = RtlUIntAdd(v812, 4, (unsigned int *)&v812);
                                      v811 = v868;
                                      v869 = v373;
                                      v822 = v371;
                                      v813 = v377;
                                      v816 = (LPVOID)v809;
                                      if ( v368 < 0 )
                                        goto LABEL_425;
                                      if ( (int)v818 - (int)v812 < (unsigned int)v814 )
                                      {
                                        v813 = v377;
                                        v816 = (LPVOID)v809;
LABEL_395:
                                        v45 = lpMem;
                                        goto LABEL_390;
                                      }
                                      v368 = RtlUIntAdd(v812, v814, (unsigned int *)&v812);
                                      v45 = lpMem;
                                      v811 = v868;
                                      v869 = v373;
                                      v822 = v371;
                                      v813 = v378;
                                      v816 = (LPVOID)v809;
                                      if ( v368 < 0 )
                                        goto LABEL_425;
                                      if ( &v373[(unsigned int)v818] < (char *)v821 + (unsigned int)v814
                                        || (unsigned int)v818
                                         + v373
                                         - (_BYTE *)v821
                                         - (unsigned __int64)(unsigned int)v814 >= 8 )
                                      {
                                        v813 = v826;
                                        v816 = (LPVOID)v809;
                                        goto LABEL_395;
                                      }
                                      v45 = lpMem;
                                      v368 = 0;
                                      v813 = v826;
                                      v811 = v868;
                                      dwBytes = 0LL;
                                      LODWORD(v810) = 0;
                                      v869 = v373;
                                      v822 = v371;
                                      v816 = (LPVOID)v809;
                                      v815 = lpMem;
                                      if ( v821 )
                                      {
                                        v818 = (size_t)v821;
                                        v368 = RtlULongLongAdd((unsigned __int64)v821, (unsigned int)v814, &v812);
                                        v815 = lpMem;
                                        v811 = v868;
                                        v869 = v380;
                                        v822 = v379;
                                        v813 = v826;
                                        v816 = (LPVOID)v809;
                                        if ( v368 < 0 )
                                        {
LABEL_424:
                                          v45 = v815;
                                          goto LABEL_425;
                                        }
                                        v45 = lpMem;
                                        v811 = v868;
                                        v869 = v380;
                                        v822 = v379;
                                        v813 = v826;
                                        v816 = (LPVOID)v809;
                                        v815 = lpMem;
                                        if ( v818 < v812 )
                                        {
                                          v813 = v826;
                                          v381 = v379;
                                          v869 = v380;
                                          v382 = v809;
                                          v383 = v826;
                                          v822 = v381;
                                          v384 = (SIZE_T)v868;
                                          v811 = v868;
                                          v385 = v818;
                                          v816 = (LPVOID)v809;
                                          v815 = lpMem;
                                          while ( 1 )
                                          {
                                            lpMem = v381;
                                            v839 = v384;
                                            v868 = (unsigned __int8 *)v382;
                                            v809 = (SIZE_T)v869;
                                            v823 = v383;
                                            v368 = RtlULongLongAdd(v385, 4LL, &v833);
                                            if ( v368 < 0 )
                                              goto LABEL_424;
                                            if ( v833 > v812 )
                                              goto LABEL_411;
                                            v368 = RtlUIntAdd(4u, *v386, (unsigned int *)&v808);
                                            if ( v368 < 0 )
                                              goto LABEL_425;
                                            v368 = RtlULongLongAdd(v818, (unsigned int)v808, &v844);
                                            v822 = v387;
                                            v813 = v388;
                                            v816 = v389;
                                            v869 = (LPVOID)v809;
                                            v815 = v45;
                                            v811 = (LPVOID)v839;
                                            if ( v368 < 0 )
                                              goto LABEL_424;
                                            v385 = v844;
                                            v390 = v812;
                                            v818 = v844;
                                            v811 = (LPVOID)v839;
                                            v869 = (LPVOID)v809;
                                            if ( v844 > v812 )
                                            {
                                              v368 = -1073741811;
                                              v813 = v823;
                                              v816 = v868;
                                              v822 = lpMem;
                                              goto LABEL_425;
                                            }
                                            LODWORD(v810) = v810 + 1;
                                            v384 = v839;
                                            v381 = lpMem;
                                            v383 = v823;
                                            v382 = (SIZE_T)v868;
                                            v822 = lpMem;
                                            v813 = v823;
                                            v816 = v868;
                                            v815 = v45;
                                            if ( v844 >= v812 )
                                            {
                                              v869 = (LPVOID)v809;
                                              v822 = lpMem;
                                              v813 = v823;
                                              v816 = v868;
                                              v815 = v45;
                                              v811 = (LPVOID)v839;
                                              goto LABEL_413;
                                            }
                                          }
                                        }
                                        v385 = v818;
                                        v390 = v812;
LABEL_413:
                                        if ( v385 != v390 )
                                        {
LABEL_411:
                                          v368 = -1073741811;
                                          goto LABEL_425;
                                        }
                                      }
                                      v391 = v814;
                                      if ( (_DWORD)v814 )
                                      {
                                        v392 = GetProcessHeap();
                                        v368 = 0;
                                        dwBytes = (SIZE_T)HeapAlloc(v392, 8u, (unsigned int)v814);
                                        v393 = (void *)dwBytes;
                                        if ( !dwBytes )
                                        {
                                          v368 = -1073741801;
                                          goto LABEL_425;
                                        }
                                        v391 = v814;
                                      }
                                      else
                                      {
                                        v393 = (void *)dwBytes;
                                      }
                                      if ( v821 )
                                        memcpy_0(v393, v821, v391);
                                      v845[1] = (LPVOID)dwBytes;
                                      LODWORD(v845[0]) = v810;
                                      v45 = v815;
                                      if ( v824 != (_DWORD)v810 )
                                        v368 = -1073741762;
                                      goto LABEL_425;
                                    }
                                    LODWORD(v814) = 0;
                                    LODWORD(v812) = 0;
                                    v316 = 0;
                                    v317 = 0;
                                    v318 = (unsigned __int8 *)v809;
                                    v824 = 56;
                                    do
                                    {
                                      v319 = *v318++;
                                      LODWORD(v814) = v319;
                                      v320 = v824;
                                      if ( (unsigned int)v812 >= 4 )
                                      {
                                        LODWORD(v814) = (_DWORD)v814 << v824;
                                        v317 |= v814;
                                      }
                                      else
                                      {
                                        LODWORD(v814) = (_DWORD)v814 << (v824 - 32);
                                        v316 |= v814;
                                        v320 = v824;
                                      }
                                      LODWORD(v812) = v812 + 1;
                                      v824 = v320 - 8;
                                    }
                                    while ( (int)v812 < (int)pcchLength );
                                    LODWORD(dwBytes) = v317;
                                    v321 = v316 ^ 0x92F65A5;
                                    LODWORD(v814) = v316;
                                    v322 = v317;
                                    v809 = (SIZE_T)v318;
                                    v312 = (DirectUI *)v833;
                                    v323 = v322 ^ 0x699A899C;
                                    v311 = 0LL;
                                    v324 = 0;
                                    v325 = v321;
                                    v326 = pcchLength;
                                    LODWORD(v808) = 0;
                                    v327 = (_BYTE *)v833;
                                    LODWORD(v810) = v321;
                                    LODWORD(v806) = v323;
                                    v821 = v5;
                                    v826 = v4;
                                    v820 = (SIZE_T)v31;
                                    v815 = v45;
                                    do
                                    {
                                      pcchLength = (size_t)(v327 + 1);
                                      if ( v324 >= 4 )
                                      {
                                        v323 = __ROL4__(v323, 8);
                                        v328 = v323;
                                      }
                                      else
                                      {
                                        v325 = __ROL4__(v325, 8);
                                        v328 = v325;
                                      }
                                      *v327 = v328;
                                      ++v324;
                                      v327 = (_BYTE *)pcchLength;
                                    }
                                    while ( v324 < (int)v326 );
                                    v315 = pcchLength;
                                    v329 = v810;
                                    if ( v326 <= 4 )
                                    {
                                      LODWORD(v806) = 0;
                                      v330 = 0;
                                      if ( v326 >= 4 )
                                        goto LABEL_371;
                                      v329 = (unsigned int)v810 >> (8 * (4 - v326)) << (8 * (4 - v326));
                                    }
                                    else
                                    {
                                      LODWORD(v806) = (unsigned int)v806 >> (8 * (8 - v326)) << (8 * (8 - v326));
                                    }
                                    v330 = (int)v806;
LABEL_371:
                                    v314 = v809;
                                    goto LABEL_372;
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
LABEL_242:
                if ( !v45 )
                  goto LABEL_244;
                goto LABEL_243;
              }
              v175 = (int)v808;
              *v165 = v809;
              LODWORD(dwBytes) = v175;
              v176 = GetProcessHeap();
              v177 = HeapAlloc(v176, 8u, (unsigned int)v809);
              if ( v177 )
              {
                v179 = lpMem;
                *((_QWORD *)lpMem + 1) = v177;
                v180 = (void *)v179[1];
                lpMem = v179;
                memcpy_0(v180, v827, (unsigned int)v809);
                LODWORD(v808) = v175;
                v181 = lpMem;
                v868 = (unsigned __int8 *)v45;
                *((_DWORD *)lpMem + 4) = 160;
                v182 = GetProcessHeap();
                v183 = HeapAlloc(v182, 8u, 0xA0uLL);
                if ( !v183 )
                {
LABEL_187:
                  v166 = -1073741801;
                  v187 = lpMem;
                  pcchLength = *((_QWORD *)lpMem + 1);
                  if ( pcchLength )
                  {
                    v188 = GetProcessHeap();
                    HeapFree(v188, 0, (LPVOID)pcchLength);
                    v187 = lpMem;
                    *((_QWORD *)lpMem + 1) = 0LL;
                  }
                  pcchLength = v187[3];
                  if ( pcchLength )
                  {
                    v189 = GetProcessHeap();
                    HeapFree(v189, 0, (LPVOID)pcchLength);
                    v187 = lpMem;
                    *((_QWORD *)lpMem + 3) = 0LL;
                  }
                  pcchLength = v187[5];
                  if ( pcchLength )
                  {
                    v190 = GetProcessHeap();
                    HeapFree(v190, 0, (LPVOID)pcchLength);
                    *((_QWORD *)lpMem + 5) = 0LL;
                  }
                  v191 = GetProcessHeap();
                  HeapFree(v191, 0, lpMem);
                  goto LABEL_172;
                }
                v181[3] = v183;
                v184 = (_OWORD *)v181[3];
                LODWORD(dwBytes) = (_DWORD)v808;
                *v184 = xmmword_180824A80[0];
                v184[1] = xmmword_180824A80[1];
                v184[2] = xmmword_180824A80[2];
                v184[3] = xmmword_180824A80[3];
                v184[4] = xmmword_180824A80[4];
                v184[5] = xmmword_180824A80[5];
                v184[6] = xmmword_180824A80[6];
                v184[7] = xmmword_180824A80[7];
                v184[8] = xmmword_180824A80[8];
                v184[9] = xmmword_180824A80[9];
                *((_DWORD *)v181 + 8) = 8;
                v185 = GetProcessHeap();
                v186 = HeapAlloc(v185, 8u, 8uLL);
                if ( v186 )
                {
                  v181[5] = v186;
                  v192 = lpMem;
                  v166 = 0;
                  **((_QWORD **)lpMem + 5) = qword_180824B28;
                  v167 = v192;
                  v823 = 0LL;
                  goto LABEL_173;
                }
                v178 = (int)v808;
                v45 = v868;
                lpMem = v181;
              }
              else
              {
                v178 = v175;
              }
              LODWORD(dwBytes) = v178;
              goto LABEL_187;
            }
LABEL_520:
            v1 = v807;
            goto LABEL_436;
          }
LABEL_507:
          v3 = -1073741789;
          goto LABEL_519;
        }
      }
      if ( v3 < 0 )
        goto LABEL_520;
      goto LABEL_106;
    }
LABEL_490:
    v3 = -1073741811;
    goto LABEL_519;
  }
  v832 = 0LL;
  v3 = -2147024882;
LABEL_866:
  v620 = (unsigned int)v816;
LABEL_867:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( v3 >= 0 )
  {
    if ( v620 == 4 )
    {
      v0 = *v853;
      goto LABEL_879;
    }
    goto LABEL_875;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v842 = -1073418201;
      goto LABEL_879;
    }
    if ( v3 == -805306306 )
    {
      v842 = -1073418200;
      goto LABEL_879;
    }
    v842 = v3;
    if ( v3 != -2147024774 )
      goto LABEL_879;
LABEL_875:
    v803 = -1073418210;
    goto LABEL_880;
  }
  v842 = -1073418222;
LABEL_879:
  v803 = v842;
LABEL_880:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v853);
  if ( v803 >= 0 )
    return v0 == 1;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x13F,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
    (const char *)(unsigned int)v803);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)0x141,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
    (const char *)(unsigned int)v803,
    (int)"Failed reading SLPolicy_FileExplorer_Recommendations_Available",
    v805);
  return 0;
}
